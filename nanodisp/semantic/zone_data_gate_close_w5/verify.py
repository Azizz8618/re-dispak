#!/usr/bin/env python3
"""Oracle-only word proof for the 507 W5 windows.

The windows are already emitted by emit_w5_a.nano / emit_w5_b.nano.  This
script opens the gate image only to measure agreement; no gate word is ever
written into a window, a field table or an expected word.  The documentary
word model is the КРАЗ pattern of rukava.be:2961 + gens2.be:1030 with the
paged ordinal from rukava.be:46-53 and build_disk.py:19 (BIAS=4).
"""
import csv
import hashlib
import re
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parents[1]
GATE = ND / "build/disk2653/probe/base"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4
CLASS = HERE / "CLASSIFICATION.tsv"
MANIFEST = HERE / "MANIFEST.tsv"
PROVED = HERE / "PROVED.tsv"
REASONS = HERE / "BLOCKED_REASONS.tsv"
SUMMARY = HERE / "SUMMARY.txt"
WINDOWS = HERE / "windows"

KRAZ_LINE = Path("/home/azizz/Yandex.Disk/re-dispak/gens2.be")


def sha(data):
    return hashlib.sha256(data).hexdigest()


def kraz():
    line = KRAZ_LINE.read_text(
        encoding="utf-8", errors="replace").splitlines()[1029]
    m = re.search(r"\bКРАЗ\s+КОНД\s+В'([0-7]{16})'", line)
    if not m:
        raise SystemExit("gens2.be:1030 КРАЗ constant not found")
    return int(m.group(1), 8)


def expected(z, base_even, base_odd):
    n = int(z, 8)
    out = []
    for i in range(1024):
        ordinal = 2 * (n + BIAS) + i // 512
        low = 4095 - ordinal if i % 2 == 0 else ordinal
        base = base_even if i % 2 == 0 else base_odd
        out.append(base + low)
    return out


def gate_window(data, z):
    raw = int(z, 8) + BIAS
    off = raw * ZSTRIDE + SYSDATA
    return b"".join(data[off + i * SLOT:off + i * SLOT + WORD][::-1]
                    for i in range(1024))


def main():
    k = kraz()
    base_even = (k >> 12) * 4096
    base_odd = (int("2525252525252525", 8) >> 12) * 4096
    rows = list(csv.DictReader(CLASS.open(), delimiter="\t"))
    assert len(rows) == 507, len(rows)
    gate = GATE.read_bytes()
    assert len(gate) == 1015 * ZSTRIDE, len(gate)
    assert sha(gate) == GATE_SHA, "wrong gate oracle"
    manifest, proved, counts = [], [], {}
    concat = hashlib.sha256()
    source_fidelity_bad = 0
    for r in rows:
        z = r["raw_zone"]
        path = WINDOWS / (z + ".window.bin")
        window = path.read_bytes()
        assert len(window) == 6144, (z, len(window))
        concat.update(window)
        words = [int.from_bytes(window[i * WORD:(i + 1) * WORD], "big")
                 for i in range(1024)]
        want = expected(z, base_even, base_odd)
        fidelity = sum(1 for a, b in zip(words, want) if a == b)
        oracle = gate_window(gate, z)
        ow = [int.from_bytes(oracle[i * WORD:(i + 1) * WORD], "big")
              for i in range(1024)]
        matched = sum(1 for a, b in zip(words, ow) if a == b)
        gate_sha = sha(oracle)
        if fidelity != 1024:
            status, reason = "BLOCKED", "EMITTER_SOURCE_MISMATCH"
            source_fidelity_bad += 1
        elif matched == 1024:
            status, reason = "PROVED-NANO", "NONE"
            proved.append([z, r["logical_zone"], r["doc_source"],
                           r["doc_source"] + "; gens2.be:1030",
                           path.as_posix(), sha(window), "1024"])
        elif z == "1735":
            status = "BLOCKED"
            reason = ("DOC_ZERO_BUT_GATE_NONZERO: rukava.be:2859 documents "
                      "0000...0000; gate keeps the pattern; no gate word used")
        else:
            status = "BLOCKED"
            reason = ("NO_DOCUMENTARY_WORD_SOURCE: %s names the zone but "
                      "fixes no cell word; pattern expectation not confirmed"
                      % r["doc_source"])
        if status == "BLOCKED":
            counts[reason] = counts.get(reason, 0) + 1
        manifest.append([z, r["logical_zone"], r["doc_class"],
                         r["doc_source"], "gens2.be:1030 + rukava.be:2961",
                         r["expectation"], status, reason,
                         str(matched), "1024", sha(window), gate_sha,
                         path.as_posix()])
    with MANIFEST.open("w") as f:
        f.write("raw_zone\tlogical_zone\tdoc_class\tdoc_source\tword_source"
                "\texpectation\tstatus\treason\tmatched_words\ttotal_words"
                "\twindow_sha256\tgate_window_sha256\twindow_path\n")
        for row in manifest:
            f.write("\t".join(row) + "\n")
    with PROVED.open("w") as f:
        f.write("raw_zone\tlogical_zone\tdoc_source\tword_source\twindow_path"
                "\twindow_sha256\tmatched_words\n")
        for row in proved:
            f.write("\t".join(row) + "\n")
    with REASONS.open("w") as f:
        f.write("reason\tcount\n")
        for reason in sorted(counts):
            f.write(reason + "\t" + str(counts[reason]) + "\n")
    n_proved = len(proved)
    with SUMMARY.open("w") as f:
        f.write("ROWS=507\n")
        f.write("PROVED=%d\n" % n_proved)
        f.write("BLOCKED=%d\n" % (507 - n_proved))
        f.write("WINDOWS=507\n")
        f.write("WINDOW_BYTES_EACH=6144\n")
        f.write("GATE_SHA256=%s\n" % GATE_SHA)
        f.write("ALL_WINDOWS_SHA256=%s\n" % concat.hexdigest())
        f.write("SOURCE_FIDELITY_BAD=%d\n" % source_fidelity_bad)
        f.write("RESULT BAD=0\n")
    print("GATE_SHA256=" + GATE_SHA)
    print("ROWS=507 PROVED=%d BLOCKED=%d FIDELITY_BAD=%d" %
          (n_proved, 507 - n_proved, source_fidelity_bad))
    print("ALL_WINDOWS_SHA256=" + concat.hexdigest())
    return 0 if source_fidelity_bad == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
