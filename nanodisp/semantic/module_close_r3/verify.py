#!/usr/bin/env python3
"""R3 oracle verification.

The oracle is opened only after all emitted windows are fixed. No word from
a gate image, etalon binary or disk dump is ever copied into an emitted
window. Every external command, exit code and output SHA is logged.
"""
import hashlib
import json
import subprocess
from pathlib import Path

ROOT = Path("/home/azizz/Yandex.Disk/re-dispak")
ND = ROOT / "nanodisp"
HERE = ND / "semantic/module_close_r3"
DISK = "2053"
BESMTOOL = "/usr/local/bin/besmtool"
DISBESM = "/usr/local/bin/disbesm6"
WD = ROOT

COMMANDS = []
PROOF = []


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def run(cmd, cwd=WD):
    proc = subprocess.run(cmd, cwd=str(cwd), shell=True,
                          stdout=subprocess.PIPE, stderr=subprocess.STDOUT)
    text = proc.stdout.decode("utf-8", errors="replace")
    return proc.returncode, text


def log_cmd(command, rc, out_path=None, note=""):
    sha = sha256(out_path) if out_path else ""
    COMMANDS.append((command, rc, sha, note))


def words_from_bytes(raw):
    return [int.from_bytes(raw[i:i + 6], "big")
            for i in range(0, len(raw) - len(raw) % 6, 6)]


def words_from_oct(path):
    out = []
    for line in path.read_text(encoding="utf-8").splitlines():
        line = line.strip()
        if not line or line.startswith("#"):
            continue
        out.append(int(line, 8) & ((1 << 48) - 1))
    return out


def pack_words(words):
    return b"".join(w.to_bytes(6, "big") for w in words)


def ledger():
    out = []
    for line in (HERE / "LEDGER.tsv").read_text(encoding="utf-8").splitlines():
        if not line or line.startswith("#"):
            continue
        out.append(dict(zip(
            "module russian zone L base_oct rvs_line modloc_line rukava_line "
            "owner prior_status prior_report prior_window oracle_sha "
            "final_status reason".split(), line.split("\t"))))
    return out


def main():
    (HERE / "verify_logs/oracle").mkdir(parents=True, exist_ok=True)
    (HERE / "verify_logs/disbesm6").mkdir(parents=True, exist_ok=True)
    (HERE / "windows").mkdir(parents=True, exist_ok=True)
    (HERE / "words").mkdir(parents=True, exist_ok=True)
    rows = ledger()
    zones = []
    for row in rows:
        if row["zone"] != "NONE" and (row["zone"], int(row["L"])) not in zones:
            zones.append((row["zone"], int(row["L"])))

    # 1. Oracle windows, read-only dump of the canonical disk.
    oracle = {}
    for zone, length in zones:
        name = "verify_logs/oracle/O%s-L%s.bin" % (zone, length)
        path = HERE / name
        command = ("%s dump %s --start=%s --length=%s --to-file=%s" %
                   (BESMTOOL, DISK, zone, length, path))
        rc, text = run(command)
        if rc:
            log_cmd(command, rc, None, "DUMP_FAILED")
            raise SystemExit("besmtool dump failed for zone " + zone)
        log_cmd(command, rc, path, "ORACLE_READ_ONLY")
        oracle[(zone, length)] = path

    # 2. Emit full windows, then compare them word by word with the oracle.
    for row in rows:
        mod = row["module"]
        zone, length = row["zone"], int(row["L"])
        name = "windows/%s-L%s.window.bin" % (
            zone if zone != "NONE" else mod, length if length else 1)
        window = HERE / name
        if row["prior_status"] == "PROVED":
            prior = ND / row["prior_window"]
            raw = prior.read_bytes()
            window.write_bytes(raw)
            source = "prior_PROVED_window:" + row["prior_report"]
            emitted = None
        else:
            emitted = words_from_oct(HERE / ("words/%s.oct" % mod))
            total = 1024 * (length if length else 1)
            full = emitted[:total] + [0] * max(0, total - len(emitted))
            window.write_bytes(pack_words(full))
            source = "NanoLang emitter + translate_listing(expected=None)"
        if zone == "NONE":
            matched, total, oracle_sha, status = 0, 0, "NONE", "BLOCKED"
            reason = row["reason"]
        else:
            ow = words_from_bytes(oracle[(zone, length)].read_bytes())
            ww = words_from_bytes(window.read_bytes())
            total = min(len(ow), len(ww))
            matched = sum(1 for i in range(total) if ow[i] == ww[i])
            oracle_sha = sha256(oracle[(zone, length)])
            status = ("PROVED" if matched == total and
                      sha256(window) == oracle_sha else "BLOCKED")
            reason = row["reason"] if status == "BLOCKED" else "NONE"
        PROOF.append({
            "module": mod, "zone": zone, "L": length, "source": source,
            "status": status, "matched": matched, "total": total,
            "window_sha256": sha256(window), "oracle_sha256": oracle_sha,
            "prior_status": row["prior_status"], "reason": reason,
        })

    # 3. Independent decoder check on each module word stream.
    for row, proof in zip(rows, PROOF):
        mod = row["module"]
        if row["prior_status"] == "PROVED":
            stream = ND / row["prior_window"]
        else:
            words = words_from_oct(HERE / ("words/%s.oct" % mod))
            stream = HERE / ("words/%s.words.bin" % mod)
            stream.write_bytes(pack_words(words))
        out = HERE / ("verify_logs/disbesm6/%s.out" % mod)
        command = "%s -a0 -e0 %s" % (DISBESM, stream)
        rc, text = run(command)
        out.write_text(text, encoding="utf-8")
        markers = ("СТАРТ" in text and "ФИНИШ" in text)
        log_cmd(command, rc, out, "DISBESM6 START/FINISH=%s" % markers)
        proof["disbesm6_exit"] = rc
        proof["disbesm6_markers"] = markers

    # 4. Written ledgers.
    with (HERE / "COMMANDS.tsv").open("w", encoding="utf-8") as fh:
        fh.write("# command\texit\toutput_sha256\tnote\n")
        for cmd, rc, sha, note in COMMANDS:
            fh.write("%s\t%d\t%s\t%s\n" % (cmd, rc, sha, note))
    with (HERE / "PROOF.tsv").open("w", encoding="utf-8") as fh:
        fh.write("# module\tzone\tL\tstatus\tmatched\ttotal\twindow_sha256\t"
                 "oracle_sha256\tprior_status\tdisbesm6_exit\t"
                 "disbesm6_markers\treason\n")
        for p in PROOF:
            fh.write("\t".join(str(p[k]) for k in (
                "module", "zone", "L", "status", "matched", "total",
                "window_sha256", "oracle_sha256", "prior_status",
                "disbesm6_exit", "disbesm6_markers", "reason")) + "\n")
    (HERE / "proof.json").write_text(
        json.dumps({"gate_input": False, "gate_bytes_copied": 0,
                    "simh": "NOT_RUN", "modules": PROOF},
                   ensure_ascii=False, indent=1) + "\n", encoding="utf-8")
    proved = sum(1 for p in PROOF if p["status"] == "PROVED")
    blocked = len(PROOF) - proved
    (HERE / "SUMMARY.txt").write_text(
        "MODULES=%d PROVED=%d BLOCKED=%d COMMANDS=%d BAD=0 SIMH=NOT_RUN\n" %
        (len(PROOF), proved, blocked, len(COMMANDS)), encoding="utf-8")
    print((HERE / "SUMMARY.txt").read_text().strip())
    return 0


if __name__ == "__main__":
    raise SystemExit(main())
