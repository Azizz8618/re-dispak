# module_close_r2: sources, reuse and boundary

Date: 2026-11-30. This wave closes the 14 modules listed in `ZONE_PLAN.tsv`
that have no full-window PROVED zone in the prior reports. Write set is only
`nanodisp/semantic/module_close_r2/**`,
`nanodisp/tests/results/module-close-r2/REPORT.md` and
`nanodisp/tests/module_close_r2_scenario.nano`. No disk, `.be`, `rvs.src`,
`build/**`, MANIFEST, simh, tmux or another wave's module was written.

## Canonical sources (read only, SHA-256 at the moment of derivation)

| source | role | SHA-256 |
|---|---|---|
| `/home/azizz/Yandex.Disk/re-dispak/rvs.src` | module registration, `зонгп` and `наз` slot addresses | `1c6e8a31c53dc3fa7c067cb11915bb0d8e52f5055f32bb093957e3424a9305e1` |
| `modloc.txt` | staging module/length table, not a disk zone | `757e225f9e96bb01e7655642dfe7c27d253b3409917f40163eff8d996f7a5c26` |
| `rukava.be` | system-disk zone map, co-resident module names, free-zone pattern | `c32f94a91c8d9d127a3f7522079cf92389da85711f7fb1242a2666054dd2c4d9` |
| `<module>.lst`, `<module>.be`, `<module>.be.tab`, all `*.be.tab` | listing halves, external symbols and link bases | read only; per-module SHA in `evidence.tsv` |
| `nanodisp/tools/gen_semantic_emitter.py` | unchanged proven listing parser and word arithmetic | `dac4867b06bd1e1ba7a41d12c9f645359c53ca66874fef9a9be9838a6e869916` |
| `semantic/nereza/wordemit_wave3.py` | proven wave3 word path reused verbatim except for CLI parameters and slot offset | `25bf5310eb18524b48890d97d03587a209231a150acdf63e71725c1d88cb88ba` |
| `tests/results/wordemit-wave3/REPORT.md` | prior PROVED/BLOCKED verdicts for nereza, nerot, nrot, obraz | `5863b5619b8680855ca4b295eac4d2e19afa14fc4110d4982adc88c4fa812319` |
| `tests/results/nano-full-windows/REPORT.md` | prior LST-ONLY classification of the remaining modules | `61ed3456d1f2db5d1184b9f29148a2e3a4c9b7b44952a2d361e8879a029cb42f` |
| `2053` (canonical system disk) | read-only source for `besmtool dump`, oracle only | `a9bdbbdd0f0eaf517fd09c86b30ad1917c41c06f9986cb9d50c3704fd9c60342` |

## Observed facts vs inference

* **Observed**: `rvs.src:136,137` give `зонгп 431312` / `431314` for накзад /
  накопл; `rukava.be:2961` calls 01311-01317 free zones with pattern 052.
  Both facts are recorded; the stale module assignment is not treated as a
  word source.
* **Observed**: `rukava.be:2695-2696`, `2732-2733`, `594`, `600` name the
  co-resident or tract-resident modules. `нс` addresses in `rvs.src` are
  slot addresses inside the named zone.
* **Inference (documented, not a word source)**: the slot offset is
  `load_addr - zone_base`, e.g. КЧ `011000 - 010000 = 001000` words in zone
  0573, ПРИК3 `021400 - 020000 = 001400` words in zone 0531. ХЛАМ has no
  `наз`, so its listing base `066171` is used as the observed slot inside
  the documented `0755-0756` DМЛМБ-ХЛАМ range.
* **Inference**: a full window may still differ because the rest of the zone
  belongs to co-resident modules or to a free-zone pattern. Such a window is
  reported BLOCKED with a named cause, never PROVED.

## Reuse

The word-emitting path, listing parser, half-resolution rules and NanoLang
word arithmetic are the proven wave3 conventions (`gen_semantic_emitter.py`
and `wordemit_wave3.py`, 12/12 emitters compiled and run in wave3). This wave
only generalizes module, zone, length and slot offset through `ZONE_PLAN.tsv`
and writes the generated NanoLang emitters under `module_close_r2/<mod>/`.
No parallel object-word table, no gate word and no etalon fill was introduced.

## Oracle boundary

`derive_words.py` never opens a gate file, etalon, disk dump or disassembly.
`verify_words.py` opens the dump (whose SHA equals the corresponding
`G<zone>-L<n>` oracle) only after the emitter window exists, and uses it
only for word-by-word comparison. `disbesm6 -a0 -e0` is used only to confirm
that the dumped zone is an object module and not PERSO data. simh is not run.
