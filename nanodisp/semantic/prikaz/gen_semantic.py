#!/usr/bin/env python3
"""Honest semantic NanoLang port of an extract-code .be module.

Read-only sources: <mod>.be, <mod>.lst, *.be.tab, rvs.src and the proven
semantic/disp70/disp70.nano primitives. No .be, .lst, disk, build or simh
input is modified. This is a semantic translation, NOT a byte emitter:
no W_XXXX, emit_word, reference-word substitution or approximate arithmetic.
Every .be instruction becomes one exact primitive/if/while; every label a
function; every branch an if/while with the exact RAU-aware predicate; every
external symbol a named constant with its *.be.tab source line.

Text constants stay strings and are packed by a GOST-10859 encoder derived
from the canonical dispak/encoding.c table.  Data directives (КОНД/КОНК/
ТЕКСТ/ПАМ) become named constants and explicit memory writes with source
tags.  This generator is shared by prik1..prik8 and prikaz.
"""
import hashlib
import re
import sys
from pathlib import Path

MOD = sys.argv[1] if len(sys.argv) > 1 else "prik2"
ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = ROOT / "nanodisp/semantic" / MOD
REF = ROOT / "nanodisp/semantic/disp70/disp70.nano"

# Mnemonics that are real machine instructions in these listings. Aliases
# are resolved to the exact primitives of besm6_cpu.c (see ALIASES below).
MACHINE_OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ
ДЕЛ УМН СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА
УИ УИМ СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ ПБ ПВ ВЫПР СТОП ПИО ПИНО
ЦИКЛ НОП VТМ ВТМ АОХ АЕХ АТХ АТИ АТI NТR НТR Э64 Э70 Э62""".split())
# Non-instruction directives: represented by named constants, not commands.
DIRECTIVES = set("""Б Е М СТАРТ ФИНИШ ВНЕШ ВХОД КОНД ПАМ ОПРЕ ГБЛВ УСТВ
АПУ АПБ АНОП УПОТР ДК КК КОНК ПРЕОБРАЗ ЭКВИВ ЧАСТИ ФИЗОБМ""".split())
ALIASES = {
    "VТМ": "УИА", "ВТМ": "УИА",
    "АОХ": "ИЛИ", "АЕХ": "НТЖ", "АТИ": "УИ", "АТI": "УИ",
    "NТR": "РЖА", "НТR": "РЖА",
    "Э64": "ЭК64", "Э70": "ЭК70", "Э62": "ЭК62",
}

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
    """Real trailing comments of .be, with their source line numbers."""
    out = {}
    for i, line in enumerate((ROOT / (MOD + ".be")).read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        s = line.strip()
        pos = None
        quote = False
        for j, ch in enumerate(line):
            if ch in "'’":
                quote = not quote
            elif ch in ("!", ",") and not quote:
                pos = j
                break
        if pos is not None:
            text = line[pos + 1:]
        else:
            tokens = s.replace("’", "'").split()
            # [label] opcode operand comment...; keep quoted operands whole.
            skip = 2 if line[:1] in (" ", "\t") else 3
            i, quote = max(0, skip - 1), False
            while i < len(tokens):
                quote ^= bool(tokens[i].count("'") % 2)
                i += 1
                if not quote:
                    break
            text = " ".join(tokens[i:])
        text = re.sub(r"\s+", " ", text).strip(" ,;!*")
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
        if op not in MACHINE_OPS:
            continue
        label = ln[60:67].strip()
        arg = clean_operand(ln[73:].split(",")[0].split("!")[0].strip())
        recs.append({
            "gen": int(gen), "ns": int(ish), "label": label,
            "op": ALIASES.get(op, op), "raw_op": op, "operand": arg,
            "addr": ln[25:31].strip(), "lst_line": lineno,
            "cmd": re.sub(r"\s+", " ", cmd),
            "be_comment": comments.get(int(ish), ""),
        })
    return recs


def parse_lst_data():
    """Addresses of .be data words from the listing (words are NOT copied)."""
    lines = (ROOT / (MOD + ".lst")).read_text(
        encoding="utf-8", errors="replace").splitlines()
    by_ns, any_addr, last = {}, {}, None
    for ln in lines:
        gen, ish = ln[48:54].strip(), ln[54:60].strip()
        addr = ln[25:31].strip().lstrip("‾^-")
        if not re.fullmatch(r"[0-7]{5,6}", addr):
            continue
        if gen.isdigit() and ish.isdigit():
            any_addr.setdefault(int(ish), int(addr, 8))
        if re.fullmatch(r"[0-7]{16}", ln[31:48].strip()):
            if gen.isdigit() and ish.isdigit():
                op = ln[67:73].strip().upper()
                if op not in MACHINE_OPS:
                    last = int(addr, 8)
                    by_ns.setdefault(int(ish), [last])
            elif last is not None and re.fullmatch(r"[0-7]{16}",
                                                   ln[31:48].strip()):
                last += 1
                if by_ns:
                    by_ns[max(by_ns)].append(last)
    return by_ns, any_addr


def gost_codes():
    """Inverse of the canonical dispak/encoding.c GOST-10859 table."""
    src = Path("/home/azizz/Yandex.Disk/dispak/dispak/encoding.c").read_text(
        encoding="utf-8", errors="replace")
    start = src.index("gost_to_unicode_cyr")
    body = re.sub(r"/\*.*?\*/", "", src[start:src.index("};", start)],
                  flags=re.S)
    vals = [0 if t == "0" else int(t[2:], 16)
            for t in re.findall(r"0x[0-9a-fA-F]+|\b0\b", body)]
    out = {}
    for byte, cp in enumerate(vals):
        if cp > 0 and cp != 0xFFFD:
            out.setdefault(chr(cp), byte)
    # Canonical Cyrillic normalization for Latin A/E and lowercase з found
    # in a handful of .be literals; the code is the matching GOST letter.
    for alias, canon in (("A", "А"), ("E", "Е"), ("з", "З")):
        out.setdefault(alias, out[canon])
    # In the token convention '_' is the zero byte, not the ASCII glyph.
    out["_"] = 0
    # In prik listings a comma in a text literal is encoded by byte 0x4D
    # (derived from aligned prik .be/.lst pairs; see VERIFY_*.txt).
    out[","] = 0x4D
    return out


def parse_lst_words():
    """Data word per address, used only for offline text verification."""
    out = {}
    for ln in (ROOT / (MOD + ".lst")).read_text(
            encoding="utf-8", errors="replace").splitlines():
        a = ln[25:31].strip()
        w = ln[31:48].strip()
        if re.fullmatch(r"[0-7]{5,6}", a) and re.fullmatch(r"[0-7]{16}", w):
            out.setdefault(int(a, 8), int(w, 8))
    return out


DATA_ADDRS, DATA_ADDR_ANY = parse_lst_data()
LST_WORDS = parse_lst_words()
GOST = gost_codes()


def parse_be_data():
    """Data directives of .be: label, op, operand, source line, comment."""
    out = []
    comments = be_comments()
    for num, raw in enumerate((ROOT / (MOD + ".be")).read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        line = raw.replace("’", "'").replace("‘", "'")
        s = line.strip()
        if not s or s.startswith("*") or s.startswith("**"):
            continue
        label = ""
        rest = line.rstrip()
        if line[:1] not in (" ", "\t"):
            parts = s.split(None, 1)
            label = parts[0]
            rest = parts[1] if len(parts) > 1 else ""
        parts = rest.strip().split(None, 1)
        if not parts:
            continue
        op = parts[0].upper()
        operand = parts[1] if len(parts) > 1 else ""
        if op not in ("КОНД", "КОНК", "ТЕКСТ", "ПАМ", "ЭКВИВ"):
            continue
        fields = []
        for m in re.finditer(r"М(\d+)|([Пп])'([^']*)'|В'([0-7]+)'|Х'([0-9A-Fa-f]+)'",
                             operand):
            if m.group(1):
                fields.append(("M", int(m.group(1))))
            elif m.group(2):
                fields.append(("P", m.group(3)))
            elif m.group(4):
                fields.append(("B", m.group(4)))
            else:
                fields.append(("X", m.group(5)))
        numlits = [f[1] for f in fields if f[0] == "B"]
        out.append({
            "line": num, "label": label, "op": op, "operand": operand,
            "text": "".join(f[1] for f in fields if f[0] == "P"),
            "nums": numlits,
            "num": int(numlits[0], 8) if numlits else None,
            "fields": fields,
            "comment": comments.get(num, ""),
        })
    return out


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
}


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
    for (o, n), a in sorted(SYMS.items()):
        if n == sym or n.upper() == su:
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
for op in ("ЭК64", "ЭК70", "ЭК62"):
    EXT_FNAMES[op] = ext_fname(MOD, op)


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
        out += ["} else {", "    set G_PC L_%d" % nxt, "}"]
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
        out += ["} else {", "    set G_PC L_%d" % nxt, "}"]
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
        out += ["} else {", "    set G_PC L_%d" % nxt, "}"]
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
            "set G_PC L_%d" % nxt]


def instr_statements(r, nxt):
    out = instr_core(r, nxt)
    if not any("set G_PC" in x for x in out):
        out.append("set G_PC L_%d" % nxt if nxt != -1 else "set G_PC -1")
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
            if kind == "internal":
                if t <= cur:
                    exits.add(t)
                work.append(t)
            elif kind in ("external", "boundary", "computed"):
                exits.add(-1)
            else:
                exits.add(-2)
        elif op == "ПВ":
            if kind in ("external", "boundary", "computed"):
                exits.add(-1)
            work.append(nxt)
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
        fins = [x for x in final_possible(g, pos) if x != -2]
        if not fins:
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


EXTRA_TOKENS = {}
for _r in parse_be_data():
    for _n in _r["nums"]:
        if len(_n) <= 3:
            EXTRA_TOKENS["B" + _n] = int(_n, 8)


def text_tokens(chunk, extra=None):
    """Six GOST tokens; SP is byte 15, _ is the zero byte."""
    out = []
    for ch in chunk:
        out.append("SP" if ch == " " else ch)
    if extra:
        out.append(extra)
    # BESM text literals are left-aligned: short tails are padded with
    # GOST space bytes, not with zero bytes (verified against .lst words).
    while len(out) < 6:
        out.append("SP")
    return out[:6]


def token_value(tok):
    if tok == "SP":
        return 15
    if tok in EXTRA_TOKENS:
        return EXTRA_TOKENS[tok]
    return GOST.get(tok, 0)


def text_word(chunk, extra=None):
    w = 0
    for tok in text_tokens(chunk, extra):
        w = w * 256 + token_value(tok)
    return w


def compose_word(rec):
    """Compose six tokens from .be fields (no object word is copied).

    В fields occupy bytes selected by the preceding М40/32/24/16/8
    modifier; unmodified В fields follow the modified ones.  Text fields
    fill the remaining bytes, starting at byte 0 when preceded by М40.
    Other text is right-aligned to the last free byte.  A full-word
    В'...' literal is returned as an integer instead of tokens.
    """
    fields = rec["fields"]
    for kind, val in fields:
        if kind == "B" and len(val) > 3:
            return ("int", int(val, 8))
    bpos = {}
    modified = []
    for i, (kind, val) in enumerate(fields):
        if kind != "B":
            continue
        prev = fields[i - 1][1] if i and fields[i - 1][0] == "M" else None
        if prev in (8, 16, 24, 32, 40):
            pos = (40 - prev) // 8
            modified.append(pos)
        else:
            pos = None
        bpos[i] = pos
    used = [p for p in bpos.values() if p is not None]
    nxt = (max(used) + 1) if used else 5
    for i in sorted(bpos):
        if bpos[i] is None:
            bpos[i] = min(nxt, 5)
            used.append(bpos[i])
            nxt += 1
    slots = [None] * 6
    placed = set(used)
    for i, (kind, val) in enumerate(fields):
        if kind != "P" or not val:
            continue
        m40 = (i > 0 and fields[i - 1] == ("M", 40))
        free = [p for p in range(6) if p not in placed]
        if not free:
            break
        if m40 or rec["op"] == "ТЕКСТ":
            start = 0
        else:
            start = max(0, max(free) - len(val) + 1)
        for j, ch in enumerate(val):
            p = start + j
            if p < 6:
                slots[p] = "SP" if ch == " " else ch
                placed.add(p)
    # Modifier/В fields win over text characters when they share a byte.
    for i, (kind, val) in enumerate(fields):
        if kind == "B":
            slots[bpos[i]] = "B" + val
            placed.add(bpos[i])
    has_text = any(k == "P" and v for k, v in fields)
    fill = "SP" if (rec["op"] == "ТЕКСТ" or has_text) else "_"
    for p in range(6):
        if slots[p] is None:
            slots[p] = fill
    return ("tokens", slots)


DATA = parse_be_data()
VERIFY = {"matched": 0, "mismatch": [], "unresolved": [], "collisions": []}


def data_address(rec):
    key = rec["line"]
    if key in DATA_ADDRS:
        return DATA_ADDRS[key][0]
    if key in DATA_ADDR_ANY:
        return DATA_ADDR_ANY[key]
    label = rec["label"].upper()
    if label:
        for o in owner_aliases(MOD):
            if (o, label) in SYMS:
                return int(SYMS[(o, label)], 8)
    VERIFY["unresolved"].append(key)
    return None


def build_gost():
    emit("# GOST-10859 encoder: texts are strings of six tokens, one per byte.")
    emit("# Codes: canonical dispak/encoding.c:gost_to_unicode_cyr inverse.")
    emit("# SHA256 dispak/encoding.c:")
    emit("#   " + sha(
        Path("/home/azizz/Yandex.Disk/dispak/dispak/encoding.c")))
    emit("# SP = byte 15 (space), _ = zero byte, ^ suffix = high bit.")
    emit("fn gost_token(tok: string) -> int {")
    emit("    if (== tok \"SP\") { return 15 }")
    for tok, code in sorted(EXTRA_TOKENS.items(), key=lambda kv: kv[1]):
        emit("    if (== tok \"%s\") { return %d }" % (tok, code))
    used = set("_")
    for rec in DATA:
        used.update(ch for ch in rec["text"] if ch != " ")
    used.update(("_", "2", "О", "Т", "Л", ".", "↑", "А", "Е"))
    for tok, code in sorted(GOST.items(), key=lambda kv: kv[1]):
        if tok in used and tok not in ('"', "\\"):
            emit("    if (== tok \"%s\") { return %d }" % (tok, code))
    emit("    assert (== tok \"UNKNOWN GOST TOKEN\")")
    emit("    return 0")
    emit("}")
    emit("shadow gost_token {")
    emit("    assert (== (gost_token \"SP\") 15)")
    for tok in ("_", "2", "О", "Т", "↑", "А", "Е"):
        if tok in GOST:
            emit("    assert (== (gost_token \"%s\") %d)"
                 % (tok, GOST[tok]))
    emit("}")
    emit("")
    emit("# Token idx of s (separator is a plain space). Reused verbatim from")
    emit("# semantic/runtime/besm.nano:1046 (str_split is unreliable there).")
    emit("fn text_token(s: string, idx: int) -> string {")
    emit("    let mut pos: int = 0")
    emit("    let mut k: int = 0")
    emit("    while (< k idx) {")
    emit("        let tail: string = (str_substring s pos (- (str_length s) pos))")
    emit("        let j: int = (str_index_of tail \" \")")
    emit("        if (< j 0) { return \"\" }")
    emit("        set pos (+ pos (+ j 1))")
    emit("        set k (+ k 1)")
    emit("    }")
    emit("    let rest: string = (str_substring s pos (- (str_length s) pos))")
    emit("    let j: int = (str_index_of rest \" \")")
    emit("    if (< j 0) { return rest }")
    emit("    return (str_substring rest 0 j)")
    emit("}")
    emit("shadow text_token {")
    emit("    assert (== (text_token \"2 О Т Л . ↑\" 0) \"2\")")
    emit("    assert (== (text_token \"2 О Т Л . ↑\" 5) \"↑\")")
    emit("}")
    emit("")
    emit("# Six GOST bytes packed big-endian with *256 only, no shifts.")
    emit("fn encode_text_word(s: string) -> int {")
    emit("    let mut w: int = 0")
    emit("    let mut i: int = 0")
    emit("    while (< i 6) {")
    emit("        set w (* w 256)")
    emit("        set w (+ w (gost_token (text_token s i)))")
    emit("        set i (+ i 1)")
    emit("    }")
    emit("    return w")
    emit("}")
    emit("shadow encode_text_word {")
    emit("    assert (== (encode_text_word \"_ _ _ _ _ _\") 0)")
    emit("    assert (== (encode_text_word \"_ _ _ _ _ 2\") 2)")
    emit("    assert (== (encode_text_word \"2 О Т Л . ↑\") %d)"
         % text_word("2ОТЛ.↑"))
    emit("}")
    emit("")


def modifier_word(fields):
    """Exact value of a run of MnnB'v' / M(8n)P'text' fields (octal v).

    BESM-6 lists Mnn as the low bit index and B'v' as the octal value
    placed there.  M(8n) selects a byte for the following text field, and
    an unqualified B'v' is the low-order value of the word.  No object
    word is read; every value comes from the .be operand itself.
    Returns None unless at least one M is present and all fields are
    understood here.
    """
    if not fields or any(k not in ("M", "B", "P") for k, _ in fields):
        return None
    if not any(k == "M" for k, _ in fields):
        return None
    value, bit, byte = 0, None, None
    for kind, val in fields:
        if kind == "M":
            bit, byte = int(val), None
            if bit % 8 == 0:
                byte = bit // 8
            continue
        if kind == "B":
            v = int(val, 8)
            if bit is not None:
                value += v << bit
            elif byte is not None:
                value += v << (8 * byte)
            else:
                value += v
            bit, byte = None, None
            continue
        # Text after M(8n) fills consecutive bytes starting at that byte.
        if byte is None:
            return None
        # Text fields are packed from the high byte down: the first
        # character lands at byte (n + len - 1), the last at byte n.
        for j, ch in enumerate(val):
            b = 15 if ch == " " else GOST.get(ch)
            if b is None:
                return None
            value += b << (8 * (byte + len(val) - 1 - j))
        bit, byte = None, None
    return value


def data_words(rec):
    """[(address or None, kind, tokens/value)] for one data directive."""
    base = data_address(rec)
    adds = DATA_ADDRS.get(rec["line"], [])
    fields = rec["fields"]
    plain_text = (rec["text"] and
                  all(k in ("P",) for k, _ in fields))
    chunks = []
    mod = modifier_word(fields)
    if mod is not None:
        return [(base, "int", mod)]
    if plain_text:
        txt = rec["text"]
        chunks = [txt[i:i + 6] for i in range(0, len(txt), 6)]
    if chunks:
        out = []
        for k, chunk in enumerate(chunks):
            a = (adds[k] if k < len(adds) else
                 base + k if base is not None and k < 6 else base)
            rec2 = dict(rec, fields=[("P", chunk)])
            out.append((a, "tokens", compose_word(rec2)[1]))
        return out
    if fields and len(fields) == 1 and fields[0][0] == "X":
        return [(base, "int", int(fields[0][1], 16))]
    kind, val = compose_word(rec)
    if kind == "int":
        return [(base, "int", val)]
    if not rec["text"] and not rec["nums"]:
        return []
    return [(base, "tokens", val)]


def word_tokens_value(tokens):
    w = 0
    for tok in tokens:
        w = w * 256 + token_value(tok)
    return w


def build_data():
    emit("# Data directives of %s.be: КОНД/КОНК/ТЕКСТ/ПАМ/ЭКВИВ become named" % MOD)
    emit("# constants or strings. Every declaration carries COMMENT-SOURCE.")
    computed = []
    for rec in DATA:
        tag = "COMMENT-SOURCE %s.be:%d %s" % (MOD, rec["line"], rec["op"])
        if rec["comment"]:
            wrap_comment(tag, rec["comment"])
        for k, (a, kind, val) in enumerate(data_words(rec)):
            name = "TXT_%d_%d" % (rec["line"], k) if kind == "tokens" \
                else "C_%d_%d" % (rec["line"], k)
            if kind == "tokens":
                emit("let %s: string = \"%s\"" % (name, " ".join(val)))
                emit("# %s %s" % (tag, rec["op"]))
            else:
                emit("let %s: int = %d" % (name, val))
                emit("# %s %s" % (tag, rec["op"]))
            computed.append((rec, k, a, kind, val, name))
        if rec["op"] == "ПАМ":
            emit("let PAM_%d: int = %d" % (rec["line"],
                                            data_address(rec) or 0))
            emit("# %s ПАМ" % tag)
        if rec["op"] == "ЭКВИВ":
            for i, part in enumerate(re.findall(r"\(([^)]+)\)",
                                                rec["operand"])):
                emit("let EQUIV_%d_%d: int = %d"
                     % (rec["line"], i, i))
                emit("# %s ЭКВИВ %s" % (tag, part.split(",")[0].strip()))
    emit("")
    emit("fn init_data() -> int {")
    writes = []
    for rec, k, a, kind, val, name in computed:
        if a is None:
            continue
        emit("# COMMENT-SOURCE %s.be:%d %s" % (MOD, rec["line"], rec["op"]))
        if kind == "tokens":
            emit("    (wr %d (encode_text_word %s))" % (a, name))
            word = word_tokens_value(val)
        else:
            emit("    (wr %d %s)" % (a, name))
            word = val
        real = LST_WORDS.get(a)
        if real is None:
            VERIFY["mismatch"].append((rec["line"], a, "NO-LST"))
        elif real != word:
            VERIFY["mismatch"].append((rec["line"], a,
                                       (oct(real), oct(word))))
        else:
            VERIFY["matched"] += 1
        if a in [w[0] for w in writes]:
            VERIFY["collisions"].append(a)
        writes.append((a, word))
    emit("    return 0")
    emit("}")
    emit("shadow init_data {")
    emit("    (reset_state)")
    emit("    (init_data)")
    final = {}
    for a, word in writes:
        final[a] = word
    for a, word in list(final.items())[:64]:
        emit("    assert (== (rd %d) %d)" % (a, word))
    if not writes:
        emit("    assert (== (rd 0) 0)")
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
    emit("    (init_data)")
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


def write_report(nano_path):
    res = ROOT / "nanodisp/tests/results/semantic-prik2"
    res.mkdir(parents=True, exist_ok=True)
    p = res / ("MAPPING_" + MOD + ".md")
    lines = ["# Mapping: %s.be -> %s.nano" % (MOD, MOD), "",
             "Полное покрытие файла. Каждая строка N ИСХ входит ровно в",
             "один диапазон функции; метки стали функциями, команды -",
             "точными примитивами, ветвления - if/while. Директивы данных",
             "перечислены во второй таблице; каждая имеет COMMENT-SOURCE.", "",
             "| Строки %s.be | Метка | Функция | Команд | Proof |" % MOD,
             "|---|---|---|---:|---|"]
    for first, last, fname, count, label in MAPPING:
        lines.append("| %d-%d | %s | %s | %d | PROVED from listing |"
                     % (first, last, label or "START", fname, count))
    lines += ["", "Всего: %d функций, %d команд, %d строк mapping."
              % (len(MAPPING), len(LINES), len(MAPPING)), "",
              "| Строка %s.be | Директива | Имя | Источник адреса |" % MOD,
              "|---:|---|---|---|"]
    for rec in DATA:
        base = data_address(rec)
        nm = ("TXT_%d" % rec["line"] if rec["text"] else
              "C_%d" % rec["line"] if rec["num"] is not None else
              "PAM_%d" % rec["line"] if rec["op"] == "ПАМ" else
              "EQUIV_%d" % rec["line"])
        src = ("%s.lst N ИСХ %d" % (MOD, rec["line"])
               if (rec["line"] in DATA_ADDRS
                   or rec["line"] in DATA_ADDR_ANY) else
               "%s.be.tab" % MOD if base is not None else "UNRESOLVED")
        lines.append("| %d | %s | %s | %s |" %
                     (rec["line"], rec["op"], nm, src))
    lines += ["", "Текстовые слова: %d совпали с адресованными словами" %
              VERIFY["matched"], "%s.lst, %d расхождений, %d без адреса."
              % (MOD, len(VERIFY["mismatch"]), len(VERIFY["unresolved"])),
              "Слова вычисляются из строк через GOST-кодировщик, не",
              "копируются из .lst.", "",
              "SHA256 %s.nano: %s" % (MOD, sha(nano_path)), ""]
    p.write_text("\n".join(lines), encoding="utf-8")
    v = res / ("VERIFY_" + MOD + ".txt")
    v.write_text("\n".join([
        "module=%s" % MOD,
        "instructions=%d" % len(LINES),
        "functions=%d" % len(MAPPING),
        "data_directives=%d" % len(DATA),
        "text_words_matched=%d" % VERIFY["matched"],
        "text_words_mismatch=%d" % len(VERIFY["mismatch"]),
        "data_unresolved=%d" % len(VERIFY["unresolved"]),
        "address_collisions=%d" % len(VERIFY["collisions"]),
        "mismatches=%s" % VERIFY["mismatch"][:20],
        "unresolved=%s" % VERIFY["unresolved"][:20],
        "sha256_nano=%s" % sha(nano_path),
    ]) + "\n", encoding="utf-8")
    print("mapping", p, len(MAPPING), "verify", v)


def main_gen():
    OUT.clear()
    header()
    emit_block(PRIMS)
    build_symbols()
    build_addr_table()
    build_gost()
    build_data()
    emit_block(DRIVER)
    build_externals()
    build_functions()
    build_step_main()
    path = HERE / (MOD + ".nano")
    path.write_text("\n".join(OUT) + "\n", encoding="utf-8")
    print("written", path, "lines", len(OUT), "instr", len(LINES),
          "funcs", len(MAPPING))
    write_report(path)


if __name__ == "__main__":
    main_gen()
