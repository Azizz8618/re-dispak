// priskv_readable.c - editable C source for ПРИСКВ (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/priskv.lst
// SHA256 LST : 3ebd4cc352900c02f3fb12ad561cd25757f28b8608a930f5f2f1f75fe4d3be14
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/priskv.be
// SHA256 BE  : b70478ee94d5937fdce730c29d6f2a0ecaf223b8b15fd3ec83b107e6deb53ffd
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/priskv.be.tab
// SHA256 TAB : 256823c86a6ccce6562f4bcc8d9c76b66a70ff77edfea0ab63c25737dd123517
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/priskv.from_nano.bin
// SHA256 REF : 1e6d6d663c3168bb60c1414c95cee39f48683b4aca29c10dc1ba8c6b03a2f25a
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real priskv.be lines are tagged
// COMMENT-SOURCE priskv.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000341 (225 words, 1350 bytes), base 020000(8), src 'priskv'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: priskv.lst / priskv.be; owner/address from priskv.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/priskv.readable.c.bin";
static const char *SYM_YACHKUPR = "ЯЧКУПР"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_EKUPR = "ЕКУПР"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_E24P13 = "Е24П13"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; priskv.be ВНЕШ
static const char *SYM_P36 = "П36"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_RYA3 = "РЯ3"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_RYA2 = "РЯ2"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_NAVTSP = "НАВЦП"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_TNET = "ТНЕТ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_CHTBK = "ЧТБК"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_ARKH = "АРХ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_TUPR = "ТУПР"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_K1 = "К1"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_TMINUS = "ТМИНУС"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_KUS = "КУС"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_POLE = "ПОЛЕ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_DPOLE = "ДПОЛЕ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_PUSTO = "ПУСТО"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_MASKB = "МАСКБ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_ZVRA = "ЗВРА"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_ZVR2 = "ЗВР2"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_CHTEN1 = "ЧТЕН1"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_CHTEN = "ЧТЕН"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_VOZBU1 = "ВОЗБУ1"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_KONTS4 = "КОНЦ4"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_VOZBUF = "ВОЗБУФ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_ESTLI = "ЕСТЬЛИ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_BSTOP = "БСТОП"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_STATUS = "СТАТУС"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_ISCHUBOB = "ИЩУБОБ"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_TR3 = "ТР3"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; priskv.be ВНЕШ
static const char *SYM_SHSOST7 = "ШСОСТ7"; // owner КОНФУС; priskv.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; priskv.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; priskv.be ВНЕШ
static const char *SYM_MPZS = "МПЗС"; // owner КИТ; priskv.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; priskv.be ВНЕШ
static const char *TEXT_00 = "9 _ _ М^ 0^ _";
// N_GEN 0111 priskv.lst:53 OBJECT 0220000053100000 [LST-PROVED]
static const char *TEXT_01 = "К^ _ 1 2 А 5";
// N_GEN 0139 priskv.lst:85 OBJECT 5240000100420005 [LST-PROVED]
static const char *TEXT_02 = "9 _ _ ␤^ 0^ _";
// N_GEN 0148 priskv.lst:95 OBJECT 0220000077100000 [LST-PROVED]
static const char *TEXT_03 = "9 _ _ ␤^ 0^ _";
// N_GEN 0156 priskv.lst:104 OBJECT 0220000077100000 [LST-PROVED]
static const char *TEXT_04 = "9 _ _ М^ 0^ _";
// N_GEN 0173 priskv.lst:122 OBJECT 0220000053100000 [LST-PROVED]
static const char *TEXT_05 = "Р^ 0^ 7 _ ⏨^ *^";
// N_GEN 0177 priskv.lst:126 OBJECT 5410000700110231 [LST-TESTED]
static const char *TEXT_06 = "В ∨ - Р^ 0^ 5";
// N_GEN 0181 priskv.lst:130 OBJECT 1045001354100005 [LST-TESTED]
static const char *TEXT_07 = "+^ 0^ 1 ␤ 3 :";
// N_GEN 0185 priskv.lst:134 OBJECT 4250000137001437 [LST-PROVED]
static const char *TEXT_08 = "К^ _ 7 2 А 8";
// N_GEN 0190 priskv.lst:139 OBJECT 5240000700420010 [LST-PROVED]
static const char *TEXT_09 = "V 1 ,^ ␤ 1 |^";
// N_GEN 0197 priskv.lst:148 OBJECT 2240061537000730 [LST-TESTED]
static const char *TEXT_10 = "V 0^ 1 ␤ 3 ,";
// N_GEN 0203 priskv.lst:154 OBJECT 2250000137001415 [LST-PROVED]
static const char *TEXT_11 = "Р^ 0^ 6 _ ⏨^ ÷";
// N_GEN 0214 priskv.lst:165 OBJECT 5410000600110124 [LST-PROVED]
static const char *TEXT_12 = "2 _ 5 Р^ 0^ 7";
// N_GEN 0220 priskv.lst:171 OBJECT 0040000554100007 [LST-PROVED]
static const char *TEXT_13 = "4 ÷^ %^ 4 ¬^ Ф^";
// N_GEN 0231 priskv.lst:182 OBJECT 0115232601151664 [LST-TESTED]
static const char *TEXT_14 = "4 Г^ Ф^ ∨ ⏨^ I";
// N_GEN 0233 priskv.lst:184 OBJECT 0112166424110102 [LST-TESTED]
static const char *TEXT_15 = "‘ 0^ 1 * _ _";
// N_GEN 0300 priskv.lst:254 OBJECT 0650000106200000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: priskv.lst КОМАНДА/N ГЕН; priskv.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 225 // ДЛИНА ПРОГ=000341
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000005_YACHKUPR = 5;
// 0000005(8) ЯЧКУПР owner ДИСП70; priskv.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; priskv.be ВНЕШ
static const int A_000143_EKUPR = 99;
// 0000143(8) ЕКУПР owner ДИСП70; priskv.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; priskv.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; priskv.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; priskv.be ВНЕШ
static const int A_000227_E24P13 = 151;
// 0000227(8) Е24П13 owner ДИСП70; priskv.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; priskv.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; priskv.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; priskv.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; priskv.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; priskv.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; priskv.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; priskv.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; priskv.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; priskv.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; priskv.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; priskv.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; priskv.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; priskv.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; priskv.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; priskv.be ВНЕШ
static const int A_010040_P36 = 4128;
// 0010040(8) П36 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010045_RYA3 = 4133;
// 0010045(8) РЯ3 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010047_RYA2 = 4135;
// 0010047(8) РЯ2 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010141_NAVTSP = 4193;
// 0010141(8) НАВЦП owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010434_TNET = 4380;
// 0010434(8) ТНЕТ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010473_CHTBK = 4411;
// 0010473(8) ЧТБК owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010557_ARKH = 4463;
// 0010557(8) АРХ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010562_TUPR = 4466;
// 0010562(8) ТУПР owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010573_K1 = 4475;
// 0010573(8) К1 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010577_TMINUS = 4479;
// 0010577(8) ТМИНУС owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010614_KUS = 4492;
// 0010614(8) КУС owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010615_POLE = 4493;
// 0010615(8) ПОЛЕ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010634_DPOLE = 4508;
// 0010634(8) ДПОЛЕ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010670_PUSTO = 4536;
// 0010670(8) ПУСТО owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010673_MASKB = 4539;
// 0010673(8) МАСКБ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010714_ZVRA = 4556;
// 0010714(8) ЗВРА owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010715_ZVR2 = 4557;
// 0010715(8) ЗВР2 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010722_CHTEN1 = 4562;
// 0010722(8) ЧТЕН1 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010723_CHTEN = 4563;
// 0010723(8) ЧТЕН owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010725_VOZBU1 = 4565;
// 0010725(8) ВОЗБУ1 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010730_KONTS4 = 4568;
// 0010730(8) КОНЦ4 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_010733_VOZBUF = 4571;
// 0010733(8) ВОЗБУФ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011100_ESTLI = 4672;
// 0011100(8) ЕСТЬЛИ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011114_BSTOP = 4684;
// 0011114(8) БСТОП owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011126_RYA = 4694;
// 0011126(8) РЯ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011162_STATUS = 4722;
// 0011162(8) СТАТУС owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011173_ISCHUBOB = 4731;
// 0011173(8) ИЩУБОБ owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011325_TR3 = 4821;
// 0011325(8) ТР3 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; priskv.be ВНЕШ
static const int A_071664_SHSOST7 = 29620;
// 0071664(8) ШСОСТ7 owner КОНФУС; priskv.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; priskv.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; priskv.be ВНЕШ
static const int A_072341_MPZS = 29921;
// 0072341(8) МПЗС owner КИТ; priskv.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; priskv.be ВНЕШ
static const long long W_0000 = 123707255198054;
// N_GEN 0096 priskv.lst:37 OBJECT 3410132700110546 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0001 = 2199182345002;
// N_GEN 0098 priskv.lst:39 OBJECT 0040001136701452 [LST-PROVED]
static const long long W_0002 = 81363866353664;
// N_GEN 0104 priskv.lst:45 OBJECT 2240000026400000 [LST-PROVED]
static const long long W_0003 = 116548241588224;
// N_GEN 0106 priskv.lst:47 OBJECT 3240000042400000 [LST-PROVED]
static const long long W_0004 = 576607289811;
// N_GEN 0109 priskv.lst:50 OBJECT 0010310036200723 [LST-TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 00000
static const long long W_0005 = 9895615954944;
// N_GEN 0111 priskv.lst:53 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0006 = 20066316484607;
// N_GEN 0113 priskv.lst:55 OBJECT 0444001552477777 [LST-PROVED]
static const long long W_0007 = 257833363374080;
// N_GEN 0115 priskv.lst:57 OBJECT 7247760202200000 [LST-PROVED]
static const long long W_0008 = 229248199230221;
// N_GEN 0116 priskv.lst:59 OBJECT 6410000136601415 [LST-PROVED]
static const long long W_0009 = 133054491131904;
// N_GEN 0118 priskv.lst:61 OBJECT 3620145153400000 [LST-PROVED]
static const long long W_0010 = 229250346713897;
// N_GEN 0121 priskv.lst:64 OBJECT 6410020136601451 [LST-PROVED]
static const long long W_0011 = 123848510636840;
// N_GEN 0123 priskv.lst:66 OBJECT 3412167236701450 [LST-PROVED]
static const long long W_0012 = 99505819680768;
// N_GEN 0125 priskv.lst:68 OBJECT 2650000102200000 [LST-PROVED]
static const long long W_0013 = 240243315376904;
// N_GEN 0126 priskv.lst:70 OBJECT 6650000136201410 [LST-PROVED]
static const long long W_0014 = 263333049139456;
// N_GEN 0128 priskv.lst:72 OBJECT 7370000066400400 [LST-PROVED]
static const long long W_0015 = 20135040155522;
// N_GEN 0131 priskv.lst:75 OBJECT 0445001572477602 [LST-PROVED]
static const long long W_0016 = 133053937582080;
// N_GEN 0133 priskv.lst:77 OBJECT 3620141053700000 [LST-PROVED]
static const long long W_0017 = 186916993638405;
// N_GEN 0139 priskv.lst:85 OBJECT 5240000100420005 [LST-PROVED]
static const long long W_0018 = 133056845086720;
// N_GEN 0141 priskv.lst:87 OBJECT 3620166577100000 [LST-PROVED]
static const long long W_0019 = 2336537248693;
// N_GEN 0146 priskv.lst:92 OBJECT 0042000436201665 [LST-PROVED]
static const long long W_0020 = 9895621197824;
// N_GEN 0148 priskv.lst:95 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0021 = 692788920720;
// N_GEN 0149 priskv.lst:96 OBJECT 0012051534000620 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0022 = 2336570803125;
// N_GEN 0154 priskv.lst:101 OBJECT 0042000636201665 [LST-PROVED]
static const long long W_0023 = 9895621197824;
// N_GEN 0156 priskv.lst:104 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0024 = 123711423250829;
// N_GEN 0158 priskv.lst:106 OBJECT 3410171734000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0025 = 123711440028047;
// N_GEN 0160 priskv.lst:108 OBJECT 3410172034000617 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
static const long long W_0026 = 123711456805265;
// N_GEN 0162 priskv.lst:110 OBJECT 3410172134000621 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
static const long long W_0027 = 123711624577427;
// N_GEN 0165 priskv.lst:113 OBJECT 3410173334000623 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
static const long long W_0028 = 123701716355406;
// N_GEN 0168 priskv.lst:116 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0029 = 549763744059;
// N_GEN 0171 priskv.lst:119 OBJECT 0010000036200473 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0030 = 9895615954944;
// N_GEN 0173 priskv.lst:122 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0031 = 194063919779993;
// N_GEN 0177 priskv.lst:126 OBJECT 5410000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0032 = 135253419229195;
// N_GEN 0179 priskv.lst:128 OBJECT 3660144400400013 [LST-PROVED]
static const long long W_0033 = 37727188844549;
// N_GEN 0181 priskv.lst:130 OBJECT 1045001354100005 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0034 = 620144296735;
// N_GEN 0183 priskv.lst:132 OBJECT 0011014336601437 [LST-TESTED] N2 L:
// +ДИСП70/ЕКУПР=000143 +extra 10000
static const long long W_0035 = 152282385351455;
// N_GEN 0185 priskv.lst:134 OBJECT 4250000137001437 [LST-PROVED]
static const long long W_0036 = 186917094301704;
// N_GEN 0190 priskv.lst:139 OBJECT 5240000700420010 [LST-PROVED]
static const long long W_0037 = 133056845086720;
// N_GEN 0192 priskv.lst:141 OBJECT 3620166577100000 [LST-PROVED]
static const long long W_0038 = 123833041289620;
// N_GEN 0194 priskv.lst:143 OBJECT 3412004034000624 [LST-TESTED] N2 L:
// +ПРИКАЗ/П36=010040 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0039 = 81370529137112;
// N_GEN 0197 priskv.lst:148 OBJECT 2240061537000730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0040 = 117098013262605;
// N_GEN 0200 priskv.lst:151 OBJECT 3250000137001415 [LST-PROVED]
static const long long W_0041 = 81913641173773;
// N_GEN 0203 priskv.lst:154 OBJECT 2250000137001415 [LST-PROVED]
static const long long W_0042 = 133046203088896;
// N_GEN 0209 priskv.lst:160 OBJECT 3620047353100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0043 = 133054893522944;
// N_GEN 0212 priskv.lst:163 OBJECT 3620150152400000 [LST-PROVED]
static const long long W_0044 = 194063903002708;
// N_GEN 0214 priskv.lst:165 OBJECT 5410000600110124 [LST-PROVED]
static const long long W_0045 = 135249605459975;
// N_GEN 0216 priskv.lst:167 OBJECT 3660110054100007 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЕСТЬЛИ=011100 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0046 = 2062943293562;
// N_GEN 0218 priskv.lst:169 OBJECT 0036012100110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0047 = 2199118708743;
// N_GEN 0220 priskv.lst:171 OBJECT 0040000554100007 [LST-PROVED]
static const long long W_0048 = 2063413059729;
// N_GEN 0222 priskv.lst:173 OBJECT 0036015500120221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0049 = 629002699579;
// N_GEN 0224 priskv.lst:175 OBJECT 0011116336701473 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0050 = 116548232840259;
// N_GEN 0229 priskv.lst:180 OBJECT 3240000001102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0051 = 5312170218420;
// N_GEN 0231 priskv.lst:182 OBJECT 0115232601151664 [LST-TESTED] N2 L:
// +КИТ/ШКОР=072326 +extra 50000
static const long long W_0052 = 5101151359042;
// N_GEN 0233 priskv.lst:184 OBJECT 0112166424110102 [LST-TESTED] N2 L:
// +КОНФУС/ШСОСТ7=071664 +extra 20000
static const long long W_0053 = 135247804597394;
// N_GEN 0235 priskv.lst:186 OBJECT 3660072526302222 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВОЗБУ1=010725 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0054 = 550695460967;
// N_GEN 0238 priskv.lst:189 OBJECT 0010007000360147 [LST-PROVED]
static const long long W_0055 = 624464879677;
// N_GEN 0240 priskv.lst:191 OBJECT 0011054500360075 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0056 = 123833125929429;
// N_GEN 0242 priskv.lst:193 OBJECT 3412004536700725 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
static const long long W_0057 = 123701716355406;
// N_GEN 0244 priskv.lst:195 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0058 = 136341069824000;
// N_GEN 0246 priskv.lst:197 OBJECT 3700014102200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/НАВЦП=010141 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0059 = 123701716355406;
// N_GEN 0251 priskv.lst:203 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0060 = 194063919865965;
// N_GEN 0253 priskv.lst:205 OBJECT 5410000700360155 [LST-PROVED]
static const long long W_0061 = 135244695068712;
// N_GEN 0255 priskv.lst:207 OBJECT 3660043400360050 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0062 = 124054936748430;
// N_GEN 0257 priskv.lst:211 OBJECT 3415171234000616 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0063 = 123711322587533;
// N_GEN 0259 priskv.lst:213 OBJECT 3410171134000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0064 = 257292389581260;
// N_GEN 0262 priskv.lst:216 OBJECT 7240061537000714 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0065 = 123695686222549;
// N_GEN 0269 priskv.lst:223 OBJECT 3410004534001325 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0066 = 2336680435743;
// N_GEN 0271 priskv.lst:225 OBJECT 0042001500360037 [LST-PROVED]
static const long long W_0067 = 124319899374535;
// N_GEN 0273 priskv.lst:227 OBJECT 3421057334151707 [LST-TESTED] N2 L:
// +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
static const long long W_0068 = 123145934635014;
// N_GEN 0275 priskv.lst:229 OBJECT 3400004554100006 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0069 = 2063345947251;
// N_GEN 0277 priskv.lst:231 OBJECT 0036015100111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0070 = 135254073540622;
// N_GEN 0279 priskv.lst:233 OBJECT 3660151300400016 [LST-PROVED]
static const long long W_0071 = 123711490359693;
// N_GEN 0281 priskv.lst:235 OBJECT 3410172334000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0072 = 133057346568192;
// N_GEN 0283 priskv.lst:237 OBJECT 3620172370100000 [LST-PROVED]
static const long long W_0073 = 123151994978701;
// N_GEN 0285 priskv.lst:239 OBJECT 3400061672400615 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0074 = 133048657805312;
// N_GEN 0287 priskv.lst:241 OBJECT 3620071577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0075 = 133051571798016;
// N_GEN 0293 priskv.lst:247 OBJECT 3620117353100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0076 = 28587308220416;
// N_GEN 0296 priskv.lst:250 OBJECT 0640000026400000 [LST-PROVED]
static const long long W_0077 = 116548242636800;
// N_GEN 0298 priskv.lst:252 OBJECT 3240000046400000 [LST-PROVED]
static const long long W_0078 = 29137076551680;
// N_GEN 0300 priskv.lst:254 OBJECT 0650000106200000 [LST-PROVED]
static const long long W_0079 = 123701718720627;
// N_GEN 0302 priskv.lst:256 OBJECT 3410061500120163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0080 = 135254643875955;
// N_GEN 0304 priskv.lst:258 OBJECT 3660155500120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0081 = 123155335123012;
// N_GEN 0306 priskv.lst:260 OBJECT 3400112600110104 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0082 = 135804292300801;
// N_GEN 0308 priskv.lst:262 OBJECT 3670154646400001 [LST-PROVED]
static const long long W_0083 = 123705090936899;
// N_GEN 0310 priskv.lst:264 OBJECT 3410112600110103 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0084 = 135804339486721;
// N_GEN 0312 priskv.lst:266 OBJECT 3670155132400001 [LST-PROVED]
static const long long W_0085 = 186923646321052;
// N_GEN 0314 priskv.lst:268 OBJECT 5240061542400634 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0086 = 123705098391562;
// N_GEN 0316 priskv.lst:270 OBJECT 3410112634450012 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0087 = 621039880604;
// N_GEN 0318 priskv.lst:272 OBJECT 0011023067104634 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0088 = 123152205120086;
// N_GEN 0320 priskv.lst:276 OBJECT 3400063334101126 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00016 +extra 00000
static const long long W_0089 = 620177851230;
// N_GEN 0322 priskv.lst:278 OBJECT 0011014536601536 [LST-PROVED]
static const long long W_0090 = 178395987640946;
// N_GEN 0324 priskv.lst:280 OBJECT 5044001536201162 [LST-TESTED] N2 R:
// +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0091 = 9895615954944;
// N_GEN 0326 priskv.lst:283 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0092 = 231172495606622;
// N_GEN 0327 priskv.lst:284 OBJECT 6444001236701536 [LST-PROVED]
static const long long W_0093 = 123711709250399;
// N_GEN 0329 priskv.lst:286 OBJECT 3410174037001537 [LST-PROVED]
static const long long W_0094 = 123701954150400;
// N_GEN 0331 priskv.lst:288 OBJECT 3410063302200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00016 +extra 00000
static const long long W_0095 = 125688064561595;
// N_GEN 0333 priskv.lst:291 OBJECT 3445001034150673 [LST-TESTED] N2 R:
// +ПРИКАЗ/МАСКБ=010673 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0096 = 133055441141760;
// N_GEN 0335 priskv.lst:293 OBJECT 3620154223400000 [LST-PROVED]
static const long long W_0097 = 2062531219839;
// N_GEN 0337 priskv.lst:295 OBJECT 0036007034150577 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТМИНУС=010577 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
static const long long W_0098 = 27487801180160;
// N_GEN 0339 priskv.lst:297 OBJECT 0620000050000000 [LST-PROVED]
static const long long W_0099 = 81363867828664;
// N_GEN 0341 priskv.lst:299 OBJECT 2240000034100670 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0100 = 27487799083008;
// N_GEN 0343 priskv.lst:301 OBJECT 0620000040000000 [LST-PROVED]
static const long long W_0101 = 136353635958784;
// N_GEN 0345 priskv.lst:303 OBJECT 3700151602200000 [LST-PROVED]
static const long long W_0102 = 123702441738240;
// N_GEN 0347 priskv.lst:306 OBJECT 3410067006200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0103 = 123151964504064;
// N_GEN 0349 priskv.lst:308 OBJECT 3400061506200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0104 = 123152222651214;
// N_GEN 0351 priskv.lst:310 OBJECT 3400063437001516 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0105 = 186923897979277;
// N_GEN 0353 priskv.lst:312 OBJECT 5240063442400615 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0106 = 98956070650454;
// N_GEN 0355 priskv.lst:314 OBJECT 2640000134101126 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0107 = 619640980310;
// N_GEN 0357 priskv.lst:316 OBJECT 0011010536601526 [LST-PROVED]
static const long long W_0108 = 81363885359958;
// N_GEN 0359 priskv.lst:318 OBJECT 2240000137001526 [LST-PROVED]
static const long long W_0109 = 133055710625792;
// N_GEN 0361 priskv.lst:320 OBJECT 3620156227400000 [LST-PROVED]
static const long long W_0110 = 123711255478684;
// N_GEN 0363 priskv.lst:322 OBJECT 3410170534000634 [LST-TESTED] N2 R:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0111 = 551686832128;
// N_GEN 0365 priskv.lst:324 OBJECT 0010016306200000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0112 = 123152229859740;
// N_GEN 0367 priskv.lst:326 OBJECT 3400063472400634 [LST-TESTED] N2 L:
// +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0113 = 133048657805312;
// N_GEN 0369 priskv.lst:328 OBJECT 3620071577100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0114 = 133055812337664;
// N_GEN 0371 priskv.lst:330 OBJECT 3620157033400000 [LST-PROVED]
static const long long W_0115 = 123711272255885;
// N_GEN 0373 priskv.lst:332 OBJECT 3410170634000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0116 = 133055821512704;
// N_GEN 0375 priskv.lst:334 OBJECT 3620157076400000 [LST-PROVED]
static const long long W_0117 = 257292389581261;
// N_GEN 0378 priskv.lst:337 OBJECT 7240061537000715 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0118 = 194063819116644;
// N_GEN 0382 priskv.lst:343 OBJECT 5410000100110144 [LST-PROVED]
static const long long W_0119 = 135804692988796;
// N_GEN 0384 priskv.lst:345 OBJECT 3670157637001574 [LST-PROVED]
static const long long W_0120 = 567472590946;
// N_GEN 0386 priskv.lst:347 OBJECT 0010204000110142 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0121 = 135804550766652;
// N_GEN 0388 priskv.lst:349 OBJECT 3670156600360074 [LST-PROVED]
static const long long W_0122 = 906993111134;
// N_GEN 0390 priskv.lst:351 OBJECT 0015145500110136 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0123 = 135254929637376;
// N_GEN 0392 priskv.lst:353 OBJECT 3660157602200000 [LST-PROVED]
static const long long W_0124 = 257295593832909;
// N_GEN 0394 priskv.lst:356 OBJECT 7240111436200715 [LST-TESTED] N2 L:
// +ПРИКАЗ/БСТОП=011114 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0125 = 9895621197824;
// N_GEN 0396 priskv.lst:359 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0126 = 194063903002707;
// N_GEN 0398 priskv.lst:361 OBJECT 5410000600110123 [LST-PROVED]
static const long long W_0127 = 135804792897573;
// N_GEN 0400 priskv.lst:363 OBJECT 3670160434100045 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0128 = 123151970238503;
// N_GEN 0403 priskv.lst:366 OBJECT 3400061534100047 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0129 = 2062682215368;
// N_GEN 0405 priskv.lst:368 OBJECT 0036010134151710 [LST-PROVED]
static const long long W_0130 = 123151987573648;
// N_GEN 0407 priskv.lst:370 OBJECT 3400061636201620 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0131 = 274877915071349;
// N_GEN 0409 priskv.lst:372 OBJECT 7640000037001565 [LST-PROVED]
static const long long W_0132 = 194063886225507;
// N_GEN 0411 priskv.lst:374 OBJECT 5410000500110143 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0133 = 81370076119512;
// N_GEN 0413 priskv.lst:376 OBJECT 2240056236700730 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТУПР=010562 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0134 = 123701716355406;
// N_GEN 0418 priskv.lst:381 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0135 = 133048736448512;
// N_GEN 0420 priskv.lst:383 OBJECT 3620072253100000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ЧТЕН1=010722 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0136 = 20066229387991;
// N_GEN 0422 priskv.lst:385 OBJECT 0444001036301327 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0137 = 169324799217673;
// N_GEN 0424 priskv.lst:387 OBJECT 4640000040450011 [LST-PROVED]
static const long long W_0138 = 158881577820200;
// N_GEN 0426 priskv.lst:389 OBJECT 4410020000360050 [LST-PROVED]
static const long long W_0139 = 5628629090703;
// N_GEN 0428 priskv.lst:391 OBJECT 0121720434000617 [LST-TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0140 = 158881578032772;
// N_GEN 0430 priskv.lst:393 OBJECT 4410020001217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0141 = 123151987016658;
// N_GEN 0432 priskv.lst:395 OBJECT 3400061634101722 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
static const long long W_0142 = 123151962898547;
// N_GEN 0435 priskv.lst:398 OBJECT 3400061500100163 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0143 = 123152021324583;
// N_GEN 0437 priskv.lst:400 OBJECT 3400062037001447 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
static const long long W_0144 = 194063802339403;
// N_GEN 0440 priskv.lst:403 OBJECT 5410000000110113 [LST-PROVED]
static const long long W_0145 = 135255281958912;
// N_GEN 0442 priskv.lst:407 OBJECT 3660162302200000 [LST-PROVED]
static const long long W_0146 = 81370025820632;
// N_GEN 0444 priskv.lst:410 OBJECT 2240055737000730 [LST-TESTED] N2 L:
// +ПРИКАЗ/АРХ=010557 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0147 = 108095832358918;
// N_GEN 0449 priskv.lst:415 OBJECT 3045000554100006 [LST-PROVED]
static const long long W_0148 = 619993334679;
// N_GEN 0451 priskv.lst:417 OBJECT 0011013236701627 [LST-PROVED]
static const long long W_0149 = 133056549486592;
// N_GEN 0453 priskv.lst:419 OBJECT 3620164427400000 [LST-PROVED]
static const long long W_0150 = 136347411611648;
// N_GEN 0455 priskv.lst:421 OBJECT 3700073302200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВОЗБУФ=010733 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0151 = 123701716355406;
// N_GEN 0458 priskv.lst:425 OBJECT 3410061467104516 [LST-TESTED] N2 L:
// +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0152 = 123711105073619;
// N_GEN 0461 priskv.lst:428 OBJECT 3410167436200723 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЧТЕН=010723 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0153 = 9895615954944;
// N_GEN 0463 priskv.lst:431 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0154 = 20066279719637;
// N_GEN 0464 priskv.lst:432 OBJECT 0444001336301325 [LST-TESTED] N2 R:
// +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0155 = 205058930147334;
// N_GEN 0466 priskv.lst:434 OBJECT 5650000054100006 [LST-PROVED]
static const long long W_0156 = 642760016800;
// N_GEN 0468 priskv.lst:436 OBJECT 0011264736701640 [LST-TESTED] N2 L:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0157 = 194063903002775;
// N_GEN 0470 priskv.lst:438 OBJECT 5410000600110227 [LST-TESTED] N2 R:
// +ДИСП70/Е24П13=000227 +extra 10000
static const long long W_0158 = 135255265181696;
// N_GEN 0472 priskv.lst:440 OBJECT 3660162202200000 [LST-PROVED]
static const long long W_0159 = 81380444471768;
// N_GEN 0473 priskv.lst:442 OBJECT 2240173437000730 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0160 = 257302338273741;
// N_GEN 0476 priskv.lst:445 OBJECT 7240173636200715 [LST-TESTED] N2 R:
// +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0161 = 9895621197824;
// N_GEN 0478 priskv.lst:448 OBJECT 0220000077100000 [LST-PROVED]
static const long long W_0162 = 194063903002775;
// N_GEN 0480 priskv.lst:450 OBJECT 5410000600110227 [LST-TESTED] N2 R:
// +ДИСП70/Е24П13=000227 +extra 10000
static const long long W_0163 = 135247907521439;
// N_GEN 0482 priskv.lst:452 OBJECT 3660073337001637 [LST-TESTED] N2 L:
// +ПРИКАЗ/ВОЗБУФ=010733 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0164 = 123711356141965;
// N_GEN 0487 priskv.lst:457 OBJECT 3410171334000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0165 = 123695712559209;
// N_GEN 0489 priskv.lst:459 OBJECT 3410004700360151 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0166 = 2199273112801;
// N_GEN 0491 priskv.lst:461 OBJECT 0040001671102341 [LST-TESTED] N2 R:
// +КИТ/МПЗС=072341 +extra 00000
static const long long W_0167 = 135255835313219;
// N_GEN 0498 priskv.lst:468 OBJECT 3660166401102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0168 = 5312169944846;
// N_GEN 0500 priskv.lst:472 OBJECT 0115232600123416 [LST-TESTED] N2 L:
// +КИТ/ШКОР=072326 +extra 50000
static const long long W_0169 = 246929539400487;
// N_GEN 0502 priskv.lst:474 OBJECT 7011230336601447 [LST-TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 10000
static const long long W_0170 = 194063903002691;
// N_GEN 0504 priskv.lst:476 OBJECT 5410000600110103 [LST-PROVED]
static const long long W_0171 = 135255758504908;
// N_GEN 0506 priskv.lst:478 OBJECT 3660165734101714 [LST-PROVED]
static const long long W_0172 = 123151974432773;
// N_GEN 0508 priskv.lst:480 OBJECT 3400061554100005 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0173 = 2062825853050;
// N_GEN 0510 priskv.lst:482 OBJECT 0036011200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0174 = 81380175970776;
// N_GEN 0512 priskv.lst:484 OBJECT 2240171436600730 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0175 = 194063843263419;
// N_GEN 0515 priskv.lst:487 OBJECT 5410000234201673 [LST-PROVED]
static const long long W_0176 = 2063413149709;
// N_GEN 0517 priskv.lst:489 OBJECT 0036015500400015 [LST-PROVED]
static const long long W_0177 = 238594030601152;
// N_GEN 0519 priskv.lst:491 OBJECT 6620000034101700 [LST-PROVED]
static const long long W_0178 = 123161396511678;
// N_GEN 0521 priskv.lst:493 OBJECT 3400167722401676 [LST-PROVED]
static const long long W_0179 = 136347361280000;
// N_GEN 0523 priskv.lst:495 OBJECT 3700073002200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0180 = 81380192813528;
// N_GEN 0525 priskv.lst:498 OBJECT 2240171537000730 [LST-TESTED] N2 R:
// +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0181 = 9895619103132;
// N_GEN 0535 priskv.lst:509 OBJECT 0220000067104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0182 = 2062262784957;
// N_GEN 0536 priskv.lst:510 OBJECT 0036005034151675 [LST-PROVED]
static const long long W_0183 = 185817472434573;
// N_GEN 0538 priskv.lst:512 OBJECT 5220000034000615 [LST-TESTED] N2 R:
// +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0184 = 187466782605312;
// N_GEN 0540 priskv.lst:514 OBJECT 5250000277000000 [LST-PROVED]
static const long long W_0185 = 0;
// N_GEN priskv.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0186 = 168884986026393;
// N_GEN 0551 priskv.lst:525 OBJECT 4631463146314631 [LST-PROVED]
static const long long W_0187 = 70369817935872;
// N_GEN 0552 priskv.lst:526 OBJECT 2000010000040000 [LST-PROVED]
static const long long W_0188 = 4798414848;
// N_GEN 0553 priskv.lst:527 OBJECT 0000043600400000 [LST-PROVED]
static const long long W_0189 = 6513421;
// N_GEN 0554 priskv.lst:528 OBJECT 0000000030661415 [LST-PROVED]
static const long long W_0190 = 7903363796579;
// N_GEN 0556 priskv.lst:530 OBJECT 0163004514207143 [LST-PROVED]
static const long long W_0191 = 0;
// N_GEN priskv.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0192 = 281474976710655;
// N_GEN 0558 priskv.lst:532 OBJECT 7777777777777777 [LST-PROVED]
static const long long W_0193 = 50745895354368;
// N_GEN 0559 priskv.lst:533 OBJECT 1342346304200000 [LST-PROVED]
static const long long W_0194 = 48520530755584;
// N_GEN 0560 priskv.lst:536 OBJECT 1302042100000000 [LST-PROVED]
static const long long W_0195 = 54035573641472;
// N_GEN 0561 priskv.lst:537 OBJECT 1422244313010400 [LST-PROVED]
static const long long W_0196 = 35391420825600;
// N_GEN 0563 priskv.lst:539 OBJECT 1003006504200000 [LST-PROVED]
static const long long W_0197 = 7864624954930;
// N_GEN 0564 priskv.lst:540 OBJECT 0162344013237062 [LST-PROVED]
static const long long W_0198 = 7890478960417;
// N_GEN 0565 priskv.lst:541 OBJECT 0162644514407441 [LST-PROVED]
static const long long W_0199 = 7898444857359;
// N_GEN 0566 priskv.lst:542 OBJECT 0162740000000017 [LST-PROVED]
static const long long W_0200 = 65131974912;
// N_GEN 0567 priskv.lst:543 OBJECT 0000745212610400 [LST-PROVED]
static const long long W_0201 = 7890392792098;
// N_GEN 0568 priskv.lst:544 OBJECT 0162644003636042 [LST-PROVED]
static const long long W_0202 = 48425757380367;
// N_GEN 0569 priskv.lst:545 OBJECT 1300540004207417 [LST-PROVED]
static const long long W_0203 = 7864791870737;
// N_GEN 0570 priskv.lst:546 OBJECT 0162345210026421 [LST-PROVED]
static const long long W_0204 = 7890412577809;
// N_GEN 0571 priskv.lst:547 OBJECT 0162644117222021 [LST-PROVED]
static const long long W_0205 = 7890476672800;
// N_GEN 0572 priskv.lst:548 OBJECT 0162644503623440 [LST-PROVED]
static const long long W_0206 = 39643254893841;
// N_GEN 0573 priskv.lst:549 OBJECT 1100705210026421 [LST-PROVED]
static const long long W_0207 = 7911953343775;
// N_GEN 0574 priskv.lst:550 OBJECT 0163104512622437 [LST-PROVED]
static const long long W_0208 = 16704052998687;
// N_GEN 0575 priskv.lst:551 OBJECT 0363046711231037 [LST-PROVED]
static const long long W_0209 = 108916715565855;
// N_GEN 0576 priskv.lst:552 OBJECT 3060744611031437 [LST-PROVED]
static const long long W_0210 = 7761645810463;
// N_GEN 0577 priskv.lst:553 OBJECT 0160744611031437 [LST-PROVED]
static const long long W_0211 = 7877811183375;
// N_GEN 0578 priskv.lst:554 OBJECT 0162506210617417 [LST-PROVED]
static const long long W_0212 = 66151909494543;
// N_GEN 0579 priskv.lst:555 OBJECT 1702506104207417 [LST-PROVED]
static const long long W_0213 = 47451538001679;
// N_GEN 0580 priskv.lst:556 OBJECT 1262405404207417 [LST-PROVED]
static const long long W_0214 = 12279985475855;
// N_GEN 0581 priskv.lst:557 OBJECT 0262545013010417 [LST-PROVED]
static const long long W_0215 = 39741971042063;
// N_GEN 0582 priskv.lst:558 OBJECT 1102244604207417 [LST-PROVED]
static const long long W_0216 = 12249869979919;
// N_GEN 0583 priskv.lst:559 OBJECT 0262204511410417 [LST-PROVED]
static const long long W_0217 = 12249869979919;
// N_GEN 0584 priskv.lst:560 OBJECT 0262204511410417 [LST-PROVED]
static const long long W_0218 = 12249869979919;
// N_GEN 0585 priskv.lst:561 OBJECT 0262204511410417 [LST-PROVED]
static const long long W_0219 = 16712509431651;
// N_GEN 0586 priskv.lst:562 OBJECT 0363145714017543 [LST-PROVED]
static const long long W_0220 = 7894706359847;
// N_GEN 0587 priskv.lst:563 OBJECT 0162704112607047 [LST-PROVED]
static const long long W_0221 = 35378689089553;
// N_GEN 0588 priskv.lst:564 OBJECT 1002647614420021 [LST-PROVED]
static const long long W_0222 = 7894706359854;
// N_GEN 0589 priskv.lst:565 OBJECT 0162704112607056 [LST-PROVED]
static const long long W_0223 = 55156510494225;
// N_GEN 0590 priskv.lst:566 OBJECT 1442504015607021 [LST-PROVED]
static const long long W_0224 = 151587081;
// N_GEN 0591 priskv.lst:567 OBJECT 0000001102204411 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "|^")) return 0xd8;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ф^")) return 0xb4;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // === SECTION: СКВ ===
    // --- WORD 0000 @ 020000 ---
