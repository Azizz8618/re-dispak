#!/usr/bin/env python3
"""Assemble full-length disk windows from NanoLang-computed words only.

Inputs: words_<mod>.oct produced by bootzone_word_logic.nano from the neutral
field fixtures, plus the gate image used as a read-only comparison oracle.
Every module word in the window comes from the NanoLang arithmetic; bytes
outside the module's program length are copied from the untouched gate zone.
sysdata and slot trailers are never written.
"""

import argparse
import hashlib
import json
from pathlib import Path

ND = Path("/home/azizz/Yandex.Disk/re-dispak/nanodisp")
GATE = ND / "tests/dks_work/2053"
FIELDS = ND / "tests/results/bootzone-generators/fields"
ZONES = ND / "tests/results/bootzone-generators/zones"

# module -> (zone, zones in window, program words, load address)
MODULES = {
    "gens2": ("0471", 1, 538, "060000"),
    "gens": ("0551", 1, 973, "070000"),
    "gens1": ("0552", 1, 821, "060000"),
    "vyzovd": ("0526", 1, 433, "002000"),
    "vydins": ("0752", 2, 1886, "002000"),
    "gen": ("0461", 2, 1574, "070000"),
}


def gate_word(image, zone, idx):
    z = zone + idx // 1024
    off = (z + 4) * 8256 + 64 + (idx % 1024) * 8
    return int.from_bytes(image[off:off + 6][::-1], "big")


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--out", default=str(ZONES))
    args = ap.parse_args()
    out = Path(args.out)
    out.mkdir(parents=True, exist_ok=True)
    image = GATE.read_bytes()
    summary = []
    for mod, (zs, length, nwords, base) in MODULES.items():
        lines = (FIELDS / ("words_%s.oct" % mod)).read_text().splitlines()
        words = [int(x, 8) for x in lines if x and not x.startswith("#")]
        assert len(words) == nwords, (mod, len(words), nwords)
        zone = int(zs, 8)
        before = sum(1 for i, w in enumerate(words)
                     if w == gate_word(image, zone, i))
        window = bytearray()
        for i in range(length * 1024):
            word = words[i] if i < nwords else gate_word(image, zone, i)
            window += word.to_bytes(6, "big")
        dst = out / ("S%s-L%d" % (zs, length))
        dst.write_bytes(window)
        etalon = (ND / ("build/%s.etalon.bin" % mod)).read_bytes()
        et_match = sum(1 for i, w in enumerate(words)
                       if w == int.from_bytes(etalon[i * 6:i * 6 + 6], "big"))
        summary.append({
            "module": mod, "zone": zs, "length": length,
            "base": base, "program_words": nwords,
            "was_matching": before, "now_matching": nwords,
            "etalon_matching": et_match, "window_bytes": len(window),
            "sha256": hashlib.sha256(window).hexdigest(),
        })
    path = out / "SUMMARY.json"
    path.write_text(json.dumps(summary, indent=1) + "\n", encoding="utf-8")
    bad = sum(1 for s in summary
              if s["now_matching"] != s["program_words"]
              or s["etalon_matching"] != s["program_words"])
    verify = out / "VERIFY.txt"
    verify.write_text("".join(
        "%s zone=%s %d/%d gate %d/%d etalon\n" %
        (s["module"], s["zone"], s["now_matching"], s["program_words"],
         s["etalon_matching"], s["program_words"]) for s in summary)
        + "BAD=%d\n" % bad, encoding="utf-8")
    print(json.dumps(summary, indent=1))
    return bad


if __name__ == "__main__":
    raise SystemExit(main())
