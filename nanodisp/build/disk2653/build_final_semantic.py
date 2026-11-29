#!/usr/bin/env python3
"""Final disk 2653 from corrected semantic NanoLang windows only.

Base is the byte-identical gate image 57395f0e... .  A window contributes
only the six data bytes of each 8-byte slot; the 2-byte slot trailer, the
64-byte zone sysdata and every unlisted zone stay exactly as in the gate.
No .be, etalon bin, .from_nano.bin or disk other than our output is read.
"""

import hashlib
import json
import os
from pathlib import Path

HERE = Path(__file__).resolve().parent
ND = HERE.parent.parent
GATE = HERE / "probe/base"
OUTPUT = HERE / "2653"
GATE_SHA = "57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645"

ZSTRIDE, SYSDATA, SLOT, WORD, BIAS = 8256, 64, 8, 6, 4

# (zone, L, source file, group, priority).  Higher priority wins a conflict.
PLANS = [
    # corrected semantic boot generators (highest priority)
    ("0461", 2, ND / "tests/results/bootzone-generators/zones/S0461-L2", "generators", 4),
    ("0471", 1, ND / "tests/results/bootzone-generators/zones/S0471-L1", "generators", 4),
    ("0551", 1, ND / "tests/results/bootzone-generators/zones/S0551-L1", "generators", 4),
    ("0552", 1, ND / "tests/results/bootzone-generators/zones/S0552-L1", "generators", 4),
    ("0526", 1, ND / "tests/results/bootzone-generators/zones/S0526-L1", "generators", 4),
    ("0752", 2, ND / "tests/results/bootzone-generators/zones/S0752-L2", "generators", 4),
    # corrected exchange/boot group
    ("0475", 2, ND / "tests/results/bootzone-exchange/zones/S0475-L2", "exchange", 3),
    ("0520", 1, ND / "tests/results/bootzone-exchange/zones/S0520-L1", "exchange", 3),
    ("0525", 1, ND / "tests/results/bootzone-exchange/zones/S0525-L1", "exchange", 3),
    ("0531", 1, ND / "tests/results/bootzone-exchange/zones/S0531-L1", "exchange", 3),
    ("0534", 1, ND / "tests/results/bootzone-exchange/zones/S0534-L1", "exchange", 3),
    ("0676", 1, ND / "tests/results/bootzone-exchange/zones/S0676-L1", "exchange", 3),
    ("0677", 1, ND / "tests/results/bootzone-exchange/zones/S0677-L1", "exchange", 3),
    # corrected semantic module windows
    ("0407", 1, ND / "semantic/e64/zones/0407.window.bin", "semantic-module", 3),
    ("0410", 1, ND / "semantic/robot/zones/0410.window.bin", "semantic-module", 3),
    ("0414", 1, ND / "semantic/termas/zones/0414.window.bin", "semantic-module", 3),
    ("0416", 1, ND / "semantic/puskach/zones/0416.window.bin", "semantic-module", 3),
    ("0422", 1, ND / "semantic/bonbot/zones/0422.window.bin", "semantic-module", 3),
    ("0426", 1, ND / "semantic/nombob/zones/0426.window.bin", "semantic-module", 3),
    ("0427", 1, ND / "semantic/prikaz/zones/0427.window.bin", "semantic-module", 3),
    # previous boot-safe windows, taken from the six-zone image windows
    ("0454", 2, HERE / "zones/S0454-L2", "boot-safe", 2),
    ("0501", 1, HERE / "zones/S0501-L1", "boot-safe", 2),
    ("0721", 3, HERE / "zones/S0721-L3", "boot-safe", 2),
    ("0724", 1, HERE / "zones/S0724-L1", "boot-safe", 2),
    ("0757", 1, HERE / "zones/S0757-L1", "boot-safe", 2),
]

SERVICE = ["0030", "0063", "0064"] + ["%04o" % z for z in range(0o72, 0o100)]
SERVICE += ["0514", "0523"] + ["%04o" % z for z in range(0o545, 0o551)]
SERVICE += ["0701", "0751", "1735"]


def sha(data):
    return hashlib.sha256(data).hexdigest()


def data_offset(zone, word):
    return (zone + BIAS) * ZSTRIDE + SYSDATA + word * SLOT


