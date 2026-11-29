# R2 word-proof: gate images are oracles, never word inputs

VERDICT: **PASS**. The BONBOT, TERMAS and BOEK1 word-emitting paths derive
all words from `.be`/`.lst` fields through shared NanoLang arithmetic.
Comparison images are opened only in `verify_wordproof.py` files.
`nanoc_c` compile and run of every interpreter and emitter exited 0 under
`ulimit -v 2000000`; the NanoLang scenario exited 0 with
`failed_steps 0`. simh was not started, no disk image, `.be`, `rvs.src`,
other semantic module or boot artifact was written.

Date: 2026-11-29. Scope: `REMEDIATION_SEMANTICS.md` D7/D8, wave R2.

## 1. Write set

* `semantic/bonbot/wordgen.py`: `emit_program_words()` now emits the shared
  `bonbot_program_words.nano`; `bonbot_words.nano` is a thin I/O emitter.
* `semantic/bonbot/bonbot.nano`: imports the shared module and calls
  `W.data_init` from `main`; `shadow main` checks a derived constant.
* `semantic/bonbot/verify_wordproof.py`: the only gate consumer; writes
  `gate_input: false` into `word_proof.json`.
* `semantic/termas/termas_fields.py`: exposes pure `build_rows()`; its TSV
  is no longer an input of the word logic.
* `semantic/termas/emit_program_words.py` (new): turns `parsed.json`
  (the parsed `termas.be` listing) plus source listings into
  `parsed_words.json` and the shared `termas_program_words.nano`.
* `semantic/termas/termas_word_logic.nano`: reads the parsed.json-equivalent
  with `std/json` and calls the shared arithmetic; canonical `zone_word()`
  and the CFG data hook in `termas.nano` use the same module.
* `semantic/termas/verify_wordproof.py`: oracle-only; log labels no longer
  contain comparison-image names.
* `semantic/boek1/emit_program_words.py` (new): shared
  `boek1_program_words.nano` from the source-derived field tables.
* `semantic/boek1/bootzone_word_logic.nano`: imports the shared arithmetic;
  writes its `.oct` files only inside `semantic/boek1/verify_logs`.
* `semantic/boek1/boek1.nano`: imports the shared module and calls
  `W.data_init` from `main`.
* `semantic/boek1/verify_wordproof.py` (new): oracle-only zone builder and
  word proof; `bootzone_zones.py` is now a thin shim with no gate reads.
* `tests/semantics_wordproof_scenario.nano` and this report.

## 2. Separation check

```
grep -R 'G0[0-9][0-9][0-9]-L\|etalon.bin\|dks_work/2053' \
  semantic/bonbot semantic/termas semantic/boek1
```

outputs only lines from `semantic/bonbot/verify_wordproof.py`,
`semantic/termas/verify_wordproof.py` and
`semantic/boek1/verify_wordproof.py`. `bytearray(gold)` no longer occurs in
`semantic/boek1/bootzone_zones.py`. All three `word_proof.json` files carry
`"gate_input": false`.

## 3. Words, oracles and diffs

| module | zone | words derived | matched | gate/etalon | diff artefact |
|---|---|---:|---:|---|---|
| bonbot | 0422 | 1022 | 1022 | byte-identical | `semantic/bonbot/word_diff.txt` (empty) |
| termas | 0414 | 860 | 860 | byte-identical | `semantic/termas/verify_logs/termas.word_diff.tsv` (`PASS (0 differences over 860 words)`) |
| boek1 | 0475 | 1414 | 1414 | zero diffs | `semantic/boek1/verify_logs/wordproof/word_diff.tsv` (header only) |
| perekh | 0525 | 972 | 972 | zero diffs | same file |
| cirkul | 0531 | 233 | 233 | zero diffs | same file |
| prik4 | 0534 | 234 | 234 | zero diffs | same file |
| konfus | 0676 | 957 | 957 | zero diffs | same file |
| svyaz7 | 0677 | 799 | 799 | zero diffs | same file |
| tupr | 0520 | 149 | 149 | zero diffs | same file |

The comparison images are used only after generation, to check the derived
words. Windows are built zero-filled and only the derived semantic words are
written: bonbot 6132 bytes (1022 words), termas 6144 bytes (1024 words),
boek1 zone 0475 12288 bytes (2048 words), the other six zones 6144 bytes
each. `semantic/boek1/zones_manifest.json` records
`gate_bytes_copied: 0` and `gate_used_for_comparison_only: true`. For
boek1, cirkul, prik4 and tupr the window SHA differs from the cache SHA
because the unused tail is zero; this is recorded as a known behavioral
gap, not hidden. For perekh, konfus and svyaz7 the two SHAs coincide.

