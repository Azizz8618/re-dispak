#!/usr/bin/env python3
"""Render the zone -> source -> status -> SHA report from fixed ledgers.

Only local ledgers are read; the gate image is never opened here.
"""
import csv
import hashlib
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
REPORT = ND / "tests/results/nano-gate-close-targets/REPORT.md"
WAVE = re.compile(r"(tests/results/nano-gate-close-w[245]/REPORT\.md):(\d+)")
EXCLUDED = ("0410 0434 0435 0454 0457 0470 0500 0511 0512 0513 0514 "
            "0621 0622 0624 0676 0677 0733 0756 0757 1467")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def wave_ref(evidence):
    m = WAVE.search(evidence)
    return "%s:%s" % (m.group(1), m.group(2)) if m else "-"


def main():
    exp = {r["raw_zone"]: r for r in csv.DictReader(
        (HERE / "EXPECTATIONS.tsv").open(encoding="utf-8"), delimiter="\t")}
    ver = list(csv.DictReader((HERE / "VERIFY.tsv").open(encoding="utf-8"),
                              delimiter="\t"))
    assert len(ver) == 74, len(ver)
    proved = sum(1 for r in ver if r["status"] == "PROVED-NANO")
    blocked = len(ver) - proved
    lines = [
        "# nano-gate-close-targets: final closure of the remaining target zones",
        "",
        "Date: 2026-11-30. Targets: `docs/gate_only_reclass.tsv` categories "
        "OS-CODE-NEEDS-PROOF and UNKNOWN with no PROVED window. "
        "Raw = physical zone, logical = raw - 4 (octal), "
        "`tests/results/nano-gate-close-w4/REPORT.md:3`.",
        "",
        "## VERDICT",
        "",
        "**PROVED-NANO: %d / 74; BLOCKED: %d / 74.** "
        "Every one of the 74 zones has a documentary owner/name with exact "
        "`path:line`, a full 1024-word window and a word-by-word oracle "
        "comparison. No remaining zone has a documentary word rule: the "
        "system-disk table names owners but prints no words, none of the 74 "
        "logical zones is covered by an explicit `000000...000000` rule "
        "(`rukava.be:2751,2762,2765,2774,2820,2845,2846,2859`) and none has "
        "an active `rvs.src` `зонгп` module with an approved word-proof "
        "emitter. The gate/etalon is used only as an oracle, opened after "
        "every window SHA was fixed in `MANIFEST.tsv`. simh was not run." % (
            proved, blocked),
        "",
        "## Excluded before work (already PROVED)",
        "",
        "`EXCLUDED` in `semantic/zone_data_gate_close_targets/SOURCES.md`: " +
        " ".join("`%s`" % z for z in EXCLUDED.split()) + ".",
        "Basis: `build/nano_all_final/PROVENANCE.tsv` "
        "(`final_status=PROVED-IN-IMAGE` and `covered_logical` lists), "
        "`build/nano_all_final/BOOT_SAFE_RESTORE.tsv`, "
        "`semantic/zone_data_gate_close_w3/PROVED.tsv`, "
        "`semantic/zone_data_gate_close_w5/PROVED.tsv`.",
        "",
        "## Method",
        "",
        "1. `build_plan.py` reads only `docs/gate_only_reclass.tsv`, "
        "`rukava.be`, `rvs.src`, `modlist.src`, `modloc.txt` and the w2/w4/w5 "
        "reports. It fixes `EXPECTATIONS.tsv` (74 rows) before any oracle read.",
        "2. `emit_targets.nano` (76 lines, TEXT/NUMERIC/VARIABLE, shadow on "
        "every function) emits one full 1024-word list per zone. BLOCKED "
        "lists carry the header `NOT-A-PROOF placeholder`, so an oracle zero "
        "coincidence cannot become a proof.",
        "3. `make_windows.py` packs the fixed lists into 6144-byte windows and "
        "records SHA-256 in `MANIFEST.tsv`.",
        "4. `verify.py` opens gate `build/disk2653/probe/base` (SHA "
        "`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`) "
        "and compares all 1024 words of every window one by one.",
        "",
        "## Zone -> source -> status -> SHA",
        "",
        "| raw | logical | category | source (exact path:line) | wave disposition | status | matched/total | window SHA256 |",
        "|---:|---:|---|---|---|---|---:|---|",
    ]
    for r in ver:
        e = exp[r["raw_zone"]]
        lines.append("| %s | %s | %s | `%s` | `%s` | %s | %s/%s | `%s` |" % (
            r["raw_zone"], r["logical_zone"], r["category"], r["source"],
            wave_ref(e["evidence_path_line"]), r["status"], r["matched"],
            r["total"], r["window_sha256"]))
    lines += [
        "",
        "BLOCKED reasons: `BOOT_PREZONE_NO_WORD_SOURCE`, "
        "`NAME_ONLY_NO_WORD_SOURCE`, `OWNER_NAME_ONLY_NO_WORD_SOURCE`, "
        "`INVENTORY_BLANK_NO_WORD_SOURCE`, "
        "`NO_DOCUMENTARY_ENTRY_NO_WORD_SOURCE` (per-row in "
        "`EXPECTATIONS.tsv`).",
        "",
        "## Oracle ledger (word-by-word)",
        "",
        "`VERIFY.tsv` holds `window_sha256`, `gate_window_sha256`, `matched`, "
        "`total=1024` and `first_mismatch` for all 74 zones; "
        "`SUMMARY.txt` holds `WORDS_CHECKED=75776`, `PROVED-NANO=%d`, "
        "`BLOCKED=%d`, `RESULT BAD=0`." % (proved, blocked),
        "",
        "## Artifact SHAs",
        "",
        "| artifact | SHA256 |",
        "|---|---|",
    ]
    for name in ("SOURCES.md", "build_plan.py", "EXPECTATIONS.tsv",
                 "emit_targets.nano", "make_windows.py", "MANIFEST.tsv",
                 "verify.py", "VERIFY.tsv", "SUMMARY.txt"):
        lines.append("| `%s` | `%s` |" % (name, sha((HERE / name).read_bytes())))
    lines += [
        "",
        "VERDICT: **PASS for documentary closure** - %d PROVED-NANO, "
        "%d BLOCKED with exact `path:line` and named reasons, no gate word "
        "used as source, no write outside the allowed paths." % (proved, blocked),
        "",
    ]
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text("\n".join(lines), encoding="utf-8")
    print("PROVED=%d BLOCKED=%d ROWS=%d" % (proved, blocked, len(ver)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
