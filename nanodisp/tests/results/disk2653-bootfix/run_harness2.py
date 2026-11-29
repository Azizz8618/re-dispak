#!/usr/bin/env python3
"""The single SIMH acceptance invocation for the rebuilt 2653 disk.

Imports the unmodified harness and changes only module-level path data.
"""

import importlib
import json
import os
import sys

TESTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2"
WORK = SCRATCH + "/work"
RESULTS = TESTS + "/results/disk2653-bootfix/run2"

sys.path.insert(0, TESTS)
h = importlib.import_module("run_simh_tests")

patches = {
    "RESULTS": [h.RESULTS, RESULTS],
    "DKS_WORK": [h.DKS_WORK, WORK],
    "ENV_EXTRAS.DKS_WORKDIR": [h.ENV_EXTRAS["DKS_WORKDIR"], WORK],
    "RUNNER_PATCHES.dks_smoke": [
        [],
        [['BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"',
          'BESM6 = "' + SCRATCH + '"']],
    ],
}
with open(RESULTS + "/PATH_SUBSTITUTION.json", "w") as f:
    json.dump(patches, f, indent=1)

h.RESULTS = RESULTS
h.DKS_WORK = WORK
h.ENV_EXTRAS["DKS_WORKDIR"] = WORK
h.RUNNER_PATCHES["dks_smoke"] = patches["RUNNER_PATCHES.dks_smoke"][1]

assert h.DKS_WORK == WORK
assert os.path.realpath(WORK + "/2053") == WORK + "/2053"

sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
sys.exit(h.main())
