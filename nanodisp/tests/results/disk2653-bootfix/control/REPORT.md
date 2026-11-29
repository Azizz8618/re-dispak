# Control run and bisect: 2653 boot failure

VERDICT: **BLOCKED**. The control proves the environment is sound; the
bisect proves the remaining failure is not in the decoded program words.
Every SIMH invocation was sequential with `--final`.

## Control

The system disk was the **unchanged** gate image
`/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/dks_work/2053`, SHA
`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`,
copied byte-for-byte into the same wrapper/scratch layout as run2 (same
working files, same tty1/port setup, same `dispak.ini` with only paths
redirected). No canonical file was modified.

| control attempt | harness exit | markers |
|---|---:|---|
| `run1/20261129_130636` | 1 | `All BESM-6 tests passed.`=yes, `PASS=9 FAIL=0`=yes, `DKS GATE PASS`=no (wrapper nesting bug in `RUNNER_PATCHES`, fixed afterwards) |
| **valid control `20261129_130759`** | **0** | `All BESM-6 tests passed.`=yes, `PASS=9 FAIL=0 NOTES=0`=yes, `DKS GATE PASS`=yes, `ALL SELECTED TESTS PASSED` |

Conclusion: the wrapper, scratch tree, ports and disks other than 2053 are
good. The earlier "port 4199" hypothesis is **disproved**.

## Bisect of the nine semantic zones

Base image: run2 disk `build/disk2653/2653`, SHA
`8b8de153543f61f687d90ffe1928ac4134390924dd2f6bb23db966d874be5be5`.
Each candidate reverted one more zone to the gate image and was booted in
one sequential harness run. All nine candidates failed at `os_dks_local`
(`PASS=0 FAIL=9`); `besm6_test` passed in every run.

| candidate | zones reverted (cumulative) | candidate SHA256 | harness exit | os gate |
|---|---|---|---:|---|
| b1 | 0525 | 6606148026740ff70fff15c93d5e045f518d69bcb1e5b10305633690a3117812 | 1 | FAIL |
| b2 | 0525 0454 | 5494a77399e24766a23059493f74520abb15a10c412d7c1f15463510eaae0610 | 1 | FAIL |
| b3 | +0501 | 7f34b0b65ee9b054b1e0870747e85f87d1e592d91dbe2bf8e8d8cf3d22720c33 | 1 | FAIL |
| b4 | +0514 | 02dff65c6b04e53cd479a811e44f91d5228608124fbbc4c2bee5d7d4604eeebe | 1 | FAIL |
| b5 | +0523 | bffa7e1654cbda91a1679a776e0ef0ed9691e485e149740573d19d539d5fae86 | 1 | FAIL |
| b6 | +0721 | b1c41eea2361340ea829f5f3534149359be30b36bd8d447c019d4584ce4cffa0 | 1 | FAIL |
| b7 | +0722 | 6d90a43dc501f4d3fd63003b90780d619c2844532d2f143eee40f8e4caec18c3 | 1 | FAIL |
| b8 | +0724 | 8eb50b82a1ba43073fd145d1f14396f6e6c3eebaf3a05e64529aaee6b5912be8 | 1 | FAIL |
| **b9** | **+0757 (all nine)** | **22515b81a2b715103f9835b7cd390c43b8db6a9d827cd4054c2138dd9c1950d4** | **1** | **FAIL** |

Run logs and HARNESS captures are under `bisect/history_b1` .. `history_b8`
and `bisect/` for b9. Candidates were written only under
`build/disk2653/control/`.

## Exact reason (new finding)

b9 has **no decoded-word difference** from the gate image (all 1011 dumped
zones compare equal), yet it still fails, while the byte-identical gate copy
passes. The raw file comparison shows **106 zones differ**: the `besmtool
write` cycles used by the 84-zone builder and by the bisect regenerated the
per-zone sysdata (checksums/timestamps) even where the 48-bit words were
later restored. Therefore the remaining blocker is **raw zone service
words**, not program data, semantic zones, or boot zones.

## Next hypothesis

Rebuild the image by copying the gate file byte-for-byte and applying the
semantic windows with a method that preserves the rest of each raw zone
(including its sysdata), or explicitly transplant the gate sysdata for every
touched zone after the writes. Verify raw equality zone-by-zone before the
next gate. Do not repeat the port/environment or semantic-zone bisect.

## SHA256

| object | SHA256 |
|---|---|
| control gate disk (unchanged) | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| scratch control disk, before and after control | 57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645 |
| **final `build/disk2653/2653` (run2 image, unchanged)** | **8b8de153543f61f687d90ffe1928ac4134390924dd2f6bb23db966d874be5be5** |
| final bisect candidate `2653_b9` | 22515b81a2b715103f9835b7cd390c43b8db6a9d827cd4054c2138dd9c1950d4 |

Canonical objects were only read. Writes were confined to
`tests/results/disk2653-bootfix/control/**`, `build/disk2653/control/**`
and the control scratch tree.

## NanoLang verification

`verify.nano` uses `std/fs` and `std/process`; every function, including
`main`, has a `shadow`. Compiled by `nanoc_c` exit 0 and executed exit 0;
all seven check steps exited 0, summary `SCENARIO exit=0 failed_steps=0`.
