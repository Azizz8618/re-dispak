#!/usr/bin/env python3
"""Source-only field tables for high-range GATE-ONLY zones.

The canonical translator gen_semantic_emitter.translate_listing() is called
with expected=None: it reads ONLY <mod>.lst, rvs.src and *.be.tab.  No
etalon, G<zone>-L<n>, disk or simulator byte is read while deriving fields.
Those files are opened later, by high_verify.py, strictly as oracles.
"""

import hashlib
import json
import sys
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
ROOT = ND.parent
HERE = Path(__file__).resolve().parent
sys.path.insert(0, str(ND / "tools"))
from gen_semantic_emitter import translate_listing  # noqa: E402

# module, logical zone, raw zone(s), length, base, rvs.src line, rukava.be line
CASES = [
    ("slojka", "0575", "0601", 1, 0o10000, 67, 2741),
    ("v6v7",   "0600", "0604", 1, 0o10000, 72, 2739),
    ("smena1", "0602", "0606", 1, 0o10000, 74, 2741),
    ("disp70", "0621", "0625-0630", 4, 0o000010, 88, 2757),
    ("kachka", "0625", "0631-0632", 2, 0o072000, 91, 2758),
    ("janus",  "0674", "0700", 1, 0o50000, 99, 2782),
    ("espi80", "0717", "0723", 1, 0o10000, 104, None),  # lst base; rvs.src 011000 contradicts
    ("gp1",    "0730", "0734", 1, 0o10000, 108, None),
    ("serp",   "0731", "0735-0740", 4, 0o000001, 130, 2782),
    ("vydins", "0752", "0756-0757", 2, 0o2000, 114, None),
    ("kanal",  "0754", "0760", 1, 0o20000, 115, None),
]


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    (HERE / "fields").mkdir(exist_ok=True)
    manifest = []
    for mod, logical, raw, length, base, rvs_line, rukava_line in CASES:
        lst = ROOT / (mod + ".lst")
        be = ROOT / (mod + ".be")
        tab = ROOT / (mod + ".be.tab")
        total = 1024 * length
        result = translate_listing(str(lst), str(ROOT / "rvs.src"),
                                   base, total, str(ROOT), expected=None)
        halves = result["halves"]
        prov = result["provenance"]
        full = {i: result["words"][i] for i in range(total)
                if prov.get(i) == "lst-data"}
        fpath = HERE / "fields" / (mod + ".fields.tsv")
        with open(fpath, "w", encoding="ascii") as out:
            out.write("# idx\tkind\tlp\tlf\trp\trf\tdata\tsrc\tnote\n")
            for idx in range(total):
                pair = halves.get(idx, {})
                left, right = pair.get("L"), pair.get("R")
                if idx in full:
                    kind, lp, lf, rp, rf, data = 2, 0, 0, 0, 0, full[idx]
                elif left and right:
                    kind = 1
                    lp, lf = (left[0] >> 15) & 0x7fff, left[0] & 0x7fff
                    rp, rf = (right[0] >> 15) & 0x7fff, right[0] & 0x7fff
                    data = 0
                elif left or right:
                    one = left or right
                    kind = 1
                    if left:
                        lp, lf = (left[0] >> 15) & 0x7fff, left[0] & 0x7fff
                    else:
                        lp, lf = 0, 0
                    if right:
                        rp, rf = (right[0] >> 15) & 0x7fff, right[0] & 0x7fff
                    else:
                        rp, rf = 0, 0
                    data = 0
                else:
                    kind, lp, lf, rp, rf, data = 0, 0, 0, 0, 0, 0
                src = "%s.lst" % mod
                note = "" if kind else "zero"
                out.write("%d\t%d\t%d\t%d\t%d\t%d\t%d\t%s\t%s\n" % (
                    idx, kind, lp, lf, rp, rf, data, src, note))
        report = {
            "module": mod,
            "raw_zone": raw,
            "logical_zone": logical,
            "length": length,
            "zone_words": total,
            "base_oct": "%06o" % base,
            "source_sha256": {
                "lst": sha(lst), "be": sha(be), "tab": sha(tab),
                "rvs.src": sha(ROOT / "rvs.src"),
            },
            "source_refs": {
                "rvs.src": rvs_line,
                "rukava.be": rukava_line,
                "modloc": mod,
            },
            "field_rows": total,
            "nonzero_fields": sum(1 for i in range(total)
                                  if i in full or i in halves),
            "unresolved": len(result["unresolved"]),
            "gate_input": False,
        }
        (HERE / "fields" / (mod + ".fields_report.json")).write_text(
            json.dumps(report, ensure_ascii=False, indent=1), encoding="utf-8")
        manifest.append(mod)
        print("%-8s zone=%s fields=%d nonzero=%d unresolved=%d" % (
            mod, logical, total, report["nonzero_fields"],
            report["unresolved"]))
    (HERE / "fields" / "MANIFEST.tsv").write_text(
        "#module\n" + "".join(m + "\n" for m in manifest), encoding="ascii")
    (HERE / "cases.json").write_text(
        json.dumps(CASES, ensure_ascii=False, indent=1), encoding="utf-8")


if __name__ == "__main__":
    main()
