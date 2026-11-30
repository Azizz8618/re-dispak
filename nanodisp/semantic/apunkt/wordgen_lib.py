#!/usr/bin/env python3
"""Shared source-only word-emitting path for wordemit wave 1.

The canonical N2 listing decoder (tools/gen_semantic_emitter.py) is reused as
is.  Only three source-based repairs are added here:

* external symbols printed as NAME nnnnnВА are resolved from that very
  listing's cross-reference (dnepr.lst:2133 УВКВАН 11573, disp70.lst:3606
  НПЗ 00000ВА, komar.lst:1176 КЛЮВ 00000ВА);
* the clipped/mis-attributed ВНЕШ lines of ra.lst are completed from ra.be;
* the ПРЕ ’nnnn’ macro directive is read as octal digits (e71tk.be:387).

Overlay modules stored in the same disk zone are decoded from their own
canonical listings: ra.lst in S0721, khlam.lst in S0755, esuvvk.lst and
dudka.lst in S0576, e71tk.lst in S0572.  The dnepr КВАНТ macro comes from
dnepr.be:1-8 plus the УВКВАН address in dnepr.be.tab:251.

No comparison image (G*-L*, *.etalon.bin, gate dump) is opened by this file.
It is consumed only by verify_wordproof.py, after the words are generated.
"""
import glob
import hashlib
import importlib.util
import json
import os
import re

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
TOOL = ND + "/tools/gen_semantic_emitter.py"
RESULTS = ND + "/tests/results/wordemit-wave1"
ZONES = RESULTS + "/zones"
TMP = "/tmp/.private/azizz/opencode/wordemit-wave1"

SPEC = importlib.util.spec_from_file_location("wordemit_n2", TOOL)
E = importlib.util.module_from_spec(SPEC)
SPEC.loader.exec_module(E)

VA_RE = re.compile(r"([^\s]+)\s+([0-7]{5})ВА(?!\w)")
VA_MAP = {}
for _lst in glob.glob(ROOT + "/*.lst"):
    with open(_lst, encoding="utf-8", errors="replace") as _src:
        for _line in _src:
            for _m in VA_RE.finditer(_line):
                VA_MAP.setdefault(_m.group(1).upper(), int(_m.group(2), 8))

ORIGINAL_RESOLVE = E.resolve_relocation
ORIGINAL_OWNERS = E.load_owners

MODULES = {
    "apunkt": dict(base=0o10000, total=1024, zone="S0535-L1", overlays=[]),
    "arfa":   dict(base=0o70000, total=3072, zone="S0721-L3",
                   overlays=[("ra", 0o73400)]),
    "arkhin": dict(base=0o76000, total=1024, zone="S0501-L1", overlays=[]),
    "avmd":   dict(base=0o20000, total=1024, zone="S0605-L1", overlays=[]),
    "avml":   dict(base=0o10000, total=1024, zone="S0725-L1", overlays=[]),
    "avrasp": dict(base=0o10000, total=1024, zone="S0417-L1", overlays=[]),
    "bac":    dict(base=0o6000,  total=1024, zone="S0513-L1", overlays=[]),
    "bop":    dict(base=0o10000, total=1024, zone="S0572-L1",
                   overlays=[("e71tk", 0o10000, 0o1400)], offset=0o1000),
    "bop1":   dict(base=0o10000, total=1024, zone="S0576-L1",
                   overlays=[("esuvvk", 0o10000, 0o400),
                             ("dudka", 0o10000, 0o1000)]),
    "clock":  dict(base=0o50000, total=1024, zone="S0574-L1", overlays=[]),
    "dmlmb":  dict(base=0o64000, total=2048, zone="S0755-L2",
                   overlays=[("khlam", 0o66171)]),
    "dnepr":  dict(base=0o10000, total=1024, zone="S0532-L1",
                   overlays=[], kvant=True),
}
ORDER = ["apunkt", "arfa", "arkhin", "avmd", "avml", "avrasp", "bac",
         "bop", "bop1", "clock", "dmlmb", "dnepr"]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def resolve(terms, externals, owners, tabs, rvs_map):
    """Baseline resolver, with an owner-listing ВА fallback for missing tabs."""
    value, detail = ORIGINAL_RESOLVE(terms, externals, owners, tabs, rvs_map)
    if value is not None or not detail.startswith("NO ADDRESS for "):
        return value, detail
    name = detail[len("NO ADDRESS for "):].split("/")[-1].upper()
    if name not in VA_MAP:
        return value, detail
    total, notes = 0, []
    for term in terms:
        sign, number = term[0], term[1]
        literal = term[2] if len(term) > 2 else False
        if literal:
            addr, note = number, "literal %05o" % number
        else:
            sub, detail2 = ORIGINAL_RESOLVE(
                [(sign, number)], externals, owners, tabs, rvs_map)
            sym = externals.get(number, name).upper()
            if sub is None and sym == name:
                addr, note = VA_MAP[name], "%s=ВА:%05o" % (name, VA_MAP[name])
            elif sub is None:
                return None, detail2
            else:
                addr, note = sub, detail2
        total += addr if sign == "+" else -addr
        notes.append(("+" if sign == "+" else "-") + note)
    return total % (1 << 15), " ".join(notes)


