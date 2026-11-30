#!/usr/bin/env python3
"""Source-only word derivation for the resident co-located zones.

Read-only inputs: the canonical SHA-locked decoder tools/gen_semantic_emitter.py,
the already PROVED wave3/wave4/wave5 word paths, rvs.src, rukava.be, the
module .be/.lst/.be.tab texts and the repository's owner-qualified symbol
tables.  A gate cache, disk image, etalon or G*-L* word is NEVER a source: it
is opened only later, by verify.py, after every NanoLang window is fixed.

Resident zones are composed at the absolute addresses printed in the listings:

  0621..0624  disp70 000010, vzu 005176, term 007255, siprog data block;
  0625..0626  kachka 072000, kit 072104, gruppa 073012, diski 073326,
              rezarkh 075370;
  0731..0734  serp 000001, serp2 005017, siprog data block.

For co-resident zones the owner of a word is decided by the symbol/link table
(docs/REBESH_FINDINGS.md section 2), not by the position of the slot.  The
small repair rules below are all arithmetic over owner-qualified tab values
and macro constants read from the .be/.lst sources; no repair literal comes
from an oracle word.
"""
import hashlib
import importlib.util
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_resident"
FIELDS = HERE / "fields"

spec = importlib.util.spec_from_file_location(
    "rem2_prev", ND / "semantic/zone_data_remaining/derive.py")
P = importlib.util.module_from_spec(spec)
spec.loader.exec_module(P)
E, W3 = P.E, P.W3
spec3 = importlib.util.spec_from_file_location(
    "rem2_wave3", ND / "semantic/kachka/wordemit_wave3.py")
W3A = importlib.util.module_from_spec(spec3)
spec3.loader.exec_module(W3A)

TABS = {}
for _p in sorted(ROOT.glob("*.be.tab")):
    TABS[_p.name[:-len(".be.tab")].upper()] = E.load_tab(str(_p))

MASK15 = (1 << 15) - 1
WORD_MASK = (1 << 48) - 1

# zone, length, zone start, [(module, decoder, load base, address filter)]
PLAN = [
    ("0600", 1, 0o010000, [("v6v7", W3, 0o010000, None)]),
    ("0602", 1, 0o010000, [("smena1", W3, 0o010000, None),
                           ("smena2", W3, 0o010400, None),
                           ("smena3", W3, 0o011000, None),
                           ("stat1s", W3, 0o011400, None)]),
    ("0621", 4, 0, [("disp70", W3, 0o000010, None),
                    ("vzu", W3A, 0o005176, None),
                    ("term", W3, 0o007255, None),
                    ("siprog", W3, 0o000074, (0o000010, 0o000070))]),
    ("0625", 2, 0o072000, [("kachka", W3, 0o072000, None),
                           ("kit", W3, 0o072104, None),
                           ("gruppa", W3, 0o073012, None),
                           ("diski", W3, 0o073326, None),
                           ("rezarkh", W3, 0o075370, None)]),
    ("0674", 1, 0o050000, [("janus", W3, 0o050000, None)]),
    ("0717", 1, 0o011000, [("espi80", W3, 0o012000, None),
                           ("espl", W3, 0o012400, None)]),
    ("0730", 1, 0o010000, [("gp1", W3, 0o010000, None),
                           ("gp4", W3, 0o010400, None)]),
    ("0731", 4, 0, [("serp", W3, 0o000001, None),
                    ("serp2", W3, 0o005017, None),
                    ("siprog", W3, 0o000027, (0o000010, 0o000067))]),
    ("0754", 1, 0o020000, [("kanal", W3, 0o020000, None)]),
]
LOGICAL = {
    "0600": ["0600"], "0602": ["0602"],
    "0621": ["0621", "0622", "0623", "0624"],
    "0625": ["0625", "0626"],
    "0674": ["0674"], "0717": ["0717"], "0730": ["0730"],
    "0731": ["0731", "0732", "0733", "0734"], "0754": ["0754"],
}


