#!/usr/bin/env python3
"""Build the documentation-derived expectation table for raw zones 1000..7777.

No gate or disk byte is read here.  Every class comes from the source ledger
in SOURCES.md.  RUKAVA section 1.2 numbers are physical zones and are matched
to ZONES.tsv:raw_zone.  Output: CLASSIFICATION.tsv (expectation fixed first).
"""
import csv
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ZONES = ND / "build/nano_full_disk/ZONES.tsv"
OUT = HERE / "CLASSIFICATION.tsv"

# (first physical zone, last physical zone, class, documentary source)
# Source: rukava.be lines 2605-2862, section 1.2 (disk 2053).
DOC_RANGES = [
    ("1000", "1277", "DATA_RUNTIME", "rukava.be:2834 (БУФЕР ВЫВОДА)"),
    ("1300", "1345", "TEXT_DATA", "rukava.be:2836 (ТЕКСТОВАЯ ИНОФРМАЦИЯ Н И Т И)"),
    ("1346", "1375", "ZONE_IDENTITY", "rukava.be:2838 (== 1306-1335)"),
    ("1376", "1376", "ZONE_IDENTITY", "rukava.be:2840 (== 1324)"),
    ("1377", "1377", "CODE_MODULE", "rukava.be:2841 (сохранённая копия МОТТ)"),
    ("1400", "1419", "TEXT_DATA", "rukava.be:2836"),
    ("1420", "1437", "ZONE_IDENTITY", "rukava.be:2843 (сдвиг на 40 зон)"),
    ("1440", "1463", "TEXT_DATA", "rukava.be:2836"),
    ("1464", "1466", "ZERO_DOC", "rukava.be:2845 (000000...000000)"),
    ("1467", "1472", "TEXT_DATA", "rukava.be:2836"),
    ("1473", "1477", "ZERO_DOC", "rukava.be:2846 (000000...000000)"),
    ("1500", "1672", "TEXT_DATA", "rukava.be:2836"),
    ("1673", "1673", "ZONE_IDENTITY", "rukava.be:2847 (== 0756)"),
    ("1674", "1699", "TEXT_DATA", "rukava.be:2836"),
    ("1700", "1704", "ISO_TEXT", "rukava.be:2849 (ТЕКСТЫ В КОДИРОВКЕ ISO)"),
    ("1705", "1705", "CODE_MODULE", "rukava.be:2851 (СИСТЕМА ТЕСТОВ, Ч. 1)"),
    ("1706", "1710", "ISO_TEXT", "rukava.be:2849"),
    ("1711", "1711", "CODE_MODULE", "rukava.be:2852 (СИСТЕМА ТЕСТОВ, Ч. 2)"),
    ("1712", "1713", "ISO_TEXT", "rukava.be:2849"),
    ("1714", "1715", "CODE_MODULE", "rukava.be:2853 (СИСТЕМА ТЕСТОВ, Ч. 3)"),
    ("1716", "1721", "ISO_TEXT", "rukava.be:2849"),
    ("1722", "1727", "CODE_MODULE", "rukava.be:2854 (СИСТЕМА ТЕСТОВ, Ч. 4)"),
    ("1728", "1729", "TEXT_DATA", "rukava.be:2836"),
    ("1730", "1733", "DATA_TABLE", "rukava.be:2856 (PERSO БИОРИТМЫ)"),
    ("1734", "1734", "RESERVED_CODE_AREA", "rukava.be:2857 (РАЗМ. КОД)"),
    ("1735", "1735", "ZERO_DOC", "rukava.be:2859 (0000...0000)"),
    ("1736", "1736", "RESERVED_CODE_AREA", "rukava.be:2860 (РАЗМ. КОД)"),
    ("1737", "1742", "UNDOCUMENTED", "rukava.be:2861 (??????)"),
    ("1743", "1743", "RESERVED_CODE_AREA", "rukava.be:2862 (РАЗМ. КОД)"),
]

# rvs.src зонгп (logical zone) -> physical zone = logical + 4 (octal).
RVS_MODULES = {
    "1315": ("сбор80", "rvs.src:135 зонгп 431311 1", "rvs.src:135"),
    "1316": ("накзад", "rvs.src:136 зонгп 431312 2", "rvs.src:136"),
    "1317": ("накзад", "rvs.src:136 зонгп 431312 2", "rvs.src:136"),
    "1320": ("накопл", "rvs.src:137 зонгп 431314 1", "rvs.src:137"),
    "1321": ("выдача1", "rvs.src:138 зонгп 431315 2", "rvs.src:138"),
    "1322": ("выдача1", "rvs.src:138 зонгп 431315 2", "rvs.src:138"),
}

BLOCK_REASON = {
    "ZERO_DOC": "NONE",
    "CODE_MODULE": "NO_SEMANTIC_WORD_EMITTER",
    "ZONE_IDENTITY": "NO_DOCUMENTARY_WORD_SOURCE",
    "DATA_RUNTIME": "NO_DOCUMENTARY_WORD_SOURCE",
    "TEXT_DATA": "NO_DOCUMENTARY_WORD_SOURCE",
    "ISO_TEXT": "NO_DOCUMENTARY_WORD_SOURCE",
    "DATA_TABLE": "NO_DOCUMENTARY_WORD_SOURCE",
    "RESERVED_CODE_AREA": "NO_DOCUMENTARY_WORD_SOURCE",
    "UNDOCUMENTED": "NO_DOCUMENTARY_ZONE_ENTRY",
}


def classify(raw):
    for lo, hi, cls, src in DOC_RANGES:
        if lo <= raw <= hi:
            return cls, src
    return "UNDOCUMENTED", "rukava.be:2605-2862 (no physical zone entry above 1743)"


def main():
    rows = list(csv.DictReader(ZONES.open(), delimiter="\t"))
    out = []
    for r in rows:
        raw = r["raw_zone"]
        if not ("1000" <= raw <= "7777"):
            continue
        cls, src = classify(raw)
        module, zongp, msrc = "-", "-", "-"
        if raw in RVS_MODULES:
            module, zongp, msrc = RVS_MODULES[raw]
            cls, src = "CODE_MODULE", zongp
        out.append([raw, r["logical_zone"], r["status"], cls, module, msrc,
                    src,
                    "ZERO_EXPECTATION" if cls == "ZERO_DOC" else "NO_WORD_EXPECTATION",
                    BLOCK_REASON[cls]])
    with OUT.open("w") as f:
        f.write("raw_zone\tlogical_zone\tinitial_status\tclass\tmodule\tmodule_source"
                "\tdoc_source\texpectation\tinitial_block_reason\n")
        for row in out:
            f.write("\t".join(row) + "\n")
    from collections import Counter
    print("ROWS=%d" % len(out))
    for k, v in sorted(Counter(r[3] for r in out).items()):
        print("CLASS %s=%d" % (k, v))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
