#!/usr/bin/env python3
"""R0 tool-lock verifier.

--build prints a freshly computed TOOL_LOCK.tsv to stdout without writing.
--check verifies every locked SHA against the file on disk and exits 1 on any
mismatch, missing file, or stale RUN_ENV tool_lock_sha.

--negative TOOL SHA replaces one expected SHA in memory and must make --check
exit 1; it is the negative control required by the R0 wave.
"""
import argparse
import hashlib
import os
import pathlib
import sys

ND = pathlib.Path(__file__).resolve().parent.parent
TOOL_LOCK = ND / "TOOL_LOCK.tsv"
RUN_ENV = ND / "RUN_ENV.tsv"
MANIFEST = ND / "MANIFEST.tsv"


def sha256(path):
    h = hashlib.sha256()
    with open(path, "rb") as f:
        for chunk in iter(lambda: f.read(1 << 20), b""):
            h.update(chunk)
    return h.hexdigest()


def rows(path):
    return [line.rstrip("\n").split("\t") for line in path.read_text(encoding="utf-8").splitlines()
            if line.strip() and not line.startswith("#")]


def resolve(path):
    p = pathlib.Path(path)
    return p if p.is_absolute() else ND / p


def build():
    out = ["# tool\tpath\tversion_commit\tsha256\tscope"]
    bad = []
    for r in rows(TOOL_LOCK):
        tool, path, version, _digest, scope = r[:5]
        p = resolve(path)
        if not p.is_file():
            bad.append(tool)
            continue
        out.append("\t".join([tool, path, version, sha256(p), scope]))
    if bad:
        print("RESULT: BLOCKED missing " + ",".join(bad))
        return 1
    print("\n".join(out))
    print("RESULT: PASS build %d tools" % (len(out) - 1))
    return 0


def check(negative=None):
    bad = []
    tools = rows(TOOL_LOCK)
    if len(tools) != 7:
        bad.append("TOOL_LOCK.rows=%d" % len(tools))
    for r in tools:
        tool, path, _version, digest, _scope = r[:5]
        p = resolve(path)
        if not p.is_file():
            bad.append(tool + ":missing")
            continue
        expected = digest
        if negative and negative[0] == tool:
            expected = negative[1]
        if sha256(p) != expected:
            bad.append(tool + ":sha")
    lock_sha = sha256(TOOL_LOCK) if TOOL_LOCK.is_file() else ""
    for r in rows(RUN_ENV):
        run_id, disk_sha, _ulimit, _cwd, tool_lock_sha, source, note = r[:7]
        if tool_lock_sha != lock_sha:
            bad.append(run_id + ":tool_lock_sha")
        if disk_sha == "-" or "MISSING" in note:
            continue
        p = resolve(disk_sha) if disk_sha.startswith("/") else None
        if p is None:
            for candidate in rows(MANIFEST):
                if candidate[3] == disk_sha:
                    p = resolve(candidate[1])
                    break
        if p is not None and p.is_file() and sha256(p) != disk_sha:
            bad.append(run_id + ":disk_sha")
    for r in rows(MANIFEST):
        _cls, path, _size, digest, _run, _note, status = r[:7]
        p = resolve(path)
        if "MISSING" in status:
            if p.exists():
                bad.append(path + ":expected-missing")
            continue
        if not p.is_file():
            bad.append(path + ":missing")
            continue
        if sha256(p) != digest:
            bad.append(path + ":sha")
    if bad:
        print("RESULT: BLOCKED " + ",".join(bad[:20]))
        return 1
    print("RESULT: PASS tools=%d run_env=%d manifest=%d tool_lock_sha=%s" %
          (len(tools), len(rows(RUN_ENV)), len(rows(MANIFEST)), lock_sha))
    return 0


def main():
    ap = argparse.ArgumentParser()
    ap.add_argument("--build", action="store_true")
    ap.add_argument("--check", action="store_true")
    ap.add_argument("--negative", nargs=2, metavar=("TOOL", "SHA"))
    args = ap.parse_args()
    if args.build:
        return build()
    if args.check:
        return check(args.negative)
    ap.print_help()
    return 2


if __name__ == "__main__":
    sys.exit(main())