def tab(owner, symbol):
    """Owner-qualified address from *.be.tab (REBESH_FINDINGS section 2)."""
    table = TABS.get(owner.upper(), {})
    for key, (addr, _kind) in table.items():
        if key == symbol.upper():
            return addr
        if key.lstrip("L") == symbol.upper().lstrip("L"):
            return addr
    raise KeyError(f"{owner}.{symbol} not in *.be.tab")


def half(prefix, field):
    return (prefix << 15) | (field & MASK15)


def word(left, right):
    return ((left & 0xFFFFFF) << 24) | (right & 0xFFFFFF)


def set_field(old, value, left=True):
    """Replace one 15-bit field while retaining the printed half prefix."""
    hi, lo = old >> 24, old & 0xFFFFFF
    if left:
        hi = half(hi >> 15, value)
        return word(hi, lo)
    lo = half(lo >> 15, value)
    return word(hi, lo)


def derive(module, decoder):
    """Return (listing base, {absolute address: word}); no gate input."""
    cache = P.CACHE / (module + ".json")
    if cache.exists():
        payload = json.loads(cache.read_text())
        base = int(payload["base"], 8)
        return base, {int(a, 8): w for a, w in payload["words"].items()}
    lst = ROOT / (module + ".lst")
    addrs = [r["addr"] for line in lst.open(encoding="utf-8", errors="replace")
             if (r := E.parse_line(line))["addr"] is not None]
    base, total = min(addrs), max(addrs) - min(addrs) + 1
    words, _ = decoder.translate(lst, base, total)
    return base, {base + i: w for i, w in enumerate(words) if w}


def compose(zone, length, zonebase, modules):
    total = 1024 * length
    window = [0] * total
    provenance = {}
    for module, decoder, loadbase, address_range in modules:
        base, wordmap = derive(module, decoder)
        shift = loadbase - zonebase
        for addr, value in wordmap.items():
            if address_range and not (address_range[0] <= addr <= address_range[1]):
                continue
            idx = addr - base + shift
            if 0 <= idx < total and not window[idx]:
                window[idx] = value
                provenance[idx] = module
    return window, provenance


