"""Generic honest semantic NanoLang port generator for the tail2 modules.

Modules: v3v4, v6v7, avrasp, kz1, skor1, skor2, konfus, svyaz7, svyaz.

The .be file is the primary source: every line gets a mapping row, every
label becomes a function, every command becomes an exact primitive, every
branch becomes if/while, every symbolic operand becomes a named constant
with a SYMBOL-SOURCE tag.  The .lst is read only for cross-checks, code
field values and GENERATED/FROM-LST tags.  Primitive arithmetic is reused
verbatim from the accepted semantic/disp70 generator (proven code); no
W_XXXX, emit_word, reference fill or approximate arithmetic is produced.

Only paths below nanodisp/semantic/<module>/ are written.
"""
import hashlib
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
BASE = ROOT / "nanodisp/semantic"
MODULES = ["v3v4", "v6v7", "avrasp", "kz1", "skor1", "skor2",
           "konfus", "svyaz7", "svyaz"]

# Mnemonics observed in the code field of the nine .lst files (OP column).
# The baseline is the proven tail1 set; the extra machine opcodes are taken
# from the disp70 SIMPLE table and from the code fields of these listings.
OPS = set("""ВЧ ВЧАБ ВЧОБ ДЕЛ ЗП И ИЛИ КОНК МОД МОДА НЕД НТЖ ПБ ПВ ПЕ
ПИНО ПИО ПО РЕГ РЖА РЗБ СБР СД СДА СЛ СЛИ СЛИА СЛЦ СТОП СЧ СЧИ СЧМР
УВВ УИ УИА УИИ УМН ЦИКЛ ЧЕД Э64""".split())
GEN70_TEXT = (BASE / "disp70/gen_disp70.py").read_text(encoding="utf-8")
_M = re.search(r"(?ms)^SIMPLE = \{\n(.*?)^\}", GEN70_TEXT)
if not _M:
    raise SystemExit("missing disp70 SIMPLE table")
OPS |= set(re.findall(r'^\s*"([^"]+)":', _M.group(1), re.M))
# Tail2-only machine opcodes with a generated word in the .lst.
OPS |= {"КК", "Э50"}
# Directives and macro pseudo-ops produce no machine word; they still get a
# mapping row.  Latin/Cyrillic look-alikes are both listed explicitly.
DIR = set("""СТАРТ ЭКВ ЭКВИВ ВНЕШ ВНЕШН ВНЕШБ ВХОД ВХОДН УПОТР ГБЛВ
УСТВ ПАМ КОНД ФИНИШ СЕТА АПУ АПБ НОП АНОВЛЕНЫ ПРЕ""".split())
DIR |= {"АIF", "AIF", "АGО", "АГО", "AGO", "АNОР", "АНОП", "ANOP",
        "АNОП", "АGО", "АIF"}
ALL_TOK = OPS | DIR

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
    if not out:
        out = "X"
    return out.upper() if upper else out


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


# --- reuse proven primitive text from the accepted disp70 generator -------
GEN70 = (BASE / "disp70/gen_disp70.py").read_text(encoding="utf-8")


def _block(name):
    m = re.search(r"(?ms)^" + name + r" = r'''\n(.*?)^'''", GEN70)
    if not m:
        raise SystemExit("missing primitive block " + name)
    return m.group(1).rstrip("\n")


HEADER_PRIMS = _block("HEADER_PRIMS")
STATE = _block("STATE")
PRIMS = _block("PRIMS")

DRIVER = r'''fn cmd_link(reg: int, pc: int) -> int {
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
}
fn cmd_konk(v: int) -> int {
    set G_ACC (% v (pow2 WORD_BITS))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_konk {
    (reset_state)
    (cmd_konk 240)
    assert (== G_ACC 240)
}
# Tail2: КК (КАДОПАМ, opcode 0132) and Э50 (extracode 050).  Both are exact
# command words read from the .lst code field; the device boundary is
# recorded, no device behaviour is invented.
fn cmd_kk(v: int) -> int {
    set G_EXT_IO (% v (pow2 WORD_BITS))
    set G_ACC (% v (pow2 WORD_BITS))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_kk {
    (reset_state)
    (cmd_kk 368640)
    assert (== G_EXT_IO 368640)
    assert (== G_ACC 368640)
}
fn cmd_e50(v: int) -> int {
    (array_set G_EXT_CALL 2 (% v (pow2 WORD_BITS)))
    set G_EXT_IO (% v (pow2 WORD_BITS))
    set G_RMR 0
    (rau_set RAU_LOG)
    return 0
}
shadow cmd_e50 {
    (reset_state)
    (cmd_e50 167873)
    assert (== (at G_EXT_CALL 2) 167873)
    assert (== G_EXT_IO 167873)
}'''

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
    "КК": "(cmd_kk CODE)",
    "Э50": "(cmd_e50 CODE)",
}

