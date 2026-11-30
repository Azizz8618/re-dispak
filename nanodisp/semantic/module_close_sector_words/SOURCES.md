# module_close_sector_words: sources, sector owners and oracle boundary

Date: 2026-11-30. Write set is only `semantic/module_close_sector_words/**`,
`tests/results/module-close-sector-words/REPORT.md` and
`tests/module_close_sector_words_scenario.nano`. Disks, build/**, `.be`,
`rvs.src`, simh/tmux, MANIFEST and other waves' modules are not written.

## 1. Scope and sector coordinates

The two target modules are the output sectors of two logical zones (raw =
logical + 4 octal):

| module | logical zone | raw zone | sector | base | owners from `rukava.be` |
|---|---|---|---|---|---|
| `pibesm` | 0570 | 0574 | 4 (offset 768) | 011400 | Э60, РПИПЛ, ПУСТО, ВЫДАЧА НА П/К ЕС (ПИБЭСМ) |
| `plbesm` | 0567 | 0573 | 4 (offset 768) | 011400 | ЭКО, ПУСТО, CONSUL, ВЫДАЧА НА П/Л БЭСМ (ПЛБЭСМ) |

Owner rows: `rukava.be:2729` (0570) and `rukava.be:2728` (0567).
Slot placement is `rvs.src:51-56`, quoted verbatim in `ZONE_PLAN.tsv`:

* 0567: ЭКО 010000 -> 0, ПУСТО -> 256 (zero words), CONSUL 011000 -> 512,
  ПЛБЭСМ 011400 -> 768.
* 0570: Э60 010000 -> 0, РПИПЛ 010400 -> 256, ПУСТО -> 512 (zero words),
  ПИБЭСМ 011400 -> 768.

The prior `semantic/e60` wave proved the same 0570 mechanism but stopped at
846/1024 words: it derived only the Э60 and ПИБЭСМ streams and left the
РПИПЛ sector at offset 256 as zero, so its `word_proof.json` records
`FOREIGN_ZONE_DATA` mismatches starting at word 257. This wave adds the
РПИПЛ stream (and the CONSUL stream for 0567) as owner-qualified sources,
which is the missing word-level link.

## 2. Sector 4 attributed through ПИ12, not an empty LOCAL slot

`pibesm.be.tab:71` records `10051 0 ПИ12 entry ПИБЭСМ` and
`pibesm.be.tab:72` records `10000 0 ПИБЭСМ entry ПИБЭСМ`; the `ВНЕШ ПИБЭСМ`
declaration is at `disp70.be:3235` and the `ПБ ПИ12-ПИБЭСМ` sector transfers
at `disp70.be:1580-1587` (mechanism path `rvs.src:53,56`). Thus sector 4 of
0570 is the ПИБЭСМ entry segment, and its external references are resolved
through `pibesm.be.tab`, never an empty LOCAL placeholder. For 0567 the
sector-4 entry is `plbesm.be.tab:52` (`10000 0 ПЛБЭСМ entry ПЛБЭСМ`) with its
own `*.be.tab` external table. `fields/symbol_links_*.tsv` records each
owner-qualified symbol resolution, including the ПИ12 anchor.

## 3. Word source

Every non-zero word in a full 1024-word window comes from an owner's own
printed `.lst` field, resolved by symbol/link through that owner's `.be.tab`
and `rvs.src`. The word's owner is the declaring module of the segment,
never its slot position. The proven listing parser and word arithmetic are
reused unchanged from `nanodisp/tools/gen_semantic_emitter.py` via
`semantic/module_close_r2/derive_words.py:translate()` (as in the already
PROVED `semantic/module_close_coresident/**`), and the full 1024-word
NanoLang emitter shape is reused from
`semantic/zone_data_rem2_archive/derive.py:nano_lines()`: <=80 columns,
shadow assertions, TEXT/NUMERIC/VARIABLE separation. No gate, etalon, disk
dump or disassembly word enters derivation.

## 4. Oracle discipline

`derive_words.py` and the emitters never open a gate file, etalon, disk dump
or disassembly. The NanoLang scenario runs the gate on the emitters, derives,
compiles and runs them, and freezes `SHA256SUMS.txt` from the emitted window
before `verify_words.py` opens `G<zone>-L1` for word-by-word comparison. A
mismatch is reported as BLOCKED with a `path:line` pointer, never repaired
with an oracle word. A second independent observation, `besmtool dump 2053
--start=0<zone> --length=1` (SHA equal to the gate cache), is disassembled
with `disbesm6 -a0 -e0` to confirm an object module (START/FINIШ/секторы).
simh is never started.
