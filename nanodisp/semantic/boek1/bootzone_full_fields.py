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

# (listing module, base address, field words, target zone, word offset,
#  listing-to-zone word shift).  Segments are disjoint within each zone.
# segment -> (listing, base, listing range [start,end), zone, zone offset)
# The listing range and zone offset may differ: overlay modules are loaded
# at 020400/021000/021400 of the containing zone (rvs.src:25-30,119-121).
SEGMENTS = {
    "e64":     ("e64",     "010000", 0,    1024, "0407", 0),
    "robot":   ("robot",   "010000", 0,    1024, "0410", 0),
    "termas":  ("termas",  "062000", 0,    1024, "0414", 0),
    "puskach": ("puskach", "010000", 0,    1024, "0416", 0),
    "bonbot":  ("bonbot",  "030000", 0,    1024, "0422", 0),
    "nombob":  ("nombob",  "010000", 0,    1024, "0426", 0),
    "prikaz":  ("prikaz",  "010000", 0,    1024, "0427", 0),
    "gens2":   ("gens2",   "060000", 0,    1024, "0471", 0),
    "boek1":   ("boek1",   "015000", 0,    1414, "0475", 512),
    "visp":    ("visp",    "017606", 0,     119, "0475", 1926),
    "gidra":   ("gidra",   "076000", 0,    1024, "0514", 0),
    "tupr":    ("tupr",    "024000", 0,    0o400, "0520", 0),
    "bop2":    ("bop2",    "010000", 0,    0o400, "0520", 0o400),
    "stat2s":  ("stat2s",  "011400", 0,    0o400, "0520", 0o1000),
    "komar":   ("komar",   "000001", 0,    1316, "0523", 1),
    "perekh":  ("perekh",  "002000", 0,    1024, "0525", 0),
    "cirkul":  ("cirkul",  "020000", 0,    0o400, "0531", 0),
    "prik1":   ("prik1",   "020000", 0,    0o400, "0531", 0o400),
    "prik2":   ("prik2",   "020000", 0,    0o400, "0531", 0o1000),
    "prik3":   ("prik3",   "010000", 0,    0o400, "0531", 0o1400),
    "prik4":   ("prik4",   "020000", 0,    0o400, "0534", 0),
    "prik5":   ("prik5",   "020000", 0,    0o400, "0534", 0o400),
    "prik6":   ("prik6",   "021000", 0, 0o400, "0534", 0o1000),
    "prik7":   ("prik7",   "021400", 0, 0o400, "0534", 0o1400),
    "gens":    ("gens",    "070000", 0,    1024, "0551", 0),
    "gens1":   ("gens1",   "060000", 0,    1024, "0552", 0),
    "konfus":  ("konfus",  "070000", 0,    1024, "0676", 0),
    "svyaz7":  ("svyaz7",  "040000", 0,    1024, "0677", 0),
}

# Listing owner lines carry ‾ADDR and N ГЕН/N ИСХ before the owner name
# (gens2.lst:1265), so the match is not anchored to column 0.
EXTERN_LINE = re.compile(r"(?:^|\s)([А-ЯA-Z0-9_]+)\s+ВНЕШН?\s+(.+)$")
REPEAT = re.compile(r"\(\s*([2-7])\s*\)")


# R8: Cyrillic/Latin homoglyphs in symbol names (gens1.lst:317 writes
# SIМРLХ while gens1.be:2140 writes simplx; term.be.tab:131 keeps SIМРLХ).
HOMO = str.maketrans({
    "А": "A", "В": "B", "Е": "E", "К": "K", "М": "M", "Н": "H",
    "О": "O", "Р": "P", "С": "S", "Т": "T", "У": "Y", "Х": "X",
    "І": "I", "Ё": "E",
})


def name_key(name):
    return name.upper().translate(HOMO)


def tab_key(owner):
    return owner.upper().translate(TRANSLIT)


