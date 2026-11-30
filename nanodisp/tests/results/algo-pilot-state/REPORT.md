# Algorithmic pilot: typed state + owner-qualified contracts + invariants

Date: 2026-11-30. Scope is limited to
`semantic/algo_pilot_state/**`, `tests/algo_pilot_state_scenario.nano` and this
report. I did not write any existing semantic module, disk, `.be`, `rvs.src`,
`simh`/tmux state or `MANIFEST`. I did not start simh and I did not compare
bytes: the comparator reads an abstract event trace only.

## 1. What I built

`semantic/algo_pilot_state/state.nano` has three labelled blocks:

* TEXT TABLE: event kinds (`SYSREQ`, `ALLOC`, `REPLY`, `TERM`, `PASSPORT`,
  `EXT`, `GREET`, `FREE`, `ALARM`, `BLOCKED`) and status names.
* NUMERIC TABLE: line range 1..24, terminal range 0..48, sysreq codes
  0/1/2/3, reply results 0/1/2, state codes, free-number set 3..9.
* VARIABLE STATE: record-like structs `RegisterSet` (M2, M5, M15, M16, M17,
  ACC, RMR), `TaskPassport`, `TerminalLine`, `SysReq` and the composed
  `ModelState`. No state field is a raw `array<int>`.

`semantic/algo_pilot_state/model.nano` implements the behavioral rules:
`connect`, `set_tty_off`, `disconnect`, `release`, `alloc_term`,
`external_call` and `compare_trace`. Constructors and invariants carry exact
shadow assertions. Accessor functions carry shadows, so the compiler emits
no missing-shadow warning. Every named function has a shadow.

Invariants in `state.nano`: `line_ok`, `term_ok`, `code_ok`, `result_ok`,
`state_ok`, `word_ok` (48-bit) and `unique_terms` (no two active lines share a
logical terminal). `admissible` composes them over `ModelState`;
`invariants_ok` re-checks them after every scenario.

External references come only from `semantic/runtime/contracts.nano`.
`external_call("OWNER", "SYM", arg)` returns CFG / ABSTRACT / BLOCKED from
the owner-qualified table. I add no symbol and no numeric address. The pilot
uses `ДИСП70.ПЕРЕВ` (CFG), `МОТТ.МОТТ` (ABSTRACT) and `БОЭК1.НПЗ`
(unknown -> BLOCKED), the same resolution forms as the crossref pilot.

## 2. Documented behavior and observed facts

Sources are listed in `semantic/algo_pilot_state/SOURCES.md`. The load-bearing
facts are: sysreq dispatch 1/connect, 2/reply, 3/disconnect
(`svyaz7.be:410-426`); highest free logical number from 3..9
(`svyaz7.be:460-465`, `docs/TEST_RESULTS.md:88-96`); busy reply 1 and no-free
reply 2 (`svyaz7.be:535-547`); freeing clears the receive ban and sets the
alarm (`svyaz7.be:550-585`); sysreq 1 on connect, sysreq 3 on SET TTY OFF and
on disconnect (`os_dks_test.py:8-13,380-425,510-558`); ДКС ПРП vector routing
(`disp70.be:1596-1615`, `semantic/disp70/disp70.nano`).

The concrete `RegisterSet` field names and 48-bit normalization are my typed
representation of documented register use, marked INFERRED in SOURCES.md.

## 3. Scenario -> expected event -> fact -> verdict

The comparator checks the full event trace element by element, then the typed
state and the invariants. `expected` and `fact` below are event counts; a
mismatch of 0 means every event string matched, not merely the count.

| scenario | expected event | fact | verdict |
|---|---|---|---|
| connect / sysreq 1 | `TRIGGER|CONNECT|line=11`, `SYSREQ|1|line=11|term=0`, `ALLOC|term=9`, `TERM|line=11|state=ACTIVE|term=9`, `PASSPORT|code=419919|term=9|tele=1`, `EXT|МОТТ.МОТТ|ABSTRACT`, `GREET|term=9`, `REPLY|term=9|result=0` | 8/8 events, mismatch 0; line 11 term 9, state ACTIVE, passport tele 1, M2 48, invariants 1 | PROVED |
| SET TTY OFF / sysreq 3 | connect 8 events + `TRIGGER|SET_TTY_OFF|line=11`, `SYSREQ|3|line=11|term=9`, `FREE|term=9`, `TERM|line=11|state=OFF|term=0`, `ALARM|set` | 13/13 events, mismatch 0; line term 0, state OFF, passport FREE, invariants 1 | PROVED |
| disconnect / sysreq 3 | connect 8 events + `TRIGGER|DISCONNECT|line=11`, `SYSREQ|3|line=11|term=9`, `FREE|term=9`, `TERM|line=11|state=OFF|term=0`, `ALARM|set` | 13/13 events, mismatch 0; line state OFF, invariants 1 | PROVED |
| reconnect after SET TTY OFF | connect + SET TTY OFF + connect; term 9 re-assigned | 21/21 events, mismatch 0; invariants 1 | PROVED |
| busy line | second connect gives `REPLY|term=9|result=1`, `TERM|line=11|state=BUSY|term=9` | 12/12 events, mismatch 0; return 1, invariants 1 | PROVED |
| owner-qualified external call | `EXT|ДИСП70.ПЕРЕВ|CFG`, `EXT|МОТТ.МОТТ|ABSTRACT`, `EXT|БОЭК1.НПЗ|BLOCKED` | 3/3 events, mismatch 0; statuses 0/1/2 | PROVED |
| invalid line | two `BLOCKED|invalid-line` events, no state write | 2/2 events, mismatch 0; returns -1/-1, invariants 1 | PROVED |

