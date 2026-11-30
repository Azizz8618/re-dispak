#!/usr/bin/env python3
"""Oracle-only verifier for wordemit wave 1.

The gate image is opened here and nowhere else, strictly after the words have
been derived and written by the compiled NanoLang emitter.  It is never used
as a word source.
"""
import hashlib
import json
import os
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
RESULTS = ND + "/tests/results/wordemit-wave1"

sys.path.insert(0, ND + "/semantic/apunkt")
from wordgen_lib import MODULES, compose, sha256  # noqa: E402


def verify(mod):
    cfg = MODULES[mod]
    here = ND + "/semantic/" + mod
    with open(here + "/word_fields.json", encoding="utf-8") as src:
        payload = json.load(src)
    fields = payload["fields"]
    total = cfg["total"]
    if len(fields) != total:
        raise SystemExit("%s: field count %d != %d" % (mod, len(fields), total))
    gate_path = ROOT + "/G" + cfg["zone"][1:]
    window_path = RESULTS + "/zones/" + cfg["zone"] + ".window.bin"
    derived = [compose(f) for f in fields]
    gate_raw = open(gate_path, "rb").read()
    window_raw = open(window_path, "rb").read()
    gate = [int.from_bytes(gate_raw[i:i + 6], "big")
            for i in range(0, len(gate_raw), 6)]
    window = [int.from_bytes(window_raw[i:i + 6], "big")
              for i in range(0, len(window_raw), 6)]
    if len(window) != total or len(gate) < total:
        raise SystemExit("%s: bad window/gate length" % mod)
    diffs = []
    for i in range(total):
        if derived[i] != gate[i] or window[i] != gate[i]:
            diffs.append((i, derived[i], window[i], gate[i]))
    proof = {
        "module": mod,
        "zone": cfg["zone"],
        "status": "PASS" if not diffs else "BLOCKED",
        "matched": total - len(diffs),
        "total": total,
        "mismatches": len(diffs),
        "gate_input": False,
        "gate_path": gate_path,
        "gate_sha256": sha256(gate_path),
        "window_path": window_path,
        "window_sha256": sha256(window_path),
        "window_bytes": len(window_raw),
        "first_differences": [
            {"index": i, "derived": "%016o" % d,
             "window": "%016o" % w, "gate": "%016o" % g}
            for i, d, w, g in diffs[:12]
        ],
    }
    with open(here + "/word_proof.json", "w", encoding="utf-8") as dst:
        json.dump(proof, dst, ensure_ascii=False, indent=1)
        dst.write("\n")
    with open(here + "/word_diff.txt", "w", encoding="utf-8") as dst:
        for i, d, w, g in diffs:
            dst.write("%04o derived=%016o window=%016o gate=%016o\n" %
                      (i, d, w, g))
    print("%s %s %d/%d gate=%s window=%s diffs=%d" %
          (mod, proof["status"], proof["matched"], total,
           proof["gate_sha256"][:16], proof["window_sha256"][:16], len(diffs)))
    return 0 if not diffs else 1


if __name__ == "__main__":
    raise SystemExit(verify(sys.argv[1]))
