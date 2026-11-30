#!/usr/bin/env python3
"""Fix the W5 documentary expectation table before any gate byte is read.

Source of every class line: rukava.be:2905-2961, the section 1.3 inventory of
disk 2048(2348).  The W5 range is raw 0764..1766 of build/nano_all_final/
GATE_ONLY_ZONES.tsv.  No gate, disk or etalon word is read here.
"""
import csv
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ZONES = ND / "build/nano_all_final/GATE_ONLY_ZONES.tsv"
OUT = HERE / "CLASSIFICATION.tsv"

# (first raw zone, last raw zone, class, documentary source path:line)
RANGES = [
    ("0764", "0777", "LIBRARY6_ARCHIVE", "rukava.be:2935"),
    ("1000", "1037", "MB20_M3", "rukava.be:2936"),
    ("1040", "1077", "MB20_M1_M3", "rukava.be:2937"),
    ("1100", "1162", "LIBRARY22", "rukava.be:2938"),
    ("1163", "1167", "LIBRARY12", "rukava.be:2939"),
    ("1170", "1177", "JLIВ_K71", "rukava.be:2940"),
    ("1202", "1204", "PERSO_EXHIT", "rukava.be:2941"),
    ("1205", "1241", "LIBRARY7", "rukava.be:2942"),
    ("1242", "1266", "LIBRARY24", "rukava.be:2943"),
    ("1267", "1310", "LIBRARY20", "rukava.be:2944"),
    ("1311", "1335", "GP_SBOR", "rukava.be:2945"),
    ("1336", "1347", "INVENTORY_BLANK", "rukava.be:2946"),
    ("1350", "1466", "LIBRARY2", "rukava.be:2947"),
    ("1467", "1467", "INVENTORY_BLANK", "rukava.be:2948"),
    ("1470", "1476", "LIBRARY10", "rukava.be:2949"),
    ("1477", "1477", "INVENTORY_BLANK", "rukava.be:2950"),
    ("1500", "1701", "LIBRARY1", "rukava.be:2951"),
    ("1700", "1701", "LIBRARY1_LOST", "rukava.be:2952"),
    ("1700", "1717", "LIBRARY13_DUP", "rukava.be:2953"),
    ("1720", "1727", "PERSO_DOM", "rukava.be:2954"),
    ("1730", "1736", "PERSO_WHATIS", "rukava.be:2955"),
    ("1737", "1737", "INVENTORY_BLANK", "rukava.be:2956"),
    ("1740", "1743", "PERSO_MALISNEV", "rukava.be:2957"),
]

# The word source, when applicable, is the documented free-zone КРАЗ pattern
# (rukava.be:2961 + gens2.be:1030).  It is a candidate expectation, fixed for
# every W5 row before the oracle is opened; acceptance is oracle-only.
WORD_SOURCE = "rukava.be:2961 (ПАТТЕРН 0O52) + gens2.be:1030 (КРАЗ)"


def classify(raw):
    for lo, hi, cls, src in RANGES:
        if lo <= raw <= hi:
            return cls, src
    return "NO_INVENTORY_ENTRY", \
        "rukava.be:2905-2960 (no entry for the raw zone)"


def main():
    rows = []
    with ZONES.open() as f:
        for r in csv.DictReader(f, delimiter="\t"):
            raw = r["raw_zone"]
            if "0764" <= raw <= "1766":
                cls, src = classify(raw)
                # A separate documentary zero claim for raw 1735 comes from
                # the 2053 table, not from the 2048 inventory.
                if raw == "1735":
                    cls = "DOC_ZERO_2053"
                    src = "rukava.be:2859 (0000...0000 РАСПИСАНИЕ ТЕРМИНАЛОВ)"
                rows.append([raw, r["logical_zone"], r["status"],
                             r["class"], cls, src, "PATTERN_052_CANDIDATE",
                             r["reason"]])
    assert len(rows) == 507, len(rows)
    with OUT.open("w") as f:
        f.write("raw_zone\tlogical_zone\tinitial_status\tinitial_class\t"
                "doc_class\tdoc_source\texpectation\tinitial_reason\n")
        for row in rows:
            f.write("\t".join(row) + "\n")
    from collections import Counter
    print("ROWS=%d" % len(rows))
    for k, v in sorted(Counter(r[4] for r in rows).items()):
        print("CLASS %s=%d" % (k, v))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
