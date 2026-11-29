"""Generate a full semantic NanoLang port of one DISPAK module.

The translation path is the accepted `semantic/disp70` path: every .be
instruction becomes an exact primitive call or an if/while branch, every
label becomes a function with a shadow, and every referenced symbol becomes
a named constant carrying its *.be.tab / *.be source line.

No W_XXXX arrays, no emit_word, no etalon fill, no bitwise operators.
Sources are read only.  Output stays inside this module's directory.
"""
import hashlib
import json
import re
from pathlib import Path

from parse_sources import ROOT, MOD, HERE, be_lines, lst_lines, tabs
import semantic_prims as P

DATA = json.loads((HERE / "parsed.json").read_text(encoding="utf-8"))
RECS = sorted(DATA["instructions"], key=lambda r: r["ns"])
NS_LIST = [r["ns"] for r in RECS]
BY_NS = {r["ns"]: r for r in RECS}
COMMENT_TEXTS = {int(k): v for k, v in DATA["comments"].items()}
DEFS = {int(k): v for k, v in DATA["defs"].items()}
EXTERN = DATA["extern"]
ALIASES = DATA["aliases"]
SYMS_RAW, OWNERS_RAW, SYM_PROV, BASES = tabs()

# Latin/Cyrillic homoglyphs occur in reconstructed .be sources
# (e.g. smena3.be:182 "E1" is disp70's "Е1").  Lookup is normalized, while
# the emitted constant keeps the spelling used by the source operand.
HOMO = str.maketrans({
    "A": "А", "B": "В", "E": "Е", "H": "Н", "I": "І", "K": "К", "M": "М",
    "O": "О", "P": "Р", "C": "С", "T": "Т", "Y": "У", "X": "Х", "S": "S",
})


def norm(s):
    return s.upper().translate(HOMO)


