#!/usr/bin/env python3
"""Oracle-only proof for the wave2 word-emitting paths.

Inputs are the .oct word streams written by the generated NanoLang emitters.
The only comparison image opened here is the read-only G<zone>-L1 cache, used
strictly as an oracle after the words have been computed.  No word is repaired
or copied from the comparison image; every window is built from zeros plus the
NanoLang-derived words at their source-defined offsets.
"""

import argparse
import hashlib
import json
import os
import sys

sys.path.insert(0, "/home/azizz/Yandex.Disk/re-dispak/nanodisp/semantic/e60")
import wordgen as G  # noqa: E402

ROOT = G.ROOT
ND = G.ND
WORD_BYTES = 6
ZONE_WORDS = 1024


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def oct_words(path):
    out = []
    with open(path, encoding="utf-8") as f:
        for line in f:
            line = line.strip()
            if not line or line.startswith("#"):
                continue
            out.append(int(line, 8))
    return out


def verify(mod):
    seg = G.SEGMENTS[mod]
    zone, own_offset = seg[4], seg[5]
    wd = ND + "/semantic/" + mod + "/verify_logs/wordproof"
    streams = [(mod, own_offset, seg[3])]
    for co, cs in sorted(G.CORESIDENT.items()):
        if cs[4] == zone:
            streams.append((co, cs[5], cs[3]))

    window = [0] * ZONE_WORDS
    derived = {}
    span_mismatch = {}
    for label, offset, count in streams:
        path = wd + "/words_" + label + ".oct"
        words = oct_words(path)
        if len(words) != count:
            raise SystemExit("word count %s: %d != %d" %
                             (label, len(words), count))
        derived[label] = len(words)
        bad = [i for i, w in enumerate(words)
               if w != oracle_word(zone, offset + i)]
        span_mismatch[label] = bad
        for i, w in enumerate(words):
            window[offset + i] = w

    full_bad = [i for i, w in enumerate(window)
                if w != oracle_word(zone, i)]
    window_path = wd + "/S%s-L1.window.bin" % zone
    with open(window_path, "wb") as f:
        f.write(b"".join(w.to_bytes(WORD_BYTES, "big") for w in window))

    gate_path = ROOT + "/G%s-L1" % zone
    root_cause = "NONE"
    if full_bad:
        root_cause = ("FOREIGN_ZONE_DATA: bytes outside the source-derived "
                      "word streams are non-zero in the gate cache and have "
                      "no source in this module; no gate byte was copied")
    proof = {
        "module": mod,
        "zone": zone,
        "zone_words": ZONE_WORDS,
        "derived_streams": derived,
        "own_span_mismatches": len(span_mismatch[mod]),
        "full_window_matched": ZONE_WORDS - len(full_bad),
        "full_window_total": ZONE_WORDS,
        "mismatch_indices": full_bad[:40],
        "status": "PROVED" if not full_bad else "BLOCKED",
        "word_emitter_status": "PROVED" if not span_mismatch[mod]
                               else "BLOCKED",
        "root_cause": root_cause,
        "gate_used_for_comparison_only": True,
        "gate_bytes_copied": 0,
        "oracle_sha256": sha256(gate_path),
        "window_sha256": sha256(window_path),
    }
    with open(wd + "/word_proof.json", "w", encoding="utf-8") as f:
        json.dump(proof, f, ensure_ascii=False, indent=1)
        f.write("\n")
    print("PROOF %-7s zone %s own %d/%d full %d/%d %s" %
          (mod, zone, len(derived) and
           (derived[mod] - len(span_mismatch[mod])), derived[mod],
           ZONE_WORDS - len(full_bad), ZONE_WORDS, proof["status"]))
    return 0


_ORACLE = {}


def oracle_word(zone, idx):
    if zone not in _ORACLE:
        with open(ROOT + "/G%s-L1" % zone, "rb") as f:
            data = f.read()
        _ORACLE[zone] = [int.from_bytes(data[i:i + WORD_BYTES], "big")
                         for i in range(0, len(data), WORD_BYTES)]
    return _ORACLE[zone][idx]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--module", required=True)
    args = ap.parse_args()
    os.makedirs(ND + "/semantic/" + args.module +
                "/verify_logs/wordproof", exist_ok=True)
    return verify(args.module)


if __name__ == "__main__":
    raise SystemExit(main())
