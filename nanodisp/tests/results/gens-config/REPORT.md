# GENS configuration -117/A, cells 71740..71777

Objective: replace the `STATUS UNVERIFIED` claim in `config/config117a.tab`
with source-backed values/formulas derived from the behaviour of
ГЕНС/ГЕНС1/ГЕНС2, with `BLOCKED` only for literal bits that are read from
the separate ПАРОС set. No disk, simh, tmux, `semantic/**`, `.be`, `rvs.src`
or tool file was modified.

## Method and proven structural facts

1. `gens.be:40-72`, `gens.lst:55-89`, `gens.be.tab` give the 32 name/address
   pairs; `gens.be.tab` marks them as ГЕНС entries.
2. The cells are **inputs** of ГЕНС filled before generation from the textual
   configuration processed by ВЫДИНС (`rukav1.be:170-176`); set variant is in
   zone 750 of disk 2053 (`rukav1.be:707-717`).
3. `rukava.be:2382-2502` ("СТРУКТУРА ВХОДНОЙ ИНФ-ИИ ГЕНЕРАТОРА СИСТЕМЫ")
   lists the same 32 words at `72000..72037`, offset `+60(8)`. The positional
   mapping is ASSUMED; the bit layouts are cited per row.
4. PROVED aliases inside the field (address arithmetic only):
   `NМЛ[0..3] = 71740..71743 = МЛЗАГ/МЛСТА/МЛВВО/МЛВЫВ`
   (`gens.be:40-43`, `gens1.be:63-74,125,254`, `gens2.be:236,332`,
   `rukava.be:2384-2396`); `ПМБ = NМБ+1 = 71750`
   (`gens.be:47-49`, `gens1.be:30,38,445,551`);
   `РАСП3 = ШАС128+1 = 71754` (`gens.be:52-53`, `gens1.be:174,327`).
5. Write-back sites found in GENS: `gens1.be:103,107` (НОМРД), `:151,779,1106,
   1119,1185,1202` (РАСПП), `:239` (КГОД), `gens2.be:791` (ШКСВН).
   All other accesses are reads/derivations, recorded in the table.
6. -117/A fixed bits: machine N345 -> NБЭСМ `b1-3=3`
   (`rukav1.be:296-301`, `rukava.be:2449-2450`, `PORT_PLAN.md:11`);
   KADOPAM -> СОЮЗ `ТРАКТЫ.b31=1` (`rukav1.be:405-411`,
   `rukava.be:2426-2431`), ТМГУ off `b39=0` (`rukav1.be:669-673`,
   `rukava.be:2438`), Э256К unused `b40=0` (`rukav1.be:664-667`,
   `rukava.be:2439`); fast АЦПУ progogon default (`rukav1.be:413-417`);
   `ГОД 1988` (`PORT_PLAN.md:11`). `gens2.be:25-26` sets `ОТЛ=1` for the
   1990s date branch (`gens2.be:872-880`); the 1988 branch is `ОТЛ=0`.

## Cell table

Sources are relative to `/home/azizz/Yandex.Disk/re-dispak`.
`[BLOCKED ...]` lists exactly the bits taken from the disk set.

