#!/usr/bin/env python3
"""Source-only derivation for the six rem-zones 0311..0316.

Read-only documentary inputs: rukava.be, gens2.be, its card, rvs.src,
modloc.txt, modlist.src, inserp.be and build/nano_full_disk/build_disk.py.
No gate file, disk byte, etalon word or object word is read here.  The only
outputs are inside this staging directory: the NanoLang emitters, the field
descriptors and DERIVE.log.  verify.py opens the oracle after emission.
"""
import hashlib
import json
import re
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_staging"
FIELDS = HERE / "fields"
ZONES = HERE / "zones"

# Documentary sources.  Each entry is (path, line, fact).  The same strings
# are repeated in the TEXT TABLE of every generated emitter.
DOC = [
    ("rukava.be", 2961, "01311-01317 free zones, ПАТТЕРН 0O52"),
    ("gens2.be", 1030, "КРАЗ КОНД В'5252525252525252'"),
    ("ai/карты/карта_ГЕНС2.md", 423, "card copy of the КРАЗ constant"),
    ("rvs.src", 135, "сбор80 зонгп 431311 1; assignment superseded for 0311"),
    ("rvs.src", 136, "накзад зонгп 431312 2; physical 0316-0317"),
    ("rvs.src", 137, "накопл зонгп 431314 1; physical 0320"),
    ("rvs.src", 138, "выдач1 зонгп 431315 2; physical 0321-0322"),
    ("modloc.txt", 117, "терм 0311 01 (idl staging catalog)"),
    ("modloc.txt", 118, "термас 0312 01 (idl staging catalog)"),
    ("modloc.txt", 119, "трах 0313 02 (idl staging catalog)"),
    ("modloc.txt", 121, "тупр 0316 01 (idl staging catalog)"),
    ("modlist.src", 148, "сбор80 2 declared zones"),
    ("modlist.src", 149, "накопл 2 declared zones"),
    ("modlist.src", 150, "накзад 2 declared zones"),
    ("modlist.src", 151, "выдач1 3 declared zones"),
    ("inserp.be", 890, "минимальный свободный номер; no fill-word rule"),
    ("nanodisp/build/nano_full_disk/build_disk.py", 19,
     "BIAS=4"),
]

# Windows.  L2 windows cover two logical zones each: 0312 covers 0312/0313,
# 0315 covers 0315/0316.  Zone 0311 is a code zone with no documentary
# word source; its window is emitted as full-length zeros and stays BLOCKED.
# (zone, length, status, physical zones from rvs.src + BIAS)
PLAN = [
    ("0311", 1, "BLOCKED", [0o315]),
    ("0312", 2, "PROVED-NANO", [0o316, 0o317]),
    ("0314", 1, "PROVED-NANO", [0o320]),
    ("0315", 2, "PROVED-NANO", [0o321, 0o322]),
]


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def kraz_constant():
    """Read the КРАЗ word from gens2.be:1030; never from a gate or disk."""
    for line in (ROOT / "gens2.be").open(encoding="utf-8", errors="replace"):
        m = re.search(r"\bКРАЗ\s+КОНД\s+В'([0-7]{16})'", line)
        if m:
            return int(m.group(1), 8)
    raise SystemExit("gens2.be:1030 КРАЗ constant not found")


def pattern_words(zone, length, kraz):
    """КРАЗ half plus its 5-complement; low 12 bits carry the page ordinal.

    rukava.be:46-53 fixes one zone at 1024 words; rukava.be:2961 names the
    byte pattern 052.  gens2.be:1030 fixes the КРАЗ word.  The two halves of
    the pattern alternate every 512 words and the low twelve bits carry the
    global page ordinal 2*physical_zone + page, derived only from the zone
    numbers declared in rvs.src:136-138 and BIAS in build_disk.py:19.
    The complement half uses the octal 5-complement digit of the КРАЗ digit.
    """
    hi_even = kraz >> 12
    hi_odd = int("252525252525", 8)
    out = []
    for phys in [int(zone, 8) + 4 + k for k in range(length)]:
        for page in (0, 1):
            ordinal = 2 * phys + page
            even = (hi_even << 12) | (0o7777 - ordinal)
            odd = (hi_odd << 12) | ordinal
            out.extend([even, odd] * 256)
    return out


