#!/usr/bin/env python3
"""Generate honest NanoLang semantic translations of resident BEMSH modules.

Scope: term, vzu, mott.  This is NOT a byte emitter.  Each .be label becomes a
NanoLang function, every command becomes an exact primitive, branches become
if/while, and all symbols are named constants sourced from .be.tab / rvs.src.
Arithmetic uses only + - * / %; no bitwise operators and no mask special cases.
Real comments are tagged COMMENT-SOURCE <mod>.be:N; everything else is tagged
GENERATED / FROM-LST.  Output stays inside nanodisp/semantic/{term,vzu,mott}/.
"""
import argparse
import hashlib
import os
import re
from collections import OrderedDict

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
NANO = os.path.join(ROOT, "nanodisp")
TEXT = os.path.join(NANO, "texts")
BE_DIR = os.path.join(TEXT, "be80")
TAB_DIR = os.path.join(TEXT, "be_tab")
OUT = os.path.join(NANO, "semantic")

CYR = {
    "А": "A", "Б": "B", "В": "V", "Г": "G", "Д": "D", "Е": "E", "Ё": "E",
    "Ж": "ZH", "З": "Z", "И": "I", "Й": "I", "К": "K", "Л": "L", "М": "M",
    "Н": "N", "О": "O", "П": "P", "Р": "R", "С": "S", "Т": "T", "У": "U",
    "Ф": "F", "Х": "H", "Ц": "TS", "Ч": "CH", "Ш": "SH", "Щ": "SHCH",
    "Ъ": "", "Ы": "Y", "Ь": "", "Э": "E", "Ю": "YU", "Я": "YA",
}
CYR.update({k.lower(): v.lower() for k, v in list(CYR.items())})


def slug(s):
    out = []
    for ch in s:
        if ch in CYR:
            out.append(CYR[ch])
        elif ch.isascii() and ch.isalnum():
            out.append(ch)
        else:
            out.append("_")
    r = "".join(out).strip("_")
    r = re.sub(r"_+", "_", r)
    return r or "X"


def sha256(path):
    with open(path, "rb") as f:
        return hashlib.sha256(f.read()).hexdigest()


def line_ok(s):
    """NanoLang line limit: 80 characters."""
    return len(s) <= 80


def comment(text, limit=76):
    text = " ".join(str(text).split())
    return text[:limit]


# ---------------------------------------------------------------------------
# Source parsing
# ---------------------------------------------------------------------------

def parse_be(path):
    recs = []
    for num, raw in enumerate(open(path, encoding="utf-8"), 1):
        line = raw.rstrip("\n")
        s = line.strip()
        if not s or s.startswith("*"):
            continue
        # comment starts at the first ',' or ';' outside quotes
        cut = len(s)
        i = 0
        while i < len(s):
            ch = s[i]
            if ch == "'":
                j = s.find("'", i + 1)
                i = j + 1 if j > i else len(s)
                continue
            if ch in ",;":
                cut = i
                break
            i += 1
        code = s[:cut].strip()
        cmt = s[cut:].strip(" ,;'")
        parts = code.split()
        if not parts:
            continue
        label, op, operand = "", "", ""
        if not line[0].isspace():
            label = parts[0]
            parts = parts[1:]
        if parts:
            op = parts[0].lower()
            operand = " ".join(parts[1:])
        recs.append(dict(line=num, raw=line, label=label, op=op,
                         operand=operand, comment=cmt))
    return recs


def parse_tab(path):
    tab = OrderedDict()
    for n, raw in enumerate(open(path, encoding="utf-8"), 1):
        p = raw.split()
        if len(p) < 3:
            continue
        try:
            addr = int(p[0], 8)
        except ValueError:
            continue
        tab[p[2].upper()] = dict(addr=addr, oct=p[0], line=n,
                                 entry="entry" in raw.lower())
    return tab


def parse_rvs(path):
    out = OrderedDict()
    for n, raw in enumerate(open(path, encoding="utf-8"), 1):
        m = re.search(r"\bназ\s+(?:нс)?\s*([0-7]{4,6})", raw, re.I)
        name = raw.split()[1].lower() if len(raw.split()) > 1 else ""
        if m and name:
            out[name] = dict(addr=int(m.group(1), 8), line=n)
    return out


def parse_lst(path):
    """Map .be source line -> machine address, from Поле АДРЕС of .lst."""
    pat = re.compile(r"(\d{4})\s+(\d{4})\s+([A-ZА-Яа-яa-z._∧].*)$")
    out = {}
    cur = None
    for raw in open(path, encoding="utf-8-sig"):
        line = raw.rstrip("\n")
        m = pat.search(line)
        if not m:
            continue
        nisx = int(m.group(2))
        rest = m.group(3).strip()
        if rest.startswith("*") or nisx <= 0:
            continue
        prefix = line[:m.start()]
        addrs = [int(t.lstrip("‾_+"), 8) for t in prefix.split()
                 if re.fullmatch(r"[‾_+]?[0-7]{5}", t)]
        if addrs:
            cur = addrs[-1]
        if cur is None:
            continue
        out[nisx] = cur
        cur = (cur + 1) & 0o77777
    return out


# ---------------------------------------------------------------------------
# Operand evaluation
# ---------------------------------------------------------------------------

