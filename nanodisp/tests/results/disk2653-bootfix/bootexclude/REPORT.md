# bootexclude: sysdata-preserving patch outside the boot chain

VERDICT: **PASS**. All selected SIMH gates passed in one sequential
`--final` run.

## Method

Base was the byte-identical gate image
`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`.
`build/disk2653/build_bootexclude.py` copied it byte-for-byte and wrote
only etalon-aligned NanoLang window words from `zones/S<zone>-L<n>` into
data-area slots of zones that are **not** boot-critical. No `besmtool write`
was used for the final image. Encoding: 8256-byte zone stride, 64-byte
sysdata, 1024 × 8-byte data slots, logical zone N = raw zone N+4, 48-bit
word stored byte-reversed in the first six slot bytes. Sysdata and the
two-byte slot trailer were never touched.

### Excluded zones (left byte-identical to the gate image)

`0030 0063 0064 0072 0073 0074 0075 0076 0077 0407 0410 0414 0416 0422
0426 0427 0471 0475 0476 0514 0520 0523 0525 0531 0534 0545 0546 0547
0550 0551 0552 0676 0677 0701 0751 1735`

Minimum set from `rukava.be:2623-2625`, `:2713-2714` plus every zone seen
in the successful boot log's `physobm` lines. `0514` was excluded
conservatively as a possible boot-critical zone.

### Patched zones (NanoLang data words, sysdata preserved)

| zone | raw data-area offset | differing decoded words | raw bytes changed | sysdata diff |
|---|---:|---:|---:|---:|
| 0454 | 2509888 | 9 | 46 | 0 |
| 0501 | 2683264 | 16 | 20 | 0 |
| 0721 | 3872128 | 2 | 3 | 0 |
| 0722 | 3880384 | 8 | 8 | 0 |
| 0724 | 3896896 | 20 | 30 | 0 |
| 0757 | 4119808 | 14 | 17 | 0 |

`bootexclude_report.json`: `applied_words=50467`,
`skipped_words_in_excluded_zones=14836`, `raw_zones_changed` = the six
zones above, `service_word_differences=0`,
`excluded_zones_with_raw_changes=[]`.

Decoded verification (`besmtool dump`, 1011 zones): exactly those six
zones differ from the gate image, every differing word equals its NanoLang
window word, zero unexpected words; every excluded zone is byte-identical
to the gate image. `verify.pl` exit 0 (69 `matches`, 15 expected
`differs`); `besmtool pass`, `arfa`, `view 0526`, `search 117` exit 0;
greeting `ОС ДИСПАК 117 ВЕРСИЯ` present.

## SIMH gate (one sequential run, `--final`)

| command | exit |
|---|---:|
| `python3 build/disk2653/build_bootexclude.py` | 0 |
| structural checks above | 0 |
| `python3 .../bootexclude/prepare.py` | 0 |
| `python3 .../bootexclude/run.py` (`--final --tier fast --tier os`) | **0** |

| marker | result |
|---|---|
| `All BESM-6 tests passed.` | True (`20261129_145921/besm6_test.log`) |
| `PASS=9 FAIL=0` | True (`20261129_145921/os_dks_local.log`, `PASS=9 FAIL=0 NOTES=0`, L1-L9 all PASS) |
| `DKS GATE PASS` | True (`20261129_145921/dks_smoke.log`, port 4203, listeners=23) |
| `ALL SELECTED TESTS PASSED` | True (harness stdout) |

## SHA256

| object | SHA256 |
|---|---|
| gate base | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| **final `build/disk2653/2653`** | **bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64** |
| scratch work/2053 before the run | bcb4d3616c7924304f779af7312f5f9589f8b6bd62c2522e952da1926043ec64 |
| scratch work/2053 after the run | 44fb3d452ff35ef09c1056cf03df817c7164bca55ac845ba572d1d94d08266b4 |

The scratch copy changed during boot because the running OS writes passport
data to its system disk; the source image under `build/disk2653/2653` is
unchanged and is the image whose SHA is reported above.

## Honest limitation

This is a hybrid image, not a byte-for-byte NanoLang replacement of the OS.
For every excluded zone the bytes remain those of the gate image, i.e. the
NanoLang/etalon words for those zones are **not** present. Those zones are
therefore not `byte-identical -117/A` to the NanoLang result. Six zones
carry NanoLang words; all other zones, including every boot-critical zone,
are gate-image bytes. The disk nevertheless boots and passes all selected
SIMH gates.

## Scope

Only `build/disk2653/**` and
`tests/results/disk2653-bootfix/bootexclude/**` plus this run's own scratch
tree were written. No canonical disk, `.be`, `rvs.src`, `semantic/**` or
other agent's scratch was touched.

## NanoLang verification

`verify.nano` uses `std/fs` (`write`, `append`, `read`, `mkdir_p`, `exists`)
and `std/process` (`run`, `Output`); every function including `main` has a
`shadow`. Compiled by `nanoc_c` exit 0 and executed exit 0, all six check
steps exited 0, summary `SCENARIO exit=0 failed_steps=0`.
