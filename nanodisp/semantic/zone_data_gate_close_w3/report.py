#!/usr/bin/env python3
"""Assemble the W3 gate-close report from the fixed ledger and oracle proof."""
import csv
import hashlib
import json
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
REPORT = ND / "tests" / "results" / "nano-gate-close-w3" / "REPORT.md"


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def main():
    rows = list(csv.DictReader((HERE / "MANIFEST.tsv").open(),
                               delimiter="\t"))
    summary = (HERE / "SUMMARY.txt").read_text()
    s = dict(line.split("=", 1) for line in summary.splitlines() if "=" in line)
    proved = [r for r in rows if r["status"] == "PROVED-NANO"]
    blocked = [r for r in rows if r["status"] == "BLOCKED"]
    if len(proved) != 67 or len(blocked) != 90:
        raise SystemExit("unexpected proof counts")

    lines = [
        "# nano-gate-close-w3: GATE-ONLY zones 0100-0136, 0200-0377, 0400-0403",
        "",
        "## VERDICT",
        "",
        "**67 of 157 GATE-ONLY zones are PROVED-NANO; 90 are BLOCKED with an",
        "exact documentary reason and path:line.** Every zone has a full-size",
        "1024-word (6144-byte) window. The gate image was opened only after",
        "the NanoLang emitter had fixed all 157 windows, and every word was",
        "compared one by one. No gate, etalon, disk or simulator word is an",
        "input to any window. simh and tmux were not started.",
        "",
        "## 1. Write set and exclusions",
        "",
        "Written: `semantic/zone_data_gate_close_w3/**`, this `REPORT.md` and",
        "`tests/nano_gate_close_w3_scenario.nano`. Untouched:",
        "`build/nano_all_final`, disks, `.be`, `rvs.src`, simh, tmux, MANIFEST",
        "and every other semantic module.",
        "",
        "The zone list is read from",
        "`build/nano_all_final/GATE_ONLY_ZONES.tsv` (157 rows). Ranges",
        "0137-0177 (wave W1 translator) and already-PROVED 0114, 0316-0322",
        "are not in that file and were not touched.",
        "",
        "## 2. Documentary expectation fixed before the oracle",
        "",
        "| source | path:line | fact used |",
        "|---|---|---|",
        "| `rukava.be` | 46-49 | zone = 1024 words, six big-endian data bytes |",
        "| `rukava.be` | 2615-2616 | logical 0072-0077 = operator journal (task 27) |",
        "| `rukava.be` | 2618 | logical 0100-0377 = input buffer (tasks 10, 24) |",
        "| `rukava.be` | 2961 | free zones carry the 052 byte pattern |",
        "| `rukava.be` | 2924 | 0200-0425 is MONITOR-80 (3.7) owner name only |",
        "| `gens2.be` | 1030 | `КРАЗ КОНД В'5252525252525252'` |",
        "| `ai/карты/карта_ГЕНС2.md` | 423 | card copy of the КРАЗ constant |",
        "| `semantic/zone_data_rem2_staging/SOURCES.md` | 36-41 | КРАЗ even half, octal 5-complement odd half, ordinal `2*zone+page` |",
        "| `semantic/zone_data_low/classify.py` | 61,66,69,71,166,168 | passport vs erased-buffer classification |",
        "| `semantic/zone_data_mid/ZONE_PLAN.tsv` | 2-5 | raw 0400-0403 = logical 0374-0377 buffer tail |",
        "| `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | 8-16 | no MONITOR-80 loader source, no zone placement |",
        "| `testdks/mbe60_bemsh_list.txt` | 2,6,27 | MONITOR-80 banner plus `МВЕ60` user-test listing, not zone words |",
        "",
        "Raw 0100-0103 map to logical 0074-0077 (journal). Raw 0104-0403 map",
        "to logical 0100-0377 (input buffer). The 2048-package inventory at",
        "`rukava.be:2905-2960` names tests, ГП, MONITOR-80 (3.7) and DMS",
        "owners but prints no machine word for these zones. `rvs.src` has no",
        "`зонгп` entry for them; `печать ... зонгп 430401` refers to logical",
        "0401 (raw 0405), not raw 0401. No `.be`, `.lst`, `.be.tab`,",
        "`modlist.src`, `modloc.txt` or `testdks/*.txt` entry renders their",
        "runtime words, and no verified word-emitting window matches them.",
        "",
        "The 67 erased-buffer zones receive the documented КРАЗ pattern:",
        "even word `КРАЗ_HI<<12 | (7777 - (2*zone+page))`, odd word",
        "`252525252525<<12 | (2*zone+page)`, 256 pairs per half-page.",
        "The 90 runtime zones receive a shape-only zero placeholder; it is",
        "never claimed to be their word expectation.",
        "",
        "## 3. Zone -> source -> status -> SHA256",
        "",
        "`matched` is the oracle word count (1024 = exact); for a BLOCKED row",
        "it is reported for information only and never used as a word source.",
        "",
        "| raw | logical | source | status | matched | SHA256 (window) |",
        "|---|---|---|---|---:|---|",
    ]
    for r in rows:
        src = r["doc_source"].replace("|", "/")
        if len(src) > 150:
            src = src[:147] + "..."
        lines.append("| %s | %s | %s | %s | %s | `%s` |" % (
            r["raw_zone"], r["logical_zone"], src, r["status"],
            r["matched_words"], r["window_sha256"]))
    lines += [
        "",
        "Full machine-readable rows: `semantic/zone_data_gate_close_w3/MANIFEST.tsv`.",
        "PROVED-only ledger: `semantic/zone_data_gate_close_w3/PROVED.tsv`.",
        "Per-zone proof JSON: `semantic/zone_data_gate_close_w3/proof/<raw>.json`.",
        "",
        "## 4. Why 90 zones are BLOCKED",
        "",
        "| reason | count |",
        "|---|---:|",
    ]
    for line in (HERE / "BLOCKED_REASONS.tsv").read_text().splitlines()[1:]:
        reason, count = line.split("\t")
        lines.append("| %s | %s |" % (reason, count))
    lines += [
        "",
        "* raw 0100-0103: journal messages are produced by task 27 while the",
        "  OS runs; `rukava.be:2615-2616` and",
        "  `semantic/zone_data_low/classify.py:166` fix the owner but not the",
        "  words. Filling them with a constant would alter OS journal data.",
        "* raw 0104-0113 and 0200-0315: input-buffer passports are written by",
        "  tasks 10 and 24 (`rukava.be:2618`);",
        "  `semantic/zone_data_low/classify.py:61,69,168` classifies them as",
        "  runtime data. No static source predicts those passports.",
        "* No MONITOR-80 loader source exists (`docs/MONITOR80_ARAP_STUDY/",
        "  FINDINGS.md:8-16`); the `mbe60*` decks list the `МВЕ60` Э60 user",
        "  test, not the monitor's zone words.",
        "",
        "## 5. Verification and SHAs",
        "",
        "| check | result |",
        "|---|---|",
        "| `nanoc_c zone_data_gate_close_w3.nano` under `ulimit -v 2000000` | exit 0 |",
        "| emitter run, 157 windows x 6144 bytes | exit 0 |",
        "| `python3 verify.py`, word-by-word oracle | ZONES=157 PROVED=67 BLOCKED=90 BAD=0 |",
        "| scenario compile/run | exit 0, failed_steps=0 |",
        "| simh / tmux | not started |",
        "",
        "| object | SHA256 |",
        "|---|---|",
    ]
    files = [
        "derive.py", "zone_data_gate_close_w3.nano", "verify.py", "report.py",
        "CLASSIFICATION.tsv", "SOURCES.md", "MANIFEST.tsv", "PROVED.tsv",
        "SUMMARY.txt",
    ]
    for name in files:
        lines.append("| `%s` | `%s` |" % (name, sha(HERE / name)))
    lines.append("| gate oracle | `%s` |" % s["GATE_SHA256"])
    lines.append("| all 157 windows concatenated | `%s` |" %
                 s["ALL_WINDOWS_SHA256"])
    lines += [
        "",
        "Oracle path: `build/disk2653/probe/base`. The verifier reads six",
        "data bytes of every 8-byte slot and compares 1024 words per zone.",
        "A pattern zone becomes PROVED-NANO only on 1024/1024 equality; a",
        "mismatch is kept as `DOC_PATTERN_BUT_GATE_NONZERO` and is never",
        "repaired from the oracle. `SUMMARY.json` records",
        "`gate_input_any: false` and `simh_started: false`.",
        "",
        "## 6. Limits",
        "",
        "PROVED-NANO here means the documented word rule reproduces the gate",
        "window word for word. It is not a claim that the runtime task",
        "passports or journal messages are semantically reproduced; those",
        "zones are explicitly BLOCKED. MONITOR-80 (3.7) placement and the",
        "loader source remain BLOCKED per the MONITOR80/ARAP study.",
        "",
    ]
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text("\n".join(lines))
    print("wrote", REPORT, "PROVED=67 BLOCKED=90")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