// GENERATED/FROM-LST priskv.lst:37 N_GEN 0096 КОМАНДА 07 010 0000 СКВ СЧ
// ТР5-П(М7)
// GENERATED/FROM-LST priskv.lst:38 N_GEN 0097 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE priskv.be:9 Д И Р Е К Т И В А  N 23
// COMMENT-SOURCE priskv.be:10 -----------------------
// COMMENT-SOURCE priskv.be:12 СКВ [<N З-ЧИ НА БУФЕРЕ ВВОДА>]
// COMMENT-SOURCE priskv.be:14 ТР5 = 0 - ВЫДАТЬ ОБЩУЮ ИНФ.О ЗАДАЧАХ
// COMMENT-SOURCE priskv.be:15 ТР5 = <N З-ЧИ НА БУФ.ВВОДА> - ИНФ.О ДАННОЙ З-ЧЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700110546
    emit_word(W_0000, f);
    // --- WORD 0001 @ 020001 ---
// GENERATED/FROM-LST priskv.lst:39 N_GEN 0098 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST priskv.lst:40 N_GEN 0099 КОМАНДА 07 27 01452 20052 ПЕ СКВN
// СКВ <N З-ЧИ НА БУФЕРЕ ВВОДА>
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001136701452
    emit_word(W_0001, f);
    // --- WORD 0002 @ 020002 ---
