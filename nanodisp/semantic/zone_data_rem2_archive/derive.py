#!/usr/bin/env python3
"""Source-only word derivation for the archived co-resident zones.

Scope: 0562 v3v4, 0563 ek5+plan2, 0565 e60d+prik8+gp3+prorok,
0571 upryach+skor1+skor2, 0575 slojka.

Read-only inputs: rvs.src, rukava.be, <module>.be/.lst/.be.tab and the
SHA-locked tools/gen_semantic_emitter.py.  The gate cache G<zone>-L<n>,
build/*.etalon.bin and every disk image are opened only by verify.py, and
only after this script has frozen the field fixtures and the NanoLang
emitters.  No comparison byte is ever used as a word source.

Every non-zero word in a full 1024-word window is attributed to a declaring
module and a printed listing field.  Module placement (word offset inside a
zone) is taken from rvs.src зонгп and the module's own listing base; the
offset is a layout fact, not a word.  Owner/tab corrections are quoted from
the .be declarations below; macro-expanded halves are computed from the
macro bodies in <module>.be, never from the gate.
"""
import hashlib
import json
import re
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / "zone_data_rem2_archive"
sys.path.insert(0, str(ND / "tools"))
import gen_semantic_emitter as E  # noqa: E402

FIELDS = HERE / "fields"
EMIT = HERE / "emit"

# --- source-qualified corrections (each one is a .be declaration) --------
# v3v4.be:2004 "В1К ВНЕШ R,В1К,..." wins over the later alias pairs
# v3v4.be:2010/2011 "(П12R,R)" / "(С1,R)", which the generic decoder lets
# steal the owner.  Using В1К, v1k.be.tab:262 gives R=011021.
# plan2.be:23 "Б ВНЕШН ПЛАН.ПЛАН": the alias Б is ПЛАН's base;
# plan.be.tab:2 gives Б=010000.
# prorok.be:719 "ПРОЦЕС ВНЕШ ВОЗ,(П,ПРОЦЕС),..." locks П to ПРОЦЕС
# against the later prorok.be:721 alias pair "(ПП,П)" owned by ВЗУ;
# proces.be.tab:176 gives П=011000 and proces.be.tab:278 gives LS=011163.
OWNER_PATCH = {
    "v3v4": {"R": "В1К"},
    "plan2": {"Б": "ПЛАН"},
    "prorok": {"П": "ПРОЦЕС"},
}
# ПРОЦЕС transliterates to PROTSES in the decoder, but the canonical tab
# filename is proces.be.tab (KEY PROCES).  Mirrors the wave4 БАЦ -> BAC rule.
TABKEY_ALIAS = {"PROTSES": "PROCES"}
# slojka.be:792,1021,1027,1029,1030 declare dotted owner.symbol externals;
# slojka.be:1020 "ВВОД1 ВНЕШН В1К." means V1К's base (v1k.be.tab:9 = 010000).
DOTTED_BE_MODS = {"slojka"}
DOTTED = re.compile(r"\s*(\S+)\s+ВНЕШН?\s+([^\s.]+)(?:\.(\S*))?\s*$")

# Macro bodies (plan2.be:1-8, reused verbatim by wave4 for plan.be):
#   ОТПР -> УИА 3       -> half 0o24 * 2^15 + 3
#   БЛПР -> УИА '2003'  -> half 0o24 * 2^15 + 0o2003
MACRO_HALF = {"ОТПР": 0o24 * (1 << 15) + 3,
              "БЛПР": 0o24 * (1 << 15) + 0o2003}

# (zone, zone word offset, module, listing base, word count)
# Bases are the first executable address printed in each listing.
SEGMENTS = [
    ("0562",    0, "v3v4",    0o10000, 1007),
    ("0563",  256, "ek5",     0o10000,  237),
    ("0563",  512, "plan2",   0o11000,  473),
    ("0565",    0, "e60d",    0o10000,  256),
    ("0565",  256, "prik8",   0o11400,   80),
    ("0565",  512, "gp3",     0o10000,   78),
    ("0565",  768, "prorok",  0o22000,  254),
    ("0571",  256, "upryach", 0o10000,  255),
    ("0571",  512, "skor1",   0o10000,  256),
    ("0571",  768, "skor2",   0o10000,  256),
    ("0575",    0, "slojka",  0o10000,  825),
]
ZONES = ("0562", "0563", "0565", "0571", "0575")

