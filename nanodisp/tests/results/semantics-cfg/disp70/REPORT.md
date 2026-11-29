# R1 disp70: PC-dispatch -> CFG (D1/D2/D3/D5)

VERDICT: **PASS** for all stated mechanical gates. Boot/dynamic oracle: **BLOCKED** (simh not run).

## What changed (diff)

- `build_functions()` emitted `while (and (== G_PC L_N) (< G_STEPS 1024))` around every line; new `tools/gen_cfg_semantic.py` emits 446 `fn bb_<ns>() -> int` basic blocks (216 labels, 170 branch targets, all fallthroughs).
- Branch terminators are explicit: `ПО/ПЕ` -> `if (== (take_po/take_pe) 1) { (bb_target) } else { (bb_fallthrough) }`; `ПИО/ПИНО/ЦИКЛ` -> register-predicated `if`; `ПБ` -> `return (bb_target)` or `return (reg_get reg)`; `ПВ` -> `(cmd_link ...)` then `return (bb_target)`.
- `main` no longer interprets PC: it calls `bb_1431` (БМВ), `bb_2134` (УСТПРП), `bb_2386` (ТБУФ) with a defined initial state; `НОММБ` is a data cell (`disp70.be:376`), so `main` writes `G_MEM[0o603]` instead of inventing a code label (ASSUMED classification).
- `shadow main { assert true }` replaced by exact terminal assertions: first trace sample 1431, cell `rd 603 == 0`, `G_HALTED == 0`, `array_length G_TRACE == 9`.
- `G_TRACE`/`G_TRACE_ON` added; production `main` keeps tracing off. `disp70_trace.nano` is the FS-only variant used by the scenario.

Unchanged by design: `gen_disp70.py:_instr_core`, `static_target`, `parse_operand`, symbol/address tables, `G_REG/G_MEM/G_IPZ/G_ACC/G_RMR/...` state, `COMMENT-SOURCE disp70.be:N`, ≤80-char lines.

## Gates (all sequential, `ulimit -v 2000000`)

| gate | value / exit |
|---|---:|
| `grep -c 'while (and (== G_PC' semantic/disp70/disp70.nano` | 0 |
| `grep -c 'assert true' semantic/disp70/disp70.nano` | 0 |
| `nanoc_c semantic/disp70/disp70.nano` | 0 |
| binary run | 0 |
| `nanoc_c semantic/disp70/disp70_trace.nano` | 0 |
| trace binary run | 0 |
| `diff trace.tsv trace.expected.tsv` | 0 |
| `nanoc_c tests/semantics_cfg_scenario.nano` | 0 |
| scenario run | 0 (`BAD=0`) |

`coverage.tsv`: labels 216/216 (≥0.90 PASS), branch targets 170/170 (100% PASS), functions 446/446.

Trace (`tests/results/semantics-cfg/disp70/trace.tsv`): 1431, 1444, 2134, 2386, 2391, 2446, 2448, 2471, 2475.

## Evidence classes

- PROVED: static block/target coverage from `parsed.json`; absence of PC-dispatch and `assert true`; source-backed `COMMENT-SOURCE` tags.
- TESTED: both `nanoc_c` compilations with shadows, both runs, exact trace equality and shadow terminal-state assertions.
- ASSUMED: expected trace was captured from the generated CFG and frozen as a static fixture; there is no independent -117/A boot oracle. `НОММБ` is data, not a code entry. Dynamic oracle BLOCKED.

## SHA256

| artifact | SHA256 |
|---|---|
| `tools/gen_cfg_semantic.py` | `6a2e6a4e736c4040ce8b64ed8a71eb612b19db8ee84299d9dd1cdf8dc60608e3` |
| `semantic/disp70/disp70.nano` | `ed5b75e5bdfb09e83308aee65739fe1195ec3f0cbde65e466d03ee2ebbfee895` |
| `semantic/disp70/disp70_trace.nano` | `7150264574931fbd29610c1f34b6985fb32c364b7429270c7ac120060fb51f64` |
| `tests/semantics_cfg_scenario.nano` | `45b7a4467525851514ee686ebea91479d146da1d7866315e1528e74fdae2d6b4` |
| `coverage.tsv` | `9bcbdfcd94193d44c7468c0064083af9d561dd14d24ecd527949dc8e8d454c8f` |
| `trace.tsv` | `6c10a2a2daa51c0e754483bdb1bdb7ebf85acd41af5be6cc1e7256aef5d7fc23` |
