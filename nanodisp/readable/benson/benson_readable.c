// benson_readable.c - editable C source for БЕНСОН (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/benson.lst
// SHA256 LST : 91fcec9df46f240165626e62d0193cd999e11811f04a52809623210d5b3e7aec
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/benson.be
// SHA256 BE  : cac6d3ecf364a44d39a7fbc9b2a8ec3e2c77f1e099b5f86911a6d2f33b145ac0
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/benson.be.tab
// SHA256 TAB : 1ed3d1d41404e3749ef0173128a40f2ecd2c4a0d15e413938d475a977580b33f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/benson.from_nano.bin
// SHA256 REF : 57e4079b4606367944e7dcbbb3e5f298d8446610576fd9e670fb13c3ac4eac67
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real benson.be lines are tagged
// COMMENT-SOURCE benson.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00312 (202 words, 1212 bytes), base 010000(8), src 'benson'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: benson.lst / benson.be; owner/address from benson.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/benson.readable.c.bin";
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_RAB600 = "РАБ600"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_VISP3 = "ВИСП3"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_OBVNP3 = "ОБВНП3"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; benson.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; benson.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0082 benson.lst:23 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ _ _ |^";
// N_GEN 0084 benson.lst:25 OBJECT 0000000000000330 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ _ _ 3";
// N_GEN 0095 benson.lst:36 OBJECT 0000000000000003 [LST-PROVED]
static const char *TEXT_03 = "_ _ _ 2 _ ∨";
// N_GEN 0096 benson.lst:37 OBJECT 0000000000400120 [LST-PROVED]
static const char *TEXT_04 = "_ _ ⏨ _ ⏨ _";
// N_GEN 0098 benson.lst:39 OBJECT 0000002000010000 [LST-PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0100 benson.lst:41 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_06 = "_ _ _ / _ Й";
// N_GEN 0101 benson.lst:42 OBJECT 0000000003000051 [LST-PROVED]
static const char *TEXT_07 = "_ _ _ _ _ |^";
// N_GEN 0103 benson.lst:44 OBJECT 0000000000000330 [LST-PROVED]
static const char *TEXT_08 = "+ 4 3 ␤ _ ⩾";
// N_GEN 0107 benson.lst:48 OBJECT 0240200337000117 [LST-PROVED]
static const char *TEXT_09 = "_ 1^ 0^ _ ⏨^ %";
// N_GEN 0155 benson.lst:99 OBJECT 0010060000110126 [LST-TESTED]
static const char *TEXT_10 = "_ 1 Д / 8 1^";
// N_GEN 0170 benson.lst:115 OBJECT 0000044403004201 [LST-TESTED]
static const char *TEXT_11 = "_ 1 0^ _ 1^ В";
// N_GEN 0198 benson.lst:143 OBJECT 0000060000100442 [LST-TESTED]
static const char *TEXT_12 = "_ ∨^ V _ 1 В";
// N_GEN 0205 benson.lst:152 OBJECT 0015011200000442 [LST-TESTED]
static const char *TEXT_13 = "2 _ 1 К _ 2";
// N_GEN 0211 benson.lst:158 OBJECT 0040000112400002 [LST-PROVED]
static const char *TEXT_14 = "_ А G _ 8 Б";
// N_GEN 0235 benson.lst:182 OBJECT 0002010100004041 [LST-TESTED]
static const char *TEXT_15 = "+ _ 3 9 4^ (^";
// N_GEN 0237 benson.lst:184 OBJECT 0240000302302222 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: benson.lst КОМАНДА/N ГЕН; benson.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 202 // ДЛИНА ПРОГ=00312
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; benson.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; benson.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; benson.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; benson.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; benson.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; benson.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; benson.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; benson.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; benson.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; benson.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; benson.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; benson.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; benson.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; benson.be ВНЕШ
static const int A_003422_RAB600 = 1810;
// 0003422(8) РАБ600 owner ДИСП70; benson.be ВНЕШ
static const int A_003546_VISP3 = 1894;
// 0003546(8) ВИСП3 owner ДИСП70; benson.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; benson.be ВНЕШ
static const int A_004034_OBVNP3 = 2076;
// 0004034(8) ОБВНП3 owner ДИСП70; benson.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; benson.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; benson.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; benson.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; benson.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; benson.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; benson.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; benson.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; benson.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 6597069766656;
// N_GEN 0082 benson.lst:23 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 216;
// N_GEN 0084 benson.lst:25 OBJECT 0000000000000330 [LST-PROVED]
static const long long W_0012 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 32763;
// N_GEN 0086 benson.lst:27 OBJECT 0000000000077773 [LST-PROVED]
static const long long W_0015 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 6808077799183;
// N_GEN 0090 benson.lst:31 OBJECT 0143044103607417 [LST-PROVED]
static const long long W_0024 = 6790965044018;
// N_GEN 0091 benson.lst:32 OBJECT 0142644503621462 [LST-PROVED]
static const long long W_0025 = 16635032056319;
// N_GEN 0092 benson.lst:33 OBJECT 0362044513230777 [LST-PROVED]
static const long long W_0026 = 16635032056319;
// N_GEN 0093 benson.lst:34 OBJECT 0362044513230777 [LST-PROVED]
static const long long W_0027 = 6778029805327;
// N_GEN 0094 benson.lst:35 OBJECT 0142504203607417 [LST-PROVED]
static const long long W_0028 = 3;
// N_GEN 0095 benson.lst:36 OBJECT 0000000000000003 [LST-PROVED]
static const long long W_0029 = 131152;
// N_GEN 0096 benson.lst:37 OBJECT 0000000000400120 [LST-PROVED]
static const long long W_0030 = 16557351571215;
// N_GEN 0097 benson.lst:38 OBJECT 0360741703607417 [LST-PROVED]
static const long long W_0031 = 268439552;
// N_GEN 0098 benson.lst:39 OBJECT 0000002000010000 [LST-PROVED]
static const long long W_0032 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0100 benson.lst:41 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 786473;
// N_GEN 0101 benson.lst:42 OBJECT 0000000003000051 [LST-PROVED]
static const long long W_0035 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 216;
// N_GEN 0103 benson.lst:44 OBJECT 0000000000000330 [LST-PROVED]
static const long long W_0037 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 11012354605135;
// N_GEN 0107 benson.lst:48 OBJECT 0240200337000117 [LST-PROVED]
static const long long W_0041 = 584669331471;
// N_GEN 0110 benson.lst:51 OBJECT 0010404100400017 [LST-TESTED] N2 L:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0042 = 275976730818626;
// N_GEN 0112 benson.lst:53 OBJECT 7657772700334102 [LST-PROVED]
static const long long W_0043 = 620203049031;
// N_GEN 0118 benson.lst:59 OBJECT 0011014676700107 [LST-PROVED]
static const long long W_0044 = 264432815046670;
// N_GEN 0120 benson.lst:61 OBJECT 7410002000400016 [LST-PROVED]
static const long long W_0045 = 2130370428982;
// N_GEN 0122 benson.lst:63 OBJECT 0037000376200066 [LST-PROVED]
static const long long W_0046 = 263333050613792;
// N_GEN 0124 benson.lst:65 OBJECT 7370000074100040 [LST-PROVED]
static const long long W_0047 = 757842575392;
// N_GEN 0126 benson.lst:67 OBJECT 0013016274000040 [LST-PROVED]
static const long long W_0048 = 624498016306;
// N_GEN 0128 benson.lst:69 OBJECT 0011054676700062 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0049 = 264433166188576;
// N_GEN 0130 benson.lst:71 OBJECT 7410004474000040 [LST-PROVED]
static const long long W_0050 = 264432932028488;
// N_GEN 0132 benson.lst:73 OBJECT 7410002676600110 [LST-PROVED]
static const long long W_0051 = 345525714966;
// N_GEN 0134 benson.lst:75 OBJECT 0005016274000026 [LST-PROVED]
static const long long W_0052 = 257835426422784;
// N_GEN 0136 benson.lst:77 OBJECT 7247777500120000 [LST-PROVED]
static const long long W_0053 = 275978627121152;
// N_GEN 0138 benson.lst:81 OBJECT 7660011002200000 [LST-PROVED]
static const long long W_0054 = 2336712818704;
// N_GEN 0139 benson.lst:83 OBJECT 0042001674000020 [LST-PROVED]
static const long long W_0055 = 264433083482126;
// N_GEN 0141 benson.lst:85 OBJECT 7410004000400016 [LST-PROVED]
static const long long W_0056 = 246840360472934;
// N_GEN 0143 benson.lst:87 OBJECT 7010000000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0057 = 693201121396;
// N_GEN 0145 benson.lst:89 OBJECT 0012054600330164 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0058 = 246840360558664;
// N_GEN 0147 benson.lst:91 OBJECT 7010000000360110 [LST-PROVED]
static const long long W_0059 = 246290620383254;
// N_GEN 0149 benson.lst:93 OBJECT 7000000074100026 [LST-PROVED]
static const long long W_0060 = 2062641397773;
// N_GEN 0151 benson.lst:95 OBJECT 0036007700400015 [LST-PROVED]
static const long long W_0061 = 240792375505013;
// N_GEN 0153 benson.lst:97 OBJECT 6657773000330165 [LST-PROVED]
static const long long W_0062 = 556198301782;
// N_GEN 0155 benson.lst:99 OBJECT 0010060000110126 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0063 = 276528381329436;
// N_GEN 0157 benson.lst:101 OBJECT 7670010774100034 [LST-PROVED]
static const long long W_0064 = 620338350056;
// N_GEN 0159 benson.lst:103 OBJECT 0011015703003750 [LST-TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0065 = 244675294855168;
// N_GEN 0161 benson.lst:105 OBJECT 6750375002200000 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0066 = 264433016279154;
// N_GEN 0162 benson.lst:107 OBJECT 7410003400110162 [LST-PROVED]
static const long long W_0067 = 12678356566044;
// N_GEN 0164 benson.lst:109 OBJECT 0270375074100034 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0068 = 895281528860;
// N_GEN 0166 benson.lst:111 OBJECT 0015016274000034 [LST-PROVED]
static const long long W_0069 = 554670542882;
// N_GEN 0168 benson.lst:113 OBJECT 0010044474150042 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0070 = 4899735681;
// N_GEN 0170 benson.lst:115 OBJECT 0000044403004201 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0071 = 264776629354524;
// N_GEN 0172 benson.lst:117 OBJECT 7415003474000034 [LST-PROVED]
static const long long W_0072 = 551380879627;
// N_GEN 0174 benson.lst:119 OBJECT 0010014067104413 [LST-TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0073 = 264433016283248;
// N_GEN 0176 benson.lst:121 OBJECT 7410003400120160 [LST-PROVED]
static const long long W_0074 = 263883276943426;
// N_GEN 0178 benson.lst:123 OBJECT 7400003477000102 [LST-PROVED]
static const long long W_0075 = 65535;
// N_GEN 0180 benson.lst:125 OBJECT 0000000000177777 [LST-PROVED]
static const long long W_0076 = 767;
// N_GEN 0181 benson.lst:126 OBJECT 0000000000001377 [LST-PROVED]
static const long long W_0077 = 24576;
// N_GEN 0182 benson.lst:127 OBJECT 0000000000060000 [LST-PROVED]
static const long long W_0078 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0079 = 551316205677;
// N_GEN 0190 benson.lst:135 OBJECT 0010013500330155 [LST-PROVED]
static const long long W_0080 = 125688107638795;
// N_GEN 0192 benson.lst:137 OBJECT 3445001300420013 [LST-PROVED]
static const long long W_0081 = 123145846521892;
// N_GEN 0194 benson.lst:139 OBJECT 3400004034000044 [LST-PROVED]
static const long long W_0082 = 556198318190;
// N_GEN 0196 benson.lst:141 OBJECT 0010060000150156 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0083 = 6442484002;
// N_GEN 0198 benson.lst:143 OBJECT 0000060000100442 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0084 = 619724898391;
// N_GEN 0200 benson.lst:147 OBJECT 0011011236700127 [LST-PROVED]
static const long long W_0085 = 1857405616418;
// N_GEN 0202 benson.lst:149 OBJECT 0033016600100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0086 = 894594711842;
// N_GEN 0205 benson.lst:152 OBJECT 0015011200000442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0087 = 551682869582;
// N_GEN 0207 benson.lst:154 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0088 = 222102154240056;
// N_GEN 0209 benson.lst:156 OBJECT 6240006000360070 [LST-PROVED]
static const long long W_0089 = 2199042785282;
// N_GEN 0211 benson.lst:158 OBJECT 0040000112400002 [LST-PROVED]
static const long long W_0090 = 2062624543107;
// N_GEN 0214 benson.lst:161 OBJECT 0036007600150603 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0091 = 124039149387854;
// N_GEN 0216 benson.lst:163 OBJECT 3415003534000116 [LST-PROVED]
static const long long W_0092 = 2336495886408;
// N_GEN 0218 benson.lst:165 OBJECT 0042000200360110 [LST-PROVED]
static const long long W_0093 = 624035942478;
// N_GEN 0220 benson.lst:167 OBJECT 0011051334150116 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0094 = 123146626435710;
// N_GEN 0222 benson.lst:169 OBJECT 3400011673105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0095 = 10995173982286;
// N_GEN 0225 benson.lst:172 OBJECT 0240000334100116 [LST-PROVED]
static const long long W_0096 = 624036642974;
// N_GEN 0227 benson.lst:174 OBJECT 0011051336700236 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0097 = 18141949198373;
// N_GEN 0229 benson.lst:176 OBJECT 0410000034000045 [LST-PROVED]
static const long long W_0098 = 555057451126;
// N_GEN 0231 benson.lst:178 OBJECT 0010047400110166 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0099 = 123901787636739;
// N_GEN 0233 benson.lst:180 OBJECT 3413004202402003 [LST-PROVED]
static const long long W_0100 = 138529474593;
// N_GEN 0235 benson.lst:182 OBJECT 0002010100004041 [LST-TESTED] N2 R:
// +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
static const long long W_0101 = 10995167233170;
// N_GEN 0237 benson.lst:184 OBJECT 0240000302302222 [LST-TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0102 = 550870450210;
// N_GEN 0239 benson.lst:186 OBJECT 0010010234000042 [LST-PROVED]
static const long long W_0103 = 18141965975587;
// N_GEN 0241 benson.lst:188 OBJECT 0410000134000043 [LST-PROVED]
static const long long W_0104 = 717586366572;
// N_GEN 0243 benson.lst:190 OBJECT 0012342336600154 [LST-TESTED] N2 L:
// +ДИСП70/РАБ600=003422 +literal 00001 +extra 20000
static const long long W_0105 = 18141958637331;
// N_GEN 0245 benson.lst:192 OBJECT 0410000100003423 [LST-TESTED] N2 R:
// +ДИСП70/РАБ600=003422 +literal 00001 +extra 00000
static const long long W_0106 = 563395727461;
// N_GEN 0247 benson.lst:194 OBJECT 0010145500110145 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0107 = 135242766155776;
// N_GEN 0249 benson.lst:196 OBJECT 3660025102200000 [LST-PROVED]
static const long long W_0108 = 556198301794;
// N_GEN 0250 benson.lst:198 OBJECT 0010060000110142 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0109 = 135792607002626;
// N_GEN 0252 benson.lst:200 OBJECT 3670025606500002 [LST-PROVED]
static const long long W_0110 = 133043572211712;
// N_GEN 0254 benson.lst:202 OBJECT 3620023667100000 [LST-PROVED]
static const long long W_0111 = 123145964552350;
// N_GEN 0256 benson.lst:204 OBJECT 3400004736200236 [LST-PROVED]
static const long long W_0112 = 9895619100672;
// N_GEN 0258 benson.lst:206 OBJECT 0220000067100000 [LST-PROVED]
static const long long W_0113 = 123695527923825;
// N_GEN 0260 benson.lst:208 OBJECT 3410003400110161 [LST-PROVED]
static const long long W_0114 = 135241900531740;
// N_GEN 0262 benson.lst:212 OBJECT 3660016534120034 [LST-PROVED]
static const long long W_0115 = 123145779445837;
// N_GEN 0264 benson.lst:214 OBJECT 3400003434100115 [LST-PROVED]
static const long long W_0116 = 123764423262328;
// N_GEN 0266 benson.lst:216 OBJECT 3411004637000170 [LST-PROVED]
static const long long W_0117 = 123695703040028;
// N_GEN 0268 benson.lst:218 OBJECT 3410004634120034 [LST-PROVED]
static const long long W_0118 = 123765077508221;
// N_GEN 0270 benson.lst:220 OBJECT 3411011536600175 [LST-PROVED]
static const long long W_0119 = 11012347068416;
// N_GEN 0272 benson.lst:222 OBJECT 0240200302200000 [LST-PROVED]
static const long long W_0120 = 123832974180380;
// N_GEN 0273 benson.lst:224 OBJECT 3412003434000034 [LST-PROVED]
static const long long W_0121 = 10995173982236;
// N_GEN 0275 benson.lst:226 OBJECT 0240000334100034 [LST-PROVED]
static const long long W_0122 = 123765069570109;
// N_GEN 0277 benson.lst:228 OBJECT 3411011500360075 [LST-PROVED]
static const long long W_0123 = 124039938506887;
// N_GEN 0279 benson.lst:230 OBJECT 3415011436200207 [LST-PROVED]
static const long long W_0124 = 9895609663488;
// N_GEN 0281 benson.lst:232 OBJECT 0220000023100000 [LST-PROVED]
static const long long W_0125 = 123695703036104;
// N_GEN 0283 benson.lst:234 OBJECT 3410004634110310 [LST-PROVED]
static const long long W_0126 = 2062631829542;
// N_GEN 0285 benson.lst:236 OBJECT 0036007634000046 [LST-PROVED]
static const long long W_0127 = 123695712473189;
// N_GEN 0287 benson.lst:238 OBJECT 3410004700110145 [LST-PROVED]
static const long long W_0128 = 2062883541030;
// N_GEN 0289 benson.lst:240 OBJECT 0036011534150046 [LST-PROVED]
static const long long W_0129 = 123145947217959;
// N_GEN 0291 benson.lst:242 OBJECT 3400004634100047 [LST-PROVED]
static const long long W_0130 = 123767133167662;
// N_GEN 0293 benson.lst:244 OBJECT 3411031000360056 [LST-PROVED]
static const long long W_0131 = 124039300382758;
// N_GEN 0295 benson.lst:246 OBJECT 3415004634000046 [LST-PROVED]
static const long long W_0132 = 123695712559182;
// N_GEN 0297 benson.lst:248 OBJECT 3410004700360116 [LST-PROVED]
static const long long W_0133 = 2062397001766;
// N_GEN 0299 benson.lst:250 OBJECT 0036006034150046 [LST-PROVED]
static const long long W_0134 = 133042757304320;
// N_GEN 0301 benson.lst:252 OBJECT 3620015622400000 [LST-PROVED]
static const long long W_0135 = 193514058711041;
// N_GEN 0303 benson.lst:254 OBJECT 5400000056500001 [LST-PROVED]
static const long long W_0136 = 2336646795622;
// N_GEN 0305 benson.lst:256 OBJECT 0042001300110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0137 = 135792013541336;
// N_GEN 0307 benson.lst:258 OBJECT 3670021256577730 [LST-PROVED]
static const long long W_0138 = 11012353851414;
// N_GEN 0309 benson.lst:260 OBJECT 0240200334100026 [LST-PROVED]
static const long long W_0139 = 757834186774;
// N_GEN 0311 benson.lst:262 OBJECT 0013016234000026 [LST-PROVED]
static const long long W_0140 = 10995166650712;
// N_GEN 0313 benson.lst:264 OBJECT 0240000300120530 [LST-TESTED] N2 R:
// +ДИСП70/П50=000530 +extra 20000
static const long long W_0141 = 83013128553475;
// N_GEN 0315 benson.lst:266 OBJECT 2270000002402003 [LST-PROVED]
static const long long W_0142 = 123695527927922;
// N_GEN 0317 benson.lst:268 OBJECT 3410003400120162 [LST-PROVED]
static const long long W_0143 = 123145772109936;
// N_GEN 0319 benson.lst:270 OBJECT 3400003400110160 [LST-PROVED]
static const long long W_0144 = 135792310648860;
// N_GEN 0321 benson.lst:272 OBJECT 3670023434100034 [LST-PROVED]
static const long long W_0145 = 123765076787401;
// N_GEN 0323 benson.lst:276 OBJECT 3411011534000311 [LST-PROVED]
static const long long W_0146 = 1890892943462;
// N_GEN 0325 benson.lst:278 OBJECT 0033410200110146 [LST-PROVED]
static const long long W_0147 = 895239639241;
// N_GEN 0327 benson.lst:280 OBJECT 0015016034150311 [LST-PROVED]
static const long long W_0148 = 123145779449887;
// N_GEN 0329 benson.lst:282 OBJECT 3400003434110037 [LST-PROVED]
static const long long W_0149 = 135792612245501;
// N_GEN 0331 benson.lst:284 OBJECT 3670025632477775 [LST-PROVED]
static const long long W_0150 = 551380879615;
// N_GEN 0333 benson.lst:286 OBJECT 0010014067104377 [LST-TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0151 = 123695595126798;
// N_GEN 0335 benson.lst:288 OBJECT 3410004000400016 [LST-PROVED]
static const long long W_0152 = 246840360472934;
// N_GEN 0337 benson.lst:290 OBJECT 7010000000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0153 = 693201121396;
// N_GEN 0339 benson.lst:292 OBJECT 0012054600330164 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0154 = 246840360558664;
// N_GEN 0341 benson.lst:294 OBJECT 7010000000360110 [LST-PROVED]
static const long long W_0155 = 246290604732533;
// N_GEN 0343 benson.lst:296 OBJECT 7000000000330165 [LST-PROVED]
static const long long W_0156 = 72843098358387;
// N_GEN 0345 benson.lst:298 OBJECT 2044003300101163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0157 = 2199409919846;
// N_GEN 0347 benson.lst:300 OBJECT 0040002703003546 [LST-TESTED] N2 R:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0158 = 133043638370304;
// N_GEN 0349 benson.lst:302 OBJECT 3620024263400000 [LST-PROVED]
static const long long W_0159 = 223200593084416;
// N_GEN 0351 benson.lst:304 OBJECT 6257776004100000 [LST-PROVED]
static const long long W_0160 = 213168897953867;
// N_GEN 0353 benson.lst:306 OBJECT 6036010034110113 [LST-PROVED]
static const long long W_0161 = 123145954263040;
// N_GEN 0355 benson.lst:308 OBJECT 3400004667000000 [LST-PROVED]
static const long long W_0162 = 29137077698561;
// N_GEN 0357 benson.lst:310 OBJECT 0650000112500001 [LST-PROVED]
static const long long W_0163 = 2336503144485;
// N_GEN 0359 benson.lst:312 OBJECT 0042000234120045 [LST-PROVED]
static const long long W_0164 = 621050265771;
// N_GEN 0361 benson.lst:314 OBJECT 0011023136600253 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0165 = 2336479023462;
// N_GEN 0363 benson.lst:316 OBJECT 0042000100110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0166 = 222102162210974;
// N_GEN 0365 benson.lst:318 OBJECT 6240006036700236 [LST-PROVED]
static const long long W_0167 = 29682519121921;
// N_GEN 0367 benson.lst:320 OBJECT 0657740000420001 [LST-PROVED]
static const long long W_0168 = 136340952383488;
// N_GEN 0369 benson.lst:322 OBJECT 3700013202200000 [LST-PROVED]
static const long long W_0169 = 123695527940182;
// N_GEN 0370 benson.lst:324 OBJECT 3410003400150126 [LST-PROVED]
static const long long W_0170 = 123145780199598;
// N_GEN 0372 benson.lst:326 OBJECT 3400003437000256 [LST-PROVED]
static const long long W_0171 = 11012353851420;
// N_GEN 0374 benson.lst:328 OBJECT 0240200334100034 [LST-PROVED]
static const long long W_0172 = 895222808604;
// N_GEN 0376 benson.lst:330 OBJECT 0015015734000034 [LST-PROVED]
static const long long W_0173 = 133043294339072;
// N_GEN 0378 benson.lst:332 OBJECT 3620021623100000 [LST-PROVED]
static const long long W_0174 = 123696381200718;
// N_GEN 0380 benson.lst:334 OBJECT 3410011667104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0175 = 239696823222656;
// N_GEN 0382 benson.lst:336 OBJECT 6640030400100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0176 = 894796038528;
// N_GEN 0384 benson.lst:338 OBJECT 0015012600000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0177 = 133041324949504;
// N_GEN 0386 benson.lst:342 OBJECT 3620003072400000 [LST-PROVED]
static const long long W_0178 = 123695527923814;
// N_GEN 0388 benson.lst:344 OBJECT 3410003400110146 [LST-PROVED]
static const long long W_0179 = 135792897851427;
// N_GEN 0390 benson.lst:346 OBJECT 3670027734100043 [LST-PROVED]
static const long long W_0180 = 124314044071960;
// N_GEN 0392 benson.lst:348 OBJECT 3421003634000030 [LST-PROVED]
static const long long W_0181 = 123695645450280;
// N_GEN 0394 benson.lst:350 OBJECT 3410004300360050 [LST-PROVED]
static const long long W_0182 = 124314044071961;
// N_GEN 0396 benson.lst:352 OBJECT 3421003634000031 [LST-PROVED]
static const long long W_0183 = 258385223122972;
// N_GEN 0398 benson.lst:354 OBJECT 7257777734100034 [LST-PROVED]
static const long long W_0184 = 619926225087;
// N_GEN 0400 benson.lst:356 OBJECT 0011012636700277 [LST-PROVED]
static const long long W_0185 = 556198305878;
// N_GEN 0402 benson.lst:358 OBJECT 0010060000120126 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0186 = 6449823781;
// N_GEN 0404 benson.lst:360 OBJECT 0000060034100045 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0187 = 619607425220;
// N_GEN 0406 benson.lst:362 OBJECT 0011010336600304 [LST-PROVED]
static const long long W_0188 = 556198305902;
// N_GEN 0408 benson.lst:364 OBJECT 0010060000120156 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0189 = 6449823771;
// N_GEN 0410 benson.lst:366 OBJECT 0000060034100033 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0190 = 123145702473924;
// N_GEN 0412 benson.lst:368 OBJECT 3400002766400304 [LST-PROVED]
static const long long W_0191 = 125688154832922;
// N_GEN 0414 benson.lst:370 OBJECT 3445001564440032 [LST-PROVED]
static const long long W_0192 = 554621259850;
// N_GEN 0416 benson.lst:372 OBJECT 0010044200150112 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0193 = 688436281634;
// N_GEN 0418 benson.lst:374 OBJECT 0012011200000442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0194 = 551282651245;
// N_GEN 0420 benson.lst:376 OBJECT 0010013300330155 [LST-PROVED]
static const long long W_0195 = 551300106530;
// N_GEN 0422 benson.lst:378 OBJECT 0010013403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0196 = 11012346511753;
// N_GEN 0424 benson.lst:380 OBJECT 0240200300100611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0197 = 895198691721;
// N_GEN 0426 benson.lst:382 OBJECT 0015015600000611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0198 = 9895620151683;
// N_GEN 0428 benson.lst:384 OBJECT 0220000073104603 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0199 = 550914230600;
// N_GEN 0430 benson.lst:386 OBJECT 0010010503004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0200 = 8191;
// N_GEN 0432 benson.lst:388 OBJECT 0000000000017777 [LST-PROVED]
static const long long W_0201 = 0;
// N_GEN benson.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "|^")) return 0xd8;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
// COMMENT-SOURCE benson.be:6 ИПЗ
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST benson.lst:23 N_GEN 0082 КОМАНДА 0140000000 000000 КОНД
// П’600000’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST benson.lst:25 N_GEN 0084 КОМАНДА 0000000000 000330 КОНД
// В’330’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000330
    // TEXT _ _ _ _ _ |^
    emit_text_word(TEXT_01, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST benson.lst:27 N_GEN 0086 КОМАНДА 0000000000 077773 КОНД
// В’77773’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000077773
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: D10020 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: D10026 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: ТСБОЙ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST benson.lst:31 N_GEN 0090 КОМАНДА 0143044103 607417 ТСБОЙ
// КОНД П’6СБ ’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0143044103607417
    emit_word(W_0023, f);
    // === SECTION: ТНЕГОТ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST benson.lst:32 N_GEN 0091 КОМАНДА 0142644503 621462 ТНЕГОТ
// КОНД П’6НЕ ГТ’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0142644503621462
    emit_word(W_0024, f);
    // === SECTION: ТNБЕНС ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST benson.lst:33 N_GEN 0092 КОМАНДА 0362044513 230777 ТNБЕНС
// КОНД П’ БЕНС0’В’377’ ДЛЯ ГП0
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362044513230777
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST benson.lst:34 N_GEN 0093 КОМАНДА 0362044513 230777 КОНД П’
// БЕНС0’В’377’ ДЛЯ ГП1
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362044513230777
    emit_word(W_0026, f);
    // === SECTION: Т6КВ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST benson.lst:35 N_GEN 0094 КОМАНДА 0142504203 607417 Т6КВ
// КОНД П’6КВ ’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0142504203607417
    emit_word(W_0027, f);
    // === SECTION: В3 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST benson.lst:36 N_GEN 0095 КОМАНДА 0000000000 000003 В3 КОНД
// П’000003’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000003
    // TEXT _ _ _ _ _ 3
    emit_text_word(TEXT_02, f);
    // === SECTION: КУС ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST benson.lst:37 N_GEN 0096 КОМАНДА 0000000000 400120 КУС
// КОНД М17В’1’М2В’24’ НЕЯСНО
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400120
    // TEXT _ _ _ 2 _ ∨
    emit_text_word(TEXT_03, f);
    // === SECTION: ТПРОБ6 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST benson.lst:38 N_GEN 0097 КОМАНДА 0360741703 607417 ТПРОБ6
// КОНД П’ ’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360741703607417
    emit_word(W_0030, f);
    // === SECTION: D10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST benson.lst:39 N_GEN 0098 КОМАНДА 0000002000 010000 D10037
// КОНД В’0000002000010000’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000002000010000
    // TEXT _ _ ⏨ _ ⏨ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ЯЧСОСТ ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST benson.lst:41 N_GEN 0100 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: D10042 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST benson.lst:42 N_GEN 0101 КОМАНДА 0000000003 000051 D10042
// КОНД В’03000051’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000003000051
    // TEXT _ _ _ / _ Й
    emit_text_word(TEXT_06, f);
    // === SECTION: D10043 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: В330 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST benson.lst:44 N_GEN 0103 КОМАНДА 0000000000 000330 В330
// КОНД В’330’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000330
    // TEXT _ _ _ _ _ |^
    emit_text_word(TEXT_07, f);
    // === SECTION: D10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: ПЕЧШК3 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: D10047 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST benson.lst:48 N_GEN 0107 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST benson.lst:49 N_GEN 0108 КОМАНДА 07 30 00117 10117 ПБ
// НАЧАЛО ОБХОД ДЛЯ РАБОТЫ С ДУДКОЙ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200337000117
    // TEXT + 4 3 ␤ _ ⩾
    emit_text_word(TEXT_08, f);
    // === SECTION: ГОТОВ ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST benson.lst:51 N_GEN 0110 КОМАНДА 00-01000023 ГОТОВ СЧ
// ОБВНП3+24-19 23Р. ПРП
// GENERATED/FROM-LST benson.lst:52 N_GEN 0111 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// COMMENT-SOURCE benson.be:35 Участок ниже не используется
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010404100400017
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST benson.lst:53 N_GEN 0112 КОМАНДА 17 25 77727 СЛИА
// -’51’(М17)
// GENERATED/FROM-LST benson.lst:56 N_GEN 0115 КОМАНДА 00 033 4102 УВВ ’4102’
// ШТАТНО 10Р. - ГП1, 9Р. - ГП0
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7657772700334102
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST benson.lst:59 N_GEN 0118 КОМАНДА 00 011 0146 И Е13 13Р.
// GENERATED/FROM-LST benson.lst:60 N_GEN 0119 КОМАНДА 17 27 00107 10107 ПЕ
// G10107
// COMMENT-SOURCE benson.be:42 в документации исправления, написано неясно
// COMMENT-SOURCE benson.be:43 требует уточнения
// COMMENT-SOURCE benson.be:41 штатно 10р. - гп1, 9р. - гп0
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014676700107
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST benson.lst:61 N_GEN 0120 КОМАНДА 17 010 0020 10020 СЧ
// D10020
// GENERATED/FROM-LST benson.lst:62 N_GEN 0121 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002000400016
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST benson.lst:63 N_GEN 0122 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST benson.lst:64 N_GEN 0123 КОМАНДА 17 22 00066 10066 МОДА
// G10066
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0037000376200066
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST benson.lst:65 N_GEN 0124 КОМАНДА 16 37 00000  ЦИКЛ  0(М16)
// GENERATED/FROM-LST benson.lst:66 N_GEN 0125 КОМАНДА 17 010 0040 10040 СЧ
// ЯЧСОСТ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000074100040
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST benson.lst:67 N_GEN 0126 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST benson.lst:68 N_GEN 0127 КОМАНДА 17 000 0040 10040 ЗП
// ЯЧСОСТ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016274000040
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST benson.lst:69 N_GEN 0128 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST benson.lst:70 N_GEN 0129 КОМАНДА 17 27 00062 10062 ПЕ
// G10062
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054676700062
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST benson.lst:71 N_GEN 0130 КОМАНДА 17 010 0044 10044 СЧ В330
// GENERATED/FROM-LST benson.lst:72 N_GEN 0131 КОМАНДА 17 000 0040 10040 ЗП
// ЯЧСОСТ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410004474000040
    emit_word(W_0049, f);
    // === SECTION: G10062 ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST benson.lst:73 N_GEN 0132 КОМАНДА 17 010 0026 10026 G10062
// СЧ D10026
// GENERATED/FROM-LST benson.lst:74 N_GEN 0133 КОМАНДА 17 26 00110 10110 ПО
// G10110
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002676600110
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST benson.lst:75 N_GEN 0134 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST benson.lst:76 N_GEN 0135 КОМАНДА 17 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005016274000026
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST benson.lst:77 N_GEN 0136 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST benson.lst:78 N_GEN 0137 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247777500120000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST benson.lst:81 N_GEN 0138 КОМАНДА 17 26 00110 10110 ПО
// G10110
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7660011002200000
    emit_word(W_0053, f);
    // === SECTION: G10066 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST benson.lst:83 N_GEN 0139 КОМАНДА 00 042 0016 G10066 СЧИ
// М16
// GENERATED/FROM-LST benson.lst:84 N_GEN 0140 КОМАНДА 17 000 0020 10020 ЗП
// D10020
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001674000020
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST benson.lst:85 N_GEN 0141 КОМАНДА 17 010 0040 10040 СЧ
// ЯЧСОСТ
// GENERATED/FROM-LST benson.lst:86 N_GEN 0142 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410004000400016
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST benson.lst:87 N_GEN 0143 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST benson.lst:88 N_GEN 0144 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000110546
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST benson.lst:89 N_GEN 0145 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST benson.lst:90 N_GEN 0146 КОМАНДА 00 033 0164  УВВ   ’164’
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054600330164
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST benson.lst:91 N_GEN 0147 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST benson.lst:92 N_GEN 0148 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360110
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST benson.lst:93 N_GEN 0149 КОМАНДА 16 000 0000  ЗП    0(М16)
// GENERATED/FROM-LST benson.lst:94 N_GEN 0150 КОМАНДА 17 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000074100026
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST benson.lst:95 N_GEN 0151 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST benson.lst:96 N_GEN 0152 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400015
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST benson.lst:97 N_GEN 0153 КОМАНДА 15 25 77730 СЛИА -40(М15)
// GENERATED/FROM-LST benson.lst:98 N_GEN 0154 КОМАНДА 00 033 0165  УВВ   ’165’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6657773000330165
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST benson.lst:99 N_GEN 0155 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST benson.lst:100 N_GEN 0156 КОМАНДА 00 011 0126  И     Е29
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000110126
    // TEXT _ 1^ 0^ _ ⏨^ %
    emit_text_word(TEXT_09, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST benson.lst:101 N_GEN 0157 КОМАНДА 17 27 00107 10107 ПЕ
// G10107
// GENERATED/FROM-LST benson.lst:102 N_GEN 0158 КОМАНДА 17 010 0034 10034 СЧ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7670010774100034
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST benson.lst:103 N_GEN 0159 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST benson.lst:104 N_GEN 0160 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011015703003750
    emit_word(W_0064, f);
    // === SECTION: G10101 ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST benson.lst:105 N_GEN 0161 КОМАНДА 15 35 0000 G10101 ПИНО
// БМВ(М15)
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6750375002200000
    emit_word(W_0065, f);
    // === SECTION: G10102 ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST benson.lst:107 N_GEN 0162 КОМАНДА 17 010 0034 10034 G10102
// СЧ В3
// GENERATED/FROM-LST benson.lst:108 N_GEN 0163 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410003400110162
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST benson.lst:109 N_GEN 0164 КОМАНДА 00 27  0000  ПЕ    БМВ
// GENERATED/FROM-LST benson.lst:110 N_GEN 0165 КОМАНДА 17 010 0034 10034 СЧ В3
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0270375074100034
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST benson.lst:111 N_GEN 0166 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST benson.lst:112 N_GEN 0167 КОМАНДА 17 000 0034 10034 ЗП В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015016274000034
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST benson.lst:113 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/FROM-LST benson.lst:114 N_GEN 0169 КОМАНДА 17 015 0042 10042 ИЛИ
// D10042
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044474150042
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST benson.lst:115 N_GEN 0170 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST benson.lst:116 N_GEN 0171 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044403004201
    // TEXT _ 1 Д / 8 1^
    emit_text_word(TEXT_10, f);
    // === SECTION: G10107 ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST benson.lst:117 N_GEN 0172 КОМАНДА 17 015 0034 10034 G10107
// ИЛИ В3
// GENERATED/FROM-LST benson.lst:118 N_GEN 0173 КОМАНДА 17 000 0034 10034 ЗП В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7415003474000034
    emit_word(W_0071, f);
    // === SECTION: G10110 ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST benson.lst:119 N_GEN 0174 КОМАНДА 00 010 0140 G10110 СЧ
// Е19
// GENERATED/FROM-LST benson.lst:120 N_GEN 0175 КОМАНДА 15 31 0000 ПВ
// ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014067104413
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST benson.lst:121 N_GEN 0176 КОМАНДА 17 010 0034 10034 СЧ В3
// GENERATED/FROM-LST benson.lst:122 N_GEN 0177 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410003400120160
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST benson.lst:123 N_GEN 0178 КОМАНДА 17 000 0034 10034 ЗП В3
// GENERATED/FROM-LST benson.lst:124 N_GEN 0179 КОМАНДА 17 30 00102 10102 ПБ
// G10102
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400003477000102
    emit_word(W_0074, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST benson.lst:125 N_GEN 0180 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’177777’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000177777
    emit_word(W_0075, f);
    // === SECTION: D10114 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST benson.lst:126 N_GEN 0181 КОМАНДА 0000000000 001377 D10114
// КОНД В’0000000000001377’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001377
    emit_word(W_0076, f);
    // === SECTION: D10115 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST benson.lst:127 N_GEN 0182 КОМАНДА 0000000000 060000 D10115
// КОНД В’0000000000060000’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000060000
    emit_word(W_0077, f);
    // === SECTION: ЯЧКУС ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST benson.lst:135 N_GEN 0190 КОМАНДА 00 010 0135 НАЧАЛО СЧ
// Е22 22Р. УВВ - ВКЛ ГП БЕНСОН
// GENERATED/FROM-LST benson.lst:136 N_GEN 0191 КОМАНДА 00 033 0155  УВВ   ’155’
// COMMENT-SOURCE benson.be:112 ** РАБОЧИЙ ВАРИАНТ
// COMMENT-SOURCE benson.be:113 ** ТРУБКА->ДУДКА->БЕНСОН
// PROVENANCE lst-code LST-PROVED  OBJECT 0010013500330155
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST benson.lst:137 N_GEN 0192 КОМАНДА 07 045 0013 СЛИ М13(М7)
// GENERATED/FROM-LST benson.lst:138 N_GEN 0193 КОМАНДА 00 042 0013 СЧИ М13 БАЗА
// МОДУЛЯ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3445001300420013
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST benson.lst:139 N_GEN 0194 КОМАНДА 07 000 0040 10040 ЗП
// ЯЧСОСТ
// GENERATED/FROM-LST benson.lst:140 N_GEN 0195 КОМАНДА 07 000 0044 10044 ЗП
// В330
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004034000044
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST benson.lst:141 N_GEN 0196 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST benson.lst:142 N_GEN 0197 КОМАНДА 00 015 0156 ИЛИ Е5 СОСТ.
// ГРАФОПОСТРОИТЕЛЯ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000150156
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST benson.lst:143 N_GEN 0198 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST benson.lst:146 N_GEN 0199 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060000100442
    // TEXT _ 1 0^ _ 1^ В
    emit_text_word(TEXT_11, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST benson.lst:147 N_GEN 0200 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST benson.lst:148 N_GEN 0201 КОМАНДА 07 27 00127 10127 ПЕ
// ДАЙБУФ УЖЕ РАБОТАЕТ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011011236700127
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST benson.lst:149 N_GEN 0202 КОМАНДА 00 033 0166 УВВ ’166’
// СОСТОЯНИЕ ГП БЕНСОН (СВОБ/ЗАНЯТ)
// GENERATED/FROM-LST benson.lst:151 N_GEN 0204 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE benson.be:129 увв штат пи-80 - 1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0033016600100442
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST benson.lst:152 N_GEN 0205 КОМАНДА 00 015 0112 ИЛИ Е41 ЗП В
// 41Р. ЗАНЯТА.
// GENERATED/FROM-LST benson.lst:153 N_GEN 0206 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015011200000442
    // TEXT _ ∨^ V _ 1 В
    emit_text_word(TEXT_12, f);
    // === SECTION: ДАЙБУФ ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST benson.lst:154 N_GEN 0207 КОМАНДА 00 010 0162 ДАЙБУФ СЧ Е1
// GENERATED/FROM-LST benson.lst:155 N_GEN 0208 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST benson.lst:156 N_GEN 0209 КОМАНДА 14 24 00060 УИА 48(М14)
// GENERATED/FROM-LST benson.lst:157 N_GEN 0210 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240006000360070
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST benson.lst:158 N_GEN 0211 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST benson.lst:160 N_GEN 0213 КОМАНДА 02 24 00002  УИА   2(М2)
// COMMENT-SOURCE benson.be:138 формиров. КУС обм. с МБ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000112400002
    // TEXT 2 _ 1 К _ 2
    emit_text_word(TEXT_13, f);
    // === SECTION: ОБММБ ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST benson.lst:161 N_GEN 0214 КОМАНДА 00 036 0076 ОБММБ СДА
// 64-2
// GENERATED/FROM-LST benson.lst:162 N_GEN 0215 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600150603
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST benson.lst:163 N_GEN 0216 КОМАНДА 07 015 0035 10035 ИЛИ
// КУС
// GENERATED/FROM-LST benson.lst:164 N_GEN 0217 КОМАНДА 07 000 0116 10116 ЗП
// ЯЧКУС
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415003534000116
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST benson.lst:165 N_GEN 0218 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST benson.lst:166 N_GEN 0219 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360110
    emit_word(W_0092, f);
    // === SECTION: ВДУДКУ ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST benson.lst:167 N_GEN 0220 КОМАНДА 00 011 0000 ВДУДКУ И П3
// GENERATED/FROM-LST benson.lst:168 N_GEN 0221 КОМАНДА 07 015 0116 10116 ИЛИ
// ЯЧКУС
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051334150116
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST benson.lst:169 N_GEN 0222 КОМАНДА 07 000 0116 10116 ЗП
// ЯЧКУС
// GENERATED/FROM-LST benson.lst:170 N_GEN 0223 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400011673105176
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST benson.lst:172 N_GEN 0225 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST benson.lst:173 N_GEN 0226 КОМАНДА 07 010 0116 10116 СЧ
// ЯЧКУС
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100116
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST benson.lst:174 N_GEN 0227 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST benson.lst:175 N_GEN 0228 КОМАНДА 07 27 00236 10236 ПЕ
// G10236
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051336700236
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST benson.lst:176 N_GEN 0229 КОМАНДА 01 010 0000  СЧ    0(М1)
// GENERATED/FROM-LST benson.lst:177 N_GEN 0230 КОМАНДА 07 000 0045 10045 ЗП
// D10045
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000034000045
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST benson.lst:178 N_GEN 0231 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST benson.lst:179 N_GEN 0232 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010047400110166
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST benson.lst:180 N_GEN 0233 КОМАНДА 07 013 0042 10042 СЛЦ
// D10042
// GENERATED/FROM-LST benson.lst:181 N_GEN 0234 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413004202402003
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST benson.lst:182 N_GEN 0235 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST benson.lst:183 N_GEN 0236 КОМАНДА 00-00000023 ЗП
// ОБВНП3+24-19 ПРЕРЫВ.
// GENERATED/N2 R: +ДИСП70/ОБВНП3=004034 +literal 00030 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0002010100004041
    // TEXT _ А G _ 8 Б
    emit_text_word(TEXT_14, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST benson.lst:184 N_GEN 0237 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST benson.lst:185 N_GEN 0238 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000302302222
    // TEXT + _ 3 9 4^ (^
    emit_text_word(TEXT_15, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST benson.lst:186 N_GEN 0239 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/FROM-LST benson.lst:187 N_GEN 0240 КОМАНДА 07 000 0042 10042 ЗП
// D10042
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010234000042
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST benson.lst:188 N_GEN 0241 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST benson.lst:189 N_GEN 0242 КОМАНДА 07 000 0043 10043 ЗП
// D10043
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410000134000043
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST benson.lst:190 N_GEN 0243 КОМАНДА 00 012 0000 НТЖ РАБ600+1
// GENERATED/FROM-LST benson.lst:191 N_GEN 0244 КОМАНДА 07 26 00154 10154 ПО
// ПРОПУС
// GENERATED/N2 L: +ДИСП70/РАБ600=003422 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012342336600154
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST benson.lst:192 N_GEN 0245 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST benson.lst:193 N_GEN 0246 КОМАНДА 00 000 0000 ЗП РАБ600+1
// GENERATED/N2 R: +ДИСП70/РАБ600=003422 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410000100003423
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST benson.lst:194 N_GEN 0247 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST benson.lst:195 N_GEN 0248 КОМАНДА 00 011 0145  И     Е14
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110145
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST benson.lst:196 N_GEN 0249 КОМАНДА 07 26 00251 10251 ПО
// ОШИБКА
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660025102200000
    emit_word(W_0107, f);
    // === SECTION: ПРОПУС ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST benson.lst:198 N_GEN 0250 КОМАНДА 00 010 0000 ПРОПУС СЧ
// ШИФРАЦ
// GENERATED/FROM-LST benson.lst:199 N_GEN 0251 КОМАНДА 00 011 0142 И Е17 17Р.
// ПРОПУСК ВЫДАЧИ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000110142
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST benson.lst:200 N_GEN 0252 КОМАНДА 07 27 00256 10256 ПЕ
// ВЫДОШБ ЕСЛИ НЕ 0 - ОШИБ.
// GENERATED/FROM-LST benson.lst:201 N_GEN 0253 КОМАНДА 01 25 00002  СЛИА  2(М1)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670025606500002
    emit_word(W_0109, f);
    // === SECTION: G10156 ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST benson.lst:202 N_GEN 0254 КОМАНДА 07 22 00236 10236 G10156
// МОДА G10236
// GENERATED/FROM-LST benson.lst:203 N_GEN 0255 КОМАНДА 15 31 00000 ПВ 0(М15)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023667100000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST benson.lst:204 N_GEN 0256 КОМАНДА 07 000 0047 10047 ЗП
// D10047
// GENERATED/FROM-LST benson.lst:205 N_GEN 0257 КОМАНДА 07 22 00236 10236 МОДА
// G10236
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004736200236
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST benson.lst:206 N_GEN 0258 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST benson.lst:207 N_GEN 0259 КОМАНДА 15 31 00000 ПВ 0(М15)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000067100000
    emit_word(W_0112, f);
    // === SECTION: G10161 ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST benson.lst:208 N_GEN 0260 КОМАНДА 07 010 0034 10034 G10161
// СЧ В3
// GENERATED/FROM-LST benson.lst:211 N_GEN 0261 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003400110161
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST benson.lst:212 N_GEN 0262 КОМАНДА 07 26 00165 10165 ПО
// G10165
// GENERATED/FROM-LST benson.lst:213 N_GEN 0263 КОМАНДА 07 012 0034 10034 НТЖ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660016534120034
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST benson.lst:214 N_GEN 0264 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST benson.lst:215 N_GEN 0265 КОМАНДА 07 010 0115 10115 СЧ
// D10115
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003434100115
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST benson.lst:216 N_GEN 0266 КОМАНДА 07 011 0046 10046 И
// ПЕЧШК3
// GENERATED/FROM-LST benson.lst:217 N_GEN 0267 КОМАНДА 07 30 00170 10170 ПБ
// G10170
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411004637000170
    emit_word(W_0116, f);
    // === SECTION: G10165 ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST benson.lst:218 N_GEN 0268 КОМАНДА 07 010 0046 10046 G10165
// СЧ ПЕЧШК3
// GENERATED/FROM-LST benson.lst:219 N_GEN 0269 КОМАНДА 07 012 0034 10034 НТЖ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004634120034
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST benson.lst:220 N_GEN 0270 КОМАНДА 07 011 0115 10115 И
// D10115
// GENERATED/FROM-LST benson.lst:221 N_GEN 0271 КОМАНДА 07 26 00175 10175 ПО
// G10175
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411011536600175
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST benson.lst:222 N_GEN 0272 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200302200000
    emit_word(W_0119, f);
    // === SECTION: G10170 ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST benson.lst:224 N_GEN 0273 КОМАНДА 07 012 0034 10034 G10170
// НТЖ В3
// GENERATED/FROM-LST benson.lst:225 N_GEN 0274 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412003434000034
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST benson.lst:226 N_GEN 0275 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST benson.lst:227 N_GEN 0276 КОМАНДА 07 010 0034 10034 СЧ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100034
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST benson.lst:228 N_GEN 0277 КОМАНДА 07 011 0115 10115 И
// D10115
// GENERATED/FROM-LST benson.lst:229 N_GEN 0278 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411011500360075
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST benson.lst:230 N_GEN 0279 КОМАНДА 07 015 0114 10114 ИЛИ
// D10114
// GENERATED/FROM-LST benson.lst:231 N_GEN 0280 КОМАНДА 07 22 00207 10207 МОДА
// G10207
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415011436200207
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST benson.lst:232 N_GEN 0281 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST benson.lst:233 N_GEN 0282 КОМАНДА 04 31 00000  ПВ    0(М4)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000023100000
    emit_word(W_0124, f);
    // === SECTION: G10175 ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST benson.lst:234 N_GEN 0283 КОМАНДА 07 010 0046 10046 G10175
// СЧ ПЕЧШК3
// GENERATED/FROM-LST benson.lst:235 N_GEN 0284 КОМАНДА 07 011 0310 10310 И
// D10310
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004634110310
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST benson.lst:236 N_GEN 0285 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST benson.lst:237 N_GEN 0286 КОМАНДА 07 000 0046 10046 ЗП
// ПЕЧШК3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634000046
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST benson.lst:238 N_GEN 0287 КОМАНДА 07 010 0047 10047 СЧ
// D10047
// GENERATED/FROM-LST benson.lst:239 N_GEN 0288 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004700110145
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST benson.lst:240 N_GEN 0289 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST benson.lst:241 N_GEN 0290 КОМАНДА 07 015 0046 10046 ИЛИ
// ПЕЧШК3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011534150046
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST benson.lst:242 N_GEN 0291 КОМАНДА 07 000 0046 10046 ЗП
// ПЕЧШК3
// GENERATED/FROM-LST benson.lst:243 N_GEN 0292 КОМАНДА 07 010 0047 10047 СЧ
// D10047
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004634100047
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST benson.lst:244 N_GEN 0293 КОМАНДА 07 011 0310 10310 И
// D10310
// GENERATED/FROM-LST benson.lst:245 N_GEN 0294 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411031000360056
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST benson.lst:246 N_GEN 0295 КОМАНДА 07 015 0046 10046 ИЛИ
// ПЕЧШК3
// GENERATED/FROM-LST benson.lst:247 N_GEN 0296 КОМАНДА 07 000 0046 10046 ЗП
// ПЕЧШК3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004634000046
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST benson.lst:248 N_GEN 0297 КОМАНДА 07 010 0047 10047 СЧ
// D10047
// GENERATED/FROM-LST benson.lst:249 N_GEN 0298 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004700360116
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST benson.lst:250 N_GEN 0299 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST benson.lst:251 N_GEN 0300 КОМАНДА 07 015 0046 10046 ИЛИ
// ПЕЧШК3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006034150046
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST benson.lst:252 N_GEN 0301 КОМАНДА 07 22 00156 10156 МОДА
// G10156
// GENERATED/FROM-LST benson.lst:253 N_GEN 0302 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620015622400000
    emit_word(W_0134, f);
    // === SECTION: G10207 ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST benson.lst:254 N_GEN 0303 КОМАНДА 13 000 0000 G10207 ЗП
// 0(М13)
// GENERATED/FROM-LST benson.lst:255 N_GEN 0304 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5400000056500001
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST benson.lst:256 N_GEN 0305 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST benson.lst:257 N_GEN 0306 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001300110546
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST benson.lst:258 N_GEN 0307 КОМАНДА 07 27 00212 10212 ПЕ
// G10212
// GENERATED/FROM-LST benson.lst:259 N_GEN 0308 КОМАНДА 13 25 77730 СЛИА
// -40(М13)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670021256577730
    emit_word(W_0137, f);
    // === SECTION: G10212 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST benson.lst:260 N_GEN 0309 КОМАНДА 00 24 02003 G10212 УИА
// ’2003’
// GENERATED/FROM-LST benson.lst:261 N_GEN 0310 КОМАНДА 07 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200334100026
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST benson.lst:262 N_GEN 0311 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST benson.lst:263 N_GEN 0312 КОМАНДА 07 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016234000026
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST benson.lst:264 N_GEN 0313 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST benson.lst:265 N_GEN 0314 КОМАНДА 00 012 0000  НТЖ   П50
// GENERATED/N2 R: +ДИСП70/П50=000530 +extra 20000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300120530
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST benson.lst:266 N_GEN 0315 КОМАНДА 04 27 00000  ПЕ    0(М4)
// GENERATED/FROM-LST benson.lst:267 N_GEN 0316 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2270000002402003
    emit_word(W_0141, f);
    // === SECTION: G10216 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST benson.lst:268 N_GEN 0317 КОМАНДА 07 010 0034 10034 G10216
// СЧ В3
// GENERATED/FROM-LST benson.lst:269 N_GEN 0318 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003400120162
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST benson.lst:270 N_GEN 0319 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST benson.lst:271 N_GEN 0320 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003400110160
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST benson.lst:272 N_GEN 0321 КОМАНДА 07 27 00234 10234 ПЕ
// G10234
// GENERATED/FROM-LST benson.lst:273 N_GEN 0322 КОМАНДА 07 010 0034 10034 СЧ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670023434100034
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST benson.lst:276 N_GEN 0323 КОМАНДА 07 011 0115 10115 И
// D10115
// GENERATED/FROM-LST benson.lst:277 N_GEN 0324 КОМАНДА 07 000 0311 10311 ЗП
// D10311
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411011534000311
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST benson.lst:278 N_GEN 0325 КОМАНДА 00 033 4102 УВВ ’4102’
// GENERATED/FROM-LST benson.lst:279 N_GEN 0326 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033410200110146
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST benson.lst:280 N_GEN 0327 КОМАНДА 00 015 0160  ИЛИ   Е3
// GENERATED/FROM-LST benson.lst:281 N_GEN 0328 КОМАНДА 07 015 0311 10311 ИЛИ
// D10311
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015016034150311
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST benson.lst:282 N_GEN 0329 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST benson.lst:283 N_GEN 0330 КОМАНДА 07 011 0037 10037 И
// D10037
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003434110037
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST benson.lst:284 N_GEN 0331 КОМАНДА 07 27 00256 10256 ПЕ
// ВЫДОШБ
// GENERATED/FROM-LST benson.lst:285 N_GEN 0332 КОМАНДА 06 24 77775 УИА -3(М6)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670025632477775
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST benson.lst:286 N_GEN 0333 КОМАНДА 00 010 0140  СЧ    Е19
// GENERATED/FROM-LST benson.lst:287 N_GEN 0334 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014067104377
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST benson.lst:288 N_GEN 0335 КОМАНДА 07 010 0040 10040 СЧ
// ЯЧСОСТ
// GENERATED/FROM-LST benson.lst:289 N_GEN 0336 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004000400016
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST benson.lst:290 N_GEN 0337 КОМАНДА 16 010 0000 СЧ 0(М16)
// GENERATED/FROM-LST benson.lst:291 N_GEN 0338 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000110546
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST benson.lst:292 N_GEN 0339 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST benson.lst:293 N_GEN 0340 КОМАНДА 00 033 0164  УВВ   ’164’
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012054600330164
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST benson.lst:294 N_GEN 0341 КОМАНДА 16 010 0000 СЧ 0(М16)
// GENERATED/FROM-LST benson.lst:295 N_GEN 0342 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360110
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST benson.lst:296 N_GEN 0343 КОМАНДА 16 000 0000 ЗП 0(М16)
// GENERATED/FROM-LST benson.lst:297 N_GEN 0344 КОМАНДА 00 033 0165  УВВ   ’165’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000000330165
    emit_word(W_0155, f);
    // === SECTION: G10234 ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST benson.lst:298 N_GEN 0345 КОМАНДА 04 044 0033 G10234 УИИ
// М33(М4)
// GENERATED/FROM-LST benson.lst:299 N_GEN 0346 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2044003300101163
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST benson.lst:300 N_GEN 0347 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/FROM-LST benson.lst:301 N_GEN 0348 КОМАНДА 00 30  0000  ПБ    ВИСП3
// GENERATED/N2 R: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040002703003546
    emit_word(W_0157, f);
    // === SECTION: G10236 ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST benson.lst:302 N_GEN 0349 КОМАНДА 07 22 00242 10242 G10236
// МОДА G10242
// GENERATED/FROM-LST benson.lst:303 N_GEN 0350 КОМАНДА 14 34 00000 ПИО 0(М14)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620024263400000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST benson.lst:304 N_GEN 0351 КОМАНДА 14 25 77760 СЛИА
// -16(М14)
// GENERATED/FROM-LST benson.lst:305 N_GEN 0352 КОМАНДА 01 010 0000  СЧ    0(М1)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6257776004100000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST benson.lst:306 N_GEN 0353 КОМАНДА 14 036 0100 СДА 64(М14)
// GENERATED/FROM-LST benson.lst:307 N_GEN 0354 КОМАНДА 07 011 0113 10113 И
// Е16П1
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6036010034110113
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST benson.lst:308 N_GEN 0355 КОМАНДА 07 000 0046 10046 ЗП
// ПЕЧШК3
// GENERATED/FROM-LST benson.lst:309 N_GEN 0356 КОМАНДА 15 30 00000 ПБ 0(М15)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004667000000
    emit_word(W_0161, f);
    // === SECTION: G10242 ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST benson.lst:310 N_GEN 0357 КОМАНДА 01 25 00001 G10242 СЛИА
// 1(М1)
// GENERATED/FROM-LST benson.lst:311 N_GEN 0358 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650000112500001
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST benson.lst:312 N_GEN 0359 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST benson.lst:313 N_GEN 0360 КОМАНДА 07 012 0045 10045 НТЖ
// D10045
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000234120045
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST benson.lst:314 N_GEN 0361 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST benson.lst:315 N_GEN 0362 КОМАНДА 07 26 00253 10253 ПО
// G10253
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136600253
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST benson.lst:316 N_GEN 0363 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST benson.lst:317 N_GEN 0364 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000100110546
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST benson.lst:318 N_GEN 0365 КОМАНДА 14 24 00060 УИА
// ’60’(М14)
// GENERATED/FROM-LST benson.lst:319 N_GEN 0366 КОМАНДА 07 27 00236 10236 ПЕ
// G10236
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6240006036700236
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST benson.lst:320 N_GEN 0367 КОМАНДА 01 25 77400 СЛИА
// ’77400’(М1) !ОТРИЦ
// GENERATED/FROM-LST benson.lst:321 N_GEN 0368 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0657740000420001
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST benson.lst:322 N_GEN 0369 КОМАНДА 07 30 00132 10132 ПБ
// ОБММБ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700013202200000
    emit_word(W_0168, f);
    // === SECTION: ОШИБКА ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST benson.lst:324 N_GEN 0370 КОМАНДА 07 010 0034 10034 ОШИБКА
// СЧ В3
// GENERATED/FROM-LST benson.lst:325 N_GEN 0371 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003400150126
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST benson.lst:326 N_GEN 0372 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST benson.lst:327 N_GEN 0373 КОМАНДА 07 30 00256 10256 ПБ
// ВЫДОШБ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003437000256
    emit_word(W_0170, f);
    // === SECTION: G10253 ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST benson.lst:328 N_GEN 0374 КОМАНДА 00 24 02003 G10253 УИА
// ’2003’
// GENERATED/FROM-LST benson.lst:329 N_GEN 0375 КОМАНДА 07 010 0034 10034 СЧ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200334100034
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST benson.lst:330 N_GEN 0376 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST benson.lst:331 N_GEN 0377 КОМАНДА 07 000 0034 10034 ЗП В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015015734000034
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST benson.lst:332 N_GEN 0378 КОМАНДА 07 22 00216 10216 МОДА
// G10216
// GENERATED/FROM-LST benson.lst:333 N_GEN 0379 КОМАНДА 04 31 00000  ПВ    0(М4)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620021623100000
    emit_word(W_0173, f);
    // === SECTION: ВЫДОШБ ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST benson.lst:334 N_GEN 0380 КОМАНДА 07 010 0116 10116 ВЫДОШБ
// СЧ ЯЧКУС
// GENERATED/FROM-LST benson.lst:335 N_GEN 0381 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410011667104516
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST benson.lst:336 N_GEN 0382 КОМАНДА 15 24 00304 УИА
// ВЫХОД-БЕНСОН(М15)
// GENERATED/FROM-LST benson.lst:337 N_GEN 0383 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640030400100600
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST benson.lst:338 N_GEN 0384 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST benson.lst:341 N_GEN 0385 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015012600000600
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST benson.lst:342 N_GEN 0386 КОМАНДА 07 22 00030 10030 МОДА
// ТНЕГОТ
// GENERATED/FROM-LST benson.lst:343 N_GEN 0387 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620003072400000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST benson.lst:344 N_GEN 0388 КОМАНДА 07 010 0034 10034 СЧ В3
// GENERATED/FROM-LST benson.lst:345 N_GEN 0389 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003400110146
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST benson.lst:346 N_GEN 0390 КОМАНДА 07 27 00277 10277 ПЕ
// ВЫКЛ
// GENERATED/FROM-LST benson.lst:347 N_GEN 0391 КОМАНДА 07 010 0043 10043 СЧ
// D10043
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670027734100043
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST benson.lst:348 N_GEN 0392 КОМАНДА 07 021 0036 10036 РЗБ
// ТПРОБ6
// GENERATED/FROM-LST benson.lst:349 N_GEN 0393 КОМАНДА 07 000 0030 10030 ЗП
// ТНЕГОТ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421003634000030
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST benson.lst:350 N_GEN 0394 КОМАНДА 07 010 0043 10043 СЧ
// D10043
// GENERATED/FROM-LST benson.lst:351 N_GEN 0395 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004300360050
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST benson.lst:352 N_GEN 0396 КОМАНДА 07 021 0036 10036 РЗБ
// ТПРОБ6
// GENERATED/FROM-LST benson.lst:353 N_GEN 0397 КОМАНДА 07 000 0031 10031 ЗП
// ТNБЕНС
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421003634000031
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST benson.lst:354 N_GEN 0398 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST benson.lst:355 N_GEN 0399 КОМАНДА 07 010 0034 10034 СЧ В3
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7257777734100034
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST benson.lst:356 N_GEN 0400 КОМАНДА 00 011 0126  И     Е29
// GENERATED/FROM-LST benson.lst:357 N_GEN 0401 КОМАНДА 07 27 00277 10277 ПЕ
// ВЫКЛ
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011012636700277
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST benson.lst:358 N_GEN 0402 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST benson.lst:359 N_GEN 0403 КОМАНДА 00 012 0126 НТЖ Е29 СБОЙ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000120126
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST benson.lst:360 N_GEN 0404 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST benson.lst:361 N_GEN 0405 КОМАНДА 07 010 0045 10045 СЧ
// D10045
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060034100045
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST benson.lst:362 N_GEN 0406 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST benson.lst:363 N_GEN 0407 КОМАНДА 07 26 00304 10304 ПО
// ВЫХОД
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010336600304
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST benson.lst:364 N_GEN 0408 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST benson.lst:365 N_GEN 0409 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000120156
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST benson.lst:366 N_GEN 0410 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST benson.lst:367 N_GEN 0411 КОМАНДА 07 010 0033 10033 СЧ
// Т6КВ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060034100033
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST benson.lst:368 N_GEN 0412 КОМАНДА 07 000 0027 10027 ЗП
// ТСБОЙ
// GENERATED/FROM-LST benson.lst:369 N_GEN 0413 КОМАНДА 15 24 00304 УИА
// ВЫХОД-БЕНСОН(М15)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400002766400304
    emit_word(W_0190, f);
    // === SECTION: ВЫКЛ ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST benson.lst:370 N_GEN 0414 КОМАНДА 07 045 0015 ВЫКЛ СЛИ
// М15(М7)
// GENERATED/FROM-LST benson.lst:371 N_GEN 0415 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3445001564440032
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST benson.lst:372 N_GEN 0416 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/FROM-LST benson.lst:373 N_GEN 0417 КОМАНДА 00 015 0112  ИЛИ   Е41
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200150112
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST benson.lst:374 N_GEN 0418 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/FROM-LST benson.lst:375 N_GEN 0419 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012011200000442
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST benson.lst:376 N_GEN 0420 КОМАНДА 00 010 0133  СЧ    Е24
// GENERATED/FROM-LST benson.lst:377 N_GEN 0421 КОМАНДА 00 033 0155  УВВ   ’155’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010013300330155
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST benson.lst:378 N_GEN 0422 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST benson.lst:379 N_GEN 0423 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004442
    emit_word(W_0195, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST benson.lst:380 N_GEN 0424 КОМАНДА 00 24 02003 ВЫХОД УИА
// ’2003’
// GENERATED/FROM-LST benson.lst:381 N_GEN 0425 КОМАНДА 00 010 0000 СЧ ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100611
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST benson.lst:382 N_GEN 0426 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST benson.lst:383 N_GEN 0427 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015600000611
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST benson.lst:384 N_GEN 0428 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST benson.lst:385 N_GEN 0429 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104603
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST benson.lst:386 N_GEN 0430 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST benson.lst:387 N_GEN 0431 КОМАНДА 00 30 0000 ПБ БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010503004510
    emit_word(W_0199, f);
    // === SECTION: D10310 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST benson.lst:388 N_GEN 0432 КОМАНДА 0000000000 017777 D10310
// КОНД В’0000000000017777’
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000017777
    emit_word(W_0200, f);
    // === SECTION: D10311 ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no benson.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    fclose(f);
    return 0;
}