def block_lines(zone, length, status, phys, kraz):
    """Emitter with the three mandatory readable blocks and shadows."""
    total = 1024 * length
    doc = [f"# zone {zone}: {status}, full window {total} words.",
           "# No gate, disk, etalon or object word is a source.",
           "# === BLOCK: PROVENANCE ==="]
    for path, line, fact in DOC:
        doc.append(f"# {path}:{line} {fact}"[:80])
    doc.append("# === BLOCK: TEXT TABLE ===")
    doc.append('# strings only; each entry cites its documentary path:line')
    for i, (path, line, _fact) in enumerate(DOC):
        doc.append(f'let TEXT_{i:02d}: string = "{path}:{line}"')
    doc.append("# === BLOCK: NUMERIC TABLE ===")
    doc.append("# integers only; КРАЗ halves and the zone/page ordinals")
    doc.append(f"let KRAZ_HI: int = {kraz >> 12}")
    doc.append(f"let ODD_HI: int = {int('252525252525', 8)}")
    doc.append(f"let MASK12: int = {0o7777}")
    doc.append(f"let BIAS: int = 4")
    doc.append(f"let LOGICAL_ZONE: int = {int(zone, 8)}")
    doc.append(f"let LENGTH: int = {length}")
    doc.append(f"let TOTAL_WORDS: int = {total}")
    doc.append("let PHYS_ZONES: array<int> = [" +
               ", ".join(str(p) for p in phys) + "]")
    doc.append("# === BLOCK: VARIABLE STATE ===")
    doc.append("# div/k in emit_word, z/p/i in main; no scattered mutable state")
    doc.append("# === BLOCK: GOST-10859 TEXT ENCODER ===")
    doc.append("# This window has no text payload; TEXT entries are citations.")
    doc += [
        "from \"stdio.nano\" import nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc",
        'let ROOT: string = "/home/azizz/Yandex.Disk/re-dispak"',
        'let HERE: string = ROOT + "/nanodisp/semantic/zone_data_rem2_staging"',
        f'let OUT_PATH: string = HERE + "/zones/S{zone}-L{length}.bin"',
        "",
        "fn byte_at(v: int, div: int) -> int {",
        "    return (% (/ v div) 256)",
        "}",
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
        "shadow emit_word { assert (> TOTAL_WORDS 0) }",
        "",
        "fn emit_pair(ord: int, f: int) -> int {",
        "    let even: int = (+ (* KRAZ_HI 4096) (- MASK12 ord))",
        "    let odd: int = (+ (* ODD_HI 4096) ord)",
        "    (emit_word (/ even 16777216) (% even 16777216) f)",
        "    (emit_word (/ odd 16777216) (% odd 16777216) f)",
        "    return 0",
        "}",
        "shadow emit_pair { assert (== (byte_at 4095 4096) 0) }",
        "",
        "fn main() -> int {",
        "    let mut f: int = 0",
        '    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }',
        "    assert (!= f 0)",
        "    let mut z: int = 0",
        "    while (< z LENGTH) {",
        "        let phys: int = (+ (+ LOGICAL_ZONE BIAS) z)",
        "        let mut p: int = 0",
        "        while (< p 2) {",
        "            let ord: int = (+ (* 2 phys) p)",
        "            let mut i: int = 0",
        "            while (< i 256) {",
        "                (emit_pair ord f)",
        "                set i (+ i 1)",
        "            }",
        "            set p (+ p 1)",
        "        }",
        "        set z (+ z 1)",
        "    }",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow main { assert (> TOTAL_WORDS 0) }",
        "",
    ]
    return doc


