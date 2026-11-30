#!/usr/bin/env python3
"""Gate-only verifier for the MODULE wave 4 NanoLang word-emitting path.

The field arrays are produced by wave4_wordgen.py from <mod>.be/.lst/.be.tab,
rvs.src, macros.be and the canonical decoder.  This file is the ONLY consumer
of build/<mod>.etalon.bin and G<zone>-L<n>; they are oracles, never generators.
It recomposes every word exactly as <mod>_wave4_words.nano does and compares
the module slice with the gate and the full window with the cache.
"""
import hashlib
import json
import sys
from pathlib import Path

MOD = "osaner"
ZONE = "0720"
LENGTH = 1
OFFSET = 0

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic" / MOD
GATE = ND / ("build/%s.etalon.bin" % MOD)
CACHE = ROOT / ("G%s-L%d" % (ZONE, LENGTH))
FIELDS = HERE / ("%s_wave4_fields.json" % MOD)
RESULT = HERE / "verify_logs" / "wordemit-wave4"
WINDOW = RESULT / ("S%s-L%d.bin" % (ZONE, LENGTH))


def words(data):
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)]


def octw(value):
    return format(value, "016o")


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def compose(field):
    lp, lf, rp, rf = field
    return (((lp << 15) + lf) << 24) | ((rp << 15) + rf)


def main():
    payload = json.loads(FIELDS.read_text(encoding="utf-8"))
    fields = payload["fields"]
    gate = words(GATE.read_bytes())
    cache = words(CACHE.read_bytes())
    if payload["gate_input"] is not False:
        raise SystemExit("generator must not read the gate")
    if payload["unresolved"]:
        raise SystemExit("unresolved externals: %s" % payload["unresolved"][:5])
    allowed = {"lst", "lst-data", "zero", "lst-partial", "opre:macros.be:87"}
    provenance = payload["provenance"]
    bad_prov = sorted(set(provenance.values()) - allowed
                      - {v for v in provenance.values()
                         if v.startswith("be-macro:") or v.startswith("be-data:")})
    if bad_prov:
        raise SystemExit("non-semantic provenance: %s" % bad_prov)
    derived = [compose(f) for f in fields]
    window_total = min(len(derived), LENGTH * 1024 - OFFSET)
    derived = derived[:window_total]
    window = [0] * (LENGTH * 1024)
    window[OFFSET:OFFSET + window_total] = derived
    gate_slice = window[OFFSET:OFFSET + len(gate)]
    bad_gate = [{"index": i, "address": oct(payload["base"] + i),
                 "derived": octw(gate_slice[i]), "gate": octw(gate[i]),
                 "fields": fields[i]} for i in range(len(gate))
                if gate_slice[i] != gate[i]]
    scope = range(OFFSET, min(len(window), OFFSET + len(gate)))
    bad_window = [{"index": i, "derived": octw(window[i]),
                   "gate": octw(cache[i])} for i in scope
                  if window[i] != cache[i]]
    tail_cache_nonzero = sum(1 for i in range(len(cache))
                             if i not in scope and cache[i] != 0)
    RESULT.mkdir(parents=True, exist_ok=True)
    WINDOW.write_bytes(b"".join(v.to_bytes(6, "big") for v in window))
    (HERE / ("%s_wave4_word_diff.tsv" % MOD)).write_text(
        "kind\tindex\tderived\tgate\n"
        + "".join("gate\t%d\t%s\t%s\n" % (b["index"], b["derived"], b["gate"])
                  for b in bad_gate)
        + "".join("window\t%d\t%s\t%s\n" % (b["index"], b["derived"], b["gate"])
                  for b in bad_window), encoding="utf-8")
    proof = {
        "module": MOD, "zone": ZONE, "length": LENGTH,
        "words": len(gate), "derived_words": len(derived),
        "window_words": len(window),
        "gate_equals_cache": cache[OFFSET:OFFSET + len(gate)] == gate,
        "gate_matched": len(gate) - len(bad_gate),
        "gate_mismatches": len(bad_gate),
        "window_scope_words": len(scope),
        "window_matched": len(scope) - len(bad_window),
        "window_mismatches": len(bad_window),
        "cache_tail_nonzero_outside_module": tail_cache_nonzero,
        "bad": (bad_gate + bad_window)[:20],
        "provenance": provenance,
        "window_sha256": sha(WINDOW),
        "gate_sha256": sha(GATE),
        "cache_sha256": sha(CACHE),
        "emitter_sha256": payload["emitter_sha256"],
        "source_sha256": payload["source_sha256"],
        "gate_input": False,
        "status": ("PASS" if not bad_gate and not bad_window
                   and len(window) == LENGTH * 1024 else "BLOCKED"),
    }
    (HERE / "word_proof.json").write_text(
        json.dumps(proof, ensure_ascii=False, indent=1) + "\n",
        encoding="utf-8")
    print("%s word proof: %s gate %d/%d window %d/%d sha %s" % (
        MOD, proof["status"], proof["gate_matched"], len(gate),
        proof["window_matched"], len(window), proof["window_sha256"][:16]))
    return 0 if proof["status"] == "PASS" else 3


if __name__ == "__main__":
    sys.exit(main())
