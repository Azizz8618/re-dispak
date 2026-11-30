# Documentary expectation ledger for raw zones 1000..7777 (disk 2653 / 2053 structure)

This directory converts the GATE-ONLY raw zones `1000`..`7777` (octal) of
`nanodisp/build/nano_full_disk/ZONES.tsv` into PROVED-NANO windows wherever a
documentary source fixes the expected words.  Gate and disk bytes are used
**only as an oracle after the expectation is fixed**.  No gate word is ever
copied into an expected window, and no gate/disk/`.be`/`rvs.src`/simh/tmux
file is written.

## Zone-number mapping (fixed before the oracle comparison)

`ZONES.tsv` has `raw_zone` (physical zone index in the disk image) and
`logical_zone` (`raw_zone - 4`).  The `1.2. СТРУКТУРА СИСТЕМНОГО ДИСКА` table of
`rukava.be` (lines 2605-2862) describes **physical zones**: it states the
documentary identities `1376 == 1324` (line 2840), `1346-1375` mostly equals
`1306-1335` (line 2838), `1420-1437` equals `1360...` shifted by 40 (line 2843)
and `1673 == 0756` (line 2847).  Those identities are expectations about the
same zone contents, so the table's numbers are matched to `ZONES.tsv:raw_zone`.
(`rvs.src` `зонгп` numbers are logical; the build uses physical = logical + 4,
see `build/nano_full_disk/build_disk.py:19`.)  The oracle confirms the mapping
on those documentary identity pairs without supplying any word to a window.

## Primary sources (read-only)

| source | lines | fact used |
|---|---|---|
| `rukava.be` | 2605-2862 | section 1.2: physical zone map of disk 2053 |
| `rukava.be` | 2834 | `0777-1277` = `БУФЕР ВЫВОДА` (output buffer, written by tasks 11/15/24) |
| `rukava.be` | 2836 | `1300-1734` = `ТЕКСТОВАЯ ИНОФРМАЦИЯ Н И Т И` |
| `rukava.be` | 2838-2843,2847 | documentary zone identities (mapping validation, not a word source) |
| `rukava.be` | 2845 | `1464-1466` = `000000...000000` |
| `rukava.be` | 2846 | `1473-1477` = `000000...000000` |
| `rukava.be` | 2849-2854 | `1700-1727` = ISO texts; tests at `1705`,`1711`,`1714-1715`,`1722-1727` |
| `rukava.be` | 2856 | `1730-1733` = `PERSO БИОРИТМЫ` |
| `rukava.be` | 2857,2860,2862 | `1734`,`1736`,`1743` = `РАЗМ. КОД` (reserved code-placement areas) |
| `rukava.be` | 2859 | `1735` = `0000...0000 РАСПИСАНИЕ РАБОТЫ ТЕРМИНАЛОВ` |
| `rukava.be` | 2861 | `1737-1742` = `??????` (undocumented) |
| `rvs.src` | 135-138 | `зонгп 431311/431312/431314/431315` = logical code zones of `сбор80`,`накзад`,`накопл`,`выдача1` (physical 1315/1316/1317/1320/1321/1322) |
| `modloc.txt` | 24,58,59,95 | load addresses of those four modules |
| `modlist.src` | 148-151 | declared lengths 2/3/2/3 zones |
| `zhurnal.be` | 391-392 | historical `1200-1677` modules / `1700-1737` ARFA service layout, no word source |
| `ai/карты/raw_РУКАВА.txt` | 1824-1828 | cached line-numbered copy of the same RUKAVA zone table |
| `rukava.be` | 2961 | `СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)` - applies to **disk 2048** table (line 2880), NOT a word source for 2053 |

## Expectation classes

1. `ZERO_DOC` - the source explicitly writes `000000...000000` or `0000...0000`:
   physical zones `1464-1466`, `1473-1477`, `1735`.  NanoLang `emit_zeros` is
   the word source.  A window is PROVED-NANO only if all 1024 words match the
   gate; otherwise BLOCKED `DOC_ZERO_BUT_GATE_NONZERO` (never repaired with
   gate words).
2. `CODE_MODULE` - `rvs.src` assigns a real module to the logical zone.  The
   semantic ports in `semantic/<module>/` are translations ("Semantic
   translation, NOT a byte emitter", `semantic/sbor80/sbor80.nano:2-3`) with no
   `word_proof.json` / window path.  No approved word-emitting path exists ->
   BLOCKED `NO_SEMANTIC_WORD_EMITTER`.
3. `DATA_RUNTIME` - output buffer `1000-1277` physical; written by tasks at
   run time, no fixed documented words -> BLOCKED `NO_DOCUMENTARY_WORD_SOURCE`.
4. `TEXT_DATA` / `ISO_TEXT` - `1300-1734`, `1700-1727`; the source names the
   *kind* of text but not its words.  A TEXT/NUMERIC TABLE needs documented
   strings, which are absent -> BLOCKED `NO_DOCUMENTARY_WORD_SOURCE`.
5. `RESERVED_CODE_AREA` - physical `1734`,`1736`,`1743` (`РАЗМ. КОД`); the only
   pattern definition in RUKAVA (line 2961) belongs to the disk-2048 table, so
   no 2053 fill word is documented -> BLOCKED `NO_DOCUMENTARY_WORD_SOURCE`.
6. `UNDOCUMENTED` - physical `1737-1742` (`??????`) and zones above `1743`
   (up to raw `1766`) -> BLOCKED `NO_DOCUMENTARY_ZONE_ENTRY`.
7. `ZONE_IDENTITY` - physical `1346-1375`,`1376`,`1420-1437`,`1673`; the source
   states equality to another zone but supplies no words, and the referenced
   zones are themselves unproved -> BLOCKED `NO_DOCUMENTARY_WORD_SOURCE`.

For every class the oracle check is still performed.  Only documentary zero
windows can become PROVED here; no other class has a word source.
