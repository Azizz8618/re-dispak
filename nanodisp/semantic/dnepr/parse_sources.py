"""Parse <module>.be/.lst/.be.tab + rvs.src into JSON for the semantic port.

Reads sources only. Never modifies .be, .lst, disks, build or simh.
Operands and real comments come from the authoritative .be line (N ИСХ);
.lst supplies addresses, generated line numbers and codes for provenance.
Every generated record keeps its source line so comments can be tagged
COMMENT-SOURCE <module>.be:N or GENERATED/FROM-LST <module>.lst:N.
"""
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = Path(__file__).resolve().parent
MOD = HERE.name
OUT = HERE / "parsed.json"

CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")
OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ
ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ НОП АПУ АПБ АНОП""".split())


def be_records():
    """N ИСХ -> (exact operand token, real .be comment text after operand)."""
    out = {}
    lines = (ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines()
    for i, line in enumerate(lines, 1):
        toks = line.split()
        if not toks or toks[0].startswith("*"):
            continue
        k = None
        for j, t in enumerate(toks[:3]):
            if t.upper() in OPS:
                k = j
                break
        if k is None:
            continue
        operand = toks[k + 1] if k + 1 < len(toks) else ""
        if operand == ",":
            operand = ""
        rest = toks[k + 2:] if k + 2 < len(toks) else []
        comment = " ".join(rest).strip()
        if comment.startswith(","):
            comment = comment[1:].strip()
        out[i] = (operand, comment)
    return out


def tabs():
    """owner-qualified symbol map: (owner, symbol) -> octal address string."""
    syms = {}
    owners = {}
    for p in sorted(ROOT.glob("*.be.tab")):
        owner = p.name[:-7].upper()
        for ln in p.read_text(encoding="utf-8").splitlines():
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            addr, sym = f[0], f[2]
            declared = f[4] if len(f) >= 5 and f[3] == "entry" else ""
            key = (declared or owner, sym)
            syms.setdefault(key, addr)
            owners.setdefault(sym, declared or owner)
        for ln in p.read_text(encoding="utf-8").splitlines():
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            sym = f[2]
            if len(f) >= 5 and f[3] == "entry":
                continue
            syms.setdefault((owner, sym), f[0])
    bases = {}
    for ln in (ROOT / "rvs.src").read_text(encoding="utf-8").splitlines():
        m = re.search(r"наз\s+(\S+)", ln)
        if m:
            bases[m.group(1).upper()] = m.group(1).upper()
    return syms, owners, bases


def be_equates():
    """Source-defined EQU (`ЭКВ`) and external aliases (`ВНЕШН`) from .be."""
    eq = {}
    alias = {}
    lines = (ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines()
    for line in lines:
        toks = line.split()
        if len(toks) >= 3 and toks[1].upper() == "ЭКВ":
            name, v = toks[0], toks[2]
            if re.fullmatch(r"[’']?[0-7]+[’']?", v):
                eq[cyr_key(name)] = int(v.strip("’'"), 8)
            elif re.fullmatch(r"\d+", v):
                eq[cyr_key(name)] = int(v)
        if len(toks) >= 3 and toks[1].upper() == "ВНЕШН":
            rhs = toks[2]
            if "." in rhs:
                o, sym = rhs.split(".", 1)
                alias[cyr_key(toks[0])] = (o.upper(), sym.upper())
    return eq, alias


LAT2CYR = {"A": "А", "B": "В", "E": "Е", "H": "Н", "K": "К", "M": "М",
           "O": "О", "P": "Р", "C": "С", "T": "Т", "X": "Х",
           "a": "а", "e": "е", "o": "о", "p": "р", "c": "с", "x": "х", "y": "у"}


def cyr_key(s):
    return "".join(LAT2CYR.get(ch, ch) for ch in s)


def instructions():
    berec = be_records()
    lines = (ROOT / (MOD + ".lst")).read_text(encoding="utf-8").splitlines()
    recs = []
    prev_addr = ""
    for lineno, ln in enumerate(lines, 1):
        m = CMD.search(ln)
        if not m:
            continue
        toks = ln.split()
        # Layout-independent: the mnemonic is the first OPS token; N ГЕН and
        # N ИСХ are the two 4-digit decimal fields immediately before it,
        # with an optional label token between them and the mnemonic.
        oi = None
        for j, tk in enumerate(toks):
            if tk in OPS:
                oi = j
                break
        if oi is None or oi < 3:
            continue
        op = toks[oi]
        pre = toks[:oi]
        label = ""
        if pre and not re.fullmatch(r"\d{4}", pre[-1]):
            label = pre.pop()
        if len(pre) < 2 or not all(re.fullmatch(r"\d{4}", x)
                                   for x in pre[-2:]):
            continue
        ng, ns = int(pre[-2]), int(pre[-1])
        k = oi
        beop, becom = berec.get(ns, ("", ""))
        # .lst carries the macro-resolved operand as one token; .be may keep
        # symbolic macro names (I/J/L) and the comment column is space separated.
        operand = toks[k + 1] if k + 1 < len(toks) else ""
        operand = operand.split(",")[0].strip()
        am = re.match(r"[0-7]{5}", ln[m.start() - 8:m.start()].strip())
        addr = am.group(0) if am else prev_addr
        if am:
            prev_addr = addr
        recs.append({
            "ng": ng, "ns": ns, "label": label, "op": op,
            "operand": operand, "code": m.group(0), "addr": addr,
            "reloc": "+" if " + " in ln[:m.start()] else "",
            "be_comment": becom, "lst_line": lineno,
        })
    # Symbolic index registers (I, J, L, W, ...) are encoded in the first
    # octal field of the assembled command word in .lst. Derive, never guess.
    index_regs = {}
    for r in recs:
        im = re.search(r"\(([A-Za-zА-Яа-я]+)\)$", r["operand"])
        if im:
            f = r["code"].split()
            if f and re.fullmatch(r"[0-7]+", f[0]):
                index_regs.setdefault(im.group(1), int(f[0], 8))
    return recs, index_regs


def main():
    recs, index_regs = instructions()
    syms, owners, bases = tabs()
    eq, alias = be_equates()
    data = {
        "instructions": recs,
        "symbols": [{"owner": a, "name": b, "addr": v}
                    for (a, b), v in sorted(syms.items())],
        "owners": owners,
        "bases": bases,
        "equates": eq,
        "aliases": alias,
        "index_regs": index_regs,
    }
    OUT.write_text(json.dumps(data, ensure_ascii=False, indent=1), encoding="utf-8")
    from collections import Counter
    print("instructions", len(recs))
    print("symbols", len(syms))
    print("labels", len({r["label"] for r in recs if r["label"]}))
    print("ops", len(Counter(r["op"] for r in recs)))
    print("be-comments", sum(1 for r in recs if r["be_comment"]))


if __name__ == "__main__":
    main()
