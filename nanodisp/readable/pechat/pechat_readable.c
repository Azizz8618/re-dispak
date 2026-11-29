// pechat_readable.c - editable C source for ПЕЧАТЬ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/pechat.lst
// SHA256 LST : 5a51e1c2ae5e55e3b7bf99a2923e3b5564b153c34146c0264f0cc0f2b3eec50b
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/pechat.be
// SHA256 BE  : 31455021dd18ba2916747756d04b273698d368cc416291142cee722cfadd660e
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/pechat.be.tab
// SHA256 TAB : be26bd98d885973abe9d44489abc69130569a0f53ea7ede2139c160972d89b26
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/pechat.from_nano.bin
// SHA256 REF : d3f00770f7674e97f0e180093bb8ab64ec26231080ea03fa6c7f5ff5b2dd477b
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/pechat.etalon.bin
// SHA256 ETALON:
// d3f00770f7674e97f0e180093bb8ab64ec26231080ea03fa6c7f5ff5b2dd477b
// ЗОНА зонгп 430401 (0401, cache G0401-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real pechat.be lines are tagged
// COMMENT-SOURCE pechat.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=02000 (1024 words, 6144 bytes), base 010000(8), src 'pechat'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: pechat.lst / pechat.be; owner/address from pechat.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/pechat.readable.c.bin";
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_SHKARU = "ШКАРУ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_RE3 = "РЭ3"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_SHZBUDS = "ШЗБУДС"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_TBUF13 = "ТБУФ13"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; pechat.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; pechat.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; pechat.be ВНЕШ
static const char *SYM_NACHDW = "НАЧDW"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_AVDW21 = "АВDW21"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_PRKOD7 = "ПРКОД7"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_SHDW21 = "ШDW21"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_SHDW21A = "ШDW21А"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_SHDW21B = "ШDW21Б"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_E17DW = "Е17DW"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_TABLITS = "ТАБЛИЦ"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_SHPR4K7 = "ШПР4К7"; // owner КОНФУС; pechat.be ВНЕШ
static const char *SYM_E7E4 = "Е7Е4"; // owner КИТ; pechat.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; pechat.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; pechat.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0103 pechat.lst:44 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ 1 _ ⏨ 1";
// N_GEN 0110 pechat.lst:51 OBJECT 0000000100010001 [PROVED]
static const char *TEXT_02 = "0^ _ _ _ _ _";
// N_GEN 0112 pechat.lst:53 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_03 = "А^ 4 _ _ _ 4";
// N_GEN 0114 pechat.lst:55 OBJECT 5000200000000004 [PROVED]
static const char *TEXT_04 = "+ 4 3 _ 3^ :";
// N_GEN 0125 pechat.lst:67 OBJECT 0240200300101437 [TESTED]
static const char *TEXT_05 = "_ 3 : 2 А 6";
// N_GEN 0135 pechat.lst:77 OBJECT 0000143700420006 [TESTED]
static const char *TEXT_06 = "_ А G _ 4^ А";
// N_GEN 0172 pechat.lst:116 OBJECT 0002010100102040 [TESTED]
static const char *TEXT_07 = "␤ _ Ю 0^ 2 Г^";
// N_GEN 0186 pechat.lst:130 OBJECT 3700007540001243 [PROVED]
static const char *TEXT_08 = "␤ _ J 9 _ _";
// N_GEN 0189 pechat.lst:133 OBJECT 3700010302200000 [PROVED]
static const char *TEXT_09 = "0^ 1 Я^ 9 _ _";
// N_GEN 0209 pechat.lst:156 OBJECT 4000067602200000 [PROVED]
static const char *TEXT_10 = "_ 0^ ⩽ 0^ 2 У^";
// N_GEN 0213 pechat.lst:161 OBJECT 0010011640001263 [PROVED]
static const char *TEXT_11 = "0^ 2 Б^ ␤ _ V";
// N_GEN 0230 pechat.lst:178 OBJECT 4000124137000112 [PROVED]
static const char *TEXT_12 = "_ ∧^ 3^ 0^ ⊃^ 8^";
// N_GEN 0246 pechat.lst:195 OBJECT 0015060340151210 [TESTED]
static const char *TEXT_13 = "0^ 2 +^ 9 _ _";
// N_GEN 0250 pechat.lst:199 OBJECT 4000121202200000 [PROVED]
static const char *TEXT_14 = "+ _ 3 ―^ _ _";
// N_GEN 0255 pechat.lst:205 OBJECT 0240000366200000 [PROVED]
static const char *TEXT_15 = "_ 0^ _ * _ _";
// N_GEN 0262 pechat.lst:214 OBJECT 0010000006200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: pechat.lst КОМАНДА/N ГЕН; pechat.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1024 // ДЛИНА ПРОГ=02000
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; pechat.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; pechat.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; pechat.be ВНЕШ
static const int A_000227_E24P13 = 151;
// 0000227(8) Е24П13 owner ДИСП70; pechat.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; pechat.be ВНЕШ
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; pechat.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; pechat.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; pechat.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; pechat.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; pechat.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; pechat.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; pechat.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; pechat.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; pechat.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; pechat.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; pechat.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; pechat.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; pechat.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; pechat.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; pechat.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; pechat.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; pechat.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; pechat.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; pechat.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; pechat.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; pechat.be ВНЕШ
static const int A_001437_SHKARU = 799;
// 0001437(8) ШКАРУ owner ДИСП70; pechat.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; pechat.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; pechat.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; pechat.be ВНЕШ
static const int A_002206_RE3 = 1158;
// 0002206(8) РЭ3 owner ДИСП70; pechat.be ВНЕШ
static const int A_003325_SHZBUDS = 1749;
// 0003325(8) ШЗБУДС owner ДИСП70; pechat.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; pechat.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; pechat.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; pechat.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; pechat.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; pechat.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; pechat.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; pechat.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; pechat.be ВНЕШ
static const int A_004540_TBUF13 = 2400;
// 0004540(8) ТБУФ13 owner ДИСП70; pechat.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; pechat.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; pechat.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; pechat.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; pechat.be ВНЕШ
static const int A_071045_NACHDW = 29221;
// 0071045(8) НАЧDW owner КОНФУС; pechat.be ВНЕШ
static const int A_071060_AVDW21 = 29232;
// 0071060(8) АВDW21 owner КОНФУС; pechat.be ВНЕШ
static const int A_071067_PRKOD7 = 29239;
// 0071067(8) ПРКОД7 owner КОНФУС; pechat.be ВНЕШ
static const int A_071102_SHDW21 = 29250;
// 0071102(8) ШDW21 owner КОНФУС; pechat.be ВНЕШ
static const int A_071104_SHDW21A = 29252;
// 0071104(8) ШDW21А owner КОНФУС; pechat.be ВНЕШ
static const int A_071106_SHDW21B = 29254;
// 0071106(8) ШDW21Б owner КОНФУС; pechat.be ВНЕШ
static const int A_071107_E17DW = 29255;
// 0071107(8) Е17DW owner КОНФУС; pechat.be ВНЕШ
static const int A_071111_TABLITS = 29257;
// 0071111(8) ТАБЛИЦ owner КОНФУС; pechat.be ВНЕШ
static const int A_071263_SHPR4K7 = 29363;
// 0071263(8) ШПР4К7 owner КОНФУС; pechat.be ВНЕШ
static const int A_072276_E7E4 = 29886;
// 0072276(8) Е7Е4 owner КИТ; pechat.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; pechat.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; pechat.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0102 pechat.lst:43 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0103 pechat.lst:44 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 4609056581903;
// N_GEN 0108 pechat.lst:49 OBJECT 0103044113424417 [PROVED]
static const long long W_0027 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 16781313;
// N_GEN 0110 pechat.lst:51 OBJECT 0000000100010001 [PROVED]
static const long long W_0029 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 140737488355328;
// N_GEN 0112 pechat.lst:53 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 175939040313348;
// N_GEN 0114 pechat.lst:55 OBJECT 5000200000000004 [PROVED]
static const long long W_0038 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 9895619129893;
// N_GEN 0121 pechat.lst:63 OBJECT 0220000067171045 [TESTED] N2 R:
// +КОНФУС/НАЧDW=071045 +extra 00000
static const long long W_0041 = 11012346512159;
// N_GEN 0125 pechat.lst:67 OBJECT 0240200300101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0042 = 620983156989;
// N_GEN 0129 pechat.lst:71 OBJECT 0011022536600375 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0043 = 1307649900550;
// N_GEN 0131 pechat.lst:73 OBJECT 0023016600400006 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0044 = 563167141955;
// N_GEN 0133 pechat.lst:75 OBJECT 0010143730120103 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0045 = 13405134854;
// N_GEN 0135 pechat.lst:77 OBJECT 0000143700420006 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0046 = 2062641397769;
// N_GEN 0137 pechat.lst:81 OBJECT 0036007700400011 [PROVED]
static const long long W_0047 = 125688073986161;
// N_GEN 0139 pechat.lst:83 OBJECT 3445001100120161 [PROVED]
static const long long W_0048 = 2199197466632;
// N_GEN 0141 pechat.lst:85 OBJECT 0040001230440010 [PROVED]
static const long long W_0049 = 125688057200640;
// N_GEN 0145 pechat.lst:89 OBJECT 3445001000100000 [PROVED]
static const long long W_0050 = 140748116722289;
// N_GEN 0154 pechat.lst:98 OBJECT 4000117140001161 [PROVED]
static const long long W_0051 = 140748049613427;
// N_GEN 0158 pechat.lst:102 OBJECT 4000116540001163 [PROVED]
static const long long W_0052 = 140748074811776;
// N_GEN 0163 pechat.lst:107 OBJECT 4000116700100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0053 = 176817092690304;
// N_GEN 0168 pechat.lst:112 OBJECT 5015016000000600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0054 = 138529506336;
// N_GEN 0172 pechat.lst:116 OBJECT 0002010100102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0055 = 106173109895843;
// N_GEN 0174 pechat.lst:118 OBJECT 3011013240001243 [PROVED]
static const long long W_0056 = 562196140473;
// N_GEN 0178 pechat.lst:122 OBJECT 0010134540050671 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0057 = 482839593021;
// N_GEN 0182 pechat.lst:126 OBJECT 0007015336700075 [PROVED]
static const long long W_0058 = 110512520036795;
// N_GEN 0184 pechat.lst:128 OBJECT 3110126340000673 [TESTED] N2 L:
// +КОНФУС/ШПР4К7=071263 +extra 00000
static const long long W_0059 = 136340473643683;
// N_GEN 0186 pechat.lst:130 OBJECT 3700007540001243 [PROVED]
static const long long W_0060 = 136340566507520;
// N_GEN 0189 pechat.lst:133 OBJECT 3700010302200000 [PROVED]
static const long long W_0061 = 551641264140;
// N_GEN 0191 pechat.lst:136 OBJECT 0010016030330014 [PROVED]
static const long long W_0062 = 106104161601797;
// N_GEN 0193 pechat.lst:138 OBJECT 3010011467104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0063 = 110510657765400;
// N_GEN 0197 pechat.lst:142 OBJECT 3110110440000030 [TESTED] N2 L:
// +КОНФУС/ШDW21А=071104 +extra 00000
static const long long W_0064 = 551682869582;
// N_GEN 0201 pechat.lst:148 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0065 = 2062523957249;
// N_GEN 0205 pechat.lst:152 OBJECT 0036007000400001 [PROVED]
static const long long W_0066 = 140744971583488;
// N_GEN 0209 pechat.lst:156 OBJECT 4000067602200000 [PROVED]
static const long long W_0067 = 551072826035;
// N_GEN 0213 pechat.lst:161 OBJECT 0010011640001263 [PROVED]
static const long long W_0068 = 123706356585122;
// N_GEN 0215 pechat.lst:163 OBJECT 3410124134151242 [PROVED]
static const long long W_0069 = 135790901920512;
// N_GEN 0217 pechat.lst:165 OBJECT 3670011036201400 [PROVED]
static const long long W_0070 = 98956046639109;
// N_GEN 0225 pechat.lst:173 OBJECT 2640000000420005 [PROVED]
static const long long W_0071 = 140748787548234;
// N_GEN 0230 pechat.lst:178 OBJECT 4000124137000112 [PROVED]
static const long long W_0072 = 551682869582;
// N_GEN 0236 pechat.lst:184 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0073 = 2062524416000;
// N_GEN 0238 pechat.lst:186 OBJECT 0036007002200000 [PROVED]
static const long long W_0074 = 2199107264574;
// N_GEN 0241 pechat.lst:190 OBJECT 0040000500360076 [PROVED]
static const long long W_0075 = 899854422664;
// N_GEN 0246 pechat.lst:195 OBJECT 0015060340151210 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0076 = 140748394135552;
// N_GEN 0250 pechat.lst:199 OBJECT 4000121202200000 [PROVED]
static const long long W_0077 = 133042380865536;
// N_GEN 0253 pechat.lst:203 OBJECT 3620012766400000 [PROVED]
static const long long W_0078 = 10995180830720;
// N_GEN 0255 pechat.lst:205 OBJECT 0240000366200000 [PROVED]
static const long long W_0079 = 32985364201217;
// N_GEN 0259 pechat.lst:211 OBJECT 0740000072477401 [PROVED]
static const long long W_0080 = 549757452288;
// N_GEN 0262 pechat.lst:214 OBJECT 0010000006200000 [PROVED]
static const long long W_0081 = 246294890741840;
// N_GEN 0264 pechat.lst:216 OBJECT 7000037736200120 [PROVED]
static const long long W_0082 = 263333044290188;
// N_GEN 0266 pechat.lst:218 OBJECT 7370000044001214 [PROVED]
static const long long W_0083 = 158340644339712;
// N_GEN 0270 pechat.lst:222 OBJECT 4400121567000000 [PROVED]
static const long long W_0084 = 140738067202739;
// N_GEN 0275 pechat.lst:227 OBJECT 4000004240101263 [PROVED]
static const long long W_0085 = 140748108378226;
// N_GEN 0277 pechat.lst:229 OBJECT 4000117100130162 [PROVED]
static const long long W_0086 = 140749082001408;
// N_GEN 0279 pechat.lst:231 OBJECT 4000126302200000 [PROVED]
static const long long W_0087 = 81913537773570;
// N_GEN 0280 pechat.lst:233 OBJECT 2247777324440002 [PROVED]
static const long long W_0088 = 141298837262448;
// N_GEN 0286 pechat.lst:239 OBJECT 4010126300110160 [PROVED]
static const long long W_0089 = 135241448292506;
// N_GEN 0288 pechat.lst:241 OBJECT 3660013237000232 [PROVED]
static const long long W_0090 = 204509171188403;
// N_GEN 0292 pechat.lst:245 OBJECT 5640000040101263 [PROVED]
static const long long W_0091 = 624036991626;
// N_GEN 0294 pechat.lst:247 OBJECT 0011051340151212 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0092 = 9895620151934;
// N_GEN 0297 pechat.lst:251 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0093 = 141298837262667;
// N_GEN 0299 pechat.lst:253 OBJECT 4010126300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0094 = 135791318695936;
// N_GEN 0301 pechat.lst:255 OBJECT 3670014124100000 [PROVED]
static const long long W_0095 = 619892637956;
// N_GEN 0303 pechat.lst:257 OBJECT 0011012436600404 [PROVED]
static const long long W_0096 = 549764203185;
// N_GEN 0307 pechat.lst:261 OBJECT 0010000040001261 [PROVED]
static const long long W_0097 = 133045737521152;
// N_GEN 0313 pechat.lst:267 OBJECT 3620043773100000 [PROVED]
static const long long W_0098 = 10995174670486;
// N_GEN 0315 pechat.lst:269 OBJECT 0240000336600226 [PROVED]
static const long long W_0099 = 693192294534;
// N_GEN 0317 pechat.lst:271 OBJECT 0012054536600206 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0100 = 620278841382;
// N_GEN 0320 pechat.lst:276 OBJECT 0011015340000046 [PROVED]
static const long long W_0101 = 549764203154;
// N_GEN 0322 pechat.lst:278 OBJECT 0010000040001222 [PROVED]
static const long long W_0102 = 141287889764471;
// N_GEN 0324 pechat.lst:280 OBJECT 4010004636600167 [PROVED]
static const long long W_0103 = 141432249778187;
// N_GEN 0326 pechat.lst:282 OBJECT 4012070300400013 [PROVED]
static const long long W_0104 = 136341069824000;
// N_GEN 0328 pechat.lst:284 OBJECT 3700014102200000 [PROVED]
static const long long W_0105 = 141298837278787;
// N_GEN 0330 pechat.lst:287 OBJECT 4010126300150103 [PROVED]
static const long long W_0106 = 140749081445151;
// N_GEN 0334 pechat.lst:291 OBJECT 4000126300101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0107 = 106173118325535;
// N_GEN 0336 pechat.lst:293 OBJECT 3011013300121437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 20000
static const long long W_0108 = 13405028352;
// N_GEN 0338 pechat.lst:295 OBJECT 0000143700100000 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0109 = 140749643186376;
// N_GEN 0340 pechat.lst:297 OBJECT 4000132437000310 [PROVED]
static const long long W_0110 = 4957573255751;
// N_GEN 0345 pechat.lst:302 OBJECT 0110110631111107 [TESTED] N2 L:
// +КОНФУС/ШDW21Б=071106 +extra 00000
static const long long W_0111 = 275977419190839;
// N_GEN 0347 pechat.lst:304 OBJECT 7660000002271067 [TESTED] N2 R:
// +КОНФУС/ПРКОД7=071067 +extra 00000
static const long long W_0112 = 120946287476774;
// N_GEN 0349 pechat.lst:306 OBJECT 3340000040100046 [PROVED]
static const long long W_0113 = 623273705486;
// N_GEN 0351 pechat.lst:308 OBJECT 0011043600400016 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0114 = 141425320779841;
// N_GEN 0353 pechat.lst:310 OBJECT 4012004600360101 [PROVED]
static const long long W_0115 = 2199088857088;
// N_GEN 0355 pechat.lst:312 OBJECT 0040000372200000 [PROVED]
static const long long W_0116 = 4957704151104;
// N_GEN 0357 pechat.lst:314 OBJECT 0110111614360100 [TESTED] N2 L:
// +КОНФУС/ТАБЛИЦ=071111 +literal 00005 +extra 00000
static const long long W_0117 = 624489922598;
// N_GEN 0361 pechat.lst:318 OBJECT 0011054640000046 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0118 = 277076930789376;
// N_GEN 0363 pechat.lst:320 OBJECT 7700000002200000 [PROVED]
static const long long W_0119 = 141294810714226;
// N_GEN 0365 pechat.lst:323 OBJECT 4010070300050162 [PROVED]
static const long long W_0120 = 140738125910372;
// N_GEN 0367 pechat.lst:325 OBJECT 4000004600050544 [TESTED] N2 R:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0121 = 135243629133934;
// N_GEN 0371 pechat.lst:329 OBJECT 3660033436200156 [PROVED]
static const long long W_0122 = 9895621197824;
// N_GEN 0376 pechat.lst:335 OBJECT 0220000077100000 [PROVED]
static const long long W_0123 = 141287891731084;
// N_GEN 0378 pechat.lst:337 OBJECT 4010004646201214 [PROVED]
static const long long W_0124 = 257285721030671;
// N_GEN 0380 pechat.lst:341 OBJECT 7240000000400017 [PROVED]
static const long long W_0125 = 349393617023;
// N_GEN 0384 pechat.lst:345 OBJECT 0005053136700177 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0126 = 257835493621775;
// N_GEN 0386 pechat.lst:347 OBJECT 7250000100400017 [PROVED]
static const long long W_0127 = 264433685286912;
// N_GEN 0392 pechat.lst:353 OBJECT 7410010370150000 [PROVED]
static const long long W_0128 = 246290613043238;
// N_GEN 0399 pechat.lst:360 OBJECT 7000000040100046 [PROVED]
static const long long W_0129 = 624062226493;
// N_GEN 0401 pechat.lst:362 OBJECT 0011051500360075 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0130 = 2199074787331;
// N_GEN 0403 pechat.lst:364 OBJECT 0040000304450003 [PROVED]
static const long long W_0131 = 141287881826373;
// N_GEN 0409 pechat.lst:370 OBJECT 4010004600360105 [PROVED]
static const long long W_0132 = 414212808764;
// N_GEN 0411 pechat.lst:372 OBJECT 0006016100360074 [PROVED]
static const long long W_0133 = 140738134016136;
// N_GEN 0413 pechat.lst:374 OBJECT 4000004637000210 [PROVED]
static const long long W_0134 = 133045737521152;
// N_GEN 0418 pechat.lst:379 OBJECT 3620043773100000 [PROVED]
static const long long W_0135 = 345518375570;
// N_GEN 0420 pechat.lst:381 OBJECT 0005016240001222 [PROVED]
static const long long W_0136 = 133043296534528;
// N_GEN 0422 pechat.lst:383 OBJECT 3620021633400000 [PROVED]
static const long long W_0137 = 4957573255751;
// N_GEN 0425 pechat.lst:386 OBJECT 0110110631111107 [TESTED] N2 L:
// +КОНФУС/ШDW21Б=071106 +extra 00000
static const long long W_0138 = 135242312720395;
// N_GEN 0427 pechat.lst:388 OBJECT 3660021600420013 [PROVED]
static const long long W_0139 = 2062725283854;
// N_GEN 0429 pechat.lst:390 OBJECT 0036010400400016 [PROVED]
static const long long W_0140 = 55319413792779;
// N_GEN 0431 pechat.lst:392 OBJECT 1445001600420013 [PROVED]
static const long long W_0141 = 623281701009;
// N_GEN 0435 pechat.lst:396 OBJECT 0011043637000221 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0142 = 2336646795891;
// N_GEN 0440 pechat.lst:401 OBJECT 0042001300111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0143 = 2199261433870;
// N_GEN 0442 pechat.lst:403 OBJECT 0040001614450016 [PROVED]
static const long long W_0144 = 2336646881347;
// N_GEN 0447 pechat.lst:410 OBJECT 0042001300360103 [PROVED]
static const long long W_0145 = 692001484838;
// N_GEN 0449 pechat.lst:412 OBJECT 0012043640130046 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0146 = 2199290675267;
// N_GEN 0451 pechat.lst:414 OBJECT 0040001774100103 [PROVED]
static const long long W_0147 = 247183972499456;
// N_GEN 0454 pechat.lst:417 OBJECT 7015000070000000 [PROVED]
static const long long W_0148 = 205058943779474;
// N_GEN 0456 pechat.lst:419 OBJECT 5650000140101222 [PROVED]
static const long long W_0149 = 135241565732999;
// N_GEN 0458 pechat.lst:421 OBJECT 3660014137000207 [PROVED]
static const long long W_0150 = 551098647555;
// N_GEN 0463 pechat.lst:426 OBJECT 0010012002402003 [PROVED]
static const long long W_0151 = 141642442998451;
// N_GEN 0465 pechat.lst:428 OBJECT 4015126340001263 [PROVED]
static const long long W_0152 = 136342026125312;
// N_GEN 0467 pechat.lst:430 OBJECT 3700023202200000 [PROVED]
static const long long W_0153 = 555753668642;
// N_GEN 0469 pechat.lst:433 OBJECT 0010054540000042 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 00000
static const long long W_0154 = 158890369032192;
// N_GEN 0475 pechat.lst:439 OBJECT 4410121400220000 [PROVED]
static const long long W_0155 = 140738135360141;
// N_GEN 0478 pechat.lst:442 OBJECT 4000004644101215 [PROVED]
static const long long W_0156 = 141975076593713;
// N_GEN 0480 pechat.lst:444 OBJECT 4022004600360061 [PROVED]
static const long long W_0157 = 141631420366882;
// N_GEN 0484 pechat.lst:448 OBJECT 4015004240000042 [PROVED]
static const long long W_0158 = 551115424771;
// N_GEN 0487 pechat.lst:451 OBJECT 0010012102402003 [PROVED]
static const long long W_0159 = 141642434650190;
// N_GEN 0489 pechat.lst:453 OBJECT 4015126300120116 [PROVED]
static const long long W_0160 = 894485660339;
// N_GEN 0491 pechat.lst:455 OBJECT 0015010340001263 [PROVED]
static const long long W_0161 = 562196119993;
// N_GEN 0493 pechat.lst:457 OBJECT 0010134540000671 [TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0162 = 563167154267;
// N_GEN 0495 pechat.lst:459 OBJECT 0010143730150133 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0163 = 13405650947;
// N_GEN 0497 pechat.lst:461 OBJECT 0000143702400003 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0164 = 133052583510016;
// N_GEN 0499 pechat.lst:463 OBJECT 3620126776400000 [PROVED]
static const long long W_0165 = 2336570933415;
// N_GEN 0501 pechat.lst:465 OBJECT 0042000636600247 [PROVED]
static const long long W_0166 = 275427881451520;
// N_GEN 0503 pechat.lst:467 OBJECT 7650001502200000 [PROVED]
static const long long W_0167 = 239693719543820;
// N_GEN 0504 pechat.lst:471 OBJECT 6640001300420014 [PROVED]
static const long long W_0168 = 240793043480577;
// N_GEN 0506 pechat.lst:473 OBJECT 6657777764430001 [PROVED]
static const long long W_0169 = 133043740114944;
// N_GEN 0508 pechat.lst:475 OBJECT 3620025067500000 [PROVED]
static const long long W_0170 = 263882790699749;
// N_GEN 0510 pechat.lst:477 OBJECT 7400000000101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0171 = 263882798792745;
// N_GEN 0513 pechat.lst:480 OBJECT 7400000037000051 [PROVED]
static const long long W_0172 = 123702497788348;
// N_GEN 0516 pechat.lst:483 OBJECT 3410067334040674 [PROVED]
static const long long W_0173 = 123152768204908;
// N_GEN 0520 pechat.lst:487 OBJECT 3400067500100154 [PROVED]
static const long long W_0174 = 9895619102791;
// N_GEN 0522 pechat.lst:490 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0175 = 9895620151648;
// N_GEN 0523 pechat.lst:492 OBJECT 0220000073104540 [TESTED] N2 R:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0176 = 11012346512159;
// N_GEN 0524 pechat.lst:493 OBJECT 0240200300101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0177 = 621016711355;
// N_GEN 0526 pechat.lst:495 OBJECT 0011022736600273 [TESTED] N2 L:
// +ДИСП70/Е24П13=000227 +extra 10000
static const long long W_0178 = 123706926985936;
// N_GEN 0528 pechat.lst:497 OBJECT 3410130334071320 [PROVED]
static const long long W_0179 = 482806038715;
// N_GEN 0530 pechat.lst:499 OBJECT 0007015136700273 [PROVED]
static const long long W_0180 = 563160932392;
// N_GEN 0532 pechat.lst:501 OBJECT 0010143700360050 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0181 = 1307649900550;
// N_GEN 0534 pechat.lst:503 OBJECT 0023016600400006 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0182 = 123702497788348;
// N_GEN 0536 pechat.lst:505 OBJECT 3410067334040674 [PROVED]
static const long long W_0183 = 135243041382845;
// N_GEN 0538 pechat.lst:507 OBJECT 3660027134120675 [PROVED]
static const long long W_0184 = 135792572301312;
// N_GEN 0540 pechat.lst:509 OBJECT 3670025402200000 [PROVED]
static const long long W_0185 = 563167141979;
// N_GEN 0541 pechat.lst:511 OBJECT 0010143730120133 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0186 = 106447794864927;
// N_GEN 0543 pechat.lst:513 OBJECT 3015011700001437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0187 = 563160932404;
// N_GEN 0545 pechat.lst:515 OBJECT 0010143700360064 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0188 = 620983189733;
// N_GEN 0547 pechat.lst:517 OBJECT 0011022536700345 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0189 = 563160932392;
// N_GEN 0550 pechat.lst:520 OBJECT 0010143700360050 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0190 = 620975685632;
// N_GEN 0552 pechat.lst:522 OBJECT 0011022502200000 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0191 = 135243134742646;
// N_GEN 0553 pechat.lst:524 OBJECT 3660027700230166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0192 = 2199123952415;
// N_GEN 0557 pechat.lst:528 OBJECT 0040000600101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0193 = 106241837761311;
// N_GEN 0559 pechat.lst:530 OBJECT 3012013300001437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0194 = 257835300094659;
// N_GEN 0561 pechat.lst:532 OBJECT 7247776536201303 [PROVED]
static const long long W_0195 = 274877907083270;
// N_GEN 0565 pechat.lst:538 OBJECT 7640000000420006 [PROVED]
static const long long W_0196 = 135243251744781;
// N_GEN 0567 pechat.lst:540 OBJECT 3660030576500015 [PROVED]
static const long long W_0197 = 10995182370816;
// N_GEN 0573 pechat.lst:546 OBJECT 0240000374100000 [PROVED]
static const long long W_0198 = 248558556610758;
// N_GEN 0575 pechat.lst:548 OBJECT 7041001436200306 [PROVED]
static const long long W_0199 = 263333035442176;
// N_GEN 0577 pechat.lst:550 OBJECT 7370000002200000 [PROVED]
static const long long W_0200 = 141298844635164;
// N_GEN 0579 pechat.lst:553 OBJECT 4010126334210034 [PROVED]
static const long long W_0201 = 772657906662;
// N_GEN 0581 pechat.lst:555 OBJECT 0013174600001746 [TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00007 +extra 30000
static const long long W_0202 = 141298837262404;
// N_GEN 0583 pechat.lst:557 OBJECT 4010126300110104 [PROVED]
static const long long W_0203 = 135243830960819;
// N_GEN 0585 pechat.lst:559 OBJECT 3660035040121263 [PROVED]
static const long long W_0204 = 140749089833587;
// N_GEN 0587 pechat.lst:561 OBJECT 4000126340101163 [PROVED]
static const long long W_0205 = 135793164304386;
// N_GEN 0591 pechat.lst:565 OBJECT 3670031724440002 [PROVED]
static const long long W_0206 = 81913540509905;
// N_GEN 0593 pechat.lst:567 OBJECT 2247777337000321 [PROVED]
static const long long W_0207 = 2199065821815;
// N_GEN 0596 pechat.lst:570 OBJECT 0040000242301167 [PROVED]
static const long long W_0208 = 81363861045248;
// N_GEN 0598 pechat.lst:572 OBJECT 2240000002200000 [PROVED]
static const long long W_0209 = 204509162799218;
// N_GEN 0599 pechat.lst:574 OBJECT 5640000000100162 [PROVED]
static const long long W_0210 = 140738067202683;
// N_GEN 0601 pechat.lst:576 OBJECT 4000004240101173 [PROVED]
static const long long W_0211 = 141436276216139;
// N_GEN 0603 pechat.lst:578 OBJECT 4012126300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0212 = 135243545739955;
// N_GEN 0605 pechat.lst:580 OBJECT 3660032740101263 [PROVED]
static const long long W_0213 = 620362432666;
// N_GEN 0608 pechat.lst:583 OBJECT 0011016036700232 [PROVED]
static const long long W_0214 = 239695052931288;
// N_GEN 0610 pechat.lst:585 OBJECT 6640013237000330 [PROVED]
static const long long W_0215 = 239695162834944;
// N_GEN 0613 pechat.lst:588 OBJECT 6640014102200000 [PROVED]
static const long long W_0216 = 141297897738571;
// N_GEN 0614 pechat.lst:590 OBJECT 4010117300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0217 = 894670209715;
// N_GEN 0616 pechat.lst:592 OBJECT 0015011640001263 [PROVED]
static const long long W_0218 = 125688149180494;
// N_GEN 0618 pechat.lst:594 OBJECT 3445001537000116 [PROVED]
static const long long W_0219 = 551669006336;
// N_GEN 0621 pechat.lst:597 OBJECT 0010016202200000 [PROVED]
static const long long W_0220 = 140738058821965;
// N_GEN 0627 pechat.lst:606 OBJECT 4000004200120515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0221 = 689081876564;
// N_GEN 0631 pechat.lst:610 OBJECT 0012016036600124 [PROVED]
static const long long W_0222 = 691413909657;
// N_GEN 0633 pechat.lst:612 OBJECT 0012037336600231 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 20000
static const long long W_0223 = 689115463834;
// N_GEN 0635 pechat.lst:614 OBJECT 0012016236700232 [PROVED]
static const long long W_0224 = 10995169361920;
// N_GEN 0637 pechat.lst:616 OBJECT 0240000312400000 [PROVED]
static const long long W_0225 = 81913582748389;
// N_GEN 0639 pechat.lst:618 OBJECT 2247777600101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0226 = 123153816289789;
// N_GEN 0645 pechat.lst:624 OBJECT 3400077336200775 [PROVED]
static const long long W_0227 = 70712383209938;
// N_GEN 0648 pechat.lst:627 OBJECT 2005000236700722 [PROVED]
static const long long W_0228 = 46729269084386;
// N_GEN 0654 pechat.lst:633 OBJECT 1250000137000342 [PROVED]
static const long long W_0229 = 1307649900550;
// N_GEN 0658 pechat.lst:637 OBJECT 0023016600400006 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0230 = 563167141967;
// N_GEN 0661 pechat.lst:640 OBJECT 0010143730120117 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0231 = 13413122242;
// N_GEN 0663 pechat.lst:642 OBJECT 0000143737000302 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0232 = 141298844602405;
// N_GEN 0668 pechat.lst:647 OBJECT 4010126334110045 [PROVED]
static const long long W_0233 = 135244348948547;
// N_GEN 0670 pechat.lst:649 OBJECT 3660040730100103 [PROVED]
static const long long W_0234 = 106447752975011;
// N_GEN 0672 pechat.lst:651 OBJECT 3015011440151243 [PROVED]
static const long long W_0235 = 9895619102991;
// N_GEN 0674 pechat.lst:654 OBJECT 0220000067104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0236 = 10995166748673;
// N_GEN 0675 pechat.lst:655 OBJECT 0240000300420001 [PROVED]
static const long long W_0237 = 135243940094014;
// N_GEN 0677 pechat.lst:657 OBJECT 3660035700360076 [PROVED]
static const long long W_0238 = 9895619103054;
// N_GEN 0679 pechat.lst:660 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0239 = 141298442633458;
// N_GEN 0682 pechat.lst:663 OBJECT 4010123336600362 [PROVED]
static const long long W_0240 = 9895619103054;
// N_GEN 0684 pechat.lst:668 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0241 = 549764203163;
// N_GEN 0685 pechat.lst:669 OBJECT 0010000040001233 [PROVED]
static const long long W_0242 = 141298543329524;
// N_GEN 0687 pechat.lst:671 OBJECT 4010124136700364 [PROVED]
static const long long W_0243 = 141298163812686;
// N_GEN 0689 pechat.lst:673 OBJECT 4010121267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0244 = 549764203169;
// N_GEN 0694 pechat.lst:678 OBJECT 0010000040001241 [PROVED]
static const long long W_0245 = 551634915408;
// N_GEN 0696 pechat.lst:680 OBJECT 0010016000150120 [PROVED]
static const long long W_0246 = 141367564763412;
// N_GEN 0698 pechat.lst:682 OBJECT 4011126336600424 [PROVED]
static const long long W_0247 = 556359798896;
// N_GEN 0700 pechat.lst:684 OBJECT 0010061150150160 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0248 = 6601867955;
// N_GEN 0702 pechat.lst:686 OBJECT 0000061140101263 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0249 = 620362432765;
// N_GEN 0704 pechat.lst:688 OBJECT 0011016036700375 [PROVED]
static const long long W_0250 = 556208791664;
// N_GEN 0706 pechat.lst:690 OBJECT 0010060050120160 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0251 = 6443040768;
// N_GEN 0708 pechat.lst:692 OBJECT 0000060002200000 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0252 = 555785236492;
// N_GEN 0710 pechat.lst:695 OBJECT 0010054730330014 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 00000
static const long long W_0253 = 11012346512159;
// N_GEN 0714 pechat.lst:699 OBJECT 0240200300101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0254 = 2062456754325;
// N_GEN 0716 pechat.lst:701 OBJECT 0036006400110225 [TESTED] N2 R:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0255 = 135793528046367;
// N_GEN 0718 pechat.lst:703 OBJECT 3670034500101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0256 = 620983189545;
// N_GEN 0720 pechat.lst:705 OBJECT 0011022536700051 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0257 = 563160846487;
// N_GEN 0722 pechat.lst:707 OBJECT 0010143700110227 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0258 = 135792587213187;
// N_GEN 0724 pechat.lst:709 OBJECT 3670025473104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0259 = 550897452850;
// N_GEN 0728 pechat.lst:713 OBJECT 0010010403003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0260 = 35734153069231;
// N_GEN 0734 pechat.lst:719 OBJECT 1010000140001257 [PROVED]
static const long long W_0261 = 141298812113563;
// N_GEN 0736 pechat.lst:721 OBJECT 4010126140151233 [PROVED]
static const long long W_0262 = 135244410322944;
// N_GEN 0738 pechat.lst:723 OBJECT 3660041302200000 [PROVED]
static const long long W_0263 = 141298442666559;
// N_GEN 0739 pechat.lst:725 OBJECT 4010123336701077 [PROVED]
static const long long W_0264 = 141298811732558;
// N_GEN 0741 pechat.lst:727 OBJECT 4010126136601116 [PROVED]
static const long long W_0265 = 689006747901;
// N_GEN 0743 pechat.lst:731 OBJECT 0012015400120375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0266 = 135794291376817;
// N_GEN 0745 pechat.lst:733 OBJECT 3670042240001261 [PROVED]
static const long long W_0267 = 9895619103054;
// N_GEN 0747 pechat.lst:736 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0268 = 2062523957260;
// N_GEN 0748 pechat.lst:737 OBJECT 0036007000400014 [PROVED]
static const long long W_0269 = 2062631883265;
// N_GEN 0750 pechat.lst:739 OBJECT 0036007634151001 [PROVED]
static const long long W_0270 = 762465747611;
// N_GEN 0752 pechat.lst:741 OBJECT 0013060640001233 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0271 = 9895619131973;
// N_GEN 0754 pechat.lst:744 OBJECT 0220000067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0272 = 141298450074238;
// N_GEN 0756 pechat.lst:746 OBJECT 4010123373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0273 = 10995174736387;
// N_GEN 0758 pechat.lst:748 OBJECT 0240000337001003 [PROVED]
static const long long W_0274 = 141298803716210;
// N_GEN 0761 pechat.lst:751 OBJECT 4010126100130162 [PROVED]
static const long long W_0275 = 140749055984206;
// N_GEN 0763 pechat.lst:753 OBJECT 4000126137001116 [PROVED]
static const long long W_0276 = 133045149106176;
// N_GEN 0768 pechat.lst:758 OBJECT 3620037466400000 [PROVED]
static const long long W_0277 = 257286157763587;
// N_GEN 0770 pechat.lst:760 OBJECT 7240003202402003 [PROVED]
static const long long W_0278 = 141298837262403;
// N_GEN 0772 pechat.lst:762 OBJECT 4010126300110103 [PROVED]
static const long long W_0279 = 135794399019580;
// N_GEN 0774 pechat.lst:764 OBJECT 3670043072501074 [PROVED]
static const long long W_0280 = 556208803928;
// N_GEN 0776 pechat.lst:766 OBJECT 0010060050150130 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0281 = 6442483712;
// N_GEN 0778 pechat.lst:768 OBJECT 0000060000100000 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0282 = 140749115105286;
// N_GEN 0780 pechat.lst:770 OBJECT 4000126500420006 [PROVED]
static const long long W_0283 = 2062531220177;
// N_GEN 0782 pechat.lst:772 OBJECT 0036007034151321 [PROVED]
static const long long W_0284 = 123145756111408;
// N_GEN 0784 pechat.lst:774 OBJECT 3400003303071060 [TESTED] N2 R:
// +КОНФУС/АВDW21=071060 +extra 00000
static const long long W_0285 = 231172763439118;
// N_GEN 0786 pechat.lst:776 OBJECT 6444003234450016 [PROVED]
static const long long W_0286 = 551300106530;
// N_GEN 0788 pechat.lst:778 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0287 = 35734166241285;
// N_GEN 0791 pechat.lst:781 OBJECT 1010000222200005 [PROVED]
static const long long W_0288 = 124667817922918;
// N_GEN 0793 pechat.lst:783 OBJECT 3426117500110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0289 = 140745070149632;
// N_GEN 0797 pechat.lst:787 OBJECT 4000070372200000 [PROVED]
static const long long W_0290 = 87411177193473;
// N_GEN 0799 pechat.lst:789 OBJECT 2370000012500001 [PROVED]
static const long long W_0291 = 81913547849728;
// N_GEN 0801 pechat.lst:791 OBJECT 2247777373000000 [PROVED]
static const long long W_0292 = 258385065378900;
// N_GEN 0811 pechat.lst:803 OBJECT 7257776602302124 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0293 = 274877907083267;
// N_GEN 0813 pechat.lst:805 OBJECT 7640000000420003 [PROVED]
static const long long W_0294 = 248764571996174;
// N_GEN 0815 pechat.lst:807 OBJECT 7044000374450016 [PROVED]
static const long long W_0295 = 263890321572283;
// N_GEN 0817 pechat.lst:809 OBJECT 7400070070100673 [PROVED]
static const long long W_0296 = 275982418227318;
// N_GEN 0819 pechat.lst:811 OBJECT 7660045200130166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0297 = 246298053443891;
// N_GEN 0821 pechat.lst:813 OBJECT 7000067377000463 [PROVED]
static const long long W_0298 = 53327452473605;
// N_GEN 0824 pechat.lst:816 OBJECT 1410010367104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0299 = 246840766538308;
// N_GEN 0826 pechat.lst:818 OBJECT 7010003015121104 [TESTED] N2 R:
// +КОНФУС/ШDW21А=071104 +extra 20000
static const long long W_0300 = 275982500004531;
// N_GEN 0828 pechat.lst:820 OBJECT 7660045670101263 [PROVED]
static const long long W_0301 = 894508729011;
// N_GEN 0830 pechat.lst:822 OBJECT 0015010470001263 [PROVED]
static const long long W_0302 = 549770493976;
// N_GEN 0832 pechat.lst:824 OBJECT 0010000070000030 [PROVED]
static const long long W_0303 = 551114821711;
// N_GEN 0834 pechat.lst:826 OBJECT 0010012100150117 [PROVED]
static const long long W_0304 = 246920689451317;
// N_GEN 0836 pechat.lst:828 OBJECT 7011126376700465 [PROVED]
static const long long W_0305 = 246851953528910;
// N_GEN 0838 pechat.lst:830 OBJECT 7010126300110116 [PROVED]
static const long long W_0306 = 275984532701184;
// N_GEN 0840 pechat.lst:832 OBJECT 7660065002200000 [PROVED]
static const long long W_0307 = 274335671123968;
// N_GEN 0842 pechat.lst:835 OBJECT 7630070016400000 [PROVED]
static const long long W_0308 = 13228097208320;
// N_GEN 0844 pechat.lst:837 OBJECT 0300375002200000 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0309 = 246851953528901;
// N_GEN 0845 pechat.lst:839 OBJECT 7010126300110105 [PROVED]
static const long long W_0310 = 276532291549209;
// N_GEN 0847 pechat.lst:841 OBJECT 7670046100334031 [PROVED]
static const long long W_0311 = 53396576633139;
// N_GEN 0849 pechat.lst:843 OBJECT 1411013376700463 [PROVED]
static const long long W_0312 = 246851953537097;
// N_GEN 0851 pechat.lst:845 OBJECT 7010126300130111 [PROVED]
static const long long W_0313 = 246302214193459;
// N_GEN 0853 pechat.lst:847 OBJECT 7000126377000463 [PROVED]
static const long long W_0314 = 258385216373844;
// N_GEN 0855 pechat.lst:849 OBJECT 7257777702302124 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0315 = 274877907083267;
// N_GEN 0857 pechat.lst:851 OBJECT 7640000000420003 [PROVED]
static const long long W_0316 = 248764571996174;
// N_GEN 0859 pechat.lst:853 OBJECT 7044000374450016 [PROVED]
static const long long W_0317 = 263890321571864;
// N_GEN 0861 pechat.lst:855 OBJECT 7400070070100030 [PROVED]
static const long long W_0318 = 19428061298;
// N_GEN 0863 pechat.lst:857 OBJECT 0000220600130162 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0319 = 246291007401987;
// N_GEN 0865 pechat.lst:861 OBJECT 7000003000370003 [PROVED]
static const long long W_0320 = 246851953528911;
// N_GEN 0867 pechat.lst:863 OBJECT 7010126300110117 [PROVED]
static const long long W_0321 = 275984012130329;
// N_GEN 0869 pechat.lst:865 OBJECT 7660061100334031 [PROVED]
static const long long W_0322 = 53396576600420;
// N_GEN 0871 pechat.lst:867 OBJECT 1411013376600544 [PROVED]
static const long long W_0323 = 246851953545565;
// N_GEN 0873 pechat.lst:869 OBJECT 7010126300150535 [TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 50000
static const long long W_0324 = 693064696499;
// N_GEN 0875 pechat.lst:871 OBJECT 0012053570001263 [TESTED] N2 L:
// +ДИСП70/КСД3=000535 +extra 20000
static const long long W_0325 = 1890208223327;
// N_GEN 0877 pechat.lst:873 OBJECT 0033403114110137 [PROVED]
static const long long W_0326 = 275983204647603;
// N_GEN 0879 pechat.lst:875 OBJECT 7660053070101263 [PROVED]
static const long long W_0327 = 894793941683;
// N_GEN 0881 pechat.lst:877 OBJECT 0015012570001263 [PROVED]
static const long long W_0328 = 277082702151680;
// N_GEN 0883 pechat.lst:879 OBJECT 7700053002200000 [PROVED]
static const long long W_0329 = 246851953533007;
// N_GEN 0884 pechat.lst:881 OBJECT 7010126300120117 [PROVED]
static const long long W_0330 = 246302198267904;
// N_GEN 0886 pechat.lst:883 OBJECT 7000126302200000 [PROVED]
static const long long W_0331 = 246851953528917;
// N_GEN 0888 pechat.lst:886 OBJECT 7010126300110125 [PROVED]
static const long long W_0332 = 275983053660851;
// N_GEN 0890 pechat.lst:888 OBJECT 7660051770121263 [PROVED]
static const long long W_0333 = 246302197974206;
// N_GEN 0892 pechat.lst:890 OBJECT 7000126301102276 [TESTED] N2 R:
// +КИТ/Е7Е4=072276 +extra 00000
static const long long W_0334 = 246646329836213;
// N_GEN 0894 pechat.lst:892 OBJECT 7005132270001265 [PROVED]
static const long long W_0335 = 246851987350718;
// N_GEN 0896 pechat.lst:894 OBJECT 7010126501122276 [TESTED] N2 R:
// +КИТ/Е7Е4=072276 +extra 20000
static const long long W_0336 = 276532842988213;
// N_GEN 0898 pechat.lst:896 OBJECT 7670052170001265 [PROVED]
static const long long W_0337 = 246847893447013;
// N_GEN 0900 pechat.lst:898 OBJECT 7010070100120545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0338 = 276533195342517;
// N_GEN 0902 pechat.lst:900 OBJECT 7670054670101265 [PROVED]
static const long long W_0339 = 276533228863937;
// N_GEN 0904 pechat.lst:902 OBJECT 7670055070000701 [PROVED]
static const long long W_0340 = 246851701506392;
// N_GEN 0906 pechat.lst:904 OBJECT 7010124376600530 [PROVED]
static const long long W_0341 = 549770494629;
// N_GEN 0908 pechat.lst:906 OBJECT 0010000070001245 [PROVED]
static const long long W_0342 = 246851953533007;
// N_GEN 0910 pechat.lst:908 OBJECT 7010126300120117 [PROVED]
static const long long W_0343 = 246302214193576;
// N_GEN 0912 pechat.lst:910 OBJECT 7000126377000650 [PROVED]
static const long long W_0344 = 567472590916;
// N_GEN 0914 pechat.lst:912 OBJECT 0010204000110104 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0345 = 275983288533014;
// N_GEN 0916 pechat.lst:914 OBJECT 7660053570100026 [PROVED]
static const long long W_0346 = 757841526806;
// N_GEN 0918 pechat.lst:916 OBJECT 0013016270000026 [PROVED]
static const long long W_0347 = 57871513125220;
// N_GEN 0920 pechat.lst:918 OBJECT 1512110276700544 [TESTED] N2 L:
// +КОНФУС/ШDW21=071102 +extra 20000
static const long long W_0348 = 246290974310400;
// N_GEN 0922 pechat.lst:920 OBJECT 7000002602200000 [PROVED]
static const long long W_0349 = 246847909888331;
// N_GEN 0924 pechat.lst:923 OBJECT 7010070176700513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0350 = 567472590916;
// N_GEN 0926 pechat.lst:927 OBJECT 0010204000110104 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0351 = 276532708802582;
// N_GEN 0928 pechat.lst:929 OBJECT 7670051170100026 [PROVED]
static const long long W_0352 = 757841526806;
// N_GEN 0930 pechat.lst:931 OBJECT 0013016270000026 [PROVED]
static const long long W_0353 = 693234270564;
// N_GEN 0932 pechat.lst:933 OBJECT 0012054776700544 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 20000
static const long long W_0354 = 246290990235977;
// N_GEN 0934 pechat.lst:935 OBJECT 7000002677000511 [PROVED]
static const long long W_0355 = 274339226845184;
// N_GEN 0937 pechat.lst:938 OBJECT 7630122412400000 [PROVED]
static const long long W_0356 = 274335671123968;
// N_GEN 0939 pechat.lst:940 OBJECT 7630070016400000 [PROVED]
static const long long W_0357 = 13228097208320;
// N_GEN 0941 pechat.lst:942 OBJECT 0300375002200000 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0358 = 246847909855588;
// N_GEN 0943 pechat.lst:945 OBJECT 7010070176600544 [PROVED]
static const long long W_0359 = 345524666817;
// N_GEN 0945 pechat.lst:947 OBJECT 0005016270000701 [PROVED]
static const long long W_0360 = 246851701539178;
// N_GEN 0947 pechat.lst:949 OBJECT 7010124376700552 [PROVED]
static const long long W_0361 = 551671672844;
// N_GEN 0949 pechat.lst:951 OBJECT 0010016214330014 [PROVED]
static const long long W_0362 = 246851953545295;
// N_GEN 0951 pechat.lst:953 OBJECT 7010126300150117 [PROVED]
static const long long W_0363 = 246302197711484;
// N_GEN 0953 pechat.lst:955 OBJECT 7000126300101174 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0364 = 757424194172;
// N_GEN 0955 pechat.lst:957 OBJECT 0013013200001174 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0365 = 246851987091570;
// N_GEN 0957 pechat.lst:959 OBJECT 7010126500130162 [PROVED]
static const long long W_0366 = 246302245946019;
// N_GEN 0959 pechat.lst:961 OBJECT 7000126570101243 [PROVED]
static const long long W_0367 = 275983407579513;
// N_GEN 0961 pechat.lst:963 OBJECT 7660054476200571 [PROVED]
static const long long W_0368 = 239693535444992;
// N_GEN 0963 pechat.lst:965 OBJECT 6640000002200000 [PROVED]
static const long long W_0369 = 551503900728;
// N_GEN 0965 pechat.lst:968 OBJECT 0010015014330070 [PROVED]
static const long long W_0370 = 2063598157824;
// N_GEN 0967 pechat.lst:970 OBJECT 0036017002200000 [PROVED]
static const long long W_0371 = 1890725265408;
// N_GEN 0969 pechat.lst:973 OBJECT 0033407000400000 [PROVED]
static const long long W_0372 = 246302080270441;
// N_GEN 0971 pechat.lst:975 OBJECT 7000125400100151 [PROVED]
static const long long W_0373 = 54632923652216;
// N_GEN 0973 pechat.lst:977 OBJECT 1433007000360170 [PROVED]
static const long long W_0374 = 246851839234153;
// N_GEN 0975 pechat.lst:979 OBJECT 7010125414110151 [PROVED]
static const long long W_0375 = 240793046515712;
// N_GEN 0977 pechat.lst:981 OBJECT 6660000000100000 [PROVED]
static const long long W_0376 = 246302767841708;
// N_GEN 0979 pechat.lst:983 OBJECT 7000132477000654 [PROVED]
static const long long W_0377 = 554574131256;
// N_GEN 0982 pechat.lst:986 OBJECT 0010043714330070 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0378 = 2063613886820;
// N_GEN 0984 pechat.lst:988 OBJECT 0036017076200544 [PROVED]
static const long long W_0379 = 239693551370611;
// N_GEN 0986 pechat.lst:992 OBJECT 6640000077000563 [PROVED]
static const long long W_0380 = 258384713057364;
// N_GEN 0988 pechat.lst:994 OBJECT 7257774102302124 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0381 = 274877907083267;
// N_GEN 0990 pechat.lst:996 OBJECT 7640000000420003 [PROVED]
static const long long W_0382 = 248764571996174;
// N_GEN 0992 pechat.lst:998 OBJECT 7044000374450016 [PROVED]
static const long long W_0383 = 263890323177841;
// N_GEN 0994 pechat.lst:1000 OBJECT 7400070076200561 [PROVED]
static const long long W_0384 = 9895619100672;
// N_GEN 0996 pechat.lst:1003 OBJECT 0220000067100000 [PROVED]
static const long long W_0385 = 53327955790085;
// N_GEN 0997 pechat.lst:1004 OBJECT 1410014167104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0386 = 246851953528913;
// N_GEN 0999 pechat.lst:1006 OBJECT 7010126300110121 [PROVED]
static const long long W_0387 = 275983993184947;
// N_GEN 1001 pechat.lst:1008 OBJECT 7660060770121263 [PROVED]
static const long long W_0388 = 894693278387;
// N_GEN 1003 pechat.lst:1010 OBJECT 0015011770001263 [PROVED]
static const long long W_0389 = 246840930898072;
// N_GEN 1005 pechat.lst:1012 OBJECT 7010004200110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0390 = 246298138181632;
// N_GEN 1007 pechat.lst:1014 OBJECT 7000070102200000 [PROVED]
static const long long W_0391 = 246847908086484;
// N_GEN 1009 pechat.lst:1017 OBJECT 7010070170001324 [PROVED]
static const long long W_0392 = 275983156117839;
// N_GEN 1011 pechat.lst:1019 OBJECT 7660052577000517 [PROVED]
static const long long W_0393 = 2336511492756;
// N_GEN 1013 pechat.lst:1021 OBJECT 0042000274001224 [PROVED]
static const long long W_0394 = 246851953528913;
// N_GEN 1015 pechat.lst:1023 OBJECT 7010126300110121 [PROVED]
static const long long W_0395 = 275983075246080;
// N_GEN 1017 pechat.lst:1025 OBJECT 7660052112400000 [PROVED]
static const long long W_0396 = 569183961101;
// N_GEN 1019 pechat.lst:1027 OBJECT 0010220600400015 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0397 = 349402005904;
// N_GEN 1021 pechat.lst:1029 OBJECT 0005053176700620 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0398 = 46729261088781;
// N_GEN 1023 pechat.lst:1031 OBJECT 1250000100400015 [PROVED]
static const long long W_0399 = 349401973091;
// N_GEN 1025 pechat.lst:1033 OBJECT 0005053176600543 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0400 = 229249302200320;
// N_GEN 1027 pechat.lst:1035 OBJECT 6410010316200000 [PROVED]
static const long long W_0401 = 256197150150656;
// N_GEN 1029 pechat.lst:1037 OBJECT 7220121410110000 [PROVED]
static const long long W_0402 = 275984699917446;
// N_GEN 1031 pechat.lst:1039 OBJECT 7660066200102206 [TESTED] N2 R:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0403 = 624062226493;
// N_GEN 1033 pechat.lst:1041 OBJECT 0011051500360075 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0404 = 247054001635330;
// N_GEN 1035 pechat.lst:1043 OBJECT 7013067600400002 [PROVED]
static const long long W_0405 = 569183952965;
// N_GEN 1037 pechat.lst:1045 OBJECT 0010220600360105 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0406 = 2062591066125;
// N_GEN 1039 pechat.lst:1047 OBJECT 0036007400400015 [PROVED]
static const long long W_0407 = 2336478987398;
// N_GEN 1041 pechat.lst:1049 OBJECT 0042000100002206 [TESTED] N2 R:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0408 = 29136940834830;
// N_GEN 1043 pechat.lst:1051 OBJECT 0647777100420016 [PROVED]
static const long long W_0409 = 620404375988;
// N_GEN 1045 pechat.lst:1053 OBJECT 0011016276700664 [PROVED]
static const long long W_0410 = 27487910264832;
// N_GEN 1047 pechat.lst:1057 OBJECT 0620000710100000 [PROVED]
static const long long W_0411 = 230761077780519;
// N_GEN 1049 pechat.lst:1059 OBJECT 6436010004330047 [PROVED]
static const long long W_0412 = 2199023288320;
// N_GEN 1051 pechat.lst:1061 OBJECT 0040000000100000 [PROVED]
static const long long W_0413 = 1855442190746;
// N_GEN 1053 pechat.lst:1063 OBJECT 0033000076200632 [PROVED]
static const long long W_0414 = 34634616864768;
// N_GEN 1055 pechat.lst:1065 OBJECT 0770000002200000 [PROVED]
static const long long W_0415 = 10464790183936;
// N_GEN 1057 pechat.lst:1068 OBJECT 0230220606400000 [TESTED] N2 L:
// +ДИСП70/РЭ3=002206 +extra 00000
static const long long W_0416 = 274339226845184;
// N_GEN 1059 pechat.lst:1070 OBJECT 7630122412400000 [PROVED]
static const long long W_0417 = 246840930881635;
// N_GEN 1061 pechat.lst:1072 OBJECT 7010004200050143 [PROVED]
static const long long W_0418 = 246291175636992;
// N_GEN 1063 pechat.lst:1074 OBJECT 7000004202200000 [PROVED]
static const long long W_0419 = 246298137628999;
// N_GEN 1065 pechat.lst:1077 OBJECT 7000070100110507 [TESTED] N2 R:
// +ДИСП70/Е24П16=000507 +extra 10000
static const long long W_0420 = 276533161788083;
// N_GEN 1067 pechat.lst:1079 OBJECT 7670054470101263 [PROVED]
static const long long W_0421 = 688553775183;
// N_GEN 1069 pechat.lst:1081 OBJECT 0012012100150117 [PROVED]
static const long long W_0422 = 246302197715056;
// N_GEN 1071 pechat.lst:1083 OBJECT 7000126300110160 [PROVED]
static const long long W_0423 = 276532828897280;
// N_GEN 1073 pechat.lst:1085 OBJECT 7670052102200000 [PROVED]
static const long long W_0424 = 246851953532995;
// N_GEN 1075 pechat.lst:1088 OBJECT 7010126300120103 [PROVED]
static const long long W_0425 = 894676501171;
// N_GEN 1077 pechat.lst:1090 OBJECT 0015011670001263 [PROVED]
static const long long W_0426 = 563163996251;
// N_GEN 1079 pechat.lst:1092 OBJECT 0010143714120133 [TESTED] N2 L:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0427 = 53671236731679;
// N_GEN 1081 pechat.lst:1094 OBJECT 1415011700001437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0428 = 274335671123968;
// N_GEN 1083 pechat.lst:1096 OBJECT 7630070016400000 [PROVED]
static const long long W_0429 = 579099201604;
// N_GEN 1085 pechat.lst:1098 OBJECT 0010332500110104 [TESTED] N2 L:
// +ДИСП70/ШЗБУДС=003325 +extra 00000
static const long long W_0430 = 12128585033429;
// N_GEN 1087 pechat.lst:1100 OBJECT 0260375000123325 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0431 = 29343383844;
// N_GEN 1089 pechat.lst:1102 OBJECT 0000332500100444 [TESTED] N2 L:
// +ДИСП70/ШЗБУДС=003325 +extra 00000
static const long long W_0432 = 894494048548;
// N_GEN 1091 pechat.lst:1104 OBJECT 0015010400000444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0433 = 13230664122368;
// N_GEN 1093 pechat.lst:1106 OBJECT 0300420102200000 [TESTED] N2 L:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0434 = 246840947212948;
// N_GEN 1095 pechat.lst:1109 OBJECT 7010004276301224 [PROVED]
static const long long W_0435 = 46179504882083;
// N_GEN 1097 pechat.lst:1111 OBJECT 1240000077000643 [PROVED]
static const long long W_0436 = 27487910264832;
// N_GEN 1099 pechat.lst:1113 OBJECT 0620000710100000 [PROVED]
static const long long W_0437 = 230761077780527;
// N_GEN 1101 pechat.lst:1115 OBJECT 6436010004330057 [PROVED]
static const long long W_0438 = 2199023288320;
// N_GEN 1103 pechat.lst:1117 OBJECT 0040000000100000 [PROVED]
static const long long W_0439 = 1855442190772;
// N_GEN 1105 pechat.lst:1121 OBJECT 0033000076200664 [PROVED]
static const long long W_0440 = 34634632790431;
// N_GEN 1107 pechat.lst:1123 OBJECT 0770000077000637 [PROVED]
static const long long W_0441 = 16777215;
// N_GEN 1113 pechat.lst:1129 OBJECT 0000000077777777 [PROVED]
static const long long W_0442 = 16777215;
// N_GEN 1114 pechat.lst:1130 OBJECT 0000000077777777 [PROVED]
static const long long W_0443 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0447 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0448 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0449 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0450 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0454 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0455 = 176107335591479;
// N_GEN 1124 pechat.lst:1140 OBJECT 5002545713423067 [PROVED]
static const long long W_0456 = 183237065847590;
// N_GEN 1125 pechat.lst:1141 OBJECT 5152346416031446 [PROVED]
static const long long W_0457 = 50831855397929;
// N_GEN 1126 pechat.lst:1142 OBJECT 1343546653626051 [PROVED]
static const long long W_0458 = 55195415590498;
// N_GEN 1127 pechat.lst:1143 OBJECT 1443145710733142 [PROVED]
static const long long W_0459 = 194725784530996;
// N_GEN 1132 pechat.lst:1148 OBJECT 5421504115630064 [PROVED]
static const long long W_0460 = 13197255523619;
// N_GEN 1133 pechat.lst:1149 OBJECT 0300027156436443 [PROVED]
static const long long W_0461 = 49529575489985;
// N_GEN 1134 pechat.lst:1150 OBJECT 1320600060140701 [PROVED]
static const long long W_0462 = 1104058319119;
// N_GEN 1135 pechat.lst:1151 OBJECT 0020041700200417 [PROVED]
static const long long W_0463 = 1104249231999;
// N_GEN 1136 pechat.lst:1152 OBJECT 0020043230415177 [PROVED]
static const long long W_0464 = 140058992541310;
// N_GEN 1137 pechat.lst:1153 OBJECT 3766100637677176 [PROVED]
static const long long W_0465 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0466 = 123703581073456;
// N_GEN 1145 pechat.lst:1161 OBJECT 3410077400360060 [PROVED]
static const long long W_0467 = 123153825275906;
// N_GEN 1147 pechat.lst:1163 OBJECT 3400077400420002 [PROVED]
static const long long W_0468 = 9895619103132;
// N_GEN 1149 pechat.lst:1166 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0469 = 124047185674748;
// N_GEN 1150 pechat.lst:1167 OBJECT 3415077434000774 [PROVED]
static const long long W_0470 = 123703566925824;
// N_GEN 1152 pechat.lst:1169 OBJECT 3410077312400000 [PROVED]
static const long long W_0471 = 133044703821824;
// N_GEN 1154 pechat.lst:1171 OBJECT 3620034223700000 [PROVED]
static const long long W_0472 = 123703588360704;
// N_GEN 1156 pechat.lst:1173 OBJECT 3410077434211000 [PROVED]
static const long long W_0473 = 123912380744142;
// N_GEN 1158 pechat.lst:1175 OBJECT 3413123134000716 [PROVED]
static const long long W_0474 = 123703581073440;
// N_GEN 1160 pechat.lst:1177 OBJECT 3410077400360040 [PROVED]
static const long long W_0475 = 123912397521359;
// N_GEN 1162 pechat.lst:1179 OBJECT 3413123234000717 [PROVED]
static const long long W_0476 = 108027051016192;
// N_GEN 1164 pechat.lst:1181 OBJECT 3044000200100000 [PROVED]
static const long long W_0477 = 140749055197638;
// N_GEN 1166 pechat.lst:1183 OBJECT 4000126134000706 [PROVED]
static const long long W_0478 = 551172440517;
// N_GEN 1168 pechat.lst:1187 OBJECT 0010012434000705 [PROVED]
static const long long W_0479 = 552188547699;
// N_GEN 1170 pechat.lst:1189 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0480 = 757826969640;
// N_GEN 1172 pechat.lst:1191 OBJECT 0013016200360050 [PROVED]
static const long long W_0481 = 124049802920397;
// N_GEN 1174 pechat.lst:1193 OBJECT 3415123034000715 [PROVED]
static const long long W_0482 = 2336495808626;
// N_GEN 1176 pechat.lst:1195 OBJECT 0042000200130162 [PROVED]
static const long long W_0483 = 2062128566935;
// N_GEN 1178 pechat.lst:1197 OBJECT 0036004034151227 [PROVED]
static const long long W_0484 = 123153035198452;
// N_GEN 1180 pechat.lst:1199 OBJECT 3400071472477764 [PROVED]
static const long long W_0485 = 256186417971653;
// N_GEN 1182 pechat.lst:1201 OBJECT 7220001434100705 [PROVED]
static const long long W_0486 = 256186415841280;
// N_GEN 1184 pechat.lst:1203 OBJECT 7220001424000000 [PROVED]
static const long long W_0487 = 133049059606528;
// N_GEN 1186 pechat.lst:1205 OBJECT 3620074573700000 [PROVED]
static const long long W_0488 = 141298778210795;
// N_GEN 1188 pechat.lst:1207 OBJECT 4010125736700753 [PROVED]
static const long long W_0489 = 90434867724292;
// N_GEN 1190 pechat.lst:1209 OBJECT 2444000212500004 [PROVED]
static const long long W_0490 = 35184396993018;
// N_GEN 1192 pechat.lst:1211 OBJECT 1000000137000772 [PROVED]
static const long long W_0491 = 549764203183;
// N_GEN 1197 pechat.lst:1216 OBJECT 0010000040001257 [PROVED]
static const long long W_0492 = 9895619103054;
// N_GEN 1199 pechat.lst:1219 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0493 = 2062523957250;
// N_GEN 1200 pechat.lst:1220 OBJECT 0036007000400002 [PROVED]
static const long long W_0494 = 2062631883265;
// N_GEN 1202 pechat.lst:1222 OBJECT 0036007634151001 [PROVED]
static const long long W_0495 = 762464698882;
// N_GEN 1204 pechat.lst:1224 OBJECT 0013060634001002 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0496 = 9895619131973;
// N_GEN 1206 pechat.lst:1227 OBJECT 0220000067175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0497 = 123703697115774;
// N_GEN 1207 pechat.lst:1228 OBJECT 3410100273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0498 = 10995166642321;
// N_GEN 1209 pechat.lst:1230 OBJECT 0240000300100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0499 = 628994736142;
// N_GEN 1211 pechat.lst:1232 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0500 = 37727227641856;
// N_GEN 1213 pechat.lst:1234 OBJECT 1045001600100000 [PROVED]
static const long long W_0501 = 246307389211138;
// N_GEN 1215 pechat.lst:1236 OBJECT 7000175034101002 [TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00011 +extra 00000
static const long long W_0502 = 9895620151956;
// N_GEN 1217 pechat.lst:1239 OBJECT 0220000073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0503 = 123703696095848;
// N_GEN 1218 pechat.lst:1240 OBJECT 3410100267175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0504 = 123703696066894;
// N_GEN 1220 pechat.lst:1242 OBJECT 3410100267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0505 = 90434865528832;
// N_GEN 1222 pechat.lst:1244 OBJECT 2444000202200000 [PROVED]
static const long long W_0506 = 81913540510286;
// N_GEN 1224 pechat.lst:1247 OBJECT 2247777337001116 [PROVED]
static const long long W_0507 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 180000;
// N_GEN 1228 pechat.lst:1253 OBJECT 0000000000537440 [PROVED]
static const long long W_0510 = 3000;
// N_GEN 1230 pechat.lst:1255 OBJECT 0000000000005670 [PROVED]
static const long long W_0511 = 50;
// N_GEN 1232 pechat.lst:1257 OBJECT 0000000000000062 [PROVED]
static const long long W_0512 = 281470698520320;
// N_GEN 1234 pechat.lst:1259 OBJECT 7777740077777400 [PROVED]
static const long long W_0513 = 6962675712;
// N_GEN 1235 pechat.lst:1260 OBJECT 0000063700400000 [PROVED]
static const long long W_0514 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0515 = 2336504152720;
// N_GEN 1241 pechat.lst:1266 OBJECT 0042000240001220 [PROVED]
static const long long W_0516 = 2336537444881;
// N_GEN 1243 pechat.lst:1268 OBJECT 0042000437001021 [PROVED]
static const long long W_0517 = 13245881257058;
// N_GEN 1245 pechat.lst:1270 OBJECT 0300601403006142 [PROVED]
static const long long W_0518 = 97303014777507;
// N_GEN 1249 pechat.lst:1274 OBJECT 2607743750321243 [PROVED]
static const long long W_0519 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0520 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0521 = 195381068706609;
// N_GEN 1252 pechat.lst:1277 OBJECT 5433126314431461 [PROVED]
static const long long W_0522 = 201214939693500;
// N_GEN 1254 pechat.lst:1279 OBJECT 5560040100200674 [PROVED]
static const long long W_0523 = 207953927979458;
// N_GEN 1255 pechat.lst:1280 OBJECT 5722101400340702 [PROVED]
static const long long W_0524 = 1104058319119;
// N_GEN 1256 pechat.lst:1281 OBJECT 0020041700200417 [PROVED]
static const long long W_0525 = 1107225739521;
// N_GEN 1257 pechat.lst:1282 OBJECT 0020071363000401 [PROVED]
static const long long W_0526 = 15393163706368;
// N_GEN 1258 pechat.lst:1283 OBJECT 0340000003400000 [PROVED]
static const long long W_0527 = 236211801105763;
// N_GEN 1259 pechat.lst:1284 OBJECT 6555253037622543 [PROVED]
static const long long W_0528 = 551676543517;
// N_GEN 1263 pechat.lst:1288 OBJECT 0010016237001035 [PROVED]
static const long long W_0529 = 2062414828176;
// N_GEN 1266 pechat.lst:1291 OBJECT 0036006140151220 [PROVED]
static const long long W_0530 = 140748502631087;
// N_GEN 1268 pechat.lst:1293 OBJECT 4000122040101257 [PROVED]
static const long long W_0531 = 123153815769735;
// N_GEN 1270 pechat.lst:1295 OBJECT 3400077334211207 [PROVED]
static const long long W_0532 = 123912061977095;
// N_GEN 1272 pechat.lst:1297 OBJECT 3413120634001007 [PROVED]
static const long long W_0533 = 123703564296232;
// N_GEN 1274 pechat.lst:1299 OBJECT 3410077300360050 [PROVED]
static const long long W_0534 = 124324395659910;
// N_GEN 1276 pechat.lst:1301 OBJECT 3421120734131206 [PROVED]
static const long long W_0535 = 123154029215744;
// N_GEN 1278 pechat.lst:1303 OBJECT 3400101012400000 [PROVED]
static const long long W_0536 = 81913582747793;
// N_GEN 1280 pechat.lst:1305 OBJECT 2247777600100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0537 = 628994736142;
// N_GEN 1282 pechat.lst:1307 OBJECT 0011116300400016 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0538 = 2062396994205;
// N_GEN 1284 pechat.lst:1309 OBJECT 0036006034131235 [PROVED]
static const long long W_0539 = 123154089529358;
// N_GEN 1286 pechat.lst:1311 OBJECT 3400101360450016 [PROVED]
static const long long W_0540 = 246857288691826;
// N_GEN 1288 pechat.lst:1313 OBJECT 7010176100130162 [PROVED]
static const long long W_0541 = 246307541221405;
// N_GEN 1290 pechat.lst:1317 OBJECT 7000176140000035 [PROVED]
static const long long W_0542 = 620194660880;
// N_GEN 1294 pechat.lst:1321 OBJECT 0011014636701020 [PROVED]
static const long long W_0543 = 246857303099804;
// N_GEN 1298 pechat.lst:1325 OBJECT 7010176167104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0544 = 2062531211934;
// N_GEN 1300 pechat.lst:1327 OBJECT 0036007034131236 [PROVED]
static const long long W_0545 = 123154060051173;
// N_GEN 1302 pechat.lst:1329 OBJECT 3400101200101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0546 = 123153816289789;
// N_GEN 1304 pechat.lst:1331 OBJECT 3400077336200775 [PROVED]
static const long long W_0547 = 70712383210021;
// N_GEN 1306 pechat.lst:1333 OBJECT 2005000236701045 [PROVED]
static const long long W_0548 = 46729269084706;
// N_GEN 1308 pechat.lst:1335 OBJECT 1250000137001042 [PROVED]
static const long long W_0549 = 123703581073456;
// N_GEN 1310 pechat.lst:1337 OBJECT 3410077400360060 [PROVED]
static const long long W_0550 = 123153825275906;
// N_GEN 1312 pechat.lst:1339 OBJECT 3400077400420002 [PROVED]
static const long long W_0551 = 9895619103132;
// N_GEN 1314 pechat.lst:1342 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0552 = 124047185674748;
// N_GEN 1315 pechat.lst:1343 OBJECT 3415077434000774 [PROVED]
static const long long W_0553 = 123703566925824;
// N_GEN 1317 pechat.lst:1345 OBJECT 3410077312400000 [PROVED]
static const long long W_0554 = 133050072530944;
// N_GEN 1319 pechat.lst:1347 OBJECT 3620104223700000 [PROVED]
static const long long W_0555 = 123703588360704;
// N_GEN 1321 pechat.lst:1349 OBJECT 3410077434211000 [PROVED]
static const long long W_0556 = 123912380744204;
// N_GEN 1325 pechat.lst:1353 OBJECT 3413123134001014 [PROVED]
static const long long W_0557 = 123703581073440;
// N_GEN 1327 pechat.lst:1355 OBJECT 3410077400360040 [PROVED]
static const long long W_0558 = 123912481407501;
// N_GEN 1329 pechat.lst:1357 OBJECT 3413123734001015 [PROVED]
static const long long W_0559 = 552188633139;
// N_GEN 1332 pechat.lst:1360 OBJECT 0010022100360063 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0560 = 124324328550925;
// N_GEN 1334 pechat.lst:1362 OBJECT 3421120334131015 [PROVED]
static const long long W_0561 = 123154110382225;
// N_GEN 1336 pechat.lst:1364 OBJECT 3400101500100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0562 = 2062346687108;
// N_GEN 1338 pechat.lst:1366 OBJECT 0036005534211204 [PROVED]
static const long long W_0563 = 123912498184718;
// N_GEN 1342 pechat.lst:1370 OBJECT 3413124034001016 [PROVED]
static const long long W_0564 = 552188633168;
// N_GEN 1346 pechat.lst:1374 OBJECT 0010022100360120 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0565 = 623273697336;
// N_GEN 1348 pechat.lst:1376 OBJECT 0011043600360070 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0566 = 123910048756358;
// N_GEN 1350 pechat.lst:1378 OBJECT 3413101634131206 [PROVED]
static const long long W_0567 = 123154139856898;
// N_GEN 1352 pechat.lst:1382 OBJECT 3400101660440002 [PROVED]
static const long long W_0568 = 257835242422272;
// N_GEN 1354 pechat.lst:1384 OBJECT 7247776202200000 [PROVED]
static const long long W_0569 = 256186451526147;
// N_GEN 1355 pechat.lst:1386 OBJECT 7220001634101003 [PROVED]
static const long long W_0570 = 256186446249984;
// N_GEN 1359 pechat.lst:1390 OBJECT 7220001610000000 [PROVED]
static const long long W_0571 = 133050468892672;
// N_GEN 1361 pechat.lst:1392 OBJECT 3620107173700000 [PROVED]
static const long long W_0572 = 81913540805275;
// N_GEN 1363 pechat.lst:1394 OBJECT 2247777340101233 [PROVED]
static const long long W_0573 = 9895619132008;
// N_GEN 1365 pechat.lst:1397 OBJECT 0220000067175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0574 = 136344039391232;
// N_GEN 1366 pechat.lst:1398 OBJECT 3700042202200000 [PROVED]
static const long long W_0575 = 211655996408387;
// N_GEN 1368 pechat.lst:1401 OBJECT 6010000036601103 [PROVED]
static const long long W_0576 = 549768396800;
// N_GEN 1370 pechat.lst:1403 OBJECT 0010000060000000 [PROVED]
static const long long W_0577 = 213580170035201;
// N_GEN 1372 pechat.lst:1405 OBJECT 6044000212500001 [PROVED]
static const long long W_0578 = 81913540510286;
// N_GEN 1374 pechat.lst:1407 OBJECT 2247777337001116 [PROVED]
static const long long W_0579 = 141298250153986;
// N_GEN 1378 pechat.lst:1411 OBJECT 4010122000400002 [PROVED]
static const long long W_0580 = 2062909833220;
// N_GEN 1380 pechat.lst:1413 OBJECT 0036011700400004 [PROVED]
static const long long W_0581 = 141298449054277;
// N_GEN 1382 pechat.lst:1415 OBJECT 4010123367175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0582 = 141298450074238;
// N_GEN 1384 pechat.lst:1417 OBJECT 4010123373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0583 = 552188547699;
// N_GEN 1386 pechat.lst:1419 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0584 = 2199270871054;
// N_GEN 1388 pechat.lst:1421 OBJECT 0040001660450016 [PROVED]
static const long long W_0585 = 141287745389553;
// N_GEN 1392 pechat.lst:1425 OBJECT 4010003570001761 [PROVED]
static const long long W_0586 = 141298450074260;
// N_GEN 1394 pechat.lst:1427 OBJECT 4010123373105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0587 = 141298449054312;
// N_GEN 1398 pechat.lst:1431 OBJECT 4010123367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0588 = 141298449025358;
// N_GEN 1400 pechat.lst:1433 OBJECT 4010123367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0589 = 549764203163;
// N_GEN 1403 pechat.lst:1436 OBJECT 0010000040001233 [PROVED]
static const long long W_0590 = 133042548637696;
// N_GEN 1405 pechat.lst:1438 OBJECT 3620014166400000 [PROVED]
static const long long W_0591 = 141297738318451;
// N_GEN 1407 pechat.lst:1440 OBJECT 4010116140001163 [PROVED]
static const long long W_0592 = 141297805427319;
// N_GEN 1409 pechat.lst:1442 OBJECT 4010116540001167 [PROVED]
static const long long W_0593 = 141297872536187;
// N_GEN 1411 pechat.lst:1446 OBJECT 4010117140001173 [PROVED]
static const long long W_0594 = 141298845614713;
// N_GEN 1413 pechat.lst:1448 OBJECT 4010126340001171 [PROVED]
static const long long W_0595 = 2336504152689;
// N_GEN 1415 pechat.lst:1450 OBJECT 0042000240001161 [PROVED]
static const long long W_0596 = 2336537707125;
// N_GEN 1417 pechat.lst:1452 OBJECT 0042000440001165 [PROVED]
static const long long W_0597 = 204509170892878;
// N_GEN 1419 pechat.lst:1454 OBJECT 5640000037000116 [PROVED]
static const long long W_0598 = 4591944077096;
// N_GEN 1421 pechat.lst:1456 OBJECT 0102644514407450 [PROVED]
static const long long W_0599 = 49693395526158;
// N_GEN pechat.lst:0 OBJECT 1323104514021016 [PROVED]
static const long long W_0600 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0601 = 157268575201523;
// N_GEN 1424 pechat.lst:1460 OBJECT 4360436143624363 [PROVED]
static const long long W_0602 = 157543520233719;
// N_GEN 1425 pechat.lst:1461 OBJECT 4364436543664367 [PROVED]
static const long long W_0603 = 157818464561248;
// N_GEN 1426 pechat.lst:1462 OBJECT 4370437141164140 [PROVED]
static const long long W_0604 = 147439441197120;
// N_GEN 1427 pechat.lst:1463 OBJECT 4141415341134100 [PROVED]
static const long long W_0605 = 154311674091613;
// N_GEN 1428 pechat.lst:1464 OBJECT 4305417441154135 [PROVED]
static const long long W_0606 = 147096162658378;
// N_GEN 1429 pechat.lst:1465 OBJECT 4134417641364112 [PROVED]
static const long long W_0607 = 146958153414781;
// N_GEN 1430 pechat.lst:1466 OBJECT 4132413441774175 [PROVED]
static const long long W_0608 = 149225627641978;
// N_GEN 1431 pechat.lst:1467 OBJECT 4173411441564172 [PROVED]
static const long long W_0609 = 154037836851391;
// N_GEN 1432 pechat.lst:1468 OBJECT 4301427243024277 [PROVED]
static const long long W_0610 = 153694424189178;
// N_GEN 1433 pechat.lst:1469 OBJECT 4274430543544372 [PROVED]
static const long long W_0611 = 154725333674190;
// N_GEN 1434 pechat.lst:1470 OBJECT 4313431443224316 [PROVED]
static const long long W_0612 = 155343741872348;
// N_GEN 1435 pechat.lst:1471 OBJECT 4324431043264334 [PROVED]
static const long long W_0613 = 155549816469739;
// N_GEN 1436 pechat.lst:1472 OBJECT 4327430343434353 [PROVED]
static const long long W_0614 = 153832433367294;
// N_GEN 1437 pechat.lst:1473 OBJECT 4276434742734376 [PROVED]
static const long long W_0615 = 158024690759918;
// N_GEN 1438 pechat.lst:1474 OBJECT 4373437543574356 [PROVED]
static const long long W_0616 = 158092252534980;
// N_GEN 1439 pechat.lst:1475 OBJECT 4374427043354304 [PROVED]
static const long long W_0617 = 154381652367569;
// N_GEN 1440 pechat.lst:1476 OBJECT 4306430743114321 [PROVED]
static const long long W_0618 = 155275240507609;
// N_GEN 1441 pechat.lst:1477 OBJECT 4323432543304331 [PROVED]
static const long long W_0619 = 156306284370150;
// N_GEN 1442 pechat.lst:1478 OBJECT 4342434443454346 [PROVED]
static const long long W_0620 = 156785323591790;
// N_GEN 1443 pechat.lst:1479 OBJECT 4351415541144156 [PROVED]
static const long long W_0621 = 148057463576671;
// N_GEN 1444 pechat.lst:1480 OBJECT 4152412041354137 [PROVED]
static const long long W_0622 = 147371040622683;
// N_GEN 1445 pechat.lst:1481 OBJECT 4140417641544133 [PROVED]
static const long long W_0623 = 148057732077647;
// N_GEN 1446 pechat.lst:1482 OBJECT 4152414041554117 [PROVED]
static const long long W_0624 = 149501327636605;
// N_GEN 1447 pechat.lst:1483 OBJECT 4177417541574175 [PROVED]
static const long long W_0625 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 228698418577408;
// N_GEN 1456 pechat.lst:1492 OBJECT 6400000000000000 [PROVED]
static const long long W_0638 = 211106232532992;
// N_GEN 1457 pechat.lst:1493 OBJECT 6000000000000000 [PROVED]
static const long long W_0639 = 193514046488576;
// N_GEN 1458 pechat.lst:1494 OBJECT 5400000000000000 [PROVED]
static const long long W_0640 = 175921860444160;
// N_GEN 1459 pechat.lst:1495 OBJECT 5000000000000000 [PROVED]
static const long long W_0641 = 158329674399744;
// N_GEN 1460 pechat.lst:1496 OBJECT 4400000000000000 [PROVED]
static const long long W_0642 = 140737488355328;
// N_GEN 1461 pechat.lst:1497 OBJECT 4000000000000000 [PROVED]
static const long long W_0643 = 783;
// N_GEN 1463 pechat.lst:1499 OBJECT 0000000000001417 [PROVED]
static const long long W_0644 = 4546625551;
// N_GEN 1464 pechat.lst:1500 OBJECT 0000041700000017 [PROVED]
static const long long W_0645 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 1103823438081;
// N_GEN 1466 pechat.lst:1502 OBJECT 0020040100200401 [PROVED]
static const long long W_0647 = 16557351571215;
// N_GEN 1467 pechat.lst:1503 OBJECT 0360741703607417 [PROVED]
static const long long W_0648 = 131136;
// N_GEN 1471 pechat.lst:1507 OBJECT 0000000000400100 [PROVED]
static const long long W_0649 = 131144;
// N_GEN 1472 pechat.lst:1508 OBJECT 0000000000400110 [PROVED]
static const long long W_0650 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0656 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 1890860170691;
// N_GEN 1479 pechat.lst:1517 OBJECT 0033410003076703 [TESTED] N2 R: NO OWNER
// for VТ19
static const long long W_0662 = 10463950406012;
// N_GEN 1482 pechat.lst:1520 OBJECT 0230212403000574 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0663 = 13197255523619;
// N_GEN 1484 pechat.lst:1522 OBJECT 0300027156436443 [PROVED]
static const long long W_0664 = 49529575489985;
// N_GEN 1485 pechat.lst:1523 OBJECT 1320600060140701 [PROVED]
static const long long W_0665 = 1104058319119;
// N_GEN 1486 pechat.lst:1524 OBJECT 0020041700200417 [PROVED]
static const long long W_0666 = 1104249231999;
// N_GEN 1487 pechat.lst:1525 OBJECT 0020043230415177 [PROVED]
static const long long W_0667 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 207953927979458;
// N_GEN 1490 pechat.lst:1528 OBJECT 5722101400340702 [PROVED]
static const long long W_0670 = 201214939693500;
// N_GEN 1491 pechat.lst:1529 OBJECT 5560040100200674 [PROVED]
static const long long W_0671 = 1107225739521;
// N_GEN 1493 pechat.lst:1531 OBJECT 0020071363000401 [PROVED]
static const long long W_0672 = 15393163706368;
// N_GEN 1494 pechat.lst:1532 OBJECT 0340000003400000 [PROVED]
static const long long W_0673 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 1025;
// N_GEN 1500 pechat.lst:1538 OBJECT 0000000000002001 [PROVED]
static const long long W_0682 = 2112;
// N_GEN 1501 pechat.lst:1539 OBJECT 0000000000004100 [PROVED]
static const long long W_0683 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 35417092194321;
// N_GEN 1513 pechat.lst:1551 OBJECT 1003305714600021 [PROVED]
static const long long W_0722 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0970 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0971 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0972 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1019 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1020 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1021 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1022 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1023 = 0;
// N_GEN pechat.lst:0 OBJECT 0000000000000000 [ASSUMED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // GENERATED/FROM-LST/N2 tags are metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST pechat.lst:43 N_GEN 0102 КОМАНДА 0000000000 000000 КОНД
// В’0’ НАЧАЛО ИПП ДРАЙВЕРА ПЕЧАТИ. ПОЛЕ СУММАТО А
// COMMENT-SOURCE pechat.be:8 ШКАРУ 48Р. - АЦПУ0, 47Р. - АЦПУ1
// COMMENT-SOURCE pechat.be:9 М1 - АДРЕС ПЕРВОЙ ЯЧЕЙКИ БУФЕРА N1 вывода на АЦПУ
// COMMENT-SOURCE pechat.be:10 М2 - АДРЕС НАКОПИТЕЛЬНОГО БУФЕРА ДРАЙВЕРА
// COMMENT-SOURCE pechat.be:11 ПЕЧАТИ
// COMMENT-SOURCE pechat.be:12 М5 - АДРЕС ПЕРВОЙ ЯЧЕЙКИ
// COMMENT-SOURCE pechat.be:13 накопительного БУФЕРА N2 РАЗМЕРОМ АБЗАЦ
// COMMENT-SOURCE pechat.be:14 В ЛИСТЕ ДРАЙВЕРА ПЕЧАТИ.
// COMMENT-SOURCE pechat.be:15 М6 - НОМЕР УСТРОЙСТВА
// COMMENT-SOURCE pechat.be:16 М7 - РЕГИСТР БАЗЫ (ДЛЯ НЕРЕЗИДЕНТОВ).
// COMMENT-SOURCE pechat.be:17 ЗАГРУЗ. ЧЕРЕЗ ВИСП
// COMMENT-SOURCE pechat.be:18 ВЫДЕЛЯЕТСЯ ЛИСТ ПАМЯТИ.
// COMMENT-SOURCE pechat.be:19 0-50 - ИПП ПРОЦЕССА.
// COMMENT-SOURCE pechat.be:20 М10,М11 - ИНДЕКС РАБОТЫ ОТНОСИТЕЛЬНО МОДУЛЯ
// ПЕЧАТЬ.
// COMMENT-SOURCE pechat.be:21 ЯЧЕЙКА В МОДУЛЕ ПЕЧАТЬ.
// COMMENT-SOURCE pechat.be:22 М12 - ОБРАТНЫЙ ИНДЕКС УСТРОЙСТВ.
// COMMENT-SOURCE pechat.be:24 Печать печатает 1 зону по парам.
// COMMENT-SOURCE pechat.be:25 получ. из модуля РОБОТ ОС ДИСПАК
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST pechat.lst:44 N_GEN 0103 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ ПОЛЕ РЕГИСТРОВ НОРМАЛИЗАЦИИ И ОКРУГЛЕНИЯ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: D10026 ===
    // --- WORD 0022 @ 010026 ---
