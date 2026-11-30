#!/usr/bin/env python3
"""Verify the empty semantic word-proof registry claimed in word_emit.nano.

Read-only scan of semantic/**: no file is written outside this directory.
"""
from pathlib import Path

HERE = Path(__file__).resolve().parent
SEM = HERE.parent
MODULES = ["sbor80", "nakzad", "nakopl", "vydach1"]
OUT = HERE / "WORD_PROOF_SCAN.tsv"


def main():
    rows = []
    found = 0
    for name in MODULES:
        root = SEM / name
        proofs = sorted(root.rglob("word_proof.json")) if root.exists() else []
        windows = sorted(root.rglob("*.window.bin")) + sorted(root.rglob("*window*.bin"))
        note = []
        src = root / (name + ".nano")
        if src.exists():
            head = src.read_text(errors="replace")[:400]
            if "NOT a byte emitter" in head:
                note.append("semantic_translation_not_byte_emitter")
        if proofs or windows:
            found += 1
        rows.append([name, str(len(proofs)), str(len(set(windows))),
                     ",".join(note) or "no_marker",
                     "HAS_WORD_SOURCE" if (proofs or windows) else "NO_WORD_SOURCE"])
    with OUT.open("w") as f:
        f.write("module\tword_proof_json\twindow_bins\tnote\tstatus\n")
        for r in rows:
            f.write("\t".join(r) + "\n")
    print("WORD_PROOF_SCAN modules=4 with_source=%d" % found)
    return 0 if found == 0 else 1


if __name__ == "__main__":
    raise SystemExit(main())
