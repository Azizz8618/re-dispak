// bop1_readable.c - editable C source for БОП1 (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/bop1.lst
// SHA256 LST : 78fef86f80552b2af31030aaa67c19403a3d87d58f663df0f307d3ddfe6b344e
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/bop1.be
// SHA256 BE  : 8f66cab8e056c75bb3bdea502e7d13ca3d1ae6af5b181fe721f6a9496e181041
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/bop1.be.tab
// SHA256 TAB : 0252d221aa6d1b62ba1340c3581349143b93cb0ea645f2084a082ea02a5d9b99
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bop1.from_nano.bin
// SHA256 REF : 442435c71c203baf090be2f486d182ee04db81a8cf080be9b1188aa8ac4a6337
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bop1.etalon.bin
// SHA256 ETALON:
// 442435c71c203baf090be2f486d182ee04db81a8cf080be9b1188aa8ac4a6337
// ЗОНА зонгп 430576 (0576, cache G0576-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=00376 (254 words, 1524 bytes), base 010000(8), src 'bop1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: bop1.lst / bop1.be; owner/address from bop1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/bop1.readable.c.bin";
static const char *SYM_T = "Т"; // owner ХЛАМ; bop1.be ВНЕШ
static const char *SYM_SHIFRGZ = "ШИФРГЗ"; // owner В1К; bop1.be ВНЕШ
static const char *SYM_YACHAVT = "ЯЧАВТ"; // owner СОСТАВ; bop1.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHKANU = "ШКАНУ"; // owner В3В4; bop1.be ВНЕШ
static const char *SYM_GODM0 = "ГОДМ0"; // owner В3В4; bop1.be ВНЕШ
static const char *SYM_VREM0 = "ВРЕМ0"; // owner В3В4; bop1.be ВНЕШ
static const char *SYM_PECHM0 = "ПЕЧМ0"; // owner В3В4; bop1.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_YACHKOPI = "ЯЧКОПИ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; bop1.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_YACHGRI = "ЯЧГРИ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_AKH = "АХ"; // owner СОСТАВ; bop1.be ВНЕШ
static const char *SYM_DATSPU = "ДАЦПУ"; // owner СОСТАВ; bop1.be ВНЕШ
static const char *SYM_EPER = "ЕПЕР"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_EGRI = "ЕГРИ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_ENROT = "ЕНРОТ"; // owner СОСТАВ; bop1.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_E44P41 = "Е44П41"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHKOT = "ШКОТ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_GRUP = "ГРУП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_LEST = "ЛЕСТ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SHARBOP = "ШАРБОП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_KUS545 = "КУС545"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; bop1.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; bop1.be ВНЕШ
static const char *SYM_SCHONML = "СЧОНМЛ"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_RYA = "РЯ"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_RYA4 = "РЯ4"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_RR = "РР"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_BOP22 = "БОП22"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_CHTZON2 = "ЧТЗОН2"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_RB = "РБ"; // owner БОП; bop1.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; bop1.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; bop1.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; bop1.be ВНЕШ
static const char *SYM_E1P25 = "Е1П25"; // owner КИТ; bop1.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; bop1.be ВНЕШ
static const char *TEXT_00 = "―^ _ _ F 0^ 0^";
// N_GEN 0018 bop1.lst:29 OBJECT 6620000020100200 [PROVED]
static const char *TEXT_01 = "Р _ _ 9 _ _";
// N_GEN 0020 bop1.lst:31 OBJECT 1400000002200000 [PROVED]
static const char *TEXT_02 = "Р Р^ Б Р _ Б";
// N_GEN 0023 bop1.lst:35 OBJECT 1413004114000041 [PROVED]
static const char *TEXT_03 = "_ 2 ␤ Р 0^ Х";
// N_GEN 0031 bop1.lst:43 OBJECT 0000117414100065 [TESTED]
static const char *TEXT_04 = "4 ×^ И ! 0^ ⏨";
// N_GEN 0033 bop1.lst:45 OBJECT 0111205026700020 [TESTED]
static const char *TEXT_05 = "Р 0^ И _ ⏨^ W";
// N_GEN 0035 bop1.lst:47 OBJECT 1410005000110113 [TESTED]
static const char *TEXT_06 = "! _ × 9 _ _";
// N_GEN 0037 bop1.lst:49 OBJECT 2660002402200000 [PROVED]
static const char *TEXT_07 = "_ 6^ 7 ⏨ ∨^ J";
// N_GEN 0039 bop1.lst:52 OBJECT 0010300704150103 [TESTED]
static const char *TEXT_08 = "_ 6 7 Р 0^ Й";
// N_GEN 0041 bop1.lst:54 OBJECT 0000300714100051 [TESTED]
static const char *TEXT_09 = "_ ∨^ L Р _ Й";
// N_GEN 0043 bop1.lst:56 OBJECT 0015010414000051 [TESTED]
static const char *TEXT_10 = "Р 0^ Ю ! _ Ж";
// N_GEN 0048 bop1.lst:61 OBJECT 1410007526600046 [TESTED]
static const char *TEXT_11 = "1 Р _ 2 _ ,";
// N_GEN 0050 bop1.lst:63 OBJECT 0023000000400015 [PROVED]
static const char *TEXT_12 = "Р 0^ И _ ∨^ ⊃";
// N_GEN 0052 bop1.lst:65 OBJECT 1410005000150122 [TESTED]
static const char *TEXT_13 = "Р _ И 2 А 1";
// N_GEN 0054 bop1.lst:67 OBJECT 1400005000420001 [TESTED]
static const char *TEXT_14 = "! _ Ж Р 0^ L";
// N_GEN 0062 bop1.lst:75 OBJECT 2660004614100104 [TESTED]
static const char *TEXT_15 = "_ ⏨^ ◇ ! 0^ Ж";
// N_GEN 0064 bop1.lst:77 OBJECT 0011012726700046 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: bop1.lst КОМАНДА/N ГЕН; bop1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 254 // ДЛИНА ПРОГ=00376
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_T = 4; // 0000004(8) Т owner ХЛАМ; bop1.be ВНЕШ
static const int A_000016_SHIFRGZ = 14;
// 0000016(8) ШИФРГЗ owner В1К; bop1.be ВНЕШ
static const int A_000023_YACHAVT = 19;
// 0000023(8) ЯЧАВТ owner СОСТАВ; bop1.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; bop1.be ВНЕШ
static const int A_000033_SHKANU = 27;
// 0000033(8) ШКАНУ owner В3В4; bop1.be ВНЕШ
static const int A_000037_GODM0 = 31;
// 0000037(8) ГОДМ0 owner В3В4; bop1.be ВНЕШ
static const int A_000040_VREM0 = 32;
// 0000040(8) ВРЕМ0 owner В3В4; bop1.be ВНЕШ
static const int A_000041_PECHM0 = 33;
// 0000041(8) ПЕЧМ0 owner В3В4; bop1.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; bop1.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; bop1.be ВНЕШ
static const int A_000054_YACHKOPI = 44;
// 0000054(8) ЯЧКОПИ owner ДИСП70; bop1.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; bop1.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; bop1.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; bop1.be ВНЕШ
static const int A_000066_YACHGRI = 54;
// 0000066(8) ЯЧГРИ owner ДИСП70; bop1.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; bop1.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; bop1.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; bop1.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; bop1.be ВНЕШ
static const int A_000104_AKH = 68; // 0000104(8) АХ owner СОСТАВ; bop1.be ВНЕШ
static const int A_000110_DATSPU = 72;
// 0000110(8) ДАЦПУ owner СОСТАВ; bop1.be ВНЕШ
static const int A_000113_EPER = 75;
// 0000113(8) ЕПЕР owner ДИСП70; bop1.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; bop1.be ВНЕШ
static const int A_000115_INF = 77; // 0000115(8) ИНФ owner ДИСП70; bop1.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; bop1.be ВНЕШ
static const int A_000126_EGRI = 86;
// 0000126(8) ЕГРИ owner ДИСП70; bop1.be ВНЕШ
static const int A_000152_ENROT = 106;
// 0000152(8) ЕНРОТ owner СОСТАВ; bop1.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; bop1.be ВНЕШ
static const int A_000167_E44P41 = 119;
// 0000167(8) Е44П41 owner ДИСП70; bop1.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; bop1.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; bop1.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; bop1.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; bop1.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; bop1.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; bop1.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; bop1.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; bop1.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; bop1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; bop1.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; bop1.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; bop1.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; bop1.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; bop1.be ВНЕШ
static const int A_002045_SHKOT = 1061;
// 0002045(8) ШКОТ owner ДИСП70; bop1.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; bop1.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; bop1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; bop1.be ВНЕШ
static const int A_002317_GRUP = 1231;
// 0002317(8) ГРУП owner ДИСП70; bop1.be ВНЕШ
static const int A_002330_LEST = 1240;
// 0002330(8) ЛЕСТ owner ДИСП70; bop1.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; bop1.be ВНЕШ
static const int A_003007_SHARBOP = 1543;
// 0003007(8) ШАРБОП owner ДИСП70; bop1.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; bop1.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; bop1.be ВНЕШ
static const int A_003100_KUS545 = 1600;
// 0003100(8) КУС545 owner ДИСП70; bop1.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; bop1.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; bop1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; bop1.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; bop1.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; bop1.be ВНЕШ
static const int A_010033_SCHONML = 4123;
// 0010033(8) СЧОНМЛ owner БОП; bop1.be ВНЕШ
static const int A_010042_RYA = 4130; // 0010042(8) РЯ owner БОП; bop1.be ВНЕШ
static const int A_010043_RYA1 = 4131; // 0010043(8) РЯ1 owner БОП; bop1.be ВНЕШ
static const int A_010046_RYA4 = 4134; // 0010046(8) РЯ4 owner БОП; bop1.be ВНЕШ
static const int A_010047_RR = 4135; // 0010047(8) РР owner БОП; bop1.be ВНЕШ
static const int A_010356_BOP22 = 4334;
// 0010356(8) БОП22 owner БОП; bop1.be ВНЕШ
static const int A_010360_CHTZON2 = 4336;
// 0010360(8) ЧТЗОН2 owner БОП; bop1.be ВНЕШ
static const int A_010366_RB = 4342; // 0010366(8) РБ owner БОП; bop1.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; bop1.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; bop1.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; bop1.be ВНЕШ
static const int A_072123_E1P25 = 29779;
// 0072123(8) Е1П25 owner КИТ; bop1.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; bop1.be ВНЕШ
static const long long W_0000 = 2130361483302;
// N_GEN 0008 bop1.lst:19 OBJECT 0037000334100046 [TESTED] N2 R: +БОП/РЯ4=010046
// -БОП/БОП=010000 +extra 00000
static const long long W_0001 = 100055691070078;
// N_GEN 0010 bop1.lst:21 OBJECT 2660000773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0002 = 2062691635508;
// N_GEN 0012 bop1.lst:23 OBJECT 0036010200110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0003 = 2199248732406;
// N_GEN 0014 bop1.lst:25 OBJECT 0040001534100366 [TESTED] N2 R: +БОП/РБ=010366
// -БОП/БОП=010000 +extra 00000
static const long long W_0004 = 2063329263620;
// N_GEN 0016 bop1.lst:27 OBJECT 0036015000400004 [PROVED]
static const long long W_0005 = 238594027454592;
// N_GEN 0018 bop1.lst:29 OBJECT 6620000020100200 [PROVED]
static const long long W_0006 = 52776558723072;
// N_GEN 0020 bop1.lst:31 OBJECT 1400000002200000 [PROVED]
static const long long W_0007 = 123695611813955;
// N_GEN 0021 bop1.lst:33 OBJECT 3410004100120103 [PROVED]
static const long long W_0008 = 53533029171233;
// N_GEN 0023 bop1.lst:35 OBJECT 1413004114000041 [PROVED]
static const long long W_0009 = 550887227425;
// N_GEN 0025 bop1.lst:37 OBJECT 0010010334000041 [PROVED]
static const long long W_0010 = 123695659780430;
// N_GEN 0027 bop1.lst:39 OBJECT 3410004367104516 [TESTED] N2 L: +БОП/РЯ1=010043
// -БОП/БОП=010000 +extra 00000
static const long long W_0011 = 560426168422;
// N_GEN 0029 bop1.lst:41 OBJECT 0010117400130146 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0012 = 10673487925;
// N_GEN 0031 bop1.lst:43 OBJECT 0000117414100065 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +extra 00000
static const long long W_0013 = 5034378756112;
// N_GEN 0033 bop1.lst:45 OBJECT 0111205026700020 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0014 = 53326985072715;
// N_GEN 0035 bop1.lst:47 OBJECT 1410005000110113 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0015 = 100055894261760;
// N_GEN 0037 bop1.lst:49 OBJECT 2660002402200000 [PROVED]
static const long long W_0016 = 575644160067;
// N_GEN 0039 bop1.lst:52 OBJECT 0010300704150103 [TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0017 = 25890422825;
// N_GEN 0041 bop1.lst:54 OBJECT 0000300714100051 [TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0018 = 894497194025;
// N_GEN 0043 bop1.lst:56 OBJECT 0015010414000051 [TESTED] N2 L:
// +СОСТАВ/АХ=000104 +extra 50000
static const long long W_0019 = 575742446029;
// N_GEN 0045 bop1.lst:58 OBJECT 0010301473104715 [TESTED] N2 L:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0020 = 53327343321126;
// N_GEN 0048 bop1.lst:61 OBJECT 1410007526600046 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0021 = 1305670189069;
// N_GEN 0050 bop1.lst:63 OBJECT 0023000000400015 [PROVED]
static const long long W_0022 = 53326985089106;
// N_GEN 0052 bop1.lst:65 OBJECT 1410005000150122 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0023 = 52777229361153;
// N_GEN 0054 bop1.lst:67 OBJECT 1400005000420001 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0024 = 757826969644;
// N_GEN 0056 bop1.lst:69 OBJECT 0013016200360054 [PROVED]
static const long long W_0025 = 229613058917620;
// N_GEN 0058 bop1.lst:71 OBJECT 6415236464002364 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
static const long long W_0026 = 53327454920801;
// N_GEN 0060 bop1.lst:73 OBJECT 1410010400360141 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0027 = 100056198840388;
// N_GEN 0062 bop1.lst:75 OBJECT 2660004614100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0028 = 619940904998;
// N_GEN 0064 bop1.lst:77 OBJECT 0011012726700046 [PROVED]
static const long long W_0029 = 575644143683;
// N_GEN 0066 bop1.lst:81 OBJECT 0010300704110103 [TESTED] N2 L:
// +ДИСП70/ШАРБОП=003007 +extra 00000
static const long long W_0030 = 100605884400703;
// N_GEN 0068 bop1.lst:83 OBJECT 2670004200102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0031 = 895131583551;
// N_GEN 0070 bop1.lst:85 OBJECT 0015015200002077 [TESTED] N2 L:
// +СОСТАВ/ЕНРОТ=000152 +extra 50000
static const long long W_0032 = 567557541955;
// N_GEN 0072 bop1.lst:87 OBJECT 0010204504150103 [TESTED] N2 L:
// +ДИСП70/ШКОТ=002045 +extra 00000
static const long long W_0033 = 17801216000;
// N_GEN 0074 bop1.lst:89 OBJECT 0000204502200000 [TESTED] N2 L:
// +ДИСП70/ШКОТ=002045 +extra 00000
static const long long W_0034 = 549758959683;
// N_GEN 0075 bop1.lst:91 OBJECT 0010000014000103 [TESTED] N2 R:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0035 = 10995166748677;
// N_GEN 0077 bop1.lst:93 OBJECT 0240000300420005 [PROVED]
static const long long W_0036 = 2062638776558;
// N_GEN 0079 bop1.lst:95 OBJECT 0036007666400356 [TESTED] N2 R:
// +БОП/БОП22=010356 -БОП/БОП=010000 +extra 00000
static const long long W_0037 = 125688141842766;
// N_GEN 0081 bop1.lst:97 OBJECT 3445001503004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0038 = 53327454920753;
// N_GEN 0084 bop1.lst:100 OBJECT 1410010400360061 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0039 = 2062912847940;
// N_GEN 0086 bop1.lst:102 OBJECT 0036011714000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0040 = 619940905002;
// N_GEN 0088 bop1.lst:104 OBJECT 0011012726700052 [PROVED]
static const long long W_0041 = 53327444017222;
// N_GEN 0090 bop1.lst:106 OBJECT 1410010326700106 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0042 = 18143065970183;
// N_GEN 0092 bop1.lst:108 OBJECT 0410010300113007 [TESTED] N2 R:
// +ДИСП70/ШАРБОП=003007 +extra 10000
static const long long W_0043 = 100606069997635;
// N_GEN 0094 bop1.lst:110 OBJECT 2670005504100103 [PROVED]
static const long long W_0044 = 9895619108850;
// N_GEN 0096 bop1.lst:113 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0045 = 123695712473169;
// N_GEN 0097 bop1.lst:114 OBJECT 3410004700110121 [TESTED] N2 L: +БОП/РР=010047
// -БОП/БОП=010000 +extra 00000
static const long long W_0046 = 2062711562308;
// N_GEN 0099 bop1.lst:116 OBJECT 0036010314120104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 20000
static const long long W_0047 = 52777705013282;
// N_GEN 0101 bop1.lst:118 OBJECT 1400010427000042 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0048 = 0;
// N_GEN 0103 bop1.lst:120 OBJECT 0000000000000000 [PROVED]
static const long long W_0049 = 257836248604686;
// N_GEN 0104 bop1.lst:121 OBJECT 7250005600420016 [TESTED] N2 L: NO ADDRESS for
// ДИСП70/НПЗ
static const long long W_0050 = 87961735667713;
// N_GEN 0106 bop1.lst:123 OBJECT 2400006000420001 [PROVED]
static const long long W_0051 = 88648946679873;
// N_GEN 0108 bop1.lst:125 OBJECT 2412006076400101 [PROVED]
static const long long W_0052 = 100056851054659;
// N_GEN 0110 bop1.lst:127 OBJECT 2660011504100103 [PROVED]
static const long long W_0053 = 689129390128;
// N_GEN 0112 bop1.lst:129 OBJECT 0012016324000060 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0054 = 11012347560003;
// N_GEN 0114 bop1.lst:131 OBJECT 0240200304100103 [PROVED]
static const long long W_0055 = 229593043697739;
// N_GEN 0116 bop1.lst:133 OBJECT 6415011364000113 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 50000
static const long long W_0056 = 552361562160;
// N_GEN 0118 bop1.lst:135 OBJECT 0010023324110060 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0057 = 2600502402;
// N_GEN 0120 bop1.lst:137 OBJECT 0000023300102202 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0058 = 88580210820226;
// N_GEN 0122 bop1.lst:139 OBJECT 2411006000002202 [TESTED] N2 R:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0059 = 18143065985775;
// N_GEN 0124 bop1.lst:141 OBJECT 0410010300151357 [TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 50000
static const long long W_0060 = 12599722341;
// N_GEN 0126 bop1.lst:143 OBJECT 0000135700100545 [TESTED] N2 L:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0061 = 2061973377060;
// N_GEN 0128 bop1.lst:147 OBJECT 0036002714150044 [PROVED]
static const long long W_0062 = 52777162252302;
// N_GEN 0130 bop1.lst:149 OBJECT 1400004400420016 [PROVED]
static const long long W_0063 = 757832089648;
// N_GEN 0132 bop1.lst:151 OBJECT 0013016224000060 [PROVED]
static const long long W_0064 = 2062308921371;
// N_GEN 0134 bop1.lst:153 OBJECT 0036005314150033 [TESTED] N2 R:
// +ДИСП70/И=000033 +extra 50000
static const long long W_0065 = 52777016393776;
// N_GEN 0136 bop1.lst:155 OBJECT 1400003324100060 [TESTED] N2 L:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0066 = 894710876621;
// N_GEN 0138 bop1.lst:157 OBJECT 0015012073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0067 = 53326985089106;
// N_GEN 0140 bop1.lst:159 OBJECT 1410005000150122 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0068 = 52777231351827;
// N_GEN 0142 bop1.lst:161 OBJECT 1400005010100023 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0069 = 52776597717034;
// N_GEN 0144 bop1.lst:163 OBJECT 1400000227000052 [PROVED]
static const long long W_0070 = 257834705616899;
// N_GEN 0146 bop1.lst:165 OBJECT 7247772202400003 [TESTED] N2 L:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0071 = 4966120984689;
// N_GEN 0148 bop1.lst:167 OBJECT 0110210370110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0072 = 100056831722689;
// N_GEN 0150 bop1.lst:169 OBJECT 2660011372302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0073 = 239693548519487;
// N_GEN 0152 bop1.lst:171 OBJECT 6640000064100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0074 = 53464882937905;
// N_GEN 0154 bop1.lst:173 OBJECT 1412010326600061 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 20000
static const long long W_0075 = 97857741750272;
// N_GEN 0156 bop1.lst:175 OBJECT 2620010773700000 [PROVED]
static const long long W_0076 = 274878662508544;
// N_GEN 0158 bop1.lst:177 OBJECT 7640005502200000 [PROVED]
static const long long W_0077 = 55250692900732;
// N_GEN 0159 bop1.lst:179 OBJECT 1444001573103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0078 = 11012352507946;
// N_GEN 0161 bop1.lst:181 OBJECT 0240200327000052 [PROVED]
static const long long W_0079 = 35734581187624;
// N_GEN 0173 bop1.lst:193 OBJECT 1010003301112050 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0080 = 53670803669045;
// N_GEN 0175 bop1.lst:195 OBJECT 1415006514000065 [TESTED] N2 L:
// +БОЭК1/АРХМЛ=000065 +extra 50000
static const long long W_0081 = 123699188465741;
// N_GEN 0177 bop1.lst:197 OBJECT 3410036614000115 [TESTED] N2 L: +БОП/РБ=010366
// -БОП/БОП=010000 +extra 00000
static const long long W_0082 = 35734581010452;
// N_GEN 0179 bop1.lst:199 OBJECT 1010003300360024 [TESTED] N2 L:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0083 = 53670652674092;
// N_GEN 0181 bop1.lst:201 OBJECT 1415005414000054 [TESTED] N2 L:
// +ДИСП70/ЯЧКОПИ=000054 +extra 50000
static const long long W_0084 = 10995168739355;
// N_GEN 0183 bop1.lst:203 OBJECT 0240000310100033 [TESTED] N2 R:
// +В3В4/ШКАНУ=000033 +extra 00000
static const long long W_0085 = 620142198872;
// N_GEN 0185 bop1.lst:205 OBJECT 0011014326600130 [PROVED]
static const long long W_0086 = 2336495886398;
// N_GEN 0187 bop1.lst:207 OBJECT 0042000200360076 [PROVED]
static const long long W_0087 = 920196788614;
// N_GEN 0189 bop1.lst:211 OBJECT 0015310000130606 [TESTED] N2 L:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0088 = 123145941041167;
// N_GEN 0191 bop1.lst:213 OBJECT 3400004604440017 [TESTED] N2 L:
// +БОП/РЯ4=010046 -БОП/БОП=010000 +extra 00000
static const long long W_0089 = 275427693988052;
// N_GEN 0193 bop1.lst:215 OBJECT 7650000167104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0090 = 10995168739330;
// N_GEN 0195 bop1.lst:217 OBJECT 0240000310100002 [PROVED]
static const long long W_0091 = 2062574457939;
// N_GEN 0197 bop1.lst:219 OBJECT 0036007301112123 [TESTED] N2 R:
// +КИТ/Е1П25=072123 +extra 10000
static const long long W_0092 = 123145872859168;
// N_GEN 0199 bop1.lst:221 OBJECT 3400004200360040 [TESTED] N2 L: +БОП/РЯ=010042
// -БОП/БОП=010000 +extra 00000
static const long long W_0093 = 52777145438208;
// N_GEN 0201 bop1.lst:223 OBJECT 1400004300310000 [PROVED]
static const long long W_0094 = 2062006931510;
// N_GEN 0203 bop1.lst:225 OBJECT 0036003114150066 [TESTED] N2 R:
// +ДИСП70/ЯЧВР=000066 +extra 50000
static const long long W_0095 = 52777466232859;
// N_GEN 0205 bop1.lst:227 OBJECT 1400006610100033 [TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0096 = 2062725189918;
// N_GEN 0207 bop1.lst:229 OBJECT 0036010400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0097 = 100057219104843;
// N_GEN 0209 bop1.lst:231 OBJECT 2660014300100113 [TESTED] N2 R:
// +ДИСП70/ЕПЕР=000113 +extra 00000
static const long long W_0098 = 53670585565224;
// N_GEN 0211 bop1.lst:233 OBJECT 1415005014000050 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 50000
static const long long W_0099 = 563395727460;
// N_GEN 0214 bop1.lst:236 OBJECT 0010145500110144 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0100 = 2062596231420;
// N_GEN 0216 bop1.lst:238 OBJECT 0036007424150374 [PROVED]
static const long long W_0101 = 52776644149268;
// N_GEN 0218 bop1.lst:240 OBJECT 1400000510100024 [PROVED]
static const long long W_0102 = 100057306136630;
// N_GEN 0220 bop1.lst:242 OBJECT 2660015014100066 [TESTED] N2 R:
// +ДИСП70/ЯЧГРИ=000066 +extra 00000
static const long long W_0103 = 894799183926;
// N_GEN 0222 bop1.lst:244 OBJECT 0015012614000066 [TESTED] N2 L:
// +ДИСП70/ЕГРИ=000126 +extra 50000
static const long long W_0104 = 35734433038404;
// N_GEN 0224 bop1.lst:246 OBJECT 1010002214000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0105 = 619951808555;
// N_GEN 0226 bop1.lst:248 OBJECT 0011013000360053 [PROVED]
static const long long W_0106 = 53670300352535;
// N_GEN 0228 bop1.lst:250 OBJECT 1415002714000027 [PROVED]
static const long long W_0107 = 53327454920783;
// N_GEN 0230 bop1.lst:252 OBJECT 1410010400360117 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0108 = 620528074865;
// N_GEN 0232 bop1.lst:254 OBJECT 0011017226600161 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0109 = 2199261315125;
// N_GEN 0234 bop1.lst:256 OBJECT 0040001614100065 [TESTED] N2 R:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0110 = 246909807296625;
// N_GEN 0236 bop1.lst:258 OBJECT 7011005326600161 [PROVED]
static const long long W_0111 = 53326985089100;
// N_GEN 0238 bop1.lst:260 OBJECT 1410005000150114 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0112 = 52777229811712;
// N_GEN 0240 bop1.lst:262 OBJECT 1400005002200000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0113 = 35734245466192;
// N_GEN 0242 bop1.lst:265 OBJECT 1010000700360120 [PROVED]
static const long long W_0114 = 624487530615;
// N_GEN 0244 bop1.lst:267 OBJECT 0011054626700167 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0115 = 53327454851155;
// N_GEN 0246 bop1.lst:269 OBJECT 1410010400150123 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0116 = 52777699640323;
// N_GEN 0248 bop1.lst:271 OBJECT 1400010402402003 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0117 = 550916640809;
// N_GEN 0250 bop1.lst:273 OBJECT 0010010514150051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 50000
static const long long W_0118 = 52777246031980;
// N_GEN 0252 bop1.lst:277 OBJECT 1400005100100154 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0119 = 88995967111232;
// N_GEN 0255 bop1.lst:280 OBJECT 2417037500310100 [PROVED]
static const long long W_0120 = 413964226592;
// N_GEN 0257 bop1.lst:282 OBJECT 0006014214150040 [PROVED]
static const long long W_0121 = 52777095127072;
// N_GEN 0259 bop1.lst:284 OBJECT 1400004000360040 [PROVED]
static const long long W_0122 = 53671119343703;
// N_GEN 0261 bop1.lst:286 OBJECT 1415011000150127 [TESTED] N2 L:
// +СОСТАВ/ДАЦПУ=000110 +extra 50000
static const long long W_0123 = 52777773465634;
// N_GEN 0263 bop1.lst:288 OBJECT 1400011034100042 [TESTED] N2 L:
// +СОСТАВ/ДАЦПУ=000110 +extra 00000
static const long long W_0124 = 413810155561;
// N_GEN 0265 bop1.lst:290 OBJECT 0006013100360051 [PROVED]
static const long long W_0125 = 52777113911308;
// N_GEN 0267 bop1.lst:292 OBJECT 1400004110100014 [PROVED]
static const long long W_0126 = 52777130688525;
// N_GEN 0269 bop1.lst:294 OBJECT 1400004210100015 [PROVED]
static const long long W_0127 = 52776608587841;
// N_GEN 0271 bop1.lst:296 OBJECT 1400000300360101 [PROVED]
static const long long W_0128 = 620471902278;
// N_GEN 0273 bop1.lst:298 OBJECT 0011016700360106 [TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 10000
static const long long W_0129 = 53670585565224;
// N_GEN 0275 bop1.lst:300 OBJECT 1415005014000050 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 50000
static const long long W_0130 = 35734262157399;
// N_GEN 0277 bop1.lst:302 OBJECT 1010001000110127 [PROVED]
static const long long W_0131 = 53671055327300;
// N_GEN 0279 bop1.lst:304 OBJECT 1415010414000104 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 50000
static const long long W_0132 = 257835426971648;
// N_GEN 0281 bop1.lst:306 OBJECT 7247777502200000 [PROVED]
static const long long W_0133 = 4965668552707;
// N_GEN 0282 bop1.lst:308 OBJECT 0110205072200003 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0134 = 53670681575427;
// N_GEN 0284 bop1.lst:310 OBJECT 1415005572200003 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 50000
static const long long W_0135 = 52777318940805;
// N_GEN 0286 bop1.lst:312 OBJECT 1400005526200205 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
static const long long W_0136 = 263333035933763;
// N_GEN 0288 bop1.lst:314 OBJECT 7370000004100103 [PROVED]
static const long long W_0137 = 914156946648;
// N_GEN 0290 bop1.lst:316 OBJECT 0015233000002330 [TESTED] N2 L:
// +ДИСП70/ЛЕСТ=002330 +extra 50000
static const long long W_0138 = 53327639470152;
// N_GEN 0292 bop1.lst:318 OBJECT 1410011700360110 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0139 = 623273599087;
// N_GEN 0294 bop1.lst:320 OBJECT 0011043600060157 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0140 = 2199259217987;
// N_GEN 0296 bop1.lst:322 OBJECT 0040001604100103 [PROVED]
static const long long W_0141 = 247204625253583;
// N_GEN 0298 bop1.lst:324 OBJECT 7015231770002317 [TESTED] N2 L:
// +ДИСП70/ГРУП=002317 +extra 50000
static const long long W_0142 = 35734365929539;
// N_GEN 0300 bop1.lst:326 OBJECT 1010001614000103 [TESTED] N2 L:
// +В1К/ШИФРГЗ=000016 +extra 00000
static const long long W_0143 = 10995171885268;
// N_GEN 0302 bop1.lst:328 OBJECT 0240000324100324 [PROVED]
static const long long W_0144 = 87962257752095;
// N_GEN 0305 bop1.lst:331 OBJECT 2400011710100037 [TESTED] N2 R:
// +В3В4/ГОДМ0=000037 +extra 00000
static const long long W_0145 = 2062445252829;
// N_GEN 0308 bop1.lst:334 OBJECT 0036006324210335 [PROVED]
static const long long W_0146 = 88857862209616;
// N_GEN 0310 bop1.lst:336 OBJECT 2415032524000120 [PROVED]
static const long long W_0147 = 35734653829364;
// N_GEN 0313 bop1.lst:341 OBJECT 1010003726200364 [TESTED] N2 L:
// +В3В4/ГОДМ0=000037 +extra 00000
static const long long W_0148 = 9895619100672;
// N_GEN 0315 bop1.lst:344 OBJECT 0220000067100000 [PROVED]
static const long long W_0149 = 87962291306528;
// N_GEN 0316 bop1.lst:345 OBJECT 2400012110100040 [TESTED] N2 R:
// +В3В4/ВРЕМ0=000040 +extra 00000
static const long long W_0150 = 97860408082432;
// N_GEN 0319 bop1.lst:348 OBJECT 2620034667100000 [PROVED]
static const long long W_0151 = 88857878986835;
// N_GEN 0321 bop1.lst:350 OBJECT 2415032624000123 [PROVED]
static const long long W_0152 = 88514885582930;
// N_GEN 0324 bop1.lst:353 OBJECT 2410037224000122 [PROVED]
static const long long W_0153 = 552188633139;
// N_GEN 0327 bop1.lst:356 OBJECT 0010022100360063 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0154 = 89132874387669;
// N_GEN 0329 bop1.lst:358 OBJECT 2421033524150325 [PROVED]
static const long long W_0155 = 87962339541137;
// N_GEN 0331 bop1.lst:360 OBJECT 2400012400100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0156 = 97860642963456;
// N_GEN 0334 bop1.lst:363 OBJECT 2620036467100000 [PROVED]
static const long long W_0157 = 87962356318949;
// N_GEN 0336 bop1.lst:365 OBJECT 2400012500101345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0158 = 97860408082432;
// N_GEN 0339 bop1.lst:368 OBJECT 2620034667100000 [PROVED]
static const long long W_0159 = 88857895764055;
// N_GEN 0341 bop1.lst:370 OBJECT 2415032724000127 [PROVED]
static const long long W_0160 = 88514885582934;
// N_GEN 0344 bop1.lst:373 OBJECT 2410037224000126 [PROVED]
static const long long W_0161 = 88514315157592;
// N_GEN 0346 bop1.lst:375 OBJECT 2410033024000130 [PROVED]
static const long long W_0162 = 88514331934809;
// N_GEN 0348 bop1.lst:377 OBJECT 2410033124000131 [PROVED]
static const long long W_0163 = 88514348712026;
// N_GEN 0350 bop1.lst:379 OBJECT 2410033224000132 [PROVED]
static const long long W_0164 = 53327371247236;
// N_GEN 0353 bop1.lst:382 OBJECT 1410007701217204 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0165 = 87962460127295;
// N_GEN 0355 bop1.lst:384 OBJECT 2400013314100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0166 = 2062255726212;
// N_GEN 0357 bop1.lst:386 OBJECT 0036005001217204 [TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0167 = 87962479001823;
// N_GEN 0359 bop1.lst:388 OBJECT 2400013424100337 [PROVED]
static const long long W_0168 = 87962492633103;
// N_GEN 0362 bop1.lst:391 OBJECT 2400013510100017 [PROVED]
static const long long W_0169 = 87962509410320;
// N_GEN 0365 bop1.lst:394 OBJECT 2400013610100020 [PROVED]
static const long long W_0170 = 87962529333470;
// N_GEN 0367 bop1.lst:396 OBJECT 2400013724100336 [PROVED]
static const long long W_0171 = 87962541424640;
// N_GEN 0370 bop1.lst:399 OBJECT 2400014002200000 [PROVED]
static const long long W_0172 = 35734681591923;
// N_GEN 0372 bop1.lst:401 OBJECT 1010004100120163 [TESTED] N2 L:
// +В3В4/ПЕЧМ0=000041 +extra 00000
static const long long W_0173 = 100058567082163;
// N_GEN 0374 bop1.lst:403 OBJECT 2660026326200263 [PROVED]
static const long long W_0174 = 222101348950018;
// N_GEN 0376 bop1.lst:407 OBJECT 6240000000420002 [PROVED]
static const long long W_0175 = 757692760078;
// N_GEN 0378 bop1.lst:409 OBJECT 0013015200400016 [PROVED]
static const long long W_0176 = 248764640124990;
// N_GEN 0380 bop1.lst:411 OBJECT 7044001000360076 [PROVED]
static const long long W_0177 = 899851276539;
// N_GEN 0382 bop1.lst:413 OBJECT 0015060324150373 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0178 = 13239203725312;
// N_GEN 0384 bop1.lst:415 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0179 = 123695517106384;
// N_GEN 0387 bop1.lst:419 OBJECT 3410003326700320 [TESTED] N2 L:
// +БОП/СЧОНМЛ=010033 -БОП/БОП=010000 +extra 00000
static const long long W_0180 = 35734128025688;
// N_GEN 0389 bop1.lst:421 OBJECT 1010000000360130 [PROVED]
static const long long W_0181 = 2199272968194;
// N_GEN 0391 bop1.lst:423 OBJECT 0040001670450002 [PROVED]
static const long long W_0182 = 46729261547520;
// N_GEN 0393 bop1.lst:425 OBJECT 1250000102200000 [PROVED]
static const long long W_0183 = 37658491494402;
// N_GEN 0394 bop1.lst:427 OBJECT 1044001500420002 [PROVED]
static const long long W_0184 = 621048168644;
// N_GEN 0396 bop1.lst:429 OBJECT 0011023126600304 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0185 = 35734133866496;
// N_GEN 0398 bop1.lst:431 OBJECT 1010000026600000 [PROVED]
static const long long W_0186 = 2199280746676;
// N_GEN 0400 bop1.lst:433 OBJECT 0040001726200264 [PROVED]
static const long long W_0187 = 279275953578072;
// N_GEN 0402 bop1.lst:435 OBJECT 7740000000360130 [PROVED]
static const long long W_0188 = 2199258726400;
// N_GEN 0404 bop1.lst:437 OBJECT 0040001602200000 [PROVED]
static const long long W_0189 = 97859805249536;
// N_GEN 0405 bop1.lst:439 OBJECT 2620030273400000 [PROVED]
static const long long W_0190 = 229248191823872;
// N_GEN 0407 bop1.lst:441 OBJECT 6410000102400000 [PROVED]
static const long long W_0191 = 263882791321603;
// N_GEN 0409 bop1.lst:443 OBJECT 7400000002400003 [PROVED]
static const long long W_0192 = 240243322847231;
// N_GEN 0411 bop1.lst:445 OBJECT 6650000172577777 [PROVED]
static const long long W_0193 = 101158241239040;
// N_GEN 0413 bop1.lst:447 OBJECT 2700027502200000 [PROVED]
static const long long W_0194 = 35734127939652;
// N_GEN 0414 bop1.lst:449 OBJECT 1010000000110104 [PROVED]
static const long long W_0195 = 100058584055808;
// N_GEN 0416 bop1.lst:451 OBJECT 2660026427000000 [PROVED]
static const long long W_0196 = 47261820264450;
// N_GEN 0418 bop1.lst:453 OBJECT 1257600000420002 [PROVED]
static const long long W_0197 = 2062624544320;
// N_GEN 0420 bop1.lst:455 OBJECT 0036007600153100 [TESTED] N2 R:
// +ДИСП70/КУС545=003100 +extra 50000
static const long long W_0198 = 762464698402;
// N_GEN 0422 bop1.lst:457 OBJECT 0013060634000042 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0199 = 9895620151934;
// N_GEN 0424 bop1.lst:460 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0200 = 10995166748683;
// N_GEN 0425 bop1.lst:461 OBJECT 0240000300420013 [PROVED]
static const long long W_0201 = 620388024334;
// N_GEN 0427 bop1.lst:463 OBJECT 0011016200400016 [PROVED]
static const long long W_0202 = 2336646881345;
// N_GEN 0429 bop1.lst:465 OBJECT 0042001300360101 [PROVED]
static const long long W_0203 = 2199244046336;
// N_GEN 0431 bop1.lst:467 OBJECT 0040001512200000 [PROVED]
static const long long W_0204 = 229256779097654;
// N_GEN 0433 bop1.lst:471 OBJECT 6410100070263066 [TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0205 = 621042335755;
// N_GEN 0435 bop1.lst:473 OBJECT 0011023100400013 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0206 = 97859651895296;
// N_GEN 0437 bop1.lst:475 OBJECT 2620027162400000 [PROVED]
static const long long W_0207 = 100055566254320;
// N_GEN 0439 bop1.lst:477 OBJECT 2660000037000360 [TESTED] N2 R:
// +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
static const long long W_0208 = 123695659780430;
// N_GEN 0441 bop1.lst:479 OBJECT 3410004367104516 [TESTED] N2 L:
// +БОП/РЯ1=010043 -БОП/БОП=010000 +extra 00000
static const long long W_0209 = 274878466621517;
// N_GEN 0443 bop1.lst:481 OBJECT 7640004127000115 [PROVED]
static const long long W_0210 = 87962260865120;
// N_GEN 0453 bop1.lst:486 OBJECT 2400011724000140 [PROVED]
static const long long W_0211 = 8388608;
// N_GEN 0455 bop1.lst:488 OBJECT 0000000040000000 [PROVED]
static const long long W_0212 = 137967324848995;
// N_GEN 0456 bop1.lst:489 OBJECT 3727540530661543 [PROVED]
static const long long W_0213 = 234881038;
// N_GEN 0457 bop1.lst:490 OBJECT 0000001600000016 [PROVED]
static const long long W_0214 = 252645903;
// N_GEN 0458 bop1.lst:491 OBJECT 0000001703611017 [PROVED]
static const long long W_0215 = 252934968;
// N_GEN 0459 bop1.lst:492 OBJECT 0000001704675470 [PROVED]
static const long long W_0216 = 50788242303025;
// N_GEN 0460 bop1.lst:493 OBJECT 1343041711024061 [PROVED]
static const long long W_0217 = 51815191093564;
// N_GEN 0461 bop1.lst:494 OBJECT 1362005203620474 [PROVED]
static const long long W_0218 = 54065233296224;
// N_GEN 0462 bop1.lst:495 OBJECT 1422601301475540 [PROVED]
static const long long W_0219 = 252666723;
// N_GEN 0463 bop1.lst:496 OBJECT 0000001703661543 [PROVED]
static const long long W_0220 = 281470698520320;
// N_GEN 0464 bop1.lst:497 OBJECT 7777740077777400 [PROVED]
static const long long W_0221 = 3362959462144;
// N_GEN 0465 bop1.lst:498 OBJECT 0060740000207400 [PROVED]
static const long long W_0222 = 137962939482112;
// N_GEN 0466 bop1.lst:499 OBJECT 3727500000000000 [PROVED]
static const long long W_0223 = 16558766383971;
// N_GEN 0467 bop1.lst:500 OBJECT 0360754330661543 [PROVED]
static const long long W_0224 = 1800000;
// N_GEN 0468 bop1.lst:501 OBJECT 0000000006673500 [PROVED]
static const long long W_0225 = 180000;
// N_GEN 0469 bop1.lst:502 OBJECT 0000000000537440 [PROVED]
static const long long W_0226 = 30000;
// N_GEN 0470 bop1.lst:503 OBJECT 0000000000072460 [PROVED]
static const long long W_0227 = 3000;
// N_GEN 0471 bop1.lst:504 OBJECT 0000000000005670 [PROVED]
static const long long W_0228 = 500;
// N_GEN 0472 bop1.lst:505 OBJECT 0000000000000764 [PROVED]
static const long long W_0229 = 50;
// N_GEN 0473 bop1.lst:506 OBJECT 0000000000000062 [PROVED]
static const long long W_0230 = 87961735561216;
// N_GEN 0474 bop1.lst:507 OBJECT 2400006000100000 [PROVED]
static const long long W_0231 = 87965140910080;
// N_GEN 0476 bop1.lst:509 OBJECT 2400037276400000 [PROVED]
static const long long W_0232 = 257835393417216;
// N_GEN 0478 bop1.lst:511 OBJECT 7247777302200000 [PROVED]
static const long long W_0233 = 88511506612229;
// N_GEN 0479 bop1.lst:513 OBJECT 2410006072200005 [PROVED]
static const long long W_0234 = 88308291698926;
// N_GEN 0481 bop1.lst:515 OBJECT 2405034026700356 [PROVED]
static const long long W_0235 = 87961735561290;
// N_GEN 0483 bop1.lst:517 OBJECT 2400006000100112 [PROVED]
static const long long W_0236 = 265945453998330;
// N_GEN 0485 bop1.lst:519 OBJECT 7436010024130372 [PROVED]
static const long long W_0237 = 87965130555625;
// N_GEN 0487 bop1.lst:521 OBJECT 2400037227000351 [PROVED]
static const long long W_0238 = 275427802808553;
// N_GEN 0489 bop1.lst:523 OBJECT 7650001026200351 [PROVED]
static const long long W_0239 = 263333040128250;
// N_GEN 0491 bop1.lst:525 OBJECT 7370000024100372 [PROVED]
static const long long W_0240 = 87961740841180;
// N_GEN 0493 bop1.lst:527 OBJECT 2400006024210334 [PROVED]
static const long long W_0241 = 88857862209786;
// N_GEN 0495 bop1.lst:529 OBJECT 2415032524000372 [PROVED]
static const long long W_0242 = 88511491465248;
// N_GEN 0497 bop1.lst:531 OBJECT 2410006000360040 [PROVED]
static const long long W_0243 = 241892558700544;
// N_GEN 0499 bop1.lst:533 OBJECT 6700000002200000 [PROVED]
static const long long W_0244 = 87965124649040;
// N_GEN 0501 bop1.lst:538 OBJECT 2400037200360120 [PROVED]
static const long long W_0245 = 623273697304;
// N_GEN 0503 bop1.lst:540 OBJECT 0011043600360030 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0246 = 87961740804346;
// N_GEN 0505 bop1.lst:542 OBJECT 2400006024100372 [PROVED]
static const long long W_0247 = 2062993625374;
// N_GEN 0507 bop1.lst:544 OBJECT 0036012400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0248 = 2062126469168;
// N_GEN 0509 bop1.lst:546 OBJECT 0036004024150060 [PROVED]
static const long long W_0249 = 88857972047872;
// N_GEN 0511 bop1.lst:548 OBJECT 2415033367000000 [PROVED]
static const long long W_0250 = 0;
// N_GEN 0513 bop1.lst:550 OBJECT 0000000000000000 [PROVED]
static const long long W_0251 = 131085;
// N_GEN 0533 bop1.lst:557 OBJECT 0000000000400015 [PROVED]
static const long long W_0252 = 33652736;
// N_GEN 0534 bop1.lst:558 OBJECT 0000000200300000 [PROVED]
static const long long W_0253 = 140737488355568;
// N_GEN 0535 bop1.lst:559 OBJECT 4000000000000360 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!")) return 0x5b;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Х")) return 0x35;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "◇")) return 0x57;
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
// GENERATED/FROM-LST bop1.lst:19 N_GEN 0008 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST bop1.lst:20 N_GEN 0009 КОМАНДА 07 010 0000 СЧ РЯ4-Б(М7)
// GENERATED/FROM-LST/N2 R: +БОП/РЯ4=010046 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000334100046
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST bop1.lst:21 N_GEN 0010 КОМАНДА 05 26 00007 10007 ПО БОП20
// НЕ СО ЖДЕМ
// GENERATED/FROM-LST bop1.lst:22 N_GEN 0011 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТ.КАТАЛ.ШИФРОВ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660000773105176
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST bop1.lst:23 N_GEN 0012 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST bop1.lst:24 N_GEN 0013 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010200110464
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST bop1.lst:25 N_GEN 0014 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bop1.lst:26 N_GEN 0015 КОМАНДА 07 010 0000  СЧ    РБ-Б(М7)
// GENERATED/FROM-LST/N2 R: +БОП/РБ=010366 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001534100366
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST bop1.lst:27 N_GEN 0016 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST bop1.lst:28 N_GEN 0017 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015000400004
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST bop1.lst:29 N_GEN 0018 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST bop1.lst:30 N_GEN 0019 КОМАНДА 04 010 0200  СЧ    128(М4)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000020100200
    // TEXT ―^ _ _ F 0^ 0^
    emit_text_word(TEXT_00, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST bop1.lst:31 N_GEN 0020 КОМАНДА 03 000 0000 ЗП (М3) СМ
// ЖДУЩЕЙ ЗАДАЧЕ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000002200000
    // TEXT Р _ _ 9 _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: БОП20 ===
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST bop1.lst:33 N_GEN 0021 КОМАНДА 07 010 0041 БОП20 СЧ
// ’41’(М7) ВРЕМЯ РАБОТЫ БОП НА ЗАДАЧУ
// GENERATED/FROM-LST bop1.lst:34 N_GEN 0022 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST bop1.lst:35 N_GEN 0023 КОМАНДА 03 013 0041  СЛЦ   ’41’(М3)
// GENERATED/FROM-LST bop1.lst:36 N_GEN 0024 КОМАНДА 03 000 0041  ЗП    ’41’(М3)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1413004114000041
    // TEXT Р Р^ Б Р _ Б
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST bop1.lst:37 N_GEN 0025 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST bop1.lst:38 N_GEN 0026 КОМАНДА 07 000 0041  ЗП    ’41’(М7)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST bop1.lst:39 N_GEN 0027 КОМАНДА 07 010 0000 СЧ РЯ1-Б(М7)
// GENERATED/FROM-LST bop1.lst:40 N_GEN 0028 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 L: +БОП/РЯ1=010043 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004367104516
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST bop1.lst:41 N_GEN 0029 КОМАНДА 00 010 0000  СЧ    АЗУ
// GENERATED/FROM-LST bop1.lst:42 N_GEN 0030 КОМАНДА 00 013 0146  СЛЦ   Е13
// GENERATED/FROM-LST/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010117400130146
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST bop1.lst:43 N_GEN 0031 КОМАНДА 00 000 0000 ЗП АЗУ ЧИСЛО
// ЗАХОДОВ
// GENERATED/FROM-LST bop1.lst:44 N_GEN 0032 КОМАНДА 03 010 0000 СЧ АРХМЛ(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АЗУ=001174 +extra 00000
// GENERATED/FROM-LST/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000117414100065
    // TEXT _ 2 ␤ Р 0^ Х
    emit_text_word(TEXT_03, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST bop1.lst:45 N_GEN 0033 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST bop1.lst:46 N_GEN 0034 КОМАНДА 05 27 00020 10020  ПЕ    СА
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0111205026700020
    // TEXT 4 ×^ И ! 0^ ⏨
    emit_text_word(TEXT_04, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST bop1.lst:47 N_GEN 0035 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:48 N_GEN 0036 КОМАНДА 00 011 0000  И     ЕПЕР
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕПЕР=000113 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410005000110113
    // TEXT Р 0^ И _ ⏨^ W
    emit_text_word(TEXT_05, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST bop1.lst:49 N_GEN 0037 КОМАНДА 05 26 00024 10024  ПО    НА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660002402200000
    // TEXT ! _ × 9 _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST bop1.lst:52 N_GEN 0039 КОМАНДА 00 010 0000  СЧ    ШАРБОП
// GENERATED/FROM-LST bop1.lst:53 N_GEN 0040 КОМАНДА 01 015 0103  ИЛИ   Е48(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300704150103
    // TEXT _ 6^ 7 ⏨ ∨^ J
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST bop1.lst:54 N_GEN 0041 КОМАНДА 00 000 0000  ЗП    ШАРБОП
// GENERATED/FROM-LST bop1.lst:55 N_GEN 0042 КОМАНДА 03 010 0000 СЧ ШЗНМБ(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000300714100051
    // TEXT _ 6 7 Р 0^ Й
    emit_text_word(TEXT_08, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST bop1.lst:56 N_GEN 0043 КОМАНДА 00 015 0000  ИЛИ   АХ
// GENERATED/FROM-LST bop1.lst:57 N_GEN 0044 КОМАНДА 03 000 0000 ЗП ШЗНМБ(М3)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/АХ=000104 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015010414000051
    // TEXT _ ∨^ L Р _ Й
    emit_text_word(TEXT_09, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST bop1.lst:58 N_GEN 0045 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/FROM-LST bop1.lst:59 N_GEN 0046 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010301473104715
    emit_word(W_0019, f);
    // === SECTION: НА ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST bop1.lst:61 N_GEN 0048 КОМАНДА 03 010 0000 СЧ ТЕРЕЗА(М3)
// GENERATED/FROM-LST bop1.lst:62 N_GEN 0049 КОМАНДА 05 26 00046 10046 ПО БОП21
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410007526600046
    // TEXT Р 0^ Ю ! _ Ж
    emit_text_word(TEXT_10, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST bop1.lst:63 N_GEN 0050 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST bop1.lst:64 N_GEN 0051 КОМАНДА 00 040 0015 УИ М15 НОМЕР
// ТЕРМИНАЛА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    // TEXT 1 Р _ 2 _ ,
    emit_text_word(TEXT_11, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST bop1.lst:65 N_GEN 0052 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:66 N_GEN 0053 КОМАНДА 00 015 0122  ИЛИ   ЕТЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410005000150122
    // TEXT Р 0^ И _ ∨^ ⊃
    emit_text_word(TEXT_12, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST bop1.lst:67 N_GEN 0054 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:68 N_GEN 0055 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400005000420001
    // TEXT Р _ И 2 А 1
    emit_text_word(TEXT_13, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST bop1.lst:69 N_GEN 0056 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bop1.lst:70 N_GEN 0057 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016200360054
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST bop1.lst:71 N_GEN 0058 КОМАНДА 15 015 0000 ИЛИ ТСЛ-1(М15)
// GENERATED/FROM-LST bop1.lst:72 N_GEN 0059 КОМАНДА 15 000 0000 ЗП ТСЛ-1(М15)
// НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6415236464002364
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST bop1.lst:73 N_GEN 0060 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST bop1.lst:74 N_GEN 0061 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360141
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST bop1.lst:75 N_GEN 0062 КОМАНДА 05 26 00046 10046 ПО БОП21
// НЕ С ОТЛАДЧИКОМ
// GENERATED/FROM-LST bop1.lst:76 N_GEN 0063 КОМАНДА 03 010 0000  СЧ    АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660004614100104
    // TEXT ! _ Ж Р 0^ L
    emit_text_word(TEXT_14, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST bop1.lst:77 N_GEN 0064 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST bop1.lst:78 N_GEN 0065 КОМАНДА 05 27 00046 10046 ПЕ БОП21
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012726700046
    // TEXT _ ⏨^ ◇ ! 0^ Ж
    emit_text_word(TEXT_15, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST bop1.lst:81 N_GEN 0066 КОМАНДА 00 010 0000  СЧ    ШАРБОП
// GENERATED/FROM-LST bop1.lst:82 N_GEN 0067 КОМАНДА 01 011 0103  И     Е48(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШАРБОП=003007 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010300704110103
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST bop1.lst:83 N_GEN 0068 КОМАНДА 05 27 00042 10042 ПЕ ВЫХ1
// GENERATED/FROM-LST bop1.lst:84 N_GEN 0069 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2670004200102077
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST bop1.lst:85 N_GEN 0070 КОМАНДА 00 015 0000  ИЛИ   ЕНРОТ
// GENERATED/FROM-LST bop1.lst:86 N_GEN 0071 КОМАНДА 00 000 0000 ЗП ШКИВ ДЛЯ
// ВЫЗОВА ОТЛАДЧИКА
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЕНРОТ=000152 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015015200002077
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST bop1.lst:87 N_GEN 0072 КОМАНДА 00 010 0000  СЧ    ШКОТ
// GENERATED/FROM-LST bop1.lst:88 N_GEN 0073 КОМАНДА 01 015 0103  ИЛИ   Е48(М1)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010204504150103
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST bop1.lst:89 N_GEN 0074 КОМАНДА 00 000 0000 ЗП ШКОТ ШКАЛА
// ЗАДАЧ,ОБРАТИВШ.К ОТЛАДЧИКУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОТ=002045 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000204502200000
    emit_word(W_0033, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST bop1.lst:91 N_GEN 0075 КОМАНДА 00 010 0000  ВЫХ1   СЧ    0
// GENERATED/FROM-LST bop1.lst:92 N_GEN 0076 КОМАНДА 03 000 0000 ЗП ИНФСЛП(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010000014000103
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST bop1.lst:93 N_GEN 0077 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop1.lst:94 N_GEN 0078 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420005
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST bop1.lst:95 N_GEN 0079 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop1.lst:96 N_GEN 0080 КОМАНДА 15 24 0000 УИА БОП22-Б(М15)
// GENERATED/FROM-LST/N2 R: +БОП/БОП22=010356 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007666400356
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST bop1.lst:97 N_GEN 0081 КОМАНДА 07 045 0015  СЛИ   М15(М7)
// GENERATED/FROM-LST bop1.lst:98 N_GEN 0082 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3445001503004516
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST bop1.lst:100 N_GEN 0084 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST bop1.lst:101 N_GEN 0085 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360061
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST bop1.lst:102 N_GEN 0086 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST bop1.lst:103 N_GEN 0087 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011714000104
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST bop1.lst:104 N_GEN 0088 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST bop1.lst:105 N_GEN 0089 КОМАНДА 05 27 00052 10052 ПЕ ББ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011012726700052
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST bop1.lst:106 N_GEN 0090 КОМАНДА 03 010 0000 СЧ ИНФСЛП(М3)
// GENERATED/FROM-LST bop1.lst:107 N_GEN 0091 КОМАНДА 05 27 00106 10106 ПЕ ЕСМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010326700106
    emit_word(W_0041, f);
    // === SECTION: ББ ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST bop1.lst:108 N_GEN 0092 КОМАНДА 01 010 0103 ББ СЧ Е48(М1)
// GENERATED/FROM-LST bop1.lst:109 N_GEN 0093 КОМАНДА 00 011 0000  И     ШАРБОП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШАРБОП=003007 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010300113007
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST bop1.lst:110 N_GEN 0094 КОМАНДА 05 27 00055 10055 ПЕ Б3
// GENERATED/FROM-LST bop1.lst:111 N_GEN 0095 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2670005504100103
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST bop1.lst:113 N_GEN 0096 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0044, f);
    // === SECTION: Б3 ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST bop1.lst:114 N_GEN 0097 КОМАНДА 07 010 0000 Б3 СЧ РР-Б(М7)
// GENERATED/FROM-LST bop1.lst:115 N_GEN 0098 КОМАНДА 00 011 0121 И Е34 ГРИФ
// GENERATED/FROM-LST/N2 L: +БОП/РР=010047 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004700110121
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST bop1.lst:116 N_GEN 0099 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST bop1.lst:117 N_GEN 0100 КОМАНДА 03 012 0000 НТЖ АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 20000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010314120104
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST bop1.lst:118 N_GEN 0101 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST bop1.lst:119 N_GEN 0102 КОМАНДА 05 30 00042 10042 ПБ ВЫХ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400010427000042
    emit_word(W_0047, f);
    // === SECTION: РАБ ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST bop1.lst:120 N_GEN 0103 КОМАНДА 0000000000 000000 РАБ КОНД
// В’0’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // === SECTION: ЕСГЛ ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST bop1.lst:121 N_GEN 0104 КОМАНДА 16 25 0000 ЕСГЛ СЛИА
// НПЗ+МЧПЗ(М16)
// GENERATED/FROM-LST bop1.lst:122 N_GEN 0105 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST/N2 L: NO ADDRESS for ДИСП70/НПЗ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7250005600420016
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST bop1.lst:123 N_GEN 0106 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST bop1.lst:124 N_GEN 0107 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400006000420001
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST bop1.lst:125 N_GEN 0108 КОМАНДА 05 012 0060 10060 НТЖ РАБ
// GENERATED/FROM-LST bop1.lst:126 N_GEN 0109 КОМАНДА 17 24 00101  УИА   65(М17)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2412006076400101
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST bop1.lst:127 N_GEN 0110 КОМАНДА 05 26 00115 10115 ПО ВА
// GENERATED/FROM-LST bop1.lst:128 N_GEN 0111 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660011504100103
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST bop1.lst:129 N_GEN 0112 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST bop1.lst:130 N_GEN 0113 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012016324000060
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST bop1.lst:131 N_GEN 0114 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bop1.lst:132 N_GEN 0115 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200304100103
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST bop1.lst:133 N_GEN 0116 КОМАНДА 15 015 0000 ИЛИ ПОДЧ(М15)
// GENERATED/FROM-LST bop1.lst:134 N_GEN 0117 КОМАНДА 15 000 0000 ЗП ПОДЧ(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПОДЧ=000113 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6415011364000113
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST bop1.lst:135 N_GEN 0118 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST bop1.lst:136 N_GEN 0119 КОМАНДА 05 011 0060 10060 И РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010023324110060
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST bop1.lst:137 N_GEN 0120 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST bop1.lst:138 N_GEN 0121 КОМАНДА 00 010 0000  СЧ    МШГП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000023300102202
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST bop1.lst:139 N_GEN 0122 КОМАНДА 05 011 0060 10060 И РАБ
// GENERATED/FROM-LST bop1.lst:140 N_GEN 0123 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST/N2 R: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2411006000002202
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST bop1.lst:141 N_GEN 0124 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST bop1.lst:142 N_GEN 0125 КОМАНДА 00 015 0000  ИЛИ   ОСПОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОСПОД=001357 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0410010300151357
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST bop1.lst:143 N_GEN 0126 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/FROM-LST bop1.lst:146 N_GEN 0127 КОМАНДА 00 010 0000  СЧ    П177
// GENERATED/FROM-LST/N2 L: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П177=000545 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000135700100545
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST bop1.lst:147 N_GEN 0128 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST bop1.lst:148 N_GEN 0129 КОМАНДА 03 015 0044  ИЛИ   36(М3)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036002714150044
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST bop1.lst:149 N_GEN 0130 КОМАНДА 03 000 0044  ЗП    36(М3)
// GENERATED/FROM-LST bop1.lst:150 N_GEN 0131 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004400420016
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST bop1.lst:151 N_GEN 0132 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST bop1.lst:152 N_GEN 0133 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016224000060
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST bop1.lst:153 N_GEN 0134 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST bop1.lst:154 N_GEN 0135 КОМАНДА 03 015 0000  ИЛИ   И(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/И=000033 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005314150033
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST bop1.lst:155 N_GEN 0136 КОМАНДА 03 000 0000  ЗП    И(М3)
// GENERATED/FROM-LST bop1.lst:156 N_GEN 0137 КОМАНДА 05 010 0060 10060 СЧ РАБ
// GENERATED/FROM-LST/N2 L: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400003324100060
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST bop1.lst:157 N_GEN 0138 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST bop1.lst:158 N_GEN 0139 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012073104715
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST bop1.lst:159 N_GEN 0140 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:160 N_GEN 0141 КОМАНДА 00 015 0122  ИЛИ   ЕТЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410005000150122
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST bop1.lst:161 N_GEN 0142 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:162 N_GEN 0143 КОМАНДА 02 010 0000 СЧ ЯЧАВТ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧАВТ=000023 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400005010100023
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST bop1.lst:163 N_GEN 0144 КОМАНДА 03 000 0002 ЗП 2(М3) РМР -
// ШИФР СФОРМИРОВАВШЕЙ
// GENERATED/FROM-LST bop1.lst:164 N_GEN 0145 КОМАНДА 05 30 00052 10052 ПБ ББ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000227000052
    emit_word(W_0069, f);
    // === SECTION: ЕСМ ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST bop1.lst:165 N_GEN 0146 КОМАНДА 16 24 0000 ЕСМ УИА
// -МЧПЗ(М16)
// GENERATED/FROM-LST bop1.lst:166 N_GEN 0147 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST/N2 L: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7247772202400003
    emit_word(W_0070, f);
    // === SECTION: НАН ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST bop1.lst:167 N_GEN 0148 КОМАНДА 00 010 0000 НАН СЧ ШКРЗ
// GENERATED/FROM-LST bop1.lst:168 N_GEN 0149 КОМАНДА 16 011 0000 И
// Е48+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110210370110161
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST bop1.lst:169 N_GEN 0150 КОМАНДА 05 26 00113 10113 ПО НАНА
// GENERATED/FROM-LST bop1.lst:170 N_GEN 0151 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660011372302301
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST bop1.lst:171 N_GEN 0152 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST bop1.lst:172 N_GEN 0153 КОМАНДА 15 010 0000 СЧ ШИФРМ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000064100077
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST bop1.lst:173 N_GEN 0154 КОМАНДА 03 012 0000 НТЖ ИНФСЛП(М3)
// GENERATED/FROM-LST bop1.lst:174 N_GEN 0155 КОМАНДА 05 26 00061 10061 ПО ЕСГЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 20000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1412010326600061
    emit_word(W_0074, f);
    // === SECTION: НАНА ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST bop1.lst:175 N_GEN 0156 КОМАНДА 05 22 00107 10107 НАНА
// МОДА НАН
// GENERATED/FROM-LST bop1.lst:176 N_GEN 0157 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620010773700000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST bop1.lst:177 N_GEN 0158 КОМАНДА 17 24 00055  УИА   45(М17)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640005502200000
    emit_word(W_0076, f);
    // === SECTION: ВА ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST bop1.lst:179 N_GEN 0159 КОМАНДА 03 044 0015 ВА УИИ М15(М3)
// GENERATED/FROM-LST bop1.lst:180 N_GEN 0160 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1444001573103574
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST bop1.lst:181 N_GEN 0161 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST bop1.lst:186 N_GEN 0166 КОМАНДА 05 30 00052 10052 ПБ ББ
// COMMENT-SOURCE bop1.be:158 СЧ АВОС(М3)
// COMMENT-SOURCE bop1.be:159 СДА 64-33
// COMMENT-SOURCE bop1.be:160 СДА 64+33
// COMMENT-SOURCE bop1.be:161 ЗП АВОС(М3)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200327000052
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST bop1.lst:193 N_GEN 0173 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST bop1.lst:194 N_GEN 0174 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// COMMENT-SOURCE bop1.be:165 В Н И М А Н И Е  ! ! !
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003301112050
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST bop1.lst:195 N_GEN 0175 КОМАНДА 03 015 0000 ИЛИ АРХМЛ(М3)
// GENERATED/FROM-LST bop1.lst:196 N_GEN 0176 КОМАНДА 03 000 0000 ЗП АРХМЛ(М3)
// GENERATED/FROM-LST/N2 L: +БОЭК1/АРХМЛ=000065 +extra 50000
// GENERATED/FROM-LST/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415006514000065
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST bop1.lst:197 N_GEN 0177 КОМАНДА 07 010 0000 СЧ РБ-Б(М7)
// GENERATED/FROM-LST bop1.lst:198 N_GEN 0178 КОМАНДА 03 000 0000  ЗП    ИНФ(М3)
// GENERATED/FROM-LST/N2 L: +БОП/РБ=010366 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФ=000115 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410036614000115
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST bop1.lst:199 N_GEN 0179 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST bop1.lst:200 N_GEN 0180 КОМАНДА 00 036 0024  СДА   64-44
// GENERATED/FROM-LST/N2 L: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003300360024
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST bop1.lst:201 N_GEN 0181 КОМАНДА 03 015 0000 ИЛИ ЯЧКОПИ(М3)
// GENERATED/FROM-LST bop1.lst:202 N_GEN 0182 КОМАНДА 03 000 0000 ЗП ЯЧКОПИ(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧКОПИ=000054 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧКОПИ=000054 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415005414000054
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST bop1.lst:203 N_GEN 0183 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop1.lst:204 N_GEN 0184 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST/N2 R: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000310100033
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST bop1.lst:205 N_GEN 0185 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST bop1.lst:206 N_GEN 0186 КОМАНДА 05 26 00130 10130 ПО
// НЕЖДЕМ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014326600130
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST bop1.lst:207 N_GEN 0187 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST bop1.lst:208 N_GEN 0188 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000200360076
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST bop1.lst:211 N_GEN 0189 КОМАНДА 00 015 0000  ИЛИ   КУС545
// GENERATED/FROM-LST bop1.lst:212 N_GEN 0190 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015310000130606
    emit_word(W_0087, f);
    // === SECTION: НЕЖДЕМ ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST bop1.lst:213 N_GEN 0191 КОМАНДА 07 000 0000 НЕЖДЕМ ЗП
// РЯ4-Б(М7) =0 - СМ НЕПЕРЕНОСИТЬ.ИЛИ КУС ЧТ.КАТАЛ
// GENERATED/FROM-LST bop1.lst:214 N_GEN 0192 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST/N2 L: +БОП/РЯ4=010046 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004604440017
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST bop1.lst:215 N_GEN 0193 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST bop1.lst:216 N_GEN 0194 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7650000167104324
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST bop1.lst:217 N_GEN 0195 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop1.lst:218 N_GEN 0196 КОМАНДА 02 010 0002 СЧ 2(М2) ВРЕМЯ
// СЧЕТА ЗАДАЧИ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000310100002
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST bop1.lst:219 N_GEN 0197 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST bop1.lst:220 N_GEN 0198 КОМАНДА 00 011 0000  И     Е1П25
// GENERATED/FROM-LST/N2 R: +КИТ/Е1П25=072123 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007301112123
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST bop1.lst:221 N_GEN 0199 КОМАНДА 07 000 0000 ЗП РЯ-Б(М7)
// GENERATED/FROM-LST bop1.lst:222 N_GEN 0200 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST/N2 L: +БОП/РЯ=010042 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400004200360040
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST bop1.lst:223 N_GEN 0201 КОМАНДА 03 000 0043  ЗП    35(М3)
// GENERATED/FROM-LST bop1.lst:224 N_GEN 0202 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004300310000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST bop1.lst:225 N_GEN 0203 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST bop1.lst:226 N_GEN 0204 КОМАНДА 03 015 0000 ИЛИ ЯЧВР(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧВР=000066 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036003114150066
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST bop1.lst:227 N_GEN 0205 КОМАНДА 03 000 0000 ЗП ЯЧВР(М3)
// GENERATED/FROM-LST bop1.lst:228 N_GEN 0206 КОМАНДА 02 010 0000 СЧ ШКАНУ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST/N2 R: +В3В4/ШКАНУ=000033 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400006610100033
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST bop1.lst:229 N_GEN 0207 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST bop1.lst:230 N_GEN 0208 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036010400110436
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST bop1.lst:231 N_GEN 0209 КОМАНДА 05 26 00143 10143 ПО
// НЕТБАЦ
// GENERATED/FROM-LST bop1.lst:232 N_GEN 0210 КОМАНДА 00 010 0000  СЧ    ЕПЕР
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕПЕР=000113 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660014300100113
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST bop1.lst:233 N_GEN 0211 КОМАНДА 03 015 0000 ИЛИ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:234 N_GEN 0212 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415005014000050
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST bop1.lst:236 N_GEN 0214 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST bop1.lst:237 N_GEN 0215 КОМАНДА 00 011 0144  И     Е15
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010145500110144
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST bop1.lst:238 N_GEN 0216 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST bop1.lst:239 N_GEN 0217 КОМАНДА 05 015 0374 10374 ИЛИ МИ21
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007424150374
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST bop1.lst:240 N_GEN 0218 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST bop1.lst:241 N_GEN 0219 КОМАНДА 02 010 0024  СЧ    20(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000510100024
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST bop1.lst:242 N_GEN 0220 КОМАНДА 05 26 00150 10150 ПО НЕГ
// GENERATED/FROM-LST bop1.lst:243 N_GEN 0221 КОМАНДА 03 010 0000 СЧ ЯЧГРИ(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧГРИ=000066 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660015014100066
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST bop1.lst:244 N_GEN 0222 КОМАНДА 00 015 0000  ИЛИ   ЕГРИ
// GENERATED/FROM-LST bop1.lst:245 N_GEN 0223 КОМАНДА 03 000 0000 ЗП ЯЧГРИ(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕГРИ=000126 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧГРИ=000066 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015012614000066
    emit_word(W_0103, f);
    // === SECTION: НЕГ ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST bop1.lst:246 N_GEN 0224 КОМАНДА 02 010 0022 НЕГ СЧ 18(М2)
// GENERATED/FROM-LST bop1.lst:247 N_GEN 0225 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010002214000104
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST bop1.lst:248 N_GEN 0226 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST bop1.lst:249 N_GEN 0227 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011013000360053
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST bop1.lst:250 N_GEN 0228 КОМАНДА 03 015 0027  ИЛИ   23(М3)
// GENERATED/FROM-LST bop1.lst:251 N_GEN 0229 КОМАНДА 03 000 0027  ЗП    23(М3)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1415002714000027
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST bop1.lst:252 N_GEN 0230 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST bop1.lst:253 N_GEN 0231 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400360117
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST bop1.lst:254 N_GEN 0232 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST bop1.lst:255 N_GEN 0233 КОМАНДА 05 26 00161 10161 ПО
// НЕФАРХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011017226600161
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST bop1.lst:256 N_GEN 0234 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST bop1.lst:257 N_GEN 0235 КОМАНДА 03 010 0000 СЧ АРХМЛ(М3)
// GENERATED/FROM-LST/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001614100065
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST bop1.lst:258 N_GEN 0236 КОМАНДА 16 011 0053 И Е48-24(М16)
// GENERATED/FROM-LST bop1.lst:259 N_GEN 0237 КОМАНДА 05 26 00161 10161 ПО
// НЕФАРХ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7011005326600161
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST bop1.lst:260 N_GEN 0238 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:261 N_GEN 0239 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410005000150114
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST bop1.lst:262 N_GEN 0240 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400005002200000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST bop1.lst:265 N_GEN 0242 КОМАНДА 02 010 0007  СЧ    7(М2)
// GENERATED/FROM-LST bop1.lst:266 N_GEN 0243 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000700360120
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST bop1.lst:267 N_GEN 0244 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST bop1.lst:268 N_GEN 0245 КОМАНДА 05 27 00167 10167 ПЕ НЕТА0
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054626700167
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST bop1.lst:269 N_GEN 0246 КОМАНДА 03 010 0000 СЧ АВОС(М3)
// GENERATED/FROM-LST bop1.lst:270 N_GEN 0247 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010400150123
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST bop1.lst:271 N_GEN 0248 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST bop1.lst:272 N_GEN 0249 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400010402402003
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST bop1.lst:273 N_GEN 0250 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST bop1.lst:276 N_GEN 0251 КОМАНДА 03 015 0000 ИЛИ ШЗНМБ(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010010514150051
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST bop1.lst:277 N_GEN 0252 КОМАНДА 03 000 0000 ЗП ШЗНМБ(М3)
// GENERATED/FROM-LST bop1.lst:278 N_GEN 0253 КОМАНДА 00 010 0154  СЧ    Е7
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400005100100154
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST bop1.lst:280 N_GEN 0255 КОМАНДА 05 017 0375 10375 УМН
// БОП104
// GENERATED/FROM-LST bop1.lst:281 N_GEN 0256 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2417037500310100
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST bop1.lst:282 N_GEN 0257 КОМАНДА 00 006 0142 ВЧОБ Е17 ЧИСЛО
// СТРОК АЦПУ ВОБР КОДЕ
// GENERATED/FROM-LST bop1.lst:283 N_GEN 0258 КОМАНДА 03 015 0040  ИЛИ   32(М3)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006014214150040
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST bop1.lst:284 N_GEN 0259 КОМАНДА 03 000 0040  ЗП    32(М3)
// GENERATED/FROM-LST bop1.lst:285 N_GEN 0260 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004000360040
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST bop1.lst:286 N_GEN 0261 КОМАНДА 03 015 0000 ИЛИ ДАЦПУ(М3)
// GENERATED/FROM-LST bop1.lst:287 N_GEN 0262 КОМАНДА 00 015 0127 ИЛИ Е28 ПИ
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ДАЦПУ=000110 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415011000150127
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST bop1.lst:288 N_GEN 0263 КОМАНДА 03 000 0000 ЗП ДАЦПУ(М3)
// GENERATED/FROM-LST bop1.lst:289 N_GEN 0264 КОМАНДА 07 010 0000 СЧ РЯ-Б(М7)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ДАЦПУ=000110 +extra 00000
// GENERATED/FROM-LST/N2 R: +БОП/РЯ=010042 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400011034100042
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST bop1.lst:290 N_GEN 0265 КОМАНДА 00 006 0131  ВЧОБ  Е26
// GENERATED/FROM-LST bop1.lst:291 N_GEN 0266 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006013100360051
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST bop1.lst:292 N_GEN 0267 КОМАНДА 03 000 0041  ЗП    33(М3)
// GENERATED/FROM-LST bop1.lst:293 N_GEN 0268 КОМАНДА 02 010 0014  СЧ    12(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004110100014
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST bop1.lst:294 N_GEN 0269 КОМАНДА 03 000 0042 ЗП 34(М3) ИНФ
// СЛОВО ДЛЯ АВ
// GENERATED/FROM-LST bop1.lst:295 N_GEN 0270 КОМАНДА 02 010 0015  СЧ    13(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400004210100015
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST bop1.lst:296 N_GEN 0271 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST bop1.lst:297 N_GEN 0272 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1400000300360101
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST bop1.lst:298 N_GEN 0273 КОМАНДА 00 011 0000  И     Е44П41
// GENERATED/FROM-LST bop1.lst:299 N_GEN 0274 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е44П41=000167 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011016700360106
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST bop1.lst:300 N_GEN 0275 КОМАНДА 03 015 0000 ИЛИ УКАЗД(М3)
// GENERATED/FROM-LST bop1.lst:301 N_GEN 0276 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415005014000050
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST bop1.lst:302 N_GEN 0277 КОМАНДА 02 010 0010  СЧ    8(М2)
// GENERATED/FROM-LST bop1.lst:303 N_GEN 0278 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010001000110127
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST bop1.lst:304 N_GEN 0279 КОМАНДА 03 015 0000 ИЛИ АВОС(М3)
// GENERATED/FROM-LST bop1.lst:305 N_GEN 0280 КОМАНДА 03 000 0000 ЗП АВОС(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОС=000104 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415010414000104
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST bop1.lst:306 N_GEN 0281 КОМАНДА 16 24 77775  УИА   -3(М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777502200000
    emit_word(W_0132, f);
    // === SECTION: П ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST bop1.lst:308 N_GEN 0282 КОМАНДА 00 010 0000 П СЧ Е48П17
// GENERATED/FROM-LST bop1.lst:309 N_GEN 0283 КОМАНДА 16 22 00003  МОДА  3(М16)
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0110205072200003
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST bop1.lst:310 N_GEN 0284 КОМАНДА 03 015 0000 ИЛИ
// ШЗНМБ+Т(М3)
// GENERATED/FROM-LST bop1.lst:311 N_GEN 0285 КОМАНДА 16 22 00003  МОДА  3(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1415005572200003
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST bop1.lst:312 N_GEN 0286 КОМАНДА 03 000 0000 ЗП ШЗНМБ+Т(М3)
// GENERATED/FROM-LST bop1.lst:313 N_GEN 0287 КОМАНДА 05 22 00205 10205  МОДА  П
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +ХЛАМ/Т=000004 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1400005526200205
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST bop1.lst:314 N_GEN 0288 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST bop1.lst:315 N_GEN 0289 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000004100103
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST bop1.lst:316 N_GEN 0290 КОМАНДА 00 015 0000  ИЛИ   ЛЕСТ
// GENERATED/FROM-LST bop1.lst:317 N_GEN 0291 КОМАНДА 00 000 0000  ЗП    ЛЕСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЛЕСТ=002330 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЛЕСТ=002330 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015233000002330
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST bop1.lst:318 N_GEN 0292 КОМАНДА 03 010 0000 СЧ КВНЗАД(М3)
// GENERATED/FROM-LST bop1.lst:319 N_GEN 0293 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410011700360110
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST bop1.lst:320 N_GEN 0294 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST bop1.lst:321 N_GEN 0295 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600060157
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST bop1.lst:322 N_GEN 0296 КОМАНДА 00 040 0016 УИ М16 НОМЕР
// ГРУППЫ
// GENERATED/FROM-LST bop1.lst:323 N_GEN 0297 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001604100103
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST bop1.lst:324 N_GEN 0298 КОМАНДА 16 015 0000 ИЛИ ГРУП(М16)
// GENERATED/FROM-LST bop1.lst:325 N_GEN 0299 КОМАНДА 16 000 0000 ЗП ГРУП(М16)
// ВКЛЮЧИЛИ В ГРУППУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГРУП=002317 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГРУП=002317 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7015231770002317
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST bop1.lst:326 N_GEN 0300 КОМАНДА 02 010 0000 СЧ ШИФРГЗ(М2)
// GENERATED/FROM-LST bop1.lst:327 N_GEN 0301 КОМАНДА 03 000 0000 ЗП ИНФСЛП(М3)
// GENERATED/FROM-LST/N2 L: +В1К/ШИФРГЗ=000016 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010001614000103
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST bop1.lst:328 N_GEN 0302 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop1.lst:330 N_GEN 0304 КОМАНДА 05 010 0324 10324 СЧ
// НАЧШАП
// COMMENT-SOURCE bop1.be:299 -----   П Е Ч А Т Ь    -----*
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000324100324
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST bop1.lst:331 N_GEN 0305 КОМАНДА 05 000 0117 10117 ЗП ШАПКА
// GENERATED/FROM-LST bop1.lst:333 N_GEN 0307 КОМАНДА 02 010 0000 СЧ ГОДМ0(М2)
// GENERATED/FROM-LST/N2 R: +В3В4/ГОДМ0=000037 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400011710100037
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST bop1.lst:334 N_GEN 0308 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST bop1.lst:335 N_GEN 0309 КОМАНДА 05 021 0335 10335 РЗБ
// КРЗБ2П
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006324210335
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST bop1.lst:336 N_GEN 0310 КОМАНДА 05 015 0325 10325 ИЛИ
// КОН1П
// GENERATED/FROM-LST bop1.lst:337 N_GEN 0311 КОМАНДА 05 000 0120 10120 ЗП
// ДМВВОД ДЕНЬ,МЕСЯЦ ВВОДА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415032524000120
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST bop1.lst:341 N_GEN 0313 КОМАНДА 02 010 0000 СЧ ГОДМ0(М2)
// GENERATED/FROM-LST bop1.lst:342 N_GEN 0314 КОМАНДА 05 22 00364 10364 МОДА
// ДАЙГОД
// GENERATED/FROM-LST/N2 L: +В3В4/ГОДМ0=000037 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010003726200364
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST bop1.lst:344 N_GEN 0315 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST bop1.lst:345 N_GEN 0316 КОМАНДА 05 000 0121 10121 ЗП ГВВОД
// ГОД ВВОДА
// GENERATED/FROM-LST bop1.lst:347 N_GEN 0318 КОМАНДА 02 010 0000 СЧ ВРЕМ0(М2)
// GENERATED/FROM-LST/N2 R: +В3В4/ВРЕМ0=000040 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400012110100040
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST bop1.lst:348 N_GEN 0319 КОМАНДА 05 22 00346 10346 МОДА
// ПЕРВРЕ
// GENERATED/FROM-LST bop1.lst:349 N_GEN 0320 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620034667100000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST bop1.lst:350 N_GEN 0321 КОМАНДА 05 015 0326 10326 ИЛИ
// ОТКСКБ
// GENERATED/FROM-LST bop1.lst:351 N_GEN 0322 КОМАНДА 05 000 0123 10123 ЗП
// СКВВОД СЕКУНДЫ ВВОДА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415032624000123
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST bop1.lst:353 N_GEN 0324 КОМАНДА 05 010 0372 10372 СЧ РАБ1
// GENERATED/FROM-LST bop1.lst:354 N_GEN 0325 КОМАНДА 05 000 0122 10122 ЗП
// ЧМВВОД ЧАСЫ,МИНУТЫ ВВОДА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410037224000122
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST bop1.lst:356 N_GEN 0327 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST bop1.lst:357 N_GEN 0328 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360063
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST bop1.lst:358 N_GEN 0329 КОМАНДА 05 021 0335 10335 РЗБ
// КРЗБ2П
// GENERATED/FROM-LST bop1.lst:359 N_GEN 0330 КОМАНДА 05 015 0325 10325 ИЛИ
// КОН1П
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2421033524150325
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST bop1.lst:360 N_GEN 0331 КОМАНДА 05 000 0124 10124 ЗП ДМРЕШ
// ДЕНЬ,МЕСЯЦ РЕШЕНИЯ
// GENERATED/FROM-LST bop1.lst:362 N_GEN 0333 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400012400100221
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST bop1.lst:363 N_GEN 0334 КОМАНДА 05 22 00364 10364 МОДА
// ДАЙГОД
// GENERATED/FROM-LST bop1.lst:364 N_GEN 0335 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620036467100000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST bop1.lst:365 N_GEN 0336 КОМАНДА 05 000 0125 10125 ЗП ГРЕШ
// ГОД РЕШЕНИЯ
// GENERATED/FROM-LST bop1.lst:367 N_GEN 0338 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400012500101345
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST bop1.lst:368 N_GEN 0339 КОМАНДА 05 22 00346 10346 МОДА
// ПЕРВРЕ
// GENERATED/FROM-LST bop1.lst:369 N_GEN 0340 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620034667100000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST bop1.lst:370 N_GEN 0341 КОМАНДА 05 015 0327 10327 ИЛИ
// ЗАКСКБ
// GENERATED/FROM-LST bop1.lst:371 N_GEN 0342 КОМАНДА 05 000 0127 10127 ЗП СКРЕШ
// СЕКУНДЫ РЕШ.
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415032724000127
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST bop1.lst:373 N_GEN 0344 КОМАНДА 05 010 0372 10372 СЧ РАБ1
// GENERATED/FROM-LST bop1.lst:374 N_GEN 0345 КОМАНДА 05 000 0126 10126 ЗП ЧМРЕШ
// ЧАСЫ,МИНУТЫ РЕШЕНИЯ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410037224000126
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST bop1.lst:375 N_GEN 0346 КОМАНДА 05 010 0330 10330 СЧ ОС
// GENERATED/FROM-LST bop1.lst:376 N_GEN 0347 КОМАНДА 05 000 0130 10130 ЗП ПЕЧОС
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410033024000130
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST bop1.lst:377 N_GEN 0348 КОМАНДА 05 010 0331 10331 СЧ ОС+1
// GENERATED/FROM-LST bop1.lst:378 N_GEN 0349 КОМАНДА 05 000 0131 10131 ЗП
// ПЕЧОС+1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410033124000131
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST bop1.lst:379 N_GEN 0350 КОМАНДА 05 010 0332 10332 СЧ ОС+2
// GENERATED/FROM-LST bop1.lst:380 N_GEN 0351 КОМАНДА 05 000 0132 10132 ЗП
// ПЕЧОС+2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410033224000132
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST bop1.lst:382 N_GEN 0353 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/FROM-LST bop1.lst:383 N_GEN 0354 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410007701217204
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST bop1.lst:384 N_GEN 0355 КОМАНДА 05 000 0133 10133 ЗП
// ПЕЧШИФ
// GENERATED/FROM-LST bop1.lst:385 N_GEN 0356 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2400013314100077
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST bop1.lst:386 N_GEN 0357 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST bop1.lst:387 N_GEN 0358 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/FROM-LST/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036005001217204
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST bop1.lst:388 N_GEN 0359 КОМАНДА 05 000 0134 10134 ЗП
// ПЕЧШИФ+1 ШИФР
// GENERATED/FROM-LST bop1.lst:390 N_GEN 0361 КОМАНДА 05 010 0337 10337 СЧ КОНПШ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400013424100337
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST bop1.lst:391 N_GEN 0362 КОМАНДА 05 000 0135 10135 ЗП
// ПОСЛЕШ
// GENERATED/FROM-LST bop1.lst:393 N_GEN 0364 КОМАНДА 02 010 0017  СЧ    15(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400013510100017
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST bop1.lst:394 N_GEN 0365 КОМАНДА 05 000 0136 10136 ЗП
// ФИОПЕЧ
// GENERATED/FROM-LST bop1.lst:395 N_GEN 0366 КОМАНДА 02 010 0020  СЧ    16(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400013610100020
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST bop1.lst:396 N_GEN 0367 КОМАНДА 05 000 0137 10137 ЗП
// ФИОПЕЧ+1 Ф.И.О.
// GENERATED/FROM-LST bop1.lst:398 N_GEN 0369 КОМАНДА 05 010 0336 10336 СЧ ККПЕЧ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400013724100336
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST bop1.lst:399 N_GEN 0370 КОМАНДА 05 000 0140 10140 ЗП
// КОНПЕЧ
// GENERATED/FROM-LST bop1.lst:400 N_GEN 0371 КОМАНДА 00 22 00000 МОДА , СВС:
// Э64 ПЕЧШАП
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400014002200000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST bop1.lst:401 N_GEN 0372 КОМАНДА 02 010 0000 СЧ ПЕЧМ0(М2)
// GENERATED/FROM-LST bop1.lst:402 N_GEN 0373 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 L: +В3В4/ПЕЧМ0=000041 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE bop1.be:367 свс: Э64 ПЕЧШАП
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1010004100120163
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST bop1.lst:403 N_GEN 0374 КОМАНДА 05 26 00263 10263 ПО
// НЕТПЕЧ НЕТ РАЗДЕЛА ПАСП. ’ПЕЧ’
// GENERATED/FROM-LST bop1.lst:406 N_GEN 0375 КОМАНДА 05 22 00263 10263 МОДА
// НЕТПЕЧ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660026326200263
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST bop1.lst:407 N_GEN 0376 КОМАНДА 14 24 00000 УИА (М14) М14
// := НЕТПЕЧ (ВЫХОД ИЗ БОП2)
// GENERATED/FROM-LST bop1.lst:408 N_GEN 0377 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000000420002
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST bop1.lst:409 N_GEN 0378 КОМАНДА 00 013 0152  СЛЦ   Е9
// GENERATED/FROM-LST bop1.lst:410 N_GEN 0379 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013015200400016
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST bop1.lst:411 N_GEN 0380 КОМАНДА 16 044 0010 УИИ М10(М16)
// М10 := БАЗА БОП2
// GENERATED/FROM-LST bop1.lst:412 N_GEN 0381 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7044001000360076
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST bop1.lst:413 N_GEN 0382 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST bop1.lst:414 N_GEN 0383 КОМАНДА 05 015 0373 10373 ИЛИ
// КУСБ2
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060324150373
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST bop1.lst:415 N_GEN 0384 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// ЧТЕНИЕ БОП2
// GENERATED/FROM-LST/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE bop1.be:381 -----                  -----*
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST bop1.lst:419 N_GEN 0387 КОМАНДА 07 010 0000 СЧ
// СЧОНМЛ-Б(М7)
// GENERATED/FROM-LST bop1.lst:420 N_GEN 0388 КОМАНДА 05 27 00320 10320 ПЕ
// ОБРНМЛ
// GENERATED/FROM-LST/N2 L: +БОП/СЧОНМЛ=010033 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003326700320
    emit_word(W_0179, f);
    // === SECTION: БОП15 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST bop1.lst:421 N_GEN 0389 КОМАНДА 02 010 0000 БОП15 СЧ (М2)
// GENERATED/FROM-LST bop1.lst:422 N_GEN 0390 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360130
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST bop1.lst:423 N_GEN 0391 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST bop1.lst:424 N_GEN 0392 КОМАНДА 16 045 0002  СЛИ   М2(М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001670450002
    emit_word(W_0181, f);
    // === SECTION: БОП15А ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST bop1.lst:425 N_GEN 0393 КОМАНДА 02 25 00001 БОП15А СЛИА
// 1(М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000102200000
    emit_word(W_0182, f);
    // === SECTION: БОП16 ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST bop1.lst:427 N_GEN 0394 КОМАНДА 02 044 0015 БОП16 УИИ
// М15(М2)
// GENERATED/FROM-LST bop1.lst:428 N_GEN 0395 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001500420002
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST bop1.lst:429 N_GEN 0396 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST bop1.lst:430 N_GEN 0397 КОМАНДА 05 26 00304 10304 ПО БОП19
// МАССИВ ВЕСЬ-ЧТ С МД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023126600304
    emit_word(W_0184, f);
    // === SECTION: БОП16А ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST bop1.lst:431 N_GEN 0398 КОМАНДА 02 010 0000 БОП16А СЧ (М2)
// GENERATED/FROM-LST bop1.lst:432 N_GEN 0399 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000026600000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST bop1.lst:433 N_GEN 0400 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST bop1.lst:434 N_GEN 0401 КОМАНДА 05 22 00264 10264 МОДА
// БОП15
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001726200264
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST bop1.lst:435 N_GEN 0402 КОМАНДА 17 34 00000  ПИО   (М17)
// GENERATED/FROM-LST bop1.lst:436 N_GEN 0403 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7740000000360130
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST bop1.lst:437 N_GEN 0404 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_0188, f);
    // === SECTION: БОП17 ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST bop1.lst:439 N_GEN 0405 КОМАНДА 05 22 00302 10302 БОП17
// МОДА БФ
// GENERATED/FROM-LST bop1.lst:440 N_GEN 0406 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620030273400000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST bop1.lst:441 N_GEN 0407 КОМАНДА 15 010 0001  СЧ    1(М15)
// GENERATED/FROM-LST bop1.lst:442 N_GEN 0408 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000102400000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST bop1.lst:443 N_GEN 0409 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST bop1.lst:444 N_GEN 0410 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002400003
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST bop1.lst:445 N_GEN 0411 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST bop1.lst:446 N_GEN 0412 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6650000172577777
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST bop1.lst:447 N_GEN 0413 КОМАНДА 05 30 00275 10275 ПБ БОП17
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2700027502200000
    emit_word(W_0193, f);
    // === SECTION: БФ ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST bop1.lst:449 N_GEN 0414 КОМАНДА 02 010 0000 БФ СЧ (М2)
// GENERATED/FROM-LST bop1.lst:450 N_GEN 0415 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000110104
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST bop1.lst:451 N_GEN 0416 КОМАНДА 05 26 00264 10264 ПО БОП15
// GENERATED/FROM-LST bop1.lst:452 N_GEN 0417 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2660026427000000
    emit_word(W_0195, f);
    // === SECTION: БОП19 ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST bop1.lst:453 N_GEN 0418 КОМАНДА 02 25 76000 БОП19 СЛИА
// -1024(М2)
// GENERATED/FROM-LST bop1.lst:454 N_GEN 0419 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1257600000420002
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST bop1.lst:455 N_GEN 0420 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST bop1.lst:456 N_GEN 0421 КОМАНДА 00 015 0000  ИЛИ   КУС545
// GENERATED/FROM-LST/N2 R: +ДИСП70/КУС545=003100 +extra 50000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036007600153100
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST bop1.lst:457 N_GEN 0422 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST bop1.lst:458 N_GEN 0423 КОМАНДА 07 000 0000 ЗП РЯ-Б(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST/N2 R: +БОП/РЯ=010042 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013060634000042
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST bop1.lst:460 N_GEN 0424 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST bop1.lst:461 N_GEN 0425 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST bop1.lst:462 N_GEN 0426 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420013
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST bop1.lst:463 N_GEN 0427 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST bop1.lst:464 N_GEN 0428 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016200400016
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST bop1.lst:465 N_GEN 0429 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST bop1.lst:466 N_GEN 0430 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001300360101
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST bop1.lst:467 N_GEN 0431 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bop1.lst:468 N_GEN 0432 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001512200000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST bop1.lst:471 N_GEN 0433 КОМАНДА 15 010 1000 СЧ 512(М15)
// GENERATED/FROM-LST bop1.lst:472 N_GEN 0434 КОМАНДА 16 026 0000 СД КСО(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6410100070263066
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST bop1.lst:473 N_GEN 0435 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST bop1.lst:474 N_GEN 0436 КОМАНДА 00 040 0013 УИ М13 СС НА
// СЛЕД НОМ ЗОНЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023100400013
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST bop1.lst:475 N_GEN 0437 КОМАНДА 05 22 00271 10271 МОДА
// БОП16А
// GENERATED/FROM-LST bop1.lst:476 N_GEN 0438 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2620027162400000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST bop1.lst:477 N_GEN 0439 КОМАНДА 05 26 00000 ПО (М5) НЕТ
// КНЦ МАС-ИСПОРЧ БУФ ВВОД
// GENERATED/FROM-LST bop1.lst:478 N_GEN 0440 КОМАНДА 07 30 0000 ПБ ЧТЗОН2-Б(М7)
// GENERATED/FROM-LST/N2 R: +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 2660000037000360
    emit_word(W_0207, f);
    // === SECTION: ОБРНМЛ ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST bop1.lst:479 N_GEN 0441 КОМАНДА 07 010 0000 ОБРНМЛ СЧ
// РЯ1-Б(М7)
// GENERATED/FROM-LST bop1.lst:480 N_GEN 0442 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: +БОП/РЯ1=010043 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410004367104516
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST bop1.lst:481 N_GEN 0443 КОМАНДА 17 24 00041  УИА   33(М17)
// GENERATED/FROM-LST bop1.lst:482 N_GEN 0444 КОМАНДА 05 30 00115 10115 ПБ ВА
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7640004127000115
    emit_word(W_0209, f);
    // === SECTION: ПЕЧШАП ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST bop1.lst:486 N_GEN 0453 КОМАНДА 05 000 0117 10117 ПЕЧШАП
// ЗП ШАПКА
// GENERATED/FROM-LST bop1.lst:487 N_GEN 0454 КОМАНДА 05 000 0140 10140 ЗП
// КОНПЕЧ
// COMMENT-SOURCE bop1.be:441 ДЛЯ ПЕЧАТИ    *
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400011724000140
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST bop1.lst:488 N_GEN 0455 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0211, f);
    // === SECTION: НАЧШАП ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST bop1.lst:489 N_GEN 0456 КОМАНДА 3727540530 661543 НАЧШАП
// КОНД М40В’175’М32В’173’М24В’5’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3727540530661543
    emit_word(W_0212, f);
    // === SECTION: КОН1П ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST bop1.lst:490 N_GEN 0457 КОМАНДА 0000001600 000016 КОН1П
// КОНД П’00.00.’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001600000016
    emit_word(W_0213, f);
    // === SECTION: ОТКСКБ ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST bop1.lst:491 N_GEN 0458 КОМАНДА 0000001703 611017 ОТКСКБ
// КОНД П’00 ( ’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703611017
    emit_word(W_0214, f);
    // === SECTION: ЗАКСКБ ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST bop1.lst:492 N_GEN 0459 КОМАНДА 0000001704 675470 ЗАКСКБ
// КОНД П’00 )00’М8В’173’В’070’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001704675470
    emit_word(W_0215, f);
    // === SECTION: ОС ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST bop1.lst:493 N_GEN 0460 КОМАНДА 1343041711 024061 ОС КОНД
// П’ОС ДИС’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1343041711024061
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST bop1.lst:494 N_GEN 0461 КОМАНДА 1362005203 620474 КОНД
// П’ПАК БЭ’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1362005203620474
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST bop1.lst:495 N_GEN 0462 КОМАНДА 1422601301 475540 КОНД
// П’СМ-600’М8В’173’В’140’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1422601301475540
    emit_word(W_0218, f);
    // === SECTION: КОНГОД ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST bop1.lst:496 N_GEN 0463 КОМАНДА 0000001703 661543 КОНГОД
// КОНД П’00 00’М8В’143’В’143’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703661543
    emit_word(W_0219, f);
    // === SECTION: КРЗБ1П ===
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST bop1.lst:497 N_GEN 0464 КОМАНДА 7777740077 777400 КРЗБ1П
// КОНД Х’FFFF00FFFF00’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0220, f);
    // === SECTION: КРЗБ2П ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST bop1.lst:498 N_GEN 0465 КОМАНДА 0060740000 207400 КРЗБ2П
// КОНД П’3 01 0’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0060740000207400
    emit_word(W_0221, f);
    // === SECTION: ККПЕЧ ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST bop1.lst:499 N_GEN 0466 КОМАНДА 3727500000 000000 ККПЕЧ
// КОНД М40В’175’М32В’172’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3727500000000000
    emit_word(W_0222, f);
    // === SECTION: КОНПШ ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST bop1.lst:500 N_GEN 0467 КОМАНДА 0360754330 661543 КОНПШ
// КОНД П’ 0000’Х’63636363’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360754330661543
    emit_word(W_0223, f);
    // === SECTION: КОНВРЕ ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST bop1.lst:501 N_GEN 0468 КОМАНДА 0000000006 673500 КОНВРЕ
// КОНД Ф’1800000’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000006673500
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST bop1.lst:502 N_GEN 0469 КОМАНДА 0000000000 537440 КОНД
// Ф’180000’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST bop1.lst:503 N_GEN 0470 КОМАНДА 0000000000 072460 КОНД
// Ф’30000’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST bop1.lst:504 N_GEN 0471 КОМАНДА 0000000000 005670 КОНД
// Ф’3000’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST bop1.lst:505 N_GEN 0472 КОМАНДА 0000000000 000764 КОНД
// Ф’500’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000764
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST bop1.lst:506 N_GEN 0473 КОМАНДА 0000000000 000062 КОНД
// Ф’50’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0229, f);
    // === SECTION: ПЕРВРЕ ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST bop1.lst:507 N_GEN 0474 КОМАНДА 05 000 0060 10060 ПЕРВРЕ
// ЗП РАБ
// GENERATED/FROM-LST bop1.lst:508 N_GEN 0475 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400006000100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST bop1.lst:509 N_GEN 0476 КОМАНДА 05 000 0372 10372 ЗП РАБ1
// GENERATED/FROM-LST bop1.lst:510 N_GEN 0477 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400037276400000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST bop1.lst:511 N_GEN 0478 КОМАНДА 16 24 77773  УИА   -5(М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777302200000
    emit_word(W_0232, f);
    // === SECTION: ПЕРВР1 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST bop1.lst:513 N_GEN 0479 КОМАНДА 05 010 0060 10060 ПЕРВР1
// СЧ РАБ
// GENERATED/FROM-LST bop1.lst:514 N_GEN 0480 КОМАНДА 16 22 00005  МОДА  5(М16)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410006072200005
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST bop1.lst:515 N_GEN 0481 КОМАНДА 05 005 0340 10340 ВЧ
// КОНВРЕ
// GENERATED/FROM-LST bop1.lst:516 N_GEN 0482 КОМАНДА 05 27 00356 10356 ПЕ
// КОНПЕР
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2405034026700356
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST bop1.lst:517 N_GEN 0483 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST bop1.lst:518 N_GEN 0484 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400006000100112
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST bop1.lst:519 N_GEN 0485 КОМАНДА 17 036 0100  СДА   64(М17)
// GENERATED/FROM-LST bop1.lst:520 N_GEN 0486 КОМАНДА 05 013 0372 10372 СЛЦ РАБ1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7436010024130372
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST bop1.lst:521 N_GEN 0487 КОМАНДА 05 000 0372 10372 ЗП РАБ1
// GENERATED/FROM-LST bop1.lst:522 N_GEN 0488 КОМАНДА 05 30 00351 10351 ПБ
// ПЕРВР1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400037227000351
    emit_word(W_0237, f);
    // === SECTION: КОНПЕР ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST bop1.lst:523 N_GEN 0489 КОМАНДА 17 25 00010 КОНПЕР СЛИА
// 8(М17)
// GENERATED/FROM-LST bop1.lst:524 N_GEN 0490 КОМАНДА 05 22 00351 10351 МОДА
// ПЕРВР1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7650001026200351
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST bop1.lst:525 N_GEN 0491 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST bop1.lst:526 N_GEN 0492 КОМАНДА 05 010 0372 10372 СЧ РАБ1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000024100372
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST bop1.lst:527 N_GEN 0493 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST bop1.lst:528 N_GEN 0494 КОМАНДА 05 021 0334 10334 РЗБ
// КРЗБ1П
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400006024210334
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST bop1.lst:529 N_GEN 0495 КОМАНДА 05 015 0325 10325 ИЛИ
// КОН1П
// GENERATED/FROM-LST bop1.lst:530 N_GEN 0496 КОМАНДА 05 000 0372 10372 ЗП РАБ1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415032524000372
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST bop1.lst:531 N_GEN 0497 КОМАНДА 05 010 0060 10060 СЧ РАБ
// GENERATED/FROM-LST bop1.lst:532 N_GEN 0498 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2410006000360040
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST bop1.lst:533 N_GEN 0499 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0243, f);
    // === SECTION: ДАЙГОД ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST bop1.lst:538 N_GEN 0501 КОМАНДА 05 000 0372 10372 ДАЙГОД
// ЗП РАБ1
// GENERATED/FROM-LST bop1.lst:539 N_GEN 0502 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400037200360120
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST bop1.lst:540 N_GEN 0503 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST bop1.lst:541 N_GEN 0504 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043600360030
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST bop1.lst:542 N_GEN 0505 КОМАНДА 05 000 0060 10060 ЗП РАБ
// GENERATED/FROM-LST bop1.lst:543 N_GEN 0506 КОМАНДА 05 010 0372 10372 СЧ РАБ1
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2400006024100372
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST bop1.lst:544 N_GEN 0507 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST bop1.lst:545 N_GEN 0508 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012400110436
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST bop1.lst:546 N_GEN 0509 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST bop1.lst:547 N_GEN 0510 КОМАНДА 05 015 0060 10060 ИЛИ РАБ
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004024150060
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST bop1.lst:548 N_GEN 0511 КОМАНДА 05 015 0333 10333 ИЛИ
// КОНГОД
// GENERATED/FROM-LST bop1.lst:549 N_GEN 0512 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2415033367000000
    emit_word(W_0249, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST bop1.lst:550 N_GEN 0513 КОМАНДА 0000000000 000000 РАБ1
// КОНД В’0’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // === SECTION: КУСБ2 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST bop1.lst:557 N_GEN 0533 КОМАНДА 0000000000 400015 КУСБ2
// КОНД М17В’1’М2В’3’В’1’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400015
    emit_word(W_0251, f);
    // === SECTION: МИ21 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST bop1.lst:558 N_GEN 0534 КОМАНДА 0000000200 300000 МИ21
// КОНД М15В’2003’
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000200300000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST bop1.lst:559 N_GEN 0535 КОМАНДА 4000000000 000360 БОП104
// КОНД М47В’1’В’360’ 1М=240 СТРОК
// GENERATED/FROM-LST: no bop1.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000360
    emit_word(W_0253, f);
    fclose(f);
    return 0;
}
