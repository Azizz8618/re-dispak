#!/usr/bin/env python3
"""Rebuild scratch disk 2653 on the SIMH gate base image BESM6/MD/2053.

The earlier image was based on /usr/local/share/besm6/2053 while the
os_dks_local gate boots the copy of simh/BESM6/MD/2053.  This script replaces
the base under the existing zone-substitution builder, then restores the two
boot-critical zones whose NanoLang window was not byte-identical to the
etalon, so the loader sees the gate base verbatim there.
"""

import json
import os
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
MD_BASE = "/home/azizz/Yandex.Disk/simh/BESM6/MD/2053"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/rebuild"
BOOT_PRESERVE = ("0407", "0552")
BASE_DIR = SCRATCH + "/base"

sys.path.insert(0, HERE)
import build_2653 as b  # noqa: E402

b.STD = "/home/azizz/Yandex.Disk/simh/BESM6/MD"
b.PATH_ENV = HERE + ":" + b.STD


def main():
    os.makedirs(SCRATCH, exist_ok=True)
    os.makedirs(BASE_DIR, exist_ok=True)
    disk = b.DISK
    with open(SCRATCH + "/old_sha256.txt", "w") as dst:
        dst.write(b.sha256(disk) + "\n")
    shutil.copyfile(MD_BASE, disk)
    print("BASE %s %s" % (MD_BASE, b.sha256(disk)))

    rc = b.phase_build()
    if rc:
        return rc

    # besmtool only knows a fixed set of disk numbers; the MD base is exposed
    # under 2653 in a dedicated BESM6_PATH entry for the readback.
    shutil.copyfile(MD_BASE, BASE_DIR + "/2653")
    env = {"BESM6_PATH": BASE_DIR + ":" + b.STD}
    for zone in BOOT_PRESERVE:
        zfile = "boot_%s.bin" % zone
        rc, out = b.run(["env", "BESM6_PATH=" + env["BESM6_PATH"],
                         "besmtool", "dump", "2653", "--start=0" + zone,
                         "--length=1", "--to-file=" + zfile],
                        cwd=SCRATCH)
        if rc:
            raise RuntimeError("base dump failed " + zone + ": " + out)
        rc, out = b.run(["env", "BESM6_PATH=" + HERE + ":" + b.STD,
                         "besmtool", "write", "2653", "--start=0" + zone,
                         "--length=1",
                         "--from-file=" + os.path.join(SCRATCH, zfile)],
                        cwd=HERE)
        if rc:
            raise RuntimeError("restore failed " + zone + ": " + out)
        rc, out = b.run(["env", "BESM6_PATH=" + HERE + ":" + b.STD,
                         "besmtool", "dump", "2653", "--start=0" + zone,
                         "--length=1", "--to-file=check_" + zone + ".bin"],
                        cwd=SCRATCH)
        if rc or open(SCRATCH + "/check_" + zone + ".bin", "rb").read() != \
                open(SCRATCH + "/" + zfile, "rb").read():
            raise RuntimeError("readback mismatch " + zone)
        print("PRESERVE zone %s from MD base" % zone)

    rc = b.phase_structure()
    if rc:
        return rc
    rc = b.phase_verify_prep()
    if rc:
        return rc

    path = HERE + "/manifest.json"
    manifest = json.load(open(path, encoding="utf-8"))
    manifest["base_image_path"] = MD_BASE
    manifest["base_image_sha256"] = b.sha256(MD_BASE)
    manifest["previous_image_sha256"] = open(
        SCRATCH + "/old_sha256.txt").read().strip()
    manifest["boot_preserved_zones"] = list(BOOT_PRESERVE)
    manifest["boot_preserved_reason"] = (
        "These boot-critical zones had NanoLang words differing from the "
        "etalon; the SIMH gate boots MD/2053, so the gate base words are kept.")
    with open(path, "w", encoding="utf-8") as dst:
        json.dump(manifest, dst, ensure_ascii=False, indent=2)
    with open(SCRATCH + "/NEW_SHA.txt", "w") as dst:
        dst.write(b.sha256(disk) + "\n")
    print("NEW_SHA %s" % b.sha256(disk))
    return 0


if __name__ == "__main__":
    sys.exit(main())
