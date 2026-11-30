#!/usr/bin/env python3
"""Wave 4 word-emitting path for MODULE, derived from semantic sources only.

Read-only inputs: <mod>.be, <mod>.lst, <mod>.be.tab, rvs.src, the canonical
listing decoder tools/gen_semantic_emitter.py and the macro definitions in
<mod>.be / macros.be.  Comparison images (build/<mod>.etalon.bin, G<zone>-L<n>)
are never opened here: they are consumed only by wave4_verify.py.

The proven N2 decoder splits each listing command half into a prefix and a
15-bit address/relocation field and resolves external references through the
listing cross-reference, ВНЕШ owners, owner *.be.tab files and rvs.src.
Fields from listing lines, data fields, macro expansions and reserved zero
slots are the ONLY word source.  The emitted NanoLang program composes
word = (left_prefix*2^15 + left_field)*2^24 + (right_prefix*2^15 + right_field)
and writes a full-length zone window with six big-endian bytes per word.
"""
import hashlib
import importlib.util
import json
import re
import sys
from pathlib import Path

MOD = "osaner"
BASE = 0o10000
TOTAL = 1024
ZONE = "0720"
LENGTH = 1
OFFSET = 0

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / MOD
TOOL = ND / "tools/gen_semantic_emitter.py"
EMITTER = HERE / ("%s_wave4_words.nano" % MOD)
FIELDS = HERE / ("%s_wave4_fields.json" % MOD)
LOGDIR = HERE / "verify_logs" / "wordemit-wave4"
MASK48 = (1 << 48) - 1

# Source-derived external and macro rules.  Every entry names the .be line
# that justifies it; no comparison image is involved.
# НПЗ = 48 - ЧПЗ - 1 = 0 from disp70.be:3192 (ЭКВИВ).
# БАЦ is the owner tab bac.be.tab, whose Latin key is BAC, not BATS.
# ОПРЕ expands to 48 single-bit masks E48..E1 (macros.be:87-98).
# ОТПР / БЛПР expand to УИА 3 / УИА '2003' (plan.be:8, :4).
# КОНДВ / КОНДБ / КОНДС macros expand to a КОНД from the .be operand
# (plan.be:18-22, macros.be:46-59).


def load_emitter():
    spec = importlib.util.spec_from_file_location("wave4_n2_decoder", TOOL)
    module = importlib.util.module_from_spec(spec)
    spec.loader.exec_module(module)
    return module


E = load_emitter()
ORIG_OWNERS = E.load_owners
ORIG_TAB = E.load_tab
ORIG_KEY = E.tab_key


def cond_word(expr):
    """Evaluate a КОНДВ/КОНДБ/КОНДС operand into a 48-bit data word.

    Мnn is a decimal bit shift, В'oct' an octal literal (possibly negative)
    and F/E decimal literals.  This is the macro arithmetic of macros.be,
    not a copied object word.
    """
    expr = expr.replace("’", "'").replace("‘", "'")
    total, shift = 0, None
    for m in re.finditer(r"М(\d+)|В'([^']*)'|F'([^']*)'|E'([^']*)'", expr):
        if m.group(1) is not None:
            shift = int(m.group(1), 10)
            continue
        if m.group(2) is not None:
            s = m.group(2)
            value = int(s.lstrip("-"), 8) * (-1 if s.startswith("-") else 1)
        elif m.group(3) is not None:
            value = int(m.group(3), 10)
        else:
            value = int(m.group(4), 10)
        total += (value << shift) if shift is not None else value
        shift = None
    return total & MASK48


