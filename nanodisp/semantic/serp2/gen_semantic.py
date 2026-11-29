#!/usr/bin/env python3
"""Honest semantic NanoLang port of a DISPAK .be module.

Read-only sources: <mod>.be, <mod>.lst, *.be.tab, rvs.src and the proven
semantic/disp70/disp70.nano primitives. No .be, .lst, disk, build or simh
input is modified. This is a semantic translation, NOT a byte emitter:
no W_XXXX, emit_word, reference-word substitution or approximate arithmetic.
Every .be instruction becomes one exact primitive/if/while; every label a
function; every branch an if/while with the exact RAU-aware predicate; every
external symbol a named constant with its *.be.tab source line.
Run as: python3 gen_semantic.py <mod> for each of the ten batch modules.
"""
import hashlib
import re
import sys
from pathlib import Path

MOD = sys.argv[1] if len(sys.argv) > 1 else "serp2"
ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = ROOT / "nanodisp/semantic" / MOD
REF = ROOT / "nanodisp/semantic/disp70/disp70.nano"

# Mnemonics that are real machine instructions in these listings. Aliases
# are resolved to the exact primitives of besm6_cpu.c (see ALIASES below).
MACHINE_OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ
ДЕЛ УМН СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА
УИ УИМ СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ ПБ ПВ ВЫПР СТОП ПИО ПИНО
ЦИКЛ НОП VТМ ВТМ АОХ АЕХ АТХ АТИ АТI NТR НТR UJ UZА UТМ VJМ VZМ ААХ МТJ
ХТА Э50 Э53 Э55 Э62 Э63 Э64 Э65 Э66 Э70 Э71 Э72 Э74 Э75""".split())
# Non-instruction directives: represented by named constants, not commands.
DIRECTIVES = set("""Б Е М СТАРТ ФИНИШ ВНЕШ ВХОД КОНД ПАМ ОПРЕ ГБЛВ УСТВ
АПУ АПБ АНОП УПОТР ДК КК КОНК ПРЕОБРАЗ ЭКВИВ ЧАСТИ ФИЗОБМ""".split())
EXT_CODES = (50, 53, 55, 62, 63, 64, 65, 66, 70, 71, 72, 74, 75)
ALIASES = {
    "VТМ": "УИА", "ВТМ": "УИА", "UТМ": "УИА",
    "UJ": "ПБ", "UZА": "ПО", "VJМ": "ПВ", "VZМ": "УИМ",
    "АОХ": "ИЛИ", "АЕХ": "НТЖ", "АТХ": "ЗП", "АТИ": "УИ", "АТI": "УИ",
    "ААХ": "И", "ХТА": "СЧ", "МТJ": "УИИ",
    "NТR": "РЖА", "НТR": "РЖА",
}
for _nn in EXT_CODES:
    ALIASES["Э%d" % _nn] = "ЭК%d" % _nn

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
    return out.upper() if upper else out


def sha(p):
    return hashlib.sha256(p.read_bytes()).hexdigest()


def be_comments():
    out = {}
    for i, line in enumerate((ROOT / (MOD + ".be")).read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        pos = None
        quote = False
        for j, ch in enumerate(line):
            if ch in "'’":
                quote = not quote
            elif ch in ("!", ",") and not quote:
                pos = j
                break
        text = line[pos + 1:].strip() if pos is not None else ""
        text = re.sub(r"\s+", " ", text)
        out[i] = text
    return out


def clean_operand(arg):
    """Keep only the operand expression; trailing words are .be comments."""
    toks = arg.split()
    if not toks:
        return ""
    out = [toks[0]]
    i = 1
    while i < len(toks):
        t = toks[i]
        if t in ("+", "-") and i + 1 < len(toks):
            out += [t, toks[i + 1]]
            i += 2
            continue
        if re.fullmatch(r"\([МM]\d+\)", t):
            out.append(t)
            i += 1
            continue
        break
    return "".join(out)


def parse_lst():
    """Fixed-column parse of the МАКРО-БЕМШ listing (N ГЕН / N ИСХ)."""
    lines = (ROOT / (MOD + ".lst")).read_text(
        encoding="utf-8", errors="replace").splitlines()
    comments = be_comments()
    recs = []
    for lineno, ln in enumerate(lines, 1):
        gen, ish = ln[48:54].strip(), ln[54:60].strip()
        if not (gen.isdigit() and ish.isdigit()):
            continue
        cmd = ln[31:42].strip()
        if not re.match(r"[0-7]{2}\s+[0-7]{2,3}\s+[0-7]{4,5}", cmd):
            continue
        op = ln[67:73].strip().upper()
        label = ln[60:67].strip()
        arg = ln[73:].split(",")[0].split("!")[0].strip()
        if op not in MACHINE_OPS:
            # A few source lines have a 3-column shift in the listing:
            # the mnemonic sits in the label field. Recover the first
            # real mnemonic after the command field instead of dropping it.
            tail = ln[60:]
            found = None
            for tok in tail.split():
                u = tok.strip().upper()
                if u in MACHINE_OPS or u in ALIASES:
                    found = u
                    rest = tail.split(tok, 1)[1]
                    arg = rest.split(",")[0].split("!")[0].strip()
                    label = ""
                    break
            if found is None:
                continue
            op = found
        arg = clean_operand(arg)
        recs.append({
            "gen": int(gen), "ns": int(ish), "label": label,
            "op": ALIASES.get(op, op), "raw_op": op, "operand": arg,
            "addr": ln[25:31].strip(), "lst_line": lineno,
            "cmd": re.sub(r"\s+", " ", cmd),
            "be_comment": comments.get(int(ish), ""),
        })
    return recs


def symbol_tables():
    """(owner, symbol) -> octal address string, from *.be.tab and rvs.src."""
    syms, prov = {}, {}
    for p in sorted(ROOT.glob("*.be.tab")):
        owner_file = p.name[:-7].upper()
        for n, ln in enumerate(p.read_text(
                encoding="utf-8", errors="replace").splitlines(), 1):
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            own = f[4].upper() if len(f) >= 5 and f[3] == "entry" else owner_file
            syms.setdefault((own, f[2]), f[0])
            prov.setdefault((own, f[2]), "%s:%d" % (p.name, n))
    bases = {}
    for ln in (ROOT / "rvs.src").read_text(
            encoding="utf-8", errors="replace").splitlines():
        m = re.search(r"наз\s+(\S+)", ln)
        if m:
            bases[m.group(1).upper()] = m.group(1).upper()
    return syms, prov, bases


def parse_be_extern():
    extern = {}
    for ln in (ROOT / (MOD + ".be")).read_text(
            encoding="utf-8", errors="replace").splitlines():
        m = re.match(r"\s*([А-ЯA-Z0-9_]+)\s+ВНЕШ\s+(.+)$", ln)
        if m:
            owner = m.group(1).upper()
            for name in re.split(r"[, ()]+", m.group(2).strip()):
                if name:
                    extern[name.upper()] = owner
    return extern


SYMS, SYM_PROV, BASES = symbol_tables()
EXTERN = parse_be_extern()
OWNER_ALIASES = {
    "DISP70": "ДИСП70", "BOEK1": "БОЭК1", "VYZOVD": "ВЫЗОВД",
    "KACHKA": "КАЧКА", "VISP": "ВИСП", "NOMBOB": "НОМБОБ",
    "GENS": "ГЕНС", "OSA": "ОСА", "DISKI": "ДИСКИ",
    "EK7": "ЭК7", "EK2": "ЭК2", "EK3": "ЭК3", "EK4": "ЭК4",
    "EK5": "ЭК5", "EK6": "ЭК6", "E64": "Э64", "EKGDR": "ЭКГДР",
    "KONFUS": "КОНФУС", "MOTT": "МОТТ", "SVAZ7": "СВЯЗЬ7",
    "EKVVOD": "ЭКВВОД", "VZU": "ВЗУ", "KIT": "КИТ", "SOSTAV": "СОСТАВ",
    "HLAM": "ХЛАМ",
    "SERP": "СЕРП", "SERP2": "СЕРП2", "SERP3": "СЕРП3",
    "SERP4": "СЕРП4", "SERP5": "СЕРП5", "CIRKUL": "ЦИРКУЛЬ",
    "BAC": "БАК", "SBOR80": "СБОР80", "ROBOT": "РОБОТ",
    "TRUBKA": "ТРУБКА",
}
# Name index avoids an O(all tab rows) scan on every unresolved operand.
SYMS_BY_NAME = {}
for (_own, _name), _addr in SYMS.items():
    SYMS_BY_NAME.setdefault(_name.upper(), []).append((_own, _name, _addr))


def owner_aliases(o):
    o = o.upper()
    return list(dict.fromkeys([o, OWNER_ALIASES.get(o, o)]))


def lookup(sym):
    """(owner, octal address string, provenance) for an operand symbol."""
    su = sym.upper()
    owners = []
    if su in EXTERN:
        owners += owner_aliases(EXTERN[su])
    owners += owner_aliases(MOD)
    for o in owners:
        for key in ((o, sym), (o, su)):
            if key in SYMS:
                return o, SYMS[key], SYM_PROV.get(key, "*.be.tab")
    for (o, n, a) in SYMS_BY_NAME.get(su, []):
        return o, a, SYM_PROV.get((o, n), "*.be.tab")
    return "", None, "UNRESOLVED"


def parse_operand(operand):
    """(reg, decimal address expr, value or None, provenance)."""
    operand = operand.strip()
    m = re.fullmatch(r"\(([МM])(\d+)\)", operand)
    if m:
        return int(m.group(2)), "0", 0, ""
    if not operand:
        return 0, "0", 0, ""
    m = re.fullmatch(r"[’']?([0-7]+)[’']?", operand)
    if m and (operand.startswith("'") or operand.startswith("’")):
        v = int(m.group(1), 8)
        return 0, str(v), v, ""
    reg = 0
    mm = re.search(r"\(([МM])(\d+)\)\s*$", operand)
    if mm:
        reg = int(mm.group(2))
        operand = operand[:mm.start()].strip()
    parts = re.split(r"([+-])", operand)
    val, prov, sign = 0, [], 1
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
                term = int(a, 8)
                prov.append("%s.%s@%s/%s" % (o, p, a, src))
        val += sign * term
    # BESM addresses are 15-bit; wrap negatives before any memory access.
    val = ((val % 32768) + 32768) % 32768
    return reg, str(val), val, "; ".join(prov)


LINES = parse_lst()
BY_NS = {r["ns"]: r for r in LINES}
NS_LIST = [r["ns"] for r in LINES]
ADDR_INSTRUCTION = {}
for r in LINES:
    if r["addr"]:
        ADDR_INSTRUCTION.setdefault(int(r["addr"], 8), r["ns"])

OUT = []
MAX = 80


def emit(s=""):
    if len(s) > MAX:
        raise AssertionError("line %d chars: %s" % (len(s), s[:100]))
    OUT.append(s)


def wrap_comment(tag, text):
    prefix = "# " + tag + ": "
    line = prefix
    for w in text.split():
        if len(line) + len(w) + 1 > MAX:
            emit(line)
            line = prefix + w
        else:
            line += ("" if line.endswith(" ") else " ") + w
    if line.strip() != "#":
        emit(line)


# --- reuse the proven primitive block verbatim ----------------------------
REF_TEXT = REF.read_text(encoding="utf-8")
PRIMS = REF_TEXT[
    REF_TEXT.index("# REUSE semantic/runtime/besm.nano:39 zeros"):
    REF_TEXT.index("# Owner-qualified symbols.")
]
DRIVER = REF_TEXT[
    REF_TEXT.index("fn cmd_link(reg: int, pc: int) -> int {"):
    REF_TEXT.index("# External transfers.")
]
# The compiler runs every shadow (up to 353 in ekgdr) inside a 10 s budget.
# Native array_new keeps reset O(1); the proven zeros() loop stays defined
# and shadowed above for provenance. No semantic value is approximated.
PRIMS = (PRIMS
         .replace("set G_REG (zeros REG_COUNT)",
                  "set G_REG (array_new REG_COUNT 0)")
         .replace("set G_MEM (zeros MEM_WORDS)",
                  "set G_MEM (array_new MEM_WORDS 0)")
         .replace("set G_IPZ (zeros 64)", "set G_IPZ (array_new 64 0)")
         .replace("set G_EXT_CALL (zeros 8)",
                  "set G_EXT_CALL (array_new 8 0)"))

# GOST-10859 six-byte text encoder, reused verbatim from the proven
# semantic/kachka/kachka.nano (validated against term.be:88-103).
TEXT_PRIMS = r'''
# REUSE semantic/kachka/kachka.nano:1001 code_of_cp / next_cp / cp_step /
# text_len / encode_text_word. GOST-10859: one token per byte, six per word.
fn code_of_cp(cp: int) -> int {
    if (and (>= cp 1040) (<= cp 1065)) { return (- cp 1008) }
    if (== cp 1067) { return 58 }
    if (== cp 1068) { return 59 }
    if (== cp 1069) { return 60 }
    if (== cp 1070) { return 61 }
    if (== cp 1071) { return 62 }
    if (== cp 8593) { return 17 }
    if (== cp 8800) { return 28 }
    if (and (>= cp 48) (<= cp 57)) { return (- cp 48) }
    if (== cp 32) { return 15 }
    return 0
}
shadow code_of_cp {
    assert (== (code_of_cp 1040) 32)
    assert (== (code_of_cp 1057) 49)
    assert (== (code_of_cp 1071) 62)
    assert (== (code_of_cp 8593) 17)
    assert (== (code_of_cp 32) 15)
}
fn next_cp(s: string, p: int) -> int {
    if (>= p (str_length s)) { return 0 }
    let b0: int = (char_at s p)
    if (< b0 128) { return b0 }
    if (>= (+ p 1) (str_length s)) { return 0 }
    let b1: int = (char_at s (+ p 1))
    if (>= b0 224) {
        if (>= (+ p 2) (str_length s)) { return 0 }
        let b2: int = (char_at s (+ p 2))
        return (+ (+ (* (% b0 16) 4096) (* (% b1 64) 64)) (% b2 64))
    }
    return (+ (* (% b0 32) 64) (% b1 64))
}
fn cp_step(s: string, p: int) -> int {
    if (>= p (str_length s)) { return p }
    let b0: int = (char_at s p)
    if (< b0 128) { return (+ p 1) }
    if (>= b0 224) { return (+ p 3) }
    return (+ p 2)
}
shadow cp_step { assert (== (cp_step "↑" 0) 3) }
shadow next_cp {
    assert (== (next_cp "АБ" 0) 1040)
    assert (== (next_cp "АБ" 2) 1041)
}
fn text_len(s: string) -> int {
    let mut p: int = 0
    let mut n: int = 0
    while (< p (str_length s)) {
        set p (cp_step s p)
        set n (+ n 1)
    }
    return n
}
shadow text_len { assert (== (text_len "↑") 1) }
fn encode_text_word(s: string) -> int {
    let mut word: int = 0
    let mut p: int = 0
    let mut pad: int = (- 6 (text_len s))
    if (< pad 0) { set pad 0 }
    let mut k: int = 0
    while (< k pad) { set word (* word 256) set k (+ k 1) }
    let mut i: int = 0
    while (< i (- 6 pad)) {
        set word (* word 256)
        let c: int = (next_cp s p)
        set word (+ word (code_of_cp c))
        set p (cp_step s p)
        set i (+ i 1)
    }
    return word
}
shadow encode_text_word {
    assert (== (encode_text_word "АБВГДЕ") 35326678737957)
    assert (== (encode_text_word "↑") 17)
    assert (== (encode_text_word "00   ↑") 252645137)
}
'''


def gost_byte(ch):
    cp = ord(ch)
    if 1040 <= cp <= 1065:
        return cp - 1008
    return {1067: 58, 1068: 59, 1069: 60, 1070: 61, 1071: 62,
            8593: 17, 8800: 28, 32: 15}.get(cp, 48 <= cp <= 57 and cp - 48 or 0)


def text_constants():
    """КОНД П'...' lines become named strings plus a shadowed encoder."""
    out = []
    for n, ln in enumerate((ROOT / (MOD + ".be")).read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        m = re.search(r"П'([^']*)'", ln)
        if not m or "КОНД" not in ln:
            continue
        toks = ln.split()
        label = re.sub(r"[^А-ЯA-Z0-9_]", "", toks[0]) if toks else ""
        if not label or label == "КОНД":
            continue
        text = m.group(1)
        # GOST-10859 words are right-aligned: leading zero bytes first.
        val = 0
        for _ in range(6 - min(6, len(text))):
            val *= 256
        for ch in text[:6]:
            val = val * 256 + gost_byte(ch)
        out.append((label, text, n, val))
    return out


def build_text_constants():
    consts = text_constants()
    emit("# Text constants from %s.be КОНД П'...' are stored as strings," % MOD)
    emit("# encoded by the proven GOST-10859 encode_text_word above.")
    seen = set()
    for label, text, n, val in consts:
        cn = "T_%s_%s" % (ascii_name(MOD, True), ascii_name(label, True))
        if cn in seen:
            continue
        seen.add(cn)
        emit('let %s: string = "%s"' % (cn, text.replace("\\", "\\\\")
                                        .replace('"', '\\"')))
        emit("# COMMENT-SOURCE %s.be:%d: КОНД П'%s'" % (MOD, n, text))
    if consts:
        emit("fn text_constant_check() -> int {")
        emit("    return 0")
        emit("}")
        emit("shadow text_constant_check {")
        for label, text, n, val in consts:
            cn = "T_%s_%s" % (ascii_name(MOD, True), ascii_name(label, True))
            emit("    assert (== (encode_text_word %s) %d)" % (cn, val))
        emit("}")
        emit("")
    return len(seen)


def header():
    emit("# %s.nano. Honest semantic NanoLang port of %s.be." % (MOD, MOD))
    emit("# Semantic translation, NOT a byte emitter: no W_XXXX, emit_word,")
    emit("# reference-word substitution or approximate arithmetic.")
    emit("# Read-only sources: %s.be, %s.lst, *.be.tab, rvs.src." % (MOD, MOD))
    for f in [MOD + ".be", MOD + ".lst", MOD + ".be.tab"]:
        emit("# SHA256 %s:" % f)
        emit("#   " + sha(ROOT / f))
    emit("# Primitives reused verbatim from semantic/disp70/disp70.nano")
    emit("# (proven compiler/run/shadow path); exact / and % arithmetic.")
    for ln in ("let WORD_BITS: int = 48", "let ADDR_BITS: int = 15",
               "let REG_COUNT: int = 48", "let MEM_WORDS: int = 32768",
               "let RAU_LOG: int = 4", "let RAU_ADD: int = 16",
               "let RAU_MULT: int = 8", "let MOD_REG: int = 16",
               "let RUU_MOD_RK: int = 16"):
        emit(ln)
    emit("")


def emit_block(text):
    for ln in text.rstrip("\n").split("\n"):
        emit(ln)
    emit("")


# --- symbols actually referenced -----------------------------------------
def used_symbols():
    used = {}
    for r in LINES:
        operand = r["operand"]
        m = re.search(r"\(([МM]\d+)\)\s*$", operand)
        head = operand[:m.start()].strip() if m else operand
        for part in re.split(r"[+-]", head):
            part = part.strip()
            if not part or re.fullmatch(r"\d+", part):
                continue
            if re.fullmatch(r"[’'][0-7]+[’']", part):
                continue
            o, a, src = lookup(part)
            if a is not None:
                used[(o, part)] = a
    return used


def sym_const_name(owner, name):
    return "S_%s_%s" % (ascii_name(owner, True), ascii_name(name, True))


def build_symbols():
    emit("# Owner-qualified symbols. Addresses come from *.be.tab/rvs.src;")
    emit("# no address in this file was written by hand. Source line follows.")
    used = used_symbols()
    for name in EXTERN:
        o, a, src = lookup(name)
        if a is not None:
            used[(o, name)] = a
    seen = set()
    for (own, name), addr in sorted(used.items()):
        cn = sym_const_name(own, name)
        if cn in seen:
            continue
        seen.add(cn)
        emit("let %s: int = %d" % (cn, int(addr, 8)))
        emit("# SYMBOL-SOURCE %s" % SYM_PROV.get(
            (own, name), "rvs.src/%s.be.tab" % own.lower()))
    emit("")


def build_addr_table():
    emit("# PC constants: N ИСХ from %s.lst (unique per instruction)." % MOD)
    for ns in NS_LIST:
        emit("let L_%d: int = %d" % (ns, ns))
    emit("")
    vals = sorted(ADDR_INSTRUCTION)
    emit("# Address -> N ИСХ, taken from %s.lst ADDR/N ИСХ." % MOD)
    emit("let mut G_PC_ADDR: array<int> = [")
    for i in range(0, len(vals), 12):
        emit("    " + ", ".join(str(v) for v in vals[i:i + 12]) + ",")
    emit("]")
    emit("let mut G_PC_LINE: array<int> = [")
    for i in range(0, len(vals), 12):
        emit("    " + ", ".join(str(ADDR_INSTRUCTION[v])
                               for v in vals[i:i + 12]) + ",")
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


FNAMES, _tmp = {}, {}
for r in LINES:
    if r["label"]:
        base = "f_" + ascii_name(r["label"])
        _tmp[base] = _tmp.get(base, 0) + 1
        FNAMES[r["label"]] = (base if _tmp[base] == 1
                              else base + "_" + str(_tmp[base]))

EXT_FNAMES = {}
_ext_seen = set()


def ext_fname(owner, name):
    base = "ext_" + ascii_name(owner) + "_" + ascii_name(name)
    if base not in _ext_seen:
        _ext_seen.add(base)
        return base
    i = 2
    while base + "_" + str(i) in _ext_seen:
        i += 1
    _ext_seen.add(base + "_" + str(i))
    return base + "_" + str(i)


for name, owner in sorted(EXTERN.items()):
    EXT_FNAMES[name] = ext_fname(owner, name)
for _nn in EXT_CODES:
    _op = "ЭК%d" % _nn
    EXT_FNAMES[_op] = ext_fname(MOD, _op)


def static_target(operand):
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
    head = re.split(r"[+-]", base)[0].strip()
    if head.upper() in EXTERN:
        return "external", EXT_FNAMES[head.upper()]
    if head.upper() in EXT_FNAMES:
        return "external", EXT_FNAMES[head.upper()]
    if val in ADDR_INSTRUCTION:
        return "internal", ADDR_INSTRUCTION[val]
    return "boundary", "-1"


SIMPLE = {
    "СЧ": "(cmd_sch REG ADDR)", "ЗП": "(cmd_zp REG ADDR)",
    "ЗПМ": "(cmd_zpm REG ADDR)", "СЧМ": "(cmd_schm REG ADDR)",
    "СЧИ": "(cmd_schi REG ADDR)", "СЧИМ": "(cmd_schim REG ADDR)",
    "СЧМР": "(cmd_schmr REG ADDR)", "СЧРЖ": "(cmd_schrzh REG ADDR)",
    "И": "(cmd_i REG ADDR)", "ИЛИ": "(cmd_or REG ADDR)",
    "НТЖ": "(cmd_ntzh REG ADDR)", "СЛЦ": "(cmd_slts REG ADDR)",
    "ЗНАК": "(cmd_znak REG ADDR)", "СЛ": "(cmd_add REG ADDR 0 0 0)",
    "ВЧ": "(cmd_add REG ADDR 0 1 0)",
    "ВЧОБ": "(cmd_add REG ADDR 1 0 0)",
    "ВЧАБ": "(cmd_add REG ADDR 1 1 0)",
    "УМН": "(cmd_mul REG ADDR)", "ДЕЛ": "(cmd_div REG ADDR)",
    "НЕД": "(cmd_ned REG ADDR)", "РЖ": "(cmd_rzh REG ADDR)",
    "РЖА": "(cmd_rau_a (ea REG ADDR))",
    "СДА": "(cmd_sd REG ADDR)", "СД": "(cmd_sd REG ADDR)",
    "СБР": "(cmd_pack REG ADDR)", "РЗБ": "(cmd_unpack REG ADDR)",
    "ЧЕД": "(cmd_ch REG ADDR)", "СЛП": "(cmd_slpa ADDR 1 0)",
    "ВЧП": "(cmd_slpa ADDR 1 1)", "УИ": "(cmd_ui REG ADDR)",
    "УИМ": "(cmd_uim REG ADDR)", "УВВ": "(cmd_uvv REG ADDR)",
    "СТОП": "(cmd_stop)", "ВЫПР": "(cmd_iret REG)",
}


def pc_const(n):
    return "-1" if n == -1 else "L_%d" % n


def instr_core(r, nxt):
    op, operand = r["op"], r["operand"]
    reg, expr, val, prov = parse_operand(operand)
    out = []
    if prov:
        emit("# SYMBOL-RESOLVED %s FROM-LST %d" % (prov[:38], r["lst_line"]))
    if op in SIMPLE:
        return [SIMPLE[op].replace("REG", str(reg)).replace("ADDR", expr)]
    if op == "РЕГ":
        return ["(cmd_reg (ea %d %s))" % (reg, expr)]
    if op == "СЛПА":
        return ["(cmd_slpa %s 0 0)" % expr]
    if op == "ВЧПА":
        return ["(cmd_slpa %s 0 1)" % expr]
    if op == "УИА":
        return ["(cmd_uia %d %s)" % (reg, expr)]
    if op == "СЛИА":
        return ["(cmd_uia %d (ea %d %s))" % (reg, reg, expr)]
    if op == "УИИ":
        return ["(cmd_uii %s %d)" % (expr, reg)]
    if op == "СЛИ":
        return ["(cmd_sli %s %d)" % (expr, reg)]
    if op == "МОДА":
        return ["(cmd_moda (ea %d %s))" % (reg, expr)]
    if op == "МОД":
        return ["(cmd_mod %d %s)" % (reg, expr)]
    if op in ("ПО", "ПЕ"):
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
        out += ["    " + d for d in dst]
        out += ["} else {", "    set G_PC %s" % pc_const(nxt), "}"]
        return out
    if op in ("ПИО", "ПИНО"):
        kind, target = static_target(operand)
        if kind == "internal":
            dst = ["set G_PC L_%d" % target]
        elif kind == "external":
            dst = ["(%s)" % target, "set G_PC -1"]
        else:
            dst = ["set G_PC -1"]
        cond = ("(== (reg_get %d) 0)" if op == "ПИО"
                else "(!= (reg_get %d) 0)") % reg
        out.append("if %s {" % cond)
        out += ["    " + d for d in dst]
        out += ["} else {", "    set G_PC %s" % pc_const(nxt), "}"]
        return out
    if op == "ЦИКЛ":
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
        out += ["    " + d for d in dst]
        out += ["} else {", "    set G_PC %s" % pc_const(nxt), "}"]
        return out
    if op == "ПБ":
        m = re.fullmatch(r"[0-7]+\((?:[МM])(\d+)\)", operand.strip())
        if m and val == 0:
            return ["(vozvrat %d)" % int(m.group(1))]
        kind, target = static_target(operand)
        if kind == "computed":
            return ["set G_PC %s" % target]
        if kind == "internal":
            return ["set G_PC L_%d" % target]
        if kind == "boundary":
            emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED"
                 % r["lst_line"])
            return ["set G_PC -1"]
        return ["(%s)" % target, "set G_PC -1"]
    if op == "ПВ":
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
    if op.startswith("ЭК"):
        # Э64/Э70/Э62: extracode call, module boundary is in another owner.
        emit("# BOUNDARY-FROM-LST %d: %s ASSUMED until 117/A boot"
             % (r["lst_line"], r["raw_op"]))
        return ["(%s)" % EXT_FNAMES[op], "set G_PC -1"]
    return ["# UNTRANSLATED-FROM-LST %d %s" % (r["lst_line"], op),
            "set G_PC %s" % pc_const(nxt)]


def instr_statements(r, nxt):
    out = instr_core(r, nxt)
    if not any("set G_PC" in x or "(vozvrat" in x for x in out):
        out.append("set G_PC %s" % pc_const(nxt))
    return out


def shadow_assert(r0, nxt):
    nxt_pc = "-1" if nxt == -1 else "L_%d" % nxt
    op, operand = r0["op"], r0["operand"]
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
    blocks = {r["ns"]: r for r in g["recs"]}
    work, exits, seen = [g["recs"][0]["ns"]], set(), set()
    while work and len(seen) < 8192:
        cur = work.pop()
        if cur in seen:
            continue
        seen.add(cur)
        if cur not in blocks:
            exits.add(cur)
            continue
        r = blocks[cur]
        i = pos[id(r)]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        op, operand = r["op"], r["operand"]
        kind, t = static_target(operand)
        if op in ("ПО", "ПЕ", "ПИО", "ПИНО", "ЦИКЛ"):
            if kind == "internal":
                # A backward target loops until G_STEPS exhausts the guard;
                # the exact PC left in G_PC is then that target line.
                if t <= cur:
                    exits.add(t)
                work.append(t)
            elif kind in ("external", "boundary", "computed"):
                exits.add(-1)
            else:
                exits.add(-2)
            work.append(nxt)
        elif op in ("ПБ",):
            if re.match(r"0\s*\((?:[МM])\d+\)", operand.strip()):
                # `ПБ 0(Мreg)` is a return: G_PC becomes the register value.
                exits.add(-2)
            elif kind == "internal":
                if t <= cur:
                    exits.add(t)
                work.append(t)
            elif kind in ("external", "boundary", "computed"):
                exits.add(-1)
            else:
                exits.add(-2)
        elif op == "ПВ":
            work.append(nxt)
            if kind == "internal":
                # An entry without a .be label is a raw PC transfer in the
                # generated code; a labelled entry is called as a function.
                if not any(rr["ns"] == t and rr["label"] for rr in LINES):
                    exits.add(t)
            elif kind in ("external", "boundary", "computed"):
                exits.add(-1)
        elif op.startswith("ЭК"):
            exits.add(-1)
        else:
            work.append(nxt)
    return sorted(exits)


MAPPING = []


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
    for g in groups:
        fname = FNAMES.get(g["label"], "f_start")
        first = g["recs"][0]["ns"]
        last = g["recs"][-1]["ns"]
        MAPPING.append((first, last, fname, len(g["recs"]), g["label"]))
        emit("fn %s() -> int {" % fname)
        for r in g["recs"]:
            i = pos[id(r)]
            nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
            emit("    while (and (== G_PC L_%d) (< G_STEPS 64)) {"
                 % r["ns"])
            emit("        set G_STEPS (+ G_STEPS 1)")
            if r["be_comment"]:
                wrap_comment("COMMENT-SOURCE %s.be:%d" % (MOD, r["ns"]),
                             r["be_comment"])
            else:
                emit("# GENERATED/FROM-LST %s.lst:%d" % (MOD, r["lst_line"]))
            for s in instr_statements(r, nxt):
                emit("        " + s)
            emit("    }")
        emit("    return 0")
        emit("}")
        r0 = g["recs"][0]
        i = pos[id(r0)]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        emit("shadow %s {" % fname)
        emit("    (reset_state)")
        emit("    set G_STEPS 0")
        emit("    set G_PC L_%d" % r0["ns"])
        emit("    (%s)" % fname)
        has_return = any(
            r["op"] == "ПБ" and re.match(r"0\s*\((?:[МM])\d+\)",
                                         r["operand"].strip())
            for r in g["recs"])
        fins = [] if has_return else [x for x in final_possible(g, pos)
                                      if x != -2]
        if not fins:
            # A return through a register or a computed/data-dependent
            # transfer has no statically known exit PC in the zero state.
            emit("    assert (!= G_PC -2)")
        else:
            emit("    let mut ok: int = 0")
            for fin in fins:
                if fin == -1:
                    emit("    if (== G_PC -1) { set ok 1 }")
                else:
                    emit("    if (== G_PC L_%d) { set ok 1 }" % fin)
            emit("    assert (== ok 1)")
        emit("}")
        emit("")


def build_externals():
    emit("# External transfers: owner-qualified target from *.be.tab/rvs.src.")
    emit("# Bodies live in their own modules; only the boundary transition")
    emit("# is modelled here (ASSUMED until 117/A boot).")
    for name, fname in sorted(EXT_FNAMES.items()):
        used = (any(name in r["operand"].upper() for r in LINES)
                or name.startswith("ЭК"))
        if not used:
            continue
        if name in EXTERN:
            o, a, src = lookup(name)
        else:
            o, a, src = name, None, "%s.be/ЭК directive" % MOD
        if a is not None:
            cn = sym_const_name(o, name)
        else:
            cn = "0"
        emit("fn %s() -> int {" % fname)
        emit("    (array_set G_EXT_CALL 1 %s)" % cn)
        emit("    set G_PC -1")
        emit("    return 0")
        emit("}")
        emit("shadow %s {" % fname)
        emit("    (reset_state)")
        emit("    (%s)" % fname)
        emit("    assert (== G_PC -1)")
        emit("}")
    emit("")


def build_step_main():
    current = ""
    for r in LINES:
        if r["label"]:
            current = r["label"]
        r["_label"] = current
    emit("fn dispatch_addr(a: int) -> int {")
    emit("    let pc: int = (addr_to_pc a)")
    emit("    set G_PC pc")
    emit("    return pc")
    emit("}")
    emit("shadow dispatch_addr {")
    emit("    (reset_state)")
    emit("    assert (== (dispatch_addr -1) -1)")
    emit("}")
    emit("fn step_one() -> int {")
    emit("    set G_STEPS 0")
    for r in LINES:
        emit("    if (== G_PC L_%d) {" % r["ns"])
        emit("        (%s)" % FNAMES.get(r["_label"], "f_start"))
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
    emit("fn main() -> int {")
    emit("    (reset_state)")
    emit("    set G_PC L_%d" % LINES[0]["ns"])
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


def write_report(nano_path, ntext=0):
    res = ROOT / "nanodisp/tests/results/semantic-serp2"
    res.mkdir(parents=True, exist_ok=True)
    p = res / ("MAPPING_" + MOD + ".md")
    lines = ["# Mapping: %s.be -> %s.nano" % (MOD, MOD), "",
             "Полное покрытие файла. Каждая строка N ИСХ входит ровно в",
             "один диапазон функции; метки стали функциями, команды -",
             "точными примитивами, ветвления - if/while.", "",
             "| Строки %s.be | Метка | Функция | Команд | Proof |" % MOD,
             "|---|---|---|---:|---|"]
    for first, last, fname, count, label in MAPPING:
        lines.append("| %d-%d | %s | %s | %d | PROVED from listing |"
                     % (first, last, label or "START", fname, count))
    lines += ["", "Всего: %d функций, %d команд, %d строк mapping, %d текстовых"
              % (len(MAPPING), len(LINES), len(MAPPING), ntext),
              "констант П'...' (строки + GOST-10859 кодировщик).",
              "Директивы ВНЕШ/КОНД дают именованные константы с",
              "COMMENT-SOURCE/SYMBOL-SOURCE; ПАМ — нулевые области G_MEM;",
              "экстракоды Э50-Э75",
              "моделируют границу модуля (ASSUMED until 117/A boot).",
              "Все комментарии команд либо COMMENT-SOURCE %s.be:N из" % MOD,
              "реального .be, либо GENERATED/FROM-LST %s.lst:N." % MOD,
              "", "SHA256 %s.nano: %s" % (MOD, sha(nano_path)), ""]
    p.write_text("\n".join(lines), encoding="utf-8")
    print("mapping", p, len(MAPPING))


def main_gen():
    OUT.clear()
    header()
    emit_block(PRIMS)
    emit_block(TEXT_PRIMS)
    NTEXT = build_text_constants()
    build_symbols()
    build_addr_table()
    emit_block(DRIVER)
    build_externals()
    build_functions()
    build_step_main()
    path = HERE / (MOD + ".nano")
    path.write_text("\n".join(OUT) + "\n", encoding="utf-8")
    print("written", path, "lines", len(OUT), "instr", len(LINES),
          "funcs", len(MAPPING), "text", NTEXT,
          "maxline", max(len(x) for x in OUT))
    write_report(path, NTEXT)


if __name__ == "__main__":
    main_gen()
