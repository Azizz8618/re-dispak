// prik7_readable.c - editable C source for ПРИК7 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik7.lst
// SHA256 LST : 1330bbe9cae6a49f3014b6a2486a04d1feae6b4e5baf21dd5ab73b876c463584
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik7.be
// SHA256 BE  : b98b7d8b0ec70bddc14c185b2543f2f1a83f7f6034e7f620a8bb6a15c9e63940
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik7.be.tab
// SHA256 TAB : c3f0a1d6d325d682f37366242fd5eab483cf2576a8fe5b8ede25f2fd8e27795f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik7.from_nano.bin
// SHA256 REF : 4d7a69f0e4c30876392a299ff44b5e36ec7b4a6762993ed3a959b9f7c8c22003
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real prik7.be lines are tagged
// COMMENT-SOURCE prik7.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00321 (209 words, 1254 bytes), base 021400(8), src 'prik7'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik7.lst / prik7.be; owner/address from prik7.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik7.readable.c.bin";
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_KUSVYV = "КУСВЫВ"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik7.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prik7.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_CHTKAT2 = "ЧТКАТ2"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_PR1A = "ПР1А"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_K1 = "К1"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_KOPR = "КОПР"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_DPOLE = "ДПОЛЕ"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_PUSTO = "ПУСТО"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_ZVR2 = "ЗВР2"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_TR4 = "ТР4"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik7.be ВНЕШ
static const char *SYM_MASPR7 = "МАСПР7"; // owner КОНФУС; prik7.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; prik7.be ВНЕШ
static const char *TEXT_00 = "’ 0^ Я _ 0^ _";
// N_GEN 0097 prik7.lst:38 OBJECT 0670007600100000 [LST-PROVED]
static const char *TEXT_01 = "≠ _ / 9 _ _";
// N_GEN 0113 prik7.lst:54 OBJECT 0700001402200000 [LST-PROVED]
static const char *TEXT_02 = "В F / 2 А 4";
// N_GEN 0118 prik7.lst:60 OBJECT 1044001400420004 [LST-PROVED]
static const char *TEXT_03 = "V^ 0^ 0^ 9 _ _";
// N_GEN 0124 prik7.lst:66 OBJECT 6250020002200000 [LST-PROVED]
static const char *TEXT_04 = "⏨ _ Ш^ 4 Г^ Х^";
// N_GEN 0127 prik7.lst:70 OBJECT 0400027001121665 [LST-TESTED]
static const char *TEXT_05 = "⏨ 0^ Ш^ ⏨ А^ Ч^";
// N_GEN 0136 prik7.lst:81 OBJECT 0410027004120267 [LST-PROVED]
static const char *TEXT_06 = "* _ < ° 0^ _";
// N_GEN 0140 prik7.lst:85 OBJECT 0620003527500000 [LST-PROVED]
static const char *TEXT_07 = "⏨ 0^ Ч^ ’ _ *";
// N_GEN 0142 prik7.lst:87 OBJECT 0410026706600031 [LST-PROVED]
static const char *TEXT_08 = "* _ , ⩾ 0^ _";
// N_GEN 0144 prik7.lst:89 OBJECT 0620001523700000 [LST-PROVED]
static const char *TEXT_09 = "⏨ 0^ Ч^ ’ _ ]";
// N_GEN 0155 prik7.lst:100 OBJECT 0410026706600030 [LST-PROVED]
static const char *TEXT_10 = "* _ > ′ 0^ _";
// N_GEN 0157 prik7.lst:102 OBJECT 0620003627700000 [LST-PROVED]
static const char *TEXT_11 = "⏨ 0^ Ш^ 5 > 4^";
// N_GEN 0159 prik7.lst:104 OBJECT 0410027001217204 [LST-TESTED]
static const char *TEXT_12 = "≠ _ ] 9 _ _";
// N_GEN 0177 prik7.lst:122 OBJECT 0700003002200000 [LST-PROVED]
static const char *TEXT_13 = "⏨ _ Ы^ * _ S^";
// N_GEN 0186 prik7.lst:132 OBJECT 0400027206200310 [LST-PROVED]
static const char *TEXT_14 = "9 _ _ Э^ 0^ _";
// N_GEN 0192 prik7.lst:139 OBJECT 0220000057100000 [LST-PROVED]
static const char *TEXT_15 = "⏨ _ Щ^ _ 0^ |";
// N_GEN 0198 prik7.lst:147 OBJECT 0400027100100130 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik7.lst КОМАНДА/N ГЕН; prik7.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 209 // ДЛИНА ПРОГ=00321
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; prik7.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; prik7.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; prik7.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; prik7.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; prik7.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; prik7.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; prik7.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; prik7.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; prik7.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; prik7.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; prik7.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; prik7.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; prik7.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; prik7.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; prik7.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; prik7.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; prik7.be ВНЕШ
static const int A_003103_KUSVYV = 1603;
// 0003103(8) КУСВЫВ owner ДИСП70; prik7.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik7.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prik7.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010477_CHTKAT2 = 4415;
// 0010477(8) ЧТКАТ2 owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010514_PR1A = 4428;
// 0010514(8) ПР1А owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010573_K1 = 4475;
// 0010573(8) К1 owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010600_KOPR = 4480;
// 0010600(8) КОПР owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010634_DPOLE = 4508;
// 0010634(8) ДПОЛЕ owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010670_PUSTO = 4536;
// 0010670(8) ПУСТО owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_010715_ZVR2 = 4557;
// 0010715(8) ЗВР2 owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_011326_TR4 = 4822;
// 0011326(8) ТР4 owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik7.be ВНЕШ
static const int A_071665_MASPR7 = 29621;
// 0071665(8) МАСПР7 owner КОНФУС; prik7.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; prik7.be ВНЕШ
static const long long W_0000 = 98956047155203;
// N_GEN 0093 prik7.lst:34 OBJECT 2640000002400003 [LST-PROVED]
static const long long W_0001 = 123707238420547;
// N_GEN 0095 prik7.lst:36 OBJECT 3410132600110103 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0002 = 30237609984000;
// N_GEN 0097 prik7.lst:38 OBJECT 0670007600100000 [LST-PROVED]
static const long long W_0003 = 123152014835725;
// N_GEN 0099 prik7.lst:40 OBJECT 3400062006200015 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0004 = 186916984095447;
// N_GEN 0101 prik7.lst:42 OBJECT 5240000034101327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0005 = 2062122221751;
// N_GEN 0103 prik7.lst:44 OBJECT 0036004004000267 [LST-PROVED]
static const long long W_0006 = 30236760244216;
// N_GEN 0105 prik7.lst:46 OBJECT 0670001326477770 [LST-PROVED]
static const long long W_0007 = 123707238420813;
// N_GEN 0107 prik7.lst:48 OBJECT 3410132600110515 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0008 = 2062607843332;
// N_GEN 0109 prik7.lst:50 OBJECT 0036007500400004 [LST-PROVED]
static const long long W_0009 = 82459093927488;
// N_GEN 0111 prik7.lst:52 OBJECT 2257740100103100 [LST-TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 00000
static const long long W_0010 = 30786527494144;
// N_GEN 0113 prik7.lst:54 OBJECT 0700001402200000 [LST-PROVED]
static const long long W_0011 = 576604241665;
// N_GEN 0114 prik7.lst:56 OBJECT 0010310022477401 [LST-TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 00000
static const long long W_0012 = 123151954215231;
// N_GEN 0116 prik7.lst:58 OBJECT 3400061437000477 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0013 = 37658474717188;
// N_GEN 0118 prik7.lst:60 OBJECT 1044001400420004 [LST-PROVED]
static const long long W_0014 = 761903747190;
// N_GEN 0120 prik7.lst:62 OBJECT 0013054500110166 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 30000
static const long long W_0015 = 2062777286673;
// N_GEN 0122 prik7.lst:64 OBJECT 0036010706700021 [LST-PROVED]
static const long long W_0016 = 222653252698112;
// N_GEN 0124 prik7.lst:66 OBJECT 6250020002200000 [LST-PROVED]
static const long long W_0017 = 221001841410303;
// N_GEN 0125 prik7.lst:68 OBJECT 6220000020100377 [LST-PROVED]
static const long long W_0018 = 17595273356213;
// N_GEN 0127 prik7.lst:70 OBJECT 0400027001121665 [LST-TESTED] N2 R:
// +КОНФУС/МАСПР7=071665 +extra 20000
static const long long W_0019 = 2062391377944;
// N_GEN 0132 prik7.lst:75 OBJECT 0036006006600030 [LST-PROVED]
static const long long W_0020 = 18145029955767;
// N_GEN 0136 prik7.lst:81 OBJECT 0410027004120267 [LST-PROVED]
static const long long W_0021 = 2063196684316;
// N_GEN 0138 prik7.lst:83 OBJECT 0036014006600034 [LST-PROVED]
static const long long W_0022 = 27488283426816;
// N_GEN 0140 prik7.lst:85 OBJECT 0620003527500000 [LST-PROVED]
static const long long W_0023 = 18145013858329;
// N_GEN 0142 prik7.lst:87 OBJECT 0410026706600031 [LST-PROVED]
static const long long W_0024 = 27488014008320;
// N_GEN 0144 prik7.lst:89 OBJECT 0620001523700000 [LST-PROVED]
static const long long W_0025 = 123701716355406;
// N_GEN 0146 prik7.lst:91 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0026 = 123701769048401;
// N_GEN 0148 prik7.lst:93 OBJECT 3410062000110521 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0027 = 135244703072588;
// N_GEN 0150 prik7.lst:95 OBJECT 3660043437000514 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0028 = 18145013858328;
// N_GEN 0155 prik7.lst:100 OBJECT 0410026706600030 [LST-PROVED]
static const long long W_0029 = 27488300269568;
// N_GEN 0157 prik7.lst:102 OBJECT 0620003627700000 [LST-PROVED]
static const long long W_0030 = 18145029201540;
// N_GEN 0159 prik7.lst:104 OBJECT 0410027001217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0031 = 123151980724408;
// N_GEN 0161 prik7.lst:106 OBJECT 3400061604100270 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0032 = 2062255726212;
// N_GEN 0163 prik7.lst:108 OBJECT 0036005001217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0033 = 123151996559364;
// N_GEN 0165 prik7.lst:110 OBJECT 3400061700420004 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0034 = 761920610335;
// N_GEN 0167 prik7.lst:112 OBJECT 0013054600360037 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 30000
static const long long W_0035 = 124319893082300;
// N_GEN 0169 prik7.lst:114 OBJECT 3421057304150274 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0036 = 123152020570496;
// N_GEN 0171 prik7.lst:116 OBJECT 3400062034100600 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0037 = 123151978201485;
// N_GEN 0173 prik7.lst:118 OBJECT 3400061572400615 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0038 = 133048657805312;
// N_GEN 0175 prik7.lst:120 OBJECT 3620071577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0039 = 30786728820736;
// N_GEN 0177 prik7.lst:122 OBJECT 0700003002200000 [LST-PROVED]
static const long long W_0040 = 18145405305245;
// N_GEN 0180 prik7.lst:126 OBJECT 0410031634000635 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
static const long long W_0041 = 81377500364914;
// N_GEN 0182 prik7.lst:128 OBJECT 2240145500100162 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0042 = 17595289862256;
// N_GEN 0184 prik7.lst:130 OBJECT 0400027100100160 [LST-PROVED]
static const long long W_0043 = 17595308245192;
// N_GEN 0186 prik7.lst:132 OBJECT 0400027206200310 [LST-PROVED]
static const long long W_0044 = 116548234182825;
// N_GEN 0189 prik7.lst:135 OBJECT 3240000006200251 [LST-PROVED]
static const long long W_0045 = 9895617003520;
// N_GEN 0192 prik7.lst:139 OBJECT 0220000057100000 [LST-PROVED]
static const long long W_0046 = 18145422082461;
// N_GEN 0194 prik7.lst:141 OBJECT 0410031734000635 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
static const long long W_0047 = 81370302939226;
// N_GEN 0196 prik7.lst:143 OBJECT 2240060000100132 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0048 = 17595289862232;
// N_GEN 0198 prik7.lst:147 OBJECT 0400027100100130 [LST-PROVED]
static const long long W_0049 = 17595308245192;
// N_GEN 0200 prik7.lst:149 OBJECT 0400027206200310 [LST-PROVED]
static const long long W_0050 = 116548233134080;
// N_GEN 0203 prik7.lst:152 OBJECT 3240000002200000 [LST-PROVED]
static const long long W_0051 = 178395947991209;
// N_GEN 0205 prik7.lst:155 OBJECT 5044001307000251 [LST-PROVED]
static const long long W_0052 = 18145405305245;
// N_GEN 0209 prik7.lst:159 OBJECT 0410031634000635 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
static const long long W_0053 = 81377500364913;
// N_GEN 0211 prik7.lst:161 OBJECT 2240145500100161 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0054 = 17595289862255;
// N_GEN 0213 prik7.lst:163 OBJECT 0400027100100157 [LST-PROVED]
static const long long W_0055 = 17595308245194;
// N_GEN 0215 prik7.lst:165 OBJECT 0400027206200312 [LST-PROVED]
static const long long W_0056 = 116548234182825;
// N_GEN 0217 prik7.lst:167 OBJECT 3240000006200251 [LST-PROVED]
static const long long W_0057 = 9895617003520;
// N_GEN 0219 prik7.lst:170 OBJECT 0220000057100000 [LST-PROVED]
static const long long W_0058 = 18145422082461;
// N_GEN 0220 prik7.lst:171 OBJECT 0410031734000635 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
static const long long W_0059 = 81370302939225;
// N_GEN 0222 prik7.lst:173 OBJECT 2240060000100131 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0060 = 17595289862231;
// N_GEN 0224 prik7.lst:175 OBJECT 0400027100100127 [LST-PROVED]
static const long long W_0061 = 17595308441651;
// N_GEN 0226 prik7.lst:177 OBJECT 0400027207000063 [LST-PROVED]
static const long long W_0062 = 123701507916188;
// N_GEN 0240 prik7.lst:191 OBJECT 3410060034000634 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0063 = 123707238420548;
// N_GEN 0242 prik7.lst:193 OBJECT 3410132600110104 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0064 = 30237785096918;
// N_GEN 0244 prik7.lst:195 OBJECT 0670011034101326 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0065 = 619634720842;
// N_GEN 0247 prik7.lst:198 OBJECT 0011010506700112 [LST-PROVED]
static const long long W_0066 = 123707238420550;
// N_GEN 0250 prik7.lst:201 OBJECT 3410132600110106 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0067 = 30237846470696;
// N_GEN 0252 prik7.lst:203 OBJECT 0670011406200050 [LST-PROVED]
static const long long W_0068 = 9895615954944;
// N_GEN 0255 prik7.lst:207 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0069 = 81363877822464;
// N_GEN 0256 prik7.lst:208 OBJECT 2240000102200000 [LST-PROVED]
static const long long W_0070 = 27489228062720;
// N_GEN 0257 prik7.lst:212 OBJECT 0620012553100000 [LST-PROVED]
static const long long W_0071 = 135244703072588;
// N_GEN 0259 prik7.lst:214 OBJECT 3660043437000514 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0072 = 27488674414592;
// N_GEN 0264 prik7.lst:219 OBJECT 0620006453100000 [LST-PROVED]
static const long long W_0073 = 81363895844934;
// N_GEN 0266 prik7.lst:221 OBJECT 2240000207000106 [LST-PROVED]
static const long long W_0074 = 27488674414592;
// N_GEN 0271 prik7.lst:226 OBJECT 0620006453100000 [LST-PROVED]
static const long long W_0075 = 81363929399366;
// N_GEN 0273 prik7.lst:228 OBJECT 2240000407000106 [LST-PROVED]
static const long long W_0076 = 27488473088000;
// N_GEN 0276 prik7.lst:231 OBJECT 0620005053100000 [LST-PROVED]
static const long long W_0077 = 27488674414592;
// N_GEN 0278 prik7.lst:233 OBJECT 0620006453100000 [LST-PROVED]
static const long long W_0078 = 81363878871125;
// N_GEN 0282 prik7.lst:237 OBJECT 2240000106200125 [LST-PROVED]
static const long long W_0079 = 9895615954944;
// N_GEN 0284 prik7.lst:240 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0080 = 81363895648341;
// N_GEN 0285 prik7.lst:241 OBJECT 2240000206200125 [LST-PROVED]
static const long long W_0081 = 9895615954944;
// N_GEN 0287 prik7.lst:244 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0082 = 81363929202773;
// N_GEN 0288 prik7.lst:245 OBJECT 2240000406200125 [LST-PROVED]
static const long long W_0083 = 9895615954944;
// N_GEN 0290 prik7.lst:248 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0084 = 136345012469760;
// N_GEN 0291 prik7.lst:249 OBJECT 3700051402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0085 = 72842788667391;
// N_GEN 0294 prik7.lst:253 OBJECT 2044001042577777 [LST-PROVED]
static const long long W_0086 = 123701507916173;
// N_GEN 0296 prik7.lst:255 OBJECT 3410060034000615 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0087 = 123152215179267;
// N_GEN 0298 prik7.lst:257 OBJECT 3400063402400003 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0088 = 549770266958;
// N_GEN 0301 prik7.lst:260 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0089 = 10995166732344;
// N_GEN 0303 prik7.lst:262 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0090 = 2199056932926;
// N_GEN 0305 prik7.lst:264 OBJECT 0040000200360076 [LST-PROVED]
static const long long W_0091 = 899896358467;
// N_GEN 0307 prik7.lst:266 OBJECT 0015060600133103 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0092 = 123151961590398;
// N_GEN 0309 prik7.lst:268 OBJECT 3400061473105176 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0093 = 240243157041152;
// N_GEN 0315 prik7.lst:276 OBJECT 6647777002200000 [LST-PROVED]
static const long long W_0094 = 45079990404028;
// N_GEN 0320 prik7.lst:282 OBJECT 1220000064101674 [LST-PROVED]
static const long long W_0095 = 70989704265889;
// N_GEN 0322 prik7.lst:284 OBJECT 2011022406600241 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
static const long long W_0096 = 71881630220288;
// N_GEN 0324 prik7.lst:286 OBJECT 2026007702200000 [LST-TESTED] N2 L:
// +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
static const long long W_0097 = 2199074635960;
// N_GEN 0325 prik7.lst:288 OBJECT 0040000304000270 [LST-PROVED]
static const long long W_0098 = 37727046239165;
// N_GEN 0328 prik7.lst:291 OBJECT 1045000314101675 [LST-PROVED]
static const long long W_0099 = 642752257668;
// N_GEN 0330 prik7.lst:293 OBJECT 0011264701217204 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0100 = 123151987016120;
// N_GEN 0332 prik7.lst:295 OBJECT 3400061634100670 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0101 = 123152037314962;
// N_GEN 0336 prik7.lst:299 OBJECT 3400062134000622 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0102 = 123152013230195;
// N_GEN 0338 prik7.lst:301 OBJECT 3400062000100163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0103 = 123152069427200;
// N_GEN 0340 prik7.lst:303 OBJECT 3400062326400000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
static const long long W_0104 = 53342370828477;
// N_GEN 0343 prik7.lst:306 OBJECT 1410167504110275 [LST-PROVED]
static const long long W_0105 = 29688709898311;
// N_GEN 0345 prik7.lst:308 OBJECT 0660016100360107 [LST-PROVED]
static const long long W_0106 = 17595256312435;
// N_GEN 0347 prik7.lst:310 OBJECT 0400026700111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0107 = 29688659566657;
// N_GEN 0349 prik7.lst:312 OBJECT 0660015600360101 [LST-PROVED]
static const long long W_0108 = 80814088966336;
// N_GEN 0351 prik7.lst:314 OBJECT 2227777704150300 [LST-PROVED]
static const long long W_0109 = 123152047341568;
// N_GEN 0353 prik7.lst:316 OBJECT 3400062202200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
static const long long W_0110 = 18145012211779;
// N_GEN 0355 prik7.lst:319 OBJECT 0410026700360103 [LST-PROVED]
static const long long W_0111 = 628996374641;
// N_GEN 0357 prik7.lst:321 OBJECT 0011116306600161 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0112 = 18488834916752;
// N_GEN 0359 prik7.lst:323 OBJECT 0415030434000620 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0113 = 53342369779813;
// N_GEN 0362 prik7.lst:326 OBJECT 1410167500110145 [LST-PROVED]
static const long long W_0114 = 29688921227263;
// N_GEN 0364 prik7.lst:328 OBJECT 0660017546477777 [LST-PROVED]
static const long long W_0115 = 552188547699;
// N_GEN 0366 prik7.lst:330 OBJECT 0010022100111163 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0116 = 2062641397765;
// N_GEN 0368 prik7.lst:332 OBJECT 0036007700400005 [LST-PROVED]
static const long long W_0117 = 97856537002916;
// N_GEN 0371 prik7.lst:335 OBJECT 2620000010101644 [LST-PROVED]
static const long long W_0118 = 70989706780735;
// N_GEN 0373 prik7.lst:337 OBJECT 2011022420260077 [LST-TESTED] N2 L:
// +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
static const long long W_0119 = 80264356168086;
// N_GEN 0375 prik7.lst:341 OBJECT 2220000034000626 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
static const long long W_0120 = 621046988800;
// N_GEN 0377 prik7.lst:343 OBJECT 0011023122200000 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0121 = 123152132276349;
// N_GEN 0379 prik7.lst:345 OBJECT 3400062706200175 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 00000
static const long long W_0122 = 156680411840514;
// N_GEN 0381 prik7.lst:347 OBJECT 4350000022500002 [LST-PROVED]
static const long long W_0123 = 27489764081664;
// N_GEN 0383 prik7.lst:349 OBJECT 0620016547700000 [LST-PROVED]
static const long long W_0124 = 81363877822464;
// N_GEN 0385 prik7.lst:351 OBJECT 2240000102200000 [LST-PROVED]
static const long long W_0125 = 18145028988950;
// N_GEN 0387 prik7.lst:354 OBJECT 0410027000360026 [LST-PROVED]
static const long long W_0126 = 18763605921989;
// N_GEN 0389 prik7.lst:356 OBJECT 0421027604150305 [LST-PROVED]
static const long long W_0127 = 123151996452864;
// N_GEN 0391 prik7.lst:358 OBJECT 3400061700100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0128 = 123152033153981;
// N_GEN 0394 prik7.lst:361 OBJECT 3400062114101675 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0129 = 2062892961945;
// N_GEN 0396 prik7.lst:363 OBJECT 0036011600110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0130 = 2199125557392;
// N_GEN 0401 prik7.lst:368 OBJECT 0040000606200220 [LST-PROVED]
static const long long W_0131 = 103354097795072;
// N_GEN 0403 prik7.lst:370 OBJECT 2740000022200000 [LST-PROVED]
static const long long W_0132 = 123839327174821;
// N_GEN 0405 prik7.lst:372 OBJECT 3412062706600245 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 20000
static const long long W_0133 = 27490215952384;
// N_GEN 0407 prik7.lst:374 OBJECT 0620022043500000 [LST-PROVED]
static const long long W_0134 = 2336570253722;
// N_GEN 0410 prik7.lst:377 OBJECT 0042000634120632 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00015 +extra 20000
static const long long W_0135 = 30238995775489;
// N_GEN 0412 prik7.lst:379 OBJECT 0670022046400001 [LST-PROVED]
static const long long W_0136 = 123701920595968;
// N_GEN 0414 prik7.lst:381 OBJECT 3410063102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00014 +extra 00000
static const long long W_0137 = 17595280425361;
// N_GEN 0415 prik7.lst:383 OBJECT 0400027034100621 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0138 = 123152114942136;
// N_GEN 0417 prik7.lst:385 OBJECT 3400062604100270 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
static const long long W_0139 = 2062826864824;
// N_GEN 0419 prik7.lst:387 OBJECT 0036011204000270 [LST-PROVED]
static const long long W_0140 = 27490601828352;
// N_GEN 0421 prik7.lst:389 OBJECT 0620024743500000 [LST-PROVED]
static const long long W_0141 = 2336614305984;
// N_GEN 0428 prik7.lst:396 OBJECT 0042001104150300 [LST-PROVED]
static const long long W_0142 = 123152064610509;
// N_GEN 0434 prik7.lst:402 OBJECT 3400062304100315 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
static const long long W_0143 = 123152080896000;
// N_GEN 0436 prik7.lst:406 OBJECT 3400062402200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00007 +extra 00000
static const long long W_0144 = 37727099715584;
// N_GEN 0438 prik7.lst:409 OBJECT 1045000630100000 [LST-PROVED]
static const long long W_0145 = 623726682218;
// N_GEN 0441 prik7.lst:412 OBJECT 0011047100360152 [LST-TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0146 = 123907944263794;
// N_GEN 0443 prik7.lst:414 OBJECT 3413062100130162 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 30000
static const long long W_0147 = 123152036298752;
// N_GEN 0445 prik7.lst:416 OBJECT 3400062130100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0148 = 621044007042;
// N_GEN 0447 prik7.lst:418 OBJECT 0011023106700202 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0149 = 27490380546048;
// N_GEN 0451 prik7.lst:422 OBJECT 0620023227400000 [LST-PROVED]
static const long long W_0150 = 123701793149334;
// N_GEN 0454 prik7.lst:425 OBJECT 3410062134050626 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0151 = 17938870558744;
// N_GEN 0456 prik7.lst:427 OBJECT 0405027000360030 [LST-PROVED]
static const long long W_0152 = 18763622699207;
// N_GEN 0458 prik7.lst:429 OBJECT 0421027704150307 [LST-PROVED]
static const long long W_0153 = 18282877813138;
// N_GEN 0460 prik7.lst:431 OBJECT 0412032034000622 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
static const long long W_0154 = 123701785911320;
// N_GEN 0463 prik7.lst:434 OBJECT 3410062100360030 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0155 = 18763622699207;
// N_GEN 0465 prik7.lst:436 OBJECT 0421027704150307 [LST-PROVED]
static const long long W_0156 = 123152030564352;
// N_GEN 0467 prik7.lst:438 OBJECT 3400062102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0157 = 257292389384653;
// N_GEN 0472 prik7.lst:444 OBJECT 7240061536200715 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0158 = 9895621197824;
// N_GEN 0474 prik7.lst:447 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0159 = 53342369780069;
// N_GEN 0476 prik7.lst:449 OBJECT 1410167500110545 [LST-TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0160 = 30238197743616;
// N_GEN 0478 prik7.lst:451 OBJECT 0670014102200000 [LST-PROVED]
static const long long W_0161 = 27489382400000;
// N_GEN 0479 prik7.lst:453 OBJECT 0620013667700000 [LST-PROVED]
static const long long W_0162 = 123701716355406;
// N_GEN 0484 prik7.lst:458 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0163 = 123701735497843;
// N_GEN 0487 prik7.lst:461 OBJECT 3410061600120163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0164 = 189116000567296;
// N_GEN 0489 prik7.lst:463 OBJECT 5300000002200000 [LST-PROVED]
static const long long W_0165 = 80264356200854;
// N_GEN 0491 prik7.lst:466 OBJECT 2220000034100626 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
static const long long W_0166 = 30788624646144;
// N_GEN 0493 prik7.lst:468 OBJECT 0700021102200000 [LST-PROVED]
static const long long W_0167 = 80264349909192;
// N_GEN 0495 prik7.lst:473 OBJECT 2220000004100310 [LST-PROVED]
static const long long W_0168 = 30788708532224;
// N_GEN 0497 prik7.lst:475 OBJECT 0700021602200000 [LST-PROVED]
static const long long W_0169 = 63771680309248;
// N_GEN 0502 prik7.lst:481 OBJECT 1640000026400000 [LST-PROVED]
static const long long W_0170 = 97856535953593;
// N_GEN 0504 prik7.lst:483 OBJECT 2620000004100271 [LST-PROVED]
static const long long W_0171 = 29689804525568;
// N_GEN 0506 prik7.lst:485 OBJECT 0660026220110000 [LST-PROVED]
static const long long W_0172 = 29689871237121;
// N_GEN 0508 prik7.lst:487 OBJECT 0660026616500001 [LST-PROVED]
static const long long W_0173 = 97856541196288;
// N_GEN 0511 prik7.lst:490 OBJECT 2620000030100000 [LST-PROVED]
static const long long W_0174 = 97856542212510;
// N_GEN 0513 prik7.lst:492 OBJECT 2620000034000636 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00002 +extra 00000
static const long long W_0175 = 551691026432;
// N_GEN 0515 prik7.lst:494 OBJECT 0010016326200000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0176 = 123152270786561;
// N_GEN 0517 prik7.lst:496 OBJECT 3400063726500001 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 +literal 00003 +extra 00000
static const long long W_0177 = 30789178294272;
// N_GEN 0519 prik7.lst:498 OBJECT 0700025202200000 [LST-PROVED]
static const long long W_0178 = 203409655201792;
// N_GEN 0521 prik7.lst:501 OBJECT 5620000017400000 [LST-PROVED]
static const long long W_0179 = 257292641042893;
// N_GEN 0523 prik7.lst:503 OBJECT 7240063436200715 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0180 = 9895621197824;
// N_GEN 0525 prik7.lst:506 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0181 = 206708186611712;
// N_GEN 0526 prik7.lst:507 OBJECT 5700000002200000 [LST-PROVED]
static const long long W_0182 = 123702441935022;
// N_GEN 0528 prik7.lst:510 OBJECT 3410067007000256 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0183 = 0;
// N_GEN prik7.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0184 = 0;
// N_GEN prik7.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0185 = 0;
// N_GEN prik7.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0186 = 0;
// N_GEN prik7.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0187 = 0;
// N_GEN 0542 prik7.lst:524 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0188 = 16557098926097;
// N_GEN 0543 prik7.lst:525 OBJECT 0360740000000021 [LST-PROVED]
static const long long W_0189 = 8064;
// N_GEN 0544 prik7.lst:526 OBJECT 0000000000017600 [LST-PROVED]
static const long long W_0190 = 1799;
// N_GEN 0545 prik7.lst:527 OBJECT 0000000000003407 [LST-PROVED]
static const long long W_0191 = 198407;
// N_GEN 0546 prik7.lst:528 OBJECT 0000000000603407 [LST-PROVED]
static const long long W_0192 = 16919543619584;
// N_GEN 0548 prik7.lst:530 OBJECT 0366154330620000 [LST-PROVED]
static const long long W_0193 = 109277107660800;
// N_GEN 0549 prik7.lst:531 OBJECT 3066141713624000 [LST-PROVED]
static const long long W_0194 = 109277107661568;
// N_GEN 0550 prik7.lst:532 OBJECT 3066141713625400 [LST-PROVED]
static const long long W_0195 = 109277107661568;
// N_GEN 0551 prik7.lst:533 OBJECT 3066141713625400 [LST-PROVED]
static const long long W_0196 = 16919543626752;
// N_GEN 0552 prik7.lst:536 OBJECT 0366154330636000 [LST-PROVED]
static const long long W_0197 = 16919543611392;
// N_GEN 0553 prik7.lst:537 OBJECT 0366154330600000 [LST-PROVED]
static const long long W_0198 = 109278520348426;
// N_GEN 0554 prik7.lst:538 OBJECT 3066154330607412 [LST-PROVED]
static const long long W_0199 = 16558759870464;
// N_GEN 0555 prik7.lst:539 OBJECT 0360754300000000 [LST-PROVED]
static const long long W_0200 = 16630114378595;
// N_GEN 0556 prik7.lst:540 OBJECT 0362000003661543 [LST-PROVED]
static const long long W_0201 = 16630131155811;
// N_GEN 0557 prik7.lst:541 OBJECT 0362000103661543 [LST-PROVED]
static const long long W_0202 = 16695209976675;
// N_GEN 0558 prik7.lst:542 OBJECT 0362745003661543 [LST-PROVED]
static const long long W_0203 = 16695260308323;
// N_GEN 0559 prik7.lst:543 OBJECT 0362745303661543 [LST-PROVED]
static const long long W_0204 = 16695260308323;
// N_GEN 0560 prik7.lst:544 OBJECT 0362745303661543 [LST-PROVED]
static const long long W_0205 = 12090332938240;
// N_GEN 0561 prik7.lst:545 OBJECT 0257740000000000 [LST-PROVED]
static const long long W_0206 = 16686571982623;
// N_GEN 0562 prik7.lst:546 OBJECT 0362644514407437 [LST-PROVED]
static const long long W_0207 = 16703684487455;
// N_GEN 0563 prik7.lst:547 OBJECT 0363044113424437 [LST-PROVED]
static const long long W_0208 = 3762391351296;
// N_GEN prik7.lst:0 OBJECT 0066600000000000 [LST-PROVED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "|")) return 0x58;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "Х^")) return 0xb5;
    if (!strcmp(tok, "Ч^")) return 0xb7;
    if (!strcmp(tok, "Ш^")) return 0xb8;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // === SECTION: НОМ ===
    // --- WORD 0000 @ 021400 ---
