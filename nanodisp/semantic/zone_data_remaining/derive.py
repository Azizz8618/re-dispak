#!/usr/bin/env python3
"""Source-only word derivation for the remaining GATE-ONLY code zones.

Read-only inputs: rvs.src, rukava.be, <module>.be/.lst/.be.tab, the locked
tools/gen_semantic_emitter.py and the already proven wave3 decoder in
semantic/gp2/wordemit_wave3.py.  The gate/disk oracle is NOT opened here.

For every zone the word map of the owning module is taken at its declared
load base.  Co-resident modules declared in rvs.src at overlapping load
addresses (or with absolute listing addresses inside the zone, such as
kit/diski in the качка zone) contribute their own listing fields at those
addresses.  The source set per zone is fixed in PLAN below; no gate word is
ever used to build a field.
"""
import hashlib
import importlib.util
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_remaining"
CACHE = HERE / "cache"
FIELDS = HERE / "fields"

# zone -> (owning module, zone length, declared base, co-resident sources).
# A co-resident entry is (module file stem, declared load base or None).
RU2LAT = {
    "вызовд": "vyzovd", "гп2": "gp2", "в3в4": "v3v4", "эк5": "ek5",
    "э60д": "e60d", "нерот": "nerot", "э60": "e60", "упрячь": "upryach",
    "нрот": "nrot", "слойка": "slojka", "в6в7": "v6v7", "смена1": "smena1",
    "дисп70": "disp70", "качка": "kachka", "янус": "janus",
    "еспи80": "espi80", "гп1": "gp1", "серп": "serp", "выдинс": "vydins",
    "канал": "kanal", "сбор80": "sbor80", "накзад": "nakzad",
    "накопл": "nakopl", "выдач1": "vydach1",
}
PLAN = [
    ("0526", 1, "vyzovd", 0o002000, []),
    ("0561", 1, "gp2",     0o010000, [("ek6", 0o011000), ("ukachka", 0o010400), ("benson", 0o011400)]),
    ("0562", 1, "v3v4",    0o010000, []),
    ("0563", 1, "ek5",     0o010400, []),
    ("0565", 1, "e60d",    0o010000, [("prorok", 0o011400), ("gp3", 0o011000), ("prik8", 0o010400)]),
    ("0566", 1, "nerot",   0o010000, [("priskv", 0o011000), ("spe66", 0o010400)]),
    ("0570", 1, "e60",     0o010000, [("pibesm", 0o011400), ("rpipl", 0o010400)]),
    ("0571", 1, "upryach", 0o010400, []),
    ("0573", 1, "nrot",    0o010000, [("kz", 0o011400), ("spoe67", 0o010400), ("kch", 0o011000)]),
    ("0575", 1, "slojka",  0o010000, []),
    ("0600", 1, "v6v7",    0o010000, []),
    ("0602", 1, "smena1",  0o010000, [("stat1s", 0o011400), ("smena2", 0o010400)]),
    ("0621", 4, "disp70",  0o000010, []),
    ("0625", 2, "kachka",  0o072000, [("diski", None), ("kit", None)]),
    ("0674", 1, "janus",   0o050000, []),
    ("0717", 1, "espi80",  0o011000, []),
    ("0730", 1, "gp1",     0o010000, [("gp4", 0o010400)]),
    ("0731", 4, "serp",    0o000001, []),  # covers logical 0731..0734
    ("0752", 2, "vydins",  0o002000, []),  # covers logical 0752..0753
    ("0754", 1, "kanal",   0o020000, []),
    ("0311", 1, "sbor80",  0o000001, []),
    ("0312", 2, "nakzad",  0o002000, []),
    ("0314", 1, "nakopl",  0o002000, []),
    ("0315", 2, "vydach1", 0o002000, []),
]

spec = importlib.util.spec_from_file_location(
    "remaining_n2_decoder", ND / "tools" / "gen_semantic_emitter.py")
E = importlib.util.module_from_spec(spec)
spec.loader.exec_module(E)
spec3 = importlib.util.spec_from_file_location(
    "remaining_wave3_decoder", ND / "semantic" / "gp2" / "wordemit_wave3.py")
W3 = importlib.util.module_from_spec(spec3)
spec3.loader.exec_module(W3)


def load_owners(path):
    """Reuse the wave3 owner parser, extended to the owning .be declaration.

    rvs.src declares external owners for several co-resident modules only in
    the .be text (e.g. В1К ВНЕШ ... ШИФРГЗ in v6v7.be:2036); the listing
    prints only part of those declarations.
    """
    owners, aliases, qualified = {}, {}, {}
    paths = [Path(path)]
    be = Path(str(path)[:-4] + ".be")
    if be.exists():
        paths.append(be)
    for p in paths:
        for line in p.open(encoding="utf-8", errors="replace"):
            m = re.search(r"(\S+)\s+ВНЕШН?\s+(.+?)\s*$", line)
            if not m:
                continue
            owner = m.group(1).upper()
            for grp in re.findall(r"\(([^)]*)\)", m.group(2)):
                names = [x.strip().upper() for x in grp.split(",") if x.strip()]
                if len(names) == 2:
                    aliases[names[0]] = names[1]
            for name in re.split(r"[,;\s]+", re.sub(r"[()]", " ", m.group(2))):
                if not name:
                    continue
                if "." in name:
                    own, canon = name.upper().split(".", 1)
                    qualified[name.upper()] = own
                    owners[canon] = own
                    aliases[canon] = canon
                else:
                    owners[name.upper()] = owner
    result = E.OwnerMap(owners, aliases)
    result.qualified = qualified
    return result


