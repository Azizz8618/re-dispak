#!/usr/bin/env python3
"""Functional dispak gate for wordemit wave2, reused from wave1.

The algorithm is the proven semantic/apunkt/dispak_gate.py: translate every
canonical <mod>.be.b6 batch deck with dispak -p in an isolated scratch dir,
require exit 0 and "ЧИСЛО ОШИБОК=0000", and verify canonical disks are
byte-unchanged.  Only the wave's module list and scratch/output paths differ;
all scratch files live under semantic/e60/verify_logs/wordproof/, inside the
permitted write set.  simh is never invoked.
"""

import hashlib
import json
import os
import shutil
import subprocess
import sys

ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
OUT = ND + "/semantic/e60/verify_logs/wordproof/dispak"
DISKS = OUT + "/disks"
ENVH = OUT + "/ENV"
PATHS = DISKS + ":/usr/local/share/besm6"
DISPAK = "/usr/local/bin/dispak"
MODS = ["e60", "e60d", "ek5", "ek7", "ekgdr", "eko",
        "ekst", "ekvvod", "esml", "espi80", "gnus", "gp1"]
CANON = ["/usr/local/share/besm6/" + d for d in
         ("2048", "2053", "2099", "2148", "2222")]


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as src:
        for chunk in iter(lambda: src.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def main():
    os.makedirs(DISKS, exist_ok=True)
    os.makedirs(ENVH + "/.besm6/input_queue", exist_ok=True)
    for src in CANON:
        dst = DISKS + "/" + os.path.basename(src)
        if not os.path.exists(dst):
            shutil.copyfile(src, dst)
    before = {p: sha256(p) for p in CANON}
    env = dict(os.environ)
    env.update({"HOME": ENVH, "BESM6_PATH": PATHS})
    results = []
    for mod in MODS:
        cmd = "%s -p --path=%s %s/%s.be.b6" % (DISPAK, PATHS, ROOT, mod)
        proc = subprocess.run(cmd, cwd=OUT, env=env, shell=True,
                              stdout=subprocess.PIPE, stderr=subprocess.STDOUT,
                              timeout=300)
        text = proc.stdout.decode("utf-8", "replace")
        log = OUT + "/dispak_" + mod + ".log"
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
    if before != after:
        raise SystemExit("canonical disk changed: %s" %
                         [p for p in CANON if before[p] != after[p]])
    summary = {
        "tool": DISPAK,
        "version": "2.6.458-9b5cabe",
        "gate": "batch task/deck translation, -p",
        "simh_started": False,
        "canonical_disks_unchanged": True,
        "canonical_sha256": {os.path.basename(k): v
                             for k, v in after.items()},
        "results": results,
    }
    with open(OUT + "/dispak_summary.json", "w", encoding="utf-8") as dst:
        json.dump(summary, dst, ensure_ascii=False, indent=1)
        dst.write("\n")
    print("dispak gate: %d/%d PASS, canonical disks unchanged" %
          (len(results), len(MODS)))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
