#!/usr/bin/env python3
"""Primary, fast acceptance gate: the batch emulator `dispak`.

Per the test hierarchy, everything is debugged here first:
  translate -> batch .b6 programs -> byte-for-byte zone comparison.
SIMH is only the FINAL gate, after all of these pass and no explicit errors remain.
"""

import argparse
import datetime
import os
import subprocess
import sys

HERE = os.path.dirname(os.path.abspath(__file__))
ROOT = os.path.dirname(os.path.dirname(HERE))          # re-dispak
ND = os.path.join(ROOT, "nanodisp")
DISPAK = "/usr/local/bin/dispak"
DISPAK_TESTS = "/home/azizz/Yandex.Disk/dispak/tests"

TRANSLATE_MODULES = ["kachka", "vektor"]
BATCH_TESTS = ["pprog01", "madlen", "bemsh-standalone", "autocode-itm",
               "algol-besm6", "fortran-dubna"]


def logdir(run_id):
    path = os.path.join(HERE, "results", run_id, "dispak")
    os.makedirs(path, exist_ok=True)
    return path


def run(argv, cwd, timeout, log_path, env=None):
    with open(log_path, "wb") as out:
        proc = subprocess.run(argv, cwd=cwd, stdout=out, stderr=subprocess.STDOUT,
                              timeout=timeout, env=env or dict(os.environ))
    text = open(log_path, "rb").read().decode("utf-8", "replace")
    return proc.returncode, text


def preflight():
    ok = True
    if not os.access(DISPAK, os.X_OK):
        print(f"FAIL: no batch emulator {DISPAK}")
        ok = False
    else:
        out = subprocess.run([DISPAK, "--help"], capture_output=True,
                             text=True, timeout=15).stdout
        print("dispak:", next((l for l in out.splitlines() if l.strip()), "(no banner)"))
    if not os.path.isdir(DISPAK_TESTS):
        print(f"WARN: batch test corpus missing: {DISPAK_TESTS}")
        ok = False
    print("Иерархия: dispak (этот харнес) -> побайтовое сравнение -> simh (только финал)")
    return ok


def tier_translate(run_id):
    outdir = logdir(run_id)
    failures = []
    print("\n=== dispak / translate: модульные задания ===")
    for module in TRANSLATE_MODULES:
        job = os.path.join(ROOT, module + ".be.b6")
        if not os.path.exists(job):
            print(f"FAIL {module}: нет {job}")
            failures.append(module)
            continue
        code, text = run([DISPAK, "-p", job], ROOT, 120,
                         os.path.join(outdir, module + ".log"))
        ok = code == 0 and "ОШИБОК=0000" in text
        print(f"{'PASS' if ok else 'FAIL'} {module:10} exit={code} "
              f"errors=0000={'ОШИБОК=0000' in text}")
        if not ok:
            failures.append(module)
    return failures


def tier_batch(run_id):
    outdir = logdir(run_id)
    failures = []
    runner = os.path.join(DISPAK_TESTS, "run-test.py")
    print("\n=== dispak / batch: пакетные .b6 тесты ===")
    for name in BATCH_TESTS:
        cwd = os.path.join(DISPAK_TESTS, name)
        if not os.path.isfile(os.path.join(cwd, "options.txt")):
            print(f"FAIL {name}: нет options.txt")
            failures.append(name)
            continue
        code, text = run([sys.executable, runner], cwd, 180,
                         os.path.join(outdir, name + ".log"))
        ok = code == 0
        print(f"{'PASS' if ok else 'FAIL'} {name:18} exit={code}")
        if not ok:
            failures.append(name)
    return failures


def tier_byte(run_id):
    outdir = logdir(run_id)
    code, text = run(["bash", os.path.join(ND, "tests", "run_poc.sh")],
                     ROOT, 300, os.path.join(outdir, "byte_identity.log"))
    ok = code == 0 and "POC PASS" in text
    print("\n=== dispak / byte: побайтовое сравнение ===")
    print(f"{'PASS' if ok else 'FAIL'} run_poc.sh exit={code}")
    for line in text.splitlines():
        if "RESULT:" in line or "совпало слов" in line:
            print("   ", line.strip())
    return [] if ok else ["byte_identity"]


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--tier", action="append",
                    choices=["translate", "batch", "byte"], default=None,
                    help="tier to run (repeatable); default: all three")
    args = ap.parse_args()
    tiers = args.tier or ["translate", "batch", "byte"]
    if not preflight():
        return 2
    run_id = datetime.datetime.now().strftime("%Y%m%d_%H%M%S")
    failures = []
    if "translate" in tiers:
        failures += tier_translate(run_id)
    if "batch" in tiers:
        failures += tier_batch(run_id)
    if "byte" in tiers:
        failures += tier_byte(run_id)
    print("\nSUMMARY:", f"tiers={','.join(tiers)}", f"failures={len(failures)}")
    if failures:
        print("FAILED:", ", ".join(failures))
        print("simh НЕ запускаем: сначала устранить ошибки dispak/байтового уровня")
        return 1
    print("ВСЕ ГЕЙТЫ dispak ПРОЙДЕНЫ. simh — только финальная приёмка (--final).")
    return 0


if __name__ == "__main__":
    sys.exit(main())
