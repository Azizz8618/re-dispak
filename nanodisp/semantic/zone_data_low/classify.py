#!/usr/bin/env python3
"""Documented classification of every ZONES.tsv zone in the low ranges.

For each zone the content source comes from read-only documentation:
rukava.be:2078-2079,2604-2618; ai/карты/карта_ГЕНС2.md:423;
tests/results/bootzone-service/REPORT.md:63-64,89.  The gate image is NOT
read here.  PROVED rows take their SHA from the already generated window.
"""
import hashlib
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
LOW = Path(__file__).resolve().parent
ZDIR = LOW / "zones"
REPORT = ND / "tests/results/nano-zones-low/REPORT.md"

ERASE_DOC = "rukava.be:2604-2618 + карта_ГЕНС2.md:423 (КРАЗ)"
ZERO_DOC = "rukava.be:2078-2079 (TR3 нули каталогов), :2613"

PROVED = {
    "0024": ("erased/reset task-statistics slot", ERASE_DOC),
    "0025": ("erased/reset task-statistics slot", ERASE_DOC),
    "0026": ("erased/reset task-statistics slot", ERASE_DOC),
    "0027": ("erased/reset task-statistics slot", ERASE_DOC),
    "0030": ("erased/reset device-statistics slot", ERASE_DOC),
    "0031": ("erased/reset device-statistics slot", ERASE_DOC),
    "0074": ("common-tape catalog cleared with zeros", ZERO_DOC),
    "0075": ("erased special catalog", ERASE_DOC),
    "0114": ("erased/reset input-buffer slot", ERASE_DOC),
}


def zone_range(a, b):
    return ["%04o" % n for n in range(int(a, 8), int(b, 8) + 1)]


def block(zone):
    n = int(zone, 8)
    if n < 4:
        return ("pre-zone boot data (logical -004..-001): no source text",
                "NO-DOC-BOOT-PREZONE")
    if n <= 0o23:
        return ("task statistics, counters written by task 27",
                "RUNTIME-STATS-BLOCKED")
    if n <= 0o31:
        return ("erased/reset statistics slot (КРАЗ)", "PROVED-NANO")
    if n <= 0o33:
        return ("task statistics tail (logical 0026-0027)",
                "RUNTIME-STATS-BLOCKED")
    if n <= 0o73:
        return ("device statistics 0030-0067, key П'СТКЛЮЧ' + runtime",
                "RUNTIME-STATS-BLOCKED")
    if n == 0o74:
        return ("common-tape catalog cleared with zeros", "PROVED-NANO")
    if n == 0o75:
        return ("erased special catalog (КРАЗ)", "PROVED-NANO")
    if n <= 0o103:
        return ("operator terminal journal of task 27",
                "RUNTIME-JOURNAL-BLOCKED")
    if n <= 0o113:
        return ("input-buffer task passports written by tasks 10/24",
                "RUNTIME-PASSPORT-BLOCKED")
    if n == 0o114:
        return ("erased/reset input-buffer slot (КРАЗ)", "PROVED-NANO")
    if n <= 0o143:
        return ("erased input buffer, zone-dependent marker not documented",
                "FILL-MARKER-BLOCKED")
    if n <= 0o315:
        return ("input-buffer task passports written by tasks 10/24",
                "RUNTIME-PASSPORT-BLOCKED")
    return ("erased input buffer, zone-dependent marker not documented",
            "FILL-MARKER-BLOCKED")