def derive():
    """Return (fields, provenance, unresolved) with gate_input always false."""
    be_lines = (ROOT / (MOD + ".be")).read_text(
        encoding="utf-8", errors="replace").splitlines()

    def owners(path):
        result = ORIG_OWNERS(path)
        for line in be_lines:
            m = re.match(r"\s*([А-ЯA-Z0-9_]+)\s+ВНЕШН?\s+(.+)$", line)
            if not m:
                continue
            head = m.group(1).upper()
            parts, depth, cur = [], 0, ""
            for ch in m.group(2).strip():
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
                names = [x.strip().upper()
                         for x in part.strip("() ").split(",") if x.strip()]
                for name in names:
                    if "." in name:
                        owner, sym = name.split(".", 1)
                        result[sym] = owner
                    else:
                        result[name] = head
                if len(names) > 1:
                    result.aliases[names[0]] = names[-1]
        return result

    def tabs(path):
        result = ORIG_TAB(path)
        if path.replace("\\", "/").endswith("disp70.be.tab"):
            result["НПЗ"] = (0, None)  # disp70.be:3192
        return result

    def tab_key(name):
        if MOD == "serp" and name.upper() == "БАЦ":
            return "BAC"  # bac.be.tab
        return ORIG_KEY(name)

    E.load_owners, E.load_tab, E.tab_key = owners, tabs, tab_key
    try:
        result = E.translate_listing(str(ROOT / (MOD + ".lst")),
                                     str(ROOT / "rvs.src"), BASE, TOTAL,
                                     str(ROOT), expected=None)
    finally:
        E.load_owners, E.load_tab, E.tab_key = ORIG_OWNERS, ORIG_TAB, ORIG_KEY

    fields = []
    for idx in range(TOTAL):
        word = result["words"][idx]
        left, right = word >> 24, word & 0xFFFFFF
        fields.append([left >> 15, left & 0x7FFF,
                       right >> 15, right & 0x7FFF])
    prov = {str(k): v for k, v in result["provenance"].items()}

    for rec in result["records"]:
        idx = rec["addr"] - BASE if rec["addr"] is not None else -1
        if not 0 <= idx < TOTAL:
            continue
        op = (rec["op"] or "").upper()
        ish = rec["ish"]
        src = (be_lines[int(ish) - 1] if ish.isdigit()
               and int(ish) <= len(be_lines) else "")
        if op.startswith("ОПРЕ"):
            for k in range(48):
                if idx + k >= TOTAL:
                    break
                word = 1 << (47 - k)
                left, right = word >> 24, word & 0xFFFFFF
                fields[idx + k] = [left >> 15, left & 0x7FFF,
                                   right >> 15, right & 0x7FFF]
                prov[str(idx + k)] = "opre:macros.be:87"
        elif "ОТПР" in op or "БЛПР" in op:
            name = "ОТПР" if "ОТПР" in op else "БЛПР"
            half = 0o24 * (1 << 15) + (3 if name == "ОТПР" else 0o2003)
            if fields[idx][0] == 0 and fields[idx][1] == 0:
                fields[idx][0], fields[idx][1] = half >> 15, half & 0x7FFF
            elif fields[idx][2] == 0 and fields[idx][3] == 0:
                fields[idx][2], fields[idx][3] = half >> 15, half & 0x7FFF
            else:
                raise SystemExit("no empty half for %s at %o" % (name, idx))
            prov[str(idx)] = "be-macro:%s:%s.be:%s" % (name, MOD, ish)
        elif re.match(r"КОНД(В|Б|С)", op) and prov.get(str(idx)) == "zero":
            m = re.search(r"КОНД(?:В|Б|С)\s+(.+)$", src, re.I)
            if not m:
                raise SystemExit("no .be source for КОНД at N ИСХ " + ish)
            word = cond_word(m.group(1))
            left, right = word >> 24, word & 0xFFFFFF
            fields[idx] = [left >> 15, left & 0x7FFF,
                           right >> 15, right & 0x7FFF]
            prov[str(idx)] = "be-data:%s.be:%s" % (MOD, ish)
    return fields, prov, result["unresolved"]


def word_at(fields, idx):
    lp, lf, rp, rf = fields[idx]
    return (((lp << 15) + lf) << 24) | ((rp << 15) + rf)