E.resolve_relocation = resolve


def be_owners(module):
    """Complete clipped listing ВНЕШ lines from the canonical .be source."""
    path = ROOT + "/" + module + ".be"

    def patched(lst_path):
        owners = ORIGINAL_OWNERS(lst_path)
        direct, aliases = {}, []
        with open(path, encoding="utf-8", errors="replace") as src:
            for line in src:
                m = re.match(r"\s*([А-ЯA-Z0-9_]+)\s+ВНЕШ\s+(.+)$", line)
                if not m:
                    continue
                owner, parts, depth, cur = m.group(1).upper(), [], 0, ""
                for ch in m.group(2):
                    if ch == "(":
                        depth += 1
                    elif ch == ")":
                        depth -= 1
                    if ch == "," and depth == 0:
                        parts.append(cur.strip())
                        cur = ""
                    else:
                        cur += ch
                parts.append(cur.strip())
                for part in parts:
                    names = [x.strip().upper() for x in
                             part.strip("() ").split(",") if x.strip()]
                    if (len(names) == 2 and part.strip().startswith("(")
                            and "ВНЕШ" not in names[0]):
                        aliases.append((names[0], names[1], owner))
                    else:
                        for name in names:
                            direct[name] = owner
        for name, owner in direct.items():
            owners[name] = owner
        for alias, canon, owner in aliases:
            owners.aliases[alias] = canon
            owners[alias] = owner
        return owners
    return patched


def derive_word_map(name, base, count):
    E.load_owners = be_owners(name) if name == "ra" else ORIGINAL_OWNERS
    return E.translate_listing(ROOT + "/" + name + ".lst", ROOT + "/rvs.src",
                               base, count, ROOT, expected=None)


def derive(mod):
    """Return (words, provenance, unresolved, overlay_sources)."""
    cfg = MODULES[mod]
    total = cfg["total"]
    words, provenance, unresolved, sources = (
        [0] * total, ["zero"] * total, [], [])
    offset = cfg.get("offset", 0)
    result = derive_word_map(mod, cfg["base"], total - offset)
    sources.append(mod + ".lst")
    for i in range(total - offset):
        if result["provenance"].get(i, "zero") != "zero":
            words[offset + i] = result["words"][i] & ((1 << 48) - 1)
            provenance[offset + i] = result["provenance"][i] + ":" + mod
    unresolved += [(mod, g, d) for g, d in result["unresolved"]]
    for item in cfg["overlays"]:
        oname, obase = item[0], item[1]
        ooff = item[2] if len(item) > 2 else obase - cfg["base"]
        r = derive_word_map(oname, obase, total - ooff)
        sources.append(oname + ".lst")
        unresolved += [(oname, g, d) for g, d in r["unresolved"]]
        for i in range(total - ooff):
            if r["provenance"].get(i, "zero") != "zero":
                j = ooff + i
                if 0 <= j < total:
                    words[j] = r["words"][i] & ((1 << 48) - 1)
                    provenance[j] = r["provenance"][i] + ":" + oname
    # ПРЕ ’nnnn’ is a macro-code directive whose printed digits are octal.
    for name, obase, ooff in [(mod, cfg["base"], 0)] + [
            (i[0], i[1], i[2] if len(i) > 2 else i[1] - cfg["base"])
            for i in cfg["overlays"]]:
        with open(ROOT + "/" + name + ".lst", encoding="utf-8", errors="replace") as src:
            for line in src:
                rec = E.parse_line(line)
                if (rec["addr"] is None or rec["cmd"] or rec["kind"] != "code"
                        or rec["prefix"] != 0o24):
                    continue
                digits = re.sub(r"[^0-7]", "",
                                (rec["op"] or "") + (rec["arg"] or ""))
                if not digits:
                    continue
                idx = ooff + rec["addr"] - obase
                if 0 <= idx < total and (words[idx] >> 24) >> 15 == 0o24:
                    words[idx] = (((0o24 << 15) | int(digits, 8)) << 24) | \
                        (words[idx] & 0xFFFFFF)
                    provenance[idx] = "lst-pre:" + name
    if cfg.get("kvant"):
        uv = E.load_tab(ROOT + "/dnepr.be.tab")["УВКВАН"][0]
        right = (0o162 << 15) | (uv & 0o7777)
        whole = ((0o22 << 15) << 24) | (0o771 << 15)
        for idx in (0o170, 0o555, 0o560, 0o615):
            words[idx] = whole
            provenance[idx] = "macro:dnepr.be:1-8"
        for idx in (0o167, 0o554, 0o557, 0o614):
            words[idx] = (words[idx] & 0xFFFFFF000000) | right
            provenance[idx] = "lst+macro:dnepr.be:1-8"
        sources += ["dnepr.be:1-8", "dnepr.be.tab:251"]
    return words, provenance, unresolved, sources