// COMMENT-SOURCE pechat.be:31 РМР,Р33,Р32,Р27,Р20,М17-М1
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: NНПРDW ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: ТСБОЙ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST pechat.lst:49 N_GEN 0108 КОМАНДА 0103044113 424417 ТСБОЙ
// КОНД П’4СБОЙ ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0103044113424417
    emit_word(W_0026, f);
    // === SECTION: РЕЖDW1 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: РЗБ111 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST pechat.lst:51 N_GEN 0110 КОМАНДА 0000000100 010001 РЗБ111
// КОНД В’0000000100010001’ РАЗБОРКА 48-46 РР В 24,13,1 Р
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000100010001
    // TEXT _ _ 1 _ ⏨ 1
    emit_text_word(TEXT_01, f);
    // === SECTION: D10035 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST pechat.lst:53 N_GEN 0112 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’ Е48
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: РЧТБУФ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ДЛЯГРП ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST pechat.lst:55 N_GEN 0114 КОМАНДА 5000200000 000004 ДЛЯГРП
// КОНД В’5000200000000004’ Е48,46,35
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5000200000000004
    // TEXT А^ 4 _ _ _ 4
    emit_text_word(TEXT_03, f);
    // === SECTION: СИМВDW ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST pechat.lst:63 N_GEN 0121 КОМАНДА 15 31 0000 НАЧАЛО ПВ
