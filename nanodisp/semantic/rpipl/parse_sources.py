"""Parse one DISPAK module's .be / .lst / *.be.tab / rvs.src for a semantic port.

Read-only on all sources.  Every instruction record carries both its .lst
line and its .be line, so generated comments can be tagged
COMMENT-SOURCE <mod>.be:N or GENERATED/FROM-LST <mod>.lst:N.

This is the proven disp70 parsing path (semantic/disp70/parse_sources.py)
generalized to a module name.  Nothing here emits object words.
"""
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = Path(__file__).resolve().parent
MOD = HERE.name
OUT = HERE / "parsed.json"

CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")
# АПУ/АПБ/АНОП are conditional-assembly labels in these reconstructed
# listings, not executable opcodes (e.g. ovd.lst:712 "АПУ УИ М1").
OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ
ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ""".split())


def be_lines(mod=MOD):
    return (ROOT / (mod + ".be")).read_text(encoding="utf-8").splitlines()


def lst_lines(mod=MOD):
    return (ROOT / (mod + ".lst")).read_text(encoding="utf-8", errors="replace").splitlines()


def be_comments(mod=MOD):
    """First comma outside a quoted literal starts the real .be comment."""
    out = {}
    for i, line in enumerate(be_lines(mod), 1):
        pos = None
        quote = False
        for j, ch in enumerate(line):
            if ch in "'’":
                quote = not quote
            elif ch == "," and not quote:
                pos = j
                break
        out[i] = line[pos + 1:].strip() if pos is not None else ""
    return out


def be_defs(mod=MOD):
    """Local КОНД definitions: line -> (name, expression)."""
    out = {}
    for i, line in enumerate(be_lines(mod), 1):
        m = re.match(r"\s*([А-ЯA-Z0-9_.]+)\s+КОНД\s+(.+)$", line, re.I)
        if m:
            expr = m.group(2).split(",")[0].strip()
            out[i] = (m.group(1).upper(), expr)
    return out


def be_extern(mod=MOD):
    """owner -> [names] from ВНЕШ / ВНЕШН lines, with (alias,canonical) pairs."""
    out = {}
    aliases = {}
    for line in be_lines(mod):
        m = re.match(r"\s*([А-ЯA-Z0-9]+)\s+ВНЕШН?\s+(.+)$", line, re.I)
        if not m:
            continue
        owner = m.group(1).upper()
        rest = m.group(2)
        for grp in re.findall(r"\(([^)]*)\)", m.group(2)):
            names = [x.strip().upper() for x in grp.split(",") if x.strip()]
            if len(names) == 2:
                aliases[names[0]] = names[1]
        # A comma followed by a multi-word phrase starts the .be comment,
        # not another symbol; symbol chunks never contain spaces.
        for chunk in re.sub(r"\([^)]*\)", " ", rest).split(","):
            chunk = chunk.strip()
            if not chunk or " " in chunk or "\t" in chunk:
                continue
            for name in re.split(r"[;\s]+", chunk):
                if name:
                    out.setdefault(name.upper(), owner)
    return out, aliases


def tabs():
    """(owner, symbol) -> octal address, with source file:N."""
    syms = {}
    owners = {}
    prov = {}
    for p in sorted(ROOT.glob("*.be.tab")):
        owner = p.name[:-len(".be.tab")].upper()
        for n, ln in enumerate(p.read_text(encoding="utf-8", errors="replace").splitlines(), 1):
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5,6}", f[0]):
                continue
            declared = f[4] if len(f) >= 5 and f[3] == "entry" else ""
            own = (declared or owner).upper()
            sym = f[2].upper()
            syms.setdefault((own, sym), f[0])
            owners.setdefault(sym, own)
            prov.setdefault((own, sym), "%s:%d" % (p.name, n))
    bases = {}
    for ln in (ROOT / "rvs.src").read_text(encoding="utf-8", errors="replace").splitlines():
        m = re.search(r"наз\s+(\S+)", ln)
        if m:
            bases[m.group(1).upper()] = m.group(1).upper()
    return syms, owners, prov, bases


def _be_op(line):
    """Return (op, operand-first-token, full-operand) for a .be line."""
    toks = line.strip().split()
    op = None
    idx = -1
    for k in range(min(3, len(toks))):
        if toks[k].upper() in OPS:
            op, idx = toks[k].upper(), k
            break
    if op is None:
        return None, "", ""
    quote = False
    pos = len(line)
    for j, ch in enumerate(line):
        if ch in "'’":
            quote = not quote
        elif ch == "," and not quote:
            pos = j
            break
    body = line[:pos].strip().split()
    operands = " ".join(body[idx + 1:]) if idx + 1 < len(body) else ""
    return op, (operands.split()[0] if operands else ""), operands


def instructions(mod=MOD):
    comments = be_comments(mod)
    lines = be_lines(mod)
    recs = []
    prev_addr = ""
    for lineno, ln in enumerate(lst_lines(mod), 1):
        # Fixed listing columns (the N ГЕН/N ИСХ pair is authoritative;
        # taking the first numbers after CMD misreads duplicated address
        # fields such as smena3.lst:477 "01620 11620 0516 0442").
        gen_s, ish_s = ln[48:54].strip(), ln[54:60].strip()
        if not (gen_s.isdigit() and ish_s.isdigit()):
            continue
        ng, ns = int(gen_s), int(ish_s)
        label = ln[60:67].strip()
        code = ln[31:42].strip()
        if label.startswith("*") or not code:
            continue
        op_field = ln[67:76].strip().split()
        op = op_field[0].upper() if op_field else ""
        if op not in OPS:
            continue
        arg = ln[76:].strip().split(",")[0].strip()
        lst_operand = " ".join(op_field[1:] + ([arg] if arg else []))
        operand = lst_operand.split()[0] if lst_operand else ""
        be_op, be_tok, be_full = "", "", ""
        if 1 <= ns <= len(lines):
            be_op, be_tok, be_full = _be_op(lines[ns - 1])
        if be_tok:
            operand = be_tok
        am = re.fullmatch(r"[0-7]{5,6}", ln[25:31].strip())
        addr = am.group(0) if am else prev_addr
        if am:
            prev_addr = addr
        recs.append({
            "ng": ng, "ns": ns, "label": label, "op": op,
            "operand": operand, "be_operand": be_full,
            "code": ln[31:42].strip(), "addr": addr,
            "reloc": "+" if " + " in ln[:25] else "",
            "be_comment": comments.get(ns, ""),
            "be_op": be_op,
            "lst_line": lineno,
        })
    return recs


def main():
    recs = instructions()
    syms, owners, prov, bases = tabs()
    extern, aliases = be_extern()
    data = {
        "module": MOD,
        "instructions": recs,
        "symbols": [{"owner": a, "name": b, "addr": v, "source": prov[(a, b)]}
                    for (a, b), v in sorted(syms.items())],
        "owners": owners,
        "bases": bases,
        "extern": extern,
        "aliases": aliases,
        "defs": {str(k): v for k, v in be_defs().items()},
        "comments": {str(k): v for k, v in be_comments().items()},
    }
    OUT.write_text(json.dumps(data, ensure_ascii=False, indent=1), encoding="utf-8")
    from collections import Counter
    print(MOD, "instructions", len(recs), "labels",
          len({r["label"] for r in recs if r["label"]}),
          "with-be-comment", sum(1 for r in recs if r["be_comment"]),
          "ops", len(Counter(r["op"] for r in recs)))
    print("symbols", len(syms), "defs", len(data["defs"]))


if __name__ == "__main__":
    main()