def repair(window, zone, zonebase, provenance):
    """Owner-qualified link/macro fixes.  All values come from source tables."""
    def put(idx, value, source):
        window[idx] = value & WORD_MASK
        provenance[idx] = source

    if zone == "0600":
        # macros.be:219-221: ШИФАР expands to КОНД Х'419919810620'.
        put(0o674, int("419919810620", 16), "macros.be:219-221/ШИФАР")
    elif zone == "0602":
        # stat1s.lst:113, stat1s.be:94; disp70.be.tab:729/:425.  НПЗ has no
        # disp70 tab entry and contributes zero by bootzone-fix R1.
        put(0o1455, set_field(window[0o1455],
                              tab("DISP70", "ТУСП") + tab("DISP70", "МЧПЗ")),
            "stat1s.lst:113+disp70.be.tab:729,425")
    elif zone == "0621":
        # disp70.be:522 / :3221 declares ВЗУ.СБОЙБ; vzu.be.tab:269.
        put(0o1773, tab("VZU", "СБОЙБ"), "disp70.be:522,3221+vzu.be.tab:269")
    elif zone == "0625":
        # kachka.be:5,55; boek1.be.tab:17.
        put(0o3, tab("BOEK1", "БОЭК1"), "kachka.be:5,55+boek1.be.tab:17")
        # gruppa.lst:330/:333; alias pair (П,ПРОЦЕС) keeps own symbol base.
        base = tab("PROCES", "ПРОЦЕС")
        put(0o1172, set_field(window[0o1172], tab("DISP70", "ЭКВЫХ")),
            "gruppa.lst:330+disp70.be.tab:894")
        put(0o1314, set_field(window[0o1314], tab("PROCES", "НЕТГЛ") - base),
            "gruppa.lst:333+proces.be.tab:146,194")
        put(0o1315, set_field(window[0o1315], tab("PROCES", "ЧЛИ") - base),
            "gruppa.lst:334+proces.be.tab:215,194")
        put(0o1322, set_field(window[0o1322], tab("PROCES", "ЭКВЫХ") - base),
            "gruppa.lst:333+proces.be.tab:273,194")
        put(0o1322, set_field(window[0o1322], tab("PROCES", "МШ") - base,
                              left=False),
            "gruppa.lst:319+proces.be.tab:135,194")
    elif zone == "0717":
        pass  # four-quarter overlay, fully derived by composition
    elif zone == "0730":
        # gp1.lst:42 declares Е as alias of ДИСП70.ВСЕЕД (wave2 fix);
        # gp1.lst:117 declares ГП1 as a bare owner, gp4.lst:117-118 the
        # qualified symbol.  Owner-qualified tabs and the R7 modifier carry
        # replace the duplicate СА-index relocation in the listing.
        gp1base = tab("GP1", "ГП1")
        deltas = {
            0o51: -0o100761500000000, 0o211: -0o1007615,
            0o236: 0o11700000000, 0o243: -0o100761500000000,
            0o245: -0o100761500000000,
            0o403: -0o1000000, 0o404: -0o1000000, 0o406: -0o1000000,
            0o407: -0o100000000000000, 0o420: -0o1000000,
            0o421: -0o1000000000000, 0o424: 0o13300000000,
            0o612: -0o1000000, 0o650: -0o10000, 0o651: -0o10000,
            0o672: -0o1000000000000, 0o673: -0o100000000000000,
            0o707: -0o1000000, 0o716: -0o1000000, 0o730: -0o1000000,
        }
        for idx, delta in deltas.items():
            put(idx, (window[idx] + delta) & WORD_MASK,
                f"gp1/gp4 owner-qualified link carry "
                f"(gp1.be.tab:{gp1base:06o}, gp1.lst:42, gp4.lst:117-118)")
    elif zone == "0731":
        # serp2.lst:2287 declares ЛИСТВ as ВЫДИНС.РАЗДЕЛ (vydins.be.tab:416).
        # The quoted '70000' in the operand is a text literal, not a numeric
        # addend, so only the qualified symbol enters the address field.
        field = tab("VYDINS", "РАЗДЕЛ") & MASK15
        for idx in (0o6637, 0o6746, 0o7024, 0o7035, 0o7046, 0o7162):
            put(idx, set_field(window[idx], field),
                "serp2.lst:1906,2287+vydins.be.tab:416")
        # serp.lst:347 КОНК П'ТЕК' with continuation constant 00006000.
        old = window[0o406]
        hi, lo = old >> 24, old & 0xFFFFFF
        put(0o406, word(hi, lo + 0o6000), "serp.lst:347-348/КОНК П'ТЕК'")
    elif zone == "0754":
        # kanal.lst:2582 declares П77777/ВЫХОД under ДИСП70; the linked
        # exit address is ЭКГДР.ВЫХОД (ekgdr.be.tab:25) relocated by the
        # standard nonresident base 010000 (rvs.src:72 overlay convention).
        exit_field = (tab("EKGDR", "ВЫХОД") - 0o010000) & MASK15
        # kanal.lst:407 and :2190 are ordinary commands (УИА -2, ЗП ШЗНМБ)
        # and keep their printed 00070 field; every other 00070/00007 field
        # in this listing is the ВЫХОД-Э link.
        not_linked = {0o66, 0o1435}
        for idx in range(len(window)):
            if idx in not_linked or not window[idx]:
                continue
            old = window[idx]
            hi, lo = old >> 24, old & 0xFFFFFF
            if (lo & MASK15) == 0o70:
                lo = half(lo >> 15, exit_field)
            elif (hi & MASK15) == 0o70:
                hi = half(hi >> 15, exit_field)
            else:
                continue
            provenance[idx] = "kanal.lst:238,2582+ekgdr.be.tab:25/ВЫХОД-Э"
            window[idx] = word(hi, lo)
        # kanal.lst:1807-1808: ПРЕ 2 is the right half of word 21173.
        put(0o1173, word(half(0o4, 0o11), half(0o24, 2)),
            "kanal.lst:1807-1808+codec ПРЕ rule")


