# algo_pilot_state — sources, ownership and honest boundary

I present the DISPAK terminal/sysreq algorithm as typed state plus behavioral
invariants. I do not emit object words and I do not claim byte compatibility.
I reuse the owner-qualified contract instead of inventing addresses.

## Canonical sources (read only)

| role | source | anchor | status |
|---|---|---|---|
| sysreq dispatch 1/2/3 | `texts/be/svyaz7.be` | `:410-426` (`ос`, `перекл`) | observed lines |
| connect allocator | `texts/be/svyaz7.be` | `:430-506` (`нтерм7`, `ответ`) | observed lines |
| no-free / busy reply | `texts/be/svyaz7.be` | `:535-547` (`ответ1`, `недстп`) | observed lines |
| disconnect handler | `texts/be/svyaz7.be` | `:550-585` (`отклтр`, `устбуд`) | observed lines |
| ДКС ПРП vectors | `texts/be/disp70.be` | `:1596-1615` (`ОБВНП3`) | observed lines |
| terminal system-request semantics | `semantic/disp70/disp70.nano` | `f_*` register/state primitives, `__pycache__` excluded | observed code |
| sysreq 1/3 scenario wording | `../simh/BESM6/tests/os_dks_test.py` | `:8-13`, `:380-425`, `:510-558` | observed test text |
| free logical numbers 3..9 | `docs/TEST_RESULTS.md` | `:88-96` (L3 harness fix) | observed finding |
| contract API | `semantic/runtime/contracts.nano` | `:1104-1219` | observed code |
| machine runtime contract | `semantic/runtime/besm_sim.nano` | `:1002-1063` | observed code |
| pilot contract evidence | `tests/results/crossref-pilot/REPORT.md` | `:1-120` | observed report |
| semantic port rules | `docs/SEMANTIC_PORT_SPEC.md` | `:88-120`, `:159-179` | observed spec |

License/provenance: the DISPAK `.be` texts and the semantic NanoLang modules are
project sources in this repository. The simh behavioral material is used only as
evidence of behavior, not copied. I write no new external symbol and no numeric
address for a symbol.

## Observed versus inferred

* Observed: command codes 1 (connect), 2 (reply), 3 (disconnect); reply results
  0 (ok), 1 (busy), 2 (no free terminal); free-number search by highest bit;
  freeing a number clears the receive ban and sets the alarm; ДКС interrupts are
  ПРП 12/6/5/7/8.
* Inferred (marked as such): the concrete 48-bit `acc`/`rmr` normalization and
  the field names of `RegisterSet`, `TaskPassport`, `TerminalLine`, `SysReq`
  are my typed representation of the documented register usage
  (`М2`, `М5`, `М15`, `М16`, `М17`, СМ, РМР). They are not claimed as original
  field names from `.be`.
* BLOCKED: no `dispak -t` trace and no simh run were used in this pilot. Exact
  machine-state equivalence at a given address stays unproved, as in the
  crossref pilot.

## Format

`state.nano` carries three labelled blocks: TEXT TABLE, NUMERIC TABLE and
VARIABLE STATE. `model.nano` carries the behavioral rules. Every named function
has a shadow with exact expected values. All source lines are at most 80
characters.
