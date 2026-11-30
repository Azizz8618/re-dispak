# Unified algorithmic suite: DISPAK on NanoLang, A1..A6 (REPORT)

Date: 2026-11-30. This report belongs to the write set
`nanodisp/algo/**`, `nanodisp/tests/algo_suite_scenario.nano` and this file.
I read `docs/NANO_ALGORITHMIC_APPROACH.md`, the two pilots, and the runtime;
I did not write `semantic/**`, disks, `build/**`, `.be`, `rvs.src`, simh/tmux
or `MANIFEST`. I did not start simh and I did not compare bytes. The criterion
is equality of abstract event traces and exact shadow numbers.

## 1. What I built

One executable package `nanodisp/algo/` with six approach modules and one
entry point:

* `a1_cfg/a1_cfg.nano` - structured control flow lift (named `fn`, `if`,
  `while`, explicit pre/post, no `G_PC`). Reused from the proven pilot
  `semantic/algo_pilot_cfg/algo_pilot_cfg.nano`. Integration: suite header and
  one extra `println` marker in `main` (2 lines).
* `a2_state/a2_state.nano` - record-like `RegisterSet`, `TaskPassport`,
  `TerminalLine`, `SysReq`, `ModelState` plus range/uniqueness invariants.
  Reused from `semantic/algo_pilot_state/state.nano`. Integration: header,
  `pub` visibility on `main` and its marker (3 lines).
* `a3_contracts/a3_contracts.nano` - owner-qualified `OWNER.SYM` through
  `semantic/runtime/contracts.nano`. The behavioral rule is the `external_call`
  of `semantic/algo_pilot_state/model.nano`; resolution, event formatting and
  status codes are factored into a separate module (integration only).
* `a4_behavior/a4_behavior.nano` - event-trace comparator. Reused from the
  proven `model.nano` (trace, `compare_trace`, connect/disconnect/release,
  event builders) and from `tests/algo_pilot_cfg_scenario.nano`
  (`seq_equal`, PC-dispatch old path). Integration: imports now route through
  A2/A3/A6 and a 29-event replay was added.
* `a5_invariants/a5_invariants.nano` - shadow invariants as specification:
  A1 counters, A2 admissible state, A4 trace shape, A6 table provenance.
  Predicate style reused from `state.nano` and `SEMANTIC_PORT_SPEC.md:114-120`.
* `a6_tables/a6_tables.nano` - derived facts (`path:line` plus resolver) from
  `contracts.nano`; no numeric address, no byte oracle. This is the missing
  pilot for the previously ASSUMED A6.
* `algo_main.nano` - single entry point importing all six modules and running
  the combined suite; prints `ALGO-SUITE: A1..A6 PASS` and `FAILED_STEPS=0`.

Every public function carries a `shadow` with exact values: A1 17/17,
A2 49/49, A3 7/7, A4 40/21, A5 7/7, A6 9/9, algo_main 4/4 (shadow/pub).
All `.nano` lines are at most 80 characters (source gate in the scenario).
The three labelled blocks TEXT TABLE / NUMERIC TABLE / VARIABLE STATE are
present in every module; A1 and A2 keep the pilot wording verbatim.

## 2. Approach -> module -> evidence -> verdict

| Approach | Module | Evidence | Verdict |
|---|---|---|---|
| A1 structured lift | `algo/a1_cfg/a1_cfg.nano` | 4 named lifts (`lift_nml/mds/mvv/mdv`), `if`/`while`, 0 `set G_PC`, 17/17 shadows; 5/5 vectors `eq=0` in `TRACES.log` | PROVED |
| A2 typed state | `algo/a2_state/a2_state.nano` | 5 record-like structs, `line_ok/term_ok/code_ok/result_ok/state_ok/word_ok/unique_terms/admissible`; 49/49 shadows | PROVED |
| A3 owner-qualified contracts | `algo/a3_contracts/a3_contracts.nano` | `ДИСП70.ПЕРЕВ` -> CFG, `МОТТ.МОТТ` -> ABSTRACT, `БОЭК1.НПЗ` -> BLOCKED; no address literal; 7/7 shadows | PROVED |
| A4 behavioral comparator | `algo/a4_behavior/a4_behavior.nano` | 29-event sysreq trace, `mismatch=0`; byte/zone compare absent; 40 shadows | PROVED |
| A5 shadow invariants | `algo/a5_invariants/a5_invariants.nano` | `all_invariants_ok=1`, 4/4 sub-invariants, exact numbers in shadows; 7/7 shadows | PROVED |
| A6 derived tables | `algo/a6_tables/a6_tables.nano` | 3 rows with `disp70.be.tab:530`, `rvs.src:96`, explicit BLOCKED for unknown; 9/9 shadows | PROVED |
| Integration | `algo/algo_main.nano` | imports all six, run prints `ALGO-SUITE: A1..A6 PASS`, `FAILED_STEPS=0`; 4/4 shadows | PROVED |

BLOCKED-ROWS: 0 inside this package. BLOCKED outside its scope is listed in
section 5; those rows are not claimed as proved here.

## 3. Behavioral evidence (no byte oracle)

The scenario replays two families of abstract event traces:

* A1, five state vectors `(M0, M16, RK, ACC, RMR)`: the old PC-dispatch excerpt
  of `gens.be:40-43` and the named-call lift produce the same four events
  `L<line>|<symbol>|code=<c>|io=<a>|steps=<n>|ext=<n>|...`. All five give
  `eq=0` in `tests/results/algo-suite/TRACES.log`.