// GENERATED/FROM-LST priskv.lst:45 N_GEN 0104 КОМАНДА 04 24 00000 УИА (М4) СЧ-К
// СЧЕТНЫХ З-Ч
// GENERATED/FROM-LST priskv.lst:46 N_GEN 0105 КОМАНДА 05 24 00000 УИА (М5) СЧ-К
// ТЕЛЕ З-Ч
// COMMENT-SOURCE priskv.be:31 ------* СКВ БЕЗ ПАР-РА *------*
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000026400000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 020003 ---
// GENERATED/FROM-LST priskv.lst:47 N_GEN 0106 КОМАНДА 06 24 00000 УИА (М6) СЧ-К
// ДЛЯ ЖДУЩ.З-Ч
// GENERATED/FROM-LST priskv.lst:48 N_GEN 0107 КОМАНДА 10 24 00000 УИА (М10)
// СЧ-К ДЛЯ УПР-Х З-Ч
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000042400000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 020004 ---
// GENERATED/FROM-LST priskv.lst:50 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    КУС545
// GENERATED/FROM-LST priskv.lst:51 N_GEN 0110 КОМАНДА 07 22 0000 МОДА
// ЧТЕН-П(М7)
// GENERATED/N2 L: +ДИСП70/КУС545=003100 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЧТЕН=010723 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE priskv.be:38 ------ ЧТ.КАТАЛОГА ВВОДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010310036200723
    emit_word(W_0004, f);
    // --- WORD 0005 @ 020005 ---
// GENERATED/FROM-LST priskv.lst:53 N_GEN 0111 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    // TEXT 9 _ _ М^ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0006 @ 020006 ---
// GENERATED/FROM-LST priskv.lst:55 N_GEN 0113 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST priskv.lst:56 N_GEN 0114 КОМАНДА 12 24 77777 УИА -1(М12)
// COMMENT-SOURCE priskv.be:42 ------ ПОДСЧЕТ З-Ч
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001552477777
    emit_word(W_0006, f);
    // --- WORD 0007 @ 020007 ---
// GENERATED/FROM-LST priskv.lst:57 N_GEN 0115 КОМАНДА 16 24 77602 УИА -126(М16)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247760202200000
    emit_word(W_0007, f);
    // === SECTION: СКВА ===
    // --- WORD 0008 @ 020010 ---
// GENERATED/FROM-LST priskv.lst:59 N_GEN 0116 КОМАНДА 15 010 0001 СКВА СЧ
// 1(М15)
// GENERATED/FROM-LST priskv.lst:60 N_GEN 0117 КОМАНДА 07 26 01415 20015 ПО
// СКВА1 ЭТО СЧЕТНАЯ З-ЧА
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000136601415
    emit_word(W_0008, f);
    // --- WORD 0009 @ 020011 ---
// GENERATED/FROM-LST priskv.lst:61 N_GEN 0118 КОМАНДА 07 22 01451 20051 МОДА
// СКВА3
// GENERATED/FROM-LST priskv.lst:62 N_GEN 0119 КОМАНДА 12 34 00000 ПИО (М12) 1
// РАЗ ОТ О-177, 2 РАЗ ОТ 177-377
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620145153400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 020012 ---
// GENERATED/FROM-LST priskv.lst:64 N_GEN 0121 КОМАНДА 15 010 0201 СЧ 129(М15)
// GENERATED/FROM-LST priskv.lst:65 N_GEN 0122 КОМАНДА 07 26 01451 20051 ПО
// СКВА3 ЭТО ТЕЛЕ З-ЧА
// COMMENT-SOURCE priskv.be:49 2 РАЗ ОТ 177-377
// PROVENANCE lst-code LST-PROVED  OBJECT 6410020136601451
    emit_word(W_0010, f);
    // --- WORD 0011 @ 020013 ---
