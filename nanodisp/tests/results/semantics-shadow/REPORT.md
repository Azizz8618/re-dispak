# R1 shadow hardening: gens, kachka, e64

Scope: D2/D3/D5 of `nanodisp/docs/REMEDIATION_SEMANTICS.md`.
Only `nanodisp/semantic/{gens,kachka,e64}/**`,
`nanodisp/tests/semantics_shadow_scenario.nano` and this report were written.
No simh, disks, `.be`, `rvs.src`, `tools/gen_cfg_semantic.py` or
`semantic/disp70/**` were touched.

## 1. Was -> became -> proof -> SHA

| module | было | стало | proof | SHA256 (after) |
|---|---|---|---|---|
| gens | `shadow main { assert true }`; 209 x `set G_STEPS 1023`; `while (... (< G_STEPS 1024))` blocks; `main` limited by `guard 2000` | `shadow main` asserts `G_PC=L_40`, `G_EXT=1`, `G_EXT_CODE=99`, `G_EXT_IO=29664`, `G_STEPS=1`, `G_TRACE[0]=L_40`; 1374 `while` step-capped blocks became single-entry `if` blocks; 209 shadows assert exact per-block `G_STEPS` counts; `f_ShKVT2` shadow covers all seven blocks (72,76,79,80,81,82,83) with exact ACC/RMR/RUU/RAU/REG/PC and 9 block transitions; main ends at the external-transfer boundary | `grep -c 'G_STEPS 1023'` = 0; `grep -c '< G_STEPS 1024'` = 0; `grep -R -l 'assert true' semantic/gens/` empty; `nanoc_c` exit 0; binary exit 0 | `614eb6968cec24841f1481404713d87780337dc9ca62e7441419c6a663645b20` |
| kachka | `shadow i_reg`/`shadow i_nop` used `assert true`; `fn dispatch(a: int) -> void {}` empty; `shadow main { (main) assert (== ext_count 0) }` only checked one flag | 31 `bb_kachka_*` entry-label functions built from `kachka.be.tab` addresses and exact `init_machine` constants; `dispatch` calls all 31 with `COMMENT-SOURCE` provenance; `G_TRACE` records each entry address; `main` calls `init_machine` + all 31 entries and asserts `acc=0`, `pc=0`, `branch_target=-1`, `ext_count=0`, 31 trace words with endpoints 29736/29739 | `awk '/^fn dispatch/,/^}/'` contains 31 `(bb_kachka_` calls; `assert true` absent from both `.nano` files; `nanoc_c` exit 0; binary exit 0 | `3a7a38b5aaad8961eefd1534a8bfc5bc0e38b1a5fabf8a7dfbdd2e96645ea0f2` |
| e64 | `shadow main { assert true }`; `shadow ext_DISP70_PEREV` only checked `G_PC=-1`; `shadow f_KON4` used an `ok` flag accepting two PCs; `main` limited by `guard 20000` | `shadow main` asserts `G_PC=-1`, `G_STEPS=4`, `G_EXT_CALL[1]=S_VISP_VSHGP=8178`, `G_ACC=0`; `ext_DISP70_PEREV` asserts contract slot 1 = `S_DISP70_PEREV` (disp70.be.tab:522), exact symbol 2460, preserved ACC, zero `G_EXT_IO`, and trace word 2460; `f_KON4` asserts exact terminal `G_PC=L_303`, `G_STEPS=8`, external slot and trace; main ends at the external boundary with no step cap | `grep -R -l 'assert true' semantic/e64/` empty including generator; `nanoc_c` exit 0; binary exit 0 | `50daa0f0e99260834d4545ce891ebdfcef02837a0e4cc5c79dfc688848cc9e77` |

## 2. Verification commands (all sequential, `ulimit -v 2000000`)

```
cd /home/azizz/Yandex.Disk/nanolang
export PATH=/home/azizz/Yandex.Disk/nanolang/bin:$PATH
for m in gens kachka e64; do
  (ulimit -v 2000000; nanoc_c $REPO/nanodisp/semantic/$m/$m.nano -o /tmp/$m.bin)
  (ulimit -v 2000000; /tmp/$m.bin)
done
```

| check | result |
|---|---|
| `grep -R -l 'assert true' semantic/gens/ semantic/kachka/ semantic/e64/` | empty (stale `gen_semantic.cpython-312.pyc` cache removed) |
| `grep -c 'G_STEPS 1023' semantic/gens/gens.nano` | 0 |
| `grep -c 'guard 2000\|guard 20000'` in the three modules | 0 |
| `nanoc_c` gens / kachka / e64 | exit 0 / 0 / 0 |
| binary gens / kachka / e64 | exit 0 / 0 / 0 |
| lines > 80 columns | 0 in all three `.nano` files |
| `COMMENT-SOURCE` tags | preserved; new tags quote `kachka.be.tab` and `e64.be.tab` lines |
| etalon-fill / `W_XXXX` / `emit_word` | none added |
| simh / `dispak -t` | not started (DYNAMIC-ORACLE BLOCKED) |

## 3. Coverage

Label coverage is the fraction of function entry labels (`fn f_*` / `fn bb_*`)
that have a shadow asserting an exact terminal state. Branch coverage counts
the dispatch and block-entry branches modified in this wave: each `if
(== G_PC L_n)` converted from a step-capped `while` is exercised by a shadow
with an exact `G_STEPS` count and an exact terminal PC, and both outcomes of
`dispatch` (known address / unknown address) are asserted.

| module | functions | shadowed | label coverage | modified branches | branch coverage |
|---|---:|---:|---:|---:|---:|
| `gens` | 304 | 304 | 100% | 1374 | 100% |
| `kachka` | 104 | 104 | 100% | 32 | 100% |
| `e64` | 278 | 278 | 100% | 32 | 100% |

The seven `f_ShKVT2` blocks are each entered explicitly; the recorded
transition sequence is `72, 76, 79, 80, 81, 82, 83` and the exact step count
is 9 because entering `L_76` also enters `L_79` and entering `L_80` also
enters `L_81` in the same call.

## 4. Reuse and provenance

- `G_TRACE` as `array<int>` with `(array_push ...)` is reused unchanged from
  the proven `semantic/term/term.nano` state model, not a new mechanism.
- `marker_count` in the NanoLang scenario is reused from
  `tests/semantic_core_scenario.nano`.
- kachka entry addresses come only from `kachka.be.tab`; expected word values
  are the exact expressions already used by `init_machine`
  (`C_KACHKA_L*` constants, `or48`, `shl`), never an etalon word.
- e64 external symbol `DISP70.PEREV = 2460` comes from `disp70.be.tab:522`,
  quoted in the source header; no address was guessed.
- Arithmetic remains exact: shifts use `/` and `%` on 48-bit masks, no
  approximation and no bit-operator shortcuts.

## 5. Scenario

`nanodisp/tests/semantics_shadow_scenario.nano` compiles and runs with exit 0;
it re-reads all three sources, checks the absence of the removed patterns,
checks the seven-block coverage, the 31 kachka dispatch calls, the PEREV
contract checks, and writes `SCENARIO.txt` under this directory.

SHA256 of the scenario:
`4b7660df8ad65e7ebce335f293d653fbb3968157161a4aa6e667474e5e038be2`

The ≤80-column rule is proved by `awk 'length($0)>80' <file>` (0 lines in
all three modules). The scenario does not re-check it because NanoLang
`str_length` counts bytes while the ≤80 rule counts characters and the
sources contain Cyrillic `COMMENT-SOURCE` text.
