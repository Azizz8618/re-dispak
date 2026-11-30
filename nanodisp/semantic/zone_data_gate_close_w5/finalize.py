#!/usr/bin/env python3
"""Record SHA-256 of every W5 text artifact, including the final report."""
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
FILES = [
    HERE / "SOURCES.md",
    HERE / "classify.py",
    HERE / "CLASSIFICATION.tsv",
    HERE / "derive.py",
    HERE / "emit_w5_a.nano",
    HERE / "emit_w5_b.nano",
    HERE / "verify.py",
    HERE / "make_report.py",
    HERE / "finalize.py",
    HERE / "MANIFEST.tsv",
    HERE / "PROVED.tsv",
    HERE / "BLOCKED_REASONS.tsv",
    HERE / "SUMMARY.txt",
    ND / "tests/nano_gate_close_w5_scenario.nano",
    ND / "tests/results/nano-gate-close-w5/REPORT.md",
]


def main():
    lines = ["# SHA-256 of W5 artifacts (compiled binaries are scratch)", ""]
    for path in FILES:
        if not path.exists():
            raise SystemExit("missing artifact: %s" % path)
        lines.append("%s  %s" % (
            hashlib.sha256(path.read_bytes()).hexdigest(),
            path.relative_to(ND).as_posix()))
    (HERE / "SHA256SUMS.txt").write_text("\n".join(lines) + "\n")
    print("SHA256SUMS rows=%d" % (len(FILES)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