// GENERATED/FROM-LST priskv.lst:66 N_GEN 0123 КОМАНДА 07 012 1672 20272 НТЖ
// ВСЕ9
// GENERATED/FROM-LST priskv.lst:67 N_GEN 0124 КОМАНДА 07 27 01450 20050 ПЕ
// СКВА2
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412167236701450
    emit_word(W_0011, f);
    // --- WORD 0012 @ 020014 ---
// GENERATED/FROM-LST priskv.lst:68 N_GEN 0125 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000102200000
    emit_word(W_0012, f);
    // === SECTION: СКВА1 ===
    // --- WORD 0013 @ 020015 ---
// GENERATED/FROM-LST priskv.lst:70 N_GEN 0126 КОМАНДА 15 25 00001 СКВА1 СЛИА
// 1(М15)
// GENERATED/FROM-LST priskv.lst:71 N_GEN 0127 КОМАНДА 07 22 01410 20010 МОДА
// СКВА
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000136201410
    emit_word(W_0013, f);
    // --- WORD 0014 @ 020016 ---
// GENERATED/FROM-LST priskv.lst:72 N_GEN 0128 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST priskv.lst:74 N_GEN 0130 КОМАНДА 15 24 00400 УИА 256(М15)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000066400400
    emit_word(W_0014, f);
    // --- WORD 0015 @ 020017 ---
// GENERATED/FROM-LST priskv.lst:75 N_GEN 0131 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST priskv.lst:76 N_GEN 0132 КОМАНДА 16 24 77602 УИА -126(М16)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0445001572477602
    emit_word(W_0015, f);
    // --- WORD 0016 @ 020020 ---
// GENERATED/FROM-LST priskv.lst:77 N_GEN 0133 КОМАНДА 07 22 01410 20010 МОДА
// СКВА
// GENERATED/FROM-LST priskv.lst:78 N_GEN 0134 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620141053700000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 020021 ---
// GENERATED/FROM-LST priskv.lst:85 N_GEN 0139 КОМАНДА 12 24 00001  УИА   1(М12)
// GENERATED/FROM-LST priskv.lst:86 N_GEN 0140 КОМАНДА 00 042 0005  СЧИ   М5
// COMMENT-SOURCE priskv.be:67 ------ ИНФ.О ТЕЛЕ З-ЧАХ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000100420005
    // TEXT К^ _ 1 2 А 5
    emit_text_word(TEXT_01, f);
    // --- WORD 0018 @ 020022 ---
// GENERATED/FROM-LST priskv.lst:87 N_GEN 0141 КОМАНДА 07 22 01665 20265 МОДА
// ФОРМС
// GENERATED/FROM-LST priskv.lst:88 N_GEN 0142 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620166577100000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 020023 ---
// GENERATED/FROM-LST priskv.lst:92 N_GEN 0146 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST priskv.lst:93 N_GEN 0147 КОМАНДА 07 22 01665 20265 МОДА
// ФОРМС
// COMMENT-SOURCE priskv.be:74 ------ ИНФ.О СЧЕТН.З-ЧАХ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000436201665
    emit_word(W_0019, f);
    // --- WORD 0020 @ 020024 ---
// GENERATED/FROM-LST priskv.lst:95 N_GEN 0148 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    // TEXT 9 _ _ ␤^ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0021 @ 020025 ---
// GENERATED/FROM-LST priskv.lst:96 N_GEN 0149 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST priskv.lst:97 N_GEN 0150 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+3-П(М7) ’,’ ---> ’(’
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051534000620
    emit_word(W_0021, f);
    // --- WORD 0022 @ 020026 ---
// GENERATED/FROM-LST priskv.lst:101 N_GEN 0154 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST priskv.lst:102 N_GEN 0155 КОМАНДА 07 22 01665 20265 МОДА
// ФОРМС
// COMMENT-SOURCE priskv.be:82 ------ ИНФ.О ЖДУЩ.З-ЧАХ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000636201665
    emit_word(W_0022, f);
    // --- WORD 0023 @ 020027 ---
// GENERATED/FROM-LST priskv.lst:104 N_GEN 0156 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    // TEXT 9 _ _ ␤^ 0^ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0024 @ 020030 ---
// GENERATED/FROM-LST priskv.lst:106 N_GEN 0158 КОМАНДА 07 010 1717 20317 СЧ
// ТТЕЛЕ
// GENERATED/FROM-LST priskv.lst:107 N_GEN 0159 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410171734000615
    emit_word(W_0024, f);
    // --- WORD 0025 @ 020031 ---
// GENERATED/FROM-LST priskv.lst:108 N_GEN 0160 КОМАНДА 07 010 1720 20320 СЧ
// ТСЧЕТ
// GENERATED/FROM-LST priskv.lst:109 N_GEN 0161 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410172034000617
    emit_word(W_0025, f);
    // --- WORD 0026 @ 020032 ---
// GENERATED/FROM-LST priskv.lst:110 N_GEN 0162 КОМАНДА 07 010 1721 20321 СЧ
// ТЖДУ
// GENERATED/FROM-LST priskv.lst:111 N_GEN 0163 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410172134000621
    emit_word(W_0026, f);
    // --- WORD 0027 @ 020033 ---
// GENERATED/FROM-LST priskv.lst:113 N_GEN 0165 КОМАНДА 07 010 1733 20333 СЧ
// ТЧУПР
// GENERATED/FROM-LST priskv.lst:114 N_GEN 0166 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+6-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410173334000623
    emit_word(W_0027, f);
    // --- WORD 0028 @ 020034 ---
// GENERATED/FROM-LST priskv.lst:116 N_GEN 0168 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST priskv.lst:117 N_GEN 0169 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0028, f);
    // --- WORD 0029 @ 020035 ---
// GENERATED/FROM-LST priskv.lst:119 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST priskv.lst:120 N_GEN 0172 КОМАНДА 07 22 0000 МОДА
// ЧТБК-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000036200473
    emit_word(W_0029, f);
    // --- WORD 0030 @ 020036 ---
// GENERATED/FROM-LST priskv.lst:122 N_GEN 0173 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    // TEXT 9 _ _ М^ 0^ _
    emit_text_word(TEXT_04, f);
    // === SECTION: СКВУ ===
    // --- WORD 0031 @ 020037 ---
// GENERATED/FROM-LST priskv.lst:126 N_GEN 0177 КОМАНДА 13 010 0007 СКВУ СЧ
// 7(М13)
// GENERATED/FROM-LST priskv.lst:127 N_GEN 0178 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE priskv.be:105 ------ ПОИСК УПР.З-Ч ------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000700110231
    // TEXT Р^ 0^ 7 _ ⏨^ *^
    emit_text_word(TEXT_05, f);
    // --- WORD 0032 @ 020040 ---
// GENERATED/FROM-LST priskv.lst:128 N_GEN 0179 КОМАНДА 07 26 01444 20044 ПО
// СКВУ1 ВСЕ ПРОСМОТРЕЛИ
// GENERATED/FROM-LST priskv.lst:129 N_GEN 0180 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660144400400013
    emit_word(W_0032, f);
    // --- WORD 0033 @ 020041 ---
// GENERATED/FROM-LST priskv.lst:130 N_GEN 0181 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST priskv.lst:131 N_GEN 0182 КОМАНДА 13 010 0000 СЧ
// ЯЧКУПР(М13)
// GENERATED/N2 R: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1045001354100005
    // TEXT В ∨ - Р^ 0^ 5
    emit_text_word(TEXT_06, f);
    // --- WORD 0034 @ 020042 ---
// GENERATED/FROM-LST priskv.lst:132 N_GEN 0183 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/FROM-LST priskv.lst:133 N_GEN 0184 КОМАНДА 07 26 01437 20037 ПО
// СКВУ НЕ УПР.З-ЧА
// GENERATED/N2 L: +ДИСП70/ЕКУПР=000143 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014336601437
    emit_word(W_0034, f);
    // --- WORD 0035 @ 020043 ---
// GENERATED/FROM-LST priskv.lst:134 N_GEN 0185 КОМАНДА 10 25 00001 СЛИА 1(М10)
// GENERATED/FROM-LST priskv.lst:135 N_GEN 0186 КОМАНДА 07 30 01437 20037 ПБ
// СКВУ
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4250000137001437
    // TEXT +^ 0^ 1 ␤ 3 :
    emit_text_word(TEXT_07, f);
    // === SECTION: СКВУ1 ===
    // --- WORD 0036 @ 020044 ---
// GENERATED/FROM-LST priskv.lst:139 N_GEN 0190 КОМАНДА 12 24 00007 СКВУ1 УИА
// 7(М12) ЗП.В ’ПОЛЕ+7’
// GENERATED/FROM-LST priskv.lst:140 N_GEN 0191 КОМАНДА 00 042 0010  СЧИ   М10
// COMMENT-SOURCE priskv.be:118 ------ ИНФ.О УПР.З-ЧАХ ------*
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000700420010
    // TEXT К^ _ 7 2 А 8
    emit_text_word(TEXT_08, f);
    // --- WORD 0037 @ 020045 ---
// GENERATED/FROM-LST priskv.lst:141 N_GEN 0192 КОМАНДА 07 22 01665 20265 МОДА
// ФОРМС
// GENERATED/FROM-LST priskv.lst:142 N_GEN 0193 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620166577100000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 020046 ---
// GENERATED/FROM-LST priskv.lst:143 N_GEN 0194 КОМАНДА 07 012 0000 НТЖ
// П36-П(М7)
// GENERATED/FROM-LST priskv.lst:146 N_GEN 0195 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+7-П(М7) ’,’ --> ’)’
// GENERATED/N2 L: +ПРИКАЗ/П36=010040 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004034000624
    emit_word(W_0038, f);
    // === SECTION: ПЕЧОТК ===
    // --- WORD 0039 @ 020047 ---
// GENERATED/FROM-LST priskv.lst:148 N_GEN 0197 КОМАНДА 04 24 0000 ПЕЧОТК УИА
// ПОЛЕ-П(М4)
// GENERATED/FROM-LST priskv.lst:149 N_GEN 0198 КОМАНДА 07 30 0000 ПБ
// КОНЦ4-П(М7) ПЕЧ.С ОТКАЗОМ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240061537000730
    // TEXT V 1 ,^ ␤ 1 |^
    emit_text_word(TEXT_09, f);
    // === SECTION: СКВА2 ===
    // --- WORD 0040 @ 020050 ---
// GENERATED/FROM-LST priskv.lst:151 N_GEN 0200 КОМАНДА 06 25 00001 СКВА2 СЛИА
// 1(М6)
// GENERATED/FROM-LST priskv.lst:152 N_GEN 0201 КОМАНДА 07 30 01415 20015 ПБ
// СКВА1
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3250000137001415
    emit_word(W_0040, f);
    // === SECTION: СКВА3 ===
    // --- WORD 0041 @ 020051 ---
// GENERATED/FROM-LST priskv.lst:154 N_GEN 0203 КОМАНДА 04 25 00001 СКВА3 СЛИА
// 1(М4)
// GENERATED/FROM-LST priskv.lst:155 N_GEN 0204 КОМАНДА 07 30 01415 20015 ПБ
// СКВА1
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2250000137001415
    // TEXT V 0^ 1 ␤ 3 ,
    emit_text_word(TEXT_10, f);
    // === SECTION: СКВN ===
    // --- WORD 0042 @ 020052 ---
// GENERATED/FROM-LST priskv.lst:160 N_GEN 0209 КОМАНДА 07 22 0000 СКВN МОДА
// ЧТБК-П(М7)
// GENERATED/FROM-LST priskv.lst:161 N_GEN 0210 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЧТБК=010473 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE priskv.be:137 ------ СКВ <N З-ЧИ НА БУФ.ВВОДА> ------*
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620047353100000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 020053 ---
// GENERATED/FROM-LST priskv.lst:163 N_GEN 0212 КОМАНДА 07 22 01501 20101 МОДА
// NВКЛ
// GENERATED/FROM-LST priskv.lst:164 N_GEN 0213 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620150152400000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 020054 ---
// GENERATED/FROM-LST priskv.lst:165 N_GEN 0214 КОМАНДА 13 010 0006 СЧ 6(М13)
// GENERATED/FROM-LST priskv.lst:166 N_GEN 0215 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600110124
    // TEXT Р^ 0^ 6 _ ⏨^ ÷
    emit_text_word(TEXT_11, f);
    // --- WORD 0045 @ 020055 ---
// GENERATED/FROM-LST priskv.lst:167 N_GEN 0216 КОМАНДА 07 26 0000 ПО
// ЕСТЬЛИ-П(М7)
// GENERATED/FROM-LST priskv.lst:168 N_GEN 0217 КОМАНДА 13 010 0007 СЧ 7(М13)
// GENERATED/N2 L: +ПРИКАЗ/ЕСТЬЛИ=011100 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660110054100007
    emit_word(W_0045, f);
    // --- WORD 0046 @ 020056 ---
// GENERATED/FROM-LST priskv.lst:169 N_GEN 0218 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST priskv.lst:170 N_GEN 0219 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012100110172
    emit_word(W_0046, f);
    // --- WORD 0047 @ 020057 ---
// GENERATED/FROM-LST priskv.lst:171 N_GEN 0220 КОМАНДА 00 040 0005 УИ М5 N
// ПРОГР.КАНАЛА
// GENERATED/FROM-LST priskv.lst:172 N_GEN 0221 КОМАНДА 13 010 0007 СЧ 7(М13)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000554100007
    // TEXT 2 _ 5 Р^ 0^ 7
    emit_text_word(TEXT_12, f);
    // --- WORD 0048 @ 020060 ---
// GENERATED/FROM-LST priskv.lst:173 N_GEN 0222 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST priskv.lst:174 N_GEN 0223 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015500120221
    emit_word(W_0048, f);
    // --- WORD 0049 @ 020061 ---
// GENERATED/FROM-LST priskv.lst:175 N_GEN 0224 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST priskv.lst:176 N_GEN 0225 КОМАНДА 07 27 01473 20073 ПЕ ДРБ
// З-ЧА НА ДРУГОЙ ЭВМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116336701473
    emit_word(W_0049, f);
    // --- WORD 0050 @ 020062 ---
// GENERATED/FROM-LST priskv.lst:180 N_GEN 0229 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST priskv.lst:181 N_GEN 0230 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// COMMENT-SOURCE priskv.be:157 ------ ГОТОВЛЮСЬ К ВЦПП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3240000001102103
    emit_word(W_0050, f);
    // --- WORD 0051 @ 020063 ---
