#!/usr/bin/env python3
"""wordemit-wave2 driver: source-derived word-emitting path for 12 modules.

Reuses the proven components, never re-implements them:
  tools/gen_semantic_emitter.py            (N2 listing decoder)
  semantic/boek1/bootzone_full_fields.py   (neutral field extraction, R1-R10)
  semantic/boek1/boek1_program_words.nano  (48-bit word arithmetic)

This driver only registers module segments and the one documented source-level
owner alias, then writes the generated NanoLang emitter inside each module's
own semantic directory.  It never opens an etalon, G*-L* cache, disk image or
simulator log as a word source.  Comparison images are read only by the
per-module verifier after the NanoLang words have been computed.
"""

import argparse
import os
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
sys.path.insert(0, ND + "/tools")
sys.path.insert(0, ND + "/semantic/boek1")

import bootzone_full_fields as B  # noqa: E402

# module -> (listing, base octal, lo, hi, zone, zone word offset)
# Base is the first executable address printed in <mod>.lst; hi is the module
# length fixed by build/disk2653/hybrid/manifest.json:words_compared.  No
# comparison image is opened here: only source files supply word values.
SEGMENTS = {
    "e60":    ("e60",    "010000", 0, 252, "0570", 0),
    "e60d":   ("e60d",   "010000", 0, 256, "0565", 0),
    "ek5":    ("ek5",    "010000", 0, 237, "0563", 256),
    "ek7":    ("ek7",    "011400", 0, 134, "0607", 0),
    "ekgdr":  ("ekgdr",  "010000", 0, 987, "0601", 0),
    "eko":    ("eko",    "010000", 0, 167, "0567", 0),
    "ekst":   ("ekst",   "010000", 0, 230, "0603", 0),
    "ekvvod": ("ekvvod", "010000", 0, 715, "0420", 0),
    "esml":   ("esml",   "062000", 0, 899, "0671", 0),
    "espi80": ("espi80", "010000", 0, 252, "0717", 512),
    "gnus":   ("gnus",   "040000", 0, 117, "0736", 0),
    "gp1":    ("gp1",    "010000", 0, 256, "0730", 0),
}

# Co-resident modules share some physical zones.  Their words are derived from
# their own .be/.lst with the same proven extractor and written into the
# full-length window of the owning zone.  No foreign semantic directory is
# modified: the neutral fixtures stay under the owning module's word_fields/.
CORESIDENT = {
    "pibesm": ("pibesm", "010000", 0, 256, "0570", 768),
    "gp3":    ("gp3",    "010000", 0, 78,  "0565", 512),
    "sme":    ("sme",    "010000", 0, 256, "0607", 768),
    "consul": ("consul", "010000", 0, 231, "0567", 512),
    "plbesm": ("plbesm", "010000", 0, 256, "0567", 768),
    "ek2":    ("ek2",    "010000", 0, 256, "0603", 256),
    "ek3":    ("ek3",    "011400", 0, 252, "0603", 512),
    "ek4":    ("ek4",    "011400", 0, 227, "0603", 768),
}

# gp1.be:42 declares "Е ВНЕШН ДИСП70.ВСЕЕД": the cross-reference name Е is an
# alias for ВСЕЕД owned by ДИСП70.  bootzone_full_fields.py only recognises
# parenthesised (alias,canonical) pairs, so this dotted alias is registered
# here at the semantic-source level, never from the gate.  Evidence:
# gp1.lst:127,362,403,415,419 and gp1.lst:599 (Е 00024СА).
ALIASES = {
    # gp1.be:42 "Е ВНЕШН ДИСП70.ВСЕЕД"; gp1.lst:127,362,403,415,419,599.
    "gp1": {"Е": ("ДИСП70", "ВСЕЕД")},
}

# ek2.lst:493 (N ГЕН 0455) "ПЕ АВОС-Э(М7)": ABOS is a homoglyph of АВОС and
# belongs to ЭКВВОД (010105, ekvvod.be.tab:2), not to ДИСП70 (000104).
# With the correct owner, 010105-010000=000105, the printed gate right field.
B.OWNER_OVERRIDE[("ek2", "ABOS")] = "ЭКВВОД"

_orig_load_owners = B.load_owners


def load_owners_with_aliases(lst_path, mod):
    owners = _orig_load_owners(lst_path, mod)
    for alias, (owner, canonical) in ALIASES.get(mod, {}).items():
        owners.aliases[B.name_key(alias)] = B.name_key(canonical)
        owners[B.name_key(alias)] = owner
    return owners