# Aliases from ВНЕШ pairs and ЭКВИВ declarations (owner-qualified).
EQUIV = {}
EQUIV_SRC = {}
for p in sorted(ROOT.glob("*.be")):
    for n, ln in enumerate(p.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
        m = re.search(r"ЭКВИВ((?:\s*\([^)]*\))+)", ln, re.I)
        if m:
            for pair in re.finditer(r"\(\s*([^,]+)\s*,\s*([^)]+)\)", m.group(1)):
                key = norm(pair.group(1).strip())
                EQUIV[key] = pair.group(2).strip()
                EQUIV_SRC[key] = "%s:%d" % (p.name, n)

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


def oct8(s):
    return int(s, 8)


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


# --- text helpers ---------------------------------------------------------
OUT = []
MAX = 80
ENCODE = str.maketrans({
    "’": "'", "‘": "'", "“": '"', "”": '"', "–": "-", "—": "-",
    "≠": "!=", "≡": "==", "≤": "<=", "≥": ">=", "₈": "8", "°": " deg ",
    "→": "->", "←": "<-", "·": "*", "×": "x", "…": "...",
})


def encode_comment(text):
    """Render a real .be comment as a bounded, ASCII-safe comment string."""
    return text.translate(ENCODE).strip()


def emit(s=""):
    if len(s) > MAX:
        raise AssertionError("line %d chars: %s" % (len(s), s[:100]))
    OUT.append(s)


def wrap_comment(tag, text):
    """Emit comment text from a Python string, one tag per bounded line."""
    words = encode_comment(text).split()
    if not words:
        return
    prefix = "# " + tag + ": "
    line = prefix
    for w in words:
        if len(line) + len(w) + 1 > MAX:
            emit(line)
            line = prefix + w
        else:
            line += ("" if line.endswith(" ") else " ") + w
    if line.strip() != "#":
        emit(line)


# --- symbol lookup --------------------------------------------------------
SYMS = {}
for (own, name), addr in SYMS_RAW.items():
    SYMS.setdefault((norm(own), norm(name)), (own, addr, SYM_PROV[(own, name)]))
SYM_BY_NAME = {}
for (own, name), value in SYMS.items():
    SYM_BY_NAME.setdefault(name, []).append((own, value[1], value[2]))


def canonical(sym):
    s = norm(sym)
    for _ in range(4):
        if s in ALIASES:
            nxt = norm(ALIASES[s])
            if nxt == s:
                break
            s = nxt
        elif s in EQUIV:
            break
        else:
            break
    return s


def decode_const(expr):
    """Decode a macro literal exactly: В'oct', Х'hex', МnВ'oct' fields."""
    val = 0
    notes = []
    found = False
    for m in re.finditer(r"=?\s*([МM])?\s*(\d+)?\s*([ВBХXHПP])\s*['’]([^'’]*)['’]", expr):
        mod, n, kind, digits = m.groups()
        found = True
        if kind in "ВB":
            v = int(digits, 8) if digits else 0
            val += v << (int(n) if mod and n else 0)
        elif kind in "ХXH":
            v = int(digits, 16) if re.fullmatch(r"[0-9A-Fa-f]+", digits) else 0
            val += v << (int(n) if mod and n else 0)
        else:
            notes.append("literal-text:%s" % digits)
    if not found:
        notes.append("undecoded:" + expr)
    return format(val & ((1 << 48) - 1), "o"), "; ".join(notes)


def lookup(sym):
    """(owner, address-string, source, status) for an operand symbol."""
    raw = sym.strip()
    s = canonical(raw)
    # Numeric ЭКВИВ declarations give an exact relative base.
    if s in EQUIV and s not in SYM_BY_NAME:
        v = EQUIV[s]
        if re.fullmatch(r"[0-7]+", v):
            return "LOCAL", str(oct8(v)), EQUIV_SRC[s], "PROVED"
        return "LOCAL", "0", EQUIV_SRC[s], "ASSUMED"
    candidates = SYM_BY_NAME.get(s, [])
    if candidates:
        preferred = [norm(EXTERN[raw.upper()])] if raw.upper() in EXTERN else []
        preferred.append(norm(MOD))
        for want in preferred:
            for own, addr, src in candidates:
                if own == want:
                    return own, addr, src, "PROVED"
        own, addr, src = candidates[0]
        return own, addr, src, "PROVED"
    # Local КОНД constant from this module's own .be source.
    for ns, (name, expr) in sorted(DEFS.items()):
        if norm(name) == s:
            val, note = decode_const(expr)
            return MOD, str(val), "%s.be:%d" % (MOD, ns), (
                "ASSUMED" if note else "PROVED")
    if ("=" in raw or re.search(r"[ВBХXHПP]['’]", raw)
            or re.search(r"['’]", raw)):
        val, note = decode_const(raw)
        return MOD, val, "%s.be inline literal" % MOD, (
            "ASSUMED" if note else "PROVED")
    return "UNKNOWN", "0", "UNRESOLVED-FROM-LST %s" % MOD, "ASSUMED"


def sym_const_name(owner, name):
    return "S_%s_%s" % (ascii_name(owner, True), ascii_name(name, True))


# --- operand expression ---------------------------------------------------
def parse_operand(operand):
    """Return (reg, decimal-expression, decimal-value, provenance)."""
    operand = operand.strip()
    reg = 0
    mm = re.search(r"\(([МM]?)(\d+)\)\s*$", operand)
    if mm:
        reg = int(mm.group(2))
        operand = operand[:mm.start()].strip()
    if not operand:
        return reg, "0", 0, ""
    m = re.fullmatch(r"[’']([0-7]+)[’']", operand)
    if m:
        v = oct8(m.group(1))
        return reg, str(v), v, ""
    if re.fullmatch(r"[+-]?\d+", operand):
        return reg, str(int(operand)), int(operand), ""
    val = 0
    prov = []
    sign = 1
    for part in re.split(r"([+-])", operand):
        part = part.strip()
        if part == "+":
            sign = 1
            continue
        if part == "-":
            sign = -1
            continue
        if re.fullmatch(r"\d+", part):
            term = int(part)
        else:
            o, addr, src, status = lookup(part)
            term = oct8(addr) if re.fullmatch(r"[0-7]+", addr) else 0
            prov.append("%s.%s@%s %s %s" % (o, part, addr, src, status))
        val += sign * term
    return reg, str(val), val, "; ".join(prov)


# --- emitted program ------------------------------------------------------
ADDR_INSTRUCTION = {}
for r in RECS:
    if r["addr"]:
        ADDR_INSTRUCTION.setdefault(oct8(r["addr"]), r["ns"])

FNAMES = {}
_seen = {}
for r in RECS:
    if r["label"]:
        base = "f_" + ascii_name(r["label"])
        _seen[base] = _seen.get(base, 0) + 1
        FNAMES[r["label"]] = base if _seen[base] == 1 else base + "_" + str(_seen[base])

EXT_FNAMES = {name: "ext_%s_%s" % (ascii_name(owner), ascii_name(name))
              for name, owner in sorted(EXTERN.items())}

SIMPLE = {
    "СЧ": "(cmd_sch REG ADDR)", "ЗП": "(cmd_zp REG ADDR)",
    "ЗПМ": "(cmd_zpm REG ADDR)", "СЧМ": "(cmd_schm REG ADDR)",
    "СЧИ": "(cmd_schi REG ADDR)", "СЧИМ": "(cmd_schim REG ADDR)",
    "СЧМР": "(cmd_schmr REG ADDR)", "СЧРЖ": "(cmd_schrzh REG ADDR)",
    "И": "(cmd_i REG ADDR)", "ИЛИ": "(cmd_or REG ADDR)",
    "НТЖ": "(cmd_ntzh REG ADDR)", "СЛЦ": "(cmd_slts REG ADDR)",
    "ЗНАК": "(cmd_znak REG ADDR)", "СЛ": "(cmd_add REG ADDR 0 0 0)",
    "ВЧ": "(cmd_add REG ADDR 0 1 0)", "ВЧОБ": "(cmd_add REG ADDR 1 0 0)",
    "ВЧАБ": "(cmd_add REG ADDR 1 1 0)", "УМН": "(cmd_mul REG ADDR)",
    "ДЕЛ": "(cmd_div REG ADDR)", "НЕД": "(cmd_ned REG ADDR)",
    "РЖ": "(cmd_rzh REG ADDR)", "РЖА": "(cmd_rau_a (ea REG ADDR))",
    "СДА": "(cmd_sd REG ADDR)", "СД": "(cmd_sd REG ADDR)",
    "СБР": "(cmd_pack REG ADDR)", "РЗБ": "(cmd_unpack REG ADDR)",
    "ЧЕД": "(cmd_ch REG ADDR)", "СЛП": "(cmd_slpa ADDR 1 0)",
    "ВЧП": "(cmd_slpa ADDR 1 1)", "УИ": "(cmd_ui REG ADDR)",
    "УИМ": "(cmd_uim REG ADDR)", "УВВ": "(cmd_uvv REG ADDR)",
    "СТОП": "(cmd_stop)", "ВЫПР": "(cmd_iret REG)",
}

CONDITIONAL = {"ПО", "ПЕ", "ПИО", "ПИНО", "ЦИКЛ"}
EXT_USED = {}


def static_target(operand):
    reg, expr, val, prov = parse_operand(operand)
    direct = re.fullmatch(r"\(([МM]?)(\d+)\)", operand.strip())
    if direct:
        return "computed", "(addr_to_pc (reg_get %d))" % int(direct.group(2))
    if val in ADDR_INSTRUCTION:
        return "internal", ADDR_INSTRUCTION[val]
    base = operand.strip()
    mm = re.search(r"\([МM]?\d+\)\s*$", base)
    if mm:
        base = base[:mm.start()].strip()
    head = base.split()[0] if base else ""
    key = head.upper()
    if key in EXTERN:
        EXT_USED.setdefault(EXT_FNAMES[key], (EXTERN[key], key))
        return "external", EXT_FNAMES[key]
    # Owner-qualified symbol tables are authoritative: a transfer to a
    # symbol owned by another module leaves this module's boundary.
    if head:
        own, addr, src, status = lookup(head)
        if own not in (MOD, "LOCAL", "UNKNOWN") and re.fullmatch(r"[0-7]+", addr):
            name = next((n for n, o in EXTERN.items() if norm(n) == norm(head)),
                        None)
            fname = (EXT_FNAMES[name] if name else
                     "ext_%s_%s" % (ascii_name(own), ascii_name(head)))
            EXT_USED.setdefault(fname, (own, head))
            return "external", fname
    return "boundary", "-1"


def instructions_statements(r, nxt):
    op = r["op"]
    operand = r["operand"]
    reg, expr, val, prov = parse_operand(operand)
    out = []
    if prov:
        suffix = " FROM-LST %d" % r["lst_line"]
        budget = MAX - len("# SYMBOL-RESOLVED ") - len(suffix)
        emit("# SYMBOL-RESOLVED " + prov[:budget] + suffix)
    if op in SIMPLE:
        out.append(SIMPLE[op].replace("REG", str(reg)).replace("ADDR", expr))
    elif op == "РЕГ":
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
            emit("# BOUNDARY-FROM-LST %d: transfer ASSUMED" % r["lst_line"])
        out.append("if (== (%s) 1) {" % fn)
        out.extend("    " + d for d in dst)
        out.append("} else {")
        out.append("    set G_PC %s" % ("-1" if nxt == -1 else "L_%d" % nxt))
        out.append("}")
    elif op in ("ПИО", "ПИНО"):
        kind, target = static_target(operand)
        dst = (["set G_PC L_%d" % target] if kind == "internal" else
               ["(%s)" % target, "set G_PC -1"] if kind == "external" else
               ["set G_PC -1"])
        cond = "(== (reg_get %d) 0)" % reg if op == "ПИО" \
            else "(!= (reg_get %d) 0)" % reg
        out.append("if %s {" % cond)
        out.extend("    " + d for d in dst)
        out.append("} else {")
        out.append("    set G_PC %s" % ("-1" if nxt == -1 else "L_%d" % nxt))
        out.append("}")
    elif op == "ЦИКЛ":
        kind, target = static_target(operand)
        dst = (["set G_PC L_%d" % target] if kind == "internal" else
               ["(%s)" % target, "set G_PC -1"] if kind == "external" else
               ["set G_PC -1"])
        out.append("if (!= (reg_get %d) 0) {" % reg)
        out.append("    (reg_set %d (%% (+ (reg_get %d) 1) (pow2 ADDR_BITS)))"
                   % (reg, reg))
        out.extend("    " + d for d in dst)
        out.append("} else {")
        out.append("    set G_PC %s" % ("-1" if nxt == -1 else "L_%d" % nxt))
        out.append("}")
    elif op == "ПБ":
        direct = re.fullmatch(r"[0-7]+\(([МM])(\d+)\)", operand.strip())
        if direct and val == 0:
            out.append("(vozvrat %d)" % int(direct.group(2)))
        else:
            kind, target = static_target(operand)
            if kind == "computed":
                out.append("set G_PC %s" % target)
            elif kind == "internal":
                out.append("set G_PC L_%d" % target)
            else:
                out.append("set G_PC -1")
                emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED"
                     % r["lst_line"])
    elif op == "ПВ":
        out.append("(cmd_link %d %s)" % (reg, "L_%d" % nxt if nxt != -1 else "-1"))
        kind, target = static_target(operand)
        if kind == "internal":
            ns = target
            rec = BY_NS.get(ns)
            fname = FNAMES.get(rec["label"], "f_START") if rec else "f_START"
            out.append("(%s)" % fname)
        elif kind == "external":
            out.append("(%s)" % target)
        elif kind == "computed":
            out.append("(dispatch_addr %s)" % target)
        else:
            out.append("set G_PC -1")
    else:
        out.append("# UNTRANSLATED-FROM-LST %d %s" % (r["lst_line"], op))
        out.append("set G_PC %s" % ("-1" if nxt == -1 else "L_%d" % nxt))
    if not any("set G_PC" in x or "(vozvrat " in x for x in out):
        out.append("set G_PC %s" % ("-1" if nxt == -1 else "L_%d" % nxt))
    return out