// GENERATED/FROM-LST priskv.lst:182 N_GEN 0231 КОМАНДА 00 015 0000  ИЛИ   ШКОР
// GENERATED/FROM-LST priskv.lst:183 N_GEN 0232 КОМАНДА 00 015 0000 ИЛИ ШСОСТ7
// GENERATED/N2 L: +КИТ/ШКОР=072326 +extra 50000
// GENERATED/N2 R: +КОНФУС/ШСОСТ7=071664 +extra 50000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115232601151664
    // TEXT 4 ÷^ %^ 4 ¬^ Ф^
    emit_text_word(TEXT_13, f);
    // --- WORD 0052 @ 020064 ---
// GENERATED/FROM-LST priskv.lst:184 N_GEN 0233 КОМАНДА 00 012 0000 НТЖ ШСОСТ7
// GENERATED/FROM-LST priskv.lst:185 N_GEN 0234 КОМАНДА 05 011 0102 И Е48-1(М5)
// GENERATED/N2 L: +КОНФУС/ШСОСТ7=071664 +extra 20000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0112166424110102
    // TEXT 4 Г^ Ф^ ∨ ⏨^ I
    emit_text_word(TEXT_14, f);
    // --- WORD 0053 @ 020065 ---
// GENERATED/FROM-LST priskv.lst:186 N_GEN 0235 КОМАНДА 07 26 0000 ПО
// ВОЗБУ1-П(М7) ТИХИЙ ОТКАЗ+КУС
// GENERATED/FROM-LST priskv.lst:188 N_GEN 0237 КОМАНДА 05 23 0000 МОД
// ТУСП-1(М5)
// GENERATED/N2 L: +ПРИКАЗ/ВОЗБУ1=010725 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660072526302222
    emit_word(W_0053, f);
    // --- WORD 0054 @ 020066 ---
// GENERATED/FROM-LST priskv.lst:189 N_GEN 0238 КОМАНДА 00 010 0070  СЧ    ’70’
// GENERATED/FROM-LST priskv.lst:190 N_GEN 0239 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010007000360147
    emit_word(W_0054, f);
    // --- WORD 0055 @ 020067 ---
// GENERATED/FROM-LST priskv.lst:191 N_GEN 0240 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST priskv.lst:192 N_GEN 0241 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054500360075
    emit_word(W_0055, f);
    // --- WORD 0056 @ 020070 ---
// GENERATED/FROM-LST priskv.lst:193 N_GEN 0242 КОМАНДА 07 012 0000 НТЖ
// РЯ3-П(М7)
// GENERATED/FROM-LST priskv.lst:194 N_GEN 0243 КОМАНДА 07 27 0000 ПЕ
// ВОЗБУ1-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/ВОЗБУ1=010725 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004536700725
    emit_word(W_0056, f);
    // --- WORD 0057 @ 020071 ---
// GENERATED/FROM-LST priskv.lst:195 N_GEN 0244 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST priskv.lst:196 N_GEN 0245 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0057, f);
    // --- WORD 0058 @ 020072 ---
// GENERATED/FROM-LST priskv.lst:197 N_GEN 0246 КОМАНДА 07 30 0000 ПБ
// НАВЦП-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/НАВЦП=010141 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE priskv.be:179 ------ ФОРМ.СООБЩЕНИЕ: НА ЭВМ <N ЭВМ>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700014102200000
    emit_word(W_0058, f);
    // === SECTION: ДРБ ===
    // --- WORD 0059 @ 020073 ---
// GENERATED/FROM-LST priskv.lst:203 N_GEN 0251 КОМАНДА 07 010 0000 ДРБ СЧ
// КУС-П(М7)
// GENERATED/FROM-LST priskv.lst:204 N_GEN 0252 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0059, f);
    // --- WORD 0060 @ 020074 ---
// GENERATED/FROM-LST priskv.lst:205 N_GEN 0253 КОМАНДА 13 010 0007 СЧ 7(М13)
// GENERATED/FROM-LST priskv.lst:206 N_GEN 0254 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000700360155
    emit_word(W_0060, f);
    // --- WORD 0061 @ 020075 ---
// GENERATED/FROM-LST priskv.lst:207 N_GEN 0255 КОМАНДА 07 26 0000 ПО ТНЕТ-П(М7)
// С: НЕТ
// GENERATED/FROM-LST priskv.lst:208 N_GEN 0256 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ПРИКАЗ/ТНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043400360050
    emit_word(W_0061, f);
    // --- WORD 0062 @ 020076 ---
// GENERATED/FROM-LST priskv.lst:211 N_GEN 0257 КОМАНДА 07 015 1712 20312 ИЛИ
// ТКЭВМ
// GENERATED/FROM-LST priskv.lst:212 N_GEN 0258 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415171234000616
    emit_word(W_0062, f);
    // --- WORD 0063 @ 020077 ---
// GENERATED/FROM-LST priskv.lst:213 N_GEN 0259 КОМАНДА 07 010 1711 20311 СЧ
// ТNЭВМ
// GENERATED/FROM-LST priskv.lst:214 N_GEN 0260 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410171134000615
    emit_word(W_0063, f);
    // --- WORD 0064 @ 020100 ---
// GENERATED/FROM-LST priskv.lst:216 N_GEN 0262 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST priskv.lst:217 N_GEN 0263 КОМАНДА 07 30 0000 ПБ ЗВРА-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВРА=010714 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240061537000714
    emit_word(W_0064, f);
    // --- WORD 0065 @ 020101 ---
// GENERATED/FROM-LST priskv.lst:223 N_GEN 0269 КОМАНДА 07 010 0000 СЧ РЯ3-П(М7)
// GENERATED/FROM-LST priskv.lst:224 N_GEN 0270 КОМАНДА 07 000 0000 ЗП ТР3-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE priskv.be:196 ------ ПРОСМОТР З-ЧИ НА БУФЕРЕ ВВОДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004534001325
    emit_word(W_0065, f);
    // --- WORD 0066 @ 020102 ---
// GENERATED/FROM-LST priskv.lst:225 N_GEN 0271 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST priskv.lst:226 N_GEN 0272 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360037
    emit_word(W_0066, f);
    // --- WORD 0067 @ 020103 ---
// GENERATED/FROM-LST priskv.lst:227 N_GEN 0273 КОМАНДА 07 021 0000 РЗБ К1-П(М7)
// GENERATED/FROM-LST priskv.lst:228 N_GEN 0274 КОМАНДА 07 015 1707 20307 ИЛИ
// ТОЧЕР
// GENERATED/N2 L: +ПРИКАЗ/К1=010573 -ПРИКАЗ/ПРИКАЗ=010000 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3421057334151707
    emit_word(W_0067, f);
    // --- WORD 0068 @ 020104 ---
// GENERATED/FROM-LST priskv.lst:229 N_GEN 0275 КОМАНДА 07 000 0000 ЗП РЯ3-П(М7)
// GENERATED/FROM-LST priskv.lst:230 N_GEN 0276 КОМАНДА 13 010 0006 СЧ 6(М13)
// GENERATED/N2 L: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004554100006
    emit_word(W_0068, f);
    // --- WORD 0069 @ 020105 ---
// GENERATED/FROM-LST priskv.lst:231 N_GEN 0277 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST priskv.lst:232 N_GEN 0278 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015100111163
    emit_word(W_0069, f);
    // --- WORD 0070 @ 020106 ---
// GENERATED/FROM-LST priskv.lst:233 N_GEN 0279 КОМАНДА 07 26 01513 20113 ПО
// G11513
// GENERATED/FROM-LST priskv.lst:234 N_GEN 0280 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660151300400016
    emit_word(W_0070, f);
    // --- WORD 0071 @ 020107 ---
// GENERATED/FROM-LST priskv.lst:235 N_GEN 0281 КОМАНДА 07 010 1723 20323 СЧ
// ТКТГ
// GENERATED/FROM-LST priskv.lst:236 N_GEN 0282 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410172334000615
    emit_word(W_0071, f);
    // --- WORD 0072 @ 020110 ---
// GENERATED/FROM-LST priskv.lst:237 N_GEN 0283 КОМАНДА 07 22 01723 20323 МОДА
// ТКТГ
// GENERATED/FROM-LST priskv.lst:238 N_GEN 0284 КОМАНДА 16 010 0000 СЧ 0(М16)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620172370100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 020111 ---
// GENERATED/FROM-LST priskv.lst:239 N_GEN 0285 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST priskv.lst:240 N_GEN 0286 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061672400615
    emit_word(W_0073, f);
    // --- WORD 0074 @ 020112 ---
// GENERATED/FROM-LST priskv.lst:241 N_GEN 0287 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/FROM-LST priskv.lst:242 N_GEN 0288 КОМАНДА 17 31 00000 ПВ 0(М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071577100000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 020113 ---
// GENERATED/FROM-LST priskv.lst:247 N_GEN 0293 КОМАНДА 07 22 0000 МОДА
// ИЩУБОБ-П(М7)
// GENERATED/FROM-LST priskv.lst:248 N_GEN 0294 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ИЩУБОБ=011173 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// COMMENT-SOURCE priskv.be:220 ------ ПОГОВОРИМ О БОБИНАХ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620117353100000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 020114 ---
// GENERATED/FROM-LST priskv.lst:250 N_GEN 0296 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST priskv.lst:251 N_GEN 0297 КОМАНДА 05 24 00000 УИА (М5)
// ПРИЗН: ЗАНЯТАЯ БОБИНА
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0640000026400000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 020115 ---
// GENERATED/FROM-LST priskv.lst:252 N_GEN 0298 КОМАНДА 06 24 00000 УИА (М6)
// ПРИЗН: БОБИНЫ НЕТ
// GENERATED/FROM-LST priskv.lst:253 N_GEN 0299 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000046400000
    emit_word(W_0077, f);
    // === SECTION: БОБ1 ===
    // --- WORD 0078 @ 020116 ---
// GENERATED/FROM-LST priskv.lst:254 N_GEN 0300 КОМАНДА 01 25 00001 БОБ1 СЛИА
// 1(М1)
// GENERATED/FROM-LST priskv.lst:255 N_GEN 0301 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0650000106200000
    // TEXT ‘ 0^ 1 * _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0079 @ 020117 ---
// GENERATED/FROM-LST priskv.lst:256 N_GEN 0302 КОМАНДА 07 010 0000 СЧ
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:257 N_GEN 0303 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061500120163
    emit_word(W_0079, f);
    // --- WORD 0080 @ 020120 ---
// GENERATED/FROM-LST priskv.lst:258 N_GEN 0304 КОМАНДА 07 26 01555 20155 ПО
// БОБ5 ВСЕ БОБ. ПРОСМОТРЕНЫ
// GENERATED/FROM-LST priskv.lst:259 N_GEN 0305 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660155500120163
    emit_word(W_0080, f);
    // --- WORD 0081 @ 020121 ---
// GENERATED/FROM-LST priskv.lst:260 N_GEN 0306 КОМАНДА 07 000 0000 ЗП РЯ-П(М7)
// GENERATED/FROM-LST priskv.lst:261 N_GEN 0307 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400112600110104
    emit_word(W_0081, f);
    // --- WORD 0082 @ 020122 ---
// GENERATED/FROM-LST priskv.lst:262 N_GEN 0308 КОМАНДА 07 27 01546 20146 ПЕ
// БОБ3 БОБ.УСТ-НА
// GENERATED/FROM-LST priskv.lst:263 N_GEN 0309 КОМАНДА 11 24 00001 УИА 1(М11)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670154646400001
    emit_word(W_0082, f);
    // --- WORD 0083 @ 020123 ---
// GENERATED/FROM-LST priskv.lst:264 N_GEN 0310 КОМАНДА 07 010 0000 СЧ РЯ-П(М7)
// GENERATED/FROM-LST priskv.lst:265 N_GEN 0311 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410112600110103
    emit_word(W_0083, f);
    // --- WORD 0084 @ 020124 ---
// GENERATED/FROM-LST priskv.lst:266 N_GEN 0312 КОМАНДА 07 27 01551 20151 ПЕ
// БОБ4 БОБ.ЗАНЯТА
// GENERATED/FROM-LST priskv.lst:267 N_GEN 0313 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670155132400001
    emit_word(W_0084, f);
    // --- WORD 0085 @ 020125 ---
// GENERATED/FROM-LST priskv.lst:268 N_GEN 0314 КОМАНДА 12 24 0000 УИА
// ПОЛЕ-П(М12)
// GENERATED/FROM-LST priskv.lst:269 N_GEN 0315 КОМАНДА 10 24 0000 УИА
// ДПОЛЕ-П(М10)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5240061542400634
    emit_word(W_0085, f);
    // === SECTION: БОБ2 ===
    // --- WORD 0086 @ 020126 ---
// GENERATED/FROM-LST priskv.lst:270 N_GEN 0316 КОМАНДА 07 010 0000 БОБ2 СЧ
// РЯ-П(М7)
// GENERATED/FROM-LST priskv.lst:271 N_GEN 0317 КОМАНДА 07 045 0012 СЛИ М12(М7)
// GENERATED/N2 L: +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410112634450012
    emit_word(W_0086, f);
    // --- WORD 0087 @ 020127 ---
// GENERATED/FROM-LST priskv.lst:272 N_GEN 0318 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST priskv.lst:273 N_GEN 0319 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023067104634
    emit_word(W_0087, f);
    // --- WORD 0088 @ 020130 ---
// GENERATED/FROM-LST priskv.lst:276 N_GEN 0320 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+14-П(М7)
// GENERATED/FROM-LST priskv.lst:277 N_GEN 0321 КОМАНДА 07 010 0000 СЧ РЯ-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00016 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063334101126
    emit_word(W_0088, f);
    // --- WORD 0089 @ 020131 ---
// GENERATED/FROM-LST priskv.lst:278 N_GEN 0322 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST priskv.lst:279 N_GEN 0323 КОМАНДА 07 26 01536 20136 ПО
// G11536
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014536601536
    emit_word(W_0089, f);
    // --- WORD 0090 @ 020132 ---
// GENERATED/FROM-LST priskv.lst:280 N_GEN 0324 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST priskv.lst:281 N_GEN 0325 КОМАНДА 07 22 0000 МОДА
// СТАТУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/СТАТУС=011162 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5044001536201162
    emit_word(W_0090, f);
    // --- WORD 0091 @ 020133 ---
// GENERATED/FROM-LST priskv.lst:283 N_GEN 0326 КОМАНДА 12 31 00000 ПВ 0(М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 020134 ---
// GENERATED/FROM-LST priskv.lst:284 N_GEN 0327 КОМАНДА 15 044 0012 УИИ М12(М15)
// GENERATED/FROM-LST priskv.lst:285 N_GEN 0328 КОМАНДА 07 27 01536 20136 ПЕ
// G11536
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6444001236701536
    emit_word(W_0092, f);
    // --- WORD 0093 @ 020135 ---
