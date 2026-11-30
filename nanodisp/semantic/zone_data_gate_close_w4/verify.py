#!/usr/bin/env python3
"""Oracle-only, word-by-word verification of the fixed W4 windows.

The gate image is opened here, and only here, after EXPECTATIONS.tsv, the
NanoLang word lists and every window file are fixed.  No gate word is ever
written back into a window, a word list or a report expectation.
"""
import csv
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6


def sha(data):
    return hashlib.sha256(data).hexdigest()


def gate_window(image, raw):
    off = int(raw, 8) * ZSTRIDE + SYSDATA
    return b"".join(image[off + i * SLOT:off + i * SLOT + WORD][::-1]
                    for i in range(1024))


def main():
    image = GATE.read_bytes()
    assert len(image) == 1015 * ZSTRIDE, len(image)
    assert sha(image) == GATE_SHA, "wrong gate oracle"
    manifest = list(csv.DictReader((HERE / "MANIFEST.tsv").open(), delimiter="\t"))
    out = []
    bad = 0
    for r in manifest:
        raw = r["raw_zone"]
        path = HERE / "windows" / ("S" + raw + "-L1.bin")
        window = path.read_bytes()
        assert len(window) == 6144, (raw, len(window))
        assert sha(window) == r["window_sha256"], "window changed after fixation"
        oracle = gate_window(image, raw)
        pairs = [(window[i * WORD:(i + 1) * WORD],
                  oracle[i * WORD:(i + 1) * WORD]) for i in range(1024)]
        matched = sum(1 for a, b in pairs if a == b)
        first = next((i for i, (a, b) in enumerate(pairs) if a != b), -1)
        if r["status"] == "PROVED-NANO":
            ok = matched == 1024
            status = "PROVED-NANO" if ok else "BLOCKED"
            if not ok:
                bad += 1
        else:
            # A zero placeholder may coincide with a gate-zero zone; that is
            # not a documentary proof and must never be upgraded.
            status = "BLOCKED"
        out.append([raw, r["logical_zone"], r["source"], r["word_source"],
                    r["status"], status, r["window_sha256"], sha(oracle),
                    str(matched), "1024", str(first)])
    with (HERE / "VERIFY.tsv").open("w") as fh:
        fh.write("raw_zone\tlogical_zone\tsource\tword_source\texpected\t"
                 "status\twindow_sha256\tgate_window_sha256\tmatched\t"
                 "total\tfirst_mismatch\n")
        for row in out:
            fh.write("\t".join(row) + "\n")
    proved = sum(1 for r in out if r[5] == "PROVED-NANO")
    summary = [
        "W4 GATE-ONLY closure, oracle only after window fixation",
        "ROWS=%d" % len(out),
        "PROVED-NANO=%d" % proved,
        "BLOCKED=%d" % (len(out) - proved),
        "WINDOWS=%d" % len(out),
        "WORD_BYTES_EACH=%d" % WORD,
        "WORDS_PER_WINDOW=1024",
        "GATE_SHA256=" + GATE_SHA,
        "RESULT BAD=%d" % bad,
    ]
    (HERE / "SUMMARY.txt").write_text("\n".join(summary) + "\n")
    print("\n".join(summary))
    return 1 if bad else 0


if __name__ == "__main__":
    raise SystemExit(main())