// НАЧDW(М15) !В КОНФУС. НА ЗАПУСК АЦПУ DW-21.
// GENERATED/N2 R: +КОНФУС/НАЧDW=071045 +extra 00000
// COMMENT-SOURCE pechat.be:42 конец ИПП печати
// COMMENT-SOURCE pechat.be:43 вход в 50-ю ячейку процесса печати по заказу
// процесса ВИСП
// COMMENT-SOURCE pechat.be:45 ** НА ЗАПУСК АЦПУ DW-21
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067171045
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST pechat.lst:67 N_GEN 0125 КОМАНДА 00 24 02003 НАЧАЦП УИА
// ’2003’ <-НАЧАЛО,ОТРАБ2,НАЧDW,КОНЕЦ.
// GENERATED/FROM-LST pechat.lst:70 N_GEN 0128 КОМАНДА 00 010 0000 СЧ ШКАРУ
// ШКАЛА РАБОТ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// COMMENT-SOURCE pechat.be:49 ** СТАНДАРТНАЯ ПРОЦЕДУРА ДЛЯ ВСЕХ АЦПУ
// COMMENT-SOURCE pechat.be:52 Блокировка внешних прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101437
    // TEXT + 4 3 _ 3^ :
    emit_text_word(TEXT_04, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST pechat.lst:71 N_GEN 0129 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST pechat.lst:72 N_GEN 0130 КОМАНДА 07 26 00375 10375 ПО
// КОНЕЦ -> ЕСЛИ В ШКАРУ.48-37 НЕТ РАБОТ
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022536600375
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST pechat.lst:73 N_GEN 0131 КОМАНДА 00 023 0000 НЕД П77777
// НОМЕР РАБОТЫ - 1
// GENERATED/FROM-LST pechat.lst:74 N_GEN 0132 КОМАНДА 00 040 0006 УИ М6 УСТ НА
// М6
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400006
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST pechat.lst:75 N_GEN 0133 КОМАНДА 00 010 0000 СЧ ШКАРУ :=
// ПОГАСИЛ ЕДИНИЦУ АЦПУ
// GENERATED/FROM-LST pechat.lst:76 N_GEN 0134 КОМАНДА 06 012 0103 НТЖ Е48(М6)
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143730120103
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST pechat.lst:77 N_GEN 0135 КОМАНДА 00 000 0000 ЗП ШКАРУ :=
// ПОГАСИЛ ЕДИНИЦУ АЦПУ В ШКАРУ
// GENERATED/FROM-LST pechat.lst:78 N_GEN 0136 КОМАНДА 00 042 0006 СЧИ М6 НОМЕР
// АЦПУ ПЕЧАТИ
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000143700420006
    // TEXT _ 3 : 2 А 6
    emit_text_word(TEXT_05, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST pechat.lst:81 N_GEN 0137 КОМАНДА 00 036 0077 СДА 64-1 УМН.
// НА 2
// GENERATED/FROM-LST pechat.lst:82 N_GEN 0138 КОМАНДА 00 040 0011 УИ М11 НА М11
// УСТ. УДВОЕННЫЙ НОМЕР РАБОТЫ (0/2/4/ /2 )
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700400011
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST pechat.lst:83 N_GEN 0139 КОМАНДА 07 045 0011 СЛИ М11(М7)
// М11:=М11 + БАЗА ДРАЙВЕРА.
// GENERATED/FROM-LST pechat.lst:84 N_GEN 0140 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001100120161
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST pechat.lst:85 N_GEN 0141 КОМАНДА 00 040 0012 УИ М12
// М12:=2/0/6/4 22/20,
// GENERATED/FROM-LST pechat.lst:88 N_GEN 0144 КОМАНДА 06 044 0010 УИИ М10(М6)
// М10=М6 (0/1/2/ /11). =0/1 ДЛЯ АЦП-0/1
// COMMENT-SOURCE pechat.be:68 инверс ном работы – АЦП-0/1 (2/0)
// PROVENANCE lst-code PROVED  OBJECT 0040001230440010
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST pechat.lst:89 N_GEN 0145 КОМАНДА 07 045 0010 СЛИ М10(М7)
// М10=М10+М7.
// GENERATED/FROM-LST pechat.lst:92 N_GEN 0148 КОМАНДА 00 010 0000 СЧ 0 НОЛЬ ВО
// ВСЕХ 48 РАЗРЯДАХ.
// COMMENT-SOURCE pechat.be:72 М10=СМЕЩЕНИЕ ЯЧЕЕК АЦП-0/1 В ЛИСТЕ ПЕЧАТЬ
// PROVENANCE lst-code PROVED  OBJECT 3445001000100000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST pechat.lst:98 N_GEN 0154 КОМАНДА 10 000 1171 ЗП
// УПСКТР-П(М10) :=0 ПИШЕМ В 5 ЧЕТ ИЛИ
// GENERATED/FROM-LST pechat.lst:101 N_GEN 0157 КОМАНДА 10 000 1161 ЗП
// УПРБФ1-П(М10) УПРЯТАННОЕ ЗНАЧ. М2:=0
// COMMENT-SOURCE pechat.be:75 Ниже верно при М6=0 или 1.
// COMMENT-SOURCE pechat.be:77 ДАЛЕЕ РАБОТАЕТ КОРРЕКТНО ТОЛЬКО
// COMMENT-SOURCE pechat.be:78 ДЛЯ ШКАРУ.48-37=Е48/Е47
// COMMENT-SOURCE pechat.be:81 нечет ячеек упрбф1:упсктр
// PROVENANCE lst-code PROVED  OBJECT 4000117140001161
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST pechat.lst:102 N_GEN 0158 КОМАНДА 10 000 1165 ЗП
// УПРМ4-П(М10) УПРЯТАННОЕ ЗНАЧ. М4:=0
// GENERATED/FROM-LST pechat.lst:103 N_GEN 0159 КОМАНДА 10 000 1163 ЗП
// УПРБФ2-П(М10) УПРЯТ. ЗНАЧ. М2:=0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000116540001163
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST pechat.lst:107 N_GEN 0163 КОМАНДА 10 000 1167 ЗП
// УПРМ4А-П(М10) УПРЯТАННОЕ ЗНАЧ. М4:=0
// GENERATED/FROM-LST pechat.lst:108 N_GEN 0164 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// УСТАНОВИМ БИТ РАБОТЫ АЦПУ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// COMMENT-SOURCE pechat.be:86 Только эта команда безопасна
// COMMENT-SOURCE pechat.be:87 для любой работы в ШКАРУ
// PROVENANCE lst-reloc TESTED  OBJECT 4000116700100600
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST pechat.lst:112 N_GEN 0168 КОМАНДА 12 015 0160 ИЛИ Е3(М12)
// =Е3/Е1 ДЛЯ АЦПУ-1/АЦПУ-0 ИЛИ Е1 ПРИ
// GENERATED/FROM-LST pechat.lst:115 N_GEN 0171 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// ПРИ М12 > 2 ОШИБКА !!!
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// COMMENT-SOURCE pechat.be:91 в шкале ШИФРАЦ.
// COMMENT-SOURCE pechat.be:92 Е3 соотв. АЦПУ-1 И Е1 – АЦПУ-0 в ШИФРАЦ
// COMMENT-SOURCE pechat.be:95 при М12=0/2
// PROVENANCE lst-reloc TESTED  OBJECT 5015016000000600
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST pechat.lst:116 N_GEN 0172 КОМАНДА 00 002 0101 РЕГ ’101’
// КОМАНДА 002, ПРИЗНАКИ ПКП И БРО
// GENERATED/FROM-LST pechat.lst:117 N_GEN 0173 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// Е25, Е24 ТИП АЦПУ 0:1: БЭСМ-6 ИЛИ ЕС
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// COMMENT-SOURCE pechat.be:98 признаки ПКП и БРО
// PROVENANCE lst-reloc TESTED  OBJECT 0002010100102040
    // TEXT _ А G _ 4^ А
    emit_text_word(TEXT_06, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST pechat.lst:118 N_GEN 0174 КОМАНДА 06 011 0132 И Е25(М6)
// Е25=0 В ПРЕДЕЛ - АЦПУ-128,
// GENERATED/FROM-LST pechat.lst:119 N_GEN 0175 КОМАНДА 10 000 1243 ЗП
// МЕТОД-П(М10) :=0, ЕСЛИ БЭСМ-АЦПУ,
// COMMENT-SOURCE pechat.be:99 Е24 – тип АЦПУ 0:1:  БЭСМ-6 или ЕС
// PROVENANCE lst-code PROVED  OBJECT 3011013240001243
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST pechat.lst:122 N_GEN 0178 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// ЦЕНА МЛ. РАЗРЯДА ЯЧ ВРЕМЯ = 1/50 СЕК
// GENERATED/FROM-LST pechat.lst:125 N_GEN 0181 КОМАНДА 10 005 0671 ВЧ
// РЗВРЕ1-П(М10) =128+ВРЕМЯ-Е24П1
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE pechat.be:101 ЕСЛИ БЭСМ-АЦПУ,
// COMMENT-SOURCE pechat.be:102 :=Е25(М6) ПРИ ЕС-АЦПУ.
// COMMENT-SOURCE pechat.be:105 ВРЕМЯ = ЧИСЛУ ВРЕМ.ПРЕР-Й, ИДУЩИХ 50 РАЗ В
// СЕКУНДУ
// PROVENANCE lst-reloc TESTED  OBJECT 0010134540050671
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST pechat.lst:126 N_GEN 0182 КОМАНДА 00 007 0153 ВЧАБ Е8 =256
// GENERATED/FROM-LST pechat.lst:127 N_GEN 0183 КОМАНДА 07 27 00075 10075 ПЕ
// ВКЛАЦП ->ЕСЛИ 128+ВРЕМЯ-Е24П1 < 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0007015336700075
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST pechat.lst:128 N_GEN 0184 КОМАНДА 06 010 0000 СЧ
// ШПР4К7(М6)
// GENERATED/FROM-LST pechat.lst:129 N_GEN 0185 КОМАНДА 10 000 0673 ЗП
// ШКПРИК-П(М10) :=ШПР4К7(М6) !!ШКАЛА ПРИКАЗОВ
// GENERATED/N2 L: +КОНФУС/ШПР4К7=071263 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3110126340000673
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST pechat.lst:130 N_GEN 0186 КОМАНДА 07 30 00075 10075 ПБ
// ВКЛАЦП ->ВКЛАЦП МОЖЕТ ХАК
// GENERATED/FROM-LST pechat.lst:132 N_GEN 0188 КОМАНДА 10 000 1243 ЗП
// МЕТОД-П(М10) НЕ ИСКЛЮЧАТЬ, ЧТОБЫ
// COMMENT-SOURCE pechat.be:113 НЕ ИСПользуется
// PROVENANCE lst-code PROVED  OBJECT 3700007540001243
    // TEXT ␤ _ Ю 0^ 2 Г^
    emit_text_word(TEXT_07, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST pechat.lst:133 N_GEN 0189 КОМАНДА 07 30 00103 10103 ПБ
// ЗАНЯТО НЕ СДВИНУТЬ НИЖЕЛЕЖАЩИЙ КОД
// COMMENT-SOURCE pechat.be:114 ЧТОБЫ
// PROVENANCE lst-code PROVED  OBJECT 3700010302200000
    // TEXT ␤ _ J 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ВКЛАЦП ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST pechat.lst:136 N_GEN 0191 КОМАНДА 00 010 0160 ВКЛАЦП СЧ Е3
// <-НАЧАЦП. ПРИЗНАК
// GENERATED/FROM-LST pechat.lst:137 N_GEN 0192 КОМАНДА 06 033 0014 УВВ ’14’(М6)
// ВКЛ. АЦПУ0/АЦПУ1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016030330014
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST pechat.lst:138 N_GEN 0193 КОМАНДА 06 010 0114 СЧ Е39(М6)
// Е39 ИЛИ Е38
// GENERATED/FROM-LST pechat.lst:139 N_GEN 0194 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// ->ТВ67 ВЫЗ ПРОЦ-РЫ ТВ67 ИЗ ДИСП70.
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010011467104405
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST pechat.lst:142 N_GEN 0197 КОМАНДА 06 010 0000 СЧ
// ШDW21А(М6) <-ТВ67. ШDW21А - ЭТО 2
// GENERATED/FROM-LST pechat.lst:147 N_GEN 0200 КОМАНДА 10 000 0030 ЗП
// NНПРDW-П(М10) ЗП. В ЯЧ. ИПП NНПРDW-П
// GENERATED/N2 L: +КОНФУС/ШDW21А=071104 +extra 00000
// COMMENT-SOURCE pechat.be:121 ГАШ. 39Р.(38Р.) ГРП
// COMMENT-SOURCE pechat.be:124 ячейки КОНФУС
// PROVENANCE lst-reloc TESTED  OBJECT 3110110440000030
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST pechat.lst:148 N_GEN 0201 КОМАНДА 00 010 0162 СЧ Е1
// ПРИЗНАК ВЫДЕЛИТЬ ПАМЯТЬ РАЗМЕРОМ АБЗАЦ
// GENERATED/FROM-LST pechat.lst:149 N_GEN 0202 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ->ТБУФ ФУНКЦ. ВЫД. ДЛЯ ПАМЯТИ БУФЕРА
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST pechat.lst:152 N_GEN 0205 КОМАНДА 00 036 0070 СДА 64-8
// ->ТБУФ
// GENERATED/FROM-LST pechat.lst:153 N_GEN 0206 КОМАНДА 00 040 0001 УИ М1 :=ФИЗ.
// АДРЕС ПЕРВОЙ ВЫВОД. ЯЧЕЙКИ БУФЕРА
// COMMENT-SOURCE pechat.be:129 НОМЕР БУФЕРА НА СУММАТОРЕ НА СМ.7-1РР.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400001
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST pechat.lst:156 N_GEN 0209 КОМАНДА 10 000 0676 ЗП
// ФАДБУФ-П(М10)
// COMMENT-SOURCE pechat.be:133 РАЗМЕРОМ В АБЗАЦ - 400 СЛОВ.
// COMMENT-SOURCE pechat.be:136 ФАДБУФ[nАЦПУ]:=Физ.адр.абзаца АЦПУ-0 или 1.
// PROVENANCE lst-code PROVED  OBJECT 4000067602200000
    // TEXT 0^ 1 Я^ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ЗАНЯТО ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST pechat.lst:161 N_GEN 0213 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/FROM-LST pechat.lst:162 N_GEN 0214 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) СЕКТРК[NАЦПУ]:=Е37
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011640001263
    // TEXT _ 0^ ⩽ 0^ 2 У^
    emit_text_word(TEXT_10, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST pechat.lst:163 N_GEN 0215 КОМАНДА 07 010 1241 11241 СЧ
// ЗАНАЦ0 ПРИЗНАК ЗАНЯТОСТИ АЦПУ0
// GENERATED/FROM-LST pechat.lst:164 N_GEN 0216 КОМАНДА 07 015 1242 11242 ИЛИ
// ЗАНАЦ1 ПРИЗНАК ЗАНЯТОСТИ АЦПУ1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410124134151242
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST pechat.lst:165 N_GEN 0217 КОМАНДА 07 27 00110 10110 ПЕ
// ДОПБУФ ЕСЛИ ЯЧ ЗАНАЦ0 ИЛИ ЗАНАЦ1
// GENERATED/FROM-LST pechat.lst:169 N_GEN 0221 КОМАНДА 07 22 01400 МОДА
// ’1400’(М7) М5:=М7+’1400’
// COMMENT-SOURCE pechat.be:144 заняты, то возьмем буфер
// COMMENT-SOURCE pechat.be:145 КОЛЬ ОБА АЦПУ НЕ ЗАНЯТЫ, ТО МОЖНО ИСПОЛЬЗ
// ИМЕЮЩИЙСЯ В ДРАЙВЕРЕ БУФЕР
// PROVENANCE lst-code PROVED  OBJECT 3670011036201400
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST pechat.lst:173 N_GEN 0225 КОМАНДА 05 24 00000 УИА 0(М5)
// М5:=М7+’1400’
// GENERATED/FROM-LST pechat.lst:177 N_GEN 0229 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE pechat.be:148 адр первой яч буфера в листе драйвера
// COMMENT-SOURCE pechat.be:149 если оба АЦПУ не заняты
// COMMENT-SOURCE pechat.be:152 ФИЗИЧЕСКИЙ АДРЕС ПЕРВОЙ ЯЧЕЙКИ накопительного
// БУФЕРА
// COMMENT-SOURCE pechat.be:153 РАЗМЕРОМ АБЗАЦ
// PROVENANCE lst-code PROVED  OBJECT 2640000000420005
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST pechat.lst:178 N_GEN 0230 КОМАНДА 10 000 1241 ЗП
// ЗАНАЦ0-П(М10) :=АДР 0-Й ЯЧ. БУФЕРА
// GENERATED/FROM-LST pechat.lst:181 N_GEN 0233 КОМАНДА 07 30 00112 10112 ПБ
// ФОРКУС ->ФОРКУС,ОБХОД ТБУФ, Т.К. ЕСТЬ
// COMMENT-SOURCE pechat.be:157 в листе драйвера.
// PROVENANCE lst-code PROVED  OBJECT 4000124137000112
    // TEXT 0^ 2 Б^ ␤ _ V
    emit_text_word(TEXT_11, f);
    // === SECTION: ДОПБУФ ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST pechat.lst:184 N_GEN 0236 КОМАНДА 00 010 0162 ДОПБУФ СЧ Е1
// <-ЗАНЯТО. ЗАПРОС БУФЕР РАЗМЕРОМ АБЗАЦ
// GENERATED/FROM-LST pechat.lst:185 N_GEN 0237 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ДОП. НАКОПИТ. БУФЕР.
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE pechat.be:159 т.к. есть
// COMMENT-SOURCE pechat.be:160 буфер в драйвере
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST pechat.lst:186 N_GEN 0238 КОМАНДА 00 036 0070 СДА 64-8
// УМНОЖИЛИ НА 256 И ПОЛУЧЛИ
// COMMENT-SOURCE pechat.be:165 физ.адр. первой яч буфера
// PROVENANCE lst-code PROVED  OBJECT 0036007002200000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST pechat.lst:190 N_GEN 0241 КОМАНДА 00 040 0005 ФОРКУС УИ М5
// <-ЗАНЯТО,ДОПБУФ.
// GENERATED/FROM-LST pechat.lst:194 N_GEN 0245 КОМАНДА 00 036 0076 СДА 64-2 ФИЗ
// НОМЕР АБЗАЦА В 17:11 РР КУС ОБМЕНА С МБ
// COMMENT-SOURCE pechat.be:168 М5:= физ.адр. 0 яч. накопит. буфера
// COMMENT-SOURCE pechat.be:169 размером абзац (15:9)рр.
// PROVENANCE lst-code PROVED  OBJECT 0040000500360076
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST pechat.lst:195 N_GEN 0246 КОМАНДА 00 015 0000 ИЛИ НОММБ
// =НОМЕР НУ, НОМЕР МБ
// GENERATED/FROM-LST pechat.lst:196 N_GEN 0247 КОМАНДА 10 015 1210 ИЛИ
// КУСАЦП-П(М10) НОМЕР ТРАКТА И
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// COMMENT-SOURCE pechat.be:172 НОМЕР МБ
// PROVENANCE lst-reloc TESTED  OBJECT 0015060340151210
    // TEXT _ ∧^ 3^ 0^ ⊃^ 8^
    emit_text_word(TEXT_12, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST pechat.lst:199 N_GEN 0250 КОМАНДА 10 000 1212 ЗП
// ШКУСАЦ-П(М10) :=КУС АЦПУ0 ИЛИ АЦПУ1
// COMMENT-SOURCE pechat.be:174 сектора на МБ для АЦПУ-0 или АЦПУ-1
// PROVENANCE lst-code PROVED  OBJECT 4000121202200000
    // TEXT 0^ 2 +^ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: НЕИЗВ1 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST pechat.lst:203 N_GEN 0253 КОМАНДА 07 22 00127 10127 МОДА
// ЧИСВЗВ
// GENERATED/FROM-LST pechat.lst:204 N_GEN 0254 КОМАНДА 15 24 00000 УИА 0(М15)
// М15:= АДР.ВЫХОДА ИЗ ЦИКЛА НА ЧИСВЗВ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620012766400000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST pechat.lst:205 N_GEN 0255 КОМАНДА 00 24 00003 ЧИСТКА УИА
// ’3’ <-НЕИЗВ1,НАЧИС,ЗПУПРЯ. РАЗРЕШИТЬ ПРЕРЫВАНИЕ
// GENERATED/FROM-LST pechat.lst:208 N_GEN 0258 КОМАНДА 15 22 00000  МОДА  (М15)
// COMMENT-SOURCE pechat.be:182 ДРАЙВЕРА ПЕЧАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0240000366200000
    // TEXT + _ 3 ―^ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST pechat.lst:211 N_GEN 0259 КОМАНДА 01 34 00000 ПИО (М1)
// ->(М15), ЕСЛИ НЕТ ВЫВОДНОГО БУФЕРА
// GENERATED/FROM-LST pechat.lst:212 N_GEN 0260 КОМАНДА 16 24 77401 УИА
// -РЗМБУФ(М16) ЦИКЛИТЬ 400 РАЗ. ОБНУЛЕНИЕ БУФЕРА N1
// COMMENT-SOURCE pechat.be:185 если нет выводного буфера
// PROVENANCE lst-code PROVED  OBJECT 0740000072477401
    emit_word(W_0079, f);
    // === SECTION: СЧТЧИС ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST pechat.lst:214 N_GEN 0262 КОМАНДА 00 010 0000 СЧТЧИС СЧ 0
// <-ЧИСТКА,СЧТЧИС. ЦИКЛ РОСПИСИ НУЛЕМ
// GENERATED/FROM-LST pechat.lst:215 N_GEN 0263 КОМАНДА 01 22 00000  МОДА  (М1)
// COMMENT-SOURCE pechat.be:187 НА М1 РАЗМЕРОМ В АБЗАЦ
// PROVENANCE lst-code PROVED  OBJECT 0010000006200000
    // TEXT _ 0^ _ * _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST pechat.lst:216 N_GEN 0264 КОМАНДА 16 000 0377 ЗП
// РЗМБУФ(М16)
// GENERATED/FROM-LST pechat.lst:217 N_GEN 0265 КОМАНДА 07 22 00120 10120 МОДА
// СЧТЧИС
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000037736200120
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST pechat.lst:218 N_GEN 0266 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// ->СЧТЧИС СКОЛЬКО ЯЧЕЕК БУФЕРА
// GENERATED/FROM-LST pechat.lst:220 N_GEN 0268 КОМАНДА 11 000 1214 ЗП
// ШКУСАЦ+2-П(М11) НУЛИМ ШКУСАЦ+2/ШКУСАЦ+4
// COMMENT-SOURCE pechat.be:193 НУЖНО ОБНУЛИТЬ.
// PROVENANCE lst-code PROVED  OBJECT 7370000044001214
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST pechat.lst:222 N_GEN 0270 КОМАНДА 11 000 1215 ЗП
// ШКУСАЦ+3-П(М11) НУЛИМ ШКУСАЦ+3/ШКУСАЦ+5
// GENERATED/FROM-LST pechat.lst:224 N_GEN 0272 КОМАНДА 15 30 00000 ПБ (М15)
// ->ЧИСВЗВ,ЧТ1ПЗ,ОЧСИМВ(2)
// COMMENT-SOURCE pechat.be:195 для АЦПУ0/АЦПУ1
// COMMENT-SOURCE pechat.be:197 для АЦПУ0/АЦПУ1
// PROVENANCE lst-code PROVED  OBJECT 4400121567000000
    emit_word(W_0083, f);
    // === SECTION: ОТМЕТЬ ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST pechat.lst:227 N_GEN 0275 КОМАНДА 10 000 0042 ОТМЕТЬ ЗП
// РЧТБУФ-П(М10) <-ВЫДАЛИ, РЧТБУФ-П(М10):= 0
// GENERATED/FROM-LST pechat.lst:228 N_GEN 0276 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// COMMENT-SOURCE pechat.be:199 .почист выв буф драйвера
// COMMENT-SOURCE pechat.be:201 рчтбуф-П(М10):= 0
// PROVENANCE lst-code PROVED  OBJECT 4000004240101263
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST pechat.lst:229 N_GEN 0277 КОМАНДА 10 000 1171 ЗП
// УПСКТР-П(М10) СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:230 N_GEN 0278 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000117100130162
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST pechat.lst:231 N_GEN 0279 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) СЕКТРК-П(М10) + 1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000126302200000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST pechat.lst:233 N_GEN 0280 КОМАНДА 04 24 77773 ЧИСВЗВ УИА
// -5(М4) <-ОТМЕТЬ,СЧТЧИС. М4:=-5
// GENERATED/FROM-LST pechat.lst:236 N_GEN 0283 КОМАНДА 05 044 0002 УИИ М2(М5)
// М2:=М5 АДРЕС НАКОПИТЕЛЬНОГО БУФЕРА
// COMMENT-SOURCE pechat.be:207 возврат после чистки выводного буфера
// PROVENANCE lst-code PROVED  OBJECT 2247777324440002
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST pechat.lst:239 N_GEN 0286 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10) ИЗНАЧАЛЬНО СЕКТРК-П(М10)=Е37
// GENERATED/FROM-LST pechat.lst:240 N_GEN 0287 КОМАНДА 00 011 0160  И     Е3
// COMMENT-SOURCE pechat.be:210 драйвера
// PROVENANCE lst-code PROVED  OBJECT 4010126300110160
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST pechat.lst:241 N_GEN 0288 КОМАНДА 07 26 00132 10132 ПО
// ЧТ1П3 -> ЕСЛИ НОМЕР СЕКТОРА ТРАКТА НЕ= 4
// GENERATED/FROM-LST pechat.lst:242 N_GEN 0289 КОМАНДА 07 30 00232 10232 ПБ
// ОТРАБ -> 4 СЕКТОРА ТРАКТА ОБРАБОТАНЫ.
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660013237000232
    emit_word(W_0089, f);
    // === SECTION: ЧТ1П3 ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST pechat.lst:245 N_GEN 0292 КОМАНДА 13 24 00000 ЧТ1П3 УИА
// 0(М13) <-ЧИСВЗВ. М13:=0 М13:=0
// GENERATED/FROM-LST pechat.lst:246 N_GEN 0293 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// COMMENT-SOURCE pechat.be:217 Чтение с 0 по 3-ий сектор тракта МБ.
// PROVENANCE lst-code PROVED  OBJECT 5640000040101263
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST pechat.lst:247 N_GEN 0294 КОМАНДА 00 011 0000 И П3 НОМЕР
// СЕКТОРА ТРАКТА ДОБАВИЛИ
// GENERATED/FROM-LST pechat.lst:249 N_GEN 0296 КОМАНДА 10 015 1212 ИЛИ
// ШКУСАЦ-П(М10) ДЛЯ АЦП-0 / АЦП-1
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE pechat.be:221 в КУС ФИЗОБМ с МБ
// PROVENANCE lst-reloc TESTED  OBJECT 0011051340151212
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST pechat.lst:251 N_GEN 0297 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ПРОЧЛИ ОЧЕРЕД.СЕКТОР МБ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST pechat.lst:253 N_GEN 0299 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:254 N_GEN 0300 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE pechat.be:224 в накопитель.буферa
// PROVENANCE lst-reloc TESTED  OBJECT 4010126300110513
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST pechat.lst:255 N_GEN 0301 КОМАНДА 07 27 00141 10141 ПЕ
// ОЧСИМВ -> ЕСЛИ НЕ 0-Й СЕК ТРАКТА МБ АЦПУ0/АЦПУ1
// GENERATED/FROM-LST pechat.lst:256 N_GEN 0302 КОМАНДА 05 010 0000 СЧ (М5) =0-Я
// ЯЧ 0-ГО СЕКТОРА ТРАКТА ДЛЯ АЦП-0 / АЦП-1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670014124100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST pechat.lst:257 N_GEN 0303 КОМАНДА 00 011 0124 И Е31
// ВЫЯСНИТЬ. РИМ - РОБОТ.
// GENERATED/FROM-LST pechat.lst:258 N_GEN 0304 КОМАНДА 07 26 00404 10404 ПО
// БВЫВDW ЕСЛИ 31Р. 0-ЯЧ 0-ГО СЕКТОР МБ = 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012436600404
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST pechat.lst:261 N_GEN 0307 КОМАНДА 00 010 0000  СЧ    , =0
// GENERATED/FROM-LST pechat.lst:262 N_GEN 0308 КОМАНДА 10 000 1261 ЗП
// СЧЗНБФ-П(М10) :=0
// COMMENT-SOURCE pechat.be:231 (в М5 адрес абзаца)
// COMMENT-SOURCE pechat.be:233 =0
// PROVENANCE lst-code PROVED  OBJECT 0010000040001261
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST pechat.lst:267 N_GEN 0313 КОМАНДА 07 22 00437 10437 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST pechat.lst:268 N_GEN 0314 КОМАНДА 16 31 00000 ПВ (М16)
// ->ВЫБСИМ
// COMMENT-SOURCE pechat.be:235 Считывание очередного символа с прочтенного
// COMMENT-SOURCE pechat.be:236 сектора(зоны) МБ(МД)
// PROVENANCE lst-code PROVED  OBJECT 3620043773100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST pechat.lst:269 N_GEN 0315 КОМАНДА 00 24 00003 УИА ’3’
// <-ВЫБСИМ
// GENERATED/FROM-LST pechat.lst:270 N_GEN 0316 КОМАНДА 07 26 00226 10226 ПО
// КОНЗОН -> ЕСЛИ СИМВОЛ = 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336600226
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST pechat.lst:271 N_GEN 0317 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/FROM-LST pechat.lst:272 N_GEN 0318 КОМАНДА 07 26 00206 10206 ПО
// ПОВТОР ->ПОВТОР, ЕСЛИ СИМВОЛ = 177(8)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054536600206
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST pechat.lst:276 N_GEN 0320 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST pechat.lst:277 N_GEN 0321 КОМАНДА 10 000 0046 ЗП
// СИМВDW-П(М10) :=8Р. СИМВОЛА
// COMMENT-SOURCE pechat.be:244 ЕСЛИ СИМВОЛ = 177(8)
// COMMENT-SOURCE pechat.be:245 переход на новую строку
// PROVENANCE lst-code PROVED  OBJECT 0011015340000046
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST pechat.lst:278 N_GEN 0322 КОМАНДА 00 010 0000  СЧ    ,
// GENERATED/FROM-LST pechat.lst:279 N_GEN 0323 КОМАНДА 10 000 1222 ЗП СИ-П(М10)
// :=0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040001222
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST pechat.lst:280 N_GEN 0324 КОМАНДА 10 010 0046 СЧ
// СИМВDW-П(М10)
// GENERATED/FROM-LST pechat.lst:281 N_GEN 0325 КОМАНДА 07 26 00167 10167 ПО
// ОЧСИМ1 -> ЕСЛИ СИМВDW-П(М10) = 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010004636600167
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST pechat.lst:282 N_GEN 0326 КОМАНДА 10 012 0703 НТЖ
// СИМВОЛ-П(М10) УДАЛИЛИ 8-ОЙ РАЗРЯД В СИМВОЛЕ
// GENERATED/FROM-LST pechat.lst:283 N_GEN 0327 КОМАНДА 00 040 0013 УИ М13
// М13:=СИМВОЛ 1-7РР.
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012070300400013
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST pechat.lst:284 N_GEN 0328 КОМАНДА 07 30 00141 10141 ПБ
// ОЧСИМВ ->
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700014102200000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST pechat.lst:287 N_GEN 0330 КОМАНДА 10 010 1263 НЕИСП1 СЧ
// СЕКТРК-П(М10) <-!!СЮДА НЕТ ПЕРЕХОДА В ЭТОМ
// GENERATED/FROM-LST pechat.lst:290 N_GEN 0333 КОМАНДА 00 015 0103  ИЛИ   Е48
// COMMENT-SOURCE pechat.be:257 МОДУЛЕ
// PROVENANCE lst-code PROVED  OBJECT 4010126300150103
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST pechat.lst:291 N_GEN 0334 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) :=Е48 + СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:292 N_GEN 0335 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000126300101437
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST pechat.lst:293 N_GEN 0336 КОМАНДА 06 011 0133 И Е24(М6)
// GENERATED/FROM-LST pechat.lst:294 N_GEN 0337 КОМАНДА 00 012 0000  НТЖ   ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3011013300121437
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST pechat.lst:295 N_GEN 0338 КОМАНДА 00 000 0000 ЗП ШКАРУ
// :=ШКАРУ БЕЗ Е24(М6)
// GENERATED/FROM-LST pechat.lst:296 N_GEN 0339 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000143700100000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST pechat.lst:297 N_GEN 0340 КОМАНДА 10 000 1324 ЗП
// РЯЕС2-П(М10) :=0
// GENERATED/FROM-LST pechat.lst:298 N_GEN 0341 КОМАНДА 07 30 00310 10310 ПБ
// ВСТАТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000132437000310
    emit_word(W_0109, f);
    // === SECTION: ПРКДDW ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST pechat.lst:302 N_GEN 0345 КОМАНДА 00 010 0000 ПРКДDW СЧ
// ШDW21Б <-ОЧСИМ1. ПРОВ. ГОТОВНОСТИ DW-21
// GENERATED/FROM-LST pechat.lst:303 N_GEN 0346 КОМАНДА 06 011 0000 И Е17DW(М6)
// NКАН ИНДЕКСИРУЕТСЯ ПО М6
// GENERATED/N2 L: +КОНФУС/ШDW21Б=071106 +extra 00000
// GENERATED/N2 R: +КОНФУС/Е17DW=071107 +extra 10000
// COMMENT-SOURCE pechat.be:269 Блок обработки символа АЦПУ DW-21
// PROVENANCE lst-reloc TESTED  OBJECT 0110110631111107
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST pechat.lst:304 N_GEN 0347 КОМАНДА 17 26 00000 ПО (М17)
// ->ПРКDW1, ЕСЛИ НЕ АЦП-0
// GENERATED/FROM-LST pechat.lst:305 N_GEN 0348 КОМАНДА 00 22 0000 МОДА ПРКОД7
// GENERATED/N2 R: +КОНФУС/ПРКОД7=071067 +extra 00000
// COMMENT-SOURCE pechat.be:273 ЕСЛИ НЕ АЦП-0
// PROVENANCE lst-reloc TESTED  OBJECT 7660000002271067
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST pechat.lst:306 N_GEN 0349 КОМАНДА 06 34 00000 ПИО (М6)
// ЕСЛИ АЦПУ-0, ТО -> КОНФУС.ПРКОД7
// GENERATED/FROM-LST pechat.lst:307 N_GEN 0350 КОМАНДА 10 010 0046 СЧ
// СИМВDW-П(М10) !! СЮДА НЕ ПРИДЕМ
// COMMENT-SOURCE pechat.be:275 то -> конфус.пркод7
// PROVENANCE lst-code PROVED  OBJECT 3340000040100046
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST pechat.lst:308 N_GEN 0351 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST pechat.lst:309 N_GEN 0352 КОМАНДА 00 040 0016 УИ М16
// М16:=СИМВDW-П(М10).4-1РР
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600400016
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST pechat.lst:310 N_GEN 0353 КОМАНДА 10 012 0046 НТЖ
// СИМВDW-П(М10) СМ.8-5,4-1=СИМВDW-П(М10).8-5,0
// GENERATED/FROM-LST pechat.lst:311 N_GEN 0354 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012004600360101
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST pechat.lst:312 N_GEN 0355 КОМАНДА 00 040 0003 УИ М3
// М3.7-4,3-1:= СИМВDW-П(М10).8-5,0
// GENERATED/FROM-LST pechat.lst:313 N_GEN 0356 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000372200000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST pechat.lst:314 N_GEN 0357 КОМАНДА 00 010 0000 СЧ ТАБЛИЦ+5
// (М16). ЯЧЕЙКИ: ТАБЛИЦ.5-24
// GENERATED/FROM-LST pechat.lst:315 N_GEN 0358 КОМАНДА 03 036 0100 СДА 64(М3)
// СДВИГ ВПРАВО НА 40,32,24,16,8,0 РР
// GENERATED/N2 L: +КОНФУС/ТАБЛИЦ=071111 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110111614360100
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST pechat.lst:318 N_GEN 0361 КОМАНДА 00 011 0000 И П377
// ПЕРЕКОДИРОВАЛИ СИМВОЛ
// GENERATED/FROM-LST pechat.lst:319 N_GEN 0362 КОМАНДА 10 000 0046 ЗП
// СИМВDW-П(М10) ПЕРЕКОДИРОВАЛИ СИМВОЛ
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE pechat.be:285 М3 := 0..7?
// PROVENANCE lst-reloc TESTED  OBJECT 0011054640000046
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST pechat.lst:320 N_GEN 0363 КОМАНДА 17 30 00000 ПБ (М17)
// >ПРКDW1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0118, f);
    // === SECTION: ОЧСИМ1 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST pechat.lst:323 N_GEN 0365 КОМАНДА 10 010 0703 ОЧСИМ1 СЧ
// СИМВОЛ-П(М10) <-ОЧСИМВ
// GENERATED/FROM-LST pechat.lst:324 N_GEN 0366 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010070300050162
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST pechat.lst:325 N_GEN 0367 КОМАНДА 10 000 0046 ЗП
// СИМВDW-П(М10) :=СИМВОЛ-П(М10) - 1
// GENERATED/FROM-LST pechat.lst:326 N_GEN 0368 КОМАНДА 00 005 0000 ВЧ П140
// =96(10) МАКСИМАЛЬНОЕ КОЛ-ВО
// GENERATED/N2 R: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000004600050544
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST pechat.lst:329 N_GEN 0371 КОМАНДА 07 26 00334 10334 ПО
// ВЫДАЛИ ЕСЛИ СИМВОЛ-П(М10) >= 141(8)
// GENERATED/FROM-LST pechat.lst:333 N_GEN 0375 КОМАНДА 07 22 00156 10156 МОДА
// ПРКДDW ->ЕСЛИ СИМВDW-П(М10) >= 140(8)
// COMMENT-SOURCE pechat.be:295 строк в буфере = 96 строк * 128 симв.
// COMMENT-SOURCE pechat.be:298 записать шкалы перед обнулением
// COMMENT-SOURCE pechat.be:299 буфера.
// PROVENANCE lst-code PROVED  OBJECT 3660033436200156
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST pechat.lst:335 N_GEN 0376 КОМАНДА 17 31 00000 ПВ (М17)
// ->ПРКДDW СИМВDW-П(М10) =< 137(8)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0122, f);
    // === SECTION: ПРКDW1 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST pechat.lst:337 N_GEN 0378 КОМАНДА 10 010 0046 ПРКDW1 СЧ
// СИМВDW-П(М10) <-ПРКДDW,ОЧСИМ1
// GENERATED/FROM-LST pechat.lst:338 N_GEN 0379 КОМАНДА 11 22 01214 МОДА
// ШКУСАЦ+2-П(М11) *ДЛЯ АЦПУ0/1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010004646201214
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST pechat.lst:341 N_GEN 0380 КОМАНДА 16 24 00000 УИА 0(М16)
// М16:=А(ШКУСАЦ+2/ШКУСАЦ+4)
// GENERATED/FROM-LST pechat.lst:344 N_GEN 0383 КОМАНДА 00 040 0017 УИ М17
// М17:=СИМВDW-П(М10)
// COMMENT-SOURCE pechat.be:307 ДЛЯ АЦПУ0/1
// PROVENANCE lst-code PROVED  OBJECT 7240000000400017
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST pechat.lst:345 N_GEN 0384 КОМАНДА 00 005 0000 ВЧ П60
// =М17-48(10)
// GENERATED/FROM-LST pechat.lst:346 N_GEN 0385 КОМАНДА 07 27 00177 10177 ПЕ
// ПРКDW2 -> ЕСЛИ СИМВDW-П(М10) < 60(8)
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005053136700177
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST pechat.lst:347 N_GEN 0386 КОМАНДА 16 25 00001 СЛИА 1(М16)
// М16:=А(ШКУСАЦ+3/ШКУСАЦ+5)
// GENERATED/FROM-LST pechat.lst:350 N_GEN 0389 КОМАНДА 00 040 0017 УИ М17
// М17:=М17-48. ИНДЕКСИРУЮТСЯ СТРОКИ,
// COMMENT-SOURCE pechat.be:313 ДЛЯ АЦП-0/1 ПРИ СИМВDW-П(М10) >= 60(8)
// PROVENANCE lst-code PROVED  OBJECT 7250000100400017
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST pechat.lst:353 N_GEN 0392 КОМАНДА 17 010 0103 ПРКDW2 СЧ
// Е48(М17) <-ПРКDW1. НОМЕР СТРОКИ.
// GENERATED/FROM-LST pechat.lst:356 N_GEN 0395 КОМАНДА 16 015 0000 ИЛИ (М16)
// ПРИ СИМВОЛ >=48,
// COMMENT-SOURCE pechat.be:316 ВЫД. НА АЦПУ.
// COMMENT-SOURCE pechat.be:319 НА М16 НА 1 БОЛЬШЕ
// PROVENANCE lst-code PROVED  OBJECT 7410010370150000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST pechat.lst:360 N_GEN 0399 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST pechat.lst:361 N_GEN 0400 КОМАНДА 10 010 0046 СЧ
// СИМВDW-П(М10)
// COMMENT-SOURCE pechat.be:322 ДЛЯ АЦПУ-0 М16=ШКУСАЦ+2/+3 ПРИ
// СИМВDW+0=0-47/48-95
// COMMENT-SOURCE pechat.be:323 ДЛЯ АЦПУ-1 М16=ШКУСАЦ+4/+5 ПРИ
// СИМВDW+1=0-47/48-95
// PROVENANCE lst-code PROVED  OBJECT 7000000040100046
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST pechat.lst:362 N_GEN 0401 КОМАНДА 00 011 0000 И П37
// ВЫДЕЛИЛИ МЛАДШИЕ 5РР. СИМВОЛА
// GENERATED/FROM-LST pechat.lst:363 N_GEN 0402 КОМАНДА 00 036 0075 СДА 64-3
// СИМВDW*8
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500360075
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST pechat.lst:364 N_GEN 0403 КОМАНДА 00 040 0003 УИ М3
// М3:=СИМВDW-П(М10).5-1*8.
// GENERATED/FROM-LST pechat.lst:367 N_GEN 0406 КОМАНДА 01 045 0003 СЛИ М3(М1)
// М3:=М3+М1. НА М1 АДРЕС
// COMMENT-SOURCE pechat.be:330 УСТ. ЧАСТЬ СИМВDW НА М3
// PROVENANCE lst-code PROVED  OBJECT 0040000304450003
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST pechat.lst:370 N_GEN 0409 КОМАНДА 10 010 0046 СЧ
// СИМВDW-П(М10) =<137(8)
// GENERATED/FROM-LST pechat.lst:371 N_GEN 0410 КОМАНДА 00 036 0105 СДА 64+5
// =0/1/2
// COMMENT-SOURCE pechat.be:333 АБЗАЦ БУФЕРА ВЫВОДА НА АЦП
// PROVENANCE lst-code PROVED  OBJECT 4010004600360105
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST pechat.lst:372 N_GEN 0411 КОМАНДА 00 006 0161 ВЧОБ Е2
// =2/1/0
// GENERATED/FROM-LST pechat.lst:373 N_GEN 0412 КОМАНДА 00 036 0074 СДА 64-4
// =40/20/0. СИМВОЛ.7-6 * 16
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006016100360074
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST pechat.lst:374 N_GEN 0413 КОМАНДА 10 000 0046 ЗП
// СИМВDW-П(М10) :=40/20/0
// GENERATED/FROM-LST pechat.lst:378 N_GEN 0417 КОМАНДА 07 30 00210 10210 ПБ
// ЧТСПЕЦ
// COMMENT-SOURCE pechat.be:340 ЗАВИСИМО ОТ СИМВDW-П(М10).7-6
// COMMENT-SOURCE pechat.be:341 !!НЕ ПОНЯЛ ИСП-Е ТАКОГО СИМВDW-П(М10) В ЧТОБЩ1
// PROVENANCE lst-code PROVED  OBJECT 4000004637000210
    emit_word(W_0133, f);
    // === SECTION: ПОВТОР ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST pechat.lst:379 N_GEN 0418 КОМАНДА 07 22 00437 10437 ПОВТОР
// МОДА ВЫБСИМ <-ОЧСИМВ
// GENERATED/FROM-LST pechat.lst:380 N_GEN 0419 КОМАНДА 16 31 00000 ПВ (М16)
// ->ВЫБСИМ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620043773100000
    emit_word(W_0134, f);
    // === SECTION: ДАЛЬШЕ ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST pechat.lst:381 N_GEN 0420 КОМАНДА 00 005 0162 ДАЛЬШЕ ВЧ Е1
// <-ПОВТОР,ЧТОБЩ1. =СИМВОЛ-1
// GENERATED/FROM-LST pechat.lst:382 N_GEN 0421 КОМАНДА 10 000 1222 ЗП СИ-П(М10)
// :=СИМВОЛ-1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016240001222
    emit_word(W_0135, f);
    // === SECTION: ЧТСПЕЦ ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST pechat.lst:383 N_GEN 0422 КОМАНДА 07 22 00216 10216 ЧТСПЕЦ
// МОДА ЧТОБЩ <-ПРКDW2,ДАЛЬШЕ
// GENERATED/FROM-LST pechat.lst:384 N_GEN 0423 КОМАНДА 06 34 00000 ПИО (М6)
// ->ЧТОБЩ, ЕСЛИ М6=0 (Т.Е. АЦП-0)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620021633400000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST pechat.lst:386 N_GEN 0425 КОМАНДА 00 010 0000 СЧ ШDW21Б
// РАБОТА С АЦПУ DW-21
// GENERATED/FROM-LST pechat.lst:387 N_GEN 0426 КОМАНДА 06 011 0000 И Е17DW(М6)
// ПРОВЕРКА NКАН DW-21
// GENERATED/N2 L: +КОНФУС/ШDW21Б=071106 +extra 00000
// GENERATED/N2 R: +КОНФУС/Е17DW=071107 +extra 10000
// COMMENT-SOURCE pechat.be:349 ЕСЛИ М6=0 (Т.Е. АЦП-0)
// PROVENANCE lst-reloc TESTED  OBJECT 0110110631111107
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST pechat.lst:388 N_GEN 0427 КОМАНДА 07 26 00216 10216 ПО
// ЧТОБЩ ЕСЛИ АЦПУ-128, А НЕ DW-21
// GENERATED/FROM-LST pechat.lst:389 N_GEN 0428 КОМАНДА 00 042 0013 СЧИ М13
// М13=СИМВОЛ. ПРИНТЕР DW21 НА КАНАЛЕ АЦП
// COMMENT-SOURCE pechat.be:353 А НЕ DW-21
// PROVENANCE lst-code PROVED  OBJECT 3660021600420013
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST pechat.lst:390 N_GEN 0429 КОМАНДА 00 036 0104 СДА 64+4
// =7-5РР СИМВОЛА
// GENERATED/FROM-LST pechat.lst:391 N_GEN 0430 КОМАНДА 00 040 0016 УИ М16
// М16:=М13 / 16 (М16=0/1/2/3/4/5)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400400016
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST pechat.lst:392 N_GEN 0431 КОМАНДА 03 045 0016 СЛИ М16(М3)
// М16:=М16+М3
// GENERATED/FROM-LST pechat.lst:395 N_GEN 0434 КОМАНДА 00 042 0013  СЧИ   М13
// COMMENT-SOURCE pechat.be:358 (М3=[СИМВDW-П(М10).5-1] * 8 + М1)
// PROVENANCE lst-code PROVED  OBJECT 1445001600420013
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST pechat.lst:396 N_GEN 0435 КОМАНДА 00 011 0000 И П17 =4-1РР
// СИМВОЛА
// GENERATED/FROM-LST pechat.lst:397 N_GEN 0436 КОМАНДА 07 30 00221 10221 ПБ
// ЧТОБЩ1 ->
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043637000221
    emit_word(W_0141, f);
    // === SECTION: ЧТОБЩ ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST pechat.lst:401 N_GEN 0440 КОМАНДА 00 042 0013 ЧТОБЩ СЧИ
// М13 <-ЧТСПЕЦ(2). М13=7-1РР. ЯЧ. СИМВОЛ
// GENERATED/FROM-LST pechat.lst:402 N_GEN 0441 КОМАНДА 00 011 0000 И П7 =3
// МЛАДШИХ РАЗРЯДА
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// COMMENT-SOURCE pechat.be:364 ** ОБЩИЙ БЛОК ЧТЕНИЯ СИМВОЛА
// PROVENANCE lst-reloc TESTED  OBJECT 0042001300111163
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST pechat.lst:403 N_GEN 0442 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST pechat.lst:407 N_GEN 0444 КОМАНДА 03 045 0016 СЛИ М16(М3)
// М16:= 3 МЛ.РР СИМВОЛ +
// COMMENT-SOURCE pechat.be:369 Если АЦПУ-128, то М3 не опред.
// PROVENANCE lst-code PROVED  OBJECT 0040001614450016
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST pechat.lst:410 N_GEN 0447 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST pechat.lst:411 N_GEN 0448 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE pechat.be:371 СМЕЩ В БУФЕРЕ ВЫВОДА
// PROVENANCE lst-code PROVED  OBJECT 0042001300360103
    emit_word(W_0144, f);
    // === SECTION: ЧТОБЩ1 ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST pechat.lst:412 N_GEN 0449 КОМАНДА 00 012 0000 ЧТОБЩ1 НТЖ
// П17 4 МЛАДШИХ РАЗРЯДА
// GENERATED/FROM-LST pechat.lst:413 N_GEN 0450 КОМАНДА 10 013 0046 СЛЦ
// СИМВDW-П(М10)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043640130046
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST pechat.lst:414 N_GEN 0451 КОМАНДА 00 040 0017 УИ М17
// М17:=СИМВDW-П(М10) И
// GENERATED/FROM-LST pechat.lst:416 N_GEN 0453 КОМАНДА 17 010 0103 СЧ Е48(М17)
// COMMENT-SOURCE pechat.be:378 ИНВЕРСИЯ 1-4РР СИМВОЛА
// PROVENANCE lst-code PROVED  OBJECT 0040001774100103
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST pechat.lst:417 N_GEN 0454 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST pechat.lst:418 N_GEN 0455 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000070000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST pechat.lst:419 N_GEN 0456 КОМАНДА 13 25 00001 СЛИА 1(М13)
// М13:=М13+1
// GENERATED/FROM-LST pechat.lst:420 N_GEN 0457 КОМАНДА 10 010 1222 СЧ СИ-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000140101222
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST pechat.lst:421 N_GEN 0458 КОМАНДА 07 26 00141 10141 ПО
// ОЧСИМВ ->ОЧСИМВ, ЕСЛИ СИ-П(М10) = 0
// GENERATED/FROM-LST pechat.lst:422 N_GEN 0459 КОМАНДА 07 30 00207 10207 ПБ
// ДАЛЬШЕ ->
// COMMENT-SOURCE pechat.be:384 ЕСЛИ СИ-П(М10) = 0
// PROVENANCE lst-code PROVED  OBJECT 3660014137000207
    emit_word(W_0149, f);
    // === SECTION: КОНЗОН ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST pechat.lst:426 N_GEN 0463 КОМАНДА 00 010 0120 КОНЗОН СЧ
// Е35 <-ОЧСИМВ
// GENERATED/FROM-LST pechat.lst:427 N_GEN 0464 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE pechat.be:387 ** КОНЕЦ ЧТЕНИЯ ЗОНЫ/ТРАКТА
// PROVENANCE lst-code PROVED  OBJECT 0010012002402003
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST pechat.lst:428 N_GEN 0465 КОМАНДА 10 015 1263 ИЛИ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:429 N_GEN 0466 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) :=Е35 ИЛИ СЕКТРК-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015126340001263
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST pechat.lst:430 N_GEN 0467 КОМАНДА 07 30 00232 10232 ПБ
// ОТРАБ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700023202200000
    emit_word(W_0152, f);
    // === SECTION: ОТМП6 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST pechat.lst:433 N_GEN 0469 КОМАНДА 00 010 0000 ОТМП6 СЧ
// П177 <-ВЫДАЛИ
// GENERATED/FROM-LST pechat.lst:434 N_GEN 0470 КОМАНДА 10 000 0042 ЗП
// РЧТБУФ-П(М10) :=П177
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054540000042
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST pechat.lst:439 N_GEN 0475 КОМАНДА 11 010 1214 ОТРАБ СЧ
// ШКУСАЦ+2-П(М11) <-ЧИСВЗВ,ОТМП6,КОНЗОН,ВЫДАЛИ.
// GENERATED/FROM-LST pechat.lst:441 N_GEN 0477 КОМАНДА 00 022 0000  ЧЕД
// COMMENT-SOURCE pechat.be:398 ** УПРЯТЫВАНИЕ РЕГИСТРОВ АЦПУ-0/1
// COMMENT-SOURCE pechat.be:399 ** ПОСЛЕ ЗАВЕРШЕНИЯ ОБМЕНА С МБ
// COMMENT-SOURCE pechat.be:402 ТРАКТ ОБРАБОТАН
// PROVENANCE lst-code PROVED  OBJECT 4410121400220000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST pechat.lst:442 N_GEN 0478 КОМАНДА 10 000 0046 ЗП
// СИМВDW-П(М10) :=ЧЕД(ШКУСАЦ+2/4) ДЛЯ АЦПУ0/1
// GENERATED/FROM-LST pechat.lst:443 N_GEN 0479 КОМАНДА 11 010 1215 СЧ
// ШКУСАЦ+3-П(М11)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000004644101215
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST pechat.lst:444 N_GEN 0480 КОМАНДА 10 022 0046 ЧЕД
// СИМВDW-П(М10) =ЧЕД(ШКУСАЦ+3/5)+ЧЕД(ШКУСАЦ+2/4)
// GENERATED/FROM-LST pechat.lst:446 N_GEN 0482 КОМАНДА 00 036 0061 СДА 64-15
// СМ.22-16РР:= ЧЕД(ШКУСАЦ+2-3/4-5),0+
// COMMENT-SOURCE pechat.be:407 ДЛЯ АЦПУ0/1
// PROVENANCE lst-code PROVED  OBJECT 4022004600360061
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST pechat.lst:448 N_GEN 0484 КОМАНДА 10 015 0042 ИЛИ
// РЧТБУФ-П(М10) =0/П17/П177/Е1/ И ДР.
// GENERATED/FROM-LST pechat.lst:449 N_GEN 0485 КОМАНДА 10 000 0042 ЗП
// РЧТБУФ-П(М10) :=СМ.22-16РР +
// COMMENT-SOURCE pechat.be:409 ЧЕД(ШКУСАЦ+2/4)
// PROVENANCE lst-code PROVED  OBJECT 4015004240000042
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST pechat.lst:451 N_GEN 0487 КОМАНДА 00 010 0121  СЧ    Е34
// GENERATED/FROM-LST pechat.lst:452 N_GEN 0488 КОМАНДА 00 24 02003 УИА ’2003’
// ЗАПРЕТ ВНЕШН ПРЕРЫВАНИЙ
// COMMENT-SOURCE pechat.be:412 рчтбуф-П(М10).15-1РР
// PROVENANCE lst-code PROVED  OBJECT 0010012102402003
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST pechat.lst:453 N_GEN 0489 КОМАНДА 10 015 1263 ИЛИ
// СЕКТРК-П(М10) :=СЕКТРК-П(М10)+Е34+Е48-У37
// GENERATED/FROM-LST pechat.lst:454 N_GEN 0490 КОМАНДА 00 012 0116  НТЖ   Е37
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015126300120116
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST pechat.lst:455 N_GEN 0491 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST pechat.lst:456 N_GEN 0492 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010340001263
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST pechat.lst:457 N_GEN 0493 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST pechat.lst:458 N_GEN 0494 КОМАНДА 10 000 0671 ЗП
// РЗВРЕ1-П(М10) :=ВРЕМЯ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010134540000671
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST pechat.lst:459 N_GEN 0495 КОМАНДА 00 010 0000 СЧ ШКАРУ
// :=Е23/Е23 + ШКАРУ ДЛЯ АЦП-0/1
// GENERATED/FROM-LST pechat.lst:460 N_GEN 0496 КОМАНДА 06 015 0133 ИЛИ Е24(М6)
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143730150133
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST pechat.lst:461 N_GEN 0497 КОМАНДА 00 000 0000  ЗП    ШКАРУ
// GENERATED/FROM-LST pechat.lst:462 N_GEN 0498 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000143702400003
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST pechat.lst:463 N_GEN 0499 КОМАНДА 07 22 01267 11267 МОДА
// УПРЯТ0
// GENERATED/FROM-LST pechat.lst:464 N_GEN 0500 КОМАНДА 17 24 00000 УИА 0(М17)
// М17:=А(УПРЯТ0) ДЛЯ АЦП-0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620126776400000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST pechat.lst:465 N_GEN 0501 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST pechat.lst:466 N_GEN 0502 КОМАНДА 07 26 00247 10247 ПО
// ОТРАБ1 -> ЕСЛИ М6=0 (ПЕЧАТЬ НА АЦП-0)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000636600247
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST pechat.lst:467 N_GEN 0503 КОМАНДА 17 25 00015 СЛИА 13(М17)
// М17:=А(УПРЯТ1) ДЛЯ АЦП-1.
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650001502200000
    emit_word(W_0166, f);
    // === SECTION: ОТРАБ1 ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST pechat.lst:471 N_GEN 0504 КОМАНДА 15 24 00013 ОТРАБ1 УИА
// 11(М15) <-ОТРАБ. М15:=13(8)
// GENERATED/FROM-LST pechat.lst:472 N_GEN 0505 КОМАНДА 00 042 0014 СЧИ М14
// СМ:== М14 ДЛЯ УПРЯТ В СТЕК АЦП-0/АЦП-1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640001300420014
    emit_word(W_0167, f);
    // === SECTION: ОТРАБ2 ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST pechat.lst:473 N_GEN 0506 КОМАНДА 15 25 77777 ОТРАБ2 СЛИА
// -1(М15) ->ОТРАБ2,М15:=М15 - 1
// GENERATED/FROM-LST pechat.lst:474 N_GEN 0507 КОМАНДА 15 043 0001 СЧИМ М1(М15)
// УПРЯТ ОЧЕРЕД М14-М2 В СТЕК АЦП-0/АЦП-1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777764430001
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST pechat.lst:475 N_GEN 0508 КОМАНДА 07 22 00250 10250 МОДА
// ОТРАБ2
// GENERATED/FROM-LST pechat.lst:476 N_GEN 0509 КОМАНДА 15 35 00000 ПИНО (М15)
// ->G10250, ЕСЛИ М15 НЕ= 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620025067500000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST pechat.lst:477 N_GEN 0510 КОМАНДА 17 000 0000 ЗП (М17)
// УПРЯТ М1 В СТЕК+13(8),
// GENERATED/FROM-LST pechat.lst:479 N_GEN 0512 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE pechat.be:435 ЕСЛИ М15 НЕ= 0
// COMMENT-SOURCE pechat.be:437 М17:=А(СТЕК)+14(8)
// PROVENANCE lst-reloc TESTED  OBJECT 7400000000101345
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST pechat.lst:480 N_GEN 0513 КОМАНДА 17 000 0000 ЗП (М17)
// :=ВРЕМЯ В А(СТЕК)*13, М17:=А(СТЕК)*14
// GENERATED/FROM-LST pechat.lst:481 N_GEN 0514 КОМАНДА 07 30 00051 10051 ПБ
// НАЧАЦП
// COMMENT-SOURCE pechat.be:439 М17:=А(СТЕК)*14
// PROVENANCE lst-code PROVED  OBJECT 7400000037000051
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST pechat.lst:483 N_GEN 0516 КОМАНДА 07 010 0673 10673 ПРОПУС
// СЧ ШКПРИК <-КОНЕЦ КОПИЯ ШКАЛЫ
// GENERATED/FROM-LST pechat.lst:486 N_GEN 0519 КОМАНДА 07 004 0674 10674 СЛ
// D10674
// COMMENT-SOURCE pechat.be:443 пропуска выдачи
// PROVENANCE lst-code PROVED  OBJECT 3410067334040674
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST pechat.lst:487 N_GEN 0520 КОМАНДА 07 000 0675 10675 ЗП
// D10675
// GENERATED/FROM-LST pechat.lst:488 N_GEN 0521 КОМАНДА 00 010 0154 СЧ Е7
// ЗАКАЗАННОЕ ВРЕМЯ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400067500100154
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST pechat.lst:490 N_GEN 0522 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15) ЗАВЕЛИ БУДИЛЬНИК
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST pechat.lst:492 N_GEN 0523 КОМАНДА 16 31 0000 ПВ
// ТБУФ13(М16) ЧЕРЕЗ ДИСП70. НА ВИСП3
// GENERATED/N2 R: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104540
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST pechat.lst:493 N_GEN 0524 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST pechat.lst:494 N_GEN 0525 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101437
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST pechat.lst:495 N_GEN 0526 КОМАНДА 00 011 0000 И Е24П13
// GENERATED/FROM-LST pechat.lst:496 N_GEN 0527 КОМАНДА 07 26 00273 10273 ПО
// G10273
// GENERATED/N2 L: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022736600273
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST pechat.lst:497 N_GEN 0528 КОМАНДА 07 010 1303 11303 СЧ
// УПРЯТ0+12
// GENERATED/FROM-LST pechat.lst:498 N_GEN 0529 КОМАНДА 07 007 1320 11320 ВЧАБ
// УПРЯТ1+12
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410130334071320
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST pechat.lst:499 N_GEN 0530 КОМАНДА 00 007 0151  ВЧАБ  Е10
// GENERATED/FROM-LST pechat.lst:500 N_GEN 0531 КОМАНДА 07 27 00273 10273 ПЕ
// G10273
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0007015136700273
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST pechat.lst:501 N_GEN 0532 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/FROM-LST pechat.lst:502 N_GEN 0533 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143700360050
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST pechat.lst:503 N_GEN 0534 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST pechat.lst:504 N_GEN 0535 КОМАНДА 00 040 0006 УИ М6 НОМЕР
// АЦПУ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400006
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST pechat.lst:505 N_GEN 0536 КОМАНДА 07 010 0673 10673 СЧ
// ШКПРИК
// GENERATED/FROM-LST pechat.lst:506 N_GEN 0537 КОМАНДА 07 004 0674 10674 СЛ
// D10674
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410067334040674
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST pechat.lst:507 N_GEN 0538 КОМАНДА 07 26 00271 10271 ПО
// G10271
// GENERATED/FROM-LST pechat.lst:508 N_GEN 0539 КОМАНДА 07 012 0675 10675 НТЖ
// D10675
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660027134120675
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST pechat.lst:509 N_GEN 0540 КОМАНДА 07 27 00254 10254 ПЕ
// ПРОПУС
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670025402200000
    emit_word(W_0184, f);
    // === SECTION: G10271 ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST pechat.lst:511 N_GEN 0541 КОМАНДА 00 010 0000 G10271 СЧ
// ШКАРУ
// GENERATED/FROM-LST pechat.lst:512 N_GEN 0542 КОМАНДА 06 012 0133 НТЖ Е24(М6)
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143730120133
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST pechat.lst:513 N_GEN 0543 КОМАНДА 06 015 0117 ИЛИ Е36(М6)
// GENERATED/FROM-LST pechat.lst:514 N_GEN 0544 КОМАНДА 00 000 0000  ЗП    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3015011700001437
    emit_word(W_0186, f);
    // === SECTION: G10273 ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST pechat.lst:515 N_GEN 0545 КОМАНДА 00 010 0000 G10273 СЧ
// ШКАРУ
// GENERATED/FROM-LST pechat.lst:516 N_GEN 0546 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143700360064
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST pechat.lst:517 N_GEN 0547 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST pechat.lst:518 N_GEN 0548 КОМАНДА 07 27 00345 10345 ПЕ
// СОХРАН ->СОХРАН, ЕСЛИ ШКАРУ.36-25РР >0
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022536700345
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST pechat.lst:520 N_GEN 0550 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/FROM-LST pechat.lst:521 N_GEN 0551 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// COMMENT-SOURCE pechat.be:474 ЕСЛИ ШКАРУ.36-25РР >0
// COMMENT-SOURCE pechat.be:475 уходим сюда
// PROVENANCE lst-reloc TESTED  OBJECT 0010143700360050
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST pechat.lst:522 N_GEN 0552 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022502200000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST pechat.lst:524 N_GEN 0553 КОМАНДА 07 26 00277 10277 G10277
// ПО G10277 <-G10273,<->G10277,
// GENERATED/FROM-LST pechat.lst:527 N_GEN 0556 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE pechat.be:480 ЕСЛИ ШКАРУ.24-13РР=0 ??
// PROVENANCE lst-reloc TESTED  OBJECT 3660027700230166
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST pechat.lst:528 N_GEN 0557 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST pechat.lst:529 N_GEN 0558 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000600101437
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST pechat.lst:530 N_GEN 0559 КОМАНДА 06 012 0133 НТЖ Е24(М6)
// GENERATED/FROM-LST pechat.lst:531 N_GEN 0560 КОМАНДА 00 000 0000  ЗП    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012013300001437
    emit_word(W_0193, f);
    // === SECTION: G10302 ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST pechat.lst:532 N_GEN 0561 КОМАНДА 16 24 77765 G10302 УИА
// -11(М16) <-G10277,<-СОХРАН. М16:=-13(8)
// GENERATED/FROM-LST pechat.lst:533 N_GEN 0562 КОМАНДА 07 22 01303 11303 МОДА
// УПРЯТ0+12 ПОСЛЕД ЯЧ ПОЛЯ УПРЯТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776536201303
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST pechat.lst:538 N_GEN 0565 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST pechat.lst:539 N_GEN 0566 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE pechat.be:489 М14-М1 И ВРЕМЯ ДЛЯ АЦП-0
// PROVENANCE lst-code PROVED  OBJECT 7640000000420006
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST pechat.lst:540 N_GEN 0567 КОМАНДА 07 26 00305 10305 ПО
// ВСТРЕГ -> ЕСЛИ АЦП-0
// GENERATED/FROM-LST pechat.lst:541 N_GEN 0568 КОМАНДА 17 25 00015 СЛИА 13(М17)
// М17:=А(УПРЯТ0)+31(8) АДР
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660030576500015
    emit_word(W_0196, f);
    // === SECTION: ВСТРЕГ ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST pechat.lst:546 N_GEN 0573 КОМАНДА 00 24 00003 ВСТРЕГ УИА
// ’3’ <-G10302(2), РАЗРЕШИТЬ ВНЕШН ПРЕРЫВАНИЯ
// GENERATED/FROM-LST pechat.lst:547 N_GEN 0574 КОМАНДА 17 010 0000 СЧ (М17)
// =УПРЯТАННОЕ ЗНАЧЕНИЕ М1 ДЛЯ АЦП-0/1
// COMMENT-SOURCE pechat.be:495 УПРЯТ ЯЧ ВРЕМЯ ДЛЯ АЦП-1
// COMMENT-SOURCE pechat.be:497 **Восстание упрят. значения М1-М14
// COMMENT-SOURCE pechat.be:499 РАЗРЕШИТЬ ВНЕШН ПРЕРЫВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 0240000374100000
    emit_word(W_0197, f);
    // === SECTION: ВСТЦКЛ ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST pechat.lst:548 N_GEN 0575 КОМАНДА 16 041 0014 ВСТЦКЛ УИМ
// М14(М16) <-ВСТРЕГ,ВСТЦКЛ. ВОССТ М1-М14 ИЗ СТЕКА
// GENERATED/FROM-LST pechat.lst:549 N_GEN 0576 КОМАНДА 07 22 00306 10306 МОДА
// ВСТЦКЛ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7041001436200306
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST pechat.lst:550 N_GEN 0577 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// ->ВСТЦКЛ, ЕСЛИ М16=<0, М16:=М16+1
// COMMENT-SOURCE pechat.be:503 М16:=М16+1
// PROVENANCE lst-code PROVED  OBJECT 7370000002200000
    emit_word(W_0199, f);
    // === SECTION: ВСТАТ ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST pechat.lst:553 N_GEN 0579 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:554 N_GEN 0580 КОМАНДА 07 021 0034 10034 РЗБ
// РЗБ111
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126334210034
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST pechat.lst:555 N_GEN 0581 КОМАНДА 00 013 0000 СЛЦ СТУСТР+7
// GENERATED/FROM-LST pechat.lst:556 N_GEN 0582 КОМАНДА 00 000 0000 ЗП СТУСТР+7
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 30000
// GENERATED/N2 R: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013174600001746
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST pechat.lst:557 N_GEN 0583 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:558 N_GEN 0584 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126300110104
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST pechat.lst:559 N_GEN 0585 КОМАНДА 07 26 00350 10350 ПО
// ГАСГРП ->ГАСГРП, ЕСЛИ СЕКТРК-П(М10).47-47РР=0
// GENERATED/FROM-LST pechat.lst:560 N_GEN 0586 КОМАНДА 10 012 1263 НТЖ
// СЕКТРК-П(М10)
// COMMENT-SOURCE pechat.be:511 ЕСЛИ сектрк-П(М10).47-47РР=0
// PROVENANCE lst-code PROVED  OBJECT 3660035040121263
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST pechat.lst:561 N_GEN 0587 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) :=СЕКТРК-П(М10) Е47
// GENERATED/FROM-LST pechat.lst:562 N_GEN 0588 КОМАНДА 10 010 1163 СЧ
// УПРБФ2-П(М10) СОДЕРЖИТ УПРЯТАННОЕ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000126340101163
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST pechat.lst:565 N_GEN 0591 КОМАНДА 07 27 00317 10317 ПЕ
// ВСТБУФ ->ВСТБУФ, ЕСЛИ СЕКТРК-П(М10) НЕ = 0.
// GENERATED/FROM-LST pechat.lst:566 N_GEN 0592 КОМАНДА 05 044 0002 УИИ М2(М5)
// М2:=М5
// COMMENT-SOURCE pechat.be:515 М2 СОГЛАСНО зпупря
// COMMENT-SOURCE pechat.be:517 ЕСЛИ сектрк-П(М10) не = 0.
// PROVENANCE lst-code PROVED  OBJECT 3670031724440002
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST pechat.lst:567 N_GEN 0593 КОМАНДА 04 24 77773 УИА -5(М4)
// М4:=-5
// GENERATED/FROM-LST pechat.lst:568 N_GEN 0594 КОМАНДА 07 30 00321 10321 ПБ
// G10321 ->G10321
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777337000321
    emit_word(W_0206, f);
    // === SECTION: ВСТБУФ ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST pechat.lst:570 N_GEN 0596 КОМАНДА 00 040 0002 ВСТБУФ УИ М2
