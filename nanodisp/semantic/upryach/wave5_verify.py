#!/usr/bin/env python3
"""Word-level proof for UPRYACH zone 0571 (oracle-only comparison).

Object words come only from fields/words_upryach.oct, written by
upryach_word_logic.nano from the source-derived field table. This verifier
never computes or repairs a word and never copies an oracle byte into the
full-length window: it compares with build/upryach.etalon.bin and G0571-L1
strictly as oracles.
"""
import hashlib
import json
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/upryach"
OCT = HERE / "fields/words_upryach.oct"
FIELDS = HERE / "fields/upryach.fields.tsv"
BLOCKERS = HERE / "verify_logs/wave5/upryach.fields_report.json"
GATE = ND / "build/upryach.etalon.bin"
CACHE = ROOT / "G0571-L1"
RESULTS = HERE / "verify_logs/wave5"
WINDOW = HERE / "zones/0571.window.bin"
PROOF = HERE / "word_proof.json"
ZMAN = HERE / "zones_manifest.json"
DIFF = RESULTS / "upryach.word_diff.tsv"
SUMS = RESULTS / "SHA256SUMS.txt"
ZONE = "0571"
LENGTH = 1
OFFSET = 256
SPAN = 256
ZONE_WORDS = 1024 * LENGTH
WORD_BYTES = 6


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def read_words(path):
    data = Path(path).read_bytes()
    assert len(data) % WORD_BYTES == 0
    return [int.from_bytes(data[i:i + WORD_BYTES], "big")
            for i in range(0, len(data), WORD_BYTES)]


def oct_words(path):
    out = []
    for line in Path(path).read_text(encoding="utf-8").splitlines():
        if line and not line.startswith("#"):
            out.append(int(line.strip(), 8))
    return out


def sources():
    out = {}
    for line in FIELDS.read_text(encoding="utf-8").splitlines():
        if line.startswith("#") or not line.strip():
            continue
        col = line.split("\t")
        out[int(col[0])] = {"source": col[7], "note": col[8]}
    return out


def main():
    words = oct_words(OCT)
    gate = read_words(GATE)
    cache = read_words(CACHE)
    assert len(words) == SPAN, (len(words), SPAN)
    assert len(cache) == ZONE_WORDS
    src = sources()
    blockers = json.loads(BLOCKERS.read_text(encoding="utf-8"))
    blocked_idx = {b["word"] for b in blockers["blocked_halves"]}

    in_bad = [i for i in range(SPAN) if words[i] != cache[OFFSET + i]]
    etalon_bad = [i for i in range(min(len(gate), SPAN)) if words[i] != gate[i]]

    # Full-length, zero-filled window. No oracle byte is copied.
    window = [0] * ZONE_WORDS
    for i, w in enumerate(words):
        if OFFSET + i < ZONE_WORDS:
            window[OFFSET + i] = w
    RESULTS.mkdir(parents=True, exist_ok=True)
    (HERE / "zones").mkdir(parents=True, exist_ok=True)
    with open(WINDOW, "wb") as dst:
        for w in window:
            dst.write(w.to_bytes(WORD_BYTES, "big"))

    bad = []
    for i in range(ZONE_WORDS):
        if window[i] == cache[i]:
            continue
        if i < OFFSET or i >= OFFSET + SPAN:
            cause = "UNOWNED_GATE_TAIL_NONZERO"
        elif i in blocked_idx:
            cause = "NO_OWNER_FOR_EXTERNAL"
        elif words[i - OFFSET] == 0:
            cause = "UNOWNED_ADDRESS_WITH_GATE_DATA"
        else:
            cause = "SEMANTIC_WORD_DIVERGENCE"
        bad.append({
            "index": i, "source": src.get(i - OFFSET, {}).get("source", "-"),
            "note": src.get(i - OFFSET, {}).get("note", ""),
            "derived": "%016o" % window[i], "gate": "%016o" % cache[i],
            "root_cause": cause,
        })

    with open(DIFF, "w", encoding="utf-8") as dst:
        dst.write("index\tderived\tgate\tsource\troot_cause\tnote\n")
        for b in bad:
            dst.write("%d\t%s\t%s\t%s\t%s\t%s\n" %
                      (b["index"], b["derived"], b["gate"], b["source"],
                       b["root_cause"], b["note"].replace("\t", " ")))
        if not bad:
            dst.write("0\t-\t-\t-\tPASS (0 differences over %d words)\n"
                      % ZONE_WORDS)

    proof = {
        "module": "upryach", "zone": ZONE, "length": LENGTH,
        "zone_words": ZONE_WORDS, "offset": OFFSET, "span": SPAN,
        "source": "wave5 source-only fields via upryach_word_logic.nano",
        "derived": SPAN, "in_span_matched": SPAN - len(in_bad),
        "in_span_mismatches": len(in_bad),
        "in_span_first_bad": in_bad[:20],
        "etalon_mismatches": len(etalon_bad),
        "window_matched": ZONE_WORDS - len(bad),
        "window_total": ZONE_WORDS, "window_mismatches": len(bad),
        "window_sha256": sha256(WINDOW), "cache_sha256": sha256(CACHE),
        "gate_sha256": sha256(GATE), "gate_input": False,
        "root_causes": sorted(set(b["root_cause"] for b in bad)),
        "bad": bad[:20],
        "status": "PASS" if not bad and not etalon_bad else "BLOCKED",
    }
    PROOF.write_text(json.dumps([proof], ensure_ascii=False, indent=1) + "\n",
                     encoding="utf-8")
    zman = {
        "module": "upryach", "zone": ZONE, "length": LENGTH,
        "zone_words": ZONE_WORDS, "semantic_words_written": SPAN,
        "offset_words": OFFSET, "window_sha256": sha256(WINDOW),
        "cache_sha256": sha256(CACHE),
        "window_sha256_equals_cache_sha256": sha256(WINDOW) == sha256(CACHE),
        "gate_bytes_copied": 0, "gate_used_for_comparison_only": True,
        "known_gap": ("zero-filled window differs from cache outside the "
                      "written semantic words") if bad else "none",
    }
    ZMAN.write_text(json.dumps([zman], ensure_ascii=False, indent=1) + "\n",
                    encoding="utf-8")
    with open(SUMS, "w", encoding="utf-8") as dst:
        for path, label in ((WINDOW, ZONE + ".window.bin"),
                            (CACHE, "cache-image"), (GATE, "comparison-image"),
                            (FIELDS, "upryach.fields.tsv"), (OCT, "words_upryach.oct")):
            dst.write("%s  %s\n" % (sha256(path), label))
    print("WAVE5 %s zone=%s in_span=%d/%d window=%d/%d %s causes=%s" %
          ("upryach", ZONE, SPAN - len(in_bad), SPAN,
           ZONE_WORDS - len(bad), ZONE_WORDS, proof["status"],
           proof["root_causes"]))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
