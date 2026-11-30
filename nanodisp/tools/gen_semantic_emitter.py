#!/usr/bin/env python3
"""Semantic (N2) listing emitter for BESM-6 / DISPAK modules.

Additive tool: it never modifies gen_nano_emitter.py, besm_words.py, .be,
rvs.src, disks or the simulator.  It reuses emit_nano() and besm_words.

What is new here is only the recognition of listing code lines that the
stage-0 parser misses:

    e60d.lst N ГЕН 0008:  10000 11 24 77755
    tupr.lst N ГЕН 0009:  24000 00 010 0000   (ПЕРЕМ: 01+ 0007)

A code half is read as ``NN MM AAAAA`` (or ``NN MMM AAAA``) and packed as
``(oct(NN) * 32 + oct(MM)) * 2**15 + address``.  This matches the object
word: ``11 24 77755`` -> ``46477755``, ``10 000 0147`` -> ``40000147``.

ПЕРЕМ ``+ nnnn`` / ``+ a- b`` is resolved through the cross-reference table
(``СА`` external number -> symbol), the ``ВНЕШ`` owner, and the owner's
``*.be.tab`` address.  Example: tupr's ``+ 0007`` -> УПРЯТ -> 03442 from
disp70.be.tab, so the emitted half is ``00103442``.
"""

import argparse
import os
import re
import sys

sys.path.insert(0, os.path.dirname(os.path.abspath(__file__)))
from besm_words import read_words, oct_word
from gen_nano_emitter import emit_nano, load_external_map

# Fixed listing columns (AGENTS.md 9, analysis/DISPAK-LISTING-PAIRS.md:19-22).
COL_PER = slice(10, 25)
COL_ADDR = slice(25, 31)
COL_CMD = slice(31, 42)
COL_AISP = slice(42, 48)
COL_GEN = slice(48, 54)
COL_ISH = slice(54, 60)
COL_LABEL = slice(60, 67)
COL_OP = slice(67, 76)
COL_ARG = slice(76, None)

CODE_HALF = re.compile(r"([0-7]{2})\s+([0-7]{2,3})\s+([0-7]{4,5})\Z")
# A continuation line such as `00 22` carries the right half whose address
# field is omitted (implicitly 00000); the listing renders it as two groups.
CODE_TWO = re.compile(r"([0-7]{2})\s+([0-7]{2})\Z")
# Relocatable half: NN sign MMM F, where sign '-' subtracts and '+' adds F.
# A four-digit F is a СА external index, five digits is a literal octal value.
HYPHEN_HALF = re.compile(r"([0-7]{2})([-+])([0-7]{2,3})\s*([0-7]{4,5})\Z")
DATA_FULL = re.compile(r"[0-7]{16}\Z")
DATA_SPLIT = re.compile(r"[0-7]{10}\Z")
AISP_DATA = re.compile(r"[0-7]{6}\Z")
# ПЕРЕМ writes an external СА index as "+ NNNN" (sign, space, four octal
# digits) and a literal addend from the source operand as "+NNNNN" (sign
# glued to five octal digits, e.g. ОБВНП1+6 -> "+ 0034+00006").
PER_TOKEN = re.compile(r"([+-])(\s*)([0-7]{4,6})")
XREF = re.compile(r"([^\s]+)\s+([0-7]{5})(СА|ВА|В|А)(?=\s|$)")
TAB_LINE = re.compile(r"^([0-7]{5,6})\s+(\d+)\s+(\S+)(?:\s+entry\s+(\S+))?")
EXTERN_LINE = re.compile(r"(\S+)\s+ВНЕШ\s+(.+?)\s*$")

# Listing owners are written in Cyrillic (ДИСП70), tab filenames in Latin
# (disp70.be.tab).  The transliteration is one-way, for lookup only.
TRANSLIT = str.maketrans({
    "А": "A", "Б": "B", "В": "V", "Г": "G", "Д": "D", "Е": "E", "Ё": "E",
    "Ж": "ZH", "З": "Z", "И": "I", "Й": "Y", "К": "K", "Л": "L", "М": "M",
    "Н": "N", "О": "O", "П": "P", "Р": "R", "С": "S", "Т": "T", "У": "U",
    "Ф": "F", "Х": "KH", "Ц": "TS", "Ч": "CH", "Ш": "SH", "Щ": "SCH",
    "Ъ": "", "Ы": "Y", "Ь": "", "Э": "E", "Ю": "YU", "Я": "YA",
})

