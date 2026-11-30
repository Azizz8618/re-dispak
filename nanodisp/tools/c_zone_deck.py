#!/usr/bin/env python3
"""Build a single-module BESM-6 deck from the 149 C-pilot machine words.

The only word source is the ``value_oct`` column of the s1-cwords TSV, which is
the output of the compiled C pilot.  The ``etalon_oct`` column is deliberately
never read: the G cache is an oracle for the verification step, not an input to
the deck.  Entry points and external names are attributed from
``tupr.be.tab``; the directive syntax is taken from ``tupr.be``.

The deck framing follows ``asm.pl`` and the already tested probe deck
``build/c_besm_probe/zone_probe/tupr_be_zone.b6``: the ЗОНМОД card sits after
БТМАЛФ and before КНЦ$$$, so dispak writes one module into the scratch volume.
"""

import argparse
import hashlib
import json
import os
import re
import sys

ND = os.path.dirname(os.path.dirname(os.path.abspath(__file__)))
ROOT = os.path.dirname(ND)

DEFAULT_WORDS_TSV = (
    "tests/results/s1-cwords/words.tsv",
    "build/s1_cwords/words.tsv",
)
DEFAULT_BE_TAB = ("tupr.be.tab", "texts/be_tab/tupr.be.tab")
DEFAULT_BE = ("tupr.be", "texts/be/tupr.be")
DEFAULT_OUT = "build/c_zone_pipeline/words_deck/jobs/tupr_words_deck.b6"

HEADER = """шифр 419999^
трак 64^
лент 30(2048-6200)^
лент 42(2099)^
лент 43(2653-ЗП)^
ацп 40^
росп 0^
врем 240^
лист 0-37^
вход 4000^
е
в 4000
к 00 010 4003
к 15 24 04000
к 00 066 0001 00 000 0100
с 3000 67
в 14000
а1
ВВД$$$^
"""

TRAILER_TEMPLATE = """
КВЧ$$$^
ТРН$$$^
ЧТКОМП420070^
1-1^
БТМАЛФ^
ЗОНМОД43{zone}  0001^

КНЦ$$$^
_$ЕКОНЕЦ
"""

OCT16 = re.compile(r"^[0-7]{16}$")


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def first_existing(paths, *roots):
    for rel in paths:
        for root in roots:
            p = os.path.join(root, rel) if not os.path.isabs(rel) else rel
            if os.path.isfile(p):
                return p
    raise SystemExit("c_zone_deck: none of %s exists" % ", ".join(paths))


def read_words(path, expected):
    """Read the C-pilot words.  value_oct is the source; etalon_oct is not read."""
    with open(path, "r", encoding="utf-8-sig", errors="strict") as f:
        rows = [ln.rstrip("\n").split("\t") for ln in f if ln.strip()]
    header = rows[0]
    ix = {name: i for i, name in enumerate(header)}
    for col in ("idx", "value_oct", "c_value_oct", "equal"):
        if col not in ix:
            raise SystemExit("c_zone_deck: missing column %s" % col)
    words = []
    for lineno, row in enumerate(rows[1:], 2):
        if len(row) <= max(ix.values()):
            raise SystemExit("c_zone_deck: short row at %s:%d" % (path, lineno))
        idx = int(row[ix["idx"]])
        if idx != len(words):
            raise SystemExit("c_zone_deck: index %d at line %d, expected %d"
                             % (idx, lineno, len(words)))
        value = row[ix["value_oct"]]
        if not OCT16.match(value):
            raise SystemExit("c_zone_deck: bad word at line %d: %r" % (lineno, value))
        if value != row[ix["c_value_oct"]]:
            raise SystemExit("c_zone_deck: C value differs at line %d" % lineno)
        if row[ix["equal"]] != "YES":
            raise SystemExit("c_zone_deck: provenance says DIFF at line %d" % lineno)
        words.append(value)
    if len(words) != expected:
        raise SystemExit("c_zone_deck: found %d words, expected %d"
                         % (len(words), expected))
    return words


def read_tab(path, module):
    """entry symbols attributed to ``module``, their addresses and all names."""
    entries, all_names, addresses = [], set(), {}
    with open(path, "r", encoding="utf-8-sig", errors="replace") as f:
        for line in f:
            parts = line.split()
            if len(parts) < 3:
                continue
            addr, flag, name = parts[:3]
            if not re.fullmatch(r"[0-7]+", addr):
                continue
            all_names.add(name)
            addresses[name] = addr
            if "entry" in line and len(parts) >= 5 and parts[4] == module:
                entries.append(name)
    return entries, all_names, addresses


def read_decls(path):
    """ВХОД and ВНЕШ directive lines from the canonical БЕМШ source."""
    exports, externals = [], []
    with open(path, "r", encoding="utf-8-sig", errors="replace") as f:
        for line in f:
            stripped = line.strip()
            if "ВХОД" in stripped and not stripped.startswith("*"):
                exports.extend(re.split(r"[,\s]+", stripped.split("ВХОД", 1)[1].strip()))
            if "ВНЕШ" in stripped and not stripped.startswith("*"):
                head, tail = stripped.split("ВНЕШ", 1)
                owner = head.strip().split()[0] if head.strip() else ""
                externals.append((owner, [s for s in re.split(r"[,]", tail.strip()) if s]))
    exports = [s for s in exports if s]
    externals = [(owner, names) for owner, names in externals if names]
    return exports, externals