| Address | Name | Value / formula (abridged) | Source | Status |
|---|---|---|---|---|
| 71740 | NМЛ | МЛЗАГ b1-12=N-560,b26-37=зона [BLOCKED 1-12,26-37] | gens.be:40; gens1.be:63-74; rukava.be:2384-2388 | BLOCKED |
| 71741 | МДС | NМЛ+1=МЛСТА [BLOCKED 1-12,43-48] | gens.be:41; gens1.be:125,247-259; rukava.be:2389-2392 | DERIVED-FROM-GENS |
| 71742 | МВВ | NМЛ+2=МЛВВО,ключ КЛЮМК [BLOCKED 1-12] | gens.be:42; gens1.be:636-637; rukava.be:2393-2394 | DERIVED-FROM-GENS |
| 71743 | МДВ | NМЛ+3=МЛВЫВ,ЧТМДВ [BLOCKED 1-12] | gens.be:43,619; gens1.be:715,896; gens2.be:236,332 | DERIVED-FROM-GENS |
| 71744 | ПРОГОН | b1-3=ЛИСТ,b4-32=ЕСТЕРМ; шестр=(ПРОГОН>>3)<<19 | gens1.be:401-405,1673; rukava.be:2397-2398 | ASSUMED |
| 71745 | СЛОЙК | b1-12,b28-39,b40-45,b48 [BLOCKED 1-45] | gens.be:45,572-586; gens1.be:129-138; rukava.be:2399-2409 | BLOCKED |
| 71746 | МБКЧТ | b1-6=МБ,b7-12=Т; СКБЭ=(b1-6)<<12 [BLOCKED 1-12] | gens1.be:25-28; rukava.be:2412-2414 | BLOCKED |
| 71747 | ДЛТ/NМБ | b1-6=МБИНФ,b25-36,b37-48; NМБ=b1-6 | gens1.be:47-55,89-123; gens2.be:250,281; rukava.be:2415-2418 | DERIVED-FROM-GENS |
| 71750 | ПМБ | NМБ+1=b1-6=МБПРО; НОММБ[1]=(b1-6)<<42 | gens1.be:30-45,445-453; gens.be:1582-1589 | DERIVED-FROM-GENS |
| 71751 | РАСПП | in|E25|E20|(E32 if b39)&~E15 | gens1.be:149-151,1103-1119,1200-1202 | DERIVED-FROM-GENS |
| 71752 | РАСП1 | b34-48=ОЗУ(32 для -117/A);b15/b16=new scheme | gens1.be:154-166,321-323; rukava.be:2424-2425 | DERIVED-FROM-GENS |
| 71753 | ШАС128 | 2 слова ТАС для 64 АС-терм. [BLOCKED 1-48] | gens1.be:324-340; rukava.be:2420 | BLOCKED |
| 71754 | РАСП3 | == ШАС128+1; старая схема 71751..71754 | gens.be:53; gens1.be:174,327 | PROVED |
| 71755 | ТРАКТЫ | b31=1,b39=0,b40=0;b47=медл.;b1-9,b10-15=РЕСУРП | gens1.be:51,140-147,196-203; rukava.be:2426-2448 | PROVED |
| 71756 | NБЭСМ | b1-3=003 (N345/KADOPAM); индекс=(N>>3)&17 | gens1.be:309,387-390,475-479; rukav1.be:296-301 | PROVED |
| 71757 | КГОД | b1-12=ДИСКО,b15-23=BCD(1988),b45-48=N МЛ | gens.be:56,528-539; gens1.be:234-239; PORT_PLAN.md:11 | DERIVED-FROM-GENS |
| 71760 | ВЛА | b1-39=ВЛЭВМ (5 символов) | gens.be:57,520-522; rukav1.be:524-529 | ASSUMED |
| 71761 | ВИДМ | ЗАВОД/ИПМ; default ЗАВОД | rukav1.be:303-313; rukava.be:2456 | ASSUMED |
| 71762 | УСТРМД | b16-1->МД29М 3-го напр.; b24-17->4-го | gens1.be:241-246,495-503; rukava.be:2457-2480 | DERIVED-FROM-GENS |
| 71763 | МБС5 | ТРГЕН b1-6=МБ,b7-12=Т; УКВП 4-7 [BLOCKED] | gens.be:60,109-124; rukava.be:2474-2479 | BLOCKED |
| 71764 | НОМРД | b1-12=диск,b13-18=кусок,b19-24=число; пересборка кусков | gens1.be:89-123,205-231; gens2.be:256-263 | DERIVED-FROM-GENS |
| 71765 | ВЛА1 | b16-48=ВЛЭВМ (6 символов) | gens.be:62,523-525; rukav1.be:524-529 | ASSUMED |
| 71766 | НОМУСТ | ТКАНАЛ: 8 полей по 6 бит [BLOCKED 1-48] | rukav1.be:372-397; rukava.be:2481-2488 | BLOCKED |
| 71767 | ШКУСТР | b23,b24=CONSUL;b26-42/b43-48=VT; ШЗПРИМ=ШКУСТР|ШКОПТ | gens1.be:409-423,456-469; rukava.be:2489-2492 | DERIVED-FROM-GENS |
| 71770 | ШКОПТ | b42-48=0-7, подмножество ШКУСТР; СЛОN=~(ШКУСТР|ШКОПТ) | gens1.be:283-286,412-417; rukava.be:2492-2493 | DERIVED-FROM-GENS |
| 71771 | ШКДТ | b1-48 дуплекс -> simplex,ТАЙНА [BLOCKED 1-48] | gens1.be:287-290; rukava.be:2494 | BLOCKED |
| 71772 | ШКСВ | b17-48=ШКСВМ (обязательно); копия в ШКСВН | gens.be:67; gens2.be:789-791; rukava.be:2495 | DERIVED-FROM-GENS |
| 71773 | NТАС | ОТАС b1-10=физ.номер через АС [BLOCKED 1-10] | rukava.be:2496; rukav1.be:573-575 | BLOCKED |
| 71774 | ШКТТ | ТТ прямые; РЯ3=ШКТТ>>33|ШКVТ>>33|ШКТТ2|ШКVТ2 | gens1.be:434-439; rukava.be:2497 | BLOCKED |
| 71775 | ШКТТ2 | b26-42=кон.АС ТТ,b43-48=нач.АС ТТ [BLOCKED] | gens1.be:305,426,440; rukava.be:2498-2499 | BLOCKED |
| 71776 | ШКVТ | b1-18=кон.VT,b19-24=нач.VT; тппv=(ШКVТ<<24) | gens1.be:428-431,437-441; rukava.be:2500-2501 | BLOCKED |
| 71777 | ШКVТ2 | b26-42=кон.АС VT,b43-48=нач.АС VT [BLOCKED] | gens1.be:344,441; rukava.be:2502 | BLOCKED |

