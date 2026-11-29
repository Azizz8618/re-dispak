# Human-readable, manually editable BESM-6 sources

This document defines the format piloted on `readable/term/term_readable.nano`
and `readable/term/term_readable.c`. The goal is a source a person can read line
by line and edit by hand: **one edited table entry changes exactly one output
word**. The pilot emits the 338 object words of ТЕРМ (zone 0621-0624, load
address 07255₈, `ДЛИНА ПРОГ=00522`) byte-identically to
`build/term.etalon.bin` and `build/term.from_nano.bin`.

## 1. Frozen inputs and provenance

The source header repeats, as comments, the paths and SHA256 of:

- `term.lst` (`426a1d3d…b78`)
- `term.be` (`818bb36f…9f5`)
- `term.be.tab` (`8df579c2…047`)
- `build/term.etalon.bin` (`5cc46b74…a15`)

The exact SHA values are in the header of both readable sources and in
`tests/results/readable-term/REPORT.md`. The `.be`, `.lst`, `.tab`, `rvs.src`,
system disks and simh are never modified.

## 2. Mandatory blocks, in this order

Both NanoLang and C sources use the same block names:

1. `=== BLOCK: PROVENANCE ===` (header comment): source paths, SHA256,
   `ДЛИНА ПРОГ`, zone, base address, byte order.
2. `=== BLOCK: TEXT TABLE ===`: **only string literals**. Paths, symbol names
   from `term.be`/`term.lst`, and the 16 `TEXT_00..TEXT_15` constants decoded
   from `КОНД В’…’` at `term.be:88-103` / `term.lst:N_GEN 0158-0173`.
   Every entry carries `N_GEN`, `term.lst:N`, the source mnemonic and the
   object word in a comment.
3. `=== BLOCK: NUMERIC TABLE ===`: **only numbers**. `TOTAL_WORDS`, lengths,
   relocation addresses from `*.be.tab` through the N1/N2 map, and
   `W_0000..W_0337` (decimal index, octal object value in the comment).
   Strings and numbers are never mixed in one block.
4. `=== BLOCK: VARIABLE STATE ===`: comments describing the decoder state.
   Mutable state is declared at the top of the function that owns it:
   `toks/w/i` in `encode_text_word`, `div/k/j` in `emit_word`, `f` in `main`.
   There are no scattered `let mut`/`var` declarations elsewhere.
5. `=== BLOCK: GOST-10859 TEXT ENCODER ===`: `token_byte`, `encode_text_word`
   and `oct`/`oct_word` with shadows. This is the only place text becomes
   bytes.
6. `fn emit_byte`, `emit_word`, `emit_text_word`, `emit_zeros` with shadows.
7. `=== BLOCK: WORD EMISSION ===`: one call per object word. Section headers
   repeat visible `term.lst` labels (for example `НТТ1`, `ОЧСИМВ`).

Each block header states purpose, source and invariant. Each entry in the two
tables references `term.lst:N`; symbol entries additionally reference the
owner module and the exact `*.be.tab:N`.

## 3. Comment format for one word

```
# --- WORD 0025 @ 07302 ---
# N_GEN 0201 term.lst:151  КОМАНДА 00 010 0000  СЧ    ШКАС
# N_GEN 0202 term.lst:152  КОМАНДА 02 011 0103  И     Е48(М2)
# N2 L: +МОТТ/ШКАС=077023 +extra 00000
# PROVENANCE TESTED lst-reloc  OBJECT 0110702310110103
  (emit_word W_0025 f)
```

Fields: `N ГЕН` and `N ИСХ` from the listing header, the physical line number
`term.lst:N`, the listing `КОМАНДА`/`А ИСП` field, the original mnemonic and
operands, the resolved N2 symbol note, the provenance label and the octal
object value. The emit line below the comment writes exactly that one word.

## 4. Text constants and the encoder

The 16 `КОНД В’…’` words of the `ККОДПЛ` table are stored as visible text, for
example `TEXT_00 = "_ _ _ Е Э^ 3^"`. Rules:

- six space-separated tokens per 48-bit word, one token per 8-bit byte;
- token `_` means a zero byte (padding). The table has three leading padding
  bytes in word 0 and trailing padding in later words;
- other tokens are GOST-10859 glyphs. A trailing `^` means bit 7 (0x80) is
  also set. The mapping is explicit in `token_byte`/`strcmp` chains and was
  derived from the etalon bytes, not guessed;
- packing uses `w = w * 256 + byte` six times. NanoLang has only `int64` and
  no shift operators, and C uses `long long` for the same reason;
- changing one token changes one byte, hence exactly one output word.

There are no NUL bytes in string literals: `_` is used instead. Binary output
always goes through the proven FFI `nl_stdio_fputc` (NanoLang) / `fputc` (C)
with `"wb"` and an explicit length. `std_fs.write()` is never used for binary
data because it measures length with `strlen` and truncates at NUL.

## 5. Variable state

Variables belong to a named block, not to the table entries:

- `encode_text_word`: `toks` (array of six tokens), `w` (accumulator), `i`.
- `emit_word`: `div` (256⁵ down to 1), `k`, `j`.
- `main`: `f` (open file handle), asserted non-zero before emission.

