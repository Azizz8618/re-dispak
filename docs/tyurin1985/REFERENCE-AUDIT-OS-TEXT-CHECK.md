# OS-text verification of the 14 claimed `rukava.be` corrections (Tyurin 1985 index)

Date: 2026-11-28. Read-only verification. No tracked file was modified; `rukava.be`,
manuals, `.be` sources and the C emulator were only read.

## 0. Method and source hierarchy

The question asked here is **not** "what does the book say" (that was answered in
`REFERENCE-AUDIT.md`), but "do the actual DISPAK OS texts use the proposed word".
Four kinds of evidence were found and are kept strictly separate below:

| Tag | What it is | Authority |
|---|---|---|
| M | OS module machine code in `*.be` (instructions before the comma) | highest |
| C | Reconstructor comment after the comma / `***` header in `*.be` | interpretation, may be wrong |
| E | `dispak` C emulator (`~/Yandex.Disk/dispak/dispak/`) implementing the OS extract-call semantics | model of OS behaviour, independent of the book-derived tables |
| B | Book OCR / `extract-codes.md` / `rukava.be` / derivative `raw_РУКАВА.txt` | NOT OS evidence |

Important exclusions: `ai/карты/системный_анализ_экстракоды.md` is a book-derived
analysis (it cites `EC`, `T6`, `RUK`, not a machine dispatch), and
`ai/карты/raw_РУКАВА.txt:2013-2049` is a dump of `rukava.be`, so neither is
independent OS confirmation. `Э53 0040/0041/0042/…` strings occur only in
`rukava.be`, `raw_РУКАВА.txt` and that analysis, never in an OS module.

### Key OS evidence blocks

1. `disp70.be:301-307` (C + M):
   `*** Э56 – EXP (ЭКСПОНЕНТА) ***` / `уиа Э35(М16)`;
   `*** Э57 – ВЫДЕЛЕНИЕ ЦЕЛОЙ ЧАСТИ (ENTIER) ***` / `пб ЭК57`.
2. `disp70.be:80-127`: `SQ2 … КОЭФ. ПОЛИНОМА ДЛЯ SQRT` (83), `SIN6…SIN0` (88-94),
   `РАТАН4…` (95-103), `РАSIN3…` (104-111), `ЕХР7…ЕХР0` (120-127):
   all five function routines physically exist in the OS.
3. `disp70.be:2783-2802` (M): secondary dispatcher `э1а`:
   `2791 счи М16`, `2792 пио э3а(М16)` (code 0 → ARCSIN),
   `2798 нтж E1`, `2799 пе э2`, `2801 Я уиа зsin(М16)` (code 1 → SIN).
4. `proces.be:296-371` (M): `ЭКСТР` jump table indexed by `М16` (`293-294`:
   `мода ЭКСТР-1` / `пб (М16)`). Its entries are numbered
   **1,2,3,4,5,6,7,10,11,12,13,14,15,16,17,20,21,22,23,24,25,26,27,30,31,32,33,34,35,36,37,40,41,42**;
   `371 ЧЭК КОНД В'42'` = last index 42₈. The trailing semantic remarks
   (e.g. `320 Э53 12: адрес таблицы портов`) are C-type comments, not decoded words.
5. OS call sites (M), all with the book's low numbers:
   `budget.be:2664,2931 Э53 '10'`;
   `komar.be:83 '12'`, `:85 '11'`, `:89 '21'`, `:90 '14'`, `:92 '17'`, `:113 '15'`, `:217 '13'`, `:369/:409 '14'`;
   `arfa.be:98 '13'`, `:105 '14'`, `:478/:493 '16'`;
   `nereza.be:1073 '13'`, `:1152 '14'`;
   `dnepr.be:50,716,916,947,961,988,1521,1534,1593 Э53 '51'`;
   `obraz.be:1691 Э53 '52'`;
   `serp4.be:220,2169` and `s_test.be:233,3130` `Э50 '112'` (next to `СТСДВ` = shift).
6. `~/Yandex.Disk/dispak/dispak/cu.c:851-871` (E):
   `case 052 → COS`, `case 053 → e53()`, `case 054 → ARCSIN`,
   `case 055 → ALOG`, `case 056 → EXP`, `case 057 → ENTIER`.
7. `~/Yandex.Disk/dispak/dispak/extra.c:2579-2597` (E), `e50()`:
   `case 0 → EF_SQRT`, `1 → EF_SIN`, `2 → EF_COS`, `3 → EF_ARCTG`,
   `4 → EF_ARCSIN`, `5 → EF_ALOG`, `6 → EF_EXP`, `7 → EF_ENTIER`.
