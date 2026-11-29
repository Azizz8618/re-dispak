#!/usr/bin/env python3
"""The single sequential SIMH gate for the sysdata-preserving image."""

import importlib
import os
import sys

TESTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests"
SCRATCH = "/tmp/.private/azizz/opencode/disk2653-bootfix/bootexclude"
WORK = SCRATCH + "/work"
RESULTS = TESTS + "/results/disk2653-bootfix/bootexclude"

sys.path.insert(0, TESTS)
h = importlib.import_module("run_simh_tests")
h.RESULTS = RESULTS
h.DKS_WORK = WORK
h.ENV_EXTRAS["DKS_WORKDIR"] = WORK
h.RUNNER_PATCHES["dks_smoke"] = [
    ['BESM6 = "/home/azizz/Yandex.Disk/simh/BESM6"',
     'BESM6 = "' + SCRATCH + '"']]
assert h.DKS_WORK == WORK
assert os.path.realpath(WORK + "/2053") == WORK + "/2053"
sys.argv = ["run_simh_tests.py", "--final", "--tier", "fast", "--tier", "os"]
sys.exit(h.main())
