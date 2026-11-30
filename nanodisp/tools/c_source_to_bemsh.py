#!/usr/bin/env python3
"""Build a BEMSH data deck from the handwritten TUPR C pilot and prove it.

The tool reads the C pilot, evaluates its pak()/w6() expressions into 48-bit
words, emits a BEMSH module made of КОНД lines, runs the PERSO C host IR
pipeline for evidence, assembles the BEMSH deck in a scratch dispak volume,
extracts the program words from the written module, and compares every word
with the independent oracle in words.tsv.  Nothing outside the caller-supplied
output directory is written; canonical disks are only read as scratch seeds.
"""

import argparse
import hashlib
import os
import re
import shutil
import subprocess
import sys
from pathlib import Path

BASE = Path(__file__).resolve().parent.parent
CCOMPILER = Path("/home/azizz/Yandex.Disk/besm6-new/c-compiler/build")
M1B = BASE / "build/c_modern/m1b"
DEFAULT_PILOT = M1B / "work/tupr_pilot.c"
DEFAULT_ORACLE = BASE / "build/s1_cwords/words.tsv"
DISPAK = Path("/usr/local/bin/dispak")
BESMTOOL = Path("/home/azizz/.local/bin/besmtool")
DISBESM6 = Path("/usr/local/bin/disbesm6")
MASK = (1 << 48) - 1
WORD_BYTES = 6
PROGRAM_WORDS = 149
HEADER_WORDS = 12
RECORD_DATA_WORDS = 10
RECORD_HEADER_WORDS = 2
DISKS = ("2048", "2053", "2099", "2653")


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def words_to_bytes(words):
    return b"".join(w.to_bytes(WORD_BYTES, "big") for w in words)


def bytes_to_words(data):
    if len(data) % WORD_BYTES:
        raise ValueError(f"not a whole number of words: {len(data)} bytes")
    return [int.from_bytes(data[i:i + WORD_BYTES], "big")
            for i in range(0, len(data), WORD_BYTES)]


def pak(fmt, m, op, off):
    if fmt == 1:
        return (m << 20) | (op << 12) | off
    return (m << 20) | (1 << 19) | (op << 15) | off


def words_from_c(source):
    """Evaluate the 149 printf arguments in the handwritten C pilot."""
    found = []
    for match in re.finditer(r'printf\("W (\d{3}) %016o\\n",\s*(.+)\);', source):
        index = int(match.group(1))
        expr = match.group(2)
        calls = [tuple(int(x) for x in g)
                 for g in re.findall(r"pak\((\d+),(\d+),(\d+),(\d+)\)", expr)]
        if calls:
            if len(calls) != 2 or "<< 24" not in expr:
                raise ValueError(f"bad pak expression at {index}: {expr}")
            word = (pak(*calls[0]) << 24) | pak(*calls[1])
        else:
            rows = re.findall(r"w6\((\d+),(\d+),(\d+),(\d+),(\d+),(\d+)\)", expr)
            if len(rows) != 1:
                raise ValueError(f"bad w6 expression at {index}: {expr}")
            word = 0
            for byte in rows[0]:
                word = (word << 8) | int(byte)
        if index != len(found):
            raise ValueError(f"word index gap at {index}, expected {len(found)}")
        found.append(word & MASK)
    if len(found) != PROGRAM_WORDS:
        raise ValueError(f"expected {PROGRAM_WORDS} words, got {len(found)}")
    return found


def words_from_be(text):
    """Decode the КОНД BEMSH representation back into machine words."""
    words = []
    for line in text.splitlines():
        match = re.search(r"КОНД\s+В'([0-7]{16})'", line)
        if match:
            words.append(int(match.group(1), 8))
    return words


def words_from_oracle(path):
    words = []
    with open(path, encoding="utf-8") as stream:
        header = stream.readline()
        if not header.startswith("idx\t"):
            raise ValueError(f"unexpected oracle header: {header!r}")
        for line in stream:
            fields = line.rstrip("\n").split("\t")
            if len(fields) < 2:
                continue
            if int(fields[0]) != len(words):
                raise ValueError(f"oracle index gap: {fields[0]}")
            words.append(int(fields[1], 8))
    if len(words) != PROGRAM_WORDS:
        raise ValueError(f"oracle has {len(words)} words")
    return words


