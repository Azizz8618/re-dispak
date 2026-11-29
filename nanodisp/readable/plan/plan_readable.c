// plan_readable.c - editable C source for ПЛАН (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/plan.lst
// SHA256 LST : 59f0f52c39f6609b6fceb46f20ba58f5c60a3ff7f6d4535e6d9f3bd4f10b390e
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/plan.be
// SHA256 BE  : fc1c4fcbf375dc7c00e4fba81c339621c8740f1c4ce54872e37757aca14d8d64
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/plan.be.tab
// SHA256 TAB : 71109c359eea14ecfc218bb3c099292da5cec29f8078550132eb792bb65ac9f3
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/plan.from_nano.bin
// SHA256 REF : 22cbbd47a56243daaeec95250c63c1696f010db0ba35c8ee2db55296af62c3f5
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/plan.etalon.bin
// SHA256 ETALON:
// 22cbbd47a56243daaeec95250c63c1696f010db0ba35c8ee2db55296af62c3f5
// ЗОНА зонгп 430564 (0564, cache G0564-L1, offset 0o400).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=00364 (244 words, 1464 bytes), base 010000(8), src 'plan'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: plan.lst / plan.be; owner/address from plan.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/plan.readable.c.bin";
static const char *SYM_YACHGLAV = "ЯЧГЛАВ"; // owner СОСТАВ; plan.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_EOTKD = "ЕОТКД"; // owner СОСТАВ; plan.be ВНЕШ
static const char *SYM_EOTMD = "ЕОТМД"; // owner СОСТАВ; plan.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_ETZNUP = "ЕТЗНУП"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_EGLAV = "ЕГЛАВ"; // owner СОСТАВ; plan.be ВНЕШ
static const char *SYM_EN = "ЕН"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_BUDZH = "БУДЖ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; plan.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; plan.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; plan.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; plan.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; plan.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; plan.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; plan.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; plan.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; plan.be ВНЕШ
static const char *TEXT_00 = ". _ _ _ _ _";
// N_GEN 0114 plan.lst:55 OBJECT 0340000000000000 [PROVED]
static const char *TEXT_01 = "0^ _ _ _ _ _";
// N_GEN 0120 plan.lst:61 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_02 = "_ _ _ 3 ]^ Д^";
// N_GEN 0129 plan.lst:70 OBJECT 0000000000714244 [PROVED]
static const char *TEXT_03 = "_ _ _ _ 0^ _";
// N_GEN 0133 plan.lst:74 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0135 plan.lst:76 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "_ 1 0^ 2 _ _";
// N_GEN plan.lst:0 OBJECT 0000060000400000 [ASSUMED]
static const char *TEXT_06 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0152 plan.lst:89 OBJECT 0010000067104516 [PROVED]
static const char *TEXT_07 = "+ 4 3 _ 4^ А";
// N_GEN plan.lst:0 OBJECT 0240200300102040 [ASSUMED]
static const char *TEXT_08 = "_ Д^ А _ 4 А";
// N_GEN 0174 plan.lst:109 OBJECT 0012204000002040 [TESTED]
static const char *TEXT_09 = "+ _ 3 V _ _";
// N_GEN plan.lst:0 OBJECT 0240000322400000 [ASSUMED]
static const char *TEXT_10 = "F 1^ У^ _ ⏨^ S";
// N_GEN 0179 plan.lst:113 OBJECT 2010066300110110 [TESTED]
static const char *TEXT_11 = "*^ _ _ ∨^ 0^ Щ";
// N_GEN 0214 plan.lst:151 OBJECT 4620000064100071 [TESTED]
static const char *TEXT_12 = "+ 4 3 _ 0^ S";
// N_GEN plan.lst:0 OBJECT 0240200300100110 [ASSUMED]
static const char *TEXT_13 = "F ↑^ У^ F Б^ У^";
// N_GEN 0225 plan.lst:161 OBJECT 2011066320120663 [TESTED]
static const char *TEXT_14 = "␤ _ % 9 _ _";
// N_GEN 0227 plan.lst:163 OBJECT 3700012602200000 [PROVED]
static const char *TEXT_15 = "F 1^ У^ _ ⏨^ S";
// N_GEN 0236 plan.lst:173 OBJECT 2010066300110110 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: plan.lst КОМАНДА/N ГЕН; plan.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 244 // ДЛИНА ПРОГ=00364
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_YACHGLAV = 4;
// 0000004(8) ЯЧГЛАВ owner СОСТАВ; plan.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; plan.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; plan.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; plan.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; plan.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; plan.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner ДИСП70; plan.be ВНЕШ
static const int A_000106_EOTKD = 70;
// 0000106(8) ЕОТКД owner СОСТАВ; plan.be ВНЕШ
static const int A_000110_EOTMD = 72;
// 0000110(8) ЕОТМД owner СОСТАВ; plan.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; plan.be ВНЕШ
static const int A_000140_ETZNUP = 96;
// 0000140(8) ЕТЗНУП owner ДИСП70; plan.be ВНЕШ
static const int A_000144_EGLAV = 100;
// 0000144(8) ЕГЛАВ owner СОСТАВ; plan.be ВНЕШ
static const int A_000144_EN = 100; // 0000144(8) ЕН owner ДИСП70; plan.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; plan.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; plan.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; plan.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; plan.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; plan.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; plan.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; plan.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; plan.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; plan.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; plan.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; plan.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; plan.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; plan.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; plan.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; plan.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; plan.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; plan.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; plan.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; plan.be ВНЕШ
static const int A_002777_BUDZH = 1535;
// 0002777(8) БУДЖ owner ДИСП70; plan.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; plan.be ВНЕШ
static const int A_003101_KUSBK = 1601;
// 0003101(8) КУСБК owner ДИСП70; plan.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; plan.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; plan.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; plan.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; plan.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; plan.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; plan.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; plan.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; plan.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; plan.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; plan.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; plan.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; plan.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; plan.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 15393162788864;
// N_GEN 0114 plan.lst:55 OBJECT 0340000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN 0118 plan.lst:59 OBJECT 0000000000000000 [PROVED]
static const long long W_0023 = 140737488355328;
// N_GEN 0120 plan.lst:61 OBJECT 4000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 235684;
// N_GEN 0129 plan.lst:70 OBJECT 0000000000714244 [PROVED]
static const long long W_0031 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 32768;
// N_GEN 0133 plan.lst:74 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0135 plan.lst:76 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 68585390080;
// N_GEN plan.lst:0 OBJECT 0000777000400000 [ASSUMED]
static const long long W_0035 = 6442582016;
// N_GEN plan.lst:0 OBJECT 0000060000400000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 131070;
// N_GEN plan.lst:0 OBJECT 0000000000377776 [ASSUMED]
static const long long W_0038 = 8589803520;
// N_GEN 0149 plan.lst:86 OBJECT 0000077777400000 [PROVED]
static const long long W_0039 = 281466386776064;
// N_GEN 0150 plan.lst:87 OBJECT 7777700000000000 [PROVED]
static const long long W_0040 = 549770266958;
// N_GEN 0152 plan.lst:89 OBJECT 0010000067104516 [PROVED]
static const long long W_0041 = 10995166732344;
// N_GEN plan.lst:0 OBJECT 0240000300360070 [ASSUMED]
static const long long W_0042 = 2199040155710;
// N_GEN 0157 plan.lst:93 OBJECT 0040000100360076 [PROVED]
static const long long W_0043 = 899870150857;
// N_GEN 0159 plan.lst:95 OBJECT 0015060434150311 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0044 = 123148624338945;
// N_GEN 0161 plan.lst:97 OBJECT 3400030600420001 [PROVED]
static const long long W_0045 = 2062624544320;
// N_GEN 0163 plan.lst:99 OBJECT 0036007600153100 [TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0046 = 762464698565;
// N_GEN 0165 plan.lst:101 OBJECT 0013060634000305 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0047 = 11012346512416;
// N_GEN plan.lst:0 OBJECT 0240200300102040 [ASSUMED]
static const long long W_0048 = 619657756762;
// N_GEN 0172 plan.lst:107 OBJECT 0011010636600132 [TESTED] N2 L:
// +СОСТАВ/ЕОТКД=000106 +extra 10000
static const long long W_0049 = 704911508512;
// N_GEN 0174 plan.lst:109 OBJECT 0012204000002040 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 20000
static const long long W_0050 = 10995171459072;
// N_GEN plan.lst:0 OBJECT 0240000322400000 [ASSUMED]
static const long long W_0051 = 70925798117448;
// N_GEN 0179 plan.lst:113 OBJECT 2010066300110110 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0052 = 135241401008082;
// N_GEN 0181 plan.lst:115 OBJECT 3660012752477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0053 = 4966116790385;
// N_GEN 0183 plan.lst:117 OBJECT 0110210350110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0054 = 135241266726081;
// N_GEN 0185 plan.lst:119 OBJECT 3660011752302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0055 = 169324806045681;
// N_GEN 0187 plan.lst:121 OBJECT 4640000072477761 [PROVED]
static const long long W_0056 = 98956114198528;
// N_GEN 0189 plan.lst:123 OBJECT 2640000402200000 [PROVED]
static const long long W_0057 = 168225293762616;
// N_GEN 0190 plan.lst:125 OBJECT 4620000070100070 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0058 = 90023722520862;
// N_GEN 0192 plan.lst:127 OBJECT 2436011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0059 = 135241212625121;
// N_GEN 0194 plan.lst:129 OBJECT 3660011434000341 [PROVED]
static const long long W_0060 = 248764613427215;
// N_GEN 0196 plan.lst:131 OBJECT 7044000632500017 [PROVED]
static const long long W_0061 = 108095845498943;
// N_GEN 0198 plan.lst:133 OBJECT 3045000636200077 [PROVED]
static const long long W_0062 = 103354099990529;
// N_GEN 0200 plan.lst:135 OBJECT 2740000032500001 [PROVED]
static const long long W_0063 = 158880107630675;
// N_GEN 0202 plan.lst:137 OBJECT 4410005030110123 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0064 = 135241214754881;
// N_GEN 0204 plan.lst:139 OBJECT 3660011444100101 [TESTED] N2 R:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0065 = 106172992159820;
// N_GEN 0206 plan.lst:141 OBJECT 3011012336700114 [PROVED]
static const long long W_0066 = 123698833035595;
// N_GEN 0208 plan.lst:143 OBJECT 3410034100110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0067 = 2199282286817;
// N_GEN 0210 plan.lst:147 OBJECT 0040001734100341 [PROVED]
static const long long W_0068 = 2062691729421;
// N_GEN 0212 plan.lst:149 OBJECT 0036010200400015 [PROVED]
static const long long W_0069 = 168225292714041;
// N_GEN 0214 plan.lst:151 OBJECT 4620000064100071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0070 = 269823451893882;
// N_GEN 0216 plan.lst:153 OBJECT 7526345300110172 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0071 = 123149077323780;
// N_GEN 0218 plan.lst:155 OBJECT 3400034100420004 [PROVED]
static const long long W_0072 = 123836280045644;
// N_GEN 0220 plan.lst:157 OBJECT 3412034136700114 [TESTED] N2 R:
// +СОСТАВ/ЕОТМД=000110 +extra 00000
static const long long W_0073 = 11012346511432;
// N_GEN plan.lst:0 OBJECT 0240200300100110 [ASSUMED]
static const long long W_0074 = 70994521792947;
// N_GEN 0225 plan.lst:161 OBJECT 2011066320120663 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 10000
static const long long W_0075 = 136340885274624;
// N_GEN 0227 plan.lst:163 OBJECT 3700012602200000 [PROVED]
static const long long W_0076 = 133042221744128;
// N_GEN 0228 plan.lst:165 OBJECT 3620011627400000 [PROVED]
static const long long W_0077 = 98956054626361;
// N_GEN 0230 plan.lst:167 OBJECT 2640000037000071 [PROVED]
static const long long W_0078 = 133041862180864;
// N_GEN 0232 plan.lst:169 OBJECT 3620007073700000 [PROVED]
static const long long W_0079 = 133041807654912;
// N_GEN 0234 plan.lst:171 OBJECT 3620006553700000 [PROVED]
static const long long W_0080 = 70925798117448;
// N_GEN 0236 plan.lst:173 OBJECT 2010066300110110 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0081 = 11012354539607;
// N_GEN plan.lst:0 OBJECT 0240200336600127 [ASSUMED]
static const long long W_0082 = 71063244411116;
// N_GEN 0241 plan.lst:177 OBJECT 2012066334110354 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 20000
static const long long W_0083 = 70376042303563;
// N_GEN 0243 plan.lst:179 OBJECT 2000066300110113 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0084 = 135241394061747;
// N_GEN 0245 plan.lst:181 OBJECT 3660012720100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0085 = 5035270045783;
// N_GEN 0247 plan.lst:183 OBJECT 0111213536700127 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0086 = 70376042921987;
// N_GEN 0249 plan.lst:185 OBJECT 2000066302400003 [ASSUMED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_0087 = 81913633701891;
// N_GEN 0252 plan.lst:187 OBJECT 2250000102400003 [ASSUMED]
static const long long W_0088 = 2336529354860;
// N_GEN 0255 plan.lst:189 OBJECT 0042000400110154 [PROVED]
static const long long W_0089 = 135240786444288;
// N_GEN 0257 plan.lst:191 OBJECT 3660006302200000 [PROVED]
static const long long W_0090 = 554621243500;
// N_GEN 0261 plan.lst:196 OBJECT 0010044200110154 [TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0091 = 135242581050157;
// N_GEN 0263 plan.lst:198 OBJECT 3660023600101455 [TESTED] N2 R:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0092 = 620060442782;
// N_GEN 0265 plan.lst:200 OBJECT 0011013636700236 [TESTED] N2 L:
// +ДИСП70/ЕСТОП=000136 +extra 10000
static const long long W_0093 = 549770266958;
// N_GEN 0267 plan.lst:202 OBJECT 0010000067104516 [PROVED]
static const long long W_0094 = 10995166732344;
// N_GEN plan.lst:0 OBJECT 0240000300360070 [ASSUMED]
static const long long W_0095 = 2199056932926;
// N_GEN 0272 plan.lst:206 OBJECT 0040000200360076 [PROVED]
static const long long W_0096 = 920213565830;
// N_GEN 0274 plan.lst:208 OBJECT 0015310100130606 [TESTED] N2 L:
// +ДИСП70/КУСБК=003101 +extra 50000
static const long long W_0097 = 123148655458885;
// N_GEN 0276 plan.lst:212 OBJECT 3400030767175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0098 = 123698412292734;
// N_GEN 0278 plan.lst:214 OBJECT 3410030773105176 [PROVED]
static const long long W_0099 = 10995172507648;
// N_GEN plan.lst:0 OBJECT 0240000326400000 [ASSUMED]
static const long long W_0100 = 257835426414707;
// N_GEN 0284 plan.lst:219 OBJECT 7247777500100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0101 = 256186266943720;
// N_GEN 0286 plan.lst:221 OBJECT 7220000334000350 [PROVED]
static const long long W_0102 = 133042617155584;
// N_GEN 0288 plan.lst:223 OBJECT 3620014573700000 [PROVED]
static const long long W_0103 = 151732604666597;
// N_GEN 0291 plan.lst:226 OBJECT 4240000000101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0104 = 369357779153;
// N_GEN 0293 plan.lst:228 OBJECT 0005277734070321 [TESTED] N2 L:
// +ДИСП70/БУДЖ=002777 +extra 50000
static const long long W_0105 = 135791548334821;
// N_GEN 0295 plan.lst:230 OBJECT 3670015700101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0106 = 25753079939;
// N_GEN 0297 plan.lst:232 OBJECT 0000277700150203 [TESTED] N2 L:
// +ДИСП70/БУДЖ=002777 +extra 00000
static const long long W_0107 = 124110898217091;
// N_GEN 0299 plan.lst:234 OBJECT 3416032200040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0108 = 624076556700;
// N_GEN 0301 plan.lst:236 OBJECT 0011051567104634 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0109 = 5559902396504;
// N_GEN 0303 plan.lst:238 OBJECT 0120720400360130 [TESTED] N2 L:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0110 = 123149103005697;
// N_GEN 0305 plan.lst:240 OBJECT 3400034242400001 [PROVED]
static const long long W_0111 = 46729378537474;
// N_GEN 0309 plan.lst:244 OBJECT 1250001000420002 [PROVED]
static const long long W_0112 = 621050265757;
// N_GEN 0311 plan.lst:246 OBJECT 0011023136600235 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0113 = 2062708506635;
// N_GEN 0313 plan.lst:248 OBJECT 0036010300400013 [PROVED]
static const long long W_0114 = 624062234636;
// N_GEN 0315 plan.lst:250 OBJECT 0011051500400014 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0115 = 35734228602964;
// N_GEN 0317 plan.lst:252 OBJECT 1010000600110124 [PROVED]
static const long long W_0116 = 135791548440587;
// N_GEN 0319 plan.lst:254 OBJECT 3670015700420013 [PROVED]
static const long long W_0117 = 2062742061069;
// N_GEN 0321 plan.lst:256 OBJECT 0036010500400015 [PROVED]
static const long long W_0118 = 35734195048548;
// N_GEN 0323 plan.lst:258 OBJECT 1010000400110144 [TESTED] N2 L:
// +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
static const long long W_0119 = 135242152181957;
// N_GEN 0325 plan.lst:260 OBJECT 3660020434100305 [PROVED]
static const long long W_0120 = 135242009315966;
// N_GEN 0327 plan.lst:262 OBJECT 3660017373105176 [PROVED]
static const long long W_0121 = 10995166642176;
// N_GEN plan.lst:0 OBJECT 0240000300100000 [ASSUMED]
static const long long W_0122 = 123148608012288;
// N_GEN 0332 plan.lst:266 OBJECT 3400030502200000 [PROVED]
static const long long W_0123 = 20135006601170;
// N_GEN 0333 plan.lst:268 OBJECT 0445001372477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0124 = 4966120984689;
// N_GEN 0335 plan.lst:270 OBJECT 0110210370110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0125 = 135242093003969;
// N_GEN 0337 plan.lst:272 OBJECT 3660020072302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0126 = 550824353920;
// N_GEN 0339 plan.lst:276 OBJECT 0010007754120200 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0127 = 135241793077248;
// N_GEN 0341 plan.lst:278 OBJECT 3660015702200000 [PROVED]
static const long long W_0128 = 133043003031552;
// N_GEN 0342 plan.lst:280 OBJECT 3620017473700000 [PROVED]
static const long long W_0129 = 211657120350440;
// N_GEN 0345 plan.lst:283 OBJECT 6010010336200350 [PROVED]
static const long long W_0130 = 229385621274856;
// N_GEN 0347 plan.lst:285 OBJECT 6412000036200350 [PROVED]
static const long long W_0131 = 228698426703983;
// N_GEN 0349 plan.lst:287 OBJECT 6400000037000157 [PROVED]
static const long long W_0132 = 35734228602963;
// N_GEN 0351 plan.lst:289 OBJECT 1010000600110123 [PROVED]
static const long long W_0133 = 135241800417409;
// N_GEN 0353 plan.lst:291 OBJECT 3660015736200201 [PROVED]
static const long long W_0134 = 156130658517189;
// N_GEN 0355 plan.lst:293 OBJECT 4340000034100305 [PROVED]
static const long long W_0135 = 135242260974206;
// N_GEN 0357 plan.lst:295 OBJECT 3660021273105176 [PROVED]
static const long long W_0136 = 10995166642176;
// N_GEN plan.lst:0 OBJECT 0240000300100000 [ASSUMED]
static const long long W_0137 = 123148608012288;
// N_GEN 0362 plan.lst:299 OBJECT 3400030502200000 [PROVED]
static const long long W_0138 = 20135002800256;
// N_GEN 0363 plan.lst:301 OBJECT 0445001354100200 [PROVED]
static const long long W_0139 = 135242094515623;
// N_GEN 0365 plan.lst:303 OBJECT 3660020100112647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0140 = 135791861858432;
// N_GEN 0367 plan.lst:305 OBJECT 3670020154100200 [PROVED]
static const long long W_0141 = 2062792298829;
// N_GEN 0369 plan.lst:307 OBJECT 0036011000110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0142 = 123149077217425;
// N_GEN 0371 plan.lst:309 OBJECT 3400034100100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0143 = 2063060734285;
// N_GEN 0373 plan.lst:311 OBJECT 0036013000110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0144 = 123561402138778;
// N_GEN 0375 plan.lst:313 OBJECT 3406034136700232 [PROVED]
static const long long W_0145 = 2130429313153;
// N_GEN 0377 plan.lst:315 OBJECT 0037000736700201 [PROVED]
static const long long W_0146 = 194065949909072;
// N_GEN 0379 plan.lst:317 OBJECT 5410020000360120 [PROVED]
static const long long W_0147 = 620529451233;
// N_GEN 0381 plan.lst:319 OBJECT 0011017234000341 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0148 = 552188633181;
// N_GEN 0383 plan.lst:321 OBJECT 0010022100360135 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0149 = 620529475809;
// N_GEN 0385 plan.lst:323 OBJECT 0011017234060341 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0150 = 135792269848583;
// N_GEN 0387 plan.lst:325 OBJECT 3670023200370007 [PROVED]
static const long long W_0151 = 135791861858432;
// N_GEN 0389 plan.lst:327 OBJECT 3670020154100200 [PROVED]
static const long long W_0152 = 620529475810;
// N_GEN 0391 plan.lst:329 OBJECT 0011017234060342 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0153 = 135791850881024;
// N_GEN 0393 plan.lst:331 OBJECT 3670020102200000 [PROVED]
static const long long W_0154 = 551150460934;
// N_GEN 0394 plan.lst:333 OBJECT 0010012310120006 [PROVED]
static const long long W_0155 = 35184478650369;
// N_GEN 0396 plan.lst:335 OBJECT 1000000626400001 [PROVED]
static const long long W_0156 = 136341304705024;
// N_GEN 0398 plan.lst:337 OBJECT 3700015702200000 [PROVED]
static const long long W_0157 = 47261820715008;
// N_GEN 0399 plan.lst:341 OBJECT 1257600002200000 [PROVED]
static const long long W_0158 = 123698395515518;
// N_GEN 0403 plan.lst:346 OBJECT 3410030673105176 [PROVED]
static const long long W_0159 = 10995166748673;
// N_GEN plan.lst:0 OBJECT 0240000300420001 [ASSUMED]
static const long long W_0160 = 2062624544324;
// N_GEN 0408 plan.lst:350 OBJECT 0036007600153104 [TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0161 = 894980641155;
// N_GEN 0410 plan.lst:352 OBJECT 0015014100150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0162 = 123148673256062;
// N_GEN 0412 plan.lst:354 OBJECT 3400031073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0163 = 116548234379776;
// N_GEN 0414 plan.lst:356 OBJECT 3240000007001000 [PROVED]
static const long long W_0164 = 257285745049800;
// N_GEN 0421 plan.lst:361 OBJECT 7240000134100310 [PROVED]
static const long long W_0165 = 27503371255808;
// N_GEN 0423 plan.lst:363 OBJECT 0620164053100000 [PROVED]
static const long long W_0166 = 133043732742144;
// N_GEN 0425 plan.lst:365 OBJECT 3620025033400000 [PROVED]
static const long long W_0167 = 123698429069972;
// N_GEN 0427 plan.lst:367 OBJECT 3410031073105224 [PROVED]
static const long long W_0168 = 10995173982404;
// N_GEN plan.lst:0 OBJECT 0240000334100304 [ASSUMED]
static const long long W_0169 = 257285745770668;
// N_GEN 0432 plan.lst:371 OBJECT 7240000136700254 [PROVED]
static const long long W_0170 = 257285728272584;
// N_GEN 0434 plan.lst:373 OBJECT 7240000034100310 [PROVED]
static const long long W_0171 = 124042068623556;
// N_GEN 0436 plan.lst:375 OBJECT 3415031334000304 [PROVED]
static const long long W_0172 = 248764608086944;
// N_GEN 0438 plan.lst:377 OBJECT 7044000606201640 [PROVED]
static const long long W_0173 = 9895615954944;
// N_GEN 0440 plan.lst:380 OBJECT 0220000053100000 [PROVED]
static const long long W_0174 = 133043866959872;
// N_GEN 0441 plan.lst:381 OBJECT 3620026033400000 [PROVED]
static const long long W_0175 = 123698361961108;
// N_GEN 0443 plan.lst:383 OBJECT 3410030473105224 [PROVED]
static const long long W_0176 = 10995173982404;
// N_GEN plan.lst:0 OBJECT 0240000334100304 [ASSUMED]
static const long long W_0177 = 692755366084;
// N_GEN 0448 plan.lst:387 OBJECT 0012051334000304 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0178 = 257285727846400;
// N_GEN 0450 plan.lst:389 OBJECT 7240000032400000 [PROVED]
static const long long W_0179 = 27503371255808;
// N_GEN 0452 plan.lst:391 OBJECT 0620164053100000 [PROVED]
static const long long W_0180 = 133043967623168;
// N_GEN 0454 plan.lst:393 OBJECT 3620026633400000 [PROVED]
static const long long W_0181 = 123698361961108;
// N_GEN 0456 plan.lst:395 OBJECT 3410030473105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0182 = 4968580579513;
// N_GEN 0461 plan.lst:400 OBJECT 0110232636600271 [TESTED] N2 L:
// +КИТ/ШКОР=072326 +extra 00000
static const long long W_0183 = 11012346511464;
// N_GEN plan.lst:0 OBJECT 0240200300100150 [ASSUMED]
static const long long W_0184 = 911590032447;
// N_GEN 0466 plan.lst:406 OBJECT 0015207700002077 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0185 = 123698394466638;
// N_GEN 0468 plan.lst:408 OBJECT 3410030667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0186 = 9895620151683;
// N_GEN 0470 plan.lst:411 OBJECT 0220000073104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0187 = 551082002760;
// N_GEN 0471 plan.lst:412 OBJECT 0010011703004510 [TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0188 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 393224;
// N_GEN 0524 plan.lst:439 OBJECT 0000000001400010 [PROVED]
static const long long W_0202 = 14205;
// N_GEN plan.lst:0 OBJECT 0000000000033575 [ASSUMED]
static const long long W_0203 = 1025;
// N_GEN plan.lst:0 OBJECT 0000000000002001 [ASSUMED]
static const long long W_0204 = 32769;
// N_GEN plan.lst:0 OBJECT 0000000000100001 [ASSUMED]
static const long long W_0205 = 246290612879360;
// N_GEN plan.lst:0 OBJECT 7000000037400000 [ASSUMED]
static const long long W_0206 = 1056964608;
// N_GEN plan.lst:0 OBJECT 0000007700000000 [ASSUMED]
static const long long W_0207 = 1103806595072;
// N_GEN plan.lst:0 OBJECT 0020040000000000 [ASSUMED]
static const long long W_0208 = 281474943156224;
// N_GEN plan.lst:0 OBJECT 7777777600000000 [ASSUMED]
static const long long W_0209 = 60000;
// N_GEN 0546 plan.lst:447 OBJECT 0000000000165140 [PROVED]
static const long long W_0210 = 181074881675264;
// N_GEN 0547 plan.lst:448 OBJECT 5112771000000000 [PROVED]
static const long long W_0211 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 20479;
// N_GEN 0569 plan.lst:466 OBJECT 0000000000047777 [TESTED] N2 L:
// +ДИСП70/ЕТЗНУП=000140 -ДИСП70/ЕТЗНУП=000140 +extra 00000
static const long long W_0225 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN plan.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 72018012143615;
// N_GEN 0613 plan.lst:490 OBJECT 2030000001777777 [PROVED]
static const long long W_0237 = 15327231;
// N_GEN plan.lst:0 OBJECT 0000000072357777 [ASSUMED]
static const long long W_0238 = 35184908967936;
// N_GEN plan.lst:0 OBJECT 1000004000020000 [ASSUMED]
static const long long W_0239 = 70369817935872;
// N_GEN plan.lst:0 OBJECT 2000010000040000 [ASSUMED]
static const long long W_0240 = 2401510630703;
// N_GEN 0626 plan.lst:495 OBJECT 0042744514022457 [PROVED]
static const long long W_0241 = 15458144302117;
// N_GEN plan.lst:0 OBJECT 0340744114632045 [PROVED]
static const long long W_0242 = 52914250988066;
// N_GEN plan.lst:0 OBJECT 1402001710435042 [PROVED]
static const long long W_0243 = 50732691689231;
// N_GEN plan.lst:0 OBJECT 1342204004207417 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 010000 ---
// COMMENT-SOURCE plan.be:22 *********          **********
// COMMENT-SOURCE plan.be:28 *********          **********
// COMMENT-SOURCE plan.be:30 ИСПОЛЬЗУЮТСЯ МАКРОПЕРЕМЕННЫЕ: ВS
// COMMENT-SOURCE plan.be:37 ЯЧЕЙКА 00 (00)          СУММАТОР
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST plan.lst:55 N_GEN 0114 КОМАНДА 0340000000 000000 КОНД
// М41В’7’
// COMMENT-SOURCE plan.be:39 ЯЧЕЙКА 01 (01)          РК
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340000000000000
    // TEXT . _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// COMMENT-SOURCE plan.be:41 ЯЧЕЙКИ 02-25 (02-21)    РЕГИСТРЫ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST plan.lst:59 N_GEN 0118 КОМАНДА 0000000000 000000 КОНД В’0’