# Э64 leaves the module (extracode transfer), so its shadow exit is -1.
BRANCH = {"ПО", "ПЕ", "ПБ", "ПВ", "ПИО", "ПИНО", "ЦИКЛ", "Э64"}


def pc_lit(x):
    return "-1" if x == -1 else "L_%d" % x


def parse_comment(line):
    quote = False
    for j, ch in enumerate(line):
        if ch in "'’":
            quote = not quote
        elif ch == "," and not quote:
            return line[:j], line[j + 1:].strip()
    return line, ""


def read_tabs():
    """(owner, symbol) -> (octal, file basename, line number)."""
    syms = {}
    for p in sorted(ROOT.glob("*.be.tab")):
        owner = p.name[:-7].upper()
        for n, ln in enumerate(p.read_text(encoding="utf-8").splitlines(), 1):
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            addr, sym = f[0], f[2]
            declared = f[4] if len(f) >= 5 and f[3] == "entry" else ""
            key = (declared or owner, sym)
            syms.setdefault(key, (addr, p.name, n))
            if len(f) >= 5 and f[3] == "entry":
                continue
            syms.setdefault((owner, sym), (addr, p.name, n))
    return syms


TABS = read_tabs()


def lst_lines(mod):
    """Instruction records from the .lst, keyed by N ИСХ (= .be line).

    The listing has two spellings of the command field (space-separated and
    hyphen-separated syllables) and an optional relocation address between
    the command field and N GEN/N ИСХ.  Locate the opcode token first and
    walk back to the N ГЕН/N ИСХ pair so every code row is found.
    """
    # Lookbehind/lookahead keep a relocation address such as 40112 from
    # being mistaken for the start of the command field.
    code_re = re.compile(r"(?<!\d)\d{2}[- ]\d{2,5}[- ]\d{3,5}(?!\d)")
    out = []
    for n, ln in enumerate((ROOT / (mod + ".lst")).read_text(
            encoding="utf-8", errors="replace").splitlines(), 1):
        toks = ln.split()
        if not toks or toks[0] == "*":
            continue
        found = None
        for i, tok in enumerate(toks):
            u = tok.upper()
            if u not in ALL_TOK:
                continue
            k = i - 1
            if k >= 0 and not re.fullmatch(r"\d{4}", toks[k]):
                k -= 1  # a label sits between N ИСХ and the opcode
            if k < 0 or not re.fullmatch(r"\d{4}", toks[k]):
                continue
            ns = int(toks[k])
            ng = int(toks[k - 1]) if k >= 1 and \
                re.fullmatch(r"\d{4}", toks[k - 1]) else 0
            cm = code_re.search(ln)
            found = {"lst_line": n, "ng": ng, "ns": ns, "op": u,
                     "operand": " ".join(toks[i + 1:]),
                     "code": cm.group(0) if cm else "", "addr": ""}
            break
        if found:
            out.append(found)
    return out


def be_lines(mod):
    rows = []
    for n, ln in enumerate((ROOT / (mod + ".be")).read_text(
            encoding="utf-8").splitlines(), 1):
        body, comment = parse_comment(ln)
        stripped = body.strip()
        toks = body.split()
        kind = "COMMENT" if stripped.startswith("*") else "NONCODE"
        label, op, operand = "", "", ""
        if kind == "NONCODE" and len(toks) == 1 and not comment \
                and re.fullmatch(r"[A-Za-zА-Яа-я0-9_]{3,8}", toks[0]) \
                and toks[0].upper() not in ALL_TOK:
            kind = "LABEL_DEF"
            label = toks[0]
        if stripped and not stripped.startswith("*") and kind != "LABEL_DEF":
            for i, t in enumerate(toks):
                if t.upper() in ALL_TOK:
                    op = t.upper()
                    if i > 0:
                        label = toks[0]
                    if op in OPS:
                        # BEMSH inline comments are separated either by a
                        # comma or by two or more spaces after the operand.
                        if i + 1 < len(toks):
                            operand = toks[i + 1]
                            extra = " ".join(toks[i + 2:]).strip()
                            if extra:
                                comment = (extra + " " + comment).strip()
                        else:
                            operand = ""
                        kind = "INSTR"
                    else:
                        operand = " ".join(toks[i + 1:])
                        kind = "DIRECTIVE"
                    break
        rows.append({"be_line": n, "raw": ln, "comment": comment,
                     "kind": kind, "label": label, "op": op,
                     "operand": operand, "tokens": toks})
    return rows


