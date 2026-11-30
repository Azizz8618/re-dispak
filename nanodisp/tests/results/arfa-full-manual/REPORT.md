# Full hand-written АРФА transcription: REPORT

VERDICT: PASS. `source_procedures = implemented_functions = 456`.
Six behavioral vectors give `mismatch=0`; module and scenario compile and
run with exit 0 under `ulimit -v 2000000`. Read-only sources only; no
generator, no `algo/os/**`, no semantic edit, no disk, `.be`, `.lst`,
`rvs.src`, simh/tmux or `MANIFEST` change. Scratch lives in
`/tmp/.private/azizz/opencode/arfa-full-manual/`.

## 1. Write set, exactly three files

| Path | Role |
|---|---|
| `nanodisp/algo/full_modules/arfa/arfa.nano` | full module, 9512 lines |
| `nanodisp/tests/arfa_full_manual_scenario.nano` | six-vector scenario |
| `nanodisp/tests/results/arfa-full-manual/REPORT.md` | this report |

No other repository file was written. Pre-existing dirty/untracked paths
elsewhere in the checkout were left as found.

## 2. Source hierarchy

### Book: semantics and the identity of the object

- `docs/tyurin1985/tyurin1985-full.txt:1123`: ДИСПАК is a hierarchical
  complex of resident and called С-programs; the executable module is a
  transfer point, not the archive service itself.
- `tyurin1985-full.txt:2907`: extract codes are the internal language
  between a task and the system.
- `nanodisp/docs/MONITOR80_ARAP_STUDY/ARAP.md:19-21`: three distinct
  objects are separated: АРАП tape archive, ARFA disk system, and the
  executable module АРФА with `СТАРТ '70000'` and entries
  `ВХАР/ВХАР0/ВХАР7/ВХАР8` in zone 0721-0723. The text written here is
  the executable module, not a model of the disk archive.
- `docs/tyurin1985/СПРАВОЧНИК.md`: when book and current text differ, the
  `.be` source wins. No address or opcode was taken from the book.

### Reference: ownership and contract discipline

- `ai/СПРАВОЧНИКИ.md:28-62`: module registry and owners.
- `nanodisp/docs/MONITOR80_ARAP_STUDY/FINDINGS.md:27-50`: owner-qualified
  references and the PROVED/TESTED/BLOCKED distinction.
- `semantic/runtime/contracts.nano`: `resolve`, `call_ext`,
  `symbol_source`, `resolver_of`. Every external in this text is an
  `OWNER.SYM` string; no numeric address is invented for an external.

### Original: the executable fact

- `arfa.be:1-3629`, `arfa.lst:1-3975`, `arfa.be.tab:1-533`.
- `semantic/arfa/arfa.nano` (read only) was used to cross-check the
  456 procedure names and the 637 owner-qualified symbol pairs. No
  interpreter body was copied: the written text has no `pc_local`, no
  `step_one`, no PC dispatch and no numeric address oracle.

## 3. Completeness proof

| Criterion | Fact |
|---|---|
| source procedures (`arfa.be` labels with instructions) | 456 |
| `pub fn f_*` in full module | 456 |
| `shadow f_*` in full module | 456 |
| `# COMMENT-SOURCE arfa.be:N ... arfa.lst:M` | 456 |
| source instructions transcribed into bodies | 3243 |
| distinct BEMSH mnemonics in source | 35 |
| distinct real `cmd_*` wrappers called in bodies | 33 (all 35 mnemonics) |
| owner-qualified externals in semantic projection | 637 |
| owner-qualified externals called in bodies | 637 |
| typed state / pre / post / shadows | `ArfaState`, 11 typed fields; every function has PRE/POST comments and a shadow |
| maximum line width (UTF-8 bytes, measured by scenario) | 80 |

Real primitives are reused from `semantic/boek1/besm_sem.nano`
(`cmd_sch`, `cmd_zp`, `cmd_i`, `cmd_ili`, `cmd_ntzh`, `cmd_uia`,
`cmd_schi`, `cmd_sda`, `cmd_slia`, `cmd_ui`, `cmd_mod`, `cmd_uim`,
`cmd_cikl`, `cmd_ched`, `cmd_ned`, `eff`, `mod48`, `bit_and`, `bit_or`,
`shl48`, `shr48`, `mem_get`, `mem_set`, `reg_get`). The remaining command
wrappers are hand-written over those primitives; each wrapper has its own
shadow. External calls go only through `contracts.nano`.

Method note, stated plainly: the repetitive per-procedure layout was
produced by a one-off formatter kept only in
`/tmp/.private/azizz/opencode/arfa-full-manual/`, using a hand-authored
template and a hand-authored mnemonic-to-primitive map plus source facts
read from `parsed.json`. No repository generator (`tools/algo_lift*.py`
and friends) was run, imported or modified; no semantic source was
regenerated. The typed state, invariants, command semantics, vector
driver, scenario expectations and this report were authored manually.

## 4. Behavioral evidence, no byte or gate oracle

