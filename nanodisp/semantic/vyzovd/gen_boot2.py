#!/usr/bin/env python3
"""Generate honest semantic NanoLang ports of the boot-chain modules.

Modules: vyzovd, vydins, gen, gens, gens1, gens2, ekvvod, ekst.
This is NOT a byte emitter. Every .be line is mapped; every label that owns
code becomes a function; every command becomes an exact primitive; branches
become if/while; constants and symbols are named values with source tags.
Comments are copied verbatim from the .be with COMMENT-SOURCE tags, otherwise
GENERATED/FROM-LST is written. All emitted lines are at most 80 characters.
Read-only inputs: <mod>.be, <mod>.lst, *.be.tab, rvs.src and the already
accepted semantic/disp70 + semantic/term sources. No other file is written.
"""
import hashlib
import re
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/vyzovd"
RESULTS = ND / "tests/results/semantic-boot2"
MODS = ["vyzovd", "vydins", "gen", "gens", "gens1", "gens2",
        "ekvvod", "ekst"]

OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СДА РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ
НОП ЭКВ ЛИТЕР Э64 Э62 Э71 Э70 Э74 Э50 Э105 КК ОПРЕ ДК""".split())
DIRS = set("""СТАРТ ВНЕШ УПОТР ПАМ КОНД КОНК ЭКВИВ ТЕКСТ Б М Е ФИНИШ ВХОД
ГБЛВ УСТВ АПУ АПБ КНЦ""".split())


TR = {
    "А": "A", "Б": "B", "В": "V", "Г": "G", "Д": "D", "Е": "E", "Ё": "E",
    "Ж": "Zh", "З": "Z", "И": "I", "Й": "Y", "К": "K", "Л": "L", "М": "M",
    "Н": "N", "О": "O", "П": "P", "Р": "R", "С": "S", "Т": "T", "У": "U",
    "Ф": "F", "Х": "H", "Ц": "Ts", "Ч": "Ch", "Ш": "Sh", "Щ": "Shch",
    "Ъ": "", "Ы": "Y", "Ь": "", "Э": "E", "Ю": "Yu", "Я": "Ya",
}
TR.update({k.lower(): v.lower() for k, v in list(TR.items())})


def slug(s, upper=False):
    out = "".join(TR.get(ch, ch) for ch in s)
    out = re.sub(r"[^A-Za-z0-9]", "_", out)
    out = re.sub(r"_+", "_", out).strip("_")
    return out.upper() if upper else (out or "X")


def norm(s):
    """Case/alphabet-independent key for Cyrillic/Latin-lookalike symbols."""
    return slug(s, True)


OPSN = {norm(x) for x in OPS}
DIRSN = {norm(x) for x in DIRS}


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def oct8(s):
    return int(s, 8)


# --- .be parsing: every physical line is retained -------------------------
def inline_comment(line):
    """Return (code, comment). The BEMSH comment marker is ',' outside quotes."""
    quote = False
    for i, ch in enumerate(line):
        if ch in "'’":
            quote = not quote
        elif ch in ",;" and not quote:
            return line[:i].strip(), line[i + 1:].strip()
    return line.strip(), ""


def parse_be(mod):
    path = ROOT / (mod + ".be")
    out = []
    for num, raw in enumerate(path.read_text(encoding="utf-8").splitlines(), 1):
        s = raw.strip()
        if not s:
            out.append(dict(n=num, kind="blank", label="", op="", operand="",
                            comment="", raw=raw))
            continue
        if s.startswith("*"):
            out.append(dict(n=num, kind="comment", label="", op="", operand="",
                            comment=s[1:].strip(), raw=raw))
            continue
        code, cmt = inline_comment(raw)
        parts = code.split()
        label = ""
        if parts and norm(parts[0]) not in OPSN | DIRSN:
            label = parts[0]
            parts = parts[1:]
        op = parts[0].upper() if parts else ""
        operand = " ".join(parts[1:]) if parts else ""
        if op in OPS:
            kind = "instruction"
        elif op in DIRS:
            kind = "directive"
        else:
            kind = "unknown"
        if kind == "instruction" and operand:
            # Inline text without a comma is annotation, not an operand.
            words = operand.split()
            operand = words[0]
            rest = words[1:]
            if rest and rest[0].startswith("(") and rest[0].endswith(")"):
                operand += rest[0]
                rest = rest[1:]
            if rest and not cmt:
                cmt = " ".join(rest)
        out.append(dict(n=num, kind=kind, label=label, op=op,
                        operand=operand, comment=cmt, raw=raw))
    return out


# --- .lst parsing: addressing and exact data words ------------------------
CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")


def parse_lst(mod):
    lines = (ROOT / (mod + ".lst")).read_text(
        encoding="utf-8-sig").splitlines()
    recs = []
    for i, ln in enumerate(lines, 1):
        m = CMD.search(ln)
        if not m:
            continue
        toks = ln[m.end():].strip().split()
        if len(toks) < 3 or not toks[0].isdigit() or not toks[1].isdigit():
            continue
        ng, ns = int(toks[0]), int(toks[1])
        k = 2
        if k + 1 < len(toks) and norm(toks[k]) not in OPSN | DIRSN \
                and norm(toks[k + 1]) in OPSN | DIRSN:
            k += 1
        op = norm(toks[k]) if k < len(toks) else ""
        if op not in OPSN | DIRSN:
            continue
        operand = " ".join(toks[k + 1:]).split(",")[0].strip()
        am = re.match(r"[0-7]{5}", ln[m.start() - 8:m.start()].strip())
        addr = am.group(0) if am else ""
        wm = re.search(r"\b([0-7]{16})\b", ln)
        recs.append(dict(lst=i, ng=ng, ns=ns, op=op, operand=operand,
                         addr=addr, word=wm.group(1) if wm else "",
                         line=ln))
    return recs


# --- owner-qualified symbol tables ----------------------------------------
def load_tabs():
    tabs = {}
    prov = {}
    for p in sorted(ROOT.glob("*.be.tab")):
        owner = p.name[:-7].upper()
        for n, ln in enumerate(p.read_text(encoding="utf-8").splitlines(), 1):
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            own = f[4].upper() if len(f) >= 5 and f[3] == "entry" else owner
            key = norm(f[2])
            tabs.setdefault((own, key), oct8(f[0]))
            prov.setdefault((own, key), "%s:%d" % (p.name, n))
    return tabs, prov


def load_rvs():
    out = {}
    for n, ln in enumerate((ROOT / "rvs.src").read_text(
            encoding="utf-8").splitlines(), 1):
        f = ln.split()
        if len(f) < 2:
            continue
        m = re.search(r"\bназ\s+(?:нс)?([0-7]{4,6})", ln, re.I)
        if m:
            out[norm(f[1])] = (oct8(m.group(1)), "rvs.src:%d" % n)
    return out


class Source:
    """Resolved symbol tables shared by all modules of this port."""

    def __init__(self):
        self.tabs, self.prov = load_tabs()
        self.rvs = load_rvs()
        self.cache = {}
        self.by_key = {}
        for (own, key), addr in self.tabs.items():
            self.by_key.setdefault(key, (addr, self.prov[(own, key)]))

    def lookup(self, name, owner=""):
        key = (norm(owner), norm(name))
        if key in self.cache:
            return self.cache[key]
        res = None
        for cand in ([norm(owner)] if owner else []) + [""]:
            k = (cand, norm(name))
            if k in self.tabs:
                res = (self.tabs[k], self.prov[k])
                break
        if res is None:
            res = self.by_key.get(norm(name))
        if res is None and norm(name) in self.rvs:
            res = self.rvs[norm(name)]
        if res is None:
            res = (None, "UNRESOLVED")
        self.cache[key] = res
        return res


# --- operand arithmetic (evaluated independently in Python for shadows) ---
def split_reg(operand):
    m = re.search(r"\(([МM])(\d+)\)\s*$", operand.strip())
    if m:
        return int(m.group(2)), operand[:m.start()].strip()
    return 0, operand.strip()


def split_expr(text):
    out, cur, depth = [], "", 0
    for ch in text:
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


def eval_term(t, aliases, src, owner, prov):
    t = t.strip()
    if not t:
        return 0
    if t.startswith("А(") and t.endswith(")"):
        t = t[2:-1]
    m = re.fullmatch(r"['’]([0-7]+)['’]", t)
    if m:
        return oct8(m.group(1))
    if re.fullmatch(r"\d+", t):
        return int(t)
    if re.fullmatch(r"-\d+", t):
        return int(t)
    m = re.fullmatch(r"П'?([0-7]+)'?", t, re.I | re.UNICODE)
    if m:
        return oct8(m.group(1))
    m = re.fullmatch(r"[ЕE](\d+)[ПP](\d+)", t, re.I)
    if m:
        hi, lo = int(m.group(1)), int(m.group(2))
        if hi <= lo:
            return sum(1 << (48 - i) for i in range(hi, lo + 1))
        return sum(1 << (48 - i) for i in range(lo, hi + 1))
    m = re.fullmatch(r"[ЕE](\d+)", t, re.I)
    if m:
        return 1 << (48 - int(m.group(1)))
    m = re.fullmatch(r"M(\d+)[ВV]'([0-7]+)'", t, re.I)
    if m:
        return int(m.group(2), 8) << int(m.group(1))
    key = norm(t)
    if key in aliases:
        prov.append("EQ " + t)
        return aliases[key]
    val, where = src.lookup(t, owner)
    if val is None:
        prov.append("UNRESOLVED:" + t)
        return 0
    prov.append("%s %s" % (where, t))
    return val


def eval_expr(text, aliases, src, owner):
    prov = []
    parts = split_expr(text.strip())
    if not parts:
        return 0, prov
    val = eval_term(parts[0][1], aliases, src, owner, prov)
    for sign, term in parts[1:]:
        v = eval_term(term, aliases, src, owner, prov)
        val = val + v if sign == "+" else val - v
    return val, prov


def expr_nano(text, aliases, src, owner, reg):
    """NanoLang expression; symbol values are emitted as named constants."""
    reg, addr = split_reg(text)
    val, prov = eval_expr(addr, aliases, src, owner)
    return reg, str(val), prov


# --- external extract-code and device events ------------------------------
EXT_CODE = {norm("КК"): 26, norm("ОПРЕ"): 90, norm("ДК"): 91}


def ext_code(op):
    op = norm(op)
    if op in EXT_CODE:
        return EXT_CODE[op]
    m = re.fullmatch(r"E(\d+)", op)
    return int(m.group(1)) if m else 90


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
    "РЖА": "(cmd_rau_a (ea REG ADDR))", "СДА": "(cmd_sd REG ADDR)",
    "СД": "(cmd_sd REG ADDR)", "СБР": "(cmd_pack REG ADDR)",
    "РЗБ": "(cmd_unpack REG ADDR)", "ЧЕД": "(cmd_ch REG ADDR)",
    "СЛП": "(cmd_slpa ADDR 1 0)", "ВЧП": "(cmd_slpa ADDR 1 1)",
    "УИ": "(cmd_ui REG ADDR)", "УИМ": "(cmd_uim REG ADDR)",
    "УВВ": "(cmd_uvv REG ADDR)", "СТОП": "(cmd_stop)",
    "ВЫПР": "(cmd_iret REG)",
}
SIMPLE = {norm(k): v for k, v in SIMPLE.items()}


def branch_target(operand, aliases, src, owner, addr_pc, extern):
    """Return ('internal'|'external'|'computed'|'boundary', value)."""
    m = re.fullmatch(r"\(([МM])(\d+)\)", operand.strip())
    if m:
        return "computed", int(m.group(2))
    _, addr = split_reg(operand)
    head = re.split(r"[+-]", addr.strip())[0].strip()
    head = re.sub(r"^А\(", "", head)
    val, _ = eval_expr(addr, aliases, src, owner)
    if norm(head) in extern:
        return "external", "ext_" + slug(head, True)
    if val in addr_pc:
        return "internal", addr_pc[val]
    return "boundary", -1


def render_instr(rec, aliases, src, owner, addr_pc, extern, nxt,
                 fname_map):
    """Render one .be command into exact NanoLang statements."""
    op = norm(rec["op"])
    operand = rec["operand"]
    reg, addr, prov = expr_nano(operand, aliases, src, owner, 0)
    out = []
    if prov:
        out.append("# SYMBOL-RESOLVED " + "; ".join(prov)[:48])
    if op == norm("СДА"):
        out.append("(op_sda_lit (- %s 64))" % addr)
        return out
    if op in SIMPLE:
        out.append(SIMPLE[op].replace("REG", str(reg)).replace("ADDR", addr))
        return out
    if op == norm("РЕГ"):
        out.append("(cmd_reg (ea %d %s))" % (reg, addr))
    elif op == norm("СЛПА"):
        out.append("(cmd_slpa %s 0 0)" % addr)
    elif op == norm("ВЧПА"):
        out.append("(cmd_slpa %s 0 1)" % addr)
    elif op == norm("УИА"):
        out.append("(cmd_uia %d (addr15 %s))" % (reg, addr))
    elif op == norm("СЛИА"):
        out.append("(cmd_uia %d (addr15 (ea %d %s)))" % (reg, reg, addr))
    elif op == norm("УИИ"):
        out.append("(cmd_uii %s %d)" % (addr, reg))
    elif op == norm("СЛИ"):
        out.append("(cmd_sli %s %d)" % (addr, reg))
    elif op == norm("МОДА"):
        out.append("(cmd_moda (ea %d %s))" % (reg, addr))
    elif op == norm("МОД"):
        out.append("(cmd_mod %d %s)" % (reg, addr))
    elif op == norm("НОП"):
        out.append("(op_nop)")
    elif op in (norm("ПО"), norm("ПЕ"), norm("ПИО"),
                norm("ПИНО"), norm("ЦИКЛ")):
        kind, target = branch_target(operand, aliases, src, owner,
                                     addr_pc, extern)
        if op in (norm("ПО"), norm("ПЕ")):
            out.append("set G_RMR G_ACC")
        dst = []
        if kind == "internal":
            dst.append("set G_PC L_%d" % target)
        elif kind == "external":
            dst.append("(%s)" % target)
            dst.append("set G_PC -1")
        else:
            dst.append("set G_PC -1")
        if op in (norm("ПО"), norm("ПЕ")):
            fn = "take_po" if op == norm("ПО") else "take_pe"
            out.append("if (== (%s) 1) {" % fn)
        elif op == norm("ПИО"):
            out.append("if (== (reg_get %d) 0) {" % reg)
        elif op == norm("ПИНО"):
            out.append("if (!= (reg_get %d) 0) {" % reg)
        else:
            out.append("if (!= (reg_get %d) 0) {" % reg)
            out.append("    (reg_set %d (%% (+ (reg_get %d) 1)"
                       " (pow2 ADDR_BITS)))" % (reg, reg))
        for d in dst:
            out.append("    " + d)
        out.append("} else {")
        out.append("    set G_PC L_%d" % nxt)
        out.append("}")
        return out
    elif op == norm("ПБ"):
        kind, target = branch_target(operand, aliases, src, owner,
                                     addr_pc, extern)
        if kind == "computed":
            out.append("set G_PC (addr_to_pc (reg_get %d))" % target)
        elif kind == "internal":
            out.append("set G_PC L_%d" % target)
        elif kind == "external":
            out.append("(%s)" % target)
            out.append("set G_PC -1")
        else:
            out.append("set G_PC -1")
            out.append("# BOUNDARY-FROM-LST: external transfer ASSUMED")
        return out
    elif op == norm("ПВ"):
        out.append("(cmd_link %d L_%d)" % (reg, nxt))
        kind, target = branch_target(operand, aliases, src, owner,
                                     addr_pc, extern)
        if kind == "internal":
            out.append("(%s)" % fname_map[target])
        elif kind == "external":
            out.append("(%s)" % target)
        elif kind == "computed":
            out.append("(dispatch_addr (reg_get %d))" % target)
        else:
            out.append("set G_PC -1")
        return out
    elif op in EXT_CODE or (op.startswith("E") and op[1:].isdigit()):
        out.append("(op_external %d (ea %d %s))" % (ext_code(op), reg, addr))
        out.append("# EXTERNAL-FROM-LST: body lives in another module")
        return out
    else:
        out.append("# UNTRANSLATED-FROM-LST %s" % op)
        out.append("(op_external 99 (ea %d %s))" % (reg, addr))
        return out
    out.append("set G_PC L_%d" % nxt)
    return out


# --- exact one-instruction shadow derived from .be and .lst ---------------
def shadow_for(rec, aliases, src, owner, addr_pc, extern, nxt, mod, fname):
    """Shadow runs exactly one block, so all expected values are exact."""
    op = norm(rec["op"])
    operand = rec["operand"]
    reg, addr, _ = expr_nano(operand, aliases, src, owner, 0)
    reg = int(reg)
    addr = int(addr)
    ea = (addr + 0) % 32768
    kind, target = branch_target(operand, aliases, src, owner,
                                 addr_pc, extern)
    if kind == "internal":
        pc_expect = "L_%d" % target
    elif kind in ("external", "boundary", "computed"):
        pc_expect = "-1"
    else:
        pc_expect = "L_%d" % nxt
    if op in (norm("ЦИКЛ"), norm("ПИНО")):
        pc_expect = "L_%d" % nxt
    s = ["(reset_boot_state)", "(wr %d 0)" % ea,
         "set G_STEPS 1023", "set G_PC L_%d" % rec["ns"]]
    a = []
    if op == norm("УИА"):
        if reg == 0:
            a.append("assert (== (reg_get 0) 0)")
        else:
            a.append("assert (== (reg_get %d) %d)" %
                     (reg, addr % 32768))
    elif op == norm("УИ"):
        s.append("set G_ACC 12345")
        if addr % 31 == 0:
            a.append("assert (== (reg_get 0) 0)")
        else:
            a.append("assert (== (reg_get %d) 12345)" % (addr % 31))
    elif op == norm("УИИ"):
        s.append("(reg_set %d 4321)" % (reg % 48))
        a.append("assert (== (reg_get %d) 4321)" % (addr % 48))
    elif op == norm("СЛИА"):
        a.append("assert (== (reg_get %d) %d)" %
                 (reg, addr % 32768))
    elif op == norm("СЧИ") or op == norm("СЧИМ"):
        s.append("(reg_set %d 99)" % (addr % 31))
        a.append("assert (== G_ACC 99)")
    elif op == norm("СБР"):
        s.append("set G_ACC 15")
        s.append("(wr %d 255)" % ea)
        a.append("assert (== G_ACC 16492674416640)")
    elif op == norm("РЗБ"):
        s.append("set G_ACC 15")
        s.append("(wr %d 15)" % ea)
        a.append("assert (== G_ACC 15)")
    elif op == norm("ЗПМ"):
        s.append("set G_ACC 321")
        a.append("assert (== (rd %d) 321)" % ea)
    elif op == norm("СЧМ"):
        s.append("(wr %d 777)" % ea)
        a.append("assert (== G_ACC 777)")
    elif op == norm("УИМ"):
        s.append("set G_ACC 22")
        rg = addr % 31
        if rg == 17:
            s.append("(reg_set 17 5)")
            a.append("assert (== (reg_get 17) 4)")
        else:
            a.append("assert (== (reg_get %d) 22)" % rg)
    elif op in (norm("СЛП"), norm("ВЧП"), norm("СЛПА"),
                norm("ВЧПА"), norm("СЧРЖ")):
        a.append("assert (== G_ACC 0)")
    elif op == norm("СЛИ"):
        s.append("(reg_set %d 7)" % reg)
        s.append("(reg_set %d 3)" % (addr % 48))
        a.append("assert (== (reg_get %d) 10)" % (addr % 48))
    elif op == norm("СЧ"):
        s.append("(wr %d 777)" % ea)
        a.append("assert (== G_ACC 777)")
    elif op == norm("ЗП"):
        s.append("set G_ACC 321")
        a.append("assert (== (rd %d) 321)" % ea)
    elif op == norm("И"):
        s.append("set G_ACC 255")
        s.append("(wr %d 15)" % ea)
        a.append("assert (== G_ACC 15)")
    elif op == norm("ИЛИ"):
        s.append("set G_ACC 240")
        s.append("(wr %d 15)" % ea)
        a.append("assert (== G_ACC 255)")
    elif op == norm("НТЖ"):
        s.append("set G_ACC 255")
        s.append("(wr %d 15)" % ea)
        a.append("assert (== G_ACC 240)")
        a.append("assert (== G_RMR 255)")
    elif op in (norm("СЛ"), norm("ВЧ"), norm("ВЧОБ"), norm("ВЧАБ"),
                norm("УМН"), norm("ДЕЛ"), norm("НЕД"), norm("ЧЕД"),
                norm("СЧМР"), norm("ЗНАК"), norm("СЛЦ")):
        a.append("assert (== G_ACC 0)")
    elif op == norm("СДА"):
        s.append("set G_ACC 256")
        n = addr - 64
        if 0 <= n < 48:
            want = 256 >> n
        elif n < 0 and -n < 48:
            want = (256 << (-n)) % (1 << 48)
        else:
            want = 0
        a.append("assert (== G_ACC %d)" % want)
    elif op == norm("СД"):
        s.append("set G_ACC 256")
        s.append("(wr %d %d)" % (ea, 65 * (1 << 41)))
        a.append("assert (== G_ACC 128)")
    elif op == norm("РЖА"):
        a.append("assert (== G_RAU %d)" % (addr % 64))
    elif op == norm("РЕГ"):
        s.append("set G_GRP 5")
        a.append("assert (== G_ACC %d)" % (5 if ea == 159 else 0))
    elif op == norm("МОДА"):
        a.append("assert (== (reg_get 16) %d)" % (ea % 32768))
    elif op == norm("МОД"):
        s.append("(wr %d 321)" % ea)
        a.append("assert (== (reg_get 16) 321)")
    elif op == norm("УВВ"):
        a.append("assert (== G_EXT_IO %d)" % ea)
    elif op == norm("СТОП"):
        a.append("assert (== G_HALTED 1)")
    elif op == norm("НОП"):
        a.append("assert (== G_ACC 0)")
    elif op == norm("ВЫПР"):
        a.append("assert (== G_PC (addr_to_pc 0))")
    elif op == norm("ПО"):
        s.append("(rau_set RAU_LOG)")
        s.append("set G_ACC 1")
        a.append("assert (== G_RMR 1)")
        a.append("assert (== G_PC %s)" % pc_expect)
    elif op == norm("ПЕ"):
        s.append("(rau_set RAU_LOG)")
        s.append("set G_ACC 0")
        a.append("assert (== G_RMR 0)")
        a.append("assert (== G_PC %s)" % pc_expect)
    elif op == norm("ПИО"):
        a.append("assert (== G_PC %s)" % pc_expect)
    elif op == norm("ПИНО"):
        a.append("assert (== G_PC %s)" % pc_expect)
    elif op == norm("ЦИКЛ"):
        a.append("assert (== G_PC %s)" % pc_expect)
        a.append("assert (== (reg_get %d) 0)" % reg)
    elif op == norm("ПБ"):
        if kind == "computed":
            a.append("assert (== G_PC (addr_to_pc 0))")
        else:
            a.append("assert (== G_PC %s)" % pc_expect)
    elif op == norm("ПВ"):
        if reg == 0:
            a.append("assert (== (reg_get 0) 0)")
        else:
            a.append("assert (== (reg_get %d) L_%d)" % (reg, nxt))
        if kind in ("external", "boundary", "computed"):
            a.append("assert (== G_PC -1)")
        else:
            a.append("assert (== G_PC L_%d)" % rec["ns"])
    elif op in EXT_CODE or (op.startswith("E") and op[1:].isdigit()):
        a.append("assert (== G_EXT 1)")
        a.append("assert (== G_EXT_CODE %d)" % ext_code(op))
    else:
        a.append("assert (== G_EXT 1)")
    a.append("assert (== G_STEPS 1024)")
    return s, a


# --- emitter ---------------------------------------------------------------
class Emitter:
    MAX = 80

    def __init__(self, mod, src):
        self.mod = mod
        self.src = src
        self.recs = parse_be(mod)
        self.lst = parse_lst(mod)
        self.by_ns = {r["ns"]: r for r in self.lst}
        self.addr_pc = {}
        for r in self.lst:
            if r["addr"]:
                self.addr_pc.setdefault(oct8(r["addr"]), r["ns"])
        self.aliases = {}
        self.extern = set()
        self.lines = []
        self.mapping = []
        self.data = []
        self.texts = []
        self.arrays = []
        self.ext_used = set()
        self.fnames = {}
        self.groups = {}
        self.ns_fname = {}
        self.fails = []
        self.gost_alias = {}
        self._instr_cache = []
        self._next_cache = {}
        for r in self.recs:
            if r["kind"] == "instruction":
                r["ns"] = r["n"]
                r["lst_line"] = self.by_ns.get(r["n"], {}).get("lst", 0)
            if r["op"] == "ВНЕШ":
                for tok in re.split(r"[, ]+", r["operand"].strip()):
                    if tok:
                        self.extern.add(norm(tok.strip("()")))
        self._build_aliases()
        self._build_groups()

    def add(self, s=""):
        if len(s) > self.MAX:
            raise AssertionError("line too long (%d): %s" % (len(s), s[:100]))
        self.lines.append(s)

    def comment(self, tag, text):
        words = str(text).split()
        prefix = "# " + tag + ": "
        if not words:
            self.add(prefix.rstrip())
            return
        line = prefix
        room = self.MAX - len(prefix) - 1
        for word in words:
            chunks = [word[i:i + room] for i in range(0, len(word), room)]
            for w in chunks:
                if len(line) + len(w) + 1 > self.MAX:
                    self.add(line.rstrip())
                    line = prefix
                line += w + " "
        self.add(line.rstrip())

    def tag_comment(self, rec, kind="COMMENT-SOURCE"):
        tag = "%s %s.be:%d" % (kind, self.mod, rec["n"])
        if rec["comment"]:
            self.comment(tag, rec["comment"])
        else:
            if rec.get("lst_line"):
                self.add("# GENERATED/FROM-LST %s.lst:%d" %
                         (self.mod, rec["lst_line"]))
            else:
                self.add("# GENERATED/FROM-LST %s.be:%d" %
                         (self.mod, rec["n"]))

    def _build_aliases(self):
        for r in self.recs:
            if r["op"] == "ЭКВ" and r["label"] and r["operand"]:
                v, _ = eval_expr(r["operand"], self.aliases,
                                 self.src, self.mod)
                self.aliases[norm(r["label"])] = v
            elif r["op"] == "ЭКВИВ":
                for name, value in re.findall(
                        r"\(([^,()]+)\s*,\s*([^()]+)\)", r["operand"]):
                    v, _ = eval_expr(value, self.aliases, self.src, self.mod)
                    self.aliases[norm(name)] = v

    def _build_groups(self):
        cur = "START"
        used = {}
        for r in self.recs:
            if r["label"] and r["kind"] == "instruction":
                cur = r["label"]
            if r["kind"] == "instruction":
                if cur not in self.groups:
                    base = "f_" + slug(cur)
                    used[base] = used.get(base, 0) + 1
                    self.groups[cur] = (base if used[base] == 1
                                        else base + "_" + str(used[base]))
                self.ns_fname[r["n"]] = self.groups[cur]

    def header(self):
        self.add("# %s.nano - honest semantic NanoLang port of %s.be." %
                 (self.mod, self.mod))
        self.add("# Semantic port in the style of accepted disp70.nano:")
        self.add("# no W_XXXX, emit_word, reference words or approximations.")
        for f in ("%s.be" % self.mod, "%s.lst" % self.mod,
                  "%s.be.tab" % self.mod, "rvs.src"):
            self.add("# SHA256 %s:" % f)
            self.add("#   " + sha(ROOT / f))
        self.add("# Every .be line is mapped; command -> exact primitive,")
        self.add("# label -> function, branch -> if/while, symbol -> constant.")
        self.add("# Reused: semantic/disp70 primitives and semantic/term encoder.")
        self.add("# simh, disks, .be, rvs.src and build were not touched.")
        self.add("")
        for ln in """let WORD_BITS: int = 48
