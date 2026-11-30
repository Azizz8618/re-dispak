# module_close_coresident: sources, owner attribution and oracle boundary

Date: 2026-11-30. Write set is only `semantic/module_close_coresident/**`,
`tests/results/module-close-coresident/REPORT.md` and
`tests/module_close_coresident_scenario.nano`. Disks, build/**, `.be`,
`rvs.src`, simh/tmux, MANIFEST and other waves' modules are not written.

## 1. Scope and coordinate mapping

The eight target modules live in five logical co-resident zones. All zone
numbers are logical (system disk 2053 / rvs.src / rukava.be coordinate);
raw = logical + 4 (octal) per `docs/GATE_ONLY_RECLASS.md:13`.

| module | logical zone | raw zone | PROVED in PROVENANCE.tsv? | treatment |
|---|---|---|---|---|
| `io` | 0454-0455 | 0460-0461 | yes, line 38 | confirm link + owner, no re-derivation |
| `khlam` | 0755-0756 | 0761-0762 | yes, line 120 | confirm link + owner, no re-derivation |
| `prik2` | 0531 | 0535 | yes, line 70 | confirm link + owner, no re-derivation |
| `prik3` | 0531 | 0535 | yes, line 70 | confirm link + owner, no re-derivation |
| `nerot` | 0566 | 0572 | no, line 553 gate-only BLOCKED | derive 0566 |
| `nrot` | 0573 | 0577 | no, line 555 gate-only BLOCKED | derive 0573 |
| `kch` | 0573 | 0577 | no, line 555 gate-only BLOCKED | derive 0573 |
| `kz` | 0573 | 0577 | no, line 555 gate-only BLOCKED | derive 0573 |

The PROVENANCE `owner` column is the proving wave's label (for example
`bootzone-integration (boot-safe equivalent)` for 0454, `dmlmb` for 0755),
not the OS module name. Owner attribution for the report is therefore taken
from the primary disk map `rukava.be` plus the `наз`/`зонгп` registration in
`rvs.src`, while the PROVENANCE row is cited as the proof link.

## 2. Owners of each uncovered zone (from FINDINGS and rukava.be)

| zone | owners | source |
|---|---|---|
| 0566 | НЕРОТ, СПЭ66, ПРИСКВ, ПУСТО | `rukava.be:2727`, `rvs.src:48-50` |
| 0573 | НРОТ, СПОЭ67, КЧ, КЗ | `rukava.be:2732-2733`, `rvs.src:62-65` |

Slot offsets are `наз` (or `наз нс`) minus the zone base, a layout fact:

* 0566 base 010000 (`rvs.src:48`): НЕРОТ 010000 -> 0, СПЭ66 010400 -> 256,
  ПРИСКВ 011000 -> 512, ПУСТО 011400 -> 768 (zero words).
* 0573 base 010000 (`rvs.src:62`): НРОТ 010000 -> 0, СПОЭ67 010400 -> 256,
  КЧ 011000 -> 512, КЗ 011400 -> 768.

These are the same segment/offset conventions used by
`semantic/zone_data_rem2_archive/derive.py:65-77` for 0563, 0565 and 0571.

## 3. Word source: owner-qualified symbol/link attribution

Every non-zero word in a full 1024-word window comes from an owner's own
printed `.lst` field, resolved by symbol/link through that owner's `.be.tab`
and `rvs.src`. The owner of a word is the declaring module of the segment,
never its slot position. The proven listing parser and word arithmetic are
reused unchanged from `nanodisp/tools/gen_semantic_emitter.py` (SHA
`dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916`) via
`semantic/module_close_r2/derive_words.py:translate()`, whose owners reader
resolves `OWNER.SYMBOL` and `(A,B)` alias externals to the declaring owner's
tab. Examples recorded in `fields/symbol_links_0573.tsv`:

* `nrot Е48П17 -> КАЧКА.be.tab=072050` (owner КАЧКА, not position 0);
* `nrot ФИЗОБМ -> ВЗУ.be.tab=005176`, `nrot ТВ40 -> ДИСП70.be.tab=004442`;
* `kch`, `kz`, `spoe67` externals likewise resolved to their declaring owners.

`derive_words.py` merges the owner segments into one window by slot, freezes
`fields/<zone>.json` (per-word owner, listing address, source) and writes the
NanoLang emitters with the proven `zone_data_rem2_archive/derive.py:nano_lines`
(full 1024 words, <=80 columns, shadow assertions). Source SHAs at derivation:
`rvs.src` `1c6e8a31...`, `rukava.be` `c32f94a9...`.

## 4. Oracle discipline

`derive_words.py` (and the emitter) never open a gate file, etalon, disk dump
or disassembly. `verify_words.py` opens `G<zone>-L1` only after the emitted
window exists and uses it only for word-by-word comparison; a mismatch is
reported as BLOCKED with the word list, never repaired with an oracle word.
A second independent observation, `besmtool dump 2053 --start=0<zone>
--length=1` (SHA equals the corresponding gate cache), is disassembled with
`disbesm6 -a0 -e0` to confirm an object module. simh is never started.

## 5. Result

Both derived zones match the oracle on 1024/1024 words:
`0566` window SHA `746b34d88af3099cd62566a8025764e2345937947cb1895d6d19f8b1b1135192`,
`0573` window SHA `9cc2dca284477cd8c1fe0c2114abc2b8e62a3cedcbf1c79de92f75a6069075ce`.
All eight target modules are therefore PROVED: six by PROVENANCE confirmation
and two by source-only derivation with oracle-only verification.