// GENERATED/FROM-LST priskv.lst:286 N_GEN 0329 КОМАНДА 07 010 1740 20340 СЧ
// D11740
// GENERATED/FROM-LST priskv.lst:287 N_GEN 0330 КОМАНДА 07 30 01537 20137 ПБ
// G11537
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410174037001537
    emit_word(W_0093, f);
    // === SECTION: G11536 ===
    // --- WORD 0094 @ 020136 ---
// GENERATED/FROM-LST priskv.lst:288 N_GEN 0331 КОМАНДА 07-010 0030 G11536 СЧ
// ПОЛЕ+14-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00016 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410063302200000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 020137 ---
// GENERATED/FROM-LST priskv.lst:291 N_GEN 0333 КОМАНДА 07 045 0010 СЛИ М10(М7)
// GENERATED/FROM-LST priskv.lst:292 N_GEN 0334 КОМАНДА 07 015 0000 ИЛИ
// МАСКБ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/МАСКБ=010673 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3445001034150673
    emit_word(W_0095, f);
    // --- WORD 0096 @ 020140 ---
// GENERATED/FROM-LST priskv.lst:293 N_GEN 0335 КОМАНДА 07 22 01542 20142 МОДА
// БОБ2А БОБ. НЕ УПР-НА
// GENERATED/FROM-LST priskv.lst:294 N_GEN 0336 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620154223400000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 020141 ---
// GENERATED/FROM-LST priskv.lst:295 N_GEN 0337 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST priskv.lst:296 N_GEN 0338 КОМАНДА 07 015 0000 ИЛИ
// ТМИНУС-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТМИНУС=010577 -ПРИКАЗ/ПРИКАЗ=010000 +extra 50000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007034150577
    emit_word(W_0097, f);
    // === SECTION: БОБ2А ===
    // --- WORD 0098 @ 020142 ---
// GENERATED/FROM-LST priskv.lst:297 N_GEN 0339 КОМАНДА 01 22 00000 БОБ2А МОДА
// (М1)
// GENERATED/FROM-LST priskv.lst:298 N_GEN 0340 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620000050000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 020143 ---
// GENERATED/FROM-LST priskv.lst:299 N_GEN 0341 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST priskv.lst:300 N_GEN 0342 КОМАНДА 07 010 0000 СЧ
// ПУСТО-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240000034100670
    emit_word(W_0099, f);
    // --- WORD 0100 @ 020144 ---
// GENERATED/FROM-LST priskv.lst:301 N_GEN 0343 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST priskv.lst:302 N_GEN 0344 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620000040000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 020145 ---
// GENERATED/FROM-LST priskv.lst:303 N_GEN 0345 КОМАНДА 07 30 01516 20116 ПБ
// БОБ1
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700151602200000
    emit_word(W_0101, f);
    // === SECTION: БОБ3 ===
    // --- WORD 0102 @ 020146 ---
// GENERATED/FROM-LST priskv.lst:306 N_GEN 0347 КОМАНДА 07 010 0000 БОБ3 СЧ
// ПУСТО-П(М7)
// GENERATED/FROM-LST priskv.lst:307 N_GEN 0348 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/N2 L: +ПРИКАЗ/ПУСТО=010670 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410067006200000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 020147 ---
// GENERATED/FROM-LST priskv.lst:308 N_GEN 0349 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:309 N_GEN 0350 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061506200000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 020150 ---
// GENERATED/FROM-LST priskv.lst:310 N_GEN 0351 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:311 N_GEN 0352 КОМАНДА 07 30 01516 20116 ПБ
// БОБ1
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063437001516
    emit_word(W_0104, f);
    // === SECTION: БОБ4 ===
    // --- WORD 0105 @ 020151 ---
// GENERATED/FROM-LST priskv.lst:312 N_GEN 0353 КОМАНДА 12 24 0000 БОБ4 УИА
// ДПОЛЕ-П(М12)
// GENERATED/FROM-LST priskv.lst:313 N_GEN 0354 КОМАНДА 10 24 0000 УИА
// ПОЛЕ-П(М10)
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5240063442400615
    emit_word(W_0105, f);
    // --- WORD 0106 @ 020152 ---
// GENERATED/FROM-LST priskv.lst:314 N_GEN 0355 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST priskv.lst:315 N_GEN 0356 КОМАНДА 07 010 0000 СЧ РЯ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ=011126 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2640000134101126
    emit_word(W_0106, f);
    // --- WORD 0107 @ 020153 ---
// GENERATED/FROM-LST priskv.lst:316 N_GEN 0357 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST priskv.lst:317 N_GEN 0358 КОМАНДА 07 26 01526 20126 ПО
// БОБ2
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010536601526
    emit_word(W_0107, f);
    // --- WORD 0108 @ 020154 ---
// GENERATED/FROM-LST priskv.lst:318 N_GEN 0359 КОМАНДА 04 24 00001 УИА 1(М4)
// ПРИЗН: БОБ.УПРЯТАНА
// GENERATED/FROM-LST priskv.lst:319 N_GEN 0360 КОМАНДА 07 30 01526 20126 ПБ
// БОБ2
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000137001526
    emit_word(W_0108, f);
    // === SECTION: БОБ5 ===
    // --- WORD 0109 @ 020155 ---
// GENERATED/FROM-LST priskv.lst:320 N_GEN 0361 КОМАНДА 07 22 01562 20162 БОБ5
// МОДА БОБ6
// GENERATED/FROM-LST priskv.lst:321 N_GEN 0362 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620156227400000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 020156 ---
// GENERATED/FROM-LST priskv.lst:322 N_GEN 0363 КОМАНДА 07 010 1705 20305 СЧ
// ТЗМЛ
// GENERATED/FROM-LST priskv.lst:323 N_GEN 0364 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410170534000634
    emit_word(W_0110, f);
    // --- WORD 0111 @ 020157 ---
// GENERATED/FROM-LST priskv.lst:324 N_GEN 0365 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST priskv.lst:325 N_GEN 0366 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016306200000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 020160 ---
// GENERATED/FROM-LST priskv.lst:326 N_GEN 0367 КОМАНДА 07 000 0000 ЗП
// ДПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:327 N_GEN 0368 КОМАНДА 16 24 0000 УИА
// ДПОЛЕ-П(М16)
// GENERATED/N2 L: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ДПОЛЕ=010634 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400063472400634
    emit_word(W_0112, f);
    // --- WORD 0113 @ 020161 ---
// GENERATED/FROM-LST priskv.lst:328 N_GEN 0369 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7) С: ЗАНЯТ <N БОБ>
// GENERATED/FROM-LST priskv.lst:329 N_GEN 0370 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620071577100000
    emit_word(W_0113, f);
    // === SECTION: БОБ6 ===
    // --- WORD 0114 @ 020162 ---
// GENERATED/FROM-LST priskv.lst:330 N_GEN 0371 КОМАНДА 07 22 01570 20170 БОБ6
// МОДА ВОЗВ3
// GENERATED/FROM-LST priskv.lst:331 N_GEN 0372 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620157033400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 020163 ---
// GENERATED/FROM-LST priskv.lst:332 N_GEN 0373 КОМАНДА 07 010 1706 20306 СЧ ТНБ
// GENERATED/FROM-LST priskv.lst:333 N_GEN 0374 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410170634000615
    emit_word(W_0115, f);
    // --- WORD 0116 @ 020164 ---
// GENERATED/FROM-LST priskv.lst:334 N_GEN 0375 КОМАНДА 07 22 01570 20170 МОДА
// ВОЗВ3
// GENERATED/FROM-LST priskv.lst:335 N_GEN 0376 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620157076400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 020165 ---
// GENERATED/FROM-LST priskv.lst:337 N_GEN 0378 КОМАНДА 16 24 0000 УИА
// ПОЛЕ-П(М16)
// GENERATED/FROM-LST priskv.lst:338 N_GEN 0379 КОМАНДА 07 30 0000 ПБ ЗВР2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240061537000715
    emit_word(W_0117, f);
    // --- WORD 0118 @ 020166 ---
// GENERATED/FROM-LST priskv.lst:343 N_GEN 0382 КОМАНДА 13 010 0001 СЧ 1(М13)
// GENERATED/FROM-LST priskv.lst:344 N_GEN 0383 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000100110144
    emit_word(W_0118, f);
    // --- WORD 0119 @ 020167 ---
// GENERATED/FROM-LST priskv.lst:345 N_GEN 0384 КОМАНДА 07 27 01576 20176 ПЕ
// ВОЗВ4
// GENERATED/FROM-LST priskv.lst:346 N_GEN 0385 КОМАНДА 07 30 01574 20174 ПБ
// G11574
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670157637001574
    emit_word(W_0119, f);
    // === SECTION: ВОЗВ3 ===
    // --- WORD 0120 @ 020170 ---
// GENERATED/FROM-LST priskv.lst:347 N_GEN 0386 КОМАНДА 00 010 0000 ВОЗВ3 СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST priskv.lst:348 N_GEN 0387 КОМАНДА 00 011 0142  И     Е17
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110142
    emit_word(W_0120, f);
    // --- WORD 0121 @ 020171 ---
// GENERATED/FROM-LST priskv.lst:349 N_GEN 0388 КОМАНДА 07 27 01566 20166 ПЕ
// G11566
// GENERATED/FROM-LST priskv.lst:350 N_GEN 0389 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670156600360074
    emit_word(W_0121, f);
    // --- WORD 0122 @ 020172 ---
// GENERATED/FROM-LST priskv.lst:351 N_GEN 0390 КОМАНДА 00 015 0000  ИЛИ   МГРП
// GENERATED/FROM-LST priskv.lst:352 N_GEN 0391 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЕСТОП=000136 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015145500110136
    emit_word(W_0122, f);
    // --- WORD 0123 @ 020173 ---
// GENERATED/FROM-LST priskv.lst:353 N_GEN 0392 КОМАНДА 07 26 01576 20176 ПО
// ВОЗВ4
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660157602200000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 020174 ---
// GENERATED/FROM-LST priskv.lst:356 N_GEN 0394 КОМАНДА 16 24 0000 УИА
// БСТОП-П(М16)
// GENERATED/FROM-LST priskv.lst:357 N_GEN 0395 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7) С: СТОП
// GENERATED/N2 L: +ПРИКАЗ/БСТОП=011114 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240111436200715
    emit_word(W_0124, f);
    // --- WORD 0125 @ 020175 ---
// GENERATED/FROM-LST priskv.lst:359 N_GEN 0396 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0125, f);
    // === SECTION: ВОЗВ4 ===
    // --- WORD 0126 @ 020176 ---
// GENERATED/FROM-LST priskv.lst:361 N_GEN 0398 КОМАНДА 13 010 0006 ВОЗВ4 СЧ
// 6(М13)
// GENERATED/FROM-LST priskv.lst:362 N_GEN 0399 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600110123
    emit_word(W_0126, f);
    // --- WORD 0127 @ 020177 ---
// GENERATED/FROM-LST priskv.lst:363 N_GEN 0400 КОМАНДА 07 27 01604 20204 ПЕ
// УПРЛИ НЕ УПРЯТ-Е ЛИ ЭТО !
// GENERATED/FROM-LST priskv.lst:365 N_GEN 0402 КОМАНДА 07 010 0000 СЧ РЯ3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ3=010045 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670160434100045
    emit_word(W_0127, f);
    // --- WORD 0128 @ 020200 ---
// GENERATED/FROM-LST priskv.lst:366 N_GEN 0403 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:367 N_GEN 0404 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061534100047
    emit_word(W_0128, f);
    // --- WORD 0129 @ 020201 ---
// GENERATED/FROM-LST priskv.lst:368 N_GEN 0405 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST priskv.lst:369 N_GEN 0406 КОМАНДА 07 015 1710 20310 ИЛИ
// ТОЧЕР+1
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010134151710
    emit_word(W_0129, f);
    // --- WORD 0130 @ 020202 ---
// GENERATED/FROM-LST priskv.lst:370 N_GEN 0407 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST priskv.lst:371 N_GEN 0408 КОМАНДА 07 22 01620 20220 МОДА
// ОЧ1
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061636201620
    emit_word(W_0130, f);
    // --- WORD 0131 @ 020203 ---
// GENERATED/FROM-LST priskv.lst:372 N_GEN 0409 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST priskv.lst:373 N_GEN 0410 КОМАНДА 07 30 01565 20165 ПБ
// ЗВРР2
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640000037001565
    emit_word(W_0131, f);
    // === SECTION: УПРЛИ ===
    // --- WORD 0132 @ 020204 ---
// GENERATED/FROM-LST priskv.lst:374 N_GEN 0411 КОМАНДА 13 010 0000 УПРЛИ СЧ
// ЯЧКУПР(М13)
// GENERATED/FROM-LST priskv.lst:375 N_GEN 0412 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000500110143
    emit_word(W_0132, f);
    // --- WORD 0133 @ 020205 ---
// GENERATED/FROM-LST priskv.lst:376 N_GEN 0413 КОМАНДА 04 24 0000 УИА
// ТУПР-П(М4)
// GENERATED/FROM-LST priskv.lst:377 N_GEN 0414 КОМАНДА 07 27 0000 ПЕ
// КОНЦ4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/ТУПР=010562 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240056236700730
    emit_word(W_0133, f);
    // === SECTION: ПР23Ж ===
    // --- WORD 0134 @ 020206 ---
// GENERATED/FROM-LST priskv.lst:381 N_GEN 0418 КОМАНДА 07 010 0000 ПР23Ж СЧ
// КУС-П(М7)
// GENERATED/FROM-LST priskv.lst:382 N_GEN 0419 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE priskv.be:346 ------ ФОРМ.СООБЩ: ЖДУ <ШИФР>
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0134, f);
    // --- WORD 0135 @ 020207 ---
// GENERATED/FROM-LST priskv.lst:383 N_GEN 0420 КОМАНДА 07 22 0000 МОДА
// ЧТЕН1-П(М7)
// GENERATED/FROM-LST priskv.lst:384 N_GEN 0421 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/N2 L: +ПРИКАЗ/ЧТЕН1=010722 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620072253100000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 020210 ---
// GENERATED/FROM-LST priskv.lst:385 N_GEN 0422 КОМАНДА 01 044 0010 УИИ М10(М1)
// GENERATED/FROM-LST priskv.lst:386 N_GEN 0423 КОМАНДА 07 23 0000 МОД ТР5-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001036301327
    emit_word(W_0136, f);
    // --- WORD 0137 @ 020211 ---
// GENERATED/FROM-LST priskv.lst:387 N_GEN 0424 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST priskv.lst:388 N_GEN 0425 КОМАНДА 10 045 0011 СЛИ М11(М10)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000040450011
    emit_word(W_0137, f);
    // --- WORD 0138 @ 020212 ---
