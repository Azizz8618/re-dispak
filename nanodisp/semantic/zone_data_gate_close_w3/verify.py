#!/usr/bin/env python3
"""Oracle-only word-by-word verifier for the W3 gate-close windows.

The gate image is opened here, after the NanoLang emitter has already
written every full-length window.  No gate byte is used to construct,
choose or repair an emitted value: the expectations were fixed in
CLASSIFICATION.tsv by derive.py from the read-only documents in SOURCES.md.
simh, tmux, disks and canonical sources are never written.
"""
import csv
import hashlib
import json
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD = 8256, 64, 8, 6
TOTAL_WORDS = 1024


def sha(data):
    return hashlib.sha256(data).hexdigest()


def gate_word(gate, raw, i):
    off = int(raw, 8) * ZSTRIDE + SYSDATA + i * SLOT
    return gate[off:off + WORD][::-1]


def gate_window(gate, raw):
    return b"".join(gate_word(gate, raw, i) for i in range(TOTAL_WORDS))


def main():
    rows = list(csv.DictReader((HERE / "CLASSIFICATION.tsv").open(),
                               delimiter="\t"))
    if len(rows) != 157:
        raise SystemExit("expected 157 classified zones")
    gate = GATE.read_bytes()
    if len(gate) != 1015 * ZSTRIDE or sha(gate) != GATE_SHA:
        raise SystemExit("wrong gate oracle")
    manifest = []
    proved = []
    reasons = {}
    concat = hashlib.sha256()
    bad = 0
    for r in rows:
        raw = r["raw_zone"]
        path = HERE / "zones" / ("S" + raw + "-L1")
        data = path.read_bytes()
        if len(data) != TOTAL_WORDS * WORD:
            raise SystemExit("not a full window: " + raw)
        concat.update(data)
        oracle = gate_window(gate, raw)
        matched = sum(1 for i in range(TOTAL_WORDS)
                      if data[i * WORD:(i + 1) * WORD] ==
                      oracle[i * WORD:(i + 1) * WORD])
        if r["expectation"] == "EXPECT_PATTERN":
            if matched == TOTAL_WORDS:
                status, reason = "PROVED-NANO", "NONE"
                proved.append([raw, r["logical_zone"], path.as_posix(),
                               sha(data), r["doc_source"]])
            else:
                status = "BLOCKED"
                reason = "DOC_PATTERN_BUT_GATE_NONZERO"
                bad += 1
        else:
            status = "BLOCKED"
            reason = r["block_reason"]
        if status == "BLOCKED":
            reasons[reason] = reasons.get(reason, 0) + 1
        manifest.append([
            raw, r["logical_zone"], r["class"], r["owner"], r["doc_source"],
            r["expectation"], status, reason, str(matched),
            str(TOTAL_WORDS), sha(data), sha(oracle), path.as_posix(),
        ])
        proof = HERE / "proof" / (raw + ".json")
        proof.write_text(json.dumps({
            "raw_zone": raw, "logical_zone": r["logical_zone"],
            "expectation": r["expectation"], "status": status,
            "reason": reason, "matched_words": matched,
            "total_words": TOTAL_WORDS, "window_sha256": sha(data),
            "gate_window_sha256": sha(oracle), "window_path": path.as_posix(),
            "gate_input_any": False, "oracle_path": GATE.as_posix(),
        }, ensure_ascii=False, indent=1) + "\n")

    with (HERE / "MANIFEST.tsv").open("w") as f:
        f.write("raw_zone\tlogical_zone\tclass\towner\tdoc_source\texpectation"
                "\tstatus\treason\tmatched_words\ttotal_words"
                "\twindow_sha256\tgate_window_sha256\twindow_path\n")
        for row in manifest:
            f.write("\t".join(row) + "\n")
    with (HERE / "PROVED.tsv").open("w") as f:
        f.write("raw_zone\tlogical_zone\twindow_path\twindow_sha256"
                "\tdoc_source\n")
        for row in proved:
            f.write("\t".join(row) + "\n")
    with (HERE / "BLOCKED_REASONS.tsv").open("w") as f:
        f.write("reason\tcount\n")
        for reason in sorted(reasons):
            f.write(reason + "\t" + str(reasons[reason]) + "\n")
    counts = {}
    for row in manifest:
        counts[row[6]] = counts.get(row[6], 0) + 1
    words_matched = sum(int(row[8]) for row in manifest)
    with (HERE / "SUMMARY.txt").open("w") as f:
        f.write("ROWS=%d\n" % len(rows))
        f.write("PROVED=%d\n" % counts.get("PROVED-NANO", 0))
        f.write("BLOCKED=%d\n" % counts.get("BLOCKED", 0))
        f.write("WINDOWS=%d\n" % len(rows))
        f.write("WINDOW_BYTES_EACH=%d\n" % (TOTAL_WORDS * WORD))
        f.write("GATE_SHA256=%s\n" % GATE_SHA)
        f.write("ALL_WINDOWS_SHA256=%s\n" % concat.hexdigest())
        f.write("MATCHED_WORDS=%d\n" % words_matched)
        f.write("TOTAL_WORDS=%d\n" % (len(rows) * TOTAL_WORDS))
        f.write("WORD_BY_WORD_COMPARISON=YES\n")
        f.write("GATE_INPUT_ANY=false\n")
        f.write("SIMH_STARTED=false\n")
        f.write("RESULT BAD=%d\n" % bad)
    (HERE / "SUMMARY.json").write_text(json.dumps({
        "status": "PASS" if bad == 0 else "FAIL",
        "zones": len(rows), "proved": counts.get("PROVED-NANO", 0),
        "blocked": counts.get("BLOCKED", 0),
        "words_matched": words_matched,
        "words_total": len(rows) * TOTAL_WORDS,
        "gate_input_any": False, "simh_started": False,
        "gate_sha256": GATE_SHA, "all_windows_sha256": concat.hexdigest(),
    }, indent=1) + "\n")
    print("ZONES=%d PROVED=%d BLOCKED=%d BAD=%d" %
          (len(rows), counts.get("PROVED-NANO", 0),
           counts.get("BLOCKED", 0), bad))
    return bad


if __name__ == "__main__":
    raise SystemExit(main())
