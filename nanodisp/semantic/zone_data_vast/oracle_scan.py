#!/usr/bin/env python3
"""Read-only oracle scan of the gate image for the 503 selected raw zones.

This script never supplies words to a window.  It only measures the gate after
CLASSIFICATION.tsv has fixed the expectation, and records statistics used to
verify or refute the documentary zero expectation.
"""
import csv
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4
CLASS = HERE / "CLASSIFICATION.tsv"
OUT = HERE / "ORACLE_STATS.tsv"


def sha(data):
    return hashlib.sha256(data).hexdigest()


def main():
    gate = GATE.read_bytes()
    assert len(gate) == 1015 * ZSTRIDE, len(gate)
    assert sha(gate) == GATE_SHA, "wrong gate oracle"
    rows = list(csv.DictReader(CLASS.open(), delimiter="\t"))
    out = []
    for r in rows:
        z = int(r["raw_zone"], 8)
        off = (z + BIAS) * ZSTRIDE + SYSDATA
        words = [gate[off + i * SLOT: off + i * SLOT + WORD][::-1]
                 for i in range(1024)]
        nz = sum(1 for w in words if w != b"\x00" * WORD)
        first = next((i for i, w in enumerate(words) if w != b"\x00" * WORD), -1)
        uniq = len(set(words))
        out.append([r["raw_zone"], r["logical_zone"], r["class"], str(nz),
                    str(first), str(uniq), sha(b"".join(words)),
                    "ALL_ZERO" if nz == 0 else "HAS_WORDS"])
    with OUT.open("w") as f:
        f.write("raw_zone\tlogical_zone\tclass\tnonzero_words\tfirst_nonzero"
                "\tunique_words\tgate_window_sha256\tgate_shape\n")
        for row in out:
            f.write("\t".join(row) + "\n")
    from collections import Counter
    print("GATE_SHA=" + GATE_SHA)
    print("ROWS=" + str(len(out)))
    for k, v in sorted(Counter(r[7] for r in out).items()):
        print("SHAPE %s=%d" % (k, v))
    zr = [r for r in out if r[2] == "ZERO_DOC"]
    print("ZERO_DOC gate-shape=" + ",".join(r[0] + ":" + r[7] for r in zr))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
