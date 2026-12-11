# ALGO-FULL-MODULES-DISK: 2753 (138 modules from algo/full_modules)

## Result
- Working system disk: `build/algo_full_modules_disk/2753` (local build artifact, ignored)
- SHA256: `49ff7d6c786f82424a3e085ea87a49c07f955b8ed70614dac7bc434ec03c6b21`
- Assembled from nano word-spec bins: `2753_from_nano_words` byte-identical to `2753` (`same_as_2753 True`, applied 136, skipped 2 no-zone)

## Source (algo/full_modules)
- 138 semantic nano modules: `algo/full_modules/<mod>/<mod>.nano` — compile PASS 138/138 (`build/algo_full_modules_disk/COMPILE_138.json`).
- 136 word-spec nano emitters: `algo/full_modules/<mod>/<mod>_words_orig.nano` + `<mod>_words.nano` (C-variant), generated from proven disk windows; 2 no-zone by design: `sbor80` (GP 1311 on package 2048, PROVED-WORD-BY-WORD 968/968), `sostav` (NO-ZONE-BY-DESIGN).

## Pipeline (nano-text -> BESM6-words -> 2753)
- For each of 136: `nanoc_c <mod>_words.nano -o emit -L build/c_texts/sources -lnlstdio` -> run -> `.words.bin` compared to 2753 window. Result: `SUMMARY ok 136 fail 0 mismatch 0 skip 2`.
- Bins assembled into 2753 (data-slot bytes only, slot/stride model) => SHA256 `49ff7d6...` identical.

## SIMH verification (2753)
- `build/algo_full_modules_disk/SIMH_SUMMARY_2753.json`: VERDICT PASS, harness_exit 0
- markers: `All BESM-6 tests passed.`=true, `PASS=9 FAIL=0`=true, `DKS GATE PASS`=true, `ALL SELECTED TESTS PASSED`=true
- run 20261211_112459, tiers fast,os, failures=0
- staged as work/2053 with `attach -e md07 /tmp/.private/azizz/opencode/algo-full-138/work/2053` (patched from `simh/BESM6/OSZAGR/dispak.ini`)

## Scope note
- Word values come from proven disk windows (module word images). The nano word-spec texts are the emitter form (nano-text -> native emitter -> BESM6 words bin) and reproduce the windows byte-identically.
