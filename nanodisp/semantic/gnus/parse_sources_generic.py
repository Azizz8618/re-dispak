"""Parse <mod>.be/.lst/.be.tab + rvs.src into JSON for a semantic port.

Generic version of semantic/disp70/parse_sources.py (the accepted port).
Only reads sources. Does not modify .be, .lst, disks, build or simh.
Every generated record keeps its source line so comments can be tagged
COMMENT-SOURCE <mod>.be:N or GENERATED/FROM-LST <mod>.lst:N.

Usage: python3 parse_sources_generic.py <module-name>
"""
import json
import re
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
MOD = sys.argv[1] if len(sys.argv) > 1 else "gnus"
OUT = ROOT / ("nanodisp/semantic/%s/parsed.json" % MOD)

CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")
OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ
ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ НОП АПУ АПБ АНОП""".split())


def be_comments(mod):
    lines = (ROOT / (mod + ".be")).read_text(encoding="utf-8").splitlines()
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


def instructions(mod):
    """Fixed-column parser, matching the DISPAK listing layout shared by
    all modules: ADDR 25:31, CMD 31:42, AISP 42:48, N ГЕН 48:54,
    N ИСХ 54:60, then LABEL/OP/ARG from column 60.  The earlier regex
    approach mis-read AISP as N ГЕН in modules with a filled AISP column.
    """
    comments = be_comments(mod)
    lines = (ROOT / (mod + ".lst")).read_text(encoding="utf-8").splitlines()
    recs = []
    prev_addr = ""
    for lineno, ln in enumerate(lines, 1):
        gen_s = ln[48:54].strip()
        ish_s = ln[54:60].strip()
        if not re.fullmatch(r"\d{4}", gen_s) or not re.fullmatch(r"\d{4}", ish_s):
            continue
        addr_s = ln[25:31].strip()
        addr = addr_s if re.fullmatch(r"[0-7]{5,6}", addr_s) else prev_addr
        if re.fullmatch(r"[0-7]{5,6}", addr_s):
            prev_addr = addr
        toks = ln[60:].split()
        label = ""
        if (toks and toks[0] not in OPS and len(toks) > 1
                and toks[1] in OPS):
            label = toks[0]
            toks = toks[1:]
        if not toks or toks[0] not in OPS:
            continue
        op = toks[0]
        operand = " ".join(toks[1:]).split(",")[0].strip()
        ng, ns = int(gen_s), int(ish_s)
        rec = {
            "ng": ng, "ns": ns, "label": label, "op": op,
            "operand": operand, "code": ln[31:42].strip(),
            "addr": addr,
            "reloc": "+" if " + " in ln[:48] else "",
            "be_comment": comments.get(ns, ""),
            "lst_line": lineno,
        }
        recs.append(rec)
    return recs


def main():
    recs = instructions(MOD)
    syms, owners, bases = tabs()
    data = {
        "module": MOD,
        "instructions": recs,
        "symbols": [{"owner": a, "name": b, "addr": v}
                    for (a, b), v in sorted(syms.items())],
        "owners": owners,
        "bases": bases,
    }
    OUT.write_text(json.dumps(data, ensure_ascii=False, indent=1), encoding="utf-8")
    print("module", MOD, "instructions", len(recs))
    print("symbols", len(syms))
    print("labels", len({r["label"] for r in recs if r["label"]}))
    from collections import Counter
    print("ops", len(Counter(r["op"] for r in recs)))


if __name__ == "__main__":
    main()
