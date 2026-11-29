# Boot-zone generators: word-level cause and fix

VERDICT: **word-level PASS for the six boot-generator modules** (6 zones,
973+821+538+1574+433+1886 = 6025 program words). All computed words are
byte-identical to the gate image `tests/dks_work/2053` and to
`build/<mod>.etalon.bin`. No boot claim is made: simh and tmux were not run.

## Scope and reuse

Only these paths were written: `semantic/{gens,gens1,gens2,gen,vyzovd,vydins}/`,
`tests/bootzone_generators_scenario.nano`, this report and the generated
`fields/` + `zones/` artefacts. `semantic/runtime/**`, `build/disk2653/**`,
`.be`, `rvs.src`, disks, simh, tmux and other semantic modules were not touched.

The proven word arithmetic of `semantic/boek1/bootzone_word_logic.nano` and
`semantic/boek1/bootzone_fields.py` (R1-R4) was reused, not re-invented. New
code only extends it with the generator-specific rules R5-R9 below. The
neutral field fixture contains listing fields, never an object word; every
48-bit word is produced by NanoLang integer arithmetic from those fields.

## Comparison: module -> zone -> was/became

`was` = first run of the reused field/word logic on these six modules, before
the fixes below. `N2` = existing verified `tools/gen_semantic_emitter.py` path.
`became` = current NanoLang word logic, compared word by word with the gate
image and with `build/<mod>.etalon.bin`.

| module | zone | base | words | was (gate diffs) | N2 path | became | root cause |
|---|---|---|---:|---:|---:|---:|---|
| gens | 0551 | 070000 | 973 | 377 | 0 | 0 | R5, R6, R7 |
| gens1 | 0552 | 060000 | 821 | 441 | 2 (0610, 0626) | 0 | R1, R5, R6, R7, R8 |
| gens2 | 0471 | 060000 | 538 | 226 | 0 | 0 | R5, R6, R7, R8 |
| gen | 0461 | 070000 | 1574 | 811 | 0 | 0 | R5, R6, R7, R8 |
| vyzovd | 0526 | 002000 | 433 | 135 | 0 | 0 | R5, R6 |
| vydins | 0752 | 002000 | 1886 | 708 | 0 | 0 | R5, R6, R8, R9 |

The two N2 words were `0610` = `0220200052300233` vs gate
`0220200052302301` and `0626` = `5044001566500000` vs gate
`5044001566500057`, both caused by owner-qualified `НПЗ` (R1).

## Root causes (source evidence)

| ID | Cause and evidence | Fix |
|---|---|---|
| R1 | A hyphen external with no address in its owner tab must contribute 0, not its printed СА index. `gens1.lst:985,1015`, owner `ДИСП70` at `gens1.lst:2284`, absent from `disp70.be.tab`; `e64.be.tab:222` is a different owner. Already proved for `boek1.lst:2783` / `cirkul.lst:63`. | `bootzone_fields.py:half()` maps unresolved hyphen external to 0; `relocation()` keeps resolvable terms when one term is unresolved. |
| R2 | `(alias,canonical)` ВНЕШ pairs keep their owner (reused unchanged from boek1 group). | unchanged reuse |
| R3 | `КОНД (n)` repeats the word n times (reused unchanged). | unchanged reuse |
| R4 | A glued five-digit term is a literal, not a СА index (reused unchanged). | unchanged reuse |
| R5 | `parse_line` puts the modifier high digit into `rec["field"]` *and* `rec["extra"]`; returning both double-counted it, e.g. `gens.lst:93` word 0 became `0004010100360003` instead of `0002010100370003`. | return the bare address (`field - extra`) so NanoLang adds `extra` once. |
| R6 | A continuation half may have no `N ГЕН` and no `ADDR` (`gens.lst:104`, `00 22`): it was dropped and the right half became 0. | keep records whose `kind` is recognised even without gen/addr. |
| R7 | A three-digit listing modifier carries the relocation high octal digit into modifier bit 3 (`gens1.lst:977`, `gens2.lst:610`). | `carry()` in the field fixture, `(base+extra) mod 2^15 + carry*2^15` in `bootzone_word_logic.nano:half()`. |
| R8 | Cyrillic/Latin homoglyphs and listing owner lines hidden behind `‾ADDR` + `N ГЕН`/`N ИСХ`: `gens1.lst:317` `SIМРLХ` vs `gens1.be:2140` `simplx` / `term.be.tab:131`; `gens2.lst:1265` `КИТ ВНЕШ` (no such line in `gens2.be`). Flat lookup gave NO OWNER and zero fields, e.g. gens2 words 0253/0257-0261 and all 551 `gen` words. | `name_key()` homoglyph fold for owner/tab names and unanchored `ВНЕШ` parser. |
| R9 | `ОПРЕ` (`vydins.be:546`, `vydins.lst:607`) expands into 48 masks E48..E1 at 02434..02513; the old fixture had no words there. | fixture carries `OPRE:<bit>`; NanoLang `bit_word()` computes `2^n` by doubling. Exact-match test prevents comment lines such as `gens1.lst:397` `ОПРЕДЕЛЯЕТ` from expanding. |