8. `extra.c:1896-1953` (E), `e53()`: `case 000 → ARCTG`, `010 → time since midnight`,
   `011 → handler address`, `012 → event mask`, `013/014 → disable/enable async`,
   `015 → restore state`, `017 → wait for events`, `021 → clear/declare events`.
   Also `extra.c:4478-4479`: `case 01413: /* ВРЕМЯ */ reg[016] = 010; return e53();`.
9. `extra.c:2910-2959` (E), `e62()`: cases `0,0042,0044,0053,0055,0057,0076,0102,0103,0120,0123,0124,0131`.
   Neither `0010/0070` nor `0105/0110` is present.
10. `extra.c:3069-3140` (E), `e63()`: cases `0,1,2,3,4` (`3127 case 4` = query used time).

## 1. Item-by-item verification

### 1-3. `Э50 0000/0001/0002`: SIN/COS/SQRT cyclic shift

- **0000 = SQRT**: `extra.c:2582-2583` `case 0: return elfun(EF_SQRT)` (E);
  `disp70.be:83` has the SQRT polynomial. → **OS_CONFIRMS_BOOK**.
  Conflict to disclose: `disp70.be:2622` (C) says `0 → ARCTAN` inside ВЕТКА and
  `disp70.be:276` (C) says `Э51 '0' – SIN (ДУБЛИРУЕТ Э50 '0')`. Both are comments;
  the `0 → ARCTAN` path is consistent with `Э53:0 = ARCTAN` (`extra.c:1948-1949`),
  i.e. the ВЕТКА header is probably mislabeled. Not machine-code proof against SQRT.
- **0001 = SIN**: `extra.c:2584-2585` `case 1: return elfun(EF_SIN)`;
  `disp70.be:2798-2801` (M) `нтж E1` → `Я уиа зsin(М16)`. → **OS_CONFIRMS_BOOK**, strong.
- **0002 = COS**: `extra.c:2586-2587` `case 2: return elfun(EF_COS)`;
  `disp70.be:2952` (M) `пино зs4(М16)` = SIN/COS function choice, `2977-2981` Э18 COS.
  → **OS_CONFIRMS_BOOK**.

### 4. `rukava.be:2997` `Э50 0112` → `0312`

- OS call sites use **`0112`**: `serp4.be:220,2169`, `s_test.be:233,3130`
  (`Э50 '112'` immediately after `СЧ СТСДВ` = shift).
- `extra.c:2648` `case 0112: { /* set volume offset */ }`, `:2657 case 0113 get current offset`.
- No OS text uses `0312` as an extract word. The book itself is internally split:
  its chapter (`extract-codes.md:49`, T8:207) has `0112`; only the author index
  (`extract-codes.md:59`) has `0312`.
- → **OS_CONFIRMS_RUKAVA**. Proposed correction is **contradicted**; high confidence.

### 5. `rukava.be:3014` `Э50 0136` → `0147`

- `extra.c:2733 case 0136: /* undocumented */`: the OS model uses `0136`.
- No OS text uses `0147` as an extract code: the only other `0147` is
  `extra.c:1092`, a **УВВ 033 plotter device number**, not an extract word.
- `rukava.be:3019` already carries `Э50 0147` with a different description, so the
  proposal would create a duplicate.
- → **OS_CONFIRMS_RUKAVA** (weak, emulator only) / **OS_SILENT** for `0147`.
  Not corroborated; medium confidence.

### 6-11. Э53 systematic group

The OS uses the book's low numbers throughout; the shifted `0040…0077` numbers
exist only in `rukava.be` and its dump.

- **6. `3060` `0040`→`0010`**: `extra.c:1898-1901 case 010 /* get time since midnight */`;
  `budget.be:2664,2931 Э53 '10'`; `proces.be:316-317` table entry 10;
  `extra.c:4478-4479` maps the `ВРЕМЯ` command to `reg[016]=010`. → **OS_CONFIRMS_BOOK**, high.
- **7. `3063` `0042`→`0012`**: `extra.c:1903-1904 case 012 /* set event mask */`;
  `komar.be:83 Э53 '12'`; `proces.be:320-321` table entry 12. Caveat: the C comment on
  that table entry says "адрес таблицы портов" (book `0022`), so the semantic label
  is uncertain; the structural code number 12 is certain. → **OS_CONFIRMS_BOOK**, high for the number.
- **8. `3070` `0050`→`0020`**: `proces.be:332-333` table entry 20; OS call sites use
  `'21'` (`komar.be:89`) for events, matching book `0021` not rukava `0051`.
  No direct `Э53 '20'` call and no `e53()` case 020. → **OS_CONFIRMS_BOOK** (dispatch table only), medium-low.