def compare(expected, actual, label):
    diffs = [(i, expected[i], actual[i])
             for i in range(max(len(expected), len(actual)))
             if i >= len(expected) or i >= len(actual) or expected[i] != actual[i]]
    if diffs:
        lines = [f"{label}: MATCH={len(expected) - len(diffs)}/{len(expected)}",
                 "DIFF_INDEXES=" + ",".join(f"{i:03d}" for i, _, _ in diffs)]
        lines += [f"  {i:03d} expected={a:016o} actual={b:016o}"
                  for i, a, b in diffs[:20]]
        return diffs, "\n".join(lines)
    return [], (f"{label}: MATCH={len(expected)}/{len(expected)}\n"
                "DIFF_INDEXES=(none)")


def build_be_text(words, module="ТУПРС", start="24000"):
    lines = [f"{module}   СТАРТ ’{start}’"]
    for index, word in enumerate(words):
        lines.append(f"W{index:03d}    КОНД В'{word:016o}'")
    lines.append(" ФИНИШ")
    return "\n".join(lines) + "\n"


def build_deck(be_text):
    head = """шифр 419999^
трак 64^
лент 30(2048-6200)^
лент 42(2099)^
лент 43(2653-ЗП)^
ацп 40^
росп 0^
врем 240^
лист 0-37^
вход 4000^
е
в 4000
к 00 010 4003
к 15 24 04000
к 00 066 0001 00 000 0100
с 3000 67
в 14000
а1
ВВД$$$^
*
"""
    tail = """КВЧ$$$^
ТРН$$$^
0-0^
БТМАЛФ^
ЗОНМОД430520  0001^
КНЦ$$$^
_$ЕКОНЕЦ
"""
    return head + "".join(line + "^\n" for line in be_text.splitlines()) + tail


def module_words(zone_bytes):
    """Drop the 12-word module header and the 2-word record headers."""
    data = bytes_to_words(zone_bytes)
    out = []
    pos = HEADER_WORDS
    while len(out) < PROGRAM_WORDS and pos + WORD_BYTES <= len(data):
        for _ in range(min(RECORD_DATA_WORDS, PROGRAM_WORDS - len(out))):
            out.append(data[pos])
            pos += 1
        pos += RECORD_HEADER_WORDS
    return out


