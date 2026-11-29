#!/usr/bin/env python3
"""Collect evidence from the 2653 SIMH acceptance run, read-only."""

import hashlib
import json
import os
import re
import sys

SCRATCH = "/tmp/.private/azizz/opencode/simh2653"
RESULTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/simh-2653"
DISK2653 = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653/2653"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def read(path):
    with open(path, "rb") as f:
        return f.read().decode("utf-8", "replace")


def main():
    exit_path = RESULTS + "/HARNESS.exit"
    exit_code = int(read(exit_path).strip())
    stdout_path = RESULTS + "/HARNESS.stdout.log"
    stderr_path = RESULTS + "/HARNESS.stderr.log"
    stdout = read(stdout_path)
    stderr = read(stderr_path)

    runs = sorted(
        (n for n in os.listdir(RESULTS)
         if re.fullmatch(r"\d{8}_\d{6}", n) and
         os.path.isdir(os.path.join(RESULTS, n))),
        reverse=True)
    if not runs:
        print("FAIL: no harness run directory")
        return 1
    run_id = runs[0]
    rundir = RESULTS + "/" + run_id

    markers = {
        "All BESM-6 tests passed.": ["besm6_test.log"],
        "PASS=9 FAIL=0": ["os_dks_local.log"],
        "DKS GATE PASS": ["dks_smoke.log"],
    }
    detail = {}
    for marker, logs in markers.items():
        detail[marker] = {
            "in_stdout": marker in stdout,
            "logs": {
                name: (marker in read(rundir + "/" + name))
                if os.path.exists(rundir + "/" + name) else "NOT_RUN"
                for name in logs
            },
        }

    files = [stdout_path, stderr_path, exit_path,
             RESULTS + "/PATH_SUBSTITUTION.json",
             RESULTS + "/CANONICAL_BEFORE.json",
             RESULTS + "/FACTS.json"]
    for name in sorted(os.listdir(rundir)):
        p = rundir + "/" + name
        if os.path.isfile(p):
            files.append(p)

    before = json.load(open(RESULTS + "/CANONICAL_BEFORE.json"))
    after = {}
    changed = []
    for p, rec in before.items():
        if os.path.exists(p):
            st = os.stat(p)
            after[p] = {"sha256": sha256(p), "size": st.st_size,
                        "mtime_ns": st.st_mtime_ns}
            if rec.get("sha256") != after[p]["sha256"] or \
               rec.get("mtime_ns") != after[p]["mtime_ns"]:
                changed.append(p)
        else:
            after[p] = {"missing": True}
            if not rec.get("missing"):
                changed.append(p)

    used_disk = SCRATCH + "/work/2053"
    evidence = {
        "VERDICT_RAW": "PASS" if (
            exit_code == 0 and
            "ALL SELECTED TESTS PASSED" in stdout and
            all(v["in_stdout"] and
                all(x is True for x in v["logs"].values())
                for v in detail.values()) and
            not changed) else "BLOCKED",
        "harness_exit": exit_code,
        "harness_stdout_sha256": sha256(stdout_path),
        "harness_stderr_sha256": sha256(stderr_path),
        "run_id": run_id,
        "markers": detail,
        "file_sha256": {p: sha256(p) for p in files},
        "disk2653_source": DISK2653,
        "disk2653_source_sha256": sha256(DISK2653),
        "disk_used_by_simh": used_disk,
        "disk_used_sha256_before": json.load(open(RESULTS + "/FACTS.json"))
                                   ["scratch_disk_sha256"],
        "disk_used_sha256_after": sha256(used_disk),
        "canonical_changed": changed,
        "canonical_after": after,
    }
    with open(RESULTS + "/EVIDENCE.json", "w") as f:
        json.dump(evidence, f, indent=1, sort_keys=True)
    with open(RESULTS + "/CANONICAL_AFTER.json", "w") as f:
        json.dump(after, f, indent=1, sort_keys=True)
    with open(RESULTS + "/RUN_ID.txt", "w") as f:
        f.write(run_id + "\n")

    print("harness_exit:", exit_code)
    print("run_id:", run_id)
    for marker, v in detail.items():
        print("marker", repr(marker), "stdout=", v["in_stdout"],
              "logs=", v["logs"])
    print("canonical_changed:", changed)
    print("disk source sha:", evidence["disk2653_source_sha256"])
    print("disk used sha before/after:", evidence["disk_used_sha256_before"],
          evidence["disk_used_sha256_after"])
    print("VERDICT_RAW:", evidence["VERDICT_RAW"])
    return 0


if __name__ == "__main__":
    sys.exit(main())
