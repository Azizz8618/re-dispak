# W3 documentary expectation ledger (gate-only zones 0100-0403)

Scope: 157 raw zones from `build/nano_all_final/GATE_ONLY_ZONES.tsv`:
0100-0136, 0200-0377, 0400-0403.  The ranges 0137-0177 (wave W1) and
0316-0322 (already PROVED by rem2-staging) are excluded by that file.
Gate and etalon bytes are used by `verify.py` **only after** the emitter
has fixed every window; no gate word is a source of any emitted value.

## 1. Placement and zone size

| source | line | fact |
|---|---|---|
| `rukava.be` | 46-49 | one zone = 2000(8) = 1024 48-bit words, six big-endian data bytes per 8-byte slot |
| `rukava.be` | 2615-2616 | logical 0072-0077 = operator-terminal message journal, task 27 |
| `rukava.be` | 2618 | logical 0100-0377 = input buffer written by tasks 10, 24 |
| `rukava.be` | 2924 | disk-2048 package inventory calls 0200-0425 MONITOR-80 (3.7); owner name only, no words |
| `semantic/zone_data_low/classify.py` | 61,66,69,71,166,168 | 0104-0113 and 0144-0315 are runtime passports; 0115-0143 and 0316-0377 are erased input-buffer zones |
| `semantic/zone_data_mid/ZONE_PLAN.tsv` | 2-5 | raw 0400-0403 = logical 0374-0377, input-buffer tail |
| `nanodisp/build/nano_full_disk/build_disk.py` | 19 | BIAS = 4, raw zone = logical zone + 4 |

Raw 0100-0103 map to logical 0074-0077 (journal); raw 0104-0403 map to
logical 0100-0377 (input buffer).  The site map of the 2048 package
(`rukava.be:2905-2960`) names tests, ГП, MONITOR-80 and DMS owners but
prints no machine word for any of these 157 zones.

## 2. Word source for the erased zones

| source | line | fact |
|---|---|---|
| `rukava.be` | 2961 | `01311-01317 СВОБОДНЫЕ ЗОНЫ (ПАТТЕРН 0O52)` names the 052 byte pattern |
| `gens2.be` | 1030 | `КРАЗ КОНД В'5252525252525252'`, comparison/destruction code |
| `ai/карты/карта_ГЕНС2.md` | 423 | card copy of the same КРАЗ constant |
| `semantic/zone_data_rem2_staging/SOURCES.md` | 36-41 | КРАЗ is the even half; the odd half is its octal 5-complement `2525252525252525`; each half-page repeats one pair; low 12 bits carry the global page ordinal `2 * physical_zone + page` and the even half carries its 12-bit one's complement within `7777` |

`derive.py` reads the КРАЗ constant from `gens2.be:1030` (computed value
45812984490 decimal) and emits every word from that constant, the documented
5-complement and the zone ordinal.  No oracle byte enters this computation.

## 3. Sources checked and exhausted for the runtime zones

| source | lines | finding |
|---|---|---|
| `rvs.src` | 1-138 | no `зонгп` entry for logical 0074-0311; `печать ... зонгп 430401` is logical 0401 = raw 0405, not raw 0401 |
| `modlist.src` | 1-151 | module lengths only, no test/GП/MONITOR-80/DMS word field |
| `modloc.txt` | 1-140 | staging load addresses only |
| `testdks/mbe60_list.txt` | 3,34 | MONITOR-80 (3.7) banner and `МВЕ60` user test listing, not monitor zone words |
| `testdks/mbe60_bemsh_list.txt` | 2,6,27, tail | macro-BESM listing of the same `МВЕ60` Э60 test; `МОN*IТОR 04000` is an entry address, not a word list |
| `.be`/`.lst`/`.be.tab` (`nanodisp/texts/`) | all 435 entries | no module named ПИУ, АЦП, ГП ПЕРЕ/ВЫСЛ/НРАСС/СРЗОН/ДОПСП/РАСППК/РАСПЗГ, РИТМ or DMS; `gens2.be` supplies only the КРАЗ constant |
| `docs/MONITOR80_ARAP_STUDY/FINDINGS.md` | 8-16 | loader source of MONITOR-80 absent, `*74` undocumented, no direct zone placement; explicitly BLOCKED |
| verified word-emitting modules | all 668 candidate windows in `build/nano_all_disk/WINDOWS/` and `semantic/zone_data_*/zones/` | no 6144-byte window equals any of the 90 runtime zone windows; their words cannot be attributed to a module |

The runtime zones contain task passports and journal messages written by
tasks 10, 24 and 27 during operation.  A static source would have to
predict those messages, which no document does; filling them with a
documented constant would change OS runtime data and would be dishonest.

## 4. Zone counts

* EXPECT_PATTERN: 67 raw zones (0115 ... 0403), word rule fixed above.
* EXPECT_NO_SOURCE: 90 raw zones, BLOCKED with the reason in
  `CLASSIFICATION.tsv`; their full-length zero windows are shape-only
  placeholders and are never claimed as word expectations.

## 5. Oracle discipline

`verify.py` opens `build/disk2653/probe/base` (SHA
`57395f0e3495c40a10bf5e906907e4ea64f3be15ccb43798272dd5d64aeb3645`)
only after the emitter has run, reads six data bytes of each 8-byte slot,
and compares all 1024 words per zone one by one.  A pattern zone is
PROVED-NANO only on 1024/1024 equality; a mismatch is reported as
`DOC_PATTERN_BUT_GATE_NONZERO` and is never repaired with an oracle word.
simh, tmux, disks, `.be`, `rvs.src`, MANIFEST and other semantic modules
are not written.