// <-ВСТАТ, ВОССТАНОВЛЕНИЕ М2
// GENERATED/FROM-LST pechat.lst:571 N_GEN 0597 КОМАНДА 10 23 01167 МОД
// УПРМ4А-П(М10)
// COMMENT-SOURCE pechat.be:522 ВОССТАНОВЛЕНИЕ м2
// PROVENANCE lst-code PROVED  OBJECT 0040000242301167
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST pechat.lst:572 N_GEN 0598 КОМАНДА 04 24 00000 УИА 0(М4)
// М4:=УПРМ4А-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000002200000
    emit_word(W_0208, f);
    // === SECTION: G10321 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST pechat.lst:574 N_GEN 0599 КОМАНДА 13 24 00000 G10321 УИА
// 0(М13) <-ВСТАТ,ВСТБУФ. М13:=0
// GENERATED/FROM-LST pechat.lst:575 N_GEN 0600 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000100162
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST pechat.lst:576 N_GEN 0601 КОМАНДА 10 000 0042 ЗП
// РЧТБУФ-П(М10) :=Е1
// GENERATED/FROM-LST pechat.lst:577 N_GEN 0602 КОМАНДА 10 010 1173 СЧ
// УСКТР1-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000004240101173
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST pechat.lst:578 N_GEN 0603 КОМАНДА 10 012 1263 НТЖ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:579 N_GEN 0604 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4012126300110513
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST pechat.lst:580 N_GEN 0605 КОМАНДА 07 26 00327 10327 ПО
// G10327 ->G10327, ЕСЛИ
// GENERATED/FROM-LST pechat.lst:582 N_GEN 0607 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// COMMENT-SOURCE pechat.be:531 если
// COMMENT-SOURCE pechat.be:532 сектрк-П(М10).2-1=усктр1-П(М10).2-1
// PROVENANCE lst-code PROVED  OBJECT 3660032740101263
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST pechat.lst:583 N_GEN 0608 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST pechat.lst:584 N_GEN 0609 КОМАНДА 07 27 00232 10232 ПЕ
// ОТРАБ -> ЕСЛИ СЕКТРК-П(М10).3-3 = 1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016036700232
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST pechat.lst:585 N_GEN 0610 КОМАНДА 15 24 00132 УИА
// ЧТ1П3-П(М15)
// GENERATED/FROM-LST pechat.lst:586 N_GEN 0611 КОМАНДА 07 30 00330 10330 ПБ
// НАЧИС ->НАЧИС
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640013237000330
    emit_word(W_0214, f);
    // === SECTION: G10327 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST pechat.lst:588 N_GEN 0613 КОМАНДА 15 24 00141 G10327 УИА
