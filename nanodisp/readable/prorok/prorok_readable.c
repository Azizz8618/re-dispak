// prorok_readable.c - editable C source for ПРОРОК (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prorok.lst
// SHA256 LST : 85d3a18e093c9c506f86392db0ab843054a1418ef7da7a93693a814c34e54166
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prorok.be
// SHA256 BE  : 475c963562d804d5d23ef9c0e113360ffd10c3e39d10c313f92cf3705b414b9e
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prorok.be.tab
// SHA256 TAB : 7a11ad156080d80ddfea0b3a6d6a75f53a06cbc1d96d174834876d8496fc4bfd
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prorok.from_nano.bin
// SHA256 REF : b4f663555a6c674b8ceae6143c256548ff624d89e9152206f6fbe767c9745162
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00375 (253 words, 1518 bytes), base 022000(8), src 'prorok'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prorok.lst / prorok.be; owner/address from prorok.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/prorok.readable.c.bin";
static const char *SYM_P = "П"; // owner ВЗУ; prorok.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_EOTKL = "ЕОТКЛ"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_OBSCHML = "ОБЩМЛ"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; prorok.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_VIOLPM = "ВИОЛПМ"; // owner ГЕНС1; prorok.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_SHZUPR = "ШЗУПР"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_SHZBUDP = "ШЗБУДП"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_TAYM = "ТАЙМ"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; prorok.be ВНЕШ
static const char *SYM_ISKBL = "ИСКБЛ"; // owner БОЭК1; prorok.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; prorok.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; prorok.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; prorok.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; prorok.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; prorok.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 А 0^ _";
// N_GEN 0240 prorok.lst:189 OBJECT 0240000310100000 [LST-PROVED]
static const char *TEXT_01 = "Щ _ 2 Z^ _ _";
// N_GEN 0242 prorok.lst:191 OBJECT 1620000263000000 [LST-PROVED]
static const char *TEXT_02 = "А 0^ 9 Э _ 6";
// N_GEN 0248 prorok.lst:197 OBJECT 1010001117000006 [LST-PROVED]
static const char *TEXT_03 = "+ 4 3 Э _ [^";
// N_GEN 0250 prorok.lst:199 OBJECT 0240200317000227 [LST-PROVED]
static const char *TEXT_04 = "А 0^ [ Э _ :^";
// N_GEN 0254 prorok.lst:203 OBJECT 1010002717000237 [LST-PROVED]
static const char *TEXT_05 = "_ 1^ Х ⏨ ⏨^ I";
// N_GEN 0263 prorok.lst:214 OBJECT 0010046504110102 [LST-TESTED]
static const char *TEXT_06 = "Ь _ <^ 9 _ _";
// N_GEN 0269 prorok.lst:220 OBJECT 1660023502200000 [LST-PROVED]
static const char *TEXT_07 = "2 _ - _ ∧ %";
// N_GEN 0272 prorok.lst:224 OBJECT 0040001300050526 [LST-TESTED]
static const char *TEXT_08 = "Ь 0^ У 2 А -";
// N_GEN 0276 prorok.lst:228 OBJECT 1670006300420013 [LST-PROVED]
static const char *TEXT_09 = "2 _ , ⊃^ F 6";
// N_GEN 0288 prorok.lst:240 OBJECT 0040001564440006 [LST-PROVED]
static const char *TEXT_10 = "В ∨ 6 I ∨ ,";
// N_GEN 0290 prorok.lst:242 OBJECT 1045000620450015 [LST-PROVED]
static const char *TEXT_11 = ".^ 0^ _ А 0^ Х";
// N_GEN 0300 prorok.lst:252 OBJECT 4350000010100065 [LST-TESTED]
static const char *TEXT_12 = "Р^ ⏨^ Л Ь 0^ ≠";
// N_GEN 0302 prorok.lst:254 OBJECT 5411005316700034 [LST-PROVED]
static const char *TEXT_13 = "_ ↑^ > Ь 0^ Ч";
// N_GEN 0309 prorok.lst:261 OBJECT 0011043616700067 [LST-TESTED]
static const char *TEXT_14 = "F 0^ Х Р^ ⏨^ Л";
// N_GEN 0311 prorok.lst:263 OBJECT 2010006554110053 [LST-TESTED]
static const char *TEXT_15 = "Ь 0^ Ч А 0^ Х";
// N_GEN 0313 prorok.lst:265 OBJECT 1670006710100065 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prorok.lst КОМАНДА/N ГЕН; prorok.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 253 // ДЛИНА ПРОГ=00375
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_P = 1; // 0000001(8) П owner ВЗУ; prorok.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; prorok.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; prorok.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner СОСТАВ; prorok.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner СОСТАВ; prorok.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner СОСТАВ; prorok.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner СОСТАВ; prorok.be ВНЕШ
static const int A_000112_EOTKL = 74;
// 0000112(8) ЕОТКЛ owner СОСТАВ; prorok.be ВНЕШ
static const int A_000114_OBSCHML = 76;
// 0000114(8) ОБЩМЛ owner ДИСП70; prorok.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; prorok.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prorok.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prorok.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; prorok.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prorok.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; prorok.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prorok.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; prorok.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; prorok.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; prorok.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prorok.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; prorok.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prorok.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prorok.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; prorok.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; prorok.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; prorok.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; prorok.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; prorok.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; prorok.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; prorok.be ВНЕШ
static const int A_003000_VIOLPM = 1536;
// 0003000(8) ВИОЛПМ owner ГЕНС1; prorok.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; prorok.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; prorok.be ВНЕШ
static const int A_003317_SHZUPR = 1743;
// 0003317(8) ШЗУПР owner ДИСП70; prorok.be ВНЕШ
static const int A_003326_SHZBUDP = 1750;
// 0003326(8) ШЗБУДП owner ДИСП70; prorok.be ВНЕШ
static const int A_004076_TAYM = 2110;
// 0004076(8) ТАЙМ owner ДИСП70; prorok.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; prorok.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prorok.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; prorok.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; prorok.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; prorok.be ВНЕШ
static const int A_015355_ISKBL = 6893;
// 0015355(8) ИСКБЛ owner БОЭК1; prorok.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; prorok.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; prorok.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; prorok.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; prorok.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; prorok.be ВНЕШ
static const long long W_0000 = 10995168739328;
// N_GEN 0240 prorok.lst:189 OBJECT 0240000310100000 [LST-PROVED]
static const long long W_0001 = 62672209707008;
// N_GEN 0242 prorok.lst:191 OBJECT 1620000263000000 [LST-PROVED]
static const long long W_0002 = 35734282829830;
// N_GEN 0248 prorok.lst:197 OBJECT 1010001117000006 [LST-PROVED]
static const long long W_0003 = 11012350410903;
// N_GEN 0250 prorok.lst:199 OBJECT 0240200317000227 [LST-PROVED]
static const long long W_0004 = 549759746174;
// N_GEN 0252 prorok.lst:201 OBJECT 0010000017000176 [LST-PROVED]
static const long long W_0005 = 35734517711007;
// N_GEN 0254 prorok.lst:203 OBJECT 1010002717000237 [LST-PROVED]
static const long long W_0006 = 554941059138;
// N_GEN 0263 prorok.lst:214 OBJECT 0010046504110102 [LST-TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +extra 00000
static const long long W_0007 = 65421109658351;
// N_GEN 0265 prorok.lst:216 OBJECT 1670001200101357 [LST-TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0008 = 133590662811714;
// N_GEN 0267 prorok.lst:218 OBJECT 3630000000110102 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0009 = 64873820651520;
// N_GEN 0269 prorok.lst:220 OBJECT 1660023502200000 [LST-PROVED]
static const long long W_0010 = 35734278934650;
// N_GEN 0270 prorok.lst:222 OBJECT 1010001100110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0011 = 2199207825750;
// N_GEN 0272 prorok.lst:224 OBJECT 0040001300050526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0012 = 65421797515597;
// N_GEN 0274 prorok.lst:226 OBJECT 1670006300060515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0013 = 65421797629963;
// N_GEN 0276 prorok.lst:228 OBJECT 1670006300420013 [LST-PROVED]
static const long long W_0014 = 620387934322;
// N_GEN 0278 prorok.lst:230 OBJECT 0011016200120162 [LST-PROVED]
static const long long W_0015 = 2199274954866;
// N_GEN 0280 prorok.lst:232 OBJECT 0040001700120162 [LST-PROVED]
static const long long W_0016 = 2062624620558;
// N_GEN 0282 prorok.lst:234 OBJECT 0036007600400016 [LST-PROVED]
static const long long W_0017 = 689073946636;
// N_GEN 0284 prorok.lst:236 OBJECT 0012016000400014 [LST-PROVED]
static const long long W_0018 = 2336646881345;
// N_GEN 0286 prorok.lst:238 OBJECT 0042001300360101 [LST-PROVED]
static const long long W_0019 = 2199255138310;
// N_GEN 0288 prorok.lst:240 OBJECT 0040001564440006 [LST-PROVED]
static const long long W_0020 = 37727097737229;
// N_GEN 0290 prorok.lst:242 OBJECT 1045000620450015 [LST-PROVED]
static const long long W_0021 = 35734278934630;
// N_GEN 0292 prorok.lst:244 OBJECT 1010001100110146 [LST-PROVED]
static const long long W_0022 = 2199180574749;
// N_GEN 0294 prorok.lst:246 OBJECT 0040001130100035 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0023 = 248353396920606;
// N_GEN 0296 prorok.lst:248 OBJECT 7036011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0024 = 123145306046592;
// N_GEN 0298 prorok.lst:250 OBJECT 3400000016200200 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0025 = 156680409088053;
// N_GEN 0300 prorok.lst:252 OBJECT 4350000010100065 [LST-TESTED] N2 R:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0026 = 194133247098908;
// N_GEN 0302 prorok.lst:254 OBJECT 5411005316700034 [LST-PROVED]
static const long long W_0027 = 123695061991476;
// N_GEN 0304 prorok.lst:256 OBJECT 3410000016600064 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0028 = 229248675733576;
// N_GEN 0307 prorok.lst:259 OBJECT 6410003570360110 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0029 = 623277473847;
// N_GEN 0309 prorok.lst:261 OBJECT 0011043616700067 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0030 = 70919400755243;
// N_GEN 0311 prorok.lst:263 OBJECT 2010006554110053 [LST-TESTED] N2 L:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0031 = 65421866729525;
// N_GEN 0313 prorok.lst:265 OBJECT 1670006710100065 [LST-TESTED] N2 R:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0032 = 194133247099019;
// N_GEN 0315 prorok.lst:267 OBJECT 5411005316700213 [LST-PROVED]
static const long long W_0033 = 123695061270780;
// N_GEN 0321 prorok.lst:273 OBJECT 3410000014000374 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0034 = 624028680197;
// N_GEN 0323 prorok.lst:277 OBJECT 0011051300400005 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0035 = 123695058247746;
// N_GEN 0325 prorok.lst:279 OBJECT 3410000000360102 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0036 = 2199196893183;
// N_GEN 0327 prorok.lst:281 OBJECT 0040001226277777 [LST-PROVED]
static const long long W_0037 = 35734608740352;
// N_GEN 0329 prorok.lst:283 OBJECT 1010003452200000 [LST-PROVED]
static const long long W_0038 = 177984854069579;
// N_GEN 0331 prorok.lst:285 OBJECT 5036012400110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0039 = 123145304559626;
// N_GEN 0333 prorok.lst:287 OBJECT 3400000010450012 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0040 = 176472578156331;
// N_GEN 0335 prorok.lst:289 OBJECT 5010007125263453 [LST-TESTED] N2 L:
// +СОСТАВ/ОБЩТОМ=000071 +extra 00000
static const long long W_0041 = 5047046897664;
// N_GEN 0337 prorok.lst:291 OBJECT 0111343334000000 [LST-TESTED] N2 L:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0042 = 10995172206382;
// N_GEN 0339 prorok.lst:293 OBJECT 0240000325263456 [LST-TESTED] N2 R:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0043 = 123145317679101;
// N_GEN 0341 prorok.lst:295 OBJECT 3400000072477775 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0044 = 99505769349120;
// N_GEN 0343 prorok.lst:297 OBJECT 2647777602200000 [LST-PROVED]
static const long long W_0045 = 80264363540540;
// N_GEN 0344 prorok.lst:299 OBJECT 2220000070100074 [LST-TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0046 = 93901642045211;
// N_GEN 0346 prorok.lst:301 OBJECT 2526345601113433 [LST-TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
static const long long W_0047 = 64872126152704;
// N_GEN 0348 prorok.lst:303 OBJECT 1660007002200000 [LST-PROVED]
static const long long W_0048 = 62672924016640;
// N_GEN 0349 prorok.lst:305 OBJECT 1620005527700000 [LST-PROVED]
static const long long W_0049 = 62672916676608;
// N_GEN 0351 prorok.lst:307 OBJECT 1620005473700000 [LST-PROVED]
static const long long W_0050 = 550950928510;
// N_GEN 0353 prorok.lst:309 OBJECT 0010010717000176 [LST-PROVED]
static const long long W_0051 = 551068369022;
// N_GEN 0355 prorok.lst:311 OBJECT 0010011617000176 [LST-PROVED]
static const long long W_0052 = 550900596862;
// N_GEN 0357 prorok.lst:313 OBJECT 0010010417000176 [LST-PROVED]
static const long long W_0053 = 63226128236544;
// N_GEN 0359 prorok.lst:315 OBJECT 1630037272400000 [LST-PROVED]
static const long long W_0054 = 100055511728176;
// N_GEN 0361 prorok.lst:317 OBJECT 2657777517000060 [LST-PROVED]
static const long long W_0055 = 550934151294;
// N_GEN 0363 prorok.lst:319 OBJECT 0010010617000176 [LST-PROVED]
static const long long W_0056 = 99505852784654;
// N_GEN 0365 prorok.lst:321 OBJECT 2650000300420016 [LST-PROVED]
static const long long W_0057 = 52780767805443;
// N_GEN 0367 prorok.lst:323 OBJECT 1400037272500003 [LST-PROVED]
static const long long W_0058 = 2336697212982;
// N_GEN 0369 prorok.lst:325 OBJECT 0042001600360066 [LST-PROVED]
static const long long W_0059 = 52780719022085;
// N_GEN 0371 prorok.lst:327 OBJECT 1400037000420005 [LST-PROVED]
static const long long W_0060 = 2062527025400;
// N_GEN 0373 prorok.lst:329 OBJECT 0036007014150370 [LST-PROVED]
static const long long W_0061 = 52780719005756;
// N_GEN 0375 prorok.lst:331 OBJECT 1400037000360074 [LST-PROVED]
static const long long W_0062 = 53674075226360;
// N_GEN 0377 prorok.lst:333 OBJECT 1415037014000370 [LST-PROVED]
static const long long W_0063 = 257835225645056;
// N_GEN 0379 prorok.lst:335 OBJECT 7247776102200000 [LST-PROVED]
static const long long W_0064 = 256186213507128;
// N_GEN 0380 prorok.lst:337 OBJECT 7220000020120070 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 20000
static const long long W_0065 = 2062792298854;
// N_GEN 0382 prorok.lst:341 OBJECT 0036011000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0066 = 52780735697182;
// N_GEN 0384 prorok.lst:343 OBJECT 1400037100110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0067 = 64872078409977;
// N_GEN 0386 prorok.lst:345 OBJECT 1660006514100371 [LST-PROVED]
static const long long W_0068 = 2062725189918;
// N_GEN 0388 prorok.lst:347 OBJECT 0036010400110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0069 = 64872078409976;
// N_GEN 0390 prorok.lst:349 OBJECT 1660006514100370 [LST-PROVED]
static const long long W_0070 = 62673252220928;
// N_GEN 0392 prorok.lst:351 OBJECT 1620010073700000 [LST-PROVED]
static const long long W_0071 = 63226128236544;
// N_GEN 0394 prorok.lst:353 OBJECT 1630037272400000 [LST-PROVED]
static const long long W_0072 = 100055515168768;
// N_GEN 0396 prorok.lst:355 OBJECT 2657777534100000 [LST-TESTED] N2 R: NO TAB
// for ПРОЦЕС
static const long long W_0073 = 93901692732419;
// N_GEN 0398 prorok.lst:357 OBJECT 2526346102402003 [LST-TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
static const long long W_0074 = 80264363561020;
// N_GEN 0400 prorok.lst:359 OBJECT 2220000070150074 [LST-TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 50000
static const long long W_0075 = 80264363507772;
// N_GEN 0402 prorok.lst:361 OBJECT 2220000070000074 [LST-TESTED] N2 R:
// +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
static const long long W_0076 = 99505868013571;
// N_GEN 0404 prorok.lst:363 OBJECT 2650000372500003 [LST-PROVED]
static const long long W_0077 = 2336697212990;
// N_GEN 0406 prorok.lst:365 OBJECT 0042001600360076 [LST-PROVED]
static const long long W_0078 = 123145302450181;
// N_GEN 0408 prorok.lst:367 OBJECT 3400000000420005 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0079 = 124038658654459;
// N_GEN 0410 prorok.lst:369 OBJECT 3415000014000373 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0080 = 213168702935069;
// N_GEN 0412 prorok.lst:371 OBJECT 6036006464150035 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0081 = 264777954795627;
// N_GEN 0414 prorok.lst:373 OBJECT 7415015374120153 [LST-PROVED]
static const long long W_0082 = 228698905255945;
// N_GEN 0416 prorok.lst:375 OBJECT 6400003500420011 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0083 = 265945546280989;
// N_GEN 0418 prorok.lst:377 OBJECT 7436010564150035 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0084 = 228698905149726;
// N_GEN 0420 prorok.lst:379 OBJECT 6400003500100436 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0085 = 213168689291379;
// N_GEN 0422 prorok.lst:381 OBJECT 6036006400120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0086 = 106172084387869;
// N_GEN 0424 prorok.lst:383 OBJECT 3011003530000035 [LST-TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 10000
static const long long W_0087 = 123695058165875;
// N_GEN 0426 prorok.lst:385 OBJECT 3410000000120163 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0088 = 176541302521913;
// N_GEN 0428 prorok.lst:387 OBJECT 5011007150000071 [LST-TESTED] N2 L:
// +СОСТАВ/ОБЩТОМ=000071 +extra 10000
static const long long W_0089 = 552188547216;
// N_GEN 0430 prorok.lst:389 OBJECT 0010022100110220 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0090 = 64872984379644;
// N_GEN 0432 prorok.lst:391 OBJECT 1660015314100374 [LST-PROVED]
static const long long W_0091 = 894477332811;
// N_GEN 0434 prorok.lst:393 OBJECT 0015010300170513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0092 = 1719060684800;
// N_GEN 0436 prorok.lst:395 OBJECT 0031010000060000 [LST-PROVED]
static const long long W_0093 = 2199276586130;
// N_GEN 0438 prorok.lst:397 OBJECT 0040001706302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0094 = 551046733888;
// N_GEN 0440 prorok.lst:399 OBJECT 0010011474360100 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩМЛ=000114 +extra 00000
static const long long W_0095 = 620895076459;
// N_GEN 0442 prorok.lst:401 OBJECT 0011022016600153 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0096 = 52780789170427;
// N_GEN 0444 prorok.lst:403 OBJECT 1400037414100373 [LST-PROVED]
static const long long W_0097 = 894477332811;
// N_GEN 0446 prorok.lst:407 OBJECT 0015010300170513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0098 = 1719060791311;
// N_GEN 0448 prorok.lst:409 OBJECT 0031010000400017 [LST-PROVED]
static const long long W_0099 = 133590672867328;
// N_GEN 0450 prorok.lst:411 OBJECT 3630000046400000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0100 = 560290979904;
// N_GEN 0452 prorok.lst:413 OBJECT 0010116374360100 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0101 = 689134208146;
// N_GEN 0454 prorok.lst:415 OBJECT 0012016346302222 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0102 = 619760419986;
// N_GEN 0456 prorok.lst:417 OBJECT 0011011446302222 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩМЛ=000114 +extra 10000
static const long long W_0103 = 1278247164;
// N_GEN 0458 prorok.lst:419 OBJECT 0000011414100374 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩМЛ=000114 +extra 00000
static const long long W_0104 = 265945458771090;
// N_GEN 0460 prorok.lst:421 OBJECT 7436010046302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0105 = 894638326930;
// N_GEN 0462 prorok.lst:423 OBJECT 0015011446302222 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩМЛ=000114 +extra 50000
static const long long W_0106 = 1275658240;
// N_GEN 0464 prorok.lst:425 OBJECT 0000011402200000 [LST-TESTED] N2 L:
// +ДИСП70/ОБЩМЛ=000114 +extra 00000
static const long long W_0107 = 2336697114624;
// N_GEN 0465 prorok.lst:427 OBJECT 0042001600060000 [LST-PROVED]
static const long long W_0108 = 2199272968206;
// N_GEN 0467 prorok.lst:429 OBJECT 0040001670450016 [LST-PROVED]
static const long long W_0109 = 123695072927788;
// N_GEN 0469 prorok.lst:431 OBJECT 3410000070360054 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0110 = 123145302344011;
// N_GEN 0471 prorok.lst:433 OBJECT 3400000000100513 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0111 = 248352927162483;
// N_GEN 0473 prorok.lst:435 OBJECT 7036005400120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0112 = 98406278139932;
// N_GEN 0475 prorok.lst:437 OBJECT 2627777720110034 [LST-PROVED]
static const long long W_0113 = 124038661373951;
// N_GEN 0477 prorok.lst:439 OBJECT 3415000026277777 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0114 = 70369225506875;
// N_GEN 0479 prorok.lst:441 OBJECT 2000003454100073 [LST-PROVED]
static const long long W_0115 = 35803522715688;
// N_GEN 0481 prorok.lst:443 OBJECT 1011005020150050 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 10000
static const long long W_0116 = 70369426833467;
// N_GEN 0483 prorok.lst:445 OBJECT 2000005054100073 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0117 = 35803942146113;
// N_GEN 0485 prorok.lst:447 OBJECT 1011010120150101 [LST-TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 10000
static const long long W_0118 = 70369846263867;
// N_GEN 0487 prorok.lst:449 OBJECT 2000010154100073 [LST-TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0119 = 36078407950395;
// N_GEN 0489 prorok.lst:451 OBJECT 1015005054120073 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 50000
static const long long W_0120 = 35185045307457;
// N_GEN 0491 prorok.lst:453 OBJECT 1000005010100101 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0121 = 194408401117243;
// N_GEN 0493 prorok.lst:455 OBJECT 5415007354120073 [LST-PROVED]
static const long long W_0122 = 35185469980672;
// N_GEN 0495 prorok.lst:457 OBJECT 1000010134100000 [LST-TESTED] N2 L:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0123 = 894694099405;
// N_GEN 0497 prorok.lst:459 OBJECT 0015011773104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0124 = 549759549566;
// N_GEN 0499 prorok.lst:461 OBJECT 0010000016200176 [LST-PROVED]
static const long long W_0125 = 156130655485954;
// N_GEN 0501 prorok.lst:463 OBJECT 4340000020440002 [LST-PROVED]
static const long long W_0126 = 133040919150592;
// N_GEN 0505 prorok.lst:466 OBJECT 3620000056400000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0127 = 65973181284352;
// N_GEN 0507 prorok.lst:468 OBJECT 1700022402200000 [LST-PROVED]
static const long long W_0128 = 123695062024247;
// N_GEN 0513 prorok.lst:477 OBJECT 3410000016700067 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0129 = 35735028666411;
// N_GEN 0515 prorok.lst:479 OBJECT 1010006554110053 [LST-TESTED] N2 L:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0130 = 65421868826677;
// N_GEN 0517 prorok.lst:481 OBJECT 1670006720100065 [LST-TESTED] N2 R:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0131 = 194133247099019;
// N_GEN 0519 prorok.lst:483 OBJECT 5411005316700213 [LST-PROVED]
static const long long W_0132 = 11012360142877;
// N_GEN 0521 prorok.lst:485 OBJECT 0240200364100035 [LST-TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0133 = 248353396920606;
// N_GEN 0523 prorok.lst:487 OBJECT 7036011000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0134 = 64872032239616;
// N_GEN 0525 prorok.lst:489 OBJECT 1660006234000000 [LST-TESTED] N2 R: NO TAB
// for ПРОЦЕС
static const long long W_0135 = 231172561059853;
// N_GEN 0527 prorok.lst:491 OBJECT 6444001630440015 [LST-PROVED]
static const long long W_0136 = 248764608692238;
// N_GEN 0529 prorok.lst:493 OBJECT 7044000610440016 [LST-PROVED]
static const long long W_0137 = 72842693722116;
// N_GEN 0531 prorok.lst:495 OBJECT 2044000270440004 [LST-PROVED]
static const long long W_0138 = 65971251904512;
// N_GEN 0533 prorok.lst:497 OBJECT 1700004102200000 [LST-PROVED]
static const long long W_0139 = 575742446029;
// N_GEN 0538 prorok.lst:503 OBJECT 0010301473104715 [LST-TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0140 = 123695058178127;
// N_GEN 0540 prorok.lst:505 OBJECT 3410000000150117 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0141 = 9895620151757;
// N_GEN 0542 prorok.lst:508 OBJECT 0220000073104715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0142 = 18143049209348;
// N_GEN 0543 prorok.lst:509 OBJECT 0410010200153004 [LST-TESTED] N2 R:
// +ДИСП70/Ш1=003004 +extra 50000
static const long long W_0143 = 25839042561;
// N_GEN 0545 prorok.lst:511 OBJECT 0000300410100001 [LST-TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0144 = 631578349927;
// N_GEN 0547 prorok.lst:513 OBJECT 0011141500150547 [LST-TESTED] N2 L:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0145 = 895267897345;
// N_GEN 0549 prorok.lst:515 OBJECT 0015016210000001 [LST-PROVED]
static const long long W_0146 = 123695060222029;
// N_GEN 0551 prorok.lst:517 OBJECT 3410000010000115 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0147 = 133040919150592;
// N_GEN 0553 prorok.lst:519 OBJECT 3620000056400000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0148 = 123145310273536;
// N_GEN 0555 prorok.lst:521 OBJECT 3400000036300000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0149 = 28587303994514;
// N_GEN 0557 prorok.lst:523 OBJECT 0640000006302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0150 = 46179496493056;
// N_GEN 0559 prorok.lst:525 OBJECT 1240000037000000 [LST-TESTED] N2 R: NO TAB
// for ПРОЦЕС
static const long long W_0151 = 579127513154;
// N_GEN 0565 prorok.lst:531 OBJECT 0010332654110102 [LST-TESTED] N2 L:
// +ДИСП70/ШЗБУДП=003326 +extra 00000
static const long long W_0152 = 64873814966286;
// N_GEN 0567 prorok.lst:533 OBJECT 1660023454440016 [LST-PROVED]
static const long long W_0153 = 274877923754097;
// N_GEN 0569 prorok.lst:537 OBJECT 7640000100100161 [LST-TESTED] N2 L:
// +ВЗУ/П=000001 +extra 00000
static const long long W_0154 = 9895619102782;
// N_GEN 0571 prorok.lst:540 OBJECT 0220000067104076 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМ=004076 +extra 00000
static const long long W_0155 = 549759746174;
// N_GEN 0573 prorok.lst:542 OBJECT 0010000017000176 [LST-PROVED]
static const long long W_0156 = 551655571582;
// N_GEN 0575 prorok.lst:544 OBJECT 0010016117000176 [LST-PROVED]
static const long long W_0157 = 551638794366;
// N_GEN 0577 prorok.lst:546 OBJECT 0010016017000176 [LST-PROVED]
static const long long W_0158 = 551672348798;
// N_GEN 0579 prorok.lst:548 OBJECT 0010016217000176 [LST-PROVED]
static const long long W_0159 = 2062909739365;
// N_GEN 0585 prorok.lst:554 OBJECT 0036011700110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0160 = 53467900772510;
// N_GEN 0587 prorok.lst:556 OBJECT 1412036716700236 [LST-PROVED]
static const long long W_0161 = 52780755583224;
// N_GEN 0589 prorok.lst:558 OBJECT 1400037214000370 [LST-PROVED]
static const long long W_0162 = 35734131769563;
// N_GEN 0591 prorok.lst:560 OBJECT 1010000016600333 [LST-PROVED]
static const long long W_0163 = 689111236824;
// N_GEN 0593 prorok.lst:562 OBJECT 0012016216600330 [LST-PROVED]
static const long long W_0164 = 689094459614;
// N_GEN 0595 prorok.lst:564 OBJECT 0012016116600336 [LST-PROVED]
static const long long W_0165 = 35734316318887;
// N_GEN 0597 prorok.lst:566 OBJECT 1010001316600247 [LST-PROVED]
static const long long W_0166 = 123695061270778;
// N_GEN 0599 prorok.lst:568 OBJECT 3410000014000372 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0167 = 2336479109178;
// N_GEN 0602 prorok.lst:571 OBJECT 0042000100360072 [LST-PROVED]
static const long long W_0168 = 36077893095576;
// N_GEN 0604 prorok.lst:573 OBJECT 1015001200110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0169 = 9895619103054;
// N_GEN 0606 prorok.lst:576 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0170 = 2062694744315;
// N_GEN 0607 prorok.lst:577 OBJECT 0036010214000373 [LST-PROVED]
static const long long W_0171 = 20066353318100;
// N_GEN 0609 prorok.lst:579 OBJECT 0444001767104324 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0172 = 10995169788155;
// N_GEN 0611 prorok.lst:581 OBJECT 0240000314100373 [LST-PROVED]
static const long long W_0173 = 2199174373402;
// N_GEN 0613 prorok.lst:583 OBJECT 0040001100360032 [LST-PROVED]
static const long long W_0174 = 52780772950204;
// N_GEN 0615 prorok.lst:585 OBJECT 1400037316200274 [LST-PROVED]
static const long long W_0175 = 222101349400576;
// N_GEN 0617 prorok.lst:587 OBJECT 6240000002200000 [LST-PROVED]
static const long long W_0176 = 35734278934859;
// N_GEN 0619 prorok.lst:590 OBJECT 1010001100110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0177 = 2199126048777;
// N_GEN 0621 prorok.lst:592 OBJECT 0040000610100011 [LST-PROVED]
static const long long W_0178 = 2062691639923;
// N_GEN 0623 prorok.lst:594 OBJECT 0036010200121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0179 = 2199109390341;
// N_GEN 0625 prorok.lst:596 OBJECT 0040000510450005 [LST-PROVED]
static const long long W_0180 = 35734279020598;
// N_GEN 0627 prorok.lst:598 OBJECT 1010001100360066 [LST-PROVED]
static const long long W_0181 = 2199258792960;
// N_GEN 0629 prorok.lst:602 OBJECT 0040001602402000 [LST-PROVED]
static const long long W_0182 = 246840696636419;
// N_GEN 0631 prorok.lst:604 OBJECT 7010002402402003 [LST-PROVED]
static const long long W_0183 = 88511095018523;
// N_GEN 0633 prorok.lst:606 OBJECT 2410003030112033 [LST-TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0184 = 52780740943896;
// N_GEN 0635 prorok.lst:608 OBJECT 1400037124120030 [LST-PROVED]
static const long long W_0185 = 87961336054009;
// N_GEN 0637 prorok.lst:610 OBJECT 2400003014100371 [LST-PROVED]
static const long long W_0186 = 106670260871270;
// N_GEN 0639 prorok.lst:612 OBJECT 3020203300360146 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0187 = 2199254728704;
// N_GEN 0641 prorok.lst:614 OBJECT 0040001563000000 [LST-PROVED]
static const long long W_0188 = 53330531390491;
// N_GEN 0644 prorok.lst:617 OBJECT 1410037330212033 [LST-TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0189 = 88854691315736;
// N_GEN 0646 prorok.lst:619 OBJECT 2415003024000030 [LST-PROVED]
static const long long W_0190 = 9895613885869;
// N_GEN 0648 prorok.lst:622 OBJECT 0220000043166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0191 = 53330478432454;
// N_GEN 0649 prorok.lst:623 OBJECT 1410037016200306 [LST-PROVED]
static const long long W_0192 = 274877907533824;
// N_GEN 0651 prorok.lst:625 OBJECT 7640000002200000 [LST-PROVED]
static const long long W_0193 = 2061970834434;
// N_GEN 0652 prorok.lst:627 OBJECT 0036002702402002 [LST-TESTED] N2 L: +literal
// 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
static const long long W_0194 = 159034049692675;
// N_GEN 0654 prorok.lst:629 OBJECT 4412200002402003 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0195 = 5035262608386;
// N_GEN 0656 prorok.lst:631 OBJECT 0111213502402002 [LST-TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0196 = 159034058474496;
// N_GEN 0659 prorok.lst:634 OBJECT 4412200044002000 [LST-TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0197 = 11012362993664;
// N_GEN 0661 prorok.lst:636 OBJECT 0240200377000000 [LST-PROVED]
static const long long W_0198 = 11012343366656;
// N_GEN 0663 prorok.lst:638 OBJECT 0240200264102000 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0199 = 274881266319566;
// N_GEN 0665 prorok.lst:640 OBJECT 7640031017000316 [LST-PROVED]
static const long long W_0200 = 231172473913594;
// N_GEN 0667 prorok.lst:642 OBJECT 6444001114100372 [LST-PROVED]
static const long long W_0201 = 62675417333760;
// N_GEN 0669 prorok.lst:644 OBJECT 1620030177100000 [LST-PROVED]
static const long long W_0202 = 35734299574476;
// N_GEN 0671 prorok.lst:646 OBJECT 1010001216700314 [LST-PROVED]
static const long long W_0203 = 274878544617487;
// N_GEN 0673 prorok.lst:648 OBJECT 7640004600420017 [LST-PROVED]
static const long long W_0204 = 274881413505054;
// N_GEN 0675 prorok.lst:650 OBJECT 7640032100360036 [LST-TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0205 = 894595301376;
// N_GEN 0677 prorok.lst:652 OBJECT 0015011202200000 [LST-TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 50000
static const long long W_0206 = 11012339180544;
// N_GEN 0678 prorok.lst:654 OBJECT 0240200244122000 [LST-TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0207 = 644248391695;
// N_GEN 0680 prorok.lst:656 OBJECT 0011300014450017 [LST-TESTED] N2 L:
// +ГЕНС1/ВИОЛПМ=003000 +extra 10000
static const long long W_0208 = 65973986590720;
// N_GEN 0682 prorok.lst:658 OBJECT 1700030402200000 [LST-PROVED]
static const long long W_0209 = 35734299541724;
// N_GEN 0683 prorok.lst:660 OBJECT 1010001216600334 [LST-PROVED]
static const long long W_0210 = 53330512150743;
// N_GEN 0685 prorok.lst:662 OBJECT 1410037216700327 [LST-PROVED]
static const long long W_0211 = 551615760787;
// N_GEN 0687 prorok.lst:666 OBJECT 0010015667104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0212 = 35734295797790;
// N_GEN 0689 prorok.lst:668 OBJECT 1010001200360036 [LST-TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0213 = 894610217709;
// N_GEN 0691 prorok.lst:670 OBJECT 0015011273115355 [LST-TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 50000
static const long long W_0214 = 551615760775;
// N_GEN 0693 prorok.lst:672 OBJECT 0010015667104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0215 = 10995170541723;
// N_GEN 0696 prorok.lst:675 OBJECT 0240000317000233 [LST-PROVED]
static const long long W_0216 = 123695061270776;
// N_GEN 0702 prorok.lst:681 OBJECT 3410000014000370 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0217 = 52780753093635;
// N_GEN 0704 prorok.lst:683 OBJECT 1400037202402003 [LST-PROVED]
static const long long W_0218 = 18143049156303;
// N_GEN 0706 prorok.lst:685 OBJECT 0410010200003317 [LST-TESTED] N2 R:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0219 = 35734316384429;
// N_GEN 0708 prorok.lst:687 OBJECT 1010001317000255 [LST-PROVED]
static const long long W_0220 = 2336615301131;
// N_GEN 0714 prorok.lst:693 OBJECT 0042001110000013 [LST-PROVED]
static const long long W_0221 = 65974305357824;
// N_GEN 0716 prorok.lst:695 OBJECT 1700032702200000 [LST-PROVED]
static const long long W_0222 = 62675128975360;
// N_GEN 0721 prorok.lst:701 OBJECT 1620026063100000 [LST-PROVED]
static const long long W_0223 = 231172479970733;
// N_GEN 0723 prorok.lst:703 OBJECT 6444001143166655 [LST-TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0224 = 35734295797810;
// N_GEN 0725 prorok.lst:705 OBJECT 1010001200360062 [LST-TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0225 = 36077926735916;
// N_GEN 0727 prorok.lst:707 OBJECT 1015001400360054 [LST-TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0226 = 274881719304398;
// N_GEN 0729 prorok.lst:709 OBJECT 7640034317000316 [LST-PROVED]
static const long long W_0227 = 35734295712075;
// N_GEN 0731 prorok.lst:711 OBJECT 1010001200110513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0228 = 2199126048778;
// N_GEN 0733 prorok.lst:713 OBJECT 0040000610100012 [LST-PROVED]
static const long long W_0229 = 2062691639923;
// N_GEN 0735 prorok.lst:715 OBJECT 0036010200121163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0230 = 2199109390341;
// N_GEN 0737 prorok.lst:717 OBJECT 0040000510450005 [LST-PROVED]
static const long long W_0231 = 2336613326874;
// N_GEN 0739 prorok.lst:719 OBJECT 0042001100360032 [LST-PROVED]
static const long long W_0232 = 106738985521176;
// N_GEN 0741 prorok.lst:721 OBJECT 3021203324150030 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0233 = 87961335005193;
// N_GEN 0743 prorok.lst:723 OBJECT 2400003010100011 [LST-PROVED]
static const long long W_0234 = 692781711365;
// N_GEN 0745 prorok.lst:725 OBJECT 0012051500400005 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0235 = 35734295716173;
// N_GEN 0747 prorok.lst:727 OBJECT 1010001200120515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0236 = 2199129194563;
// N_GEN 0749 prorok.lst:731 OBJECT 0040000624100103 [LST-PROVED]
static const long long W_0237 = 106241438253305;
// N_GEN 0751 prorok.lst:733 OBJECT 3012010314000371 [LST-PROVED]
static const long long W_0238 = 35871938052118;
// N_GEN 0753 prorok.lst:735 OBJECT 1012002610000026 [LST-PROVED]
static const long long W_0239 = 53330493612064;
// N_GEN 0755 prorok.lst:737 OBJECT 1410037110120040 [LST-PROVED]
static const long long W_0240 = 35184912138489;
// N_GEN 0757 prorok.lst:739 OBJECT 1000004014100371 [LST-PROVED]
static const long long W_0241 = 35872642695232;
// N_GEN 0759 prorok.lst:741 OBJECT 1012010010000100 [LST-TESTED] N2 L:
// +СОСТАВ/ЛИСТМБ=000100 +extra 20000
static const long long W_0242 = 35734316351703;
// N_GEN 0761 prorok.lst:743 OBJECT 1010001316700327 [LST-PROVED]
static const long long W_0243 = 35734295797814;
// N_GEN 0763 prorok.lst:745 OBJECT 1010001200360066 [LST-PROVED]
static const long long W_0244 = 52780737789955;
// N_GEN 0765 prorok.lst:747 OBJECT 1400037110100003 [LST-PROVED]
static const long long W_0245 = 621045403897;
// N_GEN 0767 prorok.lst:749 OBJECT 0011023114150371 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0246 = 35184426352855;
// N_GEN 0769 prorok.lst:751 OBJECT 1000000317000327 [LST-PROVED]
static const long long W_0247 = 67;
// N_GEN 0775 prorok.lst:757 OBJECT 0000000000000103 [LST-PROVED]
static const long long W_0248 = 0;
// N_GEN 0776 prorok.lst:758 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0249 = 0;
// N_GEN 0777 prorok.lst:759 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0250 = 0;
// N_GEN 0778 prorok.lst:760 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0251 = 0;
// N_GEN 0779 prorok.lst:761 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0252 = 0;
// N_GEN 0780 prorok.lst:762 OBJECT 0000000000000000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "<^")) return 0x9d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "Х")) return 0x35;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    fprintf(stderr, "unknown token: %s\n", tok);
    exit(2);
}