// GENERATED/FROM-LST prik7.lst:34 N_GEN 0093 КОМАНДА 05 24 00000 НОМ УИА (М5)
// GENERATED/FROM-LST prik7.lst:35 N_GEN 0094 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE prik7.be:11 Д И Р Е К Т И В А  N22
// COMMENT-SOURCE prik7.be:12 ----------------------
// COMMENT-SOURCE prik7.be:14 НОМ [<ШИФР> ИЛИ <ЧИСЛО>]
// COMMENT-SOURCE prik7.be:15 ТР5 = <ШИФР>;
// COMMENT-SOURCE prik7.be:17 ТР5 = 0; ТР4 = <ЧИСЛО>;
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000002400003
    emit_word(W_0000, f);
    // --- WORD 0001 @ 021401 ---
// GENERATED/FROM-LST prik7.lst:36 N_GEN 0095 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik7.lst:37 N_GEN 0096 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110103
    emit_word(W_0001, f);
    // --- WORD 0002 @ 021402 ---
// GENERATED/FROM-LST prik7.lst:38 N_GEN 0097 КОМАНДА 01 27 00076 21476 ПЕ
// НОМВХХ НА ИНФ О АЦПУ,ПИ,ПЛ
// GENERATED/FROM-LST prik7.lst:39 N_GEN 0098 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670007600100000
    // TEXT ’ 0^ Я _ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 021403 ---
