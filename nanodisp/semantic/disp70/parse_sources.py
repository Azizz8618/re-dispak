"""Parse disp70.be/.lst/.be.tab + rvs.src into JSON for the semantic port.

Only reads sources. Does not modify .be, .lst, disks, build or simh.
Every generated record keeps its source line so comments can be tagged
COMMENT-SOURCE disp70.be:N or GENERATED/FROM-LST disp70.lst:N.
"""
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
OUT = ROOT / "nanodisp/semantic/disp70/parsed.json"

CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")
OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ
ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ НОП АПУ АПБ АНОП""".split())


def be_comments():
    lines = (ROOT / "disp70.be").read_text(encoding="utf-8").splitlines()
    out = {}
    for i, line in enumerate(lines, 1):
        # A BEMSH comment starts with ',' outside quoted literals.
        pos = None
        quote = False
        for j, ch in enumerate(line):
            if ch in "'’":
                quote = not quote
            elif ch == "," and not quote:
                pos = j
                break
        text = line[pos + 1:].strip() if pos is not None else ""
        out[i] = text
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
        # A second pass resolves unqualified rows against this module's owner.
        for ln in p.read_text(encoding="utf-8").splitlines():
            f = ln.split()
            if len(f) < 3 or not re.fullmatch(r"[0-7]{5}", f[0]):
                continue
            sym = f[2]
            if len(f) >= 5 and f[3] == "entry":
                continue
            key = (owner, sym)
            syms.setdefault(key, f[0])
    bases = {}
    for ln in (ROOT / "rvs.src").read_text(encoding="utf-8").splitlines():
        m = re.search(r"наз\s+(\S+)", ln)
        if m:
            bases[m.group(1).upper()] = m.group(1).upper()
    return syms, owners, bases


def instructions():
    comments = be_comments()
    lines = (ROOT / "disp70.lst").read_text(encoding="utf-8").splitlines()
    recs = []
    prev_addr = ""
    for lineno, ln in enumerate(lines, 1):
        m = CMD.search(ln)
        if not m:
            continue
        rest = ln[m.end():].strip()
        toks = rest.split()
        if len(toks) < 3 or not toks[0].isdigit() or not toks[1].isdigit():
            continue
        ng, ns = int(toks[0]), int(toks[1])
        label = ""
        k = 2
        if toks[k] not in OPS and k + 1 < len(toks) and toks[k + 1] in OPS:
            label = toks[k]
            k += 1
        op = toks[k] if k < len(toks) and toks[k] in OPS else ""
        if not op:
            continue
        operand = " ".join(toks[k + 1:])
        operand = operand.split(",")[0].strip()
        am = re.match(r"[0-7]{5}", ln[m.start() - 8:m.start()].strip())
        addr = am.group(0) if am else prev_addr
        if am:
            prev_addr = addr
        rec = {
            "ng": ng, "ns": ns, "label": label, "op": op,
            "operand": operand, "code": m.group(0),
            "addr": addr,
            "reloc": "+" if " + " in ln[:m.start()] else "",
            "be_comment": comments.get(ns, ""),
            "lst_line": lineno,
        }
        recs.append(rec)
    return recs


def main():
    recs = instructions()
    syms, owners, bases = tabs()
    data = {
        "instructions": recs,
        "symbols": [{"owner": a, "name": b, "addr": v}
                    for (a, b), v in sorted(syms.items())],
        "owners": owners,
        "bases": bases,
    }
    OUT.write_text(json.dumps(data, ensure_ascii=False, indent=1), encoding="utf-8")
    print("instructions", len(recs))
    print("symbols", len(syms))
    print("labels", len({r["label"] for r in recs if r["label"]}))
    from collections import Counter
    print("ops", len(Counter(r["op"] for r in recs)))


if __name__ == "__main__":
    main()
