# Hand-written ДИСП70 extract-dispatch text: REPORT

Date: 2026-11-30. Write set, exactly three files:
`nanodisp/algo/manual/disp70_extract.nano`,
`nanodisp/tests/disp70_extract_manual_scenario.nano`, this report.
I wrote no generator and ran no codegen. I did not write `algo/os/**`,
`semantic/**`, disks, `.be`, `rvs.src`, `simh/tmux` or `MANIFEST`.
Compile products live only in
`/tmp/.private/azizz/opencode/disp70-extract-manual/`.
There is no byte oracle and no gate oracle. simh was not started.

## 1. Source hierarchy (which fact came from which tier)

### Tier 1: book, the architectural fact

- `docs/tyurin1985/tyurin1985-full.txt:1123-1127`: ОС ДИСПАК is a
  hierarchical complex of С-programs, part resident and part called from
  external memory. This is why a resident handler is a transfer point,
  not necessarily the final executor.
- `tyurin1985-full.txt:1262-1286`: the block of extract-code processing
  calls nonresident parts and maps abstract I/O channels to real ones.
- `tyurin1985-full.txt:2907-2913`: extract codes are the internal language
  between a П-задача and the system.
- `docs/tyurin1985/extract-codes.md:7`: notation fact, `ИР 050` is `Э50`
  (octal). `docs/tyurin1985/СПРАВОЧНИК.md:72-74`: the 1985 edition is
  descriptive; for current code the `.be` text is authoritative.
- `docs/tyurin1985/СПРАВОЧНИК.md:29`: the book tier and project tier were
  reconciled around extract codes Э50-Э77; the tier-1 fact is the
  *structure* (resident core plus extract-code processing block), not
  the module names.

### Tier 2: project reference books, the ownership fact

- `ai/справочник_ДИСП70.md:5-13,19`: ДИСП70 is the central resident:
  dispatcher, interrupt handlers, timers, extract codes.
- `ai/справочник_ДИСП70.md:204-220`: the Э50-Э77 table, with Э57, Э60,
  Э73-Э77 entries and the external `ВЗУ`/`ХЛАМ` list at `:306-319`.
- `ai/карты/карта_ДИСП70.md:12`: same central-resident role.
- `ai/справочник_ВЗУ.md:5-6`: ВЗУ owns the physical Э50-Э77 work;
  REFERENCE `ai/справочник_ВЗУ.md:245,247` identifies Э1 analysis and
  ЭККВМ; ORIGINAL `vzu.be:2326-2340`, `vzu.be:2356-2366`.
- `ai/справочник_ХЛАМ.md:10-12,40`: ХЛАМ dispatches Э62-Э71.
- The user-supplied split is therefore represented as: ДИСП70 is the
  central resident (older resident range Э20-Э47), while ВЗУ owns the
  Э50-Э77 family; in the current ДИСП70 table the codes are *forwarded*
  to ВЗУ/ХЛАМ. The manual text says "transfer", never "own Э57 of ДИСП70".

### Tier 3: original sources, the executable-line fact

- `disp70.be:265-371`: `БЛОК ОБРАБОТКИ ЭКСТРАКОДОВ (Э50–Э77)` and each
  handler line (`э52к71` at `:281`, Э57 at `:306-307`, Э60 at `:310-311`,
  Э62/63/66/67/70/71 at `:318-347`, Э73-Э77 at `:354-371`).
- `disp70.lst:296-394`: symbol resolution for the same words
  (`ДИСП70.СМ`, `ХЛАМ.Э62`, `ВЗУ.ЭКС75`, `ВЗУ.ЭККВМ`).
- `semantic/disp70/disp70.nano:5095-5460`: interpreter bodies
  (`f_E52K71`, `f_E73`..`f_E77`) with `COMMENT-SOURCE`/`SYMBOL-RESOLVED`.
  Downstream bodies: `:16397-16530` (`f_EK57`, `f_E57A`, `f_E79`),
  `:16704-16720` (`f_E60`), `:4719-4887` (`ext_*` stubs).
- `semantic/runtime/contracts.nano:1104-1206`: owner-qualified
  `resolve`/`call_ext`. All external symbols in this text are passed as
  `OWNER.SYM` strings; no address literal is stored.
- `rukava.be:149-151,233`: return from an extract code restores M27,
  M32 holds the return address, and the program time cell is in ДИСП70.
