#!/usr/bin/env python3
"""Gate-only verifier for the BONBOT NanoLang word-emitting path.

The semantic fields are produced by wordgen.py from bonbot.be/.lst/.be.tab/
rvs.src only.  This file is the ONLY consumer of G0422-L1 and
build/bonbot.etalon.bin: they are a gate, never a generator input.  It
re-composes every word exactly as bonbot_words.nano does and compares all
1022 words of zone 0422 with the gate, writing the window, SHA and diff.
"""
import hashlib
import json
import sys
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/bonbot"
GATE = ND / "build/bonbot.etalon.bin"
CACHE = ROOT / "G0422-L1"
RESULT = HERE / "verify_logs/wordproof"


def words(data):
    assert len(data) % 6 == 0
    return [int.from_bytes(data[i:i + 6], "big")
            for i in range(0, len(data), 6)]


def octw(v):
    return format(v, "016o")


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def compose_half(prefix, field):
    return prefix * (1 << 15) + field


def compose_word(fields):
    lp, lf, rp, rf = fields
    return (compose_half(lp, lf) << 24) | compose_half(rp, rf)


def main():
    payload = json.loads((HERE / "word_fields.json").read_text())
    fields = payload["fields"]
    gate = words(GATE.read_bytes())
    cache = words(CACHE.read_bytes())[:len(gate)]
    if cache != gate:
        raise SystemExit("gate differs from G0422-L1 cache")
    if payload["unresolved"]:
        raise SystemExit("unresolved externals: %s" % payload["unresolved"][:5])
    if set(payload["provenance"].values()) - {"lst", "lst-data", "zero"}:
        raise SystemExit("etalon-fill provenance is not allowed")
    derived = [compose_word(f) for f in fields]
    n = min(len(derived), len(gate))
    bad = []
    for i in range(n):
        if derived[i] != gate[i]:
            bad.append({"index": i, "address": oct(0o30000 + i),
                        "derived": octw(derived[i]), "gate": octw(gate[i]),
                        "fields": fields[i],
                        "provenance": payload["provenance"].get(str(i), "")})
    RESULT.mkdir(parents=True, exist_ok=True)
    window = RESULT / "0422.window.bin"
    window.write_bytes(b"".join(v.to_bytes(6, "big") for v in derived))
    proof = {
        "module": "bonbot", "zone": "0422", "words": len(gate),
        "derived_words": len(derived),
        "gate_equals_cache": cache == gate,
        "derived_gate_equal": not bad and len(derived) == len(gate),
        "matched": n - len(bad), "mismatches": len(bad),
        "bad": bad[:20],
        "provenance": dict(payload["provenance"]),
        "window_sha256": sha(window),
        "gate_sha256": sha(GATE),
        "cache_sha256": sha(CACHE),
        "emitter_sha256": payload["nano_sha256"],
        "shared_sha256": payload.get("shared_sha256", ""),
        "source_sha256": sha(HERE / "bonbot.nano"),
        "gate_input": False,
        "status": "PASS" if not bad and len(derived) == len(gate) else "BLOCKED",
    }
    (HERE / "word_proof.json").write_text(
        json.dumps(proof, ensure_ascii=False, indent=1) + "\n")
    (HERE / "word_diff.txt").write_text(
        "\n".join("%04o %s derived %s gate %s fields %s" % (
            b["index"], b["address"], b["derived"], b["gate"], b["fields"])
            for b in bad) + "\n")
    print("BONBOT word proof:", proof["status"],
          "matched", proof["matched"], "/", len(gate),
          "bad", len(bad), "window", proof["window_sha256"][:16])
    for b in bad[:12]:
        print("  %04o %s derived %s gate %s" % (
            b["index"], b["address"], b["derived"], b["gate"]))
    return 0 if proof["status"] == "PASS" else 3


if __name__ == "__main__":
    sys.exit(main())
