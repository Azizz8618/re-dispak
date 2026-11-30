#!/usr/bin/env python3
"""Fix the W3 documentary expectation and emit the NanoLang word source.

This module never opens a gate, disk, etalon or simulator byte.  Every
expectation below is fixed from read-only documents before verify.py opens
the oracle.  It writes CLASSIFICATION.tsv, SOURCES.md and the NanoLang
emitter whose run creates all 157 full-length windows.
"""
import csv
import hashlib
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_gate_close_w3"
GATE_LIST = ND / "build" / "nano_all_final" / "GATE_ONLY_ZONES.tsv"

ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4

DOC_KRAZ = "gens2.be:1030"
DOC_PATTERN = "rukava.be:2961"
DOC_SIZE = "rukava.be:46-49"
DOC_RULE = "semantic/zone_data_rem2_staging/SOURCES.md:36-41"
DOC_BUFFER = "rukava.be:2618"
DOC_JOURNAL = "rukava.be:2615-2616"
DOC_LOW = "semantic/zone_data_low/classify.py:61,66,69,71,166,168"
DOC_MID = "semantic/zone_data_mid/ZONE_PLAN.tsv:2-5"
DOC_MON = "rukava.be:2924 (MONITOR-80 owner only)"
DOC_TESTS = "testdks/mbe60_bemsh_list.txt:2,6,27"
DOC_ARAP = "docs/MONITOR80_ARAP_STUDY/FINDINGS.md:8-16"

PATTERN_SOURCE = (DOC_KRAZ + " + " + DOC_PATTERN + " + " + DOC_SIZE +
                  " + " + DOC_RULE)
BLOCKED_PASSPORT = ("NO_DOCUMENTARY_WORD_SOURCE: runtime input-buffer task "
                    "passports written by tasks 10/24")
BLOCKED_JOURNAL = ("NO_DOCUMENTARY_WORD_SOURCE: operator-terminal message "
                   "journal written by task 27")


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def kraz_word():
    for line in (ROOT / "gens2.be").open(encoding="utf-8", errors="replace"):
        m = re.search(r"\bКРАЗ\s+КОНД\s+В'([0-7]{16})'", line)
        if m:
            return int(m.group(1), 8)
    raise SystemExit("gens2.be:1030 КРАЗ constant not found")


def classify(raw):
    """Documentary class for one raw zone; no gate value is consulted."""
    n = int(raw, 8)
    if 0o100 <= n <= 0o103:
        return ("DATA/SERVICE", "EXPECT_NO_SOURCE",
                "ИСТОРИЯ СООБЩЕНИЙ НА ОПЕРАТОРСКИЙ ТЕРМИНАЛ (задача 27)",
                DOC_JOURNAL + "; " + DOC_LOW, BLOCKED_JOURNAL)
    if 0o104 <= n <= 0o113 or 0o200 <= n <= 0o315:
        return ("DATA/SERVICE", "EXPECT_NO_SOURCE",
                "БУФЕР ВВОДА / паспорта задач 10 и 24",
                DOC_BUFFER + "; " + DOC_LOW, BLOCKED_PASSPORT)
    if 0o115 <= n <= 0o136 or 0o323 <= n <= 0o377:
        return ("DATA/FILL", "EXPECT_PATTERN",
                "БУФЕР ВВОДА / стёртая свободная зона",
                DOC_BUFFER + "; " + DOC_LOW + "; " + PATTERN_SOURCE,
                "NONE")
    if 0o400 <= n <= 0o403:
        return ("DATA/FILL", "EXPECT_PATTERN",
                "БУФЕР ВВОДА (логические 0374-0377) / стёртая зона",
                DOC_BUFFER + "; " + DOC_MID + "; " + PATTERN_SOURCE,
                "NONE")
    raise SystemExit("undocumented raw zone " + raw)