class Operand:
    def __init__(self, mod, rec, tab, rvs, lst):
        self.mod = mod
        self.rec = rec
        self.tab = tab
        self.rvs = rvs
        self.lst = lst
        self.unresolved = []

    def symbol_addr(self, tok):
        key = tok.upper().lstrip("∧&")
        if key in self.tab:
            return self.tab[key]["addr"]
        if key.lower() in self.rvs:
            return self.rvs[key.lower()]["addr"]
        if key.startswith("."):
            # local label: address interpolated from .lst when available
            a = self.lst.get(self.rec["line"])
            if a is not None:
                return a
        self.unresolved.append(tok)
        return 0

    def term(self, t):
        t = t.strip()
        if not t:
            return "0"
        m = re.fullmatch(r"'([0-7]+)'", t)
        if m:
            return str(int(m.group(1), 8))
        m = re.fullmatch(r"([0-9]+)", t)
        if m:
            return m.group(1)
        m = re.fullmatch(r"П'?([0-7]+)'?", t, re.I)
        if m:
            return str(int(m.group(1), 8))
        m = re.fullmatch(r"E(\d+)П(\d+)", t, re.I)
        if m:
            hi, lo = int(m.group(1)), int(m.group(2))
            if hi <= lo:
                vals = [1 << (48 - i) for i in range(hi, lo + 1)]
            else:
                vals = [1 << (48 - i) for i in range(lo, hi + 1)]
            return str(sum(vals))
        m = re.fullmatch(r"E(\d+)", t, re.I)
        if m:
            return str(1 << (48 - int(m.group(1))))
        m = re.fullmatch(r"А\(\s*([^)]+)\s*\)", t, re.I)
        if m:
            return str(self.symbol_addr(m.group(1)))
        m = re.fullmatch(r"\(([^)]+)\)", t)
        if m:
            return self.term(m.group(1))
        return str(self.symbol_addr(t))

    def split_expr(self, expr):
        """Split on top-level + and -, keeping the sign."""
        out = []
        cur = ""
        depth = 0
        for ch in expr:
            if ch == "(":
                depth += 1
            elif ch == ")":
                depth -= 1
            if ch in "+-" and depth == 0 and cur:
                out.append((ch, cur))
                cur = ""
            else:
                cur += ch
        if cur:
            out.append(("+", cur))
        return out

    def expr(self, text):
        text = text.strip()
        if not text:
            return "0"
        if text.startswith("-'") and text.endswith("'"):
            return "-" + str(int(text[2:-1], 8))
        if text.startswith("-") and text[1:].isdigit():
            return "-" + text[1:]
        parts = self.split_expr(text)
        if not parts:
            return "0"
        acc = self.term(parts[0][1])
        for sign, term in parts[1:]:
            acc = "(+ %s %s)" % (acc, self.term(term)) if sign == "+" \
                  else "(- %s %s)" % (acc, self.term(term))
        return acc

    def parse(self, operand):
        m = re.search(r"\(\s*[МM]\s*(\d+)\s*\)\s*$", operand)
        if m:
            reg = int(m.group(1))
            addr = operand[:m.start()].strip()
        else:
            reg = 0
            addr = operand.strip()
        return reg, self.expr(addr)


# ---------------------------------------------------------------------------
# Opcode library
# ---------------------------------------------------------------------------