// GENERATED/FROM-LST priskv.lst:389 N_GEN 0426 КОМАНДА 11 010 0200 СЧ
// ’200’(М11)
// GENERATED/FROM-LST priskv.lst:390 N_GEN 0427 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4410020000360050
    emit_word(W_0138, f);
    // --- WORD 0139 @ 020213 ---
// GENERATED/FROM-LST priskv.lst:391 N_GEN 0428 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST priskv.lst:392 N_GEN 0429 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+2-П(М7)
// GENERATED/N2 L: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0121720434000617
    emit_word(W_0139, f);
    // --- WORD 0140 @ 020214 ---
// GENERATED/FROM-LST priskv.lst:393 N_GEN 0430 КОМАНДА 11 010 0200 СЧ
// ’200’(М11)
// GENERATED/FROM-LST priskv.lst:394 N_GEN 0431 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410020001217204
    emit_word(W_0140, f);
    // --- WORD 0141 @ 020215 ---
// GENERATED/FROM-LST priskv.lst:395 N_GEN 0432 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+1-П(М7)
// GENERATED/FROM-LST priskv.lst:396 N_GEN 0433 КОМАНДА 07 010 1722 20322 СЧ
// ТЖДУ+1
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061634101722
    emit_word(W_0141, f);
    // --- WORD 0142 @ 020216 ---
// GENERATED/FROM-LST priskv.lst:398 N_GEN 0435 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:399 N_GEN 0436 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE priskv.be:364 НТЖ =М40В’144’      ’,’ --> ’7 ЛОГ.КАН’
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061500100163
    emit_word(W_0142, f);
    // --- WORD 0143 @ 020217 ---
// GENERATED/FROM-LST priskv.lst:400 N_GEN 0437 КОМАНДА 07-000 0030 ЗП
// ПОЛЕ+3-П(М7)
// GENERATED/FROM-LST priskv.lst:401 N_GEN 0438 КОМАНДА 07 30 01447 20047 ПБ
// ПЕЧОТК С: ЖДУ <ШИФР>
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400062037001447
    emit_word(W_0143, f);
    // === SECTION: ОЧ1 ===
    // --- WORD 0144 @ 020220 ---
// GENERATED/FROM-LST priskv.lst:403 N_GEN 0440 КОМАНДА 13 010 0000 ОЧ1 СЧ (М13)
// GENERATED/FROM-LST priskv.lst:406 N_GEN 0441 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000000110113
    emit_word(W_0144, f);
    // --- WORD 0145 @ 020221 ---
// GENERATED/FROM-LST priskv.lst:407 N_GEN 0442 КОМАНДА 07 26 01623 20223 ПО
// СКВАРХ
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660162302200000
    emit_word(W_0145, f);
    // === SECTION: СКВАР0 ===
    // --- WORD 0146 @ 020222 ---
// GENERATED/FROM-LST priskv.lst:410 N_GEN 0444 КОМАНДА 04 24 0000 СКВАР0 УИА
// АРХ-П(М4)
// GENERATED/FROM-LST priskv.lst:411 N_GEN 0445 КОМАНДА 07 30 0000 ПБ
// КОНЦ4-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/АРХ=010557 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240055737000730
    emit_word(W_0146, f);
    // === SECTION: СКВАРХ ===
    // --- WORD 0147 @ 020223 ---
// GENERATED/FROM-LST priskv.lst:415 N_GEN 0449 КОМАНДА 06 045 0005 СКВАРХ СЛИ
// М5(М6)
// GENERATED/FROM-LST priskv.lst:416 N_GEN 0450 КОМАНДА 13 010 0006 СЧ 6(М13)
// COMMENT-SOURCE priskv.be:377 ------ ДИАГНОСТИКА АРХИВА
// PROVENANCE lst-code LST-PROVED  OBJECT 3045000554100006
    emit_word(W_0147, f);
    // --- WORD 0148 @ 020224 ---
// GENERATED/FROM-LST priskv.lst:417 N_GEN 0451 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST priskv.lst:418 N_GEN 0452 КОМАНДА 07 27 01627 20227 ПЕ
// НКАНАЛ ПРОВЕРКА НА ЗКАН
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013236701627
    emit_word(W_0148, f);
    // --- WORD 0149 @ 020225 ---
// GENERATED/FROM-LST priskv.lst:419 N_GEN 0453 КОМАНДА 07 22 01644 20244 МОДА
// КАНАЛ НЕТ ЗАН БОБ
// GENERATED/FROM-LST priskv.lst:420 N_GEN 0454 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620164427400000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 020226 ---
// GENERATED/FROM-LST priskv.lst:421 N_GEN 0455 КОМАНДА 07 30 0000 ПБ
// ВОЗБУФ-П(М7) ЕСТЬ НЕ УСТ БОБ
// GENERATED/N2 L: +ПРИКАЗ/ВОЗБУФ=010733 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700073302200000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 020227 ---
// GENERATED/FROM-LST priskv.lst:425 N_GEN 0458 КОМАНДА 07 010 0000 СЧ КУС-П(М7)
// GENERATED/FROM-LST priskv.lst:426 N_GEN 0459 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТКАЗ ОТ БК
// GENERATED/N2 L: +ПРИКАЗ/КУС=010614 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410061467104516
    emit_word(W_0151, f);
    // --- WORD 0152 @ 020230 ---
// GENERATED/FROM-LST priskv.lst:428 N_GEN 0461 КОМАНДА 07 010 1674 20274 СЧ
// КУС536
// GENERATED/FROM-LST priskv.lst:429 N_GEN 0462 КОМАНДА 07 22 0000 МОДА
// ЧТЕН-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЧТЕН=010723 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410167436200723
    emit_word(W_0152, f);
    // --- WORD 0153 @ 020231 ---
// GENERATED/FROM-LST priskv.lst:431 N_GEN 0463 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 020232 ---
// GENERATED/FROM-LST priskv.lst:432 N_GEN 0464 КОМАНДА 01 044 0013 УИИ М13(М1)
// GENERATED/FROM-LST priskv.lst:433 N_GEN 0465 КОМАНДА 07 23 0000 МОД ТР3-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ТР3=011325 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0444001336301325
    emit_word(W_0154, f);
    // --- WORD 0155 @ 020233 ---
// GENERATED/FROM-LST priskv.lst:434 N_GEN 0466 КОМАНДА 13 25 00000 СЛИА (М13)
// БАЗА+<СКВ*3>
// GENERATED/FROM-LST priskv.lst:435 N_GEN 0467 КОМАНДА 13 010 0006 СЧ 6(М13)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000054100006
    emit_word(W_0155, f);
    // --- WORD 0156 @ 020234 ---
// GENERATED/FROM-LST priskv.lst:436 N_GEN 0468 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/FROM-LST priskv.lst:437 N_GEN 0469 КОМАНДА 07 27 01640 20240 ПЕ
// СКВАР2
// GENERATED/N2 L: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011264736701640
    emit_word(W_0156, f);
    // --- WORD 0157 @ 020235 ---
// GENERATED/FROM-LST priskv.lst:438 N_GEN 0470 КОМАНДА 13 010 0006 СЧ 6(М13)
// GENERATED/FROM-LST priskv.lst:439 N_GEN 0471 КОМАНДА 00 011 0000 И Е24П13
// GENERATED/N2 R: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000600110227
    emit_word(W_0157, f);
    // --- WORD 0158 @ 020236 ---
// GENERATED/FROM-LST priskv.lst:440 N_GEN 0472 КОМАНДА 07 26 01622 20222 ПО
// СКВАР0
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660162202200000
    emit_word(W_0158, f);
    // === SECTION: СКВАР1 ===
    // --- WORD 0159 @ 020237 ---
// GENERATED/FROM-LST priskv.lst:442 N_GEN 0473 КОМАНДА 04 24 01734 СКВАР1 УИА
// ТОБЛЗН-ПС+768(М4)
// GENERATED/FROM-LST priskv.lst:443 N_GEN 0474 КОМАНДА 07 30 0000 ПБ
// КОНЦ4-П(М7) С: ОБЛ.ЗАНЯТА
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240173437000730
    emit_word(W_0159, f);
    // === SECTION: СКВАР2 ===
    // --- WORD 0160 @ 020240 ---
// GENERATED/FROM-LST priskv.lst:445 N_GEN 0476 КОМАНДА 16 24 01736 СКВАР2 УИА
// ТОБЛОТ-ПС+768(М16)
// GENERATED/FROM-LST priskv.lst:446 N_GEN 0477 КОМАНДА 07 22 0000 МОДА
// ЗВР2-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ЗВР2=010715 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240173636200715
    emit_word(W_0160, f);
    // --- WORD 0161 @ 020241 ---
// GENERATED/FROM-LST priskv.lst:448 N_GEN 0478 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000077100000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 020242 ---
// GENERATED/FROM-LST priskv.lst:450 N_GEN 0480 КОМАНДА 13 010 0006 СЧ 6(М13)
// GENERATED/FROM-LST priskv.lst:451 N_GEN 0481 КОМАНДА 00 011 0000 И Е24П13
// GENERATED/N2 R: +ДИСП70/Е24П13=000227 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000600110227
    emit_word(W_0162, f);
    // --- WORD 0163 @ 020243 ---
// GENERATED/FROM-LST priskv.lst:452 N_GEN 0482 КОМАНДА 07 26 0000 ПО
// ВОЗБУФ-П(М7) С: ↑
// GENERATED/FROM-LST priskv.lst:453 N_GEN 0483 КОМАНДА 07 30 01637 20237 ПБ
// СКВАР1
// GENERATED/N2 L: +ПРИКАЗ/ВОЗБУФ=010733 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660073337001637
    emit_word(W_0163, f);
    // === SECTION: КАНАЛ ===
    // --- WORD 0164 @ 020244 ---
// GENERATED/FROM-LST priskv.lst:457 N_GEN 0487 КОМАНДА 07 010 1713 20313 КАНАЛ
// СЧ ТЗКАН
// GENERATED/FROM-LST priskv.lst:458 N_GEN 0488 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410171334000615
    emit_word(W_0164, f);
    // --- WORD 0165 @ 020245 ---
// GENERATED/FROM-LST priskv.lst:459 N_GEN 0489 КОМАНДА 07 010 0000 СЧ РЯ2-П(М7)
// GENERATED/FROM-LST priskv.lst:460 N_GEN 0490 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +ПРИКАЗ/РЯ2=010047 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004700360151
    emit_word(W_0165, f);
    // --- WORD 0166 @ 020246 ---
// GENERATED/FROM-LST priskv.lst:461 N_GEN 0491 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST priskv.lst:467 N_GEN 0497 КОМАНДА 16 010 0000 СЧ МПЗС(М16)
// GENERATED/N2 R: +КИТ/МПЗС=072341 +extra 00000
// COMMENT-SOURCE priskv.be:422 СЧ МГРП
// COMMENT-SOURCE priskv.be:423 И Е16
// COMMENT-SOURCE priskv.be:424 ПО РЕЖСЧТ
// COMMENT-SOURCE priskv.be:425 СЛИА ’10’(М16)
// COMMENT-SOURCE priskv.be:426 РЕЖСЧТ НОП ,
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001671102341
    emit_word(W_0166, f);
    // --- WORD 0167 @ 020247 ---
// GENERATED/FROM-LST priskv.lst:468 N_GEN 0498 КОМАНДА 07 26 01664 20264 ПО
// ОТСКАН
// GENERATED/FROM-LST priskv.lst:471 N_GEN 0499 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660166401102103
    emit_word(W_0167, f);
    // --- WORD 0168 @ 020250 ---
// GENERATED/FROM-LST priskv.lst:472 N_GEN 0500 КОМАНДА 00 015 0000  ИЛИ   ШКОР
// GENERATED/FROM-LST priskv.lst:473 N_GEN 0501 КОМАНДА 00 012 0000 НТЖ СКБЭ+1
// GENERATED/N2 L: +КИТ/ШКОР=072326 +extra 50000
// GENERATED/N2 R: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115232600123416
    emit_word(W_0168, f);
    // --- WORD 0169 @ 020251 ---
// GENERATED/FROM-LST priskv.lst:474 N_GEN 0502 КОМАНДА 16 011 0000 И МПЗ(М16)
// GENERATED/FROM-LST priskv.lst:475 N_GEN 0503 КОМАНДА 07 26 01447 20047 ПО
// ПЕЧОТК ЗАНЯТЫ КАНАЛЫ КЛАССА
// GENERATED/N2 L: +ДИСП70/МПЗ=002303 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7011230336601447
    emit_word(W_0169, f);
    // === SECTION: БЮДЖЕТ ===
    // --- WORD 0170 @ 020252 ---
// GENERATED/FROM-LST priskv.lst:476 N_GEN 0504 КОМАНДА 13 010 0006 БЮДЖЕТ СЧ
// 6(М13)
// GENERATED/FROM-LST priskv.lst:477 N_GEN 0505 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000600110103
    emit_word(W_0170, f);
    // --- WORD 0171 @ 020253 ---
// GENERATED/FROM-LST priskv.lst:478 N_GEN 0506 КОМАНДА 07 26 01657 20257 ПО
// ВСЕНОР
// GENERATED/FROM-LST priskv.lst:479 N_GEN 0507 КОМАНДА 07 010 1714 20314 СЧ
// ТНБЮДЖ
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660165734101714
    emit_word(W_0171, f);
    // --- WORD 0172 @ 020254 ---
// GENERATED/FROM-LST priskv.lst:480 N_GEN 0508 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/FROM-LST priskv.lst:481 N_GEN 0509 КОМАНДА 13 010 0005 СЧ 5(М13)
// НОМЕР ЗАМОРОЖ.З-ЧИ
// GENERATED/N2 L: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400061554100005
    emit_word(W_0172, f);
    // --- WORD 0173 @ 020255 ---
// GENERATED/FROM-LST priskv.lst:482 N_GEN 0510 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST priskv.lst:483 N_GEN 0511 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011200110172
    emit_word(W_0173, f);
    // --- WORD 0174 @ 020256 ---
// GENERATED/FROM-LST priskv.lst:484 N_GEN 0512 КОМАНДА 04 24 01714 УИА
// ТНБЮДЖ-ПСКВ(М4) С:НБЮД
// GENERATED/FROM-LST priskv.lst:485 N_GEN 0513 КОМАНДА 07 26 0000 ПО
// КОНЦ4-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240171436600730
    emit_word(W_0174, f);
    // === SECTION: ВСЕНОР ===
    // --- WORD 0175 @ 020257 ---
// GENERATED/FROM-LST priskv.lst:487 N_GEN 0515 КОМАНДА 13 010 0002 ВСЕНОР СЧ
// 2(М13)
// GENERATED/FROM-LST priskv.lst:488 N_GEN 0516 КОМАНДА 07 020 1673 20273 СБР
// КФБР
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000234201673
    emit_word(W_0175, f);
    // --- WORD 0176 @ 020260 ---