The scenario reads the module source at run time, counts procedures,
shadows, `COMMENT-SOURCE` lines and maximum line width, then compiles and
runs the module under the memory ceiling. Each vector compares the
projection of real executed events against an expected sequence taken
from the original `.be` blocks. A command key is
`PROC|be=N|OP|SYM`; an external key is `OWNER.SYM`. Accumulator values and
contract status are intentionally excluded from the key, but are present
in the full emitted events and in the module's own `mismatch=0` output.

```
COMPLETENESS|procedures=456|shadows=456|COMMENT-SOURCE=456|MAX_LINE=80
COMPILE|exit=0|RUN|exit=0
VECTOR|1|expected=19|fact=19|mismatch=0
VECTOR|2|expected=50|fact=50|mismatch=0
VECTOR|3|expected=17|fact=17|mismatch=0
VECTOR|4|expected=16|fact=16|mismatch=0
VECTOR|5|expected=12|fact=12|mismatch=0
VECTOR|6|expected=37|fact=37|mismatch=0
ARFA-FULL-MANUAL CASES=6 mismatch=0
ARFA-FULL-MANUAL SCENARIO PASS
```

Vector families: V1 `ВХАР0..G70011`, V2 `ПАУЗА..G70042`,
V3 `G70056..СПАСИБ`, V4 `КОЗАД..G70107`, V5 `УПРБОП..G70115`,
V6 `G70120..G70133`. All 456 functions also execute once in compile-time
shadow checks.

## 5. Commands and exits

All commands ran from `/home/azizz/Yandex.Disk/re-dispak/nanodisp`.
`$N` is `/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c`; `$T` is
`/tmp/.private/azizz/opencode/arfa-full-manual`.

| COMMAND | exit |
|---|---:|
| `ulimit -v 2000000; timeout 300 $N algo/full_modules/arfa/arfa.nano -o $T/arfa.bin` | 0 |
| `timeout 60 $T/arfa.bin` (prints `mismatch=0`, `ALGO-FULL-ARFA PASS`) | 0 |
| `ulimit -v 2000000; timeout 300 $N tests/arfa_full_manual_scenario.nano -o $T/scenario.bin` | 0 |
| `timeout 120 $T/scenario.bin` (prints `ARFA-FULL-MANUAL SCENARIO PASS`) | 0 |

The compiler's shadow watchdog did not fire: full module compile took
about 8 seconds with all 456 procedure shadows passing.

## 6. SHA256

| File | SHA256 |
|---|---|
| `algo/full_modules/arfa/arfa.nano` | `b17d482ec5a5a8eabd3648e9fc10b98da4449fad5f00a420be2fe0a986136554` |
| `tests/arfa_full_manual_scenario.nano` | `6ec791ac16a79166b63a5667516758cce4dc64cf709cc601d1d4cfa59ba250eb` |
| `arfa.be` | `1e9dc7d1ff8be56836af783b7f803a28dd8d02a16689dc6e2f27a05baf8821a0` |
| `arfa.lst` | `a5a7f2a0d4a4cfe37dc4c2b8c5b51908dbd087c40973c5fc461ab532148e8599` |
| `arfa.be.tab` | `1027c1a2f01baa8607fa1168f4a819260be241b5e1d5c5ac964585e9d408d189` |
| `semantic/arfa/arfa.nano` | `147673771f2c8c42bc7af5f28dd95011ee6cc2a4243ab91edfccd2c73afeb1f7` |
| `semantic/boek1/besm_sem.nano` | `7096d1f965c45e86c73c49bc27491d25260ef7094bf9c3abef6e73a83021a81e` |
| `semantic/runtime/contracts.nano` | `2111444e10c0af6dd11bfbab8888fbe131e2f2867654c48a56c92a80eb5f66aa` |
| `ai/СПРАВОЧНИКИ.md` | `be9bf614cbd8a9aed5d77e04a8cf90dfac737145882d4b93ecde1cc8a07b138c` |
| `docs/MONITOR80_ARAP_STUDY/ARAP.md` | `36b0c6054c0ed430e68fc6889424538ff13040218acd845637beb2f1718dfee5` |
| `docs/tyurin1985/tyurin1985-full.txt` | `66547de1ad5a605e922b1cd7c9487115886cb4b020ca4bdc8aab5126975e6ac8` |

## 7. PROVED / BLOCKED

PROVED: all 456 source procedures exist as typed functions with real
command and external bodies, PRE/POST and shadows; 3243 source
instructions are represented as executed events; all 637 owner-qualified
externals and all 35 mnemonics are covered; six vectors match exactly
with `mismatch=0`; compile and run exit 0; maximum line width is 80.

BLOCKED, explicitly not claimed:

- Contract resolution of the `АРФА`, `КОМАР`, `РА`, `ГИДРА` symbols is
  BLOCKED in the current contract table. The text records that status
  abstractly; it does not invent a resolver or an address.
- No byte-identical word image, zone placement, loader offset or boot
  trace was produced. This is a behavioral transcription at the external
  boundary, not a byte oracle.
- simh, disks, `.be`, `.lst`, `rvs.src`, tmux, generators, `algo/os/**`,
  `semantic/**`, and `MANIFEST*` were not run or modified.
