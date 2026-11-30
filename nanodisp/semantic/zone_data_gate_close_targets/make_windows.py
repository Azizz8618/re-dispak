#!/usr/bin/env python3
"""Pack the fixed NanoLang word lists into full-size 1024-word windows.

No gate, etalon, disk or listing object byte is read here.  BLOCKED rows get
an explicit NOT-A-PROOF placeholder so that a full word-by-word oracle result
can still be reported; an oracle coincidence never upgrades them.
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
    rows = list(csv.DictReader((HERE / "EXPECTATIONS.tsv").open(encoding="utf-8"),
                               delimiter="\t"))
    assert len(rows) == 74, len(rows)
    wdir = HERE / "windows"
    wdir.mkdir(exist_ok=True)
    manifest = []
    for r in rows:
        raw = r["raw_zone"]
        text = (HERE / "words" / (raw + ".oct")).read_text(encoding="utf-8")
        lines = text.splitlines()
        proof = lines[0].startswith("# words from documentary zero fill")
        assert proof == (r["expected_status"] == "PROVED-NANO"), raw
        words = lines[1:]
        assert len(words) == WORDS_PER_ZONE, (raw, len(words))
        assert all(w == r["fill_word"] for w in words), raw
        data = b"".join(int(w, 8).to_bytes(WORD_BYTES, "big") for w in words)
        path = wdir / ("S" + raw + "-L1.bin")
        path.write_bytes(data)
        manifest.append([
            raw, r["logical_zone"], r["category"], r["source"],
            r["expected_status"], r["word_source"], r["reason"],
            str(path), sha(data), str(len(data)), str(WORDS_PER_ZONE),
        ])
    out = HERE / "MANIFEST.tsv"
    with out.open("w", encoding="utf-8") as fh:
        fh.write("raw_zone\tlogical_zone\tcategory\tsource\texpected_status\t"
                 "word_source\treason\twindow\twindow_sha256\twindow_bytes\t"
                 "word_count\n")
        for row in manifest:
            fh.write("\t".join(row) + "\n")
    print("WINDOWS=%d PROVED=%d GATE_SHA256=%s" %
          (len(manifest), sum(1 for r in rows if r["expected_status"] == "PROVED-NANO"),
           GATE_SHA))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