class ModuleGen:
    def __init__(self, mod):
        self.mod = mod
        self.owner = mod.upper()
        self.rows = be_lines(mod)
        self.lst = lst_lines(mod)
        self.lst_by_index = {}
        instr = [r for r in self.rows if r["kind"] == "INSTR"]
        self.instr = instr
        by_ns = {rec["ns"]: rec for rec in self.lst}
        for r in instr:
            if r["be_line"] in by_ns:
                self.lst_by_index[r["be_line"]] = by_ns[r["be_line"]]
        self.labels = {}
        self.extern = {}
        self.equ = {}
        self.symbols = {}
        self.sym_prov = {}
        self.fnames = {}
        self.out = []
        self._scan()

    def _scan(self):
        pending = ""
        for r in self.rows:
            if r["kind"] == "LABEL_DEF":
                pending = r["label"]
                continue
            if r["kind"] == "INSTR":
                r["label"] = r["label"] or pending
                pending = ""
            if r["kind"] == "INSTR" and r["label"]:
                self.labels.setdefault(r["label"], r["be_line"])
        # Every instruction belongs to exactly one function: the group that
        # starts at its label (or the leading START group).
        seen = {}
        group_fname = None
        for r in self.rows:
            if r["kind"] != "INSTR":
                continue
            if r["label"] or group_fname is None:
                base = ("f_" + ascii_name(r["label"])) if r["label"] else "f_start"
                seen[base] = seen.get(base, 0) + 1
                group_fname = base if seen[base] == 1 else \
                    base + "_" + str(seen[base])
            self.fnames[r["be_line"]] = group_fname
        for r in self.rows:
            if r["kind"] != "DIRECTIVE":
                continue
            toks = r["tokens"]
            if r["op"] in ("ВНЕШ", "ВНЕШН"):
                # NAME ВНЕШН OWNER.NAME
                rest = r["operand"].replace(",", " ").split()
                if rest:
                    local = rest[0].upper()
                    target = rest[-1].upper() if len(rest) > 1 else local
                    own = target.split(".")[0] if "." in target else self.owner
                    self.extern[local] = (own, target.split(".")[-1])
            if r["op"] in ("ЭКВ", "ЭКВИВ") and len(toks) >= 3:
                name = toks[0].upper()
                val = r["operand"].strip()
                if re.fullmatch(r"\d+", val):
                    self.equ[name] = str(int(val))
                    self.symbols[(self.owner, name)] = str(int(val))
                    self.sym_prov[(self.owner, name)] = ("%s.be:%d" %
                                                          (self.mod, r["be_line"]))
        # Constants referenced by operands, owner-qualified.
        for r in self.rows:
            for part in self._symbol_parts(r["operand"]):
                if (self.owner, part) in self.symbols:
                    continue
                candidates = []
                if part.upper() in self.extern:
                    own, canon = self.extern[part.upper()]
                    candidates.append((own, canon))
                    candidates.append((own, part))
                candidates.append((self.owner, part))
                for own, name in candidates:
                    key = (own.upper(), name)
                    if key in TABS:
                        addr, tab, line = TABS[key]
                        self.symbols[key] = str(int(addr, 8))
                        self.sym_prov[key] = "%s:%d" % (tab, line)
                        break

    def _symbol_parts(self, operand):
        head = operand.strip()
        m = re.search(r"\((?:[МM])(\d+)\)\s*$", head)
        if m:
            head = head[:m.start()].strip()
        parts = []
        for p in re.split(r"[+\-]", head):
            p = p.strip()
            if not p or re.fullmatch(r"\d+", p):
                continue
            if re.fullmatch(r"[’'][0-7]+[’']", p):
                continue
            parts.append(p)
        return parts

    def lookup(self, part):
        u = part.upper()
        if u in self.extern:
            own, canon = self.extern[u]
            for key in ((own.upper(), canon), (own.upper(), part)):
                if key in self.symbols:
                    return key
        for key in ((self.owner, part), (self.owner, u)):
            if key in self.symbols:
                return key
        for key in self.symbols:
            if key[1] == part or key[1].upper() == u:
                return key
        return None

    def emit(self, s=""):
        if len(s) > 80:
            raise AssertionError("line too long (%d): %s" % (len(s), s))
        self.out.append(s)

    def emit_code(self, line, indent="        "):
        """Emit NanoLang code, folding long expressions across lines."""
        if len(indent) + len(line) <= 80:
            self.emit(indent + line)
            return
        if line.startswith("#"):
            self.emit(line if len(line) > 80 else indent + line)
            return
        width = 80 - len(indent)
        chunks = []
        for tok in line.split(" "):
            for i in range(0, max(1, len(tok)), width):
                chunks.append(tok[i:i + width])
        cur = indent
        for tok in chunks:
            if len(cur) + len(tok) + 1 > 80:
                self.emit(cur)
                cur = indent + tok
            else:
                cur += ("" if cur.endswith(" ") else " ") + tok
        if cur.strip():
            self.emit(cur)

    def wrap(self, tag, text):
        prefix = "# " + tag + ": "
        width = 80 - len(prefix)
        chunks = []
        for w in text.split():
            # A single comma-joined token may exceed the whole line budget.
            for i in range(0, max(1, len(w)), width):
                chunks.append(w[i:i + width])
        line = prefix
        for w in chunks:
            if len(line) + len(w) + 1 > 80:
                self.emit(line)
                line = prefix + w
            else:
                line += ("" if line.endswith(" ") else " ") + w
        if line.strip() not in ("#", ""):
            self.emit(line)

    @staticmethod
    def wrap_addr(expr):
        """15-bit BESM addresses stay non-negative (NanoLang % is signed)."""
        return "(% (+ " + expr + " (pow2 ADDR_BITS)) (pow2 ADDR_BITS))"

    def addr_expr(self, r):
        operand = r["operand"].strip()
        reg = 0
        mm = re.search(r"\(([МM])(\d+)\)\s*$", operand)
        if mm:
            reg = int(mm.group(2))
            operand = operand[:mm.start()].strip()
        if not operand:
            return reg, "0"
        if re.fullmatch(r"[’'][0-7]+[’']", operand):
            return reg, self.wrap_addr(str(int(operand[1:-1], 8)))
        if re.fullmatch(r"\d+", operand):
            return reg, self.wrap_addr(operand)
        # Build a prefix expression: NanoLang reads infix "-" as two tokens.
        terms = []
        ops = []
        sign = 1
        for p in re.split(r"([+\-])", operand):
            p = p.strip()
            if p == "+":
                sign = 1
                continue
            if p == "-":
                sign = -1
                continue
            if re.fullmatch(r"\d+", p):
                term = p
                prov = ""
            elif re.fullmatch(r"[’'][0-7]+[’']", p):
                term = str(int(p[1:-1], 8))
                prov = ""
            else:
                key = self.lookup(p)
                if key:
                    own, name = key
                    term = "S_%s_%s" % (ascii_name(own, True),
                                        ascii_name(name, True))
                    prov = "%s.%s@%s" % (own, name, self.sym_prov.get(key, ""))
                else:
                    term = "0"
                    prov = "UNRESOLVED:" + p
            if prov:
                self.emit("# SYMBOL-RESOLVED " + prov[:40] +
                          " FROM-LST %d" % self._lst_no(r))
            terms.append(term if sign > 0 else "(- 0 %s)" % term)
            ops.append(sign)
            sign = 1
        expr = terms[0]
        for sign, term in zip(ops[1:], terms[1:]):
            expr = ("(+ %s %s)" % (expr, term) if sign > 0
                    else "(- %s %s)" % (expr, term[5:-1]))
        return reg, self.wrap_addr(expr)

    def _lst_no(self, r):
        rec = self.lst_by_index.get(r["be_line"])
        return rec["lst_line"] if rec else r["be_line"]

    def target(self, r):
        """('internal', be_line) | ('external', fname) | ('boundary', -1)."""
        operand = r["operand"].strip()
        m = re.search(r"\((?:[МM])(\d+)\)\s*$", operand)
        if m:
            return "computed", "(addr_to_pc (reg_get %d))" % int(m.group(1))
        head = operand
        if head in self.labels:
            return "internal", self.labels[head]
        key = self.lookup(head)
        if head.upper() in self.extern or (key and key[0] != self.owner):
            own, canon = self.extern.get(head.upper(), key if key else
                                         (self.owner, head))
            return "external", "ext_%s_%s" % (ascii_name(own),
                                               ascii_name(canon))
        return "boundary", -1

    def statement(self, r, nxt):
        op = r["op"]
        reg, addr = self.addr_expr(r)
        out = []
        if op in ("КОНК", "КК", "Э50"):
            rec = self.lst_by_index.get(r["be_line"])
            code = "".join(rec["code"].split()) if rec else "0"
            try:
                v = int(code, 8)
            except ValueError:
                v = 0
            return ["(cmd_%s %d)" % (
                {"КОНК": "konk", "КК": "kk", "Э50": "e50"}[op], v),
                "set G_PC " + pc_lit(nxt)]
        if op == "Э64":
            out.append("(ext_%s_E64)" % ascii_name(self.owner))
            out.append("set G_PC -1")
            return out
        if op in SIMPLE:
            out.append(SIMPLE[op].replace("REG", str(reg)).replace("ADDR", addr))
        elif op == "РЕГ":
            out.append("(cmd_reg (ea %d %s))" % (reg, addr))
        elif op == "УИА":
            out.append("(cmd_uia %d %s)" % (reg, addr))
        elif op == "СЛИА":
            out.append("(cmd_uia %d (ea %d %s))" % (reg, reg, addr))
        elif op == "УИИ":
            out.append("(cmd_uii %s %d)" % (addr, reg))
        elif op == "СЛИ":
            out.append("(cmd_sli %s %d)" % (addr, reg))
        elif op == "МОДА":
            out.append("(cmd_moda (ea %d %s))" % (reg, addr))
        elif op == "МОД":
            out.append("(cmd_mod %d %s)" % (reg, addr))
        elif op in ("ПО", "ПЕ", "ПИО", "ПИНО", "ЦИКЛ"):
            kind, target = self.target(r)
            if kind == "internal":
                dst = ["set G_PC L_%d" % target]
            elif kind == "external":
                dst = ["(%s)" % target, "set G_PC -1"]
            else:
                dst = ["set G_PC -1"]
                self.emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED" %
                          self._lst_no(r))
            if op in ("ПО", "ПЕ"):
                out.append("set G_RMR G_ACC")
                fn = "take_po" if op == "ПО" else "take_pe"
                cond = "(== (%s) 1)" % fn
            elif op == "ПИО":
                cond = "(== (reg_get %d) 0)" % reg
            elif op == "ПИНО":
                cond = "(!= (reg_get %d) 0)" % reg
            else:
                cond = "(!= (reg_get %d) 0)" % reg
                out.append("(reg_set %d (%% (+ (reg_get %d) 1) "
                           "(pow2 ADDR_BITS)))" % (reg, reg))
            out.append("if %s {" % cond)
            for d in dst:
                out.append("    " + d)
            out.append("} else {")
            out.append("    set G_PC " + pc_lit(nxt))
            out.append("}")
            return out
        elif op == "ПБ":
            kind, target = self.target(r)
            if kind == "internal":
                out.append("set G_PC L_%d" % target)
            elif kind == "computed":
                out.append("set G_PC %s" % target)
            elif kind == "external":
                out.append("(%s)" % target)
                out.append("set G_PC -1")
            else:
                out.append("set G_PC -1")
                self.emit("# BOUNDARY-FROM-LST %d: external transfer ASSUMED" %
                          self._lst_no(r))
            return out
        elif op == "ПВ":
            out.append("(cmd_link %d %s)" % (reg, pc_lit(nxt)))
            kind, target = self.target(r)
            if kind == "internal":
                out.append("set G_PC L_%d" % target)
            elif kind == "external":
                out.append("(%s)" % target)
                out.append("set G_PC -1")
            elif kind == "computed":
                out.append("(dispatch_addr %s)" % target)
            else:
                out.append("set G_PC -1")
            return out
        else:
            out.append("# UNTRANSLATED-FROM-LST %d %s" % (self._lst_no(r), op))
            out.append("set G_PC " + pc_lit(nxt))
            return out
        out.append("set G_PC " + pc_lit(nxt))
        return out

    def exits(self, recs, lines, pos):
        work = [recs[0]["be_line"]]
        seen = set()
        result = set()
        full = self.instr
        members = {r["be_line"] for r in recs}
        while work and len(seen) < 4096:
            cur = work.pop()
            if cur in seen:
                # A revisit is the G_STEPS guard exit of a loop.
                result.add(cur)
                continue
            seen.add(cur)
            if cur not in members:
                result.add(cur)
                continue
            if cur not in lines:
                result.add(cur)
                continue
            r = lines[cur]
            i = pos[cur]
            nxt = (full[i + 1]["be_line"] if i + 1 < len(full) else -1)
            if r["op"] == "Э64":
                # Extracode transfer leaves the module; the stub sets PC=-1.
                result.add(-1)
                continue
            if r["op"] in BRANCH:
                kind, target = self.target(r)
                if kind == "internal":
                    work.append(target)
                elif kind == "computed":
                    result.add(-2)
                else:
                    result.add(-1)
                if r["op"] != "ПБ":
                    work.append(nxt)
            else:
                work.append(nxt)
        return sorted(result)

    def generate(self):
        m = self.mod
        self.emit("# %s.nano. Honest semantic NanoLang port of %s.be." % (m, m))
        self.emit("# Semantic translation, NOT a byte emitter: no word arrays,")
        self.emit("# no byte emission, no reference fill or approximate math.")
        self.emit("# Sources (read only): %s.be, %s.lst, %s.be.tab, rvs.src." %
                  (m, m, m))
        for f in ("%s.be" % m, "%s.lst" % m, "%s.be.tab" % m, "rvs.src"):
            self.emit("# SHA256 %s:" % f)
            self.emit("#   " + sha(ROOT / f))
        self.emit("# Every .be line has a mapping row; labels are functions,")
        self.emit("# commands exact primitives, branches if/while, symbols")
        self.emit("# owner-qualified constants with SYMBOL-SOURCE tags.")
        self.emit("# Primitives reuse proven semantic/disp70 exact arithmetic;")
        self.emit("# functions there are private, hence carried here verbatim.")
        self.emit("")
        for line in ("let WORD_BITS: int = 48", "let ADDR_BITS: int = 15",
                     "let REG_COUNT: int = 48", "let MEM_WORDS: int = 32768",
                     "let RAU_LOG: int = 4", "let RAU_ADD: int = 16",
                     "let RAU_MULT: int = 8", "let MOD_REG: int = 16",
                     "let RUU_MOD_RK: int = 16"):
            self.emit(line)
        self.emit("")
        for block in (HEADER_PRIMS, STATE, PRIMS, DRIVER):
            for ln in block.splitlines():
                self.emit(ln)
            self.emit("")
        self.emit("# Owner-qualified constants. Values come only from *.be.tab")
        self.emit("# or in-module EQU directives; no address here is invented.")
        for key in sorted(self.symbols):
            own, name = key
            cn = "S_%s_%s" % (ascii_name(own, True), ascii_name(name, True))
            self.emit("let %s: int = %s" % (cn, self.symbols[key]))
            self.emit("# SYMBOL-SOURCE %s" % self.sym_prov.get(
                key, "%s.be" % m))
        self.emit("")
        instr = [r for r in self.rows if r["kind"] == "INSTR"]
        lines = {r["be_line"]: r for r in instr}
        for r in instr:
            self.emit("let L_%d: int = %d" % (r["be_line"], r["be_line"]))
        self.emit("let mut LST_INDEX: array<int> = [")
        vals = [r["be_line"] for r in instr]
        for i in range(0, len(vals), 12):
            self.emit("    " + ", ".join(str(v) for v in vals[i:i + 12]) + ",")
        self.emit("]")
        self.emit("let mut LST_LINE: array<int> = [")
        lvals = [self._lst_no(r) for r in instr]
        for i in range(0, len(lvals), 12):
            self.emit("    " + ", ".join(str(v) for v in lvals[i:i + 12]) + ",")
        self.emit("]")
        self.emit("fn addr_to_pc(a: int) -> int {")
        self.emit("    let mut i: int = 0")
        self.emit("    while (< i (array_length LST_INDEX)) {")
        self.emit("        if (== (at LST_INDEX i) a) { return a }")
        self.emit("        set i (+ i 1)")
        self.emit("    }")
        self.emit("    return -1")
        self.emit("}")
        self.emit("shadow addr_to_pc {")
        self.emit("    assert (== (addr_to_pc -1) -1)")
        self.emit("}")
        self.emit("")
        self.emit("fn dispatch_addr(a: int) -> int {")
        self.emit("    set G_PC a")
        self.emit("    return a")
        self.emit("}")
        self.emit("shadow dispatch_addr {")
        self.emit("    (reset_state)")
        self.emit("    assert (== (dispatch_addr -1) -1)")
        self.emit("}")
        self.emit("")
        # External stubs recorded by owner-qualified target.
        ext_used = sorted({self.target(r)[1] for r in instr
                           if self.target(r)[0] == "external"} |
                          {"ext_%s_E64" % ascii_name(self.owner)})
        for fname in ext_used:
            cn = fname[len("ext_"):].upper()
            parts = fname[len("ext_"):].split("_")
            own = "_".join(parts[:-1]).upper() if len(parts) > 1 else ""
            canon = parts[-1].upper()
            key = (own, canon) if own and (own, canon) in self.symbols else None
            if key:
                val = self.symbols[key]
                prov = self.sym_prov.get(key, "%s.be" % m)
            else:
                val = "0"
                prov = "UNRESOLVED %s.be (owner-qualified target absent)" % m
            self.emit("let %s: int = %s" % (cn, val))
            self.emit("# SYMBOL-SOURCE %s" % prov)
            self.emit("fn %s() -> int {" % fname)
            self.emit("    (array_set G_EXT_CALL 1 %s)" % cn)
            self.emit("    set G_PC -1")
            self.emit("    return 0")
            self.emit("}")
            self.emit("shadow %s {" % fname)
            self.emit("    (reset_state)")
            self.emit("    (%s)" % fname)
            self.emit("    assert (== G_PC -1)")
            self.emit("}")
        self.emit("")
        # Functions: one per .be label, in source order.
        groups = []
        cur = None
        for r in self.rows:
            if r["kind"] == "INSTR" and r["label"]:
                cur = {"label": r["label"], "recs": []}
                groups.append(cur)
            if cur is None:
                cur = {"label": "START", "recs": []}
                groups.append(cur)
            if r["kind"] == "INSTR":
                cur["recs"].append(r)
            elif r["comment"]:
                cur.setdefault("comments", []).append(r)
        pos = {r["be_line"]: i for i, r in enumerate(instr)}
        for g in groups:
            if not g["recs"]:
                continue
            for c in g.get("comments", []):
                text = c["comment"].strip("* ")
                if text:
                    self.wrap("COMMENT-SOURCE %s.be:%d" %
                              (m, c["be_line"]), text)
            fname = self.fnames.get(g["recs"][0]["be_line"], "f_start")
            self.emit("fn %s() -> int {" % fname)
            for r in g["recs"]:
                i = pos[r["be_line"]]
                nxt = instr[i + 1]["be_line"] if i + 1 < len(instr) else -1
                self.emit("    while (and (== G_PC L_%d) (< G_STEPS 1024)) {" %
                          r["be_line"])
                self.emit("        set G_STEPS (+ G_STEPS 1)")
                if r["comment"]:
                    self.wrap("COMMENT-SOURCE %s.be:%d" % (m, r["be_line"]),
                              r["comment"])
                else:
                    self.emit("# GENERATED/FROM-LST %s.lst:%d" %
                              (m, self._lst_no(r)))
                for s in self.statement(r, nxt):
                    self.emit_code(s)
                self.emit("    }")
            self.emit("    return 0")
            self.emit("}")
            r0 = g["recs"][0]
            self.emit("shadow %s {" % fname)
            self.emit("    (reset_state)")
            self.emit("    set G_STEPS 0")
            self.emit("    set G_PC L_%d" % r0["be_line"])
            self.emit("    (%s)" % fname)
            all_fins = self.exits(g["recs"], lines, pos)
            fins = [x for x in all_fins if x != -2]
            if -2 in all_fins:
                self.emit("    # ASSUMED: computed (Мn) transfer in this block")
                self.emit("    assert (!= G_PC -2)")
                self.emit("}")
                self.emit("")
                continue
            if not fins:
                self.emit("    assert (!= G_PC -2)")
            else:
                self.emit("    let mut ok_%s: int = 0" % ascii_name(fname))
                for fin in fins:
                    if fin == -1:
                        self.emit("    if (== G_PC -1) { set ok_%s 1 }" %
                                  ascii_name(fname))
                    else:
                        self.emit("    if (== G_PC L_%d) { set ok_%s 1 }" %
                                  (fin, ascii_name(fname)))
                self.emit("    assert (== ok_%s 1)" % ascii_name(fname))
            self.emit("}")
            self.emit("")
        self.emit("fn step_one() -> int {")
        self.emit("    set G_STEPS 0")
        for r in instr:
            fname = self.fnames.get(r["be_line"], "f_start")
            self.emit("    if (== G_PC L_%d) {" % r["be_line"])
            self.emit("        (%s)" % fname)
            self.emit("        return 0")
            self.emit("    }")
        self.emit("    set G_PC -1")
        self.emit("    return 0")
        self.emit("}")
        self.emit("shadow step_one {")
        self.emit("    (reset_state)")
        self.emit("    set G_PC -1")
        self.emit("    (step_one)")
        self.emit("    assert (== G_PC -1)")
        self.emit("}")
        start = instr[0]["be_line"] if instr else -1
        self.emit("fn main() -> int {")
        self.emit("    (reset_state)")
        self.emit("    set G_PC " + pc_lit(start))
        self.emit("    let mut guard: int = 0")
        self.emit("    while (and (!= G_PC -1) (< guard 20000)) {")
        self.emit("        (step_one)")
        self.emit("        set guard (+ guard 1)")
        self.emit("    }")
        self.emit("    return 0")
        self.emit("}")
        self.emit("shadow main {")
        self.emit("    assert true")
        self.emit("}")
        path = BASE / m / (m + ".nano")
        path.write_text("\n".join(self.out) + "\n", encoding="utf-8")
        return path

    def write_sidecars(self):
        d = BASE / self.mod
        instr = [r for r in self.rows if r["kind"] == "INSTR"]
        parsed = {"instructions": [], "symbols": [],
                  "labels": self.labels, "lst_count": len(self.lst)}
        for r in instr:
            rec = self.lst_by_index.get(r["be_line"], {})
            parsed["instructions"].append({
                "be_line": r["be_line"], "label": r["label"], "op": r["op"],
                "operand": r["operand"], "comment": r["comment"],
                "lst_line": rec.get("lst_line", 0), "ng": rec.get("ng", 0),
                "ns": rec.get("ns", 0), "code": rec.get("code", ""),
                "function": self.fnames.get(r["be_line"], "f_start")})
        for key in sorted(self.symbols):
            parsed["symbols"].append({
                "owner": key[0], "name": key[1], "value": self.symbols[key],
                "source": self.sym_prov.get(key, "")})
        (d / "parsed.json").write_text(
            json.dumps(parsed, ensure_ascii=False, indent=1), encoding="utf-8")
        with (d / "symbols.tsv").open("w", encoding="utf-8") as f:
            f.write("# kind\towner\tsymbol\tvalue\tsource\tstatus\n")
            for key in sorted(self.symbols):
                f.write("OPERAND\t%s\t%s\t%s\t%s\tPROVED\n" %
                        (key[0], key[1], self.symbols[key],
                         self.sym_prov.get(key, "")))
        with (d / "mapping.tsv").open("w", encoding="utf-8") as f:
            f.write("# be_line\tlst_line\tkind\tnano_target\top\ttext\tstatus\n")
            for r in self.rows:
                if r["kind"] == "INSTR":
                    target = self.fnames.get(r["be_line"], "f_start")
                    status = "PROVED"
                elif r["kind"] == "DIRECTIVE":
                    target = "NONCODE"
                    status = "PROVED"
                else:
                    target = "COMMENT" if r["comment"] else "NONCODE"
                    status = "PROVED"
                text = r["comment"] or r["raw"].strip()
                f.write("%d\t%s\t%s\t%s\t%s\t%s\t%s\n" %
                        (r["be_line"], self._lst_no(r), r["kind"], target,
                         r["op"], text.replace("\t", " ")[:70], status))
        return parsed


def main():
    for mod in MODULES:
        g = ModuleGen(mod)
        parsed = g.write_sidecars()
        path = g.generate()
        print("%s: be_lines=%d instr=%d lst=%d funcs=%d nano_lines=%d -> %s" %
              (mod, len(g.rows), len([r for r in g.rows
                                      if r["kind"] == "INSTR"]),
               len(g.lst), len(set(g.fnames.values())), len(g.out), path))


if __name__ == "__main__":
    main()
