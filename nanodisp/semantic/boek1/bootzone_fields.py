#!/usr/bin/env python3
"""Neutral field extraction for the bootzone word proof.

Reads only <mod>.be, <mod>.lst, *.be.tab and rvs.src.  It never reads an
etalon, G*-L* cache, .from_nano.bin or a disk image, and it never writes an
object word.  Its TSV output carries listing fields (opcode/modifier, printed
address, relocation terms and repetition count) for the NanoLang program
semantic/boek1/bootzone_word_logic.nano, which performs the arithmetic that
turns those fields into 48-bit words.

Three rules are corrected here relative to the old shared N2 emitter:

  R1  A hyphen half whose printed four-digit field names an external with no
      address in its owner's .be.tab contributes zero, not the printed index.
      Evidence: boek1.lst:2783 (N ГЕН 2731), boek1.be:2627,
      cirkul.lst:63 (N ГЕН 0073), cirkul.be:47.
  R2  A name introduced as a (alias,canonical) pair belongs to the owner that
      declared the pair; a later plain ВНЕШ line must not steal it.
      Evidence: perekh.be:1818 (ХЛАМ / БОЭВХД) versus perekh.be:1827
      (КАНАЛ / ВХД); the gate uses ХЛАМ.be.tab:5 = 067765.
  R3  КОНД (n) repeats its assembled word n times.
      Evidence: tupr.be:66, tupr.lst:85 (N ГЕН 0136), word 024037.
"""

import argparse
import glob
import os
import re
import sys

sys.path.insert(0, "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tools")
from gen_semantic_emitter import (parse_line, per_terms, load_crossref,
                                  load_tab, TRANSLIT)

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
HALF_BITS = 15
HALF_MASK = (1 << HALF_BITS) - 1

MODULES = {
    "boek1": ("15000", 1414),
    "perekh": ("02000", 972),
    "cirkul": ("20000", 233),
    "prik4": ("20000", 234),
    "konfus": ("70000", 957),
    "svyaz7": ("40000", 799),
    "tupr": ("24000", 149),
}

EXTERN_LINE = re.compile(r"(\S+)\s+ВНЕШ\s+(.+?)\s*$")
REPEAT = re.compile(r"\(\s*([2-7])\s*\)")


def tab_key(owner):
    return owner.upper().translate(TRANSLIT)


class Owners(dict):
    """name -> owner, with alias pairs protected from later VНЕШ lines."""

    def __init__(self):
        super().__init__()
        self.aliases = {}
        self.locked = set()

    def canonical(self, name):
        return self.aliases.get(name.upper(), name.upper())


def load_owners(lst_path, mod):
    """R2: alias declarations win over later plain declarations."""
    owners = Owners()
    for path in (ROOT + "/" + mod + ".be", lst_path):
        with open(path, encoding="utf-8", errors="replace") as src:
            for line in src:
                if line.lstrip().startswith("*"):
                    continue
                m = EXTERN_LINE.search(line.rstrip("\n"))
                if not m:
                    continue
                owner = m.group(1).upper().lstrip("*")
                rest = m.group(2)
                for grp in re.findall(r"\(([^)]*)\)", rest):
                    names = [x.strip().upper()
                             for x in grp.split(",") if x.strip()]
                    if len(names) == 2:
                        owners.aliases[names[0]] = names[1]
                        owners[names[0]] = owner
                        owners.locked.add(names[0])
                for name in re.split(r"[,;\s()]+", rest):
                    name = name.upper()
                    if name and name not in owners.locked:
                        owners[name] = owner
    return owners


def load_tabs():
    out = {}
    for path in glob.glob(ROOT + "/*.be.tab"):
        out[os.path.basename(path)[:-len(".be.tab")].upper()] = load_tab(path)
    return out


def resolve_term(number, externals, owners, tabs):
    """One ПЕРЕМ term: literal when glued 5 digits, external otherwise."""
    name = externals.get(number)
    if not name:
        return None, "UNKNOWN СА %04o" % number
    owner = owners.get(name.upper())
    if not owner:
        return None, "NO OWNER for " + name
    canon = owners.canonical(name)
    table = tabs.get(tab_key(owner), {})
    if canon not in table and name.upper() in table:
        canon = name.upper()
    if canon not in table:
        return None, "NO ADDRESS for %s/%s" % (owner, canon)
    return table[canon][0], "%s/%s=%06o" % (owner, canon, table[canon][0])


def relocation(per, externals, owners, tabs):
    """Resolved sum of all ПЕРЕМ terms, or None."""
    terms = per_terms(per)
    if not terms:
        return None
    total = 0
    notes = []
    for sign, number, literal in terms:
        if literal:
            value, note = number, "literal %05o" % number
        else:
            value, note = resolve_term(number, externals, owners, tabs)
            if value is None:
                return None, note
        total += value if sign == "+" else -value
        notes.append(sign + note)
    return total % (1 << HALF_BITS), " ".join(notes)


