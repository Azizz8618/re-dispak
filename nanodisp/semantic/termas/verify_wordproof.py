#!/usr/bin/env python3
"""Word-level proof for TERMAS zone 0414 (read-only gate comparison).

The object words come only from semantic/termas/fields/words_termas.oct,
written by termas_word_logic.nano from the neutral field fixture.  This
helper never computes or repairs an object word and never copies a gate word
into the output: it packs the NanoLang words into a full-length zone window
(zero-filling the unused tail), then compares them word by word with
build/termas.etalon.bin and G0414-L1, which are used only as gates.
"""

import hashlib
import json
import os

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
ZONE = "0414"
WORDS = 860
ZONE_WORDS = 1024
BYTES_PER_WORD = 6

OCT = ND + "/semantic/termas/fields/words_termas.oct"
FIXTURE = ND + "/semantic/termas/fields/termas.fields.tsv"
GATE = ND + "/build/termas.etalon.bin"
CACHE = ROOT + "/G" + ZONE + "-L1"
RESULTS = ND + "/semantic/termas/verify_logs/wordproof"
WINDOW = RESULTS + "/" + ZONE + ".window.bin"
PROOF = ND + "/semantic/termas/word_proof.json"
LOGDIR = ND + "/semantic/termas/verify_logs"
DIFF = LOGDIR + "/termas.word_diff.tsv"
SUMS = LOGDIR + "/SHA256SUMS.txt"


def sha256(path):
    return hashlib.sha256(open(path, "rb").read()).hexdigest()


def read_words(path):
    data = open(path, "rb").read()
    assert len(data) % BYTES_PER_WORD == 0
    return [int.from_bytes(data[i:i + BYTES_PER_WORD], "big")
            for i in range(0, len(data), BYTES_PER_WORD)]


def oct_words(path):
    out = []
    for line in open(path, encoding="utf-8"):
        line = line.strip()
        if line and not line.startswith("#"):
            out.append(int(line, 8))
    return out


def main():
    words = oct_words(OCT)
    gate = read_words(GATE)
    cache = read_words(CACHE)
    assert len(words) == WORDS, (len(words), WORDS)
    assert len(gate) == WORDS, (len(gate), WORDS)
    assert len(cache) == ZONE_WORDS

    gate_equals_cache = gate == cache[:WORDS]
    tail_zero = all(w == 0 for w in cache[WORDS:])
    assert tail_zero, "unused zone tail is not zero in the gate"

    rows = [line.rstrip("\n").split("\t")
            for line in open(FIXTURE, encoding="utf-8")]
    src = {int(r[0]): r[18] for r in rows if len(r) >= 19 and r[0].isdigit()}

    bad = []
    for i, w in enumerate(words):
        if w != gate[i] or w != cache[i]:
            bad.append({"index": i,
                        "derived": "%016o" % w,
                        "gate": "%016o" % gate[i],
                        "cache": "%016o" % cache[i],
                        "source": src.get(i, "-"),
                        "root_cause": "TERMAS field derivation disagrees with gate at %s"
                                      % src.get(i, "-")})

    # Full-length zone window: every program word comes from NanoLang; the
    # unused tail is zero because no field owns those addresses.
    window = words + [0] * (ZONE_WORDS - WORDS)
    os.makedirs(RESULTS, exist_ok=True)
    os.makedirs(LOGDIR, exist_ok=True)
    with open(WINDOW, "wb") as dst:
        for w in window:
            dst.write(w.to_bytes(BYTES_PER_WORD, "big"))

    with open(DIFF, "w", encoding="utf-8") as dst:
        dst.write("index\tderived\tgate\tcache\tsource\tstatus\n")
        for b in bad:
            dst.write("%d\t%s\t%s\t%s\t%s\tBLOCKED\n" %
                      (b["index"], b["derived"], b["gate"], b["cache"],
                       b["source"]))
        if not bad:
            dst.write("0\t-\t-\t-\t-\tPASS (0 differences over %d words)\n" % WORDS)

    proof = {
        "module": "termas",
        "zone": ZONE,
        "words": WORDS,
        "zone_words": ZONE_WORDS,
        "gate_equals_cache": gate_equals_cache,
        "tail_zero": tail_zero,
        "source_sha": sha256(ND + "/semantic/termas/termas.nano"),
        "word_logic_sha": sha256(ND + "/semantic/termas/termas_word_logic.nano"),
        "fixture_sha": sha256(FIXTURE),
        "derived": WORDS,
        "matched": WORDS - len(bad),
        "differences": len(bad),
        "bad": bad[:20],
        "window_sha256": sha256(WINDOW),
        "gate_sha256": sha256(GATE),
        "cache_sha256": sha256(CACHE),
        "gate_input": False,
        "status": "PASS" if not bad and gate_equals_cache else "BLOCKED",
    }
    with open(PROOF, "w", encoding="utf-8") as dst:
        json.dump([proof], dst, indent=1, ensure_ascii=False)
        dst.write("\n")

    with open(SUMS, "w", encoding="utf-8") as dst:
        for path, label in ((WINDOW, ZONE + ".window.bin"),
                            (GATE, "comparison-image"),
                            (CACHE, "cache-image"),
                            (FIXTURE, "termas.fields.tsv"),
                            (OCT, "words_termas.oct")):
            dst.write("%s  %s\n" % (sha256(path), label))

    print("TERMAS zone %s: %d/%d words match gate and cache; window %d words; %s" %
          (ZONE, WORDS - len(bad), WORDS, ZONE_WORDS, proof["status"]))
    return 0 if proof["status"] == "PASS" else 1


if __name__ == "__main__":
    raise SystemExit(main())