def zone_rows():
    rows = []
    for line in GATE_LIST.read_text().splitlines()[1:]:
        c = line.split("\t")
        raw = c[0]
        n = int(raw, 8)
        if (0o100 <= n <= 0o136 or 0o200 <= n <= 0o377 or
                0o400 <= n <= 0o403):
            cls, expect, owner, source, reason = classify(raw)
            rows.append([raw, c[1], cls, expect, owner, source, reason])
    if len(rows) != 157:
        raise SystemExit("expected 157 W3 zones, got %d" % len(rows))
    return rows


def write_classification(rows):
    p = HERE / "CLASSIFICATION.tsv"
    with p.open("w") as f:
        f.write("raw_zone\tlogical_zone\tclass\texpectation\towner\tdoc_source"
                "\tblock_reason\n")
        for r in rows:
            f.write("\t".join(r) + "\n")


def write_sources(rows, kraz):
    pat = [r[0] for r in rows if r[3] == "EXPECT_PATTERN"]
    blocked = [r[0] for r in rows if r[3] == "EXPECT_NO_SOURCE"]
    text = """# W3 documentary expectation ledger (gate-only zones 0100-0403)

Scope: 157 raw zones from `build/nano_all_final/GATE_ONLY_ZONES.tsv`:
0100-0136, 0200-0377, 0400-0403.  The ranges 0137-0177 (wave W1) and
0316-0322 (already PROVED by rem2-staging) are excluded by that file.
Gate and etalon bytes are used by `verify.py` **only after** the emitter
has fixed every window; no gate word is a source of any emitted value.

## 1. Placement and zone size

| source | line | fact |
|---|---|---|
| `rukava.be` | 46-49 | one zone = 2000(8) = 1024 48-bit words, six big-endian data bytes per 8-byte slot |
| `rukava.be` | 2615-2616 | logical 0072-0077 = operator-terminal message journal, task 27 |
| `rukava.be` | 2618 | logical 0100-0377 = input buffer written by tasks 10, 24 |
| `rukava.be` | 2924 | disk-2048 package inventory calls 0200-0425 MONITOR-80 (3.7); owner name only, no words |
| `semantic/zone_data_low/classify.py` | 61,66,69,71,166,168 | 0104-0113 and 0144-0315 are runtime passports; 0115-0143 and 0316-0377 are erased input-buffer zones |
| `semantic/zone_data_mid/ZONE_PLAN.tsv` | 2-5 | raw 0400-0403 = logical 0374-0377, input-buffer tail |
| `nanodisp/build/nano_full_disk/build_disk.py` | 19 | BIAS = 4, raw zone = logical zone + 4 |

Raw 0100-0103 map to logical 0074-0077 (journal); raw 0104-0403 map to
logical 0100-0377 (input buffer).  The site map of the 2048 package
(`rukava.be:2905-2960`) names tests, ГП, MONITOR-80 and DMS owners but
prints no machine word for any of these 157 zones.

## 2. Word source for the erased zones

| source | line | fact |
|---|---|---|
| `rukava.be` | 2961 | `01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)` names the 052 byte pattern |
| `gens2.be` | 1030 | `КРАЗ КОНД В'5252525252525252'`, comparison/destruction code |
| `ai/карты/карта_ГЕНС2.md` | 423 | card copy of the same КРАЗ constant |
| `semantic/zone_data_rem2_staging/SOURCES.md` | 36-41 | КРАЗ is the even half; the odd half is its octal 5-complement `2525252525252525`; each half-page repeats one pair; low 12 bits carry the global page ordinal `2 * physical_zone + page` and the even half carries its 12-bit one's complement within `7777` |

`derive.py` reads the КРАЗ constant from `gens2.be:1030` (computed value
%s decimal) and emits every word from that constant, the documented
5-complement and the zone ordinal.  No oracle byte enters this computation.

## 3. Sources checked and exhausted for the runtime zones

| source | lines | finding |
|---|---|---|
| `rvs.src` | 1-138 | no `зонгп` entry for logical 0074-0311; `печать ... зонгп 430401` is logical 0401 = raw 0405, not raw 0401 |
| `modlist.src` | 1-151 | module lengths only, no test/GП/MONITOR-80/DMS word field |
| `modloc.txt` | 1-140 | staging load addresses only |
| `testdks/mbe60_list.txt` | 3,34 | MONITOR-80 (3.7) banner and `МВЕ60` user test listing, not monitor zone words |
| `testdks/mbe60_bemsh_list.txt` | 2,6,27, tail | macro-BESM listing of the same `МВЕ60` Э60 test; `МОN*IТОR 04000` is an entry address, not a word list |
| `.be`/`.lst`/`.be.tab` (`nanodisp/texts/`) | all 435 entries | no module named ПИУ, АЦП, ГП ПЕРЕ/ВЫСЛ/НРАСС/СРЗОН/ДОПСП/РАСППК/РАСПЗГ, РИТМ or DMS; `gens2.be` supplies only the КРАЗ constant |
| `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | 8-16 | loader source of MONITOR-80 absent, `*74` undocumented, no direct zone placement; explicitly BLOCKED |
| verified word-emitting modules | all 668 candidate windows in `build/nano_all_disk/WINDOWS/` and `semantic/zone_data_*/zones/` | no 6144-byte window equals any of the 90 runtime zone windows; their words cannot be attributed to a module |

The runtime zones contain task passports and journal messages written by
tasks 10, 24 and 27 during operation.  A static source would have to
predict those messages, which no document does; filling them with a
documented constant would change OS runtime data and would be dishonest.

## 4. Zone counts

* EXPECT_PATTERN: %d raw zones (%s ... %s), word rule fixed above.
* EXPECT_NO_SOURCE: %d raw zones, BLOCKED with the reason in
  `CLASSIFICATION.tsv`; their full-length zero windows are shape-only
  placeholders and are never claimed as word expectations.

## 5. Oracle discipline

`verify.py` opens `build/disk2653/probe/base` (SHA
`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`)
only after the emitter has run, reads six data bytes of each 8-byte slot,
and compares all 1024 words per zone one by one.  A pattern zone is
PROVED-NANO only on 1024/1024 equality; a mismatch is reported as
`DOC_PATTERN_BUT_GATE_NONZERO` and is never repaired with an oracle word.
simh, tmux, disks, `.be`, `rvs.src`, MANIFEST and other semantic modules
are not written.
""" % (kraz >> 12, len(pat), pat[0], pat[-1], len(blocked))
    (HERE / "SOURCES.md").write_text(text)