// GENERATED/FROM-LST prik7.lst:40 N_GEN 0099 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik7.lst:41 N_GEN 0100 КОМАНДА 01 22 00015 21415 МОДА
// НОМ3 АДР ВОЗВР. ИЗ ЧТКАТ2
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062006200015
    emit_word(W_0003, f);
    // --- WORD 0004 @ 021404 ---
// GENERATED/FROM-LST prik7.lst:42 N_GEN 0101 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST prik7.lst:43 N_GEN 0102 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5240000034101327
    emit_word(W_0004, f);
    // --- WORD 0005 @ 021405 ---
// GENERATED/FROM-LST prik7.lst:44 N_GEN 0103 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST prik7.lst:45 N_GEN 0104 КОМАНДА 01 000 0267 21667 ЗП РЯ1П7
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036004004000267
    emit_word(W_0005, f);
    // --- WORD 0006 @ 021406 ---
// GENERATED/FROM-LST prik7.lst:46 N_GEN 0105 КОМАНДА 01 27 00013 21413 ПЕ НОМ1
// ШИФР
// GENERATED/FROM-LST prik7.lst:47 N_GEN 0106 КОМАНДА 05 24 77770  УИА   -8(М5)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670001326477770
    emit_word(W_0006, f);
    // --- WORD 0007 @ 021407 ---
// GENERATED/FROM-LST prik7.lst:48 N_GEN 0107 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik7.lst:49 N_GEN 0108 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110515
    emit_word(W_0007, f);
    // --- WORD 0008 @ 021410 ---
// GENERATED/FROM-LST prik7.lst:50 N_GEN 0109 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST prik7.lst:51 N_GEN 0110 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007500400004
    emit_word(W_0008, f);
    // --- WORD 0009 @ 021411 ---
// GENERATED/FROM-LST prik7.lst:52 N_GEN 0111 КОМАНДА 04 25 77401 СЛИА -255(М4)
// GENERATED/FROM-LST prik7.lst:53 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    КУС545
// GENERATED/N2 R: +ДИСП70/КУС545=003100 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2257740100103100
    emit_word(W_0009, f);
    // --- WORD 0010 @ 021412 ---
// GENERATED/FROM-LST prik7.lst:54 N_GEN 0113 КОМАНДА 01 30 00014 21414 ПБ НОМ2
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700001402200000
    // TEXT ≠ _ / 9 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: НОМ1 ===
    // --- WORD 0011 @ 021413 ---
// GENERATED/FROM-LST prik7.lst:56 N_GEN 0114 КОМАНДА 00 010 0000 НОМ1 СЧ КУС545
// GENERATED/FROM-LST prik7.lst:57 N_GEN 0115 КОМАНДА 04 24 77401 УИА -255(М4)
// GENERATED/N2 L: +ДИСП70/КУС545=003100 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010310022477401
    emit_word(W_0011, f);
    // === SECTION: НОМ2 ===
    // --- WORD 0012 @ 021414 ---
// GENERATED/FROM-LST prik7.lst:58 N_GEN 0116 КОМАНДА 07 000 0000 НОМ2 ЗП
// КУС-П(М7)
// GENERATED/FROM-LST prik7.lst:59 N_GEN 0117 КОМАНДА 07 30 0000 ПБ ЧТКАТ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЧТКАТ2=010477 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061437000477
    emit_word(W_0012, f);
    // === SECTION: НОМ3 ===
    // --- WORD 0013 @ 021415 ---
// GENERATED/FROM-LST prik7.lst:60 N_GEN 0118 КОМАНДА 02 044 0014 НОМ3 УИИ
// М14(М2)
// GENERATED/FROM-LST prik7.lst:61 N_GEN 0119 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1044001400420004
    // TEXT В F / 2 А 4
    emit_text_word(TEXT_02, f);
    // --- WORD 0014 @ 021416 ---
// GENERATED/FROM-LST prik7.lst:62 N_GEN 0120 КОМАНДА 00 013 0000  СЛЦ   П177
// GENERATED/FROM-LST prik7.lst:63 N_GEN 0121 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 30000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013054500110166
    emit_word(W_0014, f);
    // --- WORD 0015 @ 021417 ---
// GENERATED/FROM-LST prik7.lst:64 N_GEN 0122 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST prik7.lst:65 N_GEN 0123 КОМАНДА 01 27 00021 21421 ПЕ НОМ4
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010706700021
    emit_word(W_0015, f);
    // --- WORD 0016 @ 021420 ---