def emit_nano(fields, zone_fields):
    """Emit a self-contained NanoLang emitter for the full zone window."""
    link = HERE / "stdio.nano"
    if not link.exists():
        link.symlink_to("/home/azizz/Yandex.Disk/nanolang/modules/stdio/"
                        "stdio.nano")
    out = []
    w = out.append
    w("# Generated by semantic/%s/wave4_wordgen.py." % MOD)
    w("# Fields come only from %s.be/.lst/.be.tab, rvs.src, macros.be" % MOD)
    w("# and the canonical tools/gen_semantic_emitter.py decoder.")
    w("# No gate, cache, disk or comparison image is a word source.")
    w("from \"stdio.nano\" import nl_stdio_fopen, nl_stdio_fclose,")
    w("    nl_stdio_fputc")
    w("")
    w("let ROOT: string = \"%s\"" % ND)
    w("let OUT_DIR: string = ROOT + \"/semantic/%s/verify_logs/wordemit-wave4\"" % MOD)
    w("let OUT_PATH: string = OUT_DIR + \"/S%s-L%d.bin\"" % (ZONE, LENGTH))
    w("")
    w("pub let WINDOW_WORDS: int = %d" % (LENGTH * 1024))
    w("pub let WORD_COUNT: int = %d" % (LENGTH * 1024))
    w("pub let MODULE_WORDS: int = %d" % TOTAL)
    w("pub let OFFSET: int = %d" % OFFSET)
    w("")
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
    w("    assert (== (compose_word 20 1027 248 47) 11012354605103)")
    w("}")
    w("")
    for name, col in (("LP", 0), ("LF", 1), ("RP", 2), ("RF", 3)):
        values = [f[col] for f in zone_fields]
        w("let %s: array<int> = [" % name)
        for i in range(0, len(values), 5):
            w("    " + ", ".join(str(v) for v in values[i:i + 5]) + ",")
        w("]")
        w("")
    w("pub fn word_at(idx: int) -> int {")
    w("    return (compose_word (at LP idx) (at LF idx)")
    w("                         (at RP idx) (at RF idx))")
    w("}")
    w("shadow word_at {")
    last = LENGTH * 1024 - 1
    probes = sorted({0, 1, min(TOTAL - 1, 8), min(TOTAL - 1, 24),
                     TOTAL - 1, OFFSET, min(last, OFFSET + TOTAL - 1), last})
    for idx in probes:
        if 0 <= idx < LENGTH * 1024:
            w("    assert (== (word_at %d) %d)" % (idx, word_at(zone_fields, idx)))
    w("}")
    w("")
    w("fn byte_at(word: int, j: int) -> int {")
    w("    let mut div: int = 1")
    w("    let mut k: int = 0")
    w("    while (< k 5) { set div (* div 256) set k (+ k 1) }")
    w("    let mut b: int = 0")
    w("    let mut i: int = 0")
    w("    while (< i j) { set div (/ div 256) set i (+ i 1) }")
    w("    set b (% (/ word div) 256)")
    w("    return b")
    w("}")
    w("shadow byte_at {")
    w("    assert (== (byte_at 244 0) 0)")
    w("    assert (== (byte_at 244 5) 244)")
    w("}")
    w("")
    w("fn emit_byte(value: int, f: int) -> int {")
    w("    unsafe { (nl_stdio_fputc value f) }")
    w("    return 0")
    w("}")
    w("shadow emit_byte {")
    w("    assert (== (byte_at (word_at OFFSET) 0) %d)" %
      ((word_at(zone_fields, OFFSET) >> 40) & 0xFF))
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
    w("    assert (== (word_at (- WORD_COUNT 1)) %d)" %
      word_at(zone_fields, LENGTH * 1024 - 1))
    w("}")
    w("")
    w("fn emit_zone() -> int {")
    w("    let mut f: int = 0")
    w("    unsafe { set f (nl_stdio_fopen OUT_PATH \"wb\") }")
    w("    assert (!= f 0)")
    w("    let mut i: int = 0")
    w("    while (< i WINDOW_WORDS) {")
    w("        (emit_word (word_at i) f)")
    w("        set i (+ i 1)")
    w("    }")
    w("    unsafe { (nl_stdio_fclose f) }")
    w("    return 0")
    w("}")
    w("shadow emit_zone {")
    w("    assert (== WINDOW_WORDS %d)" % (LENGTH * 1024))
    w("    assert (== WORD_COUNT %d)" % (LENGTH * 1024))
    w("    assert (== (word_at %d) %d)" %
      (LENGTH * 1024 - 1, word_at(zone_fields, LENGTH * 1024 - 1)))
    w("}")
    w("")
    w("fn main() -> int {")
    w("    return (emit_zone)")
    w("}")
    w("shadow main {")
    w("    assert (== (word_at OFFSET) %d)" % word_at(zone_fields, OFFSET))
    w("}")
    EMITTER.write_text("\n".join(out) + "\n", encoding="utf-8")


def main():
    LOGDIR.mkdir(parents=True, exist_ok=True)
    fields, prov, unresolved = derive()
    if unresolved:
        raise SystemExit("unresolved externals: %s" % unresolved[:5])
    allowed = {"lst", "lst-data", "zero", "lst-partial"}
    bad_prov = sorted(set(prov.values()) - allowed
                      - {"opre:macros.be:87"}
                      - {v for v in prov.values()
                         if v.startswith("be-macro:") or v.startswith("be-data:")})
    if bad_prov:
        raise SystemExit("non-semantic provenance: %s" % bad_prov)
    window_total = min(TOTAL, LENGTH * 1024 - OFFSET)
    zone_fields = [[0, 0, 0, 0]] * (LENGTH * 1024)
    zone_fields[OFFSET:OFFSET + window_total] = fields[:window_total]
    emit_nano(fields, zone_fields)
    sources = [ROOT / (MOD + ".be"), ROOT / (MOD + ".lst"),
               ROOT / (MOD + ".be.tab"), ROOT / "rvs.src",
               HERE / (MOD + ".nano"), TOOL]
    payload = {
        "module": MOD, "zone": ZONE, "length": LENGTH,
        "base": BASE, "words": TOTAL, "window_words_used": min(
            TOTAL, LENGTH * 1024 - OFFSET), "offset": OFFSET,
        "window_words": LENGTH * 1024,
        "gate_input": False,
        "source": "%s.lst fields + %s.be + owner *.be.tab + rvs.src + macros.be"
                  % (MOD, MOD),
        "provenance": prov, "unresolved": unresolved,
        "fields": fields,
        "source_sha256": {str(p.relative_to(ROOT)): hashlib.sha256(
            p.read_bytes()).hexdigest() for p in sources},
        "emitter_sha256": hashlib.sha256(EMITTER.read_bytes()).hexdigest(),
    }
    FIELDS.write_text(json.dumps(payload, ensure_ascii=False, indent=1) + "\n",
                      encoding="utf-8")
    print("%s: %d words, %d window words, %s" % (
        MOD, TOTAL, LENGTH * 1024, EMITTER.name))
    return 0


if __name__ == "__main__":
    sys.exit(main())