// ОЧСИМВ-П(М15)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640014102200000
    emit_word(W_0215, f);
    // === SECTION: НАЧИС ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST pechat.lst:590 N_GEN 0614 КОМАНДА 10 010 1173 НАЧИС СЧ
// УСКТР1-П(М10)
// GENERATED/FROM-LST pechat.lst:591 N_GEN 0615 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010117300110513
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST pechat.lst:592 N_GEN 0616 КОМАНДА 00 015 0116  ИЛИ   Е37
// GENERATED/FROM-LST pechat.lst:593 N_GEN 0617 КОМАНДА 10 000 1263 ЗП
// СЕКТРК-П(М10) := Е37+УСКТР1-П(М10).2-1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011640001263
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST pechat.lst:594 N_GEN 0618 КОМАНДА 07 045 0015 СЛИ М15(М7)
// М15:=А(ПЕЧАТЬ)+А(ЧТ1ПЗ-П)/А(ОЧСИМВ-П)
// GENERATED/FROM-LST pechat.lst:595 N_GEN 0619 КОМАНДА 07 30 00116 10116 ПБ
// ЧИСТКА ->ЧИСТКА, ОТКУДА ПЕРЕЙДЕТ ПО М15
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001537000116
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST pechat.lst:597 N_GEN 0621 КОМАНДА 00 010 0162 СЧ Е1 ЗАЧЕМ
// ЭТО
// COMMENT-SOURCE pechat.be:545 ОТКУДА ПЕРЕЙДеТ ПО М15
// COMMENT-SOURCE pechat.be:550 **Блок работы после выдачи содержимого
// COMMENT-SOURCE pechat.be:551 **буфера размером 96 строк * 128 симв.
// PROVENANCE lst-code PROVED  OBJECT 0010016202200000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST pechat.lst:606 N_GEN 0627 КОМАНДА 10 000 0042 ВЫДАЛИ ЗП
// РЧТБУФ-П(М10) <-G10167.
// GENERATED/FROM-LST pechat.lst:609 N_GEN 0630 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE pechat.be:554 рчтбуф-П(М10):=D10703-П(М10) - 141(8)
// PROVENANCE lst-reloc TESTED  OBJECT 4000004200120515
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST pechat.lst:610 N_GEN 0631 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST pechat.lst:611 N_GEN 0632 КОМАНДА 07 26 00124 10124 ПО
// ОТМЕТЬ -> ЕСЛИ РЧТБУФ-П(М10)=33(8)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016036600124
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST pechat.lst:612 N_GEN 0633 КОМАНДА 00 012 0000  НТЖ   П6
// GENERATED/FROM-LST pechat.lst:613 N_GEN 0634 КОМАНДА 07 26 00231 10231 ПО
// ОТМП6 -> ЕСЛИ РЧТБУФ-П(М10)=35(8)
// GENERATED/N2 L: +ДИСП70/П6=000373 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037336600231
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST pechat.lst:614 N_GEN 0635 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST pechat.lst:615 N_GEN 0636 КОМАНДА 07 27 00232 10232 ПЕ
// ОТРАБ -> ЕСЛИ РЧТБУФ-П(М10)=34(8)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016236700232
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST pechat.lst:616 N_GEN 0637 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pechat.lst:617 N_GEN 0638 КОМАНДА 02 24 00000 УИА 0(М2)
// М2:=0 ЧИСЛО ЕДИНИЦ РАЗДЕЛА ЧАСЫ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000312400000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST pechat.lst:618 N_GEN 0639 КОМАНДА 04 24 77776 УИА -2(М4)
// М4:=-2 НАЧНЕМ С ПОДСЧЕТА
// GENERATED/FROM-LST pechat.lst:621 N_GEN 0642 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// =ЧИСЛО ВРЕМЕННЫХ ПРЕРЫВАНИЙ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE pechat.be:566 ЕДИНИЦ РАЗДЕЛА ЧАСЫ
// PROVENANCE lst-reloc TESTED  OBJECT 2247777600101345
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST pechat.lst:624 N_GEN 0645 КОМАНДА 07 000 0773 10773 ВРЕМПР
// ЗП РЯУЧЕТ <-ВЫДАЛИ,ВРЕМПР,
// GENERATED/FROM-LST pechat.lst:626 N_GEN 0647 КОМАНДА 07 22 00775 10775 МОДА
// ЧАС
// COMMENT-SOURCE pechat.be:569 (В ТЕЧЕНИИ СУТОК), ИДУЩИХ 50 РАЗ В СЕК
// COMMENT-SOURCE pechat.be:572 РЯУЧDW:=ОСТАТОК ВРЕМЕНИ
// PROVENANCE lst-code PROVED  OBJECT 3400077336200775
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST pechat.lst:627 N_GEN 0648 КОМАНДА 04 005 0002 ВЧ 2(М4)
// М4=-2,-1,0 ТЕКУЩИЙ РАЗДЕЛ,
// GENERATED/FROM-LST pechat.lst:629 N_GEN 0650 КОМАНДА 07 27 00722 10722 ПЕ
// ПЧТНОМ ПЕЧАТЬ НОМЕРА ЭВМ,
// COMMENT-SOURCE pechat.be:575 СОДЕРЖИТ ЧИСЛО ВРЕМ. ПРЕРЫВАНИЙ.
// PROVENANCE lst-code PROVED  OBJECT 2005000236700722
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST pechat.lst:633 N_GEN 0654 КОМАНДА 02 25 00001 СЛИА 1(М2)
// М2:=М2+1 УВЕЛИЧИЛИ СЧЕТЧИК
// GENERATED/FROM-LST pechat.lst:635 N_GEN 0656 КОМАНДА 07 30 00342 10342 ПБ
// ВРЕМПР
// COMMENT-SOURCE pechat.be:577 ацпу, даты и времени.
// COMMENT-SOURCE pechat.be:578 ЕСЛИ РЯУЧDW < ЗНАЧЕНИЯ ТЕКУЩЕГО РАЗДЕЛА
// COMMENT-SOURCE pechat.be:581 ТЕКУЩЕГО РАЗДЕЛА
// PROVENANCE lst-code PROVED  OBJECT 1250000137000342
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST pechat.lst:637 N_GEN 0658 КОМАНДА 00 023 0000 СОХРАН НЕД
// П77777 <-G10273,КОНЕЦ. УСТАНОВКА
// GENERATED/FROM-LST pechat.lst:639 N_GEN 0660 КОМАНДА 00 040 0006 УИ М6 =0/1
// НОМЕР АЦП-0/1
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE pechat.be:585 NКАН АЦПУ. =ПОЛЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400006
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST pechat.lst:640 N_GEN 0661 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/FROM-LST pechat.lst:641 N_GEN 0662 КОМАНДА 06 012 0117 НТЖ Е36(М6)
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143730120117
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST pechat.lst:642 N_GEN 0663 КОМАНДА 00 000 0000 ЗП ШКАРУ
// :=ШКАРУ-Е36/Е35 ДЛЯ АЦП-0/1
// GENERATED/FROM-LST pechat.lst:643 N_GEN 0664 КОМАНДА 07 30 00302 10302 ПБ
// G10302 ->
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000143737000302
    emit_word(W_0231, f);
    // === SECTION: ГАСГРП ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST pechat.lst:647 N_GEN 0668 КОМАНДА 10 010 1263 ГАСГРП СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:648 N_GEN 0669 КОМАНДА 07 011 0045 10045 И
// ДЛЯГРП
// COMMENT-SOURCE pechat.be:592 ** Блок воврата занятых ресурсов
// PROVENANCE lst-code PROVED  OBJECT 4010126334110045
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST pechat.lst:649 N_GEN 0670 КОМАНДА 07 26 00407 10407 ПО
// СЧЗОН
// GENERATED/FROM-LST pechat.lst:650 N_GEN 0671 КОМАНДА 06 010 0103 СЧ Е48(М6)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660040730100103
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST pechat.lst:651 N_GEN 0672 КОМАНДА 06 015 0114 ИЛИ Е39(М6)
// GENERATED/FROM-LST pechat.lst:652 N_GEN 0673 КОМАНДА 10 015 1243 ИЛИ
// МЕТОД-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015011440151243
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST pechat.lst:654 N_GEN 0674 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// ГАШЕНИЕ МАСКИ ГРП
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104417
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST pechat.lst:655 N_GEN 0675 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pechat.lst:656 N_GEN 0676 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420001
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST pechat.lst:657 N_GEN 0677 КОМАНДА 07 26 00357 10357 ПО
// ВЕРНИ1 ЕСЛИ БЫЛ ВЗЯТ БУФЕР РАНЕЕ
// GENERATED/FROM-LST pechat.lst:658 N_GEN 0678 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660035700360076
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST pechat.lst:660 N_GEN 0679 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЕРНУЛИ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0238, f);
    // === SECTION: ВЕРНИ1 ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST pechat.lst:663 N_GEN 0682 КОМАНДА 10 010 1233 ВЕРНИ1 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:666 N_GEN 0683 КОМАНДА 07 26 00362 10362 ПО
// ВЕРНИ2
// COMMENT-SOURCE pechat.be:606 на сумматоре только  Е1
// PROVENANCE lst-code PROVED  OBJECT 4010123336600362
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST pechat.lst:668 N_GEN 0684 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЕРНУЛИ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST pechat.lst:669 N_GEN 0685 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST pechat.lst:670 N_GEN 0686 КОМАНДА 10 000 1233 ЗП
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040001233
    emit_word(W_0241, f);
    // === SECTION: ВЕРНИ2 ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST pechat.lst:671 N_GEN 0687 КОМАНДА 10 010 1241 ВЕРНИ2 СЧ
// ЗАНАЦ0-П(М10)
// GENERATED/FROM-LST pechat.lst:672 N_GEN 0688 КОМАНДА 07 27 00364 10364 ПЕ
// ЗАПИШИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010124136700364
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST pechat.lst:673 N_GEN 0689 КОМАНДА 10 010 1212 СЧ
// ШКУСАЦ-П(М10)
// GENERATED/FROM-LST pechat.lst:674 N_GEN 0690 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010121267104516
    emit_word(W_0243, f);
    // === SECTION: ЗАПИШИ ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST pechat.lst:678 N_GEN 0694 КОМАНДА 00 010 0000  ЗАПИШИ СЧ
