#!/usr/bin/env python3
"""Check new/changed Nano behavioral slices.

Default mode is legacy-safe: only changed/staged files are checked, and only
newly added marker-like functions fail. Existing legacy markers are reported.
"""
from __future__ import annotations
import argparse, json, os, re, subprocess, sys
from pathlib import Path

ROOT = Path(__file__).resolve().parents[2]
MODEL_RE = re.compile(r"^nanodisp/semantic/func_model/.*\.nano$")
TEST_RE = re.compile(r"^nanodisp/tests/func_model_stage_c_.*_behavior\.nano$")
FN_RE = re.compile(r"^pub fn\s+([A-Za-z0-9_]+)\s*\(([^)]*)\)\s*->\s*([A-Za-z0-9_]+)\s*\{(.*)\}\s*$")


def git(*args: str) -> str:
    r = subprocess.run(["git", *args], cwd=ROOT, text=True, capture_output=True)
    if r.returncode != 0:
        return ""
    return r.stdout


def changed_files(staged: bool) -> list[str]:
    args = ["diff", "--name-only", "--cached"] if staged else ["diff", "--name-only"]
    out = git(*args).strip().splitlines()
    if not staged:
        # include staged too
        out += git("diff", "--name-only", "--cached").strip().splitlines()
    return sorted(set(x for x in out if x))


def added_lines(path: str, staged: bool) -> list[str]:
    args = ["diff", "--unified=0", "--cached", "--", path] if staged else ["diff", "--unified=0", "--", path]
    out = git(*args)
    res = []
    for line in out.splitlines():
        if line.startswith('+++') or line.startswith('---') or line.startswith('@@'):
            continue
        if line.startswith('+'):
            res.append(line[1:])
    if not staged:
        out2 = git("diff", "--unified=0", "--cached", "--", path)
        for line in out2.splitlines():
            if line.startswith('+++') or line.startswith('---') or line.startswith('@@'):
                continue
            if line.startswith('+'):
                res.append(line[1:])
    return res


def is_const_return(body: str) -> bool:
    b = body.strip()
    return b in {"return true", "return false"} or bool(re.fullmatch(r"return\s+\(?\s*(true|false)\s*\)?", b))


def has_branch(body: str) -> bool:
    return bool(re.search(r"\b(if|match|cond|for|while)\b", body))


def analyze_model_file(path: str, lines: list[str]) -> list[dict]:
    findings = []
    i = 0
    while i < len(lines):
        line = lines[i].strip()
        m = re.match(r"^pub fn\s+([A-Za-z0-9_]+)\s*\(([^)]*)\)\s*->\s*([A-Za-z0-9_]+)\s*\{", line)
        if not m:
            i += 1
            continue
        name, args_s, ret = m.groups()
        # collect body until matching brace depth
        depth = line.count("{") - line.count("}")
        body_lines = [line.split("{",1)[1]] if "{" in line else []
        j = i + 1
        while depth > 0 and j < len(lines):
            l2 = lines[j]
            depth += l2.count("{") - l2.count("}")
            body_lines.append(l2)
            j += 1
        body = "\n".join(body_lines)
        args = [a.strip() for a in args_s.split(',') if a.strip()]
        const = is_const_return(body.strip().rstrip("}").strip())
        branch = has_branch(body)
        behavioral = (len(args) > 0 or branch) and not const
        findings.append({
            "file": path, "fn": name, "args": len(args), "ret": ret,
            "const_return": const, "has_branch": branch, "behavioral": behavioral,
            "line": line.strip(),
        })
        i = j
    return findings


def analyze_test_file(path: str, content: str) -> dict:
    has_l_anchor = bool(re.search(r"\bL\d+", content)) or (".be" in content.lower())
    # crude: count distinct expected string/int outcomes in asserts/eq
    outcomes = set(re.findall(r'"([^"]+)"', content))
    nums = set(re.findall(r"\b-?\d+\b", content))
    has_two_outcomes = len(outcomes) >= 3 or ("PASS" in outcomes and "FAIL" in outcomes)
    # better: look for assert (== ...) true and false patterns
    true_false = ("true" in content and "false" in content)
    branches = len(re.findall(r"\bif\b", content))
    return {
        "file": path,
        "has_l_anchor": has_l_anchor,
        "has_two_outcomes": has_two_outcomes or true_false,
        "if_count": branches,
    }


def load_map(module: str) -> list[dict]:
    p = ROOT / ".localdocs" / f"coverage_map_{module}.json"
    if not p.exists():
        return []
    try:
        obj = json.load(open(p, encoding='utf-8'))
        return obj.get('items', []) if isinstance(obj, dict) else obj
    except Exception:
        return []