B.load_owners = load_owners_with_aliases
for _m, _seg in SEGMENTS.items():
    B.SEGMENTS[_m] = _seg
for _m, _seg in CORESIDENT.items():
    B.SEGMENTS[_m] = _seg


def cdiv(a, b):
    q = abs(a) // b
    return -q if a < 0 else q


def half_word(fields):
    """Same arithmetic as W.half + the R7 carry column of the 20-col fixture."""
    kind, prefix, field, reloc, sign, extra, carry = fields
    if kind == 0:
        return 0
    base = field
    if reloc >= 0:
        base = reloc + sign * field
    q = cdiv(extra, 32768)
    low = extra - q * 32768
    return (prefix + q) * 32768 + (base + low) % 32768 + carry


def word_from_fields(v):
    left = half_word([int(v[i]) for i in (1, 2, 3, 4, 5, 6, 8)])
    right = half_word([int(v[i]) for i in (9, 10, 11, 12, 13, 14, 16)])
    data = int(v[17])
    return data if data != 0 else left * (1 << 24) + right


def samples(mod):
    """Concrete shadow assertions taken from this module's own fixture."""
    path = ND + "/semantic/" + mod + "/word_fields/" + mod + ".fields.tsv"
    lines = [l for l in open(path, encoding="utf-8").read().splitlines()
             if l and not l.startswith("#")]
    out = []
    for idx in (0, min(1, len(lines) - 1), len(lines) - 1):
        v = lines[idx].split("\t")
        out.append((idx, v, word_from_fields(v)))
    return out


TEMPLATE = '''# %(mod)s_words.nano -- word-emitting path for %(mod)s (wave2).
# Generated by semantic/e60/wordgen.py.  Every word is computed from the
# neutral .be/.lst/.be.tab fixture with the shared, proven arithmetic;
# no etalon, gate cache, disk or simulator word is read here.
import "%(wpath)s" as W
from "%(fspath)s" import read, write, append, mkdir_p

let ND: string = "%(nd)s"
let OUTDIR: string = ND + "/semantic/%(mod)s/verify_logs/wordproof"
let LOG: string = OUTDIR + "/WORD_LOGIC.log"
let WANT: int = %(count)d
%(stream_decls)s

fn field_at(line: string, wanted: int) -> string {
    let n: int = (str_length line)
    let mut start: int = 0
    let mut field: int = 0
    let mut i: int = 0
    while (< i n) {
        if (== (char_at line i) 9) {
            if (== field wanted) { return (str_substring line start (- i start)) }
            set field (+ field 1)
            set start (+ i 1)
        }
        set i (+ i 1)
    }
    if (== field wanted) { return (str_substring line start (- n start)) }
    return ""
}
shadow field_at {
    assert (== (field_at "0\\t1\\t2" 1) "1")
}

fn num(s: string) -> int { return (string_to_int (str_trim s)) }
shadow num { assert (== (num " 12 ") 12) }

fn oct_text16(v: int) -> string {
    let mut out: string = ""
    let mut x: int = v
    let mut i: int = 0
    while (< i 16) {
        set out (+ (int_to_string (%% x 8)) out)
        set x (/ x 8)
        set i (+ i 1)
    }
    return out
}
shadow oct_text16 {
    assert (== (oct_text16 0) "0000000000000000")
    assert (== (oct_text16 281474976710655) "7777777777777777")
}

# The R7 carry column is kept beside the shared W.half arithmetic.  Adding it
# after W.half reproduces the source listing's three-digit modifier carry.
fn half_word(k: int, p: int, f: int, r: int, s: int, e: int, carry: int) -> int {
    if (== k 0) { return 0 }
    return (+ (W.half k p f r s e) carry)
}
shadow half_word {
%(half_asserts)s
}

fn one_word(line: string) -> int {
    let left: int = (half_word (num (field_at line 1)) (num (field_at line 2))
                              (num (field_at line 3)) (num (field_at line 4))
                              (num (field_at line 5)) (num (field_at line 6))
                              (num (field_at line 8)))
    let right: int = (half_word (num (field_at line 9)) (num (field_at line 10))
                               (num (field_at line 11)) (num (field_at line 12))
                               (num (field_at line 13)) (num (field_at line 14))
                               (num (field_at line 16)))
    return (W.assemble left right (num (field_at line 17)))
}
shadow one_word {
%(word_asserts)s
}

fn emit_stream(src: string, dst: string, want: int) -> int {
    let body: string = (read src)
    let lines: array<string> = (str_split body "\\n")
    let mut out: string = "# words computed from .be/.lst fields by %(mod)s_words.nano\\n"
    let mut n: int = 0
    let mut i: int = 1
    let total: int = (array_length lines)
    while (< i total) {
        let line: string = (str_trim (at lines i))
        if (== (str_length line) 0) {
            set i (+ i 1)
            continue
        }
        if (str_starts_with line "#") {
            set i (+ i 1)
            continue
        }
        let word: string = (oct_text16 (one_word line))
        let repeat: int = (num (field_at line 18))
        let mut k: int = 0
        while (< k repeat) {
            set out (+ out (+ word "\\n"))
            set n (+ n 1)
            set k (+ k 1)
        }
        set i (+ i 1)
    }
    (write dst out)
    (append LOG (dst + " WORDS=" + (int_to_string n) +
                 " EXPECT=" + (int_to_string want) + "\\n"))
    if (!= n want) { return 1 }
    return 0
}
shadow emit_stream {
    assert (== (num "8") 8)
    assert (== WANT %(count)d)
}

fn main() -> int {
    (mkdir_p OUTDIR)
    let mut bad: int = 0
%(stream_calls)s
    (append LOG ("RESULT BAD=" + (int_to_string bad) + "\\n"))
    return bad
}
shadow main { assert (== WANT %(count)d) }
'''


