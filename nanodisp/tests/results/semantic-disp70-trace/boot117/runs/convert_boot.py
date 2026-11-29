#!/usr/bin/env python3
"""Mechanical simh-load -> dispak-task conversion of boot_dispak.b6.

This conversion is NOT semantically faithful: simh puts addresses < 010 into
console switches (pult), while a dispak task puts them into core.  It is kept
only to document the exact failure mode; it never replaces the real boot deck.
"""

import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
RES = HERE.parent
SRC = RES / "boot_dispak.b6"
DST = RES / "runs" / "boot_dispak_converted.b6"

WORD = re.compile(r";\s*[0-7]{5}\s*-\s*((?:[0-7]{4}\s+){3}[0-7]{4})")
DATA = re.compile(r"^с\s+((?:[0-7]{1,4}\s*){1,4})")

# vsinput.c GOST_K packs a 24-bit half-word into nine octal digits with
# field widths 1,3,2,3,3,3,3,3,3 (see the switch on i in cu/vsinput).
WIDTHS = [1, 3, 2, 3, 3, 3, 3, 3, 3]


def as_k_digits(half):
    value = int(half, 8)
    shift = 24
    digits = []
    for width in WIDTHS:
        shift -= width
        digits.append(str((value >> shift) & ((1 << width) - 1)))
    return "".join(digits)


def main():
    out = [
        "шифр 419999^",
        "озу 32^",
        "вре 240^",
        "вхо 2000^",
        "лен 30(2048)^",
        "ев6",
    ]
    notes = []
    for raw in SRC.read_text(encoding="utf-8").splitlines():
        line = raw.strip()
        if not line or line.startswith(";"):
            continue
        if line.startswith("п "):
            continue
        if line.startswith("в "):
            addr = line.split()[1]
            out.append("в " + addr)
            if int(addr, 8) < 8:
                notes.append("console-register write mapped to core: " + line)
            continue
        if line.startswith("к "):
            m = WORD.search(line)
            if not m:
                raise SystemExit("no encoded word: " + line)
            groups = m.group(1).split()
            left = as_k_digits(groups[0] + groups[1])
            right = as_k_digits(groups[2] + groups[3])
            out.append("к " + left + " " + right)
            continue
        if line.startswith("с "):
            m = DATA.match(line)
            if not m:
                raise SystemExit("no data word: " + line)
            groups = m.group(1).split()
            groups = [g.zfill(4) for g in groups]
            while len(groups) < 4:
                groups.append("0000")
            out.append("с " + " ".join(groups))
            continue
        raise SystemExit("unhandled line: " + line)
    out.append("``````")
    out.append("еконец")
    DST.write_text("\n".join(out) + "\n", encoding="utf-8")
    (RES / "runs" / "conversion_notes.txt").write_text("\n".join(notes) + "\n", encoding="utf-8")
    print("words=%d notes=%d" % (len(out) - 9, len(notes)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