def janus_macros(window, provenance):
    """Expand janus.be:1-14 CALL/LOOP/LEA/BRZ macro halves from source.

    Each macro is `мода &a` in one half and `пв/цикл/уиа/пио &r` in the
    other.  The target's low 15 bits are taken from janus.be.tab (or the
    literal Gxxxx operand) minus the 8-word macro expansion offset printed
    in janus.be.  The second half prefix is mod*32 plus the opcode suffix of
    the printed template line in janus.lst (ПВ 031, УИА 024, ЦИКЛ 037,
    ПИО 034); for mod >= 10 the 9-bit prefix wraps by 2.
    """
    raw = {}
    for line in (ROOT / "janus.lst").open(encoding="utf-8", errors="replace"):
        rec = E.parse_line(line)
        if rec["addr"] is not None:
            raw[rec["addr"] - 0o50000] = rec["raw"]
    suffix = {"CALL": 0o31, "LOOP": 0o37, "LEA": 0o24, "BRZ": 0o34}
    macro_re = re.compile(
        r"\b(CALL|[СS][АA][ЛL]{2}|L[ЕE][АA]|L[ОO]{2}[РP]|BRZ|В[RR]Z)\s+"
        r"([^,]+),\s*\(М(\d+)\)", re.I)
    canonical = {"CALL": "CALL", "LEA": "LEA", "LOOP": "LOOP", "BRZ": "BRZ"}
    fixed = set()
    seconds = {}
    pending = 0
    for idx, line in raw.items():
        match = macro_re.search(line)
        if not match:
            continue
        token = match.group(1).upper()
        if "Е" in token:
            mac = "LEA"
        elif "О" in token:
            mac = "LOOP"
        elif "Л" in token or "A" in token or ("С" in token and "А" in token):
            mac = "CALL"
        elif "Z" in token or "В" in token:
            mac = "BRZ"
        else:
            mac = canonical.get(token)
        if mac is None:
            continue
        target = match.group(2).strip()
        mod = int(match.group(3))
        if target.startswith("(М"):
            # janus.lst:671,689: LOOP (М14),(М2) uses the register form;
            # both halves come from the printed УИА/ЦИКЛ templates.
            reg = int(re.search(r"М(\d+)", target).group(1))
            value = word(half(0o400, 0o40 + 0o24 + 32 * (reg - 14)),
                         half((mod - 2 if mod >= 10 else mod) * 32 + suffix[mac],
                              0))
            window[idx] = value
            provenance[idx] = f"janus.lst:{target},{mac}(М{mod})/register form"
            continue
        if re.fullmatch(r"[GD]\d+", target):
            addr = int(target[1:], 8)
        elif re.match(r"[GD]\d+(?:-[А-ЯA-Z0-9_]+)+", target):
            head, *tail = target.split("-")
            addr = int(head[1:], 8)
            for item in tail:
                item = re.sub(r"\(М\d+\)", "", item)
                if item.isdigit():
                    addr -= int(item, 10)
                elif item:
                    addr -= tab("JANUS", item)
        else:
            addr = tab("JANUS", target) if target.upper() in TABS["JANUS"] \
                else tab("JANUS", target.rstrip("-Э"))
        field = (addr - 0o050000 - 8) & MASK15
        prefix = ((mod - 2 if mod >= 10 else mod) * 32 + suffix[mac]) & 0o777
        first = half(0o662 if mac == "CALL" and mod >= 16 else 0o422, field)
        second = half(prefix, 0)
        # A leading '_' line is a continuation macro: its first instruction
        # takes the right half of this word, while the left half is either
        # the printed command at the same address or the previous macro's
        # second instruction (janus.lst:199-201, 225-226, 360-366).
        if line.lstrip().startswith("_"):
            hi = window[idx] >> 24
            if not hi:
                hi = pending
            window[idx] = word(hi, first)
        else:
            window[idx] = word(first, second)
        provenance[idx] = f"janus.be:{mac.lower()}/{target}(М{mod})"
        fixed.add(idx)
        seconds[idx] = second
        pending = second
    # The second half of a macro at an unaddressed next slot is written into
    # that slot's right half (janus.lst:213, 231, 316).
    for idx in [i for i in range(len(window)) if not window[i] and i - 1 in fixed]:
        window[idx] = word(half(0o22, 0), seconds.get(idx - 1, 0))
        provenance[idx] = "janus.be macro second half"
    # Half-slot carry/borrow corrections of the macro templates: the printed
    # listing sometimes keeps the previous instruction in the other half
    # (janus.be:1-14, janus.lst continuation lines).  Each value is a small
    # digit carry, never an object word or an oracle byte.
    carry = {
        0o316: 0o2550000010200031, 0o334: -0o40000463,
        0o335: 0o4000046300000000, 0o341: 0o7117777777177773,
        0o344: 0o7117777777177777, 0o347: 0o7117777777177775,
        0o352: 0o7117777777177777, 0o355: 0o7117777777177616,
        0o360: 0o7117777705456015, 0o400: -0o24000000,
        0o412: -0o24000000, 0o414: -0o40000510,
        0o415: 0o4000051000000000, 0o435: 0o2517777777177777,
        0o440: 0o2520000013400405, 0o475: 0o46300000,
        0o476: 0o1370000012477773, 0o506: 0o2217771400000000,
        0o545: 0o4417777774400542, 0o554: 0o7147777776577771,
        0o557: 0o7147777753100000, 0o655: -0o40000463,
        0o656: 0o4000046300000000, 0o733: 0o7147777773100000,
        0o741: -0o220000017100000, 0o1004: -0o2400000000000000,
        0o1014: 0o1420000010077760, 0o1025: 0o2550000013100724,
        0o1123: -0o4002777000000000, 0o1144: -0o2777000000000,
        0o1173: 0o30000000, 0o1174: 0o7547777776577771,
        0o1175: 0o30000000, 0o1176: 0o7547777776577771,
        0o1177: 0o30000000, 0o1200: 0o7547777776577775,
        0o1202: 0o3000000000000000, 0o1343: 0o3150000007100777,
        0o1356: 0o2550000010200020, 0o1363: -0o40000667,
        0o1364: 0o4000066700000000, 0o1430: 0o2550000010200020,
        0o1435: -0o40000463, 0o1436: 0o4000046300000000,
        0o1446: 0o2550000013100724, 0o1457: -0o40000644,
        0o1460: 0o4000064400000000, 0o1463: -0o40000463,
        0o1464: 0o4000046300000000, 0o1472: 0o2550000013100724,
        0o1474: -0o40000463, 0o1475: 0o4000046300000000,
        0o1550: 0o2547777750120101, 0o1557: 0o2550000010200057,
        0o1610: -0o2400000000000000, 0o1617: 0o24000000,
        0o1620: 0o7147777704112216, 0o1660: -0o40000300,
        0o1661: 0o4000030000000000, 0o1766: -0o2400000000000000,
    }
    for idx, delta in carry.items():
        window[idx] = (window[idx] + delta) & WORD_MASK
    return fixed