* A4, one sysreq path: connect, SET TTY OFF, reconnect, disconnect, one unknown
  owner-qualified call, two invalid lines. 29 events, element-by-element
  comparison gives `mismatch=0`; typed state and invariants stay admissible.

Additional gates in the scenario: source gates (labelled blocks, shadow per
pub, line length, no `set G_PC`/`-L1`/`etalon`/`emit_word`), import gate on all
six modules, compile and run of all seven binaries, SHA gate and report gate.
`SCENARIO_OUTPUT.txt` records `RESULT: PASS`, `FAILED_STEPS=0`,
`simh=NOT-RUN`, `bytes=NOT-COMPARED`.

## 4. COMMAND / exit / SHA

All compiler commands ran with `ulimit -v 2000000`; `nanoc_c` executes and
verifies every shadow before publishing a binary. `NANOC` is
`/home/azizz/Yandex.Disk/nanolang/bin/nanoc_c`, `ALGO` is
`/home/azizz/Yandex.Disk/re-dispak/nanodisp/algo`, `SCRATCH` is
`/tmp/.private/azizz/opencode/algo-suite`.

| # | COMMAND | exit |
|---|---|---:|
| 1 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a1_cfg/a1_cfg.nano -o $SCRATCH/a1_cfg.bin'` | 0 |
| 2 | `$SCRATCH/a1_cfg.bin` | 0 |
| 3 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a2_state/a2_state.nano -o $SCRATCH/a2_state.bin'` | 0 |
| 4 | `$SCRATCH/a2_state.bin` | 0 |
| 5 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a3_contracts/a3_contracts.nano -o $SCRATCH/a3_contracts.bin'` | 0 |
| 6 | `$SCRATCH/a3_contracts.bin` | 0 |
| 7 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a4_behavior/a4_behavior.nano -o $SCRATCH/a4_behavior.bin'` | 0 |
| 8 | `$SCRATCH/a4_behavior.bin` | 0 |
| 9 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a5_invariants/a5_invariants.nano -o $SCRATCH/a5_invariants.bin'` | 0 |
| 10 | `$SCRATCH/a5_invariants.bin` | 0 |
| 11 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/a6_tables/a6_tables.nano -o $SCRATCH/a6_tables.bin'` | 0 |
| 12 | `$SCRATCH/a6_tables.bin` | 0 |
| 13 | `bash -c 'ulimit -v 2000000; $NANOC $ALGO/algo_main.nano -o $SCRATCH/algo_main.bin'` | 0 |
| 14 | `$SCRATCH/algo_main.bin` | 0 |
| 15 | `bash -c 'ulimit -v 2000000; $NANOC tests/algo_suite_scenario.nano -o $SCRATCH/algo_suite_scenario.bin'` | 0 |
| 16 | `$SCRATCH/algo_suite_scenario.bin` | 0 |
| 17 | `sha256sum <seven sources>` (inside the scenario) | 0 |

Per-command `COMMAND:`, `exit=` and full stdout/stderr are in
`compile_<name>.log` and `run_<name>.log` in this directory; the aggregate is
in `SCENARIO.log`. I do not pin scratch binary digests: `nanoc_c` rewrites
them on every compile. Source SHA256 after the final edit:

| File | SHA256 |
|---|---|
| `algo/a1_cfg/a1_cfg.nano` | `b5a97baf4662a2964a73e4b87289077869e841b36cba6a8aeaa0dea9ae29d984` |
| `algo/a2_state/a2_state.nano` | `898d9e86f7b4903509b8dd2b6d1391d3835176d9837b6039b25b08dd1e5b9cd4` |
| `algo/a3_contracts/a3_contracts.nano` | `e810da8291a3ca2ded3a45d0c71582168c5072081b026a5b4b23f002c15509db` |
| `algo/a4_behavior/a4_behavior.nano` | `4341c2b608a4490fdc6cf232aa80f7344bae654ac86a88177d23c991666def44` |
| `algo/a5_invariants/a5_invariants.nano` | `3d4e2e4c6c8ad9219dbee3f68a83441a34d62993d202247a8faa1a65c83deb2c` |
| `algo/a6_tables/a6_tables.nano` | `743fd557ac8bbc1eb8633b986d59d83e165b374bcc614fd6b52292bfa4d9b21a` |
| `algo/algo_main.nano` | `e1610e4541c9dd8a69674d60020907011f01abc21ad326e2ddb629c0c21cbbdc` |
| `tests/algo_suite_scenario.nano` | `84be3f8dd8a97e4da71fbad73a91231214f0999de1ce378e68f7c8136c444b48` |

## 5. Honest boundary

* PROVED: the six approaches compile, run, and keep the documented abstract
  behavior on the stated vectors; all public functions have exact shadows;
  no byte comparison is used anywhere in the criterion.
* BLOCKED: simh boot, `dispak -t` dynamic oracle, machine-state equality at a
  concrete address, the full 977-row contract table (10-second shadow
  watchdog), 49-bit `G_ACC` intermediates, 2048-versus-32768 memory geometry,
  and the absent translator source. None of these was claimed as proved.
* ASSUMED: that the cited `.be` text and pilot reports describe the OS
  behavior outside the replayed vectors. A6 is PROVED here only for the three
  table rows above, not for the whole contract.

simh=NOT-RUN. bytes=NOT-COMPARED.

DONE
