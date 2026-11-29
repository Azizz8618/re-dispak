#!/usr/bin/env python3
"""Build a bisect candidate from the run2 2653 image by reverting zones to the gate image.

Usage: make_candidate.py TAG ZONE [ZONE ...]
Output: build/disk2653/control/2653_TAG and control/candidates/TAG.json
"""

import hashlib
import json
import os
import shutil
import subprocess
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
RUN2_DISK = ROOT + "/nanodisp/build/disk2653/2653"
GATE = ROOT + "/nanodisp/tests/dks_work/2053"
OUTDIR = ROOT + "/nanodisp/build/disk2653/control"
RESULTS = ROOT + "/nanodisp/tests/results/disk2653-bootfix/control/candidates"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/control/candidate"
GATE_DIR = SCRATCH + "/gate"
CAND_DIR = SCRATCH + "/candidate"
STD = "/usr/local/share/besm6"


def sha256(p):
    return hashlib.sha256(open(p, "rb").read()).hexdigest()


def run(cmd, cwd):
    p = subprocess.run(cmd, cwd=cwd, stdout=subprocess.PIPE,
                       stderr=subprocess.STDOUT, text=True)
    if p.returncode:
        raise RuntimeError("%s: %s" % (cmd, p.stdout))
    return p.stdout


def main():
    tag, zones = sys.argv[1], sys.argv[2:]
    assert zones, "at least one zone required"
    os.makedirs(OUTDIR, exist_ok=True)
    os.makedirs(RESULTS, exist_ok=True)
    os.makedirs(GATE_DIR, exist_ok=True)
    os.makedirs(CAND_DIR, exist_ok=True)
    shutil.copyfile(GATE, GATE_DIR + "/2653")
    target = OUTDIR + "/2653_" + tag
    shutil.copyfile(RUN2_DISK, target)
    shutil.copyfile(target, CAND_DIR + "/2653")
    for z in zones:
        zf = "gate_%s.bin" % z
        run(["env", "BESM6_PATH=" + GATE_DIR + ":" + STD, "besmtool", "dump",
             "2653", "--start=0" + z, "--length=1", "--to-file=" + zf],
            SCRATCH)
        run(["env", "BESM6_PATH=" + CAND_DIR + ":" + STD, "besmtool", "write",
             "2653", "--start=0" + z, "--length=1",
             "--from-file=" + os.path.join(SCRATCH, zf)], CAND_DIR)
        shutil.copyfile(CAND_DIR + "/2653", target)
        print("REVERT %s" % z)
    info = {"tag": tag, "reverted_zones": zones,
            "base_sha256": sha256(RUN2_DISK),
            "gate_sha256": sha256(GATE),
            "candidate_path": target,
            "candidate_sha256": sha256(target)}
    with open(RESULTS + "/" + tag + ".json", "w") as f:
        json.dump(info, f, indent=1)
    print(json.dumps(info, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