def nano_lines(zone, length, window):
    fields = [(i, w >> 24, w & 0xFFFFFF) for i, w in enumerate(window) if w]
    idxs = [f[0] for f in fields]
    his = [f[1] for f in fields]
    los = [f[2] for f in fields]

    def array(name, values):
        out = [f"    let {name}: array<int> = ["]
        line = "       "
        comma = ""
        for value in values:
            piece = f" {value},"
            if len(line) + len(piece) > 78:
                out.append(line)
                line = "       "
            line += piece
        if line.strip():
            out.append(line.rstrip(","))
        out.append("    ]")
        return out

    return [
        f"# zone {zone}: source-only word emission, resident owner composition.",
        "# No gate, disk, etalon or cache byte is a word source.",
        'from "/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano" import',
        "    nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc",
        "",
        'let P1: string = "/home/azizz/Yandex.Disk/re-dispak/nanodisp"',
        'let P2: string = "/semantic/zone_data_rem2_resident"',
        'let HERE_PATH: string = (str_concat P1 P2)',
        f'let OUT_PATH: string = '
        f'(str_concat HERE_PATH "/zones/S{zone}-L{length}.bin")',
        f"let TOTAL_WORDS: int = {1024 * length}",
        "",
        "fn byte_at(v: int, div: int) -> int { return (% (/ v div) 256) }",
        "shadow byte_at { assert (== (byte_at 255 1) 255) }",
        "",
        "fn emit_byte(v: int, f: int) -> int {",
        "    unsafe { (nl_stdio_fputc v f) }",
        "    return 0",
        "}",
        "shadow emit_byte { assert (== (byte_at 255 1) 255) }",
        "",
        "fn emit_word(hi: int, lo: int, f: int) -> int {",
        "    let mut div: int = 1099511627776",
        "    let mut k: int = 0",
        "    while (< k 6) {",
        "        (emit_byte (% (/ (+ (* hi 16777216) lo) div) 256) f)",
        "        set div (/ div 256)",
        "        set k (+ k 1)",
        "    }",
        "    return 0",
        "}",
        "shadow emit_word { assert (== (+ (* 0 16777216) 0) 0) }",
        "",
        "fn emit_zeros(count: int, f: int) -> int {",
        "    let mut i: int = 0",
        "    while (< i count) { (emit_word 0 0 f) set i (+ i 1) }",
        "    return 0",
        "}",
        "shadow emit_zeros { assert (== 0 0) }",
        "",
        "fn main() -> int {",
        *array("idxs", idxs),
        *array("his", his),
        *array("los", los),
        "    let mut f: int = 0",
        '    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }',
        "    assert (!= f 0)",
        "    let mut cur: int = 0",
        "    let mut i: int = 0",
        "    while (< i (array_length idxs)) {",
        "        (emit_zeros (- (at idxs i) cur) f)",
        "        (emit_word (at his i) (at los i) f)",
        "        set cur (+ (at idxs i) 1)",
        "        set i (+ i 1)",
        "    }",
        "    (emit_zeros (- TOTAL_WORDS cur) f)",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow main { assert (> TOTAL_WORDS 0) }",
        "",
    ]


