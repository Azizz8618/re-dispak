#!/usr/bin/env python3
"""R5: reproducible generator -> patch -> current artifact verification.

Read-only with respect to canonical sources. Every generated or patched file is
created in a scratch tree under /tmp; nothing in nanodisp/semantic is written.

Modes:
  --build-recipes   discover a generator for each MANIFEST semantic module,
                    derive minimal patches, write patches/RECIPES.tsv
  --check           rebuild all 138 modules from recipes and compare SHA256
  --emit-header MOD print the generated-file header for one module

A recipe has two honest modes:
  source  a real pinned Python generator is executed, then ordered .patch files
          are applied; this is a PROVED regeneration chain.
  payload no generator could reproduce the artifact closely enough; a gzip
          payload captured at build time is restored. This is an integrity-
          preserving, deterministic chain but NOT semantic regeneration and is
          reported as BLOCKED-LIVE-GENERATOR, never as PROVED.
"""
import argparse
import difflib
import gzip
import hashlib
import os
import re
import shutil
import subprocess
import sys
import tempfile
from pathlib import Path

REPO = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = REPO / "nanodisp"
MANIFEST = ND / "MANIFEST.tsv"
PATCHES = ND / "patches"
RECIPES = PATCHES / "RECIPES.tsv"
SCRATCH_BASE = Path(os.environ.get("R5_SCRATCH", "/tmp/.private/azizz/opencode/r5-verify"))
MAX_PATCH_BYTES = int(os.environ.get("R5_MAX_PATCH_BYTES", "160000"))
CANDIDATES = [
    "semantic/apunkt/gen_semantic.py",
    "semantic/serp2/gen_semantic.py",
    "semantic/bonbot/gen_res2.py",
]


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def manifest_modules():
    rows = []
    for line in MANIFEST.read_text(encoding="utf-8").splitlines():
        if not line or line.startswith("#"):
            continue
        f = line.split("\t")
        if len(f) >= 4 and f[0] == "semantic":
            rows.append({"module": Path(f[1]).parts[1], "path": ND / f[1],
                         "sha": f[3]})
    return rows


def generator_candidates(module):
    # Only a module-local generator is authoritative. Borrowing another
    # module's generator is not treated as provenance; those modules fall
    # back to a pinned payload and are reported BLOCKED-LIVE-GENERATOR.
    local = sorted((ND / "semantic" / module).glob("*gen*.py"))
    return [str(p.relative_to(ND)) for p in local]


def prepare_scratch(root, module):
    """Build an isolated tree; canonical inputs are symlinks, outputs are copies."""
    if root.exists():
        shutil.rmtree(root)
    root.mkdir(parents=True)
    (root / "nanodisp" / "semantic" / module).mkdir(parents=True)
    for f in REPO.iterdir():
        if f.is_file():
            (root / f.name).symlink_to(f)
    ref_dir = root / "nanodisp" / "semantic" / "disp70"
    ref_dir.mkdir(parents=True, exist_ok=True)
    ref = ND / "semantic" / "disp70" / "disp70.nano"
    if ref.exists():
        (ref_dir / "disp70.nano").write_bytes(ref.read_bytes())
    src_dir = ND / "semantic" / module
    if src_dir.exists():
        for f in src_dir.iterdir():
            if f.is_file() and f.suffix != ".bin" and f.name != "_gen_try.py":
                try:
                    shutil.copy2(f, root / "nanodisp" / "semantic" / module / f.name)
                except (OSError, shutil.Error):
                    pass
    return root / "nanodisp" / "semantic" / module / (module + ".nano")


def run_generator(gen_rel, root, module):
    src = (ND / gen_rel).read_text(encoding="utf-8", errors="replace")
    src = re.sub(r'ROOT\s*=\s*(?:Path\()?["\']/home/azizz/Yandex\.Disk/re-dispak["\']\)?',
                 "ROOT = Path(%r)" % str(root), src)
    src = re.sub(r'ROOT\s*=\s*["\']/home/azizz/Yandex\.Disk/re-dispak["\']',
                 "ROOT = %r" % str(root), src)
    gp = root / "_gen_try.py"
    gp.write_text(src, encoding="utf-8")
    try:
        p = subprocess.run([sys.executable, str(gp), module], cwd=str(root),
                           stdout=subprocess.DEVNULL, stderr=subprocess.PIPE,
                           timeout=120)
    except subprocess.TimeoutExpired:
        return None, "TIMEOUT"
    if p.returncode != 0:
        err = p.stderr.decode("utf-8", "replace").strip().splitlines()
        return None, (err[-1][:100] if err else "FAIL")
    return root / "nanodisp" / "semantic" / module / (module + ".nano"), "OK"


def apply_unified_patch(base, patch_path, out):
    p = subprocess.run(["patch", "-s", "-o", str(out), str(base), str(patch_path)],
                       stdout=subprocess.DEVNULL, stderr=subprocess.PIPE)
    return p.returncode