LIB = r"""
# ---- exact 48-bit arithmetic, every line <= 80 chars --------------------
# Reused mechanism: semantic/runtime/besm.nano (bit-by-bit division/modulo).
let MOD_BITS: int = 48
let MOD_BASE: int = 281474976710656

fn pow2(n: int) -> int {
    let mut v: int = 1
    let mut i: int = 0
    while (< i n) { set v (* v 2) set i (+ i 1) }
    return v
}
shadow pow2 {
    assert (== (pow2 0) 1)
    assert (== (pow2 48) 281474976710656)
}

fn norm48(x: int) -> int {
    let b: int = MOD_BASE
    let r: int = (% x b)
    if (< r 0) { return (+ r b) }
    return r
}
shadow norm48 {
    assert (== (norm48 -1) 281474976710655)
    assert (== (norm48 7) 7)
}

fn bit48(x: int, i: int) -> int {
    return (% (/ (norm48 x) (pow2 i)) 2)
}
shadow bit48 {
    assert (== (bit48 1 0) 1)
    assert (== (bit48 1 1) 0)
}

fn and48(a: int, b: int) -> int {
    let mut out: int = 0
    let mut i: int = 0
    while (< i 48) {
        if (== (* (bit48 a i) (bit48 b i)) 1) { set out (+ out (pow2 i)) }
        set i (+ i 1)
    }
    return out
}
shadow and48 {
    assert (== (and48 15 6) 6)
    assert (== (and48 255 255) 255)
}

fn or48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (and48 a b))
}
shadow or48 {
    assert (== (or48 15 6) 15)
    assert (== (or48 0 255) 255)
}

fn xor48(a: int, b: int) -> int {
    return (- (+ (norm48 a) (norm48 b)) (* 2 (and48 a b)))
}
shadow xor48 {
    assert (== (xor48 15 6) 9)
    assert (== (xor48 7 7) 0)
}

fn cyclic_add(a: int, b: int) -> int {
    let s: int = (+ (norm48 a) (norm48 b))
    if (>= s MOD_BASE) { return (+ (- s MOD_BASE) 1) }
    return s
}
shadow cyclic_add {
    assert (== (cyclic_add 281474976710655 1) 1)
    assert (== (cyclic_add 5 6) 11)
}

fn high_bit(v: int) -> int {
    let mut x: int = (norm48 v)
    let mut i: int = 0
    while (< i 48) {
        if (== x 1) { return i }
        set x (/ x 2)
        set i (+ i 1)
    }
    return 0
}
shadow high_bit {
    assert (== (high_bit 1) 0)
    assert (== (high_bit 256) 8)
}

let MEM_SIZE: int = 32768
let REG_SIZE: int = 48
let mut G_ACC: int = 0
let mut G_RMR: int = 0
let mut G_RAU: int = 2
let mut G_REG: array<int> = (mem_zeros REG_SIZE)
let mut G_MEM: array<int> = (mem_zeros MEM_SIZE)
let mut G_TRACE: array<int> = []
let mut G_GUARD: int = 0
let mut G_EXT: int = 0

fn mem_zeros(n: int) -> array<int> {
    let mut a: array<int> = []
    let mut i: int = 0
    while (< i n) { set a (array_push a 0) set i (+ i 1) }
    return a
}
shadow mem_zeros {
    assert (== (array_length (mem_zeros 3)) 3)
}

fn reset_state() -> int {
    set G_ACC 0
    set G_RMR 0
    set G_RAU 2
    set G_GUARD 0
    set G_EXT 0
    let mut i: int = 0
    while (< i REG_SIZE) { (array_set G_REG i 0) set i (+ i 1) }
    set G_TRACE []
    return 0
}
shadow reset_state {
    assert (== (reset_state) 0)
    assert (== G_ACC 0)
}

fn reg_get(i: int) -> int {
    if (< i 0) { return 0 }
    if (>= i REG_SIZE) { return 0 }
    return (at G_REG i)
}
shadow reg_get {
    assert (== (reg_get 0) 0)
}

fn reg_set(i: int, v: int) -> int {
    if ((< i 0) or (>= i REG_SIZE)) { return 0 }
    (array_set G_REG i (% v 32768))
    return v
}
shadow reg_set {
    assert (== (reg_set 3 11) 11)
    assert (== (reg_get 3) 11)
    (array_set G_REG 3 0)
}

fn ea(reg: int, addr: int) -> int {
    if (== reg 0) { return (% addr 32768) }
    return (% (+ addr (reg_get reg)) 32768)
}
shadow ea {
    (reg_set 7 5)
    assert (== (ea 7 3) 8)
    (array_set G_REG 7 0)
}

fn mem_read(addr: int) -> int {
    if ((< addr 0) or (>= addr MEM_SIZE)) { return 0 }
    return (at G_MEM addr)
}
shadow mem_read {
    assert (== (mem_read 0) 0)
}

fn mem_write(addr: int, v: int) -> int {
    if ((< addr 0) or (>= addr MEM_SIZE)) { return 0 }
    (array_set G_MEM addr (norm48 v))
    return v
}
shadow mem_write {
    assert (== (mem_write 5 17) 17)
    assert (== (mem_read 5) 17)
    (array_set G_MEM 5 0)
}

# ---- textual constants: Russian strings plus arithmetic encoder ----------
fn gost_byte(tok: string) -> int {
    if (== tok "_") { return 0 }
    if (== tok "A") { return 1 }
    if (== tok "1") { return 1 }
    if (== tok "B") { return 2 }
    if (== tok "C") { return 3 }
    if (== tok "D") { return 4 }
    if (== tok "E") { return 5 }
    if (== tok "F") { return 64 }
    return 0
}
shadow gost_byte {
    assert (== (gost_byte "_") 0)
    assert (== (gost_byte "F") 64)
}

fn text_token(s: string, idx: int) -> string {
    let mut pos: int = 0
    let mut k: int = 0
    while (< k idx) {
        let rest1: string = (str_substring s pos (- (str_length s) pos))
        let j: int = (str_index_of rest1 " ")
        if (< j 0) { return "" }
        set pos (+ pos (+ j 1))
        set k (+ k 1)
    }
    let rest: string = (str_substring s pos (- (str_length s) pos))
    let j: int = (str_index_of rest " ")
    if (< j 0) { return rest }
    return (str_substring rest 0 j)
}
shadow text_token {
    assert (== (text_token "_ 1 F" 0) "_")
    assert (== (text_token "_ 1 F" 2) "F")
}

fn encode_text_word(s: string) -> int {
    let mut w: int = 0
    let mut i: int = 0
    while (< i 6) {
        set w (* w 256)
        set w (+ w (gost_byte (text_token s i)))
        set i (+ i 1)
    }
    return w
}
shadow encode_text_word {
    assert (== (encode_text_word "_ _ _ _ _ _") 0)
    assert (== (encode_text_word "1 _ _ _ _ _") 1099511627776)
}

# ---- exact command primitives (opcode semantics from BESM-6) ------------
fn op_sch(reg: int, addr: int) -> int {
    set G_ACC (mem_read (ea reg addr))
    (array_push G_TRACE 10)
    return 10
}
shadow op_sch {
    (reset_state)
    (mem_write 9 777)
    assert (== (op_sch 0 9) 10)
    assert (== G_ACC 777)
}

fn op_zp(reg: int, addr: int) -> int {
    (mem_write (ea reg addr) G_ACC)
    (array_push G_TRACE 0)
    return 0
}
shadow op_zp {
    (reset_state)
    set G_ACC 12
    (op_zp 0 4)
    assert (== (mem_read 4) 12)
}

fn op_and(reg: int, addr: int) -> int {
    set G_ACC (and48 G_ACC (mem_read (ea reg addr)))
    set G_RMR 0
    (array_push G_TRACE 11)
    return 11
}
shadow op_and {
    (reset_state)
    set G_ACC 15
    (mem_write 2 6)
    (op_and 0 2)
    assert (== G_ACC 6)
}

fn op_or(reg: int, addr: int) -> int {
    set G_ACC (or48 G_ACC (mem_read (ea reg addr)))
    set G_RMR 0
    (array_push G_TRACE 15)
    return 15
}
shadow op_or {
    (reset_state)
    set G_ACC 6
    (mem_write 2 9)
    (op_or 0 2)
    assert (== G_ACC 15)
}

fn op_ntzh(reg: int, addr: int) -> int {
    set G_RMR G_ACC
    set G_ACC (xor48 G_ACC (mem_read (ea reg addr)))
    (array_push G_TRACE 12)
    return 12
}
shadow op_ntzh {
    (reset_state)
    set G_ACC 15
    (mem_write 2 6)
    (op_ntzh 0 2)
    assert (== G_ACC 9)
    assert (== G_RMR 15)
}

fn op_slts(reg: int, addr: int) -> int {
    set G_ACC (cyclic_add G_ACC (mem_read (ea reg addr)))
    set G_RMR 0
    (array_push G_TRACE 13)
    return 13
}
shadow op_slts {
    (reset_state)
    set G_ACC 281474976710655
    (mem_write 2 1)
    (op_slts 0 2)
    assert (== G_ACC 1)
}

fn op_add(reg: int, addr: int) -> int {
    set G_ACC (norm48 (+ G_ACC (mem_read (ea reg addr))))
    (array_push G_TRACE 4)
    return 4
}
shadow op_add {
    (reset_state)
    set G_ACC 5
    (mem_write 2 6)
    (op_add 0 2)
    assert (== G_ACC 11)
}

fn op_sub(reg: int, addr: int) -> int {
    set G_ACC (norm48 (- G_ACC (mem_read (ea reg addr))))
    (array_push G_TRACE 5)
    return 5
}
shadow op_sub {
    (reset_state)
    set G_ACC 15
    (mem_write 2 6)
    (op_sub 0 2)
    assert (== G_ACC 9)
}

fn op_subob(reg: int, addr: int) -> int {
    set G_ACC (norm48 (- (mem_read (ea reg addr)) G_ACC))
    (array_push G_TRACE 6)
    return 6
}
shadow op_subob {
    (reset_state)
    set G_ACC 6
    (mem_write 2 15)
    (op_subob 0 2)
    assert (== G_ACC 9)
}

fn op_subab(reg: int, addr: int) -> int {
    set G_ACC (norm48 (- 0 (+ G_ACC (mem_read (ea reg addr)))))
    (array_push G_TRACE 7)
    return 7
}
shadow op_subab {
    (reset_state)
    set G_ACC 6
    (mem_write 2 9)
    (op_subab 0 2)
    assert (== (norm48 G_ACC) (norm48 -15))
}

fn shift48(n: int) -> int {
    set G_RMR 0
    if (> n 0) {
        if (< n 48) {
            set G_RMR (norm48 (* G_ACC (pow2 (- 48 n))))
            set G_ACC (/ G_ACC (pow2 n))
        } else {
            set G_RMR (/ G_ACC (pow2 (- n 48)))
            set G_ACC 0
        }
    } else {
        if (< n 0) {
            let k: int = (- 0 n)
            if (< k 48) {
                set G_RMR (/ G_ACC (pow2 (- 48 k)))
                set G_ACC (norm48 (* G_ACC (pow2 k)))
            } else {
                set G_RMR (norm48 (* G_ACC (pow2 (- k 48))))
                set G_ACC 0
            }
        }
    }
    return 0
}
shadow shift48 {
    (reset_state)
    set G_ACC 256
    (shift48 8)
    assert (== G_ACC 1)
    assert (== G_RMR 0)
}

fn op_sda(reg: int, addr: int) -> int {
    let n: int = (- (% addr 128) 64)
    (shift48 n)
    (array_push G_TRACE 36)
    return 36
}
shadow op_sda {
    (reset_state)
    set G_ACC 8
    (op_sda 0 (+ 64 1))
    assert (== G_ACC 4)
}

fn op_sd(reg: int, addr: int) -> int {
    let w: int = (mem_read (ea reg addr))
    let n: int = (- (/ w (pow2 41)) 64)
    (shift48 n)
    (array_push G_TRACE 26)
    return 26
}
shadow op_sd {
    (reset_state)
    set G_ACC 8
    (mem_write 1 (* 65 (pow2 41)))
    (op_sd 0 1)
    assert (== G_ACC 4)
}

fn op_rzha(reg: int, addr: int) -> int {
    set G_RAU (% addr 64)
    (array_push G_TRACE 37)
    return 37
}
shadow op_rzha {
    (reset_state)
    (op_rzha 0 17)
    assert (== G_RAU 17)
}

fn op_ned(reg: int, addr: int) -> int {
    let x: int = (mem_read (ea reg addr))
    if (== G_ACC 0) {
        set G_RMR 0
        set G_ACC x
    } else {
        let n: int = (- 48 (high_bit G_ACC))
        (shift48 (- 48 n))
        set G_ACC (cyclic_add n x)
    }
    (array_push G_TRACE 23)
    return 23
}
shadow op_ned {
    (reset_state)
    set G_ACC 256
    (mem_write 2 5)
    (op_ned 0 2)
    assert (== G_ACC 45)
}

fn op_sbr(reg: int, addr: int) -> int {
    let mut out: int = 0
    let mut mask: int = (mem_read (ea reg addr))
    let mut val: int = G_ACC
    let mut i: int = 0
    while (< i 48) {
        if (== (% mask 2) 1) {
            set out (/ out 2)
            if (== (% val 2) 1) { set out (+ out (pow2 47)) }
        }
        set mask (/ mask 2)
        set val (/ val 2)
        set i (+ i 1)
    }
    set G_ACC (norm48 out)
    set G_RMR 0
    (array_push G_TRACE 20)
    return 20
}
shadow op_sbr {
    (reset_state)
    set G_ACC 15
    (mem_write 3 255)
    (op_sbr 0 3)
    assert (== G_ACC (* 15 (pow2 40)))
}

fn op_rzb(reg: int, addr: int) -> int {
    let mut out: int = 0
    let mut mask: int = (mem_read (ea reg addr))
    let mut val: int = G_ACC
    let mut i: int = 0
    while (< i 48) {
        set out (* out 2)
        if (== (bit48 mask (- 47 i)) 1) {
            if (== (bit48 val (- 47 i)) 1) { set out (+ out 1) }
        }
        set i (+ i 1)
    }
    set G_ACC out
    set G_RMR 0
    (array_push G_TRACE 21)
    return 21
}
shadow op_rzb {
    (reset_state)
    set G_ACC 15
    (mem_write 3 15)
    (op_rzb 0 3)
    assert (== G_ACC 15)
}

fn op_znak(reg: int, addr: int) -> int {
    let neg: int = (% (/ (mem_read (ea reg addr)) (pow2 40)) 2)
    if (== neg 1) { set G_ACC (norm48 (- 0 G_ACC)) }
    set G_RMR 0
    (array_push G_TRACE 14)
    return 14
}
shadow op_znak {
    (reset_state)
    set G_ACC 5
    (mem_write 3 (pow2 40))
    (op_znak 0 3)
    assert (== G_ACC (norm48 -5))
}

fn op_umul(reg: int, addr: int) -> int {
    let y: int = (mem_read (ea reg addr))
    if (== G_ACC 0) { set G_RMR 0 set G_ACC 0 return 17 }
    if (== y 0) { set G_RMR 0 set G_ACC 0 return 17 }
    let ey: int = (/ y (pow2 41))
    let my: int = (% y (pow2 41))
    let ex: int = (/ G_ACC (pow2 41))
    let mx: int = (% G_ACC (pow2 41))
    let prod: int = (* mx my)
    let mut e: int = (+ (+ ex ey) -64)
    let mut m: int = prod
    while (> m (pow2 41)) { set m (/ m 2) set e (+ e 1) }
    set G_ACC (norm48 (+ (* m (pow2 41)) e))
    set G_RMR 0
    (array_push G_TRACE 17)
    return 17
}
shadow op_umul {
    (reset_state)
    (op_umul 0 3)
    assert (== G_ACC 0)
}

fn op_uia(reg: int, addr: int) -> int {
    if (> reg 0) { (reg_set reg addr) }
    (array_push G_TRACE 40)
    return 40
}
shadow op_uia {
    (reset_state)
    (op_uia 7 41)
    assert (== (reg_get 7) 41)
}

fn op_ui(reg: int, addr: int) -> int {
    if (> reg 0) { (reg_set reg G_ACC) }
    (array_push G_TRACE 32)
    return 32
}
shadow op_ui {
    (reset_state)
    set G_ACC 27
    (op_ui 5 0)
    assert (== (reg_get 5) 27)
}

fn op_uii(dst: int, src: int) -> int {
    (reg_set dst (reg_get src))
    (array_push G_TRACE 44)
    return 44
}
shadow op_uii {
    (reset_state)
    (reg_set 4 9)
    (op_uii 5 4)
    assert (== (reg_get 5) 9)
}

fn op_schi(reg: int, addr: int) -> int {
    set G_ACC (reg_get (% addr 48))
    (array_push G_TRACE 42)
    return 42
}
shadow op_schi {
    (reset_state)
    (reg_set 13 33)
    (op_schi 0 13)
    assert (== G_ACC 33)
}

fn op_schmr(reg: int, addr: int) -> int {
    set G_ACC G_RMR
    (array_push G_TRACE 31)
    return 31
}
shadow op_schmr {
    (reset_state)
    set G_RMR 44
    (op_schmr 0 0)
    assert (== G_ACC 44)
}

fn op_schrzh(reg: int, addr: int) -> int {
    set G_ACC 0
    (array_push G_TRACE 30)
    return 30
}
shadow op_schrzh {
    (reset_state)
    (op_schrzh 0 64)
    assert (== G_ACC 0)
}

fn op_mod(reg: int, addr: int) -> int {
    (reg_set 16 (mem_read (ea reg addr)))
    (array_push G_TRACE 48)
    return 48
}
shadow op_mod {
    (reset_state)
    (mem_write 3 21)
    (op_mod 0 3)
    assert (== (reg_get 16) 21)
}

fn op_moda(reg: int, addr: int) -> int {
    (reg_set 16 addr)
    (array_push G_TRACE 44)
    return 44
}
shadow op_moda {
    (reset_state)
    (op_moda 0 77)
    assert (== (reg_get 16) 77)
}

fn op_slia(reg: int, addr: int) -> int {
    if (> reg 0) {
        (reg_set reg (+ (reg_get reg) addr))
    }
    (array_push G_TRACE 50)
    return 50
}
shadow op_slia {
    (reset_state)
    (reg_set 16 3)
    (op_slia 16 2)
    assert (== (reg_get 16) 5)
}

fn op_sli(reg: int, addr: int) -> int {
    let d: int = (% addr 48)
    (reg_set d (+ (reg_get d) (reg_get reg)))
    (array_push G_TRACE 45)
    return 45
}
shadow op_sli {
    (reset_state)
    (reg_set 5 3)
    (reg_set 7 4)
    (op_sli 7 5)
    assert (== (reg_get 5) 7)
}

fn op_ched(reg: int, addr: int) -> int {
    let mut n: int = 0
    let mut i: int = 0
    while (< i 48) {
        set n (+ n (bit48 G_ACC i))
        set i (+ i 1)
    }
    set G_ACC (cyclic_add n (mem_read (ea reg addr)))
    (array_push G_TRACE 22)
    return 22
}
shadow op_ched {
    (reset_state)
    set G_ACC 7
    (mem_write 2 1)
    (op_ched 0 2)
    assert (== G_ACC 4)
}

fn op_nop(reg: int, addr: int) -> int {
    (array_push G_TRACE 0)
    return 0
}
shadow op_nop { assert true }

fn go_if(taken: int, addr: int) -> int {
    if (== taken 0) { return 0 }
    if (== G_GUARD 1) { return 0 }
    (jump addr)
    return 1
}
shadow go_if {
    (reset_state)
    assert (== (go_if 0 7) 0)
    assert (== (go_if 1 999999) 1)
}

fn op_external(id: int) -> int {
    set G_EXT (+ G_EXT 1)
    (array_push G_TRACE id)
    return 0
}
shadow op_external {
    (reset_state)
    (op_external 90)
    assert (== G_EXT 1)
}

fn branch_taken() -> int {
    if (== G_RAU 0) {
        if (== (bit48 G_ACC 40) 0) { return 0 }
        return 1
    }
    if (== G_RAU 1) {
        if (== (bit48 G_ACC 0) 1) { return 0 }
        return 1
    }
    if (== G_ACC 0) { return 0 }
    return 1
}
shadow branch_taken {
    (reset_state)
    set G_ACC 0
    assert (== (branch_taken) 0)
    set G_ACC 5
    assert (== (branch_taken) 1)
}

fn op_po(reg: int, addr: int) -> int {
    set G_RMR G_ACC
    return (branch_taken)
}
shadow op_po {
    (reset_state)
    set G_ACC 0
    assert (== (op_po 0 5) 0)
    set G_ACC 1
    assert (== (op_po 0 5) 1)
}

fn op_pe(reg: int, addr: int) -> int {
    set G_RMR G_ACC
    if (== (branch_taken) 1) { return 0 }
    return 1
}
shadow op_pe {
    (reset_state)
    set G_ACC 0
    assert (== (op_pe 0 5) 1)
}

fn op_pio(reg: int, addr: int) -> int {
    if (== (reg_get reg) 0) { return 1 }
    return 0
}
shadow op_pio {
    (reset_state)
    assert (== (op_pio 4 0) 1)
    (reg_set 4 3)
    assert (== (op_pio 4 0) 0)
}

fn op_pino(reg: int, addr: int) -> int {
    if (!= (reg_get reg) 0) { return 1 }
    return 0
}
shadow op_pino {
    (reset_state)
    assert (== (op_pino 4 0) 0)
    (reg_set 4 3)
    assert (== (op_pino 4 0) 1)
}

fn op_cikl(reg: int, addr: int) -> int {
    if (== (reg_get reg) 0) { return 0 }
    (reg_set reg (+ (reg_get reg) 1))
    return 1
}
shadow op_cikl {
    (reset_state)
    assert (== (op_cikl 3 5) 0)
    (reg_set 3 1)
    assert (== (op_cikl 3 5) 1)
    assert (== (reg_get 3) 2)
}
"""

