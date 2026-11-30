#!/usr/bin/env python3
"""Oracle-only verifier for zone_data_low windows.

The gate image is opened AFTER the NanoLang emitter has fixed every window.
It is never read to choose a value, only to compare.  For each proven zone
the six data bytes of each 8-byte slot are compared word by word.
"""
import hashlib
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZDIR = Path(__file__).resolve().parent / "zones"
OUT = Path(__file__).resolve().parent / "verify"

ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6

# zone -> documented content source, kind (zero / erase)
PROVED = [
    ("0024", "026-031: erased/reset task-statistics slot; КРАЗ", "erase"),
    ("0025", "026-031: erased/reset task-statistics slot; КРАЗ", "erase"),
    ("0026", "026-031: erased/reset task-statistics slot; КРАЗ", "erase"),
    ("0027", "026-031: erased/reset task-statistics slot; КРАЗ", "erase"),
    ("0030", "0030-0037: erased/reset device-statistics slot; КРАЗ", "erase"),
    ("0031", "0030-0037: erased/reset device-statistics slot; КРАЗ", "erase"),
    ("0074", "0070: common-tape catalog cleared with zeros by TR3", "zero"),
    ("0075", "0071: special catalog erased/reset; КРАЗ", "erase"),
    ("0114", "0110: erased/reset input-buffer slot; КРАЗ", "erase"),
]


def sha(data):
    return hashlib.sha256(data).hexdigest()


def gate_window(gate, zone):
    off = int(zone, 8) * ZSTRIDE + SYSDATA
    return b"".join(gate[off + i * SLOT: off + i * SLOT + WORD][::-1]
                    for i in range(1024))


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    gate = GATE.read_bytes()
    assert len(gate) == 1015 * ZSTRIDE
    assert sha(gate) == GATE_SHA, "wrong gate image"

    rows = []
    bad = 0
    for zone, source, kind in PROVED:
        path = ZDIR / ("S" + zone + "-L1")
        data = path.read_bytes()
        want = gate_window(gate, zone)
        diffs = []
        equal = 0
        for i in range(1024):
            a = data[i * WORD:(i + 1) * WORD]
            b = want[i * WORD:(i + 1) * WORD]
            if a == b:
                equal += 1
            elif len(diffs) < 4:
                diffs.append((i, int.from_bytes(a, "big"),
                              int.from_bytes(b, "big")))
        if equal != 1024 or len(data) != 6144:
            bad += 1
        rows.append((zone, source, kind, len(data), equal, sha(data), diffs))

    lines = ["ORACLE: " + str(GATE), "GATE_SHA256: " + sha(gate),
             "ZONES=" + str(len(PROVED)), "BAD=" + str(bad), ""]
    lines.append("zone\tsource\tkind\tbytes\tmatched\tsha256")
    for zone, source, kind, size, equal, digest, diffs in rows:
        lines.append("\t".join([zone, source, kind, str(size),
                                str(equal) + "/1024", digest]))
        for i, got, exp in diffs:
            lines.append("  DIFF %s word %04o: %012x != %012x"
                         % (zone, i, got, exp))
    text = "\n".join(lines) + "\n"
    (OUT / "VERIFY.txt").write_text(text)
    print(text, end="")
    return bad


if __name__ == "__main__":
    raise SystemExit(main())
