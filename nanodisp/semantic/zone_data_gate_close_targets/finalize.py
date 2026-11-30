#!/usr/bin/env python3
"""Record SHA-256 of every fixed target artifact after the report is written."""
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
REPORT = ND / "tests/results/nano-gate-close-targets/REPORT.md"
NAMES = ("SOURCES.md", "build_plan.py", "EXPECTATIONS.tsv",
         "emit_targets.nano", "make_windows.py", "MANIFEST.tsv",
         "verify.py", "VERIFY.tsv", "SUMMARY.txt")


def main():
    out = []
    for name in NAMES:
        data = (HERE / name).read_bytes()
        out.append("%s  %s" % (hashlib.sha256(data).hexdigest(), name))
    data = REPORT.read_bytes()
    out.append("%s  %s" % (hashlib.sha256(data).hexdigest(),
                           "tests/results/nano-gate-close-targets/REPORT.md"))
    (HERE / "SHA256SUMS.txt").write_text("\n".join(out) + "\n", encoding="utf-8")
    print("SHA_ROWS=%d" % len(out))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