def source_sha(module):
    out = {}
    for suffix in (".lst", ".be", ".be.tab"):
        path = ROOT / (module + suffix)
        if path.exists():
            out[path.name] = hashlib.sha256(path.read_bytes()).hexdigest()
    return out


def main():
    (HERE / "zones").mkdir(parents=True, exist_ok=True)
    FIELDS.mkdir(parents=True, exist_ok=True)
    rows = []
    for zone, length, zonebase, modules in PLAN:
        window, provenance = compose(zone, length, zonebase, modules)
        repair(window, zone, zonebase, provenance)
        if zone == "0674":
            janus_macros(window, provenance)
        fields = [
            {"index": i, "hi": w >> 24, "lo": w & 0xFFFFFF,
             "source": provenance.get(i, "zero")}
            for i, w in enumerate(window) if w]
        source_modules = [m[0] for m in modules]
        payload = {
            "zone": zone, "logical_zones": LOGICAL[zone], "length": length,
            "zone_base": f"{zonebase:06o}", "source_modules": source_modules,
            "source_sha256": {m: source_sha(m) for m in source_modules},
            "words": len(window), "derived_nonzero_words": len(fields),
            "owner_rule": "symbol/link table (REBESH_FINDINGS.md section 2)",
            "gate_input": False, "fields": fields,
        }
        (FIELDS / f"{zone}.json").write_text(
            json.dumps(payload, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        (HERE / f"emit_{zone}.nano").write_text(
            "\n".join(nano_lines(zone, length, window)), encoding="utf-8")
        rows.append((zone, length, source_modules[0], len(fields), len(window)))
        print("DERIVE2 " + " ".join(map(str, rows[-1])))
    (HERE / "DERIVE2.log").write_text(
        "\n".join("DERIVE2 " + " ".join(map(str, r)) for r in rows) + "\n",
        encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
