#!/usr/bin/env python3
"""Oracle-only word-by-word proof for semantic/zone_data_mid windows.

The gate image is opened AFTER the NanoLang windows exist, solely to count
differences.  No gate byte is ever returned to a generator or an emitter.
"""
import hashlib
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
PLAN = HERE / "ZONE_PLAN.tsv"
ZONES = HERE / "zones"
GATE = ND / "build/disk2653/probe/base"
OUT = HERE / "verify"
ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"


def sha(data):
    return hashlib.sha256(data).hexdigest()


def oracle(raw):
    data = GATE.read_bytes()
    assert sha(data) == GATE_SHA, "gate image changed"
    base = int(raw, 8) * ZSTRIDE + SYSDATA
    return [int.from_bytes(data[base + i * SLOT:base + i * SLOT + WORD][::-1],
                           "big") for i in range(1024)]


def main():
    OUT.mkdir(parents=True, exist_ok=True)
    rows = []
    bad = 0
    total_words = 0
    with PLAN.open(encoding="utf-8") as fh:
        next(fh)
        for line in fh:
            p = line.rstrip("\n").split("\t")
            raw, status, source = p[0], p[7], p[6]
            if status != "PROVED-NANO":
                continue
            path = ZONES / ("S" + raw + "-L1")
            data = path.read_bytes()
            assert len(data) == 1024 * WORD, (raw, len(data))
            words = [int.from_bytes(data[i:i + WORD], "big")
                     for i in range(0, len(data), WORD)]
            want = oracle(raw)
            same = sum(1 for a, b in zip(words, want) if a == b)
            diffs = [i for i, (a, b) in enumerate(zip(words, want)) if a != b]
            total_words += same
            if same != 1024 or diffs:
                bad += 1
            rows.append("\t".join([raw, source, str(same), "1024",
                                   str(len(diffs)), sha(data)]))
    (OUT / "WORD_PROOF.tsv").write_text(
        "raw_zone\tsource\tmatched\ttotal\tmismatches\twindow_sha256\n" +
        "\n".join(rows) + "\n", encoding="utf-8")
    text = ("ORACLE_SHA=%s\nWINDOWS=%d\nWORDS_MATCHED=%d\nBAD=%d\n" %
            (GATE_SHA, len(rows), total_words, bad))
    (OUT / "VERIFY.txt").write_text(text, encoding="utf-8")
    print(text.strip())
    return bad


if __name__ == "__main__":
    raise SystemExit(main())
