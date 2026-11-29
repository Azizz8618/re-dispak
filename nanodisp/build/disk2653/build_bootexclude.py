#!/usr/bin/env python3
"""Gate image + sysdata-preserving NanoLang words in NON-boot zones only.

Base is the byte-identical gate image.  A window word is written only when
its logical zone is outside the boot exclusion set; every byte of an
excluded zone, and every sysdata/slot trailer byte everywhere, stays
exactly as in the gate image.
"""

import hashlib
import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
GATE = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053"
OUTPUT = HERE + "/2653"
ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4

EXCLUDED = set("""
0407 0414 0422 0426 0471 0475 0476 0520 0523 0525 0531 0534 0551 0552
0030 0063 0064 0072 0073 0074 0075 0076 0077 0410 0416 0427
0545 0546 0547 0550 0676 0677 0701 0751 1735
0514
""".split())


def main():
    gate = open(GATE, "rb").read()
    image = bytearray(gate)
    manifest = json.load(open(HERE + "/manifest.json", encoding="utf-8"))
    applied, skipped = [], []
    for e in manifest["entries"]:
        cache = open(os.path.join(HERE, e["s_file"]), "rb").read()
        for i in range(e["etalon_offset_words"],
                       e["etalon_offset_words"] + e["words"]):
            zone = int(e["zone"], 8) + i // 1024
            oz = format(zone, "04o")
            word = i % 1024
            if oz in EXCLUDED:
                skipped.append((oz, word))
                continue
            dst = (zone + BIAS) * ZSTRIDE + SYSDATA + word * SLOT
            image[dst:dst + WORD] = cache[i * WORD:(i + 1) * WORD][::-1]
            applied.append((oz, word))
    with open(OUTPUT, "wb") as dst:
        dst.write(image)

    n = bytes(image)
    changed = set()
    service = 0
    for z in range(len(gate) // ZSTRIDE):
        for i in range(ZSTRIDE):
            if gate[z * ZSTRIDE + i] == n[z * ZSTRIDE + i]:
                continue
            changed.add(z)
            p = i % ZSTRIDE
            if p < SYSDATA or (p - SYSDATA) % SLOT >= WORD:
                service += 1
    changed_logical = {format(z - BIAS, "04o") for z in changed}
    excluded_changed = sorted(changed_logical & EXCLUDED)
    report = {
        "gate_sha256": hashlib.sha256(gate).hexdigest(),
        "output_sha256": hashlib.sha256(n).hexdigest(),
        "applied_words": len(applied),
        "skipped_words_in_excluded_zones": len(skipped),
        "raw_zones_changed": sorted(changed_logical),
        "service_word_differences": service,
        "excluded_zones_with_raw_changes": excluded_changed,
        "excluded_zones": sorted(EXCLUDED),
    }
    with open(HERE + "/bootexclude_report.json", "w") as dst:
        json.dump(report, dst, indent=1)
    print(json.dumps(report, indent=1))
    return 0 if service == 0 and not excluded_changed else 1


if __name__ == "__main__":
    raise SystemExit(main())
