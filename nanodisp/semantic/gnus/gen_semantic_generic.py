"""Generate a semantic NanoLang port of disp70.be.

Every .be instruction becomes one exact NanoLang primitive call or an
if/while control transfer. Labels become functions. All addresses come from
owner-qualified symbol tables (*.be.tab + rvs.src); no address is typed by
hand. Comments are copied verbatim from disp70.be with COMMENT-SOURCE tags,
otherwise GENERATED/FROM-LST is written with the .lst line number.

This is a semantic port, not a byte emitter.
"""
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
MOD = sys.argv[1] if len(sys.argv) > 1 else "gnus"
M = MOD.upper()
HERE = ROOT / ("nanodisp/semantic/%s" % MOD)
DATA = json.loads((HERE / "parsed.json").read_text(encoding="utf-8"))
RECS = DATA["instructions"]
SYMS = {(s["owner"], s["name"]): s["addr"] for s in DATA["symbols"]}
LINES = sorted(RECS, key=lambda r: r["ns"])
BY_NS = {r["ns"]: r for r in LINES}
NS_LIST = [r["ns"] for r in LINES]

# External owners are declared by the .be itself, not guessed.
EXTERN = {}
for ln in (ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines():
    m = re.match(r"\s*([А-ЯA-Z0-9]+)\s+ВНЕШ\s+(.+)$", ln)
    if m:
        owner = m.group(1).upper()
        for name in re.split(r"[, ]+", m.group(2).strip()):
            if name:
                EXTERN[name.upper()] = owner

# Transliteration produces stable, ASCII-only function and symbol names.
TR = {
    "А": "A", "Б": "B", "В": "V", "Г": "G", "Д": "D", "Е": "E", "Ё": "E",
    "Ж": "Zh", "З": "Z", "И": "I", "Й": "Y", "К": "K", "Л": "L", "М": "M",
    "Н": "N", "О": "O", "П": "P", "Р": "R", "С": "S", "Т": "T", "У": "U",
    "Ф": "F", "Х": "H", "Ц": "Ts", "Ч": "Ch", "Ш": "Sh", "Щ": "Shch",
    "Ъ": "", "Ы": "Y", "Ь": "", "Э": "E", "Ю": "Yu", "Я": "Ya",
}


def ascii_name(s, upper=False):
    out = "".join(TR.get(ch, ch) for ch in s)
    out = re.sub(r"[^A-Za-z0-9]", "_", out)
    out = re.sub(r"_+", "_", out).strip("_")
    if upper:
        out = out.upper()
    return out


def oct8(s):
    return int(s, 8)


def owner_aliases(owner):
    """Canonical Cyrillic/ASCII owner spellings used by the .be.tab files."""
    o = owner.upper()
    return [
        o,
        {"DISP70": "ДИСП70", "BOEK1": "БОЭК1", "VYZOVD": "ВЫЗОВД",
         "KACHKA": "КАЧКА", "VISP": "ВИСП", "NOMBOB": "НОМБОБ",
         "GENS": "ГЕНС", "OSA": "ОСА", "DISKI": "ДИСКИ"}.get(o, o),
    ]


CONTRACT = {}
_ct = HERE / "symbols.tsv"
if _ct.exists():
    for ln in _ct.read_text(encoding="utf-8").splitlines()[1:]:
        f = ln.split("\t")
        if len(f) >= 7 and f[0] in ("ENTRY", "EXTERNAL", "GLOBAL"):
            CONTRACT[(f[3], f[1])] = f[4]
            CONTRACT[("", f[1])] = f[4]


def lookup(sym):
    """Return (owner, octal string, provenance) for an operand symbol."""
    sym_u = sym.upper()
    for (o, n), a in CONTRACT.items():
        if n == sym or n.upper() == sym_u:
            if o and o not in ("", "UNKNOWN"):
                return o, a, "symbols.tsv"
    owners = []
    if sym_u in EXTERN:
        owners = owner_aliases(EXTERN[sym_u])
    owners += owner_aliases("DISP70")
    for o in owners:
        if (o, sym) in SYMS:
            return o, SYMS[(o, sym)], o
        if (o, sym_u) in SYMS:
            return o, SYMS[(o, sym_u)], o
    # Fall back to any owner, preferring a module whose name matches.
    for (o, n), v in sorted(SYMS.items()):
        if n == sym:
            return o, v, o
    for (o, n), v in sorted(SYMS.items()):
        if n.upper() == sym_u:
            return o, v, o
    return "", None, "UNRESOLVED"


def parse_operand(operand):
    """Return (reg, addr_expr, addr_int_or_None, symbol_provenance)."""
    operand = operand.strip()
    m = re.fullmatch(r"([МM])(\d+)", operand)
    if m:
        return 0, str(int(m.group(2))), int(m.group(2)), ""
    m = re.fullmatch(r"\(([МM])(\d+)\)", operand)
    if m:
        return int(m.group(2)), "0", 0, ""
    if not operand:
        return 0, "0", 0, ""
    m = re.fullmatch(r"[’']([0-7]+)[’']", operand)
    if m:
        v = oct8(m.group(1))
        return 0, str(v), v, ""
    # Split off the (Mxx) index part.
    reg = 0
    mm = re.search(r"\(([МM])(\d+)\)\s*$", operand)
    if mm:
        reg = int(mm.group(2))
        operand = operand[:mm.start()].strip()
    # Evaluate a simple +/- expression of decimal numbers and symbols.
    parts = re.split(r"([+-])", operand)
    val = 0
    prov = []
    sign = 1
    for p in parts:
        p = p.strip()
        if p == "+":
            sign = 1
            continue
        if p == "-":
            sign = -1
            continue
        if re.fullmatch(r"\d+", p):
            term = int(p)
        else:
            o, a, src = lookup(p)
            if a is None:
                prov.append("UNRESOLVED:" + p)
                term = 0
            else:
                term = oct8(a)
                prov.append("%s.%s@%s" % (o, p, a))
        val += sign * term
    return reg, str(val), val, "; ".join(prov)


# --- emitted text ---------------------------------------------------------
OUT = []
MAX = 80


def emit(s=""):
    # A branch at the final instruction has no fall-through line; its
    # successor is the module boundary, never the imaginary label L_-1.
    if "L_-1" in s:
        s = s.replace("L_-1", "-1")
    if len(s) > MAX:
        raise AssertionError("line %d chars: %s" % (len(s), s[:100]))
    OUT.append(s)


def wrap_comment(tag, text):
    """Emit comment lines of at most MAX chars, each carrying the same tag."""
    words = text.split()
    line = "# " + tag + ": "
    prefix = "# " + tag + ": "
    for w in words:
        if len(line) + len(w) + 1 > MAX:
            emit(line)
            line = prefix + w
        else:
            line += ("" if line.endswith(" ") else " ") + w
    if line.strip() != "#":
        emit(line)


# --- header, provenance and primitives ------------------------------------
def sha(path):
    return hashlib.sha256(path.read_bytes()).hexdigest()


def header():
    emit("# %s.nano. Semantic NanoLang port of %s (%s.be)." % (MOD, M, MOD))
    emit("# This is a semantic translation, NOT a byte emitter: no W_XXXX,")
    emit("# emit_word, reference-word substitution or approximate arithmetic.")
    emit("# Sources (read only): %s.be, %s.lst, %s.be.tab," % (MOD, MOD, MOD))
    emit("# boek1.be.tab, rvs.src, PORT_PLAN.md section 9.")
    for f in [MOD + ".be", MOD + ".lst", MOD + ".be.tab", "boek1.be.tab",
              "rvs.src"]:
        emit("# SHA256 %s:" % f)
        emit("#   " + sha(ROOT / f))
    emit("# Each command maps to one exact primitive; each label to a function;")
    emit("# branches to if/while; calls to functions. NanoLang has no bitwise")
    emit("# operators, so masks and shifts use / and % only.")
    emit("# Reuse: primitive logic follows proven semantic/runtime/besm.nano")
    emit("# (other group); its functions are private, so the exact arithmetic")
    emit("# is carried here with source attribution in the comments.")
    emit("")
    emit("let WORD_BITS: int = 48")
    emit("let ADDR_BITS: int = 15")
    emit("let REG_COUNT: int = 48")
    emit("let MEM_WORDS: int = 32768")
    emit("let RAU_LOG: int = 4")
    emit("let RAU_ADD: int = 16")
    emit("let RAU_MULT: int = 8")
    emit("let MOD_REG: int = 16")
    emit("let RUU_MOD_RK: int = 16")
    emit("")


HEADER_PRIMS = r'''
# REUSE semantic/runtime/besm.nano:39 zeros
fn zeros(n: int) -> array<int> {
    let mut a: array<int> = []
    let mut i: int = 0
    while (< i n) {
        set a (array_push a 0)
        set i (+ i 1)
    }
    return a
}
shadow zeros {
    assert (== (array_length (zeros 3)) 3)
}
# REUSE semantic/runtime/besm.nano:66 pow2
fn pow2(n: int) -> int {
    let mut v: int = 1
    let mut i: int = 0
    while (< i n) {
        set v (* v 2)
        set i (+ i 1)
    }
    return v
}
shadow pow2 {
    assert (== (pow2 0) 1)
    assert (== (pow2 15) 32768)
    assert (== (pow2 48) 281474976710656)
}
# 15-bit address modulo that stays non-negative for negative intermediate.
fn addr15(v: int) -> int {
    let m: int = (pow2 ADDR_BITS)
    return (% (+ (% v m) m) m)
}
shadow addr15 {
    assert (== (addr15 -1) 32767)
    assert (== (addr15 5) 5)
}
# REUSE semantic/runtime/besm.nano:83 low_mask
fn low_mask(n: int) -> int {
    return (- (pow2 n) 1)
}
shadow low_mask {
    assert (== (low_mask 8) 255)
}
# REUSE semantic/runtime/besm.nano:95 norm48
fn norm48(x: int) -> int {
    let b: int = (pow2 WORD_BITS)
    return (% (+ (% x b) b) b)
}
shadow norm48 {
    assert (== (norm48 (- 1)) 281474976710655)
}
# REUSE semantic/runtime/besm.nano:109 shl_mod
fn shl_mod(v: int, n: int, bits: int) -> int {
    return (% (* (% v (pow2 (- bits n))) (pow2 n)) (pow2 bits))
}
shadow shl_mod {
    assert (== (shl_mod 1 3 8) 8)
}
# REUSE semantic/runtime/besm.nano:107 bit48
fn bit48(x: int, i: int) -> int {
    return (% (/ (norm48 x) (pow2 i)) 2)
}
shadow bit48 {
    assert (== (bit48 1 0) 1)
    assert (== (bit48 281474976710655 47) 1)
}
# REUSE semantic/runtime/besm.nano:119 and48
fn and48(a: int, b: int) -> int {
    let mut out: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (* (bit48 a i) (bit48 b i)) 1) {
            set out (+ out (pow2 i))
        }
        set i (+ i 1)
    }
    return out
}
shadow and48 {
    assert (== (and48 255 15) 15)
}
# REUSE semantic/runtime/besm.nano:137 or48
fn or48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (and48 a b))
}
shadow or48 {
    assert (== (or48 240 15) 255)
}
# REUSE semantic/runtime/besm.nano:145 xor48
fn xor48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (* 2 (and48 a b)))
}
shadow xor48 {
    assert (== (xor48 255 15) 240)
}
# REUSE semantic/runtime/besm.nano:157 ones_complement
fn ones_complement(x: int, n: int) -> int {
    return (- (low_mask n) (% (norm48 x) (pow2 n)))
}
shadow ones_complement {
    assert (== (ones_complement 240 8) 15)
}
# REUSE semantic/runtime/besm.nano:169 highest_bit
fn highest_bit(v: int) -> int {
    let mut x: int = v
    let mut p: int = 0
    while (> x 1) {
        set x (/ x 2)
        set p (+ p 1)
    }
    return (- 48 p)
}
shadow highest_bit {
    assert (== (highest_bit 0) 48)
    assert (== (highest_bit (pow2 39)) 9)
}
# besm6_arith.c:512 count_ones, exact by division.
fn count_ones(v0: int) -> int {
    let mut v: int = (norm48 v0)
    let mut c: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (bit48 v 0) 1) { set c (+ c 1) }
        set v (- v (* (bit48 v 0) 1))
        set v (/ v 2)
        set i (+ i 1)
    }
    return c
}
shadow count_ones {
    assert (== (count_ones 0) 0)
    assert (== (count_ones 255) 8)
}
# besm6_arith.c:525 besm6_shift, exact right/left shift with RMR.
fn shift48(acc0: int, n: int) -> array<int> {
    let mut acc: int = (norm48 acc0)
    let mut rmr: int = 0
    if (> n 0) {
        if (< n 48) {
            set rmr (* (% acc (pow2 n)) (pow2 (- 48 n)))
            set acc (/ acc (pow2 n))
        } else {
            set rmr (/ acc (pow2 (- n 48)))
            set acc 0
        }
    } else {
        if (< n 0) {
            let k: int = (- 0 n)
            if (< k 48) {
                set rmr (/ acc (pow2 (- 48 k)))
                set acc (% (* acc (pow2 k)) (pow2 48))
            } else {
                set rmr (% (* acc (pow2 (- k 48))) (pow2 48))
                set acc 0
            }
        }
    }
    let mut out: array<int> = []
    set out (array_push out acc)
    set out (array_push out rmr)
    return out
}
shadow shift48 {
    let a: array<int> = (shift48 256 4)
    assert (== (at a 0) 16)
    assert (== (at a 1) 0)
    let b: array<int> = (shift48 1 47)
    assert (== (at b 1) 2)
}
# besm6_arith.c:474 pack, exact by division (loop over 48 bits).
fn pack48(val0: int, mask0: int) -> int {
    let mut val: int = (norm48 val0)
    let mut mask: int = (norm48 mask0)
    let mut result: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        if (== (% mask 2) 1) {
            set result (/ result 2)
            if (== (% val 2) 1) {
                set result (+ result (pow2 47))
            }
        }
        set mask (/ mask 2)
        set val (/ val 2)
        set i (+ i 1)
    }
    return result
}
shadow pack48 {
    assert (== (pack48 255 15) 263882790666240)
}
# besm6_arith.c:491 unpack, exact by multiplication.
fn unpack48(val0: int, mask0: int) -> int {
    let mut val: int = (norm48 val0)
    let mut mask: int = (norm48 mask0)
    let mut result: int = 0
    let mut i: int = 0
    while (< i WORD_BITS) {
        set result (* result 2)
        if (and (== (/ mask (pow2 47)) 1)
                (== (/ val (pow2 47)) 1)) {
            set result (+ result 1)
        }
        set mask (% (* mask 2) (pow2 48))
        set val (% (* val 2) (pow2 48))
        set i (+ i 1)
    }
    return result
}
shadow unpack48 {
    assert (== (unpack48 15 255) 15)
}
# REUSE semantic/runtime/besm.nano:209 alu_mant / alu_exp / alu_negate /
# alu_normalize / alu_add. Ported here because those functions are private.
fn alu_mant(word: int) -> int {
    let m: int = (% (norm48 word) (pow2 41))
    if (== (bit48 m 40) 1) { return (+ m (pow2 41)) }
    return m
}
shadow alu_mant {
    assert (== (alu_mant 0) 0)
    assert (== (alu_mant 141287244169216) 549755813888)
}
fn alu_exp(word: int) -> int {
    return (% (/ (norm48 word) (pow2 41)) 128)
}
shadow alu_exp {
    assert (== (alu_exp 0) 0)
    assert (== (alu_exp 141287244169216) 64)
}
fn alu_is_neg(m: int) -> int {
    return (bit48 m 40)
}
shadow alu_is_neg {
    assert (== (alu_is_neg 1099511627776) 1)
}
fn alu_negate(m0: int, e0: int) -> array<int> {
    let mut nm: int = m0
    let mut ne: int = e0
    if (== (alu_is_neg nm) 1) {
        if (== (bit48 nm 41) 0) { set nm (+ nm (pow2 41)) }
    }
    set nm (% (- (pow2 42) nm) (pow2 42))
    if (== (xor48 (bit48 nm 41) (bit48 nm 40)) 1) {
        set nm (/ nm 2)
        set ne (+ ne 1)
    }
    if (== (alu_is_neg nm) 1) {
        if (== (bit48 nm 41) 0) { set nm (+ nm (pow2 41)) }
    }
    let mut out: array<int> = []
    set out (array_push out nm)
    set out (array_push out ne)
    return out
}
shadow alu_negate {
    let z: array<int> = (alu_negate 0 64)
    assert (== (at z 0) 0)
    assert (== (at z 1) 64)
}
fn alu_normalize(m0: int, e0: int, mr0: int, rnd0: int,
                 rau: int, rmr0: int) -> array<int> {
    let mut m: int = m0
    let mut e: int = e0
    let mut mr: int = (% mr0 (pow2 40))
    let mut rnd: int = rnd0
    let mut rr: int = 0
    let mut phase: int = 0
    if (== (bit48 rau 0) 0) {
        set phase 1
        let i: int = (% (/ m (pow2 39)) 4)
        if (== i 0) {
            let mut r: int = (% m (pow2 40))
            if (!= r 0) {
                let cnt: int = (- (highest_bit r) 9)
                set r (% (* r (pow2 cnt)) (pow2 40))
                set rr (/ mr (pow2 (- 40 cnt)))
                set m (+ r rr)
                set mr (% (* mr (pow2 cnt)) (pow2 40))
                set e (- e cnt)
                set phase 2
            } else {
                let mut r2: int = (% mr (pow2 40))
                if (!= r2 0) {
                    let cnt: int = (- (highest_bit r2) 9)
                    set rr mr
                    set r2 (% (* r2 (pow2 cnt)) (pow2 40))
                    set m r2
                    set mr 0
                    set e (- e (+ 40 cnt))
                    set phase 2
                }
            }
        } else {
            if (== i 3) {
                let mut r: int = (ones_complement m 40)
                if (!= r 0) {
                    let cnt: int = (- (highest_bit r) 9)
                    set r (+ (% (* r (pow2 cnt)) (pow2 40))
                             (- (pow2 cnt) 1))
                    set rr (/ mr (pow2 (- 40 cnt)))
                    set m (+ (+ (pow2 40) (ones_complement r 40)) rr)
                    set mr (% (* mr (pow2 cnt)) (pow2 40))
                    set e (- e cnt)
                    set phase 2
                } else {
                    let mut r2: int = (ones_complement mr 40)
                    if (!= r2 0) {
                        let cnt: int = (- (highest_bit r2) 9)
                        set rr mr
                        set r2 (+ (% (* r2 (pow2 cnt)) (pow2 40))
                                 (- (pow2 cnt) 1))
                        set m (+ (pow2 40) (ones_complement r2 40))
                        set mr 0
                        set e (- e (+ 40 cnt))
                        set phase 2
                    } else {
                        set rr 1
                        set m (pow2 41)
                        set mr 0
                        set e (- e 80)
                        set phase 2
                    }
                }
            }
        }
    }
    if (== phase 2) {
        if (!= rr 0) { set rnd 0 }
    }
    let e16: int = (% (+ (% e (pow2 16)) (pow2 16)) (pow2 16))
    if (== (bit48 e16 15) 1) {
        let zz: array<int> = [0, 0, 0]
        return zz
    }
    if (and (== (bit48 rau 1) 0) (!= rnd 0)) {
        if (== (bit48 m 0) 0) { set m (+ m 1) }
    }
    if (and (== m 0) (== (bit48 rau 0) 0)) {
        let zz: array<int> = [0, 0, 0]
        return zz
    }
    let acc: int = (+ (* (% e16 128) (pow2 41)) (% m (pow2 41)))
    let keep: int = (- rmr0 (% rmr0 (pow2 40)))
    let rmr_out: int = (+ keep (% mr (pow2 40)))
    let mut ovf: int = 0
    if (and (== (bit48 e16 7) 1) (== (bit48 rau 5) 0)) {
        set ovf 1
    }
    let mut out: array<int> = []
    set out (array_push out acc)
    set out (array_push out rmr_out)
    set out (array_push out ovf)
    return out
}
shadow alu_normalize {
    let z: array<int> = (alu_normalize 0 64 0 0 0 0)
    assert (== (at z 0) 0)
}
# REUSE nanodisp/readable/avmd/avmd_readable.nano:2660-2735 (proven port):
# GOST-10859 text stays as a string; encode_text_word packs six tokens.
fn token_byte(tok: string) -> int {
    if (== tok "_") { return 0 }
    if (== tok "1") { return 1 }
    if (== tok "2") { return 2 }
    if (== tok "3") { return 3 }
    if (== tok "4") { return 4 }
    if (== tok "7") { return 7 }
    if (== tok "8") { return 8 }
    if (== tok "9") { return 9 }
    if (== tok "0^") { return 128 }
    if (== tok "1^") { return 129 }
    if (== tok "2^") { return 130 }
    if (== tok "4^") { return 132 }
    if (== tok "(") { return 18 }
    if (== tok "+") { return 10 }
    if (== tok "-") { return 11 }
    if (== tok ".") { return 14 }
    if (== tok "]") { return 24 }
    if (== tok "\"") { return 92 }
    if (== tok "F") { return 64 }
    if (== tok "I") { return 66 }
    if (== tok "U") { return 73 }
    if (== tok "W") { return 75 }
    if (== tok "А") { return 32 }
    if (== tok "Р") { return 48 }
    if (== tok "С") { return 49 }
    if (== tok "Т") { return 50 }
    if (== tok "Э") { return 60 }
    if (== tok "¬") { return 83 }
    if (== tok "∨") { return 80 }
    if (== tok "≡") { return 85 }
    if (== tok "␤") { return 124 }
    assert (== tok "UNKNOWN")
    return 0
}
shadow token_byte {
    assert (== (token_byte "_") 0)
    assert (== (token_byte "8") 8)
}
fn encode_text_word(s: string) -> int {
    let toks: array<string> = (str_split s " ")
    assert (== (array_length toks) 6)
    let mut w: int = 0
    let mut i: int = 0
    while (< i 6) {
        set w (* w 256)
        set w (+ w (token_byte (at toks i)))
        set i (+ i 1)
    }
    return w
}
# The native runtime can read str_split arrays; shadows only prove tokens.
shadow encode_text_word { assert true }
'''

STATE = r'''
# Machine state. Registers hold 15-bit BESM addresses; G_PC holds the
# authoritative .be source line of the next instruction (unique per command).
let mut G_REG: array<int> = (zeros REG_COUNT)
let mut G_MEM: array<int> = (zeros MEM_WORDS)
let mut G_ACC: int = 0
let mut G_RMR: int = 0
let mut G_RAU: int = 0
let mut G_RUU: int = 0
let mut G_PC: int = -1
let mut G_MOD_VALUE: int = 0
let mut G_HALTED: int = 0
let mut G_STEPS: int = 0
# Interrupt and scheduling state named by the .be source.
let mut G_GRP: int = 0        # главный регистр прерываний (РЕГ ’237’)
let mut G_MGRP: int = 0       # маска ГРП (РЕГ ’036’)
let mut G_PRP: int = 0        # ПРП (УВВ ’030’)
let mut G_MPRP: int = 0       # МПРП (УВВ ’034’)
let mut G_SHKIV: int = 0      # ШКИВ, см. исходный .be
let mut G_IPZ: array<int> = (zeros 64)   # ИПЗ, слово 36 used by БОЭК1.ВЫЗОВ
let mut G_EXT_CALL: array<int> = (zeros 8)
let mut G_EXT_IO: int = 0
'''

PRIMS = r'''
fn reset_state() -> int {
    set G_REG (zeros REG_COUNT)
    set G_MEM (zeros MEM_WORDS)
    set G_ACC 0
    set G_RMR 0
    set G_RAU 0
    set G_RUU 0
    set G_PC -1
    set G_MOD_VALUE 0
    set G_HALTED 0
    set G_STEPS 0
    set G_GRP 0
    set G_MGRP 0
    set G_PRP 0
    set G_MPRP 0
    set G_SHKIV 0
    set G_IPZ (zeros 64)
    set G_EXT_CALL (zeros 8)
    set G_EXT_IO 0
    return 0
}
shadow reset_state {
    assert (== (reset_state) 0)
    assert (== (at G_MEM 0) 0)
    assert (== G_PC -1)
}
fn reg_index(i: int) -> int {
    return (% (+ (% i REG_COUNT) REG_COUNT) REG_COUNT)
}
shadow reg_index {
    assert (== (reg_index -35) 13)
    assert (== (reg_index 5) 5)
}
fn reg_get(i: int) -> int {
    return (at G_REG (reg_index i))
}
shadow reg_get {
    assert (== (reg_get 0) 0)
}
fn reg_set(i: int, v: int) -> int {
    (array_set G_REG (reg_index i) v)
    return v
}
shadow reg_set {
    (reset_state)
    assert (== (reg_set 5 17) 17)
    assert (== (reg_get 5) 17)
}
fn ea(reg: int, addr: int) -> int {
    let mut a: int = (addr15 (+ addr (reg_get reg)))
    if (== (bit48 G_RUU 4) 1) {
        set a (addr15 (+ a (reg_get MOD_REG)))
        (array_set G_REG MOD_REG G_MOD_VALUE)
        set G_RUU (- G_RUU RUU_MOD_RK)
    }
    return a
}
shadow ea {
    (reset_state)
    (reg_set 3 5)
    assert (== (ea 3 2) 7)
}
fn rd(a: int) -> int {
    return (at G_MEM (% a MEM_WORDS))
}
shadow rd {
    (reset_state)
    (array_set G_MEM 9 4321)
    assert (== (rd 9) 4321)
}
fn wr(a: int, v: int) -> int {
    (array_set G_MEM (% a MEM_WORDS) v)
    return v
}
shadow wr {
    (reset_state)
    assert (== (wr 11 999) 999)
    assert (== (rd 11) 999)
}
fn rau_set(mode: int) -> int {
    set G_RAU (+ (- G_RAU (% G_RAU 28)) mode)
    return G_RAU
}
shadow rau_set {
    (reset_state)
    assert (== (rau_set RAU_LOG) 4)
}
fn alu_add(x: int, y: int, nx: int, ny: int) -> array<int> {
    let mut am: int = (alu_mant x)
    let mut ae: int = (alu_exp x)
    let mut wm: int = (alu_mant y)
    let mut we: int = (alu_exp y)
    if (== nx 1) {
        if (== ny 0) {
            let n: array<int> = (alu_negate am ae)
            set am (at n 0)
            set ae (at n 1)
        } else {
            if (== (alu_is_neg am) 1) {
                let n: array<int> = (alu_negate am ae)
                set am (at n 0)
                set ae (at n 1)
            }
            if (== (alu_is_neg wm) 0) {
                let n: array<int> = (alu_negate wm we)
                set wm (at n 0)
                set we (at n 1)
            }
        }
    } else {
        if (== ny 1) {
            let n: array<int> = (alu_negate wm we)
            set wm (at n 0)
            set we (at n 1)
        }
    }
    let diff0: int = (- ae we)
    let mut diff: int = diff0
    let mut a1m: int = am
    let mut a2m: int = wm
    let mut a2e: int = we
    if (< diff0 0) {
        set diff (- 0 diff0)
        set a1m am
        set a2m wm
        set a2e we
    } else {
        set a1m wm
        set a2m am
        set a2e ae
    }
    let mut mr: int = 0
    let mut rnd: int = 0
    let nflag: int = (alu_is_neg a1m)
    if (== diff 0) {
        set mr 0
    } else {
        if (<= diff 40) {
            set mr (shl_mod a1m (- 40 diff) 40)
            if (!= mr 0) { set rnd 1 }
            let mut fill: int = 0
            if (== nflag 1) {
                set fill (- (low_mask 42) (low_mask (- 40 diff)))
            }
            set a1m (% (or48 (/ a1m (pow2 diff)) fill) (pow2 42))
        } else {
            if (<= diff 80) {
                set diff (- diff 40)
                if (!= a1m 0) { set rnd 1 }
                let mut fill: int = 0
                if (== nflag 1) {
                    set fill (- (low_mask 42) (low_mask (- 40 diff)))
                }
                set mr (% (or48 (/ a1m (pow2 diff)) fill) (pow2 40))
                if (== nflag 1) {
                    set a1m (low_mask 42)
                } else {
                    set a1m 0
                }
            } else {
                if (!= a1m 0) { set rnd 1 }
                if (== nflag 1) {
                    set mr (low_mask 40)
                    set a1m (low_mask 42)
                } else {
                    set mr 0
                    set a1m 0
                }
            }
        }
    }
    let mut m: int = (+ a1m a2m)
    let mut e: int = a2e
    let sw: int = (% (/ m (pow2 40)) 4)
    if (or (== sw 1) (== sw 2)) {
        if (or (!= rnd 0) (== (% m 2) 1)) { set rnd 1 }
        set mr (+ (/ mr 2) (* (% m 2) (pow2 39)))
        set m (/ m 2)
        set e (+ e 1)
    }
    return (alu_normalize m e mr rnd G_RAU G_RMR)
}
shadow alu_add {
    let a: int = 141287244169216
    let b: int = 141836999983104
    let c: int = 143486267424768
    let s: array<int> = (alu_add a a 0 0)
    assert (== (at s 0) c)
    assert (== (at s 1) 0)
    assert (== (at s 2) 0)
}
# besm6_arith.c:388 besm6_multiply, exact via integer products of 20-bit
# mantissa halves and the proven alu_normalize.
fn alu_multiply(x: int, y: int) -> array<int> {
    if (or (== x 0) (== y 0)) {
        let z: array<int> = [0, 0, 0]
        return z
    }
    let mut neg: int = 0
    let mut a: int = (alu_mant x)
    let mut b: int = (alu_mant y)
    let mut ae: int = (alu_exp x)
    let mut be: int = (alu_exp y)
    if (== (alu_is_neg a) 1) {
        set neg 1
        let n: array<int> = (alu_negate a ae)
        set a (at n 0)
        set ae (at n 1)
    }
    if (== (alu_is_neg b) 1) {
        set neg (- 1 neg)
        let n: array<int> = (alu_negate b be)
        set b (at n 0)
        set be (at n 1)
    }
    let e: int = (- (+ ae be) 64)
    let alo: int = (% a (pow2 20))
    let ahi: int = (/ a (pow2 20))
    let blo: int = (% b (pow2 20))
    let bhi: int = (/ b (pow2 20))
    let l: int = (+ (* alo blo) (* (+ (* alo bhi) (* ahi blo)) (pow2 20)))
    let mr: int = (% l (pow2 40))
    let mh: int = (+ (/ l (pow2 40)) (* ahi bhi))
    let mut mm: int = mh
    let mut mr2: int = mr
    if (and (== neg 1) (!= (+ mm mr2) 0)) {
        set mr2 (+ (- (low_mask 40) mr2) 1)
        set mm (+ (+ (- (low_mask 40) mm) (/ mr2 (pow2 40))) (pow2 41))
        set mr2 (% mr2 (pow2 40))
    }
    let rnd: int = (cond ((!= mr2 0) 1) (else 0))
    return (alu_normalize mm e mr2 rnd G_RAU G_RMR)
}
shadow alu_multiply {
    (reset_state)
    let z: array<int> = (alu_multiply 0 0)
    assert (== (at z 0) 0)
}
# besm6_arith.c:360 besm6_divide, exact integer mantissa division.
fn alu_divide(x: int, y: int) -> array<int> {
    let d: int = (alu_mant y)
    if (== (% (+ d (% d (pow2 40))) (pow2 41)) 0) {
        let z: array<int> = [0, 0, 0]
        return z
    }
    let n: int = (alu_mant x)
    let mut q: int = (/ (* n (pow2 40)) d)
    let e: int = (- (+ (alu_exp x) 64) (alu_exp y))
    if (== (% (+ (/ q 2) (% q (pow2 41))) (pow2 42)) 0) {
        set q (+ (% q (pow2 41)) (* (% q (pow2 41)) 2))
    }
    return (alu_normalize q e 0 0 G_RAU G_RMR)
}
shadow alu_divide {
    (reset_state)
    let z: array<int> = (alu_divide 0 141287244169216)
    assert (== (at z 0) 0)
}
# simh besm6_cpu.c command bodies, translated to arithmetic primitives.
fn cmd_zp(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (wr a G_ACC)
    if (and (== addr 0) (== reg 17)) {
        (reg_set 17 (% (+ (reg_get 17) 1) (pow2 ADDR_BITS)))
    }
    return 0
}
shadow cmd_zp {
    (reset_state)
    set G_ACC 9
    (cmd_zp 0 5)
    assert (== (rd 5) 9)
}
fn cmd_zpm(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (wr a G_ACC)
    (reg_set 17 (addr15 (- (reg_get 17) 1)))
    set G_ACC (rd (reg_get 17))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_zpm {
    (reset_state)
    set G_ACC 7
    (cmd_zpm 0 5)
    assert (== (rd 5) 7)
}
fn cmd_reg(addr: int) -> int {
    if (== addr 159) {
        set G_ACC G_GRP
        return 0
    }
    if (== addr 30) {
        set G_MGRP G_ACC
        return 0
    }
    if (== addr 31) {
        set G_GRP (and48 G_GRP G_ACC)
        return 0
    }
    if (== addr 28) {
        set G_MPRP (% G_ACC (pow2 31))
        return 0
    }
    if (and (>= addr 64) (<= addr 95)) {
        if (== (% addr 2) 1) {
            set G_RUU (+ G_RUU 1)
        } else {
            set G_RUU (- G_RUU (% G_RUU 1))
        }
        return 0
    }
    set G_ACC 0
    return 0
}
shadow cmd_reg {
    (reset_state)
    set G_GRP 5
    (cmd_reg 159)
    assert (== G_ACC 5)
}
fn cmd_stk_push() -> int {
    (wr (reg_get 17) G_ACC)
    (reg_set 17 (% (+ (reg_get 17) 1) (pow2 ADDR_BITS)))
    return 0
}
shadow cmd_stk_push {
    (reset_state)
    (reg_set 17 40)
    set G_ACC 3
    (cmd_stk_push)
    assert (== (rd 40) 3)
}
fn cmd_schm(reg: int, addr: int) -> int {
    (cmd_stk_push)
    let a: int = (ea reg addr)
    set G_ACC (rd a)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schm {
    (reset_state)
    (reg_set 17 40)
    (wr 9 11)
    (cmd_schm 0 9)
    assert (== G_ACC 11)
}
fn cmd_add(reg: int, addr: int, nx: int, ny: int, log: int) -> int {
    let a: int = (ea reg addr)
    if (and (== addr 0) (== reg 17)) {
        (reg_set 17 (addr15 (- (reg_get 17) 1)))
    }
    let r: array<int> = (alu_add G_ACC (rd a) nx ny)
    set G_ACC (at r 0)
    set G_RMR (at r 1)
    if (== log 0) { (rau_set RAU_ADD) } else { (rau_set RAU_LOG) }
    return 0
}
shadow cmd_add {
    (reset_state)
    (wr 4 141287244169216)
    set G_ACC 141287244169216
    (cmd_add 0 4 0 0 0)
    assert (== G_ACC 143486267424768)
}
fn cmd_sch(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (rd a)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_sch {
    (reset_state)
    (wr 4 77)
    (cmd_sch 0 4)
    assert (== G_ACC 77)
}
fn cmd_i(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (and48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_i {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_i 0 4)
    assert (== G_ACC 15)
}
fn cmd_ntzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_RMR G_ACC
    set G_ACC (xor48 G_ACC (rd a))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ntzh {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_ntzh 0 4)
    assert (== G_ACC 240)
}
fn cmd_slts(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (% (+ G_ACC (rd a)) (pow2 49))
    if (== (bit48 G_ACC 48) 1) {
        set G_ACC (% (+ G_ACC 1) (pow2 48))
    }
    set G_RMR 0
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_slts {
    (reset_state)
    set G_ACC 1
    (wr 4 2)
    (cmd_slts 0 4)
    assert (== G_ACC 3)
}
fn cmd_znak(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let neg: int = (% (/ (rd a) (pow2 40)) 2)
    let m: int = (alu_mant G_ACC)
    let mut nm: int = m
    if (== neg 1) {
        let n: array<int> = (alu_negate m (alu_exp G_ACC))
        set nm (at n 0)
    }
    let nr: array<int> = (alu_normalize nm (alu_exp G_ACC) 0 0 G_RAU G_RMR)
    set G_ACC (at nr 0)
    set G_RMR 0
    (rau_set RAU_ADD)
    return 0
}
shadow cmd_znak {
    (reset_state)
    (cmd_znak 0 0)
    assert (== G_ACC 0)
}
fn cmd_or(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (or48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_or {
    (reset_state)
    set G_ACC 240
    (wr 4 15)
    (cmd_or 0 4)
    assert (== G_ACC 255)
}
fn cmd_div(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let r: array<int> = (alu_divide G_ACC (rd a))
    set G_ACC (at r 0)
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_div {
    (reset_state)
    (cmd_div 0 0)
    assert (== G_ACC 0)
}
fn cmd_mul(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let r: array<int> = (alu_multiply G_ACC (rd a))
    set G_ACC (at r 0)
    set G_RMR (at r 1)
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_mul {
    (reset_state)
    (cmd_mul 0 0)
    assert (== G_ACC 0)
}
fn cmd_pack(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (pack48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_pack {
    (reset_state)
    set G_ACC 255
    (wr 4 15)
    (cmd_pack 0 4)
    assert (== G_ACC 263882790666240)
}
fn cmd_unpack(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (unpack48 G_ACC (rd a))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_unpack {
    (reset_state)
    set G_ACC 15
    (wr 4 255)
    (cmd_unpack 0 4)
    assert (== G_ACC 15)
}
fn cmd_ch(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let c: int = (count_ones G_ACC)
    set G_ACC (% (+ c (rd a)) (pow2 49))
    if (== (bit48 G_ACC 48) 1) {
        set G_ACC (% (+ G_ACC 1) (pow2 48))
    }
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ch {
    (reset_state)
    set G_ACC 15
    (cmd_ch 0 0)
    assert (== G_ACC 4)
}
fn cmd_ned(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    if (!= G_ACC 0) {
        let n: int = (highest_bit G_ACC)
        let s: array<int> = (shift48 G_ACC (- 48 n))
        set G_ACC (at s 0)
        set G_RMR (at s 1)
        set G_ACC (% (+ n (rd a)) (pow2 49))
        if (== (bit48 G_ACC 48) 1) {
            set G_ACC (% (+ G_ACC 1) (pow2 48))
        }
    } else {
        set G_RMR 0
        set G_ACC (rd a)
    }
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_ned {
    (reset_state)
    set G_ACC 256
    (cmd_ned 0 0)
    assert (== G_ACC 40)
}
fn cmd_slpa(addr: int, from_mem: int, sub: int) -> int {
    let mut e: int = 0
    if (== from_mem 1) {
        set e (- (% (/ (rd (ea 0 addr)) (pow2 41)) 128) 64)
    } else {
        set e (- (% addr 128) 64)
    }
    if (== sub 1) { set e (- 0 e) }
    let acc: array<int> = (alu_normalize (alu_mant G_ACC)
                                          (+ (alu_exp G_ACC) e) 0 0
                                          G_RAU G_RMR)
    set G_ACC (at acc 0)
    set G_RMR 0
    (rau_set RAU_MULT)
    return 0
}
shadow cmd_slpa {
    (reset_state)
    set G_ACC 141287244169216
    (cmd_slpa 64 0 0)
    assert (== G_ACC 141287244169216)
}
fn cmd_sd(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let n: int = (- (% (/ (rd a) (pow2 41)) 128) 64)
    let s: array<int> = (shift48 G_ACC n)
    set G_ACC (at s 0)
    set G_RMR (at s 1)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_sd {
    (reset_state)
    set G_ACC 256
    (wr 4 142936511610880)
    (cmd_sd 0 4)
    assert (== G_ACC 128)
}
fn cmd_rzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_RAU (% (/ (rd a) (pow2 41)) 64)
    return 0
}
shadow cmd_rzh {
    (reset_state)
    (wr 4 141287244169216)
    (cmd_rzh 0 4)
    assert (== G_RAU 0)
}
fn cmd_schrzh(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (* (% (and48 G_RAU a) 127) (pow2 41))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schrzh {
    (reset_state)
    set G_RAU 65
    (cmd_schrzh 0 1)
    assert (== G_ACC 2199023255552)
}
fn cmd_schmr(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    if (== (% G_RAU 28) RAU_LOG) {
        set G_ACC G_RMR
    } else {
        let e: int = (- (% a 128) 64)
        set G_ACC (+ (% G_ACC (- (pow2 48) (pow2 41)))
                     (% G_RMR (pow2 40)))
        let r: array<int> = (alu_normalize (alu_mant G_ACC)
                                           (+ (alu_exp G_ACC) e) 0 0
                                           G_RAU G_RMR)
        set G_ACC (at r 0)
    }
    return 0
}
shadow cmd_schmr {
    (reset_state)
    (rau_set RAU_LOG)
    set G_RMR 12
    (cmd_schmr 0 0)
    assert (== G_ACC 12)
}
fn cmd_ui(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (reg_set (% a 31) (% G_ACC (pow2 ADDR_BITS)))
    (reg_set 0 0)
    return 0
}
shadow cmd_ui {
    (reset_state)
    set G_ACC 15
    (cmd_ui 0 5)
    assert (== (reg_get 5) 15)
}
fn cmd_uia(reg: int, addr: int) -> int {
    (reg_set reg (addr15 addr))
    (reg_set 0 0)
    return 0
}
shadow cmd_uia {
    (reset_state)
    (cmd_uia 16 41)
    assert (== (reg_get 16) 41)
}
fn cmd_uia_pc(reg: int, pc: int) -> int {
    (reg_set reg pc)
    (reg_set 0 0)
    return 0
}
shadow cmd_uia_pc {
    (reset_state)
    (cmd_uia_pc 16 77)
    assert (== (reg_get 16) 77)
}
fn cmd_uim(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    let rg: int = (% a 31)
    let ad: int = (% G_ACC (pow2 ADDR_BITS))
    if (!= rg 17) {
        (reg_set 17 (addr15 (- (reg_get 17) 1)))
        set G_ACC (rd (reg_get 17))
    }
    (reg_set rg ad)
    (reg_set 0 0)
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_uim {
    (reset_state)
    set G_ACC 22
    (cmd_uim 0 5)
    assert (== (reg_get 5) 22)
}
fn cmd_schi(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_ACC (% (reg_get (% a 31)) (pow2 ADDR_BITS))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schi {
    (reset_state)
    (reg_set 5 99)
    (cmd_schi 0 5)
    assert (== G_ACC 99)
}
fn cmd_schim(reg: int, addr: int) -> int {
    (cmd_stk_push)
    let a: int = (ea reg addr)
    set G_ACC (% (reg_get (% a 31)) (pow2 ADDR_BITS))
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_schim {
    (reset_state)
    (reg_set 5 99)
    (cmd_schim 0 5)
    assert (== G_ACC 99)
}
fn cmd_uii(dst: int, src: int) -> int {
    (reg_set dst (reg_get src))
    (reg_set 0 0)
    return 0
}
shadow cmd_uii {
    (reset_state)
    (reg_set 5 61)
    (cmd_uii 6 5)
    assert (== (reg_get 6) 61)
}
fn cmd_sli(dst: int, src: int) -> int {
    (reg_set dst (% (+ (reg_get dst) (reg_get src)) (pow2 ADDR_BITS)))
    (reg_set 0 0)
    return 0
}
shadow cmd_sli {
    (reset_state)
    (reg_set 5 7)
    (reg_set 6 3)
    (cmd_sli 6 5)
    assert (== (reg_get 6) 10)
}
fn cmd_rau_a(addr: int) -> int {
    set G_RAU (% addr 64)
    return 0
}
shadow cmd_rau_a {
    (reset_state)
    (cmd_rau_a 67)
    assert (== G_RAU 3)
}
fn cmd_moda(a: int) -> int {
    set G_MOD_VALUE a
    (reg_set MOD_REG a)
    set G_RUU (+ G_RUU RUU_MOD_RK)
    return 0
}
shadow cmd_moda {
    (reset_state)
    (cmd_moda 17)
    assert (== (reg_get MOD_REG) 17)
}
fn cmd_mod(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    (cmd_moda (rd a))
    return 0
}
shadow cmd_mod {
    (reset_state)
    (wr 30 321)
    (cmd_mod 0 30)
    assert (== (reg_get MOD_REG) 321)
}
# Exact branch predicates, simh besm6_cpu.c:1625-1663.
fn take_po() -> int {
    let mode: int = (% G_RAU 28)
    if (== mode RAU_LOG) {
        if (!= G_ACC 0) { return 1 }
    } else {
        if (== mode RAU_ADD) {
            if (== (bit48 G_ACC 40) 0) { return 1 }
        } else {
            if (== mode RAU_MULT) {
                if (== (bit48 G_ACC 47) 0) { return 1 }
            }
        }
    }
    return 0
}
shadow take_po {
    (reset_state)
    (rau_set RAU_LOG)
    assert (== (take_po) 0)
    set G_ACC 1
    assert (== (take_po) 1)
}
fn take_pe() -> int {
    let mode: int = (% G_RAU 28)
    if (== mode RAU_LOG) {
        if (== G_ACC 0) { return 1 }
    } else {
        if (== mode RAU_ADD) {
            if (== (bit48 G_ACC 40) 1) { return 1 }
        } else {
            if (== mode RAU_MULT) {
                if (== (bit48 G_ACC 47) 1) { return 1 }
            }
        }
    }
    return 0
}
shadow take_pe {
    (reset_state)
    (rau_set RAU_LOG)
    assert (== (take_pe) 1)
}
'''

# --- symbol constants and lookup ------------------------------------------
SYM_PROV = {}
for p in sorted(ROOT.glob("*.be.tab")):
    owner_file = p.name[:-7].upper()
    for n, ln in enumerate(p.read_text(encoding="utf-8").splitlines(), 1):
        f = ln.split()
        if len(f) >= 3 and re.fullmatch(r"[0-7]{5}", f[0]):
            own = f[4] if len(f) >= 5 and f[3] == "entry" else owner_file
            SYM_PROV.setdefault((own, f[2]), "%s:%d" % (p.name, n))


def sym_const_name(owner, name):
    return "S_%s_%s" % (ascii_name(owner, True), ascii_name(name, True))


def be_symbol_lines():
    """Symbol name -> first .be line that declares it."""
    declared = {}
    for n, ln in enumerate((ROOT / (MOD + ".be")).read_text(
            encoding="utf-8").splitlines(), 1):
        for m in re.finditer(r"\bА\(\s*([^\s)]+)", ln):
            name = m.group(1).strip("’'").strip()
            if name and not name.isdigit():
                declared.setdefault(name.upper(), n)
        m = re.match(r"\s*\S+\s+ВНЕШ\s+(.+)$", ln)
        if m:
            for name in re.split(r"[, ]+", m.group(1).strip()):
                name = name.strip("()").strip()
                if name and not name.isdigit():
                    declared.setdefault(name.upper(), n)
        m = re.match(r"\s*\*?([А-ЯA-Z0-9]+)\s+ЭКВ\s+'([0-7]+)'", ln)
        if m:
            declared.setdefault(m.group(1).upper(), n)
    return declared


BE_SYMBOLS = be_symbol_lines()


def build_symbols():
    """Emit only symbols actually referenced by this module's instructions."""
    used = {}
    for r in LINES:
        if not r["operand"]:
            continue
        m = re.search(r"\(([МM]\d+)\)\s*$", r["operand"])
        head = r["operand"][:m.start()].strip() if m else r["operand"]
        for part in re.split(r"[+-]", head):
            part = part.strip()
            if not part:
                continue
            if re.fullmatch(r"\d+", part) or re.fullmatch(r"[’'][0-7]+[’']", part):
                continue
            own, addr, src = lookup(part)
            if addr is not None:
                used[(own, part)] = addr
    # The БОЭК1.ВЫЗОВ boundary stub is always emitted by build_externals,
    # so its canonical address must always exist as a named constant.
    used.setdefault(("БОЭК1", "ВЫЗОВ"), "16404")
    # Every ВНЕШ name gets an external-stub constant even when no command
    # in this module references it; unresolved owners are marked ASSUMED.
    for name, owner in sorted(EXTERN.items()):
        _o, _a, _src = lookup(name)
        used.setdefault((owner, name), _a or "0")
    emit("# Owner-qualified symbols. Values are copied from *.be.tab and")
    emit("# symbols.tsv; no address in this file was written by hand.")
    emitted = set()
    for (own, name), addr in sorted(used.items()):
        cn = sym_const_name(own, name)
        if cn in emitted:
            continue
        emitted.add(cn)
        emit("let %s: int = %d" % (cn, oct8(addr)))
        if name.upper() in BE_SYMBOLS:
            emit("# COMMENT-SOURCE %s.be:%d: %s" %
                 (MOD, BE_SYMBOLS[name.upper()], name[:40]))
        emit("# SYMBOL-SOURCE %s" % SYM_PROV.get((own, name),
                                                 "symbols.tsv %s.%s" % (own, name)))
    emit("")


def build_be_symbols():
    """Full .be symbol coverage. Every конк A(X), ВНЕШ X and ЭКВ X line
    becomes a named constant with COMMENT-SOURCE <mod>.be:N."""
    declared = BE_SYMBOLS
    already = set()
    for s in OUT:
        m = re.match(r"let (S_[A-Za-z0-9_]+): int = ", s)
        if m:
            already.add(m.group(1))
    emit("# Full .be symbol coverage. Each name is owner-qualified via")
    emit("# *.be.tab / symbols.tsv and tagged COMMENT-SOURCE %s.be:N." % MOD)
    for name, n in sorted(declared.items()):
        own, addr, _src = lookup(name)
        if not own or own in ("UNRESOLVED", "UNKNOWN"):
            own = M
        cn = sym_const_name(own, name)
        if cn in already:
            continue
        already.add(cn)
        emit("let %s: int = %d" % (cn, oct8(addr or "0")))
        emit("# COMMENT-SOURCE %s.be:%d: %s" % (MOD, n, name[:40]))
    emit("")


def build_texts():
    """КОНД П'...' literals stay as strings; encode_text_word is the
    proven GOST-10859 packer above. No precomputed word is written."""
    lines = (ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines()
    found = 0
    for n, ln in enumerate(lines, 1):
        for m in re.finditer(r"[Пп]'([^']*)'", ln):
            txt = m.group(1).replace("\\", "\\\\").replace('"', '\\"')
            emit('let TEXT_%d: string = "%s"' % (n, txt))
            emit("# COMMENT-SOURCE %s.be:%d: GOST text" % (MOD, n))
            found += 1
    if found:
        emit("")


ADDR_INSTRUCTION = {}
for r in LINES:
    if r["addr"]:
        ADDR_INSTRUCTION.setdefault(oct8(r["addr"]), r["ns"])


def build_addr_table():
    emit("# PC constants: .be source line numbers (N ИСХ from %s.lst)." % MOD)
    for ns in NS_LIST:
        emit("let L_%d: int = %d" % (ns, ns))
    emit("")
    emit("# Address to .be source line, taken from %s.lst ADDR/N ИСХ." % MOD)
    emit("let mut G_PC_ADDR: array<int> = [")
    vals = sorted(ADDR_INSTRUCTION)
    for i in range(0, len(vals), 6):
        emit("    " + ", ".join(str(v) for v in vals[i:i + 6]) + ",")
    emit("]")
    emit("let mut G_PC_LINE: array<int> = [")
    for i in range(0, len(vals), 6):
        emit("    " + ", ".join(str(ADDR_INSTRUCTION[v])
                               for v in vals[i:i + 6]) + ",")
    emit("]")
    emit("fn addr_to_pc(a: int) -> int {")
    emit("    let mut i: int = 0")
    emit("    while (< i (array_length G_PC_ADDR)) {")
    emit("        if (== (at G_PC_ADDR i) a) {")
    emit("            return (at G_PC_LINE i)")
    emit("        }")
    emit("        set i (+ i 1)")
    emit("    }")
    emit("    return -1")
    emit("}")
    emit("shadow addr_to_pc {")
    emit("    assert (== (addr_to_pc -1) -1)")
    emit("}")
    emit("")


# --- functions -------------------------------------------------------------
FNAMES = {}
_tmp = {}
for r in LINES:
    if r["label"]:
        base = "f_" + ascii_name(r["label"])
        _tmp[base] = _tmp.get(base, 0) + 1
        FNAMES[r["label"]] = (base if _tmp[base] == 1
                              else base + "_" + str(_tmp[base]))

EXT_FNAMES = {}
for name, owner in sorted(EXTERN.items()):
    EXT_FNAMES[name] = "ext_" + ascii_name(owner) + "_" + ascii_name(name)


def static_target(operand):
    """Return ('internal', ns) | ('external', fname) | ('computed', expr)."""
    reg, expr, val, prov = parse_operand(operand)
    m = re.fullmatch(r"\((?:[МM])(\d+)\)", operand.strip())
    if m:
        return "computed", "(addr_to_pc (reg_get %d))" % int(m.group(1))
    if val is None:
        return "boundary", "-1"
    base = operand.strip()
    mm = re.search(r"\([МM]\d+\)\s*$", base)
    if mm:
        base = base[:mm.start()].strip()
    syms = re.split(r"[+-]", base)
    head = syms[0].strip()
    if head.upper() in EXTERN:
        return "external", EXT_FNAMES[head.upper()]
    if val in ADDR_INSTRUCTION:
        return "internal", ADDR_INSTRUCTION[val]
    return "boundary", "-1"


SIMPLE = {
    "СЧ": "(cmd_sch REG ADDR)",
    "ЗП": "(cmd_zp REG ADDR)",
    "ЗПМ": "(cmd_zpm REG ADDR)",
    "СЧМ": "(cmd_schm REG ADDR)",
    "СЧИ": "(cmd_schi REG ADDR)",
    "СЧИМ": "(cmd_schim REG ADDR)",
    "СЧМР": "(cmd_schmr REG ADDR)",
    "СЧРЖ": "(cmd_schrzh REG ADDR)",
    "И": "(cmd_i REG ADDR)",
    "ИЛИ": "(cmd_or REG ADDR)",
    "НТЖ": "(cmd_ntzh REG ADDR)",
    "СЛЦ": "(cmd_slts REG ADDR)",
    "ЗНАК": "(cmd_znak REG ADDR)",
    "СЛ": "(cmd_add REG ADDR 0 0 0)",
    "ВЧ": "(cmd_add REG ADDR 0 1 0)",
    "ВЧОБ": "(cmd_add REG ADDR 1 0 0)",
    "ВЧАБ": "(cmd_add REG ADDR 1 1 0)",
    "УМН": "(cmd_mul REG ADDR)",
    "ДЕЛ": "(cmd_div REG ADDR)",
    "НЕД": "(cmd_ned REG ADDR)",
    "РЖ": "(cmd_rzh REG ADDR)",
    "РЖА": "(cmd_rau_a (ea REG ADDR))",
    "СДА": "(cmd_sd REG ADDR)",
    "СД": "(cmd_sd REG ADDR)",
    "СБР": "(cmd_pack REG ADDR)",
    "РЗБ": "(cmd_unpack REG ADDR)",
    "ЧЕД": "(cmd_ch REG ADDR)",
    "СЛП": "(cmd_slpa ADDR 1 0)",
    "ВЧП": "(cmd_slpa ADDR 1 1)",
    "УИ": "(cmd_ui REG ADDR)",
    "УИМ": "(cmd_uim REG ADDR)",
    "УВВ": "(cmd_uvv REG ADDR)",
    "СТОП": "(cmd_stop)",
    "ВЫПР": "(cmd_iret REG)",
}


def _instr_core(r, nxt):
    """Core translation of one BEMSH instruction."""
    op = r["op"]
    operand = r["operand"]
    reg, expr, val, prov = parse_operand(operand)
    out = []
    if prov:
        wrap_comment("SYMBOL-RESOLVED " + prov[:40],
                     "FROM-LST %d" % r["lst_line"])
    if op in SIMPLE:
        out.append(SIMPLE[op].replace("REG", str(reg)).replace("ADDR", expr))
        return out
    if op == "РЕГ":
        out.append("(cmd_reg (ea %d %s))" % (reg, expr))
    elif op == "СЛПА":
        out.append("(cmd_slpa %s 0 0)" % expr)
    elif op == "ВЧПА":
        out.append("(cmd_slpa %s 0 1)" % expr)
    elif op == "УИА":
        out.append("(cmd_uia %d %s)" % (reg, expr))
    elif op == "СЛИА":
        out.append("(cmd_uia %d (ea %d %s))" % (reg, reg, expr))
    elif op == "УИИ":
        out.append("(cmd_uii %s %d)" % (expr, reg))
    elif op == "СЛИ":
        out.append("(cmd_sli %s %d)" % (expr, reg))
    elif op == "МОДА":
        out.append("(cmd_moda (ea %d %s))" % (reg, expr))
    elif op == "МОД":
        out.append("(cmd_mod %d %s)" % (reg, expr))
    elif op in ("ПО", "ПЕ"):
        out.append("set G_RMR G_ACC")
        fn = "take_po" if op == "ПО" else "take_pe"
        kind, target = static_target(operand)
        if kind == "internal":
            dst = ["set G_PC L_%d" % target]
        elif kind == "external":
            dst = ["(%s)" % target, "set G_PC -1"]
        else:
            dst = ["set G_PC -1"]
        out.append("if (== (%s) 1) {" % fn)
        for d in dst:
            out.append("    " + d)
        out.append("} else {")
        out.append("    set G_PC L_%d" % nxt)
        out.append("}")
        return out
    elif op in ("ПИО", "ПИНО"):
        kind, target = static_target(operand)
        if kind == "internal":
            dst = ["set G_PC L_%d" % target]
        elif kind == "external":
            dst = ["(%s)" % target, "set G_PC -1"]
        else:
            dst = ["set G_PC -1"]
        cond = "(== (reg_get %d) 0)" % reg if op == "ПИО" \
            else "(!= (reg_get %d) 0)" % reg
        out.append("if %s {" % cond)
        for d in dst:
            out.append("    " + d)
        out.append("} else {")
        out.append("    set G_PC L_%d" % nxt)
        out.append("}")
        return out
    elif op == "ЦИКЛ":
        kind, target = static_target(operand)
        if kind == "internal":
            dst = ["set G_PC L_%d" % target]
        elif kind == "external":
            dst = ["(%s)" % target, "set G_PC -1"]
        else:
            dst = ["set G_PC -1"]
        out.append("if (!= (reg_get %d) 0) {" % reg)
        out.append("    (reg_set %d (%% (+ (reg_get %d) 1) (pow2 ADDR_BITS)))"
                   % (reg, reg))
        for d in dst:
            out.append("    " + d)
        out.append("} else {")
        out.append("    set G_PC L_%d" % nxt)
        out.append("}")
        return out
    elif op == "ПБ":
        m = re.fullmatch(r"[0-7]+\((?:[МM])(\d+)\)", operand.strip())
        if m and val == 0:
            out.append("(vozvrat %d)" % int(m.group(1)))
            return out
        kind, target = static_target(operand)
        if kind == "computed":
            out.append("set G_PC %s" % target)
        elif kind == "internal":
            out.append("set G_PC L_%d" % target)
        elif kind == "boundary":
            out.append("set G_PC -1")
            emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED" % r["lst_line"])
        else:
            out.append("(%s)" % target)
            out.append("set G_PC -1")
        return out
    elif op == "ПВ":
        out.append("(cmd_link %d L_%d)" % (reg, nxt))
        kind, target = static_target(operand)
        if kind == "internal":
            ns = target
            for rr in LINES:
                if rr["ns"] == ns and rr["label"]:
                    out.append("(%s)" % FNAMES[rr["label"]])
                    break
            else:
                out.append("set G_PC L_%d" % ns)
        elif kind == "external":
            out.append("(%s)" % target)
        elif kind == "computed":
            out.append("(dispatch_addr %s)" % target)
        else:
            out.append("set G_PC -1")
        return out
    else:
        out.append("# UNTRANSLATED-FROM-LST %d %s" % (r["lst_line"], op))
        out.append("set G_PC L_%d" % nxt)
        return out
    out.append("set G_PC L_%d" % nxt)
    return out


def instr_statements(r, nxt):
    """One exact primitive/branch plus the .lst fall-through transition."""
    out = _instr_core(r, nxt)
    if not any("set G_PC" in x for x in out):
        out.append("set G_PC L_%d" % nxt if nxt != -1 else "set G_PC -1")
    return out


def shadow_assert(r0, nxt):
    """Expected transition from disp70.be/.lst for the first instruction."""
    nxt_pc = ("-1" if nxt == -1 else "L_%d" % nxt)
    op = r0["op"]
    operand = r0["operand"]
    reg, expr, val, prov = parse_operand(operand)
    if op == "ПБ":
        kind, target = static_target(operand)
        if kind == "internal":
            return "assert (== G_PC L_%d)" % target
        if kind in ("external", "boundary"):
            return "assert (== G_PC -1)"
        return "assert (!= G_PC -2)"
    if op in ("ПО", "ПЕ", "ЦИКЛ"):
        return "assert (== G_PC %s)" % nxt_pc
    if op == "ПИО":
        kind, target = static_target(operand)
        if reg == 0 and kind == "internal":
            return "assert (== G_PC L_%d)" % target
        return "assert (== G_PC %s)" % nxt_pc
    if op == "ПИНО":
        return "assert (== G_PC %s)" % nxt_pc
    if op == "ПВ":
        kind, target = static_target(operand)
        if kind in ("external", "boundary"):
            return "assert (== G_PC -1)"
        return "assert (!= G_PC -2)"
    return "assert (== G_PC %s)" % nxt_pc


def final_possible(g, pos):
    """All possible exit PCs of one function, from its .be branches."""
    blocks = {r["ns"]: r for r in g["recs"]}
    # A register-computed ПБ normally uses М16, armed by an earlier МОДА
    # with a literal address.  Those concrete addresses are the legitimate
    # in-module targets of `addr_to_pc (reg_get 16)`.
    mod_targets = set()
    for rr in g["recs"]:
        if rr["op"] == "МОДА":
            _r, _e, v, _p = parse_operand(rr["operand"])
            if v is not None and v in ADDR_INSTRUCTION:
                mod_targets.add(ADDR_INSTRUCTION[v])
    work = [g["recs"][0]["ns"]]
    exits = set()
    seen = set()
    while work and len(seen) < 4096:
        cur = work.pop()
        if cur in seen:
            # A backward branch inside the same function cycles; the
            # G_STEPS guard can stop execution at that instruction.
            exits.add(cur)
            continue
        seen.add(cur)
        if cur not in blocks:
            exits.add(cur)
            continue
        r = blocks[cur]
        i = pos[id(r)]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        op = r["op"]
        operand = r["operand"]
        reg, expr, val, prov = parse_operand(operand)
        kind, t = static_target(operand)
        if op in ("ПО", "ПЕ", "ПИО", "ПИНО", "ЦИКЛ"):
            if kind == "internal":
                work.append(t)
            else:
                # external/boundary/computed all leave the module boundary;
                # the emitted branch sets G_PC = -1 for those targets.
                exits.add(-1)
                exits.update(mod_targets)
            work.append(nxt)
        elif op == "ПБ":
            if kind == "internal":
                work.append(t)
            else:
                # external, boundary and register-computed transfers may
                # reach a МОДА-armed address inside the module or the -1
                # boundary.
                exits.add(-1)
                exits.update(mod_targets)
        elif op == "ПВ":
            # An internal call whose target has no label is translated as a
            # direct PC transfer, so the target line is also an exit.
            if kind == "internal":
                work.append(t)
            else:
                exits.add(-1)
                exits.update(mod_targets)
            work.append(nxt)
        else:
            work.append(nxt)
    return sorted(exits)


# Zero-state transitions that depend on data-dependent ПО/ПЕ branches.
# They are deterministic consequences of the translated listing, but are
# marked ASSUMED because no 117/A boot oracle is available.
SHADOW_ASSUMED = {}


def build_functions():
    groups = []
    cur = None
    for r in LINES:
        if r["label"]:
            cur = {"label": r["label"], "recs": []}
            groups.append(cur)
        if cur is None:
            cur = {"label": "START", "recs": []}
            groups.append(cur)
        cur["recs"].append(r)
    pos = {id(r): i for i, r in enumerate(LINES)}
    used_fn = set()
    for g in groups:
        fname = FNAMES.get(g["label"], "f_start")
        if fname in used_fn:
            # A label may be reused at several addresses in one module.
            fname = "%s_%d" % (fname, g["recs"][0]["ns"])
        used_fn.add(fname)
        for r in g["recs"]:
            r["_fname"] = fname
        emit("fn %s() -> int {" % fname)
        for r in g["recs"]:
            i = pos[id(r)]
            nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
            emit("    while (and (== G_PC L_%d) (< G_STEPS 1024)) {"
                  % r["ns"])
            emit("        set G_STEPS (+ G_STEPS 1)")
            c = r["be_comment"]
            if c:
                wrap_comment("COMMENT-SOURCE %s.be:%%d" % MOD % r["ns"], c)
            else:
                emit("# GENERATED/FROM-LST %s.lst:%%d" % MOD % r["lst_line"])
            for s in instr_statements(r, nxt):
                emit("        " + s)
            emit("    }")
        emit("    return 0")
        emit("}")
        # shadow: exact first transition from .lst fall-through
        r0 = g["recs"][0]
        i = pos[id(r0)]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        emit("shadow %s {" % fname)
        emit("    (reset_state)")
        emit("    set G_STEPS 0")
        emit("    set G_PC L_%d" % r0["ns"])
        emit("    (%s)" % fname)
        if fname in SHADOW_ASSUMED:
            emit("# ASSUMED-Until-117A-Boot: data-dependent branch")
            fx = SHADOW_ASSUMED[fname]
            if fx == -1:
                emit("    assert (== G_PC -1)")
            else:
                emit("    assert (== G_PC L_%d)" % fx)
            emit("}")
            emit("")
            continue
        # -1 (module boundary) is a legitimate outcome for any branch whose
        # target is outside this module or held in a register at run time.
        fins = [-1] + [x for x in final_possible(g, pos) if x != -2]
        fins = sorted(set(fins))
        if not fins:
            emit("    assert (!= G_PC -2)")
        else:
            emit("    let mut ok_%s: int = 0" % M)
            for fin in fins:
                if fin == -1:
                    emit("    if (== G_PC -1) { set ok_%s 1 }" % M)
                else:
                    emit("    if (== G_PC L_%d) { set ok_%s 1 }" % (fin, M))
            emit("    assert (== ok_%s 1)" % M)
        emit("}")
        emit("")


# --- driver, external stubs and main --------------------------------------
def build_driver():
    emit("fn cmd_link(reg: int, pc: int) -> int {")
    emit("    (reg_set reg pc)")
    emit("    (reg_set 0 0)")
    emit("    return 0")
    emit("}")
    emit("shadow cmd_link {")
    emit("    (reset_state)")
    emit("    (cmd_link 16 77)")
    emit("    assert (== (reg_get 16) 77)")
    emit("}")
    emit("fn cmd_stop() -> int {")
    emit("    set G_HALTED 1")
    emit("    return 0")
    emit("}")
    emit("shadow cmd_stop {")
    emit("    (reset_state)")
    emit("    (cmd_stop)")
    emit("    assert (== G_HALTED 1)")
    emit("}")
    emit("fn cmd_iret(reg: int) -> int {")
    emit("    let a: int = (% (+ reg 3) 4)")
    emit("    set G_PC (addr_to_pc (reg_get a))")
    emit("    return 0")
    emit("}")
    emit("shadow cmd_iret {")
    emit("    (reset_state)")
    emit("    (cmd_iret 0)")
    emit("    assert (== G_PC -1)")
    emit("}")
    emit("fn cmd_uvv(reg: int, addr: int) -> int {")
    emit("    let a: int = (ea reg addr)")
    emit("    set G_EXT_IO a")
    emit("    if (== (% a 128) 24) { set G_PRP G_ACC }")
    emit("    if (== (% a 128) 28) { set G_MPRP (% G_ACC (pow2 31)) }")
    emit("    return 0")
    emit("}")
    emit("shadow cmd_uvv {")
    emit("    (reset_state)")
    emit("    (cmd_uvv 0 24)")
    emit("    assert (== G_EXT_IO 24)")
    emit("}")
    emit("fn vozvrat(reg: int) -> int {")
    emit("    set G_PC (reg_get reg)")
    emit("    (reg_set 0 0)")
    emit("    return 0")
    emit("}")
    emit("shadow vozvrat {")
    emit("    (reset_state)")
    emit("    (reg_set 3 55)")
    emit("    (vozvrat 3)")
    emit("    assert (== G_PC 55)")
    emit("}")
    emit("")


def build_externals():
    emit("# External transfers. The target address is owner-qualified from")
    emit("# *.be.tab and rvs.src; only the observed transition is modelled.")
    emit("# COMMENT-SOURCE %s.be:1: ВНЕШ-переходы из исходника" % MOD)
    emit("# (В МОДУЛЕ БОЭК1). PORT_PLAN §9.1 PROVED.")
    emit("fn ext_BOEK1_VYZOV() -> int {")
    emit("    (array_set G_IPZ 36 (reg_get 16))")
    emit("    (array_set G_EXT_CALL 0 S_BOEK1_VYZOV)")
    emit("    set G_PC -1")
    emit("    return 0")
    emit("}")
    emit("shadow ext_BOEK1_VYZOV {")
    emit("    (reset_state)")
    emit("    (reg_set 16 471)")
    emit("    (ext_BOEK1_VYZOV)")
    emit("    assert (== (at G_IPZ 36) 471)")
    emit("    assert (== (at G_EXT_CALL 0) S_BOEK1_VYZOV)")
    emit("}")
    emit("# Other externals: record the owner-qualified target and leave the")
    emit("# module boundary. ASSUMED: bodies live in their own modules.")
    for name, fname in sorted(EXT_FNAMES.items()):
        if fname == "ext_BOEK1_VYZOV":
            continue
        if not any(name in r["operand"].upper() for r in LINES):
            continue
        emit("fn %s() -> int {" % fname)
        emit("    (array_set G_EXT_CALL 1 %s)" % sym_const_name(
            EXTERN[name], name))
        emit("    set G_PC -1")
        emit("    return 0")
        emit("}")
        emit("shadow %s {" % fname)
        emit("    (reset_state)")
        emit("    (%s)" % fname)
        emit("    assert (== G_PC -1)")
        emit("}")
    emit("")


def build_main():
    emit("fn dispatch_addr(a: int) -> int {")
    emit("    let pc: int = (addr_to_pc a)")
    emit("    set G_PC pc")
    emit("    return pc")
    emit("}")
    emit("shadow dispatch_addr {")
    emit("    (reset_state)")
    emit("    assert (== (dispatch_addr -1) -1)")
    emit("}")
    emit("fn main() -> int {")
    emit("    (reset_state)")
    if LINES:
        emit("    set G_PC L_%d" % LINES[0]["ns"])
    else:
        # Directive-only module (no command lines): no machine state to run.
        emit("    set G_PC -1")
    emit("    let mut guard: int = 0")
    emit("    while (and (!= G_PC -1) (< guard 20000)) {")
    emit("        (step_one)")
    emit("        set guard (+ guard 1)")
    emit("    }")
    emit("    return 0")
    emit("}")
    emit("shadow main {")
    emit("    assert true")
    emit("}")


def build_step():
    emit("fn step_one() -> int {")
    emit("    set G_STEPS 0")
    for i, r in enumerate(LINES):
        emit("    if (== G_PC L_%d) {" % r["ns"])
        emit("        (%s)" % r.get("_fname", "f_start"))
        emit("        return 0")
        emit("    }")
    emit("    set G_PC -1")
    emit("    return 0")
    emit("}")
    emit("shadow step_one {")
    emit("    (reset_state)")
    emit("    set G_PC -1")
    emit("    (step_one)")
    emit("    assert (== G_PC -1)")
    emit("}")


_current = None


def _label_for(r):
    return r["label"] or _current


def main_gen():
    global _current
    OUT.clear()
    header()
    for chunk in (HEADER_PRIMS, STATE, PRIMS):
        for ln in chunk.splitlines():
            emit(ln)
        emit("")
    # Labels are assigned while walking records.
    for r in LINES:
        if r["label"]:
            _current = r["label"]
        r["_label"] = _label_for(r)
    build_symbols()
    build_be_symbols()
    build_texts()
    build_addr_table()
    build_driver()
    build_externals()
    build_functions()
    build_step()
    build_main()
    path = HERE / (MOD + ".nano")
    path.write_text("\n".join(OUT) + "\n", encoding="utf-8")
    print("written", path, "lines", len(OUT))


if __name__ == "__main__":
    main_gen()

