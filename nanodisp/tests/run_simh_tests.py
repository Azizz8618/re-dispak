#!/usr/bin/env python3
"""Tiered SIMH acceptance harness for the nanodisp port.

Primary acceptance criterion: the OS image must load and pass all SIMH tests.
The harness never writes into the SIMH repository; logs go to
nanodisp/tests/results/<run-id>/. Each test has an explicit PASS marker,
because several legacy scripts print warnings but always exit 0.
"""

import argparse
import datetime
import hashlib
import json
import os
import re
import shutil
import subprocess
import sys

SIMH = "/home/azizz/Yandex.Disk/simh"
BIN = SIMH + "/BIN/besm6"
BESM6 = SIMH + "/BESM6"
TESTS = BESM6 + "/tests"
HERE = os.path.dirname(os.path.abspath(__file__))
RESULTS = os.path.join(HERE, "results")

TIERS = {
    "fast": [
        ("besm6_test", [BIN, "besm6_test.ini"], "All BESM-6 tests passed.", 900),
    ],
    "rpg_features": [
        ("rpg_features", [sys.executable, "run-rpg-features.py", "--runs", "3"],
         "PASS: all RPG feature checks", 300),
    ],
    "full": [
        ("gp_irq", [sys.executable, "run-gp-irq.py"], "PASS: gp-irq", 600),
        ("gp_star", [sys.executable, "run-gp-star.py"], "PASS: gp-star", 600),
        ("gp_fig", [sys.executable, "run-gp-fig.py"], "PASS: gp-fig", 600),
        ("rpg_bare", [sys.executable, "run-rpg.py", "--harness", "bare",
                      "--spin", "5000000"], "PASS: rpg", 600),
        ("rpg_deck", [sys.executable, "run-rpg.py", "--harness", "deck"], "PASS: rpg", 600),
        ("dudka", [sys.executable, "run-dudka.py"], "PASS: dudka", 900),
    ],
    # DKS is verified through the CURRENT configuration (OSZAGR/dispak.ini),
    # not the obsolete test_dks.sh / check_dks.sh / run_t133.sh / run_t2.sh.
    "os": [
        ("os_dks_local", [sys.executable, "os_dks_test.py", "local", BIN],
         "PASS=9 FAIL=0", 900),
        ("dks_smoke", [sys.executable, HERE + "/dks_smoke.py"],
         "DKS GATE PASS", 60),
    ],
}
# Plotter work requires OS changes and is explicitly out of priority (R1).
DEFERRED = {"rpg_native", "rpg_features", "rpg_bare", "rpg_deck",
            "gp_irq", "gp_star", "gp_fig", "dudka"}
SHIM = os.path.join(HERE, "tmuxshim")
WRAPPER = '''
import sys, json, runpy
shim = sys.argv[1]
script = sys.argv[2]
patches = json.loads(sys.argv[-1])
extra = sys.argv[3:-1]
sys.argv = [script] + extra
sys.path.insert(0, shim)
import tmux_shim
sys.modules['tmux_shim'] = tmux_shim
if patches:
    source = open(script, encoding='utf-8').read()
    for old, new in patches:
        source = source.replace(old, new)
    exec(compile(source, script, 'exec'), {'__name__': '__main__', '__file__': script})
else:
    runpy.run_path(script, run_name='__main__')
'''
# in-memory fixes for hardcoded paths / bad disk names in the SIMH runners
RUNNER_PATCHES = {
    "dudka": [
        ["/home/z/my-project/repos/simh", "/home/azizz/Yandex.Disk/simh"],
        ["/home/z/my-project/disks", "/usr/local/share/besm6"],
    ],
    "gp_irq": [['("img-" + mdr.group(1))',
                '("img-2052" if mdr.group(1)=="md06" else "img-" + mdr.group(1))']],
    "gp_star": [['("img-" + mdr.group(1))',
                 '("img-2052" if mdr.group(1)=="md06" else "img-" + mdr.group(1))']],
    "gp_fig": [['("img-" + mdr.group(1))',
                '("img-2052" if mdr.group(1)=="md06" else "img-" + mdr.group(1))']],
    # L3/L6 of the DKS test hardcode OS terminal numbers 15/20; the current
    # OS assigns free numbers 3..9.  Check replies generically instead.
    "os_dks_local": [
        ['        "connect reply term 15 result 0",\n'
         '        "connect reply term 20 result 0",\n'
         '    ])',
         '    ])\n'
         '    terms = re.findall(r"connect reply term (\\d+) result 0", text)'],
        ['    check("L3: OS assigned terminals (reply result 0)",\n'
         '          found["connect reply term 15 result 0"] and\n'
         '          found["connect reply term 20 result 0"], str(found))',
         '    check("L3: OS assigned terminals (reply result 0)",\n'
         '          len(terms) >= 7, f"reply terms={terms}")'],
        ['        ok, n, text = wait_grep(dbg, "connect reply term 15 result 0", 25,\n'
         '                                need=2, probe=lambda: flush_probe(sim))\n'
         '        check("L6: terminal 15 re-assigned", ok, f"replies={n}")',
         '        ok, n, text = wait_grep(dbg, "connect reply term", 25, need=8,\n'
         '                                probe=lambda: flush_probe(sim))\n'
         '        terms = re.findall(r"connect reply term (\\d+) result 0", text)\n'
         '        check("L6: terminal re-assigned", ok and len(terms) >= 8,\n'
         '              f"replies={n} result0={len(terms)} terms={terms}")'],
    ],
}
DKS_WORK = os.path.join(HERE, "dks_work")
ENV_EXTRAS = {
    "SIMH_BIN": BIN,
    "NITI_2348": "/home/azizz/.besm6/2348",
    "GPSTAR_SYS_2053": "/home/azizz/Yandex.Disk/re-dispak/2053",
    "PYTHONPATH": SHIM + os.pathsep + os.environ.get("PYTHONPATH", ""),
    "DUDKA_DECK": BESM6 + "/tests/dudka-min.b6",
    "DUDKA_WORK": "/var/tmp/dudka-nanodisp",
    "DKS_BIN": os.path.dirname(BIN),
    "DKS_WORKDIR": DKS_WORK,
}


