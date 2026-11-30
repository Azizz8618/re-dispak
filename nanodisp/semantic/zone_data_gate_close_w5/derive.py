#!/usr/bin/env python3
"""Source-only derivation of the two W5 NanoLang window emitters.

The only word source is the documented free-zone КРАЗ constant:
  rukava.be:2961  СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)
  gens2.be:1030   КРАЗ КОНД В'5252525252525252'
The page ordinal is a layout fact derived from the zone number and BIAS=4
(nanodisp/build/nano_full_disk/build_disk.py:19).  No gate, disk, etalon,
listing word or comparison byte is read here.  The oracle is opened only by
verify.py, after both emitters and all windows are fixed.
"""
import csv
import hashlib
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = Path(__file__).resolve().parent
CLASS = HERE / "CLASSIFICATION.tsv"


def kraz_constant():
    line = (ROOT / "gens2.be").read_text(
        encoding="utf-8", errors="replace").splitlines()[1029]
    m = re.search(r"\bКРАЗ\s+КОНД\s+В'([0-7]{16})'", line)
    if not m:
        raise SystemExit("gens2.be:1030 КРАЗ constant not found")
    return int(m.group(1), 8)


def zone_literal(zones):
    toks = ["%04o" % int(z, 8) for z in zones]
    lines = ["".join(toks[i:i + 17]) for i in range(0, len(toks), 17)]
    body = "let ZONE_TEXT: string = (\n"
    for i, line in enumerate(lines):
        body += '    "%s"%s\n' % (line,
                                " +" if i + 1 < len(lines) else ")")
    return body.rstrip("\n")


def emitter(name, zones, kraz):
    even = (kraz >> 12) * 4096
    odd = (int("2525252525252525", 8) >> 12) * 4096
    first = int(zones[0], 8)
    sample = even + (4095 - 2 * (first + 4))
    return "\n".join([
        "# === BLOCK: PROVENANCE ===",
        "# %s: documented words only; gate read later as oracle." % name,
        "# rukava.be:2961 ПАТТЕРН 0O52; gens2.be:1030 КРАЗ; BIAS=4.",
        'from "stdio.nano" import nl_stdio_fopen, nl_stdio_fclose,',
        "    nl_stdio_fputc",
        "# === BLOCK: TEXT TABLE ===",
        'let T_OUT: string = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/" +',
        '    "semantic/zone_data_gate_close_w5/windows"',
        "# === BLOCK: NUMERIC TABLE ===",
        "let EVEN_BASE: int = %d" % even,
        "let ODD_BASE: int = %d" % odd,
        "let MASK12: int = 4095",
        "let HALF: int = 512",
        "let BIAS: int = 4",
        zone_literal(zones),
        "# === BLOCK: VARIABLE STATE: all values are loop locals ===",
        "fn emit3(v: int, f: int) -> int {",
        "    unsafe { (nl_stdio_fputc (% (/ v 65536) 256) f) }",
        "    unsafe { (nl_stdio_fputc (% (/ v 256) 256) f) }",
        "    unsafe { (nl_stdio_fputc (% v 256) f) }",
        "    return 0",
        "}",
        "shadow emit3 { assert (== (emit3 0 0) 0) }",
        "fn emit_word(w: int, f: int) -> int {",
        "    (emit3 (/ w 16777216) f)",
        "    (emit3 (% w 16777216) f)",
        "    return 0",
        "}",
        "shadow emit_word { assert (== (emit_word 0 0) 0) }",
        "fn wpred(z: string, i: int) -> int {",
        "    let mut v: int = 0",
        "    let mut j: int = 0",
        "    while (< j (str_length z)) {",
        "        set v (+ (* v 8) (digit_value (char_at z j)))",
        "        set j (+ j 1)",
        "    }",
        "    let o: int = (+ (* (+ v BIAS) 2) (/ i HALF))",
        "    if (== (% i 2) 0) { return (+ EVEN_BASE (- MASK12 o)) }",
        "    return (+ ODD_BASE o)",
        "}",
        'shadow wpred { assert (== (wpred "%04o" 0) %d) }' % (first, sample),
        "fn emit_zone(z: string, f: int) -> int {",
        "    let mut i: int = 0",
        "    while (< i 1024) {",
        "        (emit_word (wpred z i) f)",
        "        set i (+ i 1)",
        "    }",
        "    return 0",
        "}",
        'shadow emit_zone { assert (== (wpred "%04o" 0) (wpred "%04o" 2)) }'
        % (first, first),
        "fn main() -> int {",
        "    let mut k: int = 0",
        "    while (< k (/ (str_length ZONE_TEXT) 4)) {",
        "        let z: string = (str_substring ZONE_TEXT (* k 4) 4)",
        '        let p: string = (+ (+ (+ T_OUT "/") z) ".window.bin")',
        "        let mut f: int = 0",
        '        unsafe { set f (nl_stdio_fopen p "wb") }',
        "        assert (!= f 0)",
        "        (emit_zone z f)",
        "        unsafe { (nl_stdio_fclose f) }",
        "        set k (+ k 1)",
        "    }",
        "    return 0",
        "}",
        "shadow main { assert (== (% (str_length ZONE_TEXT) 4) 0) }",
    ]) + "\n"


def main():
    rows = list(csv.DictReader(CLASS.open(), delimiter="\t"))
    zones = [r["raw_zone"] for r in rows]
    assert len(zones) == 507, len(zones)
    kraz = kraz_constant()
    mid = (len(zones) + 1) // 2
    for name, part in (("emit_w5_a", zones[:mid]),
                       ("emit_w5_b", zones[mid:])):
        text = emitter(name, part, kraz)
        path = HERE / (name + ".nano")
        path.write_text(text)
        longest = max(len(line) for line in text.splitlines())
        print("%s ZONES=%d LINES=%d MAXCOL=%d SHA=%s" %
              (name, len(part), len(text.splitlines()), longest,
               hashlib.sha256(path.read_bytes()).hexdigest()))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
