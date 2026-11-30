# zone_data_gate_close_w1: provenance and write boundary

Scope: 57 GATE-ONLY raw zones W1 from
`build/nano_all_final/GATE_ONLY_ZONES.tsv` (octal raw zones 0055..0577).

## Canonical sources (read only)

| role | path | fact used |
|---|---|---|
| zone reconstruction | `/home/azizz/Yandex.Disk/re-bemsh/bemsh/ASM-Z00*.be`, `MBE-Z0*.be`, `MBE2-Z0*.be` | annotated translator-zone source; basis of the dispak listing |
| documentary zone map | `nanodisp/texts/be/rukava.be:2900,2922` | 0055-0060 = A/K ИТМ, 0137-0177 = M/K БЕМШ translator zones |
| macro behavior | `/home/azizz/Yandex.Disk/re-dispak/testdks/mbe60_bemsh.txt:9-31` | E/M macro definitions, `ПАМ`, `Э70`/`КК` behavior |
| word packing | `nanodisp/docs/REBESH_STUDY/STRUCTURE.md:3.1-3.3` | listing columns and `half = reg<<20 | op<<15/12 | af`; word = `left<<24 | right` |
| 2348 oracle (gate) | `/usr/local/share/besm6/2348`, zone `0o<raw>` (decimal `--start`) | read by `verify.py` only, after windows are fixed |
| image oracle (gate) | `build/disk2653/probe/base`, `off = int(raw,8)*8256 + 64 + i*8` | read by `verify2053.py` only, after windows are fixed; no BIAS |

No gate word, etalon byte, `gold/*.bin` dump or `dis-forced/*.asm` listing is a
word source. The re-bemsh `.be` corpus is behavior-only evidence from a
neighbouring project: the words are assembled by the macro-BESM translator from
the `.be` text, then composed by a NanoLang emitter. No `.be` text, dump or
gate byte is copied into the emitted window. Canonical disks, `rvs.src`,
`MANIFEST`, other semantic modules, simh and tmux were not written.

## Ordering gate

1. `derive.py`: `.be` -> dispak listing -> half fields. No oracle access.
2. generated NanoLang emitter -> `windows/<zone>.window.bin`.
3. `freeze.py`: records window SHA-256 in `windows/SHA_FIXED.tsv`. No oracle.
4. `verify.py`: checks the fixed SHA, then opens the 2348 gate and compares
   every one of the 1024 words (PROVED-FOR-2348).
5. `verify2053.py`: checks the fixed SHAs again, then opens the image gate
   `build/disk2653/probe/base` and compares every word. A window matching
   2053 is PROVED-NANO-FOR-IMAGE; otherwise it is BLOCKED-FOR-IMAGE-2053.
   The re-bemsh source describes the 2348 version, so no 2053 word source
   is claimed.
