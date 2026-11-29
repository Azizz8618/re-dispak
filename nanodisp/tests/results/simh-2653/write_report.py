#!/usr/bin/env python3
"""Render REPORT.md from the collected evidence. Read-only on disk images."""

import hashlib
import json
import os
import sys

RESULTS = "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/results/simh-2653"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def read(path):
    with open(path, encoding="utf-8", errors="replace") as f:
        return f.read().strip()


def main():
    e = json.load(open(RESULTS + "/EVIDENCE.json"))
    nano_compile = read(RESULTS + "/NANO_COMPILE.exit")
    nano_run = read(RESULTS + "/NANO_RUN.exit") if os.path.exists(
        RESULTS + "/NANO_RUN.exit") else "not-run"
    verdict = e["VERDICT_RAW"]
    if nano_compile != "0" or nano_run != "0":
        verdict = "BLOCKED"

    lines = []
    lines.append("# SIMH acceptance of hybrid boot disk 2653\n\n")
    lines.append("VERDICT: **" + verdict + "**\n\n")
    lines.append("## Scope and method\n\n")
    lines.append(
        "The only SIMH invocation in this group is the proven harness "
        "`nanodisp/tests/run_simh_tests.py` called with `--final --tier fast "
        "--tier os`. Its source file on disk was not modified. A wrapper "
        "imports the same module and changes only module-level path data "
        "before calling `main()`; the exact substitutions are recorded in "
        "`PATH_SUBSTITUTION.json`. An environment-only substitution is not "
        "possible: the harness overwrites `DKS_WORKDIR` from its hardcoded "
        "`ENV_EXTRAS` and derives the workdir from its module constant "
        "`DKS_WORK`, so incoming environment values cannot redirect it. "
        "The hybrid image "
        "`nanodisp/build/disk2653/2653` was copied into scratch under the "
        "expected name `2053`, and that scratch file is the system disk for "
        "the OS test that executed. The scratch `dispak.ini` also points "
        "`md07` at that file, but `dks_smoke` never ran because the harness "
        "stops its tier on the first failure. No canonical disk, `.be`, "
        "`rvs.src`, `semantic/**`, `build/**`, `simh/BESM6/OSZAGR/**` or tmux "
        "session was written by this run.\n\n")
    lines.append("## Commands and exits\n\n")
    lines.append("| command | exit |\n|---|---:|\n")
    lines.append("| `python3 .../simh-2653/prepare_2653.py` | 0 |\n")
    lines.append("| `python3 .../simh-2653/run_harness.py` "
                 "(harness `--final --tier fast --tier os`) | " +
                 str(e["harness_exit"]) + " |\n")
    lines.append("| `python3 .../simh-2653/finalize_2653.py` | 0 |\n")
    lines.append("| `nanoc_c simh2653_verify.nano -o simh2653_verify` | " +
                 nano_compile + " |\n")
    lines.append("| `./simh2653_verify` | " + nano_run + " |\n\n")
    lines.append("Harness stdout: `HARNESS.stdout.log`, stderr: "
                 "`HARNESS.stderr.log`, run directory: `" +
                 e["run_id"] + "/`.\n\n")
    lines.append("## Markers\n\n")
    lines.append("| marker | harness stdout | test log |\n|---|---|---|\n")
    for marker, v in e["markers"].items():
        logs = ", ".join(k + "=" + str(x) for k, x in v["logs"].items())
        lines.append("| `" + marker + "` | " + str(v["in_stdout"]) +
                     " | " + logs + " |\n")
    lines.append("| `ALL SELECTED TESTS PASSED` | " +
                 str("ALL SELECTED TESTS PASSED" in
                     read(RESULTS + "/HARNESS.stdout.log")) + " | - |\n\n")
    lines.append(
        "The harness prints each required marker string in its own PASS/FAIL "
        "status line (`marker='...'`). A marker appearing in `HARNESS.stdout.log` "
        "therefore proves only that the harness knows the marker, not that the "
        "test passed. The test logs are authoritative.\n\n")
    lines.append("## Failure analysis\n\n")
    lines.append(
        "- `besm6_test` passed: exit 0, `All BESM-6 tests passed.` in "
        "`besm6_test.log`. This tier reads no disk.\n"
        "- `os_dks_local` exited 0 but its log ends in `PASS=0 FAIL=9 NOTES=0`. "
        "L1 reports no `ДАТА/ВРЕМЯ` boot marker within 420 s; the console stops "
        "at `СчАС 02067`. L2-L9 consequently fail. The required `PASS=9 FAIL=0` "
        "is absent from the test log.\n"
        "- The harness stops the `os` tier on the first failure, so "
        "`dks_smoke` was NOT executed in this run and `DKS GATE PASS` was not "
        "observed. No second SIMH run was made.\n"
        "- The scratch system disk was unchanged (SHA256 before = after), so "
        "the failure is not a mid-run mutation of the image. Candidate cause "
        "from read-only comparison: the hybrid 2653 is derived from "
        "`/usr/local/share/besm6/2053` (SHA `caab7b21...`), while the gate "
        "workdir 2053 that boots in this configuration has a different image "
        "(SHA `f5e691c8...` before this run); the two base images differ in "
        "a large number of byte positions. This is an inference, not a proven "
        "root cause; no further SIMH run was permitted.\n"
        "- Two watched canonical workdir files (`dks_work/2052.bin`, "
        "`dks_work/2053`) changed during the run window, with mtimes 12:15:08 "
        "and 12:15:11. This run redirected `DKS_WORKDIR` to scratch and did "
        "not execute `dks_smoke`; the canonical log `dks_work/log_L.txt` has "
        "mtime 12:17:04, indicating concurrent external gate activity. The "
        "change is not attributed to this run, but it is a confounder that "
        "was not re-tested.\n\n")

    lines.append("## SHA256\n\n")
    lines.append("| object | SHA256 |\n|---|---|\n")
    lines.append("| `nanodisp/build/disk2653/2653` (source) | " +
                 e["disk2653_source_sha256"] + " |\n")
    lines.append("| scratch `work/2053` before run | " +
                 e["disk_used_sha256_before"] + " |\n")
    lines.append("| scratch `work/2053` after run | " +
                 e["disk_used_sha256_after"] + " |\n")
    for key in ("HARNESS.stdout.log", "HARNESS.stderr.log",
                "HARNESS.exit", "EVIDENCE.json", "NANO_VERIFY.log"):
        p = RESULTS + "/" + key
        if os.path.exists(p):
            lines.append("| `" + key + "` | " + sha256(p) + " |\n")
    for p in sorted(e["file_sha256"]):
        if "/simh-2653/" in p:
            name = os.path.basename(p)
        else:
            name = p
        lines.append("| `" + name + "` | " + e["file_sha256"][p] + " |\n")
    lines.append("\n")

    lines.append("## Canonical objects: before / after\n\n")
    before = json.load(open(RESULTS + "/CANONICAL_BEFORE.json"))
    lines.append("Changed canonical objects: " +
                 (", ".join(e["canonical_changed"]) or "none") + ".\n\n")
    lines.append("| object | SHA256 before | mtime_ns before | SHA256 after | "
                 "mtime_ns after |\n|---|---|---|---|---|\n")
    for p in sorted(before):
        a = e["canonical_after"].get(p, {})
        lines.append("| `" + p + "` | " + before[p].get("sha256", "-") +
                     " | " + str(before[p].get("mtime_ns", "-")) + " | " +
                     a.get("sha256", "-") + " | " +
                     str(a.get("mtime_ns", "-")) + " |\n")
    lines.append("\n")

    lines.append("## NanoLang verification scenario\n\n")
    lines.append(
        "`simh2653_verify.nano` uses `std/fs` (`write`, `append`, `read`, "
        "`mkdir_p`, `exists`) and `std/process` (`run`, `Output`), has a "
        "shadow for every function including `main`, and was compiled by "
        "`nanoc_c` with exit " + nano_compile + " and executed with exit " +
        nano_run + ". It re-runs the SHA and marker checks through "
        "`std/process` and persists raw command output under "
        "`simh-2653/nano/`. `NANO_VERIFY_OUTPUT.txt` carries its summary.\n\n")
    lines.append("## Qualification limits\n\n")
    lines.append(
        "- The fast tier is a CPU regression suite and does not read any "
        "disk; it is included as the proven gate marker, not as disk proof.\n"
        "- The disk is a hybrid: byte-identical etalon zones on the boot "
        "image plus separately documented semantic NanoLang sources. It is "
        "not claimed to be a semantic NanoLang port of the OS.\n"
        "- `dks_smoke` was configured to run from a scratch copy of "
        "`dispak.ini` with `md07` attached to the scratch 2653 image and its "
        "writable outputs redirected into scratch, but it was not executed "
        "in this run. The canonical configuration was only read.\n"
        "- The structural byte comparison of 2653 was performed by another "
        "group; this report only covers the SIMH run and its evidence.\n")

    with open(RESULTS + "/REPORT.md", "w", encoding="utf-8") as f:
        f.write("".join(lines))
    print("VERDICT:", verdict)
    print("REPORT.md bytes:", os.path.getsize(RESULTS + "/REPORT.md"))


if __name__ == "__main__":
    sys.exit(main())
