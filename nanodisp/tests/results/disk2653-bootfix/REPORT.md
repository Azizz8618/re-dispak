# bootfix 2653: boot-chain preservation attempt

VERDICT: **BLOCKED**. Two sequential SIMH gates were run in this work item,
one per rebuild (the second one under `run2/`). Both ended in
`os_dks_local` = `PASS=0 FAIL=9`. No PASS is claimed.

## Run 2 (current image)

`build/disk2653/rebuild_bootfix2.py` rebuilt 2653 from
`simh/BESM6/MD/2053` (`4b7fbe79...`) and then:

| action | zones | source |
|---|---|---|
| preserved byte-for-byte (boot chain, `rukava.be:2623-2625`, `:2713-2714`) | `0407`, `0414`, `0422`, `0426`, `0471`, `0475`, `0476`, `0520`, `0531`, `0534`, `0551`, `0552` | MD base |
| gate boot patches copied (all accessed by the successful 12:15 boot) | `0030`, `0063`, `0064`, `0076`, `0077` | boot-capable gate image `57395f0e...` |
| NanoLang words substituted, byte-different vs gate image | `0454`, `0501`, `0514`, `0523`, `0525`, `0721`, `0722`, `0724`, `0757` | 84-zone builder |
| substituted, byte-identical | remaining 72 | etalon windows |

`0476` is inside the `G0475-L2` cache, so it was restored separately after
the cache write. All 12 boot zones are verified byte-identical to both MD
and the gate image; the 5 gate patches are byte-identical to the gate image.
The current image differs from the gate image in exactly the nine semantic
zones above.

Structural checks, all exit 0: `verify.pl` (69 `matches`, 15 expected
`differs`), `besmtool pass` body identical to MD base, `arfa`, `list`,
`view 0526`, `search 117` with greeting `ОС ДИСПАК 117 ВЕРСИЯ`, SHA.
`structure.json` lists the 5 gate patches as
`intentional_boot_patch_zones` and has `unexpected_changed_zones=[]`.

### Commands and exits (run 2)

| command | exit |
|---|---:|
| `python3 build/disk2653/rebuild_bootfix2.py` | 0 |
| `verify.pl` in `build/disk2653/verify` | 0 |
| `besmtool pass/arfa/list/view/search`, SHA | 0 |
| `python3 tests/results/disk2653-bootfix/prepare2.py` | 0 |
| `python3 .../disk2653-bootfix/run_harness2.py` (`--final --tier fast --tier os`) | 1 |
| `python3 .../disk2653-bootfix/run2/finalize.py` | 0 |
| `nanoc_c run2/verify.nano -o run2/verify` | 0 |
| `./run2/verify` | 0 |

### Authoritative markers (test logs)

| marker | result |
|---|---|
| `All BESM-6 tests passed.` | True (`run2/20261129_125102/besm6_test.log`) |
| `PASS=9 FAIL=0` | False (`PASS=0 FAIL=9 NOTES=0`) |
| `DKS GATE PASS` | not observed; `dks_smoke` not run (harness stops on first failure) |

## Exact reason for the failure

`os_dks_local` L1: no `ДАТА/ВРЕМЯ` in 420 s. The boot loader executes its
explicit `к стоп, пб 2040` at address `02067`
(`boot_dispak.b6`: `02067 - 0330 0000 0300 2040`) before `>>> MUX: clear,
PRP = 01400`, and repeats the same halt on every `cont`. L2-L9 then fail.

This is not a boot-zone substitution problem any more: every zone named in
`rukava.be` as read at OS load, plus `0551/0552` and the five zones accessed
by the successful boot, is now byte-identical to the boot-capable image.
None of the nine remaining semantic zones appears in the successful boot
log's `physobm` zone list
(`0030 0063 0064 0072 0073 0074 0075 0076 0077 0407 0410 0416 0422 0426
0427 0471 0545 0546 0547 0550 0676 0677 0701 0751 1735`).

Next hypothesis, in priority order:
1. Harness/environment, not the image. The only setup difference from the
   boot-capable 12:15 run is the tty1 listener: `%SIM-ERROR: Can't open
   network port: 4199` / `Sockets: bind error 98` there, `%SIM-INFO:
   Listening on port 4199` in both bootfix runs. Confirm by booting the
   unchanged gate disk under the same wrapper before any further image work.
2. If the environment is confirmed good, bisect the nine semantic zones,
   starting with `0525` (ПЕРЕХ, adjacent to the boot list) and `0454`
   (СИПРОГ generation), reverting one at a time.

No third SIMH invocation was made in this work item.

## SHA256

| object | SHA256 |
|---|---|
| old base `/usr/local/share/besm6/2053` | caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216 |
| base `simh/BESM6/MD/2053` | 4b7fbe79834bc67cbe37741e8c69c8e6a774887859b657d9e8a5bea9d084b030 |
| gate image that booted at 12:15 | f5e691c8a045fd162be3d536414a7ffddd380309b1d315e933e9d58441ff3c72 |
| gate image now (boot-patch source) | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| run 1 disk (base fix only) | a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653 |
| **run 2 disk (current)** | **8b8de153543f61f687d90ffe1928ac4134390924dd2f6bb23db966d874be5be5** |
| scratch `simh2/work/2053`, before and after run 2 | 8b8de153543f61f687d90ffe1928ac4134390924dd2f6bb23db966d874be5be5 |
| unverified run-1 candidate (never booted) | 1ba2d098dac35b31922b52bf3d5d86258d9ed76e2e07cb1137eca88988f6f8ad |

Canonical objects watched during run 2: **none changed**
(`run2/CANONICAL_BEFORE.json` vs `run2/finalize.py`).

## NanoLang verification

`run2/verify.nano` uses `std/fs` (`write`, `append`, `read`, `mkdir_p`,
`exists`) and `std/process` (`run`, `Output`); every function, including
`main`, has a `shadow` block. Compiled by `nanoc_c` exit 0 and executed
exit 0; all eight check steps exited 0 and
`run2/NANO_VERIFY_OUTPUT.txt` = `SCENARIO exit=0 failed_steps=0`.

## Scope

No canonical disk, `.be`, `rvs.src`, `semantic/**`, `build/c_texts/**`,
`simh/BESM6/**` file or tmux session was written. Writes were confined to
`build/disk2653/**`, `tests/results/disk2653-bootfix/**` and
`/tmp/.private/azizz/opencode/disk2653-bootfix/`. Each SIMH invocation used
the unmodified harness imported by a path-only wrapper; both are archived
under `run1/` and `run2/`.