// GENERATED/FROM-LST pechat.lst:679 N_GEN 0695 КОМАНДА 10 000 1241 ЗП
// ЗАНАЦ0-П(М10)
// COMMENT-SOURCE pechat.be:618 **ЗАПИСЬ В ШКАЛАХ ОБ ОКОНЧ. ВЫДАЧИ НА АЦПУ
// PROVENANCE lst-code PROVED  OBJECT 0010000040001241
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST pechat.lst:680 N_GEN 0696 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST pechat.lst:681 N_GEN 0697 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016000150120
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST pechat.lst:682 N_GEN 0698 КОМАНДА 10 011 1263 И
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:683 N_GEN 0699 КОМАНДА 07 26 00424 10424 ПО
// ВЫДСБ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011126336600424
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST pechat.lst:684 N_GEN 0700 КОМАНДА 00 010 0000 СЧ ШКПЛАН
// GENERATED/FROM-LST pechat.lst:685 N_GEN 0701 КОМАНДА 12 015 0160 ИЛИ Е3(М12)
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061150150160
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST pechat.lst:686 N_GEN 0702 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/FROM-LST pechat.lst:687 N_GEN 0703 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061140101263
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST pechat.lst:688 N_GEN 0704 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST pechat.lst:689 N_GEN 0705 КОМАНДА 07 27 00375 10375 ПЕ
// КОНЕЦ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016036700375
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST pechat.lst:690 N_GEN 0706 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST pechat.lst:691 N_GEN 0707 КОМАНДА 12 012 0160 НТЖ Е3(М12)
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060050120160
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST pechat.lst:692 N_GEN 0708 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060002200000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST pechat.lst:695 N_GEN 0710 КОМАНДА 00 010 0000 СЧ П12 2Р.
// СТОП КОПИРОВАНИЕ
// GENERATED/FROM-LST pechat.lst:697 N_GEN 0712 КОМАНДА 06 033 0014 УВВ ’14’(М6)
// УПРАВЛЕНИЕ АЦПУ-0
// GENERATED/N2 L: +ДИСП70/П12=000547 +extra 00000
// COMMENT-SOURCE pechat.be:637 4р. - стоп двиг. ацпу.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054730330014
    emit_word(W_0252, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST pechat.lst:699 N_GEN 0714 КОМАНДА 00 24 02003 КОНЕЦ УИА
// ’2003’ <-НАЧАЦП,СТАЦПУ.
// GENERATED/FROM-LST pechat.lst:700 N_GEN 0715 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// COMMENT-SOURCE pechat.be:639 если м6=1, то увв '15' - для ацпу-1
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101437
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST pechat.lst:701 N_GEN 0716 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST pechat.lst:702 N_GEN 0717 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036006400110225
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST pechat.lst:703 N_GEN 0718 КОМАНДА 07 27 00345 10345 ПЕ
// СОХРАН -> ЕСЛИ ШКАРУ.36-25 НЕ = 0
// GENERATED/FROM-LST pechat.lst:704 N_GEN 0719 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670034500101437
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST pechat.lst:705 N_GEN 0720 КОМАНДА 00 011 0000 И Е48П37
// GENERATED/FROM-LST pechat.lst:706 N_GEN 0721 КОМАНДА 07 27 00051 10051 ПЕ
// НАЧАЦП -> ЕСЛИ ШКАРУ.48-37 НЕ = 0
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022536700051
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST pechat.lst:707 N_GEN 0722 КОМАНДА 00 010 0000 СЧ ШКАРУ
// ШКАРУ.48-37 = 0
// GENERATED/FROM-LST pechat.lst:708 N_GEN 0723 КОМАНДА 00 011 0000 И Е24П13
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143700110227
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST pechat.lst:709 N_GEN 0724 КОМАНДА 07 27 00254 10254 ПЕ
// ПРОПУС -> ЕСЛИ ШКАРУ.24-13 НЕ = 0
// GENERATED/FROM-LST pechat.lst:710 N_GEN 0725 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16) ШКАРУ 24-13РР. = 0. УЧТЕМ
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670025473104603
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST pechat.lst:713 N_GEN 0728 КОМАНДА 00 010 0104 СЧ Е47
// РАЗРЯД ПРОЦЕССА ПЕЧАТЬ (Е47 В ШГ)
// GENERATED/FROM-LST pechat.lst:714 N_GEN 0729 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// ОБРАБОТКА КОНЦА НЕРЕЗИДЕНТНОГО ПРОЦЕССА
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE pechat.be:652 ВРЕМЯ РАБОТЫ ОС
// PROVENANCE lst-reloc TESTED  OBJECT 0010010403003462
    emit_word(W_0259, f);
    // === SECTION: БВЫВDW ===
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST pechat.lst:719 N_GEN 0734 КОМАНДА 02 010 0001 БВЫВDW СЧ
// 1(М2) <- БВЫВDW. 1-Ю ЯЧ ПЕЧАТАЕМОЙ ЗОНЫ ВЫВОДА
// GENERATED/FROM-LST pechat.lst:720 N_GEN 0735 КОМАНДА 10 000 1257 ЗП
// ПЕРВАЯ-П(М10)
// COMMENT-SOURCE pechat.be:657 ** ЗАПИСЬ БУФЕРА ВЫВОДА ПРЕДНАЗНАЧ. ДЛЯ DW-21
// COMMENT-SOURCE pechat.be:658 ** НА СПЕЦ. НОСИТЕЛЬ
// PROVENANCE lst-code PROVED  OBJECT 1010000140001257
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST pechat.lst:721 N_GEN 0736 КОМАНДА 10 010 1261 СЧ
// СЧЗНБФ-П(М10)
// GENERATED/FROM-LST pechat.lst:722 N_GEN 0737 КОМАНДА 10 015 1233 ИЛИ
// КУСВЫВ-П(М10) КУС КАТАЛОГА ВЫВОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126140151233
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST pechat.lst:723 N_GEN 0738 КОМАНДА 07 26 00413 10413 ПО
// ЗАКАЗД -> ЕСЛИ КУС И СЧЕТЧИК ЗОН ПУСТЫ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660041302200000
    emit_word(W_0262, f);
    // === SECTION: СЧЗОН ===
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST pechat.lst:725 N_GEN 0739 КОМАНДА 10 010 1233 СЧЗОН СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:726 N_GEN 0740 КОМАНДА 07 27 01077 11077 ПЕ
// НЕПУСТ -> ЕСЛИ НЕ ПУСТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010123336701077
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST pechat.lst:727 N_GEN 0741 КОМАНДА 10 010 1261 СЧ
// СЧЗНБФ-П(М10)
// GENERATED/FROM-LST pechat.lst:728 N_GEN 0742 КОМАНДА 07 26 01116 11116 ПО
// ЗПУПРЯ ЕСЛИ СЧЗНБФ-П(М10) = 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126136601116
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST pechat.lst:731 N_GEN 0743 КОМАНДА 00 012 0154  НТЖ   Е7
// GENERATED/FROM-LST pechat.lst:732 N_GEN 0744 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012015400120375
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST pechat.lst:733 N_GEN 0745 КОМАНДА 07 27 00422 10422 ПЕ
// ПРИБАВ -> ЕСЛИ СЧЗНБФ-П(М10) > 105(8)
// GENERATED/FROM-LST pechat.lst:734 N_GEN 0746 КОМАНДА 10 000 1261 ЗП
// СЧЗНБФ-П(М10) :=0, НУЛИМ СЧЕТЧИК ЗОН БУФЕРА ВЫВОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670042240001261
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST pechat.lst:736 N_GEN 0747 КОМАНДА 15 31 0000 ЗАКАЗД ПВ
// ТБУФ(М15) <-G10404, ДАЙ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST pechat.lst:737 N_GEN 0748 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pechat.lst:738 N_GEN 0749 КОМАНДА 00 040 0014 УИ М14 М14=
// АДРЕС ЛИСТА
// COMMENT-SOURCE pechat.be:672 нулим счетчик зон буфера вывода
// COMMENT-SOURCE pechat.be:673 Дай лист
// PROVENANCE lst-code PROVED  OBJECT 0036007000400014
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST pechat.lst:739 N_GEN 0750 КОМАНДА 00 036 0076 СДА 64-2
// АДРЕС ЛИСТА В КУС МД
// GENERATED/FROM-LST pechat.lst:740 N_GEN 0751 КОМАНДА 07 015 1001 11001 ИЛИ
// КУСУЧТ ЧИТАТЬ КАТАЛОГ ВЫВОДА. ЗОНА 737
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151001
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST pechat.lst:741 N_GEN 0752 КОМАНДА 00 013 0000 СЛЦ НОММЛ1 +
// 2053 СЧ ЗОН+100
// GENERATED/FROM-LST pechat.lst:742 N_GEN 0753 КОМАНДА 10 000 1233 ЗП
// КУСВЫВ-П(М10)
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060640001233
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST pechat.lst:744 N_GEN 0754 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ЭТОЙ БЭСМ-6 ДИСКА
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067175105
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST pechat.lst:746 N_GEN 0756 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:747 N_GEN 0757 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ КАТАЛОГА В ЗАПРОШЕННЫЙ ЛИСТ ОП
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE pechat.be:681 с каталогом вывода
// PROVENANCE lst-reloc TESTED  OBJECT 4010123373105176
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST pechat.lst:748 N_GEN 0758 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pechat.lst:749 N_GEN 0759 КОМАНДА 07 30 01003 11003 ПБ
// УЧЕТDW
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337001003
    emit_word(W_0273, f);
    // === SECTION: ПРИБАВ ===
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST pechat.lst:751 N_GEN 0761 КОМАНДА 10 010 1261 ПРИБАВ СЧ
// СЧЗНБФ-П(М10)
// GENERATED/FROM-LST pechat.lst:752 N_GEN 0762 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126100130162
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST pechat.lst:753 N_GEN 0763 КОМАНДА 10 000 1261 ЗП
// СЧЗНБФ-П(М10)
// GENERATED/FROM-LST pechat.lst:754 N_GEN 0764 КОМАНДА 07 30 01116 11116 ПБ
// ЗПУПРЯ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000126137001116
    emit_word(W_0275, f);
    // === SECTION: ВЫДСБ ===
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST pechat.lst:758 N_GEN 0768 КОМАНДА 07 22 00374 10374 ВЫДСБ
// МОДА СТАЦПУ
// GENERATED/FROM-LST pechat.lst:759 N_GEN 0769 КОМАНДА 15 24 00000 УИА 0(М15)
// COMMENT-SOURCE pechat.be:692 ** ОТРАБОТКА АВАРИИ АЦПУ
// PROVENANCE lst-code PROVED  OBJECT 3620037466400000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST pechat.lst:760 N_GEN 0770 КОМАНДА 16 24 00032 УИА
// ТСБОЙ-П(М16)
// GENERATED/FROM-LST pechat.lst:761 N_GEN 0771 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240003202402003
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST pechat.lst:762 N_GEN 0772 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:763 N_GEN 0773 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126300110103
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST pechat.lst:764 N_GEN 0774 КОМАНДА 07 27 00430 10430 ПЕ
// ВЫДСБ1
// GENERATED/FROM-LST pechat.lst:765 N_GEN 0775 КОМАНДА 16 25 01074 СЛИА
// ТНЕТИН-ТСБОЙ(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670043072501074
    emit_word(W_0279, f);
    // === SECTION: ВЫДСБ1 ===
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST pechat.lst:766 N_GEN 0776 КОМАНДА 00 010 0000 ВЫДСБ1 СЧ
// ШИФРАЦ
// GENERATED/FROM-LST pechat.lst:767 N_GEN 0777 КОМАНДА 12 015 0130 ИЛИ Е27(М12)
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060050150130
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST pechat.lst:768 N_GEN 0778 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST pechat.lst:769 N_GEN 0779 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060000100000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST pechat.lst:770 N_GEN 0780 КОМАНДА 10 000 1265 ЗП
// D11265-П(М10)
// GENERATED/FROM-LST pechat.lst:771 N_GEN 0781 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000126500420006
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST pechat.lst:772 N_GEN 0782 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pechat.lst:773 N_GEN 0783 КОМАНДА 07 015 1321 11321 ИЛИ
// АЦПУ0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034151321
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST pechat.lst:774 N_GEN 0784 КОМАНДА 07 000 0033 10033 ЗП
// ТСБОЙ+1
// GENERATED/FROM-LST pechat.lst:775 N_GEN 0785 КОМАНДА 00 30 0000 ПБ АВDW21 !В
// КОНФУС ПРИ АВОСТЕ DW-21
// GENERATED/N2 R: +КОНФУС/АВDW21=071060 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400003303071060
    emit_word(W_0284, f);
    // === SECTION: ВЫДОПТ ===
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST pechat.lst:776 N_GEN 0786 КОМАНДА 15 044 0032 ВЫДОПТ УИИ
// М32(М15)
// GENERATED/FROM-LST pechat.lst:777 N_GEN 0787 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444003234450016
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST pechat.lst:778 N_GEN 0788 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST pechat.lst:779 N_GEN 0789 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0286, f);
    // === SECTION: ВЫБСИМ ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST pechat.lst:781 N_GEN 0791 КОМАНДА 02 010 0002 ВЫБСИМ СЧ
// 2(М2) <-ОЧСИМВ,ПОВТОР. СЛОВО ТЕКСТА
// GENERATED/FROM-LST pechat.lst:782 N_GEN 0792 КОМАНДА 04 22 00005  МОДА  5(М4)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000222200005
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST pechat.lst:783 N_GEN 0793 КОМАНДА 07 026 1175 11175 СД
// ДВБАЙТ СДВИГ ВПРАВО НА 40,32,24,16,8,0
// GENERATED/FROM-LST pechat.lst:786 N_GEN 0796 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE pechat.be:720 ПРИ М4=-5,-4,-3,-2,-1,0
// PROVENANCE lst-reloc TESTED  OBJECT 3426117500110546
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST pechat.lst:787 N_GEN 0797 КОМАНДА 10 000 0703 ЗП
// СИМВОЛ-П(М10) :=48-9,8-1РР=0,СИМВОЛ
// GENERATED/FROM-LST pechat.lst:788 N_GEN 0798 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000070372200000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST pechat.lst:789 N_GEN 0799 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// ->ОЧСИМВ,ДАЛЬШЕ, ЕСЛИ М4:=М4+1 =< 0
// GENERATED/FROM-LST pechat.lst:790 N_GEN 0800 КОМАНДА 02 25 00001 СЛИА 1(М2)
// М2:= СЛЕД СЛОВО ТЕКСТА
// COMMENT-SOURCE pechat.be:725 ЕСЛИ М4:=М4+1 =< 0
// PROVENANCE lst-code PROVED  OBJECT 2370000012500001
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST pechat.lst:791 N_GEN 0801 КОМАНДА 04 24 77773 УИА -5(М4)
// М4:=-5 ВЫБИРАТЬ САМЫЙ ЛЕВЫЙ
// GENERATED/FROM-LST pechat.lst:796 N_GEN 0804 КОМАНДА 16 30 00000 ПБ (М16)
// ->ОЧСИМВ,ДАЛЬШЕ
// COMMENT-SOURCE pechat.be:728 БАЙТ СЛЕД СЛОВА
// PROVENANCE lst-code PROVED  OBJECT 2247777373000000
    emit_word(W_0291, f);
    // === SECTION: НОЛЬ ===
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST pechat.lst:803 N_GEN 0811 КОМАНДА 16 25 77766 НОЛЬ СЛИА
// -10(М16)
// GENERATED/FROM-LST pechat.lst:804 N_GEN 0812 КОМАНДА 00+23 00002 МОД
// ТУС-1+’2’
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE pechat.be:734 ОБРАБОТЧИКИ ПРЕРЫВАНИЙ, база на М17
// PROVENANCE lst-reloc TESTED  OBJECT 7257776602302124
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST pechat.lst:805 N_GEN 0813 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST pechat.lst:806 N_GEN 0814 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000000420003
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST pechat.lst:807 N_GEN 0815 КОМАНДА 16 044 0003 УИИ М3(М16)
// GENERATED/FROM-LST pechat.lst:808 N_GEN 0816 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000374450016
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST pechat.lst:809 N_GEN 0817 КОМАНДА 17 000 0700 10700 ЗП ИР3
// GENERATED/FROM-LST pechat.lst:810 N_GEN 0818 КОМАНДА 16 010 0673 СЧ
// ШКПРИК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400070070100673
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST pechat.lst:811 N_GEN 0819 КОМАНДА 17 26 00452 10452 ПО
// G10452
// GENERATED/FROM-LST pechat.lst:812 N_GEN 0820 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660045200130166
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST pechat.lst:813 N_GEN 0821 КОМАНДА 16 000 0673 ЗП
// ШКПРИК-П(М16)
// GENERATED/FROM-LST pechat.lst:814 N_GEN 0822 КОМАНДА 17 30 00463 10463 ПБ
// G10463
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000067377000463
    emit_word(W_0297, f);
    // === SECTION: G10452 ===
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST pechat.lst:816 N_GEN 0824 КОМАНДА 03 010 0103 G10452 СЧ
// Е48(М3)
// GENERATED/FROM-LST pechat.lst:817 N_GEN 0825 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410010367104405
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST pechat.lst:818 N_GEN 0826 КОМАНДА 16 010 0030 СЧ
// NНПРDW-П(М16)
// GENERATED/FROM-LST pechat.lst:819 N_GEN 0827 КОМАНДА 03 012 0000 НТЖ
// ШDW21А(М3)
// GENERATED/N2 R: +КОНФУС/ШDW21А=071104 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010003015121104
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST pechat.lst:820 N_GEN 0828 КОМАНДА 17 26 00456 10456 ПО
// G10456
// GENERATED/FROM-LST pechat.lst:821 N_GEN 0829 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660045670101263
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST pechat.lst:822 N_GEN 0830 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST pechat.lst:823 N_GEN 0831 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010470001263
    emit_word(W_0301, f);
    // === SECTION: G10456 ===
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST pechat.lst:824 N_GEN 0832 КОМАНДА 00 010 0000  G10456 СЧ
// GENERATED/FROM-LST pechat.lst:825 N_GEN 0833 КОМАНДА 16 000 0030 ЗП
// NНПРDW-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070000030
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST pechat.lst:826 N_GEN 0834 КОМАНДА 00 010 0121  СЧ    Е34
// GENERATED/FROM-LST pechat.lst:827 N_GEN 0835 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012100150117
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST pechat.lst:828 N_GEN 0836 КОМАНДА 16 011 1263 И
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:829 N_GEN 0837 КОМАНДА 17 27 00465 10465 ПЕ
// G10465
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7011126376700465
    emit_word(W_0304, f);
    // === SECTION: G10461 ===
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST pechat.lst:830 N_GEN 0838 КОМАНДА 16 010 1263 G10461 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:831 N_GEN 0839 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110116
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST pechat.lst:832 N_GEN 0840 КОМАНДА 17 26 00650 10650 ПО
// G10650
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660065002200000
    emit_word(W_0306, f);
    // === SECTION: G10463 ===
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST pechat.lst:835 N_GEN 0842 КОМАНДА 17 23 00700 10700 МОД
// ИР3
// GENERATED/FROM-LST pechat.lst:836 N_GEN 0843 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630070016400000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST pechat.lst:837 N_GEN 0844 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300375002200000
    emit_word(W_0308, f);
    // === SECTION: G10465 ===
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST pechat.lst:839 N_GEN 0845 КОМАНДА 16 010 1263 G10465 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:840 N_GEN 0846 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110105
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST pechat.lst:841 N_GEN 0847 КОМАНДА 17 27 00461 10461 ПЕ
// G10461
// GENERATED/FROM-LST pechat.lst:842 N_GEN 0848 КОМАНДА 00 033 4031 УВВ ’4031’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670046100334031
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST pechat.lst:843 N_GEN 0849 КОМАНДА 03 011 0133 И Е24(М3)
// GENERATED/FROM-LST pechat.lst:844 N_GEN 0850 КОМАНДА 17 27 00463 10463 ПЕ
// G10463
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411013376700463
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST pechat.lst:845 N_GEN 0851 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:846 N_GEN 0852 КОМАНДА 00 013 0111  СЛЦ   Е42
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300130111
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST pechat.lst:847 N_GEN 0853 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:848 N_GEN 0854 КОМАНДА 17 30 00463 10463 ПБ
// G10463
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000126377000463
    emit_word(W_0313, f);
    // === SECTION: СИАЦПУ ===
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST pechat.lst:849 N_GEN 0855 КОМАНДА 16 25 77777 СИАЦПУ СЛИА
// -1(М16)
// GENERATED/FROM-LST pechat.lst:850 N_GEN 0856 КОМАНДА 00+23 00002 МОД
// ТУС-1+’2’
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257777702302124
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST pechat.lst:851 N_GEN 0857 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST pechat.lst:852 N_GEN 0858 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000000420003
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST pechat.lst:853 N_GEN 0859 КОМАНДА 16 044 0003 УИИ М3(М16)
// GENERATED/FROM-LST pechat.lst:854 N_GEN 0860 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000374450016
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST pechat.lst:855 N_GEN 0861 КОМАНДА 17 000 0700 10700 ЗП ИР3
// GENERATED/FROM-LST pechat.lst:856 N_GEN 0862 КОМАНДА 16 010 0030 СЧ
// NНПРDW-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400070070100030
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST pechat.lst:857 N_GEN 0863 КОМАНДА 00 000 0000  ЗП    РЭ3
// GENERATED/FROM-LST pechat.lst:858 N_GEN 0864 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000220600130162
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST pechat.lst:861 N_GEN 0865 КОМАНДА 16 000 0030 ЗП
// NНПРDW-П(М16)
// GENERATED/FROM-LST pechat.lst:862 N_GEN 0866 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000003000370003
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST pechat.lst:863 N_GEN 0867 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:864 N_GEN 0868 КОМАНДА 00 011 0117  И     Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110117
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST pechat.lst:865 N_GEN 0869 КОМАНДА 17 26 00611 10611 ПО
// G10611
// GENERATED/FROM-LST pechat.lst:866 N_GEN 0870 КОМАНДА 00 033 4031 УВВ ’4031’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660061100334031
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST pechat.lst:867 N_GEN 0871 КОМАНДА 03 011 0133 И Е24(М3)
// GENERATED/FROM-LST pechat.lst:868 N_GEN 0872 КОМАНДА 17 26 00544 10544 ПО
// ПРОТЯЖ ИДЕТ ПРОТЯЖКА БУМАГИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411013376600544
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST pechat.lst:869 N_GEN 0873 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:870 N_GEN 0874 КОМАНДА 00 015 0000  ИЛИ   КСД3
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 50000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010126300150535
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST pechat.lst:871 N_GEN 0875 КОМАНДА 00 012 0000  НТЖ   КСД3
// GENERATED/FROM-LST pechat.lst:872 N_GEN 0876 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/N2 L: +ДИСП70/КСД3=000535 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012053570001263
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST pechat.lst:873 N_GEN 0877 КОМАНДА 00 033 4031 УВВ ’4031’
// GENERATED/FROM-LST pechat.lst:874 N_GEN 0878 КОМАНДА 03 011 0137 И Е20(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033403114110137
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST pechat.lst:875 N_GEN 0879 КОМАНДА 17 26 00530 10530 ПО
// G10530
// GENERATED/FROM-LST pechat.lst:876 N_GEN 0880 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660053070101263
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST pechat.lst:877 N_GEN 0881 КОМАНДА 00 015 0125  ИЛИ   Е30
// GENERATED/FROM-LST pechat.lst:878 N_GEN 0882 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015012570001263
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST pechat.lst:879 N_GEN 0883 КОМАНДА 17 30 00530 10530 ПБ
// G10530
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700053002200000
    emit_word(W_0328, f);
    // === SECTION: G10511 ===
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST pechat.lst:881 N_GEN 0884 КОМАНДА 16 010 1263 G10511 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:882 N_GEN 0885 КОМАНДА 00 012 0117  НТЖ   Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300120117
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST pechat.lst:883 N_GEN 0886 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000126302200000
    emit_word(W_0330, f);
    // === SECTION: G10513 ===
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST pechat.lst:886 N_GEN 0888 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:887 N_GEN 0889 КОМАНДА 00 011 0125  И     Е30
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110125
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST pechat.lst:888 N_GEN 0890 КОМАНДА 17 26 00517 10517 ПО
// G10517
// GENERATED/FROM-LST pechat.lst:889 N_GEN 0891 КОМАНДА 16 012 1263 НТЖ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660051770121263
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST pechat.lst:890 N_GEN 0892 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:891 N_GEN 0893 КОМАНДА 00 010 0000  СЧ    Е7Е4
// GENERATED/N2 R: +КИТ/Е7Е4=072276 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000126301102276
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST pechat.lst:892 N_GEN 0894 КОМАНДА 16 005 1322 ВЧ
// D11322-П(М16)
// GENERATED/FROM-LST pechat.lst:893 N_GEN 0895 КОМАНДА 16 000 1265 ЗП
// D11265-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7005132270001265
    emit_word(W_0334, f);
    // === SECTION: G10517 ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST pechat.lst:894 N_GEN 0896 КОМАНДА 16 010 1265 G10517 СЧ
// D11265-П(М16)
// GENERATED/FROM-LST pechat.lst:895 N_GEN 0897 КОМАНДА 00 012 0000  НТЖ   Е7Е4
// GENERATED/N2 R: +КИТ/Е7Е4=072276 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010126501122276
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST pechat.lst:896 N_GEN 0898 КОМАНДА 17 27 00521 10521 ПЕ
// G10521
// GENERATED/FROM-LST pechat.lst:897 N_GEN 0899 КОМАНДА 16 000 1265 ЗП
// D11265-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670052170001265
    emit_word(W_0336, f);
    // === SECTION: G10521 ===
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST pechat.lst:898 N_GEN 0900 КОМАНДА 16 010 0701 G10521 СЧ
// РЯЕС1-П(М16)
// GENERATED/FROM-LST pechat.lst:899 N_GEN 0901 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010070100120545
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST pechat.lst:900 N_GEN 0902 КОМАНДА 17 27 00546 10546 ПЕ
// G10546
// GENERATED/FROM-LST pechat.lst:901 N_GEN 0903 КОМАНДА 16 010 1265 СЧ
// D11265-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670054670101265
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST pechat.lst:902 N_GEN 0904 КОМАНДА 17 27 00550 10550 ПЕ
// G10550
// GENERATED/FROM-LST pechat.lst:903 N_GEN 0905 КОМАНДА 16 000 0701 ЗП
// РЯЕС1-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670055070000701
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST pechat.lst:904 N_GEN 0906 КОМАНДА 16 010 1243 СЧ
// МЕТОД-П(М16)
// GENERATED/FROM-LST pechat.lst:905 N_GEN 0907 КОМАНДА 17 26 00530 10530 ПО
// G10530
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010124376600530
    emit_word(W_0340, f);
    // === SECTION: G10525 ===
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST pechat.lst:906 N_GEN 0908 КОМАНДА 00 010 0000  G10525 СЧ
// GENERATED/FROM-LST pechat.lst:907 N_GEN 0909 КОМАНДА 16 000 1245 ЗП
// D11245-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070001245
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST pechat.lst:908 N_GEN 0910 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:909 N_GEN 0911 КОМАНДА 00 012 0117  НТЖ   Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300120117
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST pechat.lst:910 N_GEN 0912 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:911 N_GEN 0913 КОМАНДА 17 30 00650 10650 ПБ
// G10650
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000126377000650
    emit_word(W_0343, f);
    // === SECTION: G10530 ===
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST pechat.lst:912 N_GEN 0914 КОМАНДА 00 010 0000 G10530 СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST pechat.lst:913 N_GEN 0915 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110104
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST pechat.lst:914 N_GEN 0916 КОМАНДА 17 26 00535 10535 ПО
// G10535
// GENERATED/FROM-LST pechat.lst:915 N_GEN 0917 КОМАНДА 16 010 0026 СЧ
// D10026-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660053570100026
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST pechat.lst:916 N_GEN 0918 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST pechat.lst:917 N_GEN 0919 КОМАНДА 16 000 0026 ЗП
// D10026-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016270000026
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST pechat.lst:918 N_GEN 0920 КОМАНДА 03 012 0000 НТЖ
// ШDW21(М3)
// GENERATED/FROM-LST pechat.lst:919 N_GEN 0921 КОМАНДА 17 27 00544 10544 ПЕ
// ПРОТЯЖ
// GENERATED/N2 L: +КОНФУС/ШDW21=071102 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1512110276700544
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST pechat.lst:920 N_GEN 0922 КОМАНДА 16 000 0026 ЗП
// D10026-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000002602200000
    emit_word(W_0348, f);
    // === SECTION: G10535 ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST pechat.lst:923 N_GEN 0924 КОМАНДА 16 010 0701 СЧ