class Runner:
    def __init__(self, out):
        self.out = Path(out)
        self.rows = []

    def run(self, label, command, artifact=None, env=None, cwd=None,
            timeout=200, marker=None):
        full_env = os.environ.copy()
        full_env.pop("BESM6_PATH", None)
        if env:
            full_env.update(env)
        proc = subprocess.run(command, shell=True, cwd=str(cwd or self.out),
                              env=full_env, stdout=subprocess.PIPE,
                              stderr=subprocess.PIPE, timeout=timeout)
        (self.out / f"{label}.out").write_bytes(proc.stdout)
        (self.out / f"{label}.err").write_bytes(proc.stderr)
        (self.out / f"{label}.exit").write_text(f"{proc.returncode}\n")
        digest = sha256(artifact) if artifact and Path(artifact).exists() else "-"
        good = proc.returncode == 0
        if marker and good:
            good = marker in proc.stdout.decode("utf-8", "replace")
        verdict = "PROVED" if good else "BLOCKED"
        self.rows.append((label, command, proc.returncode, str(artifact or "-"),
                          digest, verdict))
        return proc.returncode, proc.stdout.decode("utf-8", "replace"), good

    def save(self):
        with open(self.out / "COMMANDS.tsv", "w", encoding="utf-8") as stream:
            stream.write("step\tcommand\texit\tartifact\tsha256\tverdict\n")
            for row in self.rows:
                stream.write("\t".join(str(x) for x in row) + "\n")


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--c", default=str(DEFAULT_PILOT))
    parser.add_argument("--oracle", default=str(DEFAULT_ORACLE))
    parser.add_argument("--out", required=True)
    parser.add_argument("--skip-ir", action="store_true")
    parser.add_argument("--skip-asm", action="store_true")
    args = parser.parse_args()

    out = Path(args.out).resolve()
    out.mkdir(parents=True, exist_ok=True)
    (out / "home").mkdir(exist_ok=True)
    runner = Runner(out)
    failures = []

    c_path = Path(args.c)
    oracle_path = Path(args.oracle)
    source = c_path.read_text(encoding="utf-8")
    out_c = out / "ir" / "tupr_host.c"
    out_c.parent.mkdir(exist_ok=True)
    # The host tools need a printf prototype; the pilot itself is unchanged.
    out_c.write_text("/* Host-toolchain printf declaration only. */\n"
                     "int printf(const char *fmt, ...);\n" + source,
                     encoding="utf-8")

    if not args.skip_ir:
        ir = out / "ir"
        for label, command, artifact in (
            ("parse", f"{CCOMPILER}/parse {out_c} {ir}/tupr.ast", ir / "tupr.ast"),
            ("lower", f"{CCOMPILER}/lower -t besm6 {ir}/tupr.ast {ir}/tupr.tac",
             ir / "tupr.tac"),
            ("genbesm_bemsh",
             f"{CCOMPILER}/backend/genbesm --bemsh {ir}/tupr.tac {ir}/tupr.bemsh",
             ir / "tupr.bemsh"),
        ):
            code, _, good = runner.run(label, command, artifact)
            if not good:
                failures.append(f"{label} exit={code}")

    words = words_from_c(source)
    oracle = words_from_oracle(oracle_path)
    be_text = build_be_text(words)
    be_path = out / "tupr_c.be"
    be_path.write_text(be_text, encoding="utf-8")
    deck_path = out / "tupr_c.b6"
    deck_path.write_text(build_deck(be_text), encoding="utf-8")
    (out / "words_from_source.bin").write_bytes(words_to_bytes(words))
    (out / "words_from_source.tsv").write_text(
        "idx\tvalue_oct\n" + "".join(f"{i:03d}\t{w:016o}\n"
                                     for i, w in enumerate(words)),
        encoding="utf-8")

    diffs, text = compare(oracle, words, "C_SOURCE_VS_ORACLE")
    (out / "word_compare.txt").write_text(text + "\n", encoding="utf-8")
    if diffs:
        failures.append("C source word mismatch")

    decoded = words_from_be(be_text)
    if decoded != words:
        failures.append(f"BEMSH decode mismatch: {len(decoded)} words")
    else:
        (out / "bemsh_decode.txt").write_text(
            f"BEMSH_KOND_WORDS={len(decoded)}\nDECODE_EQUALS_SOURCE=True\n"
            f"DECODE_SHA256={sha256(out / 'words_from_source.bin')}\n",
            encoding="utf-8")

    if not args.skip_asm:
        disks = out / "disk_work"
        disks.mkdir(exist_ok=True)
        for name in DISKS:
            dst = disks / name
            if not dst.exists():
                shutil.copyfile(M1B / "disks" / name, dst)
        env = {"BESM6_PATH": str(disks), "HOME": str(out / "home")}
        code, stdout, good = runner.run(
            "dispak_assemble",
            f"timeout 180 {DISPAK} --path={disks} --input-encoding=utf8 -p -l "
            f"{deck_path}", out / "dispak_assemble.out", env=env, marker="ШИБ")
        if not good:
            failures.append(f"dispak exit={code}")
        else:
            zone = out / "zone0520.bin"
            code, _, good = runner.run(
                "besmtool_dump",
                f"{BESMTOOL} dump 2653 --start=0520 --length=1 --to-file={zone}",
                zone, env=env)
            if not good:
                failures.append(f"besmtool dump exit={code}")
            else:
                assembled = module_words(zone.read_bytes())
                (out / "words_from_module.bin").write_bytes(words_to_bytes(assembled))
                diffs2, text2 = compare(oracle, assembled, "MODULE_VS_ORACLE")
                (out / "module_compare.txt").write_text(text2 + "\n", encoding="utf-8")
                if diffs2:
                    failures.append("assembled module word mismatch")
                code, stdout, good = runner.run(
                    "disbesm6",
                    f"{DISBESM6} -a0 -e0 {out / 'words_from_module.bin'}",
                    out / "disbesm6.out", marker="СТАРТ")
                markers = "СТАРТ" in stdout and "ФИНИШ" in stdout
                (out / "disbesm6_check.txt").write_text(
                    f"EXIT={code}\nSTART_MARKER={'СТАРТ' in stdout}\n"
                    f"FINISH_MARKER={'ФИНИШ' in stdout}\n"
                    f"WORD_COUNT={len(assembled)}\n"
                    f"MARKERS_OK={markers}\n", encoding="utf-8")
                if not good or not markers:
                    failures.append("disbesm6 markers missing")

    runner.save()
    ok = not failures
    summary = (f"C_WORDS={len(words)}/{PROGRAM_WORDS} "
               f"BEMSH_KOND={len(decoded)} "
               f"WORD_MATCH={'YES' if not diffs else 'NO'} "
               f"FAILED={len(failures)} "
               f"VERDICT={'PROVED' if ok else 'BLOCKED'}")
    if failures:
        summary += "\nFAILURES=" + "; ".join(failures)
    (out / "RESULT.txt").write_text(summary + "\n", encoding="utf-8")
    print(summary)
    return 0 if ok else 1


if __name__ == "__main__":
    sys.exit(main())
