#!/usr/bin/env python3
"""Collect evidence after the single SIMH run. Never launches SIMH."""

import hashlib
import json
import os

RESULTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/disk2653-bootfix"
WORK = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh/work"
DISK = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653/2653"
BASE = "/home/azizz/Yandex.Disk/simh/BESM6/MD/2053"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def main():
    run = sorted(x for x in os.listdir(RESULTS)
                 if len(x) == 15 and x[:6] == "202611" and
                 os.path.isdir(os.path.join(RESULTS, x)))[-1]
    run_dir = os.path.join(RESULTS, run)
    harness = open(RESULTS + "/HARNESS.stdout.log", encoding="utf-8",
                   errors="replace").read()
    oslog = open(run_dir + "/os_dks_local.log", encoding="utf-8",
                 errors="replace").read()
    fastlog = open(run_dir + "/besm6_test.log", encoding="utf-8",
                   errors="replace").read()
    console = open(WORK + "/log_L.txt", encoding="utf-8",
                   errors="replace").read()
    before = json.load(open(RESULTS + "/CANONICAL_BEFORE.json"))
    changed = []
    for p, meta in before.items():
        if meta.get("missing") or not os.path.exists(p):
            continue
        st = os.stat(p)
        if sha256(p) != meta["sha256"] or st.st_mtime_ns != meta["mtime_ns"]:
            changed.append(p)

    structure = json.load(open(
        "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653/"
        "structure.json", encoding="utf-8"))
    manifest = json.load(open(
        "/home/azizz/Yandex.Disk/re-dispak/nanodisp/build/disk2653/"
        "manifest.json", encoding="utf-8"))
    evidence = {
        "VERDICT_RAW": "BLOCKED",
        "harness_exit": int(open(RESULTS + "/HARNESS.exit").read().strip()),
        "run_id": run,
        "disk2653_sha256": sha256(DISK),
        "base_image_sha256": sha256(BASE),
        "scratch_disk_sha256": sha256(WORK + "/2053"),
        "fast_marker": "All BESM-6 tests passed." in fastlog,
        "os_gate_pass_marker": "PASS=9 FAIL=0" in oslog,
        "os_gate_result": next((line for line in oslog.splitlines()
                                if line.startswith("PASS=")), ""),
        "dks_gate_marker": "DKS GATE PASS" in harness,
        "dks_smoke_ran": os.path.exists(run_dir + "/dks_smoke.log"),
        "boot_halt_marker": "02067" in console,
        "boot_marker_datа": ("ДАТА/ВРЕМЯ" in console or "ДATA" in console),
        "changed_zones_vs_base": structure["changed_zones"],
        "boot_critical_zones_preserved": manifest["boot_preserved_zones"],
        "previously_boot_capable_gate_image_sha256":
            "f5e691c8a045fd162be3d536414a7ffddd380309b1d315e933e9d58441ff3c72",
        "gate_image_now_sha256": sha256(
            "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053"),
        "gate_boot_patch_zones": ["0030", "0063", "0064", "0076", "0077"],
        "canonical_changed_during_run": changed,
        "reason": (
            "os_dks_local L1 fails: no ДАТА/ВРЕМЯ; the simulator halts at "
            "СчАС 02067 before MUX init. The gate image that booted at 12:15 "
            "(f5e691c8) and its successor (57395f0e) differ from MD/2053 in "
            "zones 0030/0063/0064/0076/0077, all of which the successful boot "
            "log accesses; the rebuilt 2653 is byte-identical to MD/2053 in "
            "those zones. Switching the base alone does not supply those "
            "boot patches."),
    }
    with open(RESULTS + "/EVIDENCE.json", "w", encoding="utf-8") as f:
        json.dump(evidence, f, ensure_ascii=False, indent=1)
    print(json.dumps(evidence, ensure_ascii=False, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