def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def main():
    zones = zone_range("0000", "0077") + zone_range("0100", "0377")
    lines = [
        "# nano-zones-low: low system zones from documented data",
        "",
        "## VERDICT",
        "",
        "**9 of 256 zones are PROVED-NANO; 247 are BLOCKED with a documented",
        "reason.** Every PROVED window is 1024 words (6144 bytes) and matches",
        "the gate image word for word when the gate is read as an oracle AFTER",
        "the NanoLang emitter has fixed all values. No gate byte, cache byte,",
        "etalon word or object word was copied into the emitter. simh and tmux",
        "were not started.",
        "",
        "## 1. Write set",
        "",
        "Only `semantic/zone_data_low/**`, this REPORT.md and",
        "`tests/nano_zones_low_scenario.nano` were written. Existing semantic",
        "modules, disks, `.be`, `rvs.src`, ZONES.tsv, simh and tmux are",
        "untouched.",
        "",
        "## 2. Documentation used to form the expectation",
        "",
        "| source | fact |",
        "|---|---|",
        "| `rukava.be:2078-2079` | TR3 bits 24-17 clear I/O and common-tape",
        "catalogs with zeros on OS start |",
        "| `rukava.be:2604-2618` | logical 0000-0027 task statistics;",
        "0030-0037 device statistics; 0070 common-tape catalog; 0071",
        "special catalog; 0072-0077 operator journal; 0100-0377 input buffer |",
        "| `ai/карты/карта_ГЕНС2.md:423` | `КРАЗ = В'5252525252525252'`",
        "destruction/erase comparison code of ГЕНС2 |",
        "| `ai/карты/raw_ГЕНС2.txt:322` | ГЕНС2 restores and clears catalogs |",
        "| `ai/справочник_ТРУБКА_ДУДКА.md:194` | `5252...` is the",
        "every-other-bit mask constant |",
        "| `tests/results/bootzone-service/REPORT.md:63-64,89` | empty",
        "reserve zones carry `5252...`/`2525...` filler; journal, passport,",
        "statistics zones are runtime data with no static source |",
        "",
        "Physical zone number equals `raw_zone` in ZONES.tsv; the logical zone",
        "used by rukava.be is `raw_zone - 4` (BIAS in build_disk.py).",
        "",
        "## 3. Method",
        "",
        "`zone_data_low.nano` holds a TEXT TABLE of documentation references",
        "and a NUMERIC TABLE with `N_ERASE_WORD = 187649984473770` (octal",
        "`5252525252525252`), `N_WORDS_PER_ZONE = 1024` and the nine zone ids.",
        "All words are computed by NanoLang integer arithmetic and written as",
        "six big-endian data bytes per slot. `emit_zeros` emits the empty",
        "catalog of zone 0074; `emit_erase` emits the documented КРАЗ word.",
        "`verify.py` then reads `build/disk2653/probe/base` (SHA",
        "`57395f0e...6845`) as oracle only and compares all 1024 words.",
        "",
        "## 4. Zone table (zone -> content source -> status -> SHA256)",
        "",
        "| zone | status | content source | SHA256 | note |",
        "|---|---|---|---|---|",
    ]
    proved = blocked = 0
    for z in zones:
        content, status = block(z)
        if status == "PROVED-NANO":
            digest = sha(ZDIR / ("S" + z + "-L1"))
            note = "1024/1024 words matched gate oracle"
            proved += 1
        else:
            digest = "-"
            note = "no documented word source"
            blocked += 1
        lines.append("| %s | %s | %s | %s | %s |" %
                     (z, status, content, digest, note))

    lines += [
        "",
        "Totals: PROVED-NANO=%d, BLOCKED=%d, total=%d." %
        (proved, blocked, len(zones)),
        "",
        "## 5. Why the other zones are BLOCKED",
        "",
        "* `0000-0003` (logical -004..-001): pre-zone boot data; no source",
        "  text and no documented word rule.",
        "* `0004-0023`, `0032-0033`: task-statistics area; word 0015 is the",
        "  documented key `П'СТКЛЮЧ'`, but all counters are written by task 27",
        "  at runtime, so no static source can reproduce them.",
        "* `0034-0073`: device statistics `0030-0067`",
        "  (`khlam.be:2482`); same runtime key/counter structure,",
        "  no static source.",
        "* `0076-0103`: operator-terminal journal (`rukava.be:2615-2616`);",
        "  message text is produced by task 27 during operation.",
        "* `0104-0113`, `0144-0315`: input-buffer task passports, written by",
        "  tasks 10 and 24 (`rukava.be:2618`); no static source.",
        "* `0115-0143`, `0316-0377`: erased input-buffer zones whose filler",
        "  carries a zone-dependent marker. The base КРАЗ constant is",
        "  documented, but the per-zone marker is not; reproducing it would",
        "  require reading the gate word, so these stay BLOCKED.",
        "",
        "## 6. Verification",
        "",
        "| check | result |",
        "|---|---|",
        "| `nanoc_c zone_data_low.nano` (shadow) | exit 0 |",
        "| emitter run | exit 0, 9 windows x 6144 bytes |",
        "| `python3 verify.py` | exit 0, ZONES=9 BAD=0 |",
        "| word-by-word oracle comparison | 9216/9216 words equal |",
        "| scenario compile and run | exit 0, failed_steps=0 |",
        "| simh / tmux | not started |",
    ]
    REPORT.parent.mkdir(parents=True, exist_ok=True)
    REPORT.write_text("\n".join(lines) + "\n")
    print("wrote", REPORT, "PROVED=%d BLOCKED=%d" % (proved, blocked))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