- **9. `3078` `0060`→`0031`**: `proces.be:350-351` table entry 31. No direct call / case.
  → **OS_CONFIRMS_BOOK** (table only), medium-low.
- **10. `3088` `0071`→`0041`**: `proces.be:366-367` table entry 41. No direct call / case.
  → **OS_CONFIRMS_BOOK** (table only), medium-low.
- **11. `3096` `0077`→`0047`**: **no OS evidence for either 47 or 77**; the `proces.be`
  table stops at 42 (`371 ЧЭК КОНД В'42'`). OS call sites use `'17'` (`komar.be:92`),
  which the book maps to `0017` ("закрытие задачи по ожиданию"), a *different*
  description than the claimed `0047` ("окончание будильника/паузы").
  → **OS_SILENT** for the specific function; the +30₈ pattern is corroborated globally.

### 12. `rukava.be:3102` `Э57 0000 EXP` → EXP at `Э56`, `Э57=ENTIER`

- `disp70.be:301-303` `*** Э56 – EXP ***`; `disp70.be:305-307` `*** Э57 – ENTIER ***`.
- `cu.c:868-871` `case 056: err = elfun(EF_EXP)` / `case 057: err = elfun(EF_ENTIER)`.
- `extra.c:2594-2597`: `Э50:6=EXP`, `Э50:7=ENTIER`.
- → **OS_CONFIRMS_BOOK**, high. Current `rukava.be:3102` is **contradicted**.
- Ambiguity to disclose: `disp70.be:2623-2624,2636-2639,2649-2650` (C+M) claims
  `Э50 '6'/'7'` return **system time instead of EXP/ENTIER** (stub). This may be a
  generation difference, but it does not rescue `Э57 = EXP`.

### 13. `rukava.be:3107` `Э62 0010` → `0070`

- No OS call site for `Э62 '10'` or `'70'`; `extra.c:2916-2959 e62()` has neither case.
- `rukava.be:3137` **already** has `Э62 0070` with the identical description;
  the book also has both words (`extract-codes.md:128,131`).
- → **OS_SILENT**. Not corroborated; the change looks spurious (duplicate).
  Note: `системный_анализ_экстракоды.md:205` already records both `0010` and `0070`.

### 14. `rukava.be:3151` `Э62 0110` → `0105`

- No OS call site for `Э62 '110'` or `'105'`; `e62()` has neither case.
- `системный_анализ_экстракоды.md:236` claims `RUK:3151` is already `0105`, but the
  actual file line is `0110`; that analysis normalized to the book; it is not OS evidence.
- → **OS_SILENT**. Not corroborated; low confidence.

## 2. Verification of the "17 of 18 `low` records resolved" claim

The book-index resolution itself is a B-type fact. Checking each resolved word
against an OS text (E cases or M call sites):

| # | Key | Resolved word | OS corroboration |
|---|---|---|---|
| 1 | Э050:0002 | cos | YES `extra.c:2586-2587` |
| 2 | Э050:0003 | arctg | YES `extra.c:2588-2589` |
| 3 | Э050:0106 | identifier | PARTIAL `extra.c:2633-2635` (code recognized, `E_UNIMP`) |
| 4 | Э050:0116 | DEQ | YES `extra.c:2680` |
| 5 | Э050:0117 | СМ on system packet | NO |
| 6 | Э050:0124 | program channel number | NO (`case 0124` is in `e62`, not `e50`) |
| 7 | Э050:0125 | СПЕЦ section | NO |
| 8 | Э050:0130 | service words | YES `extra.c:2687` |
| 9 | Э050:0142 | password refusal | NO (`extra.c:4155` is a GOST character) |
| 10 | Э050:0155 | шифры/номера задач | NO |
| 11 | Э050:0201 | state of pages | NO (`e50` has 0200, not 0201) |
| 12 | Э050:1210 | non-standard equipment | YES `extra.c:2827,50` |
| 13 | Э054:0000 | arcsin | YES `cu.c:864-865`, `disp70.be:293-295` |
| 14 | Э062:0123 | ПИ/ПЛ output | YES `extra.c:2946` |
| 15 | Э062:0130 | МБ tracks release | NO |
| 16 | Э063:0004 | query solution time | YES `extra.c:3127` |
| 17 | Э073:77777 | stop exchange | NO |
| 18 | Э076:0210 | hardware signals | NO (`21xx` at `extra.c:4482` is a different command) |

**OS-corroborated: 9 of 18 (8 if the `E_UNIMP` case is excluded); 9 remain book-only.**
So the book resolves 17/18 *internally*, but OS texts independently support only
about half of those words.

