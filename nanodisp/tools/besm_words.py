#!/usr/bin/env python3
"""48-bit BESM-6 word utilities for the nanodisp byte-identity harness.

A zone dump produced by `besmtool dump` is a flat sequence of 48-bit words,
each stored as 6 bytes, most significant byte first.  The same representation
is what the NanoLang emitter writes, so byte comparison is word comparison.
"""

OCT = 8
WORD_BYTES = 6
WORD_BITS = 48


def read_words(path):
    data = open(path, "rb").read()
    assert len(data) % WORD_BYTES == 0, f"{path}: not a whole number of words"
    return [int.from_bytes(data[i:i + WORD_BYTES], "big")
            for i in range(0, len(data), WORD_BYTES)]


def write_words(path, words):
    with open(path, "wb") as out:
        for word in words:
            assert 0 <= word < (1 << WORD_BITS), f"word out of range: {word:o}"
            out.write(word.to_bytes(WORD_BYTES, "big"))


def oct_word(word):
    return f"{word:0{OCT * WORD_BYTES // 3}o}"


def compare(expected, actual, limit=12):
    """Return (match, equal_count, total, first_differences)."""
    total = max(len(expected), len(actual))
    diffs = []
    equal = 0
    for i in range(total):
        a = expected[i] if i < len(expected) else None
        b = actual[i] if i < len(actual) else None
        if a == b:
            equal += 1
        elif len(diffs) < limit:
            diffs.append((i, a, b))
    return (equal == total, equal, total, diffs)


def report(expected_path, actual_path, limit=12):
    exp = read_words(expected_path)
    act = read_words(actual_path)
    ok, equal, total, diffs = compare(exp, act, limit)
    print(f"expected: {expected_path} ({len(exp)} words)")
    print(f"actual:   {actual_path} ({len(act)} words)")
    print(f"identical words: {equal}/{total}")
    for i, a, b in diffs:
        print(f"  first diff word {i:04o}: {oct_word(a)} != {oct_word(b)}")
    print("RESULT:", "BYTE-IDENTICAL" if ok else "DIFFERS")
    return ok