Machine-level oracle (`dispak -t` trace at a fixed address) and simh boot are
BLOCKED by this pilot's scope. Byte identity is not a criterion here, so the
verdict is about documented abstract behavior, not object words.

## 4. Gates: COMMAND, exit, SHA

All commands ran with `ulimit -v 2000000` where a compiler was involved.
`nanoc_c` executes and verifies every shadow before it publishes a binary.

| gate | COMMAND | exit |
|---|---|---|
| compile state | `bash -c 'ulimit -v 2000000; <nanoc_c> <state.nano> -o <scratch>/state.bin'` | 0 |
| compile model | `bash -c 'ulimit -v 2000000; <nanoc_c> <model.nano> -o <scratch>/model.bin'` | 0 |
| run state | `<scratch>/state.bin` | 0 |
| run model | `<scratch>/model.bin` | 0 |
| compile scenario | `bash -c 'ulimit -v 2000000; <nanoc_c> <scenario.nano> -o <scratch>/algo-pilot-state-scenario.bin'` | 0 |
| run scenario | `<scratch>/algo-pilot-state-scenario.bin` | 0 |

Full commands and stdout/stderr are in `compile_state.log`, `compile_model.log`,
`run_state.log`, `run_model.log` and `SCENARIO.log` in this directory. The
scenario's machine-readable verdict is in `SCENARIO_OUTPUT.txt`:

```
RESULT: PASS
fails=0
simh=NOT-RUN
bytes=NOT-COMPARED
```

SHA256 after the final source state:

| file | SHA256 |
|---|---|
| `semantic/algo_pilot_state/state.nano` | `51987e431bc6c847c47e560bd2a4966d6be9bf154d2ce05bb5ef290a8d122f65` |
| `semantic/algo_pilot_state/model.nano` | `7bd20a1ba53eb0b86cde81f0bec4cce3b4176d258c88525a09147ee7d6fd3d1d` |
| `semantic/algo_pilot_state/SOURCES.md` | `204dfea49a8479f2bee1f6e04936a208a82f5a5dfdd489ec337d6d2b91c629ed` |
| `tests/algo_pilot_state_scenario.nano` | `9966950aa83a1aaa3b94ad2e4017f8434423ae4f77061458d5d3be91bc427015` |
| `tests/results/algo-pilot-state/compile_state.log` | `97970ca2b81eb02b904893f32b9e8919c9654fc289da71e0ded287a127675329` |
| `tests/results/algo-pilot-state/compile_model.log` | `00260825b05b1c6fa5ddcceecf8b5be596bf95a5bcebeffd28178c04b34c919b` |
| `tests/results/algo-pilot-state/run_state.log` | `a05bb7ebaa9b8d69bc7269a6b0051626e5ef135102d8dacd5eb8db089a2e937b` |
| `tests/results/algo-pilot-state/run_model.log` | `bcbf1752fd86d778e9329be494183f22fa7e0888ad60b71620ae2cc5befa829b` |

I do not pin a SHA for the scratch binaries: `nanoc_c` rewrites them on every
compile and their digest is not stable across runs. The source and log digests
above are the fixed evidence; the binaries are disposable artifacts under
`/tmp/.private/azizz/opencode/algo-pilot-state/`.

Line length: all three `.nano` files have no line longer than 80 characters.

## 5. Honest boundary

* PROVED: typed-state transitions against the documented abstract events and
  invariants under the named scenarios, with exact shadow values.
* BLOCKED: exact machine state at a concrete address (no `dispak -t` oracle),
  simh boot, and any byte-compatibility claim.
* ASSUMED: that the documented `.be`/test wording is a complete description
  of the OS behavior outside these scenarios.

VERDICT: PASS for the algorithmic pilot. simh was not run.

DONE
