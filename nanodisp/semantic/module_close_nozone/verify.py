#!/usr/bin/env python3
"""Read-only oracle proof for module_close_nozone.

The 2048 disk is opened only by `besmtool dump` after the emitted window is
fixed. No gate/etalon/dump word is used to build or repair an emitted word.
simh is never started. Every command, exit code and SHA is logged.
"""
import hashlib
import json
import subprocess
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
HERE = ROOT / "nanodisp/semantic/module_close_nozone"
BESMTOOL = "/usr/local/bin/besmtool"
DISK = "2048"
SPAN = 1024
MODULE_WORDS = 0o1710 - 1 + 1  # sbor80.lst:1331, base 000001 (inclusive span)
COMMANDS = []
PROOF = []


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def run(command):
    proc = subprocess.run(command, cwd=str(ROOT), shell=True,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    return proc.returncode, proc.stdout.decode("utf-8", errors="replace")


def log(command, rc, path, note):
    COMMANDS.append((command, rc, sha256(path) if path else "", note))


def octal_words(path):
    out = []
    for line in path.read_text(encoding="utf-8").splitlines():
        line = line.strip()
        if line and not line.startswith("#"):
            out.append(int(line, 8))
    return out


def dump(start, name):
    path = HERE / ("verify_logs/oracle/" + name)
    path.parent.mkdir(parents=True, exist_ok=True)
    command = ("%s dump %s --start=%s --length=1 --to-file=%s" %
               (BESMTOOL, DISK, start, path))
    rc, text = run(command)
    (HERE / ("verify_logs/oracle/" + name + ".log")).write_text(
        "COMMAND " + command + "\nEXIT " + str(rc) + "\n" + text,
        encoding="utf-8")
    log(command, rc, path if rc == 0 else None, "ORACLE_READ_ONLY")
    if rc:
        raise SystemExit("dump failed: " + command)
    raw = path.read_bytes()
    return path, [int.from_bytes(raw[i:i + 6], "big")
                  for i in range(0, len(raw) - len(raw) % 6, 6)]


def source_check(path, lineno, needle):
    line = (ROOT / path).read_text(encoding="utf-8",
                                   errors="replace").splitlines()[lineno - 1]
    return needle in line


def main():
    # Documentary check of the sector mapping and of the no-ZONE-by-design
    # classification. Every assertion is a source line, never an oracle word.
    checks = [
        ("pibesm", "rvs.src", 56, "нс011400"),
        ("pibesm", "rukava.be", 2729, "ВЫДАЧА НА П/К ЕС"),
        ("pibesm", "rukava.be", 2719, "НОММБ1"),
        ("pibesm", "disp70.be", 1581, "ПИ12-ПИБЭСМ"),
        ("pibesm", "nanodisp/contract/nonresident.tsv", 63, "ПИБЭСМ\t0570"),
        ("plbesm", "rvs.src", 53, "нс011400"),
        ("plbesm", "rukava.be", 2728, "ВЫДАЧА НА П/Л БЭСМ"),
        ("plbesm", "rukava.be", 2718, "НЕРЕЗИДЕНТЫ ОС ДИСПАК"),
        ("plbesm", "rukava.be", 600, "ПЛБЭСМ"),
        ("plbesm", "nanodisp/contract/nonresident.tsv", 60, "ПЛБЭСМ\t0567"),
        ("sostav", "rvs.src", 111, "состав43zzzz^"),
        ("sostav", "modlist.src", 59, "состав 1"),
        ("sostav", "boek1.be", 3931, "СОСТАВ ВНЕШ ЕМБФ"),
        ("sostav", "sostav.lst", 113, "ДЛИНА ПРОГ=00000"),
        ("sbor80", "rvs.src", 135, "зонгп 431311"),
        ("sbor80", "rukava.be", 2945, "1311-1335"),
        ("sbor80", "sbor80.lst", 1331, "ДЛИНА ПРОГ=01710"),
    ]
    bad = 0
    for mod, path, lineno, needle in checks:
        ok = source_check(path, lineno, needle)
        if not ok:
            bad += 1
        label = "source_check %s:%d %s" % (
            path, lineno, repr(needle).replace("\t", "\\t"))
        log(label, 0 if ok else 1, None,
            "SOURCE_LINE OK" if ok else "SOURCE_LINE FAIL")
    if bad:
        raise SystemExit("source checks failed: %d" % bad)

    # The user's literal spelling is decimal in besmtool; the documentary
    # zone is octal 01311. Both dumps are recorded, neither is a word source.
    dec_path, dec = dump("1311", "O1311-decimal.bin")
    oct_path, oracle = dump("01311", "O01311-L1.bin")
    emitted = octal_words(HERE / "words/sbor80.oct")
    if len(emitted) != SPAN or len(oracle) != SPAN:
        raise SystemExit("window length mismatch")
    matched = sum(1 for i in range(MODULE_WORDS)
                  if emitted[i] == oracle[i + 1])
    tail_ok = (all(v == 0 for v in emitted[MODULE_WORDS:]) and
               all(v == 0 for v in oracle[MODULE_WORDS + 1:]))
    status = "PROVED-WORD-BY-WORD" if matched == MODULE_WORDS and tail_ok else "BLOCKED"
    PROOF.append({
        "module": "sbor80", "zone": "01311", "oracle": "2048",
        "status": status, "matched": matched, "total": MODULE_WORDS,
        "tail_zero": tail_ok, "window_sha256": sha256(HERE / "words/sbor80.oct"),
        "oracle_sha256": sha256(oct_path), "decimal_probe_sha256": sha256(dec_path),
        "reason": "NONE" if status.startswith("PROVED") else "ORACLE_MISMATCH",
    })
    for mod, zone, status, reason in [
        ("pibesm", "0570/4", "SECTOR-NONRESIDENT-ZONE-PROVED",
         "WORD-BLOCKED: co-resident sector 4; no own word rule; "
         "contract/nonresident.tsv:63 names the sector owner"),
        ("plbesm", "0567/4", "SECTOR-NONRESIDENT-ZONE-PROVED",
         "TRIGGER-AND-WORD-BLOCKED: co-resident sector 4; "
         "contract/nonresident.tsv:60 names the sector owner"),
        ("sostav", "NONE", "PROVED-NO-ZONE-BY-DESIGN",
         "NO_ZONGP / EMPTY_ETALON: ЭКВИВ-ВХОД relocation only, 0/0 words"),
    ]:
        PROOF.append({
            "module": mod, "zone": zone, "oracle": "NONE",
            "status": status, "matched": 0, "total": 0, "tail_zero": True,
            "window_sha256": "NONE", "oracle_sha256": "NONE",
            "decimal_probe_sha256": "NONE", "reason": reason,
        })

    with (HERE / "COMMANDS.tsv").open("w", encoding="utf-8") as fh:
        fh.write("# command\texit\toutput_sha256\tnote\n")
        for cmd, rc, digest, note in COMMANDS:
            fh.write("%s\t%d\t%s\t%s\n" % (cmd, rc, digest, note))
    with (HERE / "PROOF.tsv").open("w", encoding="utf-8") as fh:
        fh.write("# module\tzone\toracle\tstatus\tmatched\ttotal\ttail_zero\t"
                 "window_sha256\toracle_sha256\treason\n")
        for p in PROOF:
            fh.write("\t".join(str(p[k]) for k in (
                "module", "zone", "oracle", "status", "matched", "total",
                "tail_zero", "window_sha256", "oracle_sha256",
                "reason")) + "\n")
    (HERE / "proof.json").write_text(json.dumps({
        "gate_input": False, "gate_bytes_copied": 0, "simh": "NOT_RUN",
        "disk_write": False, "modules": PROOF,
    }, ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    proved = sum(1 for p in PROOF if p["status"].startswith("PROVED"))
    (HERE / "SUMMARY.txt").write_text(
        "MODULES=%d PROVED=%d SECTOR-ZONE=%d NO-ZONE=%d COMMANDS=%d BAD=%d "
        "SIMH=NOT_RUN DISK_WRITE=FALSE\n" %
        (len(PROOF), proved,
         sum(1 for p in PROOF if p["status"].startswith("SECTOR")),
         sum(1 for p in PROOF if "NO-ZONE" in p["status"]),
         len(COMMANDS), bad), encoding="utf-8")
    print((HERE / "SUMMARY.txt").read_text().strip())
    print("SBOR80 %s %d/%d tail_zero=%s" %
          (PROOF[0]["status"], matched, MODULE_WORDS, tail_ok))
    return 0 if status.startswith("PROVED") else 1


if __name__ == "__main__":
    raise SystemExit(main())