## Code diff

* `semantic/vyzovd/bootzone_fields.py`: copied from the proven boek1 extractor;
  module map changed to the six modules; R1 extension, R5-R9 added (about
  70 changed lines). It reads only `.be`, `.lst`, `*.be.tab` and `rvs.src`.
* `semantic/vyzovd/bootzone_word_logic.nano`: copied from the proven boek1
  arithmetic; `half()` gained a `carry` argument, `one_word()` gained the
  carry columns and R9 `bit_word()`, shadows cover every new rule.
* `semantic/gens1/gens1.nano`: added owner-qualified symbol constants
  `X_NPZ=0`, `X_TUSP`, `X_MCHPZ`, `X_CHPZ` with `COMMENT-SOURCE`; added
  `cmd_half`, `word_0610`, `word_0626` and shadows that compute the two
  previously wrong words from `.lst:976-977` / `:1001-1002` operands.
  `nanoc_c` exit 0 and run exit 0 after the edit.
* `semantic/vyzovd/make_bootzone_zones.py`: writes full-length logical zone
  windows (`S<zone>-L<n>`, 6144 bytes per zone) from NanoLang-computed words;
  trailing words are copied from the gate zone. sysdata/slot trailers are
  never written and no disk image is modified.
* `tests/bootzone_generators_scenario.nano`: NanoLang orchestration of all
  steps (`std/fs`, `std/process`), compile + run exit 0.

## Configuration cells 71740..71777

`G0551-L1` offsets 01740..01777 are 32 zero words; the gate image zone 0551
has the same 32 zero words. `config117a.tab` explicitly contains no numeric
cell values. There is **no word difference** attributable to these cells, and
no value was invented: that cluster is **BLOCKED**, not a cause of these six
zones. The `init_data_*` zeros in the semantic models describe the same
input-field situation; they were not replaced with etalon words.

## Proof and artefacts

| command | exit |
|---|---:|
| `python3 semantic/vyzovd/bootzone_fields.py --module <mod> --out fields` (x6) | 0 |
| `nanoc_c semantic/vyzovd/bootzone_word_logic.nano -o ...` | 0 (shadows pass) |
| `.../word_logic` -> `MODULES=6 BAD=0` | 0 |
| `python3 semantic/vyzovd/make_bootzone_zones.py --out zones` | 0 |
| `nanoc_c tests/bootzone_generators_scenario.nano -o ...` | 0 |
| `.../bootzone_generators_scenario` | 0 |

`zones/VERIFY.txt` reports `gate 6/6 modules, etalon 6/6 modules, BAD=0`;
`zones/SUMMARY.json` has `now_matching == program_words` and
`etalon_matching == program_words` for all six modules.

## SHA256

| artifact | SHA256 |
|---|---|
| `semantic/vyzovd/bootzone_fields.py` | `4f1ec21813132ba6ecdf5c1f687c48d2d2338601f02debb6898ff21d911d1c4e` |
| `semantic/vyzovd/bootzone_word_logic.nano` | `3e67889f8b9ff5f6f0d502b0a51552381680b843dc7e4959c149b87d8114a466` |
| `semantic/vyzovd/make_bootzone_zones.py` | `df608bbb4f28fc51b2c14ca8fdf62e237105a8a29706e9fba63d434a80a2040a` |
| `semantic/gens1/gens1.nano` | `70b11dfd55b61b0396598ed1a09ca2a3defa5c1c0281d7ab7c44c49ef49ad861` |
| `tests/bootzone_generators_scenario.nano` | `a97ee2358bc34c84ce439335fe56fadd2281bee417a884938c1d1941e26b68e2` |
| `zones/S0461-L2` | `7de585844ee7adf7463384f879b84b720c6c665230f23a9c191691b31bb2d64a` |
| `zones/S0471-L1` | `d1098a25c4a40901548cc94020661935e5e156ec4b9f0a0f59562ea8a0a8c027` |
| `zones/S0526-L1` | `0a0ae2a03bcf2dda8e7a4d10394a6ba6cd7028d548b7ca1549153c7f815a65be` |
| `zones/S0551-L1` | `03334abdf00a91c1fd0a1fe29a063b5f44689c4a936d5e86ec3b206aa8a3cc8b` |
| `zones/S0552-L1` | `3bb2f6459ccb52d9ecfbafad7c600520ca5be7c8bed05144926207f898ec07cb` |
| `zones/S0752-L2` | `19a0b8ce289d60fcd5157036c1b1f0f8089a655fb3fd40138fb32bc2cb2df60b` |
| `zones/SUMMARY.json` | `693e6d4514b367c72adf5da03479cc866feb06003bf5e5cb8b54af2be9d9b548` |

## Limitations

* Word-level equality with the gate image is proved; OS boot is not, because
  simh was not started by task constraint.
* Config-cell literal values remain BLOCKED by `config117a.tab`; this does not
  affect the six zones above.
* `tools/gen_semantic_emitter.py` still has the R1 defect at `gens1.lst:985`;
  it is outside the permitted write set, so the fix is proved in our NanoLang
  word logic instead of patching that tool.