// GENERATED/FROM-LST priskv.lst:489 N_GEN 0517 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST priskv.lst:490 N_GEN 0518 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015500400015
    emit_word(W_0176, f);
    // --- WORD 0177 @ 020261 ---
// GENERATED/FROM-LST priskv.lst:491 N_GEN 0519 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST priskv.lst:492 N_GEN 0520 КОМАНДА 07 010 1700 20300 СЧ
// ТНРЕС+1
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000034101700
    emit_word(W_0177, f);
    // --- WORD 0178 @ 020262 ---
// GENERATED/FROM-LST priskv.lst:493 N_GEN 0521 КОМАНДА 07 000 1677 20277 ЗП
// ТНРЕС
// GENERATED/FROM-LST priskv.lst:494 N_GEN 0522 КОМАНДА 04 24 01676 УИА
// ТНРЕС1-ПС+768(М4)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400167722401676
    emit_word(W_0178, f);
    // --- WORD 0179 @ 020263 ---
// GENERATED/FROM-LST priskv.lst:495 N_GEN 0523 КОМАНДА 07 30 0000 ПБ
// КОНЦ4-П(М7) С: РЕС.<ВИД РЕСУРСА>
// GENERATED/N2 L: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700073002200000
    emit_word(W_0179, f);
    // === SECTION: ОТСКАН ===
    // --- WORD 0180 @ 020264 ---
// GENERATED/FROM-LST priskv.lst:498 N_GEN 0525 КОМАНДА 04 24 01715 ОТСКАН УИА
// ТНКАН-ПС+768(М4)
// GENERATED/FROM-LST priskv.lst:499 N_GEN 0526 КОМАНДА 07 30 0000 ПБ
// КОНЦ4-П(М7) С: НЕ ЗАД.КАНАЛ
// GENERATED/N2 R: +ПРИКАЗ/КОНЦ4=010730 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2240171537000730
    emit_word(W_0180, f);
    // --- WORD 0181 @ 020265 ---
// GENERATED/FROM-LST priskv.lst:509 N_GEN 0535 КОМАНДА 15 31 0000 ФОРМС ПВ
// ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE priskv.be:487 == N ПРИКАЗА "БДЖ" ==
// COMMENT-SOURCE priskv.be:494 -----* ФОРМИР.СООБЩ ДЛЯ СКВ *------*
// COMMENT-SOURCE priskv.be:495 БЕЗ  ПАРАМЕТРА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104634
    emit_word(W_0181, f);
    // --- WORD 0182 @ 020266 ---
// GENERATED/FROM-LST priskv.lst:510 N_GEN 0536 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST priskv.lst:511 N_GEN 0537 КОМАНДА 07 015 1675 20275 ИЛИ
// НННППЗ
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034151675
    emit_word(W_0182, f);
    // --- WORD 0183 @ 020267 ---
// GENERATED/FROM-LST priskv.lst:512 N_GEN 0538 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST priskv.lst:513 N_GEN 0539 КОМАНДА 07 000 0000 ЗП
// ПОЛЕ-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/ПОЛЕ=010615 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5220000034000615
    emit_word(W_0183, f);
    // --- WORD 0184 @ 020270 ---
// GENERATED/FROM-LST priskv.lst:514 N_GEN 0540 КОМАНДА 12 25 00002 СЛИА 2(М12)
// GENERATED/FROM-LST priskv.lst:515 N_GEN 0541 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5250000277000000
    emit_word(W_0184, f);
    // === SECTION: РЯСКВ ===
    // --- WORD 0185 @ 020271 ---
// COMMENT-SOURCE priskv.be:507 Д А Н Н Ы Е
// COMMENT-SOURCE priskv.be:508 -----------
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // === SECTION: ВСЕ9 ===
    // --- WORD 0186 @ 020272 ---
// GENERATED/FROM-LST priskv.lst:525 N_GEN 0551 КОМАНДА 4631463146 314631 ВСЕ9
// КОНД Х’999999999999’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4631463146314631
    emit_word(W_0186, f);
    // === SECTION: КФБР ===
    // --- WORD 0187 @ 020273 ---
// GENERATED/FROM-LST priskv.lst:526 N_GEN 0552 КОМАНДА 2000010000 040000 КФБР
// КОНД М46В’1’М30В’1’М14В’1’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2000010000040000
    emit_word(W_0187, f);
    // === SECTION: КУС536 ===
    // --- WORD 0188 @ 020274 ---
// GENERATED/FROM-LST priskv.lst:527 N_GEN 0553 КОМАНДА 0000043600 400000 КУС536
// КОНД М24В’436’М17В’1’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000043600400000
    emit_word(W_0188, f);
    // === SECTION: НННППЗ ===
    // --- WORD 0189 @ 020275 ---
// GENERATED/FROM-LST priskv.lst:528 N_GEN 0554 КОМАНДА 0000000030 661415 НННППЗ
// КОНД П’00000,’М16В’143’М8В’143’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000030661415
    emit_word(W_0189, f);
    // === SECTION: ТНРЕС1 ===
    // --- WORD 0190 @ 020276 ---
// GENERATED/FROM-LST priskv.lst:530 N_GEN 0556 КОМАНДА 0163004514 207143 ТНРЕС1
// КОНД М8П’7РЕС.’В’143’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0163004514207143
    emit_word(W_0190, f);
    // === SECTION: ТНРЕС ===
    // --- WORD 0191 @ 020277 ---
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 020300 ---
// GENERATED/FROM-LST priskv.lst:532 N_GEN 0558 КОМАНДА 7777777777 777777 КОНД
// В’-1’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777777
    emit_word(W_0192, f);
    // --- WORD 0193 @ 020301 ---
// GENERATED/FROM-LST priskv.lst:533 N_GEN 0559 КОМАНДА 1342346304 200000 КОНД
// М16П’ОЗУ↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1342346304200000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 020302 ---
// GENERATED/FROM-LST priskv.lst:536 N_GEN 0560 КОМАНДА 1302042100 000000 КОНД
// М24П’МБ↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1302042100000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 020303 ---
// GENERATED/FROM-LST priskv.lst:537 N_GEN 0561 КОМАНДА 1422244313 010400 КОНД
// М8П’СЕГМ↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1422244313010400
    emit_word(W_0195, f);
    // --- WORD 0196 @ 020304 ---
// GENERATED/FROM-LST priskv.lst:539 N_GEN 0563 КОМАНДА 1003006504 200000 КОНД
// П’АРХ↑00’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1003006504200000
    emit_word(W_0196, f);
    // === SECTION: ТЗМЛ ===
    // --- WORD 0197 @ 020305 ---
// GENERATED/FROM-LST priskv.lst:540 N_GEN 0564 КОМАНДА 0162344013 237062 ТЗМЛ
// КОНД П’7ЗАНЯТ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162344013237062
    emit_word(W_0197, f);
    // === SECTION: ТНБ ===
    // --- WORD 0198 @ 020306 ---
// GENERATED/FROM-LST priskv.lst:541 N_GEN 0565 КОМАНДА 0162644514 407441 ТНБ
// КОНД П’7НЕТ Б’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162644514407441
    emit_word(W_0198, f);
    // === SECTION: ТОЧЕР ===
    // --- WORD 0199 @ 020307 ---
// GENERATED/FROM-LST priskv.lst:542 N_GEN 0566 КОМАНДА 0162740000 000017 ТОЧЕР
// КОНД П’7П000 ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162740000000017
    emit_word(W_0199, f);
    // --- WORD 0200 @ 020310 ---
// GENERATED/FROM-LST priskv.lst:543 N_GEN 0567 КОМАНДА 0000745212 610400 КОНД
// П’0 КЛ↑0’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000745212610400
    emit_word(W_0200, f);
    // === SECTION: ТNЭВМ ===
    // --- WORD 0201 @ 020311 ---
// GENERATED/FROM-LST priskv.lst:544 N_GEN 0568 КОМАНДА 0162644003 636042 ТNЭВМ
// КОНД П’7НА ЭВ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162644003636042
    emit_word(W_0201, f);
    // === SECTION: ТКЭВМ ===
    // --- WORD 0202 @ 020312 ---
// GENERATED/FROM-LST priskv.lst:545 N_GEN 0569 КОМАНДА 1300540004 207417 ТКЭВМ
// КОНД П’М-0↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1300540004207417
    emit_word(W_0202, f);
    // === SECTION: ТЗКАН ===
    // --- WORD 0203 @ 020313 ---
// GENERATED/FROM-LST priskv.lst:546 N_GEN 0570 КОМАНДА 0162345210 026421 ТЗКАН
// КОНД П’7ЗКАН↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162345210026421
    emit_word(W_0203, f);
    // === SECTION: ТНБЮДЖ ===
    // --- WORD 0204 @ 020314 ---
// GENERATED/FROM-LST priskv.lst:547 N_GEN 0571 КОМАНДА 0162644117 222021 ТНБЮДЖ
// КОНД П’7НБЮД↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162644117222021
    emit_word(W_0204, f);
    // === SECTION: ТНКАН ===
    // --- WORD 0205 @ 020315 ---
// GENERATED/FROM-LST priskv.lst:548 N_GEN 0572 КОМАНДА 0162644503 623440 ТНКАН
// КОНД П’7НЕ ЗА’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162644503623440
    emit_word(W_0205, f);
    // --- WORD 0206 @ 020316 ---
// GENERATED/FROM-LST priskv.lst:549 N_GEN 0573 КОМАНДА 1100705210 026421 КОНД
// П’Д.КАН↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1100705210026421
    emit_word(W_0206, f);
    // === SECTION: ТТЕЛЕ ===
    // --- WORD 0207 @ 020317 ---
// GENERATED/FROM-LST priskv.lst:550 N_GEN 0574 КОМАНДА 0163104512 622437 ТТЕЛЕ
// КОНД П’7ТЕЛЕ:’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0163104512622437
    emit_word(W_0207, f);
    // === SECTION: ТСЧЕТ ===
    // --- WORD 0208 @ 020320 ---
// GENERATED/FROM-LST priskv.lst:551 N_GEN 0575 КОМАНДА 0363046711 231037 ТСЧЕТ
// КОНД П’ СЧЕТ:’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363046711231037
    emit_word(W_0208, f);
    // === SECTION: ТЖДУ ===
    // --- WORD 0209 @ 020321 ---
// GENERATED/FROM-LST priskv.lst:552 N_GEN 0576 КОМАНДА 3060744611 031437 ТЖДУ
// КОНД М40В’143’П’ ЖДУ:’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3060744611031437
    emit_word(W_0209, f);
    // --- WORD 0210 @ 020322 ---
// GENERATED/FROM-LST priskv.lst:553 N_GEN 0577 КОМАНДА 0160744611 031437 КОНД
// П’7 ЖДУ:’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0160744611031437
    emit_word(W_0210, f);
    // === SECTION: ТКТГ ===
    // --- WORD 0211 @ 020323 ---
// GENERATED/FROM-LST priskv.lst:554 N_GEN 0578 КОМАНДА 0162506210 617417 ТКТГ
// КОНД П’7КТГ: ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162506210617417
    emit_word(W_0211, f);
    // --- WORD 0212 @ 020324 ---
// GENERATED/FROM-LST priskv.lst:555 N_GEN 0579 КОМАНДА 1702506104 207417 КОНД
// П’ЭКС↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1702506104207417
    emit_word(W_0212, f);
    // --- WORD 0213 @ 020325 ---
// GENERATED/FROM-LST priskv.lst:556 N_GEN 0580 КОМАНДА 1262405404 207417 КОНД
// П’ЛИМ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1262405404207417
    emit_word(W_0213, f);
    // --- WORD 0214 @ 020326 ---
// GENERATED/FROM-LST priskv.lst:557 N_GEN 0581 КОМАНДА 0262545013 010417 КОНД
// П’-ЛИМ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0262545013010417
    emit_word(W_0214, f);
    // --- WORD 0215 @ 020327 ---
// GENERATED/FROM-LST priskv.lst:558 N_GEN 0582 КОМАНДА 1102244604 207417 КОНД
// П’ДЕЖ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1102244604207417
    emit_word(W_0215, f);
    // --- WORD 0216 @ 020330 ---
// GENERATED/FROM-LST priskv.lst:559 N_GEN 0583 КОМАНДА 0262204511 410417 КОНД
// П’-ДЕЖ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0262204511410417
    emit_word(W_0216, f);
    // --- WORD 0217 @ 020331 ---
// GENERATED/FROM-LST priskv.lst:560 N_GEN 0584 КОМАНДА 0262204511 410417 КОНД
// П’-ДЕЖ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0262204511410417
    emit_word(W_0217, f);
    // --- WORD 0218 @ 020332 ---
// GENERATED/FROM-LST priskv.lst:561 N_GEN 0585 КОМАНДА 0262204511 410417 КОНД
// П’-ДЕЖ↑ ’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0262204511410417
    emit_word(W_0218, f);
    // === SECTION: ТЧУПР ===
    // --- WORD 0219 @ 020333 ---
// GENERATED/FROM-LST priskv.lst:562 N_GEN 0586 КОМАНДА 0363145714 017543 ТЧУПР
// КОНД П’ УПР:0’В’143’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0363145714017543
    emit_word(W_0219, f);
    // === SECTION: ТОБЛЗН ===
    // --- WORD 0220 @ 020334 ---
// GENERATED/FROM-LST priskv.lst:563 N_GEN 0587 КОМАНДА 0162704112 607047 ТОБЛЗН
// КОНД П’7ОБЛ.З’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162704112607047
    emit_word(W_0220, f);
    // --- WORD 0221 @ 020335 ---
// GENERATED/FROM-LST priskv.lst:564 N_GEN 0588 КОМАНДА 1002647614 420021 КОНД
// П’АНЯТА↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1002647614420021
    emit_word(W_0221, f);
    // === SECTION: ТОБЛОТ ===
    // --- WORD 0222 @ 020336 ---
// GENERATED/FROM-LST priskv.lst:565 N_GEN 0589 КОМАНДА 0162704112 607056 ТОБЛОТ
// КОНД П’7ОБЛ.О’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0162704112607056
    emit_word(W_0222, f);
    // --- WORD 0223 @ 020337 ---
// GENERATED/FROM-LST priskv.lst:566 N_GEN 0590 КОМАНДА 1442504015 607021 КОНД
// П’ТКАЧ.↑’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1442504015607021
    emit_word(W_0223, f);
    // --- WORD 0224 @ 020340 ---
// GENERATED/FROM-LST priskv.lst:567 N_GEN 0591 КОМАНДА 0000001102 204411 D11740
// КОНД П’009999’
// GENERATED/FROM-LST: no priskv.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000001102204411
    emit_word(W_0224, f);
    fclose(f);
    return 0;
}
