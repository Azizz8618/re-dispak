# W5 documentary source ledger (raw zones 0764-1766)

All entries below are read-only. The gate image is opened only by
`verify.py`, after `emit_w5_a.nano` / `emit_w5_b.nano` and all 507 windows
are fixed, and only as an oracle. No gate, disk, etalon or object word is
ever used to construct an expected word. simh is not started.

## Inventory and zone classes

| source | lines | fact used |
|---|---|---|
| `rukava.be` | 2905-2960 | section 1.3 inventory of disk 2048(2348): LIBRARY:1/2/3/6/7/10/12/13/20/22/24 (2920,2935,2938,2939,2942,2943,2944,2947,2949,2951,2953), PERSO (2925,2941,2954,2955,2957), МБ 2.0 (2936-2937), JLIВ:К71 (2940), ГП СБОР (2945), archives/texts (2934-2935,2929). Blank or absent rows are 2946,2948,2950,2956 and the range above 1743. |
| `rukava.be` | 2859 | raw 1735 documented as `0000...0000` in the 2053 table; kept as a separate `DOC_ZERO_2053` class. |
| `build/nano_all_final/GATE_ONLY_ZONES.tsv` | rows 0764..1766 | the 507 W5 rows to close; read to build the frozen expected row set. |
| `nanodisp/build/nano_full_disk/build_disk.py` | 19 | `BIAS=4`, the documented page-ordinal offset (layout fact only). |
| `rukava.be` | 46-53 | one zone = 1024 machine words, 6 data bytes per word, two 512-word pages. |

## Word source

| source | line | fact used |
|---|---|---|
| `rukava.be` | 2961 | `01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)`: the inventory's free-zone word pattern. |
| `gens2.be` | 1030 | `КРАЗ КОНД В'5252525252525252' , код для сравнения (разрушение)`: the even pattern word; the odd word is its octal 5-complement `2525252525252525`. |
| `rvs.src` | 135-138 | module/zone assignments cross-checked only to rule out owner-based word sources for the W5 inventory ranges. |
| `modlist.src` | 148-151 | declared module lengths, no cell words; consulted during source exhaustion. |
| `.be`/`.lst`/`.be.tab` | various | `sbor80.lst:8`, `nakzad.lst:8`, `nakopl.lst:8`, `vydach1.lst:8` declare staging `ЗОНМОД` values, not W5 cell words; owner-qualified fields exist only for already-proved low zones. |
| `testdks/*.txt` | various | terminal/bemsh listings; no disk-zone word source for W5. |
| `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | 20-25 | ARFA/ARAP is a container, not a relocatable module or a zone word source. |
| `docs/REBESH_FINDINGS.md` | 2-3, 17-25 | owner-qualified links and macro-derived halves; the rule set already used by the locked word emitter, not a new W5 word source. |

## Word model

The candidate expectation `PATTERN_052_CANDIDATE` is fixed for every W5 row
before the oracle is opened. For raw zone `z`, word index `i`, page
`p = i / 512` and ordinal `o = 2*(z+4)+p`:

* even `i`: `(КРАЗ >> 12) * 4096 + (0o7777 - o)`
* odd `i`: `(octal-5-complement >> 12) * 4096 + o`

This is the same pattern rule proven in `tests/results/nano-rem2-staging/REPORT.md`
with the КРАЗ constant; only the zone ordinal follows the W5 inventory range.
The ordinal is an inference from documented zone numbering, not a value read
from the oracle. A candidate window is accepted as PROVED-NANO only if all
1024 words match the oracle. Otherwise the row stays BLOCKED with the exact
source-qualified reason recorded in `MANIFEST.tsv`.

## Rejected candidates (source exhaustion)

* `testdks/test_term_dks_bemsh_list.txt:1676-1688` prints `0764 0000 0000`,
  `0765 0000 0000`, ... as **program addresses** with the `LOG` label, not
  disk zone numbers. They cannot document zone words.
* `rukava.be:2880-2970` describes 2048(2348) zones, not the 2053 image; the
  only explicit word rule in it is the line 2961 pattern, used above.
* `rukava.be:2605-2862` (2053 table) names output buffers, texts, ISO texts,
  PERSO biorhythms and reserved code areas without cell words; its only
  explicit cell claims are 1464-1466, 1473-1477 and 1735, none of which is a
  new W5 proof (the first two are already PROVED-IN-IMAGE, 1735 mismatches).
* ARFA catalog words (`docs/MONITOR80_ARAP_STUDY/ARAP.md:50-66`) belong to
  ARFA volumes 2095/2096 zones 0/1, outside W5, and the study explicitly
  says ARFA is a container without entry/relocation.