## 4. Compile, run and structure

`tests/semantics_wordproof_scenario.nano` runs, in order: four generators,
six `nanoc_c` compiles and six binary runs (each compile under
`bash -c 'ulimit -v 2000000; ...'`), three verifiers, three `gate_input`
assertions, two `matched` assertions, three window-size assertions, nine
line-length assertions and nine `TEXT TABLE` / `NUMERIC TABLE` /
`VARIABLE STATE` assertions on the three untouched readable modules.

| step | exit |
|---|---:|
| `nanoc_c tests/semantics_wordproof_scenario.nano` | 0 |
| scenario run | 0 (`failed_steps 0`) |
| bonbot.nano compile / run | 0 / 0 |
| bonbot_words.nano compile / run | 0 / 0 |
| termas.nano compile / run | 0 / 0 |
| termas_word_logic.nano compile / run | 0 / 0 |
| boek1.nano compile / run | 0 / 0 |
| bootzone_word_logic.nano compile / run | 0 / 0 |
| three `verify_wordproof.py` runs | 0 / 0 / 0 |
| all `awk 'length($0)>80'` checks | 0 |
| all readable block checks | 0 |

All generated `.nano` files are at most 80 columns (bonbot emitter 79,
termas emitter 80, bootzone emitter 76, shared modules 68/71/70).

## 5. SHA-256

| artifact | SHA-256 |
|---|---|
| `build/bonbot.etalon.bin` (oracle) | `57da960e5d79a69ef7f31cc7fd8a48d6e67145cdce33b2b34182291aedcff4c5` |
| `G0422-L1` (oracle) | `737844946e197ddff091dbc934847acd65000eed1b35c99daa2c0d0ae256a4d2` |
| `bonbot/verify_logs/wordproof/0422.window.bin` | `57da960e5d79a69ef7f31cc7fd8a48d6e67145cdce33b2b34182291aedcff4c5` |
| `build/termas.etalon.bin` (oracle) | `e4db5e64a1ae93266f0d895523e85e126a934e29e2ea697de752e4bd58a9f037` |
| `G0414-L1` (oracle) | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` |
| `termas/verify_logs/wordproof/0414.window.bin` | `77d2fbbd5ff280dea2f1ce5c9bafc31f83d9bbc92f43590a5c33833e2f88a493` |
| control image 2653 (oracle) | `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645` |
| `semantic/bonbot/bonbot_program_words.nano` | `8cf47dc77b4162e7edaad87d1eddf9c446d8ce31639b0ebc87371ce04992349a` |
| `semantic/bonbot/bonbot_words.nano` | `57a9c74182c54dde8da7c9c91c353a5d7894ff738d3adee3fc96d263e16ba1de` |
| `semantic/bonbot/word_proof.json` | `d357916305544166330df823eed0bffad00699c20e8d36607dcc5aa45b3a8870` |
| `semantic/termas/termas_program_words.nano` | `7c7aaf336a4b7937736976a97f8bb7503ab09ca9c4648c1f4f1fd0665a778a67` |
| `semantic/termas/termas_word_logic.nano` | `1775380bacf0217909cfdc802233371763ab6ff6ff08b084089d090a45917705` |
| `semantic/termas/word_proof.json` | `83ac18e74249a4c0942688df7f06ee9d8d19b3f0e26e71de9ba1fdf17d326255` |
| `semantic/boek1/boek1_program_words.nano` | `1ef56400539ea57fa00239a4a96315839a9db5023941a699d52db7bf94572989` |
| `semantic/boek1/bootzone_word_logic.nano` | `d96166064ad8ecf037ac4a667b6b00547ec3122349d257ccbccfdfad0227c7c9` |
| `semantic/boek1/word_proof.json` | `a2bc4e6eeb665154c5913b675a2a007616ec32038e1764cf3c0af7a5318705ff` |
| `semantic/boek1/zones_manifest.json` | `617c8d039f5bdd8c73b7ba5e5628b8189395a608dcc61f600177ef99d5bb3eca` |
| `tests/semantics_wordproof_scenario.nano` | `5533266ecb7e04d6a69e292aff57384d9f27cba782b091ab2cbc05bfac69a50a` |

Per-module window and gate SHAs are also recorded in each `word_proof.json`
and in `semantic/termas/verify_logs/SHA256SUMS.txt`; the diff files have
zero mismatch lines.

## 6. Unverified

Full disk compilation, simulator boot and external-call contracts remain
outside this wave. The D8 behavioral gap (zero-filled tail differs from the
cache for four boot zones) is recorded but not repaired here.
