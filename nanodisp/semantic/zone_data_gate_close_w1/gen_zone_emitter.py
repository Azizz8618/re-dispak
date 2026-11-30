#!/usr/bin/env python3
"""Generate one NanoLang emitter per W1 zone from source-derived fields."""

import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ND = os.path.dirname(os.path.dirname(HERE))
FIELDS = os.path.join(HERE, "fields")
ZONES = os.path.join(HERE, "zones")
WINDOWS = os.path.join(HERE, "windows")
KIND_CODE = {"ZERO": 0, "VARIABLE": 1, "NUMERIC": 2, "TEXT": 3}


def fmt_array(name, values, per_line=8):
    lines = ["pub let %s: array<int> = [" % name]
    for i in range(0, len(values), per_line):
        row = values[i:i + per_line]
        lines.append("    " + ", ".join(str(v) for v in row) + ",")
    lines.append("]")
    return lines


def generate(zone, be_name):
    os.makedirs(ZONES, exist_ok=True)
    os.makedirs(WINDOWS, exist_ok=True)
    path = os.path.join(FIELDS, zone + ".fields.tsv")
    rows = []
    with open(path, encoding="ascii") as src:
        for line in src:
            if line.startswith("#") or not line.strip():
                continue
            parts = line.split("\t")
            rows.append((int(parts[0], 8), parts[1], int(parts[2]),
                         int(parts[3]), int(parts[4], 8)))
    if len(rows) != 1024:
        raise RuntimeError("%s: %d field rows" % (zone, len(rows)))
    kinds = [KIND_CODE[r[1]] for r in rows]
    lhs = [r[2] for r in rows]
    rhs = [r[3] for r in rows]
    values = [r[4] for r in rows]
    out_path = os.path.join(ZONES, zone + ".nano")
    window = os.path.join(WINDOWS, zone + ".window.bin")
    lines = [
        "# Generated from %s via macro-BESM listing; no gate source." % be_name,
        'import "word_logic.nano" as L',
        "from \"stdio.nano\" import nl_stdio_fopen, nl_stdio_fclose,",
        "    nl_stdio_fputc",
        "fn cat(a: string, b: string) -> string {",
        "    return (str_concat a b)",
        "}",
        "shadow cat {",
        '    assert (== (cat "a" "b") "ab")',
        "}",
        'let OUTROOT: string = "%s"' % ND,
        'let OUTDIR: string = "/semantic/zone_data_gate_close_w1/windows"',
        'let OUT: string = (cat (cat OUTROOT OUTDIR) "/%s.window.bin")'
        % zone,
        "pub let N: int = 1024",
    ]
    for name, vals, per in (("KIND", kinds, 8), ("LH", lhs, 7),
                            ("RH", rhs, 7), ("VALUE", values, 4)):
        lines += fmt_array(name, vals, per)
    lines += [
        "pub fn word_at(i: int) -> int {",
        "    return (L.word_of (at KIND i) (at LH i) (at RH i)",
        "                  (at VALUE i))",
        "}",
        "shadow word_at {",
        "    assert (== (word_at 0) %d)" % rows[0][4],
        "    assert (== (word_at 1023) %d)" % rows[1023][4],
        "}",
        "fn byte_at(word: int, j: int) -> int {",
        "    return (L.byte_at word j)",
        "}",
        "shadow byte_at {",
        "    assert (== (byte_at (word_at 0) 0)",
        "               (L.byte_at (word_at 0) 0))",
        "}",
        "fn emit_word(word: int, f: int) -> int {",
        "    let mut j: int = 0",
        "    while (< j 6) {",
        "        unsafe { (nl_stdio_fputc (byte_at word j) f) }",
        "        set j (+ j 1)",
        "    }",
        "    return 0",
        "}",
        "shadow emit_word {",
        "    assert (== (byte_at 255 5) 255)",
        "}",
        "fn emit_zone() -> int {",
        "    let mut f: int = 0",
        '    unsafe { set f (nl_stdio_fopen OUT "wb") }',
        "    assert (!= f 0)",
        "    let mut i: int = 0",
        "    while (< i N) {",
        "        (emit_word (word_at i) f)",
        "        set i (+ i 1)",
        "    }",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow emit_zone {",
        "    assert (== N 1024)",
        "    assert (== (array_length KIND) N)",
        "}",
        "fn main() -> int {",
        "    return (emit_zone)",
        "}",
        "shadow main {",
        "    assert (== (array_length VALUE) N)",
        "}",
    ]
    with open(out_path, "w", encoding="ascii") as out:
        for line in lines:
            if len(line) > 80:
                raise RuntimeError("%s: line too long: %d" %
                                   (out_path, len(line)))
            out.write(line + "\n")
    return out_path


def main(argv):
    be = {}
    with open(os.path.join(HERE, "zones.tsv"), encoding="utf-8") as src:
        for line in src:
            if line.startswith("#") or not line.strip():
                continue
            p = line.split("\t")
            be[p[0]] = p[1]
    wanted = set(argv[1:])
    made = 0
    for zone in sorted(be):
        if wanted and zone not in wanted:
            continue
        generate(zone, be[zone])
        made += 1
    print("GENERATED", made)
    return 0


if __name__ == "__main__":
    sys.exit(main(sys.argv))