static long long encode_text_word(const char *s)
{
    // variable state: buf, tok, w, n (see VARIABLE STATE)
    char buf[256];
    char *tok;
    long long w = 0; int n = 0;
    if (strlen(s) >= sizeof(buf)) exit(2);
    strcpy(buf, s);
    tok = strtok(buf, " ");
    while (tok != NULL) {
        w = w * 256 + token_byte(tok);
        n++;
        tok = strtok(NULL, " ");
    }
    if (n != 6) exit(2);
    return w;
}

static long long oct_word(const char *s)
{
    long long v = 0; int i;
    if (strlen(s) != 16) exit(2);
    for (i = 0; i < 16; i++) {
        if (s[i] < '0' || s[i] > '7') exit(2);
        v = v * 8 + (s[i] - '0');
    }
    return v;
}

static void emit_byte(int b, FILE *f) { (void)fputc(b, f); }

static void emit_word(long long w, FILE *f)
{
    // variable state: div, j (see VARIABLE STATE)
    long long div = 1; int j;
    for (j = 0; j < 5; j++) div *= 256;
    for (j = 0; j < 6; j++) {
        emit_byte((w / div) % 256, f);
        div /= 256;
    }
}

static void emit_text_word(const char *s, FILE *f)
{
    emit_word(encode_text_word(s), f);
}