def groups(items, limit=64):
    """Split a symbol list into cards no longer than ``limit`` characters."""
    out, cur = [], ""
    for item in items:
        candidate = item if not cur else cur + "," + item
        if cur and len(" ВХОД " + candidate) > limit:
            out.append(cur)
            cur = item
        else:
            cur = candidate
    if cur:
        out.append(cur)
    return out


def build_body(words, module, start, exports, externals, tab_entries, tab_names,
               addresses, count):
    missing = [s for s in exports if s not in tab_entries]
    if missing:
        raise SystemExit("c_zone_deck: ВХОД names missing 'entry %s' in be.tab: %s"
                         % (module, ", ".join(missing)))
    lines = [
        "%s   СТАРТ ’%s’" % (module, start),
        " Е",
        " М",
        "*ДЛИНА ПРОГ %06d" % count,
    ]
    # ЭКВ defines a symbol without emitting a word, so the ВХОД names resolve
    # while the 149 КОНД lines remain the only word-producing source.
    for name in exports:
        lines.append("%s ЭКВ '%s'" % (name, addresses[name]))
    for group in groups(exports):
        lines.append(" ВХОД %s" % group)
    for owner, names in externals:
        for i in range(0, len(names), 13):
            lines.append("%s ВНЕШ %s" % (owner, ",".join(names[i:i + 13])))
    for word in words:
        lines.append("        КОНД В'%s'" % word)
    lines.append("        ФИНИШ")
    return lines


def build_deck(body_lines, zone):
    return HEADER + "\n".join(ln + "^" for ln in body_lines) + "\n" + \
        TRAILER_TEMPLATE.format(zone=zone)


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--words-tsv", help="TSV with the 149 C-pilot words")
    ap.add_argument("--be-tab", help="symbol table used for entry attribution")
    ap.add_argument("--be", help="canonical БЕМШ source with ВХОД/ВНЕШ syntax")
    ap.add_argument("--out", default=DEFAULT_OUT, help="output .b6 deck")
    ap.add_argument("--report", help="write a JSON summary here")
    ap.add_argument("--zone", default="0520")
    ap.add_argument("--module", default="ТУПР")
    ap.add_argument("--start", default="24000")
    ap.add_argument("--count", type=int, default=149)
    ap.add_argument("--check", action="store_true",
                    help="verify an existing deck against the word source")
    args = ap.parse_args()

    tsv = args.words_tsv or first_existing(DEFAULT_WORDS_TSV, ND, ROOT)
    tab_path = args.be_tab or first_existing(DEFAULT_BE_TAB, ND, ROOT)
    be_path = args.be or first_existing(DEFAULT_BE, ND, ROOT)
    words = read_words(tsv, args.count)
    tab_entries, tab_names, addresses = read_tab(tab_path, args.module)
    exports, externals = read_decls(be_path)
    body = build_body(words, args.module, args.start, exports, externals,
                      tab_entries, tab_names, addresses, args.count)
    deck = build_deck(body, args.zone)

    if args.check:
        with open(args.out, "r", encoding="utf-8") as f:
            current = f.read()
        if current != deck:
            raise SystemExit("c_zone_deck: %s differs from generated deck" % args.out)
        print("DECK-CHECK=OK")
        return 0

    out = args.out
    os.makedirs(os.path.dirname(out), exist_ok=True)
    with open(out, "w", encoding="utf-8") as f:
        f.write(deck)
    ext_flat = [s for _, names in externals for s in names]
    summary = {
        "deck": out,
        "deck_sha256": sha256(out),
        "deck_bytes": os.path.getsize(out),
        "words_source": tsv,
        "words_source_sha256": sha256(tsv),
        "words_count": len(words),
        "words_sha256": hashlib.sha256(
            b"".join(int(w, 8).to_bytes(6, "big") for w in words)).hexdigest(),
        "be_tab": tab_path,
        "be_tab_sha256": sha256(tab_path),
        "be": be_path,
        "be_sha256": sha256(be_path),
        "entry_symbols": exports,
        "entry_count": len(exports),
        "external_symbols": ext_flat,
        "external_count": len(ext_flat),
        "entry_all_in_tab": all(s in tab_entries for s in exports),
        "external_all_absent_in_tab": all(s not in tab_names for s in ext_flat),
        "zone": args.zone,
        "start": args.start,
        "count": args.count,
        "body_lines": len(body),
    }
    text = json.dumps(summary, ensure_ascii=False, indent=2, sort_keys=True) + "\n"
    print(text, end="")
    if args.report:
        os.makedirs(os.path.dirname(args.report), exist_ok=True)
        with open(args.report, "w", encoding="utf-8") as f:
            f.write(text)
    return 0


if __name__ == "__main__":
    sys.exit(main())
