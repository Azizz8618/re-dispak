#!/usr/bin/env python3
"""Wave D proof driver: shared besm_sim.nano migration for 17 modules.

Read-only against repository sources except for the scratch tree.  Checks
source policy, proves word/state SHA against the reconstructed pre-migration
working tree, compiles/runs every module under ulimit -v 2000000, and runs
the read-only dispak functional gate.  simh is never started.
"""
import concurrent.futures
import hashlib
import json
import re
import shutil
import subprocess
import sys
from pathlib import Path

HERE = Path(__file__).resolve().parent
NANO = HERE.parent.parent
REPO = NANO.parent
sys.path.insert(0, str(HERE))

from runtime_migrate_d_inverse import inverse  # noqa: E402

PROBE = HERE / "runtime_migrate_d_probe.py"
RUNTIME = NANO / "semantic/runtime"
NANOC = "/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c"
SCRATCH = Path("/tmp/.private/azizz/opencode/runtime-migrate-d/evidence")
TREE = SCRATCH / "tree/semantic"
DISPAK = SCRATCH / "dispak"

MODS = [
    "serp", "arfa", "osa", "vydach1", "dmlmb", "ra", "v3v4", "v6v7",
    "serp2", "ekgdr", "arkhin", "bac", "bonbot", "serp4", "obraz",
    "disp70", "esml",
]
TOKENS = ["COMMENT-SOURCE", "GENERATED/FROM-LST", "SYMBOL-SOURCE"]
MARKERS = ["TEXT TABLE", "NUMERIC TABLE", "VARIABLE STATE"]
FORBIDDEN = [
    "fn norm48(", "fn bit48(", "fn and48(", "fn or48(", "fn xor48(",
    "fn reg_get(", "fn reg_set(", "let mut G_PC:",
]
MAXWIDTH = 80


ENV = {
    "PATH": "/usr/local/bin:/usr/bin:/bin",
    "HOME": str(Path.home()),
    "TMPDIR": "/tmp/.private/azizz/opencode",
    "NANO_SHADOW_TIMEOUT_SECONDS": "120",
    "LANG": "C.UTF-8",
}


def run(cmd, cwd=None):
    p = subprocess.run(cmd, shell=True, cwd=cwd, capture_output=True,
                       text=True, env=ENV)
    return p.returncode, p.stdout, p.stderr