int main(void)
{
    FILE *f = fopen(OUT_PATH, "wb"); // variable state f
    if (!f) return 1;
    // === BLOCK: WORD EMISSION ===
    // One call writes one word. [src.be:N] = real autocode comment.
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 022000 ---
// GENERATED/FROM-LST prorok.lst:189 N_GEN 0240 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prorok.lst:190 N_GEN 0241 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE prorok.be:157 М14 – АДРЕС ВОЗВРАТА (А51Б)
// COMMENT-SOURCE prorok.be:158 М15 – НОМЕР ФИЗ. ЛИСТА
// COMMENT-SOURCE prorok.be:159 М17 – АДРЕС ВОЗВРАТА (ИЗ2)
// COMMENT-SOURCE prorok.be:160 РР  – РАБОЧАЯ ЯЧЕЙКА
// COMMENT-SOURCE prorok.be:163 ВХОД В МОДУЛЬ ПРОРОК
// COMMENT-SOURCE prorok.be:164 ДИСПЕТЧЕРИЗАЦИЯ ПО КОДУ ОПЕРАЦИИ В М14
// COMMENT-SOURCE prorok.be:166 НАЧАЛО МОДУЛЯ
// COMMENT-SOURCE prorok.be:167 ДИРЕКТИВА
// COMMENT-SOURCE prorok.be:168 ДИРЕКТИВА
// COMMENT-SOURCE prorok.be:169 ИСПОЛЬЗОВАНИЕ БАЗЫ ПРОРОК
// COMMENT-SOURCE prorok.be:170 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000310100000
    // TEXT + _ 3 А 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 022001 ---
// GENERATED/FROM-LST prorok.lst:191 N_GEN 0242 КОМАНДА 03 22 00002 22002 МОДА
// ДШ
// GENERATED/FROM-LST prorok.lst:192 N_GEN 0243 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE prorok.be:171 ЗАГРУЗИТЬ 0-Е СЛОВО ИПЗ
// COMMENT-SOURCE prorok.be:172 АДРЕС ТАБЛИЦЫ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620000263000000
    // TEXT Щ _ 2 Z^ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: ДШ ===
    // --- WORD 0002 @ 022002 ---
// GENERATED/FROM-LST prorok.lst:197 N_GEN 0248 КОМАНДА 02 010 0011 ДШ СЧ 9(М2)
// GENERATED/FROM-LST prorok.lst:198 N_GEN 0249 КОМАНДА 03 30 00006 22006 ПБ Н
// А37
// COMMENT-SOURCE prorok.be:173 ПЕРЕХОД ПО КОДУ ОПЕРАЦИИ
// COMMENT-SOURCE prorok.be:176 ДШ – ТАБЛИЦА ДИСПЕТЧЕРИЗАЦИИ
// COMMENT-SOURCE prorok.be:178 ЗАГРУЗИТЬ 9-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001117000006
    // TEXT А 0^ 9 Э _ 6
    emit_text_word(TEXT_02, f);
    // --- WORD 0003 @ 022003 ---
// GENERATED/FROM-LST prorok.lst:199 N_GEN 0250 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prorok.lst:200 N_GEN 0251 КОМАНДА 03 30 00227 22227 ПБ А47
// COMMENT-SOURCE prorok.be:179 ПЕРЕХОД К Н (А37)
// COMMENT-SOURCE prorok.be:180 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200317000227
    // TEXT + 4 3 Э _ [^
    emit_text_word(TEXT_03, f);
    // --- WORD 0004 @ 022004 ---
// GENERATED/FROM-LST prorok.lst:201 N_GEN 0252 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prorok.lst:202 N_GEN 0253 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:181 ПЕРЕХОД К А47
// COMMENT-SOURCE prorok.be:182 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000017000176
    emit_word(W_0004, f);
    // --- WORD 0005 @ 022005 ---
// GENERATED/FROM-LST prorok.lst:203 N_GEN 0254 КОМАНДА 02 010 0027 СЧ 23(М2)
// GENERATED/FROM-LST prorok.lst:204 N_GEN 0255 КОМАНДА 03 30 00237 22237 ПБ А51
// COMMENT-SOURCE prorok.be:183 ВЫХОД
// COMMENT-SOURCE prorok.be:184 ЗАГРУЗИТЬ 23-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010002717000237
    // TEXT А 0^ [ Э _ :^
    emit_text_word(TEXT_04, f);
    // === SECTION: Н ===
    // --- WORD 0006 @ 022006 ---
// GENERATED/FROM-LST prorok.lst:214 N_GEN 0263 КОМАНДА 00 010 0000 Н СЧ НОМАРС
// GENERATED/FROM-LST prorok.lst:215 N_GEN 0264 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОМАРС=000465 +extra 00000
// COMMENT-SOURCE prorok.be:185 ПЕРЕХОД К А51
// COMMENT-SOURCE prorok.be:188 Н – ПЕРЕДАЧА ТОМА (РЕСУРСА) МЛ/МД
// COMMENT-SOURCE prorok.be:189 ВХОД: М2 – АДРЕС ИПЗ ГЛАВНОЙ ЗАДАЧИ
// COMMENT-SOURCE prorok.be:190 М10 – ПРИЗНАК (0 – ПЕРЕДАЧА, 1 – ОТНЯТИЕ)
// COMMENT-SOURCE prorok.be:191 ИСПОЛЬЗУЕТ: М1, М4-М6, М11-М17, Р1-Р3, Р, РР
// COMMENT-SOURCE prorok.be:193 ЗАГРУЗИТЬ НОМАРС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010046504110102
    // TEXT _ 1^ Х ⏨ ⏨^ I
    emit_text_word(TEXT_05, f);
    // --- WORD 0007 @ 022007 ---
// GENERATED/FROM-LST prorok.lst:216 N_GEN 0265 КОМАНДА 03 27 00012 22012 ПЕ
// ОТМАРС
// GENERATED/FROM-LST prorok.lst:217 N_GEN 0266 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// COMMENT-SOURCE prorok.be:194 ПРОВЕРИТЬ БИТ ЗАДАЧИ
// COMMENT-SOURCE prorok.be:195 ЕСЛИ УСТАНОВЛЕН – ОТМАРС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1670001200101357
    emit_word(W_0007, f);
    // --- WORD 0008 @ 022010 ---
// GENERATED/FROM-LST prorok.lst:218 N_GEN 0267 КОМАНДА 07 23 0000 МОД LS-П(М7)
// GENERATED/FROM-LST prorok.lst:219 N_GEN 0268 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:196 ЗАГРУЗИТЬ ОСПОД
// COMMENT-SOURCE prorok.be:197 МОДИФИКАЦИЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000000110102
    emit_word(W_0008, f);
    // --- WORD 0009 @ 022011 ---
// GENERATED/FROM-LST prorok.lst:220 N_GEN 0269 КОМАНДА 03 26 00235 22235 ПО НВ
// COMMENT-SOURCE prorok.be:198 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prorok.be:199 ЕСЛИ 0 – НВ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660023502200000
    // TEXT Ь _ <^ 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: ОТМАРС ===
    // --- WORD 0010 @ 022012 ---
// GENERATED/FROM-LST prorok.lst:222 N_GEN 0270 КОМАНДА 02 010 0011 ОТМАРС СЧ
// 9(М2)
// GENERATED/FROM-LST prorok.lst:223 N_GEN 0271 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE prorok.be:200 ЗАГРУЗИТЬ 9-Е СЛОВО
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001100110172
    emit_word(W_0010, f);
    // --- WORD 0011 @ 022013 ---
// GENERATED/FROM-LST prorok.lst:224 N_GEN 0272 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST prorok.lst:225 N_GEN 0273 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 50000
// COMMENT-SOURCE prorok.be:201 ВЫДЕЛИТЬ НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE prorok.be:202 СОХРАНИТЬ В М13
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001300050526
    // TEXT 2 _ - _ ∧ %
    emit_text_word(TEXT_07, f);
    // --- WORD 0012 @ 022014 ---
// GENERATED/FROM-LST prorok.lst:226 N_GEN 0274 КОМАНДА 03 27 00063 22063 ПЕ ЗН
// ЗАПР НАПР
// GENERATED/FROM-LST prorok.lst:227 N_GEN 0275 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 60000
// COMMENT-SOURCE prorok.be:203 СРАВНИТЬ С П30
// COMMENT-SOURCE prorok.be:204 НЕ СОВПАЛО – ЗН
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1670006300060515
    emit_word(W_0012, f);
    // --- WORD 0013 @ 022015 ---
// GENERATED/FROM-LST prorok.lst:228 N_GEN 0276 КОМАНДА 03 27 00063 22063 ПЕ ЗН
// GENERATED/FROM-LST prorok.lst:229 N_GEN 0277 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE prorok.be:205 СРАВНИТЬ С П37
// COMMENT-SOURCE prorok.be:206 НЕ СОВПАЛО – ЗН
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1670006300420013
    // TEXT Ь 0^ У 2 А -
    emit_text_word(TEXT_08, f);
    // --- WORD 0014 @ 022016 ---
// GENERATED/FROM-LST prorok.lst:230 N_GEN 0278 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST prorok.lst:231 N_GEN 0279 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE prorok.be:207 СЧИТАТЬ М13
// COMMENT-SOURCE prorok.be:208 ВЫДЕЛИТЬ БИТ 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011016200120162
    emit_word(W_0014, f);
    // --- WORD 0015 @ 022017 ---
// GENERATED/FROM-LST prorok.lst:232 N_GEN 0280 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST prorok.lst:233 N_GEN 0281 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE prorok.be:209 СБРОСИТЬ
// COMMENT-SOURCE prorok.be:210 СОХРАНИТЬ В М17
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001700120162
    emit_word(W_0015, f);
    // --- WORD 0016 @ 022020 ---
// GENERATED/FROM-LST prorok.lst:234 N_GEN 0282 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prorok.lst:235 N_GEN 0283 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE prorok.be:211 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:212 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007600400016
    emit_word(W_0016, f);
    // --- WORD 0017 @ 022021 ---
// GENERATED/FROM-LST prorok.lst:236 N_GEN 0284 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST prorok.lst:237 N_GEN 0285 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE prorok.be:213 СОХРАНИТЬ В М16
// COMMENT-SOURCE prorok.be:214 СБРОСИТЬ БИТ 3
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012016000400014
    emit_word(W_0017, f);
    // --- WORD 0018 @ 022022 ---
// GENERATED/FROM-LST prorok.lst:238 N_GEN 0286 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST prorok.lst:239 N_GEN 0287 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE prorok.be:215 СОХРАНИТЬ В М14
// COMMENT-SOURCE prorok.be:216 СЧИТАТЬ М13
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360101
    emit_word(W_0018, f);
    // --- WORD 0019 @ 022023 ---
// GENERATED/FROM-LST prorok.lst:240 N_GEN 0288 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prorok.lst:241 N_GEN 0289 КОМАНДА 15 044 0006 УИИ М6(М15)
// COMMENT-SOURCE prorok.be:217 СДВИГ
// COMMENT-SOURCE prorok.be:218 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001564440006
    // TEXT 2 _ , ⊃^ F 6
    emit_text_word(TEXT_09, f);
    // --- WORD 0020 @ 022024 ---
// GENERATED/FROM-LST prorok.lst:242 N_GEN 0290 КОМАНДА 02 045 0006 СЛИ М6(М2)
// GENERATED/FROM-LST prorok.lst:243 N_GEN 0291 КОМАНДА 04 045 0015 СЛИ М15(М4)
// COMMENT-SOURCE prorok.be:219 М6=М15
// COMMENT-SOURCE prorok.be:220 М6=М6+М2 (АДРЕС В ИПЗ)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1045000620450015
    // TEXT В ∨ 6 I ∨ ,
    emit_text_word(TEXT_10, f);
    // --- WORD 0021 @ 022025 ---
// GENERATED/FROM-LST prorok.lst:244 N_GEN 0292 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST prorok.lst:245 N_GEN 0293 КОМАНДА 00 011 0146  И     Е13
// COMMENT-SOURCE prorok.be:221 М15=М15+М4 (АДРЕС В ИПЗ ПОДЧ.)
// COMMENT-SOURCE prorok.be:222 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001100110146
    emit_word(W_0021, f);
    // --- WORD 0022 @ 022026 ---
// GENERATED/FROM-LST prorok.lst:246 N_GEN 0294 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST prorok.lst:247 N_GEN 0295 КОМАНДА 06 010 0000 СЧ
// ШЗНМБ-12(М6)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE prorok.be:223 ПРОВЕРИТЬ БИТ 13
// COMMENT-SOURCE prorok.be:224 СОХРАНИТЬ В М11
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001130100035
    emit_word(W_0022, f);
    // --- WORD 0023 @ 022027 ---
// GENERATED/FROM-LST prorok.lst:248 N_GEN 0296 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST prorok.lst:249 N_GEN 0297 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prorok.be:225 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE prorok.be:226 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7036011000110436
    emit_word(W_0023, f);
    // --- WORD 0024 @ 022030 ---
// GENERATED/FROM-LST prorok.lst:250 N_GEN 0298 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:251 N_GEN 0299 КОМАНДА 03 22 00200 22200 МОДА
// ОТНТОМ
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:227 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:228 СОХРАНИТЬ В Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000016200200
    emit_word(W_0024, f);
    // --- WORD 0025 @ 022031 ---
// GENERATED/FROM-LST prorok.lst:252 N_GEN 0300 КОМАНДА 10 35 00000 ПИНО (М10)
// ОТНЯТИЕ ТОМА
// GENERATED/FROM-LST prorok.lst:253 N_GEN 0301 КОМАНДА 02 010 0000 СЧ АРХМЛ(М2)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE prorok.be:229 АДРЕС
// COMMENT-SOURCE prorok.be:230 ЕСЛИ М10>0 – ОТНТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4350000010100065
    // TEXT .^ 0^ _ А 0^ Х
    emit_text_word(TEXT_11, f);
    // --- WORD 0026 @ 022032 ---
// GENERATED/FROM-LST prorok.lst:254 N_GEN 0302 КОМАНДА 13 011 0053 И
// Е48-24(М13)
// GENERATED/FROM-LST prorok.lst:255 N_GEN 0303 КОМАНДА 03 27 00034 22034 ПЕ АРЛ
// COMMENT-SOURCE prorok.be:231 ЗАГРУЗИТЬ АРХМЛ
// COMMENT-SOURCE prorok.be:232 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5411005316700034
    // TEXT Р^ ⏨^ Л Ь 0^ ≠
    emit_text_word(TEXT_12, f);
    // --- WORD 0027 @ 022033 ---
// GENERATED/FROM-LST prorok.lst:256 N_GEN 0304 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:257 N_GEN 0305 КОМАНДА 03 26 00064 22064 ПО
// НЕТЛ НЕТ ТОМА У ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:233 ЕСЛИ УСТАНОВЛЕН – АРЛ
// COMMENT-SOURCE prorok.be:234 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000016600064
    emit_word(W_0027, f);
    // --- WORD 0028 @ 022034 ---
// GENERATED/FROM-LST prorok.lst:259 N_GEN 0307 КОМАНДА 15 010 0000 СЧ
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST prorok.lst:260 N_GEN 0308 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE prorok.be:235 ЕСЛИ 0 – НЕТЛ
// COMMENT-SOURCE prorok.be:236 МЕТКА
// COMMENT-SOURCE prorok.be:237 ЗАГРУЗИТЬ ШЗНМБ ПОДЧ.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410003570360110
    emit_word(W_0028, f);
    // --- WORD 0029 @ 022035 ---
// GENERATED/FROM-LST prorok.lst:261 N_GEN 0309 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST prorok.lst:262 N_GEN 0310 КОМАНДА 03 27 00067 22067 ПЕ
// РЕСТЬ У ПОДЧ УЖЕ ЕСТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prorok.be:238 СДВИГ
// COMMENT-SOURCE prorok.be:239 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043616700067
    // TEXT _ ↑^ > Ь 0^ Ч
    emit_text_word(TEXT_13, f);
    // --- WORD 0030 @ 022036 ---
// GENERATED/FROM-LST prorok.lst:263 N_GEN 0311 КОМАНДА 04 010 0000 СЧ АРХМЛ(М4)
// GENERATED/FROM-LST prorok.lst:264 N_GEN 0312 КОМАНДА 13 011 0053 И
// Е48-24(М13)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE prorok.be:240 ЕСЛИ НЕ 0 – РЕСТЬ
// COMMENT-SOURCE prorok.be:241 ЗАГРУЗИТЬ АРХМЛ ПОДЧ.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2010006554110053
    // TEXT F 0^ Х Р^ ⏨^ Л
    emit_text_word(TEXT_14, f);
    // --- WORD 0031 @ 022037 ---
// GENERATED/FROM-LST prorok.lst:265 N_GEN 0313 КОМАНДА 03 27 00067 22067 ПЕ
// РЕСТЬ ТОМ УЖЕ ЕСТЬ
// GENERATED/FROM-LST prorok.lst:266 N_GEN 0314 КОМАНДА 02 010 0000 СЧ АРХМЛ(М2)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE prorok.be:242 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prorok.be:243 ЕСЛИ УСТАНОВЛЕН – РЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1670006710100065
    // TEXT Ь 0^ Ч А 0^ Х
    emit_text_word(TEXT_15, f);
    // --- WORD 0032 @ 022040 ---
// GENERATED/FROM-LST prorok.lst:267 N_GEN 0315 КОМАНДА 13 011 0053 И
// Е48-24(М13)
// GENERATED/FROM-LST prorok.lst:268 N_GEN 0316 КОМАНДА 03 27 00213 22213 ПЕ
// АРХ37
// COMMENT-SOURCE prorok.be:244 ЗАГРУЗИТЬ АРХМЛ
// COMMENT-SOURCE prorok.be:245 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5411005316700213
    emit_word(W_0032, f);
    // === SECTION: ПТОМ ===
    // --- WORD 0033 @ 022041 ---
// GENERATED/FROM-LST prorok.lst:273 N_GEN 0321 КОМАНДА 07 010 0000 ПТОМ СЧ
// Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:276 N_GEN 0322 КОМАНДА 03 000 0374 22374 ЗП РЯ1
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:246 ЕСЛИ УСТАНОВЛЕН – АРХ37
// COMMENT-SOURCE prorok.be:249 ПТОМ – ПЕРЕДАЧА ТОМА
// COMMENT-SOURCE prorok.be:251 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000014000374
    emit_word(W_0033, f);
    // --- WORD 0034 @ 022042 ---
// GENERATED/FROM-LST prorok.lst:277 N_GEN 0323 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST prorok.lst:278 N_GEN 0324 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE prorok.be:252 СОХРАНИТЬ В РЯ1
// COMMENT-SOURCE prorok.be:253 ВЫДЕЛИТЬ НОМЕР СТОЛБЦА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400005
    emit_word(W_0034, f);
    // --- WORD 0035 @ 022043 ---
// GENERATED/FROM-LST prorok.lst:279 N_GEN 0325 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:280 N_GEN 0326 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:254 СОХРАНИТЬ В М5
// COMMENT-SOURCE prorok.be:255 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000360102
    emit_word(W_0035, f);
    // --- WORD 0036 @ 022044 ---
// GENERATED/FROM-LST prorok.lst:281 N_GEN 0327 КОМАНДА 00 040 0012 УИ М12 НОМ
// СТРОКИ
// GENERATED/FROM-LST prorok.lst:282 N_GEN 0328 КОМАНДА 05 22 77777 МОДА -1(М5)
// COMMENT-SOURCE prorok.be:256 СДВИГ
// COMMENT-SOURCE prorok.be:257 СОХРАНИТЬ В М12
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001226277777
    emit_word(W_0036, f);
    // --- WORD 0037 @ 022045 ---
// GENERATED/FROM-LST prorok.lst:283 N_GEN 0329 КОМАНДА 02 010 0034 СЧ 28(М2)
// GENERATED/FROM-LST prorok.lst:284 N_GEN 0330 КОМАНДА 12 22 00000  МОДА  (М12)
// COMMENT-SOURCE prorok.be:258 АДРЕС
// COMMENT-SOURCE prorok.be:259 ЗАГРУЗИТЬ 28-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010003452200000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 022046 ---
// GENERATED/FROM-LST prorok.lst:285 N_GEN 0331 КОМАНДА 12 036 0124 СДА
// 64+20(М12)
// GENERATED/FROM-LST prorok.lst:286 N_GEN 0332 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE prorok.be:260 АДРЕС
// COMMENT-SOURCE prorok.be:261 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5036012400110513
    emit_word(W_0038, f);
    // --- WORD 0039 @ 022047 ---
// GENERATED/FROM-LST prorok.lst:287 N_GEN 0333 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:288 N_GEN 0334 КОМАНДА 02 045 0012 СЛИ М12(М2)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:262 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:263 СОХРАНИТЬ В Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000010450012
    emit_word(W_0039, f);
    // --- WORD 0040 @ 022050 ---
// GENERATED/FROM-LST prorok.lst:289 N_GEN 0335 КОМАНДА 12 010 0000 СЧ
// ОБЩТОМ(М12)
// GENERATED/FROM-LST prorok.lst:290 N_GEN 0336 КОМАНДА 05 026 0000 СД
// КТОМ-1(М5)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// COMMENT-SOURCE prorok.be:264 М12=М12+М2
// COMMENT-SOURCE prorok.be:265 ЗАГРУЗИТЬ ОБЩТОМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010007125263453
    emit_word(W_0040, f);
    // --- WORD 0041 @ 022051 ---
// GENERATED/FROM-LST prorok.lst:291 N_GEN 0337 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST prorok.lst:292 N_GEN 0338 КОМАНДА 07 000 0000 ЗП Р2-П(М7)
// GENERATED/FROM-LST/N2 L: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:266 СДВИГ
// COMMENT-SOURCE prorok.be:267 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111343334000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 022052 ---
// GENERATED/FROM-LST prorok.lst:293 N_GEN 0339 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prorok.lst:294 N_GEN 0340 КОМАНДА 05 026 0000 СД
// КТОМЛ-1(М5)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// COMMENT-SOURCE prorok.be:268 СОХРАНИТЬ В Р2
// COMMENT-SOURCE prorok.be:269 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000325263456
    emit_word(W_0042, f);
    // --- WORD 0043 @ 022053 ---
// GENERATED/FROM-LST prorok.lst:295 N_GEN 0341 КОМАНДА 07 000 0000 ЗП Р3-П(М7)
// GENERATED/FROM-LST prorok.lst:296 N_GEN 0342 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:270 СДВИГ
// COMMENT-SOURCE prorok.be:271 СОХРАНИТЬ В Р3
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000072477775
    emit_word(W_0043, f);
    // === SECTION: ПСВ2 ===
    // --- WORD 0044 @ 022054 ---
// GENERATED/FROM-LST prorok.lst:297 N_GEN 0343 КОМАНДА 05 24 77776 ПСВ2 УИА
// -2(М5)
// COMMENT-SOURCE prorok.be:272 СЧЁТЧИК
// COMMENT-SOURCE prorok.be:273 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2647777602200000
    emit_word(W_0044, f);
    // === SECTION: ПСВМ1 ===
    // --- WORD 0045 @ 022055 ---
// GENERATED/FROM-LST prorok.lst:299 N_GEN 0344 КОМАНДА 04 22 00000 ПСВМ1 МОДА
// (М4) ПОИСК СВОБ МЕСТА , АДРЕС ИПЗ ПОДЧ.
// GENERATED/FROM-LST prorok.lst:300 N_GEN 0345 КОМАНДА 16 010 0000 СЧ
// ОБЩТОМ+3(М16)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE prorok.be:274 АДРЕС ИПЗ ПОДЧ.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000070100074
    emit_word(W_0045, f);
    // --- WORD 0046 @ 022056 ---
// GENERATED/FROM-LST prorok.lst:301 N_GEN 0346 КОМАНДА 05 026 0000 СД
// КТОМ+2(М5)
// GENERATED/FROM-LST prorok.lst:302 N_GEN 0347 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 +literal 00002 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// COMMENT-SOURCE prorok.be:275 ЗАГРУЗИТЬ ОБЩТОМ
// COMMENT-SOURCE prorok.be:276 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2526345601113433
    emit_word(W_0046, f);
    // --- WORD 0047 @ 022057 ---
// GENERATED/FROM-LST prorok.lst:303 N_GEN 0348 КОМАНДА 03 26 00070 22070 ПО СВМ
// COMMENT-SOURCE prorok.be:277 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:278 ЕСЛИ 0 – СВМ (СВОБОДНО)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660007002200000
    emit_word(W_0047, f);
    // === SECTION: ПР ===
    // --- WORD 0048 @ 022060 ---
// GENERATED/FROM-LST prorok.lst:305 N_GEN 0349 КОМАНДА 03 22 00055 22055 ПР
// МОДА ПСВМ1
// GENERATED/FROM-LST prorok.lst:306 N_GEN 0350 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// COMMENT-SOURCE prorok.be:279 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620005527700000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 022061 ---
// GENERATED/FROM-LST prorok.lst:307 N_GEN 0351 КОМАНДА 03 22 00054 22054 МОДА
// ПСВ2
// GENERATED/FROM-LST prorok.lst:308 N_GEN 0352 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE prorok.be:280 ЦИКЛ
// COMMENT-SOURCE prorok.be:281 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620005473700000
    emit_word(W_0049, f);
    // === SECTION: НР ===
    // --- WORD 0050 @ 022062 ---
// GENERATED/FROM-LST prorok.lst:309 N_GEN 0353 КОМАНДА 00 010 0107 НР СЧ Е44
// GENERATED/FROM-LST prorok.lst:310 N_GEN 0354 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:282 ЦИКЛ
// COMMENT-SOURCE prorok.be:283 КОД ОШИБКИ 44
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010717000176
    emit_word(W_0050, f);
    // === SECTION: ЗН ===
    // --- WORD 0051 @ 022063 ---
// GENERATED/FROM-LST prorok.lst:311 N_GEN 0355 КОМАНДА 00 010 0116 ЗН СЧ Е37
// GENERATED/FROM-LST prorok.lst:312 N_GEN 0356 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:284 ВЫХОД
// COMMENT-SOURCE prorok.be:285 КОД ОШИБКИ 37
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010011617000176
    emit_word(W_0051, f);
    // === SECTION: НЕТЛ ===
    // --- WORD 0052 @ 022064 ---
// GENERATED/FROM-LST prorok.lst:313 N_GEN 0357 КОМАНДА 00 010 0104 НЕТЛ СЧ Е47
// НЕТ РЕС У ГЛАВН
// GENERATED/FROM-LST prorok.lst:314 N_GEN 0358 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:286 ВЫХОД
// COMMENT-SOURCE prorok.be:287 КОД ОШИБКИ 47
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010417000176
    emit_word(W_0052, f);
    // === SECTION: НЕЛ ===
    // --- WORD 0053 @ 022065 ---
// GENERATED/FROM-LST prorok.lst:315 N_GEN 0359 КОМАНДА 03 23 00372 22372 НЕЛ
// МОД Р16
// GENERATED/FROM-LST prorok.lst:316 N_GEN 0360 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE prorok.be:288 ВЫХОД
// COMMENT-SOURCE prorok.be:289 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1630037272400000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 022066 ---
// GENERATED/FROM-LST prorok.lst:317 N_GEN 0361 КОМАНДА 05 25 77775 СЛИА -3(М5)
// GENERATED/FROM-LST prorok.lst:318 N_GEN 0362 КОМАНДА 03 30 00060 22060 ПБ ПР
// COMMENT-SOURCE prorok.be:290 ВОССТАНОВИТЬ М16
// COMMENT-SOURCE prorok.be:291 М5=М5-3
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2657777517000060
    emit_word(W_0054, f);
    // === SECTION: РЕСТЬ ===
    // --- WORD 0055 @ 022067 ---
// GENERATED/FROM-LST prorok.lst:319 N_GEN 0363 КОМАНДА 00 010 0106 РЕСТЬ СЧ Е45
// РЕСУРС УЖЕ ЕСТЬ
// GENERATED/FROM-LST prorok.lst:320 N_GEN 0364 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:292 ПЕРЕХОД К ПР
// COMMENT-SOURCE prorok.be:293 КОД ОШИБКИ 45
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010010617000176
    emit_word(W_0055, f);
    // === SECTION: СВМ ===
    // --- WORD 0056 @ 022070 ---
// GENERATED/FROM-LST prorok.lst:321 N_GEN 0365 КОМАНДА 05 25 00003 СВМ СЛИА
// 3(М5)
// GENERATED/FROM-LST prorok.lst:322 N_GEN 0366 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE prorok.be:294 ВЫХОД
// COMMENT-SOURCE prorok.be:295 М5=М5+3
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2650000300420016
    emit_word(W_0056, f);
    // --- WORD 0057 @ 022071 ---
// GENERATED/FROM-LST prorok.lst:323 N_GEN 0367 КОМАНДА 03 000 0372 22372 ЗП Р16
// GENERATED/FROM-LST prorok.lst:324 N_GEN 0368 КОМАНДА 16 25 00003 СЛИА 3(М16)
// COMMENT-SOURCE prorok.be:296 СЧИТАТЬ М16
// COMMENT-SOURCE prorok.be:297 СОХРАНИТЬ В Р16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037272500003
    emit_word(W_0057, f);
    // --- WORD 0058 @ 022072 ---
// GENERATED/FROM-LST prorok.lst:325 N_GEN 0369 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST prorok.lst:326 N_GEN 0370 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE prorok.be:298 М16=М16+3
// COMMENT-SOURCE prorok.be:299 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360066
    emit_word(W_0058, f);
    // --- WORD 0059 @ 022073 ---
// GENERATED/FROM-LST prorok.lst:327 N_GEN 0371 КОМАНДА 03 000 0370 22370 ЗП Р
// GENERATED/FROM-LST prorok.lst:328 N_GEN 0372 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE prorok.be:300 СДВИГ
// COMMENT-SOURCE prorok.be:301 СОХРАНИТЬ В Р
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037000420005
    emit_word(W_0059, f);
    // --- WORD 0060 @ 022074 ---
// GENERATED/FROM-LST prorok.lst:329 N_GEN 0373 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prorok.lst:330 N_GEN 0374 КОМАНДА 03 015 0370 22370 ИЛИ Р
// COMMENT-SOURCE prorok.be:302 СЧИТАТЬ М5
// COMMENT-SOURCE prorok.be:303 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007014150370
    emit_word(W_0060, f);
    // --- WORD 0061 @ 022075 ---
// GENERATED/FROM-LST prorok.lst:331 N_GEN 0375 КОМАНДА 03 000 0370 22370 ЗП Р
// GENERATED/FROM-LST prorok.lst:332 N_GEN 0376 КОМАНДА 00 036 0074  СДА   64-4
// COMMENT-SOURCE prorok.be:304 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:305 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037000360074
    emit_word(W_0061, f);
    // --- WORD 0062 @ 022076 ---
// GENERATED/FROM-LST prorok.lst:333 N_GEN 0377 КОМАНДА 03 015 0370 22370 ИЛИ Р
// GENERATED/FROM-LST prorok.lst:334 N_GEN 0378 КОМАНДА 03 000 0370 22370 ЗП Р
// COMMENT-SOURCE prorok.be:306 СДВИГ
// COMMENT-SOURCE prorok.be:307 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1415037014000370
    emit_word(W_0062, f);
    // --- WORD 0063 @ 022077 ---
// GENERATED/FROM-LST prorok.lst:335 N_GEN 0379 КОМАНДА 16 24 77761 УИА -15(М16)
// COMMENT-SOURCE prorok.be:308 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:309 СЧЁТЧИК
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7247776102200000
    emit_word(W_0063, f);
    // === SECTION: Ц ===
    // --- WORD 0064 @ 022100 ---
// GENERATED/FROM-LST prorok.lst:337 N_GEN 0380 КОМАНДА 16 22 00000 Ц МОДА (М16)
// GENERATED/FROM-LST prorok.lst:338 N_GEN 0381 КОМАНДА 04 012 0000 НТЖ
// ШЗНМБ+15(М4)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 +literal 00017 +extra 20000
// COMMENT-SOURCE prorok.be:310 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7220000020120070
    emit_word(W_0064, f);
    // --- WORD 0065 @ 022101 ---
// GENERATED/FROM-LST prorok.lst:341 N_GEN 0382 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST prorok.lst:342 N_GEN 0383 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE prorok.be:311 СРАВНИТЬ
// COMMENT-SOURCE prorok.be:312 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011000110546
    emit_word(W_0065, f);
    // --- WORD 0066 @ 022102 ---
// GENERATED/FROM-LST prorok.lst:343 N_GEN 0384 КОМАНДА 03 000 0371 22371 ЗП РР
// GENERATED/FROM-LST prorok.lst:344 N_GEN 0385 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prorok.be:313 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:314 СОХРАНИТЬ В РР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1400037100110436
    emit_word(W_0066, f);
    // --- WORD 0067 @ 022103 ---
// GENERATED/FROM-LST prorok.lst:345 N_GEN 0386 КОМАНДА 03 26 00065 22065 ПО НЕЛ
// GENERATED/FROM-LST prorok.lst:346 N_GEN 0387 КОМАНДА 03 010 0371 22371 СЧ РР
// COMMENT-SOURCE prorok.be:315 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:316 ЕСЛИ 0 – НЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660006514100371
    emit_word(W_0067, f);
    // --- WORD 0068 @ 022104 ---
// GENERATED/FROM-LST prorok.lst:347 N_GEN 0388 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST prorok.lst:348 N_GEN 0389 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prorok.be:317 ЗАГРУЗИТЬ РР
// COMMENT-SOURCE prorok.be:318 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010400110436
    emit_word(W_0068, f);
    // --- WORD 0069 @ 022105 ---
// GENERATED/FROM-LST prorok.lst:349 N_GEN 0390 КОМАНДА 03 26 00065 22065 ПО НЕЛ
// GENERATED/FROM-LST prorok.lst:350 N_GEN 0391 КОМАНДА 03 010 0370 22370 СЧ Р
// COMMENT-SOURCE prorok.be:319 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:320 ЕСЛИ 0 – НЕЛ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660006514100370
    emit_word(W_0069, f);
    // --- WORD 0070 @ 022106 ---
// GENERATED/FROM-LST prorok.lst:351 N_GEN 0392 КОМАНДА 03 22 00100 22100 МОДА Ц
// GENERATED/FROM-LST prorok.lst:352 N_GEN 0393 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE prorok.be:321 ЗАГРУЗИТЬ Р
// COMMENT-SOURCE prorok.be:322 ПОВТОРИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620010073700000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 022107 ---
// GENERATED/FROM-LST prorok.lst:353 N_GEN 0394 КОМАНДА 03 23 00372 22372 МОД
// Р16
// GENERATED/FROM-LST prorok.lst:354 N_GEN 0395 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE prorok.be:323 ЦИКЛ
// COMMENT-SOURCE prorok.be:324 ВОССТАНОВИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1630037272400000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 022110 ---
// GENERATED/FROM-LST prorok.lst:355 N_GEN 0396 КОМАНДА 05 25 77775 СЛИА -3(М5)
// GENERATED/FROM-LST prorok.lst:356 N_GEN 0397 КОМАНДА 07 010 0000 СЧ Р2-П(М7)
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:325 М16
// COMMENT-SOURCE prorok.be:326 М5=М5-3
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2657777534100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 022111 ---
// GENERATED/FROM-LST prorok.lst:357 N_GEN 0398 КОМАНДА 05 026 0000 СД
// КТОМЛ+2(М5)
// GENERATED/FROM-LST prorok.lst:358 N_GEN 0399 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМЛ=073457 +literal 00002 +extra 60000
// COMMENT-SOURCE prorok.be:327 ЗАГРУЗИТЬ Р2
// COMMENT-SOURCE prorok.be:328 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2526346102402003
    emit_word(W_0073, f);
    // --- WORD 0074 @ 022112 ---
// GENERATED/FROM-LST prorok.lst:359 N_GEN 0400 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prorok.lst:360 N_GEN 0401 КОМАНДА 16 015 0000 ИЛИ
// ОБЩТОМ+3(М16)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 50000
// COMMENT-SOURCE prorok.be:329 БЛОКИРОВКА
// COMMENT-SOURCE prorok.be:330 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000070150074
    emit_word(W_0074, f);
    // --- WORD 0075 @ 022113 ---
// GENERATED/FROM-LST prorok.lst:361 N_GEN 0402 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prorok.lst:362 N_GEN 0403 КОМАНДА 16 000 0000 ЗП
// ОБЩТОМ+3(М16)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩТОМ=000071 +literal 00003 +extra 00000
// COMMENT-SOURCE prorok.be:331 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:332 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000070000074
    emit_word(W_0075, f);
    // --- WORD 0076 @ 022114 ---
// GENERATED/FROM-LST prorok.lst:363 N_GEN 0404 КОМАНДА 05 25 00003  СЛИА  3(М5)
// GENERATED/FROM-LST prorok.lst:364 N_GEN 0405 КОМАНДА 16 25 00003 СЛИА 3(М16)
// COMMENT-SOURCE prorok.be:334 М5=М5+3
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2650000372500003
    emit_word(W_0076, f);
    // --- WORD 0077 @ 022115 ---
// GENERATED/FROM-LST prorok.lst:365 N_GEN 0406 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST prorok.lst:366 N_GEN 0407 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE prorok.be:335 М16=М16+3
// COMMENT-SOURCE prorok.be:336 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360076
    emit_word(W_0077, f);
    // --- WORD 0078 @ 022116 ---
// GENERATED/FROM-LST prorok.lst:367 N_GEN 0408 КОМАНДА 07 000 0000 ЗП Р2-П(М7)
// GENERATED/FROM-LST prorok.lst:368 N_GEN 0409 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:337 СДВИГ
// COMMENT-SOURCE prorok.be:338 СОХРАНИТЬ В Р2
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000420005
    emit_word(W_0078, f);
    // --- WORD 0079 @ 022117 ---
// GENERATED/FROM-LST prorok.lst:369 N_GEN 0410 КОМАНДА 07 015 0000 ИЛИ Р2-П(М7)
// GENERATED/FROM-LST prorok.lst:370 N_GEN 0411 КОМАНДА 03 000 0373 22373 ЗП РЯ
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:339 СЧИТАТЬ М5
// COMMENT-SOURCE prorok.be:340 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000014000373
    emit_word(W_0079, f);
    // --- WORD 0080 @ 022120 ---
// GENERATED/FROM-LST prorok.lst:371 N_GEN 0412 КОМАНДА 14 036 0064 СДА
// 64-12(М14)
// GENERATED/FROM-LST prorok.lst:372 N_GEN 0413 КОМАНДА 15 015 0000 ИЛИ
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// COMMENT-SOURCE prorok.be:341 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE prorok.be:342 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6036006464150035
    emit_word(W_0080, f);
    // --- WORD 0081 @ 022121 ---
// GENERATED/FROM-LST prorok.lst:373 N_GEN 0414 КОМАНДА 17 015 0153 ИЛИ Е8(М17)
// GENERATED/FROM-LST prorok.lst:374 N_GEN 0415 КОМАНДА 17 012 0153 НТЖ Е8(М17)
// COMMENT-SOURCE prorok.be:343 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:344 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7415015374120153
    emit_word(W_0081, f);
    // --- WORD 0082 @ 022122 ---
// GENERATED/FROM-LST prorok.lst:375 N_GEN 0416 КОМАНДА 15 000 0000 ЗП
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST prorok.lst:376 N_GEN 0417 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE prorok.be:345 СБРОСИТЬ
// COMMENT-SOURCE prorok.be:346 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6400003500420011
    emit_word(W_0082, f);
    // --- WORD 0083 @ 022123 ---
// GENERATED/FROM-LST prorok.lst:377 N_GEN 0418 КОМАНДА 17 036 0105 СДА
// 64+5(М17)
// GENERATED/FROM-LST prorok.lst:378 N_GEN 0419 КОМАНДА 15 015 0000 ИЛИ
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// COMMENT-SOURCE prorok.be:347 СЧИТАТЬ М11
// COMMENT-SOURCE prorok.be:348 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7436010564150035
    emit_word(W_0083, f);
    // --- WORD 0084 @ 022124 ---
// GENERATED/FROM-LST prorok.lst:379 N_GEN 0420 КОМАНДА 15 000 0000 ЗП
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST prorok.lst:380 N_GEN 0421 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 00000
// COMMENT-SOURCE prorok.be:349 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:350 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6400003500100436
    emit_word(W_0084, f);
    // --- WORD 0085 @ 022125 ---
// GENERATED/FROM-LST prorok.lst:381 N_GEN 0422 КОМАНДА 14 036 0064 СДА
// 64-12(М14)
// GENERATED/FROM-LST prorok.lst:382 N_GEN 0423 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prorok.be:351 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE prorok.be:352 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6036006400120163
    emit_word(W_0085, f);
    // --- WORD 0086 @ 022126 ---
// GENERATED/FROM-LST prorok.lst:383 N_GEN 0424 КОМАНДА 06 011 0000 И
// ШЗНМБ-12(М6)
// GENERATED/FROM-LST prorok.lst:384 N_GEN 0425 КОМАНДА 06 000 0000 ЗП
// ШЗНМБ-12(М6)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE prorok.be:353 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:354 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3011003530000035
    emit_word(W_0086, f);
    // --- WORD 0087 @ 022127 ---
// GENERATED/FROM-LST prorok.lst:385 N_GEN 0426 КОМАНДА 07 010 0000 СЧ Р3-П(М7)
// GENERATED/FROM-LST prorok.lst:386 N_GEN 0427 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prorok.be:355 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:356 ЗАГРУЗИТЬ Р3
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000120163
    emit_word(W_0087, f);
    // --- WORD 0088 @ 022130 ---
// GENERATED/FROM-LST prorok.lst:387 N_GEN 0428 КОМАНДА 12 011 0000 И
// ОБЩТОМ(М12)
// GENERATED/FROM-LST prorok.lst:388 N_GEN 0429 КОМАНДА 12 000 0000 ЗП
// ОБЩТОМ(М12)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ОБЩТОМ=000071 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ОБЩТОМ=000071 +extra 00000
// COMMENT-SOURCE prorok.be:357 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:358 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5011007150000071
    emit_word(W_0088, f);
    // --- WORD 0089 @ 022131 ---
// GENERATED/FROM-LST prorok.lst:389 N_GEN 0430 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prorok.lst:390 N_GEN 0431 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE prorok.be:359 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:360 ЗАГРУЗИТЬ ГОД
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110220
    emit_word(W_0089, f);
    // --- WORD 0090 @ 022132 ---
// GENERATED/FROM-LST prorok.lst:391 N_GEN 0432 КОМАНДА 03 26 00153 22153 ПО НЕ
// GENERATED/FROM-LST prorok.lst:392 N_GEN 0433 КОМАНДА 03 010 0374 22374 СЧ РЯ1
// COMMENT-SOURCE prorok.be:361 ВЫДЕЛИТЬ НОМЕР ЭВМ
// COMMENT-SOURCE prorok.be:362 ЕСЛИ 0 – НЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660015314100374
    emit_word(W_0090, f);
    // --- WORD 0091 @ 022133 ---
// GENERATED/FROM-LST prorok.lst:393 N_GEN 0434 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST prorok.lst:394 N_GEN 0435 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 70000
// COMMENT-SOURCE prorok.be:363 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE prorok.be:364 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010300170513
    emit_word(W_0091, f);
    // --- WORD 0092 @ 022134 ---
// GENERATED/FROM-LST prorok.lst:395 N_GEN 0436 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST prorok.lst:396 N_GEN 0437 КОМАНДА 00 006 0000  ВЧОБ  0
// COMMENT-SOURCE prorok.be:365 УМНОЖИТЬ НА 3
// COMMENT-SOURCE prorok.be:366 ПЕРЕСЛАТЬ РМР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0031010000060000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 022135 ---
// GENERATED/FROM-LST prorok.lst:397 N_GEN 0438 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST prorok.lst:398 N_GEN 0439 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:367 ВЫЧЕСТЬ
// COMMENT-SOURCE prorok.be:368 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001706302222
    emit_word(W_0093, f);
    // --- WORD 0094 @ 022136 ---
// GENERATED/FROM-LST prorok.lst:399 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    ОБЩМЛ
// GENERATED/FROM-LST prorok.lst:400 N_GEN 0441 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE prorok.be:369 АДРЕС ИПЗ
// COMMENT-SOURCE prorok.be:370 ЗАГРУЗИТЬ ОБЩМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011474360100
    emit_word(W_0094, f);
    // --- WORD 0095 @ 022137 ---
// GENERATED/FROM-LST prorok.lst:401 N_GEN 0442 КОМАНДА 00 011 0000 И Е46П48
// GENERATED/FROM-LST prorok.lst:402 N_GEN 0443 КОМАНДА 03 26 00153 22153 ПО НЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE prorok.be:371 СДВИГ
// COMMENT-SOURCE prorok.be:372 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022016600153
    emit_word(W_0095, f);
    // --- WORD 0096 @ 022140 ---
// GENERATED/FROM-LST prorok.lst:403 N_GEN 0444 КОМАНДА 03 000 0374 22374 ЗП РЯ1
// GENERATED/FROM-LST prorok.lst:406 N_GEN 0445 КОМАНДА 03 010 0373 22373 СЧ РЯ
// COMMENT-SOURCE prorok.be:373 ЕСЛИ 0 – НЕ
// COMMENT-SOURCE prorok.be:374 СОХРАНИТЬ В РЯ1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037414100373
    emit_word(W_0096, f);
    // --- WORD 0097 @ 022141 ---
// GENERATED/FROM-LST prorok.lst:407 N_GEN 0446 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST prorok.lst:408 N_GEN 0447 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 70000
// COMMENT-SOURCE prorok.be:375 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE prorok.be:376 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010300170513
    emit_word(W_0097, f);
    // --- WORD 0098 @ 022142 ---
// GENERATED/FROM-LST prorok.lst:409 N_GEN 0448 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST prorok.lst:410 N_GEN 0449 КОМАНДА 00 040 0017  УИ    М17
// COMMENT-SOURCE prorok.be:377 УМНОЖИТЬ
// COMMENT-SOURCE prorok.be:378 ПЕРЕСЛАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0031010000400017
    emit_word(W_0098, f);
    // --- WORD 0099 @ 022143 ---
// GENERATED/FROM-LST prorok.lst:411 N_GEN 0450 КОМАНДА 07 23 0000 МОД LS-П(М7)
// GENERATED/FROM-LST prorok.lst:412 N_GEN 0451 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:379 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:380 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000046400000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 022144 ---
// GENERATED/FROM-LST prorok.lst:413 N_GEN 0452 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST prorok.lst:414 N_GEN 0453 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// COMMENT-SOURCE prorok.be:381 М11
// COMMENT-SOURCE prorok.be:382 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010116374360100
    emit_word(W_0100, f);
    // --- WORD 0101 @ 022145 ---
// GENERATED/FROM-LST prorok.lst:415 N_GEN 0454 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST prorok.lst:416 N_GEN 0455 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:383 СДВИГ
// COMMENT-SOURCE prorok.be:384 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016346302222
    emit_word(W_0101, f);
    // --- WORD 0102 @ 022146 ---
// GENERATED/FROM-LST prorok.lst:417 N_GEN 0456 КОМАНДА 00 011 0000  И     ОБЩМЛ
// GENERATED/FROM-LST prorok.lst:418 N_GEN 0457 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩМЛ=000114 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:385 АДРЕС
// COMMENT-SOURCE prorok.be:386 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011011446302222
    emit_word(W_0102, f);
    // --- WORD 0103 @ 022147 ---
// GENERATED/FROM-LST prorok.lst:419 N_GEN 0458 КОМАНДА 00 000 0000  ЗП    ОБЩМЛ
// GENERATED/FROM-LST prorok.lst:420 N_GEN 0459 КОМАНДА 03 010 0374 22374 СЧ РЯ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE prorok.be:387 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000011414100374
    emit_word(W_0103, f);
    // --- WORD 0104 @ 022150 ---
// GENERATED/FROM-LST prorok.lst:421 N_GEN 0460 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST prorok.lst:422 N_GEN 0461 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:389 ЗАГРУЗИТЬ РЯ1
// COMMENT-SOURCE prorok.be:390 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7436010046302222
    emit_word(W_0104, f);
    // --- WORD 0105 @ 022151 ---
// GENERATED/FROM-LST prorok.lst:423 N_GEN 0462 КОМАНДА 00 015 0000  ИЛИ   ОБЩМЛ
// GENERATED/FROM-LST prorok.lst:424 N_GEN 0463 КОМАНДА 11 23 0000 МОД
// ТУСП-1(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩМЛ=000114 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:391 АДРЕС
// COMMENT-SOURCE prorok.be:392 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011446302222
    emit_word(W_0105, f);
    // --- WORD 0106 @ 022152 ---
// GENERATED/FROM-LST prorok.lst:425 N_GEN 0464 КОМАНДА 00 000 0000  ЗП    ОБЩМЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОБЩМЛ=000114 +extra 00000
// COMMENT-SOURCE prorok.be:393 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000011402200000
    emit_word(W_0106, f);
    // === SECTION: НЕ ===
    // --- WORD 0107 @ 022153 ---
// GENERATED/FROM-LST prorok.lst:427 N_GEN 0465 КОМАНДА 00 042 0016 НЕ СЧИ М16
// GENERATED/FROM-LST prorok.lst:428 N_GEN 0466 КОМАНДА 00 006 0000  ВЧОБ  0
// COMMENT-SOURCE prorok.be:395 СЧИТАТЬ М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600060000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 022154 ---
// GENERATED/FROM-LST prorok.lst:429 N_GEN 0467 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prorok.lst:430 N_GEN 0468 КОМАНДА 16 045 0016 СЛИ М16(М16)
// COMMENT-SOURCE prorok.be:396 ВЫЧЕСТЬ
// COMMENT-SOURCE prorok.be:397 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001670450016
    emit_word(W_0108, f);
    // --- WORD 0109 @ 022155 ---
// GENERATED/FROM-LST prorok.lst:431 N_GEN 0469 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:432 N_GEN 0470 КОМАНДА 16 036 0054 СДА
// 64-20(М16)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:398 УДВОИТЬ
// COMMENT-SOURCE prorok.be:399 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000070360054
    emit_word(W_0109, f);
    // --- WORD 0110 @ 022156 ---
// GENERATED/FROM-LST prorok.lst:433 N_GEN 0471 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:434 N_GEN 0472 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// COMMENT-SOURCE prorok.be:400 СДВИГ
// COMMENT-SOURCE prorok.be:401 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000100513
    emit_word(W_0110, f);
    // --- WORD 0111 @ 022157 ---
// GENERATED/FROM-LST prorok.lst:435 N_GEN 0473 КОМАНДА 16 036 0054 СДА
// 64-20(М16)
// GENERATED/FROM-LST prorok.lst:436 N_GEN 0474 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE prorok.be:402 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE prorok.be:403 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7036005400120163
    emit_word(W_0111, f);
    // --- WORD 0112 @ 022160 ---
// GENERATED/FROM-LST prorok.lst:437 N_GEN 0475 КОМАНДА 05 22 77777 МОДА -1(М5)
// GENERATED/FROM-LST prorok.lst:438 N_GEN 0476 КОМАНДА 04 011 0034 И 28(М4)
// COMMENT-SOURCE prorok.be:404 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:405 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2627777720110034
    emit_word(W_0112, f);
    // --- WORD 0113 @ 022161 ---
// GENERATED/FROM-LST prorok.lst:439 N_GEN 0477 КОМАНДА 07 015 0000 ИЛИ Р1-П(М7)
// ЗЩ
// GENERATED/FROM-LST prorok.lst:440 N_GEN 0478 КОМАНДА 05 22 77777 МОДА -1(М5)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:406 ПРИМЕНИТЬ
// COMMENT-SOURCE prorok.be:407 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000026277777
    emit_word(W_0113, f);
    // --- WORD 0114 @ 022162 ---
// GENERATED/FROM-LST prorok.lst:441 N_GEN 0479 КОМАНДА 04 000 0034 ЗП 28(М4)
// GENERATED/FROM-LST prorok.lst:442 N_GEN 0480 КОМАНДА 13 010 0073 СЧ
// Е48-8(М13)
// COMMENT-SOURCE prorok.be:408 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2000003454100073
    emit_word(W_0114, f);
    // --- WORD 0115 @ 022163 ---
// GENERATED/FROM-LST prorok.lst:443 N_GEN 0481 КОМАНДА 02 011 0000 И УКАЗД(М2)
// GENERATED/FROM-LST prorok.lst:444 N_GEN 0482 КОМАНДА 04 015 0000 ИЛИ
// УКАЗД(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 50000
// COMMENT-SOURCE prorok.be:410 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE prorok.be:411 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1011005020150050
    emit_word(W_0115, f);
    // --- WORD 0116 @ 022164 ---
// GENERATED/FROM-LST prorok.lst:445 N_GEN 0483 КОМАНДА 04 000 0000 ЗП УКАЗД(М4)
// GENERATED/FROM-LST prorok.lst:446 N_GEN 0484 КОМАНДА 13 010 0073 СЧ
// Е48-8(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// COMMENT-SOURCE prorok.be:412 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:413 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2000005054100073
    emit_word(W_0116, f);
    // --- WORD 0117 @ 022165 ---
// GENERATED/FROM-LST prorok.lst:447 N_GEN 0485 КОМАНДА 02 011 0000 И МДР(М2)
// GENERATED/FROM-LST prorok.lst:448 N_GEN 0486 КОМАНДА 04 015 0000 ИЛИ МДР(М4)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 10000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/МДР=000101 +extra 50000
// COMMENT-SOURCE prorok.be:414 ЗАГРУЗИТЬ
// COMMENT-SOURCE prorok.be:415 ПРИМЕНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1011010120150101
    emit_word(W_0117, f);
    // --- WORD 0118 @ 022166 ---
// GENERATED/FROM-LST prorok.lst:449 N_GEN 0487 КОМАНДА 04 000 0000 ЗП МДР(М4)
// GENERATED/FROM-LST prorok.lst:450 N_GEN 0488 КОМАНДА 13 010 0073 СЧ
// Е48-8(М13)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 00000
// COMMENT-SOURCE prorok.be:416 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:417 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2000010154100073
    emit_word(W_0118, f);
    // --- WORD 0119 @ 022167 ---
// GENERATED/FROM-LST prorok.lst:451 N_GEN 0489 КОМАНДА 02 015 0000 ИЛИ
// УКАЗД(М2)
// GENERATED/FROM-LST prorok.lst:452 N_GEN 0490 КОМАНДА 13 012 0073 НТЖ
// Е48-8(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 50000
// COMMENT-SOURCE prorok.be:418 ЗАГРУЗИТЬ
// COMMENT-SOURCE prorok.be:419 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1015005054120073
    emit_word(W_0119, f);
    // --- WORD 0120 @ 022170 ---
// GENERATED/FROM-LST prorok.lst:453 N_GEN 0491 КОМАНДА 02 000 0000 ЗП УКАЗД(М2)
// GENERATED/FROM-LST prorok.lst:454 N_GEN 0492 КОМАНДА 02 010 0000 СЧ МДР(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/МДР=000101 +extra 00000
// COMMENT-SOURCE prorok.be:420 СБРОСИТЬ
// COMMENT-SOURCE prorok.be:421 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1000005010100101
    emit_word(W_0120, f);
    // --- WORD 0121 @ 022171 ---
// GENERATED/FROM-LST prorok.lst:455 N_GEN 0493 КОМАНДА 13 015 0073 ИЛИ
// Е48-8(М13)
// GENERATED/FROM-LST prorok.lst:456 N_GEN 0494 КОМАНДА 13 012 0073 НТЖ
// Е48-8(М13)
// COMMENT-SOURCE prorok.be:422 ЗАГРУЗИТЬ МДР
// COMMENT-SOURCE prorok.be:423 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5415007354120073
    emit_word(W_0121, f);
    // --- WORD 0122 @ 022172 ---
// GENERATED/FROM-LST prorok.lst:457 N_GEN 0495 КОМАНДА 02 000 0000 ЗП МДР(М2)
// GENERATED/FROM-LST prorok.lst:458 N_GEN 0496 КОМАНДА 07 010 0000 СЧ LS-П(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/МДР=000101 +extra 00000
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:424 СБРОСИТЬ
// COMMENT-SOURCE prorok.be:425 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1000010134100000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 022173 ---
// GENERATED/FROM-LST prorok.lst:459 N_GEN 0497 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST prorok.lst:460 N_GEN 0498 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE prorok.be:426 ЗАГРУЗИТЬ НОМЕР ПОДЧ.
// COMMENT-SOURCE prorok.be:427 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011773104715
    emit_word(W_0123, f);
    // --- WORD 0124 @ 022174 ---
// GENERATED/FROM-LST prorok.lst:461 N_GEN 0499 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prorok.lst:462 N_GEN 0500 КОМАНДА 03 22 00176 22176 МОДА
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:428 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE prorok.be:429 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000016200176
    emit_word(W_0124, f);
    // --- WORD 0125 @ 022175 ---
// GENERATED/FROM-LST prorok.lst:463 N_GEN 0501 КОМАНДА 10 34 00000 ПИО
// (М10)ПЕРЕДАЧА
// GENERATED/FROM-LST prorok.lst:464 N_GEN 0502 КОМАНДА 04 044 0002 УИИ М2(М4)
// COMMENT-SOURCE prorok.be:430 АДРЕС
// COMMENT-SOURCE prorok.be:431 ЕСЛИ М10=0 – ЭКВЫХ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4340000020440002
    emit_word(W_0125, f);
    // === SECTION: ЭКВЫХ ===
    // --- WORD 0126 @ 022176 ---
// GENERATED/FROM-LST prorok.lst:466 N_GEN 0505 КОМАНДА 07 22 0000 ЭКВЫХ МОДА
// ЭКВЫХХ-П(М7)
// GENERATED/FROM-LST prorok.lst:467 N_GEN 0506 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:432 М2=М4 (ПЕРЕКЛЮЧЕНИЕ)
// COMMENT-SOURCE prorok.be:433 ВНЕШНЯЯ ССЫЛКА
// COMMENT-SOURCE prorok.be:434 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000056400000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 022177 ---
// GENERATED/FROM-LST prorok.lst:468 N_GEN 0507 КОМАНДА 03 30 00224 22224 ПБ
// ЭКВЫХ1
// COMMENT-SOURCE prorok.be:435 М13=АДРЕС
// COMMENT-SOURCE prorok.be:436 ПЕРЕХОД К ЭКВЫХ1
// COMMENT-SOURCE prorok.be:439 ОТНТОМ – ОТНЯТИЕ ТОМА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1700022402200000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 022200 ---
// GENERATED/FROM-LST prorok.lst:477 N_GEN 0513 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:478 N_GEN 0514 КОМАНДА 03 27 00067 22067 ПЕ
// РЕСТЬ ТОМ УЖЕ ЕСТЬ
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:441 МЕТКА
// COMMENT-SOURCE prorok.be:442 ЗАГРУЗИТЬ Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000016700067
    emit_word(W_0128, f);
    // --- WORD 0129 @ 022201 ---
// GENERATED/FROM-LST prorok.lst:479 N_GEN 0515 КОМАНДА 02 010 0000 СЧ АРХМЛ(М2)
// GENERATED/FROM-LST prorok.lst:480 N_GEN 0516 КОМАНДА 13 011 0053 И
// Е48-24(М13)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE prorok.be:443 ЕСЛИ НЕ 0 – РЕСТЬ
// COMMENT-SOURCE prorok.be:444 ЗАГРУЗИТЬ АРХМЛ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010006554110053
    emit_word(W_0129, f);
    // --- WORD 0130 @ 022202 ---
// GENERATED/FROM-LST prorok.lst:481 N_GEN 0517 КОМАНДА 03 27 00067 22067 ПЕ
// РЕСТЬ
// GENERATED/FROM-LST prorok.lst:482 N_GEN 0518 КОМАНДА 04 010 0000 СЧ АРХМЛ(М4)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/АРХМЛ=000065 +extra 00000
// COMMENT-SOURCE prorok.be:445 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prorok.be:446 ЕСЛИ УСТАНОВЛЕН – РЕСТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1670006720100065
    emit_word(W_0130, f);
    // --- WORD 0131 @ 022203 ---
// GENERATED/FROM-LST prorok.lst:483 N_GEN 0519 КОМАНДА 13 011 0053 И
// Е48-24(М13)
// GENERATED/FROM-LST prorok.lst:484 N_GEN 0520 КОМАНДА 03 27 00213 22213 ПЕ
// АРХ37
// COMMENT-SOURCE prorok.be:447 ЗАГРУЗИТЬ АРХМЛ ПОДЧ.
// COMMENT-SOURCE prorok.be:448 ПРОВЕРИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5411005316700213
    emit_word(W_0131, f);
    // --- WORD 0132 @ 022204 ---
// GENERATED/FROM-LST prorok.lst:485 N_GEN 0521 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST prorok.lst:486 N_GEN 0522 КОМАНДА 15 010 0000 СЧ
// ШЗНМБ-12(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// COMMENT-SOURCE prorok.be:449 ЕСЛИ УСТАНОВЛЕН – АРХ37
// COMMENT-SOURCE prorok.be:450 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200364100035
    emit_word(W_0132, f);
    // --- WORD 0133 @ 022205 ---
// GENERATED/FROM-LST prorok.lst:487 N_GEN 0523 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST prorok.lst:488 N_GEN 0524 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE prorok.be:451 ЗАГРУЗИТЬ ШЗНМБ
// COMMENT-SOURCE prorok.be:452 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7036011000110436
    emit_word(W_0133, f);
    // --- WORD 0134 @ 022206 ---
// GENERATED/FROM-LST prorok.lst:489 N_GEN 0525 КОМАНДА 03 26 00062 22062 ПО НР
// НЕТ ТОМА У ПОДЧ ЗАДАЧИ
// GENERATED/FROM-LST prorok.lst:490 N_GEN 0526 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:453 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:454 ЕСЛИ 0 – НР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1660006234000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 022207 ---
// GENERATED/FROM-LST prorok.lst:491 N_GEN 0527 КОМАНДА 15 044 0016 УИИ М16(М15)
// GENERATED/FROM-LST prorok.lst:492 N_GEN 0528 КОМАНДА 06 044 0015 УИИ М15(М6)
// COMMENT-SOURCE prorok.be:455 СОХРАНИТЬ В Р1
// COMMENT-SOURCE prorok.be:456 М16=М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6444001630440015
    emit_word(W_0135, f);
    // --- WORD 0136 @ 022210 ---
// GENERATED/FROM-LST prorok.lst:493 N_GEN 0529 КОМАНДА 16 044 0006 УИИ М6(М16)
// GENERATED/FROM-LST prorok.lst:494 N_GEN 0530 КОМАНДА 02 044 0016 УИИ М16(М2)
// COMMENT-SOURCE prorok.be:457 М15=М6
// COMMENT-SOURCE prorok.be:458 М6=М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7044000610440016
    emit_word(W_0136, f);
    // --- WORD 0137 @ 022211 ---
// GENERATED/FROM-LST prorok.lst:495 N_GEN 0531 КОМАНДА 04 044 0002 УИИ М2(М4)
// GENERATED/FROM-LST prorok.lst:496 N_GEN 0532 КОМАНДА 16 044 0004 УИИ М4(М16)
// COMMENT-SOURCE prorok.be:459 М16=М2
// COMMENT-SOURCE prorok.be:460 М2=М4
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2044000270440004
    emit_word(W_0137, f);
    // --- WORD 0138 @ 022212 ---
// GENERATED/FROM-LST prorok.lst:497 N_GEN 0533 КОМАНДА 03 30 00041 22041 ПБ
// ПТОМ
// COMMENT-SOURCE prorok.be:461 М4=М16
// COMMENT-SOURCE prorok.be:462 ПЕРЕХОД К ПТОМ
// COMMENT-SOURCE prorok.be:465 АРХ37 – АРХИВНОЕ СОБЫТИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1700004102200000
    emit_word(W_0138, f);
    // === SECTION: АРХ37 ===
    // --- WORD 0139 @ 022213 ---
// GENERATED/FROM-LST prorok.lst:503 N_GEN 0538 КОМАНДА 00 010 0000 АРХ37 СЧ
// СОБА40
// GENERATED/FROM-LST prorok.lst:504 N_GEN 0539 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// COMMENT-SOURCE prorok.be:467 ЗАГРУЗИТЬ СОБА40
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010301473104715
    emit_word(W_0139, f);
    // --- WORD 0140 @ 022214 ---
// GENERATED/FROM-LST prorok.lst:505 N_GEN 0540 КОМАНДА 07 010 0000 СЧ LS-П(М7)
// GENERATED/FROM-LST prorok.lst:506 N_GEN 0541 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:468 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE prorok.be:469 ЗАГРУЗИТЬ НОМЕР
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000150117
    emit_word(W_0140, f);
    // --- WORD 0141 @ 022215 ---
// GENERATED/FROM-LST prorok.lst:508 N_GEN 0542 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104715
    emit_word(W_0141, f);
    // --- WORD 0142 @ 022216 ---
// GENERATED/FROM-LST prorok.lst:509 N_GEN 0543 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST prorok.lst:510 N_GEN 0544 КОМАНДА 00 015 0000  ИЛИ   Ш1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ш1=003004 +extra 50000
// COMMENT-SOURCE prorok.be:470 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE prorok.be:471 ВЫЗОВ ЗАПВЕТ
// COMMENT-SOURCE prorok.be:472 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010200153004
    emit_word(W_0142, f);
    // --- WORD 0143 @ 022217 ---
// GENERATED/FROM-LST prorok.lst:511 N_GEN 0545 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/FROM-LST prorok.lst:512 N_GEN 0546 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// COMMENT-SOURCE prorok.be:473 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:474 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000300410100001
    emit_word(W_0143, f);
    // --- WORD 0144 @ 022220 ---
// GENERATED/FROM-LST prorok.lst:513 N_GEN 0547 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/FROM-LST prorok.lst:514 N_GEN 0548 КОМАНДА 00 015 0000  ИЛИ   П12
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// COMMENT-SOURCE prorok.be:475 ЗАГРУЗИТЬ 1-Е
// COMMENT-SOURCE prorok.be:476 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011141500150547
    emit_word(W_0144, f);
    // --- WORD 0145 @ 022221 ---
// GENERATED/FROM-LST prorok.lst:515 N_GEN 0549 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST prorok.lst:516 N_GEN 0550 КОМАНДА 02 000 0001  ЗП    1(М2)
// COMMENT-SOURCE prorok.be:477 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE prorok.be:478 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015016210000001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 022222 ---
// GENERATED/FROM-LST prorok.lst:517 N_GEN 0551 КОМАНДА 07 010 0000 СЧ LS-П(М7)
// GENERATED/FROM-LST prorok.lst:518 N_GEN 0552 КОМАНДА 02 000 0000 ЗП ИНФ(М2)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// COMMENT-SOURCE prorok.be:479 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:480 ЗАГРУЗИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000010000115
    emit_word(W_0146, f);
    // === SECTION: ЖДИТЕ ===
    // --- WORD 0147 @ 022223 ---
// GENERATED/FROM-LST prorok.lst:519 N_GEN 0553 КОМАНДА 07 22 0000 ЖДИТЕ МОДА
// ЖДИ-П(М7)
// GENERATED/FROM-LST prorok.lst:520 N_GEN 0554 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:481 СОХРАНИТЬ В ИНФ
// COMMENT-SOURCE prorok.be:482 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000056400000
    emit_word(W_0147, f);
    // === SECTION: ЭКВЫХ1 ===
    // --- WORD 0148 @ 022224 ---
// GENERATED/FROM-LST prorok.lst:521 N_GEN 0555 КОМАНДА 07 000 0000 ЭКВЫХ1 ЗП
// Р1-П(М7)
// GENERATED/FROM-LST prorok.lst:522 N_GEN 0556 КОМАНДА 07 23 0000 МОД
// НЗАДА-П(М7)
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:483 М13=АДРЕС
// COMMENT-SOURCE prorok.be:484 СОХРАНИТЬ В Р1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000036300000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 022225 ---
// GENERATED/FROM-LST prorok.lst:523 N_GEN 0557 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST prorok.lst:524 N_GEN 0558 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE prorok.be:485 АДРЕС
// COMMENT-SOURCE prorok.be:486 М1=НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0640000006302222
    emit_word(W_0149, f);
    // --- WORD 0150 @ 022226 ---
// GENERATED/FROM-LST prorok.lst:525 N_GEN 0559 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST prorok.lst:526 N_GEN 0560 КОМАНДА 07 30 0000 ПБ ВОЗ-П(М7)
// GENERATED/FROM-LST/N2 R: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:487 АДРЕС ИПЗ
// COMMENT-SOURCE prorok.be:488 М2=АДРЕС ИПЗ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000037000000
    emit_word(W_0150, f);
    // === SECTION: А47 ===
    // --- WORD 0151 @ 022227 ---
// GENERATED/FROM-LST prorok.lst:531 N_GEN 0565 КОМАНДА 00 010 0000 А47 СЧ
// ШЗБУДП
// GENERATED/FROM-LST prorok.lst:532 N_GEN 0566 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗБУДП=003326 +extra 00000
// COMMENT-SOURCE prorok.be:489 ПЕРЕХОД К ВОЗ
// COMMENT-SOURCE prorok.be:492 А47 – ОБРАБОТКА Э53 (ЗАПРОС ВРЕМЕНИ)
// COMMENT-SOURCE prorok.be:494 ЗАГРУЗИТЬ ШЗБУДП
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010332654110102
    emit_word(W_0151, f);
    // --- WORD 0152 @ 022230 ---
// GENERATED/FROM-LST prorok.lst:533 N_GEN 0567 КОМАНДА 03 26 00234 22234 ПО НИ
// GENERATED/FROM-LST prorok.lst:536 N_GEN 0568 КОМАНДА 13 044 0016 УИИ М16(М13)
// COMMENT-SOURCE prorok.be:495 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE prorok.be:496 ЕСЛИ 0 – НИ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1660023454440016
    emit_word(W_0152, f);
    // --- WORD 0153 @ 022231 ---
// GENERATED/FROM-LST prorok.lst:537 N_GEN 0569 КОМАНДА 17 24 0000 УИА ПП(М17)
// GENERATED/FROM-LST prorok.lst:538 N_GEN 0570 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST/N2 L: +ВЗУ/П=000001 +extra 00000
// COMMENT-SOURCE prorok.be:497 М16=М13
// COMMENT-SOURCE prorok.be:498 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7640000100100161
    emit_word(W_0153, f);
    // --- WORD 0154 @ 022232 ---
// GENERATED/FROM-LST prorok.lst:540 N_GEN 0571 КОМАНДА 15 31 0000 ПВ ТАЙМ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАЙМ=004076 +extra 00000
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104076
    emit_word(W_0154, f);
    // --- WORD 0155 @ 022233 ---
// GENERATED/FROM-LST prorok.lst:542 N_GEN 0573 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prorok.lst:543 N_GEN 0574 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:499 КОД 2
// COMMENT-SOURCE prorok.be:500 ВЫЗОВ ТАЙМ
// COMMENT-SOURCE prorok.be:501 МЕТКА
// COMMENT-SOURCE prorok.be:502 ОЧИСТИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000017000176
    emit_word(W_0155, f);
    // === SECTION: НИ ===
    // --- WORD 0156 @ 022234 ---
// GENERATED/FROM-LST prorok.lst:544 N_GEN 0575 КОМАНДА 00 010 0161 НИ СЧ Е2
// GENERATED/FROM-LST prorok.lst:545 N_GEN 0576 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:503 ВЫХОД
// COMMENT-SOURCE prorok.be:504 КОД ОШИБКИ 2
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016117000176
    emit_word(W_0156, f);
    // === SECTION: НВ ===
    // --- WORD 0157 @ 022235 ---
// GENERATED/FROM-LST prorok.lst:546 N_GEN 0577 КОМАНДА 00 010 0160 НВ СЧ Е3
// GENERATED/FROM-LST prorok.lst:547 N_GEN 0578 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:505 ВЫХОД
// COMMENT-SOURCE prorok.be:506 КОД ОШИБКИ 3
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016017000176
    emit_word(W_0157, f);
    // === SECTION: НЕТГЛ ===
    // --- WORD 0158 @ 022236 ---
// GENERATED/FROM-LST prorok.lst:548 N_GEN 0579 КОМАНДА 00 010 0162 НЕТГЛ СЧ Е1
// GENERATED/FROM-LST prorok.lst:549 N_GEN 0580 КОМАНДА 03 30 00176 22176 ПБ
// ЭКВЫХ
// COMMENT-SOURCE prorok.be:507 ВЫХОД
// COMMENT-SOURCE prorok.be:508 КОД ОШИБКИ 1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016217000176
    emit_word(W_0158, f);
    // === SECTION: А51 ===
    // --- WORD 0159 @ 022237 ---
// GENERATED/FROM-LST prorok.lst:554 N_GEN 0585 КОМАНДА 00 036 0117 А51 СДА
// 64+15
// GENERATED/FROM-LST prorok.lst:555 N_GEN 0586 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE prorok.be:509 ВЫХОД
// COMMENT-SOURCE prorok.be:512 А51 – ОБРАБОТКА Э53 (ВЕТВЛЕНИЕ)
// COMMENT-SOURCE prorok.be:514 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011700110545
    emit_word(W_0159, f);
    // --- WORD 0160 @ 022240 ---
// GENERATED/FROM-LST prorok.lst:556 N_GEN 0587 КОМАНДА 03 012 0367 22367 НТЖ
// ПРИЧУП
// GENERATED/FROM-LST prorok.lst:557 N_GEN 0588 КОМАНДА 03 27 00236 22236 ПЕ
// НЕТГЛ
// COMMENT-SOURCE prorok.be:515 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:516 СРАВНИТЬ С ПРИЧУП
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1412036716700236
    emit_word(W_0160, f);
    // --- WORD 0161 @ 022241 ---
// GENERATED/FROM-LST prorok.lst:558 N_GEN 0589 КОМАНДА 03 000 0372 22372 ЗП Р16
// GENERATED/FROM-LST prorok.lst:559 N_GEN 0590 КОМАНДА 03 000 0370 22370 ЗП Р
// COMMENT-SOURCE prorok.be:517 НЕ СОВПАЛО – НЕТГЛ
// COMMENT-SOURCE prorok.be:518 СОХРАНИТЬ В Р16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037214000370
    emit_word(W_0161, f);
    // --- WORD 0162 @ 022242 ---
// GENERATED/FROM-LST prorok.lst:560 N_GEN 0591 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST prorok.lst:561 N_GEN 0592 КОМАНДА 03 26 00333 22333 ПО
// СОХЛИС N РАБ = 0
// COMMENT-SOURCE prorok.be:519 СОХРАНИТЬ В Р
// COMMENT-SOURCE prorok.be:520 ЗАГРУЗИТЬ 0-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010000016600333
    emit_word(W_0162, f);
    // --- WORD 0163 @ 022243 ---
// GENERATED/FROM-LST prorok.lst:562 N_GEN 0593 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST prorok.lst:563 N_GEN 0594 КОМАНДА 03 26 00330 22330 ПО
// ЭТОЛУП N РАБ = 1
// COMMENT-SOURCE prorok.be:521 ЕСЛИ 0 – СОХЛИС
// COMMENT-SOURCE prorok.be:522 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012016216600330
    emit_word(W_0163, f);
    // --- WORD 0164 @ 022244 ---
// GENERATED/FROM-LST prorok.lst:564 N_GEN 0595 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST prorok.lst:565 N_GEN 0596 КОМАНДА 03 26 00336 22336 ПО
// ЭКВОС N РАБ = 3
// COMMENT-SOURCE prorok.be:523 ЕСЛИ 0 – ЭТОЛУП
// COMMENT-SOURCE prorok.be:524 СБРОСИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012016116600336
    emit_word(W_0164, f);
    // --- WORD 0165 @ 022245 ---
// GENERATED/FROM-LST prorok.lst:566 N_GEN 0597 КОМАНДА 02 010 0013 СЧ 11(М2)
// GENERATED/FROM-LST prorok.lst:567 N_GEN 0598 КОМАНДА 03 26 00247 22247 ПО
// ОТДБУФ
// COMMENT-SOURCE prorok.be:525 ЕСЛИ 0 – ЭКВОС
// COMMENT-SOURCE prorok.be:526 ЗАГРУЗИТЬ 11-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001316600247
    emit_word(W_0165, f);
    // --- WORD 0166 @ 022246 ---
// GENERATED/FROM-LST prorok.lst:568 N_GEN 0599 КОМАНДА 07 010 0000 СЧ
// НЗАДА-П(М7)
// GENERATED/FROM-LST prorok.lst:569 N_GEN 0600 КОМАНДА 03 000 0372 22372 ЗП Р16
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:527 ЕСЛИ 0 – ОТДБУФ
// COMMENT-SOURCE prorok.be:528 ЗАГРУЗИТЬ НЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000014000372
    emit_word(W_0166, f);
    // --- WORD 0167 @ 022247 ---
// GENERATED/FROM-LST prorok.lst:571 N_GEN 0602 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST prorok.lst:572 N_GEN 0603 КОМАНДА 00 036 0072  СДА   64-6
// COMMENT-SOURCE prorok.be:529 СОХРАНИТЬ В Р16
// COMMENT-SOURCE prorok.be:530 МЕТКА
// COMMENT-SOURCE prorok.be:531 СЧИТАТЬ М1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000100360072
    emit_word(W_0167, f);
    // --- WORD 0168 @ 022250 ---
// GENERATED/FROM-LST prorok.lst:573 N_GEN 0604 КОМАНДА 02 015 0012 ИЛИ 10(М2)
// GENERATED/FROM-LST prorok.lst:574 N_GEN 0605 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE prorok.be:532 СДВИГ
// COMMENT-SOURCE prorok.be:533 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1015001200110230
    emit_word(W_0168, f);
    // --- WORD 0169 @ 022251 ---
// GENERATED/FROM-LST prorok.lst:576 N_GEN 0606 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЗАПРОС БУФЕРНОГО ЛИСТА , ЗАПРОС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0169, f);
    // --- WORD 0170 @ 022252 ---
// GENERATED/FROM-LST prorok.lst:577 N_GEN 0607 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST prorok.lst:578 N_GEN 0608 КОМАНДА 03 000 0373 22373 ЗП РЯ
// COMMENT-SOURCE prorok.be:534 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:535 ЗАПРОС
// COMMENT-SOURCE prorok.be:536 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010214000373
    emit_word(W_0170, f);
    // --- WORD 0171 @ 022253 ---
// GENERATED/FROM-LST prorok.lst:579 N_GEN 0609 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST prorok.lst:580 N_GEN 0610 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE prorok.be:537 СОХРАНИТЬ В РЯ
// COMMENT-SOURCE prorok.be:538 М17=М1
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001767104324
    emit_word(W_0171, f);
    // --- WORD 0172 @ 022254 ---
// GENERATED/FROM-LST prorok.lst:581 N_GEN 0611 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prorok.lst:582 N_GEN 0612 КОМАНДА 03 010 0373 22373 СЧ РЯ
// COMMENT-SOURCE prorok.be:539 ВЫЗОВ ЗАНПРП
// COMMENT-SOURCE prorok.be:540 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000314100373
    emit_word(W_0172, f);
    // === SECTION: А51А ===
    // --- WORD 0173 @ 022255 ---
// GENERATED/FROM-LST prorok.lst:583 N_GEN 0613 КОМАНДА 00 040 0011 А51А УИ М11
// М11:= ФИЗ. НОИМЕР БУФ.ЛИСТА , СОХРАН ТЬ
// GENERATED/FROM-LST prorok.lst:584 N_GEN 0614 КОМАНДА 00 036 0032  СДА   64-38
// COMMENT-SOURCE prorok.be:541 ЗАГРУЗИТЬ РЯ
// COMMENT-SOURCE prorok.be:542 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001100360032
    emit_word(W_0173, f);
    // --- WORD 0174 @ 022256 ---
// GENERATED/FROM-LST prorok.lst:585 N_GEN 0615 КОМАНДА 03 000 0373 22373 ЗП РЯ
// GENERATED/FROM-LST prorok.lst:586 N_GEN 0616 КОМАНДА 03 22 00274 22274 МОДА
// А51В
// COMMENT-SOURCE prorok.be:543 СДВИГ
// COMMENT-SOURCE prorok.be:544 СОХРАНИТЬ В РЯ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037316200274
    emit_word(W_0174, f);
    // --- WORD 0175 @ 022257 ---
// GENERATED/FROM-LST prorok.lst:587 N_GEN 0617 КОМАНДА 14 24 00000  УИА   (М14)
// COMMENT-SOURCE prorok.be:545 АДРЕС
// COMMENT-SOURCE prorok.be:546 М14=АДРЕС А51В
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000002200000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 022260 ---
// GENERATED/FROM-LST prorok.lst:590 N_GEN 0619 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST prorok.lst:591 N_GEN 0620 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE prorok.be:547 МЕТКА
// COMMENT-SOURCE prorok.be:548 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001100110513
    emit_word(W_0176, f);
    // --- WORD 0177 @ 022261 ---
// GENERATED/FROM-LST prorok.lst:592 N_GEN 0621 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST prorok.lst:593 N_GEN 0622 КОМАНДА 02 010 0011  СЧ    9(М2)
// COMMENT-SOURCE prorok.be:549 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:550 СОХРАНИТЬ В М6
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000610100011
    emit_word(W_0177, f);
    // --- WORD 0178 @ 022262 ---
// GENERATED/FROM-LST prorok.lst:594 N_GEN 0623 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST prorok.lst:595 N_GEN 0624 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE prorok.be:551 ЗАГРУЗИТЬ 9-Е
// COMMENT-SOURCE prorok.be:552 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200121163
    emit_word(W_0178, f);
    // --- WORD 0179 @ 022263 ---
// GENERATED/FROM-LST prorok.lst:596 N_GEN 0625 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST prorok.lst:597 N_GEN 0626 КОМАНДА 02 045 0005 СЛИ М5(М2)
// COMMENT-SOURCE prorok.be:553 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:554 СОХРАНИТЬ В М5
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000510450005
    emit_word(W_0179, f);
    // --- WORD 0180 @ 022264 ---
// GENERATED/FROM-LST prorok.lst:598 N_GEN 0627 КОМАНДА 02 010 0011  СЧ    9(М2)
// GENERATED/FROM-LST prorok.lst:601 N_GEN 0628 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE prorok.be:555 М5=М5+М2
// COMMENT-SOURCE prorok.be:556 ЗАГРУЗИТЬ 9-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001100360066
    emit_word(W_0180, f);
    // --- WORD 0181 @ 022265 ---
// GENERATED/FROM-LST prorok.lst:602 N_GEN 0629 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST prorok.lst:603 N_GEN 0630 КОМАНДА 00 24 02000  УИА   1024
// COMMENT-SOURCE prorok.be:557 СДВИГ
// COMMENT-SOURCE prorok.be:558 СОХРАНИТЬ В М16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001602402000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 022266 ---
// GENERATED/FROM-LST prorok.lst:604 N_GEN 0631 КОМАНДА 16 010 0024 СЧ 20(М16)
// GENERATED/FROM-LST prorok.lst:605 N_GEN 0632 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE prorok.be:559 РЕЖИМ
// COMMENT-SOURCE prorok.be:560 ЧТЕНИЕ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010002402402003
    emit_word(W_0182, f);
    // --- WORD 0183 @ 022267 ---
// GENERATED/FROM-LST prorok.lst:606 N_GEN 0633 КОМАНДА 05 010 0030 СЧ 24(М5)
// GENERATED/FROM-LST prorok.lst:607 N_GEN 0634 КОМАНДА 06 011 0000 И ПРИП(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE prorok.be:561 БЛОКИРОВКА
// COMMENT-SOURCE prorok.be:562 ЗАГРУЗИТЬ 24-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2410003030112033
    emit_word(W_0183, f);
    // --- WORD 0184 @ 022270 ---
// GENERATED/FROM-LST prorok.lst:608 N_GEN 0635 КОМАНДА 03 000 0371 22371 ЗП РР
// GENERATED/FROM-LST prorok.lst:609 N_GEN 0636 КОМАНДА 05 012 0030 НТЖ 24(М5)
// COMMENT-SOURCE prorok.be:563 ВЫДЕЛИТЬ ПРИПИСКУ
// COMMENT-SOURCE prorok.be:564 СОХРАНИТЬ В РР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037124120030
    emit_word(W_0184, f);
    // --- WORD 0185 @ 022271 ---
// GENERATED/FROM-LST prorok.lst:610 N_GEN 0637 КОМАНДА 05 000 0030 ЗП 24(М5)
// GENERATED/FROM-LST prorok.lst:611 N_GEN 0638 КОМАНДА 03 010 0371 22371 СЧ РР
// COMMENT-SOURCE prorok.be:565 СБРОСИТЬ
// COMMENT-SOURCE prorok.be:566 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2400003014100371
    emit_word(W_0185, f);
    // --- WORD 0186 @ 022272 ---
// GENERATED/FROM-LST prorok.lst:612 N_GEN 0639 КОМАНДА 06 020 0000 СБР ПРИП(М6)
// GENERATED/FROM-LST prorok.lst:613 N_GEN 0640 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE prorok.be:567 ЗАГРУЗИТЬ РР
// COMMENT-SOURCE prorok.be:568 СБРОСИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3020203300360146
    emit_word(W_0186, f);
    // --- WORD 0187 @ 022273 ---
// GENERATED/FROM-LST prorok.lst:614 N_GEN 0641 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prorok.lst:615 N_GEN 0642 КОМАНДА 14 30 00000  ПБ    (М14)
// COMMENT-SOURCE prorok.be:569 СДВИГ
// COMMENT-SOURCE prorok.be:570 СОХРАНИТЬ В М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001563000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 022274 ---
// GENERATED/FROM-LST prorok.lst:617 N_GEN 0644 КОМАНДА 03 010 0373 22373 СЧ РЯ
// GENERATED/FROM-LST prorok.lst:618 N_GEN 0645 КОМАНДА 06 021 0000 РЗБ ПРИП(М6)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE prorok.be:571 ВОЗВРАТ
// COMMENT-SOURCE prorok.be:572 МЕТКА
// COMMENT-SOURCE prorok.be:573 ЗАГРУЗИТЬ РЯ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410037330212033
    emit_word(W_0188, f);
    // --- WORD 0189 @ 022275 ---
// GENERATED/FROM-LST prorok.lst:619 N_GEN 0646 КОМАНДА 05 015 0030 ИЛИ 24(М5)
// GENERATED/FROM-LST prorok.lst:620 N_GEN 0647 КОМАНДА 05 000 0030 ЗП 24(М5)
// COMMENT-SOURCE prorok.be:574 РАЗОБРАТЬ
// COMMENT-SOURCE prorok.be:575 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2415003024000030
    emit_word(W_0189, f);
    // --- WORD 0190 @ 022276 ---
// GENERATED/FROM-LST prorok.lst:622 N_GEN 0648 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000043166655
    emit_word(W_0190, f);
    // --- WORD 0191 @ 022277 ---
// GENERATED/FROM-LST prorok.lst:623 N_GEN 0649 КОМАНДА 03 010 0370 22370 СЧ Р
// GENERATED/FROM-LST prorok.lst:624 N_GEN 0650 КОМАНДА 03 22 00306 22306 МОДА
// ИЗМ
// COMMENT-SOURCE prorok.be:576 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:577 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE prorok.be:578 ЗАГРУЗИТЬ Р
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410037016200306
    emit_word(W_0191, f);
    // --- WORD 0192 @ 022300 ---
// GENERATED/FROM-LST prorok.lst:625 N_GEN 0651 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE prorok.be:579 АДРЕС
// COMMENT-SOURCE prorok.be:580 М17=АДРЕС ИЗМ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640000002200000
    emit_word(W_0192, f);
    // === SECTION: ИЗМ1 ===
    // --- WORD 0193 @ 022301 ---
// GENERATED/FROM-LST prorok.lst:627 N_GEN 0652 КОМАНДА 00 036 0000 ИЗМ1 СДА
// 64-ТОПНЗ
// GENERATED/FROM-LST prorok.lst:628 N_GEN 0653 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/ТОПНЗ=000051 +extra 60000
// COMMENT-SOURCE prorok.be:581 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002702402002
    emit_word(W_0193, f);
    // --- WORD 0194 @ 022302 ---
// GENERATED/FROM-LST prorok.lst:629 N_GEN 0654 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/FROM-LST prorok.lst:630 N_GEN 0655 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 20000
// COMMENT-SOURCE prorok.be:582 РЕЖИМ
// COMMENT-SOURCE prorok.be:583 СРАВНИТЬ С ТОП
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4412200002402003
    emit_word(W_0194, f);
    // --- WORD 0195 @ 022303 ---
// GENERATED/FROM-LST prorok.lst:631 N_GEN 0656 КОМАНДА 00 011 0000 И Е48П42
// GENERATED/FROM-LST prorok.lst:632 N_GEN 0657 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE prorok.be:584 БЛОКИРОВКА
// COMMENT-SOURCE prorok.be:585 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111213502402002
    emit_word(W_0195, f);
    // --- WORD 0196 @ 022304 ---
// GENERATED/FROM-LST prorok.lst:634 N_GEN 0659 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/FROM-LST prorok.lst:635 N_GEN 0660 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE prorok.be:586 РЕЖИМ
// COMMENT-SOURCE prorok.be:587 МЕТКА
// COMMENT-SOURCE prorok.be:588 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4412200044002000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 022305 ---
// GENERATED/FROM-LST prorok.lst:636 N_GEN 0661 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST prorok.lst:637 N_GEN 0662 КОМАНДА 17 30 00000  ПБ    (М17)
// COMMENT-SOURCE prorok.be:589 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:590 БЛОКИРОВКА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200377000000
    emit_word(W_0197, f);
    // === SECTION: ИЗМ ===
    // --- WORD 0198 @ 022306 ---
// GENERATED/FROM-LST prorok.lst:638 N_GEN 0663 КОМАНДА 00 24 02002 ИЗМ УИА 1026
// GENERATED/FROM-LST prorok.lst:639 N_GEN 0664 КОМАНДА 15 010 0000 СЧ ТОП(М15)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// COMMENT-SOURCE prorok.be:591 ВОЗВРАТ
// COMMENT-SOURCE prorok.be:592 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200264102000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 022307 ---
// GENERATED/FROM-LST prorok.lst:640 N_GEN 0665 КОМАНДА 17 24 00310 УИА
// ИЗ3-ПРОРОК(М17)
// GENERATED/FROM-LST prorok.lst:641 N_GEN 0666 КОМАНДА 03 30 00316 22316 ПБ ИЗ2
// COMMENT-SOURCE prorok.be:593 ЧТЕНИЕ ТОП
// COMMENT-SOURCE prorok.be:594 АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640031017000316
    emit_word(W_0199, f);
    // === SECTION: ИЗ3 ===
    // --- WORD 0200 @ 022310 ---
// GENERATED/FROM-LST prorok.lst:642 N_GEN 0667 КОМАНДА 15 044 0011 ИЗ3 УИИ
// М11(М15)
// GENERATED/FROM-LST prorok.lst:643 N_GEN 0668 КОМАНДА 03 010 0372 22372 СЧ Р16
// COMMENT-SOURCE prorok.be:595 ПЕРЕХОД К ИЗ2
// COMMENT-SOURCE prorok.be:596 М11=М15
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6444001114100372
    emit_word(W_0200, f);
    // --- WORD 0201 @ 022311 ---
// GENERATED/FROM-LST prorok.lst:644 N_GEN 0669 КОМАНДА 03 22 00301 22301 МОДА
// ИЗМ1
// GENERATED/FROM-LST prorok.lst:645 N_GEN 0670 КОМАНДА 17 31 00000  ПВ    (М17)
// COMMENT-SOURCE prorok.be:597 ЗАГРУЗИТЬ Р16
// COMMENT-SOURCE prorok.be:598 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620030177100000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 022312 ---
// GENERATED/FROM-LST prorok.lst:646 N_GEN 0671 КОМАНДА 02 010 0012 СЧ 10(М2)
// GENERATED/FROM-LST prorok.lst:647 N_GEN 0672 КОМАНДА 03 27 00314 22314 ПЕ
// НЕМЕН
// COMMENT-SOURCE prorok.be:599 ВЫЗОВ ИЗМ1
// COMMENT-SOURCE prorok.be:600 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001216700314
    emit_word(W_0202, f);
    // --- WORD 0203 @ 022313 ---
// GENERATED/FROM-LST prorok.lst:648 N_GEN 0673 КОМАНДА 17 24 00046 УИА
// ’46’(М17)
// GENERATED/FROM-LST prorok.lst:649 N_GEN 0674 КОМАНДА 00 042 0017  СЧИ   М17
// COMMENT-SOURCE prorok.be:601 ЕСЛИ НЕ 0 – НЕМЕН
// COMMENT-SOURCE prorok.be:602 КОД 46
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640004600420017
    emit_word(W_0203, f);
    // === SECTION: НЕМЕН ===
    // --- WORD 0204 @ 022314 ---
// GENERATED/FROM-LST prorok.lst:650 N_GEN 0675 КОМАНДА 17 24 00321 НЕМЕН УИА
// ИЗ4-ПРОРОК(М17)
// GENERATED/FROM-LST prorok.lst:651 N_GEN 0676 КОМАНДА 00 036 0000 СДА 64-СДВМЛ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// COMMENT-SOURCE prorok.be:603 СЧИТАТЬ
// COMMENT-SOURCE prorok.be:604 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7640032100360036
    emit_word(W_0204, f);
    // --- WORD 0205 @ 022315 ---
// GENERATED/FROM-LST prorok.lst:652 N_GEN 0677 КОМАНДА 00 015 0000  ИЛИ   ЕОТКЛ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕОТКЛ=000112 +extra 50000
// COMMENT-SOURCE prorok.be:605 СДВИГ
// COMMENT-SOURCE prorok.be:606 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011202200000
    emit_word(W_0205, f);
    // === SECTION: ИЗ2 ===
    // --- WORD 0206 @ 022316 ---
// GENERATED/FROM-LST prorok.lst:654 N_GEN 0678 КОМАНДА 00 24 02002 ИЗ2 УИА 1026
// GENERATED/FROM-LST prorok.lst:655 N_GEN 0679 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// COMMENT-SOURCE prorok.be:607 РЕЖИМ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200244122000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 022317 ---
// GENERATED/FROM-LST prorok.lst:656 N_GEN 0680 КОМАНДА 00 011 0000 И ВИОЛПМ
// GENERATED/FROM-LST prorok.lst:657 N_GEN 0681 КОМАНДА 03 045 0017 СЛИ М17(М3)
// GENERATED/FROM-LST/N2 L: +ГЕНС1/ВИОЛПМ=003000 +extra 10000
// COMMENT-SOURCE prorok.be:608 СРАВНИТЬ С ТОП
// COMMENT-SOURCE prorok.be:609 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011300014450017
    emit_word(W_0207, f);
    // --- WORD 0208 @ 022320 ---
// GENERATED/FROM-LST prorok.lst:658 N_GEN 0682 КОМАНДА 03 30 00304 22304 ПБ ИЗ1
// COMMENT-SOURCE prorok.be:610 М17=М17+М3
// COMMENT-SOURCE prorok.be:611 ПЕРЕХОД К ИЗ1
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1700030402200000
    emit_word(W_0208, f);
    // === SECTION: ИЗ4 ===
    // --- WORD 0209 @ 022321 ---
// GENERATED/FROM-LST prorok.lst:660 N_GEN 0683 КОМАНДА 02 010 0012 ИЗ4 СЧ
// 10(М2)
// GENERATED/FROM-LST prorok.lst:661 N_GEN 0684 КОМАНДА 03 26 00334 22334 ПО
// ЗПФИЗА
// COMMENT-SOURCE prorok.be:612 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001216600334
    emit_word(W_0209, f);
    // --- WORD 0210 @ 022322 ---
// GENERATED/FROM-LST prorok.lst:662 N_GEN 0685 КОМАНДА 03 010 0372 22372 СЧ Р16
// GENERATED/FROM-LST prorok.lst:663 N_GEN 0686 КОМАНДА 03 27 00327 22327 ПЕ
// КОНЭ51 ЛИСТ НУЖЕН
// COMMENT-SOURCE prorok.be:613 ЕСЛИ 0 – ЗПФИЗА
// COMMENT-SOURCE prorok.be:614 ЗАГРУЗИТЬ Р16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410037216700327
    emit_word(W_0210, f);
    // --- WORD 0211 @ 022323 ---
// GENERATED/FROM-LST prorok.lst:666 N_GEN 0687 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST prorok.lst:667 N_GEN 0688 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE prorok.be:615 ЕСЛИ НЕ 0 – КОНЭ51
// COMMENT-SOURCE prorok.be:616 ЗАГРУЗИТЬ БИТ 5
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104623
    emit_word(W_0211, f);
    // --- WORD 0212 @ 022324 ---
// GENERATED/FROM-LST prorok.lst:668 N_GEN 0689 КОМАНДА 02 010 0012 СЧ 10(М2)
// GENERATED/FROM-LST prorok.lst:669 N_GEN 0690 КОМАНДА 00 036 0000 СДА 64-СДВМЛ
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// COMMENT-SOURCE prorok.be:617 ЗАХВАТИТЬ РЕСУРС
// COMMENT-SOURCE prorok.be:618 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001200360036
    emit_word(W_0212, f);
    // --- WORD 0213 @ 022325 ---
// GENERATED/FROM-LST prorok.lst:670 N_GEN 0691 КОМАНДА 00 015 0000  ИЛИ   ЕОТКЛ
// GENERATED/FROM-LST prorok.lst:671 N_GEN 0692 КОМАНДА 16 31 0000 ПВ ИСКБЛ(М16)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕОТКЛ=000112 +extra 50000
// GENERATED/FROM-LST/N2 R: +БОЭК1/ИСКБЛ=015355 +extra 00000
// COMMENT-SOURCE prorok.be:619 СДВИГ
// COMMENT-SOURCE prorok.be:620 УСТАНОВИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011273115355
    emit_word(W_0213, f);
    // --- WORD 0214 @ 022326 ---
// GENERATED/FROM-LST prorok.lst:672 N_GEN 0693 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST prorok.lst:673 N_GEN 0694 КОМАНДА 15 31 0000 ПВ
// ГАШЗАН(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE prorok.be:621 ВЫЗОВ ИСКБЛ
// COMMENT-SOURCE prorok.be:622 ЗАГРУЗИТЬ БИТ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104607
    emit_word(W_0214, f);
    // --- WORD 0215 @ 022327 ---
// GENERATED/FROM-LST prorok.lst:675 N_GEN 0696 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prorok.lst:676 N_GEN 0697 КОМАНДА 03 30 00233 22233 ПБ
// НОРМА
// COMMENT-SOURCE prorok.be:623 ОСВОБОДИТЬ РЕСУРС
// COMMENT-SOURCE prorok.be:624 МЕТКА
// COMMENT-SOURCE prorok.be:625 РАЗРЕШИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000317000233
    emit_word(W_0215, f);
    // === SECTION: ЭТОЛУП ===
    // --- WORD 0216 @ 022330 ---
// GENERATED/FROM-LST prorok.lst:681 N_GEN 0702 КОМАНДА 07 010 0000 ЭТОЛУП СЧ
// НЗАДА-П(М7)
// GENERATED/FROM-LST prorok.lst:682 N_GEN 0703 КОМАНДА 03 000 0370 22370 ЗП Р
// GENERATED/FROM-LST/N2 L: NO TAB for ПРОЦЕС
// COMMENT-SOURCE prorok.be:626 ПЕРЕХОД К НОРМА
// COMMENT-SOURCE prorok.be:629 ЭТОЛУП – ОБРАБОТКА N РАБ = 1
// COMMENT-SOURCE prorok.be:631 ЗАГРУЗИТЬ НЗАДА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000014000370
    emit_word(W_0216, f);
    // --- WORD 0217 @ 022331 ---
// GENERATED/FROM-LST prorok.lst:683 N_GEN 0704 КОМАНДА 03 000 0372 22372 ЗП Р16
// GENERATED/FROM-LST prorok.lst:684 N_GEN 0705 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE prorok.be:632 СОХРАНИТЬ В Р
// COMMENT-SOURCE prorok.be:633 СОХРАНИТЬ В Р16
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037202402003
    emit_word(W_0217, f);
    // --- WORD 0218 @ 022332 ---
// GENERATED/FROM-LST prorok.lst:685 N_GEN 0706 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST prorok.lst:686 N_GEN 0707 КОМАНДА 00 000 0000  ЗП    ШЗУПР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗУПР=003317 +extra 00000
// COMMENT-SOURCE prorok.be:634 БЛОКИРОВКА
// COMMENT-SOURCE prorok.be:635 ЗАГРУЗИТЬ МАСКУ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0410010200003317
    emit_word(W_0218, f);
    // === SECTION: СОХЛИС ===
    // --- WORD 0219 @ 022333 ---
// GENERATED/FROM-LST prorok.lst:687 N_GEN 0708 КОМАНДА 02 010 0013 СОХЛИС СЧ
// 11(М2)
// GENERATED/FROM-LST prorok.lst:688 N_GEN 0709 КОМАНДА 03 30 00255 22255 ПБ
// А51А
// COMMENT-SOURCE prorok.be:636 СОХРАНИТЬ В ШЗУПР
// COMMENT-SOURCE prorok.be:637 ЗАГРУЗИТЬ 11-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001317000255
    emit_word(W_0219, f);
    // === SECTION: ЗПФИЗА ===
    // --- WORD 0220 @ 022334 ---
// GENERATED/FROM-LST prorok.lst:693 N_GEN 0714 КОМАНДА 00 042 0011 ЗПФИЗА СЧИ
// М11
// GENERATED/FROM-LST prorok.lst:694 N_GEN 0715 КОМАНДА 02 000 0013 ЗП 11(М2)
// COMMENT-SOURCE prorok.be:638 ПЕРЕХОД К А51А
// COMMENT-SOURCE prorok.be:641 ЗПФИЗА – ЗАПИСЬ ФИЗИЧЕСКОГО ЛИСТА
// COMMENT-SOURCE prorok.be:643 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001110000013
    emit_word(W_0220, f);
    // --- WORD 0221 @ 022335 ---
// GENERATED/FROM-LST prorok.lst:695 N_GEN 0716 КОМАНДА 03 30 00327 22327 ПБ
// КОНЭ51
// COMMENT-SOURCE prorok.be:644 ЗАПИСАТЬ В 11-Е
// COMMENT-SOURCE prorok.be:645 ПЕРЕХОД К КОНЭ51
// COMMENT-SOURCE prorok.be:648 ЭКВОС – ВОССТАНОВЛЕНИЕ КОНТЕКСТА
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1700032702200000
    emit_word(W_0221, f);
    // === SECTION: ЭКВОС ===
    // --- WORD 0222 @ 022336 ---
// GENERATED/FROM-LST prorok.lst:701 N_GEN 0721 КОМАНДА 03 22 00260 22260 ЭКВОС
// МОДА А51Б
// GENERATED/FROM-LST prorok.lst:702 N_GEN 0722 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE prorok.be:650 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620026063100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 022337 ---
// GENERATED/FROM-LST prorok.lst:703 N_GEN 0723 КОМАНДА 15 044 0011 УИИ М11(М15)
// GENERATED/FROM-LST prorok.lst:704 N_GEN 0724 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/FROM-LST/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// COMMENT-SOURCE prorok.be:651 ВЫЗОВ А51Б
// COMMENT-SOURCE prorok.be:652 М11=М15
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6444001143166655
    emit_word(W_0223, f);
    // --- WORD 0224 @ 022340 ---
// GENERATED/FROM-LST prorok.lst:705 N_GEN 0725 КОМАНДА 02 010 0012 СЧ 10(М2)
// GENERATED/FROM-LST prorok.lst:706 N_GEN 0726 КОМАНДА 00+036 0105 СДА
// 64-СДВМЛ+ТБДТР
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// COMMENT-SOURCE prorok.be:653 ПЕРЕКЛЮЧЕНИЕ
// COMMENT-SOURCE prorok.be:654 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001200360062
    emit_word(W_0224, f);
    // --- WORD 0225 @ 022341 ---
// GENERATED/FROM-LST prorok.lst:707 N_GEN 0727 КОМАНДА 02 015 0014 ИЛИ 12(М2)
// М12 ПОЛЬЗ. - НОМЕР ВИРТ.ЛИСТА , ОБ
// GENERATED/FROM-LST prorok.lst:708 N_GEN 0728 КОМАНДА 00 036 0000 СДА 64-ТБДТР
// GENERATED/FROM-LST/N2 R: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// COMMENT-SOURCE prorok.be:655 СДВИГ
// COMMENT-SOURCE prorok.be:656 ОБЪЕДИНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1015001400360054
    emit_word(W_0225, f);
    // --- WORD 0226 @ 022342 ---
// GENERATED/FROM-LST prorok.lst:709 N_GEN 0729 КОМАНДА 17 24 00343 УИА
// ИЗ5-ПРОРОК(М17)
// GENERATED/FROM-LST prorok.lst:710 N_GEN 0730 КОМАНДА 03 30 00316 22316 ПБ ИЗ2
// COMMENT-SOURCE prorok.be:657 СДВИГ
// COMMENT-SOURCE prorok.be:658 АДРЕС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640034317000316
    emit_word(W_0226, f);
    // === SECTION: ИЗ5 ===
    // --- WORD 0227 @ 022343 ---
// GENERATED/FROM-LST prorok.lst:711 N_GEN 0731 КОМАНДА 02 010 0012 ИЗ5 СЧ
// 10(М2)
// GENERATED/FROM-LST prorok.lst:712 N_GEN 0732 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE prorok.be:659 ПЕРЕХОД К ИЗ2
// COMMENT-SOURCE prorok.be:660 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001200110513
    emit_word(W_0227, f);
    // --- WORD 0228 @ 022344 ---
// GENERATED/FROM-LST prorok.lst:713 N_GEN 0733 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST prorok.lst:714 N_GEN 0734 КОМАНДА 02 010 0012 СЧ 10(М2)
// COMMENT-SOURCE prorok.be:661 ВЫДЕЛИТЬ
// COMMENT-SOURCE prorok.be:662 СОХРАНИТЬ В М6
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000610100012
    emit_word(W_0228, f);
    // --- WORD 0229 @ 022345 ---
// GENERATED/FROM-LST prorok.lst:715 N_GEN 0735 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST prorok.lst:716 N_GEN 0736 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 20000
// COMMENT-SOURCE prorok.be:663 ЗАГРУЗИТЬ 10-Е
// COMMENT-SOURCE prorok.be:664 СДВИГ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010200121163
    emit_word(W_0229, f);
    // --- WORD 0230 @ 022346 ---
// GENERATED/FROM-LST prorok.lst:717 N_GEN 0737 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST prorok.lst:718 N_GEN 0738 КОМАНДА 02 045 0005 СЛИ М5(М2)
// COMMENT-SOURCE prorok.be:665 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:666 СОХРАНИТЬ В М5
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000510450005
    emit_word(W_0230, f);
    // --- WORD 0231 @ 022347 ---
// GENERATED/FROM-LST prorok.lst:719 N_GEN 0739 КОМАНДА 00 042 0011 СЧИ М11
// ФИЗ.ЛИСТ
// GENERATED/FROM-LST prorok.lst:720 N_GEN 0740 КОМАНДА 00 036 0032  СДА   64-38
// COMMENT-SOURCE prorok.be:667 М5=М5+М2
// COMMENT-SOURCE prorok.be:668 СЧИТАТЬ М11
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001100360032
    emit_word(W_0231, f);
    // --- WORD 0232 @ 022350 ---
// GENERATED/FROM-LST prorok.lst:721 N_GEN 0741 КОМАНДА 06 021 0000 РЗБ ПРИП(М6)
// GENERATED/FROM-LST prorok.lst:722 N_GEN 0742 КОМАНДА 05 015 0030 ИЛИ 24(М5)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// COMMENT-SOURCE prorok.be:669 СДВИГ
// COMMENT-SOURCE prorok.be:670 РАЗОБРАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3021203324150030
    emit_word(W_0232, f);
    // --- WORD 0233 @ 022351 ---
// GENERATED/FROM-LST prorok.lst:723 N_GEN 0743 КОМАНДА 05 000 0030 ЗП 24(М5)
// GENERATED/FROM-LST prorok.lst:724 N_GEN 0744 КОМАНДА 02 010 0011  СЧ    9(М2)
// COMMENT-SOURCE prorok.be:671 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:672 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2400003010100011
    emit_word(W_0233, f);
    // --- WORD 0234 @ 022352 ---
// GENERATED/FROM-LST prorok.lst:725 N_GEN 0745 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST prorok.lst:726 N_GEN 0746 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE prorok.be:673 ЗАГРУЗИТЬ 9-Е
// COMMENT-SOURCE prorok.be:674 ИНВЕРТИРОВАТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051500400005
    emit_word(W_0234, f);
    // --- WORD 0235 @ 022353 ---
// GENERATED/FROM-LST prorok.lst:727 N_GEN 0747 КОМАНДА 02 010 0012 СЧ 10(М2)
// GENERATED/FROM-LST prorok.lst:728 N_GEN 0748 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE prorok.be:675 СОХРАНИТЬ В М5
// COMMENT-SOURCE prorok.be:676 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010001200120515
    emit_word(W_0235, f);
    // --- WORD 0236 @ 022354 ---
// GENERATED/FROM-LST prorok.lst:731 N_GEN 0749 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST prorok.lst:732 N_GEN 0750 КОМАНДА 05 010 0103 СЧ Е48(М5)
// COMMENT-SOURCE prorok.be:677 ИНВЕРТИРОВАТЬ
// COMMENT-SOURCE prorok.be:678 СОХРАНИТЬ В М6
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000624100103
    emit_word(W_0236, f);
    // --- WORD 0237 @ 022355 ---
// GENERATED/FROM-LST prorok.lst:733 N_GEN 0751 КОМАНДА 06 012 0103 НТЖ Е48(М6)
// GENERATED/FROM-LST prorok.lst:734 N_GEN 0752 КОМАНДА 03 000 0371 22371 ЗП РР
// COMMENT-SOURCE prorok.be:679 ЗАГРУЗИТЬ МАСКУ
// COMMENT-SOURCE prorok.be:680 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3012010314000371
    emit_word(W_0237, f);
    // --- WORD 0238 @ 022356 ---
// GENERATED/FROM-LST prorok.lst:735 N_GEN 0753 КОМАНДА 02 012 0026 НТЖ 22(М2)
// GENERATED/FROM-LST prorok.lst:736 N_GEN 0754 КОМАНДА 02 000 0026 ЗП 22(М2)
// COMMENT-SOURCE prorok.be:681 СОХРАНИТЬ В РР
// COMMENT-SOURCE prorok.be:682 СРАВНИТЬ С 22-М
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1012002610000026
    emit_word(W_0238, f);
    // --- WORD 0239 @ 022357 ---
// GENERATED/FROM-LST prorok.lst:737 N_GEN 0755 КОМАНДА 03 010 0371 22371 СЧ РР
// GENERATED/FROM-LST prorok.lst:738 N_GEN 0756 КОМАНДА 02 012 0040 НТЖ 32(М2)
// COMMENT-SOURCE prorok.be:683 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:684 ЗАГРУЗИТЬ РР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410037110120040
    emit_word(W_0239, f);
    // --- WORD 0240 @ 022360 ---
// GENERATED/FROM-LST prorok.lst:739 N_GEN 0757 КОМАНДА 02 000 0040 ЗП 32(М2)
// GENERATED/FROM-LST prorok.lst:740 N_GEN 0758 КОМАНДА 03 010 0371 22371 СЧ РР
// COMMENT-SOURCE prorok.be:685 СРАВНИТЬ С 32-М
// COMMENT-SOURCE prorok.be:686 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1000004014100371
    emit_word(W_0240, f);
    // --- WORD 0241 @ 022361 ---
// GENERATED/FROM-LST prorok.lst:741 N_GEN 0759 КОМАНДА 02 012 0000 НТЖ
// ЛИСТМБ(М2)
// GENERATED/FROM-LST prorok.lst:742 N_GEN 0760 КОМАНДА 02 000 0000 ЗП
// ЛИСТМБ(М2)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЛИСТМБ=000100 +extra 20000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE prorok.be:687 ЗАГРУЗИТЬ РР
// COMMENT-SOURCE prorok.be:688 СРАВНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1012010010000100
    emit_word(W_0241, f);
    // --- WORD 0242 @ 022362 ---
// GENERATED/FROM-LST prorok.lst:743 N_GEN 0761 КОМАНДА 02 010 0013 СЧ 11(М2)
// GENERATED/FROM-LST prorok.lst:744 N_GEN 0762 КОМАНДА 03 27 00327 22327 ПЕ
// КОНЭ51 М33 НЕ МЕНЯТЬ , ЕСЛИ НЕ 0 КОНЭ51
// COMMENT-SOURCE prorok.be:689 СОХРАНИТЬ
// COMMENT-SOURCE prorok.be:690 ЗАГРУЗИТЬ 11-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001316700327
    emit_word(W_0242, f);
    // --- WORD 0243 @ 022363 ---
// GENERATED/FROM-LST prorok.lst:745 N_GEN 0763 КОМАНДА 02 010 0012  СЧ    10(2)
// GENERATED/FROM-LST prorok.lst:746 N_GEN 0764 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE prorok.be:691 ЕСЛИ НЕ 0 – КОНЭ51
// COMMENT-SOURCE prorok.be:692 ЗАГРУЗИТЬ 10-Е
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010001200360066
    emit_word(W_0243, f);
    // --- WORD 0244 @ 022364 ---
// GENERATED/FROM-LST prorok.lst:747 N_GEN 0765 КОМАНДА 03 000 0371 22371 ЗП РР
// GENERATED/FROM-LST prorok.lst:748 N_GEN 0766 КОМАНДА 02 010 0003  СЧ    3(М2)
// COMMENT-SOURCE prorok.be:693 СДВИГ
// COMMENT-SOURCE prorok.be:694 СОХРАНИТЬ В РР
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400037110100003
    emit_word(W_0244, f);
    // --- WORD 0245 @ 022365 ---
// GENERATED/FROM-LST prorok.lst:749 N_GEN 0767 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prorok.lst:750 N_GEN 0768 КОМАНДА 03 015 0371 22371 ИЛИ РР
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE prorok.be:695 ЗАГРУЗИТЬ 3-Е
// COMMENT-SOURCE prorok.be:696 ВЫДЕЛИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023114150371
    emit_word(W_0245, f);
    // --- WORD 0246 @ 022366 ---
// GENERATED/FROM-LST prorok.lst:751 N_GEN 0769 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST prorok.lst:752 N_GEN 0770 КОМАНДА 03 30 00327 22327 ПБ
// КОНЭ51
// COMMENT-SOURCE prorok.be:697 ОБЪЕДИНИТЬ
// COMMENT-SOURCE prorok.be:698 СОХРАНИТЬ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1000000317000327
    emit_word(W_0246, f);
    // === SECTION: ПРИЧУП ===
    // --- WORD 0247 @ 022367 ---
// GENERATED/FROM-LST prorok.lst:757 N_GEN 0775 КОМАНДА 0000000000 000103 ПРИЧУП
// КОНД В’103’
// COMMENT-SOURCE prorok.be:699 ПЕРЕХОД К КОНЭ51
// COMMENT-SOURCE prorok.be:702 КОНСТАНТЫ И РАБОЧИЕ ЯЧЕЙКИ ПРОРОКА
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000103
    emit_word(W_0247, f);
    // === SECTION: Р ===
    // --- WORD 0248 @ 022370 ---
// GENERATED/FROM-LST prorok.lst:758 N_GEN 0776 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // === SECTION: РР ===
    // --- WORD 0249 @ 022371 ---
// GENERATED/FROM-LST prorok.lst:759 N_GEN 0777 КОМАНДА 0000000000 000000 РР
// КОНД В’0’
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // === SECTION: Р16 ===
    // --- WORD 0250 @ 022372 ---
// GENERATED/FROM-LST prorok.lst:760 N_GEN 0778 КОМАНДА 0000000000 000000 Р16
// КОНД В’0’
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // === SECTION: РЯ ===
    // --- WORD 0251 @ 022373 ---
// GENERATED/FROM-LST prorok.lst:761 N_GEN 0779 КОМАНДА 0000000000 000000 РЯ
// КОНД В’0’
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 022374 ---
// GENERATED/FROM-LST prorok.lst:762 N_GEN 0780 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no prorok.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    fclose(f);
    return 0;
}