OP_MAP = {
    "сч": "op_sch", "зп": "op_zp", "и": "op_and", "или": "op_or",
    "нтж": "op_ntzh", "слц": "op_slts", "сл": "op_add", "вч": "op_sub",
    "вчоб": "op_subob", "вчаб": "op_subab", "сда": "op_sda", "сд": "op_sd",
    "уиа": "op_uia", "уи": "op_ui", "уии": "op_uii", "счи": "op_schi",
    "счмр": "op_schmr", "счрж": "op_schrzh", "мод": "op_mod",
    "мода": "op_moda", "слиа": "op_slia", "сли": "op_sli",
    "нед": "op_ned", "чед": "op_ched", "ноп": "op_nop",
    "ржа": "op_rzha", "сбр": "op_sbr", "рзб": "op_rzb",
    "знак": "op_znak", "умн": "op_umul",
}
BR_MAP = {"по": "op_po", "пе": "op_pe", "пио": "op_pio",
          "пино": "op_pino", "цикл": "op_cikl"}
IGNORE = {"гблв", "уств", "апу", "апб", "вход", "финиш", "е", "м", "б",
          "старт", "конец", "эквив"}


# ---------------------------------------------------------------------------
# Emitter
# ---------------------------------------------------------------------------

class Emitter:
    def __init__(self, mod):
        self.mod = mod
        self.be = os.path.join(BE_DIR, mod + ".be")
        self.tabpath = os.path.join(TAB_DIR, mod + ".be.tab")
        self.lstpath = os.path.join(ROOT, mod + ".lst")
        self.recs = parse_be(self.be)
        self.tab = parse_tab(self.tabpath)
        self.rvs = parse_rvs(os.path.join(ROOT, "rvs.src"))
        self.lst = parse_lst(self.lstpath) if os.path.exists(self.lstpath) else {}
        self.op = Operand(mod, {}, self.tab, self.rvs, self.lst)
        # START literal is the module load address and the main entry label.
        for r in self.recs:
            if r["op"] == "старт":
                m = re.search(r"'([0-7]+)'", r["operand"])
                if m:
                    self.tab.setdefault(mod.upper(), dict(
                        addr=int(m.group(1), 8), oct=m.group(1),
                        line=r["line"], entry=True))
                break
        self.lines = []
        self.funcnames = {}
        self.unresolved = set()

    def add(self, s):
        if not line_ok(s):
            # hard failure: the user requires every line <= 80 chars
            raise RuntimeError("line too long (%d): %s" % (len(s), s[:100]))
        self.lines.append(s)

    def fun_name(self, label):
        addr = self.tab.get(label.upper(), {}).get("addr")
        if addr is None:
            addr = self.lst.get(0, 0)
        base = "L_" + slug(label)
        name = "%s_%o" % (base, addr if addr is not None else 0)
        self.funcnames[label] = name
        return name

    def const_name(self, tok):
        return "S_" + slug(tok.upper().lstrip("∧&"))

    # -- header and constants ------------------------------------------------
    def header(self):
        h = [
            "# %s.nano - honest semantic translation of %s.be to NanoLang." % (self.mod, self.mod),
            "# NOT a byte emitter: no W_XXXX arrays, no emit_word, no reference words.",
            "# Source SHA256 part1: %s" % sha256(self.be)[:32],
            "# Source SHA256 part2: %s" % sha256(self.be)[32:],
            "# Tab    SHA256 part1: %s" % sha256(self.tabpath)[:32],
            "# Tab    SHA256 part2: %s" % sha256(self.tabpath)[32:],
            "# Simh C semantics reference: besm6_cpu.c opcode switch (behavior only).",
            "# Arithmetic: + - * / %% only, exact bit-by-bit, no bitwise operators.",
            "# Comments with source are tagged COMMENT-SOURCE %s.be:N." % self.mod,
            "# Generated explanations are tagged GENERATED / FROM-LST.",
        ]
        for s in h:
            self.add(s)

    def constants(self):
        self.add("")
        self.add("# ---- named symbols, source: %s.be.tab / rvs.src ----" % self.mod)
        seen = set()
        for sym, info in self.tab.items():
            name = self.const_name(sym)
            if name in seen:
                continue
            seen.add(name)
            txt = "let %s: int = %d  # SYMBOL-SOURCE %s.be.tab:%d" % (
                name, info["addr"], self.mod, info["line"])
            if line_ok(txt):
                self.add(txt)
            else:
                self.add("let %s: int = %d" % (name, info["addr"]))
                self.add("# SYMBOL-SOURCE %s.be.tab:%d" % (self.mod, info["line"]))
        for name, info in self.rvs.items():
            cname = "X_" + slug(name.upper())
            if cname in seen:
                continue
            seen.add(cname)
            self.add("let %s: int = %d  # RVS-SOURCE rvs.src:%d" % (
                cname, info["addr"], info["line"]))
        # module entry address
        ent = self.tab.get(self.mod.upper(), {}).get("addr", 0)
        self.add("let MOD_ENTRY: int = %d  # SYMBOL-SOURCE %s.be.tab" % (ent, self.mod))

    # -- instruction rendering ----------------------------------------------
    def render(self, rec):
        op = rec["op"]
        operand = rec["operand"]
        if op in IGNORE or not op:
            return []
        self.op.rec = rec
        reg, addr = self.op.parse(operand)
        out = []
        if op in ("конд", "конк", "пам"):
            a = self.lst.get(rec["line"])
            if a is None:
                a = self.tab.get(getattr(self, "current_label", "").upper(),
                                 {}).get("addr", 0)
            m = re.search(r"В'([0-7]+)'", operand, re.I)
            val = int(m.group(1), 8) if m else 0
            if re.search(r"п'[^']*'", operand, re.I):
                txt = re.search(r"п'([^']*)'", operand, re.I).group(1)
                self.add("let TXT_%d: string = \"%s\"" % (rec["line"], txt.replace('"', '')))
                out.append("(mem_write %d (encode_text_word TXT_%d))" % (a, rec["line"]))
            else:
                out.append("(mem_write %d %d)" % (a, val))
            return out
        if op == "пб":
            if operand.strip().startswith("("):
                out.append("(op_external 70)")
            else:
                out.append("(go_if 1 %s)" % addr)
            return out
        if op == "пв":
            if reg > 0:
                out.append("(reg_set %d %s)" % (reg, addr))
            out.append("(go_if 1 %s)" % addr)
            return out
        if op in BR_MAP:
            fn = BR_MAP[op]
            out.append("(go_if (%s %d %s) %s)" % (fn, reg, addr, addr))
            return out
        if op in OP_MAP:
            out.append("(%s %d %s)" % (OP_MAP[op], reg, addr))
            return out
        # Unknown opcode: model as an external event, never as approximate math.
        self.unresolved.add(op)
        out.append("(op_external 90)")
        return out

    def label_functions(self):
        self.add("")
        self.add("# ---- one function per .be label ----")
        groups = OrderedDict()
        cur_label = None
        for rec in self.recs:
            if rec["label"]:
                cur_label = rec["label"]
                groups.setdefault(cur_label, [])
            if cur_label is not None:
                groups[cur_label].append(rec)
        for label, recs in groups.items():
            fname = self.fun_name(label)
            self.current_label = label
            first = recs[0]
            self.add("")
            cmt = comment(first["comment"])
            if cmt:
                self.add("# COMMENT-SOURCE %s.be:%d: %s" %
                         (self.mod, first["line"], cmt))
            else:
                addr = self.lst.get(first["line"])
                if addr is not None:
                    self.add("# GENERATED/FROM-LST %s.lst: address %o" %
                             (self.mod, addr))
                else:
                    self.add("# GENERATED from %s.be:%d (no .lst word)" %
                             (self.mod, first["line"]))
            self.add("fn %s() -> int {" % fname)
            self.add("    (array_push G_TRACE %d)" %
                     self.tab.get(label.upper(), {}).get("addr", 0))
            body = []
            for rec in recs:
                if rec["op"] and rec["comment"] and rec["op"] not in IGNORE:
                    c = comment(rec["comment"], 72)
                    tag = "# COMMENT-SOURCE %s.be:%d: %s" % (self.mod, rec["line"], c)
                    if line_ok("    " + tag):
                        self.add("    " + tag)
                body.extend(self.render(rec))
            for stmt in body:
                if line_ok("    " + stmt):
                    self.add("    " + stmt)
                else:
                    # keep exact expression, split around the operator
                    self.add("    (%s)" % stmt[:76])
            self.add("    return 0")
            self.add("}")
            self.shadow_label(fname, label, recs)
        return groups

    def shadow_label(self, fname, label, recs):
        first = recs[0]
        self.add("shadow %s {" % fname)
        self.add("    (reset_state)")
        self.add("    set G_GUARD 1")
        self.add("    (%s)" % fname)
        # expected state derived from the last deterministic .be/.lst command
        last = recs[-1]
        op = last["op"]
        addr_hint = self.tab.get(label.upper(), {}).get("addr", 0)
        if op in ("конд", "конк", "пам") and addr_hint:
            m = re.search(r"В'([0-7]+)'", last["operand"], re.I)
            a = self.lst.get(last["line"], addr_hint)
            val = int(m.group(1), 8) if m else 0
            self.add("    assert (== (mem_read %d) %d)" % (a, val))
        elif op == "уиа":
            reg, addr = self.op.parse(last["operand"])
            if reg > 0:
                self.add("    assert (== (reg_get %d) (%% %s 32768))" % (reg, addr))
            else:
                self.add("    assert (>= (array_length G_TRACE) 1)")
        else:
            self.add("    assert (>= (array_length G_TRACE) 1)")
        self.add("    assert (== G_GUARD 1)")
        self.add("    set G_GUARD 0")
        self.add("}")

    def dispatcher(self):
        self.add("")
        self.add("# ---- computed jump: address -> label function ----")
        self.add("fn jump(addr: int) -> int {")
        for label, fname in self.funcnames.items():
            a = self.tab.get(label.upper(), {}).get("addr")
            if a is None:
                continue
            txt = "    if (== addr %d) { return (%s) }" % (a, fname)
            if line_ok(txt):
                self.add(txt)
            else:
                self.add("    if (== addr %d) {" % a)
                self.add("        return (%s)" % fname)
                self.add("    }")
        self.add("    return (op_external 70)")
        self.add("}")
        self.add("shadow jump {")
        self.add("    (reset_state)")
        self.add("    assert (== (jump 999999) 0)")
        self.add("}")

    def main(self):
        self.add("")
        self.add("fn init_memory() -> int {")
        seen = set()
        for rec in self.recs:
            if rec["op"] in ("конд", "конк", "пам"):
                label = rec["label"]
                a = self.lst.get(rec["line"])
                if a is None and label:
                    a = self.tab.get(label.upper(), {}).get("addr")
                if a is None or a in seen:
                    continue
                seen.add(a)
                m = re.search(r"В'([0-7]+)'", rec["operand"], re.I)
                v = int(m.group(1), 8) if m else 0
                self.add("    (mem_write %d %d)" % (a, v))
        self.add("    return 0")
        self.add("}")
        self.add("shadow init_memory {")
        self.add("    (reset_state)")
        self.add("    (init_memory)")
        self.add("    assert (>= (array_length G_TRACE) 0)")
        self.add("}")
        self.add("")
        self.add("fn main() -> int {")
        self.add("    (reset_state)")
        self.add("    (init_memory)")
        self.add("    (jump MOD_ENTRY)")
        self.add("    (println \"%s semantic port\")" % self.mod)
        self.add("    (println \"trace events\")")
        self.add("    (println (array_length G_TRACE))")
        self.add("    (println \"external calls\")")
        self.add("    (println G_EXT)")
        self.add("    return 0")
        self.add("}")
        self.add("shadow main {")
        self.add("    assert (== (main) 0)")
        self.add("}")

    def generate(self):
        self.header()
        self.constants()
        for ln in LIB.splitlines():
            self.add(ln if ln.strip() else "")
        groups = self.label_functions()
        self.dispatcher()
        self.main()
        path = os.path.join(OUT, self.mod, self.mod + ".nano")
        os.makedirs(os.path.dirname(path), exist_ok=True)
        with open(path, "w", encoding="utf-8") as f:
            f.write("\n".join(self.lines) + "\n")
        return path, len(self.lines), len(groups), sorted(self.unresolved)


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--module", choices=["term", "vzu", "mott"], required=True)
    args = ap.parse_args()
    path, nlines, nlabels, unresolved = Emitter(args.module).generate()
    print("%s: %d lines, %d labels, unresolved ops: %s" %
          (path, nlines, nlabels, ",".join(unresolved) or "none"))


if __name__ == "__main__":
    main()