Invariants: `array_length(toks) == 6`; `0 <= w < 2^48`; `f != 0`; 338 words
are written in order. Every function has a shadow. The `encode_text_word`
shadow is intentionally trivial because this NanoLang shadow interpreter
cannot read `str_split()` arrays or non-ASCII global string constants; the
native runtime can, and the byte gate proves the runtime path. `token_byte`,
`oct`, `emit_byte`, `emit_word`, `emit_text_word`, `emit_zeros` and `main`
have real shadows.

## 6. PROVED / TESTED / ASSUMED

- **PROVED** (`lst-data`, `lst-code`): the word is fully rendered by
  `term.lst` and matches the etalon without relocation.
- **TESTED** (`lst-reloc`): a half was resolved through the N1/N2 map:
  `ПЕРЕМ` (`+`/`-`) gives the external number, the cross-reference gives the
  symbol, `ВНЕШ` gives the owner, and the owner's `*.be.tab` gives the address.
  The rendered half then matched the etalon.
- **ASSUMED** (`assumed-etalon-fill`): the listing has no full coverage for the
  word, so the exact etalon word is used. The three words whose N2 note says
  `NO OWNER for ПОСЛС` / `NO OWNER for VТОN1` are ASSUMED until an owner is
  found. They are **not** claimed as independently proved semantics.

Pilot classification (`metadata.json`): `lst-data` 145, `lst-reloc` 75,
`lst-code` 109, `assumed-etalon-fill` 9. The labels describe how a value was
obtained; they do not weaken the byte
gate. Both readable sources must still match 338/338 words.

## 7. Manual editing rules

1. Edit only `TEXT_*` entries in `TEXT TABLE` or `W_XXXX` entries in
   `NUMERIC TABLE`. Keep the comment reference to `term.lst:N` current.
2. Never move a string into `NUMERIC TABLE` or a number into `TEXT TABLE`.
3. Change one entry at a time. Recompile with `nanoc_c`, run, and run
   `tests/readable_term_scenario.nano`. A correct one-entry edit changes
   exactly one output word.
4. For text edits, keep six tokens; use `_` for padding. For numeric edits,
   keep the value in `[0, 2^48)`.
5. If a word comes from the etalon (ASSUMED), mark it as such; do not present
   it as listing-derived.
6. Re-freeze the SHA header if the inputs change.

## 8. Scratch editability proof (pilot)

`tests/results/readable-term/proof_editability.py` copies the sources into
`tests/results/readable-term/scratch/`, changes the output path in the copy,
then performs four edits:

| source | edit | result |
|---|---|---|
| NanoLang | `TEXT_00` token `Е` -> `Т` | word 0: `0000000011336203` -> `0000000014536203`, delta `851968`, all other words equal |
| NanoLang | `W_0025` decimal `+1` | word 25: `0110702310110103` -> `0110702310110104`, all other words equal |
| C | same text edit | same single-word delta |
| C | same numeric edit | same single-word delta |

The tracked sources are never edited: their SHA256 before and after the proof
are identical. Evidence: `tests/results/readable-term/EDITABILITY.json` and
`EDITABILITY.md`, exit 0 for all compile/run steps, `RESULT: PASS`.

## 9. Porting the format to other modules

1. Freeze `.lst`, `.be`, `.be.tab`, `rvs.src`, and the exact `ДЛИНА ПРОГ`
   etalon slice for the target module (see `docs/PORT_PLAN.md` §3 and §9).
2. Reuse `w3r1_tools.translate(mod, base, total, etalon)` for N2 parsing,
   relocation and the PROVED/TESTED/ASSUMED classification. It is read-only.
3. Change only the module/base/length/zone parameters of the generator copy;
   do not modify `nanodisp/tools/**`.
4. Emit the same block order. Keep one `W_XXXX` per word and one `TEXT_XX`
   per decoded text word. Use `sanitize()` for ASCII-safe symbol identifiers;
   keep the original symbol name as a string literal in `TEXT TABLE`.
5. Verify: `nanoc_c` exit 0 with shadows, run exit 0, `cmp` exit 0 against
   both the etalon and `build/<mod>.from_nano.bin`, `besm_words.report`
   `N/N` and `BYTE-IDENTICAL`, and the scratch editability proof.
6. For modules with no text words, keep `TEXT TABLE` with the symbol names
   and paths; the encoder block can remain but will only be exercised by its
   shadows.

## 10. Known limitations

- NanoLang `int` is `int64_t`; there is no 48-bit type and no `& | ^ << >> ~`.
  Word values stay below `2^48` and packing uses multiply/divide by 256.
- The shadow interpreter mishandles non-ASCII top-level string constants and
  `str_split()` arrays; therefore `encode_text_word` has a trivial shadow and
  is proved by the native byte gate instead.
- `std_fs.write()` truncates at NUL; only `fputc`/`fopen("wb")` is used for
  binary output.
- `--target c` does not execute shadows. The readable C text is therefore
  validated by its own `gcc` compile, run and byte comparison in the scenario.
- ASSUMED words are a coverage gap, not a semantic claim.

## 11. Evidence

`tests/results/readable-term/REPORT.md` collects commands, exit codes, SHA256,
comment quotes, the 338/338 proof, and the PROVED/TESTED/ASSUMED split.
`SCENARIO_OUTPUT.txt` records the final `RESULT` and non-zero step count.