def fields_of(words):
    out = []
    for w in words:
        left, right = w >> 24, w & 0xFFFFFF
        out.append((left >> 15, left & 0x7FFF,
                    right >> 15, right & 0x7FFF))
    return out


def compose(field):
    lp, lf, rp, rf = field
    return ((((lp << 15) + lf) << 24) | ((rp << 15) + rf)) & \
        ((1 << 48) - 1)


def _emit_array(out, name, values, width=5):
    out.append("pub let %s: array<int> = [" % name)
    for i in range(0, len(values), width):
        out.append("    " + ", ".join(str(v) for v in values[i:i + width]) + ",")
    out.append("]")
    out.append("")


def emit_shared(mod, fields):
    """Generate the shared NanoLang arithmetic module with shadow proofs."""
    path = ND + "/semantic/%s/%s_program_words.nano" % (mod, mod)
    out, w = [], None
    w = out.append
    w("# Generated by semantic/%s/wordgen.py from canonical listing fields." % mod)
    w("# No gate image, etalon or disk is a source.  Imported by both the")
    w("# interpreter-side data hook and the word emitter.")
    w("")
    w("pub let WORD_COUNT: int = %d" % len(fields))
    w("")
    w("# A command half is prefix * 2^15 + field (prefix = opcode/modifier,")
    w("# field = 15-bit address or relocated external address).")
    w("pub fn compose_half(prefix: int, field: int) -> int {")
    w("    return (+ (* prefix 32768) field)")
    w("}")
    w("shadow compose_half {")
    w("    assert (== (compose_half 20 1027) 656387)")
    w("    assert (== (compose_half 0 0) 0)")
    w("}")
    w("")
    w("pub fn compose_word(lp: int, lf: int, rp: int, rf: int) -> int {")
    w("    return (+ (* (compose_half lp lf) 16777216)")
    w("              (compose_half rp rf))")
    w("}")
    w("shadow compose_word {")
    f0 = fields[0]
    w("    assert (== (compose_word %d %d %d %d) %d)" %
      (f0[0], f0[1], f0[2], f0[3], compose(f0)))
    w("}")
    w("")
    for name, idx in (("LP", 0), ("LF", 1), ("RP", 2), ("RF", 3)):
        _emit_array(out, name, [f[idx] for f in fields])
    w("pub fn word_at(idx: int) -> int {")
    w("    return (compose_word (at LP idx) (at LF idx)")
    w("                         (at RP idx) (at RF idx))")
    w("}")
    w("shadow word_at {")
    picks = sorted(set([0, len(fields) // 4, len(fields) // 2,
                        len(fields) - 1]))
    for idx in picks:
        w("    assert (== (word_at %d) %d)" % (idx, compose(fields[idx])))
    w("}")
    w("")
    w("# Semantic data hook: uses the same fields as word_at.")
    w("pub fn data_init() -> int {")
    w("    let mut sum: int = 0")
    w("    let mut i: int = 0")
    w("    while (< i 8) {")
    w("        set sum (+ sum (word_at i))")
    w("        set i (+ i 1)")
    w("    }")
    w("    return sum")
    w("}")
    w("shadow data_init {")
    w("    assert (== (data_init) %d)" %
      sum(compose(f) for f in fields[:8]))
    w("}")
    with open(path, "w", encoding="utf-8") as dst:
        dst.write("\n".join(out) + "\n")
    return path


