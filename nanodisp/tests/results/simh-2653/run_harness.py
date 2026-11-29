#!/usr/bin/env python3
"""Run the proven SIMH acceptance harness with scratch-path substitution.

The harness source on disk is NOT modified.  This wrapper imports the same
module and changes only module-level path data before calling main() with
--final --tier fast --tier os.  The system disk used by both OS tests is the
scratch copy of the hybrid 2653 image under the expected name 2053.
"""

import importlib
import json
import os
import sys

SCRATCH = "/tmp/.private/azizz/opencode/simh2653"
WORK = SCRATCH + "/work"
OSZAGR = SCRATCH + "/OSZAGR"
TESTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests"
RESULTS = TESTS + "/results/simh-2653"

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

# Hard guarantee: the only disk named 2053 visible to the OS tests is the
# scratch copy of the hybrid 2653 image.
assert h.DKS_WORK == WORK
assert os.path.realpath(WORK + "/2053") == WORK + "/2053"

sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
sys.exit(h.main())