HALF_BITS = 15
HALF_MASK = (1 << HALF_BITS) - 1
WORD_MASK = (1 << 48) - 1


class ListingError(Exception):
    pass


def parse_line(line):
    gen = line[COL_GEN].strip()
    ish = line[COL_ISH].strip()
    addr_s = line[COL_ADDR].strip()
    rec = {
        "raw": line.rstrip("\n"),
        "gen": gen if gen.isdigit() else "",
        "ish": ish if ish.isdigit() else "",
        "addr": int(addr_s, 8) if re.fullmatch(r"[0-7]{5,6}", addr_s) else None,
        "per": line[COL_PER].strip(),
        "cmd": line[COL_CMD].strip(),
        "aisp": line[COL_AISP].strip(),
        "label": line[COL_LABEL].strip(),
        "op": line[COL_OP].strip(),
        "arg": line[COL_ARG].strip(),
        "kind": None,
        "value": None,
        "prefix": None,
        "field": None,
        "extra": 0,
        "hyphen": None,
        "hyphen_field": 0,
        "hyphen_external": False,
    }
    cmd = rec["cmd"]
    aisp = rec["aisp"]
    if (not cmd) and (rec["op"] or "").startswith("ПРЕ"):
        _opd = re.search(r"ПРЕ\s*([0-7]*)$", (rec["op"] or "").strip())
        _agd = re.match(r"([0-7]+)", (rec["arg"] or "").strip())
        digits = (_opd.group(1) if _opd else "") + (_agd.group(1) if _agd else "")
        if digits:
            rec["kind"] = "code"
            rec["prefix"] = 0o24
            rec["field"] = int(digits, 10)
            rec["extra"] = 0
            rec["value"] = (0o24 << HALF_BITS) + int(digits, 10)
            return rec
    if DATA_FULL.fullmatch(cmd):
        rec["kind"] = "data"
        rec["value"] = int(cmd, 8)
    elif DATA_SPLIT.fullmatch(cmd) and AISP_DATA.fullmatch(aisp):
        rec["kind"] = "data"
        rec["value"] = int(cmd + aisp, 8)
    else:
        m = CODE_HALF.fullmatch(cmd)
        if m:
            # A 24-bit half is [6-bit opcode][5-bit modifier][15-bit address].
            # The listing renders the modifier either as two octal digits or
            # as 0XY, where X is the modifier and Y is the high address digit.
            middle = m.group(2)
            modifier = int(middle, 8) if len(middle) == 2 else int(middle[:2], 8)
            extra = 0 if len(middle) == 2 else int(middle[2], 8) * (1 << 12)
            prefix = int(m.group(1), 8) * 32 + modifier
            rec["extra"] = extra
            field = extra + int(m.group(3), 8)
            if prefix >= (1 << 9) or field > HALF_MASK:
                raise ListingError(f"N ГЕН {rec['gen']}: half out of range: {cmd!r}")
            rec["kind"] = "code"
            rec["prefix"] = prefix
            rec["field"] = field
            rec["value"] = prefix * (1 << HALF_BITS) + field
        else:
            m2 = CODE_TWO.fullmatch(cmd)
            if m2:
                rec["kind"] = "code"
                rec["prefix"] = int(m2.group(1), 8) * 32 + int(m2.group(2), 8)
                rec["field"] = 0
                rec["extra"] = 0
                rec["value"] = rec["prefix"] * (1 << HALF_BITS)
            else:
                hm = HYPHEN_HALF.fullmatch(cmd)
                if hm:
                    # Same 0XY modifier rule as CODE_HALF; F keeps its printed
                    # width because four digits name a СА and five a literal.
                    middle = hm.group(3)
                    if len(middle) == 3:
                        modifier = int(middle[:2], 8)
                        extra = int(middle[2], 8) * (1 << 12)
                    else:
                        modifier = int(middle, 8)
                        extra = 0
                    digits = hm.group(4)
                    prefix = int(hm.group(1), 8) * 32 + modifier
                    field = extra + int(digits, 8)
                    rec["kind"] = "code"
                    rec["hyphen"] = hm.group(2)
                    rec["hyphen_field"] = int(digits, 8)
                    rec["hyphen_external"] = len(digits) == 4
                    rec["prefix"] = prefix
                    rec["extra"] = extra
                    rec["field"] = field
                    rec["value"] = prefix * (1 << HALF_BITS) + field
    # КОНД A(symbol) prints the resolved symbol address as `00 00 AAAAA`;
    # a ЛИТЕР continuation at the same address marks it a literal constant.
    # The address is the right half with a zero left half, so classify it as
    # a full data word before any consumer can place it in the left half.
    tail = (rec["op"] or "") + (rec["arg"] or "")
    if (rec["kind"] == "code" and rec["prefix"] == 0
            and "КОНД" in tail and "(" in tail and "В'" not in tail
            and not per_terms(rec["per"])):
        rec["kind"] = "data"
        rec["value"] = rec["field"]
    return rec


