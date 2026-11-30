#!/usr/bin/env python3
"""Source-only derivation for the no-dedicated-zone wave.

Words come from .be/.lst/.be.tab/rvs.src through the locked translator with
expected=None. Two documentary listing rules are added: E_n bit masks from
the symbol table and (N)P text repetition. No disk dump, gate or etalon word
is read here.
"""
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/module_close_nozone"
sys.path.insert(0, str(ND / "tools"))
from gen_semantic_emitter import translate_listing  # noqa: E402

SPAN = 1024
BASE = 1


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def source_line_index(path):
    out = {}
    for number, line in enumerate(path.read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        gen = line[48:54].strip()
        if gen.isdigit() and gen not in out:
            out[gen] = number
    return out


def derive_sbor80():
    lst = ROOT / "sbor80.lst"
    result = translate_listing(str(lst), str(ROOT / "rvs.src"), BASE,
                               SPAN, str(ROOT), None)
    words = [result["words"][i] for i in range(SPAN)]
    halves = result["halves"]
    provenance = result["provenance"]
    lines = source_line_index(lst)
    rules = {}

    def patch(idx, value, src, note):
        if not 0 <= idx < SPAN:
            raise SystemExit("patch outside span: %d" % idx)
        if words[idx] not in (0, value):
            raise SystemExit("patch conflicts with listing word %d" % idx)
        words[idx] = value
        rules[idx] = (src, note)

    text = lst.read_text(encoding="utf-8", errors="replace").splitlines()
    # E48 at 00052V ... E1 at 00131V; E_n is the single bit n mask.
    emasks = 0
    for number, line in enumerate(text, 1):
        for match in re.finditer(r"\bЕ(\d{1,2})\s+([0-7]{5})В\b", line):
            bit = int(match.group(1))
            addr = int(match.group(2), 8)
            patch(addr - BASE, 1 << (bit - 1), "lst:%d" % number,
                  "E-MASK:E%d@%06o" % (bit, addr))
            emasks += 1
    # (N)P'...' occupies N consecutive words, the listing prints only one.
    repeats = 0
    pat = re.compile(r"^\s*(?:[0-9]{1,3}\s+)?([0-7]{5,6})\s{2}([0-7]{16})"
                     r"\s+\d{4}\s+\d{4}.*\((\d)\)П")
    for number, line in enumerate(text, 1):
        match = pat.match(line)
        if not match:
            continue
        addr = int(match.group(1), 8)
        value = int(match.group(2), 8)
        copies = int(match.group(3))
        for extra in range(1, copies):
            patch(addr - BASE + extra, value, "lst:%d" % number,
                  "TEXT-REPEAT:(%d)P@%06o+%d" % (copies, addr, extra))
            repeats += 1
    if emasks != 48 or repeats != 6:
        raise SystemExit("unexpected rule count E=%d REPEAT=%d" %
                         (emasks, repeats))

    rows = ["# idx\tkind\tlp\tlf\trp\trf\tdata\tsrc\tnote"]
    counts = {0: 0, 1: 0, 2: 0, 3: 0, 4: 0}
    for idx in range(SPAN):
        pair = halves.get(idx, {})
        note = " | ".join(pair[s][3] for s in ("L", "R")
                          if s in pair and pair[s][3])
        gen = next((pair[s][1] for s in ("L", "R") if s in pair), "")
        src = ("lst:%d" % lines[gen]) if gen in lines else (
              "gen:" + gen if gen else "-")
        if idx in rules:
            kind, lp, lf, rp, rf, data = 2, 0, 0, 0, 0, words[idx]
            src, extra = rules[idx]
            note = extra
        elif provenance[idx] == "lst-data":
            kind, data = 2, words[idx]
        elif pair:
            left, right = pair.get("L"), pair.get("R")
            kind = 1 if left and right else (3 if left else 4)
            data = 0
            lp, lf = ((left[0] >> 15, left[0] & 0x7fff) if left else (0, 0))
            rp, rf = ((right[0] >> 15, right[0] & 0x7fff) if right else (0, 0))
        else:
            kind, lp, lf, rp, rf, data = 0, 0, 0, 0, 0, 0
        counts[kind] += 1
        for field in (note, src):
            if "\t" in field:
                raise SystemExit("tab in source field")
        rows.append("\t".join(str(v) for v in
                              (idx, kind, lp, lf, rp, rf, data, src, note)))
    outdir = HERE / "fields"
    outdir.mkdir(parents=True, exist_ok=True)
    fixture = outdir / "sbor80.fields.tsv"
    fixture.write_text("\n".join(rows) + "\n", encoding="utf-8")
    report = {
        "module": "sbor80", "span": SPAN, "base_oct": "%06o" % BASE,
        "source": "lst/be/be.tab/rvs.src via translate_listing(expected=None)",
        "gate_input": False, "kind_counts": counts,
        "e_mask_words": emasks, "text_repeat_words": repeats,
        "unresolved": [list(v) for v in result["unresolved"]],
        "sources": {p: sha256(ROOT / p) for p in
                    ("sbor80.be", "sbor80.lst", "sbor80.be.tab",
                     "rvs.src", "rukava.be")},
        "fixture_sha256": sha256(fixture),
    }
    (outdir / "sbor80.fields_report.json").write_text(
        json.dumps(report, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    print("FIELDS sbor80 span=%d kinds=%s E=%d REPEAT=%d" %
          (SPAN, counts, emasks, repeats))
    return 0


def derive_load_model():
    """Typed loading model. Every literal is copied from a cited source."""
    rows = [
        "# module\ttract\tzone\tsector\tbase\tkind\tmechanism\tstatus\tevidence",
        "pibesm\t21\t0570\t4\t011400\tTEXT\tSECTOR_NONRESIDENT\t"
        "SECTOR-ZONE-PROVED/WORD-BLOCKED\t"
        "rvs.src:56;rukava.be:593-594,2718-2719,2729;"
        "disp70.be:1580-1587,3235;contract/nonresident.tsv:63",
        "plbesm\t23\t0567\t4\t011400\tTEXT\tSECTOR_NONRESIDENT\t"
        "SECTOR-ZONE-PROVED/TRIGGER-WORD-BLOCKED\t"
        "rvs.src:53;rukava.be:599-600,2718-2719,2728;"
        "contract/nonresident.tsv:60",
        "sostav\t-\tNONE\t0\t02000\tVARIABLE\tEQUIV_INPUT_RELOC\t"
        "PROVED-NO-ZONE-BY-DESIGN\t"
        "rvs.src:111;modlist.src:59;modloc.txt:111;sostav.lst:8,113,144;"
        "sostav.be:5-93;boek1.be:3931-3936",
        "sbor80\t-\t01311\t1\t000001\tNUMERIC\tGP_PACKAGE_2048\t"
        "PROVED-WORD-2048\t"
        "rvs.src:135;rukava.be:2865,2945;sbor80.be:1;sbor80.lst:8,1331",
    ]
    path = HERE / "fields/load_model.tsv"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text("\n".join(rows) + "\n", encoding="utf-8")
    print("FIELDS load_model rows=%d" % (len(rows) - 1))
    return 0


def main():
    if derive_sbor80() or derive_load_model():
        return 1
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