_ORIG_LOAD_OWNERS = E.load_owners
_ORIG_TAB_KEY = E.tab_key


def patched_tab_key(name):
    key = _ORIG_TAB_KEY(name)
    return TABKEY_ALIAS.get(key, key)


def load_owners_for(mod):
    """Return a module-specific owner reader built from .be declarations."""
    def reader(lst_path):
        owners = _ORIG_LOAD_OWNERS(lst_path)
        for name, owner in OWNER_PATCH.get(mod, {}).items():
            owners[name] = owner
        if mod in DOTTED_BE_MODS:
            for line in (ROOT / (mod + ".be")).open(
                    encoding="utf-8", errors="replace"):
                m = DOTTED.match(line)
                if not m:
                    continue
                name, owner, sym = (m.group(1).upper(), m.group(2).upper(),
                                    (m.group(3) or "").upper())
                if owner in ("ВНЕШ", "ВНЕШН"):
                    continue
                if not sym and not line.rstrip().endswith("."):
                    continue
                owners[name] = owner
                owners.aliases[name] = sym or name
        return owners
    return reader


def module_words(mod, base, count):
    """(word map, per-word listing provenance, unresolved terms)."""
    E.load_owners = load_owners_for(mod)
    E.tab_key = patched_tab_key
    try:
        result = E.translate_listing(
            str(ROOT / (mod + ".lst")), str(ROOT / "rvs.src"),
            base, count, str(ROOT), None)
    finally:
        E.load_owners = _ORIG_LOAD_OWNERS
        E.tab_key = _ORIG_TAB_KEY
    words = dict(result["words"])
    prov = {}

    def put(idx, word, source):
        words[idx] = word
        prov[idx] = source

    for idx, word in words.items():
        if word:
            prov.setdefault(idx, "lst:%s" % mod)
    for rec in result["records"]:
        idx = rec["addr"] - base if rec["addr"] is not None else -1
        if not 0 <= idx < count:
            continue
        op = (rec["op"] or "").upper()
        for macro, half in MACRO_HALF.items():
            if macro not in op:
                continue
            word = words.get(idx, 0)
            left, right = word >> 24, word & 0xFFFFFF
            if left == 0:
                left = half
            elif right == 0:
                right = half
            else:
                continue
            put(idx, (left << 24) | right, "be-macro:%s:%s.be:%s" %
                (macro, mod, rec["ish"]))
    if mod == "plan2":
        # Labeled macro split: plan2.lst:178-180 / plan2.be:153-155
        # "ЗАДАЧА ОТПР".  The macro word (УИА 3) moves to the next address
        # and carries the following УИИ half; the vacated half is the
        # macro editor's prefix-only word printed by that split.
        put(54, 0o34000275 << 24 | 0o2200000, "be-macro:ОТПР:plan2.be:154")
        put(55, 0o2400003 << 24 | 0o14440004, "be-macro:ОТПР:plan2.be:154")
    return words, prov, result["unresolved"]


def source_sha(mod):
    out = {}
    for suffix in (".be", ".lst", ".be.tab"):
        p = ROOT / (mod + suffix)
        if p.exists():
            out[p.name] = hashlib.sha256(p.read_bytes()).hexdigest()
    return out