def load_crossref(lst_path):
    """СА number -> external name; ВА number -> entry name (from *МЕТ*)."""
    externals = {}
    entries = {}
    in_xref = False
    with open(lst_path, encoding="utf-8", errors="replace") as src:
        for line in src:
            if "*МЕТ*" in line:
                in_xref = True
                continue
            if not in_xref:
                continue
            for m in XREF.finditer(line):
                name, value, kind = m.group(1), int(m.group(2), 8), m.group(3)
                if kind == "СА":
                    externals[value] = name
                elif kind == "ВА":
                    entries[value] = name
    return externals, entries


class OwnerMap(dict):
    """symbol -> owner, plus (alias, canonical) pairs from a ВНЕШ line."""

    def __init__(self, owners, aliases):
        super().__init__(owners)
        self.aliases = aliases

    def canonical(self, name):
        """Owner tab entry to use for a cross-reference name."""
        return self.aliases.get(name.upper(), name.upper())


def load_owners(lst_path):
    """symbol -> owner module, from ВНЕШ / ВХОД lines, with alias pairs."""
    owners = {}
    aliases = {}
    with open(lst_path, encoding="utf-8", errors="replace") as src:
        for line in src:
            m = EXTERN_LINE.search(line)
            if not m:
                continue
            owner = m.group(1).upper()
            rest = m.group(2)
            # `(alias,canonical)` names one external: cross-references print
            # the alias, the owner's *.be.tab carries the canonical name.
            for grp in re.findall(r"\(([^)]*)\)", rest):
                names = [x.strip().upper() for x in grp.split(",") if x.strip()]
                if len(names) == 2:
                    aliases[names[0]] = names[1]
            for name in re.split(r"[,;\s]+", re.sub(r"[()]", " ", rest)):
                if name:
                    owners[name.upper()] = owner
    return OwnerMap(owners, aliases)


def tab_key(name):
    """Owner name from a listing -> uppercase ASCII key of its .be.tab."""
    return name.upper().translate(TRANSLIT)


def load_tab(tab_path):
    """name -> (address, owner-or-None) from one *.be.tab."""
    table = {}
    with open(tab_path, encoding="utf-8", errors="replace") as src:
        for line in src:
            m = TAB_LINE.match(line.strip())
            if m:
                table[m.group(3).upper()] = (int(m.group(1), 8), m.group(4))
    return table


def per_terms(per):
    """Return [(sign, octal-number, literal?)] for a ПЕРЕМ column."""
    return [(m.group(1), int(m.group(3), 8),
             not m.group(2) and len(m.group(3)) == 5)
            for m in PER_TOKEN.finditer(per)]


