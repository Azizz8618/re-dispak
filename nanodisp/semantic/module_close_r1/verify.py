#!/usr/bin/env python3
"""module_close_r1: independent oracle check of previously proved windows.

The windows are fixed before this script runs.  Gate/disk bytes are read only
as an oracle: they are never used as a word source and never copied into a
window.  The independent oracle is a fresh `besmtool dump` of disk 2653 plus
`disbesm6 -a0 -e0` decode of that dump.
"""
import hashlib
import json
import subprocess
import sys
from pathlib import Path

ND = Path("/home/azizz/Yandex.Disk/re-dispak/nanodisp")
EVIDENCE = ND / "semantic/module_close_r1/evidence.tsv"
DISBESM6 = "/usr/local/bin/disbesm6"
WORD = 6


def sha(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def words(path):
    data = Path(path).read_bytes()
    if len(data) % WORD:
        raise RuntimeError("not a whole-word file: %s" % path)
    return [data[i:i + WORD] for i in range(0, len(data), WORD)]


def disasm(path):
    r = subprocess.run([DISBESM6, "-a0", "-e0", str(path)],
                       stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    text = r.stdout.decode("utf-8-sig", "replace")
    # The header carries the input path; exclude it so equal word streams give
    # equal disassembly SHAs regardless of where the bytes came from.
    body = b"\n".join(line for line in r.stdout.split(b"\n")
                      if b"File:" not in line)
    return r.returncode, ("СТАРТ" in text, "ФИНИШ" in text), hashlib.sha256(body).hexdigest()


def main():
    if len(sys.argv) != 2:
        print("usage: verify.py <oracle-scratch-dir>")
        return 2
    scratch = Path(sys.argv[1])
    rows = []
    failures = []
    seen_zones = {}
    with EVIDENCE.open() as fh:
        header = fh.readline().rstrip("\n").split("\t")
        for line in fh:
            if not line.strip():
                continue
            row = dict(zip(header, line.rstrip("\n").split("\t")))
            rows.append(row)

    for row in rows:
        z = row["zone"]
        length = int(row["L"])
        oracle = scratch / ("S%s-L%d.oracle.bin" % (z, length))
        if not oracle.exists():
            failures.append("%s: ORACLE_MISSING %s" % (row["module"], oracle))
            continue
        pub = ND / row["published_window"]
        wemit = ND / row["wordemit_window"]
        if not pub.exists() or not wemit.exists():
            failures.append("%s: WINDOW_MISSING" % row["module"])
            continue

        pub_sha, ora_sha = sha(pub), sha(oracle)
        pub_words, ora_words = words(pub), words(oracle)
        expected_words = length * 1024
        if len(pub_words) != expected_words or len(ora_words) != expected_words:
            failures.append("%s: BAD_LENGTH %d/%d" %
                            (row["module"], len(pub_words), len(ora_words)))
            continue
        matched = sum(1 for a, b in zip(pub_words, ora_words) if a == b)
        if pub_sha != row["published_sha"] or pub_sha != ora_sha:
            failures.append("%s: SHA_MISMATCH pub=%s oracle=%s" %
                            (row["module"], pub_sha, ora_sha))
            continue
        if matched != expected_words:
            failures.append("%s: WORD_MISMATCH %d/%d" %
                            (row["module"], matched, expected_words))
            continue

        wemit_words = words(wemit)
        boot_delta = sum(1 for a, b in zip(wemit_words, ora_words) if a != b)
        if boot_delta != int(row["boot_delta_expected"]):
            failures.append("%s: BOOT_DELTA %d != %s" %
                            (row["module"], boot_delta, row["boot_delta_expected"]))
            continue

        if z not in seen_zones:
            code, markers, dis_sha = disasm(oracle)
            if code != 0 or not all(markers):
                failures.append("%s: DISBESM6_MARKERS %r exit=%d" % (z, markers, code))
                continue
            pcode, pmarkers, pdis_sha = disasm(pub)
            if pcode != 0 or pdis_sha != dis_sha:
                failures.append("%s: DISBESM6_WINDOW_MISMATCH" % z)
                continue
            seen_zones[z] = {"disbesm6_exit": code, "markers": markers,
                             "disbesm6_sha": dis_sha}

        print("PROVED %s S%s-L%d %d/%d words boot_delta=%d sha=%s" %
              (row["module"], z, length, matched, expected_words, boot_delta, ora_sha))
        row["matched"] = matched
        row["total"] = expected_words
        row["boot_delta"] = boot_delta
        row["oracle_sha"] = ora_sha

    result = {"rows": rows, "zones": seen_zones,
              "failed": failures, "verdict": "PROVED" if not failures else "BLOCKED"}
    (scratch / "result.json").write_text(json.dumps(result, indent=1, sort_keys=True))
    print("VERIFY failed %d verdict %s" % (len(failures), result["verdict"]))
    for f in failures:
        print("  " + f)
    return 0 if not failures else 1


if __name__ == "__main__":
    sys.exit(main())
