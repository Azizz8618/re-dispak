#!/usr/bin/env python3
"""Rebuild 2653 on MD/2053 with every boot-chain zone kept boot-capable.

MD base zones from rukava.be:2623-2625,2713-2714 (and the multi-zone cache
that writes into 0476) are restored verbatim.  The five zones where the
boot-capable gate image differs from MD and which its successful boot log
accesses are copied from that gate image; they are not NanoLang substitutions.
All remaining zones keep the 84 NanoLang placements.
"""

import json
import os
import shutil
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
SIMH = "/home/azizz/Yandex.Disk/simh"
MD_BASE = SIMH + "/BESM6/MD/2053"
GATE = ROOT + "/nanodisp/tests/dks_work/2053"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/rebuild2"

MD_PRESERVE = ("0407", "0414", "0422", "0426", "0471", "0475",
               "0476", "0520", "0531", "0534", "0551", "0552")
GATE_PATCH = ("0030", "0063", "0064", "0076", "0077")

sys.path.insert(0, HERE)
import build_2653 as b  # noqa: E402

b.STD = SIMH + "/BESM6/MD"
b.PATH_ENV = HERE + ":" + b.STD + ":/usr/local/share/besm6"


def restore(zone, src_dir):
    zfile = "from_%s_%s.bin" % (os.path.basename(src_dir), zone)
    env = "BESM6_PATH=" + src_dir + ":" + b.STD + ":/usr/local/share/besm6"
    rc, out = b.run(["env", env, "besmtool", "dump", "2653",
                     "--start=0" + zone, "--length=1",
                     "--to-file=" + zfile], cwd=SCRATCH)
    if rc:
        raise RuntimeError("base dump failed " + zone + ": " + out)
    wenv = "BESM6_PATH=" + HERE + ":" + b.STD + ":/usr/local/share/besm6"
    rc, out = b.run(["env", wenv, "besmtool", "write", "2653",
                     "--start=0" + zone, "--length=1",
                     "--from-file=" + os.path.join(SCRATCH, zfile)], cwd=HERE)
    if rc:
        raise RuntimeError("restore failed " + zone + ": " + out)
    rc, out = b.run(["env", wenv, "besmtool", "dump", "2653",
                     "--start=0" + zone, "--length=1",
                     "--to-file=check_%s.bin" % zone], cwd=SCRATCH)
    if rc or open(SCRATCH + "/check_%s.bin" % zone, "rb").read() != \
            open(SCRATCH + "/" + zfile, "rb").read():
        raise RuntimeError("readback mismatch " + zone)
    print("RESTORE %s from %s" % (zone, os.path.basename(src_dir)))


def main():
    os.makedirs(SCRATCH, exist_ok=True)
    shutil.copyfile(MD_BASE, b.DISK)
    print("BASE %s %s" % (MD_BASE, b.sha256(b.DISK)))
    if b.phase_build():
        return 1

    md_dir = SCRATCH + "/md"
    gate_dir = SCRATCH + "/gate"
    os.makedirs(md_dir, exist_ok=True)
    os.makedirs(gate_dir, exist_ok=True)
    shutil.copyfile(MD_BASE, md_dir + "/2653")
    shutil.copyfile(GATE, gate_dir + "/2653")
    for zone in MD_PRESERVE:
        restore(zone, md_dir)
    for zone in GATE_PATCH:
        restore(zone, gate_dir)

    if b.phase_structure():
        return 1
    if b.phase_verify_prep():
        return 1

    path = HERE + "/manifest.json"
    manifest = json.load(open(path, encoding="utf-8"))
    manifest["base_image_path"] = MD_BASE
    manifest["base_image_sha256"] = b.sha256(MD_BASE)
    manifest["previous_tested_image_sha256"] = (
        "a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653")
    manifest["boot_zones_preserved_from_md"] = list(MD_PRESERVE)
    manifest["boot_patch_zones_from_gate_image"] = list(GATE_PATCH)
    manifest["boot_patch_source_sha256"] = b.sha256(GATE)
    manifest["boot_patch_note"] = (
        "Boot-chain zones are not NanoLang substitutions. 0476 lies inside "
        "the G0475-L2 cache and is restored separately. The five gate zones "
        "are the differences between MD/2053 and the image that booted.")
    with open(path, "w", encoding="utf-8") as dst:
        json.dump(manifest, dst, ensure_ascii=False, indent=2)
    with open(SCRATCH + "/NEW_SHA.txt", "w") as dst:
        dst.write(b.sha256(b.DISK) + "\n")
    print("NEW_SHA %s" % b.sha256(b.DISK))
    return 0


if __name__ == "__main__":
    sys.exit(main())