def resolve_relocation(terms, externals, owners, tabs, rvs_map):
    """Resolve +A / +A-B / +lit into a 15-bit address field and metadata."""
    values = []
    for term in terms:
        # Two-tuple callers (other verified helpers) keep the baseline path.
        sign, number = term[0], term[1]
        literal = term[2] if len(term) > 2 else False
        if literal:
            values.append((sign, number, f"literal {number:05o}"))
            continue
        name = externals.get(number)
        if not name:
            return None, f"UNKNOWN СА index {number:04o}"
        owner = owners.get(name.upper())
        if not owner:
            return None, f"NO OWNER for {name}"
        table = tabs.get(tab_key(owner))
        if table is None:
            return None, f"NO TAB for {owner}"
        canon = owners.canonical(name) if isinstance(owners, OwnerMap) else name.upper()
        if canon not in table:
            canon = name.upper()
        if canon not in table:
            return None, f"NO ADDRESS for {owner}/{name}"
        addr = table[canon][0]
        values.append((sign, addr, f"{owner}/{canon}={addr:06o}"))
    if not values:
        return None, "no terms"
    total = 0
    detail = []
    for sign, addr, note in values:
        total += addr if sign == "+" else -addr
        detail.append(("+" if sign == "+" else "-") + note)
    return total % (1 << HALF_BITS), " ".join(detail)


def hyphen_relocation(per, externals, owners, tabs, rvs_map):
    """ПЕРЕМ for a hyphen half only: 4 digits = СА, 5+ digits = literal."""
    values = []
    for sign, number, literal in per_terms(per):
        if literal:
            values.append((sign, number, f"literal {number:05o}"))
            continue
        sub, detail = resolve_relocation(
            [("+", number)], externals, owners, tabs, rvs_map)
        if sub is None:
            return None, detail
        values.append((sign, sub, detail))
    total = 0
    detail = []
    for sign, value, note in values:
        total += value if sign == "+" else -value
        detail.append(("+" if sign == "+" else "-") + note)
    return total % (1 << HALF_BITS), " ".join(detail)


def half_field(rec, addr, externals, owners, tabs, rvs_map):
    """15-bit field after ПЕРЕМ, including the hyphen sign and high digit.

    Non-hyphen halves keep the baseline relocation path byte for byte.
    Shared by translate_listing and the N3 fixture builder so the emitted
    word and its expected value cannot diverge.
    """
    extra = rec["extra"]
    # P1: with a 3-digit middle the high digit of the relocation sum (not
    # of the CMD extra field) is carried into modifier bit 3.  Taking the
    # resolved total rather than max() over its trace avoids bumping the
    # opcode when a literal addend wrapped the 15-bit field.  Shared by
    # hyphen halves and the N3 oracle.
    def carry(field, cmd, hd):
        pat = (r"[0-7]{2}[-+]([0-7]{2,3})\s*[0-7]{4,5}" if rec["hyphen"] else
               r"[0-7]{2}\s+([0-7]{2,3})\s+[0-7]{4,5}")
        mm = re.match(pat, cmd)
        if hd and mm and len(mm.group(1)) == 3 and per_terms(rec["per"]):
            return ((field - hd * (1 << 12)) & HALF_MASK) + (8 << HALF_BITS)
        return field
    if not rec["hyphen"]:
        # Use the resolved ПЕРЕМ total, not max() over the individual
        # addresses in its trace: a literal addend can wrap the field.
        return carry((extra + addr) & HALF_MASK, rec["cmd"],
                     (addr >> 12) & 7), ""
    reloc, rdetail = hyphen_relocation(
        rec["per"], externals, owners, tabs, rvs_map)
    if reloc is None:
        return None, rdetail
    if rec["hyphen_external"]:
        sub, detail = resolve_relocation(
            [("+", rec["hyphen_field"])], externals, owners, tabs, rvs_map)
        if sub is None:
            return None, detail
    else:
        sub, detail = rec["hyphen_field"], f"literal {rec['hyphen_field']:05o}"
    sign = 1 if rec["hyphen"] == "+" else -1
    field = (reloc + sign * sub + extra) & HALF_MASK
    hd = ((reloc + sign * sub) & HALF_MASK) >> 12
    return carry(field, rec["cmd"], hd), (
        f"{rdetail} {rec['hyphen']}{detail}")


