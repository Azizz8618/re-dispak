# GENS boot manual text: behavioral report

Write set (only these three files were added or changed):
- `nanodisp/algo/manual/gens_boot.nano`
- `nanodisp/tests/gens_boot_manual_scenario.nano`
- `nanodisp/tests/results/gens-boot-manual/REPORT.md`

Nothing else was written: generators, `algo/os`, `semantic`, disks, `.be`,
`rvs.src`, simh/tmux and `MANIFEST` were read only. No byte comparison and
no gate oracle were used. simh was not started.

## 1. Source hierarchy and fact classes

### BOOK

- `re-dispak/docs/tyurin1985/tyurin1985-full.txt:1422`: correction of the
  year parameter is performed in the GENS block of the SERP dialog program.
  This is a direct OCR fact, not a proof of the boot mechanism.
- `docs/tyurin1985/СПРАВОЧНИК.md:1-20`: index and citation rule for the OCR.
- `docs/tyurin1985/справочник/часть_02.md:468`: logical OS structure and the
  physical layout cross-check. It records zone 34 as `ГЕНС при загрузке` and
  `КОНФУС после загрузки`, cited to `tyurin1985-full.txt:1123-1131`.

Conclusion (role, from book plus reference): GENS/GENS1/GENS2 form the OS
generator active during loading. They are not application modules. The
manual text implements that boot role only.

### REFERENCE

- `ai/СПРАВОЧНИКИ.md:47`: catalog entry for `справочник_РУКАВА.md`.
- `ai/справочник_РУКАВА.md:223`: zone 34 (`70000-71777`) is GENS at load
  time, KONFUS afterwards.
- `ai/справочник_РУКАВА.md:369-377`: program VYZOVDB searches the load disk,
  reads the GENS program, passes parameters and transfers control to GENS.
- `ai/справочник_РУКАВА.md:391-412`: VYDINS converts textual configuration
  into GENS parameters (`МЛЗАГР`, `МЛВВОД`, `ТРГЕНС`, `УКВП`, `МД29М`, ...).
- `ai/карты/карта_ГЕНС.md:1,642-645`: GENS module card, generator role,
  first resident call, page recopy, MD read and non-resident chain.
- `ai/карты/карта_ГЕНС1.md:1,669-676`: device numbers, occupancy tables,
  terminal scales, small catalog and IPZ creation.
- `ai/карты/карта_ГЕНС2.md:1,364-370`: catalog cleanup, channel table
  relocation, catalog write and exit to resident OS.
- `docs/REBESH_FINDINGS.md:27-31,50`: owner-qualified external links via
  `contracts.nano`; no guessed numeric address.

### ORIGINAL TEXT

- `gens.be:1,26,80,81,84,394,347,650,709`: GENS header, `СТАРТ '70000'`,
  `УИА 1(М16)`, `СЧИ 0(М14)`, `ЗП E1(М16)`, zone counter, `ПБ (М6)`,
  KUS table and `ЧТМД`.
- `gens1.be:1,15,43,827,942,990`: GENS1 after GENS, IPZ writes, `АДСЕК`,
  `ФАМ1А` and `конзд`.
- `gens2.be:1,87,568,569,577,578,628,1094`: channel address setup, table
  copy, `НТЖ Е18`, catalog write through `ПВ ФИЗОБМ(М16)`, `РОСПК2` and
  external links.
- `gens.lst`, `gens1.lst`, `gens2.lst`: provenance and SHA only. No bytes
  from these listings were copied into the algorithmic text.

## 2. What was written by hand

`gens_boot.nano` is not a symbolic sketch. It contains real BESM-6 command
bodies translated to arithmetic, with the same effective-address and RAU
rules as the interpreter:

- `(cmd_uia ...)` sets a register and clears R0 (`gens.be:80`).
- `(cmd_schi ...)` loads ACC from a register and sets logical RAU
  (`gens.be:81`).
- `(cmd_zp ...)` writes ACC to memory through the effective address
  (`gens.be:84`).
- `(cmd_schrzh ...)` forms ACC from RAU and the address mask (`gens2.be:577`).

Typed `BootState` holds tape, zone, counter and mode plus owner, link,
command text, source line, contract result and the observed architectural
values (R16, R17, ACC, RAU, MEM). Named stages execute the command bodies:
`catalog_tapes`, `read_zone`, `write_zone`, `build_tables` and
`transfer_control`. Each stage has `pre_*` and `post_*` checks and a shadow.
External symbols are owner-qualified pairs resolved through `contracts.nano`
(`resolve`, `call_ext`, `is_abstract`, `symbol_source`); no numeric address
is stored in the manual text. Every line is at most 80 bytes. Every public
function has a shadow.

