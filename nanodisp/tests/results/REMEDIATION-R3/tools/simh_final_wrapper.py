#!/usr/bin/env python3
"""The single sequential SIMH --final gate, path-only wrapper.

Imports the unmodified run_simh_tests.py and replaces only module-level path
data plus two presentation functions. No canonical disk, simh/BESM6 file,
tmux session or canonical dks_work file is opened for writing.
"""

import glob
import hashlib
import importlib
import os
import subprocess
import sys

IMG_SHA = "bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64"
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
TESTS = ND + "/tests"
OUT = TESTS + "/results/REMEDIATION-R3"
SCR = "/tmp/.private/azizz/opencode/remediation-r3"
WORK = SCR + "/work"
SIMH_OUT = OUT + "/simh"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def main():
    if sha256(WORK + "/2053") != IMG_SHA:
        raise SystemExit("staged system disk does not match IMG_SHA")
    os.makedirs(SIMH_OUT, exist_ok=True)
    os.makedirs(SCR + "/OSZAGR/logs", exist_ok=True)

    sys.path.insert(0, TESTS)
    h = importlib.import_module("run_simh_tests")
    h.RESULTS = SIMH_OUT
    h.DKS_WORK = WORK
    h.ENV_EXTRAS["DKS_WORKDIR"] = WORK
    h.ENV_EXTRAS["GPSTAR_SYS_2053"] = WORK + "/2053"
    h.RUNNER_PATCHES["dks_smoke"] = [
        ['BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"',
         'BESM6 = "' + SCR + '"']]

    def preflight():
        ok = True
        if not h.prepare_dks_workdir():
            print("WARN: DKS workdir incomplete:", WORK)
        if not os.access(h.BIN, os.X_OK):
            print("FAIL: no executable " + h.BIN)
            return False
        env = dict(os.environ)
        env["SIMH_BIN"] = h.BIN
        try:
            out = subprocess.run([h.BIN, "-v"], capture_output=True, text=True,
                                 timeout=15, env=env).stdout
            banner = next((line for line in out.splitlines()
                           if "simulator" in line.lower()), "")
            print("SIMH banner:", banner.strip() or "(not reported)")
        except subprocess.TimeoutExpired:
            print("FAIL: simulator banner timed out")
            ok = False
        for label, path in [("system disk 2053", WORK + "/2053"),
                            ("disk 2348", h.ENV_EXTRAS["NITI_2348"])]:
            if not os.path.exists(path):
                print("WARN: missing %s: %s" % (label, path))
            else:
                print("OK: %s: %s" % (label, sha256(path)))
        return ok

    original_tier = h.run_tier

    def run_tier_with_header(name, run_id, continue_on_fail, include_deferred=False):
        result = original_tier(name, run_id, continue_on_fail, include_deferred)
        for path in glob.glob(os.path.join(h.RESULTS, run_id, "*.log")):
            text = open(path, encoding="utf-8", errors="replace").read()
            if "IMG_SHA=" not in text:
                with open(path, "w", encoding="utf-8") as f:
                    f.write("IMG_SHA=" + IMG_SHA + "\n" + text)
        return result

    h.preflight = preflight
    h.run_tier = run_tier_with_header
    assert h.DKS_WORK == WORK
    assert os.path.realpath(WORK + "/2053") == WORK + "/2053"
    sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
    return h.main()


if __name__ == "__main__":
    raise SystemExit(main())
