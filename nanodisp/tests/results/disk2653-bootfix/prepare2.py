#!/usr/bin/env python3
"""Prepare the single SIMH acceptance run from the rebuilt 2653 image.

Only the scratch tree and this results directory are written.  Canonical
disks and the SIMH configuration are read-only and snapshotted.
"""

import hashlib
import json
import os
import shutil
import sys

SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2"
WORK = SCRATCH + "/work"
OSZAGR = SCRATCH + "/OSZAGR"
RESULTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/disk2653-bootfix/run2"
REPO = "/home/azizz/Yandex.Disk/re-dispak"
SIMH = "/home/azizz/Yandex.Disk/simh"
DISK2653 = REPO + "/nanodisp/build/disk2653/2653"
DKS_WORK = REPO + "/nanodisp/tests/dks_work"
CANONICAL_OSZAGR = SIMH + "/BESM6/OSZAGR"

WATCH = [
    "/usr/local/share/besm6/2053",
    SIMH + "/BESM6/MD/2053",
    SIMH + "/BESM6/MD/2048",
    SIMH + "/BESM6/MD/2253",
    SIMH + "/BESM6/MD/2148",
    SIMH + "/BESM6/MD/2248",
    CANONICAL_OSZAGR + "/dispak.ini",
    DKS_WORK + "/2053",
    DKS_WORK + "/2048",
    DKS_WORK + "/2095",
    DKS_WORK + "/2052.bin",
]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def snapshot(paths):
    out = {}
    for p in paths:
        if os.path.exists(p):
            st = os.stat(p)
            out[p] = {"sha256": sha256(p), "size": st.st_size,
                      "mtime_ns": st.st_mtime_ns}
        else:
            out[p] = {"missing": True}
    return out


def main():
    os.makedirs(SCRATCH, exist_ok=True)
    os.makedirs(RESULTS, exist_ok=True)
    before = snapshot(WATCH + [DISK2653])
    with open(RESULTS + "/CANONICAL_BEFORE.json", "w") as f:
        json.dump(before, f, indent=1, sort_keys=True)

    os.makedirs(WORK, exist_ok=True)
    for name in os.listdir(DKS_WORK):
        src = os.path.join(DKS_WORK, name)
        dst = os.path.join(WORK, name)
        if os.path.isfile(src) and name != "2053" and not os.path.exists(dst):
            shutil.copy2(src, dst)
    shutil.copyfile(DISK2653, WORK + "/2053")
    for stale in ("log_L.txt", "boot_L.log"):
        p = os.path.join(WORK, stale)
        if os.path.exists(p):
            os.unlink(p)

    if os.path.exists(OSZAGR):
        shutil.rmtree(OSZAGR)
    os.makedirs(OSZAGR + "/logs", exist_ok=True)
    ini = open(CANONICAL_OSZAGR + "/dispak.ini", encoding="utf-8").read()
    home = "~/Yandex.Disk/simh/"
    replacements = {
        "attach -e md07 " + home + "BESM6/MD/2253":
            "attach -e md07 " + WORK + "/2053",
        "attach -n prn0 " + home + "BESM6/ACPU/output.txt":
            "attach -n prn0 " + OSZAGR + "/output.txt",
        "attach -n prn1 " + home + "BESM6/ACPU/output1.txt":
            "attach -n prn1 " + OSZAGR + "/output1.txt",
        "attach -n vu0 " + home + "BESM6/UVU/punchcard.txt":
            "attach -n vu0 " + OSZAGR + "/punchcard.txt",
        "attach -n pi0 " + home + "BESM6/UVU/punchcard1.txt":
            "attach -n pi0 " + OSZAGR + "/punchcard1.txt",
        "attach -n pl0 " + home + "BESM6/UVU/punch.txt":
            "attach -n pl0 " + OSZAGR + "/punch.txt",
    }
    for old, new in replacements.items():
        assert ini.count(old) == 1, ("dispak.ini line not found", old)
        ini = ini.replace(old, new)
    with open(OSZAGR + "/dispak.ini", "w", encoding="utf-8") as f:
        f.write(ini)
    with open(RESULTS + "/REPLACEMENTS.json", "w") as f:
        json.dump(replacements, f, indent=1)

    facts = {
        "disk2653": DISK2653,
        "disk2653_sha256": sha256(DISK2653),
        "scratch_disk": WORK + "/2053",
        "scratch_disk_sha256": sha256(WORK + "/2053"),
        "scratch_workdir": WORK,
        "scratch_oszagr": OSZAGR,
        "base_image": SIMH + "/BESM6/MD/2053",
        "base_image_sha256": sha256(SIMH + "/BESM6/MD/2053"),
    }
    for p in (SCRATCH + "/FACTS.json", RESULTS + "/FACTS.json"):
        with open(p, "w") as f:
            json.dump(facts, f, indent=1)
    print(json.dumps(facts, indent=1))
    return 0


if __name__ == "__main__":
    sys.exit(main())
