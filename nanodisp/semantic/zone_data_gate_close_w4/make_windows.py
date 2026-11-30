#!/usr/bin/env python3
"""Pack fixed documentary word lists into full-size zone windows.

No gate, etalon, disk or listing object byte is read here.  BLOCKED rows get
an explicit all-zero placeholder window that is NOT a proof, so that a full
word-by-word oracle comparison can still be reported for all 98 zones.
"""
import csv
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
WORDS_PER_ZONE = 1024
WORD_BYTES = 6


def sha(data):
    return hashlib.sha256(data).hexdigest()


def main():
    rows = list(csv.DictReader((HERE / "EXPECTATIONS.tsv").open(), delimiter="\t"))
    assert len(rows) == 98, len(rows)
    wdir = HERE / "windows"
    wdir.mkdir(exist_ok=True)
    manifest = []
    for r in rows:
        raw = r["raw_zone"]
        if r["expected_status"] == "PROVED-NANO":
            text = (HERE / "words" / (raw + ".oct")).read_text().splitlines()
            assert text[0].startswith("# words from documentary zero fill")
            words = text[1:]
            assert len(words) == WORDS_PER_ZONE, (raw, len(words))
            data = b"".join(int(w, 8).to_bytes(WORD_BYTES, "big") for w in words)
        else:
            data = bytes(WORDS_PER_ZONE * WORD_BYTES)
        path = wdir / ("S" + raw + "-L1.bin")
        path.write_bytes(data)
        manifest.append([raw, r["logical_zone"], r["expected_status"],
                         r["word_source"], r["source"], str(path), sha(data),
                         str(len(data)), str(WORDS_PER_ZONE)])
    out = HERE / "MANIFEST.tsv"
    with out.open("w") as fh:
        fh.write("raw_zone\tlogical_zone\tstatus\tword_source\tsource\t"
                 "window\twindow_sha256\twindow_bytes\tword_count\n")
        for row in manifest:
            fh.write("\t".join(row) + "\n")
    print("WINDOWS=%d PROVED=%d GATE_SHA256=%s" %
          (len(manifest), sum(1 for r in rows if r["expected_status"] == "PROVED-NANO"),
           GATE_SHA))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