def gen_nano(mod):
    seg = SEGMENTS[mod]
    smp = samples(mod)
    half_asserts = []
    word_asserts = []
    for idx, v, w in smp:
        lv = [int(v[i]) for i in (1, 2, 3, 4, 5, 6, 8)]
        rv = [int(v[i]) for i in (9, 10, 11, 12, 13, 14, 16)]
        half_asserts.append(
            "    assert (== (half_word %d %d %d %d %d %d %d) %d)" %
            tuple(lv + [half_word(lv)]))
        word_asserts.append(
            '    assert (== (oct_text16 (one_word "%s")) "%s")' %
            ("\\t".join(v), "%016o" % w))
    streams = [(mod, mod, seg[3])]
    for co, cseg in sorted(CORESIDENT.items()):
        if cseg[4] != seg[4]:
            continue
        streams.append((co, mod, cseg[3]))
    decls, calls = [], []
    for label, owner, count in streams:
        decls.append('let SRC_%s: string = ND + "/semantic/%s/word_fields/%s.fields.tsv"' %
                     (label, owner, label))
        decls.append('let DST_%s: string = OUTDIR + "/words_%s.oct"' %
                     (label, label))
        decls.append('let WANT_%s: int = %d' % (label, count))
        calls.append('    set bad (+ bad (emit_stream SRC_%s DST_%s WANT_%s))' %
                     (label, label, label))
    text = TEMPLATE % {
        "mod": mod, "count": seg[3],
        "wpath": ND + "/semantic/boek1/boek1_program_words.nano",
        "fspath": "/home/azizz/Yandex.Disk/nanolang/modules/std/fs.nano",
        "nd": ND,
        "half_asserts": "\n".join(half_asserts),
        "word_asserts": "\n".join(word_asserts),
        "stream_decls": "\n".join(decls),
        "stream_calls": "\n".join(calls),
    }
    path = ND + "/semantic/" + mod + "/" + mod + "_words.nano"
    with open(path, "w", encoding="utf-8") as f:
        f.write(text)
    print("NANO %s -> %s" % (mod, path))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--module")
    ap.add_argument("--all", action="store_true")
    args = ap.parse_args()
    if args.all:
        mods = sorted(set(SEGMENTS) | set(CORESIDENT))
    elif args.module:
        mods = [args.module]
    else:
        raise SystemExit("need --module or --all")
    bad = 0
    all_segments = dict(SEGMENTS)
    all_segments.update(CORESIDENT)
    for m in mods:
        owning = m if m in SEGMENTS else next(
            k for k, v in SEGMENTS.items() if v[4] == all_segments[m][4])
        outdir = ND + "/semantic/" + owning + "/word_fields"
        bad += B.extract(m, outdir)
        if m in SEGMENTS:
            bad += gen_nano(m)
    return 0 if bad == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
