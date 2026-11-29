#!/usr/bin/env python3
"""Byte-level 2653 build: gate image bytes with only data words replaced.

The gate image is the base.  For every NanoLang placement only the 6-byte
BESM word inside an 8-byte data slot is written; the 2-byte slot trailer,
the 64-byte zone sysdata, and every byte outside the etalon-aligned window
are copied verbatim from the gate image.  Logical zone N lives in raw zone
N+4; the data area starts at raw_zone*8256 + 64, one 8-byte slot per word.
"""

import json
import os

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
GATE = ROOT + "/nanodisp/tests/dks_work/2053"
OUTPUT = HERE + "/2653"
ZSTRIDE = 8256
SYSDATA = 64
SLOT = 8
WORD = 6
RAW_ZONE_BIAS = 4
DUMP_ZONES = 0o1767


def data_offset(zone, word):
    return (zone + RAW_ZONE_BIAS) * ZSTRIDE + SYSDATA + word * SLOT


def main():
    image = bytearray(open(GATE, "rb").read())
    manifest = json.load(open(HERE + "/manifest.json", encoding="utf-8"))
    patches = []
    for e in manifest["entries"]:
        cache = open(os.path.join(HERE, e["s_file"]), "rb").read()
        off, count = e["etalon_offset_words"], e["words"]
        assert len(cache) == e["length"] * 1024 * WORD
        assert off + count <= e["length"] * 1024
        for i in range(off, off + count):
            zone = int(e["zone"], 8) + i // 1024
            word = i % 1024
            src = cache[i * WORD:(i + 1) * WORD]
            dst = data_offset(zone, word)
            # besmtool dump presents the 48-bit word big-endian; the raw
            # 8-byte slot stores those six bytes reversed.
            image[dst:dst + WORD] = src[::-1]
            patches.append((zone, word, src.hex()))
        print("PATCH %s L%d window=%d..%d zones=%s..%s" %
              (e["zone"], e["length"], off, off + count - 1,
               e["zone"], format(int(e["zone"], 8) + e["length"] - 1, "04o")))
    with open(OUTPUT, "wb") as dst:
        dst.write(image)

    gate = open(GATE, "rb").read()
    changed_zones = set()
    service_diffs = 0
    bad_offsets = []
    for z in range(len(gate) // ZSTRIDE):
        base = z * ZSTRIDE
        for i in range(ZSTRIDE):
            if gate[base + i] == image[base + i]:
                continue
            changed_zones.add(z)
            in_data = SYSDATA <= i % ZSTRIDE
            slot_pos = (i - SYSDATA) % SLOT
            if not in_data or slot_pos >= WORD:
                service_diffs += 1
                bad_offsets.append((format(z, "04o"), i % ZSTRIDE))
    report = {
        "gate_sha256": __import__("hashlib").sha256(gate).hexdigest(),
        "output_sha256": __import__("hashlib").sha256(image).hexdigest(),
        "words_written": len(patches),
        "raw_zones_changed": [format(z - RAW_ZONE_BIAS, "04o")
                              for z in sorted(changed_zones)],
        "raw_zone_count": len(changed_zones),
        "service_word_differences": service_diffs,
        "bad_offsets": bad_offsets[:20],
    }
    with open(HERE + "/sysdata_patch_report.json", "w") as dst:
        json.dump(report, dst, indent=1)
    print(json.dumps(report, indent=1))
    return 0 if service_diffs == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