def main() -> int:
    ap = argparse.ArgumentParser()
    ap.add_argument('--staged', action='store_true', help='check staged diff only')
    ap.add_argument('--strict', action='store_true', help='fail on any marker-like changed fn, not only new')
    ap.add_argument('--json', action='store_true')
    args = ap.parse_args()

    files = changed_files(args.staged)
    model_files = [f for f in files if MODEL_RE.match(f)]
    test_files = [f for f in files if TEST_RE.match(f)]
    report = {"checked_model_files": model_files, "checked_test_files": test_files, "findings": [], "errors": [], "warnings": []}

    for f in model_files:
        added = added_lines(f, args.staged)
        findings = analyze_model_file(f, added)
        for fd in findings:
            status = "BEHAVIORAL" if fd['behavioral'] else "MARKER"
            fd['status'] = status
            report['findings'].append(fd)
            if status == "MARKER":
                msg = f"{f}:{fd['fn']} looks like marker/const-return (args={fd['args']}, branch={fd['has_branch']})"
                if args.strict:
                    report['errors'].append(msg)
                else:
                    report['errors'].append(msg)  # new changed marker fails by default

    for f in test_files:
        p = ROOT / f
        content = p.read_text(encoding='utf-8', errors='ignore') if p.exists() else ''
        info = analyze_test_file(f, content)
        report['findings'].append({"status": "TEST", **info})
        if not info['has_l_anchor']:
            report['errors'].append(f"{f}: missing .be/L anchor reference")
        if not info['has_two_outcomes']:
            report['warnings'].append(f"{f}: cannot prove >=2 different expected outcomes by heuristic")

    # map presence warning
    modules = set()
    for f in model_files + test_files:
        m = re.search(r'stage_c_([a-z0-9]+)_behavior|/func_model/(?:d\d+|d_misc\w*|d_serp)/([a-z0-9_]+)\.nano', f)
        if m:
            modules.add(m.group(1) or m.group(2))
    for mod in sorted(modules):
        items = load_map(mod)
        if not items:
            report['warnings'].append(f".localdocs/coverage_map_{mod}.json missing or empty (map binding required for behavioral status)")
            continue
        # Step 6: map-binding gate. If map exists, staged test/model should reference at least one mapped window.
        anchors = set()
        for f in model_files + test_files:
            if mod not in f.lower():
                continue
            p = ROOT / f
            content = p.read_text(encoding='utf-8', errors='ignore') if p.exists() else ''
            anchors.update(int(x) for x in re.findall(r'\bL(\d+)\b', content))
        bound = False
        for it in items:
            lo = int(it.get('line_from', 0) or 0)
            hi = int(it.get('line_to', 0) or 0)
            ev = str(it.get('evidence', ''))
            tname = str(it.get('test_name', ''))
            if any(lo <= a <= hi for a in anchors):
                bound = True
                break
            if anchors and any(str(a) in ev for a in anchors):
                bound = True
                break
            # also accept explicit test_name binding for module
            if tname and mod in tname.lower():
                # only counts if there is some anchor overlap evidence
                pass
        if anchors and not bound:
            msg = f".localdocs/coverage_map_{mod}.json exists but no staged L-anchor binds to any map window (step 6 gate)"
            if args.strict:
                report['errors'].append(msg)
            else:
                report['warnings'].append(msg)
        elif not anchors:
            report['warnings'].append(f"no L-anchors found in staged files for module {mod}; cannot verify map binding")

    ok = len(report['errors']) == 0
    report['ok'] = ok
    if args.json:
        print(json.dumps(report, ensure_ascii=False, indent=2))
    else:
        print('== behavioral slice check ==')
        print('model_files:', len(model_files), 'test_files:', len(test_files))
        for fd in report['findings']:
            if fd.get('status') in ('MARKER','BEHAVIORAL'):
                print(f"[{fd['status']}] {fd['file']}::{fd['fn']} args={fd['args']} branch={fd['has_branch']} const={fd['const_return']}")
            elif fd.get('status') == 'TEST':
                print(f"[TEST] {fd['file']} l_anchor={fd['has_l_anchor']} two_outcomes={fd['has_two_outcomes']}")
        for w in report['warnings']:
            print('WARN:', w)
        for e in report['errors']:
            print('ERROR:', e)
        print('RESULT:', 'PASS' if ok else 'FAIL')
    return 0 if ok else 1

if __name__ == '__main__':
    sys.exit(main())
