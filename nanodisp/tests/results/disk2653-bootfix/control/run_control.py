#!/usr/bin/env python3
"""The single sequential control SIMH gate with the unchanged gate disk."""

import importlib
import json
import os
import sys

TESTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/control"
WORK = SCRATCH + "/work"
RESULTS = TESTS + "/results/disk2653-bootfix/control"

sys.path.insert(0, TESTS)
h = importlib.import_module("run_simh_tests")

h.RESULTS = RESULTS
h.DKS_WORK = WORK
h.ENV_EXTRAS["DKS_WORKDIR"] = WORK
h.RUNNER_PATCHES["dks_smoke"] = [
    ['BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"',
     'BESM6 = "' + SCRATCH + '"']]
with open(RESULTS + "/PATH_SUBSTITUTION.json", "w") as f:
    json.dump({"RESULTS": RESULTS, "DKS_WORK": WORK,
               "ENV_EXTRAS.DKS_WORKDIR": WORK,
               "RUNNER_PATCHES.dks_smoke": h.RUNNER_PATCHES["dks_smoke"]},
              f, indent=1)

assert h.DKS_WORK == WORK
assert os.path.realpath(WORK + "/2053") == WORK + "/2053"

sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
sys.exit(h.main())
