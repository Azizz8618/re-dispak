#!/usr/bin/env python3
"""Control setup: same harness environment as run2, unchanged gate disk.

The system disk is the unmodified dks_work/2053 image (57395f0e...), copied
under the expected name 2053.  All other working files and the dispak.ini
are inherited from the run2 scratch tree with only the working-directory
paths redirected into the control scratch tree.
"""

import hashlib
import json
import os
import shutil

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
RESULTS = ROOT + "/nanodisp/tests/results/disk2653-bootfix/control"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/control"
WORK = SCRATCH + "/work"
OSZAGR = SCRATCH + "/OSZAGR"
PREV_WORK = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2/work"
PREV_OSZAGR = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2/OSZAGR"
GATE = ROOT + "/nanodisp/tests/dks_work/2053"
CANON = ["/usr/local/share/besm6/2053",
         "/home/azizz/Yandex.Disk/simh/BESM6/MD/2053",
         GATE,
         "/home/azizz/Yandex.Disk/simh/BESM6/OSZAGR/dispak.ini"]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for c in iter(lambda: f.read(65536), b""):
            h.update(c)
    return h.hexdigest()


def main():
    os.makedirs(RESULTS, exist_ok=True)
    os.makedirs(WORK, exist_ok=True)
    before = {p: sha256(p) for p in CANON}
    with open(RESULTS + "/CANONICAL_BEFORE.json", "w") as f:
        json.dump(before, f, indent=1, sort_keys=True)

    for name in os.listdir(PREV_WORK):
        src = os.path.join(PREV_WORK, name)
        dst = os.path.join(WORK, name)
        if os.path.isfile(src) and name not in ("2053", "log_L.txt",
                                                "boot_L.log",
                                                "output_L.txt"):
            shutil.copy2(src, dst)
    shutil.copyfile(GATE, WORK + "/2053")

    if os.path.exists(OSZAGR):
        shutil.rmtree(OSZAGR)
    shutil.copytree(PREV_OSZAGR, OSZAGR)
    ini = open(OSZAGR + "/dispak.ini", encoding="utf-8").read()
    ini = ini.replace(PREV_WORK, WORK).replace(PREV_OSZAGR, OSZAGR)
    with open(OSZAGR + "/dispak.ini", "w", encoding="utf-8") as f:
        f.write(ini)

    facts = {"control_disk": GATE,
             "control_disk_sha256": sha256(GATE),
             "scratch_disk": WORK + "/2053",
             "scratch_disk_sha256": sha256(WORK + "/2053"),
             "scratch_workdir": WORK,
             "scratch_oszagr": OSZAGR,
             "harness_setup_source": PREV_WORK}
    for p in (SCRATCH + "/FACTS.json", RESULTS + "/FACTS.json"):
        with open(p, "w") as f:
            json.dump(facts, f, indent=1)
    print(json.dumps(facts, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