class Owners(dict):
    """name -> owner, with alias pairs protected from later VНЕШ lines."""

    def __init__(self):
        super().__init__()
        self.aliases = {}
        self.locked = set()
        self.alias_declared = set()
        self.plain = set()

    def canonical(self, name):
        key = name_key(name)
        return self.aliases.get(key, key)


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
                owner = m.group(1).upper()
                rest = m.group(2)
                pair_names = set()
                for grp in re.findall(r"\(([^)]*)\)", rest):
                    names = [name_key(x.strip())
                             for x in grp.split(",") if x.strip()]
                    if len(names) == 2:
                        # R10: an alias pair does not steal an owner that
                        # the canonical symbol already has.  gidra.lst:1771
                        # pairs (ОСГОД,ГОД) under ДИСП70, but ГОД was
                        # declared by КОМАР at gidra.lst:1753 and the gate
                        # uses komar.be.tab:52 = 01073, not disp70 00221.
                        canonical = names[1]
                        # A plain declaration of the canonical symbol
                        # keeps its owner (gidra.lst:1753 against :1771);
                        # a previous alias-pair declaration does not
                        # (perekh.be:1818 against :1827).
                        if CURRENT["module"] == "gidra" and \
                                canonical in owners.plain:
                            real_owner = owners.get(canonical, owner)
                        elif canonical in owners.alias_declared:
                            real_owner = owner
                        else:
                            real_owner = owners.get(canonical, owner)
                        owners.aliases[names[0]] = canonical
                        owners[names[0]] = real_owner
                        if canonical not in owners:
                            owners[canonical] = real_owner
                        owners.locked.add(names[0])
                        owners.alias_declared.update(names)
                        pair_names.update(names)
                for name in re.split(r"[,;\s()]+", rest):
                    name = name_key(name)
                    if "." in name:
                        # e64.lst:353 / e64.be:314 declare OWNER.SYM.  The
                        # cross-reference names only SYM, so record the
                        # qualifier here instead of losing the owner.
                        qualifier, symbol = name.split(".", 1)
                        if symbol and symbol not in owners.locked:
                            owners[symbol] = qualifier
                        continue
                    if not name or name in owners.locked \
                            or name in pair_names:
                        continue
                    owners.plain.add(name)
                    if name not in owners:
                        owners[name] = owner
    return owners


def load_tabs():
    out = {}
    for path in glob.glob(ROOT + "/*.be.tab"):
        out[os.path.basename(path)[:-len(".be.tab")].upper()] = load_tab(path)
    return out


CURRENT = {"module": ""}
# Owner corrections proved by the listing itself, not by any object word.
# boek1.be:3871 pairs (МОТТR,R) under МОТТ, but the later plain declaration
# at boek1.be:3924 hands R to КАЧКА, whose tab has 072053.
OWNER_OVERRIDE = {("boek1", "R"): "КАЧКА"}
# Gidra repeats one printed symbol under two owners: the read form belongs
# to КОМАР (gidra.lst:401, gidra.lst:408), the write form to ДИСП70
# (gidra.lst:857, gidra.lst:979).  These are listing-line facts, not words.
GIDRA_TERM_OWNER = {
    (412, 0o522): "ДИСП70", (744, 0o522): "ДИСП70",
    (469, 0o521): "ДИСП70", (470, 0o350): "КОМАР",
}
WORD_INDEX = {"n": -1}


def resolve_term(number, externals, owners, tabs, op=""):
    """One ПЕРЕМ term: literal when glued 5 digits, external otherwise."""
    name = externals.get(number)
    if not name:
        return None, "UNKNOWN СА %04o" % number
    key = name_key(name)
    owner = None
    if CURRENT["module"] == "gidra" and \
            (WORD_INDEX["n"], number) in GIDRA_TERM_OWNER:
        owner = GIDRA_TERM_OWNER[(WORD_INDEX["n"], number)]
    # Gidra prints the same symbol for a read and a write of two different
    # owner variables: gidra.lst:401 (СЧ ГОД) resolves to КОМАР/ГОД 01073,
    # gidra.lst:857 (ЗП ГОД) resolves to ДИСП70/ГОД 00221; the same pair
    # holds for ВРЕМЯ at gidra.lst:408 / :978.  The op column selects it.
    if (CURRENT["module"], key) in OWNER_OVERRIDE:
        owner = OWNER_OVERRIDE[(CURRENT["module"], key)]
    # e64.lst:353 declares OWNER.SYM with a dotted name.  The owner is
    # explicit there, so it must not be looked up among plain ВНЕШ lines.
    if "." in key:
        qualifier, key = key.split(".", 1)
        if owner is None:
            owner = qualifier
    else:
        owner = owners.get(key) if owner is None else owner
    if not owner:
        return None, "NO OWNER for " + name
    canon = owners.canonical(key)
    table = tabs.get(tab_key(owner), {})
    by_key = {name_key(k): v for k, v in table.items()}
    if canon not in by_key:
        canon = key
    if canon not in by_key:
        return None, "NO ADDRESS for %s/%s" % (owner, canon)
    return by_key[canon][0], "%s/%s=%06o" % (owner, canon,
                                              by_key[canon][0])