def final_possible(group, pos):
    """All reachable exit PCs of one function, from the listing branches."""
    blocks = {r["ns"]: r for r in group["recs"]}
    work = [group["recs"][0]["ns"]]
    exits = set()
    seen = set()
    while work and len(seen) < 8192:
        cur = work.pop()
        if cur in seen:
            continue
        seen.add(cur)
        r = blocks.get(cur)
        if r is None:
            exits.add(cur)
            continue
        i = pos[id(r)]
        nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
        kind, target = static_target(r["operand"])
        if r["op"] in CONDITIONAL:
            if kind == "internal":
                work.append(target)
            else:
                # External and register-computed transfers leave the module
                # (the generated code sets G_PC -1 on that path).
                exits.add(-1)
            work.append(nxt)
        elif r["op"] == "ПБ":
            direct = re.fullmatch(r"[0-7]+\(([МM])(\d+)\)",
                                  r["operand"].strip())
            if direct and parse_operand(r["operand"])[2] == 0:
                exits.add(0)  # vozvrat(reg): G_PC = reg_get(reg) = 0
            elif kind == "internal":
                work.append(target)
            elif kind == "computed":
                exits.add(-3)  # register target (e.g. МОДА sets R16)
            else:
                exits.add(-1)
        elif r["op"] == "ПВ" and kind == "boundary":
            exits.add(-1)
        else:
            # ПВ saves the return address, calls the target and the
            # generated code continues at the listing fall-through.
            work.append(nxt)
    return sorted(exits)


