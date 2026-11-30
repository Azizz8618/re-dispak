#!/usr/bin/env python3
"""W1: .be source -> macro-BESM listing -> half fields (no oracle access).

Only the annotated .be reconstructions in re-bemsh are word sources.  The
macro-BESM translator (dispak, 0-0 listing) expands E/M macros from source;
the listing half columns are packed exactly as documented in
docs/REBESH_STUDY/STRUCTURE.md:3.3.  No gate, etalon, gold dump or disk zone
is read here.
"""

import hashlib
import os
import re
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ND = os.path.dirname(os.path.dirname(HERE))
WORK = os.path.join(HERE, "work")
IMAGES = os.path.join(WORK, "images")
FIELDS = os.path.join(HERE, "fields")
BE_ROOT = "/home/azizz/Yandex.Disk/re-bemsh/bemsh"
NWORDS = 1024
WORD_MASK = (1 << 48) - 1
RE_WORD = re.compile(r"^([0-7]{16})\b")
RE_CMD = re.compile(r"^(\d{2})\s+(\d{2,3})\s+(\d{4,5})\b")

JOB_HEAD = [
    "шифр 419999^", "трак 64^", "лент 30(2048-6200)^",
    "лент 42(2099)^", "лент 43(2248-ЗП)^", "ацп 40^", "росп 0^",
    "врем 240^", "лист 0-37^", "вход 4000^", "е", "в 4000",
    "к 00 010 4003", "к 15 24 04000", "к 00 066 0001 00 000 0100",
    "с 3000 67", "в 14000", "а1", "ВВД$$$^",
]
JOB_TAIL = [
    "КВЧ$$$^", "ТРН$$$^", "ЧТКОМП420070^", "0-0^",
    "ЗОНМОД433900  0001^", "КНЦ$$$^", "_$ЕКОНЕЦ",
]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def zones():
    out = []
    path = os.path.join(HERE, "zones.tsv")
    with open(path, encoding="utf-8") as src:
        for line in src:
            if not line.strip() or line.startswith("#"):
                continue
            parts = line.split("\t")
            out.append((parts[0], parts[1], int(parts[3], 8)))
    return out


def build_job(be_path, dst):
    lines = []
    with open(be_path, encoding="utf-8") as src:
        for line in src:
            if not line.lstrip().startswith("*"):
                lines.append(line.rstrip("\n"))
    job = JOB_HEAD + [line + "^" for line in lines] + JOB_TAIL
    with open(dst, "w", encoding="utf-8") as out:
        out.write("\n".join(job) + "\n")
    return lines


def listing_words(text):
    """Return addr -> (word, kind, provenance, left, right)."""
    words = {}
    pending = None
    for line in text.splitlines():
        a = line[25:30]
        rest = line[31:].lstrip()
        if re.fullmatch(r"[0-7]{5}", a):
            addr = int(a, 8)
        elif not a.strip():
            addr = None
        else:
            continue
        m = RE_WORD.match(rest)
        if m:
            if addr is not None:
                val = int(m.group(1), 8) & WORD_MASK
                words[addr] = (val, "NUMERIC", "lst-data",
                               val >> 24, val & 0xFFFFFF)
                pending = None
            continue
        m = RE_CMD.match(rest)
        if m:
            reg = int(m.group(1), 8)
            op = int(m.group(2), 8)
            af = m.group(3)
            shift = 15 if len(af) == 5 else 12
            half = (reg << 20) | (op << shift) | int(af, 8)
            if addr is not None:
                pending = addr
                words[addr] = (half << 24, "VARIABLE", "lst", half, 0)
            elif pending is not None:
                left = words[pending][3]
                val = (left << 24) | half
                words[pending] = (val, "VARIABLE", "lst", left, half)
                pending = None
    return words


def derive_zone(zone, be_name, base):
    be_path = os.path.join(BE_ROOT, be_name)
    if not os.path.isfile(be_path):
        raise RuntimeError("no source for %s: %s" % (zone, be_path))
    work = os.path.join(WORK, zone)
    os.makedirs(work, exist_ok=True)
    os.makedirs(FIELDS, exist_ok=True)
    lines = build_job(be_path, os.path.join(work, "job.b6"))
    env = dict(os.environ)
    env["BESM6_PATH"] = IMAGES
    run = subprocess.run(["dispak", "-l", "job.b6"], cwd=work, env=env,
                         stdout=subprocess.PIPE, stderr=subprocess.PIPE)
    text = run.stdout.decode("utf-8-sig", errors="replace")
    with open(os.path.join(work, "listing.txt"), "w", encoding="utf-8") as out:
        out.write(text)
    if run.returncode != 0 or "ЧИCЛO OШИБOK=0000" not in text:
        raise RuntimeError("dispak failed for %s" % zone)
    parsed = listing_words(text)
    out_path = os.path.join(FIELDS, zone + ".fields.tsv")
    counts = {}
    with open(out_path, "w", encoding="ascii") as out:
        out.write("# idx\tkind\tlh\trh\tword_oct\tprovenance\tsrc\n")
        for i in range(NWORDS):
            word, kind, prov, left, right = parsed.get(
                base + i, (0, "ZERO", "zero", 0, 0))
            counts[prov] = counts.get(prov, 0) + 1
            out.write("%04o\t%s\t%d\t%d\t%016o\t%s\t%s:%d\n" % (
                i, kind, left, right, word, prov, be_name,
                next((n for n, s in enumerate(lines, 1)
                      if s.lstrip().upper().startswith("D%04o" % i)), 0)))
    report = {
        "zone": zone, "source": be_name, "base_oct": "%o" % base,
        "source_sha256": sha256(be_path),
        "listing_sha256": sha256(os.path.join(work, "listing.txt")),
        "fields_sha256": sha256(out_path), "counts": counts,
        "words": NWORDS,
    }
    with open(os.path.join(FIELDS, zone + ".derive.json"), "w") as out:
        import json
        json.dump(report, out, sort_keys=True, indent=2)
        out.write("\n")
    return report


def main(argv):
    wanted = set(argv[1:])
    total = 0
    for zone, be_name, base in zones():
        if wanted and zone not in wanted:
            continue
        rep = derive_zone(zone, be_name, base)
        print("DERIVE %s %s %d/1024" % (
            zone, rep["source"], rep["words"]))
        total += 1
    print("DERIVED_ZONES", total)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
