#!/usr/bin/env python3
"""The single SIMH acceptance invocation for the final semantic 2653 disk.

Imports the unmodified harness and changes only module-level path data, as
in the proven disk2653-bootfix wrapper.  All logs stay under build/disk2653.
"""

import importlib
import json
import os
import sys

TESTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests"
SCRATCH = ("/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653"
           "/simh_final")
WORK = SCRATCH + "/work"
RESULTS = SCRATCH + "/results"

sys.path.insert(0, TESTS)
h = importlib.import_module("run_simh_tests")

patches = {
    "RESULTS": [h.RESULTS, RESULTS],
    "DKS_WORK": [h.DKS_WORK, WORK],
    "ENV_EXTRAS.DKS_WORKDIR": [h.ENV_EXTRAS["DKS_WORKDIR"], WORK],
    "RUNNER_PATCHES.dks_smoke": [
        h.RUNNER_PATCHES.get("dks_smoke", []),
        [['BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"',
          'BESM6 = "' + SCRATCH + '"']],
    ],
}
os.makedirs(RESULTS, exist_ok=True)
with open(RESULTS + "/PATH_SUBSTITUTION.json", "w") as f:
    json.dump(patches, f, indent=1)

h.RESULTS = RESULTS
h.DKS_WORK = WORK
h.ENV_EXTRAS["DKS_WORKDIR"] = WORK
h.RUNNER_PATCHES["dks_smoke"] = patches["RUNNER_PATCHES.dks_smoke"][1]

assert os.path.realpath(WORK + "/2053") == WORK + "/2053"
sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
sys.exit(h.main())
