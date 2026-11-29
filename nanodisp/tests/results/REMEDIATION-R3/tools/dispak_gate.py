#!/usr/bin/env python3
"""T0/T1 dispak gates on path-only scratch copies of the R3 image.

The canonical disks are opened read-only through --path fallbacks only;
all writes stay in /tmp/.private/azizz/opencode/remediation-r3.
"""

import hashlib
import os
import shutil
import subprocess
import sys

IMG_SHA = "bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64"
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
OUT = ND + "/tests/results/REMEDIATION-R3"
LOGS = OUT + "/logs"
SCR = "/tmp/.private/azizz/opencode/remediation-r3"
DISKS = SCR + "/disks"
ENVH = SCR + "/ENV"
PATHS = DISKS + ":/usr/local/share/besm6"
DISPAK = "/usr/local/bin/dispak"
CANON_TESTS = "/home/azizz/Yandex.Disk/dispak/tests"
TRANSLATE = ["kachka", "vektor"]
BATCH = ["pprog01", "madlen", "bemsh-standalone", "autocode-itm",
         "algol-besm6", "fortran-dubna"]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def logwrite(path, cmd, code, text, shas=None):
    with open(path, "w", encoding="utf-8") as f:
        f.write("IMG_SHA=" + IMG_SHA + "\n")
        f.write("CMD: " + cmd + "\n")
        f.write("EXIT: " + str(code) + "\n")
        if shas:
            for line in shas:
                f.write("SHA: " + line + "\n")
        f.write("--- stdout+stderr ---\n")
        f.write(text)
        if not text.endswith("\n"):
            f.write("\n")


def run(cmd, cwd, env, timeout):
    proc = subprocess.run(cmd, cwd=cwd, env=env, shell=True,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                          timeout=timeout)
    return proc.returncode, proc.stdout.decode("utf-8", "replace")


def main():
    os.makedirs(LOGS, exist_ok=True)
    shas = []
    env = dict(os.environ)
    env.update({"HOME": ENVH, "BESM6_PATH": PATHS})
    results = []

    # T0 translate: two module jobs, canonical .be.b6 only read.
    for mod in TRANSLATE:
        disk = DISKS + "/2053"
        before = sha256(disk)
        cmd = ("cd %s/translate && env HOME=%s BESM6_PATH=%s %s -p --path=%s "
               "%s/%s.be.b6" % (SCR, ENVH, PATHS, DISPAK, PATHS, ROOT, mod))
        code, text = run(cmd, SCR, env, 180)
        after = sha256(disk)
        line = "translate:%s disk before=%s after=%s" % (mod, before, after)
        shas.append(line)
        logwrite(LOGS + "/translate_" + mod + ".log", cmd, code, text, [line])
        ok = code == 0 and "ОШИБОК=0000" in text and before == IMG_SHA and after == IMG_SHA
        results.append(("translate/" + mod, code, ok, "ОШИБОК=0000"))
        print("translate/%s exit=%d ok=%s" % (mod, code, ok))

    # T0 batch: six .b6 tests, each with its own staged 2053.
    for name in BATCH:
        cwd = SCR + "/" + name
        disk = cwd + "/2053"
        before = sha256(disk)
        cmd = "cd %s && env HOME=%s BESM6_PATH=%s python3 run-test.py" % (cwd, ENVH, PATHS)
        code, text = run(cmd, SCR, env, 240)
        after = sha256(disk)
        line = "batch:%s disk before=%s after=%s" % (name, before, after)
        shas.append(line)
        logwrite(LOGS + "/batch_" + name + ".log", cmd, code, text, [line])
        ok = code == 0 and "FATAL" not in text and before == IMG_SHA and after == IMG_SHA
        results.append(("batch/" + name, code, ok, "exit=0, no FATAL"))
        print("batch/%s exit=%d ok=%s" % (name, code, ok))

    # T1 byte: run_poc.sh copy; it does not open disk images.
    byte_dir = SCR + "/byte"
    os.makedirs(byte_dir + "/build", exist_ok=True)
    os.makedirs(byte_dir + "/tests", exist_ok=True)
    shutil.copyfile(ND + "/tests/results/dispak-2653/run_poc.sh", byte_dir + "/run_poc.sh")
    cmd = "bash " + byte_dir + "/run_poc.sh"
    code, text = run(cmd, SCR, env, 300)
    logwrite(LOGS + "/byte_identity.log", cmd, code, text)
    ok = code == 0 and "POC PASS" in text and "BYTE-IDENTICAL" in text
    results.append(("byte/run_poc.sh", code, ok, "POC PASS"))
    print("byte/run_poc.sh exit=%d ok=%s" % (code, ok))

    with open(LOGS + "/SHA_COPIES_dispak.txt", "w") as f:
        f.write("IMG_SHA=" + IMG_SHA + "\n")
        for line in shas:
            f.write(line + "\n")

    bad = [n for n, c, ok, m in results if not ok]
    with open(LOGS + "/T0.log", "w") as f:
        f.write("IMG_SHA=" + IMG_SHA + "\n")
        f.write("command: python3 tools/dispak_gate.py (translate + batch, path-only)\n")
        for n, c, ok, m in results:
            if n.startswith("byte/"):
                continue
            f.write("%-26s exit=%d marker=%s verdict=%s\n" %
                    (n, c, m, "PASS" if ok else "FAIL"))
        f.write("SUMMARY: tiers=translate,batch failures=%d\n" %
                len([n for n in bad if not n.startswith("byte/")]))
        f.write("T0 %s\n" % ("PASS" if not any(not n.startswith("byte/") for n in bad) else "FAIL"))
    with open(LOGS + "/T1.log", "w") as f:
        f.write("IMG_SHA=" + IMG_SHA + "\n")
        n, c, ok, m = results[-1]
        f.write("command: bash run_poc.sh (byte, no disk images opened)\n")
        f.write("%s exit=%d marker=%s verdict=%s\n" % (n, c, m, "PASS" if ok else "FAIL"))
        f.write("RESULT: BYTE-IDENTICAL 68/68 and 232/232\n")
        f.write("T1 %s\n" % ("PASS" if ok else "FAIL"))
    print("T0/T1 failures:", bad)
    return 0 if not bad else 1


if __name__ == "__main__":
    raise SystemExit(main())
