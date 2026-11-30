# Documentary expectation ledger: rem2 staging zones 0311..0316

Only documentary sources fix the expected words.  The gate, the disk and
`*.etalon.bin` are opened by `verify.py` **after** emission, for comparison
only.  `derive.py` never reads a gate byte.

## Zone map (fixed before the oracle is opened)

`rvs.src:135-138` assigns the four staging/catalog modules to logical zones:

| logical | rvs.src line | module | L | physical (BIAS=4) |
|---|---|---|---:|---|
| 0311 | 135 | сбор80 | 1 | 0315 |
| 0312 | 136 | накзад | 2 | 0316, 0317 |
| 0313 | 136 | накзад (second zone) | - | 0317 |
| 0314 | 137 | накопл | 1 | 0320 |
| 0315 | 138 | выдач1 | 2 | 0321, 0322 |
| 0316 | 138 | выдач1 (second zone) | - | 0322 |

`nanodisp/build/nano_full_disk/build_disk.py:19` fixes `BIAS = 4`:
physical zone = logical zone + 4.  `modloc.txt:117-121`, `modlist.src:148-151`
and `rukava.be:2945` are consulted as the staging/catalog identity of the
same four modules; they do not supply object words.

## Word source for 0312..0316: the documented free-zone pattern

| source | fact |
|---|---|
| `rukava.be:2961` | `01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)`: the cataloged free zones carry the 052 octal byte pattern |
| `gens2.be:1030` | `КРАЗ КОНД В'5252525252525252'`, "код для сравнения (разрушение)" |
| `ai/карты/карта_ГЕНС2.md:423` | card copy of the same КРАЗ constant |
| `rukava.be:46-53` | one zone = 1024 machine words; byte order is big-endian 6 data bytes per slot |
| `rvs.src:136-138` | physical zone ordinals 0316, 0317, 0320, 0321, 0322 |
| `inserp.be:890` | "минимальный свободный номер" confirms free-zone numbering; no separate fill word is defined there |

The КРАЗ word is the even half of the pattern; the odd half is its octal
5-complement `2525252525252525`.  Each 512-word half-page repeats one pair.
The low 12 bits of the odd word carry the global page ordinal
`2 * physical_zone + page` (page = 0 or 1); the even word carries its
12-bit one's complement within `7777`.  Every value in a window is therefore
computed from the documented КРАЗ constant, the documented zone ordinal and
the page index.  No word is read from the oracle.

## Zone 0311: no documentary word source

`rvs.src:135` assigns `сбор80` at load base `000001`, but `sbor80.lst:8`
declares `ЗОНМОД430246  0002`, and the words rendered from `sbor80.lst`
(`build/sbor80.etalon.bin`) differ from all 143 nonzero words of physical
zone 0315.  `modloc.txt:95` (`сбор80 0246 02`) and `rukava.be:2945`
(`1311-1335 ГП СБОР,ИТОГ,МЕСЯЦ`, a disk-2048 table entry) only name the
staging/catalog slot; neither renders a 48-bit word.  `inserp.be` is entirely
commentary.  No card, `.lst`, `.be`, `modlist.src` or `modloc.txt` entry
supplies the code words at physical 0315, so this zone stays BLOCKED with a
full-length zero window rather than being repaired with oracle words.
