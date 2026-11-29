#!/usr/bin/env python3
"""Stage path-only runtime copies of the immutable R3 boot image.

No canonical disk, .be, rvs.src, semantic/** or simh/** file is written.
Every runtime copy is verified against IMG_SHA before a gate starts.
"""

import hashlib
import os
import shutil
import sys

IMG_SHA = "bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64"
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
OUT = ND + "/tests/results/REMEDIATION-R3"
IMAGE = OUT + "/image/2653"
SCR = "/tmp/.private/azizz/opencode/remediation-r3"
DISKS = SCR + "/disks"
WORK = SCR + "/work"
OSZAGR = SCR + "/OSZAGR"
ENVH = SCR + "/ENV"
CANON_TESTS = "/home/azizz/Yandex.Disk/dispak/tests"
PRISTINE_2222 = "/home/azizz/Yandex.Disk/dispak/build/dispak/2222"
PREV_SIMH = "/tmp/.private/azizz/opencode/disk2653-bootfix/bootexclude"
PREV_WORK = PREV_SIMH + "/work"
PREV_OSZAGR = PREV_SIMH + "/OSZAGR"
BATCH = ["pprog01", "madlen", "bemsh-standalone", "autocode-itm",
         "algol-besm6", "fortran-dubna"]
VOLATILE = {"2053", "log_L.txt", "boot_L.log", "output_L.txt"}


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def stage_image(src, dst):
    shutil.copyfile(src, dst)
    got = sha256(dst)
    if got != IMG_SHA:
        raise SystemExit("SHA mismatch for %s: %s" % (dst, got))
    print("staged %s %s" % (dst, got))


def main():
    if sha256(IMAGE) != IMG_SHA:
        raise SystemExit("immutable image SHA mismatch")
    for d in (DISKS, WORK, ENVH + "/.besm6/input_queue", OUT + "/simh"):
        os.makedirs(d, exist_ok=True)

    # dispak path-only: the emulator always opens a file named 2053.
    stage_image(IMAGE, DISKS + "/2053")
    shutil.copyfile(PRISTINE_2222, DISKS + "/2222")
    print("staged %s %s" % (DISKS + "/2222", sha256(DISKS + "/2222")))

    # run-test.py resolves its binary at ../build/dispak/dispak relative to
    # its own directory; mirror the proven dispak-2653 scratch symlink.
    build_dir = SCR + "/build/dispak"
    os.makedirs(build_dir, exist_ok=True)
    link = build_dir + "/dispak"
    if not os.path.lexists(link):
        os.symlink("/home/azizz/Yandex.Disk/dispak/build/dispak/dispak", link)
    print("staged %s -> %s" % (link, os.path.realpath(link)))

    for name in BATCH:
        cwd = SCR + "/" + name
        os.makedirs(cwd, exist_ok=True)
        shutil.copyfile(CANON_TESTS + "/run-test.py", cwd + "/run-test.py")
        for fname in (name + ".b6", "output.txt"):
            src = CANON_TESTS + "/" + name + "/" + fname
            shutil.copyfile(src, cwd + "/" + fname)
        with open(cwd + "/disks.txt", "w") as f:
            f.write("2053\n")
        with open(cwd + "/options.txt", "w") as f:
            f.write("%s.b6 --path=%s:/usr/local/share/besm6\n" % (name, cwd))
        stage_image(IMAGE, cwd + "/2053")

    # simh path-only: workdir with the system disk under the expected name.
    for fname in os.listdir(PREV_WORK):
        if fname in VOLATILE or not os.path.isfile(PREV_WORK + "/" + fname):
            continue
        shutil.copy2(PREV_WORK + "/" + fname, WORK + "/" + fname)
    stage_image(IMAGE, WORK + "/2053")

    if os.path.exists(OSZAGR):
        shutil.rmtree(OSZAGR)
    shutil.copytree(PREV_OSZAGR, OSZAGR)
    ini_path = OSZAGR + "/dispak.ini"
    ini = open(ini_path, encoding="utf-8").read()
    ini = ini.replace(PREV_WORK, WORK).replace(PREV_OSZAGR, OSZAGR)
    with open(ini_path, "w", encoding="utf-8") as f:
        f.write(ini)
    if WORK + "/2053" not in ini:
        raise SystemExit("scratch dispak.ini does not point md07 at staged disk")
    print("staged %s" % ini_path)
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