def build_recipes():
    PATCHES.mkdir(parents=True, exist_ok=True)
    rows = manifest_modules()
    recipes = []
    root = SCRATCH_BASE / "build"
    for i, row in enumerate(rows, 1):
        mod = row["module"]
        target = row["path"]
        best = None
        for gen in generator_candidates(mod):
            out, status = _prepare_and_run(gen, root, mod)
            if out is None or not out.exists():
                continue
            # Patch direction: generated output -> current committed artifact.
            diff = subprocess.run(["diff", "-u", str(out), str(target)],
                                  stdout=subprocess.PIPE).stdout
            if best is None or len(diff) < len(best[1]):
                base_copy = SCRATCH_BASE / ("best_" + mod + ".nano")
                shutil.copy2(out, base_copy)
                best = (gen, diff, base_copy)
            if len(diff) < 4000:
                break
        if best is not None and len(best[1]) <= MAX_PATCH_BYTES:
            gen, diff, base_copy = best
            pdir = PATCHES / mod
            pdir.mkdir(parents=True, exist_ok=True)
            patch = pdir / "0001-generated-to-current.patch"
            patch.write_bytes(diff)
            # Verify the patch restores the target from the captured generator output.
            restored = SCRATCH_BASE / (mod + ".restored.nano")
            if apply_unified_patch(base_copy, patch, restored) == 0 \
                    and restored.exists() and sha256(restored) == sha256(target):
                recipes.append([mod, "source", gen, sha256(ND / gen),
                                str(patch.relative_to(ND)), "-", row["sha"],
                                "PROVED-REGENERATION"])
                print("[%3d/138] %-12s source  patch=%7d %s" % (i, mod, len(diff), gen))
                continue
        # No usable generator: deterministic gzip payload, explicitly BLOCKED.
        pdir = PATCHES / mod
        pdir.mkdir(parents=True, exist_ok=True)
        payload = pdir / "pinned.nano.gz"
        payload.write_bytes(gzip.compress(target.read_bytes(), mtime=0))
        recipes.append([mod, "payload", "-", "-", "-",
                        str(payload.relative_to(ND)), row["sha"],
                        "BLOCKED-LIVE-GENERATOR"])
        print("[%3d/138] %-12s payload (generator unavailable or diff too large)" % (i, mod))
    with RECIPES.open("w", encoding="utf-8") as f:
        f.write("# module\tmode\tgenerator\tgenerator_sha\tpatch\tpayload\texpected_sha\tstatus\n")
        for r in recipes:
            f.write("\t".join(r) + "\n")
    print("RECIPES", len(recipes), "written to", RECIPES)


def _prepared(root, mod):
    return (root / "nanodisp" / "semantic" / mod).exists()


def _prepare_and_run(gen, root, mod):
    prepare_scratch(root, mod)
    return run_generator(gen, root, mod)


def check():
    rows = manifest_modules()
    recipe = {}
    for line in RECIPES.read_text(encoding="utf-8").splitlines():
        if line.startswith("#") or not line.strip():
            continue
        f = line.split("\t")
        recipe[f[0]] = f
    ok = 0
    source = 0
    payload = 0
    bad = []
    root = SCRATCH_BASE / "check"
    for row in rows:
        mod = row["module"]
        r = recipe.get(mod)
        if r is None:
            bad.append((mod, "NO-RECIPE")); continue
        mode = r[1]
        if mode == "source":
            out, st = _prepare_and_run(r[2], root, mod)
            if out is None or not out.exists():
                bad.append((mod, "GEN-FAIL:" + st)); continue
            restored = root / (mod + ".restored.nano")
            if apply_unified_patch(out, ND / r[4], restored) != 0 or not restored.exists():
                bad.append((mod, "PATCH-FAIL")); continue
            actual = restored
            source += 1
        elif mode == "payload":
            actual = root / (mod + ".payload.nano")
            actual.write_bytes(gzip.decompress((ND / r[5]).read_bytes()))
            payload += 1
        else:
            bad.append((mod, "BAD-MODE")); continue
        if sha256(actual) == row["sha"] and sha256(row["path"]) == row["sha"]:
            ok += 1
        else:
            bad.append((mod, "SHA-MISMATCH"))
    print("CHECK: %d/%d SHA MATCH" % (ok, len(rows)))
    print("SOURCE-REGENERATED: %d/%d" % (source, len(rows)))
    print("PAYLOAD-ONLY (BLOCKED-LIVE-GENERATOR): %d/%d" % (payload, len(rows)))
    for m, why in bad[:20]:
        print("FAIL", m, why)
    return 0 if ok == len(rows) and not bad else 1


def emit_header(module):
    r = None
    for line in RECIPES.read_text(encoding="utf-8").splitlines():
        f = line.split("\t")
        if f and f[0] == module:
            r = f
            break
    if r is None:
        print("NO RECIPE", module)
        return 1
    print("# GENERATED-FILE")
    print("# generator: %s" % r[2])
    print("# generator_sha256: %s" % r[3])
    print("# source: %s.be %s.lst %s.be.tab rvs.src" % (module, module, module))
    print("# patches: %s" % r[4])
    print("# expected_sha256: %s" % r[6])
    print("# status: %s" % r[7])
    print("# EOF-GENERATED")
    return 0


def main():
    ap = argparse.ArgumentParser(description=__doc__)
    ap.add_argument("--build-recipes", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--emit-header", metavar="MOD")
    a = ap.parse_args()
    if a.build_recipes:
        return build_recipes()
    if a.check:
        return check()
    if a.emit_header:
        return emit_header(a.emit_header)
    ap.print_help()
    return 0


if __name__ == "__main__":
    sys.exit(main())