## 3. Behavioral comparison of real commands

The old path is the command-level event projection of the interpreter in
`semantic/gens/gens.nano` and `semantic/gens2/gens2.nano`, grounded by
`COMMENT-SOURCE` lines and original `.be` commands. The new path is
`M.run_boot`. Both paths execute the same four command bodies and record
`mode|owner|link|source|command|tape|zone|counter|external|R16|R17|ACC|RAU|MEM`.
No byte, word, gate or zone value is used as an oracle.

Five scenarios were compared:

| Scenario | tape | zone | counter | eq |
|---|---|---:|---:|---:|
| S1 | NМЛ | 546 | 1 | 0 |
| S2 | МДС | 621 | 2 | 0 |
| S3 | МВВ | 545 | 3 | 0 |
| S4 | МДВ | 471 | 4 | 0 |
| S5 | КАТ | 552 | 5 | 0 |

BLOCKED-ROWS: 0.

## 4. COMMAND and exit

All commands were run from `nanodisp` with `ulimit -v 2000000`.

```
COMMAND: bash -c 'ulimit -v 2000000;
  /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c
  nanodisp/algo/manual/gens_boot.nano -o .../gens_boot.bin'
exit=0
COMMAND: .../gens_boot.bin
exit=0, stdout=GENS-BOOT-MANUAL PASS, BAD=0
COMMAND: bash -c 'ulimit -v 2000000;
  /home/azizz/Yandex.Disk/nanolang/bin/nanoc_c
  nanodisp/tests/gens_boot_manual_scenario.nano -o .../gens_boot_scenario.bin'
exit=0
COMMAND: .../gens_boot_scenario.bin
exit=0, stdout=GENS-BOOT-MANUAL-SCENARIO PASS, TRACES=5/5 EQUAL
COMMAND: sha256sum <write set and original sources>
exit=0
```

## 5. SHA256

```
<manual text>     c2df16fe358678bb5dbb0c48f28dd249d5ab4a2457956bbe8699273fcfdbb6a0
<scenario>        ecdec243acfa5805c6a5ee8b0257788cd2abc575f4a44190cd7b3c77f7de1acc
gens.be           dd7c47b7f5a127dc29d557fd85f8fbd4e4c8bc950425123ce1ed7c210460249a
gens.lst          f5c2e3406f256feff39d4c06bf61d234d576fc3db114e5396336466bda412f21
gens1.be          14a1c396d735fa095f2328fde2b63f7ee8160818396f9590bfeac7e379e32950
gens1.lst         7c26130b3b9fd5b570b73836aad9e0757eab8d140873fa58e61f19bcdc2b4afe
gens2.be          be4c6ffcf6c8ab3fa0d3653b150f02f3d2675bd97867ce84c59dc6056ee43900
gens2.lst         d7805c79a5ab29a6e48569edb67bdad969091fcdfefe54e2db7f29c05a99a58c
```

## 6. PROVED

- The manual text compiles and runs under the memory limit with exit 0.
- The behavioral scenario compiles and runs under the same limit with exit 0.
- All five command-level event traces are equal; no byte, word, gate or zone
  oracle is used.
- The source hierarchy is present in the manual text and checked by the
  scenario gate (`BOOK`, `REFERENCE`, `ORIGINAL` paths and `COMMENT-SOURCE`).
- The manual text contains real `(cmd_zp ...)`, `(cmd_schi ...)`,
  `(cmd_uia ...)` and `(cmd_schrzh ...)` bodies, not only symbolic stages.
- Owner-qualified externals never store an address in the manual text.

## 7. BLOCKED

- Dynamic simh/disk boot equivalence: not run by this write set. The role of
  GENS at load time is supported by book/reference and original text, not by
  a new machine run.
- Translator source for exact macro expansion is absent in re-bemsh
  (`docs/REBESH_FINDINGS.md:33-39,63`), so macro-derived halves are not
  claimed as byte facts.
- Contract keys `ГЕНС.ГЕНС`, `ГЕНС1.ГЕНС1`, `ГЕНС2.ГЕНС2` are ABSTRACT;
  the scenario records `EXT=ABSTRACT:BLOCKED` instead of inventing an
  address. `ДИСП70.БВЗ` is CFG and resolves to a table index.
- The book OCR mentions GENS directly at `:1422`; the explicit boot-zone
  statement comes from the reference tier, not from that single OCR line.

DONE