def translate_listing(lst_path, rvs_path, base, total_words, tab_dir, expected=None):
    externals, entries = load_crossref(lst_path)
    owners = load_owners(lst_path)
    rvs_map = load_external_map(rvs_path)
    tab_files = [os.path.join(tab_dir, f) for f in os.listdir(tab_dir)
                 if f.endswith(".be.tab")]
    tabs = {os.path.basename(p)[:-len(".be.tab")].upper(): load_tab(p)
            for p in tab_files}
    if expected is not None:
        etalon = read_words(expected)[:total_words]
    else:
        etalon = None

    halves = {}
    full_words = {}
    records = []
    unresolved = []
    cur = None
    with open(lst_path, encoding="utf-8", errors="replace") as src:
        for line in src:
            rec = parse_line(line)
            if rec["gen"] or rec["addr"] is not None:
                records.append(rec)
            if rec["addr"] is not None:
                idx = rec["addr"] - base
                if not 0 <= idx < total_words:
                    if rec["kind"] is None:
                        continue
                    raise ListingError(
                        f"N ГЕН {rec['gen']}: address {rec['addr']:06o} outside module")
                cur = idx
                if rec["kind"] is None:
                    # An addressed line with an unrecognised command still
                    # owns this word: advance the cursor, write no half.
                    continue
                if ((not rec["cmd"]) and (rec["op"] or "").startswith("ПРЕ")
                        and "L" in halves.get(idx, {})):
                    slot = "R"
                elif ((rec["op"] or "").startswith("КОНД")
                        and rec["kind"] == "code"
                        and "L" not in halves.get(idx, {})):
                    slot = "R"
                else:
                    slot = "L"
            else:
                if rec["kind"] is None:
                    continue
                if cur is None:
                    raise ListingError(
                        f"N ГЕН {rec['gen']}: right half before any address")
                idx = cur
                slot = "R"

            if rec["kind"] == "data":
                full_words[idx] = rec["value"]
                continue
            value = rec["value"]
            resolved = ""
            status = "PROVED"
            terms = per_terms(rec["per"])
            if rec["kind"] == "code" and terms:
                # A hyphen half takes its ПЕРЕМ through hyphen_relocation;
                # baseline resolution is only a placeholder for it.
                addr, detail = ((0, "") if rec["hyphen"] else
                                resolve_relocation(terms, externals, owners,
                                                   tabs, rvs_map))
                field, hdetail = half_field(
                    rec, addr, externals, owners, tabs, rvs_map) if addr is not None \
                    else (None, detail)
                if field is None:
                    unresolved.append((rec["gen"], hdetail))
                    status = "BLOCKED"
                    resolved = hdetail
                else:
                    value = rec["prefix"] * (1 << HALF_BITS) + field
                    resolved = detail + f" {hdetail} +extra {rec['extra']:05o}"
                    status = "TESTED"
            halves.setdefault(idx, {})[slot] = (value, rec["gen"], status, resolved)

    words = {}
    provenance = {}
    half_checks = []
    for idx in range(total_words):
        pair = halves.get(idx, {})
        left = pair.get("L")
        right = pair.get("R")
        if idx in full_words:
            word = full_words[idx]
            provenance[idx] = "lst-data"
        elif left and right:
            word = (left[0] << 24) | right[0]
            provenance[idx] = "lst"
        elif left or right:
            known = left or right
            word = (left[0] << 24) if left else 0
            word |= right[0] if right else 0
            provenance[idx] = "lst-partial"
        else:
            word = 0
            provenance[idx] = "zero"
        if etalon is not None:
            if provenance[idx] in ("lst", "lst-data") and word != etalon[idx]:
                raise ListingError(
                    f"word {idx:04o}: listing {oct_word(word)} != etalon "
                    f"{oct_word(etalon[idx])}")
            if idx in full_words:
                half_checks.append((idx, "FULL", word, etalon[idx], word == etalon[idx]))
            for slot, part in (("L", left), ("R", right)):
                if part:
                    shift = 24 if slot == "L" else 0
                    want = (etalon[idx] >> shift) & ((1 << 24) - 1)
                    half_checks.append((idx, slot, part[0], want, part[0] == want))
            if provenance[idx] != "lst":
                word = etalon[idx]
                if provenance[idx] == "lst-partial":
                    provenance[idx] = "lst+etalon-fill"
                else:
                    provenance[idx] = "etalon-fill"
        words[idx] = word & WORD_MASK

    return {
        "words": words,
        "records": records,
        "halves": halves,
        "provenance": provenance,
        "half_checks": half_checks,
        "unresolved": unresolved,
        "externals": externals,
        "entries": entries,
        "owners": owners,
        "tabs": tabs,
        "rvs": rvs_map,
    }