def half(rec, externals, owners, tabs):
    """(prefix, field, reloc, sign, extra, note) for one listing half.

    A three-digit listing modifier carries the high digit of a resolved
    address into modifier bit 3 (8*2^15 in the assembled half).  That carry
    is packed into the returned extra as 8*2^15 so the NanoLang consumer
    can split it with integer division.
    """
    prefix = rec["prefix"]
    extra = rec["extra"]
    terms = per_terms(rec["per"])
    rel, note = relocation(rec["per"], externals, owners, tabs) if terms \
        else (None, "")
    sign_out = 0
    if not rec["hyphen"]:
        if rel is None:
            # The listing field already contains the high digit; do not add
            # the extra column a second time.
            return prefix, rec["field"], -1, 0, 0, ""
        field = 0
        base = rel
    else:
        sign_out = 1 if rec["hyphen"] == "+" else -1
        field = rec["hyphen_field"]
        if rec["hyphen_external"]:
            # R1: an external with no owner-tab address contributes zero.
            addr, extnote = resolve_term(field, externals, owners, tabs)
            field = addr if addr is not None else 0
            note = (note + " " + extnote).strip()
        base = ((rel or 0) + sign_out * field) & HALF_MASK
    hd = (base >> 12) & 7
    if terms and hd:
        pat = (r"[0-7]{2}[-+]([0-7]{2,3})\s*[0-7]{4,5}" if rec["hyphen"]
               else r"[0-7]{2}\s+([0-7]{2,3})\s+[0-7]{4,5}")
        mm = re.match(pat, rec["cmd"])
        if mm and len(mm.group(1)) == 3:
            extra = 8 * (1 << 15) + ((extra - hd * 4096) % (1 << 15))
    return prefix, field, rel if rel is not None else -1, \
        sign_out, extra, note


def extract(mod, outdir):
    base_s, words = MODULES[mod]
    base = int(base_s, 8)
    externals, _ = load_crossref(ROOT + "/" + mod + ".lst")
    owners = load_owners(ROOT + "/" + mod + ".lst", mod)
    tabs = load_tabs()

    records = []
    all_recs = []
    with open(ROOT + "/" + mod + ".lst", encoding="utf-8",
              errors="replace") as src:
        for ln, line in enumerate(src, 1):
            rec = parse_line(line)
            rec["line"] = ln
            all_recs.append(rec)
            if rec["gen"] or rec["addr"] is not None:
                records.append(rec)

    # R3: КОНД (n) repeats the assembled word n times.  The listing owns the
    # first word; the .be directive owns the count.
    repeats = {}
    with open(ROOT + "/" + mod + ".be", encoding="utf-8",
              errors="replace") as src:
        for ln, line in enumerate(src, 1):
            if "КОНД" not in line:
                continue
            m = REPEAT.search(line)
            if m:
                repeats[ln] = int(m.group(1))
    # Map .be line -> listing address via the shared N ИСХ number.
    rep_at_addr = {}
    for be_line, count in repeats.items():
        for rec in records:
            if rec["ish"] and int(rec["ish"]) == be_line and \
                    rec["addr"] is not None:
                rep_at_addr[rec["addr"] - base] = count

    slots = {}
    cur = None
    for rec in all_recs:
        if rec["addr"] is not None:
            idx = rec["addr"] - base
            if 0 <= idx < words:
                cur = idx
                if rec["kind"] is None:
                    continue
                if ((not rec["cmd"]) and (rec["op"] or "").startswith("ПРЕ")
                        and "L" in slots.get(idx, {})):
                    slot = "R"
                elif ((rec["op"] or "").startswith("КОНД")
                      and rec["kind"] == "code"
                      and "L" not in slots.get(idx, {})):
                    slot = "R"
                else:
                    slot = "L"
            else:
                continue
        else:
            if rec["kind"] is None or cur is None:
                continue
            idx, slot = cur, "R"
        slots.setdefault(idx, {})[slot] = rec

    lines = ["# idx lK lP lF lReloc lSign lExtra lNote "
             "rK rP rF rReloc rSign rExtra rNote data repeat src"]
    for idx in range(words):
        pair = slots.get(idx, {})
        l = pair.get("L")
        r = pair.get("R")
        data, repeat, src = 0, 1, "-"
        lv = [0, 0, 0, -1, 0, 0, "-"]
        rv = [0, 0, 0, -1, 0, 0, "-"]
        if l is not None and l["kind"] == "data":
            data = l["value"]
            repeat = rep_at_addr.get(idx, 1)
            src = "lst:%d/be:%d" % (l["line"], int(l["ish"]) if l["ish"] else 0)
        else:
            if l is not None and l["kind"] == "code":
                lv = [1] + list(half(l, externals, owners, tabs))
                src = "lst:%d" % l["line"]
            if r is not None and r["kind"] == "code":
                rv = [1] + list(half(r, externals, owners, tabs))
                if src == "-":
                    src = "lst:%d" % r["line"]
        lv = [-1 if v is None else v for v in lv]
        rv = [-1 if v is None else v for v in rv]
        for start_idx, count in rep_at_addr.items():
            if start_idx < idx < start_idx + count:
                repeat = 0
                break
        vals = [idx] + lv + rv + [data, repeat, src]
        lines.append("\t".join(str(v) for v in vals))

    os.makedirs(outdir, exist_ok=True)
    path = os.path.join(outdir, "%s.fields.tsv" % mod)
    with open(path, "w", encoding="utf-8") as dst:
        dst.write("\n".join(lines) + "\n")
    print("FIELDS %s %d words -> %s" % (mod, words, path))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--module", required=True)
    ap.add_argument("--out", required=True)
    args = ap.parse_args()
    if args.module not in MODULES:
        raise SystemExit("unknown module " + args.module)
    return extract(args.module, args.out)


if __name__ == "__main__":
    raise SystemExit(main())