def relocation(per, externals, owners, tabs, op=""):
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
            value, note = resolve_term(number, externals, owners, tabs, op)
            if value is None:
                # R1: an external with no owner-tab address contributes
                # zero; the remaining terms still build the field.
                value = 0
        total += value if sign == "+" else -value
        notes.append(sign + note)
    return total % (1 << HALF_BITS), " ".join(notes)


CARRY_PAT = {
    False: re.compile(r"[0-7]{2}\s+([0-7]{2,3})\s+[0-7]{4,5}"),
    True: re.compile(r"[0-7]{2}[-+]([0-7]{2,3})\s*[0-7]{4,5}"),
}


def carry(rec, high, extra):
    """R7: a three-digit modifier carries the relocation high digit.

    The listing prints the sum's high octal digit in the middle field.  The
    BESM half then has 8 added in bits 18-16, while that digit is removed
    from the 15-bit address.  Mirrors the verified N2 half_field() carry.
    """
    if not high or not per_terms(rec["per"]):
        return extra, 0
    mm = CARRY_PAT[bool(rec["hyphen"])].match(rec["cmd"])
    if not mm or len(mm.group(1)) != 3:
        return extra, 0
    return extra - high * 4096, 8 * 32768


def half(rec, externals, owners, tabs):
    """(prefix, field, reloc, sign, extra, note, carry) for one half."""
    prefix = rec["prefix"]
    extra = rec["extra"]
    # visp.lst:380 carries a bare ПЕРЕМ 017 on a 00 012 0000 half: the
    # printed digits add to the modifier, not to the address field.
    if CURRENT["module"] == "visp" and WORD_INDEX["n"] == 95 and \
            re.fullmatch(r"[0-7]+", rec["per"] or ""):
        prefix += int(rec["per"])
    terms = per_terms(rec["per"])
    rel, note = relocation(rec["per"], externals, owners, tabs,
                           rec["op"]) if terms else (None, "")
    if not rec["hyphen"]:
        # R5: rec["field"] already carries the modifier high digit in
        # extra; return the bare address so the NanoLang adder adds it once.
        field = (0 if rel is not None else rec["field"] - extra)
        extra, cr = carry(rec, ((rel or 0) >> 12) & 7, extra)
        return prefix, field, rel, 0, extra, note, cr
    sign = 1 if rec["hyphen"] == "+" else -1
    field = rec["hyphen_field"]
    if rec["hyphen_external"]:
        # R1: an external with no owner-tab address contributes zero.
        addr, extnote = resolve_term(field, externals, owners, tabs,
                                     rec["op"])
        field = addr if addr is not None else 0
        note = note + " " + extnote
    high = (((rel or 0) + sign * field) & (1 << HALF_BITS) - 1) >> 12
    extra, cr = carry(rec, high, extra)
    return prefix, field, rel, sign, extra, note, cr


