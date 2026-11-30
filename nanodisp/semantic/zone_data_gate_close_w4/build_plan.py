#!/usr/bin/env python3
"""Fix the W4 documentary expectation ledger.  Gate is NOT read here.

Reads only rukava.be, rvs.src, modlist.src and the approved zone inventory
list.  Writes only semantic/zone_data_gate_close_w4/EXPECTATIONS.tsv.
Every word source is fixed from documentation before an oracle is opened.
"""
import hashlib
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ROOT = ND.parent
RUKAVA = ROOT / "rukava.be"
RVS = ROOT / "rvs.src"
MODLIST = ROOT / "modlist.src"
OUT = HERE / "EXPECTATIONS.tsv"

SPEC = ("0406 0407 0410 0434 0435 0436 0437 0442-0455 0457 0470 "
        "0500 0503 0506 0507 0511-0514 0525 0612 0616 0617 "
        "0620-0624 0634-0637 0640-0673 0676 0677 0701 0704 0705 "
        "0706 0707 0710 0711 0714 0715 0716 0717 0720 0721 0732 "
        "0733 0744-0747 0751-0757")


def zones():
    out = []
    for token in SPEC.split():
        if "-" in token:
            a, b = token.split("-")
            out += [f"{i:04o}" for i in range(int(a, 8), int(b, 8) + 1)]
        else:
            out.append(token)
    return out


def table2048():
    """Lines 2905-2961 of the disk-2048 structure (identity, never words)."""
    rows = []
    for no, line in enumerate(RUKAVA.read_text(encoding="utf-8").splitlines(), 1):
        if not (2905 <= no <= 2961):
            continue
        hit = re.match(r"\*\|\s*(\d{3,5})(?:\s*-\s*(\d{3,5}))?\s*\|\s*(.*)", line)
        if hit:
            lo = int(hit.group(1), 8)
            hi = int(hit.group(2), 8) if hit.group(2) else lo
            rows.append((lo, hi, no, hit.group(3)))
    return rows


def zero_rules():
    """Explicit documentary zero fills in the disk-2053 table (2605-2862)."""
    out = {}
    for no, line in enumerate(RUKAVA.read_text(encoding="utf-8").splitlines(), 1):
        if not (2605 <= no <= 2862):
            continue
        hit = re.match(r"\*\|\s*(\d{3,4})(?:\s*\|\s*(\d{3,4}))?\s*\|\s*(.*)", line)
        if hit and ("000000...000000" in hit.group(3) or
                    "0000...0000" in hit.group(3)):
            out[int(hit.group(1), 8)] = no
    return out


def class2048(z):
    for lo, hi, no, text in table2048():
        if lo <= z <= hi:
            if no == 2924:
                return no, "MONITOR80"
            if no == 2925:
                return no, "LDITM"
            if no == 2927:
                return no, "DMS"
            if no == 2928:
                return no, "OLD_STATS"
            if no == 2929:
                return no, "PERSO_STAR"
            if no == 2931:
                return no, "NDMS"
            if no == 2932:
                return no, "REKS"
            if no == 2934:
                return no, "MALICHEV_TEXTS"
            return no, "UNCLASSIFIED"
    return 0, "NO_TABLE_ENTRY"


def main():
    zero = zero_rules()
    rows = []
    for raw in zones():
        z = int(raw, 8)
        logical = z - 4
        lno, cls = class2048(z)
        zline = zero.get(logical, 0)
        if zline:
            status = "PROVED-NANO"
            source = f"rukava.be:{zline} (000000...000000)"
            word_source = "ZERO_DOC"
            fill = "0000000000000000"
            reason = "DOCUMENTED_ZERO_FILL"
        else:
            status = "BLOCKED"
            source = (f"rukava.be:{lno} ({cls}); rukava.be:2905-2961"
                      if lno else "rukava.be:2905-2961 (no entry)")
            word_source = "NONE"
            fill = "0000000000000000"
            reason = {
                "DMS": "NAME_ONLY_NO_WORD_SOURCE",
                "NDMS": "NAME_ONLY_NO_WORD_SOURCE",
                "REKS": "NAME_ONLY_NO_WORD_SOURCE",
                "MALICHEV_TEXTS": "TEXT_KIND_ONLY_NO_WORD_SOURCE",
                "OLD_STATS": "NAME_ONLY_NO_WORD_SOURCE",
                "PERSO_STAR": "NAME_ONLY_NO_WORD_SOURCE",
                "MONITOR80": "NO_DOCUMENTARY_ZERO_OR_MODULE_WORD_SOURCE",
                "UNCLASSIFIED": "NO_DOCUMENTARY_ZONE_ENTRY",
            }.get(cls, "NO_DOCUMENTARY_WORD_SOURCE")
        rows.append([raw, f"{logical:04o}", str(lno), cls, str(zline),
                     word_source, fill, status, reason, source.replace("\t", " ")])

    head = ["raw_zone", "logical_zone", "table2048_line", "table2048_class",
            "zero_doc_line", "word_source", "fill_word", "expected_status",
            "reason", "source"]
    OUT.write_text("\n".join(["\t".join(head)] + ["\t".join(r) for r in rows]) + "\n")
    digest = hashlib.sha256(OUT.read_bytes()).hexdigest()
    print("ROWS=" + str(len(rows)))
    print("PROVED=" + str(sum(1 for r in rows if r[7] == "PROVED-NANO")))
    print("BLOCKED=" + str(sum(1 for r in rows if r[7] == "BLOCKED")))
    print("EXPECTATIONS_SHA256=" + digest)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