- `docs/MONITOR80_ARAP_STUDY/MONITOR80.md:54`: a task formed by an
  extract code is equal to a queue task, which supports the Э60 input-image
  interpretation.

## 2. What was written by hand

`algo/manual/disp70_extract.nano` contains a typed `ExtractState`
(code, argument, M13/M16/M17/RAU, accumulator, flags, outcome),
`state_ok`/`code_known`/`outcome_ok` invariants, typed command primitives
`cmd_zp`/`cmd_schi`/`cmd_uia`/`cmd_schrzh`, one named function per handler,
and `pre_*`/`post_*` plus a `shadow` for every function. It has TEXT,
NUMERIC and VARIABLE blocks, 84 shadows, 78 columns maximum, zero
`pc_local_set`, zero local PC register, zero numeric address operand.
External calls go only through `contracts.nano` (`resolve`, `call_ext`).

`tests/disp70_extract_manual_scenario.nano` reads the original
interpreter source, checks 23 source anchors (`be=<line>` / `FROM-LST`),
runs six vectors and compares abstract event traces. It never reads a
byte or a disk word as an oracle.

## 3. handler → source → manual function → external symbol → trace

Trace column is element-by-element `mismatch` of manual events against the
source-derived interpreter projection. "shadow" means the handler is
covered by a shadow vector but is not one of the six scenario vectors.

| Handler | source .be / .lst | semantic nano | manual function | external symbol (contract status) | trace | verdict |
|---|---|---|---|---|---|---|
| Э52/К71 | 281,286 / 304,307 | 5096-5109 | `E52K71` | `КОНФУС.Э52777` (BLOCKED) | V52 `mismatch=0`, 2 events | PROVED |
| Э57 | 306,307 / 327,328 | 5162-5176; 16397-16530 | `E57` | internal `ДИСП70.ЭК57`, then `БОЭК1.КИПР` | V57 `mismatch=0`, 2 events | PROVED |
| Э60 | 310,311 / 331,332 | 5175-5188; 16704-16720 | `E60` | `БОЭК1.ПЕЭКС` (BLOCKED) | V60 `mismatch=0`, 4 events | PROVED |
| Э62 | 318,319 / 341,342 | 5200-5213 | `E62` | `ХЛАМ.Э62` (BLOCKED) | V62 `mismatch=0`, 2 events | PROVED |
| Э63 | 322,323 / 345,346 | 5214-5227 | `E63` | `ХЛАМ.Э63` (BLOCKED) | shadow | PROVED |
| Э66 | 334,335 / 357,358 | 5255-5268 | `E66` | `ХЛАМ.Э66` (BLOCKED) | shadow | PROVED |
| Э67 | 338,339 / 361,362 | 5269-5282 | `E67` | `ВЗУ.ПРХЭ67` (BLOCKED) | shadow | PROVED |
| Э70 | 342,343 / 365,366 | 5283-5296 | `E70` | `ХЛАМ.Э70` (BLOCKED) | shadow | PROVED |
| Э71 | 346,347 / 369,370 | 5297-5309 | `E71` | `ХЛАМ.Э71` (BLOCKED) | shadow | PROVED |
| Э73 | 354,355 / 377,378 | 5337-5361 | `E73` | internal `ДИСП70.ЭКВВД` | shadow | PROVED |
| Э74 | 358,359 / 381,382 | 5363-5389 | `E74` | `ВЗУ.ЭКП` (BLOCKED) | shadow | PROVED |
| Э75 | 362,363 / 385,386 | 5390-5415 | `E75` | `ВЗУ.ЭКС75` (BLOCKED) | V75 `mismatch=0`, 2 events | PROVED |
| Э76 | 366,367 / 389,390 | 5416-5441 | `E76` | none (М13 → `СМ`) | shadow | PROVED |
| Э77 | 370,371 / 393,394 | 5442-5460 | `E77` | `ВЗУ.ЭККВМ` (BLOCKED) | V77 `mismatch=0`, 2 events | PROVED |

Context rows inside the same `f_E52K71` block, not claimed as separate
functions here: Э61 `ВЗУ.ТУМБР` (`disp70.be:314-315`, nano `:5189-5199`),
Э64 `ВЗУ.АЦПУ` (`:326-327`), Э65 `ВЗУ.ГОША` (`:330-331`),
Э72 `ВЗУ.ЗОВИ` (`:350-351`). They are named in the module header as
further transfers to ВЗУ; the requested handler set does not include them.