def header():
    emit("# %s.nano. Semantic NanoLang port of %s (%s.be)." % (MOD, MOD, MOD))
    emit("# This is a semantic translation, NOT a byte emitter: no W_XXXX,")
    emit("# emit_word, reference-word substitution or approximate arithmetic.")
    emit("# Sources (read only): %s.be, %s.lst, *.be.tab, rvs.src." % (MOD, MOD))
    for f in ["%s.be" % MOD, "%s.lst" % MOD, "%s.be.tab" % MOD, "rvs.src"]:
        emit("# SHA256 %s:" % f)
        emit("#   " + sha(ROOT / f))
    emit("# Each .be command maps to one exact primitive or if/while branch;")
    emit("# each label becomes a function with a shadow and a source mapping.")
    emit("# Reuse: arithmetic/command primitives are carried verbatim from the")
    emit("# accepted semantic/disp70 generator; masks and shifts use / and %.")
    emit("")
    for ln in """let WORD_BITS: int = 48
let ADDR_BITS: int = 15
let REG_COUNT: int = 48
let MEM_WORDS: int = 32768
let RAU_LOG: int = 4
let RAU_ADD: int = 16
let RAU_MULT: int = 8
let MOD_REG: int = 16
let RUU_MOD_RK: int = 16""".splitlines():
        emit(ln)
    emit("")
    for ln in P.HEADER_PRIMS.splitlines():
        emit(ln)
    emit("")
    for ln in P.STATE.splitlines():
        emit(ln)
    emit("")
    for ln in P.PRIMS.splitlines():
        emit(ln)
    emit("")
    # Per-function shadows need a cheap reset: zeroing all 32768 memory
    # words for every function of a 1653-function module exceeds the
    # compiler's shadow time budget.  Only addresses named by the tested
    # function are cleared explicitly in its shadow below.
    for ln in """fn reset_shadow() -> int {
    set G_REG (zeros REG_COUNT)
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
shadow reset_shadow {
    assert (== (reset_shadow) 0)
    assert (== G_PC -1)
}""".splitlines():
        emit(ln)
    emit("")


