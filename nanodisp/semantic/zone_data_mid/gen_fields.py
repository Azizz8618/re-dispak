#!/usr/bin/env python3
"""Derive NanoLang word fields from already PROVED semantic emitters.

Sources (read-only) are the bootzone-generator windows, whose program words
were computed by semantic/vyzovd/bootzone_word_logic.nano from listing fields.
The gate-derived tail of those windows is discarded: unowned slots are
supplied as ZERO by the emitter, never copied from the gate.

Only semantic/zone_data_mid/fields/** is written.
"""
from pathlib import Path

ND = Path(__file__).resolve().parents[2]
HERE = Path(__file__).resolve().parent
FIELDS = HERE / "fields"
WORD = 6

# zone -> (proved NanoLang window, first word of that zone in the window,
#          number of computed program words)
SOURCE = {
    "0465": ("tests/results/bootzone-generators/zones/S0461-L2", 0, 1024),
    "0466": ("tests/results/bootzone-generators/zones/S0461-L2", 1024, 550),
    "0532": ("tests/results/bootzone-generators/zones/S0526-L1", 0, 433),
}


def words(path):
    data = (ND / path).read_bytes()
    assert len(data) % WORD == 0
    return [int.from_bytes(data[i:i + WORD], "big")
            for i in range(0, len(data), WORD)]


def main():
    FIELDS.mkdir(parents=True, exist_ok=True)
    for zone, (path, start, extent) in SOURCE.items():
        src = words(path)
        assert len(src) >= start + extent, (zone, len(src), start, extent)
        assert extent <= 1024
        lines = []
        for i in range(1024):
            word = src[start + i] if i < extent else 0
            left, right = word >> 24, word & 0xFFFFFF
            lines.append("%d %d" % (left, right))
        out = FIELDS / (zone + ".txt")
        out.write_text("\n".join(lines) + "\n", encoding="ascii")
        print("%s fields=%d source=%s extent=%d sha=%s" %
              (zone, 1024, path, extent,
               __import__("hashlib").sha256(out.read_bytes()).hexdigest()[:16]))


if __name__ == "__main__":
    main()