## 3. Systematic pattern found in OS texts

- **Э53 offset**: the OS dispatch table (`proces.be:302-369`), every OS call site
  (`budget.be`, `komar.be`, `arfa.be`, `nereza.be`) and `extra.c:1896-1953` use
  `0010…0042`; `rukava.be:3060-3096` uses `0040…0077`, i.e. **+30₈** for the
  001x→004x group and the same shift for 002x→005x, 003x→006x, 004x→007x.
  Exact paired evidence: `budget.be:2664 Э53 '10'` vs `rukava.be:3060 Э53 0040`;
  `komar.be:83 Э53 '12'` vs `rukava.be:3063 Э53 0042`;
  `proces.be:366 Э53 41` vs `rukava.be:3088 Э53 0071`.
- **Э50 math**: `extra.c:2581-2587` and `disp70.be:83,2798-2801` agree on
  `0=SQRT, 1=SIN, 2=COS`; `rukava.be:2979-2981` is rotated by one.
- **No evidence at all** for the Э62 proposed shifts (#13, #14) and for Э53 `0047`.
- Counter-pattern: `Э50 0112` is **stable** in OS texts (`serp4.be`, `s_test.be`,
  `extra.c:2648`); the book's `0312` is an index/OCR artifact, not an OS generation.

## 4. Summary table

| Item | OS evidence (file:line) | Classification | Confidence |
|---|---|---|---|
| 1 `2979` SQRT | `extra.c:2582`; `disp70.be:83` (conflict: `:2622`,`:276` comments) | OS_CONFIRMS_BOOK | medium |
| 2 `2980` SIN | `extra.c:2584`; `disp70.be:2798-2801` | OS_CONFIRMS_BOOK | high |
| 3 `2981` COS | `extra.c:2586`; `disp70.be:2952,2977` | OS_CONFIRMS_BOOK | medium-high |
| 4 `2997` 0312 | `serp4.be:220,2169`; `s_test.be:233`; `extra.c:2648` | OS_CONFIRMS_RUKAVA | high |
| 5 `3014` 0147 | `extra.c:2733` (no OS 0147) | OS_CONFIRMS_RUKAVA / OS_SILENT | medium |
| 6 `3060` 0010 | `budget.be:2664,2931`; `proces.be:316`; `extra.c:1898,4478` | OS_CONFIRMS_BOOK | high |
| 7 `3063` 0012 | `komar.be:83`; `proces.be:320`; `extra.c:1903` | OS_CONFIRMS_BOOK | high (number) |
| 8 `3070` 0020 | `proces.be:332` (no direct call) | OS_CONFIRMS_BOOK | medium-low |
| 9 `3078` 0031 | `proces.be:350` (no direct call) | OS_CONFIRMS_BOOK | medium-low |
| 10 `3088` 0041 | `proces.be:366` (no direct call) | OS_CONFIRMS_BOOK | medium-low |
| 11 `3096` 0047 | none; table ends at 42 (`proces.be:371`) | OS_SILENT | low |
| 12 `3102` ENTIER | `disp70.be:301-307`; `cu.c:868-871` | OS_CONFIRMS_BOOK | high |
| 13 `3107` 0070 | none; `e62()` lacks both; duplicate at `rukava.be:3137` | OS_SILENT | low |
| 14 `3151` 0105 | none; `e62()` lacks both | OS_SILENT | low |

## 5. Final verdict

- **Corroborated by OS texts (OS_CONFIRMS_BOOK): 9 of 14**: items 1, 2, 3, 6, 7,
  8, 9, 10, 12. Of these, 6 have a direct OS call site or C implementation
  (1, 2, 3, 6, 7, 12) and 3 rest only on the `proces.be` dispatch table (8, 9, 10).
- **Remain book-only / OS_SILENT: 3**: items 11, 13, 14.
- **Contradicted by OS texts (OS_CONFIRMS_RUKAVA): 2**: items 4 (strong) and 5 (weak).
- The strongest OS-backed corrections are the math rotation (1-3), the EXP/ENTIER
  reattribution (12) and the Э53 +30₈ shift (6-10). Items 4 and 5 should **not**
  be applied: `Э50:0112` and `Э50:0136` are the values the OS/emulator actually use.
- OCR quality note: no OS module text used above is OCR; the `.be` files and C
  sources are plain text. The only degraded material is the Tyurin book OCR, and
  this report does not rely on it for classification. All `***`/`,` remarks in
  `.be` are reconstructor comments and are labeled C above, never treated as
  original OS documentation.