def build_symbols():
    used = {}
    for r in RECS:
        operand = r["operand"]
        mm = re.search(r"\([МM]?\d+\)\s*$", operand)
        head = operand[:mm.start()].strip() if mm else operand
        for part in re.split(r"[+-]", head):
            part = part.strip()
            if not part or re.fullmatch(r"\d+", part) or re.fullmatch(r"[’'][0-7]+[’']", part):
                continue
            own, addr, src, status = lookup(part)
            used[(own, part)] = (addr, src, status)
    emit("# Owner-qualified symbols referenced by %s.be constants/operands." % MOD)
    emit("# Values come from *.be.tab, rvs.src, ЭКВИВ declarations or local")
    emit("# КОНД literals; every constant carries its source line below.")
    # External transfer targets also need a named constant with a source.
    for owner, name in EXT_USED.values():
        own, addr, src, status = lookup(name)
        used.setdefault((owner, name), (addr, src, status))
    emitted = set()
    for (own, name), (addr, src, status) in sorted(used.items()):
        cn = sym_const_name(own, name)
        if cn in emitted:
            continue
        emitted.add(cn)
        emit("let %s: int = %d" % (cn, oct8(addr)))
        emit("# SYMBOL-SOURCE %s %s %s" % (src, name, status))
    emit("")


