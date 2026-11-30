#!/usr/bin/env python3
"""Functional dispak gate (batch task/deck) for wordemit wave 1.

Each canonical <mod>.be.b6 task deck is translated by dispak with a
path-only scratch copy of every disk it may write.  No canonical disk, .be,
rvs.src, simh or 2653/2654 image is touched.  The gate marker is
"ЧИСЛО ОШИБОК=0000" and exit 0, as in tests/results/dispak-2653/REPORT.md.
"""
import json
import os
import shutil
import subprocess
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
RESULTS = ND + "/tests/results/wordemit-wave1"
SCR = "/tmp/.private/azizz/opencode/wordemit-wave1-gate"
DISKS = SCR + "/disks"
ENVH = SCR + "/ENV"
PATHS = DISKS + ":/usr/local/share/besm6"
DISPAK = "/usr/local/bin/dispak"
MODS = ["apunkt", "arfa", "arkhin", "avmd", "avml", "avrasp", "bac",
        "bop", "bop1", "clock", "dmlmb", "dnepr"]
CANON = ["/usr/local/share/besm6/" + d for d in
         ("2048", "2053", "2099", "2148", "2222")]


def sha256(path):
    import hashlib
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def main():
    os.makedirs(DISKS, exist_ok=True)
    os.makedirs(ENVH + "/.besm6/input_queue", exist_ok=True)
    os.makedirs(RESULTS + "/logs", exist_ok=True)
    for src in CANON:
        dst = DISKS + "/" + os.path.basename(src)
        if not os.path.exists(dst):
            shutil.copyfile(src, dst)
    before = {p: sha256(p) for p in CANON}
    before_scratch = {p: sha256(p) for p in
                      [DISKS + "/" + os.path.basename(x) for x in CANON]}
    env = dict(os.environ)
    env.update({"HOME": ENVH, "BESM6_PATH": PATHS})
    results = []
    for mod in MODS:
        cmd = "%s -p --path=%s %s/%s.be.b6" % (DISPAK, PATHS, ROOT, mod)
        proc = subprocess.run(cmd, cwd=SCR, env=env, shell=True,
                              stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                              timeout=300)
        text = proc.stdout.decode("utf-8", "replace")
        log = RESULTS + "/logs/dispak_%s.log" % mod
        with open(log, "w", encoding="utf-8") as dst:
            dst.write("CMD: " + cmd + "\nEXIT: %d\n---\n%s" %
                      (proc.returncode, text))
        ok = proc.returncode == 0 and "ЧИСЛО ОШИБОК=0000" in text
        results.append({"module": mod, "exit": proc.returncode,
                        "marker": "ЧИСЛО ОШИБОК=0000" if ok else "MISSING",
                        "verdict": "PASS" if ok else "FAIL", "log": log})
        print("dispak/%s exit=%d %s" % (mod, proc.returncode,
                                        "PASS" if ok else "FAIL"))
        if not ok:
            return 1
    after = {p: sha256(p) for p in CANON}
    after_scratch = {p: sha256(p) for p in
                     [DISKS + "/" + os.path.basename(x) for x in CANON]}
    if before != after:
        raise SystemExit("canonical disk changed: %s" %
                         [p for p in CANON if before[p] != after[p]])
    for p in before_scratch:
        if before_scratch[p] != after_scratch[p]:
            print("scratch disk rewritten (expected):", os.path.basename(p))
    summary = {
        "tool": DISPAK,
        "version": "2.6.458-9b5cabe",
        "gate": "batch task/deck translation, -p",
        "simh_started": False,
        "canonical_disks_unchanged": before == after,
        "canonical_sha256": {os.path.basename(k): v for k, v in after.items()},
        "results": results,
    }
    with open(RESULTS + "/logs/dispak_summary.json", "w", encoding="utf-8") as dst:
        json.dump(summary, dst, ensure_ascii=False, indent=1)
        dst.write("\n")
    print("dispak gate: %d/%d PASS, canonical disks unchanged" %
          (len(results), len(MODS)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
