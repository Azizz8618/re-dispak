#!/usr/bin/env python3
"""Oracle-only, word-by-word verification of the fixed target windows.

The gate image is opened here, and only here, after EXPECTATIONS.tsv, the
NanoLang word lists and every window file are fixed.  No gate word is ever
written back into a window, a word list, a ledger or a report expectation.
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
    manifest = list(csv.DictReader((HERE / "MANIFEST.tsv").open(encoding="utf-8"),
                                   delimiter="\t"))
    assert len(manifest) == 74, len(manifest)
    out = []
    bad = 0
    words_checked = 0
    for r in manifest:
        raw = r["raw_zone"]
        window = (HERE / "windows" / ("S" + raw + "-L1.bin")).read_bytes()
        assert len(window) == 6144, (raw, len(window))
        assert sha(window) == r["window_sha256"], "window changed after fixation"
        oracle = gate_window(image, raw)
        assert len(oracle) == 6144, raw
        pairs = [(window[i * WORD:(i + 1) * WORD],
                  oracle[i * WORD:(i + 1) * WORD]) for i in range(1024)]
        matched = sum(1 for a, b in pairs if a == b)
        words_checked += len(pairs)
        first = next((i for i, (a, b) in enumerate(pairs) if a != b), -1)
        if r["expected_status"] == "PROVED-NANO":
            ok = matched == 1024
            status = "PROVED-NANO" if ok else "BLOCKED"
            if not ok:
                bad += 1
        else:
            status = "BLOCKED"
        out.append([
            raw, r["logical_zone"], r["category"], r["source"],
            r["word_source"], r["expected_status"], status,
            r["window_sha256"], sha(oracle), str(matched), "1024", str(first),
        ])
    with (HERE / "VERIFY.tsv").open("w", encoding="utf-8") as fh:
        fh.write("raw_zone\tlogical_zone\tcategory\tsource\tword_source\t"
                 "expected\tstatus\twindow_sha256\tgate_window_sha256\t"
                 "matched\ttotal\tfirst_mismatch\n")
        for row in out:
            fh.write("\t".join(row) + "\n")
    proved = sum(1 for r in out if r[6] == "PROVED-NANO")
    summary = [
        "TARGET GATE-ONLY closure, oracle only after window fixation",
        "ROWS=%d" % len(out),
        "PROVED-NANO=%d" % proved,
        "BLOCKED=%d" % (len(out) - proved),
        "WINDOWS=%d" % len(out),
        "WORDS_PER_WINDOW=1024",
        "WORDS_CHECKED=%d" % words_checked,
        "WORD_BYTES_EACH=%d" % WORD,
        "GATE_SHA256=" + GATE_SHA,
        "RESULT BAD=%d" % bad,
    ]
    (HERE / "SUMMARY.txt").write_text("\n".join(summary) + "\n", encoding="utf-8")
    print("\n".join(summary))
    return 1 if bad else 0


if __name__ == "__main__":
    raise SystemExit(main())