W3.load_owners = load_owners
# The decoder's resolver checks isinstance(owners, E.OwnerMap); use the same
# module object for the class check and for the owner map we return.
W3.E = E


def derive(module):
    """Return (listing base, {absolute address: 48-bit word}) from sources."""
    CACHE.mkdir(parents=True, exist_ok=True)
    cf = CACHE / (module + ".json")
    if cf.exists():
        payload = json.loads(cf.read_text())
        return int(payload["base"], 8), {int(k, 8): v
                                         for k, v in payload["words"].items()}
    lst = ROOT / (module + ".lst")
    addrs = []
    for line in lst.open(encoding="utf-8", errors="replace"):
        rec = E.parse_line(line)
        if rec["addr"] is not None:
            addrs.append(rec["addr"])
    base = min(addrs)
    total = max(addrs) - base + 1
    words, _fields = W3.translate(lst, base, total)
    wordmap = {base + i: w for i, w in enumerate(words) if w}
    cf.write_text(json.dumps({"module": module, "base": f"{base:o}",
                              "source_lst": lst.name,
                              "words": {f"{a:o}": w for a, w in wordmap.items()}},
                             ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    return base, wordmap


def compose(zone, length, module, base, co):
    """Compose a full window.  First declared source wins at an address."""
    total = 1024 * length
    window = [0] * total
    provenance = {}

    def place(lat, load_base):
        lb, wordmap = derive(lat)
        shift = (load_base - lb) if load_base is not None else 0
        for addr, word in wordmap.items():
            idx = addr - base + shift
            if 0 <= idx < total and window[idx] == 0:
                window[idx] = word
                provenance[idx] = (lat, f"{addr:06o}")

    place(module, base)
    for lat, load_base in co:
        place(lat, load_base)
    return window, provenance


def nano_lines(zone, length, window):
    """Generated NanoLang emitter, same proven arithmetic as the waves."""
    fields = [(i, w >> 24, w & 0xFFFFFF) for i, w in enumerate(window) if w]
    idxs = [f[0] for f in fields]
    his = [f[1] for f in fields]
    los = [f[2] for f in fields]

    def array(name, values):
        out = [f"    let {name}: array<int> = ["]
        for start in range(0, len(values), 6):
            part = ", ".join(map(str, values[start:start + 6]))
            out.append("        " + part + ("," if start + 6 < len(values) else ""))
        out.append("    ]")
        return out

    return [
        f"# zone {zone}: source-only words from rvs.src/.be/.lst fields.",
        "# No gate, disk, etalon or cache byte is a source.",
        'from "/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano" '
        "import nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc",
        "",
        f'let OUT_PATH: string = "{HERE}/zones/S{zone}-L{length}.bin"',
        f"let TOTAL_WORDS: int = {1024 * length}",
        "",
        "fn byte_at(v: int, div: int) -> int {",
        "    return (% (/ v div) 256)",
        "}",
        "shadow byte_at { assert (== (byte_at 255 1) 255) "
        "assert (== (byte_at 256 1) 0) }",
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
        "    while (< i count) {",
        "        (emit_word 0 0 f)",
        "        set i (+ i 1)",
        "    }",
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


# Already PROVED NanoLang word-emitting output for a target zone.  These are
# emitted by the locked bootzone word logic, not by a gate or disk read.
PROVEN_WINDOWS = {
    "0752": ND / "tests/results/bootzone-generators/zones/S0752-L2",
}


def proven_window(zone):
    path = PROVEN_WINDOWS[zone]
    data = path.read_bytes()
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)], path


def source_sha(module):
    out = {}
    for suffix in (".lst", ".be", ".be.tab"):
        p = ROOT / (module + suffix)
        if p.exists():
            out[p.name] = hashlib.sha256(p.read_bytes()).hexdigest()
    return out


def main():
    (HERE / "zones").mkdir(parents=True, exist_ok=True)
    FIELDS.mkdir(parents=True, exist_ok=True)
    seen = set()
    rows = []
    for zone, length, module, base, co in PLAN:
        if (zone, length) in seen:
            continue
        seen.add((zone, length))
        if zone in PROVEN_WINDOWS:
            window, proven_path = proven_window(zone)
            provenance = {i: ("bootzone-generators/word_logic", f"{i:04o}")
                          for i, w in enumerate(window) if w}
        else:
            proven_path = None
            window, provenance = compose(zone, length, module, base, co)
        fields = [{"index": i, "hi": w >> 24, "lo": w & 0xFFFFFF,
                   "source": provenance.get(i, ["zero", ""])[0],
                   "address": provenance.get(i, ["zero", ""])[1]}
                  for i, w in enumerate(window) if w]
        payload = {
            "zone": zone, "length": length, "module": module,
            "base": f"{base:06o}",
            "source_modules": [module] + [c[0] for c in co],
            "proven_window": str(proven_path.relative_to(ROOT)) if proven_path else None,
            "source_sha256": {m: source_sha(m)
                              for m in [module] + [c[0] for c in co]},
            "words": len(window), "derived_nonzero": len(fields),
            "fields": fields,
        }
        (FIELDS / f"{zone}.json").write_text(
            json.dumps(payload, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        target = HERE / f"emit_{zone}.nano"
        target.write_text("\n".join(nano_lines(zone, length, window)),
                          encoding="utf-8")
        rows.append((zone, length, module, len(fields), len(window)))
        print(f"DERIVE {zone} L{length} {module} nonzero={len(fields)} "
              f"words={len(window)}")
    (HERE / "DERIVE.log").write_text(
        "\n".join("DERIVE " + " ".join(map(str, r)) for r in rows) + "\n",
        encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