def prepare_dks_workdir():
    """Working set required by os_dks_test.py (2053/2048/2095/drums/boot)."""
    os.makedirs(DKS_WORK, exist_ok=True)
    pairs = {
        "2053": BESM6 + "/MD/2053",
        "2048": BESM6 + "/MD/2048",
        "2095": BESM6 + "/MD/2095",
        "2052.bin": BESM6 + "/MD/2052",
        "drum1x.bin": BESM6 + "/MB/drum1x.bin",
        "drum2x.bin": BESM6 + "/MB/drum2x.bin",
        "boot_dispak.b6": BESM6 + "/boot_dispak.b6",
    }
    for name, source in pairs.items():
        target = os.path.join(DKS_WORK, name)
        if os.path.exists(source) and not os.path.exists(target):
            shutil.copy2(source, target)
    return all(os.path.exists(os.path.join(DKS_WORK, n)) for n in pairs)


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def preflight():
    ok = True
    if not prepare_dks_workdir():
        print("WARN: DKS workdir incomplete:", DKS_WORK)
    if not os.access(BIN, os.X_OK):
        print(f"FAIL: no executable {BIN}")
        return False
    env = dict(os.environ)
    env["SIMH_BIN"] = BIN
    try:
        out = subprocess.run([BIN, "-v"], capture_output=True, text=True,
                             timeout=15, env=env).stdout
        banner = next((l for l in out.splitlines() if "simulator" in l.lower()), "")
        print("SIMH banner:", banner.strip() or "(not reported)")
    except subprocess.TimeoutExpired:
        print("FAIL: simulator banner timed out")
        ok = False
    for label, path in [
        ("system disk 2053", "/usr/local/share/besm6/2053"),
        ("disk 2348", ENV_EXTRAS["NITI_2348"]),
    ]:
        if not os.path.exists(path):
            print(f"WARN: missing {label}: {path}")
        else:
            print(f"OK: {label}: {sha256(path)[:16]}")
    return ok


def run_tier(name, run_id, continue_on_fail, include_deferred=False):
    entries = TIERS[name]
    outdir = os.path.join(RESULTS, run_id)
    os.makedirs(outdir, exist_ok=True)
    env = dict(os.environ)
    env.update(ENV_EXTRAS)
    failures = []
    print(f"\n=== tier {name}: {len(entries)} test(s) ===")
    for test, argv, marker, timeout in entries:
        if test in DEFERRED and not include_deferred:
            print(f"DEFERRED {test:14} out of priority (R1 plotter / R2 dudka)")
            continue
        log_path = os.path.join(outdir, test + ".log")
        capture_path = os.path.join(outdir, test + ".capture.log")
        env["TMUX_CAPTURE_LOG"] = capture_path
        open(capture_path, "w").close()
        if len(argv) >= 2 and argv[0] == sys.executable and argv[1].endswith(".py"):
            patches = json.dumps(RUNNER_PATCHES.get(test, []))
            argv = [sys.executable, "-c", WRAPPER, SHIM, argv[1]] + argv[2:] + [patches]
        with open(log_path, "wb") as log:
            proc = subprocess.run(argv, cwd=TESTS, env=env, stdout=log,
                                  stderr=subprocess.STDOUT, timeout=timeout)
        text = open(log_path, "rb").read().decode("utf-8", "replace")
        if marker.startswith("CAPTURE:"):
            needle = marker.split(":", 1)[1]
            capture = open(capture_path, "r", encoding="utf-8", errors="replace").read()
            passed = proc.returncode == 0 and bool(re.search(needle, capture))
            text += "\n[capture marker] " + needle + " found=" + str(passed)
        else:
            passed = proc.returncode == 0 and marker in text
        status = "PASS" if passed else "FAIL"
        print(f"{status:4} {test:14} exit={proc.returncode} marker={marker!r} log={log_path}")
        if not passed:
            failures.append(test)
            if not continue_on_fail:
                print("stopping tier on first failure")
                break
    return failures


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--tier", action="append", choices=sorted(TIERS),
                    default=None, help="tier to run (repeatable); default: fast")
    ap.add_argument("--continue-on-fail", action="store_true")
    ap.add_argument("--include-deferred", action="store_true",
                    help="also run plotter/RPG tests (deferred, R1)")
    ap.add_argument("--final", action="store_true",
                    help="required: SIMH is only the FINAL gate after dispak passes")
    args = ap.parse_args()
    if not args.final:
        print("ОТКАЗ: по иерархии тестов simh запускается только в конце.")
        print("Сначала: nanodisp/tests/run_dispak_tests.py (translate + batch + byte).")
        print("Затем:   run_simh_tests.py --final [--tier ...]")
        return 2
    tiers = args.tier or ["fast"]
    if not preflight():
        return 2
    run_id = datetime.datetime.now().strftime("%Y%m%d_%H%M%S")
    all_failures = []
    for tier in tiers:
        all_failures += run_tier(tier, run_id, args.continue_on_fail,
                                 args.include_deferred)
    print("\nSUMMARY:", f"tiers={','.join(tiers)}", f"failures={len(all_failures)}")
    if all_failures:
        print("FAILED:", ", ".join(all_failures))
        return 1
    print("ALL SELECTED TESTS PASSED")
    return 0


if __name__ == "__main__":
    sys.exit(main())