def main():
    gate = GATE.read_bytes()
    assert sha(gate) == GATE_SHA, "wrong gate image"
    image = bytearray(gate)

    # Resolve duplicates by priority; the corrected group always wins.
    by_zone = {}
    conflicts = []
    for z, length, path, group, prio in PLANS:
        if z in by_zone:
            old = by_zone[z]
            conflicts.append({"zone": z, "kept": group,
                              "dropped": old[3], "priority": prio})
            if prio <= old[4]:
                continue
        by_zone[z] = (z, length, path, group, prio)

    written = {}
    for z, length, path, group, prio in sorted(
            by_zone.values(), key=lambda x: (x[4], x[0])):
        window = path.read_bytes()
        assert len(window) == length * 1024 * WORD, (z, len(window))
        for i in range(length * 1024):
            logical = int(z, 8) + i // 1024
            word = i % 1024
            off = data_offset(logical, word)
            assert off not in written or written[off] == path, (z, word)
            written[off] = path
            image[off:off + WORD] = window[i * WORD:(i + 1) * WORD][::-1]

    OUTPUT.write_bytes(image)
    out = bytes(image)

    # Proof: sysdata/trailers unchanged, raw differences only in data areas.
    bad = []
    changed = {}
    for raw_zone in range(len(gate) // ZSTRIDE):
        base_zone = raw_zone * ZSTRIDE
        for pos in range(ZSTRIDE):
            if gate[base_zone + pos] == out[base_zone + pos]:
                continue
            in_data = pos >= SYSDATA and (pos - SYSDATA) % SLOT < WORD
            if not in_data:
                bad.append((format(raw_zone - BIAS, "04o"), pos))
            logical = format(raw_zone - BIAS, "04o")
            changed[logical] = changed.get(logical, 0) + 1

    sysdata_diff = sum(1 for rz in range(len(gate) // ZSTRIDE)
                       for p in range(SYSDATA)
                       if gate[rz * ZSTRIDE + p] != out[rz * ZSTRIDE + p])
    trailer_diff = sum(1 for rz in range(len(gate) // ZSTRIDE)
                       for p in range(SYSDATA, ZSTRIDE, SLOT)
                       for q in (WORD, WORD + 1)
                       if gate[rz * ZSTRIDE + p + q] != out[rz * ZSTRIDE + p + q])

    decoded_match = True
    zone_rows = []
    for z, length, path, group, prio in sorted(by_zone.values(),
                                               key=lambda x: x[0]):
        window = path.read_bytes()
        mismatch = 0
        changed_words = 0
        for i in range(length * 1024):
            logical = int(z, 8) + i // 1024
            off = data_offset(logical, i % 1024)
            want = window[i * WORD:(i + 1) * WORD]
            want_raw = want[::-1]
            got = out[off:off + WORD]
            if got[::-1] != want:
                mismatch += 1
            if gate[off:off + WORD] != want_raw:
                changed_words += 1
        decoded_match = decoded_match and mismatch == 0
        zone_rows.append({
            "zone": z, "length": length, "group": group,
            "source": str(path.relative_to(ND) if path.is_relative_to(ND)
                          else path),
            "source_sha256": sha(window),
            "words_placed": length * 1024,
            "words_changed_vs_gate": changed_words,
            "decoded_mismatches": mismatch,
        })

    service_ok = all(
        gate[(int(z, 8) + BIAS) * ZSTRIDE:
             (int(z, 8) + BIAS + 1) * ZSTRIDE] ==
        out[(int(z, 8) + BIAS) * ZSTRIDE:
            (int(z, 8) + BIAS + 1) * ZSTRIDE] for z in SERVICE)

    report = {
        "gate_sha256": GATE_SHA,
        "output_sha256": sha(out),
        "service_zones_untouched": service_ok,
        "service_zones": SERVICE,
        "sysdata_differences": sysdata_diff,
        "trailer_differences": trailer_diff,
        "non_data_differences": len(bad),
        "non_data_offsets": bad[:20],
        "decoded_words_match": decoded_match,
        "conflicts": conflicts,
        "words_placed": sum(r["words_placed"] for r in zone_rows),
        "words_changed_vs_gate": sum(r["words_changed_vs_gate"]
                                     for r in zone_rows),
        "raw_zones_changed": sorted(changed),
        "raw_zone_changed_bytes": changed,
        "zones": zone_rows,
    }
    (HERE / "final_semantic_report.json").write_text(
        json.dumps(report, indent=1) + "\n", encoding="utf-8")
    print(json.dumps(report, indent=1))
    return 0 if (sysdata_diff == 0 and trailer_diff == 0 and not bad
                 and decoded_match and service_ok) else 1


if __name__ == "__main__":
    raise SystemExit(main())
