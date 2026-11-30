#!/usr/bin/env python3
"""Read-only classification of GATE-ONLY raw zones 0400..0577.

Inputs are documentation and the gate image as an ORACLE.  No gate word is
copied into a plan, field file or window.  Only files under
semantic/zone_data_mid/ are written.
"""
import csv
import re
from collections import Counter
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
ROOT = ND.parent
OUT = Path(__file__).resolve().parent
ZONES = ND / "build/nano_full_disk/ZONES.tsv"
GATE = ND / "build/disk2653/probe/base"
RVS = ROOT / "rvs.src"
RUKAVA = ROOT / "rukava.be"
MODLOC = ROOT / "modloc.txt"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4
ERASE = int("5252525252525252", 8)
COMPL = int("2525252525252525", 8)


def gate_words(raw):
    """Oracle view: six bytes at each slot, byte-reversed to a BESM word."""
    data = GATE.read_bytes()
    base = int(raw, 8) * ZSTRIDE + SYSDATA
    return [int.from_bytes(data[base + i * SLOT:base + i * SLOT + WORD][::-1],
                           "big") for i in range(1024)]


def load_rvs():
    mod = {}
    for no, line in enumerate(RVS.read_text(encoding="utf-8").splitlines(), 1):
        hit = re.search(r"зонгп\s+43(\d{4})\s+(\d+)", line, re.I)
        if not hit:
            continue
        hitn = re.match(r"мдл\s+(\S+?)(?:43zzzz)?\^", line, re.I)
        name = hitn.group(1) if hitn else line.split()[1]
        mod[hit.group(1)] = (name, int(hit.group(2)), no)
    return mod


def load_modloc():
    out = {}
    for line in MODLOC.read_text(encoding="utf-8").splitlines()[1:]:
        p = line.split()
        if len(p) >= 3:
            out[p[0]] = (p[1], p[2])
    return out


def load_rukava():
    out = []
    for no, line in enumerate(RUKAVA.read_text(encoding="utf-8").splitlines(), 1):
        if not (2604 <= no <= 2735):
            continue
        hit = re.match(r"\*\|\s*(\d{3,4})(?:\s*\|\s*(\d{3,4}))?\s*\|\s*(.*)", line)
        if hit and not hit.group(3).startswith("**"):
            out.append((int(hit.group(1), 8),
                        int(hit.group(2), 8) if hit.group(2) else int(hit.group(1), 8),
                        hit.group(3).strip(), no))
    return out


IDL_NOTE = (
    "disp70 0107/05; серп 0253/04; выдинс 0056/03; накзад 0153/02; "
    "выдач1 0053/03; вызовд 0061/01; качка 0132/01; сбор80 0246/02; "
    "накопл 0155/02 (modloc.txt, staging ids, not disk zones)"
)
PROVED_CODE = {
    "0465": ("gen", "tests/results/bootzone-generators/zones/S0461-L2", 1574, 0),
    "0466": ("gen", "tests/results/bootzone-generators/zones/S0461-L2", 1574, 1024),
    "0532": ("vyzovd", "tests/results/bootzone-generators/zones/S0526-L1", 433, 0),
}


def main():
    rvs, modloc, ruk = load_rvs(), load_modloc(), load_rukava()
    rows = []
    with ZONES.open(encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            p = line.rstrip("\n").split("\t")
            if len(p) < 6 or p[2] != "GATE-ONLY":
                continue
            if not ("0400" <= p[0] <= "0577"):
                continue
            raw, logical = p[0], p[1]
            words = gate_words(raw)
            counts = Counter(words)
            kind = "OTHER"
            if (set(counts) <= {0, ERASE, COMPL} and
                    (ERASE in counts or COMPL in counts)):
                kind = "FILL"
            elif set(counts) <= {0}:
                kind = "ZERO"
            module, zones_no, rvs_line = rvs.get(logical, ("-", 0, 0))
            idl = modloc.get(module, ("-", "-"))[0]
            doc = "; ".join("%s (%s)" % (r[3], r[2][:48])
                            for r in ruk
                            if r[0] <= int(logical, 8) <= r[1] and
                            not r[2].startswith("НЕРЕЗИДЕНТЫ"))
            src, status, reason = "-", "BLOCKED", ""
            if raw in PROVED_CODE:
                mod, path, extent, page = PROVED_CODE[raw]
                src = "%s (NanoLang fields, %d words, page %d)" % (path, extent, page)
                status = "PROVED-NANO"
                reason = "SEMANTIC_WORD_EMITTER + documented zero tail"
            elif kind == "FILL":
                src = "gens2 КРАЗ=В'5252525252525252' (ai/карты/карта_ГЕНС2.md:423)"
                status = "PROVED-NANO"
                reason = "RESERVED_CODE_AREA erase pattern (rukava.be:2623)"
            elif module != "-":
                src = "rvs.src:%d %s, зонгп 43%s, %d зон" % (
                    rvs_line, module, logical, zones_no)
                reason = "CODE_MODULE_NO_PROVEN_WORD_EMITTER (idl %s)" % idl
            elif kind == "ZERO":
                src = "no documentary zero rule for logical %s" % logical
                reason = "NO_DOCUMENTARY_WORD_SOURCE (gate-zero is not a source)"
            elif doc:
                src = "rukava.be zone %s" % logical
                reason = "DATA_OR_TEXT_WITHOUT_WORD_EXPECTATION"
            else:
                reason = "UNDOCUMENTED_ZONE_NO_WORD_EXPECTATION"
            rows.append([raw, logical, module, idl, kind, doc[:160],
                         src, status, reason])
    head = ["raw_zone", "logical_zone", "rvs_module", "idl_code",
            "gate_pattern", "rukava_doc", "source", "status", "reason"]
    with (OUT / "ZONE_PLAN.tsv").open("w", encoding="utf-8") as fh:
        fh.write("\t".join(head) + "\n")
        for r in rows:
            fh.write("\t".join(r) + "\n")
    proved = sum(1 for r in rows if r[7] == "PROVED-NANO")
    print("MID zones=%d PROVED-NANO=%d BLOCKED=%d" %
          (len(rows), proved, len(rows) - proved))
    print("IDL module ranges: " + IDL_NOTE)


if __name__ == "__main__":
    main()
