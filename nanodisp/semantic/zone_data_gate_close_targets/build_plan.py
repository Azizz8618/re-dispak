#!/usr/bin/env python3
"""Fix the documentary expectation ledger for the remaining target zones.

Read only: docs/gate_only_reclass.tsv, rukava.be, rvs.src, modlist.src,
modloc.txt, the w2/w4/w5 reports.  The gate image is NOT opened here.
"""
import csv
import hashlib
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
ROOT = ND.parent
RECLASS = ND / "docs/gate_only_reclass.tsv"
RUKAVA = ROOT / "rukava.be"
OUT = HERE / "EXPECTATIONS.tsv"

# Candidates minus zones already proved in build/nano_all_final/PROVENANCE.tsv
# (including its covered_logical lists), the boot-safe ledger and the w3/w5
# PROVED.tsv files.  See SOURCES.md for the full exclusion list.
ZONES = (
    "0000 0001 0002 0003 0436 0437 0442 0443 0444 0445 0446 "
    "0503 0506 0507 0612 0616 0617 0620 0634 0635 0636 0637 "
    "0640 0641 0643 0644 0646 0647 0650 0651 0652 0653 0654 0655 "
    "0656 0657 0661 0662 0663 0664 0666 0667 0673 0753 "
    "1336 1337 1340 1341 1342 1343 1344 1345 1346 1347 1737 "
    "1744 1745 1746 1747 1750 1751 1752 1753 1754 1755 1756 "
    "1757 1760 1761 1762 1763 1764 1765 1766"
).split()

REFS = re.compile(
    r"(rukava\.be|tests/results/nano-gate-close-w[245]/REPORT\.md):(\d+)(?:-(\d+))?"
)


def zero_rules():
    """Explicit `000000...000000` rules of the disk-2053 table only."""
    out = {}
    for no, line in enumerate(RUKAVA.read_text(encoding="utf-8").splitlines(), 1):
        if not (2605 <= no <= 2862):
            continue
        hit = re.match(r"\*\|\s*(\d{3,4})(?:\s*\|\s*(\d{3,4}))?\s*\|\s*(.*)", line)
        if hit and ("000000...000000" in hit.group(3)
                    or "0000...0000" in hit.group(3)):
            out[int(hit.group(1), 8)] = no
    return out


def first_ref(evidence):
    """Return the first exact documentary path:line in the reclass evidence."""
    for m in REFS.finditer(evidence):
        return "%s:%s" % (m.group(1), m.group(2))
    return ""


def reason(category, note):
    if "BOOT-PREZONE" in note:
        return "BOOT_PREZONE_NO_WORD_SOURCE"
    if "INVENTORY_BLANK" in note:
        return "INVENTORY_BLANK_NO_WORD_SOURCE"
    if "no documentary entry" in note or "NO_INVENTORY_ENTRY" in note:
        return "NO_DOCUMENTARY_ENTRY_NO_WORD_SOURCE"
    if category == "UNKNOWN":
        return "NAME_ONLY_NO_WORD_SOURCE"
    return "OWNER_NAME_ONLY_NO_WORD_SOURCE"


def main():
    rows_in = {}
    with RECLASS.open(encoding="utf-8") as fh:
        for r in csv.DictReader(fh, delimiter="\t"):
            rows_in[r["raw_zone"]] = r
    zeros = zero_rules()
    out = []
    for raw in ZONES:
        r = rows_in[raw]
        logical = r["logical_zone"]
        doc = first_ref(r["evidence_path_line"])
        assert doc, (raw, "no documentary path:line")
        zline = zeros.get(int(logical, 8), 0)
        if zline:
            status = "PROVED-NANO"
            source = "rukava.be:%d (000000...000000)" % zline
            word_source = "ZERO_DOC"
            reason_code = "DOCUMENTED_ZERO_FILL"
        else:
            status = "BLOCKED"
            source = doc
            word_source = "NONE"
            reason_code = reason(r["category"], r["note"])
        out.append([
            raw, logical, r["category"], source, r["evidence_path_line"],
            word_source, "0000000000000000", status, reason_code, r["note"],
        ])
    head = ["raw_zone", "logical_zone", "category", "source",
            "evidence_path_line", "word_source", "fill_word",
            "expected_status", "reason", "note"]
    with OUT.open("w", encoding="utf-8") as fh:
        fh.write("\t".join(head) + "\n")
        for row in out:
            fh.write("\t".join(row) + "\n")
    digest = hashlib.sha256(OUT.read_bytes()).hexdigest()
    print("ROWS=%d" % len(out))
    print("PROVED=%d" % sum(1 for r in out if r[7] == "PROVED-NANO"))
    print("BLOCKED=%d" % sum(1 for r in out if r[7] == "BLOCKED"))
    print("EXPECTATIONS_SHA256=" + digest)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
