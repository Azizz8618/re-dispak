"""Parse <mod>.be/.lst/.be.tab + rvs.src into JSON for the semantic port.

Only reads sources. Does not modify .be, .lst, disks, build or simh.
Every generated record keeps its source line so comments can be tagged
COMMENT-SOURCE <mod>.be:N or GENERATED/FROM-LST <mod>.lst:N.
The module is taken from the directory holding this script.
"""
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
MOD = Path(__file__).resolve().parent.name
OUT = ROOT / "nanodisp/semantic" / MOD / "parsed.json"

CMD = re.compile(r"\b\d{2}\s+\d{2,3}\s+\d{3,5}\b")
OPS = set("""ЗП ЗПМ РЕГ СЧМ СЛ ВЧ ВЧОБ ВЧАБ СЧ И НТЖ СЛЦ ЗНАК ИЛИ ДЕЛ УМН
СБР РЗБ ЧЕД НЕД СЛП ВЧП СД РЖ СЧРЖ СЧМР Э32 УВВ СЛПА ВЧПА СДА РЖА УИ УИМ
СЧИ СЧИМ УИИ СЛИ МОДА МОД УИА СЛИА ПО ПЕ
ПБ ПВ ВЫПР СТОП ПИО ПИНО ЦИКЛ НОП АПУ АПБ АНОП""".split())


def be_comments():
    lines = (ROOT / (MOD + ".be")).read_text(encoding="utf-8").splitlines()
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
    be_lines = (ROOT / (MOD + ".be")).read_text(
        encoding="utf-8").splitlines()
    lines = (ROOT / (MOD + ".lst")).read_text(encoding="utf-8").splitlines()
    recs = []
    prev_addr = ""
    for lineno, ln in enumerate(lines, 1):
        m = CMD.search(ln)
        if not m:
            continue
        toks = ln[m.end():].strip().split()
        # After the command word the listing may print A ИСП before
        # N ГЕН/N ИСХ. The last two leading numbers are always N ГЕН and
        # N ИСХ; earlier ones are the relocated address field.
        k = 0
        nums = []
        while k < len(toks) and re.fullmatch(r"\d+", toks[k]):
            nums.append(toks[k])
            k += 1
        if len(nums) < 2 or k >= len(toks):
            continue
        ng, ns = int(nums[-2]), int(nums[-1])
        label = ""
        bl = be_lines[ns - 1].strip().split() if 0 < ns <= len(be_lines) else []
        # A label may be spelled exactly like an opcode (e.g. СБР счи М3).
        # The .be line disambiguates МЕТКА from ОПЕРАЦИЯ in that case.
        if (bl and bl[0].upper() == toks[k].upper() and len(bl) > 1
                and bl[1].upper() in OPS):
            label = toks[k]
            k += 1
        elif (toks[k] not in OPS and k + 1 < len(toks)
              and toks[k + 1] in OPS):
            label = toks[k]
            k += 1
        op = toks[k] if k < len(toks) and toks[k] in OPS else ""
        if not op:
            continue
        # Operands are a single token; trailing whitespace-separated text in
        # the listing is an inline assembler note, not part of the address.
        operand = (toks[k + 1] if k + 1 < len(toks) else "").split(",")[0]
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


def lst_symbol_defs():
    """Local symbols defined in the listing's symbol table (NAME  ADDRESS)."""
    out = []
    lines = (ROOT / (MOD + ".lst")).read_text(encoding="utf-8").splitlines()
    for n, ln in enumerate(lines, 1):
        if CMD.search(ln):
            continue
        toks = ln.split()
        pairs = []
        i = 0
        while i + 1 < len(toks):
            name, addr = toks[i], toks[i + 1]
            m = re.match(r"([0-7]{4,6})[А-ЯA-Z]*$", addr)
            if m and not name.isdigit() and re.fullmatch(r"[^\s]+", name):
                pairs.append((name, m.group(1)))
                i += 2
            else:
                i += 1
        if len(pairs) >= 2:
            for name, addr in pairs:
                out.append({"name": name, "addr": addr,
                            "src": "%s.lst:%d" % (MOD, n)})
    return out


def main():
    recs = instructions()
    syms, owners, bases = tabs()
    data = {
        "instructions": recs,
        "symbols": [{"owner": a, "name": b, "addr": v}
                    for (a, b), v in sorted(syms.items())],
        "owners": owners,
        "bases": bases,
        "lst_symbols": lst_symbol_defs(),
    }
    OUT.write_text(json.dumps(data, ensure_ascii=False, indent=1), encoding="utf-8")
    print("instructions", len(recs))
    print("symbols", len(syms))
    print("lst symbols", len(data["lst_symbols"]))
    print("labels", len({r["label"] for r in recs if r["label"]}))
    from collections import Counter
    print("ops", len(Counter(r["op"] for r in recs)))


if __name__ == "__main__":
    main()
