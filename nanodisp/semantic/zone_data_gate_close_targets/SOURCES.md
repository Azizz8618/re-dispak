# zone_data_gate_close_targets: documentary provenance and write boundary

Scope: the OS-CODE-NEEDS-PROOF and UNKNOWN target rows of
`nanodisp/docs/gate_only_reclass.tsv` that still have no PROVED window.
Raw zones are the physical numbers of `build/nano_all_final/GATE_ONLY_ZONES.tsv`;
logical = raw - 4 (octal), as fixed by `tests/results/nano-gate-close-w4/REPORT.md:3`.

## Excluded before work (already PROVED)

`0410 0434 0435 0454 0457 0470 0500 0511 0512 0513 0514 0621 0622 0624 0676 0677 0733 0756 0757 1467`

Reasons: `build/nano_all_final/PROVENANCE.tsv` rows with `final_status=PROVED-IN-IMAGE`
and their `covered_logical` lists (0621-0624, 0731-0734, 0755-0756);
`build/nano_all_final/BOOT_SAFE_RESTORE.tsv` boot-safe ledger (0454, 0757);
`semantic/zone_data_gate_close_w3/PROVED.tsv` and
`semantic/zone_data_gate_close_w5/PROVED.tsv` (no candidate overlap).
Working set after exclusion: 74 raw zones.

## Read-only canonical sources

| role | path | fact used |
|---|---|---|
| target classification and path:line evidence | `docs/gate_only_reclass.tsv` | category, owner/name, exact `path:line` per raw zone |
| system-disk zone table | `rukava.be:2607-2862` | owner/name for code zones; explicit zero rules at 2751, 2762, 2765, 2774, 2820, 2845, 2846, 2859 |
| disk-2048 inventory | `rukava.be:2865-2961` | INVENTORY_BLANK / NO_INVENTORY_ENTRY classes for 1336-1347, 1737, 1744-1766 |
| module declarations | `rvs.src`, `modlist.src`, `modloc.txt` | no active `зонгп` word proof for any of the 74 working zones |
| wave dispositions | `tests/results/nano-gate-close-w2/REPORT.md`, `...w4/REPORT.md`, `...w5/REPORT.md` | prior BLOCKED status, name-only or blank-inventory reason |
| documentary limits | `docs/GATE_ONLY_RECLASS.md:7-9,74-79`, `docs/MONITOR80_ARAP_STUDY/FINDINGS.md:8-16,46-58`, `docs/REBESH_FINDINGS.md` | no word source for MONITOR-80 loader, `??????` and blank inventory |
| proven wave method | `semantic/zone_data_gate_close_w4/{build_plan.py,make_windows.py,verify.py}` | reuse the freeze-then-oracle word-by-word gate order |

No gate image, etalon, disk zone dump, `.be`/`.lst` object word, `MANIFEST`
or other wave artifact is a word source. Gate `build/disk2653/probe/base`
(SHA `57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`)
is opened only by `verify.py`, after `EXPECTATIONS.tsv`, the NanoLang word lists
and every window file are fixed and their SHAs recorded in `MANIFEST.tsv`.

## Word-source finding

`build_plan.py` rechecks the eight explicit documentary zero rules of
`rukava.be:2607-2862`. None of the 74 logical zones is named by one of them,
and none has an active `rvs.src` `зонгп` module with an approved word-proof
emitter. Every row is therefore `BLOCKED` with a named reason. The NanoLang
emitter still writes a full 1024-word list per zone: the header states
`NOT-A-PROOF` for these rows, so a zero placeholder can never be promoted to
a documentary proof by an oracle coincidence.

## Write boundary

Only these paths are written:

* `nanodisp/semantic/zone_data_gate_close_targets/**`
* `nanodisp/tests/results/nano-gate-close-targets/REPORT.md`
* `nanodisp/tests/nano_gate_close_targets_scenario.nano`

No disk, `.be`, `rvs.src`, `rukava.be`, simh, tmux, `build/**`, `MANIFEST`,
or another wave's module/report is written. simh is not run.
