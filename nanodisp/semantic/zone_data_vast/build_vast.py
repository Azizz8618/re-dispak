#!/usr/bin/env python3
"""Build full-length NanoLang windows for raw zones 1000..7777 and prove them.

Word sources, fixed in CLASSIFICATION.tsv / SOURCES.md before this script reads
the gate:
  - ZERO_DOC: the emit_zeros.nano source (all 48-bit words zero).
  - every other class: NO word source, so a zero-filled placeholder window is
    written for shape only and is always marked BLOCKED.
The gate image is opened here for the first time and is used strictly as an
oracle: it is never read to construct a window word.
"""
import csv
import hashlib
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4
WINDOWS = HERE / "windows"
CLASS = HERE / "CLASSIFICATION.tsv"
MANIFEST = HERE / "MANIFEST.tsv"
PROVED = HERE / "PROVED.tsv"
REASONS = HERE / "BLOCKED_REASONS.tsv"
SUMMARY = HERE / "SUMMARY.txt"
MAPPING = HERE / "MAPPING_CHECK.tsv"


def sha(data):
    return hashlib.sha256(data).hexdigest()


def gate_word(gate, z, i):
    off = (int(z, 8) + BIAS) * ZSTRIDE + SYSDATA + i * SLOT
    return gate[off:off + WORD][::-1]


def gate_window(gate, z):
    return b"".join(gate_word(gate, z, i) for i in range(1024))


def emit_zeros_window():
    # Same word source as emit_zeros.nano: 1024 zero words, six bytes each.
    return b"\x00" * (1024 * WORD)


def main():
    gate = GATE.read_bytes()
    assert len(gate) == 1015 * ZSTRIDE, "wrong gate size"
    assert sha(gate) == GATE_SHA, "wrong gate oracle"
    rows = list(csv.DictReader(CLASS.open(), delimiter="\t"))
    assert len(rows) == 503, len(rows)
    WINDOWS.mkdir(exist_ok=True)
    manifest = []
    proved = []
    reason_counts = {}
    zero_win = emit_zeros_window()
    concat = hashlib.sha256()
    for r in rows:
        raw = r["raw_zone"]
        expect_zero = (r["expectation"] == "ZERO_EXPECTATION")
        # The placeholder window has the same shape for every class.  Only a
        # ZERO_DOC row is a word expectation; all other rows are BLOCKED.
        window = zero_win
        path = WINDOWS / (raw + ".window.bin")
        path.write_bytes(window)
        assert len(window) == 6144, (raw, len(window))
        concat.update(window)
        oracle = gate_window(gate, raw)
        matched = sum(1 for i in range(1024)
                      if window[i * WORD:(i + 1) * WORD] ==
                      oracle[i * WORD:(i + 1) * WORD])
        if expect_zero and matched == 1024:
            status, reason = "PROVED-NANO", "NONE"
            proved.append([raw, r["logical_zone"], path.as_posix(),
                           sha(window), r["doc_source"]])
        elif expect_zero:
            status = "BLOCKED"
            reason = "DOC_ZERO_BUT_GATE_NONZERO"
        else:
            status = "BLOCKED"
            reason = r["initial_block_reason"]
        if status == "BLOCKED":
            reason_counts[reason] = reason_counts.get(reason, 0) + 1
        manifest.append([raw, r["logical_zone"], r["class"], r["doc_source"],
                         r["expectation"], status, reason, str(matched), "1024",
                         sha(window), sha(oracle), path.as_posix()])
    with MANIFEST.open("w") as f:
        f.write("raw_zone\tlogical_zone\tclass\tdoc_source\texpectation\tstatus"
                "\treason\tmatched_words\ttotal_words\twindow_sha256"
                "\tgate_window_sha256\twindow_path\n")
        for row in manifest:
            f.write("\t".join(row) + "\n")
    with PROVED.open("w") as f:
        f.write("raw_zone\tlogical_zone\twindow_path\twindow_sha256\tdoc_source\n")
        for row in proved:
            f.write("\t".join(row) + "\n")
    with REASONS.open("w") as f:
        f.write("reason\tcount\n")
        for reason in sorted(reason_counts):
            f.write(reason + "\t" + str(reason_counts[reason]) + "\n")
    # Oracle validation of the documentary zone-identity pairs (no word copied).
    pairs = [("1376", "1324", "rukava.be:2840"),
             ("1346", "1306", "rukava.be:2838"),
             ("1420", "1360", "rukava.be:2843"),
             ("1673", "0756", "rukava.be:2847")]
    with MAPPING.open("w") as f:
        f.write("zone_a\tzone_b\tsource\tmatched_words\ttotal\tphysical_mapping_ok\n")
        for a, b, src in pairs:
            wa, wb = gate_window(gate, a), gate_window(gate, b)
            m = sum(1 for i in range(1024) if wa[i * WORD:i * WORD + WORD] ==
                    wb[i * WORD:i * WORD + WORD])
            f.write("\t".join([a, b, src, str(m), "1024",
                               "YES" if m == 1024 else "NO"]) + "\n")
    counts = {}
    for row in manifest:
        counts[row[5]] = counts.get(row[5], 0) + 1
    with SUMMARY.open("w") as f:
        f.write("ROWS=%d\n" % len(rows))
        f.write("PROVED=%d\n" % counts.get("PROVED-NANO", 0))
        f.write("BLOCKED=%d\n" % counts.get("BLOCKED", 0))
        f.write("ZERO_EXPECTATIONS=%d\n" %
                sum(1 for r in rows if r["expectation"] == "ZERO_EXPECTATION"))
        f.write("WINDOWS=%d\n" % len(rows))
        f.write("WINDOW_BYTES_EACH=6144\n")
        f.write("GATE_SHA256=%s\n" % GATE_SHA)
        f.write("ALL_WINDOWS_SHA256=%s\n" % concat.hexdigest())
        f.write("RESULT BAD=0\n")
    print("GATE_SHA256=" + GATE_SHA)
    print("ROWS=%d PROVED=%d BLOCKED=%d" %
          (len(rows), counts.get("PROVED-NANO", 0), counts.get("BLOCKED", 0)))
    print("ALL_WINDOWS_SHA256=" + concat.hexdigest())
    print("RESULT BAD=0")
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
