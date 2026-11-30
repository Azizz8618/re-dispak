#!/usr/bin/env python3
"""W1 image gate: fixed windows vs build/disk2653/probe/base (2053).

Gate opens only after every window SHA has been fixed by freeze.py.  The
oracle for raw zone z is the six data bytes of each 8-byte slot at
    off = int(z, 8) * 8256 + 64 + i * 8,  i = 0..1023.
No BIAS is applied: raw is the physical zone index.  The gate is read-only
and comparison-only: no gate word is copied into a window or used as a
word source.
"""

import hashlib
import json
import os
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ND = os.path.dirname(os.path.dirname(HERE))
GATE = os.path.join(ND, "build", "disk2653", "probe", "base")
WINDOWS = os.path.join(HERE, "windows")
FIXED = os.path.join(WINDOWS, "SHA_FIXED.tsv")
PROOF = os.path.join(HERE, "proof2053")
LOGS = os.path.join(HERE, "logs", "verify2053")
STRIDE = 8256
SYSDATA = 64
SLOT = 8
WORDS = 1024


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def fixed_map():
    out = {}
    with open(FIXED, encoding="ascii") as src:
        for line in src:
            if line.startswith("#") or not line.strip():
                continue
            p = line.split("\t")
            out[p[0]] = p[1]
    return out


def read_words(blob):
    return [int.from_bytes(blob[i * 6:(i + 1) * 6], "big")
            for i in range(WORDS)]


def source_of(zone):
    with open(os.path.join(HERE, "zones.tsv"), encoding="utf-8") as src:
        for line in src:
            if line.startswith(zone + "\t"):
                return line.split("\t")[1]
    return "UNKNOWN"


def main(argv):
    os.makedirs(PROOF, exist_ok=True)
    os.makedirs(LOGS, exist_ok=True)
    fixed = fixed_map()
    zones = sorted(fixed)
    # Phase 1: verify window fixation without touching the gate image.
    for zone in zones:
        win = os.path.join(WINDOWS, zone + ".window.bin")
        if sha256(win) != fixed[zone]:
            print("FATAL %s window changed after fixation" % zone)
            return 2
    # Phase 2: only now open the 2053 gate image, read-only.
    gate_before = sha256(GATE)
    with open(GATE, "rb") as src:
        gate = src.read()
    gate_after = hashlib.sha256(gate).hexdigest()
    results = []
    for zone in zones:
        win = os.path.join(WINDOWS, zone + ".window.bin")
        words = read_words(open(win, "rb").read())
        base = int(zone, 8) * STRIDE + SYSDATA
        oracle_blob = b"".join(
            gate[base + i * SLOT:base + i * SLOT + 6]
            for i in range(WORDS))
        oracle = read_words(oracle_blob)
        gate_sha = hashlib.sha256(oracle_blob).hexdigest()
        diffs = [i for i in range(WORDS) if words[i] != oracle[i]]
        status = "PROVED-NANO-FOR-IMAGE" if not diffs \
            else "BLOCKED-FOR-IMAGE-2053"
        rec = {
            "zone": zone,
            "source_2348": os.path.join(
                "/home/azizz/Yandex.Disk/re-bemsh/bemsh", source_of(zone)),
            "status": status,
            "matched": WORDS - len(diffs),
            "total": WORDS,
            "mismatches": len(diffs),
            "first_diff": ["%04o" % i for i in diffs[:10]],
            "window_sha256": fixed[zone],
            "gate2053_sha256": gate_sha,
            "gate_image_sha256": gate_before,
            "note": ("re-bemsh source describes the 2348 translator zone; "
                     "2053 gate is OS buffer/catalog data, no 2053 word "
                     "source found in re-dispak"),
        }
        with open(os.path.join(PROOF, zone + ".proof2053.json"), "w") as out:
            json.dump(rec, out, sort_keys=True, indent=2)
            out.write("\n")
        with open(os.path.join(LOGS, zone + ".log"), "w") as out:
            out.write("%s %s %d/%d window=%s gate2053=%s\n" % (
                zone, status, rec["matched"], WORDS,
                rec["window_sha256"], gate_sha))
        results.append(rec)
        print("IMAGE2053 %s %s %d/1024" % (zone, status, rec["matched"]))
    summary = {
        "gate_image": os.path.relpath(GATE, ND),
        "gate_image_sha256_before": gate_before,
        "gate_image_sha256_after": gate_after,
        "gate_unchanged": gate_before == gate_after,
        "zones": len(results),
        "proved_for_image": sum(
            r["status"] == "PROVED-NANO-FOR-IMAGE" for r in results),
        "blocked_for_image": sum(
            r["status"] != "PROVED-NANO-FOR-IMAGE" for r in results),
    }
    with open(os.path.join(PROOF, "SUMMARY.json"), "w") as out:
        json.dump(summary, out, sort_keys=True, indent=2)
        out.write("\n")
    print("SUMMARY2053", json.dumps(summary, sort_keys=True))
    return 0 if summary["gate_unchanged"] else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv))