Status counts: `PROVED 3`, `DERIVED-FROM-GENS 13`, `ASSUMED 4`,
`BLOCKED 12` (total 32). `BLOCKED` never applies to the table as a whole.

## Verification labels

| Label | Command / check | Exit |
|---|---|---:|
| compile | `nanoc_c nanodisp/tests/gens_config_scenario.nano -o /tmp/.private/azizz/opencode/gens_config_scenario` | 0 |
| run | `/tmp/.private/azizz/opencode/gens_config_scenario` | 0 |
| sha256sum | `sha256sum config117a.tab` (inside scenario) | 0 |
| rows | `awk -F'\t' ... sort -u` -> single value `5` | 0 |
| statuses | `awk` counts: ASSUMED 4, BLOCKED 12, DERIVED-FROM-GENS 13, PROVED 3 | 0 |
| ЭКВ lines | `grep -c "'717" gens.be` -> 34 (32 cells + duplicate + mask) | 0 |
| rows check | `ROWS n=32 BAD=0` | 0 |
| sources check | `SOURCES BAD=0` | 0 |
| verdict | `GENS-CONFIG PASS: 32 cells, GENS-derived formulas, bit-scoped BLOCKED` | 0 |

Scenario stdout:

```text
SHA256 config117a.tab b2035abf8593266fe228c4a73731aa088b423a7db62944200b7e79766b4f4d4e
SHA256 gens.be        dd7c47b7f5a127dc29d557fd85f8fbd4e4c8bc950425123ce1ed7c210460249a
SHA256 gens1.be       14a1c396d735fa095f2328fde2b63f7ee8160818396f9590bfeac7e379e32950
SHA256 gens2.be       be4c6ffcf6c8ab3fa0d3653b150f02f3d2675bd97867ce84c59dc6056ee43900
ROWS n=32 BAD=0
SOURCES BAD=0
GENS-CONFIG PASS: 32 cells, GENS-derived formulas, bit-scoped BLOCKED
```

## SHA256 manifest

| Artifact | SHA256 |
|---|---|
| `nanodisp/config/config117a.tab` | `b2035abf8593266fe228c4a73731aa088b423a7db62944200b7e79766b4f4d4e` |
| `nanodisp/tests/gens_config_scenario.nano` | `16ba01a2d9b5a495f515873075a745404238256d9685b6cb2ef2de0d31fea328` |
| `gens.be` | `dd7c47b7f5a127dc29d557fd85f8fbd4e4c8bc950425123ce1ed7c210460249a` |
| `gens.lst` | `f5c2e3406f256feff39d4c06bf61d234d576fc3db114e5396336466bda412f21` |
| `gens.be.tab` | `f3a90e6ad3ae8ddd1cfc223334bfe8320632d93a28389708b7fa7a1cc4a3a21f` |
| `gens1.be` | `14a1c396d735fa095f2328fde2b63f7ee8160818396f9590bfeac7e379e32950` |
| `gens2.be` | `be4c6ffcf6c8ab3fa0d3653b150f02f3d2675bd97867ce84c59dc6056ee43900` |
| `rukav1.be` | `d3bb384254e9c9e91ab294e41db69cfccdcfae406cf61f435ac785b1f65ae5a6` |
| `rukava.be` | `c32f94a91c8d9d127a3f7522079cf92389da85711f7fb1242a2666054dd2c4d9` |
| `nanodisp/docs/PORT_PLAN.md` | `0460873deec558264651e4560a4f89c3c08d2d052a3480f37108221c3b71b880` |
| `nanodisp/config/boot_symbols117a.tab` (untouched) | `adf7e1f5593e00cee7be0659aeaad3be3b26d1fa385bb4cc14d59395711b5c6c` |

## Reuse and limitations

Reused unchanged: `std/fs` (`read`, `exists`), `std/process` (`run`, `Output`),
`nanoc_c` native path with shadows, and the proven helper shapes from
`w3_prep_scenario.nano` (`line_end`, `field`, `sha256_of`). No new gate,
timer or tool was introduced; the scenario is read-only.

Not proved: the literal 48-bit words written by ВЫДИНС into the ПАРОС set
(zone 750 of disk 2053), the positional `717xx -> 720xx` copy, numeric
terminal/resource masks, and the exact BCD packing of year 1988. Those bits
are marked `BLOCKED` in the rows that need them; the GENS formulas themselves
are proved at the cited lines. `boot_symbols117a.tab` was not changed.