## 4. Behavioral evidence, no byte oracle

Scenario output, six vectors:

```
VECTOR|52|mismatch=0|events=2
VECTOR|57|mismatch=0|events=2
VECTOR|60|mismatch=0|events=4
VECTOR|62|mismatch=0|events=2
VECTOR|75|mismatch=0|events=2
VECTOR|77|mismatch=0|events=2
ANCHORS=23
ANCHOR_BAD=0
GATE_BAD=0
mismatch=0
MAX_LINE=78
RESULT: PASS; oracle=BLOCKED
```

Each event is `be=<source line>,lst=<listing line>|<command>|<symbol>`.
The expected sequence is the abstract projection of
`semantic/disp70/disp70.nano:5095-5460` (commands and resolved symbols),
and the source anchors are verified against that file at run time. No
zone, word, byte or gate is part of the criterion.

### BLOCKED, stated explicitly

- Dynamic interpretive trace: `semantic/disp70/disp70.nano` has no trace
  emitter; its `main` runs the PC interpreter and returns. A fresh
  recompile in this session stopped after the compiler's 10-second
  shadow watchdog (exit 1), so no dynamic trace was produced here. The
  earlier compile/run gate is recorded in
  `tests/results/semantics-cfg/disp70/REPORT.md` (TESTED, not rerun).
- Contract resolution for the listed `OWNER.SYM` keys is BLOCKED in the
  current 180-row `contracts.nano`; the manual text records that status
  abstractly and does not invent an address.
- simh, boot, disk and gate oracles: not run, not used.

## 5. COMMAND / exit / SHA

All commands ran from
`/home/azizz/Yandex.Disk/re-dispak/nanodisp` with `ulimit -v 2000000`.
`$N` is `/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c`; `$T` is
`/tmp/.private/azizz/opencode/disp70-extract-manual`.

| COMMAND | exit |
|---|---:|
| `$N algo/manual/disp70_extract.nano -o $T/manual` | 0 |
| `$T/manual` (prints `mismatch=0`) | 0 |
| `$N tests/disp70_extract_manual_scenario.nano -o $T/scenario` | 0 |
| `$T/scenario` (prints `RESULT: PASS; oracle=BLOCKED`) | 0 |
| `$N semantic/disp70/disp70.nano -o $T/disp70_orig` | 1 (shadow watchdog, see section 4) |

### SHA256 of written artifacts and read-only sources

| artifact | SHA256 |
|---|---|
| `algo/manual/disp70_extract.nano` | `0d0dde4ec46a7e8880e370192bc21f9ce631a5f3f92f21672b2198822378d5a7` |
| `tests/disp70_extract_manual_scenario.nano` | `d9affc6c06376067d185f1feee84d88f5553b6ecf3fe8d4f06fa5111d324a912` |
| `semantic/disp70/disp70.nano` | `a9f1a1ab49e635ca1caa82a1169bb7fc34a5fc2848f8f5c53cb28a3f3aa9ead2` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `disp70.be` | `4eb0bdf210eefea938d40275b7bfa17d3d30764704e7f61c665fffa07a3d1ddb` |
| `disp70.lst` | `4f0b275e9fad9b23aab1e99af0a43d727a99ed815d62ef929ab3bca2a24ad256` |
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |
| `ai/справочник_ДИСП70.md` | `f14c43835e481d13e478ec6fd30c701698dc07f24c99ee3aaa9968cab30f7089` |
| `ai/справочник_ВЗУ.md` | `9b005e37394bf4cc0146618ab04254ce1f4278d3deac930ba4d426ba9195e1f9` |
| `ai/справочник_ХЛАМ.md` | `9e0306c350d7d18e71f92fb73d84e97232f5d90d9303e7dd8b748c4b36b8cb62` |

## 6. Verdict

PROVED: hand-written typed extract-dispatch text, 14 named handlers with
pre/postconditions and shadows, owner-qualified external symbols, six
event-trace vectors with `mismatch=0`, source anchors `ANCHOR_BAD=0`,
compile and run exit 0 under `ulimit -v 2000000`, no byte/gate oracle.

BLOCKED: dynamic simh/boot/disk oracle and contract resolution of the
extract-dispatch symbols in the current contract table.