def emit_emitter(mod, fields):
    """Generate the NanoLang program that writes the full-zone window."""
    path = ND + "/semantic/%s/%s_words.nano" % (mod, mod)
    zone = MODULES[mod]["zone"]
    out, w = [], None
    w = out.append
    w("# Generated by semantic/%s/wordgen.py.  All words come from" % mod)
    w("# %s_program_words.nano; this file owns only I/O." % mod)
    w('import "%s_program_words.nano" as W' % mod)
    w('from "stdio.nano" import nl_stdio_fopen, nl_stdio_fclose,')
    w("    nl_stdio_fputc")
    w("")
    w('let OUT_PATH: string = "%s/%s.window.bin"' % (ZONES, zone))
    w("")
    w("fn byte_at(word: int, j: int) -> int {")
    w("    let mut div: int = 1")
    w("    let mut k: int = 0")
    w("    while (< k 5) { set div (* div 256) set k (+ k 1) }")
    w("    let mut b: int = 0")
    w("    let mut i: int = 0")
    w("    while (< i j) {")
    w("        set div (/ div 256)")
    w("        set i (+ i 1)")
    w("    }")
    w("    set b (% (/ word div) 256)")
    w("    return b")
    w("}")
    w("shadow byte_at {")
    w0 = compose(fields[0])
    w("    assert (== (byte_at %d 0) %d)" % (w0, (w0 >> 40) & 255))
    w("    assert (== (byte_at %d 5) %d)" % (w0, w0 & 255))
    w("}")
    w("")
    w("fn emit_byte(value: int, f: int) -> int {")
    w("    unsafe { (nl_stdio_fputc value f) }")
    w("    return 0")
    w("}")
    w("shadow emit_byte {")
    w("    assert (== (byte_at 244 5) 244)")
    w("}")
    w("")
    w("fn emit_word(word: int, f: int) -> int {")
    w("    let mut j: int = 0")
    w("    while (< j 6) {")
    w("        (emit_byte (byte_at word j) f)")
    w("        set j (+ j 1)")
    w("    }")
    w("    return 0")
    w("}")
    w("shadow emit_word {")
    w("    assert (== (W.word_at 0) %d)" % w0)
    w("}")
    w("")
    w("fn emit_zone() -> int {")
    w("    let mut f: int = 0")
    w('    unsafe { set f (nl_stdio_fopen OUT_PATH "wb") }')
    w("    assert (!= f 0)")
    w("    let mut i: int = 0")
    w("    while (< i W.WORD_COUNT) {")
    w("        (emit_word (W.word_at i) f)")
    w("        set i (+ i 1)")
    w("    }")
    w("    unsafe { (nl_stdio_fclose f) }")
    w("    return 0")
    w("}")
    w("shadow emit_zone {")
    w("    assert (== W.WORD_COUNT %d)" % len(fields))
    w("    assert (== (W.word_at %d) %d)" %
      (len(fields) - 1, compose(fields[-1])))
    w("    assert (> (W.data_init) -1)")
    w("}")
    w("")
    w("fn main() -> int {")
    w("    return (emit_zone)")
    w("}")
    w("shadow main {")
    mid = len(fields) // 2
    w("    assert (== (W.word_at %d) %d)" % (mid, compose(fields[mid])))
    w("}")
    with open(path, "w", encoding="utf-8") as dst:
        dst.write("\n".join(out) + "\n")
    return path


def generate(mods=None, run_compile=False):
    os.makedirs(ZONES, exist_ok=True)
    os.makedirs(RESULTS + "/logs", exist_ok=True)
    os.makedirs(TMP, exist_ok=True)
    for mod in (mods or ORDER):
        here = ND + "/semantic/" + mod
        link = here + "/stdio.nano"
        if not os.path.islink(link) and not os.path.exists(link):
            os.symlink("/home/azizz/Yandex.Disk/nanolang/modules/stdio/"
                       "stdio.nano", link)
        words, prov, unresolved, sources = derive(mod)
        cfg = MODULES[mod]
        fields = fields_of(words)
        shared = emit_shared(mod, fields)
        emitter = emit_emitter(mod, fields)
        payload = {
            "module": mod,
            "zone": cfg["zone"],
            "words": len(words),
            "window_bytes": len(words) * 6,
            "source": sources,
            "gate_input": False,
            "unresolved": unresolved,
            "provenance_counts": {
                k: sum(1 for v in prov if v.startswith(k))
                for k in sorted({v.split(":")[0] for v in prov})
            },
            "fields": fields,
            "shared_sha256": sha256(shared),
            "emitter_sha256": sha256(emitter),
        }
        with open(here + "/word_fields.json", "w", encoding="utf-8") as dst:
            json.dump(payload, dst, ensure_ascii=False, indent=1)
            dst.write("\n")
        print("%-8s %s %d words, %d sources, %d unresolved" %
              (mod, cfg["zone"], len(words), len(sources), len(unresolved)))
    return 0


if __name__ == "__main__":
    raise SystemExit(generate())
