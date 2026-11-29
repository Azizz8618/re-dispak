#!/usr/bin/env python3
"""Collect evidence after the second and final SIMH run. Never launches SIMH."""

import hashlib
import json
import os

RESULTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/disk2653-bootfix/run2"
WORK = "/tmp/.private/azizz/opencode/disk2653-bootfix/simh2/work"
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
    oslog = open(run_dir + "/os_dks_local.log", encoding="utf-8",
                 errors="replace").read()
    fastlog = open(run_dir + "/besm6_test.log", encoding="utf-8",
                   errors="replace").read()
    console = open(WORK + "/log_L.txt", encoding="utf-8",
                   errors="replace").read()
    harness = open(RESULTS + "/HARNESS.stdout.log", encoding="utf-8",
                   errors="replace").read()
    before = json.load(open(RESULTS + "/CANONICAL_BEFORE.json"))
    changed = [p for p, m in before.items()
               if not m.get("missing") and os.path.exists(p) and
               (sha256(p) != m["sha256"] or
                os.stat(p).st_mtime_ns != m["mtime_ns"])]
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
        "os_gate_result": next((x for x in oslog.splitlines()
                                if x.startswith("PASS=")), ""),
        "dks_gate_marker": "DKS GATE PASS" in harness,
        "dks_smoke_ran": os.path.exists(run_dir + "/dks_smoke.log"),
        "boot_halt_marker": "02067" in console,
        "boot_marker_datа": ("ДАТА/ВРЕМЯ" in console or "ДATA" in console),
        "boot_zones_preserved_from_md":
            manifest["boot_zones_preserved_from_md"],
        "boot_patch_zones_from_gate":
            manifest["boot_patch_zones_from_gate_image"],
        "changed_zones_vs_gate_image": [
            "0454", "0501", "0514", "0523", "0525",
            "0721", "0722", "0724", "0757"],
        "intentional_boot_patch_zones":
            structure["intentional_boot_patch_zones"],
        "canonical_changed_during_run": changed,
        "reason": (
            "The boot loader stops at its explicit STOP instruction 02067 "
            "(к стоп, пб 2040) before MUX init; no ДАТА/ВРЕМЯ. All boot-chain "
            "zones 0407/0414/0422/0426/0471/0475/0476/0520/0531/0534/0551/"
            "0552 are byte-identical to MD/2053, and the five gate boot "
            "patches 0030/0063/0064/0076/0077 are copied from the image that "
            "booted. None of the nine remaining semantic zones appears in "
            "the successful boot log's physobm zone list, so the image no "
            "longer explains the halt."),
        "next_hypothesis": (
            "Test the harness/environment rather than the image: the only "
            "setup difference from the 12:15 boot is tty1 port 4199 binding "
            "(%SIM-ERROR bind error 98 vs %SIM-INFO Listening). If a third "
            "run is ever permitted, first retry with the unchanged gate disk "
            "to confirm the environment now fails too; only then bisect the "
            "nine semantic zones, starting with 0525 (ПЕРЕХ, adjacent to the "
            "boot list) and 0454 (СИПРОГ generation)."),
    }
    with open(RESULTS + "/EVIDENCE.json", "w", encoding="utf-8") as f:
        json.dump(evidence, f, ensure_ascii=False, indent=1)
    print(json.dumps(evidence, ensure_ascii=False, indent=1))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