// COMMENT-SOURCE plan.be:43 ЯЧЕЙКА 26 (22) В 48-17Р ДОЛЖНА БЫТЬ = 40(32)
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST plan.lst:61 N_GEN 0120 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE plan.be:45 ЯЧЕЙКА 27 (23)          ПРИЗНАК КОМАНДНОЙ СВЕРТКИ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0024 @ 010030 ---
// COMMENT-SOURCE plan.be:47
// *ЯЧЕЙКИ*30-37*(24-31)****П*Р*И*П*И*С*К*А**************
// COMMENT-SOURCE plan.be:48 ЯЧЕЙКА 30 (24)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// COMMENT-SOURCE plan.be:50 ЯЧЕЙКА 31 (25) [ПОЧТА]  НОМЕР ЗАДАЧИ ДЛЯ Э64
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// COMMENT-SOURCE plan.be:52 ЯЧЕЙКИ 32-35 (26-29)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST plan.lst:70 N_GEN 0129 КОМАНДА 0000000000 714244 КОНД
// В’714244’
// COMMENT-SOURCE plan.be:54 ЯЧЕЙКИ 36-37 (30-31)    ПРИПИСКА ДЛЯ Э64
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_02, f);
    // === SECTION: ПРИП2Л ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST plan.lst:74 N_GEN 0133 КОМАНДА 0000000000 100000 КОНД