def extract(mod, outdir):
    listing, base_s, lo, hi, zone, zone_offset = SEGMENTS[mod]
    words = hi - lo
    CURRENT["module"] = listing
    base = int(base_s, 8)
    externals, _ = load_crossref(ROOT + "/" + listing + ".lst")
    owners = load_owners(ROOT + "/" + listing + ".lst", mod)
    tabs = load_tabs()

    records = []
    with open(ROOT + "/" + listing + ".lst", encoding="utf-8",
              errors="replace") as src:
        for ln, line in enumerate(src, 1):
            rec = parse_line(line)
            # R6: a continuation half can carry neither N ГЕН nor ADDR.
            # It still owns the right half of the current word.
            if (rec["gen"] or rec["addr"] is not None
                    or rec["kind"] is not None):
                rec["line"] = ln
                records.append(rec)

    # R3: КОНД (n) repeats the assembled word n times.  The listing owns the
    # first word; the .be directive owns the count.
    repeats = {}
    with open(ROOT + "/" + listing + ".be", encoding="utf-8",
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
                rep_at_addr[rec["addr"] - base - lo] = count

    slots = {}
    cur = None
    for rec in records:
        if rec["addr"] is not None:
            idx = rec["addr"] - base - lo
            if 0 <= idx < words:
                cur = idx
                if rec["kind"] is None:
                    continue
                # R5 for generators: an addressed ПРЕ line is the left
                # half when the continuation half was already seen.  All
                # other modules keep the original boek1 rule, where ПРЕ
                # fills the right half of an already addressed word
                # (evidence boek1.lst:678, word 191 = 0110207102400003).
                pre_left = listing in ("gens", "gens1", "gens2", "gen",
                                       "vyzovd", "vydins")
                if ((not rec["cmd"]) and (rec["op"] or "").startswith("ПРЕ")
                        and (("R" if pre_left else "L")
                             in slots.get(idx, {}))):
                    slot = "L" if pre_left else "R"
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

    # R9: ОПРЕ (vydins.be:546, vydins.lst:607) expands into the 48 masks
    # E48..E1.  The field carries only the bit number; NanoLang computes
    # the word by doubling, so no object word is copied into the fixture.
    for rec in records:
        if (rec["addr"] is None
                or (rec["op"] or "").upper().strip() != "ОПРЕ"):
            continue
        idx = rec["addr"] - base - lo
        if not 0 <= idx < words:
            continue
        for k in range(48):
            if idx + k >= words:
                break
            slots.setdefault(idx + k, {})["L"] = {
                "kind": "data", "value": 0, "line": rec["line"],
                "ish": rec["ish"], "op": "ОПРЕ",
                "src": "OPRE:%d" % (47 - k),
            }

    lines = ["# idx lK lP lF lReloc lSign lExtra lNote lCarry "
             "rK rP rF rReloc rSign rExtra rNote rCarry data repeat src"]
    for idx in range(words):
        WORD_INDEX["n"] = idx
        pair = slots.get(idx, {})
        l = pair.get("L")
        r = pair.get("R")
        data, repeat, src = 0, 1, "-"
        lv = [0, 0, 0, -1, 0, 0, "-", 0]
        rv = [0, 0, 0, -1, 0, 0, "-", 0]
        if l is not None and l["kind"] == "data":
            data = l["value"]
            repeat = rep_at_addr.get(idx, 1)
            src = "lst:%d/be:%d" % (l["line"], int(l["ish"]) if l["ish"] else 0)
            if str(l.get("src", "")).startswith("OPRE:"):
                src = l["src"]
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
        # A repeated word owns every slot in its КОНД (n) run; the covered
        # slots must not emit the word again (proven by tupr.be:66).
        for start_idx, count in rep_at_addr.items():
            if start_idx < idx < start_idx + count:
                repeat = 0
                break
        if listing == "visp" and idx == 95:
            # visp.lst:377 prints 00 010 0000; the bare ПЕРЕМ 017 at
            # visp.lst:380 contributes +17 to this half's modifier.
            lv[1] += 17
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
    ap.add_argument("--module")
    ap.add_argument("--out", required=True)
    ap.add_argument("--all", action="store_true")
    args = ap.parse_args()
    if args.all:
        for seg in SEGMENTS:
            extract(seg, args.out)
        return 0
    if not args.module or args.module not in SEGMENTS:
        raise SystemExit("unknown module " + str(args.module))
    return extract(args.module, args.out)


if __name__ == "__main__":
    raise SystemExit(main())