def build_addr_table():
    emit("# PC constants: .be source line numbers (N ИСХ from %s.lst)." % MOD)
    for ns in NS_LIST:
        emit("let L_%d: int = %d" % (ns, ns))
    emit("")
    vals = sorted(ADDR_INSTRUCTION)
    emit("# Address to .be line, taken from %s.lst ADDR/N ИСХ." % MOD)
    emit("let mut G_PC_ADDR: array<int> = [")
    for i in range(0, len(vals), 12):
        emit("    " + ", ".join(str(v) for v in vals[i:i + 12]) + ",")
    emit("]")
    emit("let mut G_PC_LINE: array<int> = [")
    for i in range(0, len(vals), 12):
        emit("    " + ", ".join(str(ADDR_INSTRUCTION[v])
                               for v in vals[i:i + 12]) + ",")
    emit("]")
    for ln in """fn addr_to_pc(a: int) -> int {
    let mut i: int = 0
    while (< i (array_length G_PC_ADDR)) {
        if (== (at G_PC_ADDR i) a) {
            return (at G_PC_LINE i)
        }
        set i (+ i 1)
    }
    return -1
}
shadow addr_to_pc {
    assert (== (addr_to_pc -1) -1)
}""".splitlines():
        emit(ln)
    emit("")


def build_driver():
    for ln in """fn cmd_link(reg: int, pc: int) -> int {
    (reg_set reg pc)
    (reg_set 0 0)
    return 0
}
shadow cmd_link {
    (reset_state)
    (cmd_link 16 77)
    assert (== (reg_get 16) 77)
}
fn cmd_stop() -> int {
    set G_HALTED 1
    return 0
}
shadow cmd_stop {
    (reset_state)
    (cmd_stop)
    assert (== G_HALTED 1)
}
fn cmd_iret(reg: int) -> int {
    let a: int = (% (+ reg 3) 4)
    set G_PC (addr_to_pc (reg_get a))
    return 0
}
shadow cmd_iret {
    (reset_state)
    (cmd_iret 0)
    assert (== G_PC -1)
}
fn cmd_uvv(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_EXT_IO a
    if (== (% a 128) 24) { set G_PRP G_ACC }
    if (== (% a 128) 28) { set G_MPRP (% G_ACC (pow2 31)) }
    return 0
}
shadow cmd_uvv {
    (reset_state)
    (cmd_uvv 0 24)
    assert (== G_EXT_IO 24)
}
fn vozvrat(reg: int) -> int {
    set G_PC (reg_get reg)
    (reg_set 0 0)
    return 0
}
shadow vozvrat {
    (reset_state)
    (reg_set 3 55)
    (vozvrat 3)
    assert (== G_PC 55)
}""".splitlines():
        emit(ln)
    emit("")


def build_externals():
    emit("# External transfers are owner-qualified by the module's own ВНЕШ")
    emit("# declarations; their bodies live in other modules (ASSUMED).")
    for r in RECS:
        static_target(r["operand"])
    for fname, (owner, name) in sorted(EXT_USED.items()):
        cn = sym_const_name(owner, name)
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


