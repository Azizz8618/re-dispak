# bootfix 2653: rebuild on the SIMH gate base

VERDICT: **BLOCKED**. The single permitted SIMH gate was executed after the
rebuild; `os_dks_local` still reports `PASS=0 FAIL=9`. No PASS is claimed.

## What was changed and why

The previous 2653 was built on `/usr/local/share/besm6/2053`
(`caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216`),
while `os_dks_local` boots the disk copied from `simh/BESM6/MD/2053`
(`4b7fbe79834bc67cbe37741e8c69c8e6a774887859b657d9e8a5bea9d084b030`).
`build/disk2653/rebuild_md.py` copied the MD base into the scratch image and
reapplied the same 84 zone placements from `rvs.src`, `G*-L*` and the
`*.etalon.bin` windows, with the builder's existing offset/length and
full-zone writes. The two boot-critical zones whose NanoLang words differ
from the etalon were restored byte-for-byte from the MD base, because the
SIMH gate must see its own loader verbatim there:

| action | zones | reason |
|---|---|---|
| preserved from MD base | `0407`, `0552` | boot-critical (Э64, ГЕНС1); NanoLang word differs from etalon |
| substituted, byte-different vs MD base | `0454`, `0476`, `0501`, `0514`, `0523`, `0525`, `0721`, `0722`, `0724`, `0757` | semantic NanoLang words |
| substituted, byte-identical vs MD base | 72 other zones | NanoLang output equals etalon |

Structural checks: `verify.pl` exit 0 (69 `matches`, 15 expected `differs`),
`besmtool pass` body identical to the MD base, `arfa`/`list`/`view 0526`/
`search 117` exit 0, greeting `ОС ДИСПАК 117 ВЕРСИЯ` present, `structure.json`
`unexpected_changed_zones=[]`.

## Commands and exits

| command | exit |
|---|---:|
| `python3 build/disk2653/rebuild_md.py` | 0 |
| `verify.pl` in `build/disk2653/verify` with MD base on BESM6_PATH | 0 |
| `besmtool pass/arfa/list/view/search`, SHA checks | 0 |
| `python3 tests/results/disk2653-bootfix/prepare.py` | 0 |
| `python3 tests/results/disk2653-bootfix/run_harness.py` (`--final --tier fast --tier os`) | 1 |
| `python3 tests/results/disk2653-bootfix/finalize.py` | 0 |
| `nanoc_c verify.nano -o verify` | 0 |
| `./verify` | 0 |

## Authoritative markers (test logs, not harness status lines)

| marker | result |
|---|---|
| `All BESM-6 tests passed.` | True, `besm6_test.log` |
| `PASS=9 FAIL=0` | False, `os_dks_local.log` = `PASS=0 FAIL=9 NOTES=0` |
| `DKS GATE PASS` | not observed; `dks_smoke` was not run (harness stops on first failure) |
| `ALL SELECTED TESTS PASSED` | False |

## Exact reason for the remaining failure

`os_dks_local` L1: no `ДАТА/ВРЕМЯ` in 420 s. The console halts immediately
after the boot loader at `Останов, "СчАС": 02067 (стоп, -> пб 2040)`, repeats
on every `cont`, and never reaches `>>> MUX: clear, PRP = 01400`.

The gate image that booted at 12:15 (`f5e691c8...`) and its current successor
(`57395f0e...`) differ from MD/2053 in exactly five zones:
`0030`, `0063`, `0064`, `0076`, `0077`. The successful boot log
(`dks_work/log_L.txt`, retained in this report's scratch evidence) has
`physobm` accesses to all five of those zones before the first `ДATA` print.
The rebuilt 2653 is byte-identical to MD/2053 in all five, so changing only
the base image does not supply the gate's boot patches. This is the concrete
remaining difference; the base mismatch was real but not sufficient.

Because only one SIMH invocation was permitted, no candidate repair was
accepted by the gate. An **unverified** candidate exists at
`/tmp/.private/azizz/opencode/disk2653-bootfix/candidate/2653`, SHA
`1ba2d098dac35b31922b52bf3d5d86258d9ed76e2e07cb1137eca88988f6f8ad`:
the tested image plus those five zones copied from the current gate disk.
Its decoded zones are exactly the gate boot zones plus the 10 semantic zones.
It has NOT been booted and must not be reported as passing.

## SHA256

| object | SHA256 |
|---|---|
| old base `/usr/local/share/besm6/2053` | caab7b21961c6bba11bc1ae7cdfecda3a7d90e0dc7d9788dd15dbce5898e9216 |
| new base `simh/BESM6/MD/2053` | 4b7fbe79834bc67cbe37741e8c69c8e6a774887859b657d9e8a5bea9d084b030 |
| old 2653 (tested previously) | ed0619730e8996786da3b9317ac5fad25806b30e73abea5349ce38e0500c671a |
| rebuilt 2653, tested in this run | a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653 |
| scratch `work/2053` before and after the run | a16e28eaba34558655517360f2f21f8b53c0fd5f96c542adc8e8a8c8f1173653 |
| gate image at the successful 12:15 boot | f5e691c8a045fd162be3d536414a7ffddd380309b1d315e933e9d58441ff3c72 |
| gate image now | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| unverified candidate (not booted) | 1ba2d098dac35b31922b52bf3d5d86258d9ed76e2e07cb1137eca88988f6f8ad |

Canonical objects watched during the run: **none changed**
(`CANONICAL_BEFORE.json` vs `finalize.py` check).

## NanoLang verification

`verify.nano` uses `std/fs` (`write`, `append`, `read`, `mkdir_p`, `exists`)
and `std/process` (`run`, `Output`). Every function, including `main`, has a
`shadow` block that runs at compile time. Compiled with `nanoc_c` exit 0 and
executed exit 0; all eight `std/process` steps exited 0 and
`NANO_VERIFY_OUTPUT.txt` records `SCENARIO exit=0 failed_steps=0`.

## Scope

No canonical disk, `.be`, `rvs.src`, `semantic/**`, `build/c_texts/**`,
`simh/BESM6/**` file or tmux session was written. Writes were confined to
`build/disk2653/**`, `tests/results/disk2653-bootfix/**` and
`/tmp/.private/azizz/opencode/disk2653-bootfix/`. SIMH was invoked exactly
once, through the unmodified harness imported by a path-only wrapper.