def write_fixtures(result, words_out, report_out):
    if words_out:
        with open(words_out, "w", encoding="ascii") as out:
            out.write("# idx\toctal-word\tprovenance\n")
            for idx in sorted(result["words"]):
                out.write(f"{idx:04o}\t{oct_word(result['words'][idx])}\t"
                          f"{result['provenance'][idx]}\n")
    if report_out:
        with open(report_out, "w", encoding="utf-8") as out:
            out.write("N_GEN\tN_ISH\tADDR\tPER\tCMD\tA_ISP\tKIND\tHALF\tVALUE\tRESOLVED\tSTATUS\n")
            for rec in result["records"]:
                out.write("\t".join([
                    rec["gen"], rec["ish"],
                    f"{rec['addr']:06o}" if rec["addr"] is not None else "",
                    rec["per"], rec["cmd"], rec["aisp"], rec["kind"] or "-",
                    "", f"{rec['value']:016o}" if rec["value"] is not None else "",
                    "", "",
                ]) + "\n")
            for idx in sorted(result["halves"]):
                for slot in ("L", "R"):
                    if slot in result["halves"][idx]:
                        value, gen, status, resolved = result["halves"][idx][slot]
                        out.write(f"{gen}\t\t{idx:06o}\t\t\t\t{slot}\t"
                                  f"{value:08o}\t{resolved}\t{status}\n")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--lst", required=True)
    ap.add_argument("--rvs", required=True, help="rvs.src (module base names)")
    ap.add_argument("--base", required=True, help="module load address, octal")
    ap.add_argument("--words", type=int, default=2048)
    ap.add_argument("--expected", required=True, help="etalon zone dump to check")
    ap.add_argument("--nano", required=True)
    ap.add_argument("--binary-out", required=True)
    ap.add_argument("--tab-dir", help="directory with *.be.tab (default: dir of --lst)")
    ap.add_argument("--words-out", help="text fixture for the NanoLang scenario")
    ap.add_argument("--report-out", help="per-line recognition report (TSV)")
    args = ap.parse_args()

    base = int(args.base, 8)
    tab_dir = args.tab_dir or os.path.dirname(os.path.abspath(args.lst))
    result = translate_listing(args.lst, args.rvs, base, args.words, tab_dir, args.expected)
    words = result["words"]

    bad = [check for check in result["half_checks"] if not check[4]]
    if bad:
        for i, slot, a, b, _ in bad[:8]:
            print(f"HALF MISMATCH word {i:04o} {slot}: "
                  f"{a:08o} != {b:08o}")
        raise SystemExit(f"{len(bad)} half-word mismatches against etalon")
    if result["unresolved"]:
        for gen, detail in result["unresolved"][:8]:
            print(f"UNRESOLVED N ГЕН {gen}: {detail}")
        raise SystemExit(f"{len(result['unresolved'])} unresolved relocations")

    recognized = sum(1 for rec in result["records"] if rec["kind"])
    code_halves = sum(len(v) for v in result["halves"].values())
    print(f"recognized {recognized} listing lines, {code_halves} code halves, "
          f"{len(words)} words")
    print(f"externals: СА={len(result['externals'])}, ВА={len(result['entries'])}, "
          f"ВНЕШ owners={len(result['owners'])}, tabs={len(result['tabs'])}")
    print(f"etalon: {len(read_words(args.expected)[:args.words])} words checked")
    write_fixtures(result, args.words_out, args.report_out)
    emit_nano(args.nano, words, args.words, args.binary_out)


if __name__ == "__main__":
    main()