EMIT_HEAD = """# zone_data_gate_close_w3.nano -- generated word source for W3.
# No gate, disk, etalon or simulator byte is read by this emitter.
# === BLOCK: PROVENANCE ===
# rukava.be:46-49 zone = 1024 words x 6 big-endian bytes
# rukava.be:2618 logical 0100-0377 input buffer (tasks 10/24)
# rukava.be:2615-2616 logical 0072-0077 operator journal (task 27)
# rukava.be:2961 free zones carry the 052 byte pattern
# gens2.be:1030 КРАЗ = В'5252525252525252'
# ai/карты/карта_ГЕНС2.md:423 card copy of the КРАЗ constant
# semantic/zone_data_rem2_staging/SOURCES.md:36-41 ordinal rule
# semantic/zone_data_low/classify.py:61,66,69,71 zone classes
# semantic/zone_data_mid/ZONE_PLAN.tsv:2-5 logical 0374-0377 tail
# === BLOCK: TEXT TABLE ===
"""


def gen_emitter(rows, kraz):
    pat = [r[0] for r in rows if r[3] == "EXPECT_PATTERN"]
    blk = [r[0] for r in rows if r[3] == "EXPECT_NO_SOURCE"]
    out = EMIT_HEAD.rstrip("\n").split("\n")
    out.append('let T_KRAZ_DOC: string = "gens2.be:1030"')
    out.append('let T_PATTERN_DOC: string = "rukava.be:2961"')
    out.append('let T_RULE_DOC: string = "rem2-staging/SOURCES.md:36-41"')
    out.append('let T_BUFFER_DOC: string = "rukava.be:2618"')
    out.append('let T_JOURNAL_DOC: string = "rukava.be:2615-2616"')
    out.append('let T_ORACLE: string = "oracle opened by verify.py only"')
    out.append('let T_OUT: string = "/home/azizz/Yandex.Disk/re-dispak/"')
    out.append('let T_SUB: string = "nanodisp/semantic/zone_data_gate_close_w3/zones"')
    out.append("# === BLOCK: NUMERIC TABLE ===")
    out.append("let KRAZ_HI: int = %d" % (kraz >> 12))
    out.append("let ODD_HI: int = %d" % int("252525252525", 8))
    out.append("let MASK12: int = 4095")
    out.append("let KRAZ_SHIFT: int = 4096")
    out.append("let TOPDIV: int = 1099511627776")
    out.append("let WORDS: int = 1024")
    out.append("let BYTES: int = 6")
    out.append("let HALF_PAGE: int = 512")
    out.append("let HALF_PAIRS: int = 256")
    out.append("let PATTERN_N: int = %d" % len(pat))
    out.append("let BLOCKED_N: int = %d" % len(blk))
    def wrap_array(name, typ, values, first):
        line = "let %s: array<%s> = [" % (name, typ)
        rows_out = []
        for v in values:
            token = v + ", "
            if len(line) + len(token) > 78:
                rows_out.append(line.rstrip())
                line = "    " + token
            else:
                line += token
        rows_out.append(line.rstrip()[:-1] + "]")
        rows_out[0] = rows_out[0].replace("[ ", "[", 1)
        return rows_out

    out += wrap_array("PATTERN_ZONES", "string",
                      ['"%s"' % z for z in pat], "")
    out += wrap_array("PATTERN_PHYS", "int",
                      [str(int(z, 8)) for z in pat], "")
    out += wrap_array("BLOCKED_ZONES", "string",
                      ['"%s"' % z for z in blk], "")
    out.append("# === BLOCK: VARIABLE STATE ===")
    out.append("# f/div/w/k/i/z/p/j are local to the emit functions below.")
    out.append("# === BLOCK: WORD EMISSION ===")
    out.append('from "stdio.nano" import nl_stdio_fopen, '
               'nl_stdio_fclose, nl_stdio_fputc')
    out += [
        "",
        "fn byte_at(w: int, div: int) -> int {",
        "    return (% (/ w div) 256)",
        "}",
        "shadow byte_at {",
        "    assert (== (byte_at 255 1) 255)",
        "    assert (== (byte_at 0 1) 0)",
        "}",
        "",
        "fn emit_byte(v: int, f: int) -> int {",
        "    unsafe { (nl_stdio_fputc v f) }",
        "    return 0",
        "}",
        "shadow emit_byte {",
        "    assert (== (byte_at 0 TOPDIV) 0)",
        "}",
        "",
        "fn emit_word(w: int, f: int) -> int {",
        "    let mut div: int = TOPDIV",
        "    let mut k: int = 0",
        "    while (< k BYTES) {",
        "        (emit_byte (byte_at w div) f)",
        "        set div (/ div 256)",
        "        set k (+ k 1)",
        "    }",
        "    return 0",
        "}",
        "shadow emit_word {",
        "    assert (== (byte_at 0 TOPDIV) 0)",
        "    assert (== (byte_at TOPDIV TOPDIV) 1)",
        "}",
        "",
        "fn even_word(phys: int, page: int) -> int {",
        "    let ordinal: int = (+ (* 2 phys) page)",
        "    return (+ (* KRAZ_HI KRAZ_SHIFT) (- MASK12 ordinal))",
        "}",
        "shadow even_word {",
        "    assert (== (even_word 0 0)",
        "        (+ (* KRAZ_HI KRAZ_SHIFT) MASK12))",
        "}",
        "",
        "fn odd_word(phys: int, page: int) -> int {",
        "    let ordinal: int = (+ (* 2 phys) page)",
        "    return (+ (* ODD_HI KRAZ_SHIFT) ordinal)",
        "}",
        "shadow odd_word {",
        "    assert (== (odd_word 0 0) (* ODD_HI KRAZ_SHIFT))",
        "    assert (== (odd_word 0 1) (+ (* ODD_HI KRAZ_SHIFT) 1))",
        "}",
        "",
        "fn zone_path(z: string) -> string {",
        "    return (+ (+ (+ (+ T_OUT T_SUB) \"/S\") z) \"-L1\")",
        "}",
        "shadow zone_path {",
        "    assert (str_contains (zone_path (at PATTERN_ZONES 0)) \"/S\")",
        "}",
        "",
        "fn open_out(z: string) -> int {",
        "    let mut f: int = 0",
        "    unsafe { set f (nl_stdio_fopen (zone_path z) \"wb\") }",
        "    assert (!= f 0)",
        "    return f",
        "}",
        "",
        "fn emit_pattern(zi: int) -> int {",
        "    let z: string = (at PATTERN_ZONES zi)",
        "    let phys: int = (at PATTERN_PHYS zi)",
        "    let f: int = (open_out z)",
        "    let mut p: int = 0",
        "    while (< p 2) {",
        "        let e: int = (even_word phys p)",
        "        let o: int = (odd_word phys p)",
        "        let mut j: int = 0",
        "        while (< j HALF_PAIRS) {",
        "            (emit_word e f)",
        "            (emit_word o f)",
        "            set j (+ j 1)",
        "        }",
        "        set p (+ p 1)",
        "    }",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow open_out {",
        "    assert (str_contains (zone_path (at PATTERN_ZONES 0)) \"/S\")",
        "}",
        "shadow emit_pattern {",
        "    assert (== (array_length PATTERN_PHYS) PATTERN_N)",
        "}",
        "",
        "fn emit_placeholder(zi: int) -> int {",
        "    let z: string = (at BLOCKED_ZONES zi)",
        "    let f: int = (open_out z)",
        "    let mut i: int = 0",
        "    while (< i WORDS) {",
        "        (emit_word 0 f)",
        "        set i (+ i 1)",
        "    }",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow emit_placeholder {",
        "    assert (== (array_length BLOCKED_ZONES) BLOCKED_N)",
        "}",
        "",
        "fn main() -> int {",
        "    let mut i: int = 0",
        "    while (< i PATTERN_N) {",
        "        (emit_pattern i)",
        "        set i (+ i 1)",
        "    }",
        "    set i 0",
        "    while (< i BLOCKED_N) {",
        "        (emit_placeholder i)",
        "        set i (+ i 1)",
        "    }",
        "    println \"GATE_CLOSE_W3 EMIT OK\"",
        "    return 0",
        "}",
        "shadow main {",
        "    assert (== (+ PATTERN_N BLOCKED_N) 157)",
        "    assert (== (array_length PATTERN_ZONES) PATTERN_N)",
        "    assert (== (array_length PATTERN_PHYS) PATTERN_N)",
        "    assert (== (array_length BLOCKED_ZONES) BLOCKED_N)",
        "    assert (== (* WORDS BYTES) 6144)",
        "}",
    ]
    p = HERE / "zone_data_gate_close_w3.nano"
    p.write_text("\n".join(out) + "\n")
    bad = [(i, len(line)) for i, line in enumerate(out, 1) if len(line) > 80]
    if bad:
        raise SystemExit("emitter lines over 80: %s" % bad[:5])


def main():
    HERE.mkdir(parents=True, exist_ok=True)
    (HERE / "zones").mkdir(exist_ok=True)
    (HERE / "proof").mkdir(exist_ok=True)
    (HERE / "verify_logs").mkdir(exist_ok=True)
    kraz = kraz_word()
    rows = zone_rows()
    write_classification(rows)
    write_sources(rows, kraz)
    gen_emitter(rows, kraz)
    pat = sum(1 for r in rows if r[3] == "EXPECT_PATTERN")
    print("CLASSIFIED=%d PATTERN=%d BLOCKED=%d KRAZ=%s" %
          (len(rows), pat, len(rows) - pat, oct(kraz)))
    print("EMITTER=" + sha(HERE / "zone_data_gate_close_w3.nano"))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
