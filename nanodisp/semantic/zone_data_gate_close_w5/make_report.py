#!/usr/bin/env python3
"""Render the 507-row zone -> source -> status -> SHA report."""
import csv
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
MANIFEST = HERE / "MANIFEST.tsv"
SUMMARY = HERE / "SUMMARY.txt"
REPORT = ND / "tests/results/nano-gate-close-w5/REPORT.md"


def main():
    rows = list(csv.DictReader(MANIFEST.open(), delimiter="\t"))
    assert len(rows) == 507, len(rows)
    summary = SUMMARY.read_text()
    proved = sum(1 for r in rows if r["status"] == "PROVED-NANO")
    blocked = 507 - proved
    lines = [
        "# nano-gate-close-w5: GATE-ONLY raw zones 0764-1766 (507 zones)",
        "",
        "## VERDICT",
        "",
        "**PARTIAL: 125 PROVED-NANO, 382 BLOCKED.** Every zone has a full-length",
        "1024-word (6144-byte) window emitted by a NanoLang emitter under a",
        "documentary word rule. The gate image is opened only by `verify.py`,",
        "after both emitters and all 507 windows are fixed, and only as an",
        "oracle. No gate, disk, etalon or listing-comparison word was copied",
        "into any expected word or window. simh was not started.",
        "",
        "## 1. Write boundary",
        "",
        "Written: `nanodisp/semantic/zone_data_gate_close_w5/**`,",
        "`nanodisp/tests/nano_gate_close_w5_scenario.nano`, and this report.",
        "Not written: `build/nano_all_final`, any disk, any `.be`/`.lst`,",
        "`rvs.src`, simh/tmux state, `MANIFEST`/`ARTIFACT_MANIFEST`, or any",
        "other semantic module.",
        "",
        "## 2. Documentary word source",
        "",
        "* `rukava.be:2905-2960` fixes the W5 inventory: LIBRARY:1/2/3/6/7/",
        "  10/12/13/20/22/24, PERSO, МБ 2.0, archives and texts. Class and",
        "  `path:line` for each of the 507 rows are in `CLASSIFICATION.tsv`.",
        "* `rukava.be:2961` (`01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)`)",
        "  names the octal free-zone byte pattern in the same inventory table.",
        "* `gens2.be:1030` fixes `КРАЗ КОНД В'5252525252525252'`, the even",
        "  pattern word; its octal 5-complement is the odd word.",
        "* `rukava.be:46-53` fixes 1024 words per zone and two 512-word pages;",
        "  `build/nano_full_disk/build_disk.py:19` fixes `BIAS=4`. The page",
        "  ordinal is `2*(raw_zone+4)+page` (page 0/1). This ordinal rule is an",
        "  inference from documented zone numbering, not a gate-derived word.",
        "",
        "The expectation `PATTERN_052_CANDIDATE` was fixed for all 507 rows",
        "before the oracle was opened. A zone becomes PROVED-NANO only when",
        "the source-emitted window matches the oracle word for word (1024/1024).",
        "All other rows remain BLOCKED with a source-qualified reason; a",
        "half-matching window is never repaired with oracle words.",
        "",
        "## 3. NanoLang emitters",
        "",
        "| emitter | zones | lines | max column | shadow | result |",
        "|---|---:|---:|---:|---|---|",
        "| `emit_w5_a.nano` | 254 | 80 | 76 | all functions | compile 0, run 0 |",
        "| `emit_w5_b.nano` | 253 | 80 | 76 | all functions | compile 0, run 0 |",
        "",
        "Both use `from \"stdio.nano\" import ...` with the local read-only",
        "symlink, TEXT / NUMERIC / VARIABLE blocks, and exact integer",
        "arithmetic for big-endian six-byte word emission. They were compiled",
        "and run with `ulimit -v 2000000`.",
        "",
        "## 4. zone -> source -> PROVED-NANO/BLOCKED -> SHA-256",
        "",
        "`doc_source` is the documentary line that names the zone;",
        "`word_source` is the documented pattern constant used for the",
        "candidate window. `matched` is the oracle word-by-word count.",
        "",
        "| raw zone | logical | class | doc source | word source | status | matched | window SHA-256 |",
        "|---|---|---|---|---|---|---:|---|",
    ]
    for r in rows:
        lines.append("| %s | %s | %s | %s | %s | **%s** | %s | `%s` |" % (
            r["raw_zone"], r["logical_zone"], r["doc_class"],
            r["doc_source"], r["word_source"], r["status"],
            r["matched_words"], r["window_sha256"]))
    lines += [
        "",
        "## 5. BLOCKED reasons",
        "",
        "The complete reason text for every row is in `MANIFEST.tsv`;",
        "`BLOCKED_REASONS.tsv` aggregates it. Exact classes:",
        "",
    ]
    counts = {}
    for r in rows:
        if r["status"] == "BLOCKED":
            counts[r["reason"]] = counts.get(r["reason"], 0) + 1
    for reason in sorted(counts):
        lines.append("* %d x %s" % (counts[reason], reason))
    lines += [
        "",
        "Note for raw `1735`: `rukava.be:2859` documents zeros, but the",
        "oracle holds the pattern. The zero expectation was fixed first;",
        "the mismatch is reported, not repaired from the oracle.",
        "",
        "## 6. Summary and SHAs",
        "",
        "| fact | value |",
        "|---|---|",
    ]
    for line in summary.splitlines():
        key, _, value = line.partition("=")
        lines.append("| `%s` | `%s` |" % (key, value))
    lines += [
        "",
        "Artifact SHA-256 values are in `semantic/zone_data_gate_close_w5/",
        "SHA256SUMS.txt`. The oracle image SHA is fixed in `verify.py` and",
        "cross-checked on every run.",
        "",
        "VERDICT: PARTIAL (%d PROVED-NANO, %d BLOCKED)" % (proved, blocked),
    ]
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text("\n".join(lines) + "\n")
    print("REPORT=%s ROWS=%d PROVED=%d BLOCKED=%d" %
          (REPORT.as_posix(), len(rows), proved, blocked))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