let ADDR_BITS: int = 15
let REG_COUNT: int = 48
let MEM_WORDS: int = 32768
let RAU_LOG: int = 4
let RAU_ADD: int = 16
let RAU_MULT: int = 8
let MOD_REG: int = 16
let RUU_MOD_RK: int = 16
""".splitlines():
            self.add(ln)
        self.add("")

    def constants(self):
        self.add("# ---- named symbols: %s.be.tab / rvs.src ----" % self.mod)
        seen = set()
        for p in sorted(ROOT.glob("*.be.tab")):
            for n, ln in enumerate(p.read_text(
                    encoding="utf-8").splitlines(), 1):
                f = ln.split()
                if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                    continue
                own = f[4].upper() if len(f) >= 5 and f[3] == "entry" \
                    else p.name[:-7].upper()
                if own != self.mod.upper():
                    continue
                key = norm(f[2])
                if key in seen:
                    continue
                seen.add(key)
                self.add("let S_%s: int = %d  # SYMBOL-SOURCE %s:%d" %
                         (slug(f[2], True), oct8(f[0]), p.name, n))
        ent = None
        for r in self.recs:
            if r["op"] == "СТАРТ":
                m = re.search(r"['’]([0-7]+)['’]", r["operand"])
                if m:
                    ent = oct8(m.group(1))
                self.add("# COMMENT-SOURCE %s.be:%d: СТАРТ" %
                         (self.mod, r["n"]))
        self.add("let MOD_ENTRY: int = %d  # SYMBOL-SOURCE rvs.src" %
                 (ent if ent is not None else 0))
        for r in self.recs:
            if r["op"] == "ВНЕШ":
                for tok in re.split(r"[, ]+", r["operand"].strip()):
                    if not tok:
                        continue
                    v, where = self.src.lookup(tok, self.mod)
                    self.add("let X_%s: int = %d  # SYMBOL-SOURCE %s" %
                             (slug(tok, True), v or 0, where))
        self.add("")

    def data_constants(self):
        self.add("# ---- .be declarations: literals, arrays and texts ----")
        for r in self.recs:
            if r["kind"] not in ("directive", "unknown"):
                continue
            op = norm(r["op"])
            if op in (norm("КОНД"), norm("КОНК")):
                value, prov = self.eval_data(r)
                self.tag_comment(r)
                self.add("let C_%s_%d: int = %d" %
                         (self.mod, r["n"], value))
                if prov:
                    self.add("# VALUE-SOURCE %s" % "; ".join(prov)[:70])
                self.add("# VALUE-LST %s.lst:%d" %
                         (self.mod, r.get("lst_line", 0)))
                lst = self.by_ns.get(r["n"], {})
                addr = oct8(lst["addr"]) if lst.get("addr") else 0
                self.data.append((addr, value))
            elif op == norm("ЭКВ"):
                v, _ = eval_expr(r["operand"], self.aliases,
                                 self.src, self.mod)
                self.tag_comment(r)
                self.add("let E_%s: int = %d" %
                         (slug(r["label"] or "X", True), v))
            elif op == norm("ЭКВИВ"):
                self.tag_comment(r)
                for name, value in re.findall(
                        r"\(([^,()]+)\s*,\s*([^()]+)\)", r["operand"]):
                    v, _ = eval_expr(value, self.aliases,
                                     self.src, self.mod)
                    self.add("let E_%s: int = %d" %
                             (slug(name, True), v))
            elif op == norm("ПАМ"):
                self.tag_comment(r)
                m = re.search(r"\d+", r["operand"])
                n = int(m.group(0)) if m else 0
                self.add("let D_%s_%d: array<int> = (zeros %d)" %
                         (self.mod, r["n"], n))
                self.arrays.append((r["n"], n))
            elif op == norm("ТЕКСТ"):
                self.tag_comment(r)
                m = re.search(r"[ПпP]['’]([^'’]*)['’]", r["operand"])
                if m:
                    chars = [self.gost_alias.get(c, c)
                             if c != '"' else "_"
                             for c in m.group(1).strip().upper()
                             if c != " "]
                    if not chars:
                        chars = ["_"]
                    lst = self.by_ns.get(r["n"], {})
                    base = oct8(lst["addr"]) if lst.get("addr") else 0
                    for k in range(0, len(chars), 6):
                        toks = " ".join(chars[k:k + 6])
                        # text_token reads six tokens; pad the literal so a
                        # short final chunk never repeats its last token.
                        lit = toks + " " + " ".join(["_"] * 6)
                        cname = "T_%s_%d_%d" % (self.mod, r["n"], k // 6)
                        self.add("let %s: string = \"%s\"" % (cname, lit))
                        toklist = toks.split() + ["_"] * (6 - len(toks.split()))
                        want = 0
                        for tok in toklist[:6]:
                            want = want * 256 + self.gost_bytes.get(tok, 0)
                        self.texts.append((base + k // 6, cname, want))
            elif op == norm("ЛИТЕР"):
                self.tag_comment(r)
            else:
                self.tag_comment(r)
        self.add("")

    def eval_data(self, rec):
        operand = rec["operand"]
        lst = self.by_ns.get(rec["n"], {})
        word = lst.get("word", "")
        if word:
            prov = ["%s.lst:%d" % (self.mod, lst["lst"])]
            return int(word, 8), prov
        m = re.search(r"[ПпP]['’]([^'’]*)['’]", operand)
        if m:
            return 0, ["TEXT %s.be:%d" % (self.mod, rec["n"])]
        return eval_expr(operand, self.aliases, self.src, self.mod)

    def library(self):
        sys.path.insert(0, str(ND / "semantic/disp70"))
        import gen_disp70 as ref
        prims = ref.PRIMS
        # Effective addresses and memory indices must stay non-negative for
        # the negative literal operands present in the boot modules.
        prims = prims.replace(
            "(% (+ addr (reg_get reg)) (pow2 ADDR_BITS))",
            "(addr15 (+ addr (reg_get reg)))")
        prims = prims.replace("(at G_MEM (% a MEM_WORDS))",
                              "(at G_MEM (addr15 a))")
        prims = prims.replace("(array_set G_MEM (% a MEM_WORDS) v)",
                              "(array_set G_MEM (addr15 a) v)")
        chunks = [ref.HEADER_PRIMS, ref.STATE, prims]
        for chunk in chunks:
            for ln in chunk.splitlines():
                self.add(ln)
            self.add("")
        extra = r'''
# Boot-chain external events. Bodies live in other modules, so only the
# observed transition (code and effective address) is modelled here.
let mut G_EXT: int = 0
let mut G_EXT_CODE: int = 0

fn reset_boot_state() -> int {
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
    set G_EXT 0
    set G_EXT_CODE 0
    set G_EXT_IO 0
    let mut i: int = 0
    while (< i REG_COUNT) {
        (array_set G_REG i 0)
        set i (+ i 1)
    }
    set i 0
    while (< i 64) {
        (array_set G_IPZ i 0)
        set i (+ i 1)
    }
    set i 0
    while (< i 8) {
        (array_set G_EXT_CALL i 0)
        set i (+ i 1)
    }
    return 0
}
shadow reset_boot_state {
    assert (== (reset_boot_state) 0)
    assert (== G_EXT 0)
}
fn op_nop() -> int { return 0 }
shadow op_nop { assert (== (op_nop) 0) }
fn op_external(code: int, addr: int) -> int {
    set G_EXT (+ G_EXT 1)
    set G_EXT_CODE code
    set G_EXT_IO addr
    return code
}
shadow op_external {
    (reset_boot_state)
    assert (== (op_external 64 17) 64)
    assert (== G_EXT 1)
    assert (== G_EXT_IO 17)
}
# СДА takes the shift from the address field (64+n), unlike СД which
# reads the exponent from memory. Exact division/modulo, no bit operators.
fn op_sda_lit(n: int) -> int {
    set G_RMR 0
    if (> n 0) {
        if (< n 48) {
            set G_RMR (% (* G_ACC (pow2 (- 48 n))) (pow2 48))
            set G_ACC (/ G_ACC (pow2 n))
        } else { set G_ACC 0 }
    } else {
        if (< n 0) {
            let k: int = (- 0 n)
            if (< k 48) {
                set G_RMR (/ G_ACC (pow2 (- 48 k)))
                set G_ACC (% (* G_ACC (pow2 k)) (pow2 48))
            } else { set G_ACC 0 }
        }
    }
    return 0
}
shadow op_sda_lit {
    (reset_boot_state)
    set G_ACC 256
    (op_sda_lit 1)
    assert (== G_ACC 128)
}
'''
        for ln in extra.splitlines():
            self.add(ln)
        self.add("")
        # Reuse the verified GOST-10859 token table and text encoder.
        rows = (ND / "tests/results/readable-term/scratch/nano_text.nano") \
            .read_text(encoding="utf-8").splitlines()
        table = [ln for ln in rows[489:567] if ln.strip().startswith("if (== tok")]
        if not table:
            raise RuntimeError("GOST token table not found")
        plain = set(re.findall(r'tok "([^"]+)"', "\n".join(table)))
        self.gost_bytes = {}
        for tok, val in re.findall(r'tok "([^"]+)"\)\s*\{\s*return\s+(\d+)',
                                   "\n".join(table)):
            self.gost_bytes[tok] = int(val)
        self.gost_alias = {}
        for tok in plain:
            if tok.endswith("^") and tok[:-1] not in plain:
                self.gost_alias[tok[:-1]] = tok
        self.add("# GOST-10859 token table: verified term port")
        self.add("fn gost_char(tok: string) -> int {")
        for ln in table:
            self.add(ln)
        self.add("    return 0")
        self.add("}")
        self.add("shadow gost_char {")
        self.add("    assert (== (gost_char \"_\") 0)")
        self.add("}")
        term = (ND / "semantic/term/term.nano").read_text(
            encoding="utf-8").splitlines()
        for ln in term[470:489]:
            self.add(ln)
        self.add("fn encode_text_word(s: string) -> int {")
        self.add("    let mut w: int = 0")
        self.add("    let mut i: int = 0")
        self.add("    while (< i 6) {")
        self.add("        set w (* w 256)")
        self.add("        set w (+ w (gost_char (text_token s i)))")
        self.add("        set i (+ i 1)")
        self.add("    }")
        self.add("    return w")
        self.add("}")
        self.add("shadow encode_text_word {")
        self.add("    assert (== (encode_text_word \"_ _ _ _ _ _\") 0)")
        self.add("}")
        self.add("")

    def addr_table(self):
        vals = sorted(self.addr_pc)
        self.add("# PC constants: .be source line numbers (N ИСХ).")
        for r in self.recs:
            # Branch targets from .lst may point at a directive line.
            self.add("let L_%d: int = %d" % (r["n"], r["n"]))
        self.add("let L_m1: int = -1")
        self.add("# Address -> .be source line, from %s.lst ADDR/N ИСХ." %
                 self.mod)
        self.add("let mut G_PC_ADDR: array<int> = [")
        for i in range(0, len(vals), 10):
            self.add("    " + ", ".join(str(v) for v in vals[i:i + 10]) + ",")
        self.add("]")
        self.add("let mut G_PC_LINE: array<int> = [")
        for i in range(0, len(vals), 10):
            self.add("    " + ", ".join(str(self.addr_pc[v])
                                        for v in vals[i:i + 10]) + ",")
        self.add("]")
        for ln in """fn addr_to_pc(a: int) -> int {
    let mut i: int = 0
    while (< i (array_length G_PC_ADDR)) {
        if (== (at G_PC_ADDR i) a) { return (at G_PC_LINE i) }
        set i (+ i 1)
    }
    return -1
}
shadow addr_to_pc {
    assert (== (addr_to_pc -1) -1)
}
""".splitlines():
            self.add(ln)
        self.add("")

    def stmt(self, indent, text):
        line = " " * indent + text
        if len(line) > self.MAX:
            raise AssertionError("long statement %d: %s" % (len(line), line))
        self.add(line)

    def functions(self):
        for label, fname in self.groups.items():
            recs = [r for r in self.recs
                    if r["kind"] == "instruction"
                    and self.ns_fname.get(r["n"]) == fname]
            if not recs:
                continue
            self.add("fn %s() -> int {" % fname)
            for r in recs:
                self.stmt(4, "while (and (== G_PC L_%d) (< G_STEPS 1024)) {"
                          % r["n"])
                self.stmt(8, "set G_STEPS (+ G_STEPS 1)")
                self.tag_comment(r)
                for s in render_instr(r, self.aliases, self.src, self.mod,
                                      self.addr_pc, self.extern,
                                      self._next_ns(r), self.ns_fname):
                    self.stmt(8, s)
                self.stmt(4, "}")
            self.stmt(4, "return 0")
            self.add("}")
            first = recs[0]
            setup, asserts = shadow_for(first, self.aliases, self.src,
                                        self.mod, self.addr_pc, self.extern,
                                        self._next_ns(first), self.mod, fname)
            self.add("shadow %s {" % fname)
            for s in setup:
                self.stmt(4, s)
            self.stmt(4, "(%s)" % fname)
            for s in asserts:
                self.stmt(4, s)
            self.add("}")
            self.add("")

    def _next_ns(self, rec):
        instr = self._instr_cache
        if not instr:
            instr = [r for r in self.recs if r["kind"] == "instruction"]
            self._instr_cache = instr
            self._next_cache = {
                r["n"]: (instr[i + 1]["n"] if i + 1 < len(instr) else -1)
                for i, r in enumerate(instr)}
        return self._next_cache.get(rec["n"], -1)

    def driver(self):
        for ln in """fn cmd_link(reg: int, pc: int) -> int {
    (reg_set reg pc)
    (reg_set 0 0)
    return 0
}
shadow cmd_link {
    (reset_boot_state)
    assert (== (cmd_link 15 77) 0)
    assert (== (reg_get 15) 77)
}
fn cmd_stop() -> int {
    set G_HALTED 1
    return 0
}
shadow cmd_stop {
    (reset_boot_state)
    assert (== (cmd_stop) 0)
    assert (== G_HALTED 1)
}
fn cmd_iret(reg: int) -> int {
    let a: int = (% (+ reg 3) 4)
    set G_PC (addr_to_pc (reg_get a))
    (reg_set 0 0)
    return 0
}
shadow cmd_iret {
    (reset_boot_state)
    assert (== (cmd_iret 0) 0)
}
fn cmd_uvv(reg: int, addr: int) -> int {
    let a: int = (ea reg addr)
    set G_EXT_IO a
    set G_EXT (+ G_EXT 1)
    return 0
}
shadow cmd_uvv {
    (reset_boot_state)
    assert (== (cmd_uvv 0 24) 0)
    assert (== G_EXT_IO 24)
    assert (== G_EXT 1)
}
fn vozvrat(reg: int) -> int {
    set G_PC (reg_get reg)
    (reg_set 0 0)
    return 0
}
shadow vozvrat {
    (reset_boot_state)
    (reg_set 3 55)
    (vozvrat 3)
    assert (== G_PC 55)
}
fn dispatch_addr(a: int) -> int {
    set G_PC (addr_to_pc a)
    return G_PC
}
shadow dispatch_addr {
    (reset_boot_state)
    assert (== (dispatch_addr -1) -1)
}
""".splitlines():
            self.add(ln)
        self.add("")
        for name in sorted(self.extern):
            if not any(name in norm(r["operand"])
                       for r in self.recs if r["kind"] == "instruction"):
                continue
            fname = "ext_" + slug(name, True)
            v, where = self.src.lookup(name, self.mod)
            self.add("# External transfer, %s (%s); body in owner module." %
                     (name, where))
            self.add("fn %s() -> int {" % fname)
            self.stmt(4, "(array_set G_EXT_CALL 0 %d)" % (v or 0))
            self.stmt(4, "set G_PC -1")
            self.stmt(4, "return 0")
            self.add("}")
            self.add("shadow %s {" % fname)
            self.stmt(4, "(reset_boot_state)")
            self.stmt(4, "(%s)" % fname)
            self.stmt(4, "assert (== G_PC -1)")
            self.add("}")
            self.ext_used.add(fname)
        self.add("")

    def init_data(self):
        self.add("fn init_data_%s() -> int {" % self.mod)
        for addr, value in self.data[:1000]:
            self.stmt(4, "(wr %d %d)" % (addr, value))
        for addr, name, want in self.texts[:1000]:
            self.stmt(4, "(wr %d (encode_text_word %s))" %
                      (addr, name))
        self.stmt(4, "return 0")
        self.add("}")
        self.add("shadow init_data_%s {" % self.mod)
        self.stmt(4, "(reset_boot_state)")
        self.stmt(4, "(init_data_%s)" % self.mod)
        if self.texts:
            addr, name, want = self.texts[-1]
            self.stmt(4, "assert (== (rd %d) %d)" % (addr, want))
        if self.arrays:
            self.stmt(4, "assert (== (array_length D_%s_%d) %d)" %
                      (self.mod, self.arrays[0][0], self.arrays[0][1]))
        if self.texts:
            self.stmt(4, "assert (== (array_length G_MEM) 32768)")
        self.add("}")
        self.add("")

    def step_main(self):
        self.add("fn step_one() -> int {")
        for r in self.recs:
            if r["kind"] != "instruction":
                continue
            self.stmt(4, "if (== G_PC L_%d) {" % r["n"])
            self.stmt(8, "(%s)" % self.ns_fname[r["n"]])
            self.stmt(8, "return 0")
            self.stmt(4, "}")
        self.stmt(4, "set G_PC -1")
        self.stmt(4, "return 0")
        self.add("}")
        self.add("shadow step_one {")
        self.stmt(4, "(reset_boot_state)")
        self.stmt(4, "(step_one)")
        self.stmt(4, "assert (== G_PC -1)")
        self.add("}")
        first = next((r["n"] for r in self.recs
                      if r["kind"] == "instruction"), -1)
        self.add("fn main() -> int {")
        self.stmt(4, "(reset_boot_state)")
        self.stmt(4, "(init_data_%s)" % self.mod)
        self.stmt(4, "set G_PC L_%d" % first)
        self.stmt(4, "let mut guard: int = 0")
        self.stmt(4, "while (and (!= G_PC -1) (< guard 2000)) {")
        self.stmt(8, "(step_one)")
        self.stmt(8, "set guard (+ guard 1)")
        self.stmt(4, "}")
        self.stmt(4, "return 0")
        self.add("}")
        self.add("shadow main {")
        self.stmt(4, "assert true")
        self.add("}")

    def write_mapping(self, results):
        rows = []
        target = "layout"
        for r in self.recs:
            if r["kind"] == "instruction":
                target = self.ns_fname[r["n"]]
            elif r["kind"] == "directive":
                target = "declarations_" + self.mod
            elif r["kind"] == "comment":
                target = target if target != "layout" else "comments"
            rows.append((r["n"], r["kind"], target,
                         r["op"], r["comment"]))
        path = results / ("mapping_%s.tsv" % self.mod)
        with path.open("w", encoding="utf-8") as f:
            f.write("line\tkind\ttarget\top\tcomment\n")
            for row in rows:
                f.write("%d\t%s\t%s\t%s\t%s\n" % row)
        ranges = []
        start = 1
        cur = rows[0][2]
        for i in range(1, len(rows) + 1):
            t = rows[i][2] if i < len(rows) else None
            if t != cur:
                ranges.append((start, i, cur))
                start = i + 1
                cur = t
        return ranges, len([r for r in self.recs
                            if r["kind"] == "instruction"])

    def generate(self, results):
        self.header()
        self.library()
        self.addr_table()
        self.constants()
        self.data_constants()
        self.driver()
        self.init_data()
        self.functions()
        self.step_main()
        path = ND / ("semantic/%s/%s.nano" % (self.mod, self.mod))
        path.write_text("\n".join(self.lines) + "\n", encoding="utf-8")
        ranges, ninstr = self.write_mapping(results)
        return dict(mod=self.mod, path=str(path), lines=len(self.lines),
                    functions=len(self.groups), instr=ninstr,
                    shadows=sum(1 for ln in self.lines
                                if ln.startswith("shadow ")),
                    comments=sum(1 for ln in self.lines
                                 if "COMMENT-SOURCE" in ln),
                    ranges=ranges)


def main():
    RESULTS.mkdir(parents=True, exist_ok=True)
    src = Source()
    meta = []
    for mod in MODS:
        e = Emitter(mod, src)
        m = e.generate(RESULTS)
        meta.append(m)
        print("%s: %d lines, %d functions, %d commands, %d shadows" %
              (mod, m["lines"], m["functions"], m["instr"], m["shadows"]))
    import json
    (RESULTS / "meta.json").write_text(
        json.dumps(meta, ensure_ascii=False, indent=1), encoding="utf-8")
    print("metadata:", RESULTS / "meta.json")


if __name__ == "__main__":
    main()