// РЯЕС1-П(М16)
// GENERATED/FROM-LST pechat.lst:926 N_GEN 0925 КОМАНДА 17 27 0000 ПЕ П3(М17)
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010070176700513
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST pechat.lst:927 N_GEN 0926 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST pechat.lst:928 N_GEN 0927 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110104
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST pechat.lst:929 N_GEN 0928 КОМАНДА 17 27 00511 10511 ПЕ
// G10511
// GENERATED/FROM-LST pechat.lst:930 N_GEN 0929 КОМАНДА 16 010 0026 СЧ
// D10026-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670051170100026
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST pechat.lst:931 N_GEN 0930 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST pechat.lst:932 N_GEN 0931 КОМАНДА 16 000 0026 ЗП
// D10026-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016270000026
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST pechat.lst:933 N_GEN 0932 КОМАНДА 00 012 0000  НТЖ   П12
// GENERATED/FROM-LST pechat.lst:934 N_GEN 0933 КОМАНДА 17 27 00544 10544 ПЕ
// ПРОТЯЖ
// GENERATED/N2 L: +ДИСП70/П12=000547 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012054776700544
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST pechat.lst:935 N_GEN 0934 КОМАНДА 16 000 0026 ЗП
// D10026-П(М16)
// GENERATED/FROM-LST pechat.lst:936 N_GEN 0935 КОМАНДА 17 30 00511 10511 ПБ
// G10511
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000002677000511
    emit_word(W_0354, f);
    // === SECTION: G10543 ===
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST pechat.lst:938 N_GEN 0937 КОМАНДА 17 23 01224 11224 G10543
// МОД ИР2
// GENERATED/FROM-LST pechat.lst:939 N_GEN 0938 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630122412400000
    emit_word(W_0355, f);
    // === SECTION: ПРОТЯЖ ===
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST pechat.lst:940 N_GEN 0939 КОМАНДА 17 23 00700 10700 ПРОТЯЖ
// МОД ИР3
// GENERATED/FROM-LST pechat.lst:941 N_GEN 0940 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630070016400000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST pechat.lst:942 N_GEN 0941 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300375002200000
    emit_word(W_0357, f);
    // === SECTION: G10546 ===
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST pechat.lst:945 N_GEN 0943 КОМАНДА 16 010 0701 G10546 СЧ
// РЯЕС1-П(М16)
// GENERATED/FROM-LST pechat.lst:946 N_GEN 0944 КОМАНДА 17 26 00544 10544 ПО
// ПРОТЯЖ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010070176600544
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST pechat.lst:947 N_GEN 0945 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST pechat.lst:948 N_GEN 0946 КОМАНДА 16 000 0701 ЗП
// РЯЕС1-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016270000701
    emit_word(W_0359, f);
    // === SECTION: G10550 ===
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST pechat.lst:949 N_GEN 0947 КОМАНДА 16 010 1243 G10550 СЧ
// МЕТОД-П(М16)
// GENERATED/FROM-LST pechat.lst:950 N_GEN 0948 КОМАНДА 17 27 00552 10552 ПЕ
// G10552
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010124376700552
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST pechat.lst:951 N_GEN 0949 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST pechat.lst:952 N_GEN 0950 КОМАНДА 03 033 0014 УВВ ’14’(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016214330014
    emit_word(W_0361, f);
    // === SECTION: G10552 ===
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST pechat.lst:953 N_GEN 0951 КОМАНДА 16 010 1263 G10552 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:954 N_GEN 0952 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300150117
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST pechat.lst:955 N_GEN 0953 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:956 N_GEN 0954 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000126300101174
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST pechat.lst:957 N_GEN 0955 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST pechat.lst:958 N_GEN 0956 КОМАНДА 00 000 0000 ЗП АЗУ
// КОЛ-ВО СТРОК
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013013200001174
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST pechat.lst:959 N_GEN 0957 КОМАНДА 16 010 1265 СЧ
// D11265-П(М16)
// GENERATED/FROM-LST pechat.lst:960 N_GEN 0958 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126500130162
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST pechat.lst:961 N_GEN 0959 КОМАНДА 16 000 1265 ЗП
// D11265-П(М16)
// GENERATED/FROM-LST pechat.lst:962 N_GEN 0960 КОМАНДА 16 010 1243 СЧ
// МЕТОД-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000126570101243
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST pechat.lst:963 N_GEN 0961 КОМАНДА 17 26 00544 10544 ПО
// ПРОТЯЖ
// GENERATED/FROM-LST pechat.lst:964 N_GEN 0962 КОМАНДА 17 22 00571 10571 МОДА
// G10571
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660054476200571
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST pechat.lst:965 N_GEN 0963 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0368, f);
    // === SECTION: G10561 ===
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST pechat.lst:968 N_GEN 0965 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST pechat.lst:969 N_GEN 0966 КОМАНДА 03 033 0070 УВВ ’70’(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015014330070
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST pechat.lst:970 N_GEN 0967 КОМАНДА 00 036 0170  СДА   64+56
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036017002200000
    emit_word(W_0370, f);
    // === SECTION: ВЗВ1 ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST pechat.lst:973 N_GEN 0969 КОМАНДА 00 033 4070 УВВ ’4070’
// GENERATED/FROM-LST pechat.lst:974 N_GEN 0970 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033407000400000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST pechat.lst:975 N_GEN 0971 КОМАНДА 16 000 1254 ЗП
// D11254-П(М16)
// GENERATED/FROM-LST pechat.lst:976 N_GEN 0972 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000125400100151
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST pechat.lst:977 N_GEN 0973 КОМАНДА 03 033 0070 УВВ ’70’(М3)
// GENERATED/FROM-LST pechat.lst:978 N_GEN 0974 КОМАНДА 00 036 0170  СДА   64+56
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1433007000360170
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST pechat.lst:979 N_GEN 0975 КОМАНДА 16 010 1254 СЧ
// D11254-П(М16)
// GENERATED/FROM-LST pechat.lst:980 N_GEN 0976 КОМАНДА 03 011 0151 И Е10(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010125414110151
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST pechat.lst:981 N_GEN 0977 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST pechat.lst:982 N_GEN 0978 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000000100000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST pechat.lst:983 N_GEN 0979 КОМАНДА 16 000 1324 ЗП
// РЯЕС2-П(М16)
// GENERATED/FROM-LST pechat.lst:984 N_GEN 0980 КОМАНДА 17 30 00654 10654 ПБ
// КОНРАБ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000132477000654
    emit_word(W_0376, f);
    // === SECTION: G10571 ===
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST pechat.lst:986 N_GEN 0982 КОМАНДА 00 010 0000 G10571 СЧ
// К2013
// GENERATED/FROM-LST pechat.lst:987 N_GEN 0983 КОМАНДА 03 033 0070 УВВ ’70’(М3)
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043714330070
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST pechat.lst:988 N_GEN 0984 КОМАНДА 00 036 0170  СДА   64+56
// GENERATED/FROM-LST pechat.lst:991 N_GEN 0985 КОМАНДА 17 22 00544 10544 МОДА
// ПРОТЯЖ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036017076200544
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST pechat.lst:992 N_GEN 0986 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST pechat.lst:993 N_GEN 0987 КОМАНДА 17 30 00563 10563 ПБ
// ВЗВ1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000077000563
    emit_word(W_0379, f);
    // === SECTION: G10574 ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST pechat.lst:994 N_GEN 0988 КОМАНДА 16 25 77741 G10574 СЛИА
// -31(М16)
// GENERATED/FROM-LST pechat.lst:995 N_GEN 0989 КОМАНДА 00+23 00002 МОД
// ТУС-1+’2’
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7257774102302124
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST pechat.lst:996 N_GEN 0990 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/FROM-LST pechat.lst:997 N_GEN 0991 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000000420003
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST pechat.lst:998 N_GEN 0992 КОМАНДА 16 044 0003 УИИ М3(М16)
// GENERATED/FROM-LST pechat.lst:999 N_GEN 0993 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7044000374450016
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST pechat.lst:1000 N_GEN 0994 КОМАНДА 17 000 0700 10700 ЗП
// ИР3
// GENERATED/FROM-LST pechat.lst:1001 N_GEN 0995 КОМАНДА 17 22 00561 10561 МОДА
// G10561
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400070076200561
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST pechat.lst:1003 N_GEN 0996 КОМАНДА 15 31 00000 ПВ (М15)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST pechat.lst:1004 N_GEN 0997 КОМАНДА 03 010 0141 СЧ Е18(М3)
// GENERATED/FROM-LST pechat.lst:1005 N_GEN 0998 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410014167104405
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST pechat.lst:1006 N_GEN 0999 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:1007 N_GEN 1000 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110121
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST pechat.lst:1008 N_GEN 1001 КОМАНДА 17 26 00607 10607 ПО
// G10607
// GENERATED/FROM-LST pechat.lst:1009 N_GEN 1002 КОМАНДА 16 012 1263 НТЖ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660060770121263
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST pechat.lst:1010 N_GEN 1003 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST pechat.lst:1011 N_GEN 1004 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011770001263
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST pechat.lst:1012 N_GEN 1005 КОМАНДА 16 010 0042 СЧ
// РЧТБУФ-П(М16)
// GENERATED/FROM-LST pechat.lst:1013 N_GEN 1006 КОМАНДА 00 011 0000 И П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010004200110230
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST pechat.lst:1014 N_GEN 1007 КОМАНДА 16 000 0701 ЗП
// РЯЕС1-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000070102200000
    emit_word(W_0390, f);
    // === SECTION: G10607 ===
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST pechat.lst:1017 N_GEN 1009 КОМАНДА 16 010 0701 СЧ
// РЯЕС1-П(М16)
// GENERATED/FROM-LST pechat.lst:1018 N_GEN 1010 КОМАНДА 16 000 1324 ЗП
// РЯЕС2-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010070170001324
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST pechat.lst:1019 N_GEN 1011 КОМАНДА 17 26 00525 10525 ПО
// G10525
// GENERATED/FROM-LST pechat.lst:1020 N_GEN 1012 КОМАНДА 17 30 00517 10517 ПБ
// G10517
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660052577000517
    emit_word(W_0392, f);
    // === SECTION: G10611 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST pechat.lst:1021 N_GEN 1013 КОМАНДА 00 042 0002 G10611 СЧИ
// М2
// GENERATED/FROM-LST pechat.lst:1022 N_GEN 1014 КОМАНДА 17 000 1224 11224 ЗП
// ИР2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000274001224
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST pechat.lst:1023 N_GEN 1015 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:1024 N_GEN 1016 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300110121
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST pechat.lst:1025 N_GEN 1017 КОМАНДА 17 26 00521 10521 ПО
// G10521
// GENERATED/FROM-LST pechat.lst:1026 N_GEN 1018 КОМАНДА 02 24 00000 УИА 0(М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660052112400000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST pechat.lst:1027 N_GEN 1019 КОМАНДА 00 010 0000  СЧ    РЭ3
// GENERATED/FROM-LST pechat.lst:1028 N_GEN 1020 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010220600400015
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST pechat.lst:1029 N_GEN 1021 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST pechat.lst:1030 N_GEN 1022 КОМАНДА 17 27 00620 10620 ПЕ
// G10620
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005053176700620
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST pechat.lst:1031 N_GEN 1023 КОМАНДА 02 25 00001 СЛИА 1(М2)
// GENERATED/FROM-LST pechat.lst:1032 N_GEN 1024 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000100400015
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST pechat.lst:1033 N_GEN 1025 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST pechat.lst:1034 N_GEN 1026 КОМАНДА 17 26 00543 10543 ПО
// G10543
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005053176600543
    emit_word(W_0399, f);
    // === SECTION: G10620 ===
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST pechat.lst:1035 N_GEN 1027 КОМАНДА 15 010 0103 G10620 СЧ
// Е48(М15)
// GENERATED/FROM-LST pechat.lst:1036 N_GEN 1028 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010316200000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST pechat.lst:1037 N_GEN 1029 КОМАНДА 16 22 01214 МОДА
// ШКУСАЦ+2-П(М16)
// GENERATED/FROM-LST pechat.lst:1038 N_GEN 1030 КОМАНДА 02 011 0000  И     (М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220121410110000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST pechat.lst:1039 N_GEN 1031 КОМАНДА 17 26 00662 10662 ПО
// G10662
// GENERATED/FROM-LST pechat.lst:1040 N_GEN 1032 КОМАНДА 00 010 0000  СЧ    РЭ3
// GENERATED/N2 R: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660066200102206
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST pechat.lst:1041 N_GEN 1033 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST pechat.lst:1042 N_GEN 1034 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500360075
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST pechat.lst:1043 N_GEN 1035 КОМАНДА 16 013 0676 СЛЦ
// ФАДБУФ-П(М16)
// GENERATED/FROM-LST pechat.lst:1044 N_GEN 1036 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7013067600400002
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST pechat.lst:1045 N_GEN 1037 КОМАНДА 00 010 0000  СЧ    РЭ3
// GENERATED/FROM-LST pechat.lst:1046 N_GEN 1038 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010220600360105
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST pechat.lst:1047 N_GEN 1039 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST pechat.lst:1048 N_GEN 1040 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007400400015
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST pechat.lst:1049 N_GEN 1041 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST pechat.lst:1050 N_GEN 1042 КОМАНДА 00 000 0000  ЗП    РЭ3
// GENERATED/N2 R: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100002206
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST pechat.lst:1051 N_GEN 1043 КОМАНДА 01 24 77771 УИА -7(М1)
// GENERATED/FROM-LST pechat.lst:1052 N_GEN 1044 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777100420016
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST pechat.lst:1053 N_GEN 1045 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST pechat.lst:1056 N_GEN 1046 КОМАНДА 17 27 00664 10664 ПЕ
// МОЛОТ1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016276700664
    emit_word(W_0409, f);
    // === SECTION: МОЛОТ0 ===
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST pechat.lst:1057 N_GEN 1047 КОМАНДА 01 22 00007 МОЛОТ0 МОДА
// 7(М1)
// GENERATED/FROM-LST pechat.lst:1058 N_GEN 1048 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000710100000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST pechat.lst:1059 N_GEN 1049 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST pechat.lst:1060 N_GEN 1050 КОМАНДА 01 033 0047 УВВ
// ’47’(М1)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436010004330047
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST pechat.lst:1061 N_GEN 1051 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST pechat.lst:1062 N_GEN 1052 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000100000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST pechat.lst:1063 N_GEN 1053 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST pechat.lst:1064 N_GEN 1054 КОМАНДА 17 22 00632 10632 МОДА
// МОЛОТ0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033000076200632
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST pechat.lst:1065 N_GEN 1055 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770000002200000
    emit_word(W_0414, f);
    // === SECTION: G10637 ===
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST pechat.lst:1068 N_GEN 1057 КОМАНДА 00 23  0000  МОД   РЭ3
// GENERATED/FROM-LST pechat.lst:1069 N_GEN 1058 КОМАНДА 01 24 00000 УИА 0(М1)
// GENERATED/N2 L: +ДИСП70/РЭ3=002206 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230220606400000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST pechat.lst:1070 N_GEN 1059 КОМАНДА 17 23 01224 11224 МОД
// ИР2
// GENERATED/FROM-LST pechat.lst:1071 N_GEN 1060 КОМАНДА 02 24 00000 УИА 0(М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630122412400000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST pechat.lst:1072 N_GEN 1061 КОМАНДА 16 010 0042 СЧ
// РЧТБУФ-П(М16)
// GENERATED/FROM-LST pechat.lst:1073 N_GEN 1062 КОМАНДА 00 005 0143  ВЧ    Е16
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010004200050143
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST pechat.lst:1074 N_GEN 1063 КОМАНДА 16 000 0042 ЗП
// РЧТБУФ-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000004202200000
    emit_word(W_0418, f);
    // === SECTION: G10643 ===
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST pechat.lst:1077 N_GEN 1065 КОМАНДА 16 000 0701 ЗП
// РЯЕС1-П(М16)
// GENERATED/FROM-LST pechat.lst:1078 N_GEN 1066 КОМАНДА 00 011 0000 И Е24П16
// GENERATED/N2 R: +ДИСП70/Е24П16=000507 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000070100110507
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST pechat.lst:1079 N_GEN 1067 КОМАНДА 17 27 00544 10544 ПЕ
// ПРОТЯЖ
// GENERATED/FROM-LST pechat.lst:1080 N_GEN 1068 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670054470101263
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST pechat.lst:1081 N_GEN 1069 КОМАНДА 00 012 0121  НТЖ   Е34
// GENERATED/FROM-LST pechat.lst:1082 N_GEN 1070 КОМАНДА 00 015 0117  ИЛИ   Е36
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012012100150117
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST pechat.lst:1083 N_GEN 1071 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:1084 N_GEN 1072 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000126300110160
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST pechat.lst:1085 N_GEN 1073 КОМАНДА 17 27 00521 10521 ПЕ
// G10521
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670052102200000
    emit_word(W_0423, f);
    // === SECTION: G10650 ===
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST pechat.lst:1088 N_GEN 1075 КОМАНДА 16 010 1263 СЧ
// СЕКТРК-П(М16)
// GENERATED/FROM-LST pechat.lst:1089 N_GEN 1076 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010126300120103
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST pechat.lst:1090 N_GEN 1077 КОМАНДА 00 015 0116  ИЛИ   Е37
// GENERATED/FROM-LST pechat.lst:1091 N_GEN 1078 КОМАНДА 16 000 1263 ЗП
// СЕКТРК-П(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011670001263
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST pechat.lst:1092 N_GEN 1079 КОМАНДА 00 010 0000 СЧ ШКАРУ
// GENERATED/FROM-LST pechat.lst:1093 N_GEN 1080 КОМАНДА 03 012 0133 НТЖ Е24(М3)
// GENERATED/N2 L: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010143714120133
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST pechat.lst:1094 N_GEN 1081 КОМАНДА 03 015 0117 ИЛИ Е36(М3)
// GENERATED/FROM-LST pechat.lst:1095 N_GEN 1082 КОМАНДА 00 000 0000 ЗП ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415011700001437
    emit_word(W_0427, f);
    // === SECTION: КОНРАБ ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST pechat.lst:1096 N_GEN 1083 КОМАНДА 17 23 00700 10700
// КОНРАБ МОД ИР3
// GENERATED/FROM-LST pechat.lst:1097 N_GEN 1084 КОМАНДА 03 24 00000 УИА 0(М3)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630070016400000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST pechat.lst:1098 N_GEN 1085 КОМАНДА 00 010 0000 СЧ ШЗБУДС
// GENERATED/FROM-LST pechat.lst:1099 N_GEN 1086 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ШЗБУДС=003325 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010332500110104
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST pechat.lst:1100 N_GEN 1087 КОМАНДА 00 26  0000  ПО    БМВ
// GENERATED/FROM-LST pechat.lst:1101 N_GEN 1088 КОМАНДА 00 012 0000 НТЖ ШЗБУДС
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗБУДС=003325 +extra 20000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260375000123325
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST pechat.lst:1102 N_GEN 1089 КОМАНДА 00 000 0000 ЗП ШЗБУДС
// GENERATED/FROM-LST pechat.lst:1103 N_GEN 1090 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/N2 L: +ДИСП70/ШЗБУДС=003325 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332500100444
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST pechat.lst:1104 N_GEN 1091 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST pechat.lst:1105 N_GEN 1092 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010400000444
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST pechat.lst:1106 N_GEN 1093 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/N2 L: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300420102200000
    emit_word(W_0433, f);
    // === SECTION: G10662 ===
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST pechat.lst:1109 N_GEN 1095 КОМАНДА 16 010 0042 G10662 СЧ
// РЧТБУФ-П(М16)
// GENERATED/FROM-LST pechat.lst:1110 N_GEN 1096 КОМАНДА 17 23 01224 11224 МОД
// ИР2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010004276301224
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST pechat.lst:1111 N_GEN 1097 КОМАНДА 02 24 00000 УИА 0(М2)
// GENERATED/FROM-LST pechat.lst:1112 N_GEN 1098 КОМАНДА 17 30 00643 10643 ПБ
// G10643
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000077000643
    emit_word(W_0435, f);
    // === SECTION: МОЛОТ1 ===
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST pechat.lst:1113 N_GEN 1099 КОМАНДА 01 22 00007 МОЛОТ1 МОДА
// 7(М1)
// GENERATED/FROM-LST pechat.lst:1114 N_GEN 1100 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000710100000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST pechat.lst:1115 N_GEN 1101 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST pechat.lst:1116 N_GEN 1102 КОМАНДА 01 033 0057 УВВ
// ’57’(М1)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436010004330057
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST pechat.lst:1117 N_GEN 1103 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST pechat.lst:1118 N_GEN 1104 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000100000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST pechat.lst:1121 N_GEN 1105 КОМАНДА 00 033 0000  УВВ
// GENERATED/FROM-LST pechat.lst:1122 N_GEN 1106 КОМАНДА 17 22 00664 10664 МОДА
// МОЛОТ1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033000076200664
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST pechat.lst:1123 N_GEN 1107 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST pechat.lst:1124 N_GEN 1108 КОМАНДА 17 30 00637 10637 ПБ
// G10637
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770000077000637
    emit_word(W_0440, f);
    // === SECTION: РЗВРЕ1 ===
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST pechat.lst:1129 N_GEN 1113 КОМАНДА 0000000077 777777
// РЗВРЕ1 КОНД В’0000000077777777’ ИСП. ДЛЯ
// COMMENT-SOURCE pechat.be:1037 КОНЕЦ ОБРАБОТЧИКОВ ПРЕРЫВАНИЙ
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST pechat.lst:1130 N_GEN 1114 КОМАНДА 0000000077 777777 КОНД
// В’0000000077777777’ РЗБ ВРЕМЯ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0442, f);
    // === SECTION: ШКПРИК ===
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0443, f);
    // === SECTION: D10674 ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0444, f);
    // === SECTION: D10675 ===
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0445, f);
    // === SECTION: ФАДБУФ ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0447, f);
    // === SECTION: ИР3 ===
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0448, f);
    // === SECTION: РЯЕС1 ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0450, f);
    // === SECTION: СИМВОЛ ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0452, f);
    // === SECTION: Е31УЧТ ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0453, f);
    // === SECTION: ТКОНУЧ ===
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST pechat.lst:1140 N_GEN 1124 КОМАНДА 5002545713 423067 КОНД
// П’0ЛПОЖЧ’М40В’240’ КОНЕЦ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5002545713423067
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST pechat.lst:1141 N_GEN 1125 КОМАНДА 5152346416 031446 КОНД
// П’00ФШУЖ’М40В’246’М32В’247’ УЧТЕ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5152346416031446
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST pechat.lst:1142 N_GEN 1126 КОМАНДА 1343546653 626051 КОНД
// П’ОЬЦ0МЙ’М16В’257’ НЫХ ЛИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343546653626051
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST pechat.lst:1143 N_GEN 1127 КОМАНДА 1443145710 733142 КОНД
// П’ТУПГ00’М8В’266’В’142’ СТОВ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1443145710733142
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST pechat.lst:1148 N_GEN 1132 КОМАНДА 5421504115 630064 КОНД
// П’00БЧРФ’М40В’261’М32В’32’ АЦПУ
// COMMENT-SOURCE pechat.be:1055 ПОСЛЕДНИЕ СТРОКИ ВЫДАЧИ
// COMMENT-SOURCE pechat.be:1056 -----------------------
// PROVENANCE lst-data PROVED  OBJECT 5421504115630064
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST pechat.lst:1149 N_GEN 1133 КОМАНДА 0300027156 436443 КОНД
// П’/000ЮГ’М24В’271’М16В’272’ -0 ЭВ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300027156436443
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST pechat.lst:1150 N_GEN 1134 КОМАНДА 1320600060 140701 КОНД
// П’Н/0000’М16В’300’М8В’301’В’301’ М-0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320600060140701
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST pechat.lst:1151 N_GEN 1135 КОМАНДА 0020041700 200417 КОНД
// П’11 11 ’ 00.00.
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041700200417
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST pechat.lst:1152 N_GEN 1136 КОМАНДА 0020043230 415177 КОНД
// П’110000’М24В’32’М16В’142’М8В’32’В’177’ 00*
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020043230415177
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST pechat.lst:1153 N_GEN 1137 КОМАНДА 3766100637 677176 КОНД
// М40В’177’М32В’142’М24В’006’М16В’177’М8В’176’В’176’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3766100637677176
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0465, f);
    // === SECTION: ПЧТНОМ ===
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST pechat.lst:1161 N_GEN 1145 КОМАНДА 07 010 0774 10774
// ПЧТНОМ СЧ ТИПТИК <-ВРЕМПР
// GENERATED/FROM-LST pechat.lst:1162 N_GEN 1146 КОМАНДА 00 036 0060 СДА 64-16
// COMMENT-SOURCE pechat.be:1067 ** ПЕЧАТЬ НОМЕРА ЭВМ И НОМЕРА
// COMMENT-SOURCE pechat.be:1068 ** АЦПУ, ДАТЫ И ВРЕМЕНИ (В ОБЩЕМ РЕЖИМЕ)
// PROVENANCE lst-code PROVED  OBJECT 3410077400360060
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST pechat.lst:1163 N_GEN 1147 КОМАНДА 07 000 0774 10774 ЗП
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1164 N_GEN 1148 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400077400420002
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST pechat.lst:1166 N_GEN 1149 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST pechat.lst:1167 N_GEN 1150 КОМАНДА 07 015 0774 10774 ИЛИ
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1168 N_GEN 1151 КОМАНДА 07 000 0774 10774 ЗП
// ТИПТИК
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415077434000774
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST pechat.lst:1169 N_GEN 1152 КОМАНДА 07 010 0773 10773 СЧ
// РЯУЧЕТ
// GENERATED/FROM-LST pechat.lst:1170 N_GEN 1153 КОМАНДА 02 24 00000 УИА 0(М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077312400000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST pechat.lst:1171 N_GEN 1154 КОМАНДА 07 22 00342 10342 МОДА
// ВРЕМПР
// GENERATED/FROM-LST pechat.lst:1172 N_GEN 1155 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// ->ВРЕМПР
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620034223700000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST pechat.lst:1173 N_GEN 1156 КОМАНДА 07 010 0774 10774 СЧ
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1174 N_GEN 1157 КОМАНДА 07 021 1000 11000 РЗБ
// РЗБВРЕ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077434211000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST pechat.lst:1175 N_GEN 1158 КОМАНДА 07 013 1231 11231 СЛЦ
// ТВРЕ1
// GENERATED/FROM-LST pechat.lst:1176 N_GEN 1159 КОМАНДА 07 000 0716 10716 ЗП
// ТЕККНЦ+3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413123134000716
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST pechat.lst:1177 N_GEN 1160 КОМАНДА 07 010 0774 10774 СЧ
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1178 N_GEN 1161 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077400360040
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST pechat.lst:1179 N_GEN 1162 КОМАНДА 07 013 1232 11232 СЛЦ
// ТВРЕ2
// GENERATED/FROM-LST pechat.lst:1180 N_GEN 1163 КОМАНДА 07 000 0717 10717 ЗП
// ТЕККНЦ+4
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413123234000717
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST pechat.lst:1181 N_GEN 1164 КОМАНДА 06 044 0002 УИИ М2(М6)
// GENERATED/FROM-LST pechat.lst:1182 N_GEN 1165 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044000200100000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST pechat.lst:1183 N_GEN 1166 КОМАНДА 10 000 1261 ЗП
// СЧЗНБФ-П(М10)
// GENERATED/FROM-LST pechat.lst:1186 N_GEN 1167 КОМАНДА 07 000 0706 10706 ЗП
// ТКОНУЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000126134000706
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST pechat.lst:1187 N_GEN 1168 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/FROM-LST pechat.lst:1188 N_GEN 1169 КОМАНДА 07 000 0705 10705 ЗП
// Е31УЧТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012434000705
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST pechat.lst:1189 N_GEN 1170 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST pechat.lst:1190 N_GEN 1171 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST pechat.lst:1191 N_GEN 1172 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST pechat.lst:1192 N_GEN 1173 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016200360050
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST pechat.lst:1193 N_GEN 1174 КОМАНДА 07 015 1230 11230 ИЛИ
// ТНЭВМ
// GENERATED/FROM-LST pechat.lst:1194 N_GEN 1175 КОМАНДА 07 000 0715 10715 ЗП
// ТЕККНЦ+2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415123034000715
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST pechat.lst:1195 N_GEN 1176 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST pechat.lst:1196 N_GEN 1177 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200130162
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST pechat.lst:1197 N_GEN 1178 КОМАНДА 00 036 0040 СДА 64-32
// GENERATED/FROM-LST pechat.lst:1198 N_GEN 1179 КОМАНДА 07 015 1227 11227 ИЛИ
// ТНАЦП
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004034151227
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST pechat.lst:1199 N_GEN 1180 КОМАНДА 07 000 0714 10714 ЗП
// ТЕККНЦ+1
// GENERATED/FROM-LST pechat.lst:1200 N_GEN 1181 КОМАНДА 16 24 77764 УИА
// -12(М16)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400071472477764
    emit_word(W_0484, f);
    // === SECTION: ЦИКПЧТ ===
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST pechat.lst:1201 N_GEN 1182 КОМАНДА 16 22 00014 ЦИКПЧТ МОДА
// 12(М16)
// GENERATED/FROM-LST pechat.lst:1202 N_GEN 1183 КОМАНДА 07 010 0705 10705 СЧ
// Е31УЧТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220001434100705
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST pechat.lst:1203 N_GEN 1184 КОМАНДА 16 22 00014 МОДА
// 12(М16)
// GENERATED/FROM-LST pechat.lst:1204 N_GEN 1185 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220001424000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST pechat.lst:1205 N_GEN 1186 КОМАНДА 07 22 00745 10745 МОДА
// ЦИКПЧТ
// GENERATED/FROM-LST pechat.lst:1206 N_GEN 1187 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// ЦИКЛ 13 РАЗ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620074573700000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST pechat.lst:1207 N_GEN 1188 КОМАНДА 10 010 1257 СЧ
// ПЕРВАЯ-П(М10)
// GENERATED/FROM-LST pechat.lst:1208 N_GEN 1189 КОМАНДА 07 27 00753 10753 ПЕ
// СПЕЦОБ СЮДА НЕ ПЕРЕХОДИМ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010125736700753
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST pechat.lst:1209 N_GEN 1190 КОМАНДА 05 044 0002 УИИ М2(М5)
// GENERATED/FROM-LST pechat.lst:1210 N_GEN 1191 КОМАНДА 02 25 00004 СЛИА 4(М2)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000212500004
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST pechat.lst:1211 N_GEN 1192 КОМАНДА 02 000 0001 ЗП 1(М2)
// GENERATED/FROM-LST pechat.lst:1212 N_GEN 1193 КОМАНДА 07 30 00772 10772 ПБ
// ЗАВЕРШ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000137000772
    emit_word(W_0490, f);
    // === SECTION: СПЕЦОБ ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST pechat.lst:1216 N_GEN 1197 КОМАНДА 00 010 0000  СПЕЦОБ СЧ
// GENERATED/FROM-LST pechat.lst:1217 N_GEN 1198 КОМАНДА 10 000 1257 ЗП
// ПЕРВАЯ-П(М10)
// COMMENT-SOURCE pechat.be:1121 ** УЧАСТОК ОБМЕН СО СПЕЦНОСИТЕЛЕМ
// COMMENT-SOURCE pechat.be:1122 ** ЕСЛИ В БУФЕР НЕ ПУСТ
// PROVENANCE lst-code PROVED  OBJECT 0010000040001257
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST pechat.lst:1219 N_GEN 1199 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST pechat.lst:1220 N_GEN 1200 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pechat.lst:1221 N_GEN 1201 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400002
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST pechat.lst:1222 N_GEN 1202 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST pechat.lst:1223 N_GEN 1203 КОМАНДА 07 015 1001 11001 ИЛИ
// КУСУЧТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151001
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST pechat.lst:1224 N_GEN 1204 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// ДИСК 2053
// GENERATED/FROM-LST pechat.lst:1225 N_GEN 1205 КОМАНДА 07 000 1002 11002 ЗП
// РФИЗОБ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634001002
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST pechat.lst:1227 N_GEN 1206 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067175105
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST pechat.lst:1228 N_GEN 1207 КОМАНДА 07 010 1002 11002 СЧ
// РФИЗОБ
// GENERATED/FROM-LST pechat.lst:1229 N_GEN 1208 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410100273105176
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST pechat.lst:1230 N_GEN 1209 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pechat.lst:1231 N_GEN 1210 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300100221
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST pechat.lst:1232 N_GEN 1211 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST pechat.lst:1233 N_GEN 1212 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST pechat.lst:1234 N_GEN 1213 КОМАНДА 02 045 0016 СЛИ М16(М2)
// GENERATED/FROM-LST pechat.lst:1235 N_GEN 1214 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1045001600100000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST pechat.lst:1236 N_GEN 1215 КОМАНДА 16 000 0000 ЗП
// СТУСТР+9(М16)
// GENERATED/FROM-LST pechat.lst:1237 N_GEN 1216 КОМАНДА 07 010 1002 11002 СЧ
// РФИЗОБ
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000175034101002
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST pechat.lst:1239 N_GEN 1217 КОМАНДА 16 31 0000 ПВ
// ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105224
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST pechat.lst:1240 N_GEN 1218 КОМАНДА 07 010 1002 11002 СЧ
// РФИЗОБ
// GENERATED/FROM-LST pechat.lst:1241 N_GEN 1219 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410100267175150
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST pechat.lst:1242 N_GEN 1220 КОМАНДА 07 010 1002 11002 СЧ
// РФИЗОБ
// GENERATED/FROM-LST pechat.lst:1243 N_GEN 1221 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410100267104516
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST pechat.lst:1244 N_GEN 1222 КОМАНДА 05 044 0002 УИИ М2(М5)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000202200000
    emit_word(W_0505, f);
    // === SECTION: ЗАВЕРШ ===
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST pechat.lst:1247 N_GEN 1224 КОМАНДА 04 24 77773 ЗАВЕРШ УИА
// -5(М4)
// GENERATED/FROM-LST pechat.lst:1248 N_GEN 1225 КОМАНДА 07 30 01116 11116 ПБ
// ЗПУПРЯ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777337001116
    emit_word(W_0506, f);
    // === SECTION: РЯУЧЕТ ===
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // === SECTION: ТИПТИК ===
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // === SECTION: ЧАС ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST pechat.lst:1253 N_GEN 1228 КОМАНДА 0000000000 537440 ЧАС
// КОНД В’0000000000537440’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST pechat.lst:1255 N_GEN 1230 КОМАНДА 0000000000 005670 КОНД
// В’0000000000005670’
// COMMENT-SOURCE pechat.be:1155 =60*60*50=180000 ВРЕМ.ПРЕР В 1 ЧАСЕ
// PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST pechat.lst:1257 N_GEN 1232 КОМАНДА 0000000000 000062 КОНД
// В’0000000000000062’
// COMMENT-SOURCE pechat.be:1157 =60*50=3000 ВРЕМ.ПРЕР В 1 МИНУТЕ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0511, f);
    // === SECTION: РЗБВРЕ ===
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST pechat.lst:1259 N_GEN 1234 КОМАНДА 7777740077 777400
// РЗБВРЕ КОНД В’7777740077777400’
// COMMENT-SOURCE pechat.be:1159 =50 ВРЕМ ПРЕР В СЕК
// PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0512, f);
    // === SECTION: КУСУЧТ ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST pechat.lst:1260 N_GEN 1235 КОМАНДА 0000063700 400000
// КУСУЧТ КОНД В’0000063700400000’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000063700400000
    emit_word(W_0513, f);
    // === SECTION: РФИЗОБ ===
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0514, f);
    // === SECTION: УЧЕТDW ===
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST pechat.lst:1266 N_GEN 1241 КОМАНДА 00 042 0002 УЧЕТDW СЧИ
// М2 <-G10413. М2=АДРЕС М2=НАКОПИТ. БУФЕРА
// GENERATED/FROM-LST pechat.lst:1267 N_GEN 1242 КОМАНДА 10 000 1220 ЗП
// АБУФDW-П(М10) :=М2
// COMMENT-SOURCE pechat.be:1164 ** ПЕЧАТЬ ИНФ. О ВРЕМЕНИ РЕШ. И ПЕЧАТИ
// COMMENT-SOURCE pechat.be:1165 ** НА ЛИСТАХ, ВЫДАВАЕМЫХ НА АЦПУ DW-21
// PROVENANCE lst-code PROVED  OBJECT 0042000240001220
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST pechat.lst:1268 N_GEN 1243 КОМАНДА 00 042 0004 СЧИ М4 =-5
// GENERATED/FROM-LST pechat.lst:1269 N_GEN 1244 КОМАНДА 07 30 01021 11021 ПБ
// УЧТDW1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000437001021
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST pechat.lst:1270 N_GEN 1245 КОМАНДА 0300601403 006142 КОНД
// В’0300601403006142’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300601403006142
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST pechat.lst:1274 N_GEN 1249 КОМАНДА 2607743750 321243 КОНД
// М40В’130’М32В’177’М24В’037’М16В’241’М8В’242’В’243’
// COMMENT-SOURCE pechat.be:1174 пам	1
// PROVENANCE lst-data PROVED  OBJECT 2607743750321243
    emit_word(W_0518, f);
    // === SECTION: ШИФР1 ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // === SECTION: ШИФР2 ===
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST pechat.lst:1277 N_GEN 1252 КОМАНДА 5433126314 431461 КОНД
// М40В’261’М32В’262’М24В’263’М16В’062’М8В’063’В’061’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5433126314431461
    emit_word(W_0521, f);
    // === SECTION: ТУЧDW1 ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST pechat.lst:1279 N_GEN 1254 КОМАНДА 5560040100 200674
// ТУЧDW1 КОНД В’5560040100200674’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5560040100200674
    emit_word(W_0522, f);
    // === SECTION: ТУЧDW2 ===
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST pechat.lst:1280 N_GEN 1255 КОМАНДА 5722101400 340702
// ТУЧDW2 КОНД М40В’275’М32В’042’М24В’014’М16В’001’М8В’301’В’302’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5722101400340702
    emit_word(W_0523, f);
    // === SECTION: ЧАСМИН ===
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST pechat.lst:1281 N_GEN 1256 КОМАНДА 0020041700 200417
// ЧАСМИН КОНД П’11 11 ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041700200417
    emit_word(W_0524, f);
    // === SECTION: ТУЧDW3 ===
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST pechat.lst:1282 N_GEN 1257 КОМАНДА 0020071363 000401
// ТУЧDW3 КОНД В’0020071363000401’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020071363000401
    emit_word(W_0525, f);
    // === SECTION: ТУЧDW4 ===
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST pechat.lst:1283 N_GEN 1258 КОМАНДА 0340000003 400000
// ТУЧDW4 КОНД П’.00.00’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000003400000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST pechat.lst:1284 N_GEN 1259 КОМАНДА 6555253037 622543 КОНД
// М40В’326’М32В’325’М24В’130’М16В’177’М8В’045’В’143’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6555253037622543
    emit_word(W_0527, f);
    // === SECTION: УЧБУФ1 ===
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST pechat.lst:1288 N_GEN 1263 КОМАНДА 00 010 0162 УЧБУФ1 СЧ
// Е1 <-УЧТБУФ
// GENERATED/FROM-LST pechat.lst:1289 N_GEN 1264 КОМАНДА 07 30 01035 11035 ПБ
// УЧТБУФ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016237001035
    emit_word(W_0528, f);
    // === SECTION: УЧТDW1 ===
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST pechat.lst:1291 N_GEN 1266 КОМАНДА 00 036 0061 УЧТDW1 СДА
// 64-15 <-УЧЕТDW. 30-16РР=-5 . М4
// GENERATED/FROM-LST pechat.lst:1292 N_GEN 1267 КОМАНДА 10 015 1220 ИЛИ
// АБУФDW-П(М10) 15-1РР= АДРЕС НАКОПИТ. БУФЕРА. М2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006140151220
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST pechat.lst:1293 N_GEN 1268 КОМАНДА 10 000 1220 ЗП
// АБУФDW-П(М10) :=М4 В 30-16РР, :=М2 В 15-1РР
// GENERATED/FROM-LST pechat.lst:1294 N_GEN 1269 КОМАНДА 10 010 1257 СЧ
// ПЕРВАЯ-П(М10) = 1-Я ЯЧ ПЕЧАТАЕМОЙ ЗОНЫ ВЫВОДА
// COMMENT-SOURCE pechat.be:1207 :=М2 В 15-1РР
// PROVENANCE lst-code PROVED  OBJECT 4000122040101257
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST pechat.lst:1295 N_GEN 1270 КОМАНДА 07 000 0773 10773 ЗП
// РЯУЧЕТ := 1-Я ЯЧ ПЕЧАТАЕМОЙ ЗОНЫ ВЫВОДА
// GENERATED/FROM-LST pechat.lst:1296 N_GEN 1271 КОМАНДА 07 021 1207 11207 РЗБ
// ПРОБ6 48-25РР ПО 4РР РАСТЯНУЛИ В 6 СИМВ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400077334211207
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST pechat.lst:1297 N_GEN 1272 КОМАНДА 07 013 1206 11206 СЛЦ
// ЕДИНИЦ 6 СИМВОЛОВ УВЕЛИЧИЛИ НА 1
// GENERATED/FROM-LST pechat.lst:1298 N_GEN 1273 КОМАНДА 07 000 1007 11007 ЗП
// ШИФР1 :=ПЕРВЫЕ 6 ЦИФР ШИФРА З-ЧИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413120634001007
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST pechat.lst:1299 N_GEN 1274 КОМАНДА 07 010 0773 10773 СЧ
// РЯУЧЕТ
// GENERATED/FROM-LST pechat.lst:1300 N_GEN 1275 КОМАНДА 00 036 0050 СДА 64-24
// 24-01РР ПО 4РР
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077300360050
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST pechat.lst:1301 N_GEN 1276 КОМАНДА 07 021 1207 11207 РЗБ
// ПРОБ6 РАСТЯНУЛИ В 6 СИМВ
// GENERATED/FROM-LST pechat.lst:1302 N_GEN 1277 КОМАНДА 07 013 1206 11206 СЛЦ
// ЕДИНИЦ СЛЕД 6 СИМВОЛОВ УВЕЛИЧИЛИ НА 1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421120734131206
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST pechat.lst:1303 N_GEN 1278 КОМАНДА 07 000 1010 11010 ЗП
// ШИФР2 :=ВТОРЫЕ 6 ЦИФР ШИФРА З-ЧИ
// GENERATED/FROM-LST pechat.lst:1304 N_GEN 1279 КОМАНДА 02 24 00000 УИА 0(М2)
// М2=0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400101012400000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST pechat.lst:1305 N_GEN 1280 КОМАНДА 04 24 77776 УИА -2(М4)
// М4==-2
// GENERATED/FROM-LST pechat.lst:1306 N_GEN 1281 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247777600100221
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST pechat.lst:1307 N_GEN 1282 КОМАНДА 00 011 0000 И П7 3-1РР
// ЯЧ ГОД ИЗ ДИСП70
// GENERATED/FROM-LST pechat.lst:1308 N_GEN 1283 КОМАНДА 00 040 0016 УИ М16 М16=
// NБЭСМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400016
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST pechat.lst:1309 N_GEN 1284 КОМАНДА 00 036 0060 СДА 64-16
// СДВИНУЛИ В 24-17РР
// GENERATED/FROM-LST pechat.lst:1310 N_GEN 1285 КОМАНДА 07 013 1235 11235 СЛЦ
// D11235 +1 В 17РР К NБЭСМ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006034131235
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST pechat.lst:1311 N_GEN 1286 КОМАНДА 07 000 1013 11013 ЗП
// ТУЧDW2 := КАКОЙ-ТО ТЕКСТ С NБЭСМ
// GENERATED/FROM-LST pechat.lst:1312 N_GEN 1287 КОМАНДА 14 045 0016 СЛИ
// М16(М14) М16:= NБЭСМ + АДР ЛИСТА КАТ БУФ ВЫВОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400101360450016
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST pechat.lst:1313 N_GEN 1288 КОМАНДА 16 010 1761 СЧ
// ’1761’(М16) ЛИСТ КАТАЛОГА ВЫВОДА
// GENERATED/FROM-LST pechat.lst:1316 N_GEN 1289 КОМАНДА 00 013 0162 СЛЦ Е1 +1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010176100130162
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST pechat.lst:1317 N_GEN 1290 КОМАНДА 16 000 1761 УЧТБУФ ЗП
// ’1761’(М16) <-УЧБУФ1 НА СМ Е1.
// GENERATED/FROM-LST pechat.lst:1320 N_GEN 1293 КОМАНДА 10 000 0035 ЗП
// D10035-П(М10) D10035-П(М10):= ’1761’(М16)
// COMMENT-SOURCE pechat.be:1230 ’1761’(М16):=Е1/’1761’(М16)+Е1
// PROVENANCE lst-code PROVED  OBJECT 7000176140000035
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST pechat.lst:1321 N_GEN 1294 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST pechat.lst:1322 N_GEN 1295 КОМАНДА 07 27 01020 11020 ПЕ
// УЧБУФ1 -> ЕСЛИ ’1761’(М16).13Р НЕ= 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014636701020
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST pechat.lst:1325 N_GEN 1298 КОМАНДА 16 010 1761 СЧ
// ’1761’(М16)
// GENERATED/FROM-LST pechat.lst:1326 N_GEN 1299 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE pechat.be:1235 (ЗНАЧЕНИЕ ’1761’(М16) >= 4096)
// PROVENANCE lst-reloc TESTED  OBJECT 7010176167104634
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST pechat.lst:1327 N_GEN 1300 КОМАНДА 00 036 0070 СДА 64-8 4
// ДЕСЯТИЧ ЦИФРЫ СДВИНУЛИ ВЛЕВО НА 8РР
// GENERATED/FROM-LST pechat.lst:1328 N_GEN 1301 КОМАНДА 07 013 1236 11236 СЛЦ
// D11236 + ИХ С 1 И ДОБАВИЛИ 2 СИМВ СЛЕВА-СПРАВА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034131236
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST pechat.lst:1329 N_GEN 1302 КОМАНДА 07 000 1012 11012 ЗП
// ТУЧDW1 :=КАКОЙ-ТО ТЕКСТ 4-МЯ ЦИФРАМИ
// GENERATED/FROM-LST pechat.lst:1330 N_GEN 1303 КОМАНДА 00 010 0000 СЧ ВРЕМЯ
// ВРЕМЯ ИЗ ДИСП70. 1 ТИК = 1/50 СЕК
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400101200101345
    emit_word(W_0545, f);
    // === SECTION: УЧВРЕ ===
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST pechat.lst:1331 N_GEN 1304 КОМАНДА 07 000 0773 10773 УЧВРЕ
// ЗП РЯУЧЕТ <-УЧВРЕ,УЧВРЕ1. ОСТАТОК ВРЕМЕНИ (Т)
// GENERATED/FROM-LST pechat.lst:1332 N_GEN 1305 КОМАНДА 07 22 00775 10775 МОДА
// ЧАС ЧАС=537440ТИК, МИН=5670ТИК, СЕК=62ТИК
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400077336200775
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST pechat.lst:1333 N_GEN 1306 КОМАНДА 04 005 0002 ВЧ 2(М4)
// М4=-2: ЧАС, =-1: МИНУТА, =0: СЕКУНДА
// GENERATED/FROM-LST pechat.lst:1334 N_GEN 1307 КОМАНДА 07 27 01045 11045 ПЕ
// УЧВРЕ1 -> ЕСЛИ < 0
// COMMENT-SOURCE pechat.be:1244 СЕК=62ТИК
// COMMENT-SOURCE pechat.be:1245 =0: СЕКУНДА
// PROVENANCE lst-code PROVED  OBJECT 2005000236701045
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST pechat.lst:1335 N_GEN 1308 КОМАНДА 02 25 00001 СЛИА 1(М2)
// М2:=М2+1 (ЧИСЛО ЧАСОВ, МИНУТ, СЕКУНД)
// GENERATED/FROM-LST pechat.lst:1336 N_GEN 1309 КОМАНДА 07 30 01042 11042 ПБ
// УЧВРЕ -> ПРОДОЛЖ.ПОДСЧЕТ ТЕКУЩ ТИПА Т
// COMMENT-SOURCE pechat.be:1247 СЕКУНД)
// PROVENANCE lst-code PROVED  OBJECT 1250000137001042
    emit_word(W_0548, f);
    // === SECTION: УЧВРЕ1 ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST pechat.lst:1337 N_GEN 1310 КОМАНДА 07 010 0774 10774