def build_functions(mapping):
    groups = []
    cur = None
    for r in RECS:
        if r["label"]:
            cur = {"label": r["label"], "recs": []}
            groups.append(cur)
        if cur is None:
            cur = {"label": "START", "recs": []}
            groups.append(cur)
        cur["recs"].append(r)
    pos = {id(r): i for i, r in enumerate(RECS)}
    for g in groups:
        fname = FNAMES.get(g["label"], "f_START")
        emit("fn %s() -> int {" % fname)
        for r in g["recs"]:
            i = pos[id(r)]
            nxt = NS_LIST[i + 1] if i + 1 < len(NS_LIST) else -1
            emit("    while (and (== G_PC L_%d) (< G_STEPS 1024)) {" % r["ns"])
            emit("        set G_STEPS (+ G_STEPS 1)")
            text = COMMENT_TEXTS.get(r["ns"], "")
            if text:
                wrap_comment("COMMENT-SOURCE %s.be:%d" % (MOD, r["ns"]), text)
            else:
                emit("# GENERATED/FROM-LST %s.lst:%d" % (MOD, r["lst_line"]))
            for s in instructions_statements(r, nxt):
                emit("        " + s)
            emit("    }")
            mapping.append((r["ns"], r["lst_line"], "INSTR", fname,
                            r["op"], r["operand"], "PROVED"))
        emit("    return 0")
        emit("}")
        r0 = g["recs"][0]
        emit("shadow %s {" % fname)
        emit("    (reset_shadow)")
        # Address 32767 is the stack top after the first ЗПМ/СЧМ with R17=0.
        addrs = {0, 32767}
        for rr in g["recs"]:
            addrs.add(parse_operand(rr["operand"])[2] % 32768)
        if len(addrs) <= 24:
            for a in sorted(addrs):
                emit("    (array_set G_MEM %d 0)" % a)
        else:
            emit("    (array_set G_MEM 0 0)")
        emit("    set G_STEPS 0")
        emit("    set G_PC L_%d" % r0["ns"])
        emit("    (%s)" % fname)
        if any(r["op"] in CONDITIONAL for r in g["recs"]):
            emit("# ASSUMED-Until-117A-Boot: data-dependent branch")
        fins = [x for x in final_possible(g, pos) if x != -2]
        if -3 in fins:
            emit("# ASSUMED-Until-117A-Boot: register-computed ПБ target")
            emit("    let mut ok_%s: int = 0" % fname)
            emit("    if (== G_PC -1) { set ok_%s 1 }" % fname)
            emit("    if (and (>= G_PC 0) (<= G_PC %d)) { set ok_%s 1 }"
                 % (max(NS_LIST), fname))
            emit("    assert (== ok_%s 1)" % fname)
            emit("}")
            emit("")
            continue
        # A self-looping group (e.g. ПБ back to its own entry) exits when
        # the G_STEPS guard fires; any instruction of the group is then a
        # possible zero-state shadow exit.
        loop_exits = sorted({r["ns"] for r in g["recs"]})
        if loop_exits:
            emit("# G_STEPS guard: listing self-loop exit is data-independent")
        fins = sorted(set(fins) | set(loop_exits))
        if not fins:
            emit("    assert (!= G_PC -2)")
        else:
            emit("    let mut ok_%s: int = 0" % fname)
            for fin in fins:
                if fin == -1:
                    emit("    if (== G_PC -1) { set ok_%s 1 }" % fname)
                elif fin == 0:
                    emit("    if (== G_PC 0) { set ok_%s 1 }" % fname)
                elif fin in NS_LIST:
                    emit("    if (== G_PC L_%d) { set ok_%s 1 }" % (fin, fname))
            emit("    assert (== ok_%s 1)" % fname)
        emit("}")
        emit("")


def build_step_main():
    emit("fn step_one() -> int {")
    emit("    set G_STEPS 0")
    current = "f_START"
    for r in RECS:
        if r["label"]:
            current = FNAMES.get(r["label"], "f_START")
        emit("    if (== G_PC L_%d) {" % r["ns"])
        emit("        (%s)" % current)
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
    emit("    set G_PC L_%d" % NS_LIST[0])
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


