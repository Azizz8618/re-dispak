#!/usr/bin/env python3
"""W1 verify: word-by-word window comparison against the 2348 gate.

Phase 1 checks that every window still has the SHA fixed by freeze.py.
Only after all fixed SHAs pass does phase 2 open the gate image.  No gate
word is ever written into a window or used as a word source.
"""

import hashlib
import json
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
WINDOWS = os.path.join(HERE, "windows")
FIXED = os.path.join(WINDOWS, "SHA_FIXED.tsv")
FIELDS = os.path.join(HERE, "fields")
PROOF = os.path.join(HERE, "proof")
LOGS = os.path.join(HERE, "logs", "verify")
VWORK = os.path.join(HERE, "work", "verify")
GATE_DISK = "/usr/local/share/besm6/2348"
GATE_DIR = "/usr/local/share/besm6"
NWORDS = 1024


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


def read_words(path):
    data = open(path, "rb").read()
    if len(data) != NWORDS * 6:
        raise RuntimeError("%s: %d bytes, want 6144" % (path, len(data)))
    return [int.from_bytes(data[i * 6:(i + 1) * 6], "big")
            for i in range(NWORDS)]


def source_of(zone):
    with open(os.path.join(HERE, "zones.tsv"), encoding="utf-8") as src:
        for line in src:
            if line.startswith(zone + "\t"):
                return line.split("\t")[1]
    return "UNKNOWN"


def main(argv):
    os.makedirs(PROOF, exist_ok=True)
    os.makedirs(LOGS, exist_ok=True)
    os.makedirs(VWORK, exist_ok=True)
    fixed = fixed_map()
    zones = sorted(fixed)
    # Phase 1: window fixation check, no oracle access.
    gate_sha_before = sha256(GATE_DISK)
    for zone in zones:
        win = os.path.join(WINDOWS, zone + ".window.bin")
        if sha256(win) != fixed[zone]:
            print("FATAL %s window changed after fixation" % zone)
            return 2
    # Phase 2: gate oracle, read only after all windows are fixed.
    results = []
    env = dict(os.environ)
    env["BESM6_PATH"] = GATE_DIR
    for zone in zones:
        win = os.path.join(WINDOWS, zone + ".window.bin")
        words = read_words(win)
        oracle_path = os.path.join(VWORK, zone + ".oracle.bin")
        dec = str(int(zone, 8))
        run = subprocess.run(
            ["besmtool", "dump", "2348", "--start=" + dec,
             "--length=1", "--to-file=" + oracle_path],
            env=env, stdout=subprocess.PIPE, stderr=subprocess.PIPE)
        if run.returncode != 0:
            raise RuntimeError("besmtool dump failed for %s: %s" %
                               (zone, run.stderr.decode(errors="replace")))
        oracle = read_words(oracle_path)
        oracle_sha = sha256(oracle_path)
        # The gate dump is comparison-only scratch: remove the copied gate
        # words after the word-by-word check, keep only their SHA.
        os.unlink(oracle_path)
        diffs = [i for i in range(NWORDS) if words[i] != oracle[i]]
        status = "PROVED-FOR-2348" if not diffs else "BLOCKED-FOR-2348"
        rec = {
            "zone": zone,
            "source": os.path.join(
                "/home/azizz/Yandex.Disk/re-bemsh/bemsh",
                source_of(zone)),
            "status": status,
            "matched": NWORDS - len(diffs),
            "total": NWORDS,
            "mismatches": len(diffs),
            "first_diff": ["%04o" % i for i in diffs[:10]],
            "window_sha256": fixed[zone],
            "oracle_sha256": oracle_sha,
            "gate_disk_sha256": gate_sha_before,
            "oracle_dump_retained": False,
        }
        with open(os.path.join(PROOF, zone + ".proof.json"), "w") as out:
            json.dump(rec, out, sort_keys=True, indent=2)
            out.write("\n")
        with open(os.path.join(LOGS, zone + ".log"), "w") as out:
            out.write("%s %s %d/%d window=%s oracle=%s\n" % (
                zone, status, rec["matched"], NWORDS,
                rec["window_sha256"], rec["oracle_sha256"]))
        results.append(rec)
        print("VERIFY %s %s %d/1024" % (
            zone, status, rec["matched"]))
    gate_sha_after = sha256(GATE_DISK)
    ledger = {
        "gate_disk_sha256_before": gate_sha_before,
        "gate_disk_sha256_after": gate_sha_after,
        "gate_unchanged": gate_sha_before == gate_sha_after,
        "zones": len(results),
        "proved": sum(r["status"] == "PROVED-FOR-2348" for r in results),
        "blocked": sum(r["status"] != "PROVED-FOR-2348" for r in results),
    }
    with open(os.path.join(PROOF, "SUMMARY.json"), "w") as out:
        json.dump(ledger, out, sort_keys=True, indent=2)
        out.write("\n")
    print("SUMMARY", json.dumps(ledger, sort_keys=True))
    return 0 if ledger["gate_unchanged"] and not ledger["blocked"] else 1


if __name__ == "__main__":
    sys.exit(main(sys.argv))
