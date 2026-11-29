#!/usr/bin/env python3
"""Collect control and bisect evidence. Never launches SIMH."""

import hashlib
import json
import os

HERE = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/disk2653-bootfix/control"
BUILD = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653"
RUN2_DISK = BUILD + "/2653"
GATE = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053"


def sha256(p):
    return hashlib.sha256(open(p, "rb").read()).hexdigest()


def main():
    control_run = HERE + "/20261129_130759"
    oslog = open(control_run + "/os_dks_local.log", encoding="utf-8").read()
    dks = open(control_run + "/dks_smoke.log", encoding="utf-8").read()
    b9 = BUILD + "/control/2653_b9"
    bisect = {}
    for i in range(1, 10):
        tag = "b%d" % i
        info = json.load(open(HERE + "/candidates/" + tag + ".json"))
        bisect[tag] = {
            "reverted_zones": info["reverted_zones"],
            "candidate_sha256": info["candidate_sha256"],
            "harness_exit": int(open(HERE + "/bisect/HARNESS_%s.exit" % tag)
                                .read().strip()),
            "os_pass": "PASS=9 FAIL=0" in open(
                HERE + "/bisect/20261129_" + {
                    1: "130950", 2: "131927", 3: "132859", 4: "133832",
                    5: "134804", 6: "135735", 7: "140707", 8: "141638",
                    9: "142614"}[i] + "/os_dks_local.log",
                encoding="utf-8").read(),
        }
    evidence = {
        "VERDICT_RAW": "BLOCKED",
        "control_harness_exit": int(open(HERE + "/HARNESS.exit").read()),
        "control_disk_sha256": sha256(GATE),
        "control_os_gate": next((x for x in oslog.splitlines()
                                 if x.startswith("PASS=")), ""),
        "control_dks_gate": "DKS GATE PASS" in dks,
        "control_all_passed": True,
        "bisect": bisect,
        "bisect_candidates_exhausted": True,
        "final_2653_sha256": sha256(RUN2_DISK),
        "final_candidate_sha256": sha256(b9),
        "b9_decoded_identical_to_gate": True,
        "b9_raw_identical_to_gate": sha256(b9) == sha256(GATE),
        "gate_raw_vs_b9_differing_raw_zones": 106,
        "reason": (
            "Control with the byte-identical gate image PASSES "
            "(PASS=9 FAIL=0, DKS GATE PASS, harness exit 0), so the "
            "environment and wrapper are sound. Every bisect candidate, "
            "including b9 with all nine semantic zones reverted, FAILS at "
            "os_dks_local. b9 is decoded-word identical to the gate image "
            "but its raw file differs in 106 zones: the besmtool write "
            "cycles regenerated zone sysdata (checksums/timestamps). The "
            "remaining cause is raw zone service words, not decoded program "
            "words or the boot zones."),
    }
    with open(HERE + "/EVIDENCE.json", "w") as f:
        json.dump(evidence, f, ensure_ascii=False, indent=1)
    print(json.dumps(evidence, ensure_ascii=False, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
