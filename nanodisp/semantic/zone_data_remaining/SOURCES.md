# Source ledger: remaining GATE-ONLY code zones

## Scope

The input set is every `GATE-ONLY` row of `build/nano_full_disk/ZONES.tsv`
whose reason is `NO_APPROVED_NANO_WINDOW` or a wave BLOCKED/PROVED-ORACLE
reason and whose `rvs.src` `зонгп` range declares a producer module.  This
yields 34 logical zones produced by 24 module placements; pure service/data
zones (`rukava.be:2605-2862`, `DATA-NOT-CODE`) are not part of this set.

## Word sources (read-only)

| source | lines / role |
|---|---|
| `rvs.src` | `зонгп` logical zone, declared load base; `нс010400/011000/011400` co-resident overlay bases |
| `rukava.be` | 2605-2862 zone map (`0401-0536` nonresidents, `0621-0627` residents, `01311-01317` free zones); 2756-2758 `ДИСП70-ВЗУ-ТЕРМ`, `КАЧКА-КИТ-ДИСКИ` |
| `modloc.txt` | module idl staging ranges, used only to confirm producer identity |
| `<module>.be`, `<module>.lst`, `<module>.be.tab` | listing command halves, data fields, externals and owner tabs |
| `tools/gen_semantic_emitter.py` | SHA-locked N2 decoder (`TOOL_LOCK.tsv`) |
| `semantic/gp2/wordemit_wave3.py` | already proven half-field, relocation and owner-resolution logic, imported unchanged |
| `tests/results/bootzone-generators/zones/S0752-L2` | already PROVED NanoLang output of the bootzone word logic for `выдинс`; a word source, not a gate image |

No `G<zone>-L<n>`, disk byte, `*.etalon.bin`, gate word or object word enters
`derive.py` or the generated NanoLang emitters.  `verify.py` opens the oracle
only after every window has been emitted.

## Co-resident composition

A zone window covers `1024*L` addresses from the declared load base.  When
`rvs.src` declares other modules at overlapping load addresses, their own
listing fields are derived at their own bases and placed at the difference of
the load bases.  For example, `гп2` (010000) shares its zone with `укачка`
(010400), `эк6` (011000) and `бенсон` (011400); `качка` (072000) shares its
two zones with `кит` and `диски`, whose listing addresses are already absolute.
`PLAN` in `derive.py` records the fixed source set per zone.  The set is a
source-level choice among documented overlays; where two overlays declare the
same address, the first source in `PLAN` wins.  No gate word fills a slot.

## Blocked sources still awaited

The BLOCKED rows keep a source-only window (zero-filled where no field was
derived) and are not repaired with gate bytes.  The awaited source for each
root cause is named in `tests/results/nano-remaining/REPORT.md`: macro
expansions from the owning `.be`, owner tabs for unresolved externals,
correct three-digit modifier carry, or translated co-resident modules.