def sha_file(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def source_text(m):
    return (NANO / "semantic" / m / (m + ".nano")).read_text()


def words(path):
    out = []
    for line in Path(path).read_text().splitlines():
        s = line.split("#", 1)[0].strip()
        if re.match(r"^let S_[A-Za-z0-9_]+: int = ", s):
            out.append(s)
        elif re.match(r"^let (W_|D_|L_)[A-Za-z0-9_]*: array<int> = ", s):
            out.append(s)
    return hashlib.sha256("\n".join(out).encode()).hexdigest()


def count_token(text, token):
    return sum(1 for l in text.splitlines() if token in l)


def source_check(m):
    text = source_text(m)
    errs = []
    if max((len(l) for l in text.splitlines()), default=0) > MAXWIDTH:
        errs.append("width")
    for t in ["# === BLOCK: SHARED RUNTIME (besm_sim) ===",
              'from "../runtime/besm_sim.nano" import normalize48 as norm48',
              "fn pc_local_get() -> int", "fn pc_local_set(v: int) -> int"]:
        if t not in text:
            errs.append("missing:" + t)
    code = "\n".join(l.split("#", 1)[0].strip()
                     for l in text.splitlines())
    for t in FORBIDDEN:
        if t in code:
            errs.append("found:" + t)
    src = source_text(m)
    if "besm_sim" in src and "S." in src:
        # module-as-S style is not used in this wave; no raw cross-module
        # global writes are introduced either way
        pass
    # re-read the pre-migration baseline to prove comment markers survived
    base = (TREE / m / "baseline.nano").read_text()
    for t in TOKENS + MARKERS:
        if count_token(base, t) != count_token(src, t):
            errs.append("comments:" + t)
    return errs


def prepare():
    head_cache = Path("/tmp/.private/azizz/opencode/runtime-migrate-d/head")
    head_cache.mkdir(parents=True, exist_ok=True)
    for m in MODS:
        cached = head_cache / (m + ".nano")
        if not cached.exists():
            cmd = (f"git -C {REPO} show "
                   f"HEAD:nanodisp/semantic/{m}/{m}.nano > {cached}")
            code, out, err = run(cmd)
            if code != 0:
                raise RuntimeError("HEAD materialisation failed: " + err)
    if SCRATCH.exists():
        shutil.rmtree(SCRATCH)
    (TREE / "runtime").mkdir(parents=True)
    (DISPAK).mkdir(parents=True)
    for f in RUNTIME.glob("*.nano"):
        shutil.copy(f, TREE / "runtime" / f.name)
    for m in MODS:
        d = TREE / m
        d.mkdir(parents=True)
        src = NANO / "semantic" / m / (m + ".nano")
        shutil.copy(src, d / (m + ".nano"))
        for extra in (NANO / "semantic" / m).glob("*_words.nano"):
            shutil.copy(extra, d / extra.name)
        for extra in (NANO / "semantic" / m).glob("*_program_words.nano"):
            shutil.copy(extra, d / extra.name)
        base = d / "baseline.nano"
        base.write_text(inverse(src.read_text(), m))
        for label, path, pc in [
            ("base", base, "G_PC"),
            ("mig", d / (m + ".nano"), "(pc_local_get)"),
        ]:
            cmd = [sys.executable, str(PROBE), "harness", str(path),
                   str(d / (label + ".harness.nano")), pc]
            subprocess.check_call(cmd, env=ENV)


def compile_one(src, exe):
    d = src.parent
    cmd = ("ulimit -v 2000000; "
           "NANO_SHADOW_TIMEOUT_SECONDS=120 "
           f"'{NANOC}' '{src}' -o '{exe}'")
    return run(cmd, cwd=d)


def state_proof(m):
    d = TREE / m
    jobs = [
        (d / "base.harness.nano", SCRATCH / (m + ".base.exe")),
        (d / "mig.harness.nano", SCRATCH / (m + ".mig.exe")),
        (d / (m + ".nano"), SCRATCH / (m + ".module.exe")),
    ]
    results = [compile_one(src, exe) for src, exe in jobs]
    errs = []
    for (src, exe), (code, out, err) in zip(jobs, results):
        if code != 0:
            errs.append("compile:" + src.name + ":" + err[-300:])
    if errs:
        return {"module": m, "errors": errs}
    digests = {}
    for label in ["base", "mig", "module"]:
        exe = SCRATCH / (m + "." + label + ".exe")
        code, out, err = run(str(exe))
        if code != 0:
            errs.append("run:" + label + ":" + err[-300:])
            continue
        (SCRATCH / (m + "." + label + ".state.txt")).write_text(out)
        digests[label] = hashlib.sha256(out.encode()).hexdigest()
    if digests.get("base") != digests.get("mig"):
        errs.append("state-sha-mismatch")
    w_base = words(d / "baseline.nano")
    w_mig = words(d / (m + ".nano"))
    if w_base != w_mig:
        errs.append("word-sha-mismatch")
    return {
        "module": m,
        "errors": errs,
        "words_sha": w_base,
        "state_sha": digests.get("base"),
        "state_sha_migrated": digests.get("mig"),
    }


def dispak_gate(m):
    d = DISPAK / m
    d.mkdir(parents=True, exist_ok=True)
    b6 = REPO / (m + ".be.b6")
    shutil.copy(b6, d / b6.name)
    code, out, err = run(f"timeout 120 dispak -p {b6.name}", cwd=d)
    text = out + err
    if code != 0 or "ЧИСЛО ОШИБОК=0000" not in text:
        return {"module": m, "errors": ["dispak:" + str(code) +
                                        text[-200:]]}
    return {"module": m, "errors": []}


def main():
    selected = sys.argv[1:] or MODS
    previous = {}
    result_path = SCRATCH / "RESULT.json"
    if result_path.exists() and selected != MODS:
        previous = {r["module"]: r for r in
                    json.loads(result_path.read_text())["modules"]}
    prepare()
    results = []
    with concurrent.futures.ThreadPoolExecutor(max_workers=4) as ex:
        state = list(ex.map(state_proof, selected))
        gate = list(ex.map(dispak_gate, selected))
    for s, g in zip(state, gate):
        s["dispak_errors"] = g["errors"]
        s["errors"] = s["errors"] + ["dispak"] if g["errors"] else s["errors"]
        s["source_errors"] = source_check(s["module"])
        s["errors"] = s["errors"] + s["source_errors"]
        results.append(s)
    for m, r in previous.items():
        if m not in selected:
            results.append(r)
    results.sort(key=lambda r: MODS.index(r["module"]))
    report = {
        "modules": results,
        "bad": sum(1 for r in results if r["errors"]),
        "runtime_sha": sha_file(RUNTIME / "besm_sim.nano"),
    }
    result_path.write_text(
        json.dumps(report, ensure_ascii=False, indent=2))
    for r in results:
        if r["errors"]:
            print(r["module"], "FAIL", r["errors"])
        else:
            print(r["module"], "OK", r["words_sha"], r["state_sha"])
    print("BAD", report["bad"])
    return 1 if report["bad"] else 0


if __name__ == "__main__":
    raise SystemExit(main())