// УЧВРЕ1 СЧ ТИПТИК <-УЧВРЕ. М2=ЗНАЧ-Е ТЕКУЩ ТИПА Т
// GENERATED/FROM-LST pechat.lst:1338 N_GEN 1311 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077400360060
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST pechat.lst:1339 N_GEN 1312 КОМАНДА 07 000 0774 10774 ЗП
// ТИПТИК := ОСВ. МЕСТО ДЛЯ 2-Х СИМВ ТИПА Т
// GENERATED/FROM-LST pechat.lst:1340 N_GEN 1313 КОМАНДА 00 042 0002 СЧИ М2 М2 =
// ЧИСЛО ЕДИНИЦ ВРЕМЕНИ ТЕКУЩ ТИПА Т
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400077400420002
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST pechat.lst:1342 N_GEN 1314 КОМАНДА 15 31 0000 ПВ
// ПЕРЕВ(М15) ПЕРЕВ. 2 СИМВОЛА ТИПА Т В ДЕСЧТИЧ. ВИД
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST pechat.lst:1343 N_GEN 1315 КОМАНДА 07 015 0774 10774 ИЛИ
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1344 N_GEN 1316 КОМАНДА 07 000 0774 10774 ЗП
// ТИПТИК := ЗНАЧЕНИЕ ТЕКУЩ ТИПА Т
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415077434000774
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST pechat.lst:1345 N_GEN 1317 КОМАНДА 07 010 0773 10773 СЧ
// РЯУЧЕТ ОСТАТОК Т ПОСЛЕ ПОДСЧЕТА ТЕКУЩ ТИПА Т
// GENERATED/FROM-LST pechat.lst:1346 N_GEN 1318 КОМАНДА 02 24 00000 УИА 0(М2)
// М2:= 0 ЕДИНИЦ ДЛЯ СЛЕДУЮЩ ТИПА Т
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410077312400000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST pechat.lst:1347 N_GEN 1319 КОМАНДА 07 22 01042 11042 МОДА
// УЧВРЕ
// GENERATED/FROM-LST pechat.lst:1348 N_GEN 1320 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// ->УЧВРЕ, М4:=М4+1 (М4=-1 И М4=0)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620104223700000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST pechat.lst:1349 N_GEN 1321 КОМАНДА 07 010 0774 10774 СЧ
// ТИПТИК УЧВРЕ=6 ЦИФР: 2 ЦИФРЫ-ЧАС,
// GENERATED/FROM-LST pechat.lst:1352 N_GEN 1324 КОМАНДА 07 021 1000 11000 РЗБ
// РЗБВРЕ 48-33Р=ЧАС, 24-09РР=МИНУТА
// COMMENT-SOURCE pechat.be:1259 М4:=М4+1 (М4=-1 И М4=0)
// COMMENT-SOURCE pechat.be:1261 2-МИНУТА,2-СЕКУНДА
// PROVENANCE lst-code PROVED  OBJECT 3410077434211000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST pechat.lst:1353 N_GEN 1325 КОМАНДА 07 013 1231 11231 СЛЦ
// ТВРЕ1 4 ЦИФРЫ=+1(ЧАС,МИНУТА) И +2 ПРОБЕЛА
// GENERATED/FROM-LST pechat.lst:1354 N_GEN 1326 КОМАНДА 07 000 1014 11014 ЗП
// ЧАСМИН := 2 СИМВ ЧАС, ПРОБЕЛ, 2 СИМВ МИНУТА, ПРОБЕ
// COMMENT-SOURCE pechat.be:1263 24-09РР=МИНУТА
// PROVENANCE lst-code PROVED  OBJECT 3413123134001014
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST pechat.lst:1355 N_GEN 1327 КОМАНДА 07 010 0774 10774 СЧ
// ТИПТИК
// GENERATED/FROM-LST pechat.lst:1356 N_GEN 1328 КОМАНДА 00 036 0040 СДА 64-32
// COMMENT-SOURCE pechat.be:1265 ПРОБЕЛ
// PROVENANCE lst-code PROVED  OBJECT 3410077400360040
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST pechat.lst:1357 N_GEN 1329 КОМАНДА 07 013 1237 11237 СЛЦ
// ПРБСЕК 2 ЦИФРЫ=+1(СЕКУНДА), +2 СПЕЦ СИМВ
// GENERATED/FROM-LST pechat.lst:1359 N_GEN 1331 КОМАНДА 07 000 1015 11015 ЗП
// ТУЧDW3 := 2 СИМВ СЕКУНДА, 2 СПЕЦ СИМВ
// COMMENT-SOURCE pechat.be:1268 +2 СПЕЦ СИМВ
// COMMENT-SOURCE pechat.be:1269 сдвиг на 76 позицию строки
// PROVENANCE lst-code PROVED  OBJECT 3413123734001015
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST pechat.lst:1360 N_GEN 1332 КОМАНДА 00 010 0000 СЧ ГОД !!
// УЗНАТЬ РАЗРЯДЫ ЯЧЕЙКИ ГОД
// GENERATED/FROM-LST pechat.lst:1361 N_GEN 1333 КОМАНДА 00 036 0063 СДА 64-13
// 35-1РР ГОД СДИНУЛИ В 48-14РР
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE pechat.be:1270 2 СПЕЦ СИМВ
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360063
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST pechat.lst:1362 N_GEN 1334 КОМАНДА 07 021 1203 11203 РЗБ
// РБТDW1 ДНИ ДАТЫ
// GENERATED/FROM-LST pechat.lst:1363 N_GEN 1335 КОМАНДА 07 013 1015 11015 СЛЦ
// ТУЧDW3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421120334131015
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST pechat.lst:1364 N_GEN 1336 КОМАНДА 07 000 1015 11015 ЗП
// ТУЧDW3 := ДОБАВИЛИ ЧТО-ТО
// GENERATED/FROM-LST pechat.lst:1365 N_GEN 1337 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400101500100221
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST pechat.lst:1366 N_GEN 1338 КОМАНДА 00 036 0055 СДА 64-19
// 29-29РР,28-25РР,24-21РР ГОД СДИНУЛИ В
// GENERATED/FROM-LST pechat.lst:1367 N_GEN 1339 КОМАНДА 07 021 1204 11204 РЗБ
// РБТDW2 МЕСЯЦ + ЦИФРЫ ДЕСЯТКОВ/ЕДИНИЦ ГОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005534211204
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST pechat.lst:1370 N_GEN 1342 КОМАНДА 07 013 1240 11240 СЛЦ
// D11240 + .. В 48-41 И 24-17РР, + 0 В 16-9РР
// GENERATED/FROM-LST pechat.lst:1371 N_GEN 1343 КОМАНДА 07 000 1016 11016 ЗП
// ТУЧDW4 := ДОБАВИЛИ 3 ЦИФРЫ ИЗ 29-21РР
// COMMENT-SOURCE pechat.be:1279 33-33РР, 28-25РР, 4-1РР
// COMMENT-SOURCE pechat.be:1281 + 0 В 16-9РР
// PROVENANCE lst-code PROVED  OBJECT 3413124034001016
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST pechat.lst:1374 N_GEN 1346 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST pechat.lst:1375 N_GEN 1347 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// COMMENT-SOURCE pechat.be:1283 ГОД В тучdw4
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100360120
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST pechat.lst:1376 N_GEN 1348 КОМАНДА 00 011 0000 И П17
// 20-17РР ЕЩЕ ОДНА ЦИФРУ ГОД
// GENERATED/FROM-LST pechat.lst:1377 N_GEN 1349 КОМАНДА 00 036 0070 СДА 64-8
// СДВИНУЛИ В 12-9РР
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600360070
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST pechat.lst:1378 N_GEN 1350 КОМАНДА 07 013 1016 11016 СЛЦ
// ТУЧDW4 + К ТРЕМ ЦИФРАМ ГОД В ЯЧ ТУЧDW4
// GENERATED/FROM-LST pechat.lst:1381 N_GEN 1351 КОМАНДА 07 013 1206 11206 СЛЦ
// ЕДИНИЦ 6 СИМВОЛОВ УВЕЛИЧИЛИ НА 1
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413101634131206
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST pechat.lst:1382 N_GEN 1352 КОМАНДА 07 000 1016 11016 ЗП
// ТУЧDW4 := 4 ЦИФРЫ ИЗ 29-17РР ГОД В ТУЧDW4
// GENERATED/FROM-LST pechat.lst:1383 N_GEN 1353 КОМАНДА 14 044 0002 УИИ М2(М14)
// М2:= АДРЕС ЛИСТА С КАТАЛОГОМ ВЫВОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400101660440002
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST pechat.lst:1384 N_GEN 1354 КОМАНДА 16 24 77762 УИА
// -14(М16) М16:= ЦИКЛ ПОВТОРЯТЬ 15 РАЗ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776202200000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST pechat.lst:1386 N_GEN 1355 КОМАНДА 16 22 00016 ПЕРДРВ МОДА
// 14(М16) <-УЧВРЕ1,ПЕРДРВ.
// GENERATED/FROM-LST pechat.lst:1389 N_GEN 1358 КОМАНДА 07 010 1003 11003 СЧ
// УЧЕТDW С ЯЧ. УЧЕТDW ПО ЯЧ. УЧТDW1
// COMMENT-SOURCE pechat.be:1295 ПЕРЕПИСЬ 0-14 ЯЧ. ДРАЙВЕРА АЦПУ
// PROVENANCE lst-code PROVED  OBJECT 7220001634101003
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST pechat.lst:1390 N_GEN 1359 КОМАНДА 16 22 00016 МОДА
// 14(М16) В ПЕРВЫЕ 15 ЯЧЕЕК
// GENERATED/FROM-LST pechat.lst:1391 N_GEN 1360 КОМАНДА 02 000 0000 ЗП (М2)
// ЛИСТА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220001610000000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST pechat.lst:1392 N_GEN 1361 КОМАНДА 07 22 01071 11071 МОДА
// ПЕРДРВ ->ПЕРДРВ. КОНЕЦ ЦИКЛА ПЕРЕПИСИ
// GENERATED/FROM-LST pechat.lst:1393 N_GEN 1362 КОМАНДА 16 37 00000 ЦИКЛ (М16)
// КОНЕЦ ЦИКЛА ПЕРЕПИСИ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620107173700000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST pechat.lst:1394 N_GEN 1363 КОМАНДА 04 24 77773 УИА -5(М4)
// М4:-5
// GENERATED/FROM-LST pechat.lst:1395 N_GEN 1364 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10) КУС КАТАЛОГА БУФЕРА ВЫВОДА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777340101233
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST pechat.lst:1397 N_GEN 1365 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// ОСВОБОДИЛИ ДИСК КАТАЛОГА БУФЕРА ВЫВОДА
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067175150
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST pechat.lst:1398 N_GEN 1366 КОМАНДА 07 30 00422 10422 ПБ
// ПРИБАВ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700042202200000
    emit_word(W_0574, f);
    // === SECTION: НЕПУСТ ===
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST pechat.lst:1401 N_GEN 1368 КОМАНДА 14 010 0000 НЕПУСТ СЧ
// (М14) КОНЕЦ ЦИКЛА ПЕРЕПИСИ
// GENERATED/FROM-LST pechat.lst:1402 N_GEN 1369 КОМАНДА 07 26 01103 11103 ПО
// БФДИСW -> ЕСЛИ 0-Я ЯЧ. ЛИСТА = 0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000036601103
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST pechat.lst:1403 N_GEN 1370 КОМАНДА 00 010 0000  СЧ    ,
// GENERATED/FROM-LST pechat.lst:1404 N_GEN 1371 КОМАНДА 14 000 0000 ЗП (М14)
// :=0
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST pechat.lst:1405 N_GEN 1372 КОМАНДА 14 044 0002 УИИ М2(М14)
// М2:=М14 АДРЕС ЛИСТА
// GENERATED/FROM-LST pechat.lst:1406 N_GEN 1373 КОМАНДА 02 25 00001 СЛИА 1(М2)
// М2:=М2+1 АДРЕС ЯЯ.+1 ЛИСТА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000212500001
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST pechat.lst:1407 N_GEN 1374 КОМАНДА 04 24 77773 УИА -5(М4)
// НОМЕР БАЙТА
// GENERATED/FROM-LST pechat.lst:1408 N_GEN 1375 КОМАНДА 07 30 01116 11116 ПБ
// ЗПУПРЯ ->
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777337001116
    emit_word(W_0578, f);
    // === SECTION: БФДИСW ===
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST pechat.lst:1411 N_GEN 1378 КОМАНДА 10 010 1220 БФДИСW СЧ
// АБУФDW-П(М10) <-НЕПУСТ
// GENERATED/FROM-LST pechat.lst:1412 N_GEN 1379 КОМАНДА 00 040 0002 УИ М2
// М2:=АБУФDW-П(М10).15-1РР АДРЕС ЛИСТА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010122000400002
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST pechat.lst:1413 N_GEN 1380 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST pechat.lst:1414 N_GEN 1381 КОМАНДА 00 040 0004 УИ М4
// М4:=АБУФDW-П(М10).30-16РР
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400004
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST pechat.lst:1415 N_GEN 1382 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:1416 N_GEN 1383 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// ЗАХВАТ ДИСКА С КАТАЛОМ ВЫВОДА
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010123367175105
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST pechat.lst:1417 N_GEN 1384 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:1418 N_GEN 1385 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ КАТАЛОГА ВЫВОДА В ЛИСТ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010123373105176
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST pechat.lst:1419 N_GEN 1386 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST pechat.lst:1420 N_GEN 1387 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST pechat.lst:1421 N_GEN 1388 КОМАНДА 00 040 0016 УИ М16
// М16:=ГОД.3-1РР. НОМЕР БЭСМ-6 ПРЕДПРИЯТИЯ
// GENERATED/FROM-LST pechat.lst:1422 N_GEN 1389 КОМАНДА 14 045 0016 СЛИ
// М16(М14) М16:=М16+М14.
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001660450016
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST pechat.lst:1425 N_GEN 1392 КОМАНДА 10 010 0035 СЧ
// D10035-П(М10) =УПРЯТАННОЕ ЗНАЧЕНИЕ ’1761’(М16)
// GENERATED/FROM-LST pechat.lst:1426 N_GEN 1393 КОМАНДА 16 000 1761 ЗП
// ’1761’(М16) :=ВОССТАНОВИЛИ В ЛИСТЕ КАТОГА ВЫВОДА
// COMMENT-SOURCE pechat.be:1329 АДРЕС В КАТАЛОГЕ + НОМЕР БЭСМ-6
// PROVENANCE lst-code PROVED  OBJECT 4010003570001761
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST pechat.lst:1427 N_GEN 1394 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:1428 N_GEN 1395 КОМАНДА 16 31 0000 ПВ
// ФИЗЗП(М16) ЗАПИСАЛИ ИЗМЕНЕННЫЙ КАТАЛОГ
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010123373105224
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST pechat.lst:1431 N_GEN 1398 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:1432 N_GEN 1399 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// COMMENT-SOURCE pechat.be:1335 ВЫВОДА НА ДИСК
// PROVENANCE lst-reloc TESTED  OBJECT 4010123367175150
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST pechat.lst:1433 N_GEN 1400 КОМАНДА 10 010 1233 СЧ
// КУСВЫВ-П(М10)
// GENERATED/FROM-LST pechat.lst:1434 N_GEN 1401 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОСВОБОДИЛИ ЗАПРОШЕННЫЙ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010123367104516
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST pechat.lst:1436 N_GEN 1403 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST pechat.lst:1437 N_GEN 1404 КОМАНДА 10 000 1233 ЗП
// КУСВЫВ-П(М10) :=0
// COMMENT-SOURCE pechat.be:1341 ЛИСТ ПОД КАТАЛОГ ВЫВОДa
// PROVENANCE lst-code PROVED  OBJECT 0010000040001233
    emit_word(W_0589, f);
    // === SECTION: ЗПУПРЯ ===
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST pechat.lst:1438 N_GEN 1405 КОМАНДА 07 22 00141 10141
// ЗПУПРЯ МОДА ОЧСИМВ <-СЧЗОН,ПРИБАВ,ЗАВЕРШ,НЕПУСТ,БФДИСW
// GENERATED/FROM-LST pechat.lst:1439 N_GEN 1406 КОМАНДА 15 24 00000 УИА 0(М15)
// М15:=ОЧСИМВ. ВЫХОД ИЗ БЛОКА ЧИСТКА
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620014166400000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST pechat.lst:1440 N_GEN 1407 КОМАНДА 10 010 1161 СЧ
// УПРБФ1-П(М10) УПРЯТАННОЕ ЗНАЧЕНИЕ М2
// GENERATED/FROM-LST pechat.lst:1441 N_GEN 1408 КОМАНДА 10 000 1163 ЗП
// УПРБФ2-П(М10) :=УПРБФ1-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010116140001163
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST pechat.lst:1442 N_GEN 1409 КОМАНДА 10 010 1165 СЧ
// УПРМ4-П(М10) УПРЯТАННОЕ ЗНАЧНИЕ М4
// GENERATED/FROM-LST pechat.lst:1443 N_GEN 1410 КОМАНДА 10 000 1167 ЗП
// УПРМ4А-П(М10) :=УПРМ4-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010116540001167
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST pechat.lst:1446 N_GEN 1411 КОМАНДА 10 010 1171 СЧ
// УПСКТР-П(М10) УПРЯТАННОЕ ЗНАЧЕНИЕ СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:1447 N_GEN 1412 КОМАНДА 10 000 1173 ЗП
// УСКТР1-П(М10) :=УПСКТР-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010117140001173
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST pechat.lst:1448 N_GEN 1413 КОМАНДА 10 010 1263 СЧ
// СЕКТРК-П(М10)
// GENERATED/FROM-LST pechat.lst:1449 N_GEN 1414 КОМАНДА 10 000 1171 ЗП
// УПСКТР-П(М10) :=СЕКТРК-П(М10)
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010126340001171
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST pechat.lst:1450 N_GEN 1415 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST pechat.lst:1451 N_GEN 1416 КОМАНДА 10 000 1161 ЗП
// УПРБФ1-П(М10) :=М2
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000240001161
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST pechat.lst:1452 N_GEN 1417 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST pechat.lst:1453 N_GEN 1418 КОМАНДА 10 000 1165 ЗП
// УПРМ4-П(М10) :=М4
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000440001165
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST pechat.lst:1454 N_GEN 1419 КОМАНДА 13 24 00000 УИА 0(М13)
// М13:=0
// GENERATED/FROM-LST pechat.lst:1455 N_GEN 1420 КОМАНДА 07 30 00116 10116 ПБ
// ЧИСТКА ->
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000037000116
    emit_word(W_0597, f);
    // === SECTION: ТНЕТИН ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST pechat.lst:1456 N_GEN 1421 КОМАНДА 0102644514 407450
// ТНЕТИН ТЕКСТ П’4НЕТ ИНТЕРВ.’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0102644514407450
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323104514021016
    emit_word(W_0599, f);
    // === SECTION: РЕЖDW2 ===
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST pechat.lst:1460 N_GEN 1424 КОМАНДА 4360436143 624363 КОНД
// Х’8F08F18F28F3’ 0 1 2 3
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4360436143624363
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST pechat.lst:1461 N_GEN 1425 КОМАНДА 4364436543 664367 КОНД
// Х’8F48F58F68F7’ 4 5 6 7
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4364436543664367
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST pechat.lst:1462 N_GEN 1426 КОМАНДА 4370437141 164140 КОНД
// Х’8F88F984Е860’ 8 9 + -
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4370437141164140
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST pechat.lst:1463 N_GEN 1427 КОМАНДА 4141415341 134100 КОНД
// Х’86186В84В840’ / , . ПР
// COMMENT-SOURCE pechat.be:1366 . ПР
// PROVENANCE lst-data PROVED  OBJECT 4141415341134100
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST pechat.lst:1464 N_GEN 1428 КОМАНДА 4305417441 154135 КОНД
// Х’8С587С84D85D’ Е ↑ ( )
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4305417441154135
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST pechat.lst:1465 N_GEN 1429 КОМАНДА 4134417641 364112 КОНД
// Х’85С87Е85Е84А’ Х = ; [
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4134417641364112
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST pechat.lst:1466 N_GEN 1430 КОМАНДА 4132413441 774175 КОНД
// Х’85А85С87F87D’ ] * ’ ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4132413441774175
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST pechat.lst:1467 N_GEN 1431 КОМАНДА 4173411441 564172 КОНД
// Х’87В84С86Е87А’ ≠ < > :
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4173411441564172
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST pechat.lst:1468 N_GEN 1432 КОМАНДА 4301427243 024277 КОНД
// Х’8С18ВА8С28ВF’ А Б В Г
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4301427243024277
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST pechat.lst:1469 N_GEN 1433 КОМАНДА 4274430543 544372 КОНД
// Х’8ВС8С58ЕС8FА’ Д Е Ж З
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4274430543544372
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST pechat.lst:1470 N_GEN 1434 КОМАНДА 4313431443 224316 КОНД
// Х’8СВ8СС8D28СЕ’ И Й К Л
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4313431443224316
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST pechat.lst:1471 N_GEN 1435 КОМАНДА 4324431043 264334 КОНД
// Х’8D48С88D68DС’ М Н О П
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4324431043264334
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST pechat.lst:1472 N_GEN 1436 КОМАНДА 4327430343 434353 КОНД
// Х’8D78С38Е38ЕВ’ Р С Т У
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4327430343434353
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST pechat.lst:1473 N_GEN 1437 КОМАНДА 4276434742 734376 КОНД
// Х’8ВЕ8Е78ВВ8FЕ’ Ф Х Ц Ч
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4276434742734376
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST pechat.lst:1474 N_GEN 1438 КОМАНДА 4373437543 574356 КОНД
// Х’8FВ8FD8ЕF8ЕЕ’ Ш Щ Ы Ь
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4373437543574356
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST pechat.lst:1475 N_GEN 1439 КОМАНДА 4374427043 354304 КОНД
// Х’8FС8В88DD8С4’ Э Ю Я D
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4374427043354304
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST pechat.lst:1476 N_GEN 1440 КОМАНДА 4306430743 114321 КОНД
// Х’8С68С78С98D1’ F G I J
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4306430743114321
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST pechat.lst:1477 N_GEN 1441 КОМАНДА 4323432543 304331 КОНД
// Х’8D38D58D88D9’ L N Q R
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4323432543304331
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST pechat.lst:1478 N_GEN 1442 КОМАНДА 4342434443 454346 КОНД
// Х’8Е28Е48Е58Е6’ S U V W
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4342434443454346
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST pechat.lst:1479 N_GEN 1443 КОМАНДА 4351415541 144156 КОНД
// Х’8Е986D84С86Е’ Z НАДЧ < >
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4351415541144156
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST pechat.lst:1480 N_GEN 1444 КОМАНДА 4152412041 354137 КОНД
// Х’86А85085D85F’ V ∧ ) ОТРИЦ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4152412041354137
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST pechat.lst:1481 N_GEN 1445 КОМАНДА 4140417641 544133 КОНД
// Х’86087Е86С85В’ : = % ◇
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4140417641544133
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST pechat.lst:1482 N_GEN 1446 КОМАНДА 4152414041 554117 КОНД
// Х’86А86086D84F’ I -
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4152414041554117
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST pechat.lst:1483 N_GEN 1447 КОМАНДА 4177417541 574175 КОНД
// Х’87F87D86F87D’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4177417541574175
    emit_word(W_0624, f);
    // === SECTION: УПРБФ1 ===
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0626, f);
    // === SECTION: УПРБФ2 ===
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // === SECTION: УПРМ4 ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // === SECTION: УПРМ4А ===
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0632, f);
    // === SECTION: УПСКТР ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0634, f);
    // === SECTION: УСКТР1 ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST pechat.lst:1492 N_GEN 1456 КОМАНДА 6400000000 000000 КОНД
// М41В’150’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST pechat.lst:1493 N_GEN 1457 КОМАНДА 6000000000 000000 КОНД
// М41В’140’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST pechat.lst:1494 N_GEN 1458 КОМАНДА 5400000000 000000 КОНД
// М41В’130’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5400000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST pechat.lst:1495 N_GEN 1459 КОМАНДА 5000000000 000000 КОНД
// М41В’120’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5000000000000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST pechat.lst:1496 N_GEN 1460 КОМАНДА 4400000000 000000 КОНД
// М41В’110’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4400000000000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST pechat.lst:1497 N_GEN 1461 КОМАНДА 4000000000 000000 КОНД
// М41В’100’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0642, f);
    // === SECTION: РБТDW1 ===
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST pechat.lst:1499 N_GEN 1463 КОМАНДА 0000000000 001417
// РБТDW1 КОНД П’00003 ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001417
    emit_word(W_0643, f);
    // === SECTION: РБТDW2 ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST pechat.lst:1500 N_GEN 1464 КОМАНДА 0000041700 000017
// РБТDW2 КОНД П’01 00 ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000041700000017
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // === SECTION: ЕДИНИЦ ===
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST pechat.lst:1502 N_GEN 1466 КОМАНДА 0020040100 200401
// ЕДИНИЦ КОНД П’111111’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020040100200401
    emit_word(W_0646, f);
    // === SECTION: ПРОБ6 ===
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST pechat.lst:1503 N_GEN 1467 КОМАНДА 0360741703 607417 ПРОБ6
// КОНД П’ ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST pechat.lst:1507 N_GEN 1471 КОМАНДА 0000000000 400100 КОНД
// М17В’1’М2В’20’ 20 ТРАКТ
// COMMENT-SOURCE pechat.be:1408 КУСЫ ЧТЕНИЯ ВЫХОДНОГО ПОТОКА
// PROVENANCE lst-data PROVED  OBJECT 0000000000400100
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST pechat.lst:1508 N_GEN 1472 КОМАНДА 0000000000 400110 КОНД
// М17В’1’М2В’22’ 22 ТРАКТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400110
    emit_word(W_0649, f);
    // === SECTION: ШКУСАЦ ===
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0655, f);
    // === SECTION: АБУФDW ===
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0657, f);
    // === SECTION: СИ ===
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0659, f);
    // === SECTION: ИР2 ===
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST pechat.lst:1517 N_GEN 1479 КОМАНДА 00 033 4100 УВВ ’4100’
// GENERATED/FROM-LST pechat.lst:1518 N_GEN 1480 КОМАНДА 00 30  0000  ПБ    VТ19
// GENERATED/N2 R: NO OWNER for VТ19
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0033410003076703
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST pechat.lst:1520 N_GEN 1482 КОМАНДА 00+23 00002 МОД
// ТУС-1+’2’
// GENERATED/FROM-LST pechat.lst:1521 N_GEN 1483 КОМАНДА 00 30 00574 ПБ G10574-П
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230212403000574
    emit_word(W_0662, f);
    // === SECTION: ТНАЦП ===
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST pechat.lst:1522 N_GEN 1484 КОМАНДА 0300027156 436443 ТНАЦП
// КОНД П’/000ЮГ’М24В’271’М16В’272’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300027156436443
    emit_word(W_0663, f);
    // === SECTION: ТНЭВМ ===
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST pechat.lst:1523 N_GEN 1485 КОМАНДА 1320600060 140701 ТНЭВМ
// КОНД П’Н/0000’М16В’300’М8В’301’В’301’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1320600060140701
    emit_word(W_0664, f);
    // === SECTION: ТВРЕ1 ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST pechat.lst:1524 N_GEN 1486 КОМАНДА 0020041700 200417 ТВРЕ1
// КОНД П’11 11 ’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020041700200417
    emit_word(W_0665, f);
    // === SECTION: ТВРЕ2 ===
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST pechat.lst:1525 N_GEN 1487 КОМАНДА 0020043230 415177 ТВРЕ2
// КОНД П’110000’М24В’32’М16В’142’М8В’32’В’177’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020043230415177
    emit_word(W_0666, f);
    // === SECTION: КУСВЫВ ===
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // === SECTION: D11235 ===
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST pechat.lst:1528 N_GEN 1490 КОМАНДА 5722101400 340702
// D11235 КОНД М40В’275’М32В’042’М24В’014’М16В’001’М8В’301’В’302’
// COMMENT-SOURCE pechat.be:1428 ДЛЯ РАЗБОРКИ СООБЩ. ВЫД. НА АЦПУ DW-21
// PROVENANCE lst-data PROVED  OBJECT 5722101400340702
    emit_word(W_0669, f);
    // === SECTION: D11236 ===
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST pechat.lst:1529 N_GEN 1491 КОМАНДА 5560040100 200674
// D11236 КОНД П’011110’М40В’267’В’274’ ПРЕОБР. СИМВ. В ФОРМАТ
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5560040100200674
    emit_word(W_0670, f);
    // === SECTION: ПРБСЕК ===
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST pechat.lst:1531 N_GEN 1493 КОМАНДА 0020071363 000401
// ПРБСЕК КОНД П’110011’М24В’313’М16В’314’
// COMMENT-SOURCE pechat.be:1431 буфера вывода.
// PROVENANCE lst-data PROVED  OBJECT 0020071363000401
    emit_word(W_0671, f);
    // === SECTION: D11240 ===
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST pechat.lst:1532 N_GEN 1494 КОМАНДА 0340000003 400000
// D11240 КОНД П’.00.00’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000003400000
    emit_word(W_0672, f);
    // === SECTION: ЗАНАЦ0 ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0673, f);
    // === SECTION: ЗАНАЦ1 ===
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0674, f);
    // === SECTION: МЕТОД ===
    // --- WORD 0675 @ 011243 ---
// COMMENT-SOURCE pechat.be:1437 не 0 - ЕС
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0676, f);
    // === SECTION: D11245 ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST pechat.lst:1538 N_GEN 1500 КОМАНДА 0000000000 002001 КОНД
// П’000041’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002001
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST pechat.lst:1539 N_GEN 1501 КОМАНДА 0000000000 004100 КОНД
// П’00008F’
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000004100
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0683, f);
    // === SECTION: D11254 ===
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0686, f);
    // === SECTION: ПЕРВАЯ ===
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0688, f);
    // === SECTION: СЧЗНБФ ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0690, f);
    // === SECTION: СЕКТРК ===
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0692, f);
    // === SECTION: D11265 ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0694, f);
    // === SECTION: УПРЯТ0 ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0707, f);
    // === SECTION: УПРЯТ1 ===
    // --- WORD 0708 @ 011304 ---
// COMMENT-SOURCE pechat.be:1449 ацпу-0
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // === SECTION: АЦПУ0 ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST pechat.lst:1551 N_GEN 1513 КОМАНДА 1003305714 600021 АЦПУ0
// КОНД П’АЦПУ0↑’
// COMMENT-SOURCE pechat.be:1451 ацпу-1
// PROVENANCE lst-data PROVED  OBJECT 1003305714600021
    emit_word(W_0721, f);
    // === SECTION: D11322 ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0723, f);
    // === SECTION: РЯЕС2 ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 011767 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1017, f);
    // --- WORD 1018 @ 011772 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1018, f);
    // --- WORD 1019 @ 011773 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1019, f);
    // --- WORD 1020 @ 011774 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1020, f);
    // --- WORD 1021 @ 011775 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1021, f);
    // --- WORD 1022 @ 011776 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1022, f);
    // --- WORD 1023 @ 011777 ---
// GENERATED/FROM-LST: no pechat.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1023, f);
    fclose(f);
    return 0;
}
