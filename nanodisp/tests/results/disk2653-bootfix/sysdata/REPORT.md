# sysdata-preserving 2653: final attempt

VERDICT: **BLOCKED**. The single permitted SIMH gate failed at
`os_dks_local`. No PASS is claimed.

## Method

Base: the **byte-identical** gate image
`/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053`, SHA
`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`.
No `besmtool write` was used for the final image.
`build/disk2653/build_sysdata_patch.py` copied the gate file byte-for-byte
and, for each of the 84 manifest entries, wrote only the etalon-aligned
NanoLang window out of `zones/S<zone>-L<n>`.

Raw layout used (`besm6_defs.h:53`, `besm6_disk.c:475`): zone stride 8256
bytes = 64 bytes sysdata + 1024 × 8-byte data slots. Logical zone N is raw
zone N+4. Each slot holds the 48-bit word byte-reversed with a 2-byte
trailer; only the six word bytes were written, the trailer and the 64-byte
sysdata stayed exactly as in the gate image. The rest of every multi-zone
cache came from the gate image, not from `G*-L*`.

### Changed zones, data offsets and sysdata

| logical zone | raw data-area offset | words changed | raw bytes changed | sysdata preserved |
|---|---:|---:|---:|---|
| 0407 | 2204416 | 0261 | 2 | yes |
| 0454 | 2509888 | 0430 0437 0622 0623 0653 0654 0655 0656 0657 | 46 | yes |
| 0476 | 2658496 | 0731 0734 | 3 | yes |
| 0501 | 2683264 | 16 words (0075..1647) | 20 | yes |
| 0514 | 2774080 | 18 words (0130..1000) | 23 | yes |
| 0523 | 2831872 | 48 words (0315..0340...) | 48 | yes |
| 0525 | 2848384 | 0100 | 2 | yes |
| 0552 | 3021760 | 0610 0626 | 3 | yes |
| 0721 | 3872128 | 1467 1504 | 3 | yes |
| 0722 | 3880384 | 0030 0036 0076 1047 1072 1073 1074 | 8 | yes |
| 0724 | 3896896 | 20 words (0152..1511) | 30 | yes |
| 0757 | 4119808 | 14 words (0001..1432) | 17 | yes |

`cmp -l gate 2653` reports 205 differing bytes, all inside the data-word
positions listed above. `sysdata_patch_report.json`:
`raw_zone_count=12`, `service_word_differences=0`, `bad_offsets=[]`.

Decoded verification (`besmtool dump`, 1011 zones): 12 zones differ from
the gate image, all 139 differing words equal the corresponding NanoLang
window word, zero unexpected words; every other decoded word equals the
gate image. `verify.pl` exit 0 (69 `matches`, 15 expected `differs`);
`besmtool pass`, `arfa`, `list`, `view 0526`, `search 117` exit 0, greeting
`ОС ДИСПАК 117 ВЕРСИЯ` present.

## SIMH gate (one run, `--final`)

| command | exit |
|---|---:|
| `python3 build/disk2653/build_sysdata_patch.py` | 0 |
| structural checks above | 0 |
| `python3 tests/results/disk2653-bootfix/sysdata/prepare.py` | 0 |
| `python3 .../sysdata/run.py` (`--final --tier fast --tier os`) | 1 |

| marker | result |
|---|---|
| `All BESM-6 tests passed.` | True (`20261129_144208/besm6_test.log`) |
| `PASS=9 FAIL=0` | False (`PASS=0 FAIL=9 NOTES=0`) |
| `DKS GATE PASS` | not observed; `dks_smoke` not run |

## Exact reason and next hypothesis

The console stops right after `Connected to DKS` (seven lines), before
`>>> MUX: clear, PRP = 01400` and before any `ДАТА` print. The wrapper and
scratch are the ones that just passed with the unchanged gate disk, so the
environment is not at fault. The difference is confined to 12 data-zone
windows, of which **0407, 0476, 0552 are boot-critical** (`rukava.be:2623-2625`,
`:2713-2714`): the loader words `0407/0261`, `0476/0731,0734` and
`0552/0610,0626` no longer match the boot-capable image.

Note that the earlier b9 candidate reverted the nine non-boot zones but
kept these three changed, and it also failed; run2 preserved these three
but had regenerated sysdata and failed differently. The one combination
never booted is: gate raw bytes + sysdata preserved + only the nine
non-boot semantic zones changed. An **unverified** candidate for exactly
that is `build/disk2653/2653_bootpreserve`, SHA
`56ec288f3b1a498a1ac8776bca49676a56396e901ae59aec0f02adf1d71364d3`;
it differs from the gate image in nine zones with zero service-word
differences. It was not booted because only one SIMH run was permitted.

## SHA256

| object | SHA256 |
|---|---|
| gate base / control disk | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| **tested sysdata-preserving 2653** | **ab0dda66f10743d658de9dcb394deb1f14c2ed00b6e5cde2f1cfadcb082ef90a** |
| scratch disk before/after the run | ab0dda66f10743d658de9dcb394deb1f14c2ed00b6e5cde2f1cfadcb082ef90a |
| unverified boot-zone-preserving candidate | 56ec288f3b1a498a1ac8776bca49676a56396e901ae59aec0f02adf1d71364d3 |

Only `build/disk2653/**` and `tests/results/disk2653-bootfix/sysdata/**`
plus this run's own scratch tree were written. No canonical disk, `.be`,
`rvs.src`, `semantic/**` or other agent's scratch was touched.