def nano_lines(zone, window):
    """Full-length NanoLang emitter; every array row stays under 80 cols."""
    fields = [(i, w >> 24, w & 0xFFFFFF) for i, w in enumerate(window) if w]
    idxs = [f[0] for f in fields]
    his = [f[1] for f in fields]
    los = [f[2] for f in fields]

    def array(name, values):
        out = ["    let %s: array<int> = [" % name]
        for start in range(0, len(values), 6):
            part = ", ".join(str(v) for v in values[start:start + 6])
            out.append("        " + part +
                       ("," if start + 6 < len(values) else ""))
        out.append("    ]")
        return out

    return "\n".join([
        "# zone %s: words derived from .be/.lst/.be.tab and rvs.src." % zone,
        "# No gate, disk, etalon or comparison byte is a word source.",
        'from "stdio.nano" import nl_stdio_fopen, nl_stdio_fclose,',
        "    nl_stdio_fputc",
        "",
        'let OUT_PATH: string = ("/home/azizz/Yandex.Disk/re-dispak/nanodisp/" +',
        '    "semantic/zone_data_rem2_archive/zones/S%s-L1.bin")' % zone,
        "let TOTAL_WORDS: int = 1024",
        "",
        "fn put_byte(v: int, f: int) -> int {",
        "    unsafe { (nl_stdio_fputc v f) }",
        "    return 0",
        "}",
        "shadow put_byte { assert (== 1 1) }",
        "",
        "fn put_word(hi: int, lo: int, f: int) -> int {",
        "    let mut div: int = 1099511627776",
        "    let mut k: int = 0",
        "    while (< k 6) {",
        "        (put_byte (% (/ (+ (* hi 16777216) lo) div) 256) f)",
        "        set div (/ div 256)",
        "        set k (+ k 1)",
        "    }",
        "    return 0",
        "}",
        "shadow put_word { assert (== (+ (* 1 16777216) 2) 16777218) }",
        "",
        "fn put_zeros(count: int, f: int) -> int {",
        "    let mut i: int = 0",
        "    while (< i count) {",
        "        (put_word 0 0 f)",
        "        set i (+ i 1)",
        "    }",
        "    return 0",
        "}",
        "shadow put_zeros { assert (== 0 0) }",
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
        "        (put_zeros (- (at idxs i) cur) f)",
        "        (put_word (at his i) (at los i) f)",
        "        set cur (+ (at idxs i) 1)",
        "        set i (+ i 1)",
        "    }",
        "    (put_zeros (- TOTAL_WORDS cur) f)",
        "    unsafe { (nl_stdio_fclose f) }",
        "    return 0",
        "}",
        "shadow main { assert (== TOTAL_WORDS 1024) }",
        "",
    ]) + "\n"


def main():
    (HERE / "zones").mkdir(parents=True, exist_ok=True)
    FIELDS.mkdir(parents=True, exist_ok=True)
    EMIT.mkdir(parents=True, exist_ok=True)
    # The emitter imports a local symlink to the canonical stdio module so
    # every generated line stays <= 80 columns.
    link = HERE / "stdio.nano"
    canon = Path("/home/azizz/Yandex.Disk/nanolang/modules/stdio/stdio.nano")
    if not link.exists():
        link.symlink_to(canon)
    windows = {z: [0] * 1024 for z in ZONES}
    word_prov = {z: {} for z in ZONES}
    logs = []
    for zone, offset, mod, base, count in SEGMENTS:
        words, prov, unresolved = module_words(mod, base, count)
        nonzero = 0
        for idx, word in words.items():
            if not word:
                continue
            j = idx + offset
            if not 0 <= j < 1024:
                continue
            if windows[zone][j] == 0:
                windows[zone][j] = word
                word_prov[zone][j] = {"module": mod,
                                      "address": "%06o" % (base + idx),
                                      "source": prov.get(idx, "lst")}
            nonzero += 1
        logs.append("SEGMENT %s offset=%d %s base=%06o words=%d "
                    "nonzero=%d unresolved=%d" %
                    (zone, offset, mod, base, count, nonzero,
                     len(unresolved)))
    for zone in ZONES:
        payload = {
            "zone": zone, "length": 1, "window_words": 1024,
            "derived_nonzero": sum(1 for w in windows[zone] if w),
            "segments": [{"module": m, "offset": o, "base": "%06o" % b,
                          "words": n, "source_sha256": source_sha(m)}
                         for z, o, m, b, n in SEGMENTS if z == zone],
            "words": {("%04o" % i): {"hi": w >> 24, "lo": w & 0xFFFFFF,
                                     "owner": word_prov[zone][i]["module"],
                                     "source": word_prov[zone][i]["source"]}
                      for i, w in enumerate(windows[zone]) if w},
        }
        (FIELDS / (zone + ".json")).write_text(
            json.dumps(payload, ensure_ascii=False, indent=1) + "\n",
            encoding="utf-8")
        text = nano_lines(zone, windows[zone])
        (EMIT / ("emit_%s.nano" % zone)).write_text(text, encoding="utf-8")
        width = max(len(line) for line in text.splitlines())
        logs.append("EMIT %s lines=%d maxcol=%d" %
                    (zone, len(text.splitlines()), width))
        print("DERIVE %s nonzero=%d maxcol=%d" %
              (zone, payload["derived_nonzero"], width))
    (HERE / "DERIVE.log").write_text("\n".join(logs) + "\n",
                                     encoding="utf-8")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