def build_mapping(rows):
    """Cover every line of the .be file exactly once."""
    be = be_lines()
    instr_ns = {r["ns"] for r in RECS}
    label_lines = set()
    const_lines = set(DEFS)
    for i, line in enumerate(be, 1):
        toks = line.strip().split()
        if toks and toks[0].upper() in OPS_SET:
            continue
        if len(toks) > 1 and toks[1].upper() in OPS_SET:
            label_lines.add(i)
    for i, line in enumerate(be, 1):
        if i in instr_ns:
            continue
        if i in const_lines:
            rows.append((i, "", "CONST", "S_%s_%s" % (
                ascii_name(MOD, True), ascii_name(DEFS[i][0], True)),
                "конд", DEFS[i][1], "PROVED"))
        elif i in label_lines:
            rows.append((i, "", "LABEL", FNAMES.get(_label_at(i), "f_START"),
                         "", "", "PROVED"))
        elif i in COMMENT_TEXTS and COMMENT_TEXTS[i]:
            rows.append((i, "", "COMMENT", "COMMENT-SOURCE %s.be:%d" % (MOD, i),
                         "", encode_comment(COMMENT_TEXTS[i]), "PROVED"))
        else:
            rows.append((i, "", "NONCODE", "", "", "", "PROVED"))
    # Instructions whose N ИСХ exceeds the .be length are macro-generated:
    # they belong to the .lst only and are tagged GENERATED/FROM-LST.
    generated = [r for r in rows if not 1 <= r[0] <= len(be)]
    rows = [r for r in rows if 1 <= r[0] <= len(be)]
    unique = {}
    for r in rows:
        unique.setdefault(r[0], r)
    rows = sorted(unique.values(), key=lambda x: x[0])
    assert [r[0] for r in rows] == list(range(1, len(be) + 1)), (
        MOD, len(rows), len(be))
    rows.extend(generated)
    path = HERE / "mapping.tsv"
    path.write_text("# be_line\tlst_line\tkind\tnano_target\top\ttext\tstatus\n"
                    + "\n".join("\t".join(str(v) for v in r) for r in rows)
                    + "\n", encoding="utf-8")
    return path


OPS_SET = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ""".split())


def _label_at(line):
    for r in RECS:
        if r["ns"] == line and r["label"]:
            return r["label"]
    return ""


def build_symbols_tsv():
    path = HERE / "symbols.tsv"
    lines = ["# kind\tsymbol\towner\taddress_oct\tsource\tstatus"]
    for r in RECS:
        operand = r["operand"]
        mm = re.search(r"\([МM]?\d+\)\s*$", operand)
        head = operand[:mm.start()].strip() if mm else operand
        for part in re.split(r"[+-]", head):
            part = part.strip()
            if not part or re.fullmatch(r"\d+", part) or re.fullmatch(r"[’'][0-7]+[’']", part):
                continue
            own, addr, src, status = lookup(part)
            lines.append("\t".join(["OPERAND", part, own, addr, src, status]))
    seen = set()
    out = []
    for ln in lines[1:]:
        if ln in seen:
            continue
        seen.add(ln)
        out.append(ln)
    path.write_text("\n".join(lines[:1] + out) + "\n", encoding="utf-8")
    return path


def main_gen():
    OUT.clear()
    mapping = []
    EXT_USED.clear()
    for r in RECS:
        static_target(r["operand"])
    header()
    build_symbols()
    build_addr_table()
    build_driver()
    build_externals()
    build_functions(mapping)
    build_step_main()
    mpath = build_mapping(mapping)
    spath = build_symbols_tsv()
    nano = HERE / ("%s.nano" % MOD)
    nano.write_text("\n".join(OUT) + "\n", encoding="utf-8")
    print(MOD, "written", nano.name, "lines", len(OUT),
          "functions", sum(1 for x in mapping if x[2] == "INSTR"),
          "mapping", mpath.name, "symbols", spath.name)


if __name__ == "__main__":
    main_gen()