// В’100000’
// COMMENT-SOURCE plan.be:57 ЯЧЕЙКА 40 (32) В 48-17Р ДОЛЖНА БЫТЬ = 26(22)
// COMMENT-SOURCE plan.be:58 В 16- 1Р - ЧИСЛО СТРОК ДЛЯ Э64
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST plan.lst:76 N_GEN 0135 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE plan.be:60 ЯЧЕЙКА 41 (33)          ВРЕМЯ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ЗОНАОЛ ===
    // --- WORD 0034 @ 010042 ---
// COMMENT-SOURCE plan.be:62 ЯЧЕЙКИ 42-43 (34-35)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000777000400000
    emit_word(W_0034, f);
    // === SECTION: ЗОНПАР ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000060000400000
    // TEXT _ 1 0^ 2 _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0036 @ 010044 ---
// COMMENT-SOURCE plan.be:65 ЯЧЕЙКА 44 (36)          ИСПОЛЬЗУЕТСЯ В ТВ40
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ШКАНМК ===
    // --- WORD 0037 @ 010045 ---
// COMMENT-SOURCE plan.be:67 ЯЧЕЙКИ 45-47 (37-39)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000377776
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST plan.lst:86 N_GEN 0149 КОМАНДА 0000077777 400000 КОНД
// М17В’177777’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000077777400000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST plan.lst:87 N_GEN 0150 КОМАНДА 7777700000 000000 КОНД
// М33В’77777’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777700000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST plan.lst:89 N_GEN 0152 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST plan.lst:92 N_GEN 0156 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE plan.be:71 ЯЧЕЙКА 50 (40)          НАЧАЛО НЕРЕЗИДЕНТА
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_06, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000300360070
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST plan.lst:93 N_GEN 0157 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST plan.lst:94 N_GEN 0158 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000100360076
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST plan.lst:95 N_GEN 0159 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST plan.lst:96 N_GEN 0160 КОМАНДА 07 015 0311 ИЛИ КУСПЛ2-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060434150311
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST plan.lst:97 N_GEN 0161 КОМАНДА 07 000 0306 ЗП РУСПЛ2-Б(М)
// GENERATED/FROM-LST plan.lst:98 N_GEN 0162 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030600420001
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST plan.lst:99 N_GEN 0163 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST plan.lst:100 N_GEN 0164 КОМАНДА 00 015 0000  ИЛИ   КУС545
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600153100
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST plan.lst:101 N_GEN 0165 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST plan.lst:106 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060634000305
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// COMMENT-SOURCE plan.be:87 ********* ОБРАБОТКА ОТКАЗОВ ОТ МД **********
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240200300102040
    // TEXT + 4 3 _ 4^ А
    emit_text_word(TEXT_07, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST plan.lst:107 N_GEN 0172 КОМАНДА 00 011 0000  И     ЕОТКД
// GENERATED/FROM-LST plan.lst:108 N_GEN 0173 КОМАНДА 07 26 00132 10132 ПО НОТК
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕОТКД=000106 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011010636600132
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST plan.lst:109 N_GEN 0174 КОМАНДА 00 012 0000  НТЖ   ПРЕДЕЛ
// GENERATED/FROM-LST plan.lst:112 N_GEN 0178 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 20000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012204000002040
    // TEXT _ Д^ А _ 4 А
    emit_text_word(TEXT_08, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000322400000
    // TEXT + _ 3 V _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ОТКАЗД ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST plan.lst:113 N_GEN 0179 КОМАНДА 04 010 0000 ОТКАЗД СЧ
// ТЗНМД(М4)
// GENERATED/FROM-LST plan.lst:114 N_GEN 0180 КОМАНДА 00 011 0000  И     ЕОТМД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕОТМД=000110 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010066300110110
    // TEXT F 1^ У^ _ ⏨^ S
    emit_text_word(TEXT_10, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST plan.lst:115 N_GEN 0181 КОМАНДА 07 26 00127 10127 ПО НУС3
// ОТ ЭТОГО НЕ ОТКАЗЫВАЛИСЬ
// GENERATED/FROM-LST plan.lst:116 N_GEN 0182 КОМАНДА 12 24 0000 УИА -МЧПЗ(М12)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660012752477722
    emit_word(W_0052, f);
    // === SECTION: ПУС2 ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST plan.lst:117 N_GEN 0183 КОМАНДА 00 010 0000 ПУС2 СЧ ШКРЗ
// GENERATED/FROM-LST plan.lst:118 N_GEN 0184 КОМАНДА 12 011 0000 И
// Е48+МЧПЗ(М12)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210350110161
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST plan.lst:119 N_GEN 0185 КОМАНДА 07 26 00117 10117 ПО НУС2
// GENERATED/FROM-LST plan.lst:120 N_GEN 0186 КОМАНДА 12 23 0000 МОД
// ТУСП+МЧПЗ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660011752302301
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST plan.lst:121 N_GEN 0187 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST plan.lst:122 N_GEN 0188 КОМАНДА 16 24 77761 УИА -15(М16)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640000072477761
    emit_word(W_0055, f);
    // === SECTION: ПУС1 ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST plan.lst:123 N_GEN 0189 КОМАНДА 05 24 00004 ПУС1 УИА 4(М5)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000402200000
    emit_word(W_0056, f);
    // === SECTION: ПУС ===
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST plan.lst:125 N_GEN 0190 КОМАНДА 11 22 00000 ПУС МОДА (М11)
// GENERATED/FROM-LST plan.lst:126 N_GEN 0191 КОМАНДА 16 010 0000 СЧ
// ШЗНМБ+15(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000070100070
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST plan.lst:127 N_GEN 0192 КОМАНДА 05 036 0110 СДА 64+8(М5)
// GENERATED/FROM-LST plan.lst:128 N_GEN 0193 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2436011000110436
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST plan.lst:129 N_GEN 0194 КОМАНДА 07 26 00114 10114 ПО НУС
// GENERATED/FROM-LST plan.lst:130 N_GEN 0195 КОМАНДА 07 000 0341 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660011434000341
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST plan.lst:131 N_GEN 0196 КОМАНДА 16 044 0006  УИИ   М6(М16)
// GENERATED/FROM-LST plan.lst:132 N_GEN 0197 КОМАНДА 06 25 00017  СЛИА  15(М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000632500017
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST plan.lst:133 N_GEN 0198 КОМАНДА 06 045 0006  СЛИ   М6(М6)
// GENERATED/FROM-LST plan.lst:134 N_GEN 0199 КОМАНДА 07 22 00077 10077 МОДА
// ОТКМД
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045000636200077
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST plan.lst:135 N_GEN 0200 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST plan.lst:136 N_GEN 0201 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2740000032500001
    emit_word(W_0062, f);
    // === SECTION: ОТКМД ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST plan.lst:137 N_GEN 0202 КОМАНДА 11 010 0000 ОТКМД СЧ
// УКАЗД(М11)
// GENERATED/FROM-LST plan.lst:138 N_GEN 0203 КОМАНДА 06 011 0123  И     Е32(М6)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4410005030110123
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST plan.lst:139 N_GEN 0204 КОМАНДА 07 26 00114 10114 ПО НУС
// GENERATED/FROM-LST plan.lst:140 N_GEN 0205 КОМАНДА 11 010 0000 СЧ МДР(М11)
// GENERATED/FROM-LST/N2 R: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660011444100101
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST plan.lst:141 N_GEN 0206 КОМАНДА 06 011 0123  И     Е32(М6)
// GENERATED/FROM-LST plan.lst:142 N_GEN 0207 КОМАНДА 07 27 00114 10114 ПЕ НУС
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011012336700114
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST plan.lst:143 N_GEN 0208 КОМАНДА 07 010 0341 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan.lst:146 N_GEN 0209 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410034100110513
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST plan.lst:147 N_GEN 0210 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST plan.lst:148 N_GEN 0211 КОМАНДА 07 010 0341 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001734100341
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST plan.lst:149 N_GEN 0212 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST plan.lst:150 N_GEN 0213 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010200400015
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST plan.lst:151 N_GEN 0214 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST plan.lst:152 N_GEN 0215 КОМАНДА 15 010 0000 СЧ ОБЩТОМ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4620000064100071
    // TEXT *^ _ _ ∨^ 0^ Щ
    emit_text_word(TEXT_11, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST plan.lst:153 N_GEN 0216 КОМАНДА 17 026 0000 СД КТОМ-1(М17)
// GENERATED/FROM-LST plan.lst:154 N_GEN 0217 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7526345300110172
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST plan.lst:155 N_GEN 0218 КОМАНДА 07 000 0341 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST plan.lst:156 N_GEN 0219 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400034100420004
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST plan.lst:157 N_GEN 0220 КОМАНДА 07 012 0341 НТЖ РАЯ-Б(М)
// GENERATED/FROM-LST plan.lst:160 N_GEN 0224 КОМАНДА 00 010 0000  СЧ    ЕОТМД
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕОТМД=000110 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3412034136700114
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240200300100110
    // TEXT + 4 3 _ 0^ S
    emit_text_word(TEXT_12, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST plan.lst:161 N_GEN 0225 КОМАНДА 04 011 0000 И ТЗНМД(М4)
// GENERATED/FROM-LST plan.lst:162 N_GEN 0226 КОМАНДА 04 012 0000 НТЖ ТЗНМД(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 +extra 20000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2011066320120663
    // TEXT F ↑^ У^ F Б^ У^
    emit_text_word(TEXT_13, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST plan.lst:163 N_GEN 0227 КОМАНДА 07 30 00126 10126 ПБ НУС3А
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700012602200000
    // TEXT ␤ _ % 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: НУС ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST plan.lst:165 N_GEN 0228 КОМАНДА 07 22 00116 10116 НУС МОДА
// НУС1
// GENERATED/FROM-LST plan.lst:166 N_GEN 0229 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620011627400000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST plan.lst:167 N_GEN 0230 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST plan.lst:168 N_GEN 0231 КОМАНДА 07 30 00071 10071 ПБ ПУС
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2640000037000071
    emit_word(W_0077, f);
    // === SECTION: НУС1 ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST plan.lst:169 N_GEN 0232 КОМАНДА 07 22 00070 10070 НУС1
// МОДА ПУС1
// GENERATED/FROM-LST plan.lst:170 N_GEN 0233 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620007073700000
    emit_word(W_0078, f);
    // === SECTION: НУС2 ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST plan.lst:171 N_GEN 0234 КОМАНДА 07 22 00065 10065 НУС2
// МОДА ПУС2
// GENERATED/FROM-LST plan.lst:172 N_GEN 0235 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620006553700000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST plan.lst:173 N_GEN 0236 КОМАНДА 04 010 0000 СЧ ТЗНМД(М4)
// GENERATED/FROM-LST plan.lst:176 N_GEN 0240 КОМАНДА 07 26 00127 10127 ПО НУС3
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2010066300110110
    // TEXT F 1^ У^ _ ⏨^ S
    emit_text_word(TEXT_15, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240200336600127
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST plan.lst:177 N_GEN 0241 КОМАНДА 04 012 0000 НТЖ ТЗНМД(М4)
// GENERATED/FROM-LST plan.lst:178 N_GEN 0242 КОМАНДА 07 011 0354  И     КС-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 20000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2012066334110354
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST plan.lst:179 N_GEN 0243 КОМАНДА 04 000 0000 ЗП ТЗНМД(М4)
// GENERATED/FROM-LST plan.lst:180 N_GEN 0244 КОМАНДА 00 011 0113  И     Е40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2000066300110113
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST plan.lst:181 N_GEN 0245 КОМАНДА 07 26 00127 10127 ПО НУС3
// GENERATED/FROM-LST plan.lst:182 N_GEN 0246 КОМАНДА 04 010 0000 СЧ ТЗНМД(М4)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660012720100663
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST plan.lst:183 N_GEN 0247 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/FROM-LST plan.lst:184 N_GEN 0248 КОМАНДА 07 27 00127 10127 ПЕ НУС3
// GENERATED/FROM-LST/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111213536700127
    emit_word(W_0085, f);
    // === SECTION: НУС3А ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST plan.lst:185 N_GEN 0249 КОМАНДА 04 000 0000 НУС3А ЗП
// ТЗНМД(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 2000066302400003
    emit_word(W_0086, f);
    // === SECTION: НУС3 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST plan.lst:187 N_GEN 0252 КОМАНДА 04 25 00001 НУС3 СЛИА
// 1(М4)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial ASSUMED OBJECT
// 2250000102400003
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST plan.lst:189 N_GEN 0255 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST plan.lst:190 N_GEN 0256 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000400110154
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST plan.lst:191 N_GEN 0257 КОМАНДА 07 26 00063 10063 ПО
// ОТКАЗД
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660006302200000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST plan.lst:196 N_GEN 0261 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST plan.lst:197 N_GEN 0262 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE plan.be:173 ********* ОБРАБОТКА ЗОНЫ 545 **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010044200110154
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST plan.lst:198 N_GEN 0263 КОМАНДА 07 26 00236 10236 ПО
// ПОКАРА К РАБ.НЕ ГТ
// GENERATED/FROM-LST plan.lst:199 N_GEN 0264 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660023600101455
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST plan.lst:200 N_GEN 0265 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/FROM-LST plan.lst:201 N_GEN 0266 КОМАНДА 07 27 00236 10236 ПЕ
// ПОКАРА СТОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСТОП=000136 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011013636700236
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST plan.lst:202 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST plan.lst:205 N_GEN 0271 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000067104516
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000300360070
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST plan.lst:206 N_GEN 0272 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST plan.lst:207 N_GEN 0273 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000200360076
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST plan.lst:208 N_GEN 0274 КОМАНДА 00 015 0000  ИЛИ   КУСБК
// GENERATED/FROM-LST plan.lst:211 N_GEN 0275 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/КУСБК=003101 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015310100130606
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST plan.lst:212 N_GEN 0276 КОМАНДА 07 000 0307 ЗП РУСБК-Б(М)
// GENERATED/FROM-LST plan.lst:213 N_GEN 0277 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400030767175105
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST plan.lst:214 N_GEN 0278 КОМАНДА 07 010 0307 СЧ РУСБК-Б(М)
// GENERATED/FROM-LST plan.lst:217 N_GEN 0282 КОМАНДА 05 24 00000 УИА 0(М5) М5 -
// НАДО ЗАПИСАТЬ Б.К.
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030773105176
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000326400000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST plan.lst:219 N_GEN 0284 КОМАНДА 16 24 77775  УИА   -3(М16)
// GENERATED/FROM-LST plan.lst:220 N_GEN 0285 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE plan.be:194 ГОТОВИМ ШКАЛЫ ЗАДАЧ, ГОТОВЫХ ПО ГЛАВНОЙ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247777500100163
    emit_word(W_0100, f);
    // === SECTION: ЦРОСГЛ ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST plan.lst:221 N_GEN 0286 КОМАНДА 16 22 00003 ЦРОСГЛ МОДА
// 3(М16)
// GENERATED/FROM-LST plan.lst:222 N_GEN 0287 КОМАНДА 07 000 0350 ЗП ШКАГЛ-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7220000334000350
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST plan.lst:223 N_GEN 0288 КОМАНДА 07 22 00145 10145 МОДА
// ЦРОСГЛ
// GENERATED/FROM-LST plan.lst:224 N_GEN 0289 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620014573700000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST plan.lst:226 N_GEN 0291 КОМАНДА 10 24 00000 УИА 0(М10) М10
// - ПРОВЕРЯТЬ "ЖДУ ВРЕМЯ"
// GENERATED/FROM-LST plan.lst:227 N_GEN 0292 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE plan.be:201 ПРОВЕРЯЕМ, НАДО ЛИ РАБОТАТЬ С "ЖДУ ВРЕМЯ"
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4240000000101345
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST plan.lst:228 N_GEN 0293 КОМАНДА 00 005 0000  ВЧ    БУДЖ
// GENERATED/FROM-LST plan.lst:229 N_GEN 0294 КОМАНДА 07 007 0321 ВЧАБ
// МИН20-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДЖ=002777 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005277734070321
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST plan.lst:230 N_GEN 0295 КОМАНДА 07 27 00157 10157 ПЕ НЕТВР
// GENERATED/FROM-LST plan.lst:231 N_GEN 0296 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670015700101345
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST plan.lst:232 N_GEN 0297 КОМАНДА 00 000 0000  ЗП    БУДЖ
// GENERATED/FROM-LST plan.lst:233 N_GEN 0298 КОМАНДА 00 015 0000 ИЛИ ЭК9 = Л 6
// 4
// GENERATED/FROM-LST/N2 L: +ДИСП70/БУДЖ=002777 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000277700150203
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST plan.lst:234 N_GEN 0299 КОМАНДА 07 016 0322 ДЕЛ ЧАС-Б(М)
// GENERATED/FROM-LST plan.lst:235 N_GEN 0300 КОМАНДА 00 004 0000  СЛ    ЭК9
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3416032200040203
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST plan.lst:236 N_GEN 0301 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST plan.lst:237 N_GEN 0302 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051567104634
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST plan.lst:238 N_GEN 0303 КОМАНДА 00 020 0000  СБР   ПРОБ6
// GENERATED/FROM-LST plan.lst:239 N_GEN 0304 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST/N2 L: +МОТТ/ПРОБ6=077204 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0120720400360130
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST plan.lst:240 N_GEN 0305 КОМАНДА 07 000 0342 ЗП РАЯ1-Б(М)
// РАЯ1:= ТЕК.ВРЕМЯ В 2-10 ВИДЕ
// GENERATED/FROM-LST plan.lst:241 N_GEN 0306 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400034242400001
    emit_word(W_0110, f);
    // === SECTION: Ц546 ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST plan.lst:244 N_GEN 0309 КОМАНДА 02 25 00010 Ц546 СЛИА
// 8(М2)
// GENERATED/FROM-LST plan.lst:245 N_GEN 0310 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE plan.be:219 ЦИКЛ ПО БОЛЬШОМУ КАТАЛОГУ
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250001000420002
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST plan.lst:246 N_GEN 0311 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST plan.lst:247 N_GEN 0312 КОМАНДА 07 26 00235 10235 ПО К546
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023136600235
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST plan.lst:248 N_GEN 0313 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST plan.lst:249 N_GEN 0314 КОМАНДА 00 040 0013 УИ М13 М13:=
// НОМЕР В КАТ
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010300400013
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST plan.lst:250 N_GEN 0315 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST plan.lst:251 N_GEN 0316 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051500400014
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST plan.lst:252 N_GEN 0317 КОМАНДА 02 010 0006  СЧ    БК6(М2)
// GENERATED/FROM-LST plan.lst:253 N_GEN 0318 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000600110124
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST plan.lst:254 N_GEN 0319 КОМАНДА 07 27 00157 10157 ПЕ Ц546
// В РЕШЕНИИ
// GENERATED/FROM-LST plan.lst:255 N_GEN 0320 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670015700420013
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST plan.lst:256 N_GEN 0321 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST plan.lst:257 N_GEN 0322 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010500400015
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST plan.lst:258 N_GEN 0323 КОМАНДА 02 010 0000 СЧ ЯЧГЛАВ(М2)
// GENERATED/FROM-LST plan.lst:259 N_GEN 0324 КОМАНДА 00 011 0000  И     ЕГЛАВ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЯЧГЛАВ=000004 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЕГЛАВ=000144 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010000400110144
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST plan.lst:260 N_GEN 0325 КОМАНДА 07 26 00204 10204 ПО НГЛАВ
// НЕ ЖДЕТ ГЛАВНУЮ
// GENERATED/FROM-LST plan.lst:261 N_GEN 0326 КОМАНДА 07 010 0305 СЧ РУС545-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660020434100305
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST plan.lst:262 N_GEN 0327 КОМАНДА 07 26 00173 10173 ПО Е545
// ЗОНА СЧИТАНА
// GENERATED/FROM-LST plan.lst:265 N_GEN 0331 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660017373105176
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000300100000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST plan.lst:266 N_GEN 0332 КОМАНДА 07 000 0305 ЗП РУС545-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030502200000
    emit_word(W_0122, f);
    // === SECTION: Е545 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST plan.lst:268 N_GEN 0333 КОМАНДА 01 045 0013 Е545 СЛИ
// М13(М1)
// GENERATED/FROM-LST plan.lst:269 N_GEN 0334 КОМАНДА 16 24 0000 УИА -МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0445001372477722
    emit_word(W_0123, f);
    // === SECTION: ЦЗРЕШ ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST plan.lst:270 N_GEN 0335 КОМАНДА 00 010 0000 ЦЗРЕШ СЧ ШКРЗ
// GENERATED/FROM-LST plan.lst:271 N_GEN 0336 КОМАНДА 16 011 0000 И
// Е48+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210370110161
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST plan.lst:272 N_GEN 0337 КОМАНДА 07 26 00200 10200 ПО
// КЦЗРЕШ
// GENERATED/FROM-LST plan.lst:273 N_GEN 0338 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660020072302301
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST plan.lst:276 N_GEN 0339 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/FROM-LST plan.lst:277 N_GEN 0340 КОМАНДА 13 012 0200 НТЖ ’200’(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010007754120200
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST plan.lst:278 N_GEN 0341 КОМАНДА 07 26 00157 10157 ПО Ц546
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660015702200000
    emit_word(W_0127, f);
    // === SECTION: КЦЗРЕШ ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST plan.lst:280 N_GEN 0342 КОМАНДА 07 22 00174 10174 КЦЗРЕШ
// МОДА ЦЗРЕШ
// GENERATED/FROM-LST plan.lst:281 N_GEN 0343 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620017473700000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST plan.lst:283 N_GEN 0345 КОМАНДА 14 010 0103 СЧ Е48(М14)
// GENERATED/FROM-LST plan.lst:284 N_GEN 0346 КОМАНДА 07 22 00350 МОДА
// ШКАГЛ-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010010336200350
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST plan.lst:285 N_GEN 0347 КОМАНДА 15 012 0000  НТЖ   (М15)
// GENERATED/FROM-LST plan.lst:286 N_GEN 0348 КОМАНДА 07 22 00350 МОДА
// ШКАГЛ-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6412000036200350
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST plan.lst:287 N_GEN 0349 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST plan.lst:288 N_GEN 0350 КОМАНДА 07 30 00157 10157 ПБ Ц546
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000037000157
    emit_word(W_0131, f);
    // === SECTION: НГЛАВ ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST plan.lst:289 N_GEN 0351 КОМАНДА 02 010 0006 НГЛАВ СЧ
// БК6(М2)
// GENERATED/FROM-LST plan.lst:290 N_GEN 0352 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000600110123
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST plan.lst:291 N_GEN 0353 КОМАНДА 07 26 00157 10157 ПО Ц546
// GENERATED/FROM-LST plan.lst:292 N_GEN 0354 КОМАНДА 07 22 00201 10201 МОДА
// НЕГТЗ
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660015736200201
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST plan.lst:293 N_GEN 0355 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST plan.lst:294 N_GEN 0356 КОМАНДА 07 010 0305 СЧ РУС545-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4340000034100305
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST plan.lst:295 N_GEN 0357 КОМАНДА 07 26 00212 10212 ПО ЕС545
// GENERATED/FROM-LST plan.lst:298 N_GEN 0361 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660021273105176
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000300100000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST plan.lst:299 N_GEN 0362 КОМАНДА 07 000 0305 ЗП РУС545-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400030502200000
    emit_word(W_0137, f);
    // === SECTION: ЕС545 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST plan.lst:301 N_GEN 0363 КОМАНДА 01 045 0013 ЕС545 СЛИ
// М13(М1)
// GENERATED/FROM-LST plan.lst:302 N_GEN 0364 КОМАНДА 13 010 0200 СЧ ’200’(М13)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0445001354100200
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST plan.lst:303 N_GEN 0365 КОМАНДА 07 26 00201 10201 ПО НЕГТЗ
// GENERATED/FROM-LST plan.lst:304 N_GEN 0366 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660020100112647
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST plan.lst:305 N_GEN 0367 КОМАНДА 07 27 00201 10201 ПЕ НЕГТЗ
// GENERATED/FROM-LST plan.lst:306 N_GEN 0368 КОМАНДА 13 010 0200 СЧ ’200’(М13)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670020154100200
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST plan.lst:307 N_GEN 0369 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST plan.lst:308 N_GEN 0370 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110515
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST plan.lst:309 N_GEN 0371 КОМАНДА 07 000 0341 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST plan.lst:310 N_GEN 0372 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400034100100221
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST plan.lst:311 N_GEN 0373 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST plan.lst:312 N_GEN 0374 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036013000110515
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST plan.lst:313 N_GEN 0375 КОМАНДА 07 006 0341 ВЧОБ РАЯ-Б(М)
// GENERATED/FROM-LST plan.lst:314 N_GEN 0376 КОМАНДА 07 27 00232 10232 ПЕ НАДО
// МЕСЯЦ < ТЕК
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3406034136700232
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST plan.lst:315 N_GEN 0377 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST plan.lst:316 N_GEN 0378 КОМАНДА 07 27 00201 10201 ПЕ НЕГТЗ
// МЕСЯЦ > ТЕК
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000736700201
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST plan.lst:317 N_GEN 0379 КОМАНДА 13 010 0200 СЧ ’200’(М13)
// GENERATED/FROM-LST plan.lst:318 N_GEN 0380 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5410020000360120
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST plan.lst:319 N_GEN 0381 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST plan.lst:320 N_GEN 0382 КОМАНДА 07 000 0341 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017234000341
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST plan.lst:321 N_GEN 0383 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST plan.lst:322 N_GEN 0384 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360135
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST plan.lst:323 N_GEN 0385 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST plan.lst:324 N_GEN 0386 КОМАНДА 07 006 0341 ВЧОБ РАЯ-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017234060341
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST plan.lst:325 N_GEN 0387 КОМАНДА 07 27 00232 10232 ПЕ НАДО
// ЧИСЛО < ТЕК
// GENERATED/FROM-LST plan.lst:326 N_GEN 0388 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670023200370007
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST plan.lst:327 N_GEN 0389 КОМАНДА 07 27 00201 10201 ПЕ НЕГТЗ
// ЧИСЛО > ТЕК
// GENERATED/FROM-LST plan.lst:328 N_GEN 0390 КОМАНДА 13 010 0200 СЧ ’200’(М13)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670020154100200
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST plan.lst:329 N_GEN 0391 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST plan.lst:330 N_GEN 0392 КОМАНДА 07 006 0342 ВЧОБ РАЯ1-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017234060342
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST plan.lst:331 N_GEN 0393 КОМАНДА 07 27 00201 10201 ПЕ НЕГТЗ
// ЧАС > ТЕК
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670020102200000
    emit_word(W_0153, f);
    // === SECTION: НАДО ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST plan.lst:333 N_GEN 0394 КОМАНДА 00 010 0123 НАДО СЧ Е32
// GENERATED/FROM-LST plan.lst:334 N_GEN 0395 КОМАНДА 02 012 0006  НТЖ   БК6(М2)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010012310120006
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST plan.lst:335 N_GEN 0396 КОМАНДА 02 000 0006  ЗП    БК6(М2)
// GENERATED/FROM-LST plan.lst:336 N_GEN 0397 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000626400001
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST plan.lst:337 N_GEN 0398 КОМАНДА 07 30 00157 10157 ПБ Ц546
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700015702200000
    emit_word(W_0156, f);
    // === SECTION: К546 ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST plan.lst:341 N_GEN 0399 КОМАНДА 02 25 76000 К546 СЛИА
// -1024(М2)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1257600002200000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST plan.lst:346 N_GEN 0403 КОМАНДА 07 010 0306 СЧ РУСПЛ2-Б(М)
// GENERATED/FROM-LST plan.lst:349 N_GEN 0407 КОМАНДА 00 042 0001  СЧИ   М1
// COMMENT-SOURCE plan.be:311 ********* ОБРАБОТКА СБОЕВ ВЫВОДА **********
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030673105176
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000300420001
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST plan.lst:350 N_GEN 0408 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST plan.lst:351 N_GEN 0409 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600153104
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST plan.lst:352 N_GEN 0410 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST plan.lst:353 N_GEN 0411 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015014100150603
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST plan.lst:354 N_GEN 0412 КОМАНДА 07 000 0310 ЗП РУСМК-Б(М)
// GENERATED/FROM-LST plan.lst:355 N_GEN 0413 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// М А Л Ы Й К А Т А Л О Г
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400031073105176
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST plan.lst:356 N_GEN 0414 КОМАНДА 06 24 00000 УИА 0(М6) М6 -
// ПРИЗНАК ЗАПИСИ М.К.
// GENERATED/FROM-LST plan.lst:357 N_GEN 0415 КОМАНДА 01 30 01000 ПБ
// ПЛАН2-ПЛАН2+512(М1)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3240000007001000
    emit_word(W_0163, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST plan.lst:361 N_GEN 0421 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST plan.lst:362 N_GEN 0422 КОМАНДА 07 010 0310 СЧ РУСМК-Б(М)
// COMMENT-SOURCE plan.be:325 ********* ЗАПИСЬ ВРЕМЕН РЕШАЮЩИХСЯ ЗАДАЧ
// **********
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000134100310
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST plan.lst:363 N_GEN 0423 КОМАНДА 01 22 01640 МОДА
// ПЕРЕВР-ПЛАН2+512(М1)
// GENERATED/FROM-LST plan.lst:364 N_GEN 0424 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620164053100000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST plan.lst:365 N_GEN 0425 КОМАНДА 07 22 00250 10250 МОДА
// СЛМК
// GENERATED/FROM-LST plan.lst:366 N_GEN 0426 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620025033400000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST plan.lst:367 N_GEN 0427 КОМАНДА 07 010 0310 СЧ РУСМК-Б(М)
// GENERATED/FROM-LST plan.lst:370 N_GEN 0431 КОМАНДА 07 010 0304 СЧ РУСМК1-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410031073105224
    emit_word(W_0167, f);
    // === SECTION: СЛМК ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000334100304
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST plan.lst:371 N_GEN 0432 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST plan.lst:372 N_GEN 0433 КОМАНДА 07 27 00254 10254 ПЕ ЕМКТ1
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000136700254
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST plan.lst:373 N_GEN 0434 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST plan.lst:374 N_GEN 0435 КОМАНДА 07 010 0310 СЧ РУСМК-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000034100310
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST plan.lst:375 N_GEN 0436 КОМАНДА 07 015 0313 ИЛИ Е11Е1-Б(М)
// GENERATED/FROM-LST plan.lst:376 N_GEN 0437 КОМАНДА 07 000 0304 ЗП РУСМК1-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3415031334000304
    emit_word(W_0171, f);
    // === SECTION: ЕМКТ1 ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST plan.lst:377 N_GEN 0438 КОМАНДА 16 044 0006 ЕМКТ1 УИИ
// М6(М16)
// GENERATED/FROM-LST plan.lst:378 N_GEN 0439 КОМАНДА 01 22 01640 МОДА
// ПЕРЕВР-ПЛАН2+512(М1)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044000606201640
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST plan.lst:380 N_GEN 0440 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST plan.lst:381 N_GEN 0441 КОМАНДА 07 22 00260 10260 МОДА
// СЛМК1
// GENERATED/FROM-LST plan.lst:382 N_GEN 0442 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620026033400000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST plan.lst:383 N_GEN 0443 КОМАНДА 07 010 0304 СЧ РУСМК1-Б(М)
// GENERATED/FROM-LST plan.lst:386 N_GEN 0447 КОМАНДА 07 010 0304 СЧ РУСМК1-Б(М)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410030473105224
    emit_word(W_0175, f);
    // === SECTION: СЛМК1 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240000334100304
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST plan.lst:387 N_GEN 0448 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST plan.lst:388 N_GEN 0449 КОМАНДА 07 000 0304 ЗП РУСМК1-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051334000304
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST plan.lst:389 N_GEN 0450 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST plan.lst:390 N_GEN 0451 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000032400000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST plan.lst:391 N_GEN 0452 КОМАНДА 01 22 01640 МОДА
// ПЕРЕВР-ПЛАН2+512(М1)
// GENERATED/FROM-LST plan.lst:392 N_GEN 0453 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0620164053100000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST plan.lst:393 N_GEN 0454 КОМАНДА 07 22 00266 10266 МОДА
// ВЫХОДИ
// GENERATED/FROM-LST plan.lst:394 N_GEN 0455 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620026633400000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST plan.lst:395 N_GEN 0456 КОМАНДА 07 010 0304 СЧ РУСМК1-Б(М)
// GENERATED/FROM-LST plan.lst:396 N_GEN 0457 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410030473105224
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST plan.lst:400 N_GEN 0461 КОМАНДА 00 010 0000  СЧ    ШКОР
// GENERATED/FROM-LST plan.lst:403 N_GEN 0465 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST/N2 L: +КИТ/ШКОР=072326 +extra 00000
// COMMENT-SOURCE plan.be:364 ********* КОНЕЦ РАБОТЫ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110232636600271
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0240200300100150
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST plan.lst:406 N_GEN 0466 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/FROM-LST plan.lst:407 N_GEN 0467 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015207700002077
    emit_word(W_0184, f);
    // === SECTION: НШКОР ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST plan.lst:408 N_GEN 0468 КОМАНДА 07 010 0306 НШКОР СЧ
// РУСПЛ2-Б(М)
// GENERATED/FROM-LST plan.lst:409 N_GEN 0469 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410030667104516
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST plan.lst:411 N_GEN 0470 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104603
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST plan.lst:412 N_GEN 0471 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/FROM-LST plan.lst:413 N_GEN 0472 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010011703004510
    emit_word(W_0187, f);
    // === SECTION: НЭВМ ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0188, f);
    // === SECTION: КАНАЛЫ ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0189, f);
    // === SECTION: КУСЗОН ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: МАСКЗН ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0191, f);
    // === SECTION: ПРБЮД ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0192, f);
    // === SECTION: ПРСПЕЦ ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0193, f);
    // === SECTION: СВКУС ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0194, f);
    // === SECTION: ТЕКПРТ ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0195, f);
    // === SECTION: РУСМК1 ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0196, f);
    // === SECTION: РУС545 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0197, f);
    // === SECTION: РУСПЛ2 ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0198, f);
    // === SECTION: РУСБК ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0199, f);
    // === SECTION: РУСМК ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0200, f);
    // === SECTION: КУСПЛ2 ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST plan.lst:439 N_GEN 0524 КОМАНДА 0000000001 400010 КУСПЛ2
// КОНД М17В’3’М2В’2’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000001400010
    emit_word(W_0201, f);
    // === SECTION: ДЛЯКВА ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000033575
    emit_word(W_0202, f);
    // === SECTION: Е11Е1 ===
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000002001
    emit_word(W_0203, f);
    // === SECTION: Е16Е1 ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000100001
    emit_word(W_0204, f);
    // === SECTION: МАСКА7 ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 7000000037400000
    emit_word(W_0205, f);
    // === SECTION: Е30П25 ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000007700000000
    emit_word(W_0206, f);
    // === SECTION: Е41Е33 ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0020040000000000
    emit_word(W_0207, f);
    // === SECTION: Е48П26 ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 7777777600000000
    emit_word(W_0208, f);
    // === SECTION: МИН20 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST plan.lst:447 N_GEN 0546 КОМАНДА 0000000000 165140 МИН20
// КОНД F’60000’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000165140
    emit_word(W_0209, f);
    // === SECTION: ЧАС ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST plan.lst:448 N_GEN 0547 КОМАНДА 5112771000 000000 ЧАС КОНД
// Е’180000’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5112771000000000
    emit_word(W_0210, f);
    // === SECTION: ТОМА ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0223, f);
    // === SECTION: МАСКА ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST plan.lst:466 N_GEN 0569 КОМАНДА 00 00 0000 КОНК
// А(ЕТЗНУП-ЕТЗНУП) ..ЧТОБЫ ПОПАСТЬ В ТПС
// GENERATED/FROM-LST plan.lst:467 N_GEN 0570 КОМАНДА 00-00 0060 КОНК
// А(’47777’+ЕН-ЕН) ..= НОМЕР ТОМА ОR ЕН
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕТЗНУП=000140 -ДИСП70/ЕТЗНУП=000140 +extra
// 00000
// GENERATED/FROM-LST/N2 R: +literal 47777 +ДИСП70/ЕН=000144 +extra 00000
// COMMENT-SOURCE plan.be:404 СТРУКТУРА ЯЧЕЕК "ТОМА":
// COMMENT-SOURCE plan.be:405 48Р = 1  -  КУСОК       12- 1Р - НАЧАЛЬНЫЙ КУСОК
// COMMENT-SOURCE plan.be:406 16-13Р - ЧИСЛО КУСКОВ
// COMMENT-SOURCE plan.be:407 47Р = 1  -  ОБЩМЛ       12- 1Р - НОМЕР ТОМА
// COMMENT-SOURCE plan.be:408 24-20Р - ФИЗ.НУ - ’30’
// COMMENT-SOURCE plan.be:409 27-25Р - N ЭВМ - 1
// COMMENT-SOURCE plan.be:410 46Р = 1  -  МЛ          12- 1Р - НОМЕР ТОМА
// COMMENT-SOURCE plan.be:411 25-20Р - ФИЗ.НУ
// COMMENT-SOURCE plan.be:412 ИНАЧЕ    -  МД          12- 1Р - НОМЕР ТОМА
// COMMENT-SOURCE plan.be:413 25-20Р - ФИЗ.НУ
// COMMENT-SOURCE plan.be:415 СДВИГ В 20-Й РАЗРЯД ОПРЕДЕЛЯЕТСЯ "ДТОМА" И ЗАВИСИТ
// COMMENT-SOURCE plan.be:416 ОТ "ЕТЗНУП" И "ЕН" (ПРИЧЕМ "ЕТЗНУП" МОЖЕТ ИМЕТЬСЯ
// COMMENT-SOURCE plan.be:417 В ЯЧЕЙКЕ "ТОМА")
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000000000047777
    emit_word(W_0224, f);
    // === SECTION: РАЯ ===
    // --- WORD 0225 @ 010341 ---
// COMMENT-SOURCE plan.be:423 (НОМЕР СТАРШЕЙ ИЗ ЕДИНИЦ)
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: РАЯ1 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0226, f);
    // === SECTION: ТЕКТОМ ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0227, f);
    // === SECTION: ТЕКНОМ ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0228, f);
    // === SECTION: ТЕКЯЧТ ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0229, f);
    // === SECTION: АДРБУФ ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0230, f);
    // === SECTION: ТЕКЗОН ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0231, f);
    // === SECTION: ШКАГЛ ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0235, f);
    // === SECTION: КС ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST plan.lst:490 N_GEN 0613 КОМАНДА 2030000001 777777 КС КОНД
// М46В’1’М39В’3’В’1777777’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2030000001777777
    emit_word(W_0236, f);
    // === SECTION: ММГРП ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000072357777
    emit_word(W_0237, f);
    // === SECTION: ЕЕЕАРХ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 1000004000020000
    emit_word(W_0238, f);
    // === SECTION: КПРИЧ ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 2000010000040000
    emit_word(W_0239, f);
    // === SECTION: ВЫВОД ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST plan.lst:495 N_GEN 0626 КОМАНДА 0042744514 022457 ТЕКСТ
// П’2ПЕРЕП. БУФЕРА ВЫВОДА↑’
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0042744514022457
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340744114632045
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1402001710435042
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no plan.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1342204004207417
    emit_word(W_0243, f);
    fclose(f);
    return 0;
}
