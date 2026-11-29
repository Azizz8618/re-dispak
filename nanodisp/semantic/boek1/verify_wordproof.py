#!/usr/bin/env python3
"""Oracle-only word proof for the seven bootzone modules.

The object words come only from the .oct files written by the NanoLang
bootzone_word_logic.nano from source-derived field tables.  This verifier
never computes or repairs a word, and never copies a comparison byte into a
window.  It builds full-length zero-filled zone windows, writes the
semantic words into their real slots, and compares every word with the
control image and build/<mod>.etalon.bin as oracles.  It is the only place
in semantic/boek1 that opens those comparison images.
"""
import hashlib
import json
import os

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
HERE = ND + "/semantic/boek1"
WORDS_DIR = HERE + "/verify_logs/wordproof"
ZONE_DIR = WORDS_DIR + "/zones"
GATE = ("/tmp/.private/azizz/opencode/disk2653-bootfix/control/"
        "candidate/gate/2653")
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4

MODULES = {
    "boek1": ("0475", 2, 512, 1414),
    "perekh": ("0525", 1, 0, 972),
    "cirkul": ("0531", 1, 0, 233),
    "prik4": ("0534", 1, 0, 234),
    "konfus": ("0676", 1, 0, 957),
    "svyaz7": ("0677", 1, 0, 799),
    "tupr": ("0520", 1, 0, 149),
}


def sha256(path):
    return hashlib.sha256(open(path, "rb").read()).hexdigest()


def oct_words(path):
    out = []
    for line in open(path, encoding="utf-8"):
        if line.startswith("#") or not line.strip():
            continue
        out.append(int(line.strip(), 8))
    return out


def main():
    image = open(GATE, "rb").read()
    assert hashlib.sha256(image).hexdigest() == GATE_SHA
    os.makedirs(ZONE_DIR, exist_ok=True)

    proofs = []
    manifests = []
    diff_lines = ["module\tzone\tword\tderived\tgate\tetalon\tstatus"]
    for mod, (zone, length, offset, count) in MODULES.items():
        words = oct_words(WORDS_DIR + ("/words_%s.oct" % mod))
        assert len(words) == count, (mod, len(words), count)
        data = b"".join(v.to_bytes(WORD, "big") for v in words)

        etalon_path = ND + ("/build/%s.etalon.bin" % mod)
        etalon = open(etalon_path, "rb").read()
        assert len(etalon) == len(data), (mod, len(etalon), len(data))
        cache_path = ROOT + ("/G%s-L%d" % (zone, length))
        cache = open(cache_path, "rb").read()
        assert len(cache) == length * 1024 * WORD

        # Full-length window, zero-filled: no comparison byte is copied.
        window = bytearray(length * 1024 * WORD)
        window[offset * WORD:offset * WORD + len(data)] = data
        zpath = ZONE_DIR + ("/S%s-L%d" % (zone, length))
        open(zpath, "wb").write(bytes(window))

        gate_zone = int(zone, 8)
        gate_mismatch, etalon_mismatch = [], []
        for i, v in enumerate(words):
            physical = gate_zone + (offset + i) // 1024
            slot = (offset + i) % 1024
            dst = (physical + BIAS) * ZSTRIDE + SYSDATA + slot * SLOT
            gw = int.from_bytes(image[dst:dst + WORD][::-1], "big")
            ew = int.from_bytes(etalon[i * WORD:(i + 1) * WORD], "big")
            if gw != v:
                gate_mismatch.append((i, v, gw))
            if ew != v:
                etalon_mismatch.append((i, v, ew))
                diff_lines.append("\t".join([
                    mod, zone, str(i), "%012o" % v, "%012o" % gw,
                    "%012o" % ew, "BLOCKED"]))

        window_sha = sha256(zpath)
        cache_sha = sha256(cache_path)
        proofs.append({
            "module": mod, "zone": zone,
            "words": count, "derived_words": len(words),
            "matched": count - len(gate_mismatch),
            "gate_mismatches": len(gate_mismatch),
            "etalon_mismatches": len(etalon_mismatch),
            "bad": gate_mismatch[:20],
            "window_sha256": window_sha,
            "gate_sha256": GATE_SHA,
            "etalon_sha256": sha256(etalon_path),
            "cache_sha256": cache_sha,
            "gate_input": False,
            "status": "PASS" if not gate_mismatch and not etalon_mismatch
                      else "BLOCKED",
        })
        manifests.append({
            "module": mod, "zone": zone,
            "zone_words": length * 1024,
            "semantic_words_written": count,
            "offset_words": offset,
            "window_sha256": window_sha,
            "cache_sha256": cache_sha,
            "window_sha256_equals_cache_sha256": window_sha == cache_sha,
            "gate_bytes_copied": 0,
            "gate_used_for_comparison_only": True,
            "known_gap": ("zero-filled window differs from cache outside "
                          "the written semantic words")
                         if window_sha != cache_sha else "none",
        })
        print("ZONE %s %s L%d words=%d gate_diff=%d etalon_diff=%d" %
              (mod, zone, length, count, len(gate_mismatch),
               len(etalon_mismatch)))

    ok = all(p["status"] == "PASS" for p in proofs)
    open(WORDS_DIR + "/word_diff.tsv", "w",
         encoding="utf-8").write("\n".join(diff_lines) + "\n")
    open(HERE + "/word_proof.json", "w",
         encoding="utf-8").write(
             json.dumps(proofs, ensure_ascii=False, indent=1) + "\n")
    open(HERE + "/zones_manifest.json", "w",
         encoding="utf-8").write(
             json.dumps(manifests, ensure_ascii=False, indent=1) + "\n")
    print("BOOTZONE word proof: %s (%d/%d modules)" %
          ("PASS" if ok else "BLOCKED",
           sum(1 for p in proofs if p["status"] == "PASS"), len(proofs)))
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
