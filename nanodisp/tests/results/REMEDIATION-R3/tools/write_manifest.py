#!/usr/bin/env python3
"""Build MANIFEST.json from the locked tools, the immutable image and the logs."""

import datetime
import hashlib
import json
import os

IMG_SHA = "bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64"
ROOT = "/home/azizz/Yandex.Disk/re-dispak"
ND = ROOT + "/nanodisp"
OUT = ND + "/tests/results/REMEDIATION-R3"
SCR = "/tmp/.private/azizz/opencode/remediation-r3"
SIMH_RUN = "20261129_213654"
RUN_ID = "remediation-r3-20261129T2136"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(65536), b""):
            h.update(chunk)
    return h.hexdigest()


def exit_of(path):
    return int(open(path).read().strip())


def main():
    tools = {}
    for line in open(ND + "/TOOL_LOCK.tsv", encoding="utf-8"):
        if line.startswith("#") or not line.strip():
            continue
        name, path, version, locked, scope = line.rstrip("\n").split("\t")
        actual_path = path if os.path.isabs(path) else os.path.join(ND, path)
        tools[name] = {
            "path": path,
            "version_commit": version,
            "sha256_locked": locked,
            "sha256_actual": sha256(actual_path) if os.path.isfile(actual_path) else None,
            "matches_lock": (os.path.isfile(actual_path) and sha256(actual_path) == locked),
            "scope": scope,
        }
    batch_bin = "/home/azizz/Yandex.Disk/dispak/build/dispak/dispak"
    tools["dispak_batch_resolved"] = {
        "path": batch_bin,
        "version_commit": "v2.6-manual",
        "sha256_actual": sha256(batch_bin),
        "note": "run-test.py resolves ../build/dispak/dispak from its scratch "
                "directory; this is the binary used by the six batch gates, "
                "as in tests/results/dispak-2653. The locked /usr/local/bin/dispak "
                "is still used by the two translate gates.",
    }
    manifest = {
        "wave": "R3",
        "run_id": RUN_ID,
        "img_sha256": IMG_SHA,
        "image_source": "nanodisp/build/disk2653/2653",
        "image_immutable": "nanodisp/tests/results/REMEDIATION-R3/image/2653",
        "image_size_bytes": os.path.getsize(OUT + "/image/2653"),
        "image_immutable_sha256": sha256(OUT + "/image/2653"),
        "env": {
            "cwd": ND,
            "ulimit_v": 2000000,
            "tool_lock": "nanodisp/TOOL_LOCK.tsv",
            "tool_lock_sha256": sha256(ND + "/TOOL_LOCK.tsv"),
            "run_env": "nanodisp/RUN_ENV.tsv",
            "run_env_final_boot_row": "final-boot-20261129",
            "scratch": SCR,
            "captured_utc": datetime.datetime.now(datetime.timezone.utc)
                            .strftime("%Y-%m-%dT%H:%M:%SZ"),
        },
        "tools": tools,
        "commands": [
            {"id": "stage", "command": "python3 tools/prepare.py",
             "exit": 0, "log": "logs/PREPARE.log"},
            {"id": "T0T1",
             "command": "python3 tools/dispak_gate.py (translate + batch + byte, path-only)",
             "exit": exit_of(OUT + "/logs/DISPAK_GATE_FINAL.exit"),
             "log": "logs/DISPAK_GATE.stdout.log"},
            {"id": "T2",
             "command": "python3 tools/simh_final_wrapper.py "
                        "(run_simh_tests.py --final --tier fast --tier os, path-only)",
             "exit": exit_of(OUT + "/logs/T2.exit"), "log": "logs/T2.log"},
            {"id": "scenario-compile",
             "command": "nanoc_c tools/scenario.nano -o <scratch>/scenario_bin",
             "exit": exit_of(OUT + "/logs/NANO_COMPILE.exit"),
             "log": "logs/scenario_compile.log"},
            {"id": "scenario-run",
             "command": "<scratch>/scenario_bin",
             "exit": exit_of(OUT + "/logs/NANO_RUN.exit"),
             "log": "logs/scenario_run.log"},
        ],
        "simh_final_runs": 1,
        "simh_run_id": SIMH_RUN,
        "markers": {
            "translate": "ОШИБОК=0000",
            "batch": "exit=0, no FATAL",
            "byte": "POC PASS / RESULT: BYTE-IDENTICAL",
            "T0": "T0 PASS",
            "T1": "T1 PASS",
            "T2": "OK: system disk 2053: " + IMG_SHA,
            "simh_fast": "All BESM-6 tests passed.",
            "simh_os": "PASS=9 FAIL=0 NOTES=0",
            "simh_dks": "DKS GATE PASS: port 4203, listeners=23",
            "scenario": "SCENARIO exit=0 failed_steps=0",
        },
        "log_sha256": {
            name: sha256(OUT + "/" + name) for name in [
                "logs/T0.log", "logs/T1.log", "logs/T2.log",
                "logs/translate_kachka.log", "logs/translate_vektor.log",
                "logs/byte_identity.log",
                "simh/" + SIMH_RUN + "/besm6_test.log",
                "simh/" + SIMH_RUN + "/os_dks_local.log",
                "simh/" + SIMH_RUN + "/dks_smoke.log",
                "nano/SCENARIO_OUTPUT.txt",
            ]
        },
        "write_scope": [
            "nanodisp/tests/results/REMEDIATION-R3/**",
            "/tmp/.private/azizz/opencode/remediation-r3/**",
        ],
        "read_only": [
            "build/disk2653/**", "semantic/**", "*.be", "rvs.src",
            "canonical disks", "simh/BESM6/**", "tmux", "docs",
        ],
    }
    with open(OUT + "/MANIFEST.json", "w", encoding="utf-8") as f:
        json.dump(manifest, f, ensure_ascii=False, indent=2)
        f.write("\n")
    print("run_id", RUN_ID)
    print("img_sha256", manifest["img_sha256"])
    print("tools locked match:",
          all(t["matches_lock"] for k, t in tools.items() if "sha256_locked" in t))
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
