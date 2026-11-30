# module_close_nozone: documentary sources and corrected classification

Paths are relative to `/home/azizz/Yandex.Disk/re-dispak` unless prefixed
`nanodisp/`. Line numbers are 1-based. Read-only sources only; no disk,
`build/**`, `.be`, `rvs.src`, `modloc.txt`, `MANIFEST`, simh or tmux artifact
was written. simh was not started.

## 1. Correction accepted: PIBESM/PLBESM are sector non-residents

The earlier "no zone by design" classification in
`nanodisp/docs/MODULE_LOAD_TRACE/FINDINGS.md:35-36` and
`tests/results/module-close-r2/REPORT.md:62-64` was based on the absence of
`зонгп`. That absence is **not** proof of the absence of a zone: a sector
non-resident has no own `зонгп` because it shares a zone with three other
sector owners. Evidence for the correction:

| module | source line | quoted fact |
|---|---|---|
| pibesm | `rvs.src:56` | `мдл пибэсм43zzzz^наз нс011400^` (same `нс011400` base as known sector non-residents) |
| plbesm | `rvs.src:53` | `мдл плбэсм43zzzz^наз нс011400^` |
| both | `rukava.be:2718-2719` | zones 0561-0617 are `НЕРЕЗИДЕНТЫ ОС ДИСПАК (СООТВЕТСТВУЮТ НОММБ1)` |
| both | `rukava.be:2734` | `ЭЛЕКТРОННЫЕ ЧАСЫ (СЕКТОРНЫЙ НЕРЕЗИДЕНТ)` proves the four-sector model |
| pibesm | `rukava.be:593-594`, `disp70.be:1580-1587`, `disp70.be:3235` | tract 21, `ПРП 20-17 → ПИ12-ПИБЭСМ`, import `ПИБЭСМ ВНЕШ ПИБЭСМ,ПИ12` |
| plbesm | `rukava.be:599-600` | tract 23, `НЕРЕЗ МОДУЛЬ ОС - ПЛБЭСМ` |
| pibesm | `rukava.be:2729` | zone 0570, fourth of four slots: `ВЫДАЧА НА П/К ЕС` |
| plbesm | `rukava.be:2728` | zone 0567, fourth slot: `ВЫДАЧА НА П/Л БЭСМ` |
| pibesm | `nanodisp/contract/nonresident.tsv:63` | `ПИБЭСМ 0570 нс011400 ... PROVED секторный нерезидент` |
| plbesm | `nanodisp/contract/nonresident.tsv:60` | `ПЛБЭСМ 0567 нс011400 ... PROVED секторный нерезидент` |

The sector number follows from `наз нс011400`: zones 0561-0617 hold four
sector slots at bases 010000, 010400, 011000, 011400, and 011400 is the
fourth. This is consistent with `docs/MODULE_LOAD_TRACE/prik2_prik3_sbor80_sostav.md`
for PRIK2/PRIK3 (`наз нс021000`/`нс021400` in zone 0531) and with the
`КУСПР5/6 → ФИЗОБМ` + НОММБ1 sector path in `prikaz.be:276-299,858-871`.

Final statuses: `SECTOR-NONRESIDENT-ZONE-PROVED` for both modules
(pibesm 0570/4, plbesm 0567/4). Machine-word proof stays BLOCKED: a sector
has four co-resident owners and no per-owner word window, and the PLBESM
interrupt trigger is not found in `disp70.be`. This is **not**
`PROVED-NO-ZONE-BY-DESIGN` and not a 0/0 "no zone" verdict.

## 2. SOSTAV: no zone by design (unchanged)

`rvs.src:111` is bare `мдл состав43zzzz^` with no `наз` and no `зонгп`;
`modlist.src:59` and `modloc.txt:111` only give staging length 1;
`sostav.lst:8,113,144` records `ЗОНМОД430303`, `ДЛИНА ПРОГ=00000`, and a
zero-length write; `sostav.be:5-93` is `ЭКВИВ`/`ВХОД` only. The names are
imported at relocation time by consumers, e.g. `boek1.be:3931-3936`
(`СОСТАВ ВНЕШ ЕМБФ,ТБДТР,...`), `nombob.be:1571`, `prik4.be:656`.
Status `PROVED-NO-ZONE-BY-DESIGN`, word comparison 0/0.

## 3. SBOR80: GP zone 1311 of package 2048

`rvs.src:135` assigns `зонгп 431311 1` and `наз 000001`;
`rukava.be:2865` starts `СТРУКТУРА ДИСКА N2048`, and `rukava.be:2945` lists
`1311-1335 ГП 'СБОР,ИТОГ,МЕСЯЦ'`. The zone is octal; `besmtool` parses a bare
`1311` as decimal and returns zero-filled zone 2437, so the oracle command
uses `--start=01311`. Both invocations are logged.

Word rules, all from `sbor80.lst` and the locked translator with
`expected=None` (no etalon, gate or dump word):

1. `translate_listing(base=000001, expected=None)` supplies the 331 two-half
   words and the `lst-data` constants.
2. The symbol table `sbor80.lst:1334-1380` places `Е48` at `00052В` and `Е1`
   at `00131В`; the 48 consecutive words are the single-bit masks E48..E1.
3. `sbor80.lst:295,381,392` contain `(3)П`, `(4)П`, `(2)П` text directives,
   each occupying N consecutive words; the six continuation words are the
   listed word repeated.

`sbor80.lst:1331` gives `ДЛИНА ПРОГ=01710` (968 decimal words) with base
`000001`; therefore emitted words 0..967 are compared with oracle words
1..968, and both tails are checked for zero. `verify.py` checks the trailing
words instead of comparing past the 1024-word zone.

## 4. Provenance of emitted words

`derive.py` is the only producer of `fields/*.tsv`; it calls the locked
`tools/gen_semantic_emitter.py` (N2 SHA
`dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916`)
with `expected=None`. The two NanoLang emitters (`emit_sbor80.nano`,
78 lines; `emit_load_model.nano`, 79 lines) read only those tables. Oracle
dumps are opened by `verify.py` after the emitted window SHA is fixed and
are never used to build, repair or pad a word.