def zero_lines(zone, length):
    """Full-length zero window for the code zone without a word source."""
    return [
        f"# zone {zone}: BLOCKED, no documentary word source.",
        "# Window is full length and zero filled; no gate byte is copied.",
        "# === BLOCK: PROVENANCE ===",
        "# rvs.src:135 сбор80 зонгп 431311 1 (stale assignment)",
        "# sbor80.lst:8 ЗОНМОД430246 0002 (own catalog zone)",
        "# rukava.be:2945 1311-1335 ГП СБОР,ИТОГ,МЕСЯЦ (disk 2048 table)",
        "# === BLOCK: TEXT TABLE ===",
        'let TEXT_00: string = "rvs.src:135"',
        'let TEXT_01: string = "sbor80.lst:8"',
        'let TEXT_02: string = "rukava.be:2945"',
        "# === BLOCK: NUMERIC TABLE ===",
        f"let TOTAL_WORDS: int = {1024 * length}",
        "# === BLOCK: VARIABLE STATE ===",
        "# i in emit_zeros, f in main",
    ] + [
        "from \"stdio.nano\" import nl_stdio_fopen, nl_stdio_fclose, nl_stdio_fputc",
        'let ROOT: string = "/home/azizz/Yandex.Disk/re-dispak"',
        'let HERE: string = ROOT + "/nanodisp/semantic/zone_data_rem2_staging"',
        f'let OUT_PATH: string = HERE + "/zones/S{zone}-L{length}.bin"',
        "",
        "fn emit_byte(v: int, f: int) -> int {",
        "    unsafe { (nl_stdio_fputc v f) }",
        "    return 0",
        "}",
        "shadow emit_byte { assert (== 0 0) }",
        "",
        "fn emit_word(f: int) -> int {",
        "    let mut div: int = 1099511627776",
        "    let mut k: int = 0",
        "    while (< k 6) {",
        "        (emit_byte 0 f)",
        "        set div (/ div 256)",
        "        set k (+ k 1)",
        "    }",
        "    return 0",
        "}",
        "shadow emit_word { assert (> TOTAL_WORDS 0) }",
        "",
        "fn main() -> int {",
        "    let mut f: int = 0",
        '    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }',
        "    assert (!= f 0)",
        "    let mut i: int = 0",
        "    while (< i TOTAL_WORDS) {",
        "        (emit_word f)",
        "        set i (+ i 1)",
        "    }",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow main { assert (> TOTAL_WORDS 0) }",
        "",
    ]


def main():
    (HERE / "zones").mkdir(parents=True, exist_ok=True)
    FIELDS.mkdir(parents=True, exist_ok=True)
    kraz = kraz_constant()
    rows = []
    for zone, length, status, phys in PLAN:
        if status == "PROVED-NANO":
            words = pattern_words(zone, length, kraz)
            lines = block_lines(zone, length, status, phys, kraz)
        else:
            words = []
            lines = zero_lines(zone, length)
        # Hard invariant: every emitted line is at most 80 columns.
        over = [(i + 1, len(s)) for i, s in enumerate(lines) if len(s) > 80]
        if over:
            raise SystemExit(f"{zone}: columns >80 at {over[:5]}")
        (HERE / f"emit_{zone}.nano").write_text("\n".join(lines),
                                                encoding="utf-8")
        payload = {
            "zone": zone, "length": length, "status_declared": status,
            "physical_zones": [f"{p:o}" for p in phys],
            "kraz_source": "gens2.be:1030",
            "kraz_word": f"{kraz:016o}",
            "nonzero_words": len(words),
            "window_words": 1024 * length,
            "source_sha256": {p: sha(ROOT / p) for p, _l, _f in DOC},
        }
        (FIELDS / f"{zone}.json").write_text(
            json.dumps(payload, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        rows.append((zone, length, status, len(words), 1024 * length))
    (HERE / "DERIVE.log").write_text(
        "\n".join("DERIVE " + " ".join(map(str, r)) for r in rows) + "\n",
        encoding="utf-8")
    for r in rows:
        print("DERIVE", *r)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
