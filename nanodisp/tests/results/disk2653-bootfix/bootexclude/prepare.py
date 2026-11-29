#!/usr/bin/env python3
"""Stage the sysdata-preserving image in the proven control scratch layout."""

import hashlib
import os
import shutil

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
RESULTS = ROOT + "/nanodisp/tests/results/disk2653-bootfix/bootexclude"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/bootexclude"
WORK = SCRATCH + "/work"
OSZAGR = SCRATCH + "/OSZAGR"
PREV_WORK = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2/work"
PREV_OSZAGR = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2/OSZAGR"
DISK = ROOT + "/nanodisp/build/disk2653/2653"


def sha256(p):
    return hashlib.sha256(open(p, "rb").read()).hexdigest()


def main():
    os.makedirs(RESULTS, exist_ok=True)
    os.makedirs(WORK, exist_ok=True)
    for name in os.listdir(PREV_WORK):
        src, dst = os.path.join(PREV_WORK, name), os.path.join(WORK, name)
        if os.path.isfile(src) and name not in ("2053", "log_L.txt",
                                                "boot_L.log",
                                                "output_L.txt"):
            shutil.copy2(src, dst)
    shutil.copyfile(DISK, WORK + "/2053")
    if os.path.exists(OSZAGR):
        shutil.rmtree(OSZAGR)
    shutil.copytree(PREV_OSZAGR, OSZAGR)
    ini = open(OSZAGR + "/dispak.ini", encoding="utf-8").read()
    ini = ini.replace(PREV_WORK, WORK).replace(PREV_OSZAGR, OSZAGR)
    with open(OSZAGR + "/dispak.ini", "w", encoding="utf-8") as f:
        f.write(ini)
    print("DISK %s %s" % (DISK, sha256(WORK + "/2053")))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