// GENERATED/FROM-LST prik7.lst:66 N_GEN 0124 КОМАНДА 14 25 00200 СЛИА 128(М14)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6250020002200000
    // TEXT V^ 0^ 0^ 9 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: НОМ4 ===
    // --- WORD 0017 @ 021421 ---
// GENERATED/FROM-LST prik7.lst:68 N_GEN 0125 КОМАНДА 14 22 00000 НОМ4 МОДА
// (М14)
// GENERATED/FROM-LST prik7.lst:69 N_GEN 0126 КОМАНДА 04 010 0377  СЧ    255(М4)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220000020100377
    emit_word(W_0017, f);
    // === SECTION: .ДА ===
    // --- WORD 0018 @ 021422 ---
// GENERATED/FROM-LST prik7.lst:70 N_GEN 0127 КОМАНДА 01 000 0270 21670 ЗП РЯ2П7
// GENERATED/FROM-LST prik7.lst:74 N_GEN 0131 КОМАНДА 00 012 0000 НТЖ МАСПР7
// !К-71 БЫЛО РЯ1П7
// GENERATED/N2 R: +КОНФУС/МАСПР7=071665 +extra 20000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400027001121665
    // TEXT ⏨ _ Ш^ 4 Г^ Х^
    emit_text_word(TEXT_04, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0019 @ 021423 ---
// GENERATED/FROM-LST prik7.lst:75 N_GEN 0132 КОМАНДА 00 036 0060 СДА 64-16 БЫЛО
// 64+32
// GENERATED/FROM-LST prik7.lst:78 N_GEN 0135 КОМАНДА 01 26 00030 21430 ПО НОМ5
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006006600030
    emit_word(W_0019, f);
    // --- WORD 0020 @ 021424 ---
// GENERATED/FROM-LST prik7.lst:81 N_GEN 0136 КОМАНДА 01 010 0270 21670 СЧ РЯ2П7
// GENERATED/FROM-LST prik7.lst:82 N_GEN 0137 КОМАНДА 01 012 0267 21667 НТЖ
// РЯ1П7
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410027004120267
    // TEXT ⏨ 0^ Ш^ ⏨ А^ Ч^
    emit_text_word(TEXT_05, f);
    // --- WORD 0021 @ 021425 ---
// GENERATED/FROM-LST prik7.lst:83 N_GEN 0138 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST prik7.lst:84 N_GEN 0139 КОМАНДА 01 26 00034 21434 ПО НОМ7
// НАШЛИ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014006600034
    emit_word(W_0021, f);
    // --- WORD 0022 @ 021426 ---
// GENERATED/FROM-LST prik7.lst:85 N_GEN 0140 КОМАНДА 01 22 00035 21435 МОДА
// НОМ8
// GENERATED/FROM-LST prik7.lst:86 N_GEN 0141 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003527500000
    // TEXT * _ < ° 0^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0023 @ 021427 ---
// GENERATED/FROM-LST prik7.lst:87 N_GEN 0142 КОМАНДА 01 010 0267 21667 СЧ РЯ1П7
// GENERATED/FROM-LST prik7.lst:88 N_GEN 0143 КОМАНДА 01 26 00031 21431 ПО НОМ6
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410026706600031
    // TEXT ⏨ 0^ Ч^ ’ _ *
    emit_text_word(TEXT_07, f);
    // === SECTION: НОМ5 ===
    // --- WORD 0024 @ 021430 ---
// GENERATED/FROM-LST prik7.lst:89 N_GEN 0144 КОМАНДА 01 22 00015 21415 НОМ5
// МОДА НОМ3
// GENERATED/FROM-LST prik7.lst:90 N_GEN 0145 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620001523700000
    // TEXT * _ , ⩾ 0^ _
    emit_text_word(TEXT_08, f);
    // === SECTION: НОМ6 ===
    // --- WORD 0025 @ 021431 ---
// GENERATED/FROM-LST prik7.lst:91 N_GEN 0146 КОМАНДА 07 010 0000 НОМ6 СЧ
// КУС-П(М7)
// GENERATED/FROM-LST prik7.lst:92 N_GEN 0147 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0025, f);
    // --- WORD 0026 @ 021432 ---
// GENERATED/FROM-LST prik7.lst:93 N_GEN 0148 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik7.lst:94 N_GEN 0149 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062000110521
    emit_word(W_0026, f);
    // --- WORD 0027 @ 021433 ---
// GENERATED/FROM-LST prik7.lst:95 N_GEN 0150 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/FROM-LST prik7.lst:96 N_GEN 0151 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043437000514
    emit_word(W_0027, f);
    // === SECTION: НОМ7 ===
    // --- WORD 0028 @ 021434 ---
// GENERATED/FROM-LST prik7.lst:100 N_GEN 0155 КОМАНДА 01 010 0267 21667 НОМ7 СЧ
// РЯ1П7
// GENERATED/FROM-LST prik7.lst:101 N_GEN 0156 КОМАНДА 01 26 00030 21430 ПО НОМ5
// COMMENT-SOURCE prik7.be:83 ------ ПЕЧ.СООБЩЕНИЙ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0410026706600030
    // TEXT ⏨ 0^ Ч^ ’ _ ]
    emit_text_word(TEXT_09, f);
    // === SECTION: НОМ8 ===
    // --- WORD 0029 @ 021435 ---
// GENERATED/FROM-LST prik7.lst:102 N_GEN 0157 КОМАНДА 01 22 00036 21436 НОМ8
// МОДА НОМ9
// GENERATED/FROM-LST prik7.lst:103 N_GEN 0158 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003627700000
    // TEXT * _ > ′ 0^ _
    emit_text_word(TEXT_10, f);
    // === SECTION: НОМ9 ===
    // --- WORD 0030 @ 021436 ---
// GENERATED/FROM-LST prik7.lst:104 N_GEN 0159 КОМАНДА 01 010 0270 21670 НОМ9 СЧ
// РЯ2П7
// GENERATED/FROM-LST prik7.lst:105 N_GEN 0160 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410027001217204
    // TEXT ⏨ 0^ Ш^ 5 > 4^
    emit_text_word(TEXT_11, f);
    // --- WORD 0031 @ 021437 ---
// GENERATED/FROM-LST prik7.lst:106 N_GEN 0161 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+1-П(М7) <ШИФР>
// GENERATED/FROM-LST prik7.lst:107 N_GEN 0162 КОМАНДА 01 010 0270 21670 СЧ
// РЯ2П7
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061604100270
    emit_word(W_0031, f);
    // --- WORD 0032 @ 021440 ---
// GENERATED/FROM-LST prik7.lst:108 N_GEN 0163 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prik7.lst:109 N_GEN 0164 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005001217204
    emit_word(W_0032, f);
    // --- WORD 0033 @ 021441 ---
// GENERATED/FROM-LST prik7.lst:110 N_GEN 0165 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+2-П(М7) <ШИФР>
// GENERATED/FROM-LST prik7.lst:111 N_GEN 0166 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061700420004
    emit_word(W_0033, f);
    // --- WORD 0034 @ 021442 ---
// GENERATED/FROM-LST prik7.lst:112 N_GEN 0167 КОМАНДА 00 013 0000  СЛЦ   П377
// GENERATED/FROM-LST prik7.lst:113 N_GEN 0168 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 30000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013054600360037
    emit_word(W_0034, f);
    // --- WORD 0035 @ 021443 ---
// GENERATED/FROM-LST prik7.lst:114 N_GEN 0169 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST prik7.lst:115 N_GEN 0170 КОМАНДА 01 015 0274 21674 ИЛИ СТР
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057304150274
    emit_word(W_0035, f);
    // --- WORD 0036 @ 021444 ---
// GENERATED/FROM-LST prik7.lst:116 N_GEN 0171 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+3-П(М7) <N СКВ>
// GENERATED/FROM-LST prik7.lst:117 N_GEN 0172 КОМАНДА 07 010 0000 СЧ КОПР-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062034100600
    emit_word(W_0036, f);
    // --- WORD 0037 @ 021445 ---
// GENERATED/FROM-LST prik7.lst:118 N_GEN 0173 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// 7 ЛОГ.НОМЕР
// GENERATED/FROM-LST prik7.lst:119 N_GEN 0174 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061572400615
    emit_word(W_0037, f);
    // --- WORD 0038 @ 021446 ---
// GENERATED/FROM-LST prik7.lst:120 N_GEN 0175 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/FROM-LST prik7.lst:121 N_GEN 0176 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071577100000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 021447 ---
// GENERATED/FROM-LST prik7.lst:122 N_GEN 0177 КОМАНДА 01 30 00030 21430 ПБ НОМ5
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700003002200000
    // TEXT ≠ _ ] 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ИНФА ===
    // --- WORD 0040 @ 021450 ---
// GENERATED/FROM-LST prik7.lst:126 N_GEN 0180 КОМАНДА 01 010 0316 21716 ИНФА СЧ
// ТНЕТП
// GENERATED/FROM-LST prik7.lst:127 N_GEN 0181 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031634000635
    emit_word(W_0040, f);
    // --- WORD 0041 @ 021451 ---
// GENERATED/FROM-LST prik7.lst:128 N_GEN 0182 КОМАНДА 04 24 0000 УИА МГРП(М4)
// GENERATED/FROM-LST prik7.lst:129 N_GEN 0183 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240145500100162
    emit_word(W_0041, f);
    // --- WORD 0042 @ 021452 ---
// GENERATED/FROM-LST prik7.lst:130 N_GEN 0184 КОМАНДА 01 000 0271 21671 ЗП
// ШАБЛО
// GENERATED/FROM-LST prik7.lst:131 N_GEN 0185 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027100100160
    emit_word(W_0042, f);
    // --- WORD 0043 @ 021453 ---
// GENERATED/FROM-LST prik7.lst:132 N_GEN 0186 КОМАНДА 01 000 0272 21672 ЗП
// ШАБЛО+1
// GENERATED/FROM-LST prik7.lst:134 N_GEN 0188 КОМАНДА 01 22 00310 21710 МОДА ТА
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027206200310
    // TEXT ⏨ _ Ы^ * _ S^
    emit_text_word(TEXT_13, f);
    // --- WORD 0044 @ 021454 ---
// GENERATED/FROM-LST prik7.lst:135 N_GEN 0189 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik7.lst:137 N_GEN 0191 КОМАНДА 01 22 00251 21651 МОДА
// ПЕРЕЧ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000006200251
    emit_word(W_0044, f);
    // --- WORD 0045 @ 021455 ---
// GENERATED/FROM-LST prik7.lst:139 N_GEN 0192 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000057100000
    // TEXT 9 _ _ Э^ 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0046 @ 021456 ---
// GENERATED/FROM-LST prik7.lst:141 N_GEN 0194 КОМАНДА 01 010 0317 21717 СЧ
// ТСБОЙ
// GENERATED/FROM-LST prik7.lst:142 N_GEN 0195 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
// COMMENT-SOURCE prik7.be:123 == ДЛЯ А1 ==
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031734000635
    emit_word(W_0046, f);
    // --- WORD 0047 @ 021457 ---
// GENERATED/FROM-LST prik7.lst:143 N_GEN 0196 КОМАНДА 04 24 0000 УИА ШИФРАЦ(М4)
// GENERATED/FROM-LST prik7.lst:146 N_GEN 0197 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240060000100132
    emit_word(W_0047, f);
    // --- WORD 0048 @ 021460 ---
// GENERATED/FROM-LST prik7.lst:147 N_GEN 0198 КОМАНДА 01 000 0271 21671 ЗП
// ШАБЛО
// GENERATED/FROM-LST prik7.lst:148 N_GEN 0199 КОМАНДА 00 010 0130  СЧ    Е27
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027100100130
    // TEXT ⏨ _ Щ^ _ 0^ |
    emit_text_word(TEXT_15, f);
    // --- WORD 0049 @ 021461 ---
// GENERATED/FROM-LST prik7.lst:149 N_GEN 0200 КОМАНДА 01 000 0272 21672 ИН ЗП
// ШАБЛО+1
// GENERATED/FROM-LST prik7.lst:151 N_GEN 0202 КОМАНДА 01 22 00310 21710 МОДА ТА
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027206200310
    emit_word(W_0049, f);
    // --- WORD 0050 @ 021462 ---
// GENERATED/FROM-LST prik7.lst:152 N_GEN 0203 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000002200000
    emit_word(W_0050, f);
    // === SECTION: G21463 ===
    // --- WORD 0051 @ 021463 ---
// GENERATED/FROM-LST prik7.lst:155 N_GEN 0205 КОМАНДА 12 044 0013 G21463 УИИ
// М13(М12)
// GENERATED/FROM-LST prik7.lst:156 N_GEN 0206 КОМАНДА 01 30 00251 21651 ПБ
// ПЕРЕЧ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5044001307000251
    emit_word(W_0051, f);
    // === SECTION: ИНФИ ===
    // --- WORD 0052 @ 021464 ---
// GENERATED/FROM-LST prik7.lst:159 N_GEN 0209 КОМАНДА 01 010 0316 21716 ИНФИ СЧ
// ТНЕТП БЫЛО ТУСВА
// GENERATED/FROM-LST prik7.lst:160 N_GEN 0210 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+1-П(М7) С:N УС-ВА:
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031634000635
    emit_word(W_0052, f);
    // --- WORD 0053 @ 021465 ---
// GENERATED/FROM-LST prik7.lst:161 N_GEN 0211 КОМАНДА 04 24 0000 УИА МГРП(М4)
// GENERATED/FROM-LST prik7.lst:162 N_GEN 0212 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240145500100161
    emit_word(W_0053, f);
    // --- WORD 0054 @ 021466 ---
// GENERATED/FROM-LST prik7.lst:163 N_GEN 0213 КОМАНДА 01 000 0271 21671 ЗП
// ШАБЛО
// GENERATED/FROM-LST prik7.lst:164 N_GEN 0214 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027100100157
    emit_word(W_0054, f);
    // --- WORD 0055 @ 021467 ---
// GENERATED/FROM-LST prik7.lst:165 N_GEN 0215 КОМАНДА 01 000 0272 21672 ЗП
// ШАБЛО+1
// GENERATED/FROM-LST prik7.lst:166 N_GEN 0216 КОМАНДА 01 22 00312 21712 МОДА
// ТПИПЛ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027206200312
    emit_word(W_0055, f);
    // --- WORD 0056 @ 021470 ---
// GENERATED/FROM-LST prik7.lst:167 N_GEN 0217 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST prik7.lst:168 N_GEN 0218 КОМАНДА 01 22 00251 21651 МОДА
// ПЕРЕЧ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000006200251
    emit_word(W_0056, f);
    // --- WORD 0057 @ 021471 ---
// GENERATED/FROM-LST prik7.lst:170 N_GEN 0219 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000057100000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 021472 ---
// GENERATED/FROM-LST prik7.lst:171 N_GEN 0220 КОМАНДА 01 010 0317 21717 СЧ
// ТСБОЙ
// GENERATED/FROM-LST prik7.lst:172 N_GEN 0221 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410031734000635
    emit_word(W_0058, f);
    // --- WORD 0059 @ 021473 ---
// GENERATED/FROM-LST prik7.lst:173 N_GEN 0222 КОМАНДА 04 24 0000 УИА ШИФРАЦ(М4)
// GENERATED/FROM-LST prik7.lst:174 N_GEN 0223 КОМАНДА 00 010 0131  СЧ    Е26
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240060000100131
    emit_word(W_0059, f);
    // --- WORD 0060 @ 021474 ---
// GENERATED/FROM-LST prik7.lst:175 N_GEN 0224 КОМАНДА 01 000 0271 21671 ЗП
// ШАБЛО
// GENERATED/FROM-LST prik7.lst:176 N_GEN 0225 КОМАНДА 00 010 0127  СЧ    Е28
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027100100127
    emit_word(W_0060, f);
    // --- WORD 0061 @ 021475 ---
// GENERATED/FROM-LST prik7.lst:177 N_GEN 0226 КОМАНДА 01 000 0272 21672 ЗП
// ШАБЛО+1
// GENERATED/FROM-LST prik7.lst:178 N_GEN 0227 КОМАНДА 01 30 00063 21463 ПБ
// G21463
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400027207000063
    emit_word(W_0061, f);
    // === SECTION: НОМВХХ ===
    // --- WORD 0062 @ 021476 ---
// GENERATED/FROM-LST prik7.lst:191 N_GEN 0240 КОМАНДА 07 010 0000 НОМВХХ СЧ
// КОПР-П(М7)
// GENERATED/FROM-LST prik7.lst:192 N_GEN 0241 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE prik7.be:162 Н О В О С Т И   Б У Ф Е Р А  В Ы В О Д А  N 22
// COMMENT-SOURCE prik7.be:163 ----------------------------------------------
// COMMENT-SOURCE prik7.be:165 ТР6 = 22; 48Р ТР4 = 1
// COMMENT-SOURCE prik7.be:168 ИНФ О АЦПУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410060034000634
    emit_word(W_0062, f);
    // --- WORD 0063 @ 021477 ---
// GENERATED/FROM-LST prik7.lst:193 N_GEN 0242 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik7.lst:194 N_GEN 0243 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110104
    emit_word(W_0063, f);
    // --- WORD 0064 @ 021500 ---
// GENERATED/FROM-LST prik7.lst:195 N_GEN 0244 КОМАНДА 01 27 00110 21510 ПЕ НОМИ
// НОМ ПИ
// GENERATED/FROM-LST prik7.lst:197 N_GEN 0246 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0670011034101326
    emit_word(W_0064, f);
    // --- WORD 0065 @ 021501 ---
// GENERATED/FROM-LST prik7.lst:198 N_GEN 0247 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST prik7.lst:199 N_GEN 0248 КОМАНДА 01 27 00112 21512 ПЕ НОМЛ
// НОМ ПЛ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010506700112
    emit_word(W_0065, f);
    // --- WORD 0066 @ 021502 ---
// GENERATED/FROM-LST prik7.lst:201 N_GEN 0250 КОМАНДА 07 010 0000 СЧ ТР4-П(М7)
// GENERATED/FROM-LST prik7.lst:202 N_GEN 0251 КОМАНДА 00 011 0106  И     Е45
// GENERATED/N2 L: +ПРИКАЗ/ТР4=011326 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132600110106
    emit_word(W_0066, f);
    // --- WORD 0067 @ 021503 ---
// GENERATED/FROM-LST prik7.lst:203 N_GEN 0252 КОМАНДА 01 27 00114 21514 ПЕ НОМО
// НОМ ОБЩИЙ
// GENERATED/FROM-LST prik7.lst:205 N_GEN 0254 КОМАНДА 01 22 00050 21450 МОДА
// ИНФА
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670011406200050
    emit_word(W_0067, f);
    // --- WORD 0068 @ 021504 ---
// GENERATED/FROM-LST prik7.lst:207 N_GEN 0255 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 021505 ---
// GENERATED/FROM-LST prik7.lst:208 N_GEN 0256 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000102200000
    emit_word(W_0069, f);
    // === SECTION: НОМПЕЧ ===
    // --- WORD 0070 @ 021506 ---
// GENERATED/FROM-LST prik7.lst:212 N_GEN 0257 КОМАНДА 01 22 00125 21525 НОМПЕЧ
// МОДА НОМВЫВ
// GENERATED/FROM-LST prik7.lst:213 N_GEN 0258 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620012553100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 021507 ---
// GENERATED/FROM-LST prik7.lst:214 N_GEN 0259 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// GENERATED/FROM-LST prik7.lst:215 N_GEN 0260 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043437000514
    emit_word(W_0071, f);
    // === SECTION: НОМИ ===
    // --- WORD 0072 @ 021510 ---
// GENERATED/FROM-LST prik7.lst:219 N_GEN 0264 КОМАНДА 01 22 00064 21464 НОМИ
// МОДА ИНФИ
// GENERATED/FROM-LST prik7.lst:220 N_GEN 0265 КОМАНДА 12 31 00000  ПВ    (М12)
// COMMENT-SOURCE prik7.be:192 ИНФ О ПИ
// PROVENANCE lst-code LST-PROVED  OBJECT 0620006453100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 021511 ---
// GENERATED/FROM-LST prik7.lst:221 N_GEN 0266 КОМАНДА 04 24 00002  УИА   2(М4)
// GENERATED/FROM-LST prik7.lst:222 N_GEN 0267 КОМАНДА 01 30 00106 21506 ПБ
// НОМПЕЧ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000207000106
    emit_word(W_0073, f);
    // === SECTION: НОМЛ ===
    // --- WORD 0074 @ 021512 ---
// GENERATED/FROM-LST prik7.lst:226 N_GEN 0271 КОМАНДА 01 22 00064 21464 НОМЛ
// МОДА ИНФИ
// GENERATED/FROM-LST prik7.lst:227 N_GEN 0272 КОМАНДА 12 31 00000  ПВ    (М12)
// COMMENT-SOURCE prik7.be:199 ИНФ О ПЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 0620006453100000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 021513 ---
// GENERATED/FROM-LST prik7.lst:228 N_GEN 0273 КОМАНДА 04 24 00004  УИА   4(М4)
// GENERATED/FROM-LST prik7.lst:229 N_GEN 0274 КОМАНДА 01 30 00106 21506 ПБ
// НОМПЕЧ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000407000106
    emit_word(W_0075, f);
    // === SECTION: НОМО ===
    // --- WORD 0076 @ 021514 ---
// GENERATED/FROM-LST prik7.lst:231 N_GEN 0276 КОМАНДА 01 22 00050 21450 НОМО
// МОДА ИНФА
// GENERATED/FROM-LST prik7.lst:232 N_GEN 0277 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620005053100000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 021515 ---
// GENERATED/FROM-LST prik7.lst:233 N_GEN 0278 КОМАНДА 01 22 00064 21464 МОДА
// ИНФИ
// GENERATED/FROM-LST prik7.lst:234 N_GEN 0279 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620006453100000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 021516 ---
// GENERATED/FROM-LST prik7.lst:237 N_GEN 0282 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST prik7.lst:238 N_GEN 0283 КОМАНДА 01 22 00125 21525 МОДА
// НОМВЫВ
// COMMENT-SOURCE prik7.be:210 МОДА ИНФЧПК
// COMMENT-SOURCE prik7.be:211 ПВ (М12)
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000106200125
    emit_word(W_0078, f);
    // --- WORD 0079 @ 021517 ---
// GENERATED/FROM-LST prik7.lst:240 N_GEN 0284 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 021520 ---
// GENERATED/FROM-LST prik7.lst:241 N_GEN 0285 КОМАНДА 04 24 00002  УИА   2(М4)
// GENERATED/FROM-LST prik7.lst:242 N_GEN 0286 КОМАНДА 01 22 00125 21525 МОДА
// НОМВЫВ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000206200125
    emit_word(W_0080, f);
    // --- WORD 0081 @ 021521 ---
// GENERATED/FROM-LST prik7.lst:244 N_GEN 0287 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 021522 ---
// GENERATED/FROM-LST prik7.lst:245 N_GEN 0288 КОМАНДА 04 24 00004  УИА   4(М4)
// GENERATED/FROM-LST prik7.lst:246 N_GEN 0289 КОМАНДА 01 22 00125 21525 МОДА
// НОМВЫВ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000406200125
    emit_word(W_0082, f);
    // --- WORD 0083 @ 021523 ---
// GENERATED/FROM-LST prik7.lst:248 N_GEN 0290 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 021524 ---
// GENERATED/FROM-LST prik7.lst:249 N_GEN 0291 КОМАНДА 07 30 0000 ПБ ПР1А-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПР1А=010514 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700051402200000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 021525 ---
// GENERATED/FROM-LST prik7.lst:253 N_GEN 0294 КОМАНДА 04 044 0010 УИИ М10(М4)
// GENERATED/FROM-LST prik7.lst:254 N_GEN 0295 КОМАНДА 10 25 77777 СЛИА -1(М10)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2044001042577777
    emit_word(W_0085, f);
    // --- WORD 0086 @ 021526 ---
// GENERATED/FROM-LST prik7.lst:255 N_GEN 0296 КОМАНДА 07 010 0000 СЧ КОПР-П(М7)
// УСТ.7 ЛОГ.КАНАЛ
// GENERATED/FROM-LST prik7.lst:256 N_GEN 0297 КОМАНДА 07 000 0000 ЗП ПОЛЕ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОПР=010600 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410060034000615
    emit_word(W_0086, f);
    // --- WORD 0087 @ 021527 ---
// GENERATED/FROM-LST prik7.lst:257 N_GEN 0298 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/FROM-LST prik7.lst:259 N_GEN 0300 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063402400003
    emit_word(W_0087, f);
    // --- WORD 0088 @ 021530 ---
// GENERATED/FROM-LST prik7.lst:260 N_GEN 0301 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik7.lst:261 N_GEN 0302 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    emit_word(W_0088, f);
    // --- WORD 0089 @ 021531 ---
// GENERATED/FROM-LST prik7.lst:262 N_GEN 0303 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST prik7.lst:263 N_GEN 0304 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0089, f);
    // --- WORD 0090 @ 021532 ---
// GENERATED/FROM-LST prik7.lst:264 N_GEN 0305 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST prik7.lst:265 N_GEN 0306 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000200360076
    emit_word(W_0090, f);
    // --- WORD 0091 @ 021533 ---
// GENERATED/FROM-LST prik7.lst:266 N_GEN 0307 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST prik7.lst:267 N_GEN 0308 КОМАНДА 00 013 0000  СЛЦ   КУСВЫВ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/N2 R: +ДИСП70/КУСВЫВ=003103 +extra 30000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060600133103
    emit_word(W_0091, f);
    // --- WORD 0092 @ 021534 ---
// GENERATED/FROM-LST prik7.lst:268 N_GEN 0309 КОМАНДА 07 000 0000 ЗП КУС-П(М7)
// GENERATED/FROM-LST prik7.lst:269 N_GEN 0310 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// 550 ЗОНУ --> В ОЗУ ПО АДРЕСУ М2
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061473105176
    emit_word(W_0092, f);
    // --- WORD 0093 @ 021535 ---
// GENERATED/FROM-LST prik7.lst:276 N_GEN 0315 КОМАНДА 15 24 77770 УИА -8(М15)
// ЦИКЛ ПО 8 КЛАССАМ
// COMMENT-SOURCE prik7.be:242 УИИ М10(М4)
// COMMENT-SOURCE prik7.be:243 СЛИА -1(М10)     М10=0-НОМА ДЛЯ АЦПУ
// COMMENT-SOURCE prik7.be:247 ------ ПРОСМОТР ОЧЕРЕДЕЙ ВСЕХ КЛАССОВ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 6647777002200000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 021536 ---
// GENERATED/FROM-LST prik7.lst:282 N_GEN 0320 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST prik7.lst:283 N_GEN 0321 КОМАНДА 15 010 1674 СЧ
// ОЧКЛ+8(М15)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1220000064101674
    emit_word(W_0094, f);
    // --- WORD 0095 @ 021537 ---
// GENERATED/FROM-LST prik7.lst:284 N_GEN 0322 КОМАНДА 04 011 0000 И
// Е48П37-1(М4)
// GENERATED/FROM-LST prik7.lst:285 N_GEN 0323 КОМАНДА 01 26 00241 21641 ПО
// НОМВ1 НЕТ ВЫДАЧ НА АЦПУ В КЛАССЕ
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2011022406600241
    emit_word(W_0095, f);
    // --- WORD 0096 @ 021540 ---
// GENERATED/FROM-LST prik7.lst:286 N_GEN 0324 КОМАНДА 04 026 0000 СД КСД1-1(М4)
// БЫЛО ПЕРЕД ПО
// GENERATED/N2 L: +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2026007702200000
    emit_word(W_0096, f);
    // === SECTION: НОМВ0 ===
    // --- WORD 0097 @ 021541 ---
// GENERATED/FROM-LST prik7.lst:288 N_GEN 0325 КОМАНДА 00 040 0003 НОМВ0 УИ М3
// ОТН.АДР. ЯЧЕЙКИ С ШИФРОМ
// GENERATED/FROM-LST prik7.lst:289 N_GEN 0326 КОМАНДА 01 000 0270 21670 ЗП
// РЯ2П7
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000304000270
    emit_word(W_0097, f);
    // --- WORD 0098 @ 021542 ---
// GENERATED/FROM-LST prik7.lst:291 N_GEN 0328 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST prik7.lst:292 N_GEN 0329 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// ДЕЙСТВ.АДР.ЯЧЕЙКИ С ШИФРОМ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000314101675
    emit_word(W_0098, f);
    // --- WORD 0099 @ 021543 ---
// GENERATED/FROM-LST prik7.lst:293 N_GEN 0330 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST prik7.lst:294 N_GEN 0331 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264701217204
    emit_word(W_0099, f);
    // --- WORD 0100 @ 021544 ---
// GENERATED/FROM-LST prik7.lst:295 N_GEN 0332 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+1-П(М7) 1-АЯ ПОЛОВИНА ШИФРА
// GENERATED/FROM-LST prik7.lst:298 N_GEN 0335 КОМАНДА 07 010 0000 СЧ
// ПУСТО-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061634100670
    emit_word(W_0100, f);
    // --- WORD 0101 @ 021545 ---
// GENERATED/FROM-LST prik7.lst:299 N_GEN 0336 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+4-П(М7)
// GENERATED/FROM-LST prik7.lst:300 N_GEN 0337 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+5-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062134000622
    emit_word(W_0101, f);
    // --- WORD 0102 @ 021546 ---
// GENERATED/FROM-LST prik7.lst:301 N_GEN 0338 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik7.lst:302 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062000100163
    emit_word(W_0102, f);
    // --- WORD 0103 @ 021547 ---
// GENERATED/FROM-LST prik7.lst:303 N_GEN 0340 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+6-П(М7)
// GENERATED/FROM-LST prik7.lst:304 N_GEN 0341 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062326400000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 021550 ---
// GENERATED/FROM-LST prik7.lst:306 N_GEN 0343 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// GENERATED/FROM-LST prik7.lst:307 N_GEN 0344 КОМАНДА 01 011 0275 21675 И Е13П8
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410167504110275
    emit_word(W_0104, f);
    // --- WORD 0105 @ 021551 ---
// GENERATED/FROM-LST prik7.lst:308 N_GEN 0345 КОМАНДА 01 26 00161 21561 ПО
// НОМВБ НЕ УКАЗАНО NЭВМ И NУ-ВА
// GENERATED/FROM-LST prik7.lst:309 N_GEN 0346 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660016100360107
    emit_word(W_0105, f);
    // --- WORD 0106 @ 021552 ---
// GENERATED/FROM-LST prik7.lst:310 N_GEN 0347 КОМАНДА 01 000 0267 21667 ЗП
// РЯ1П7
// GENERATED/FROM-LST prik7.lst:311 N_GEN 0348 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400026700111163
    emit_word(W_0106, f);
    // --- WORD 0107 @ 021553 ---
// GENERATED/FROM-LST prik7.lst:312 N_GEN 0349 КОМАНДА 01 26 00156 21556 ПО
// НОМВА НЕ УКАЗАН N У-ВА
// GENERATED/FROM-LST prik7.lst:313 N_GEN 0350 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660015600360101
    emit_word(W_0107, f);
    // --- WORD 0108 @ 021554 ---
// GENERATED/FROM-LST prik7.lst:314 N_GEN 0351 КОМАНДА 04 22 77777  МОДА  -1(М4)
// GENERATED/FROM-LST prik7.lst:315 N_GEN 0352 КОМАНДА 01 015 0300 21700 ИЛИ
// ТАЦПУ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2227777704150300
    emit_word(W_0108, f);
    // --- WORD 0109 @ 021555 ---
// GENERATED/FROM-LST prik7.lst:316 N_GEN 0353 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+5-П(М7) Т: А<N У-ВА>
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062202200000
    emit_word(W_0109, f);
    // === SECTION: НОМВА ===
    // --- WORD 0110 @ 021556 ---
// GENERATED/FROM-LST prik7.lst:319 N_GEN 0355 КОМАНДА 01 010 0267 21667 НОМВА
// СЧ РЯ1П7
// GENERATED/FROM-LST prik7.lst:320 N_GEN 0356 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410026700360103
    emit_word(W_0110, f);
    // --- WORD 0111 @ 021557 ---
// GENERATED/FROM-LST prik7.lst:321 N_GEN 0357 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST prik7.lst:322 N_GEN 0358 КОМАНДА 01 26 00161 21561 ПО
// НОМВБ НЕ УКАЗАНА ЭВМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116306600161
    emit_word(W_0111, f);
    // --- WORD 0112 @ 021560 ---
// GENERATED/FROM-LST prik7.lst:323 N_GEN 0359 КОМАНДА 01 015 0304 21704 ИЛИ
// ТЭВМ
// GENERATED/FROM-LST prik7.lst:324 N_GEN 0360 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+3-П(М7) ЭВМ
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415030434000620
    emit_word(W_0112, f);
    // === SECTION: НОМВБ ===
    // --- WORD 0113 @ 021561 ---
// GENERATED/FROM-LST prik7.lst:326 N_GEN 0362 КОМАНДА 03 010 1675 НОМВБ СЧ
// ШОЧ(М3)
// GENERATED/FROM-LST prik7.lst:327 N_GEN 0363 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410167500110145
    emit_word(W_0113, f);
    // --- WORD 0114 @ 021562 ---
// GENERATED/FROM-LST prik7.lst:328 N_GEN 0364 КОМАНДА 01 26 00175 21575 ПО
// НОМВД СТОИМ В ОЧЕРЕДИ, А НЕ ВЫДАЕМ НА АЦПУ
// GENERATED/FROM-LST prik7.lst:329 N_GEN 0365 КОМАНДА 11 24 77777 УИА -1(М11)
// COMMENT-SOURCE prik7.be:294 А НЕ ВЫДАЕМ НА АЦПУ
// PROVENANCE lst-code LST-PROVED  OBJECT 0660017546477777
    emit_word(W_0114, f);
    // --- WORD 0115 @ 021563 ---
// GENERATED/FROM-LST prik7.lst:330 N_GEN 0366 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST prik7.lst:331 N_GEN 0367 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100111163
    emit_word(W_0115, f);
    // --- WORD 0116 @ 021564 ---
// GENERATED/FROM-LST prik7.lst:332 N_GEN 0368 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST prik7.lst:333 N_GEN 0369 КОМАНДА 00 040 0005 УИ М5 М5:= N
// ЭВМ * 2
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400005
    emit_word(W_0116, f);
    // === SECTION: НОМВБ1 ===
    // --- WORD 0117 @ 021565 ---
// GENERATED/FROM-LST prik7.lst:335 N_GEN 0371 КОМАНДА 05 22 00000 НОМВБ1 МОДА
// (М5)
// GENERATED/FROM-LST prik7.lst:336 N_GEN 0372 КОМАНДА 02 010 1644 СЧ СВ-2(М2)
// COMMENT-SOURCE prik7.be:300 ***** ПЕРЕПИСЬ ТЕКУЩ.ЗОНЫ ДЛЯ А0 И А1
// PROVENANCE lst-code LST-PROVED  OBJECT 2620000010101644
    emit_word(W_0117, f);
    // --- WORD 0118 @ 021566 ---
// GENERATED/FROM-LST prik7.lst:337 N_GEN 0373 КОМАНДА 04 011 0000 И
// Е48П37-1(М4)
// GENERATED/FROM-LST prik7.lst:338 N_GEN 0374 КОМАНДА 04 026 0000 СД КСД1-1(М4)
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
// GENERATED/N2 R: +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2011022420260077
    emit_word(W_0118, f);
    // --- WORD 0119 @ 021567 ---
// GENERATED/FROM-LST prik7.lst:341 N_GEN 0375 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST prik7.lst:342 N_GEN 0376 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+9-П(М7) ДЛЯ ВЫДЕЛЕНИЯ ДОБАВКИ
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000034000626
    emit_word(W_0119, f);
    // --- WORD 0120 @ 021570 ---
// GENERATED/FROM-LST prik7.lst:343 N_GEN 0377 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik7.lst:344 N_GEN 0378 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023122200000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 021571 ---
// GENERATED/FROM-LST prik7.lst:345 N_GEN 0379 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+10-П(М7)
// GENERATED/FROM-LST prik7.lst:346 N_GEN 0380 КОМАНДА 01 22 00175 21575 МОДА
// НОМВД ДЛЯ ПИ,ПЛ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062706200175
    emit_word(W_0121, f);
    // --- WORD 0122 @ 021572 ---
// GENERATED/FROM-LST prik7.lst:347 N_GEN 0381 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST prik7.lst:348 N_GEN 0382 КОМАНДА 04 25 00002 СЛИА 2(М4)
// ПЕРЕХОД НА А1
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4350000022500002
    emit_word(W_0122, f);
    // --- WORD 0123 @ 021573 ---
// GENERATED/FROM-LST prik7.lst:349 N_GEN 0383 КОМАНДА 01 22 00165 21565 МОДА
// НОМВБ1
// GENERATED/FROM-LST prik7.lst:350 N_GEN 0384 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620016547700000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 021574 ---
// GENERATED/FROM-LST prik7.lst:351 N_GEN 0385 КОМАНДА 04 24 00001 УИА 1(М4)
// ВОСС.ДЛЯ МЕТКИ НОМВ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000102200000
    emit_word(W_0124, f);
    // === SECTION: НОМВД ===
    // --- WORD 0125 @ 021575 ---
// GENERATED/FROM-LST prik7.lst:354 N_GEN 0387 КОМАНДА 01 010 0270 21670 НОМВД
// СЧ РЯ2П7
// GENERATED/FROM-LST prik7.lst:355 N_GEN 0388 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410027000360026
    emit_word(W_0125, f);
    // --- WORD 0126 @ 021576 ---
// GENERATED/FROM-LST prik7.lst:356 N_GEN 0389 КОМАНДА 01 021 0276 21676 РЗБ
// НННН77
// GENERATED/FROM-LST prik7.lst:357 N_GEN 0390 КОМАНДА 01 015 0305 21705 ИЛИ
// ТNИДЕН
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421027604150305
    emit_word(W_0126, f);
    // --- WORD 0127 @ 021577 ---
// GENERATED/FROM-LST prik7.lst:358 N_GEN 0391 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+2-П(М7) НОМ ОЧЕР
// GENERATED/FROM-LST prik7.lst:360 N_GEN 0393 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061700100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 021600 ---
// GENERATED/FROM-LST prik7.lst:361 N_GEN 0394 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+4-П(М7)
// GENERATED/FROM-LST prik7.lst:362 N_GEN 0395 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062114101675
    emit_word(W_0128, f);
    // --- WORD 0129 @ 021601 ---
// GENERATED/FROM-LST prik7.lst:363 N_GEN 0396 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST prik7.lst:364 N_GEN 0397 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011600110231
    emit_word(W_0129, f);
    // === SECTION: НОМВЕ ===
    // --- WORD 0130 @ 021602 ---
// GENERATED/FROM-LST prik7.lst:368 N_GEN 0401 КОМАНДА 00 040 0006 НОМВЕ УИ М6
// GENERATED/FROM-LST prik7.lst:369 N_GEN 0402 КОМАНДА 01 22 00220 21620 МОДА
// НОМВЕ2
// COMMENT-SOURCE prik7.be:329 ------ ПОДСЧЕТ КОЛ-ВА ЗОН ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000606200220
    emit_word(W_0130, f);
    // --- WORD 0131 @ 021603 ---
// GENERATED/FROM-LST prik7.lst:370 N_GEN 0403 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST prik7.lst:371 N_GEN 0404 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2740000022200000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 021604 ---
// GENERATED/FROM-LST prik7.lst:372 N_GEN 0405 КОМАНДА 07-012 0013 НТЖ
// ПОЛЕ+10-П(М7) СВ
// GENERATED/FROM-LST prik7.lst:373 N_GEN 0406 КОМАНДА 01 26 00245 21645 ПО
// НОМВЕ1
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00012 +extra 20000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412062706600245
    emit_word(W_0132, f);
    // --- WORD 0133 @ 021605 ---
// GENERATED/FROM-LST prik7.lst:374 N_GEN 0407 КОМАНДА 01 22 00220 21620 МОДА
// НОМВЕ2
// GENERATED/FROM-LST prik7.lst:375 N_GEN 0408 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620022043500000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 021606 ---
// GENERATED/FROM-LST prik7.lst:377 N_GEN 0410 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST prik7.lst:378 N_GEN 0411 КОМАНДА 07-012 0013 НТЖ
// ПОЛЕ+13-П(М7) СВ ДЛЯ А1
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00015 +extra 20000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000634120632
    emit_word(W_0134, f);
    // --- WORD 0135 @ 021607 ---
// GENERATED/FROM-LST prik7.lst:379 N_GEN 0412 КОМАНДА 01 27 00220 21620 ПЕ
// НОМВЕ2
// GENERATED/FROM-LST prik7.lst:380 N_GEN 0413 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670022046400001
    emit_word(W_0135, f);
    // --- WORD 0136 @ 021610 ---
// GENERATED/FROM-LST prik7.lst:381 N_GEN 0414 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+12-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00014 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410063102200000
    emit_word(W_0136, f);
    // === SECTION: НОМВЕ3 ===
    // --- WORD 0137 @ 021611 ---
// GENERATED/FROM-LST prik7.lst:383 N_GEN 0415 КОМАНДА 01 000 0270 21670 НОМВЕ3
// ЗП РЯ2П7
// GENERATED/FROM-LST prik7.lst:384 N_GEN 0416 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400027034100621
    emit_word(W_0137, f);
    // --- WORD 0138 @ 021612 ---
// GENERATED/FROM-LST prik7.lst:385 N_GEN 0417 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+9-П(М7) КОЛ-ВО ЗОН УЖЕ ПРОСМОТРЕННЫХ
// GENERATED/FROM-LST prik7.lst:386 N_GEN 0418 КОМАНДА 01 010 0270 21670 СЧ
// РЯ2П7
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062604100270
    emit_word(W_0138, f);
    // --- WORD 0139 @ 021613 ---
// GENERATED/FROM-LST prik7.lst:387 N_GEN 0419 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST prik7.lst:388 N_GEN 0420 КОМАНДА 01 000 0270 21670 ЗП
// РЯ2П7 ДОБАВКА В ЧИТОМ ВИДЕ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011204000270
    emit_word(W_0139, f);
    // --- WORD 0140 @ 021614 ---
// GENERATED/FROM-LST prik7.lst:389 N_GEN 0421 КОМАНДА 01 22 00247 21647 МОДА
// НОМВЕ4
// GENERATED/FROM-LST prik7.lst:390 N_GEN 0422 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620024743500000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 021615 ---
// GENERATED/FROM-LST prik7.lst:396 N_GEN 0428 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST prik7.lst:401 N_GEN 0433 КОМАНДА 01 015 0300 21700 ИЛИ
// ТАЦПУ
// COMMENT-SOURCE prik7.be:354 СЧ ПРЕДЕЛ
// COMMENT-SOURCE prik7.be:355 И Е25(М11)
// COMMENT-SOURCE prik7.be:356 ЧЕД
// COMMENT-SOURCE prik7.be:357 УИ М16
// COMMENT-SOURCE prik7.be:359 МОДА НЕЕС
// COMMENT-SOURCE prik7.be:360 ПИО (М16)
// COMMENT-SOURCE prik7.be:361 МОДА -1
// COMMENT-SOURCE prik7.be:362 НЕЕС nop
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001104150300
    emit_word(W_0141, f);
    // === SECTION: НОМВЕ5 ===
    // --- WORD 0142 @ 021616 ---
// GENERATED/FROM-LST prik7.lst:402 N_GEN 0434 КОМАНДА 07-000 0013 НОМВЕ5 ЗП
// ПОЛЕ+6-П(М7) Т:А<N>,ПИ,ПЛ
// GENERATED/FROM-LST prik7.lst:403 N_GEN 0435 КОМАНДА 01 010 0315 21715 СЧ
// ТПЛЮС
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062304100315
    emit_word(W_0142, f);
    // --- WORD 0143 @ 021617 ---
// GENERATED/FROM-LST prik7.lst:406 N_GEN 0436 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+7-П(М7) Т: + <ЕТХ>
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062402200000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 021620 ---
// GENERATED/FROM-LST prik7.lst:409 N_GEN 0438 КОМАНДА 02 045 0006 НОМВЕ2 СЛИ
// М6(М2)
// GENERATED/FROM-LST prik7.lst:411 N_GEN 0440 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1045000630100000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 021621 ---
// GENERATED/FROM-LST prik7.lst:412 N_GEN 0441 КОМАНДА 00 011 0000  И     Е44Е43
// GENERATED/FROM-LST prik7.lst:413 N_GEN 0442 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011047100360152
    emit_word(W_0145, f);
    // --- WORD 0146 @ 021622 ---
// GENERATED/FROM-LST prik7.lst:414 N_GEN 0443 КОМАНДА 07-013 0013 СЛЦ
// ПОЛЕ+4-П(М7)
// GENERATED/FROM-LST prik7.lst:415 N_GEN 0444 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 30000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413062100130162
    emit_word(W_0146, f);
    // --- WORD 0147 @ 021623 ---
// GENERATED/FROM-LST prik7.lst:416 N_GEN 0445 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+4-П(М7) КОЛ-ВО ЗОН
// GENERATED/FROM-LST prik7.lst:417 N_GEN 0446 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062130100000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 021624 ---
// GENERATED/FROM-LST prik7.lst:418 N_GEN 0447 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST prik7.lst:419 N_GEN 0448 КОМАНДА 01 27 00202 21602 ПЕ
// НОМВЕ ИДЕМ ДАЛЬШЕ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023106700202
    emit_word(W_0148, f);
    // --- WORD 0149 @ 021625 ---
// GENERATED/FROM-LST prik7.lst:422 N_GEN 0451 КОМАНДА 01 22 00232 21632 МОДА
// НОМВЖ
// GENERATED/FROM-LST prik7.lst:423 N_GEN 0452 КОМАНДА 05 34 00000 ПИО (М5) НЕТ
// ВЫДАЧИ: НЕ НУЖНЫ ОСТАВШ.ЗОНЫ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620023227400000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 021626 ---
// GENERATED/FROM-LST prik7.lst:425 N_GEN 0454 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+4-П(М7)
// GENERATED/FROM-LST prik7.lst:426 N_GEN 0455 КОМАНДА 07-005 0013 ВЧ
// ПОЛЕ+9-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 50000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062134050626
    emit_word(W_0150, f);
    // --- WORD 0151 @ 021627 ---
// GENERATED/FROM-LST prik7.lst:427 N_GEN 0456 КОМАНДА 01 005 0270 21670 ВЧ
// РЯ2П7
// GENERATED/FROM-LST prik7.lst:428 N_GEN 0457 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0405027000360030
    emit_word(W_0151, f);
    // --- WORD 0152 @ 021630 ---
// GENERATED/FROM-LST prik7.lst:429 N_GEN 0458 КОМАНДА 01 021 0277 21677 РЗБ
// ННН377
// GENERATED/FROM-LST prik7.lst:430 N_GEN 0459 КОМАНДА 01 015 0307 21707 ИЛИ
// ТКОЛВО
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421027704150307
    emit_word(W_0152, f);
    // --- WORD 0153 @ 021631 ---
// GENERATED/FROM-LST prik7.lst:431 N_GEN 0460 КОМАНДА 01 012 0320 21720 НТЖ
// =М40В’3’М32В’154’ ДЕЛАЕМ СЛЕЙШ И КILL ПРОБЕЛ
// GENERATED/FROM-LST prik7.lst:432 N_GEN 0461 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+5-П(М7) Т: /<N ОСТАВШ.ЗОНЫ>
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0412032034000622
    emit_word(W_0153, f);
    // === SECTION: НОМВЖ ===
    // --- WORD 0154 @ 021632 ---
// GENERATED/FROM-LST prik7.lst:434 N_GEN 0463 КОМАНДА 07-010 0013 НОМВЖ СЧ
// ПОЛЕ+4-П(М7)
// GENERATED/FROM-LST prik7.lst:435 N_GEN 0464 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410062100360030
    emit_word(W_0154, f);
    // --- WORD 0155 @ 021633 ---
// GENERATED/FROM-LST prik7.lst:436 N_GEN 0465 КОМАНДА 01 021 0277 21677 РЗБ
// ННН377
// GENERATED/FROM-LST prik7.lst:437 N_GEN 0466 КОМАНДА 01 015 0307 21707 ИЛИ
// ТКОЛВО
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421027704150307
    emit_word(W_0155, f);
    // --- WORD 0156 @ 021634 ---
// GENERATED/FROM-LST prik7.lst:438 N_GEN 0467 КОМАНДА 07-000 0013 ЗП
// ПОЛЕ+4-П(М7) Т: <ОБЩ.ЧИСЛО ЗОН>
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062102200000
    emit_word(W_0156, f);
    // === SECTION: УИА ПО ===
    // --- WORD 0157 @ 021635 ---
// GENERATED/FROM-LST prik7.lst:444 N_GEN 0472 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16) С:<ШИФР><N><N ОЧЕР><КОЛ-ВО> ЗОН [Э<N>][А<N>]
// GENERATED/FROM-LST prik7.lst:445 N_GEN 0473 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240061536200715
    emit_word(W_0157, f);
    // --- WORD 0158 @ 021636 ---
// GENERATED/FROM-LST prik7.lst:447 N_GEN 0474 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 021637 ---
// GENERATED/FROM-LST prik7.lst:449 N_GEN 0476 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// ОПР.ОТН.АДР.СЛЕДУЮЩЕГО ЭЛЕМЕНТА ОЧЕРЕ И
// GENERATED/FROM-LST prik7.lst:450 N_GEN 0477 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410167500110545
    emit_word(W_0159, f);
    // --- WORD 0160 @ 021640 ---
// GENERATED/FROM-LST prik7.lst:451 N_GEN 0478 КОМАНДА 01 27 00141 21541 ПЕ
// НОМВ0
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670014102200000
    emit_word(W_0160, f);
    // === SECTION: НОМВ1 ===
    // --- WORD 0161 @ 021641 ---
// GENERATED/FROM-LST prik7.lst:453 N_GEN 0479 КОМАНДА 01 22 00136 21536 НОМВ1
// МОДА НОМВ
// GENERATED/FROM-LST prik7.lst:454 N_GEN 0480 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620013667700000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 021642 ---
// GENERATED/FROM-LST prik7.lst:458 N_GEN 0484 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST prik7.lst:459 N_GEN 0485 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE prik7.be:412 -----  ЕND ------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0162, f);
    // --- WORD 0163 @ 021643 ---
// GENERATED/FROM-LST prik7.lst:461 N_GEN 0487 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST prik7.lst:462 N_GEN 0488 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061600120163
    emit_word(W_0163, f);
    // --- WORD 0164 @ 021644 ---
// GENERATED/FROM-LST prik7.lst:463 N_GEN 0489 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300000002200000
    emit_word(W_0164, f);
    // === SECTION: НОМВЕ1 ===
    // --- WORD 0165 @ 021645 ---
// GENERATED/FROM-LST prik7.lst:466 N_GEN 0491 КОМАНДА 04 22 00000 НОМВЕ1 МОДА
// (М4)
// GENERATED/FROM-LST prik7.lst:467 N_GEN 0492 КОМАНДА 07-010 0013 СЧ
// ПОЛЕ+9-П(М7) ДОБАВКА
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00011 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2220000034100626
    emit_word(W_0165, f);
    // --- WORD 0166 @ 021646 ---
// GENERATED/FROM-LST prik7.lst:468 N_GEN 0493 КОМАНДА 01 30 00211 21611 ПБ
// НОМВЕ3
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700021102200000
    emit_word(W_0166, f);
    // === SECTION: НОМВЕ4 ===
    // --- WORD 0167 @ 021647 ---
// GENERATED/FROM-LST prik7.lst:473 N_GEN 0495 КОМАНДА 04 22 00000 НОМВЕ4 МОДА
// (М4)
// GENERATED/FROM-LST prik7.lst:474 N_GEN 0496 КОМАНДА 01 010 0310 21710 СЧ ТА
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000004100310
    emit_word(W_0167, f);
    // --- WORD 0168 @ 021650 ---
// GENERATED/FROM-LST prik7.lst:475 N_GEN 0497 КОМАНДА 01 30 00216 21616 ПБ
// НОМВЕ5
// COMMENT-SOURCE prik7.be:430 ------ ПЕРЕЧЕНЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0700021602200000
    emit_word(W_0168, f);
    // === SECTION: ПЕРЕЧ ===
    // --- WORD 0169 @ 021651 ---
// GENERATED/FROM-LST prik7.lst:481 N_GEN 0502 КОМАНДА 03 24 00000 ПЕРЕЧ УИА
// (М3)
// GENERATED/FROM-LST prik7.lst:482 N_GEN 0503 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000026400000
    emit_word(W_0169, f);
    // === SECTION: ПЕР ===
    // --- WORD 0170 @ 021652 ---
// GENERATED/FROM-LST prik7.lst:483 N_GEN 0504 КОМАНДА 05 22 00000 ПЕР МОДА (М5)
// GENERATED/FROM-LST prik7.lst:484 N_GEN 0505 КОМАНДА 01 010 0271 21671 СЧ
// ШАБЛО
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2620000004100271
    emit_word(W_0170, f);
    // --- WORD 0171 @ 021653 ---
// GENERATED/FROM-LST prik7.lst:485 N_GEN 0506 КОМАНДА 01 26 00262 21662 ПО ПЕР2
// GENERATED/FROM-LST prik7.lst:486 N_GEN 0507 КОМАНДА 04 011 0000 И (М4) ЯЧ-КА
// В КОТОРОЙ ПРОВЕР.ЕД
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660026220110000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 021654 ---
// GENERATED/FROM-LST prik7.lst:487 N_GEN 0508 КОМАНДА 01 26 00266 21666 ПО ПЕР3
// GENERATED/FROM-LST prik7.lst:488 N_GEN 0509 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660026616500001
    emit_word(W_0172, f);
    // --- WORD 0173 @ 021655 ---
// GENERATED/FROM-LST prik7.lst:490 N_GEN 0511 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST prik7.lst:491 N_GEN 0512 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2620000030100000
    emit_word(W_0173, f);
    // === SECTION: ПЕР1 ===
    // --- WORD 0174 @ 021656 ---
// GENERATED/FROM-LST prik7.lst:492 N_GEN 0513 КОМАНДА 05 22 00000 ПЕР1 МОДА
// (М5)
// GENERATED/FROM-LST prik7.lst:493 N_GEN 0514 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2620000034000636
    emit_word(W_0174, f);
    // --- WORD 0175 @ 021657 ---
// GENERATED/FROM-LST prik7.lst:494 N_GEN 0515 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST prik7.lst:495 N_GEN 0516 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016326200000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 021660 ---
// GENERATED/FROM-LST prik7.lst:496 N_GEN 0517 КОМАНДА 07-000 0013 ЗП
// ДПОЛЕ+3-П(М7)
// GENERATED/FROM-LST prik7.lst:497 N_GEN 0518 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063726500001
    emit_word(W_0176, f);
    // --- WORD 0177 @ 021661 ---
// GENERATED/FROM-LST prik7.lst:498 N_GEN 0519 КОМАНДА 01 30 00252 21652 ПБ ПЕР
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700025202200000
    emit_word(W_0177, f);
    // === SECTION: ПЕР2 ===
    // --- WORD 0178 @ 021662 ---
// GENERATED/FROM-LST prik7.lst:501 N_GEN 0521 КОМАНДА 13 22 00000 ПЕР2 МОДА
// (М13)
// GENERATED/FROM-LST prik7.lst:502 N_GEN 0522 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5620000017400000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 021663 ---
// GENERATED/FROM-LST prik7.lst:503 N_GEN 0523 КОМАНДА 16 24 0000 УИА
// ДПОЛЕ-П(М16)
// GENERATED/FROM-LST prik7.lst:504 N_GEN 0524 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240063436200715
    emit_word(W_0179, f);
    // --- WORD 0180 @ 021664 ---
// GENERATED/FROM-LST prik7.lst:506 N_GEN 0525 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 021665 ---
// GENERATED/FROM-LST prik7.lst:507 N_GEN 0526 КОМАНДА 13 30 00000 ПБ (М13)
// ВЫХОД
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5700000002200000
    emit_word(W_0181, f);
    // === SECTION: ПЕР3 ===
    // --- WORD 0182 @ 021666 ---
// GENERATED/FROM-LST prik7.lst:510 N_GEN 0528 КОМАНДА 07 010 0000 ПЕР3 СЧ
// ПУСТО-П(М7)
// GENERATED/FROM-LST prik7.lst:511 N_GEN 0529 КОМАНДА 01 30 00256 21656 ПБ ПЕР1
// GENERATED/N2 L: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410067007000256
    emit_word(W_0182, f);
    // === SECTION: РЯ1П7 ===
    // --- WORD 0183 @ 021667 ---
// COMMENT-SOURCE prik7.be:464 РЯ ПАМ 1
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: РЯ2П7 ===
    // --- WORD 0184 @ 021670 ---
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // === SECTION: ШАБЛО ===
    // --- WORD 0185 @ 021671 ---
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 021672 ---
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 021673 ---
// GENERATED/FROM-LST prik7.lst:524 N_GEN 0542 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // === SECTION: СТР ===
    // --- WORD 0188 @ 021674 ---
// GENERATED/FROM-LST prik7.lst:525 N_GEN 0543 КОМАНДА 0360740000 000021 СТР
// КОНД П’ 000↑’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360740000000021
    emit_word(W_0188, f);
    // === SECTION: Е13П8 ===
    // --- WORD 0189 @ 021675 ---
// GENERATED/FROM-LST prik7.lst:526 N_GEN 0544 КОМАНДА 0000000000 017600 Е13П8
// КОНД М7В’77’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000017600
    emit_word(W_0189, f);
    // === SECTION: НННН77 ===
    // --- WORD 0190 @ 021676 ---
// GENERATED/FROM-LST prik7.lst:527 N_GEN 0545 КОМАНДА 0000000000 003407 НННН77
// КОНД П’000077’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003407
    emit_word(W_0190, f);
    // === SECTION: ННН377 ===
    // --- WORD 0191 @ 021677 ---
// GENERATED/FROM-LST prik7.lst:528 N_GEN 0546 КОМАНДА 0000000000 603407 ННН377
// КОНД П’000377’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000603407
    emit_word(W_0191, f);
    // === SECTION: ТАЦПУ ===
    // --- WORD 0192 @ 021700 ---
// GENERATED/FROM-LST prik7.lst:530 N_GEN 0548 КОМАНДА 0366154330 620000 ТАЦПУ
// КОНД П’ 000А0’М32В’143’М24В’143’М16В’143’
// COMMENT-SOURCE prik7.be:477 КОНД П’ 000Е0’М32В’143’М24В’143’М16В’143’ НЕ
// ОТД.ОТ ТАЦПУ
// PROVENANCE lst-data LST-PROVED  OBJECT 0366154330620000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 021701 ---
// GENERATED/FROM-LST prik7.lst:531 N_GEN 0549 КОМАНДА 3066141713 624000 КОНД П’
// ПИ0’М32В’143’М40В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066141713624000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 021702 ---
// GENERATED/FROM-LST prik7.lst:532 N_GEN 0550 КОМАНДА 3066141713 625400 КОНД П’
// ПЛ0’М32В’143’М40В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066141713625400
    emit_word(W_0194, f);
    // --- WORD 0195 @ 021703 ---
// GENERATED/FROM-LST prik7.lst:533 N_GEN 0551 КОМАНДА 3066141713 625400 КОНД П’
// ПЛ0’М32В’143’М40В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066141713625400
    emit_word(W_0195, f);
    // === SECTION: ТЭВМ ===
    // --- WORD 0196 @ 021704 ---
// GENERATED/FROM-LST prik7.lst:536 N_GEN 0552 КОМАНДА 0366154330 636000 ТЭВМ
// КОНД П’ 000Э0’М32В’143’М24В’143’М16В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0366154330636000
    emit_word(W_0196, f);
    // === SECTION: ТNИДЕН ===
    // --- WORD 0197 @ 021705 ---
// GENERATED/FROM-LST prik7.lst:537 N_GEN 0553 КОМАНДА 0366154330 600000 ТNИДЕН
// КОНД М40П’ ’М32В’143’М24В’143’М16В’143’П’00’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0366154330600000
    emit_word(W_0197, f);
    // === SECTION: ТВЫД ===
    // --- WORD 0198 @ 021706 ---
// GENERATED/FROM-LST prik7.lst:538 N_GEN 0554 КОМАНДА 3066154330 607412 ТВЫД
// КОНД М40В’143’М32В’143’М24В’143’М16В’143’П’ +’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066154330607412
    emit_word(W_0198, f);
    // === SECTION: ТКОЛВО ===
    // --- WORD 0199 @ 021707 ---
// GENERATED/FROM-LST prik7.lst:539 N_GEN 0555 КОМАНДА 0360754300 000000 ТКОЛВО
// КОНД П’ 0000’М24В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360754300000000
    emit_word(W_0199, f);
    // === SECTION: ТА ===
    // --- WORD 0200 @ 021710 ---
// GENERATED/FROM-LST prik7.lst:540 N_GEN 0556 КОМАНДА 0362000003 661543 ТА КОНД
// М16П’ А0 ’М8В’143’В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362000003661543
    emit_word(W_0200, f);
    // --- WORD 0201 @ 021711 ---
// GENERATED/FROM-LST prik7.lst:541 N_GEN 0557 КОМАНДА 0362000103 661543 КОНД
// М16П’ А1 ’М8В’143’В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362000103661543
    emit_word(W_0201, f);
    // === SECTION: ТПИПЛ ===
    // --- WORD 0202 @ 021712 ---
// GENERATED/FROM-LST prik7.lst:542 N_GEN 0558 КОМАНДА 0362745003 661543 ТПИПЛ
// КОНД М16П’ ПИ ’М8В’143’В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745003661543
    emit_word(W_0202, f);
    // --- WORD 0203 @ 021713 ---
// GENERATED/FROM-LST prik7.lst:543 N_GEN 0559 КОМАНДА 0362745303 661543 КОНД
// М16П’ ПЛ ’М8В’143’В’143’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745303661543
    emit_word(W_0203, f);
    // --- WORD 0204 @ 021714 ---
// GENERATED/FROM-LST prik7.lst:544 N_GEN 0560 КОМАНДА 0362745303 661543 КОНД
// М16П’ ПЛ ’М8В’143’В’143’ ОТ ТУСТ:2-ПИ,4-ПЛ
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745303661543
    emit_word(W_0204, f);
    // === SECTION: ТПЛЮС ===
    // --- WORD 0205 @ 021715 ---
// GENERATED/FROM-LST prik7.lst:545 N_GEN 0561 КОМАНДА 0257740000 000000 ТПЛЮС
// КОНД М40П’+’М32В’377’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0257740000000000
    emit_word(W_0205, f);
    // === SECTION: ТНЕТП ===
    // --- WORD 0206 @ 021716 ---
// GENERATED/FROM-LST prik7.lst:546 N_GEN 0562 КОМАНДА 0362644514 407437 ТНЕТП
// КОНД П’ НЕТ :’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362644514407437
    emit_word(W_0206, f);
    // --- WORD 0207 @ 021717 ---
// GENERATED/FROM-LST prik7.lst:547 N_GEN 0563 КОМАНДА 0363044113 424437 ТСБОЙ
// КОНД П’ СБОЙ:’
// GENERATED/FROM-LST: no prik7.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363044113424437
    emit_word(W_0207, f);
    // --- WORD 0208 @ 021720 ---
// COMMENT-SOURCE prik7.be:494 ТУСВА КОНД П’N У-В:’
// COMMENT-SOURCE prik7.be:495 ТФСПЧ КОНД П’ВВОД :’
// COMMENT-SOURCE prik7.be:496 ТВВД КОНД М24П’ В0’М16В’377’
// COMMENT-SOURCE prik7.be:497 КОНД М24П’ В1’М16В’377’
// COMMENT-SOURCE prik7.be:498 КОНД М24П’ФС0’М16В’377’
// COMMENT-SOURCE prik7.be:499 КОНД М24П’ФС1’М16В’377’
// COMMENT-SOURCE prik7.be:500 ТЗВВД КОНД М8П’ЗАПР.’В’377’
// COMMENT-SOURCE prik7.be:520 ****************** ВНЕШ ДЛЯ РАБОТЫ К-71
// ******************
// PROVENANCE lst-data LST-PROVED  OBJECT 0066600000000000
    emit_word(W_0208, f);
    fclose(f);
    return 0;
}
