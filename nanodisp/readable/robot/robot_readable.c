// robot_readable.c - editable C source for РОБОТ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/robot.lst
// SHA256 LST : 24991003f6b37f030d1d382c2dbe0c8d88d4bab3daa07cd99d1d538cffdf80f6
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/robot.be
// SHA256 BE  : ee7db72157377f6a707bb4fceac41583338f954841cb2106f706f2aec61edd80
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/robot.be.tab
// SHA256 TAB : 6623bc94e43e4b6b5fd4b635640ec0ed55ddd6fc3479214736f36bd938590d79
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/robot.from_nano.bin
// SHA256 REF : 0d601f08e81073e78788999cc038728f96fc3741c5d95c88734ee3b309c4390c
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/robot.etalon.bin
// SHA256 ETALON:
// 0d601f08e81073e78788999cc038728f96fc3741c5d95c88734ee3b309c4390c
// ЗОНА зонгп 430410 (0410, cache G0410-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real robot.be lines are tagged
// COMMENT-SOURCE robot.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01625 (917 words, 5502 bytes), base 010000(8), src 'robot'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: robot.lst / robot.be; owner/address from robot.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/robot.readable.c.bin";
static const char *SYM_DTZ = "ДТЗ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_YACHKOPI = "ЯЧКОПИ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_YACHSLS = "ЯЧСLС"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_KSD1 = "КСД1"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_EUPRVP = "ЕУПРВП"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_ESLS = "ЕСLС"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_FIO = "ФИО"; // owner ПЛАН2; robot.be ВНЕШ
static const char *SYM_E14 = "Е14"; // owner ДИСП70; robot.be.tab:41
static const char *SYM_FIO1 = "ФИО1"; // owner ПЛАН2; robot.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E12E11 = "Е12Е11"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHIFR = "ШИФР"; // owner КИТ; robot.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E16E17 = "Е16Е17"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_KSD3 = "КСД3"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHKARU = "ШКАРУ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_ZONVY = "ЗОНВЫ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_GRAN = "ГРАН"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; robot.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; robot.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; robot.be ВНЕШ
static const char *SYM_I10 = "И10"; // owner Э64; robot.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; robot.be ВНЕШ
static const char *SYM_E11E9 = "Е11Е9"; // owner ДИСКИ; robot.be ВНЕШ
static const char *SYM_RIM = "РИМ"; // owner ДИСКИ; robot.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; robot.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; robot.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0082 robot.lst:23 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ 2 1 0^ 3";
// N_GEN 0084 robot.lst:25 OBJECT 0000000200300003 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ -";
// N_GEN 0086 robot.lst:27 OBJECT 0000000000000013 [PROVED]
static const char *TEXT_03 = "_ 1 И _ _ _";
// N_GEN 0087 robot.lst:28 OBJECT 0000045000000000 [PROVED]
static const char *TEXT_04 = "_ _ _ 2 _ 8";
// N_GEN 0088 robot.lst:29 OBJECT 0000000000400010 [PROVED]
static const char *TEXT_05 = "_ _ _ _ _ 8";
// N_GEN 0089 robot.lst:30 OBJECT 0000000000000010 [PROVED]
static const char *TEXT_06 = "А _ _ _ _ _";
// N_GEN 0090 robot.lst:31 OBJECT 1000000000000000 [PROVED]
static const char *TEXT_07 = "_ _ _ А _ _";
// N_GEN 0091 robot.lst:32 OBJECT 0000000010000000 [PROVED]
static const char *TEXT_08 = "F _ _ _ _ _";
// N_GEN 0092 robot.lst:33 OBJECT 2000000000000000 [PROVED]
static const char *TEXT_09 = "_ _ _ 2 _ _";
// N_GEN 0093 robot.lst:34 OBJECT 0000000000400000 [PROVED]
static const char *TEXT_10 = "F _ _ _ _ _";
// N_GEN 0094 robot.lst:35 OBJECT 2000000000000000 [PROVED]
static const char *TEXT_11 = "0^ _ _ _ _ _";
// N_GEN 0097 robot.lst:38 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_12 = "9 _ _ \"^ 9^ ⩽";
// N_GEN 0122 robot.lst:64 OBJECT 0220000067104516 [TESTED]
static const char *TEXT_13 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0129 robot.lst:71 OBJECT 0010000067104516 [TESTED]
static const char *TEXT_14 = "⏨ _ _ _ 0^ _";
// N_GEN 0153 robot.lst:97 OBJECT 0400000000100000 [PROVED]
static const char *TEXT_15 = "+ _ 3 Э^ _ _";
// N_GEN 0162 robot.lst:107 OBJECT 0240000357000000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: robot.lst КОМАНДА/N ГЕН; robot.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 917 // ДЛИНА ПРОГ=01625
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000040_DTZ = 32;
// 0000040(8) ДТЗ owner ДИСП70; robot.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; robot.be ВНЕШ
static const int A_000054_YACHKOPI = 44;
// 0000054(8) ЯЧКОПИ owner ДИСП70; robot.be ВНЕШ
static const int A_000066_YACHSLS = 54;
// 0000066(8) ЯЧСLС owner ДИСП70; robot.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; robot.be ВНЕШ
static const int A_000100_KSD1 = 64;
// 0000100(8) КСД1 owner ДИСП70; robot.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; robot.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; robot.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; robot.be ВНЕШ
static const int A_000133_EUPRVP = 91;
// 0000133(8) ЕУПРВП owner ДИСП70; robot.be ВНЕШ
static const int A_000135_ESLS = 93;
// 0000135(8) ЕСLС owner ДИСП70; robot.be ВНЕШ
static const int A_000140_FIO = 96; // 0000140(8) ФИО owner ПЛАН2; robot.be ВНЕШ
static const int A_000145_E14 = 101;
// 0000145(8) Е14 owner ДИСП70; robot.be.tab:41
static const int A_000160_FIO1 = 112;
// 0000160(8) ФИО1 owner ПЛАН2; robot.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; robot.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; robot.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; robot.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; robot.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; robot.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; robot.be ВНЕШ
static const int A_000224_E12E11 = 148;
// 0000224(8) Е12Е11 owner ДИСП70; robot.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; robot.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; robot.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; robot.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; robot.be ВНЕШ
static const int A_000260_SHIFR = 176;
// 0000260(8) ШИФР owner КИТ; robot.be ВНЕШ
static const int A_000373_P6 = 251; // 0000373(8) П6 owner ДИСП70; robot.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; robot.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; robot.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; robot.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; robot.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; robot.be ВНЕШ
static const int A_000462_E16E17 = 306;
// 0000462(8) Е16Е17 owner ДИСП70; robot.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; robot.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; robot.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; robot.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; robot.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; robot.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; robot.be ВНЕШ
static const int A_000535_KSD3 = 349;
// 0000535(8) КСД3 owner ДИСП70; robot.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; robot.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; robot.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; robot.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; robot.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; robot.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; robot.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; robot.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; robot.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; robot.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; robot.be ВНЕШ
static const int A_001437_SHKARU = 799;
// 0001437(8) ШКАРУ owner ДИСП70; robot.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; robot.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; robot.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; robot.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; robot.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; robot.be ВНЕШ
static const int A_003230_ZONVY = 1688;
// 0003230(8) ЗОНВЫ owner ДИСП70; robot.be ВНЕШ
static const int A_003231_GRAN = 1689;
// 0003231(8) ГРАН owner ДИСП70; robot.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; robot.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; robot.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; robot.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; robot.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; robot.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; robot.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; robot.be ВНЕШ
static const int A_011002_I10 = 4610; // 0011002(8) И10 owner Э64; robot.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; robot.be ВНЕШ
static const int A_073444_E11E9 = 30500;
// 0073444(8) Е11Е9 owner ДИСКИ; robot.be ВНЕШ
static const int A_073502_RIM = 30530;
// 0073502(8) РИМ owner ДИСКИ; robot.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; robot.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; robot.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0081 robot.lst:22 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0082 robot.lst:23 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0083 robot.lst:24 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 33652739;
// N_GEN 0084 robot.lst:25 OBJECT 0000000200300003 [PROVED]
static const long long W_0006 = 0;
// N_GEN 0085 robot.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0007 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 11;
// N_GEN 0086 robot.lst:27 OBJECT 0000000000000013 [PROVED]
static const long long W_0023 = 4966055936;
// N_GEN 0087 robot.lst:28 OBJECT 0000045000000000 [PROVED]
static const long long W_0024 = 131080;
// N_GEN 0088 robot.lst:29 OBJECT 0000000000400010 [PROVED]
static const long long W_0025 = 8;
// N_GEN 0089 robot.lst:30 OBJECT 0000000000000010 [PROVED]
static const long long W_0026 = 35184372088832;
// N_GEN 0090 robot.lst:31 OBJECT 1000000000000000 [PROVED]
static const long long W_0027 = 2097152;
// N_GEN 0091 robot.lst:32 OBJECT 0000000010000000 [PROVED]
static const long long W_0028 = 70368744177664;
// N_GEN 0092 robot.lst:33 OBJECT 2000000000000000 [PROVED]
static const long long W_0029 = 131072;
// N_GEN 0093 robot.lst:34 OBJECT 0000000000400000 [PROVED]
static const long long W_0030 = 70368744177664;
// N_GEN 0094 robot.lst:35 OBJECT 2000000000000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN 0096 robot.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0097 robot.lst:38 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0098 robot.lst:39 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0099 robot.lst:40 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0100 robot.lst:41 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0101 robot.lst:42 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 0;
// N_GEN 0102 robot.lst:43 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0103 robot.lst:44 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 135795522177358;
// N_GEN 0104 robot.lst:45 OBJECT 3670053367104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0041 = 10995166732344;
// N_GEN 0106 robot.lst:47 OBJECT 0240000300360070 [PROVED]
static const long long W_0042 = 2199040155710;
// N_GEN 0108 robot.lst:49 OBJECT 0040000100360076 [PROVED]
static const long long W_0043 = 123145896906775;
// N_GEN 0110 robot.lst:51 OBJECT 3400004334150027 [PROVED]
static const long long W_0044 = 762464699281;
// N_GEN 0112 robot.lst:53 OBJECT 0013060634001621 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0045 = 757548974114;
// N_GEN 0114 robot.lst:55 OBJECT 0013014134000042 [PROVED]
static const long long W_0046 = 551367083011;
// N_GEN 0116 robot.lst:57 OBJECT 0010014002402003 [PROVED]
static const long long W_0047 = 693796307025;
// N_GEN 0118 robot.lst:59 OBJECT 0012061136700121 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 20000
static const long long W_0048 = 6600818722;
// N_GEN 0120 robot.lst:61 OBJECT 0000061134100042 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0049 = 9895619103054;
// N_GEN 0122 robot.lst:64 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0050 = 123709369131261;
// N_GEN 0123 robot.lst:65 OBJECT 3410152500120375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0051 = 123159628777859;
// N_GEN 0125 robot.lst:67 OBJECT 3400152573104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0052 = 123710367006793;
// N_GEN 0127 robot.lst:69 OBJECT 3410162036600111 [PROVED]
static const long long W_0053 = 549770266958;
// N_GEN 0129 robot.lst:71 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0054 = 10995166732344;
// N_GEN 0131 robot.lst:73 OBJECT 0240000300360070 [PROVED]
static const long long W_0055 = 2199040155710;
// N_GEN 0133 robot.lst:75 OBJECT 0040000100360076 [PROVED]
static const long long W_0056 = 123914554487174;
// N_GEN 0135 robot.lst:77 OBJECT 3413143300130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0057 = 123160584059461;
// N_GEN 0137 robot.lst:81 OBJECT 3400161667175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0058 = 133042110332928;
// N_GEN 0139 robot.lst:83 OBJECT 3620010756400000 [PROVED]
static const long long W_0059 = 123710340893310;
// N_GEN 0141 robot.lst:85 OBJECT 3410161673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0060 = 10995181977569;
// N_GEN 0143 robot.lst:87 OBJECT 0240000372477741 [TESTED] N2 R:
// -ДИСП70/ДТЗ=000040 +literal 00001 +extra 00000
static const long long W_0061 = 133055652069407;
// N_GEN 0145 robot.lst:89 OBJECT 3620155670100037 [TESTED] N2 R:
// +ДИСП70/ДТЗ=000040 -literal 00001 +extra 00000
static const long long W_0062 = 135241069560351;
// N_GEN 0147 robot.lst:91 OBJECT 3660010372201037 [TESTED] N2 R:
// +ДИСП70/ТБЗН=001000 +ДИСП70/ДТЗ=000040 +extra 00000
static const long long W_0063 = 18485547172718;
// N_GEN 0149 robot.lst:93 OBJECT 0415000036201556 [PROVED]
static const long long W_0064 = 246978334753311;
// N_GEN 0151 robot.lst:95 OBJECT 7012003772201037 [TESTED] N2 L:
// +ДИСП70/ДТЗ=000040 -literal 00001 +extra 20000
static const long long W_0065 = 17592186077184;
// N_GEN 0153 robot.lst:97 OBJECT 0400000000100000 [PROVED]
static const long long W_0066 = 133055652036639;
// N_GEN 0155 robot.lst:99 OBJECT 3620155670000037 [TESTED] N2 R:
// +ДИСП70/ДТЗ=000040 -literal 00001 +extra 00000
static const long long W_0067 = 133041946066944;
// N_GEN 0157 robot.lst:101 OBJECT 3620007573700000 [PROVED]
static const long long W_0068 = 123160610505614;
// N_GEN 0159 robot.lst:103 OBJECT 3400162034101616 [PROVED]
static const long long W_0069 = 9895620151956;
// N_GEN 0161 robot.lst:106 OBJECT 0220000073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0070 = 10995178930176;
// N_GEN 0162 robot.lst:107 OBJECT 0240000357000000 [PROVED]
static const long long W_0071 = 123710339873384;
// N_GEN 0164 robot.lst:109 OBJECT 3410161667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0072 = 123710339844430;
// N_GEN 0166 robot.lst:111 OBJECT 3410161667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0073 = 10995166642464;
// N_GEN 0168 robot.lst:113 OBJECT 0240000300100440 [TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0074 = 620211437648;
// N_GEN 0172 robot.lst:116 OBJECT 0011014736700120 [PROVED]
static const long long W_0075 = 123709393928272;
// N_GEN 0174 robot.lst:118 OBJECT 3410152636600120 [PROVED]
static const long long W_0076 = 1305670189070;
// N_GEN 0176 robot.lst:120 OBJECT 0023000000400016 [PROVED]
static const long long W_0077 = 246841475113814;
// N_GEN 0178 robot.lst:122 OBJECT 7010010234121526 [PROVED]
static const long long W_0078 = 123159644766274;
// N_GEN 0180 robot.lst:124 OBJECT 3400152670100102 [PROVED]
static const long long W_0079 = 136340113522688;
// N_GEN 0182 robot.lst:126 OBJECT 3700005002200000 [PROVED]
static const long long W_0080 = 551014893362;
// N_GEN 0183 robot.lst:128 OBJECT 0010011303003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0081 = 123710390204997;
// N_GEN 0185 robot.lst:130 OBJECT 3410162167175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0082 = 123695644052094;
// N_GEN 0187 robot.lst:132 OBJECT 3410004273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0083 = 10995176701952;
// N_GEN 0189 robot.lst:134 OBJECT 0240000346400000 [PROVED]
static const long long W_0084 = 552188547699;
// N_GEN 0191 robot.lst:136 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0085 = 2062641397771;
// N_GEN 0193 robot.lst:138 OBJECT 0036007700400013 [PROVED]
static const long long W_0086 = 205608641429504;
// N_GEN 0195 robot.lst:140 OBJECT 5657777602200000 [PROVED]
static const long long W_0087 = 556356637525;
// N_GEN 0196 robot.lst:142 OBJECT 0010061134111525 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0088 = 135791179235721;
// N_GEN 0198 robot.lst:146 OBJECT 3670013100100611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0089 = 2062045348023;
// N_GEN 0200 robot.lst:148 OBJECT 0036003336600267 [PROVED]
static const long long W_0090 = 1305670189060;
// N_GEN 0202 robot.lst:150 OBJECT 0023000000400004 [PROVED]
static const long long W_0091 = 123557988401157;
// N_GEN 0204 robot.lst:152 OBJECT 3406002600400005 [PROVED]
static const long long W_0092 = 624028680204;
// N_GEN 0206 robot.lst:154 OBJECT 0011051300400014 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0093 = 2336546218050;
// N_GEN 0208 robot.lst:156 OBJECT 0042000500360102 [PROVED]
static const long long W_0094 = 2199108341765;
// N_GEN 0210 robot.lst:158 OBJECT 0040000504450005 [PROVED]
static const long long W_0095 = 196056755241063;
// N_GEN 0212 robot.lst:160 OBJECT 5445000520100147 [PROVED]
static const long long W_0096 = 11012346519945;
// N_GEN 0214 robot.lst:162 OBJECT 0240200300120611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 20000
static const long long W_0097 = 6594101251;
// N_GEN 0216 robot.lst:164 OBJECT 0000061102400003 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0098 = 274877906977152;
// N_GEN 0218 robot.lst:166 OBJECT 7640000000100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0099 = 70988552962135;
// N_GEN 0220 robot.lst:168 OBJECT 2011011736700127 [PROVED]
static const long long W_0100 = 88526368628800;
// N_GEN 0222 robot.lst:170 OBJECT 2410164660260100 [TESTED] N2 R:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0101 = 123160569614489;
// N_GEN 0224 robot.lst:172 OBJECT 3400161600110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0102 = 135243973656578;
// N_GEN 0226 robot.lst:174 OBJECT 3660036100400002 [PROVED]
static const long long W_0103 = 20134842368000;
// N_GEN 0228 robot.lst:176 OBJECT 0445000210100000 [PROVED]
static const long long W_0104 = 37658323705952;
// N_GEN 0230 robot.lst:178 OBJECT 1044000300360140 [PROVED]
static const long long W_0105 = 123847764381844;
// N_GEN 0232 robot.lst:180 OBJECT 3412161600110224 [TESTED] N2 R:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0106 = 2199249453167;
// N_GEN 0234 robot.lst:182 OBJECT 0040001536700157 [PROVED]
static const long long W_0107 = 35734127939676;
// N_GEN 0236 robot.lst:184 OBJECT 1010000000110134 [PROVED]
static const long long W_0108 = 135800526241792;
// N_GEN 0238 robot.lst:186 OBJECT 3670120610100000 [PROVED]
static const long long W_0109 = 620421578755;
// N_GEN 0240 robot.lst:188 OBJECT 0011016400400003 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0110 = 135250769498115;
// N_GEN 0242 robot.lst:190 OBJECT 3660120604450003 [PROVED]
static const long long W_0111 = 556202496091;
// N_GEN 0244 robot.lst:192 OBJECT 0010060020110133 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0112 = 135793478270976;
// N_GEN 0246 robot.lst:194 OBJECT 3670034202200000 [PROVED]
static const long long W_0113 = 133043622641664;
// N_GEN 0247 robot.lst:196 OBJECT 3620024167400000 [PROVED]
static const long long W_0114 = 551513317725;
// N_GEN 0249 robot.lst:198 OBJECT 0010015060260535 [TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0115 = 88732519629734;
// N_GEN 0251 robot.lst:200 OBJECT 2413164624001646 [PROVED]
static const long long W_0116 = 123710325436520;
// N_GEN 0253 robot.lst:202 OBJECT 3410161600130150 [PROVED]
static const long long W_0117 = 620958441522;
// N_GEN 0255 robot.lst:204 OBJECT 0011022400360062 [TESTED] N2 L:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0118 = 123160572768256;
// N_GEN 0257 robot.lst:206 OBJECT 3400161614130000 [PROVED]
static const long long W_0119 = 123145966714881;
// N_GEN 0259 robot.lst:208 OBJECT 3400004746400001 [PROVED]
static const long long W_0120 = 620421578758;
// N_GEN 0261 robot.lst:212 OBJECT 0011016400400006 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0121 = 135791790556046;
// N_GEN 0263 robot.lst:214 OBJECT 3670017534101616 [PROVED]
static const long long W_0122 = 2062359240704;
// N_GEN 0265 robot.lst:216 OBJECT 0036005614120000 [PROVED]
static const long long W_0123 = 623734620285;
// N_GEN 0267 robot.lst:218 OBJECT 0011047136600175 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0124 = 116548249911296;
// N_GEN 0269 robot.lst:220 OBJECT 3240000102200000 [PROVED]
static const long long W_0125 = 554587689112;
// N_GEN 0270 robot.lst:222 OBJECT 0010044000110230 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0126 = 18365263380768;
// N_GEN 0272 robot.lst:224 OBJECT 0413177700000440 [TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0127 = 123710391224958;
// N_GEN 0274 robot.lst:226 OBJECT 3410162173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0128 = 123710367006853;
// N_GEN 0276 robot.lst:228 OBJECT 3410162036600205 [PROVED]
static const long long W_0129 = 2336479109182;
// N_GEN 0278 robot.lst:230 OBJECT 0042000100360076 [PROVED]
static const long long W_0130 = 123914554487174;
// N_GEN 0280 robot.lst:232 OBJECT 3413143300130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0131 = 123160577507387;
// N_GEN 0282 robot.lst:234 OBJECT 3400161636200073 [PROVED]
static const long long W_0132 = 9895617003520;
// N_GEN 0284 robot.lst:237 OBJECT 0220000057100000 [PROVED]
static const long long W_0133 = 123710390205032;
// N_GEN 0285 robot.lst:238 OBJECT 3410162167175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0134 = 133041689067520;
// N_GEN 0287 robot.lst:240 OBJECT 3620005647400000 [PROVED]
static const long long W_0135 = 123695712473238;
// N_GEN 0289 robot.lst:242 OBJECT 3410004700110226 [TESTED] N2 R:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0136 = 762474188897;
// N_GEN 0291 robot.lst:244 OBJECT 0013060700150141 [TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0137 = 124039258212990;
// N_GEN 0293 robot.lst:246 OBJECT 3415004373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0138 = 10995166748677;
// N_GEN 0295 robot.lst:248 OBJECT 0240000300420005 [PROVED]
static const long long W_0139 = 620395987086;
// N_GEN 0297 robot.lst:250 OBJECT 0011016236700216 [PROVED]
static const long long W_0140 = 2336671596711;
// N_GEN 0299 robot.lst:252 OBJECT 0042001436600247 [PROVED]
static const long long W_0141 = 689098653863;
// N_GEN 0301 robot.lst:254 OBJECT 0012016136600247 [PROVED]
static const long long W_0142 = 133043346898944;
// N_GEN 0303 robot.lst:256 OBJECT 3620022133500000 [PROVED]
static const long long W_0143 = 18141941911619;
// N_GEN 0305 robot.lst:258 OBJECT 0410000000150103 [PROVED]
static const long long W_0144 = 17592186634240;
// N_GEN 0307 robot.lst:260 OBJECT 0400000002200000 [PROVED]
static const long long W_0145 = 2336536682518;
// N_GEN 0308 robot.lst:262 OBJECT 0042000434060026 [PROVED]
static const long long W_0146 = 2062624534636;
// N_GEN 0310 robot.lst:264 OBJECT 0036007600130154 [PROVED]
static const long long W_0147 = 894963863939;
// N_GEN 0312 robot.lst:266 OBJECT 0015014000150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0148 = 124039258212990;
// N_GEN 0314 robot.lst:268 OBJECT 3415004373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0149 = 133041330884602;
// N_GEN 0316 robot.lst:270 OBJECT 3620003121107772 [PROVED]
static const long long W_0150 = 123159646871620;
// N_GEN 0318 robot.lst:272 OBJECT 3400152700120104 [PROVED]
static const long long W_0151 = 135242531274752;
// N_GEN 0320 robot.lst:276 OBJECT 3660023302200000 [PROVED]
static const long long W_0152 = 123709402698815;
// N_GEN 0321 robot.lst:278 OBJECT 3410152700152077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 50000
static const long long W_0153 = 18237489155;
// N_GEN 0323 robot.lst:280 OBJECT 0000207702400003 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0154 = 136340214185984;
// N_GEN 0325 robot.lst:282 OBJECT 3700005602200000 [PROVED]
static const long long W_0155 = 2336529354865;
// N_GEN 0326 robot.lst:284 OBJECT 0042000400110161 [PROVED]
static const long long W_0156 = 689090715713;
// N_GEN 0328 robot.lst:286 OBJECT 0012016100360101 [PROVED]
static const long long W_0157 = 2199241392927;
// N_GEN 0330 robot.lst:288 OBJECT 0040001500101437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0158 = 229592895849247;
// N_GEN 0332 robot.lst:290 OBJECT 6415010300001437 [TESTED] N2 R:
// +ДИСП70/ШКАРУ=001437 +extra 00000
static const long long W_0159 = 554688352324;
// N_GEN 0334 robot.lst:292 OBJECT 0010044600110104 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0160 = 135240710095000;
// N_GEN 0336 robot.lst:294 OBJECT 3660005637000230 [PROVED]
static const long long W_0161 = 211658488193139;
// N_GEN 0338 robot.lst:296 OBJECT 6010022500120163 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0162 = 88595080676262;
// N_GEN 0340 robot.lst:298 OBJECT 2411164624001646 [PROVED]
static const long long W_0163 = 2336512577689;
// N_GEN 0342 robot.lst:300 OBJECT 0042000300110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0164 = 212623921566630;
// N_GEN 0344 robot.lst:302 OBJECT 6026053524151646 [TESTED] N2 L:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0165 = 87976600174592;
// N_GEN 0346 robot.lst:304 OBJECT 2400164600100000 [PROVED]
static const long long W_0166 = 136341422145536;
// N_GEN 0348 robot.lst:306 OBJECT 3700016602200000 [PROVED]
static const long long W_0167 = 4978978639975;
// N_GEN 0349 robot.lst:308 OBJECT 0110350220150147 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +extra 00000
static const long long W_0168 = 71057667262274;
// N_GEN 0351 robot.lst:310 OBJECT 2012014701003502 [TESTED] N2 R:
// +ДИСКИ/РИМ=073502 +extra 00000
static const long long W_0169 = 18141941895252;
// N_GEN 0353 robot.lst:312 OBJECT 0410000000110124 [PROVED]
static const long long W_0170 = 135792606150656;
// N_GEN 0355 robot.lst:314 OBJECT 3670025603300000 [PROVED]
static const long long W_0171 = 18141958899523;
// N_GEN 0357 robot.lst:316 OBJECT 0410000101003503 [TESTED] N2 R:
// +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
static const long long W_0172 = 4978978639975;
// N_GEN 0359 robot.lst:318 OBJECT 0110350220150147 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +extra 00000
static const long long W_0173 = 4429219168256;
// N_GEN 0361 robot.lst:320 OBJECT 0100350202200000 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +extra 00000
static const long long W_0174 = 18141949236114;
// N_GEN 0362 robot.lst:322 OBJECT 0410000034111622 [PROVED]
static const long long W_0175 = 135242312712206;
// N_GEN 0364 robot.lst:324 OBJECT 3660021600400016 [PROVED]
static const long long W_0176 = 18141943058446;
// N_GEN 0366 robot.lst:326 OBJECT 0410000004450016 [PROVED]
static const long long W_0177 = 2062909833229;
// N_GEN 0368 robot.lst:328 OBJECT 0036011700400015 [PROVED]
static const long long W_0178 = 133043941507072;
// N_GEN 0370 robot.lst:330 OBJECT 3620026467700000 [PROVED]
static const long long W_0179 = 257835507810299;
// N_GEN 0372 robot.lst:332 OBJECT 7250000166477773 [PROVED]
static const long long W_0180 = 251307109769272;
// N_GEN 0374 robot.lst:334 OBJECT 7110777700360070 [PROVED]
static const long long W_0181 = 250757361762484;
// N_GEN 0376 robot.lst:336 OBJECT 7100777736200264 [PROVED]
static const long long W_0182 = 245740856934545;
// N_GEN 0378 robot.lst:338 OBJECT 6770000037000221 [PROVED]
static const long long W_0183 = 556349296789;
// N_GEN 0383 robot.lst:345 OBJECT 0010061100110225 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0184 = 135245164785664;
// N_GEN 0385 robot.lst:347 OBJECT 3660047000230000 [PROVED]
static const long long W_0185 = 2199097729046;
// N_GEN 0387 robot.lst:349 OBJECT 0040000434060026 [PROVED]
static const long long W_0186 = 2199107178827;
// N_GEN 0389 robot.lst:351 OBJECT 0040000500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0187 = 2199224721413;
// N_GEN 0391 robot.lst:353 OBJECT 0040001400420005 [PROVED]
static const long long W_0188 = 2062691729413;
// N_GEN 0393 robot.lst:355 OBJECT 0036010200400005 [PROVED]
static const long long W_0189 = 20134902255621;
// N_GEN 0395 robot.lst:357 OBJECT 0445000554450005 [PROVED]
static const long long W_0190 = 11012346511753;
// N_GEN 0397 robot.lst:359 OBJECT 0240200300100611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0191 = 71057050488935;
// N_GEN 0399 robot.lst:361 OBJECT 2012010220150147 [PROVED]
static const long long W_0192 = 6594101251;
// N_GEN 0401 robot.lst:363 OBJECT 0000061102400003 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0193 = 88526368628800;
// N_GEN 0403 robot.lst:365 OBJECT 2410164660260100 [TESTED] N2 R:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0194 = 123160569614489;
// N_GEN 0405 robot.lst:367 OBJECT 3400161600110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0195 = 135241389965314;
// N_GEN 0407 robot.lst:369 OBJECT 3660012700400002 [PROVED]
static const long long W_0196 = 2336533118976;
// N_GEN 0409 robot.lst:371 OBJECT 0042000416400000 [PROVED]
static const long long W_0197 = 2130354135151;
// N_GEN 0411 robot.lst:373 OBJECT 0037000300060157 [PROVED]
static const long long W_0198 = 135243654795378;
// N_GEN 0413 robot.lst:375 OBJECT 3660033600110162 [PROVED]
static const long long W_0199 = 135243541121024;
// N_GEN 0415 robot.lst:377 OBJECT 3660032716404000 [PROVED]
static const long long W_0200 = 123710325428372;
// N_GEN 0417 robot.lst:379 OBJECT 3410161600110224 [TESTED] N2 R:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0201 = 123160569716739;
// N_GEN 0419 robot.lst:381 OBJECT 3400161600420003 [PROVED]
static const long long W_0202 = 123572886568963;
// N_GEN 0421 robot.lst:383 OBJECT 3406161600400003 [PROVED]
static const long long W_0203 = 2062867431634;
// N_GEN 0423 robot.lst:385 OBJECT 0036011436600322 [PROVED]
static const long long W_0204 = 27487792824320;
// N_GEN 0425 robot.lst:387 OBJECT 0620000010100000 [PROVED]
static const long long W_0205 = 2062842630260;
// N_GEN 0427 robot.lst:389 OBJECT 0036011300110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0206 = 135243436785666;
// N_GEN 0429 robot.lst:391 OBJECT 3660032100400002 [PROVED]
static const long long W_0207 = 27487792824320;
// N_GEN 0431 robot.lst:393 OBJECT 0620000010100000 [PROVED]
static const long long W_0208 = 2063194951828;
// N_GEN 0433 robot.lst:395 OBJECT 0036014000110224 [TESTED] N2 R:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0209 = 2199074177024;
// N_GEN 0435 robot.lst:397 OBJECT 0040000302200000 [PROVED]
static const long long W_0210 = 211658488193139;
// N_GEN 0436 robot.lst:399 OBJECT 6010022500120163 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0211 = 88595080676262;
// N_GEN 0438 robot.lst:401 OBJECT 2411164624001646 [PROVED]
static const long long W_0212 = 37727043198979;
// N_GEN 0440 robot.lst:403 OBJECT 1045000300420003 [PROVED]
static const long long W_0213 = 212623921566630;
// N_GEN 0442 robot.lst:407 OBJECT 6026053524151646 [TESTED] N2 L:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0214 = 87976600731648;
// N_GEN 0444 robot.lst:409 OBJECT 2400164602200000 [PROVED]
static const long long W_0215 = 37658337869824;
// N_GEN 0445 robot.lst:411 OBJECT 1044000366400000 [PROVED]
static const long long W_0216 = 20134861242471;
// N_GEN 0447 robot.lst:413 OBJECT 0445000320100147 [PROVED]
static const long long W_0217 = 11012346519945;
// N_GEN 0449 robot.lst:415 OBJECT 0240200300120611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 20000
static const long long W_0218 = 6593479040;
// N_GEN 0451 robot.lst:417 OBJECT 0000061100100600 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0219 = 70988754288866;
// N_GEN 0453 robot.lst:419 OBJECT 2011013336700342 [PROVED]
static const long long W_0220 = 88526368628800;
// N_GEN 0455 robot.lst:421 OBJECT 2410164660260100 [TESTED] N2 R:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0221 = 10995174735989;
// N_GEN 0457 robot.lst:423 OBJECT 0240000337000165 [PROVED]
static const long long W_0222 = 27487792824320;
// N_GEN 0459 robot.lst:425 OBJECT 0620000010100000 [PROVED]
static const long long W_0223 = 2062842630260;
// N_GEN 0461 robot.lst:427 OBJECT 0036011300110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0224 = 135243436785666;
// N_GEN 0463 robot.lst:429 OBJECT 3660032100400002 [PROVED]
static const long long W_0225 = 136343166976000;
// N_GEN 0465 robot.lst:431 OBJECT 3700033602200000 [PROVED]
static const long long W_0226 = 11012346511744;
// N_GEN 0466 robot.lst:433 OBJECT 0240200300100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0227 = 10995170840679;
// N_GEN 0468 robot.lst:435 OBJECT 0240000320110147 [PROVED]
static const long long W_0228 = 135241826631680;
// N_GEN 0470 robot.lst:437 OBJECT 3660016102200000 [PROVED]
static const long long W_0229 = 53326313984092;
// N_GEN 0471 robot.lst:439 OBJECT 1410000000110134 [PROVED]
static const long long W_0230 = 135793598300160;
// N_GEN 0473 robot.lst:441 OBJECT 3670035114100000 [PROVED]
static const long long W_0231 = 620421578755;
// N_GEN 0475 robot.lst:443 OBJECT 0011016400400003 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0232 = 20134865141989;
// N_GEN 0477 robot.lst:445 OBJECT 0445000337000345 [PROVED]
static const long long W_0233 = 211658488193139;
// N_GEN 0479 robot.lst:447 OBJECT 6010022500120163 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0234 = 88595080676262;
// N_GEN 0481 robot.lst:449 OBJECT 2411164624001646 [PROVED]
static const long long W_0235 = 53326314070112;
// N_GEN 0483 robot.lst:451 OBJECT 1410000000360140 [PROVED]
static const long long W_0236 = 620965659534;
// N_GEN 0485 robot.lst:453 OBJECT 0011022434001616 [TESTED] N2 L:
// +ДИСП70/Е12Е11=000224 +extra 10000
static const long long W_0237 = 2336512577689;
// N_GEN 0487 robot.lst:455 OBJECT 0042000300110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0238 = 123916496494941;
// N_GEN 0489 robot.lst:457 OBJECT 3413161660260535 [TESTED] N2 R:
// +ДИСП70/КСД3=000535 +extra 60000
static const long long W_0239 = 88869958583206;
// N_GEN 0491 robot.lst:459 OBJECT 2415164624001646 [PROVED]
static const long long W_0240 = 123710333517941;
// N_GEN 0493 robot.lst:461 OBJECT 3410161637000165 [PROVED]
static const long long W_0241 = 563399921767;
// N_GEN 0495 robot.lst:463 OBJECT 0010145520110147 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0242 = 135794432573432;
// N_GEN 0497 robot.lst:465 OBJECT 3670043272477770 [PROVED]
static const long long W_0243 = 70920228082009;
// N_GEN 0499 robot.lst:467 OBJECT 2010014700110531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 10000
static const long long W_0244 = 63771716059386;
// N_GEN 0501 robot.lst:471 OBJECT 1640000236700372 [PROVED]
static const long long W_0245 = 70920228081917;
// N_GEN 0503 robot.lst:473 OBJECT 2010014700110375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 10000
static const long long W_0246 = 63771682504954;
// N_GEN 0505 robot.lst:475 OBJECT 1640000036700372 [PROVED]
static const long long W_0247 = 70920228081775;
// N_GEN 0507 robot.lst:477 OBJECT 2010014700110157 [PROVED]
static const long long W_0248 = 63771732836602;
// N_GEN 0509 robot.lst:479 OBJECT 1640000336700372 [PROVED]
static const long long W_0249 = 63771691778048;
// N_GEN 0511 robot.lst:481 OBJECT 1640000102200000 [PROVED]
static const long long W_0250 = 27487805408188;
// N_GEN 0512 robot.lst:483 OBJECT 0620000070101674 [PROVED]
static const long long W_0251 = 53397541290250;
// N_GEN 0514 robot.lst:485 OBJECT 1411022536600412 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0252 = 54289460953088;
// N_GEN 0516 robot.lst:487 OBJECT 1426010002200000 [TESTED] N2 L:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0253 = 2199276113935;
// N_GEN 0517 robot.lst:489 OBJECT 0040001704450017 [PROVED]
static const long long W_0254 = 264448602312805;
// N_GEN 0519 robot.lst:491 OBJECT 7410167500110145 [TESTED] N2 R:
// +ДИСП70/Е14=000145 +extra 10000
static const long long W_0255 = 135794130977725;
// N_GEN 0521 robot.lst:493 OBJECT 3670041074101675 [PROVED]
static const long long W_0256 = 2062825853555;
// N_GEN 0523 robot.lst:495 OBJECT 0036011200111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0257 = 135244275556497;
// N_GEN 0525 robot.lst:497 OBJECT 3660040300120221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0258 = 629002699016;
// N_GEN 0527 robot.lst:499 OBJECT 0011116336700410 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0259 = 264448602398791;
// N_GEN 0529 robot.lst:501 OBJECT 7410167500360107 [PROVED]
static const long long W_0260 = 629002666252;
// N_GEN 0531 robot.lst:503 OBJECT 0011116336600414 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0261 = 123160569716740;
// N_GEN 0533 robot.lst:505 OBJECT 3400161600420004 [PROVED]
static const long long W_0262 = 123557988315250;
// N_GEN 0535 robot.lst:507 OBJECT 3406002600130162 [PROVED]
static const long long W_0263 = 123847772406034;
// N_GEN 0537 robot.lst:509 OBJECT 3412161636600422 [PROVED]
static const long long W_0264 = 264448602313061;
// N_GEN 0539 robot.lst:511 OBJECT 7410167500110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0265 = 135244401082621;
// N_GEN 0541 robot.lst:513 OBJECT 3660041237000375 [PROVED]
static const long long W_0266 = 133045116960768;
// N_GEN 0543 robot.lst:515 OBJECT 3620037273700000 [PROVED]
static const long long W_0267 = 136344173608960;
// N_GEN 0545 robot.lst:517 OBJECT 3700043202200000 [PROVED]
static const long long W_0268 = 552188547699;
// N_GEN 0546 robot.lst:519 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0269 = 894477332731;
// N_GEN 0548 robot.lst:521 OBJECT 0015010300170373 [TESTED] N2 R:
// +ДИСП70/П6=000373 +extra 70000
static const long long W_0270 = 1719060791298;
// N_GEN 0550 robot.lst:523 OBJECT 0031010000400002 [PROVED]
static const long long W_0271 = 18157999874106;
// N_GEN 0552 robot.lst:525 OBJECT 0410167510360072 [PROVED]
static const long long W_0272 = 620526342247;
// N_GEN 0554 robot.lst:527 OBJECT 0011017220110147 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0273 = 135794115805184;
// N_GEN 0556 robot.lst:529 OBJECT 3670041002200000 [PROVED]
static const long long W_0274 = 264448602398798;
// N_GEN 0557 robot.lst:531 OBJECT 7410167500360116 [PROVED]
static const long long W_0275 = 621042335747;
// N_GEN 0559 robot.lst:533 OBJECT 0011023100400003 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0276 = 55250678599683;
// N_GEN 0561 robot.lst:537 OBJECT 1444001504450003 [PROVED]
static const long long W_0277 = 231172354494466;
// N_GEN 0563 robot.lst:539 OBJECT 6444000204450002 [PROVED]
static const long long W_0278 = 35734127939700;
// N_GEN 0565 robot.lst:541 OBJECT 1010000000110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0279 = 2199243489280;
// N_GEN 0567 robot.lst:543 OBJECT 0040001510100000 [PROVED]
static const long long W_0280 = 620026855701;
// N_GEN 0569 robot.lst:545 OBJECT 0011013436600425 [PROVED]
static const long long W_0281 = 133045693480954;
// N_GEN 0571 robot.lst:547 OBJECT 3620043523077772 [PROVED]
static const long long W_0282 = 70920228701187;
// N_GEN 0573 robot.lst:549 OBJECT 2010014702402003 [PROVED]
static const long long W_0283 = 692026605856;
// N_GEN 0575 robot.lst:551 OBJECT 0012044000000440 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 20000
static const long long W_0284 = 136340902051840;
// N_GEN 0577 robot.lst:553 OBJECT 3700012702200000 [PROVED]
static const long long W_0285 = 567480680741;
// N_GEN 0578 robot.lst:555 OBJECT 0010204037000445 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0286 = 567480680739;
// N_GEN 0580 robot.lst:557 OBJECT 0010204037000443 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0287 = 567480680758;
// N_GEN 0582 robot.lst:559 OBJECT 0010204037000466 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0288 = 136344643371008;
// N_GEN 0584 robot.lst:561 OBJECT 3700046602200000 [PROVED]
static const long long W_0289 = 567480680744;
// N_GEN 0585 robot.lst:563 OBJECT 0010204037000450 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0290 = 136344643371008;
// N_GEN 0587 robot.lst:565 OBJECT 3700046602200000 [PROVED]
static const long long W_0291 = 619791974682;
// N_GEN 0588 robot.lst:567 OBJECT 0011011636600432 [PROVED]
static const long long W_0292 = 136344643371008;
// N_GEN 0590 robot.lst:569 OBJECT 3700046602200000 [PROVED]
static const long long W_0293 = 619842306358;
// N_GEN 0591 robot.lst:571 OBJECT 0011012136600466 [PROVED]
static const long long W_0294 = 567472590927;
// N_GEN 0593 robot.lst:573 OBJECT 0010204000110117 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0295 = 135794895094042;
// N_GEN 0595 robot.lst:575 OBJECT 3670046637000432 [PROVED]
static const long long W_0296 = 619825529142;
// N_GEN 0597 robot.lst:577 OBJECT 0011012036600466 [PROVED]
static const long long W_0297 = 550887227431;
// N_GEN 0599 robot.lst:579 OBJECT 0010010334000047 [PROVED]
static const long long W_0298 = 53326321328167;
// N_GEN 0601 robot.lst:581 OBJECT 1410000034120047 [PROVED]
static const long long W_0299 = 619607425334;
// N_GEN 0603 robot.lst:583 OBJECT 0011010336600466 [PROVED]
static const long long W_0300 = 231172378001690;
// N_GEN 0605 robot.lst:585 OBJECT 6444000336200432 [PROVED]
static const long long W_0301 = 244091581956096;
// N_GEN 0607 robot.lst:587 OBJECT 6740000002200000 [PROVED]
static const long long W_0302 = 231172354932736;
// N_GEN 0608 robot.lst:589 OBJECT 6444000206200000 [PROVED]
static const long long W_0303 = 35734127939700;
// N_GEN 0610 robot.lst:591 OBJECT 1010000000110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0304 = 2199242997760;
// N_GEN 0612 robot.lst:593 OBJECT 0040001506200000 [PROVED]
static const long long W_0305 = 35734127939676;
// N_GEN 0614 robot.lst:595 OBJECT 1010000000110134 [PROVED]
static const long long W_0306 = 135244998574080;
// N_GEN 0616 robot.lst:597 OBJECT 3660045606200000 [PROVED]
static const long long W_0307 = 53326321328167;
// N_GEN 0618 robot.lst:601 OBJECT 1410000034120047 [PROVED]
static const long long W_0308 = 619607458092;
// N_GEN 0620 robot.lst:603 OBJECT 0011010336700454 [PROVED]
static const long long W_0309 = 20134857605120;
// N_GEN 0622 robot.lst:605 OBJECT 0445000302200000 [PROVED]
static const long long W_0310 = 264448602329189;
// N_GEN 0623 robot.lst:607 OBJECT 7410167500150145 [TESTED] N2 R:
// +ДИСП70/Е14=000145 +extra 50000
static const long long W_0311 = 263898854588579;
// N_GEN 0625 robot.lst:609 OBJECT 7400167537000243 [PROVED]
static const long long W_0312 = 556349382707;
// N_GEN 0627 robot.lst:611 OBJECT 0010061100360063 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0313 = 620983156861;
// N_GEN 0629 robot.lst:613 OBJECT 0011022536600175 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0314 = 1305670189060;
// N_GEN 0631 robot.lst:615 OBJECT 0023000000400004 [PROVED]
static const long long W_0315 = 123557988401157;
// N_GEN 0633 robot.lst:617 OBJECT 3406002600400005 [PROVED]
static const long long W_0316 = 624028680204;
// N_GEN 0635 robot.lst:619 OBJECT 0011051300400014 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0317 = 2336546218050;
// N_GEN 0637 robot.lst:621 OBJECT 0042000500360102 [PROVED]
static const long long W_0318 = 2199108341765;
// N_GEN 0639 robot.lst:623 OBJECT 0040000504450005 [PROVED]
static const long long W_0319 = 196056751670275;
// N_GEN 0641 robot.lst:625 OBJECT 5445000502402003 [PROVED]
static const long long W_0320 = 556353495119;
// N_GEN 0643 robot.lst:627 OBJECT 0010061120120117 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0321 = 6593479040;
// N_GEN 0645 robot.lst:629 OBJECT 0000061100100600 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0322 = 70988552929367;
// N_GEN 0647 robot.lst:631 OBJECT 2011011736600127 [PROVED]
static const long long W_0323 = 693637218688;
// N_GEN 0649 robot.lst:633 OBJECT 0012060000000600 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 20000
static const long long W_0324 = 10995171885990;
// N_GEN 0651 robot.lst:635 OBJECT 0240000324101646 [PROVED]
static const long long W_0325 = 212619134800025;
// N_GEN 0653 robot.lst:637 OBJECT 6026010000110231 [TESTED] N2 L:
// +ДИСП70/КСД1=000100 +extra 60000
static const long long W_0326 = 135241389965325;
// N_GEN 0655 robot.lst:639 OBJECT 3660012700400015 [PROVED]
static const long long W_0327 = 27487804358656;
// N_GEN 0657 robot.lst:641 OBJECT 0620000064100000 [PROVED]
static const long long W_0328 = 2062842630297;
// N_GEN 0659 robot.lst:643 OBJECT 0036011300110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0329 = 135245483606029;
// N_GEN 0661 robot.lst:645 OBJECT 3660051300400015 [PROVED]
static const long long W_0330 = 136344928583680;
// N_GEN 0663 robot.lst:647 OBJECT 3700050702200000 [PROVED]
static const long long W_0331 = 2336680435762;
// N_GEN 0664 robot.lst:649 OBJECT 0042001500360062 [PROVED]
static const long long W_0332 = 123159846715393;
// N_GEN 0666 robot.lst:651 OBJECT 3400154272400001 [PROVED]
static const long long W_0333 = 20135042154496;
// N_GEN 0668 robot.lst:653 OBJECT 0445001602200000 [PROVED]
static const long long W_0334 = 246856423613282;
// N_GEN 0669 robot.lst:655 OBJECT 7010167534121542 [PROVED]
static const long long W_0335 = 123778499281233;
// N_GEN 0671 robot.lst:657 OBJECT 3411155536600521 [PROVED]
static const long long W_0336 = 257835501617486;
// N_GEN 0673 robot.lst:659 OBJECT 7250000137000516 [PROVED]
static const long long W_0337 = 246856416284773;
// N_GEN 0675 robot.lst:661 OBJECT 7010167500150145 [TESTED] N2 R:
// +ДИСП70/Е14=000145 +extra 50000
static const long long W_0338 = 688903947197;
// N_GEN 0677 robot.lst:663 OBJECT 0012014570001675 [TESTED] N2 L:
// +ДИСП70/Е14=000145 +extra 20000
static const long long W_0339 = 211658488193139;
// N_GEN 0679 robot.lst:667 OBJECT 6010022500120163 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0340 = 88595080676262;
// N_GEN 0681 robot.lst:669 OBJECT 2411164624001646 [PROVED]
static const long long W_0341 = 136344173608960;
// N_GEN 0683 robot.lst:671 OBJECT 3700043202200000 [PROVED]
static const long long W_0342 = 33;
// N_GEN 0684 robot.lst:673 OBJECT 0000000000000041 [PROVED]
static const long long W_0343 = 38;
// N_GEN 0685 robot.lst:674 OBJECT 0000000000000046 [PROVED]
static const long long W_0344 = 39;
// N_GEN 0686 robot.lst:675 OBJECT 0000000000000047 [PROVED]
static const long long W_0345 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 240;
// N_GEN 0688 robot.lst:677 OBJECT 0000000000000360 [PROVED]
static const long long W_0347 = 2199094591554;
// N_GEN 0689 robot.lst:678 OBJECT 0040000420100102 [PROVED]
static const long long W_0348 = 123159747526944;
// N_GEN 0691 robot.lst:680 OBJECT 3400153500100440 [TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0349 = 620211405154;
// N_GEN 0693 robot.lst:682 OBJECT 0011014736600542 [PROVED]
static const long long W_0350 = 11012353852246;
// N_GEN 0695 robot.lst:684 OBJECT 0240200334101526 [PROVED]
static const long long W_0351 = 124053108032342;
// N_GEN 0697 robot.lst:686 OBJECT 3415153534001526 [PROVED]
static const long long W_0352 = 549763154781;
// N_GEN 0699 robot.lst:688 OBJECT 0010000034001535 [PROVED]
static const long long W_0353 = 136347529052160;
// N_GEN 0701 robot.lst:690 OBJECT 3700074202200000 [PROVED]
static const long long W_0354 = 80832665092096;
// N_GEN 0702 robot.lst:692 OBJECT 2230212222400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0355 = 70918643253268;
// N_GEN 0704 robot.lst:694 OBJECT 2010001042400024 [PROVED]
static const long long W_0356 = 169874210984563;
// N_GEN 0706 robot.lst:696 OBJECT 4647775400111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0357 = 152831958614026;
// N_GEN 0708 robot.lst:698 OBJECT 4257776646500012 [PROVED]
static const long long W_0358 = 345518047589;
// N_GEN 0710 robot.lst:700 OBJECT 0005016236600545 [PROVED]
static const long long W_0359 = 70918792545114;
// N_GEN 0712 robot.lst:702 OBJECT 2010002134001532 [PROVED]
static const long long W_0360 = 80814255670354;
// N_GEN 0714 robot.lst:704 OBJECT 2230001100102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0361 = 2199044259849;
// N_GEN 0716 robot.lst:706 OBJECT 0040000120100011 [PROVED]
static const long long W_0362 = 123159684612106;
// N_GEN 0718 robot.lst:708 OBJECT 3400153120100012 [PROVED]
static const long long W_0363 = 2199107264574;
// N_GEN 0721 robot.lst:711 OBJECT 0040000500360076 [PROVED]
static const long long W_0364 = 124039041429894;
// N_GEN 0723 robot.lst:713 OBJECT 3415002700130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0365 = 123159713992801;
// N_GEN 0725 robot.lst:715 OBJECT 3400153300150141 [PROVED]
static const long long W_0366 = 123159730757722;
// N_GEN 0727 robot.lst:717 OBJECT 3400153400120132 [PROVED]
static const long long W_0367 = 688678503265;
// N_GEN 0729 robot.lst:719 OBJECT 0012013034001541 [PROVED]
static const long long W_0368 = 18143058714688;
// N_GEN 0731 robot.lst:721 OBJECT 0410010244360100 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0369 = 621042335750;
// N_GEN 0733 robot.lst:723 OBJECT 0011023100400006 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0370 = 123709503344714;
// N_GEN 0735 robot.lst:725 OBJECT 3410153500110112 [PROVED]
static const long long W_0371 = 135246279377754;
// N_GEN 0737 robot.lst:727 OBJECT 3660057234101532 [PROVED]
static const long long W_0372 = 135246272045170;
// N_GEN 0739 robot.lst:731 OBJECT 3660057200120162 [PROVED]
static const long long W_0373 = 135796035748218;
// N_GEN 0741 robot.lst:733 OBJECT 3670057236200572 [PROVED]
static const long long W_0374 = 120946293346818;
// N_GEN 0743 robot.lst:735 OBJECT 3340000066411002 [TESTED] N2 R:
// +Э64/И10=011002 +extra 00000
static const long long W_0375 = 2336684548108;
// N_GEN 0745 robot.lst:737 OBJECT 0042001520120014 [PROVED]
static const long long W_0376 = 624489595258;
// N_GEN 0747 robot.lst:739 OBJECT 0011054636600572 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0377 = 549763154788;
// N_GEN 0749 robot.lst:741 OBJECT 0010000034001544 [PROVED]
static const long long W_0378 = 552188547699;
// N_GEN 0751 robot.lst:743 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0379 = 2062011073374;
// N_GEN 0753 robot.lst:745 OBJECT 0036003134001536 [PROVED]
static const long long W_0380 = 70918651109399;
// N_GEN 0755 robot.lst:747 OBJECT 2010001100360027 [TESTED] N2 R: +literal
// 00100 -ДИСП70/НО=000051 +extra 60000
static const long long W_0381 = 619606758238;
// N_GEN 0757 robot.lst:749 OBJECT 0011010334151536 [PROVED]
static const long long W_0382 = 123159768498185;
// N_GEN 0759 robot.lst:751 OBJECT 3400153620100011 [PROVED]
static const long long W_0383 = 620529451353;
// N_GEN 0761 robot.lst:753 OBJECT 0011017234000531 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0384 = 18142680092816;
// N_GEN 0763 robot.lst:755 OBJECT 0410005400110220 [TESTED] N2 L:
// +ДИСП70/ЯЧКОПИ=000054 +extra 00000
static const long long W_0385 = 2062682215262;
// N_GEN 0765 robot.lst:757 OBJECT 0036010134151536 [PROVED]
static const long long W_0386 = 123159768498184;
// N_GEN 0767 robot.lst:759 OBJECT 3400153620100010 [PROVED]
static const long long W_0387 = 2062061458270;
// N_GEN 0769 robot.lst:761 OBJECT 0036003434151536 [PROVED]
static const long long W_0388 = 123159764308046;
// N_GEN 0771 robot.lst:763 OBJECT 3400153600110116 [PROVED]
static const long long W_0389 = 135796263780375;
// N_GEN 0774 robot.lst:766 OBJECT 3670061004100027 [PROVED]
static const long long W_0390 = 2062641303619;
// N_GEN 0776 robot.lst:768 OBJECT 0036007700110103 [PROVED]
static const long long W_0391 = 123846966379358;
// N_GEN 0778 robot.lst:770 OBJECT 3412153634001536 [PROVED]
static const long long W_0392 = 123709501012549;
// N_GEN 0781 robot.lst:773 OBJECT 3410153467175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0393 = 90435011379168;
// N_GEN 0784 robot.lst:776 OBJECT 2444001256477740 [PROVED]
static const long long W_0394 = 552331239488;
// N_GEN 0790 robot.lst:782 OBJECT 0010023140360100 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0395 = 689125232706;
// N_GEN 0792 robot.lst:784 OBJECT 0012016304110102 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0396 = 17593301876745;
// N_GEN 0794 robot.lst:786 OBJECT 0400010240440011 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0397 = 2336596472167;
// N_GEN 0796 robot.lst:788 OBJECT 0042001000130547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 30000
static const long long W_0398 = 2062792298610;
// N_GEN 0798 robot.lst:790 OBJECT 0036011000110162 [PROVED]
static const long long W_0399 = 2199064871313;
// N_GEN 0800 robot.lst:792 OBJECT 0040000236600621 [PROVED]
static const long long W_0400 = 169874882625536;
// N_GEN 0802 robot.lst:796 OBJECT 4650002402200000 [PROVED]
static const long long W_0401 = 20134840271001;
// N_GEN 0803 robot.lst:798 OBJECT 0445000200100231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 00000
static const long long W_0402 = 160391929831539;
// N_GEN 0805 robot.lst:800 OBJECT 4436005000120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0403 = 35803570896939;
// N_GEN 0807 robot.lst:802 OBJECT 1011005310000053 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 10000
static const long long W_0404 = 123709461037543;
// N_GEN 0809 robot.lst:804 OBJECT 3410153236600747 [PROVED]
static const long long W_0405 = 11012346513048;
// N_GEN 0813 robot.lst:808 OBJECT 0240200300103230 [TESTED] N2 R:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0406 = 5034380853726;
// N_GEN 0815 robot.lst:810 OBJECT 0111205036700736 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0407 = 123709585918590;
// N_GEN 0817 robot.lst:812 OBJECT 3410154173105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0408 = 64320926941184;
// N_GEN 0820 robot.lst:815 OBJECT 1647774200100000 [TESTED] N2 L:
// -ДИСП70/ДТЗ=000040 +literal 00002 +extra 00000
static const long long W_0409 = 123159831381657;
// N_GEN 0825 robot.lst:820 OBJECT 3400154200003231 [TESTED] N2 R:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0410 = 185817468273182;
// N_GEN 0827 robot.lst:822 OBJECT 5220000014101036 [TESTED] N2 R:
// +ДИСП70/ТБЗН=001000 +ДИСП70/ДТЗ=000040 +extra 00000
static const long long W_0411 = 5103100297630;
// N_GEN 0829 robot.lst:824 OBJECT 0112205036600636 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0412 = 1236950627993;
// N_GEN 0831 robot.lst:826 OBJECT 0022000000133231 [TESTED] N2 R:
// +ДИСП70/ГРАН=003231 +extra 30000
static const long long W_0413 = 28337307648;
// N_GEN 0833 robot.lst:828 OBJECT 0000323102200000 [TESTED] N2 L:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0414 = 133047789780992;
// N_GEN 0834 robot.lst:830 OBJECT 3620063217700000 [PROVED]
static const long long W_0415 = 10995170443234;
// N_GEN 0836 robot.lst:832 OBJECT 0240000316477742 [TESTED] N2 R:
// -ДИСП70/ДТЗ=000040 +literal 00002 +extra 00000
static const long long W_0416 = 176480217366529;
// N_GEN 0839 robot.lst:835 OBJECT 5010100052500001 [TESTED] N2 L:
// +ДИСП70/ТБЗН=001000 +extra 00000
static const long long W_0417 = 205059463512544;
// N_GEN 0844 robot.lst:840 OBJECT 5650004036600740 [PROVED]
static const long long W_0418 = 5034373063720;
// N_GEN 0846 robot.lst:842 OBJECT 0111205001122050 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0419 = 135247027052544;
// N_GEN 0848 robot.lst:844 OBJECT 3660064700220000 [PROVED]
static const long long W_0420 = 123503436857767;
// N_GEN 0850 robot.lst:846 OBJECT 3405154236700647 [PROVED]
static const long long W_0421 = 123434716627810;
// N_GEN 0852 robot.lst:848 OBJECT 3404154234001542 [PROVED]
static const long long W_0422 = 195988209942542;
// N_GEN 0854 robot.lst:850 OBJECT 5444001750440016 [PROVED]
static const long long W_0423 = 133047890444288;
// N_GEN 0856 robot.lst:852 OBJECT 3620064017700000 [PROVED]
static const long long W_0424 = 90435006530402;
// N_GEN 0858 robot.lst:854 OBJECT 2444001234101542 [PROVED]
static const long long W_0425 = 135246924251647;
// N_GEN 0860 robot.lst:856 OBJECT 3660064070100777 [TESTED] N2 R:
// +ДИСП70/ТБЗН=001000 -literal 00001 +extra 00000
static const long long W_0426 = 5103092536360;
// N_GEN 0866 robot.lst:864 OBJECT 0112205001112050 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0427 = 28320018550;
// N_GEN 0868 robot.lst:866 OBJECT 0000323000230166 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0428 = 2199074177024;
// N_GEN 0870 robot.lst:868 OBJECT 0040000302200000 [PROVED]
static const long long W_0429 = 4965667963391;
// N_GEN 0872 robot.lst:871 OBJECT 0110205070000777 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0430 = 123709585918612;
// N_GEN 0875 robot.lst:874 OBJECT 3410154173105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0431 = 2336713922200;
// N_GEN 0877 robot.lst:876 OBJECT 0042001700153230 [TESTED] N2 R:
// +ДИСП70/ЗОНВЫ=003230 +extra 50000
static const long long W_0432 = 53464876975768;
// N_GEN 0879 robot.lst:878 OBJECT 1412010300003230 [TESTED] N2 R:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0433 = 123709502032510;
// N_GEN 0881 robot.lst:880 OBJECT 3410153473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0434 = 552188547699;
// N_GEN 0883 robot.lst:882 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0435 = 2199258792963;
// N_GEN 0885 robot.lst:884 OBJECT 0040001602402003 [PROVED]
static const long long W_0436 = 578081587200;
// N_GEN 0887 robot.lst:886 OBJECT 0010323026200000 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0437 = 246305603584010;
// N_GEN 0889 robot.lst:888 OBJECT 7000157600400012 [PROVED]
static const long long W_0438 = 178464532070403;
// N_GEN 0891 robot.lst:890 OBJECT 5045000302400003 [PROVED]
static const long long W_0439 = 90435022376971;
// N_GEN 0893 robot.lst:892 OBJECT 2444001330450013 [PROVED]
static const long long W_0440 = 2130354249731;
// N_GEN 0895 robot.lst:894 OBJECT 0037000300420003 [PROVED]
static const long long W_0441 = 123159842947072;
// N_GEN 0897 robot.lst:896 OBJECT 3400154254100000 [PROVED]
static const long long W_0442 = 623726600505;
// N_GEN 0899 robot.lst:898 OBJECT 0011047100120471 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0443 = 135247508307968;
// N_GEN 0901 robot.lst:900 OBJECT 3660070354100000 [PROVED]
static const long long W_0444 = 623726682194;
// N_GEN 0903 robot.lst:902 OBJECT 0011047100360122 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0445 = 194269960855640;
// N_GEN 0905 robot.lst:904 OBJECT 5413000000360130 [PROVED]
static const long long W_0446 = 621033488835;
// N_GEN 0907 robot.lst:906 OBJECT 0011023036600703 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0447 = 123572148281458;
// N_GEN 0909 robot.lst:908 OBJECT 3406154200120162 [PROVED]
static const long long W_0448 = 135797264121856;
// N_GEN 0911 robot.lst:910 OBJECT 3670070354100000 [PROVED]
static const long long W_0449 = 195988115468360;
// N_GEN 0913 robot.lst:912 OBJECT 5444001200130110 [PROVED]
static const long long W_0450 = 193514054615507;
// N_GEN 0915 robot.lst:914 OBJECT 5400000037000723 [PROVED]
static const long long W_0451 = 187451751071744;
// N_GEN 0917 robot.lst:916 OBJECT 5247620302200000 [PROVED]
static const long long W_0452 = 185832452423681;
// N_GEN 0918 robot.lst:918 OBJECT 5220157524100001 [PROVED]
static const long long W_0453 = 135247655666116;
// N_GEN 0920 robot.lst:920 OBJECT 3660071436200704 [PROVED]
static const long long W_0454 = 192964291331075;
// N_GEN 0922 robot.lst:922 OBJECT 5370000002402003 [PROVED]
static const long long W_0455 = 578078941251;
// N_GEN 0924 robot.lst:926 OBJECT 0010323014120103 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0456 = 28325773312;
// N_GEN 0926 robot.lst:928 OBJECT 0000323026200000 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0457 = 246305604042752;
// N_GEN 0928 robot.lst:930 OBJECT 7000157602200000 [PROVED]
static const long long W_0458 = 554587705447;
// N_GEN 0929 robot.lst:932 OBJECT 0010044000150147 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0459 = 4839965482;
// N_GEN 0931 robot.lst:934 OBJECT 0000044037001452 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0460 = 187481736761354;
// N_GEN 0933 robot.lst:936 OBJECT 5250157624450012 [PROVED]
static const long long W_0461 = 2336630018201;
// N_GEN 0935 robot.lst:938 OBJECT 0042001200110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0462 = 194407411220480;
// N_GEN 0937 robot.lst:940 OBJECT 5415000054000000 [PROVED]
static const long long W_0463 = 2336562995253;
// N_GEN 0939 robot.lst:942 OBJECT 0042000600360065 [PROVED]
static const long long W_0464 = 124053127954432;
// N_GEN 0941 robot.lst:944 OBJECT 3415153650000000 [PROVED]
static const long long W_0465 = 2336512663592;
// N_GEN 0943 robot.lst:946 OBJECT 0042000300360050 [PROVED]
static const long long W_0466 = 176815224127488;
// N_GEN 0945 robot.lst:948 OBJECT 5015000050000000 [PROVED]
static const long long W_0467 = 88527849173094;
// N_GEN 0947 robot.lst:950 OBJECT 2410177700130146 [PROVED]
static const long long W_0468 = 87978100687716;
// N_GEN 0949 robot.lst:952 OBJECT 2400177734101544 [PROVED]
static const long long W_0469 = 135250500001802;
// N_GEN 0951 robot.lst:954 OBJECT 3660116600420012 [PROVED]
static const long long W_0470 = 621050716224;
// N_GEN 0953 robot.lst:956 OBJECT 0011023140360100 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0471 = 18486647586882;
// N_GEN 0955 robot.lst:958 OBJECT 0415010204000102 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 50000
static const long long W_0472 = 2336522100776;
// N_GEN 0957 robot.lst:960 OBJECT 0042000344360050 [PROVED]
static const long long W_0473 = 36078448803883;
// N_GEN 0959 robot.lst:962 OBJECT 1015005310000053 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 50000
static const long long W_0474 = 554587689076;
// N_GEN 0961 robot.lst:964 OBJECT 0010044000110164 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0475 = 88871446511904;
// N_GEN 0963 robot.lst:966 OBJECT 2415177700000440 [TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0476 = 578092552534;
// N_GEN 0965 robot.lst:968 OBJECT 0010323100050526 [TESTED] N2 L:
// +ДИСП70/ГРАН=003231 +extra 00000
static const long long W_0477 = 135253527888330;
// N_GEN 0967 robot.lst:970 OBJECT 3660145237000712 [PROVED]
static const long long W_0478 = 1307649900547;
// N_GEN 0971 robot.lst:974 OBJECT 0023016600400003 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0479 = 578083881392;
// N_GEN 0973 robot.lst:976 OBJECT 0010323037000660 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0480 = 178396008169487;
// N_GEN 0975 robot.lst:978 OBJECT 5044001654440017 [PROVED]
static const long long W_0481 = 136346589528064;
// N_GEN 0977 robot.lst:980 OBJECT 3700065202200000 [PROVED]
static const long long W_0482 = 11012346511652;
// N_GEN 0979 robot.lst:983 OBJECT 0240200300100444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0483 = 124053100691748;
// N_GEN 0981 robot.lst:985 OBJECT 3415153500000444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0484 = 551675757411;
// N_GEN 0983 robot.lst:987 OBJECT 0010016234001543 [PROVED]
static const long long W_0485 = 123159880436099;
// N_GEN 0985 robot.lst:991 OBJECT 3400154473104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0486 = 136340314849280;
// N_GEN 0987 robot.lst:993 OBJECT 3700006402200000 [PROVED]
static const long long W_0487 = 123709502032510;
// N_GEN 0988 robot.lst:995 OBJECT 3410153473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0488 = 18143049277544;
// N_GEN 0990 robot.lst:997 OBJECT 0410010200360150 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0489 = 123159797927936;
// N_GEN 0992 robot.lst:999 OBJECT 3400154000310000 [PROVED]
static const long long W_0490 = 2062793310274;
// N_GEN 0994 robot.lst:1001 OBJECT 0036011004000102 [TESTED] N2 R:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0491 = 70918634340356;
// N_GEN 0998 robot.lst:1005 OBJECT 2010001000400004 [PROVED]
static const long long W_0492 = 133049550143488;
// N_GEN 1000 robot.lst:1007 OBJECT 3620100313100000 [PROVED]
static const long long W_0493 = 123709503348810;
// N_GEN 1002 robot.lst:1009 OBJECT 3410153500120112 [PROVED]
static const long long W_0494 = 135803276165120;
// N_GEN 1004 robot.lst:1011 OBJECT 3670145202200000 [PROVED]
static const long long W_0495 = 18143049191756;
// N_GEN 1005 robot.lst:1013 OBJECT 0410010200110514 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0496 = 2062833877618;
// N_GEN 1007 robot.lst:1015 OBJECT 0036011236601162 [PROVED]
static const long long W_0497 = 17593293377689;
// N_GEN 1009 robot.lst:1017 OBJECT 0400010200110231 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0498 = 81913641107951;
// N_GEN 1011 robot.lst:1019 OBJECT 2250000136600757 [PROVED]
static const long long W_0499 = 2199124058116;
// N_GEN 1013 robot.lst:1021 OBJECT 0040000600420004 [PROVED]
static const long long W_0500 = 757750301466;
// N_GEN 1015 robot.lst:1023 OBJECT 0013015534001432 [PROVED]
static const long long W_0501 = 123700846387258;
// N_GEN 1017 robot.lst:1025 OBJECT 3410053100360072 [PROVED]
static const long long W_0502 = 124051976749067;
// N_GEN 1019 robot.lst:1027 OBJECT 3415143200400013 [PROVED]
static const long long W_0503 = 9895619103054;
// N_GEN 1021 robot.lst:1030 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0504 = 2062523957261;
// N_GEN 1022 robot.lst:1031 OBJECT 0036007000400015 [PROVED]
static const long long W_0505 = 10995166732350;
// N_GEN 1024 robot.lst:1033 OBJECT 0240000300360076 [PROVED]
static const long long W_0506 = 762481476378;
// N_GEN 1026 robot.lst:1035 OBJECT 0013060734001432 [TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0507 = 229248182452737;
// N_GEN 1028 robot.lst:1037 OBJECT 6410000036601001 [PROVED]
static const long long W_0508 = 97856541196288;
// N_GEN 1030 robot.lst:1039 OBJECT 2620000030100000 [PROVED]
static const long long W_0509 = 623726682194;
// N_GEN 1032 robot.lst:1041 OBJECT 0011047100360122 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0510 = 97856541208576;
// N_GEN 1034 robot.lst:1043 OBJECT 2620000030130000 [PROVED]
static const long long W_0511 = 620999258906;
// N_GEN 1036 robot.lst:1045 OBJECT 0011022634131432 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0512 = 9895620151934;
// N_GEN 1038 robot.lst:1048 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0513 = 123700846387222;
// N_GEN 1042 robot.lst:1052 OBJECT 3410053100360026 [PROVED]
static const long long W_0514 = 124051991071054;
// N_GEN 1044 robot.lst:1056 OBJECT 3415143267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0515 = 108027190595590;
// N_GEN 1046 robot.lst:1058 OBJECT 3044001224450006 [PROVED]
static const long long W_0516 = 584267628612;
// N_GEN 1048 robot.lst:1060 OBJECT 0010401104100104 [PROVED]
static const long long W_0517 = 619875893767;
// N_GEN 1050 robot.lst:1062 OBJECT 0011012336701007 [PROVED]
static const long long W_0518 = 2336536695648;
// N_GEN 1052 robot.lst:1064 OBJECT 0042000434111540 [PROVED]
static const long long W_0519 = 10995174670857;
// N_GEN 1054 robot.lst:1066 OBJECT 0240000336601011 [PROVED]
static const long long W_0520 = 90503726760619;
// N_GEN 1056 robot.lst:1068 OBJECT 2445001237001253 [PROVED]
static const long long W_0521 = 97856545390592;
// N_GEN 1059 robot.lst:1071 OBJECT 2620000050100000 [PROVED]
static const long long W_0522 = 2062842630297;
// N_GEN 1061 robot.lst:1073 OBJECT 0036011300110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0523 = 135248738385930;
// N_GEN 1063 robot.lst:1075 OBJECT 3660101500400012 [PROVED]
static const long long W_0524 = 136348183363584;
// N_GEN 1065 robot.lst:1077 OBJECT 3700101102200000 [PROVED]
static const long long W_0525 = 578972909913;
// N_GEN 1066 robot.lst:1079 OBJECT 0010331536300531 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0526 = 619590681132;
// N_GEN 1068 robot.lst:1081 OBJECT 0011010236701054 [PROVED]
static const long long W_0527 = 239693535444992;
// N_GEN 1070 robot.lst:1083 OBJECT 6640000002200000 [PROVED]
static const long long W_0528 = 97856545390592;
// N_GEN 1071 robot.lst:1085 OBJECT 2620000050100000 [PROVED]
static const long long W_0529 = 620010078755;
// N_GEN 1073 robot.lst:1087 OBJECT 0011013336601043 [TESTED] N2 L:
// +ДИСП70/ЕУПРВП=000133 +extra 10000
static const long long W_0530 = 178395985104909;
// N_GEN 1075 robot.lst:1089 OBJECT 5044001524450015 [PROVED]
static const long long W_0531 = 229248174428276;
// N_GEN 1077 robot.lst:1091 OBJECT 6410000000110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0532 = 2199199121936;
// N_GEN 1079 robot.lst:1093 OBJECT 0040001236701020 [PROVED]
static const long long W_0533 = 2336529358962;
// N_GEN 1081 robot.lst:1095 OBJECT 0042000400120162 [PROVED]
static const long long W_0534 = 47828762786947;
// N_GEN 1083 robot.lst:1097 OBJECT 1270000032476203 [PROVED]
static const long long W_0535 = 115463708246017;
// N_GEN 1085 robot.lst:1099 OBJECT 3220157524100001 [PROVED]
static const long long W_0536 = 135248964289047;
// N_GEN 1087 robot.lst:1101 OBJECT 3660103236201027 [PROVED]
static const long long W_0537 = 122595549380608;
// N_GEN 1089 robot.lst:1103 OBJECT 3370000013000000 [PROVED]
static const long long W_0538 = 117112993628170;
// N_GEN 1091 robot.lst:1105 OBJECT 3250157630440012 [PROVED]
static const long long W_0539 = 90503665188864;
// N_GEN 1093 robot.lst:1107 OBJECT 2445000664100000 [PROVED]
static const long long W_0540 = 623729377280;
// N_GEN 1095 robot.lst:1109 OBJECT 0011047112600000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0541 = 2062973710336;
// N_GEN 1097 robot.lst:1111 OBJECT 0036012264130000 [PROVED]
static const long long W_0542 = 898604507449;
// N_GEN 1099 robot.lst:1113 OBJECT 0015047100120471 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 50000
static const long long W_0543 = 105553129930752;
// N_GEN 1101 robot.lst:1115 OBJECT 3000000064100000 [PROVED]
static const long long W_0544 = 761179185152;
// N_GEN 1103 robot.lst:1117 OBJECT 0013047164120000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 30000
static const long long W_0545 = 623740231680;
// N_GEN 1105 robot.lst:1121 OBJECT 0011047164120000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0546 = 228698426704428;
// N_GEN 1107 robot.lst:1123 OBJECT 6400000037001054 [PROVED]
static const long long W_0547 = 133050249641984;
// N_GEN 1110 robot.lst:1126 OBJECT 3620105467400000 [PROVED]
static const long long W_0548 = 97856545390592;
// N_GEN 1112 robot.lst:1128 OBJECT 2620000050100000 [PROVED]
static const long long W_0549 = 123778429943808;
// N_GEN 1114 robot.lst:1130 OBJECT 3411155126200000 [PROVED]
static const long long W_0550 = 175921874108416;
// N_GEN 1116 robot.lst:1132 OBJECT 5000000064100000 [PROVED]
static const long long W_0551 = 895299395700;
// N_GEN 1118 robot.lst:1134 OBJECT 0015016400120164 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 50000
static const long long W_0552 = 228698419167232;
// N_GEN 1120 robot.lst:1136 OBJECT 6400000002200000 [PROVED]
static const long long W_0553 = 97856545390592;
// N_GEN 1121 robot.lst:1138 OBJECT 2620000050100000 [PROVED]
static const long long W_0554 = 620429509267;
// N_GEN 1123 robot.lst:1140 OBJECT 0011016436601223 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0555 = 2199199154729;
// N_GEN 1125 robot.lst:1142 OBJECT 0040001237001051 [PROVED]
static const long long W_0556 = 275427442196449;
// N_GEN 1128 robot.lst:1145 OBJECT 7647776266477741 [PROVED]
static const long long W_0557 = 549763154830;
// N_GEN 1130 robot.lst:1147 OBJECT 0010000034001616 [PROVED]
static const long long W_0558 = 97856548537253;
// N_GEN 1136 robot.lst:1153 OBJECT 2620000064101645 [PROVED]
static const long long W_0559 = 135249476575300;
// N_GEN 1138 robot.lst:1155 OBJECT 3660107100360104 [PROVED]
static const long long W_0560 = 124052957082452;
// N_GEN 1140 robot.lst:1157 OBJECT 3415152434131524 [PROVED]
static const long long W_0561 = 123778079130466;
// N_GEN 1142 robot.lst:1159 OBJECT 3411152434001542 [PROVED]
static const long long W_0562 = 2062648660834;
// N_GEN 1144 robot.lst:1161 OBJECT 0036007734151542 [PROVED]
static const long long W_0563 = 123159831502910;
// N_GEN 1146 robot.lst:1163 OBJECT 3400154200360076 [PROVED]
static const long long W_0564 = 124053184618611;
// N_GEN 1148 robot.lst:1165 OBJECT 3415154200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0565 = 123159837212672;
// N_GEN 1150 robot.lst:1167 OBJECT 3400154226200000 [PROVED]
static const long long W_0566 = 229263828623423;
// N_GEN 1152 robot.lst:1169 OBJECT 6410164504120077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 20000
static const long long W_0567 = 123778314048364;
// N_GEN 1154 robot.lst:1171 OBJECT 3411154234111554 [PROVED]
static const long long W_0568 = 135250265571328;
// N_GEN 1156 robot.lst:1173 OBJECT 3660115002200000 [PROVED]
static const long long W_0569 = 133050283294720;
// N_GEN 1157 robot.lst:1175 OBJECT 3620105667700000 [PROVED]
static const long long W_0570 = 18143267381320;
// N_GEN 1159 robot.lst:1177 OBJECT 0410011700360110 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0571 = 623273599087;
// N_GEN 1161 robot.lst:1179 OBJECT 0011043600060157 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0572 = 2199256727493;
// N_GEN 1163 robot.lst:1181 OBJECT 0040001572477705 [PROVED]
static const long long W_0573 = 2336529358961;
// N_GEN 1165 robot.lst:1183 OBJECT 0042000400120161 [PROVED]
static const long long W_0574 = 135799367565366;
// N_GEN 1167 robot.lst:1187 OBJECT 3670110104100066 [TESTED] N2 R:
// +ДИСП70/ЯЧСLС=000066 +extra 00000
static const long long W_0575 = 620043633217;
// N_GEN 1169 robot.lst:1189 OBJECT 0011013536601101 [TESTED] N2 L:
// +ДИСП70/ЕСLС=000135 +extra 10000
static const long long W_0576 = 81363911376896;
// N_GEN 1171 robot.lst:1191 OBJECT 2240000302200000 [PROVED]
static const long long W_0577 = 97856549585913;
// N_GEN 1172 robot.lst:1193 OBJECT 2620000070101771 [PROVED]
static const long long W_0578 = 135250239357505;
// N_GEN 1174 robot.lst:1195 OBJECT 3660114636201101 [PROVED]
static const long long W_0579 = 263333039194126;
// N_GEN 1176 robot.lst:1197 OBJECT 7370000020440016 [PROVED]
static const long long W_0580 = 97856566363128;
// N_GEN 1178 robot.lst:1199 OBJECT 2620000170101770 [PROVED]
static const long long W_0581 = 135249929560142;
// N_GEN 1180 robot.lst:1201 OBJECT 3660112400360116 [PROVED]
static const long long W_0582 = 274877906981017;
// N_GEN 1182 robot.lst:1203 OBJECT 7640000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0583 = 2199263969280;
// N_GEN 1184 robot.lst:1205 OBJECT 0040001626200000 [PROVED]
static const long long W_0584 = 246840360472692;
// N_GEN 1186 robot.lst:1207 OBJECT 7010000000110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0585 = 135799467737088;
// N_GEN 1188 robot.lst:1209 OBJECT 3670110702200000 [PROVED]
static const long long W_0586 = 2336645832768;
// N_GEN 1189 robot.lst:1211 OBJECT 0042001274360100 [PROVED]
static const long long W_0587 = 90503800475648;
// N_GEN 1191 robot.lst:1213 OBJECT 2445001670150000 [PROVED]
static const long long W_0588 = 246290610946048;
// N_GEN 1193 robot.lst:1215 OBJECT 7000000030100000 [PROVED]
static const long long W_0589 = 894902992896;
// N_GEN 1195 robot.lst:1217 OBJECT 0015013430000000 [PROVED]
static const long long W_0590 = 11012346511648;
// N_GEN 1197 robot.lst:1219 OBJECT 0240200300100440 [TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0591 = 620522152058;
// N_GEN 1199 robot.lst:1221 OBJECT 0011017200120172 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0592 = 899946643849;
// N_GEN 1201 robot.lst:1223 OBJECT 0015061100000611 [TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 50000
static const long long W_0593 = 554587705466;
// N_GEN 1203 robot.lst:1225 OBJECT 0010044000150172 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0594 = 4832493571;
// N_GEN 1205 robot.lst:1227 OBJECT 0000044002400003 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0595 = 48378512211968;
// N_GEN 1207 robot.lst:1229 OBJECT 1300000002200000 [PROVED]
static const long long W_0596 = 2336543604744;
// N_GEN 1208 robot.lst:1231 OBJECT 0042000466400010 [PROVED]
static const long long W_0597 = 2062262784911;
// N_GEN 1210 robot.lst:1233 OBJECT 0036005034151617 [PROVED]
static const long long W_0598 = 257836489179136;
// N_GEN 1212 robot.lst:1235 OBJECT 7250007426200000 [PROVED]
static const long long W_0599 = 246306666250240;
// N_GEN 1214 robot.lst:1237 OBJECT 7000167526200000 [PROVED]
static const long long W_0600 = 229264083423380;
// N_GEN 1216 robot.lst:1239 OBJECT 6410166420110224 [TESTED] N2 R:
// +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
static const long long W_0601 = 135250168602687;
// N_GEN 1218 robot.lst:1241 OBJECT 3660114220260077 [TESTED] N2 R:
// +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
static const long long W_0602 = 2199074177024;
// N_GEN 1220 robot.lst:1243 OBJECT 0040000302200000 [PROVED]
static const long long W_0603 = 97856538051517;
// N_GEN 1221 robot.lst:1245 OBJECT 2620000014101675 [PROVED]
static const long long W_0604 = 624472818270;
// N_GEN 1223 robot.lst:1247 OBJECT 0011054536601136 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0605 = 2199081714267;
// N_GEN 1225 robot.lst:1251 OBJECT 0040000337001133 [PROVED]
static const long long W_0606 = 2336702922752;
// N_GEN 1227 robot.lst:1253 OBJECT 0042001626200000 [PROVED]
static const long long W_0607 = 53685972959232;
// N_GEN 1229 robot.lst:1255 OBJECT 1415167526200000 [PROVED]
static const long long W_0608 = 52792614518784;
// N_GEN 1231 robot.lst:1257 OBJECT 1400167502200000 [PROVED]
static const long long W_0609 = 257851540636234;
// N_GEN 1232 robot.lst:1259 OBJECT 7250167537001112 [PROVED]
static const long long W_0610 = 2336701374812;
// N_GEN 1234 robot.lst:1261 OBJECT 0042001620260534 [TESTED] N2 R:
// +ДИСП70/КСД3=000535 -literal 00001 +extra 60000
static const long long W_0611 = 97856548557748;
// N_GEN 1236 robot.lst:1263 OBJECT 2620000064151664 [PROVED]
static const long long W_0612 = 97856548504500;
// N_GEN 1238 robot.lst:1265 OBJECT 2620000064001664 [PROVED]
static const long long W_0613 = 136349659758592;
// N_GEN 1240 robot.lst:1267 OBJECT 3700114102200000 [PROVED]
static const long long W_0614 = 18142998861223;
// N_GEN 1241 robot.lst:1269 OBJECT 0410007700112647 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0615 = 124053930902102;
// N_GEN 1243 robot.lst:1271 OBJECT 3415161637001126 [PROVED]
static const long long W_0616 = 97856548537253;
// N_GEN 1245 robot.lst:1273 OBJECT 2620000064101645 [PROVED]
static const long long W_0617 = 620529451874;
// N_GEN 1247 robot.lst:1275 OBJECT 0011017234001542 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0618 = 629002666606;
// N_GEN 1249 robot.lst:1277 OBJECT 0011116336601156 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0619 = 2199272849511;
// N_GEN 1251 robot.lst:1279 OBJECT 0040001670100147 [PROVED]
static const long long W_0620 = 71057675059822;
// N_GEN 1253 robot.lst:1281 OBJECT 2012014736601156 [PROVED]
static const long long W_0621 = 5115918123577;
// N_GEN 1255 robot.lst:1283 OBJECT 0112344436701071 [TESTED] N2 L:
// +ДИСКИ/Е11Е9=073444 +extra 20000
static const long long W_0622 = 123709587316793;
// N_GEN 1257 robot.lst:1285 OBJECT 3410154200360071 [PROVED]
static const long long W_0623 = 123160575410176;
// N_GEN 1259 robot.lst:1287 OBJECT 3400161626200000 [PROVED]
static const long long W_0624 = 229263827656774;
// N_GEN 1261 robot.lst:1289 OBJECT 6410164500360106 [PROVED]
static const long long W_0625 = 136349022224384;
// N_GEN 1263 robot.lst:1291 OBJECT 3700107302200000 [PROVED]
static const long long W_0626 = 549761056768;
// N_GEN 1264 robot.lst:1293 OBJECT 0010000024000000 [PROVED]
static const long long W_0627 = 123709485255294;
// N_GEN 1266 robot.lst:1295 OBJECT 3410153373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0628 = 123709484235368;
// N_GEN 1268 robot.lst:1297 OBJECT 3410153367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0629 = 10995174736685;
// N_GEN 1270 robot.lst:1299 OBJECT 0240000337001455 [PROVED]
static const long long W_0630 = 18143083364355;
// N_GEN 1272 robot.lst:1301 OBJECT 0410010402400003 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0631 = 619875893931;
// N_GEN 1274 robot.lst:1303 OBJECT 0011012336701253 [PROVED]
static const long long W_0632 = 123159858790406;
// N_GEN 1276 robot.lst:1305 OBJECT 3400154350440006 [PROVED]
static const long long W_0633 = 2336630018201;
// N_GEN 1278 robot.lst:1307 OBJECT 0042001200110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0634 = 2199191617536;
// N_GEN 1280 robot.lst:1309 OBJECT 0040001202200000 [PROVED]
static const long long W_0635 = 81363885163306;
// N_GEN 1281 robot.lst:1311 OBJECT 2240000136201452 [PROVED]
static const long long W_0636 = 46179496493577;
// N_GEN 1283 robot.lst:1313 OBJECT 1240000037001011 [PROVED]
static const long long W_0637 = 123709729473156;
// N_GEN 1286 robot.lst:1318 OBJECT 3410155236601204 [PROVED]
static const long long W_0638 = 123847167705962;
// N_GEN 1288 robot.lst:1320 OBJECT 3412155234001552 [PROVED]
static const long long W_0639 = 1717987049482;
// N_GEN 1290 robot.lst:1322 OBJECT 0031000000400012 [PROVED]
static const long long W_0640 = 5034378592256;
// N_GEN 1292 robot.lst:1324 OBJECT 0111205026200000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0641 = 175921871077382;
// N_GEN 1294 robot.lst:1326 OBJECT 5000000050440006 [PROVED]
static const long long W_0642 = 90503658898283;
// N_GEN 1296 robot.lst:1328 OBJECT 2445000634101553 [PROVED]
static const long long W_0643 = 2199064937004;
// N_GEN 1298 robot.lst:1330 OBJECT 0040000237001054 [PROVED]
static const long long W_0644 = 123709461070634;
// N_GEN 1300 robot.lst:1332 OBJECT 3410153236701452 [PROVED]
static const long long W_0645 = 81363885359599;
// N_GEN 1302 robot.lst:1334 OBJECT 2240000137000757 [PROVED]
static const long long W_0646 = 551675757407;
// N_GEN 1305 robot.lst:1337 OBJECT 0010016234001537 [PROVED]
static const long long W_0647 = 35734127939737;
// N_GEN 1307 robot.lst:1339 OBJECT 1010000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0648 = 2199159603200;
// N_GEN 1309 robot.lst:1341 OBJECT 0040001010100000 [PROVED]
static const long long W_0649 = 123777089995438;
// N_GEN 1311 robot.lst:1343 OBJECT 3411143136601256 [PROVED]
static const long long W_0650 = 35734135284505;
// N_GEN 1313 robot.lst:1345 OBJECT 1010000034121431 [PROVED]
static const long long W_0651 = 757096031001;
// N_GEN 1315 robot.lst:1347 OBJECT 0013010634121431 [PROVED]
static const long long W_0652 = 35184379466521;
// N_GEN 1317 robot.lst:1349 OBJECT 1000000034111431 [PROVED]
static const long long W_0653 = 135251439976448;
// N_GEN 1319 robot.lst:1351 OBJECT 3660125602200000 [PROVED]
static const long long W_0654 = 35734128025675;
// N_GEN 1320 robot.lst:1353 OBJECT 1010000000360113 [PROVED]
static const long long W_0655 = 620429509266;
// N_GEN 1322 robot.lst:1355 OBJECT 0011016436601222 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0656 = 2199058010114;
// N_GEN 1324 robot.lst:1357 OBJECT 0040000204450002 [PROVED]
static const long long W_0657 = 136350414733312;
// N_GEN 1326 robot.lst:1359 OBJECT 3700121602200000 [PROVED]
static const long long W_0658 = 37658331709553;
// N_GEN 1327 robot.lst:1361 OBJECT 1044000337000161 [PROVED]
static const long long W_0659 = 2336529358962;
// N_GEN 1329 robot.lst:1363 OBJECT 0042000400120162 [PROVED]
static const long long W_0660 = 135798393544706;
// N_GEN 1331 robot.lst:1365 OBJECT 3670100700420002 [PROVED]
static const long long W_0661 = 123159988207616;
// N_GEN 1333 robot.lst:1367 OBJECT 3400155326200000 [PROVED]
static const long long W_0662 = 176471623598954;
// N_GEN 1335 robot.lst:1369 OBJECT 5010000034001552 [PROVED]
static const long long W_0663 = 2062842630260;
// N_GEN 1337 robot.lst:1371 OBJECT 0036011300110164 [TESTED] N2 R:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0664 = 2199080960874;
// N_GEN 1339 robot.lst:1373 OBJECT 0040000334101552 [PROVED]
static const long long W_0665 = 2063362724171;
// N_GEN 1341 robot.lst:1375 OBJECT 0036015200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0666 = 135251271745542;
// N_GEN 1343 robot.lst:1377 OBJECT 3660124400400006 [PROVED]
static const long long W_0667 = 2062262776682;
// N_GEN 1345 robot.lst:1381 OBJECT 0036005034131552 [PROVED]
static const long long W_0668 = 898604507449;
// N_GEN 1347 robot.lst:1383 OBJECT 0015047100120471 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 50000
static const long long W_0669 = 123778431452010;
// N_GEN 1349 robot.lst:1385 OBJECT 3411155134001552 [PROVED]
static const long long W_0670 = 117647727534086;
// N_GEN 1351 robot.lst:1387 OBJECT 3257777700420006 [PROVED]
static const long long W_0671 = 2061964034054;
// N_GEN 1353 robot.lst:1389 OBJECT 0036002650440006 [PROVED]
static const long long W_0672 = 90503657857024;
// N_GEN 1355 robot.lst:1391 OBJECT 2445000630120000 [PROVED]
static const long long W_0673 = 623732891648;
// N_GEN 1357 robot.lst:1393 OBJECT 0011047130120000 [TESTED] N2 L:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0674 = 105553116405770;
// N_GEN 1359 robot.lst:1395 OBJECT 3000000000420012 [PROVED]
static const long long W_0675 = 108027193328298;
// N_GEN 1361 robot.lst:1397 OBJECT 3044001237001252 [PROVED]
static const long long W_0676 = 123709728789353;
// N_GEN 1363 robot.lst:1399 OBJECT 3410155234111551 [PROVED]
static const long long W_0677 = 123159965736970;
// N_GEN 1365 robot.lst:1401 OBJECT 3400155200420012 [PROVED]
static const long long W_0678 = 133052336340992;
// N_GEN 1367 robot.lst:1403 OBJECT 3620125117500000 [PROVED]
static const long long W_0679 = 549763154794;
// N_GEN 1369 robot.lst:1405 OBJECT 0010000034001552 [PROVED]
static const long long W_0680 = 136348770566144;
// N_GEN 1371 robot.lst:1407 OBJECT 3700105402200000 [PROVED]
static const long long W_0681 = 90503604486154;
// N_GEN 1372 robot.lst:1409 OBJECT 2445000314440012 [PROVED]
static const long long W_0682 = 124053326136170;
// N_GEN 1374 robot.lst:1411 OBJECT 3415155234001552 [PROVED]
static const long long W_0683 = 549763154783;
// N_GEN 1377 robot.lst:1414 OBJECT 0010000034001537 [PROVED]
static const long long W_0684 = 178395795300353;
// N_GEN 1379 robot.lst:1416 OBJECT 5044000200420001 [PROVED]
static const long long W_0685 = 123145962012673;
// N_GEN 1381 robot.lst:1418 OBJECT 3400004724440001 [PROVED]
static const long long W_0686 = 35734128025675;
// N_GEN 1383 robot.lst:1420 OBJECT 1010000000360113 [PROVED]
static const long long W_0687 = 620421578755;
// N_GEN 1385 robot.lst:1422 OBJECT 0011016400400003 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0688 = 35734128025688;
// N_GEN 1387 robot.lst:1424 OBJECT 1010000000360130 [PROVED]
static const long long W_0689 = 621032768398;
// N_GEN 1389 robot.lst:1426 OBJECT 0011023034001616 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0690 = 35734128025706;
// N_GEN 1391 robot.lst:1428 OBJECT 1010000000360152 [PROVED]
static const long long W_0691 = 624028680198;
// N_GEN 1393 robot.lst:1430 OBJECT 0011051300400006 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0692 = 549757911040;
// N_GEN 1395 robot.lst:1432 OBJECT 0010000010000000 [PROVED]
static const long long W_0693 = 18159104970854;
// N_GEN 1397 robot.lst:1434 OBJECT 0410177700050146 [PROVED]
static const long long W_0694 = 17609349275654;
// N_GEN 1399 robot.lst:1436 OBJECT 0400177700420006 [PROVED]
static const long long W_0695 = 123916483952654;
// N_GEN 1401 robot.lst:1438 OBJECT 3413161600400016 [PROVED]
static const long long W_0696 = 624062234637;
// N_GEN 1403 robot.lst:1440 OBJECT 0011051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0697 = 2336704467800;
// N_GEN 1405 robot.lst:1442 OBJECT 0042001634111530 [PROVED]
static const long long W_0698 = 11012346521240;
// N_GEN 1407 robot.lst:1446 OBJECT 0240200300123230 [TESTED] N2 R:
// +ДИСП70/ЗОНВЫ=003230 +extra 20000
static const long long W_0699 = 620429509335;
// N_GEN 1409 robot.lst:1448 OBJECT 0011016436601327 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 10000
static const long long W_0700 = 10995167199232;
// N_GEN 1411 robot.lst:1450 OBJECT 0240000302200000 [PROVED]
static const long long W_0701 = 2336570258318;
// N_GEN 1412 robot.lst:1452 OBJECT 0042000634131616 [PROVED]
static const long long W_0702 = 2199241396557;
// N_GEN 1416 robot.lst:1456 OBJECT 0040001500110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0703 = 2199258275853;
// N_GEN 1418 robot.lst:1458 OBJECT 0040001600420015 [PROVED]
static const long long W_0704 = 2062742061069;
// N_GEN 1420 robot.lst:1460 OBJECT 0036010500400015 [PROVED]
static const long long W_0705 = 125688154719086;
// N_GEN 1422 robot.lst:1462 OBJECT 3445001564101556 [PROVED]
static const long long W_0706 = 247185095525230;
// N_GEN 1424 robot.lst:1464 OBJECT 7015010364001556 [PROVED]
static const long long W_0707 = 123160603721728;
// N_GEN 1426 robot.lst:1466 OBJECT 3400162002200000 [PROVED]
static const long long W_0708 = 123709544923878;
// N_GEN 1427 robot.lst:1468 OBJECT 3410153736601346 [PROVED]
static const long long W_0709 = 4978978623591;
// N_GEN 1429 robot.lst:1470 OBJECT 0110350220110147 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +extra 00000
static const long long W_0710 = 135252379049990;
// N_GEN 1431 robot.lst:1472 OBJECT 3660134600420006 [PROVED]
static const long long W_0711 = 123916483944488;
// N_GEN 1433 robot.lst:1474 OBJECT 3413161600360050 [PROVED]
static const long long W_0712 = 762474189106;
// N_GEN 1435 robot.lst:1476 OBJECT 0013060700150462 [TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0713 = 895063198334;
// N_GEN 1437 robot.lst:1478 OBJECT 0015014573105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0714 = 133052926656512;
// N_GEN 1439 robot.lst:1480 OBJECT 3620131433400000 [PROVED]
static const long long W_0715 = 117647735521973;
// N_GEN 1441 robot.lst:1482 OBJECT 3257777737001265 [PROVED]
static const long long W_0716 = 133053393305600;
// N_GEN 1443 robot.lst:1484 OBJECT 3620135017500000 [PROVED]
static const long long W_0717 = 4978998579934;
// N_GEN 1445 robot.lst:1486 OBJECT 0110350334211336 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
static const long long W_0718 = 124050994103008;
// N_GEN 1449 robot.lst:1490 OBJECT 3415133734001340 [PROVED]
static const long long W_0719 = 4978991292460;
// N_GEN 1451 robot.lst:1492 OBJECT 0110350300360054 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
static const long long W_0720 = 124325838455521;
// N_GEN 1453 robot.lst:1494 OBJECT 3421133534001341 [PROVED]
static const long long W_0721 = 4978991292436;
// N_GEN 1455 robot.lst:1496 OBJECT 0110350300360024 [TESTED] N2 L:
// +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
static const long long W_0722 = 2062732546780;
// N_GEN 1457 robot.lst:1498 OBJECT 0036010434151334 [PROVED]
static const long long W_0723 = 123157691826920;
// N_GEN 1459 robot.lst:1500 OBJECT 3400134236201350 [PROVED]
static const long long W_0724 = 257285735727130;
// N_GEN 1461 robot.lst:1502 OBJECT 7240000070440032 [PROVED]
static const long long W_0725 = 133053270327296;
// N_GEN 1463 robot.lst:1504 OBJECT 3620134072400000 [PROVED]
static const long long W_0726 = 551300106530;
// N_GEN 1465 robot.lst:1506 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0727 = 552188547699;
// N_GEN 1467 robot.lst:1508 OBJECT 0010022100111163 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0728 = 2199259336718;
// N_GEN 1469 robot.lst:1512 OBJECT 0040001604450016 [PROVED]
static const long long W_0729 = 229249313186686;
// N_GEN 1471 robot.lst:1514 OBJECT 6410010370121576 [PROVED]
static const long long W_0730 = 246305604109315;
// N_GEN 1473 robot.lst:1516 OBJECT 7000157602402003 [PROVED]
static const long long W_0731 = 28328067780;
// N_GEN 1475 robot.lst:1518 OBJECT 0000323037001304 [TESTED] N2 L:
// +ДИСП70/ЗОНВЫ=003230 +extra 00000
static const long long W_0732 = 64981513253;
// N_GEN 1477 robot.lst:1520 OBJECT 0000744114632045 [PROVED]
static const long long W_0733 = 16557351571215;
// N_GEN 1478 robot.lst:1521 OBJECT 0360741703607417 [PROVED]
static const long long W_0734 = 64677154575;
// N_GEN 1479 robot.lst:1522 OBJECT 0000741703607417 [PROVED]
static const long long W_0735 = 2199023255552;
// N_GEN 1480 robot.lst:1523 OBJECT 0040000000000000 [PROVED]
static const long long W_0736 = 0;
// N_GEN 1481 robot.lst:1524 OBJECT 0000000000000000 [PROVED]
static const long long W_0737 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 52841556877870;
// N_GEN 1482 robot.lst:1525 OBJECT 1400744216421056 [PROVED]
static const long long W_0740 = 39720111775794;
// N_GEN robot.lst:0 OBJECT 1102001711620062 [PROVED]
static const long long W_0741 = 40888928636687;
// N_GEN robot.lst:0 OBJECT 1123006204207417 [PROVED]
static const long long W_0742 = 133053396418560;
// N_GEN 1483 robot.lst:1528 OBJECT 3620135033400000 [PROVED]
static const long long W_0743 = 117647735521973;
// N_GEN 1485 robot.lst:1530 OBJECT 3257777737001265 [PROVED]
static const long long W_0744 = 133053443604480;
// N_GEN 1487 robot.lst:1532 OBJECT 3620135317400000 [PROVED]
static const long long W_0745 = 55250494050306;
// N_GEN 1489 robot.lst:1534 OBJECT 1444000204450002 [PROVED]
static const long long W_0746 = 35734136029870;
// N_GEN 1491 robot.lst:1536 OBJECT 1010000037001256 [PROVED]
static const long long W_0747 = 123709544923985;
// N_GEN 1494 robot.lst:1539 OBJECT 3410153736601521 [PROVED]
static const long long W_0748 = 551697817749;
// N_GEN 1496 robot.lst:1541 OBJECT 0010016360120225 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0749 = 88595080676262;
// N_GEN 1498 robot.lst:1543 OBJECT 2411164624001646 [PROVED]
static const long long W_0750 = 11012346511744;
// N_GEN 1500 robot.lst:1545 OBJECT 0240200300100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0751 = 71263628337243;
// N_GEN 1502 robot.lst:1547 OBJECT 2015013320120133 [PROVED]
static const long long W_0752 = 6443106307;
// N_GEN 1504 robot.lst:1549 OBJECT 0000060002400003 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0753 = 2336495886386;
// N_GEN 1506 robot.lst:1551 OBJECT 0042000200360062 [PROVED]
static const long long W_0754 = 123159846715393;
// N_GEN 1508 robot.lst:1553 OBJECT 3400154272400001 [PROVED]
static const long long W_0755 = 133053616619520;
// N_GEN 1510 robot.lst:1555 OBJECT 3620136543400000 [PROVED]
static const long long W_0756 = 257286744899584;
// N_GEN 1512 robot.lst:1557 OBJECT 7240007502200000 [PROVED]
static const long long W_0757 = 27487805408189;
// N_GEN 1513 robot.lst:1559 OBJECT 0620000070101675 [PROVED]
static const long long W_0758 = 123847033525101;
// N_GEN 1515 robot.lst:1561 OBJECT 3412154234111555 [PROVED]
static const long long W_0759 = 135252796932097;
// N_GEN 1517 robot.lst:1563 OBJECT 3660137672500001 [PROVED]
static const long long W_0760 = 136352142786560;
// N_GEN 1519 robot.lst:1565 OBJECT 3700136502200000 [PROVED]
static const long long W_0761 = 551692575597;
// N_GEN 1520 robot.lst:1567 OBJECT 0010016334121555 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0762 = 688903984061;
// N_GEN 1522 robot.lst:1569 OBJECT 0012014570111675 [TESTED] N2 L:
// +ДИСП70/Е14=000145 +extra 20000
static const long long W_0763 = 246306660556808;
// N_GEN 1524 robot.lst:1571 OBJECT 7000167500420010 [PROVED]
static const long long W_0764 = 2062437897149;
// N_GEN 1526 robot.lst:1573 OBJECT 0036006270151675 [PROVED]
static const long long W_0765 = 246306668544790;
// N_GEN 1528 robot.lst:1577 OBJECT 7000167537001426 [PROVED]
static const long long W_0766 = 2336704430946;
// N_GEN 1530 robot.lst:1579 OBJECT 0042001634001542 [PROVED]
static const long long W_0767 = 20135049495289;
// N_GEN 1532 robot.lst:1581 OBJECT 0445001636201371 [PROVED]
static const long long W_0768 = 156680421671869;
// N_GEN 1534 robot.lst:1583 OBJECT 4350000070101675 [PROVED]
static const long long W_0769 = 624464887821;
// N_GEN 1536 robot.lst:1585 OBJECT 0011054500400015 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0770 = 549770494909;
// N_GEN 1538 robot.lst:1587 OBJECT 0010000070001675 [PROVED]
static const long long W_0771 = 117097938616320;
// N_GEN 1540 robot.lst:1589 OBJECT 3247777502200000 [PROVED]
static const long long W_0772 = 275427529129984;
// N_GEN 1541 robot.lst:1591 OBJECT 7647777002200000 [PROVED]
static const long long W_0773 = 27487806456764;
// N_GEN 1542 robot.lst:1593 OBJECT 0620000074101674 [PROVED]
static const long long W_0774 = 107066068865176;
// N_GEN 1544 robot.lst:1595 OBJECT 3026010300110230 [TESTED] N2 L:
// +ДИСП70/КСД1=000100 +literal 00003 +extra 60000
static const long long W_0775 = 123847034209041;
// N_GEN 1546 robot.lst:1597 OBJECT 3412154236601421 [PROVED]
static const long long W_0776 = 133053892493312;
// N_GEN 1548 robot.lst:1599 OBJECT 3620140577700000 [PROVED]
static const long long W_0777 = 133053866278912;
// N_GEN 1550 robot.lst:1601 OBJECT 3620140433700000 [PROVED]
static const long long W_0778 = 257285738876942;
// N_GEN 1552 robot.lst:1603 OBJECT 7240000104450016 [PROVED]
static const long long W_0779 = 246856423613282;
// N_GEN 1554 robot.lst:1605 OBJECT 7010167534121542 [PROVED]
static const long long W_0780 = 624472818446;
// N_GEN 1556 robot.lst:1607 OBJECT 0011054536601416 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0781 = 257835501617931;
// N_GEN 1558 robot.lst:1609 OBJECT 7250000137001413 [PROVED]
static const long long W_0782 = 2336695034813;
// N_GEN 1560 robot.lst:1611 OBJECT 0042001570121675 [PROVED]
static const long long W_0783 = 624479478717;
// N_GEN 1562 robot.lst:1613 OBJECT 0011054570121675 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0784 = 246306668544790;
// N_GEN 1564 robot.lst:1615 OBJECT 7000167537001426 [PROVED]
static const long long W_0785 = 551691526296;
// N_GEN 1566 robot.lst:1617 OBJECT 0010016330120230 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0786 = 20135074108348;
// N_GEN 1568 robot.lst:1619 OBJECT 0445001774111674 [PROVED]
static const long long W_0787 = 263898829824013;
// N_GEN 1570 robot.lst:1621 OBJECT 7400167400420015 [PROVED]
static const long long W_0788 = 107070866117564;
// N_GEN 1572 robot.lst:1623 OBJECT 3026054074151674 [TESTED] N2 L:
// +ДИСП70/КСД3=000535 +literal 00003 +extra 60000
static const long long W_0789 = 263898830274560;
// N_GEN 1574 robot.lst:1625 OBJECT 7400167402200000 [PROVED]
static const long long W_0790 = 554587689063;
// N_GEN 1575 robot.lst:1627 OBJECT 0010044000110147 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0791 = 692026605856;
// N_GEN 1577 robot.lst:1629 OBJECT 0012044000000440 [TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 20000
static const long long W_0792 = 136343485743104;
// N_GEN 1579 robot.lst:1631 OBJECT 3700036102200000 [PROVED]
static const long long W_0793 = 123145302310912;
// N_GEN 1580 robot.lst:1633 OBJECT 3400000000000000 [PROVED]
static const long long W_0794 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 4915855360;
// N_GEN 1582 robot.lst:1635 OBJECT 0000044500400000 [PROVED]
static const long long W_0796 = 143087827755320;
// N_GEN 1583 robot.lst:1636 OBJECT 4042147311220470 [PROVED]
static const long long W_0797 = 36899023041841;
// N_GEN 1584 robot.lst:1637 OBJECT 1030747112232461 [PROVED]
static const long long W_0798 = 108304051241099;
// N_GEN 1585 robot.lst:1638 OBJECT 3050020040100213 [PROVED]
static const long long W_0799 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 109403562883098;
// N_GEN 1587 robot.lst:1642 OBJECT 3070020040134032 [PROVED]
static const long long W_0802 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 29139214041216;
// N_GEN 1589 robot.lst:1644 OBJECT 0650020040100200 [PROVED]
static const long long W_0805 = 108965459354138;
// N_GEN 1590 robot.lst:1645 OBJECT 3061517737661032 [PROVED]
static const long long W_0806 = 140185083477887;
// N_GEN 1591 robot.lst:1646 OBJECT 3767754206477577 [PROVED]
static const long long W_0807 = 107865947726362;
// N_GEN 1592 robot.lst:1647 OBJECT 3041517737661032 [PROVED]
static const long long W_0808 = 140185083477885;
// N_GEN 1593 robot.lst:1648 OBJECT 3767754206477575 [PROVED]
static const long long W_0809 = 108289010434048;
// N_GEN 1594 robot.lst:1649 OBJECT 3047640000000000 [PROVED]
static const long long W_0810 = 549761056768;
// N_GEN 1595 robot.lst:1650 OBJECT 0010000024000000 [PROVED]
static const long long W_0811 = 123709485255294;
// N_GEN 1597 robot.lst:1652 OBJECT 3410153373105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0812 = 123709484235368;
// N_GEN 1599 robot.lst:1654 OBJECT 3410153367175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0813 = 123709612065250;
// N_GEN 1601 robot.lst:1656 OBJECT 3410154336700742 [PROVED]
static const long long W_0814 = 2336546218046;
// N_GEN 1606 robot.lst:1661 OBJECT 0042000500360076 [PROVED]
static const long long W_0815 = 762481476453;
// N_GEN 1608 robot.lst:1663 OBJECT 0013060734001545 [TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0816 = 106102872117561;
// N_GEN 1610 robot.lst:1665 OBJECT 3010000000110471 [TESTED] N2 R:
// +ДИСП70/Е44Е43=000471 +extra 10000
static const long long W_0817 = 2062966370304;
// N_GEN 1612 robot.lst:1667 OBJECT 0036012230130000 [PROVED]
static const long long W_0818 = 620999258981;
// N_GEN 1614 robot.lst:1669 OBJECT 0011022634131545 [TESTED] N2 L:
// +ДИСП70/Е36П25=000226 +extra 10000
static const long long W_0819 = 123159889084761;
// N_GEN 1616 robot.lst:1671 OBJECT 3400154534100531 [PROVED]
static const long long W_0820 = 2062725177457;
// N_GEN 1618 robot.lst:1673 OBJECT 0036010400060161 [PROVED]
static const long long W_0821 = 123159898628101;
// N_GEN 1620 robot.lst:1675 OBJECT 3400154600420005 [PROVED]
static const long long W_0822 = 2062631883667;
// N_GEN 1622 robot.lst:1677 OBJECT 0036007634151623 [PROVED]
static const long long W_0823 = 124053251740035;
// N_GEN 1624 robot.lst:1679 OBJECT 3415154600150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0824 = 9895620151934;
// N_GEN 1626 robot.lst:1682 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0825 = 10995169394675;
// N_GEN 1627 robot.lst:1683 OBJECT 0240000312477763 [PROVED]
static const long long W_0826 = 133054481858560;
// N_GEN 1629 robot.lst:1685 OBJECT 3620145110100000 [PROVED]
static const long long W_0827 = 97856755073027;
// N_GEN 1631 robot.lst:1687 OBJECT 2620001510000003 [PROVED]
static const long long W_0828 = 133054768054272;
// N_GEN 1633 robot.lst:1689 OBJECT 3620147213700000 [PROVED]
static const long long W_0829 = 123700846301470;
// N_GEN 1635 robot.lst:1691 OBJECT 3410053100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0830 = 123151091531809;
// N_GEN 1637 robot.lst:1693 OBJECT 3400053104100041 [PROVED]
static const long long W_0831 = 2062725189965;
// N_GEN 1639 robot.lst:1695 OBJECT 0036010400110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0832 = 124054023483506;
// N_GEN 1641 robot.lst:1697 OBJECT 3415162400130162 [PROVED]
static const long long W_0833 = 87960964857889;
// N_GEN 1643 robot.lst:1699 OBJECT 2400000204100041 [PROVED]
static const long long W_0834 = 757760786465;
// N_GEN 1645 robot.lst:1701 OBJECT 0013015604000041 [PROVED]
static const long long W_0835 = 88510686089300;
// N_GEN 1647 robot.lst:1703 OBJECT 2410000000150124 [PROVED]
static const long long W_0836 = 87960931303487;
// N_GEN 1649 robot.lst:1707 OBJECT 2400000004100077 [TESTED] N2 R:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0837 = 87960954962265;
// N_GEN 1651 robot.lst:1709 OBJECT 2400000136300531 [PROVED]
static const long long W_0838 = 88526531068774;
// N_GEN 1653 robot.lst:1711 OBJECT 2410166034001546 [TESTED] N2 L:
// +КИТ/ШИФР=000260 +literal 01400 +extra 00000
static const long long W_0839 = 124328153756520;
// N_GEN 1655 robot.lst:1713 OBJECT 3421154734131550 [PROVED]
static const long long W_0840 = 87961038259046;
// N_GEN 1657 robot.lst:1715 OBJECT 2400000634101546 [PROVED]
static const long long W_0841 = 2062262801255;
// N_GEN 1659 robot.lst:1717 OBJECT 0036005034211547 [PROVED]
static const long long W_0842 = 123915851530247;
// N_GEN 1661 robot.lst:1719 OBJECT 3413155024000007 [PROVED]
static const long long W_0843 = 133596456190816;
// N_GEN 1663 robot.lst:1721 OBJECT 3630053124101540 [TESTED] N2 R:
// +ПЛАН2/ФИО=000140 +literal 01400 +extra 00000
static const long long W_0844 = 123915851530249;
// N_GEN 1665 robot.lst:1723 OBJECT 3413155024000011 [PROVED]
static const long long W_0845 = 133596456190832;
// N_GEN 1667 robot.lst:1725 OBJECT 3630053124101560 [TESTED] N2 R:
// +ПЛАН2/ФИО1=000160 +literal 01400 +extra 00000
static const long long W_0846 = 123915851530250;
// N_GEN 1669 robot.lst:1727 OBJECT 3413155024000012 [PROVED]
static const long long W_0847 = 123709653027454;
// N_GEN 1671 robot.lst:1729 OBJECT 3410154573105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0848 = 136347529052160;
// N_GEN 1673 robot.lst:1731 OBJECT 3700074202200000 [PROVED]
static const long long W_0849 = 10995173982247;
// N_GEN 1675 robot.lst:1734 OBJECT 0240000334100047 [PROVED]
static const long long W_0850 = 2199047963117;
// N_GEN 1677 robot.lst:1736 OBJECT 0040000136200755 [PROVED]
static const long long W_0851 = 46179496493693;
// N_GEN 1679 robot.lst:1738 OBJECT 1240000037001175 [PROVED]
static const long long W_0852 = 18764998447360;
// N_GEN 1681 robot.lst:1740 OBJECT 0421042104210400 [PROVED]
static const long long W_0853 = 14;
// N_GEN 1682 robot.lst:1741 OBJECT 0000000000000016 [PROVED]
static const long long W_0854 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 281474976710624;
// N_GEN 1685 robot.lst:1744 OBJECT 7777777777777740 [PROVED]
static const long long W_0857 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 1;
// N_GEN 1692 robot.lst:1751 OBJECT 0000000000000001 [PROVED]
static const long long W_0864 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 1;
// N_GEN 1696 robot.lst:1755 OBJECT 0000000000000001 [PROVED]
static const long long W_0868 = 1;
// N_GEN 1697 robot.lst:1756 OBJECT 0000000000000001 [PROVED]
static const long long W_0869 = 0;
// N_GEN 1698 robot.lst:1757 OBJECT 0000000000000000 [PROVED]
static const long long W_0870 = 0;
// N_GEN 1699 robot.lst:1758 OBJECT 0000000000000000 [PROVED]
static const long long W_0871 = 16557351571215;
// N_GEN 1700 robot.lst:1759 OBJECT 0360741703607417 [PROVED]
static const long long W_0872 = 1103823438081;
// N_GEN 1701 robot.lst:1760 OBJECT 0020040100200401 [PROVED]
static const long long W_0873 = 281474972518399;
// N_GEN 1702 robot.lst:1761 OBJECT 7777777760003777 [PROVED]
static const long long W_0874 = 0;
// N_GEN 1703 robot.lst:1762 OBJECT 0000000000000000 [PROVED]
static const long long W_0875 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 281474976706560;
// N_GEN 1705 robot.lst:1764 OBJECT 7777777777770000 [PROVED]
static const long long W_0877 = 16760832;
// N_GEN 1706 robot.lst:1765 OBJECT 0000000077740000 [PROVED]
static const long long W_0878 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 262709727723520;
// N_GEN 1709 robot.lst:1768 OBJECT 7356734000000000 [PROVED]
static const long long W_0912 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN robot.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 1073710079;
// N_GEN robot.lst:0 OBJECT 0000007777701777 [PROVED]
static const long long W_0915 = 134168;
// N_GEN robot.lst:0 OBJECT 0000000000406030 [PROVED]
static const long long W_0916 = 107865947726592;
// N_GEN robot.lst:0 OBJECT 3041517737661400 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // === SECTION: ∧ВS ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST robot.lst:22 N_GEN 0081 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST robot.lst:23 N_GEN 0082 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST robot.lst:24 N_GEN 0083 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST robot.lst:25 N_GEN 0084 КОМАНДА 0000000200 300003 КОНД
// В’200300003’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000200300003
    // TEXT _ _ 2 1 0^ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST robot.lst:26 N_GEN 0085 КОМАНДА 0000000000 000000 КОНД
// (16)В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: ПР14 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST robot.lst:27 N_GEN 0086 КОМАНДА 0000000000 000013 ПР14
// КОНД В’13’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000013
    // TEXT _ _ _ _ _ -
    emit_text_word(TEXT_02, f);
    // === SECTION: КУСКТ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST robot.lst:28 N_GEN 0087 КОМАНДА 0000045000 000000 КУСКТ
// КОНД М24В’450’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000045000000000
    // TEXT _ 1 И _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: КУСБОР ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST robot.lst:29 N_GEN 0088 КОМАНДА 0000000000 400010 КУСБОР
// КОНД М17В’1’В’10’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400010
    // TEXT _ _ _ 2 _ 8
    emit_text_word(TEXT_04, f);
    // === SECTION: РАЗРЯД ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST robot.lst:30 N_GEN 0089 КОМАНДА 0000000000 000010 РАЗРЯД
// КОНД В’10’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    // TEXT _ _ _ _ _ 8
    emit_text_word(TEXT_05, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST robot.lst:31 N_GEN 0090 КОМАНДА 1000000000 000000 КОНД
// М45В’1’ СLС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000000000000000
    // TEXT А _ _ _ _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST robot.lst:32 N_GEN 0091 КОМАНДА 0000000010 000000 КОНД
// М21В’1’ ПЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000010000000
    // TEXT _ _ _ А _ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST robot.lst:33 N_GEN 0092 КОМАНДА 2000000000 000000 КОНД
// М46В’1’ АЦПУ-1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2000000000000000
    // TEXT F _ _ _ _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST robot.lst:34 N_GEN 0093 КОМАНДА 0000000000 400000 КОНД
// М17В’1’ ПИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400000
    // TEXT _ _ _ 2 _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST robot.lst:35 N_GEN 0094 КОМАНДА 2000000000 000000 КОНД
// М46В’1’ АЦПУ0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2000000000000000
    // TEXT F _ _ _ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST robot.lst:37 N_GEN 0096 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST robot.lst:38 N_GEN 0097 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: КУСРБ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST robot.lst:39 N_GEN 0098 КОМАНДА 0000000000 000000 КУСРБ
// КОНД В’0’ ЧТ КАТАЛОГА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: ЛИСТ ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST robot.lst:40 N_GEN 0099 КОМАНДА 0000000000 000000 ЛИСТ
// КОНД В’0’ НОМЕР ЛИСТА ДЛЯ КУСА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST robot.lst:41 N_GEN 0100 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: КУСЧТ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST robot.lst:42 N_GEN 0101 КОМАНДА 0000000000 000000 КУСЧТ
// КОНД В’0’ ЧТЕНИЕ ЗОНЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST robot.lst:43 N_GEN 0102 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: С5 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST robot.lst:44 N_GEN 0103 КОМАНДА 0000000000 000000 С5 КОНД
// В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: СЛЕД ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST robot.lst:45 N_GEN 0104 КОМАНДА 07 27 00533 10533 СЛЕД ПЕ
// ДАЙЗОН
// GENERATED/FROM-LST robot.lst:46 N_GEN 0105 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ЛИСТ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670053367104516
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST robot.lst:47 N_GEN 0106 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:48 N_GEN 0107 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST robot.lst:49 N_GEN 0108 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST robot.lst:50 N_GEN 0109 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000100360076
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST robot.lst:51 N_GEN 0110 КОМАНДА 07 000 0043 10043 ЗП ЛИСТ
// GENERATED/FROM-LST robot.lst:52 N_GEN 0111 КОМАНДА 07 015 0027 10027 ИЛИ
// КУСКТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004334150027
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST robot.lst:53 N_GEN 0112 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST robot.lst:54 N_GEN 0113 КОМАНДА 07 000 1621 11621 ЗП
// КУСРАБ КУС ЗП КАТАЛОГА
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060634001621
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST robot.lst:55 N_GEN 0114 КОМАНДА 00 013 0141  СЛЦ   Е18
// GENERATED/FROM-LST robot.lst:56 N_GEN 0115 КОМАНДА 07 000 0042 10042 ЗП КУСРБ
// КУС ЧТ КАТАЛОГА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013014134000042
    emit_word(W_0045, f);
    // === SECTION: НАЧ ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST robot.lst:57 N_GEN 0116 КОМАНДА 00 010 0140 НАЧ СЧ Е19
// БЛОК ПРОВЕРКИ НАЛИЧИЯ РАБОТ
// GENERATED/FROM-LST robot.lst:58 N_GEN 0117 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010014002402003
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST robot.lst:59 N_GEN 0118 КОМАНДА 00 012 0000  НТЖ   ШКПЛАН
// GENERATED/FROM-LST robot.lst:60 N_GEN 0119 КОМАНДА 07 27 00121 10121 ПЕ ОБР
// РАБОТА ЕСТЬ
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012061136700121
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST robot.lst:61 N_GEN 0120 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/FROM-LST robot.lst:62 N_GEN 0121 КОМАНДА 07 010 0042 10042 СЧ КУСРБ
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061134100042
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST robot.lst:64 N_GEN 0122 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    // TEXT 9 _ _ "^ 9^ ⩽
    emit_text_word(TEXT_12, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST robot.lst:65 N_GEN 0123 КОМАНДА 07 010 1525 11525 СЧ
// МАСПЕЧ
// GENERATED/FROM-LST robot.lst:66 N_GEN 0124 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410152500120375
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST robot.lst:67 N_GEN 0125 КОМАНДА 07 000 1525 11525 ЗП
// МАСПЕЧ МЕНЯЕМ ПОРЯДОК ВЫБОРА АЦПУ
// GENERATED/FROM-LST robot.lst:68 N_GEN 0126 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400152573104603
    emit_word(W_0051, f);
    // === SECTION: УПИ ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST robot.lst:69 N_GEN 0127 КОМАНДА 07 010 1620 11620 УПИ СЧ
// Р4
// GENERATED/FROM-LST robot.lst:70 N_GEN 0128 КОМАНДА 07 26 00111 10111 ПО УП1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410162036600111
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST robot.lst:71 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:72 N_GEN 0130 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_13, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST robot.lst:73 N_GEN 0131 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:74 N_GEN 0132 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST robot.lst:75 N_GEN 0133 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST robot.lst:76 N_GEN 0134 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000100360076
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST robot.lst:77 N_GEN 0135 КОМАНДА 07 013 1433 11433 СЛЦ КШ
// GENERATED/FROM-LST robot.lst:78 N_GEN 0136 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413143300130606
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST robot.lst:81 N_GEN 0137 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:82 N_GEN 0138 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400161667175105
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST robot.lst:83 N_GEN 0139 КОМАНДА 07 22 00107 10107 МОДА УП
// GENERATED/FROM-LST robot.lst:84 N_GEN 0140 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010756400000
    emit_word(W_0058, f);
    // === SECTION: УП2 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST robot.lst:85 N_GEN 0141 КОМАНДА 07 010 1616 11616 УП2 СЧ
// Р2
// GENERATED/FROM-LST robot.lst:86 N_GEN 0142 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410161673105176
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST robot.lst:87 N_GEN 0143 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:88 N_GEN 0144 КОМАНДА 16 24 0000 УИА -ДТЗ+1(М16)
// GENERATED/N2 R: -ДИСП70/ДТЗ=000040 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000372477741
    emit_word(W_0060, f);
    // === SECTION: МАК ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST robot.lst:89 N_GEN 0145 КОМАНДА 07 22 01556 11556 МАК МОДА
// ТБЗ
// GENERATED/FROM-LST robot.lst:90 N_GEN 0146 КОМАНДА 16 010 0000 СЧ ДТЗ-1(М16)
// GENERATED/N2 R: +ДИСП70/ДТЗ=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620155670100037
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST robot.lst:91 N_GEN 0147 КОМАНДА 07 26 00103 10103 ПО МИК
// GENERATED/FROM-LST robot.lst:92 N_GEN 0148 КОМАНДА 16-22 00001 МОДА
// ТБЗН+ДТЗ-1(М16)
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +ДИСП70/ДТЗ=000040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660010372201037
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST robot.lst:93 N_GEN 0149 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST robot.lst:94 N_GEN 0150 КОМАНДА 07 22 01556 11556 МОДА ТБЗ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000036201556
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST robot.lst:95 N_GEN 0151 КОМАНДА 16 012 0000 НТЖ ДТЗ-1(М16)
// GENERATED/FROM-LST robot.lst:96 N_GEN 0152 КОМАНДА 16-22 00001 МОДА
// ТБЗН+ДТЗ-1(М16)
// GENERATED/N2 L: +ДИСП70/ДТЗ=000040 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +ДИСП70/ДТЗ=000040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7012003772201037
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST robot.lst:97 N_GEN 0153 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST robot.lst:98 N_GEN 0154 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000000100000
    // TEXT ⏨ _ _ _ 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST robot.lst:99 N_GEN 0155 КОМАНДА 07 22 01556 11556 МОДА ТБЗ
// GENERATED/FROM-LST robot.lst:100 N_GEN 0156 КОМАНДА 16 000 0000 ЗП ДТЗ-1(М16)
// GENERATED/N2 R: +ДИСП70/ДТЗ=000040 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620155670000037
    emit_word(W_0066, f);
    // === SECTION: МИК ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST robot.lst:101 N_GEN 0157 КОМАНДА 07 22 00075 10075 МИК
// МОДА МАК
// GENERATED/FROM-LST robot.lst:102 N_GEN 0158 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007573700000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST robot.lst:103 N_GEN 0159 КОМАНДА 07 000 1620 11620 ЗП Р4
// GENERATED/FROM-LST robot.lst:104 N_GEN 0160 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400162034101616
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST robot.lst:106 N_GEN 0161 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105224
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST robot.lst:107 N_GEN 0162 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:108 N_GEN 0163 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000357000000
    // TEXT + _ 3 Э^ _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: УП ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST robot.lst:109 N_GEN 0164 КОМАНДА 07 010 1616 11616 УП СЧ
// Р2
// GENERATED/FROM-LST robot.lst:110 N_GEN 0165 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410161667175150
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST robot.lst:111 N_GEN 0166 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST robot.lst:112 N_GEN 0167 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410161667104516
    emit_word(W_0072, f);
    // === SECTION: УП1 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST robot.lst:113 N_GEN 0168 КОМАНДА 00 24 00003 УП1 УИА 3
// GENERATED/FROM-LST robot.lst:115 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300100440
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST robot.lst:116 N_GEN 0172 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST robot.lst:117 N_GEN 0173 КОМАНДА 07 27 00120 10120 ПЕ УПР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014736700120
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST robot.lst:118 N_GEN 0174 КОМАНДА 07 010 1526 11526 СЧ ШКОЖ
// GENERATED/FROM-LST robot.lst:119 N_GEN 0175 КОМАНДА 07 26 00120 10120 ПО УПР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410152636600120
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST robot.lst:120 N_GEN 0176 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST robot.lst:121 N_GEN 0177 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST robot.lst:122 N_GEN 0178 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST robot.lst:123 N_GEN 0179 КОМАНДА 07 012 1526 11526 НТЖ
// ШКОЖ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010010234121526
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST robot.lst:124 N_GEN 0180 КОМАНДА 07 000 1526 11526 ЗП ШКОЖ
// GENERATED/FROM-LST robot.lst:125 N_GEN 0181 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400152670100102
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST robot.lst:126 N_GEN 0182 КОМАНДА 07 30 00050 10050 ПБ СЛЕД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700005002200000
    emit_word(W_0079, f);
    // === SECTION: УПР ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST robot.lst:128 N_GEN 0183 КОМАНДА 00 010 0113 УПР СЧ Е40
// GENERATED/FROM-LST robot.lst:129 N_GEN 0184 КОМАНДА 00 30  0000  ПБ    ОТКАЗН
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011303003462
    emit_word(W_0080, f);
    // === SECTION: ОБР ===
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST robot.lst:130 N_GEN 0185 КОМАНДА 07 010 1621 11621 ОБР СЧ
// КУСРАБ
// GENERATED/FROM-LST robot.lst:131 N_GEN 0186 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410162167175105
    emit_word(W_0081, f);
    // === SECTION: ОБР1 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST robot.lst:132 N_GEN 0187 КОМАНДА 07 010 0042 10042 ОБР1 СЧ
// КУСРБ
// GENERATED/FROM-LST robot.lst:133 N_GEN 0188 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004273105176
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST robot.lst:134 N_GEN 0189 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:135 N_GEN 0190 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000346400000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST robot.lst:136 N_GEN 0191 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST robot.lst:137 N_GEN 0192 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST robot.lst:138 N_GEN 0193 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST robot.lst:139 N_GEN 0194 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700400013
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST robot.lst:140 N_GEN 0195 КОМАНДА 13 25 77776 СЛИА -2(М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657777602200000
    emit_word(W_0086, f);
    // === SECTION: ВР2 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST robot.lst:142 N_GEN 0196 КОМАНДА 00 010 0000 ВР2 СЧ ШКПЛАН
// ПОИСК ЗОНЫ НА ВЫДАЧУ
// GENERATED/FROM-LST robot.lst:143 N_GEN 0197 КОМАНДА 07 011 1525 11525 И
// МАСПЕЧ
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061134111525
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST robot.lst:146 N_GEN 0198 КОМАНДА 07 27 00131 10131 ПЕ ВРЗ
// GENERATED/FROM-LST robot.lst:147 N_GEN 0199 КОМАНДА 00 010 0000  СЧ    ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670013100100611
    emit_word(W_0088, f);
    // === SECTION: ВРЗ ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST robot.lst:148 N_GEN 0200 КОМАНДА 00 036 0033 ВРЗ СДА 64-37
// GENERATED/FROM-LST robot.lst:149 N_GEN 0201 КОМАНДА 07 26 00267 10267 ПО
// НЕТРАБ ЗАЯВОК НА РАБОТУ НЕТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003336600267
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST robot.lst:150 N_GEN 0202 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST robot.lst:151 N_GEN 0203 КОМАНДА 00 040 0004 УИ М4 НОМЕР
// РАБОТЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400004
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST robot.lst:152 N_GEN 0204 КОМАНДА 07 006 0026 10026 ВЧОБ
// ПР14
// GENERATED/FROM-LST robot.lst:153 N_GEN 0205 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406002600400005
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST robot.lst:154 N_GEN 0206 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST robot.lst:155 N_GEN 0207 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400014
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST robot.lst:156 N_GEN 0208 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST robot.lst:157 N_GEN 0209 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360102
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST robot.lst:158 N_GEN 0210 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST robot.lst:159 N_GEN 0211 КОМАНДА 01 045 0005 СЛИ М5(М1)
// АДРЕС РАБОТЫ В КАТ-ГЕ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000504450005
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST robot.lst:160 N_GEN 0212 КОМАНДА 13 045 0005 СЛИ М5(М13)
// GENERATED/FROM-LST robot.lst:161 N_GEN 0213 КОМАНДА 04 010 0147 СЧ Е12(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5445000520100147
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST robot.lst:162 N_GEN 0214 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST robot.lst:163 N_GEN 0215 КОМАНДА 00 012 0000 НТЖ ШКПЛАН
// ГАШЕНИЕ РАБОТЫ
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300120611
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST robot.lst:164 N_GEN 0216 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/FROM-LST robot.lst:165 N_GEN 0217 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061102400003
    emit_word(W_0097, f);
    // === SECTION: ВРАБ1 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST robot.lst:166 N_GEN 0218 КОМАНДА 17 24 00000 ВРАБ1 УИА
// (М17) УСТР-ВО ИСПРАВНО
// GENERATED/FROM-LST robot.lst:167 N_GEN 0219 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640000000100600
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST robot.lst:168 N_GEN 0220 КОМАНДА 04 011 0117 И Е36(М4)
// GENERATED/FROM-LST robot.lst:169 N_GEN 0221 КОМАНДА 07 27 00127 10127 ПЕ ВР2
// СБОЙ НА УСТРОЙСТВЕ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2011011736700127
    emit_word(W_0099, f);
    // === SECTION: ВР1 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST robot.lst:170 N_GEN 0222 КОМАНДА 05 010 1646 ВР1 СЧ СВ(М5)
// GENERATED/FROM-LST robot.lst:171 N_GEN 0223 КОМАНДА 14 026 0000 СД КСД1(М14)
// GENERATED/N2 R: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410164660260100
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST robot.lst:172 N_GEN 0224 КОМАНДА 07 000 1616 11616 ЗП Р2
// 12,11 РР ИЗ ССЫЛКИ
// GENERATED/FROM-LST robot.lst:173 N_GEN 0225 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400161600110231
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST robot.lst:174 N_GEN 0226 КОМАНДА 07 26 00361 10361 ПО
// НЕБЫЛО ВЫДАЧ НЕ БЫЛО
// GENERATED/FROM-LST robot.lst:175 N_GEN 0227 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660036100400002
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST robot.lst:176 N_GEN 0228 КОМАНДА 01 045 0002  СЛИ   М2(М1)
// GENERATED/FROM-LST robot.lst:177 N_GEN 0229 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000210100000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST robot.lst:178 N_GEN 0230 КОМАНДА 02 044 0003  УИИ   М3(М2)
// GENERATED/FROM-LST robot.lst:179 N_GEN 0231 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000300360140
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST robot.lst:180 N_GEN 0232 КОМАНДА 07 012 1616 11616 НТЖ Р2
// GENERATED/FROM-LST robot.lst:181 N_GEN 0233 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/N2 R: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412161600110224
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST robot.lst:182 N_GEN 0234 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:183 N_GEN 0235 КОМАНДА 07 27 00157 10157 ПЕ ПР2
// ЕЩЕ НЕ ВСЕ ЗОНЫ ВЫД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001536700157
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST robot.lst:184 N_GEN 0236 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:185 N_GEN 0237 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000110134
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST robot.lst:186 N_GEN 0238 КОМАНДА 07 27 01206 11206 ПЕ КЦ
// GENERATED/FROM-LST robot.lst:187 N_GEN 0239 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670120610100000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST robot.lst:188 N_GEN 0240 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:189 N_GEN 0241 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400400003
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST robot.lst:190 N_GEN 0242 КОМАНДА 07 26 01206 11206 ПО КЦ
// GENERATED/FROM-LST robot.lst:191 N_GEN 0243 КОМАНДА 01 045 0003  СЛИ   М3(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660120604450003
    emit_word(W_0110, f);
    // === SECTION: ПР2 ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST robot.lst:192 N_GEN 0244 КОМАНДА 00 010 0000 ПР2 СЧ ШИФРАЦ
// GENERATED/FROM-LST robot.lst:193 N_GEN 0245 КОМАНДА 04 011 0133 И Е24(М4)
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060020110133
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST robot.lst:194 N_GEN 0246 КОМАНДА 07 27 00342 10342 ПЕ
// ПРОПУС ПРОПУСК ВЫДАЧ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670034202200000
    emit_word(W_0112, f);
    // === SECTION: ПР ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST robot.lst:196 N_GEN 0247 КОМАНДА 07 22 00241 10241 ПР МОДА
// ПСЛЕД
// GENERATED/FROM-LST robot.lst:197 N_GEN 0248 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620024167400000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST robot.lst:198 N_GEN 0249 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST robot.lst:199 N_GEN 0250 КОМАНДА 14 026 0000 СД КСД3(М14)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015060260535
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST robot.lst:200 N_GEN 0251 КОМАНДА 05 013 1646 СЛЦ СВ(М5)
// СЛЕД ЗОНА ПОДРЯД
// GENERATED/FROM-LST robot.lst:201 N_GEN 0252 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2413164624001646
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST robot.lst:202 N_GEN 0253 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST robot.lst:203 N_GEN 0254 КОМАНДА 00 013 0150  СЛЦ   Е11
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410161600130150
    emit_word(W_0116, f);
    // === SECTION: ПРИ ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST robot.lst:204 N_GEN 0255 КОМАНДА 00 011 0000 ПРИ И Е12Е11
// GENERATED/FROM-LST robot.lst:205 N_GEN 0256 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/N2 L: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022400360062
    emit_word(W_0117, f);
    // === SECTION: ПРС ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST robot.lst:206 N_GEN 0257 КОМАНДА 07 000 1616 11616 ПРС ЗП
// Р2
// GENERATED/FROM-LST robot.lst:207 N_GEN 0258 КОМАНДА 03 013 0000  СЛЦ   (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400161614130000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST robot.lst:208 N_GEN 0259 КОМАНДА 07 000 0047 10047 ЗП С5
// GENERATED/FROM-LST robot.lst:211 N_GEN 0260 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004746400001
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST robot.lst:212 N_GEN 0261 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:213 N_GEN 0262 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400400006
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST robot.lst:214 N_GEN 0263 КОМАНДА 07 27 00175 10175 ПЕ ВР7
// GENERATED/FROM-LST robot.lst:215 N_GEN 0264 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670017534101616
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST robot.lst:216 N_GEN 0265 КОМАНДА 00 036 0056 СДА 64-18
// 44,43 РР
// GENERATED/FROM-LST robot.lst:217 N_GEN 0266 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005614120000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST robot.lst:218 N_GEN 0267 КОМАНДА 00 011 0000  И     Е44Е43
// GENERATED/FROM-LST robot.lst:219 N_GEN 0268 КОМАНДА 07 26 00175 10175 ПО ВР7
// ПОСЛ ЗОНА
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047136600175
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST robot.lst:220 N_GEN 0269 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000102200000
    emit_word(W_0124, f);
    // === SECTION: ВР7 ===
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST robot.lst:222 N_GEN 0270 КОМАНДА 00 010 0000 ВР7 СЧ РЯПСЗ
// ПРОВЕРКА ЗАНЯТОСТИ ТТРАКТА
// GENERATED/FROM-LST robot.lst:223 N_GEN 0271 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000110230
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST robot.lst:224 N_GEN 0272 КОМАНДА 01 013 1777 СЛЦ
// ’1777’(М1)
// GENERATED/FROM-LST robot.lst:225 N_GEN 0273 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0413177700000440
    emit_word(W_0126, f);
    // === SECTION: ВР5 ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST robot.lst:226 N_GEN 0274 КОМАНДА 07 010 1621 11621 ВР5 СЧ
// КУСРАБ ЗП КАТАЛОГА
// GENERATED/FROM-LST robot.lst:227 N_GEN 0275 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410162173105176
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST robot.lst:228 N_GEN 0276 КОМАНДА 07 010 1620 11620 СЧ Р4
// GENERATED/FROM-LST robot.lst:229 N_GEN 0277 КОМАНДА 07 26 00205 10205 ПО ВЫ2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410162036600205
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST robot.lst:230 N_GEN 0278 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST robot.lst:231 N_GEN 0279 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360076
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST robot.lst:232 N_GEN 0280 КОМАНДА 07 013 1433 11433 СЛЦ КШ
// GENERATED/FROM-LST robot.lst:233 N_GEN 0281 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413143300130606
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST robot.lst:234 N_GEN 0282 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:235 N_GEN 0283 КОМАНДА 07 22 00073 10073 МОДА
// УП2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400161636200073
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST robot.lst:237 N_GEN 0284 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057100000
    emit_word(W_0132, f);
    // === SECTION: ВЫ2 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST robot.lst:238 N_GEN 0285 КОМАНДА 07 010 1621 11621 ВЫ2 СЧ
// КУСРАБ
// GENERATED/FROM-LST robot.lst:239 N_GEN 0286 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410162167175150
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST robot.lst:240 N_GEN 0287 КОМАНДА 07 22 00056 10056 МОДА
// НАЧ
// GENERATED/FROM-LST robot.lst:241 N_GEN 0288 КОМАНДА 11 34 00000 ПИО (М11)
// ВЫДАЧ НЕТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620005647400000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST robot.lst:242 N_GEN 0289 КОМАНДА 07 010 0047 10047 СЧ С5
// GENERATED/FROM-LST robot.lst:243 N_GEN 0290 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004700110226
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST robot.lst:244 N_GEN 0291 КОМАНДА 00 013 0000  СЛЦ   НОММЛ3
// GENERATED/FROM-LST robot.lst:245 N_GEN 0292 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060700150141
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST robot.lst:246 N_GEN 0293 КОМАНДА 07 015 0043 10043 ИЛИ
// ЛИСТ КУС ЧТ ЗОНЫ С МЛ
// GENERATED/FROM-LST robot.lst:247 N_GEN 0294 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415004373105176
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST robot.lst:248 N_GEN 0295 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:249 N_GEN 0296 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420005
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST robot.lst:250 N_GEN 0297 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST robot.lst:251 N_GEN 0298 КОМАНДА 07 27 00216 10216 ПЕ ЛЕВ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016236700216
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST robot.lst:252 N_GEN 0299 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST robot.lst:253 N_GEN 0300 КОМАНДА 07 26 00247 10247 ПО АЦПУ
// АЦПУ0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001436600247
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST robot.lst:254 N_GEN 0301 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST robot.lst:255 N_GEN 0302 КОМАНДА 07 26 00247 10247 ПО АЦПУ
// АЦПУ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016136600247
    emit_word(W_0141, f);
    // === SECTION: ЛЕВ1 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST robot.lst:256 N_GEN 0303 КОМАНДА 07 22 00221 10221 ЛЕВ1
// МОДА ЛЕВ
// GENERATED/FROM-LST robot.lst:257 N_GEN 0304 КОМАНДА 06 35 00000 ПИНО (М6)
// ЗОНА НЕ ПОСЛЕДНЯЯ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620022133500000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST robot.lst:258 N_GEN 0305 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST robot.lst:259 N_GEN 0306 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000150103
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST robot.lst:260 N_GEN 0307 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000002200000
    emit_word(W_0144, f);
    // === SECTION: ЛЕВ ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST robot.lst:262 N_GEN 0308 КОМАНДА 00 042 0004 ЛЕВ СЧИ М4
// ФОРМИР. КУС ЗП НА МБ
// GENERATED/FROM-LST robot.lst:263 N_GEN 0309 КОМАНДА 07 006 0026 10026 ВЧОБ
// ПР14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000434060026
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST robot.lst:264 N_GEN 0310 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST robot.lst:265 N_GEN 0311 КОМАНДА 00 013 0154  СЛЦ   Е7
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600130154
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST robot.lst:266 N_GEN 0312 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST robot.lst:267 N_GEN 0313 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014000150603
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST robot.lst:268 N_GEN 0314 КОМАНДА 07 015 0043 10043 ИЛИ
// ЛИСТ
// GENERATED/FROM-LST robot.lst:269 N_GEN 0315 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗП НА МБ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415004373105176
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST robot.lst:270 N_GEN 0316 КОМАНДА 07 22 00031 10031 МОДА
// РАЗРЯД
// GENERATED/FROM-LST robot.lst:271 N_GEN 0317 КОМАНДА 04 110 7772  СЧ    -6(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620003121107772
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST robot.lst:272 N_GEN 0318 КОМАНДА 07 000 1527 11527 ЗП Р
// GENERATED/FROM-LST robot.lst:273 N_GEN 0319 КОМАНДА 00 012 0104  НТЖ   Е47
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400152700120104
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST robot.lst:276 N_GEN 0320 КОМАНДА 07 26 00233 10233 ПО АЦП2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660023302200000
    emit_word(W_0151, f);
    // === SECTION: М ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST robot.lst:278 N_GEN 0321 КОМАНДА 07 010 1527 11527 М СЧ Р
// GENERATED/FROM-LST robot.lst:279 N_GEN 0322 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410152700152077
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST robot.lst:280 N_GEN 0323 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST robot.lst:281 N_GEN 0324 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207702400003
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST robot.lst:282 N_GEN 0325 КОМАНДА 07 30 00056 10056 ПБ НАЧ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700005602200000
    emit_word(W_0154, f);
    // === SECTION: АЦП2 ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST robot.lst:284 N_GEN 0326 КОМАНДА 00 042 0004 АЦП2 СЧИ М4
// GENERATED/FROM-LST robot.lst:285 N_GEN 0327 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400110161
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST robot.lst:286 N_GEN 0328 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST robot.lst:287 N_GEN 0329 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016100360101
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST robot.lst:288 N_GEN 0330 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:289 N_GEN 0331 КОМАНДА 00 010 0000  СЧ    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500101437
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST robot.lst:290 N_GEN 0332 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST robot.lst:291 N_GEN 0333 КОМАНДА 00 000 0000  ЗП    ШКАРУ
// GENERATED/N2 R: +ДИСП70/ШКАРУ=001437 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6415010300001437
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST robot.lst:292 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ШКСВН
// GENERATED/FROM-LST robot.lst:293 N_GEN 0335 КОМАНДА 00 011 0104  И     Е47
// GENERATED/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044600110104
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST robot.lst:294 N_GEN 0336 КОМАНДА 07 26 00056 10056 ПО НАЧ
// GENERATED/FROM-LST robot.lst:295 N_GEN 0337 КОМАНДА 07 30 00230 10230 ПБ М
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660005637000230
    emit_word(W_0160, f);
    // === SECTION: ПСЛЕД ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST robot.lst:296 N_GEN 0338 КОМАНДА 14 010 0000 ПСЛЕД СЧ
// Е48П37(М14)
// GENERATED/FROM-LST robot.lst:297 N_GEN 0339 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010022500120163
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST robot.lst:298 N_GEN 0340 КОМАНДА 05 011 1646  И     СВ(М5)
// GENERATED/FROM-LST robot.lst:299 N_GEN 0341 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411164624001646
    emit_word(W_0162, f);
    // === SECTION: ВЫ ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST robot.lst:300 N_GEN 0342 КОМАНДА 00 042 0003 ВЫ СЧИ М3
// GENERATED/FROM-LST robot.lst:301 N_GEN 0343 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300110231
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST robot.lst:302 N_GEN 0344 КОМАНДА 14 026 0000 СД КСД3(М14)
// GENERATED/FROM-LST robot.lst:303 N_GEN 0345 КОМАНДА 05 015 1646  ИЛИ   СВ(М5)
// GENERATED/N2 L: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6026053524151646
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST robot.lst:304 N_GEN 0346 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST robot.lst:305 N_GEN 0347 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400164600100000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST robot.lst:306 N_GEN 0348 КОМАНДА 07 30 00166 10166 ПБ ПРС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700016602200000
    emit_word(W_0166, f);
    // === SECTION: АЦПУ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST robot.lst:308 N_GEN 0349 КОМАНДА 00 010 0000 АЦПУ СЧ РИМ
// GENERATED/FROM-LST robot.lst:309 N_GEN 0350 КОМАНДА 04 015 0147 ИЛИ Е12(М4)
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110350220150147
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST robot.lst:310 N_GEN 0351 КОМАНДА 04 012 0147 НТЖ Е12(М4)
// GENERATED/FROM-LST robot.lst:311 N_GEN 0352 КОМАНДА 00 000 0000  ЗП    РИМ
// GENERATED/N2 R: +ДИСКИ/РИМ=073502 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2012014701003502
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST robot.lst:312 N_GEN 0353 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST robot.lst:313 N_GEN 0354 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000110124
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST robot.lst:314 N_GEN 0355 КОМАНДА 07 27 00256 10256 ПЕ Х1
// GENERATED/FROM-LST robot.lst:315 N_GEN 0356 КОМАНДА 00 33 00000 СТОП 0 ВРЕМЕН
// 15.11.87 ШЕБАНОВ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670025603300000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST robot.lst:316 N_GEN 0357 КОМАНДА 01 010 0001  СЧ    1(М1)
// GENERATED/FROM-LST robot.lst:317 N_GEN 0358 КОМАНДА 00 000 0000  ЗП    РИМ+1
// GENERATED/N2 R: +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000101003503
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST robot.lst:318 N_GEN 0359 КОМАНДА 00 010 0000  СЧ    РИМ
// GENERATED/FROM-LST robot.lst:319 N_GEN 0360 КОМАНДА 04 015 0147 ИЛИ Е12(М4)
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110350220150147
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST robot.lst:320 N_GEN 0361 КОМАНДА 00 000 0000  ЗП    РИМ
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100350202200000
    emit_word(W_0173, f);
    // === SECTION: Х1 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST robot.lst:322 N_GEN 0362 КОМАНДА 01 010 0000 Х1 СЧ (М1)
// GENERATED/FROM-LST robot.lst:323 N_GEN 0363 КОМАНДА 07 011 1622 11622 И
// =В’7777701777’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000034111622
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST robot.lst:324 N_GEN 0364 КОМАНДА 07 26 00216 10216 ПО ЛЕВ1
// GENERATED/FROM-LST robot.lst:325 N_GEN 0365 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660021600400016
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST robot.lst:326 N_GEN 0366 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST robot.lst:327 N_GEN 0367 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000004450016
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST robot.lst:328 N_GEN 0368 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST robot.lst:329 N_GEN 0369 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400015
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST robot.lst:330 N_GEN 0370 КОМАНДА 07 22 00264 10264 МОДА
// БР67
// GENERATED/FROM-LST robot.lst:331 N_GEN 0371 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620026467700000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST robot.lst:332 N_GEN 0372 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST robot.lst:333 N_GEN 0373 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000166477773
    emit_word(W_0179, f);
    // === SECTION: БР67 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST robot.lst:334 N_GEN 0374 КОМАНДА 16 110 7777 БР67 СЧ
// -1(М16) УПАКОВКА АБЗАЦА
// GENERATED/FROM-LST robot.lst:335 N_GEN 0375 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7110777700360070
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST robot.lst:336 N_GEN 0376 КОМАНДА 16 100 7777 ЗП -1(М16)
// GENERATED/FROM-LST robot.lst:337 N_GEN 0377 КОМАНДА 07 22 00264 10264 МОДА
// БР67
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7100777736200264
    emit_word(W_0181, f);
    // === SECTION: .ЛЕВ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST robot.lst:338 N_GEN 0378 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST robot.lst:343 N_GEN 0381 КОМАНДА 07 30 00221 10221 ПБ ЛЕВ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000037000221
    emit_word(W_0182, f);
    // === SECTION: НЕТРАБ ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST robot.lst:345 N_GEN 0383 КОМАНДА 00 010 0000 НЕТРАБ СЧ
// ШКПЛАН ЕСТЬ ПОВТОРЕНИЕ ВЫДАЧ
// GENERATED/FROM-LST robot.lst:346 N_GEN 0384 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061100110225
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST robot.lst:347 N_GEN 0385 КОМАНДА 07 26 00470 10470 ПО ВВ
// GENERATED/FROM-LST robot.lst:348 N_GEN 0386 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660047000230000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST robot.lst:349 N_GEN 0387 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST robot.lst:350 N_GEN 0388 КОМАНДА 07 006 0026 10026 ВЧОБ
// ПР14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000434060026
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST robot.lst:351 N_GEN 0389 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST robot.lst:352 N_GEN 0390 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000500110513
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST robot.lst:353 N_GEN 0391 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST robot.lst:354 N_GEN 0392 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400420005
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST robot.lst:355 N_GEN 0393 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST robot.lst:356 N_GEN 0394 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010200400005
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST robot.lst:357 N_GEN 0395 КОМАНДА 01 045 0005  СЛИ   М5(М1)
// GENERATED/FROM-LST robot.lst:358 N_GEN 0396 КОМАНДА 13 045 0005 СЛИ М5(М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000554450005
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST robot.lst:359 N_GEN 0397 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST robot.lst:360 N_GEN 0398 КОМАНДА 00 010 0000  СЧ    ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100611
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST robot.lst:361 N_GEN 0399 КОМАНДА 04 012 0102 НТЖ Е48-1(М4)
// GENERATED/FROM-LST robot.lst:362 N_GEN 0400 КОМАНДА 04 015 0147 ИЛИ Е12(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012010220150147
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST robot.lst:363 N_GEN 0401 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// ГАШЕНИЕ ПРИКАЗА
// GENERATED/FROM-LST robot.lst:364 N_GEN 0402 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061102400003
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST robot.lst:365 N_GEN 0403 КОМАНДА 05 010 1646  СЧ    СВ(М5)
// GENERATED/FROM-LST robot.lst:366 N_GEN 0404 КОМАНДА 14 026 0000 СД КСД1(М14)
// GENERATED/N2 R: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410164660260100
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST robot.lst:367 N_GEN 0405 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:368 N_GEN 0406 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400161600110231
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST robot.lst:369 N_GEN 0407 КОМАНДА 07 26 00127 10127 ПО ВР2
// GENERATED/FROM-LST robot.lst:370 N_GEN 0408 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660012700400002
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST robot.lst:371 N_GEN 0409 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST robot.lst:372 N_GEN 0410 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000416400000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST robot.lst:373 N_GEN 0411 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST robot.lst:374 N_GEN 0412 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300060157
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST robot.lst:375 N_GEN 0413 КОМАНДА 07 26 00336 10336 ПО ПЛ9
// GENERATED/FROM-LST robot.lst:376 N_GEN 0414 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660033600110162
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST robot.lst:377 N_GEN 0415 КОМАНДА 07 26 00327 10327 ПО АПИ
// GENERATED/FROM-LST robot.lst:378 N_GEN 0416 КОМАНДА 03 24 04000 УИА 2048(М3)
// А0,А1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660032716404000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST robot.lst:379 N_GEN 0417 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST robot.lst:380 N_GEN 0418 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/N2 R: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410161600110224
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST robot.lst:381 N_GEN 0419 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:382 N_GEN 0420 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400161600420003
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST robot.lst:383 N_GEN 0421 КОМАНДА 07 006 1616 11616 ВЧОБ Р2
// ДЛЯ ПИ ПОВТ -1 ЗОНУ
// GENERATED/FROM-LST robot.lst:384 N_GEN 0422 КОМАНДА 00 040 0003 УИ М3 ДЛЯ А -
// (-2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406161600400003
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST robot.lst:385 N_GEN 0423 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST robot.lst:386 N_GEN 0424 КОМАНДА 07 26 00322 10322 ПО АП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011436600322
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST robot.lst:387 N_GEN 0425 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST robot.lst:388 N_GEN 0426 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000010100000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST robot.lst:389 N_GEN 0427 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST robot.lst:390 N_GEN 0428 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110164
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST robot.lst:391 N_GEN 0429 КОМАНДА 07 26 00321 10321 ПО АПИП
// GENERATED/FROM-LST robot.lst:392 N_GEN 0430 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660032100400002
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST robot.lst:393 N_GEN 0431 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST robot.lst:394 N_GEN 0432 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000010100000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST robot.lst:395 N_GEN 0433 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST robot.lst:396 N_GEN 0434 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/N2 R: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014000110224
    emit_word(W_0208, f);
    // === SECTION: АПИП ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST robot.lst:397 N_GEN 0435 КОМАНДА 00 040 0003 АПИП УИ М3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_0209, f);
    // === SECTION: АП ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST robot.lst:399 N_GEN 0436 КОМАНДА 14 010 0000 АП СЧ
// Е48П37(М14)
// GENERATED/FROM-LST robot.lst:400 N_GEN 0437 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010022500120163
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST robot.lst:401 N_GEN 0438 КОМАНДА 05 011 1646  И     СВ(М5)
// GENERATED/FROM-LST robot.lst:402 N_GEN 0439 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411164624001646
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST robot.lst:403 N_GEN 0440 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST robot.lst:406 N_GEN 0441 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1045000300420003
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST robot.lst:407 N_GEN 0442 КОМАНДА 14 026 0000 СД КСД3(М14)
// GENERATED/FROM-LST robot.lst:408 N_GEN 0443 КОМАНДА 05 015 1646  ИЛИ   СВ(М5)
// GENERATED/N2 L: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6026053524151646
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST robot.lst:409 N_GEN 0444 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400164602200000
    emit_word(W_0214, f);
    // === SECTION: АПИ ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST robot.lst:411 N_GEN 0445 КОМАНДА 02 044 0003 АПИ УИИ
// М3(М2)
// GENERATED/FROM-LST robot.lst:412 N_GEN 0446 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000366400000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST robot.lst:413 N_GEN 0447 КОМАНДА 01 045 0003  СЛИ   М3(М1)
// GENERATED/FROM-LST robot.lst:414 N_GEN 0448 КОМАНДА 04 010 0147 СЧ Е12(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000320100147
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST robot.lst:415 N_GEN 0449 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:416 N_GEN 0450 КОМАНДА 00 012 0000  НТЖ   ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300120611
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST robot.lst:417 N_GEN 0451 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/FROM-LST robot.lst:418 N_GEN 0452 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061100100600
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST robot.lst:419 N_GEN 0453 КОМАНДА 04 011 0133 И Е24(М4)
// GENERATED/FROM-LST robot.lst:420 N_GEN 0454 КОМАНДА 07 27 00342 10342 ПЕ
// ПРОПУС ПРОПУСК
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2011013336700342
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST robot.lst:421 N_GEN 0455 КОМАНДА 05 010 1646  СЧ    СВ(М5)
// GENERATED/FROM-LST robot.lst:422 N_GEN 0456 КОМАНДА 14 026 0000 СД КСД1(М14)
// GENERATED/N2 R: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410164660260100
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST robot.lst:423 N_GEN 0457 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:424 N_GEN 0458 КОМАНДА 07 30 00165 10165 ПБ ПРИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337000165
    emit_word(W_0221, f);
    // === SECTION: ПЛ9 ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST robot.lst:425 N_GEN 0459 КОМАНДА 01 22 00000 ПЛ9 МОДА (М1)
// ПОИСК ЗОНЫ
// GENERATED/FROM-LST robot.lst:426 N_GEN 0460 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000010100000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST robot.lst:427 N_GEN 0461 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST robot.lst:428 N_GEN 0462 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110164
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST robot.lst:429 N_GEN 0463 КОМАНДА 07 26 00321 10321 ПО АПИП
// GENERATED/FROM-LST robot.lst:430 N_GEN 0464 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660032100400002
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST robot.lst:431 N_GEN 0465 КОМАНДА 07 30 00336 10336 ПБ ПЛ9
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700033602200000
    emit_word(W_0225, f);
    // === SECTION: ПРОПУС ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST robot.lst:433 N_GEN 0466 КОМАНДА 00 24 02003 ПРОПУС УИА
// 1027
// GENERATED/FROM-LST robot.lst:434 N_GEN 0467 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100600
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST robot.lst:435 N_GEN 0468 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:436 N_GEN 0469 КОМАНДА 04 011 0147 И Е12(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000320110147
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST robot.lst:437 N_GEN 0470 КОМАНДА 07 26 00161 10161 ПО ПР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660016102200000
    emit_word(W_0228, f);
    // === SECTION: ПР1 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST robot.lst:439 N_GEN 0471 КОМАНДА 03 010 0000 ПР1 СЧ (М3)
// GENERATED/FROM-LST robot.lst:440 N_GEN 0472 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000110134
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST robot.lst:441 N_GEN 0473 КОМАНДА 07 27 00351 10351 ПЕ
// ПРОП2
// GENERATED/FROM-LST robot.lst:442 N_GEN 0474 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670035114100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST robot.lst:443 N_GEN 0475 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:444 N_GEN 0476 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400400003
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST robot.lst:445 N_GEN 0477 КОМАНДА 01 045 0003  СЛИ   М3(М1)
// GENERATED/FROM-LST robot.lst:446 N_GEN 0478 КОМАНДА 07 30 00345 10345 ПБ ПР1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000337000345
    emit_word(W_0232, f);
    // === SECTION: ПРОП2 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST robot.lst:447 N_GEN 0479 КОМАНДА 14 010 0000 ПРОП2 СЧ
// Е48П37(М14)
// GENERATED/FROM-LST robot.lst:448 N_GEN 0480 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010022500120163
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST robot.lst:449 N_GEN 0481 КОМАНДА 05 011 1646  И     СВ(М5)
// GENERATED/FROM-LST robot.lst:450 N_GEN 0482 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411164624001646
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST robot.lst:451 N_GEN 0483 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST robot.lst:452 N_GEN 0484 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360140
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST robot.lst:453 N_GEN 0485 КОМАНДА 00 011 0000  И     Е12Е11
// GENERATED/FROM-LST robot.lst:454 N_GEN 0486 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/N2 L: +ДИСП70/Е12Е11=000224 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022434001616
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST robot.lst:455 N_GEN 0487 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST robot.lst:456 N_GEN 0488 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300110231
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST robot.lst:457 N_GEN 0489 КОМАНДА 07 013 1616 11616 СЛЦ Р2
// GENERATED/FROM-LST robot.lst:458 N_GEN 0490 КОМАНДА 14 026 0000 СД КСД3(М14)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413161660260535
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST robot.lst:459 N_GEN 0491 КОМАНДА 05 015 1646  ИЛИ   СВ(М5)
// GENERATED/FROM-LST robot.lst:460 N_GEN 0492 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415164624001646
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST robot.lst:461 N_GEN 0493 КОМАНДА 07 010 1616 11616 СЧ Р2
// GENERATED/FROM-LST robot.lst:462 N_GEN 0494 КОМАНДА 07 30 00165 10165 ПБ ПРИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410161637000165
    emit_word(W_0240, f);
    // === SECTION: НЕБЫЛО ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST robot.lst:463 N_GEN 0495 КОМАНДА 00 010 0000 НЕБЫЛО СЧ
// МГРП ВЫДАЧА ЗАПРЕЩЕНА
// GENERATED/FROM-LST robot.lst:464 N_GEN 0496 КОМАНДА 04 011 0147 И Е12(М4)
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010145520110147
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST robot.lst:465 N_GEN 0497 КОМАНДА 07 27 00432 10432 ПЕ ВР2А
// ДА
// GENERATED/FROM-LST robot.lst:466 N_GEN 0498 КОМАНДА 16 24 77770 УИА -8(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670043272477770
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST robot.lst:467 N_GEN 0499 КОМАНДА 04 010 0147 СЧ Е12(М4)
// GENERATED/FROM-LST robot.lst:468 N_GEN 0500 КОМАНДА 00 011 0000  И     П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010014700110531
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST robot.lst:471 N_GEN 0501 КОМАНДА 03 24 00002  УИА   2(М3)
// GENERATED/FROM-LST robot.lst:472 N_GEN 0502 КОМАНДА 07 27 00372 10372 ПЕ ПОКЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000236700372
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST robot.lst:473 N_GEN 0503 КОМАНДА 04 010 0147 СЧ Е12(М4)
// GENERATED/FROM-LST robot.lst:474 N_GEN 0504 КОМАНДА 00 011 0000  И     П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010014700110375
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST robot.lst:475 N_GEN 0505 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST robot.lst:476 N_GEN 0506 КОМАНДА 07 27 00372 10372 ПЕ ПОКЛ
// АЦПУ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000036700372
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST robot.lst:477 N_GEN 0507 КОМАНДА 04 010 0147 СЧ Е12(М4)
// GENERATED/FROM-LST robot.lst:478 N_GEN 0508 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010014700110157
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST robot.lst:479 N_GEN 0509 КОМАНДА 03 24 00003  УИА   3(М3)
// GENERATED/FROM-LST robot.lst:480 N_GEN 0510 КОМАНДА 07 27 00372 10372 ПЕ ПОКЛ
// ПЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000336700372
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST robot.lst:481 N_GEN 0511 КОМАНДА 03 24 00001 УИА 1(М3)
// РI,СL
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000102200000
    emit_word(W_0249, f);
    // === SECTION: ПОКЛ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST robot.lst:483 N_GEN 0512 КОМАНДА 01 22 00000 ПОКЛ МОДА
// (М1)
// GENERATED/FROM-LST robot.lst:484 N_GEN 0513 КОМАНДА 16 010 1674 СЧ
// ОЧКЛ+8(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000070101674
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST robot.lst:485 N_GEN 0514 КОМАНДА 03 011 0000 И Е48П37(М3)
// GENERATED/FROM-LST robot.lst:486 N_GEN 0515 КОМАНДА 07 26 00412 10412 ПО
// ПОКЛА
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1411022536600412
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST robot.lst:487 N_GEN 0516 КОМАНДА 03 026 0000 СД КСД1(М3)
// GENERATED/N2 L: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1426010002200000
    emit_word(W_0252, f);
    // === SECTION: ПОКЛС ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST robot.lst:489 N_GEN 0517 КОМАНДА 00 040 0017 ПОКЛС УИ М17
// GENERATED/FROM-LST robot.lst:490 N_GEN 0518 КОМАНДА 01 045 0017 СЛИ М17(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001704450017
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST robot.lst:491 N_GEN 0519 КОМАНДА 17 010 1675 СЧ ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:492 N_GEN 0520 КОМАНДА 00 011 0000  И     ПРВЫ
// GENERATED/N2 R: +ДИСП70/Е14=000145 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410167500110145
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST robot.lst:493 N_GEN 0521 КОМАНДА 07 27 00410 10410 ПЕ
// ПОКЛ1
// GENERATED/FROM-LST robot.lst:494 N_GEN 0522 КОМАНДА 17 010 1675 СЧ ШОЧ(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670041074101675
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST robot.lst:495 N_GEN 0523 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST robot.lst:496 N_GEN 0524 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011200111163
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST robot.lst:497 N_GEN 0525 КОМАНДА 07 26 00403 10403 ПО
// ПОКЛ3 ЛЮБАЯ
// GENERATED/FROM-LST robot.lst:498 N_GEN 0526 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660040300120221
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST robot.lst:499 N_GEN 0527 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST robot.lst:500 N_GEN 0528 КОМАНДА 07 27 00410 10410 ПЕ
// ПОКЛ1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116336700410
    emit_word(W_0258, f);
    // === SECTION: ПОКЛ3 ===
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST robot.lst:501 N_GEN 0529 КОМАНДА 17 010 1675 ПОКЛ3 СЧ
// ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:502 N_GEN 0530 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410167500360107
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST robot.lst:503 N_GEN 0531 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST robot.lst:504 N_GEN 0532 КОМАНДА 07 26 00414 10414 ПО
// ПОКЛ2 ЛЮБОЕ УСТР
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116336600414
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST robot.lst:505 N_GEN 0533 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:506 N_GEN 0534 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400161600420004
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST robot.lst:507 N_GEN 0535 КОМАНДА 07 006 0026 10026 ВЧОБ
// ПР14
// GENERATED/FROM-LST robot.lst:508 N_GEN 0536 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406002600130162
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST robot.lst:509 N_GEN 0537 КОМАНДА 07 012 1616 11616 НТЖ Р2
// GENERATED/FROM-LST robot.lst:510 N_GEN 0538 КОМАНДА 07 26 00422 10422 ПО
// ПОКЛ4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412161636600422
    emit_word(W_0263, f);
    // === SECTION: ПОКЛ1 ===
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST robot.lst:511 N_GEN 0539 КОМАНДА 17 010 1675 ПОКЛ1 СЧ
// ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:512 N_GEN 0540 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410167500110545
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST robot.lst:513 N_GEN 0541 КОМАНДА 07 26 00412 10412 ПО
// ПОКЛА
// GENERATED/FROM-LST robot.lst:514 N_GEN 0542 КОМАНДА 07 30 00375 10375 ПБ
// ПОКЛС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660041237000375
    emit_word(W_0265, f);
    // === SECTION: ПОКЛА ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST robot.lst:515 N_GEN 0543 КОМАНДА 07 22 00372 10372 ПОКЛА
// МОДА ПОКЛ
// GENERATED/FROM-LST robot.lst:516 N_GEN 0544 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620037273700000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST robot.lst:517 N_GEN 0545 КОМАНДА 07 30 00432 10432 ПБ ВР2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700043202200000
    emit_word(W_0267, f);
    // === SECTION: ПОКЛ2 ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST robot.lst:519 N_GEN 0546 КОМАНДА 00 010 0000 ПОКЛ2 СЧ ГОД
// GENERATED/FROM-LST robot.lst:520 N_GEN 0547 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST robot.lst:521 N_GEN 0548 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST robot.lst:522 N_GEN 0549 КОМАНДА 00 017 0000  УМН   П6
// GENERATED/N2 R: +ДИСП70/П6=000373 +extra 70000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010300170373
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST robot.lst:523 N_GEN 0550 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST robot.lst:524 N_GEN 0551 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010000400002
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST robot.lst:525 N_GEN 0552 КОМАНДА 01 010 1675 СЧ МАСКА(М1)
// GENERATED/FROM-LST robot.lst:526 N_GEN 0553 КОМАНДА 02 036 0072 СДА 64-6(М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410167510360072
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST robot.lst:527 N_GEN 0554 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST robot.lst:528 N_GEN 0555 КОМАНДА 04 011 0147 И Е12(М4)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017220110147
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST robot.lst:529 N_GEN 0556 КОМАНДА 07 27 00410 10410 ПЕ
// ПОКЛ1 УСТР ВЫДЕЛЕНН
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670041002200000
    emit_word(W_0273, f);
    // === SECTION: ПОКЛ4 ===
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST robot.lst:531 N_GEN 0557 КОМАНДА 17 010 1675 ПОКЛ4 СЧ
// ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:532 N_GEN 0558 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410167500360116
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST robot.lst:533 N_GEN 0559 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST robot.lst:536 N_GEN 0560 КОМАНДА 00 040 0003 УИ М3 ССЫЛ НА
// СТР С ЗОНОЙ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400003
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST robot.lst:537 N_GEN 0561 КОМАНДА 03 044 0015 УИИ М15(М3)
// GENERATED/FROM-LST robot.lst:538 N_GEN 0562 КОМАНДА 01 045 0003  СЛИ   М3(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001504450003
    emit_word(W_0276, f);
    // === SECTION: НЕ ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST robot.lst:539 N_GEN 0563 КОМАНДА 15 044 0002 НЕ УИИ
// М2(М15) ПОИСК ИНФОРМАЦИИ ОДНОЙ ЗАДАЧИ
// GENERATED/FROM-LST robot.lst:540 N_GEN 0564 КОМАНДА 01 045 0002  СЛИ   М2(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000204450002
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST robot.lst:541 N_GEN 0565 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:542 N_GEN 0566 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000110164
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST robot.lst:543 N_GEN 0567 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:544 N_GEN 0568 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001510100000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST robot.lst:545 N_GEN 0569 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST robot.lst:546 N_GEN 0570 КОМАНДА 07 26 00425 10425 ПО НЕ
// НЕ ВСЯ ИНФОРМАЦИЯ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013436600425
    emit_word(W_0280, f);
    // === SECTION: ПЛ1А ===
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST robot.lst:547 N_GEN 0571 КОМАНДА 07 22 00435 10435 ПЛ1А
// МОДА С
// GENERATED/FROM-LST robot.lst:548 N_GEN 0572 КОМАНДА 04 30 77772  ПБ    -6(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620043523077772
    emit_word(W_0281, f);
    // === SECTION: ВР2А ===
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST robot.lst:549 N_GEN 0573 КОМАНДА 04 010 0147 ВР2А СЧ
// Е12(М4) ОСВОБ. ЗАЯВКИ НА ВЫДАЧУ
// GENERATED/FROM-LST robot.lst:550 N_GEN 0574 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010014702402003
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST robot.lst:551 N_GEN 0575 КОМАНДА 00 012 0000  НТЖ   РЯПСЗ
// GENERATED/FROM-LST robot.lst:552 N_GEN 0576 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 20000
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012044000000440
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST robot.lst:553 N_GEN 0577 КОМАНДА 07 30 00127 10127 ПБ ВР2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700012702200000
    emit_word(W_0284, f);
    // === SECTION: С ===
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST robot.lst:555 N_GEN 0578 КОМАНДА 00 010 0000 С СЧ ПРЕДЕЛ
// GENERATED/FROM-LST robot.lst:556 N_GEN 0579 КОМАНДА 07 30 00445 10445 ПБ С2
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204037000445
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST robot.lst:557 N_GEN 0580 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST robot.lst:558 N_GEN 0581 КОМАНДА 07 30 00443 10443 ПБ С1
// САLКОМР
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204037000443
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST robot.lst:559 N_GEN 0582 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST robot.lst:560 N_GEN 0583 КОМАНДА 07 30 00466 10466 ПБ ПЛ1
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204037000466
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST robot.lst:561 N_GEN 0584 КОМАНДА 07 30 00466 10466 ПБ ПЛ1
// АЦПУ-1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700046602200000
    emit_word(W_0288, f);
    // === SECTION: С3 ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST robot.lst:563 N_GEN 0585 КОМАНДА 00 010 0000 С3 СЧ ПРЕДЕЛ
// GENERATED/FROM-LST robot.lst:564 N_GEN 0586 КОМАНДА 07 30 00450 10450 ПБ С4
// ПИ
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204037000450
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST robot.lst:565 N_GEN 0587 КОМАНДА 07 30 00466 10466 ПБ ПЛ1
// АЦПУ-0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700046602200000
    emit_word(W_0290, f);
    // === SECTION: С1 ===
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST robot.lst:567 N_GEN 0588 КОМАНДА 00 011 0116 С1 И Е37
// GENERATED/FROM-LST robot.lst:568 N_GEN 0589 КОМАНДА 07 26 00432 10432 ПО ВР2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011636600432
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST robot.lst:569 N_GEN 0590 КОМАНДА 07 30 00466 10466 ПБ ПЛ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700046602200000
    emit_word(W_0292, f);
    // === SECTION: С2 ===
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST robot.lst:571 N_GEN 0591 КОМАНДА 00 011 0121 С2 И Е34
// GENERATED/FROM-LST robot.lst:572 N_GEN 0592 КОМАНДА 07 26 00466 10466 ПО ПЛ1
// НЕТ РПГ В ВЦ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012136600466
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST robot.lst:573 N_GEN 0593 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST robot.lst:574 N_GEN 0594 КОМАНДА 00 011 0117  И     Е36
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110117
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST robot.lst:575 N_GEN 0595 КОМАНДА 07 27 00466 10466 ПЕ ПЛ1
// GENERATED/FROM-LST robot.lst:576 N_GEN 0596 КОМАНДА 07 30 00432 10432 ПБ ВР2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670046637000432
    emit_word(W_0295, f);
    // === SECTION: С4 ===
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST robot.lst:577 N_GEN 0597 КОМАНДА 00 011 0120 С4 И Е35
// GENERATED/FROM-LST robot.lst:578 N_GEN 0598 КОМАНДА 07 26 00466 10466 ПО ПЛ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012036600466
    emit_word(W_0296, f);
    // === SECTION: С6 ===
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST robot.lst:579 N_GEN 0599 КОМАНДА 00 010 0103 С6 СЧ Е48
// GENERATED/FROM-LST robot.lst:580 N_GEN 0600 КОМАНДА 07 000 0047 10047 ЗП С5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334000047
    emit_word(W_0297, f);
    // === SECTION: ПЛ ===
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST robot.lst:581 N_GEN 0601 КОМАНДА 03 010 0000 ПЛ СЧ (М3)
// GENERATED/FROM-LST robot.lst:582 N_GEN 0602 КОМАНДА 07 012 0047 10047 НТЖ С5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000034120047
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST robot.lst:583 N_GEN 0603 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST robot.lst:584 N_GEN 0604 КОМАНДА 07 26 00466 10466 ПО ПЛ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010336600466
    emit_word(W_0299, f);
    // === SECTION: ПЛ3 ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST robot.lst:585 N_GEN 0605 КОМАНДА 15 044 0003 ПЛ3 УИИ
// М3(М15)
// GENERATED/FROM-LST robot.lst:586 N_GEN 0606 КОМАНДА 07 22 00432 10432 МОДА
// ВР2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000336200432
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST robot.lst:587 N_GEN 0607 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000002200000
    emit_word(W_0301, f);
    // === SECTION: ПЛ2 ===
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST robot.lst:589 N_GEN 0608 КОМАНДА 15 044 0002 ПЛ2 УИИ
// М2(М15)
// GENERATED/FROM-LST robot.lst:590 N_GEN 0609 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000206200000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST robot.lst:591 N_GEN 0610 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:592 N_GEN 0611 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000110164
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST robot.lst:593 N_GEN 0612 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:594 N_GEN 0613 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001506200000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST robot.lst:595 N_GEN 0614 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:596 N_GEN 0615 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000110134
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST robot.lst:597 N_GEN 0616 КОМАНДА 07 26 00456 10456 ПО ПЛ2
// GENERATED/FROM-LST robot.lst:598 N_GEN 0617 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660045606200000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST robot.lst:601 N_GEN 0618 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST robot.lst:602 N_GEN 0619 КОМАНДА 07 012 0047 10047 НТЖ С5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000034120047
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST robot.lst:603 N_GEN 0620 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST robot.lst:604 N_GEN 0621 КОМАНДА 07 27 00454 10454 ПЕ ПЛ3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010336700454
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST robot.lst:605 N_GEN 0622 КОМАНДА 01 045 0003  СЛИ   М3(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445000302200000
    emit_word(W_0309, f);
    // === SECTION: ПЛ1 ===
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST robot.lst:607 N_GEN 0623 КОМАНДА 17 010 1675 ПЛ1 СЧ
// ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:608 N_GEN 0624 КОМАНДА 00 015 0000  ИЛИ   ПРВЫ
// GENERATED/N2 R: +ДИСП70/Е14=000145 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410167500150145
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST robot.lst:609 N_GEN 0625 КОМАНДА 17 000 1675 ЗП ШОЧ(М17)
// GENERATED/FROM-LST robot.lst:610 N_GEN 0626 КОМАНДА 07 30 00243 10243 ПБ ВЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400167537000243
    emit_word(W_0311, f);
    // === SECTION: ВВ ===
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST robot.lst:611 N_GEN 0627 КОМАНДА 00 010 0000 ВВ СЧ ШКПЛАН
// GENERATED/FROM-LST robot.lst:612 N_GEN 0628 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061100360063
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST robot.lst:613 N_GEN 0629 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST robot.lst:614 N_GEN 0630 КОМАНДА 07 26 00175 10175 ПО ВР7
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022536600175
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST robot.lst:615 N_GEN 0631 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST robot.lst:616 N_GEN 0632 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400004
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST robot.lst:617 N_GEN 0633 КОМАНДА 07 006 0026 10026 ВЧОБ
// ПР14
// GENERATED/FROM-LST robot.lst:618 N_GEN 0634 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406002600400005
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST robot.lst:619 N_GEN 0635 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST robot.lst:620 N_GEN 0636 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400014
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST robot.lst:621 N_GEN 0637 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST robot.lst:622 N_GEN 0638 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360102
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST robot.lst:623 N_GEN 0639 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST robot.lst:624 N_GEN 0640 КОМАНДА 01 045 0005  СЛИ   М5(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000504450005
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST robot.lst:625 N_GEN 0641 КОМАНДА 13 045 0005 СЛИ М5(М13)
// GENERATED/FROM-LST robot.lst:626 N_GEN 0642 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5445000502402003
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST robot.lst:627 N_GEN 0643 КОМАНДА 00 010 0000  СЧ    ШКПЛАН
// GENERATED/FROM-LST robot.lst:628 N_GEN 0644 КОМАНДА 04 012 0117 НТЖ
// Е48+12(М4)
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010061120120117
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST robot.lst:629 N_GEN 0645 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/FROM-LST robot.lst:630 N_GEN 0646 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000061100100600
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST robot.lst:631 N_GEN 0647 КОМАНДА 04 011 0117 И Е36(М4)
// GENERATED/FROM-LST robot.lst:632 N_GEN 0648 КОМАНДА 07 26 00127 10127 ПО ВР2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2011011736600127
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST robot.lst:633 N_GEN 0649 КОМАНДА 00 012 0000  НТЖ   ШИФРАЦ
// GENERATED/FROM-LST robot.lst:634 N_GEN 0650 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 20000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012060000000600
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST robot.lst:635 N_GEN 0651 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:636 N_GEN 0652 КОМАНДА 05 010 1646  СЧ    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000324101646
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST robot.lst:637 N_GEN 0653 КОМАНДА 14 026 0000 СД КСД1(М14)
// GENERATED/FROM-LST robot.lst:638 N_GEN 0654 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ДИСП70/КСД1=000100 +extra 60000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6026010000110231
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST robot.lst:639 N_GEN 0655 КОМАНДА 07 26 00127 10127 ПО ВР2
// GENERATED/FROM-LST robot.lst:640 N_GEN 0656 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660012700400015
    emit_word(W_0326, f);
    // === SECTION: ПНА ===
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST robot.lst:641 N_GEN 0657 КОМАНДА 01 22 00000 ПНА МОДА (М1)
// GENERATED/FROM-LST robot.lst:642 N_GEN 0658 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000064100000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST robot.lst:643 N_GEN 0659 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST robot.lst:644 N_GEN 0660 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110231
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST robot.lst:645 N_GEN 0661 КОМАНДА 07 26 00513 10513 ПО НА
// GENERATED/FROM-LST robot.lst:646 N_GEN 0662 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660051300400015
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST robot.lst:647 N_GEN 0663 КОМАНДА 07 30 00507 10507 ПБ ПНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700050702200000
    emit_word(W_0330, f);
    // === SECTION: НА ===
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST robot.lst:649 N_GEN 0664 КОМАНДА 00 042 0015 НА СЧИ М15
// GENERATED/FROM-LST robot.lst:650 N_GEN 0665 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360062
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST robot.lst:651 N_GEN 0666 КОМАНДА 07 000 1542 11542 ЗП ЗОНА
// GENERATED/FROM-LST robot.lst:652 N_GEN 0667 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154272400001
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST robot.lst:653 N_GEN 0668 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445001602200000
    emit_word(W_0333, f);
    // === SECTION: НА1 ===
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST robot.lst:655 N_GEN 0669 КОМАНДА 16 010 1675 НА1 СЧ
// ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:656 N_GEN 0670 КОМАНДА 07 012 1542 11542 НТЖ
// ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010167534121542
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST robot.lst:657 N_GEN 0671 КОМАНДА 07 011 1555 11555 И
// Е24П15
// GENERATED/FROM-LST robot.lst:658 N_GEN 0672 КОМАНДА 07 26 00521 10521 ПО НА2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411155536600521
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST robot.lst:659 N_GEN 0673 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST robot.lst:660 N_GEN 0674 КОМАНДА 07 30 00516 10516 ПБ НА1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000137000516
    emit_word(W_0336, f);
    // === SECTION: НА2 ===
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST robot.lst:661 N_GEN 0675 КОМАНДА 16 010 1675 НА2 СЧ
// ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:662 N_GEN 0676 КОМАНДА 00 015 0000  ИЛИ   ПРВЫ
// GENERATED/N2 R: +ДИСП70/Е14=000145 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010167500150145
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST robot.lst:663 N_GEN 0677 КОМАНДА 00 012 0000  НТЖ   ПРВЫ
// GENERATED/FROM-LST robot.lst:666 N_GEN 0678 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/N2 L: +ДИСП70/Е14=000145 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014570001675
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST robot.lst:667 N_GEN 0679 КОМАНДА 14 010 0000 СЧ
// Е48П37(М14)
// GENERATED/FROM-LST robot.lst:668 N_GEN 0680 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010022500120163
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST robot.lst:669 N_GEN 0681 КОМАНДА 05 011 1646  И     СВ(М5)
// GENERATED/FROM-LST robot.lst:670 N_GEN 0682 КОМАНДА 05 000 1646  ЗП    СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411164624001646
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST robot.lst:671 N_GEN 0683 КОМАНДА 07 30 00432 10432 ПБ ВР2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700043202200000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST robot.lst:673 N_GEN 0684 КОМАНДА 0000000000 000041 КОНД
// П’Б’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000041
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST robot.lst:674 N_GEN 0685 КОМАНДА 0000000000 000046 КОНД
// П’Ж’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000046
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST robot.lst:675 N_GEN 0686 КОМАНДА 0000000000 000047 КОНД
// П’З’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000047
    emit_word(W_0344, f);
    // === SECTION: НОМЕР ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // === SECTION: Е8Е5 ===
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST robot.lst:677 N_GEN 0688 КОМАНДА 0000000000 000360 Е8Е5
// КОНД В’360’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000360
    emit_word(W_0346, f);
    // === SECTION: ДАЙЗОН ===
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST robot.lst:678 N_GEN 0689 КОМАНДА 00 040 0004 ДАЙЗОН УИ М4
// GENERATED/FROM-LST robot.lst:679 N_GEN 0690 КОМАНДА 04 010 0102 СЧ Е48-1(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000420100102
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST robot.lst:680 N_GEN 0691 КОМАНДА 07 000 1535 11535 ЗП РА
// GENERATED/FROM-LST robot.lst:681 N_GEN 0692 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400153500100440
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST robot.lst:682 N_GEN 0693 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST robot.lst:683 N_GEN 0694 КОМАНДА 07 26 00542 10542 ПО СВО
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014736600542
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST robot.lst:684 N_GEN 0695 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:685 N_GEN 0696 КОМАНДА 07 010 1526 11526 СЧ ШКОЖ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200334101526
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST robot.lst:686 N_GEN 0697 КОМАНДА 07 015 1535 11535 ИЛИ РА
// GENERATED/FROM-LST robot.lst:687 N_GEN 0698 КОМАНДА 07 000 1526 11526 ЗП ШКОЖ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415153534001526
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST robot.lst:688 N_GEN 0699 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:689 N_GEN 0700 КОМАНДА 07 000 1535 11535 ЗП РА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001535
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST robot.lst:690 N_GEN 0701 КОМАНДА 07 30 00742 10742 ПБ
// ВЫХОД1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700074202200000
    emit_word(W_0353, f);
    // === SECTION: СВО ===
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST robot.lst:692 N_GEN 0702 КОМАНДА 04 23 0000 СВО МОД
// ТУС-1(М4)
// GENERATED/FROM-LST robot.lst:693 N_GEN 0703 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2230212222400000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST robot.lst:694 N_GEN 0704 КОМАНДА 04 010 0010  СЧ    8(М4)
// GENERATED/FROM-LST robot.lst:695 N_GEN 0705 КОМАНДА 10 24 00024 УИА 20(М10)
// ЗОНА ВЛЕВО
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001042400024
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST robot.lst:696 N_GEN 0706 КОМАНДА 11 24 77754 УИА -20(М11)
// ЗОНА ВПРАВО
// GENERATED/FROM-LST robot.lst:697 N_GEN 0707 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4647775400111163
    emit_word(W_0356, f);
    // === SECTION: З4 ===
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST robot.lst:698 N_GEN 0708 КОМАНДА 10 25 77766 З4 СЛИА
// -10(М10)
// GENERATED/FROM-LST robot.lst:699 N_GEN 0709 КОМАНДА 11 25 00012 СЛИА 10(М11)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257776646500012
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST robot.lst:700 N_GEN 0710 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST robot.lst:701 N_GEN 0711 КОМАНДА 07 26 00545 10545 ПО З4
// НЕ ТОТ ВИД РАБОТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016236600545
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST robot.lst:702 N_GEN 0712 КОМАНДА 04 010 0021  СЧ    17(М4)
// GENERATED/FROM-LST robot.lst:703 N_GEN 0713 КОМАНДА 07 000 1532 11532 ЗП З1
// ПРИЗНАК КЗ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010002134001532
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST robot.lst:704 N_GEN 0714 КОМАНДА 04 23 00011  МОД   9(М4)
// GENERATED/FROM-LST robot.lst:705 N_GEN 0715 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2230001100102122
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST robot.lst:706 N_GEN 0716 КОМАНДА 00 040 0001 УИ М1 АДРЕС
// ИПЗ МАТЕМ.
// GENERATED/FROM-LST robot.lst:707 N_GEN 0717 КОМАНДА 04 010 0011  СЧ    9(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000120100011
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST robot.lst:708 N_GEN 0718 КОМАНДА 07 000 1531 11531 ЗП ЗАДА
// GENERATED/FROM-LST robot.lst:709 N_GEN 0719 КОМАНДА 04 010 0012  СЧ    10(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153120100012
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST robot.lst:711 N_GEN 0721 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST robot.lst:712 N_GEN 0722 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500360076
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST robot.lst:713 N_GEN 0723 КОМАНДА 07 015 0027 10027 ИЛИ
// КУСКТ
// GENERATED/FROM-LST robot.lst:714 N_GEN 0724 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415002700130606
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST robot.lst:715 N_GEN 0725 КОМАНДА 07 000 1533 11533 ЗП З2
// КУС ЗП КАТАЛОГА
// GENERATED/FROM-LST robot.lst:716 N_GEN 0726 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153300150141
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST robot.lst:717 N_GEN 0727 КОМАНДА 07 000 1534 11534 ЗП З3
// КУС ЧТ КАТАЛОГА
// GENERATED/FROM-LST robot.lst:718 N_GEN 0728 КОМАНДА 00 012 0132  НТЖ   Е25
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153400120132
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST robot.lst:719 N_GEN 0729 КОМАНДА 00 012 0130  НТЖ   Е27
// GENERATED/FROM-LST robot.lst:720 N_GEN 0730 КОМАНДА 07 000 1541 11541 ЗП З6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012013034001541
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST robot.lst:721 N_GEN 0731 КОМАНДА 01 010 0000 СЧ ЗОНЫ(М1)
// GENERATED/FROM-LST robot.lst:722 N_GEN 0732 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010244360100
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST robot.lst:723 N_GEN 0733 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST robot.lst:724 N_GEN 0734 КОМАНДА 00 040 0006 УИ М6 НОМЕР
// ПОСЛЕДНЕЙ ЗОНЫ
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400006
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST robot.lst:725 N_GEN 0735 КОМАНДА 07 010 1535 11535 СЧ РА
// GENERATED/FROM-LST robot.lst:726 N_GEN 0736 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153500110112
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST robot.lst:727 N_GEN 0737 КОМАНДА 07 26 00572 10572 ПО З5
// НЕ Э64
// GENERATED/FROM-LST robot.lst:728 N_GEN 0738 КОМАНДА 07 010 1532 11532 СЧ З1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660057234101532
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST robot.lst:731 N_GEN 0739 КОМАНДА 07 26 00572 10572 ПО З5
// КЗ
// GENERATED/FROM-LST robot.lst:732 N_GEN 0740 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660057200120162
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST robot.lst:733 N_GEN 0741 КОМАНДА 07 27 00572 10572 ПЕ З5
// ДАЙ ЗОНУ
// GENERATED/FROM-LST robot.lst:734 N_GEN 0742 КОМАНДА 07 22 00572 10572 МОДА З5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670057236200572
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST robot.lst:735 N_GEN 0743 КОМАНДА 06 34 00000 ПИО (М6) ДАЙ
// ЗОНУ
// GENERATED/FROM-LST robot.lst:736 N_GEN 0744 КОМАНДА 15 24 0000 УИА И10(М15)
// GENERATED/N2 R: +Э64/И10=011002 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3340000066411002
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST robot.lst:737 N_GEN 0745 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST robot.lst:738 N_GEN 0746 КОМАНДА 04 012 0014  НТЖ   12(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001520120014
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST robot.lst:739 N_GEN 0747 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST robot.lst:740 N_GEN 0748 КОМАНДА 07 26 00572 10572 ПО З5
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054636600572
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST robot.lst:741 N_GEN 0749 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST robot.lst:742 N_GEN 0750 КОМАНДА 07 000 1544 11544 ЗП
// ЧАСВЫД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001544
    emit_word(W_0377, f);
    // === SECTION: З5 ===
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST robot.lst:743 N_GEN 0751 КОМАНДА 00 010 0000 З5 СЧ ГОД
// ФОРМИР. ХАРАКТ-КИ ВЫДАЧ
// GENERATED/FROM-LST robot.lst:744 N_GEN 0752 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST robot.lst:745 N_GEN 0753 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST robot.lst:746 N_GEN 0754 КОМАНДА 07 000 1536 11536 ЗП З1А
// НОМЕР МАШИНЫ 40-42 РР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003134001536
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST robot.lst:747 N_GEN 0755 КОМАНДА 04 010 0011  СЧ    9(М4)
// GENERATED/FROM-LST robot.lst:748 N_GEN 0756 КОМАНДА 00 036 0000  СДА   64-НО
// GENERATED/N2 R: +literal 00100 -ДИСП70/НО=000051 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010001100360027
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST robot.lst:749 N_GEN 0757 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST robot.lst:750 N_GEN 0758 КОМАНДА 07 015 1536 11536 ИЛИ З1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010334151536
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST robot.lst:751 N_GEN 0759 КОМАНДА 07 000 1536 11536 ЗП З1А
// НОМЕР ЗАДАЧИ
// GENERATED/FROM-LST robot.lst:752 N_GEN 0760 КОМАНДА 04 010 0011  СЧ    9(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153620100011
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST robot.lst:753 N_GEN 0761 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST robot.lst:754 N_GEN 0762 КОМАНДА 07 000 0531 10531 ЗП
// НОМЕР
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017234000531
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST robot.lst:755 N_GEN 0763 КОМАНДА 01 010 0000 СЧ ЯЧКОПИ(М1)
// GENERATED/FROM-LST robot.lst:756 N_GEN 0764 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 L: +ДИСП70/ЯЧКОПИ=000054 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005400110220
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST robot.lst:757 N_GEN 0765 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST robot.lst:758 N_GEN 0766 КОМАНДА 07 015 1536 11536 ИЛИ З1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010134151536
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST robot.lst:759 N_GEN 0767 КОМАНДА 07 000 1536 11536 ЗП З1А
// GENERATED/FROM-LST robot.lst:760 N_GEN 0768 КОМАНДА 04 010 0010  СЧ    8(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153620100010
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST robot.lst:761 N_GEN 0769 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST robot.lst:762 N_GEN 0770 КОМАНДА 07 015 1536 11536 ИЛИ З1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003434151536
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST robot.lst:763 N_GEN 0771 КОМАНДА 07 000 1536 11536 ЗП З1А
// НОМЕР РАБОТ
// GENERATED/FROM-LST robot.lst:765 N_GEN 0773 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400153600110116
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST robot.lst:766 N_GEN 0774 КОМАНДА 07 27 00610 10610 ПЕ З8А
// GENERATED/FROM-LST robot.lst:767 N_GEN 0775 КОМАНДА 01 010 0027  СЧ    23(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670061004100027
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST robot.lst:768 N_GEN 0776 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST robot.lst:769 N_GEN 0777 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700110103
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST robot.lst:770 N_GEN 0778 КОМАНДА 07 012 1536 11536 НТЖ З1А
// GENERATED/FROM-LST robot.lst:771 N_GEN 0779 КОМАНДА 07 000 1536 11536 ЗП З1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412153634001536
    emit_word(W_0391, f);
    // === SECTION: З8А ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST robot.lst:773 N_GEN 0781 КОМАНДА 07 010 1534 11534 З8А СЧ
// З3
// GENERATED/FROM-LST robot.lst:774 N_GEN 0782 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153467175105
    emit_word(W_0392, f);
    // === SECTION: З8 ===
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST robot.lst:776 N_GEN 0784 КОМАНДА 05 044 0012 УИИ М12(М5)
// GENERATED/FROM-LST robot.lst:778 N_GEN 0786 КОМАНДА 13 24 77740 УИА -32(М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001256477740
    emit_word(W_0393, f);
    // === SECTION: .Н3 ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST robot.lst:782 N_GEN 0790 КОМАНДА 00 010 0000  СЧ    П1777
// GENERATED/FROM-LST robot.lst:783 N_GEN 0791 КОМАНДА 10 036 0100 СДА 64(М10)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023140360100
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST robot.lst:784 N_GEN 0792 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST robot.lst:785 N_GEN 0793 КОМАНДА 01 011 0000 И ЗОНЫ(М1)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016304110102
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST robot.lst:786 N_GEN 0794 КОМАНДА 01 000 0000 ЗП ЗОНЫ(М1)
// ЧИСТКА ССЫЛКИ В ИПЗ
// GENERATED/FROM-LST robot.lst:787 N_GEN 0795 КОМАНДА 10 044 0011 УИИ М11(М10)
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400010240440011
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST robot.lst:788 N_GEN 0796 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST robot.lst:789 N_GEN 0797 КОМАНДА 00 013 0000  СЛЦ   П12
// GENERATED/N2 R: +ДИСП70/П12=000547 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000130547
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST robot.lst:790 N_GEN 0798 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST robot.lst:791 N_GEN 0799 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000110162
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST robot.lst:792 N_GEN 0800 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST robot.lst:793 N_GEN 0801 КОМАНДА 07 26 00621 10621 ПО ВИП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000236600621
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST robot.lst:796 N_GEN 0802 КОМАНДА 11 25 00024 СЛИА 20(М11)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650002402200000
    emit_word(W_0400, f);
    // === SECTION: ВИП ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST robot.lst:798 N_GEN 0803 КОМАНДА 01 045 0002 ВИП СЛИ
// М2(М1)
// GENERATED/FROM-LST robot.lst:799 N_GEN 0804 КОМАНДА 00 010 0000  СЧ    П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0445000200100231
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST robot.lst:800 N_GEN 0805 КОМАНДА 11 036 0050 СДА
// 64-24(М11)
// GENERATED/FROM-LST robot.lst:801 N_GEN 0806 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4436005000120163
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST robot.lst:802 N_GEN 0807 КОМАНДА 02 011 0000 И ШЗНМБ+2(М2)
// GENERATED/FROM-LST robot.lst:803 N_GEN 0808 КОМАНДА 02 000 0000 ЗП
// ШЗНМБ+2(М2)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 10000
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1011005310000053
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST robot.lst:804 N_GEN 0809 КОМАНДА 07 010 1532 11532 СЧ З1
// GENERATED/FROM-LST robot.lst:805 N_GEN 0810 КОМАНДА 07 26 00747 10747 ПО ВЫ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153236600747
    emit_word(W_0404, f);
    // === SECTION: .Л ===
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST robot.lst:808 N_GEN 0813 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:809 N_GEN 0814 КОМАНДА 00 010 0000  СЧ    ЗОНВЫ
// GENERATED/N2 R: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300103230
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST robot.lst:810 N_GEN 0815 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST robot.lst:811 N_GEN 0816 КОМАНДА 07 27 00736 10736 ПЕ
// ЗАПАС
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205036700736
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST robot.lst:812 N_GEN 0817 КОМАНДА 07 010 1541 11541 СЧ З6
// GENERATED/FROM-LST robot.lst:813 N_GEN 0818 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410154173105176
    emit_word(W_0407, f);
    // === SECTION: .Н6 ===
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST robot.lst:815 N_GEN 0820 КОМАНДА 03 24 0000 УИА -ДТЗ+2(М3)
// GENERATED/FROM-LST robot.lst:819 N_GEN 0824 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: -ДИСП70/ДТЗ=000040 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1647774200100000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST robot.lst:820 N_GEN 0825 КОМАНДА 07 000 1542 11542 ЗП ЗОНА
// GENERATED/FROM-LST robot.lst:821 N_GEN 0826 КОМАНДА 00 000 0000  ЗП    ГРАН
// GENERATED/N2 R: +ДИСП70/ГРАН=003231 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400154200003231
    emit_word(W_0409, f);
    // === SECTION: ПП ===
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST robot.lst:822 N_GEN 0827 КОМАНДА 12 22 00000 ПП МОДА (М12)
// GENERATED/FROM-LST robot.lst:823 N_GEN 0828 КОМАНДА 03-01000002 СЧ
// ТБЗН+ДТЗ-2(М3)
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 +ДИСП70/ДТЗ=000040 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5220000014101036
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST robot.lst:824 N_GEN 0829 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/FROM-LST robot.lst:825 N_GEN 0830 КОМАНДА 07 26 00636 10636 ПО ПИ1
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112205036600636
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST robot.lst:826 N_GEN 0831 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST robot.lst:827 N_GEN 0832 КОМАНДА 00 013 0000  СЛЦ   ГРАН
// GENERATED/N2 R: +ДИСП70/ГРАН=003231 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0022000000133231
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST robot.lst:828 N_GEN 0833 КОМАНДА 00 000 0000  ЗП    ГРАН
// GENERATED/N2 L: +ДИСП70/ГРАН=003231 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000323102200000
    emit_word(W_0413, f);
    // === SECTION: ПИ1 ===
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST robot.lst:830 N_GEN 0834 КОМАНДА 07 22 00632 10632 ПИ1
// МОДА ПП
// GENERATED/FROM-LST robot.lst:831 N_GEN 0835 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620063217700000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST robot.lst:832 N_GEN 0836 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:834 N_GEN 0838 КОМАНДА 03 24 0000 УИА -ДТЗ+2(М3)
// GENERATED/N2 R: -ДИСП70/ДТЗ=000040 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000316477742
    emit_word(W_0415, f);
    // === SECTION: .Н5 ===
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST robot.lst:835 N_GEN 0839 КОМАНДА 12 010 0000 ПСВ СЧ
// ТБЗН(М12)
// GENERATED/FROM-LST robot.lst:839 N_GEN 0843 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/N2 L: +ДИСП70/ТБЗН=001000 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010100052500001
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST robot.lst:840 N_GEN 0844 КОМАНДА 13 25 00040 СЛИА 32(М13)
// GENERATED/FROM-LST robot.lst:841 N_GEN 0845 КОМАНДА 07 26 00740 10740 ПО З7АБ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650004036600740
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST robot.lst:842 N_GEN 0846 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST robot.lst:843 N_GEN 0847 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205001122050
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST robot.lst:844 N_GEN 0848 КОМАНДА 07 26 00647 10647 ПО ПС
// GENERATED/FROM-LST robot.lst:845 N_GEN 0849 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660064700220000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST robot.lst:846 N_GEN 0850 КОМАНДА 07 005 1542 11542 ВЧ ЗОНА
// GENERATED/FROM-LST robot.lst:847 N_GEN 0851 КОМАНДА 07 27 00647 10647 ПЕ ПС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405154236700647
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST robot.lst:848 N_GEN 0852 КОМАНДА 07 004 1542 11542 СЛ ЗОНА
// GENERATED/FROM-LST robot.lst:849 N_GEN 0853 КОМАНДА 07 000 1542 11542 ЗП ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3404154234001542
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST robot.lst:850 N_GEN 0854 КОМАНДА 13 044 0017 УИИ М17(М13)
// GENERATED/FROM-LST robot.lst:851 N_GEN 0855 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001750440016
    emit_word(W_0422, f);
    // === SECTION: ПС ===
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST robot.lst:852 N_GEN 0856 КОМАНДА 07 22 00640 10640 ПС МОДА
// ПСВ
// GENERATED/FROM-LST robot.lst:853 N_GEN 0857 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620064017700000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST robot.lst:854 N_GEN 0858 КОМАНДА 05 044 0012 УИИ М12(М5)
// GENERATED/FROM-LST robot.lst:855 N_GEN 0859 КОМАНДА 07 010 1542 11542 СЧ ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001234101542
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST robot.lst:856 N_GEN 0860 КОМАНДА 07 26 00640 10640 ПО ПСВ
// GENERATED/FROM-LST robot.lst:858 N_GEN 0862 КОМАНДА 16 010 0000 СЧ
// ТБЗН-1(М16)
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660064070100777
    emit_word(W_0425, f);
    // === SECTION: З7А ===
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST robot.lst:864 N_GEN 0866 КОМАНДА 00 012 0000 З7А НТЖ
// Е48П17
// GENERATED/FROM-LST robot.lst:865 N_GEN 0867 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112205001112050
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST robot.lst:866 N_GEN 0868 КОМАНДА 00 000 0000  ЗП    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:867 N_GEN 0869 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000323000230166
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST robot.lst:868 N_GEN 0870 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_0428, f);
    // === SECTION: .Н7 ===
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST robot.lst:871 N_GEN 0872 КОМАНДА 00 010 0000 .Н7 СЧ Е48П17
// GENERATED/FROM-LST robot.lst:872 N_GEN 0873 КОМАНДА 16 000 0000 ЗП
// ТБЗН-1(М16)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБЗН=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110205070000777
    emit_word(W_0429, f);
    // === SECTION: .Н8 ===
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST robot.lst:874 N_GEN 0875 КОМАНДА 07 010 1541 11541 СЧ З6
// GENERATED/FROM-LST robot.lst:875 N_GEN 0876 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410154173105224
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST robot.lst:876 N_GEN 0877 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST robot.lst:877 N_GEN 0878 КОМАНДА 00 015 0000  ИЛИ   ЗОНВЫ
// GENERATED/N2 R: +ДИСП70/ЗОНВЫ=003230 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700153230
    emit_word(W_0431, f);
    // === SECTION: З ===
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST robot.lst:878 N_GEN 0879 КОМАНДА 03 012 0103 З НТЖ Е48(М3)
// GENERATED/FROM-LST robot.lst:879 N_GEN 0880 КОМАНДА 00 000 0000  ЗП    ЗОНВЫ
// GENERATED/N2 R: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412010300003230
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST robot.lst:880 N_GEN 0881 КОМАНДА 07 010 1534 11534 СЧ З3
// GENERATED/FROM-LST robot.lst:881 N_GEN 0882 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153473105176
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST robot.lst:882 N_GEN 0883 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST robot.lst:883 N_GEN 0884 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST robot.lst:884 N_GEN 0885 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST robot.lst:885 N_GEN 0886 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602402003
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST robot.lst:886 N_GEN 0887 КОМАНДА 00 010 0000  СЧ    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:887 N_GEN 0888 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010323026200000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST robot.lst:888 N_GEN 0889 КОМАНДА 16 000 1576 ЗП ОГ(М16)
// GENERATED/FROM-LST robot.lst:889 N_GEN 0890 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000157600400012
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST robot.lst:890 N_GEN 0891 КОМАНДА 12 045 0003 СЛИ М3(М12)
// GENERATED/FROM-LST robot.lst:891 N_GEN 0892 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045000302400003
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST robot.lst:892 N_GEN 0893 КОМАНДА 05 044 0013 УИИ М13(М5)
// GENERATED/FROM-LST robot.lst:893 N_GEN 0894 КОМАНДА 06 045 0013 СЛИ М13(М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001330450013
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST robot.lst:894 N_GEN 0895 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST robot.lst:895 N_GEN 0896 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300420003
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST robot.lst:896 N_GEN 0897 КОМАНДА 07 000 1542 11542 ЗП ЗОНА
// GENERATED/FROM-LST robot.lst:897 N_GEN 0898 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154254100000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST robot.lst:898 N_GEN 0899 КОМАНДА 00 011 0000  И     Е44Е43
// GENERATED/FROM-LST robot.lst:899 N_GEN 0900 КОМАНДА 00 012 0000  НТЖ   Е44Е43
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/N2 R: +ДИСП70/Е44Е43=000471 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047100120471
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST robot.lst:900 N_GEN 0901 КОМАНДА 07 26 00703 10703 ПО ПОСВ
// GENERATED/FROM-LST robot.lst:901 N_GEN 0902 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660070354100000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST robot.lst:902 N_GEN 0903 КОМАНДА 00 011 0000  И     Е44Е43
// GENERATED/FROM-LST robot.lst:903 N_GEN 0904 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047100360122
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST robot.lst:904 N_GEN 0905 КОМАНДА 13 013 0000  СЛЦ   (М13)
// GENERATED/FROM-LST robot.lst:905 N_GEN 0906 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5413000000360130
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST robot.lst:906 N_GEN 0907 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST robot.lst:907 N_GEN 0908 КОМАНДА 07 26 00703 10703 ПО ПОСВ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036600703
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST robot.lst:908 N_GEN 0909 КОМАНДА 07 006 1542 11542 ВЧОБ
// ЗОНА НОВ-СТАР
// GENERATED/FROM-LST robot.lst:909 N_GEN 0910 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406154200120162
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST robot.lst:910 N_GEN 0911 КОМАНДА 07 27 00703 10703 ПЕ ПОСВ
// GENERATED/FROM-LST robot.lst:911 N_GEN 0912 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670070354100000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST robot.lst:912 N_GEN 0913 КОМАНДА 13 044 0012 УИИ М12(М13)
// GENERATED/FROM-LST robot.lst:913 N_GEN 0914 КОМАНДА 00 013 0110  СЛЦ   Е43
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001200130110
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST robot.lst:914 N_GEN 0915 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST robot.lst:915 N_GEN 0916 КОМАНДА 07 30 00723 10723 ПБ ДОБЗ
// ЗОНА ПОДРЯД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000037000723
    emit_word(W_0450, f);
    // === SECTION: ПОСВ ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST robot.lst:916 N_GEN 0917 КОМАНДА 12 24 76203 ПОСВ УИА
// -В(М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247620302200000
    emit_word(W_0451, f);
    // === SECTION: ММ ===
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST robot.lst:918 N_GEN 0918 КОМАНДА 12 22 01575 ММ МОДА
// В(М12)
// GENERATED/FROM-LST robot.lst:919 N_GEN 0919 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220157524100001
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST robot.lst:920 N_GEN 0920 КОМАНДА 07 26 00714 10714 ПО ЕСМЕ
// GENERATED/FROM-LST robot.lst:921 N_GEN 0921 КОМАНДА 07 22 00704 10704 МОДА ММ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660071436200704
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST robot.lst:922 N_GEN 0922 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST robot.lst:923 N_GEN 0923 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370000002402003
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST robot.lst:926 N_GEN 0924 КОМАНДА 00 010 0000  СЧ    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:927 N_GEN 0925 КОМАНДА 03 012 0103 НТЖ Е48(М3)
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010323014120103
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST robot.lst:928 N_GEN 0926 КОМАНДА 00 000 0000  ЗП    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:929 N_GEN 0927 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000323026200000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST robot.lst:930 N_GEN 0928 КОМАНДА 16 000 1576 ЗП ОГ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000157602200000
    emit_word(W_0457, f);
    // === SECTION: НЕТМЕС ===
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST robot.lst:932 N_GEN 0929 КОМАНДА 00 010 0000 НЕТМЕС СЧ
// РЯПСЗ
// GENERATED/FROM-LST robot.lst:933 N_GEN 0930 КОМАНДА 00 015 0147  ИЛИ   Е12
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000150147
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST robot.lst:934 N_GEN 0931 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/FROM-LST robot.lst:935 N_GEN 0932 КОМАНДА 07 30 01452 11452 ПБ ВЫХ
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044037001452
    emit_word(W_0459, f);
    // === SECTION: ЕСМЕ ===
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST robot.lst:936 N_GEN 0933 КОМАНДА 12 25 01576 ЕСМЕ СЛИА
// В+1(М12)
// GENERATED/FROM-LST robot.lst:937 N_GEN 0934 КОМАНДА 05 045 0012 СЛИ М12(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250157624450012
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST robot.lst:938 N_GEN 0935 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST robot.lst:939 N_GEN 0936 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110231
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST robot.lst:940 N_GEN 0937 КОМАНДА 13 015 0000  ИЛИ   (М13)
// GENERATED/FROM-LST robot.lst:941 N_GEN 0938 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415000054000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST robot.lst:942 N_GEN 0939 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST robot.lst:943 N_GEN 0940 КОМАНДА 00 036 0065  СДА   64-11
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360065
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST robot.lst:944 N_GEN 0941 КОМАНДА 07 015 1536 11536 ИЛИ З1А
// GENERATED/FROM-LST robot.lst:945 N_GEN 0942 КОМАНДА 12 000 0000 ЗП (М12)
// ЗАНЯЛИ ЗОНУ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415153650000000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST robot.lst:946 N_GEN 0943 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST robot.lst:947 N_GEN 0944 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360050
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST robot.lst:948 N_GEN 0945 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST robot.lst:949 N_GEN 0946 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000050000000
    emit_word(W_0466, f);
    // === SECTION: ДОБЗ ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST robot.lst:950 N_GEN 0947 КОМАНДА 05 010 1777 ДОБЗ СЧ
// ’1777’(М5)
// GENERATED/FROM-LST robot.lst:951 N_GEN 0948 КОМАНДА 00 013 0146  СЛЦ   Е13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410177700130146
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST robot.lst:952 N_GEN 0949 КОМАНДА 05 000 1777 ЗП ’1777’(М5)
// СЧЕТЧИК ЗОН
// GENERATED/FROM-LST robot.lst:953 N_GEN 0950 КОМАНДА 07 010 1544 11544 СЧ
// ЧАСВЫД
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400177734101544
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST robot.lst:954 N_GEN 0951 КОМАНДА 07 26 01166 11166 ПО
// ПРОПУ
// GENERATED/FROM-LST robot.lst:955 N_GEN 0952 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660116600420012
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST robot.lst:956 N_GEN 0953 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST robot.lst:957 N_GEN 0954 КОМАНДА 10 036 0100 СДА 64(М10)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023140360100
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST robot.lst:958 N_GEN 0955 КОМАНДА 01 015 0000 ИЛИ ЗОНЫ(М1)
// GENERATED/FROM-LST robot.lst:959 N_GEN 0956 КОМАНДА 01 000 0000 ЗП ЗОНЫ(М1)
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0415010204000102
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST robot.lst:960 N_GEN 0957 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST robot.lst:961 N_GEN 0958 КОМАНДА 11 036 0050 СДА
// 64-24(М11)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000344360050
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST robot.lst:962 N_GEN 0959 КОМАНДА 02 015 0000 ИЛИ
// ШЗНМБ+2(М2)
// GENERATED/FROM-LST robot.lst:963 N_GEN 0960 КОМАНДА 02 000 0000 ЗП
// ШЗНМБ+2(М2)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1015005310000053
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST robot.lst:964 N_GEN 0961 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/FROM-LST robot.lst:965 N_GEN 0962 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000110164
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST robot.lst:966 N_GEN 0963 КОМАНДА 05 015 1777 ИЛИ
// ’1777’(М5)
// GENERATED/FROM-LST robot.lst:967 N_GEN 0964 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2415177700000440
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST robot.lst:968 N_GEN 0965 КОМАНДА 00 010 0000  СЧ    ГРАН
// GENERATED/FROM-LST robot.lst:969 N_GEN 0966 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 L: +ДИСП70/ГРАН=003231 +extra 00000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010323100050526
    emit_word(W_0476, f);
    // === SECTION: .НВЗ ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST robot.lst:970 N_GEN 0967 КОМАНДА 07 26 01452 11452 ПО ВЫХ
// GENERATED/FROM-LST robot.lst:973 N_GEN 0970 КОМАНДА 07 30 00712 10712 ПБ
// НЕТМЕС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660145237000712
    emit_word(W_0477, f);
    // === SECTION: ЗАПАС ===
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST robot.lst:974 N_GEN 0971 КОМАНДА 00 023 0000 ЗАПАС НЕД
// П77777
// GENERATED/FROM-LST robot.lst:975 N_GEN 0972 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400003
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST robot.lst:976 N_GEN 0973 КОМАНДА 00 010 0000  СЧ    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:977 N_GEN 0974 КОМАНДА 07 30 00660 10660 ПБ З
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010323037000660
    emit_word(W_0479, f);
    // === SECTION: З7АБ ===
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST robot.lst:978 N_GEN 0975 КОМАНДА 12 044 0016 З7АБ УИИ
// М16(М12)
// GENERATED/FROM-LST robot.lst:979 N_GEN 0976 КОМАНДА 13 044 0017 УИИ М17(М13)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001654440017
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST robot.lst:980 N_GEN 0977 КОМАНДА 07 30 00652 10652 ПБ З7А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700065202200000
    emit_word(W_0481, f);
    // === SECTION: ВЫХОД1 ===
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST robot.lst:983 N_GEN 0979 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:984 N_GEN 0980 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100444
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST robot.lst:985 N_GEN 0981 КОМАНДА 07 015 1535 11535 ИЛИ РА
// GENERATED/FROM-LST robot.lst:986 N_GEN 0982 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415153500000444
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST robot.lst:987 N_GEN 0983 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST robot.lst:988 N_GEN 0984 КОМАНДА 07 000 1543 11543 ЗП З4В
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234001543
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST robot.lst:991 N_GEN 0985 КОМАНДА 07 000 1544 11544 ЗП
// ЧАСВЫД
// GENERATED/FROM-LST robot.lst:992 N_GEN 0986 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(14)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400154473104603
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST robot.lst:993 N_GEN 0987 КОМАНДА 07 30 00064 10064 ПБ УПИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700006402200000
    emit_word(W_0486, f);
    // === SECTION: ВЫ1 ===
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST robot.lst:995 N_GEN 0988 КОМАНДА 07 010 1534 11534 ВЫ1 СЧ
// З3
// GENERATED/FROM-LST robot.lst:996 N_GEN 0989 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153473105176
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST robot.lst:997 N_GEN 0990 КОМАНДА 01 010 0000 СЧ ЗОНЫ(М1)
// GENERATED/FROM-LST robot.lst:998 N_GEN 0991 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010200360150
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST robot.lst:999 N_GEN 0992 КОМАНДА 07 000 1540 11540 ЗП З4А
// GENERATED/FROM-LST robot.lst:1000 N_GEN 0993 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154000310000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST robot.lst:1001 N_GEN 0994 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST robot.lst:1002 N_GEN 0995 КОМАНДА 01 000 0000 ЗП ЗОНЫ(М1)
// GENERATED/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011004000102
    emit_word(W_0490, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST robot.lst:1005 N_GEN 0998 КОМАНДА 04 010 0010 ВЫДАЧА СЧ
// 8(М4) ВЫДАЧА НАКОПЛ. ИНФОРМ-ИИ
// GENERATED/FROM-LST robot.lst:1006 N_GEN 0999 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001000400004
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST robot.lst:1007 N_GEN 1000 КОМАНДА 07 22 01003 11003 МОДА
// ВЫД
// GENERATED/FROM-LST robot.lst:1008 N_GEN 1001 КОМАНДА 02 31 00000  ПВ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620100313100000
    emit_word(W_0492, f);
    // === SECTION: ШШ ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST robot.lst:1009 N_GEN 1002 КОМАНДА 07 010 1535 11535 ШШ СЧ
// РА
// GENERATED/FROM-LST robot.lst:1010 N_GEN 1003 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153500120112
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST robot.lst:1011 N_GEN 1004 КОМАНДА 07 27 01452 11452 ПЕ ВЫХ
// НЕТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670145202200000
    emit_word(W_0494, f);
    // === SECTION: ВЫД3 ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST robot.lst:1013 N_GEN 1005 КОМАНДА 01 010 0000 ВЫД3 СЧ
// ЗОНЫ(М1) ОКОНЧАНИЕ ВСЕХ РАБОТ
// GENERATED/FROM-LST robot.lst:1014 N_GEN 1006 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010200110514
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST robot.lst:1015 N_GEN 1007 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST robot.lst:1016 N_GEN 1008 КОМАНДА 07 26 01162 11162 ПО
// ОТДАЙ ВЕРНИ СЛУЖЕБНЫЕ ЛИСТЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011236601162
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST robot.lst:1017 N_GEN 1009 КОМАНДА 01 000 0000 ЗП ЗОНЫ(М1)
// GENERATED/FROM-LST robot.lst:1018 N_GEN 1010 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400010200110231
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST robot.lst:1019 N_GEN 1011 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST robot.lst:1020 N_GEN 1012 КОМАНДА 07 26 00757 10757 ПО
// ВЫД3 ПО ЭТОЙ РАБОТЕ НЕТ ВЫДАЧИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000136600757
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST robot.lst:1021 N_GEN 1013 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST robot.lst:1022 N_GEN 1014 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600420004
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST robot.lst:1023 N_GEN 1015 КОМАНДА 00 013 0155  СЛЦ   Е6
// GENERATED/FROM-LST robot.lst:1024 N_GEN 1016 КОМАНДА 07 000 1432 11432 ЗП З7
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013015534001432
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST robot.lst:1025 N_GEN 1017 КОМАНДА 07 010 0531 10531 СЧ
// НОМЕР
// GENERATED/FROM-LST robot.lst:1026 N_GEN 1018 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410053100360072
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST robot.lst:1027 N_GEN 1019 КОМАНДА 07 015 1432 11432 ИЛИ З7
// GENERATED/FROM-LST robot.lst:1028 N_GEN 1020 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415143200400013
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST robot.lst:1030 N_GEN 1021 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST robot.lst:1031 N_GEN 1022 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST robot.lst:1032 N_GEN 1023 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400015
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST robot.lst:1033 N_GEN 1024 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:1034 N_GEN 1025 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360076
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST robot.lst:1035 N_GEN 1026 КОМАНДА 00 013 0000 СЛЦ НОММЛ3
// GENERATED/FROM-LST robot.lst:1036 N_GEN 1027 КОМАНДА 07 000 1432 11432 ЗП З7
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060734001432
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST robot.lst:1037 N_GEN 1028 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST robot.lst:1038 N_GEN 1029 КОМАНДА 07 26 01001 11001 ПО ОТ
// НЕТ ЛИСТА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000036601001
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST robot.lst:1039 N_GEN 1030 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST robot.lst:1040 N_GEN 1031 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000030100000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST robot.lst:1041 N_GEN 1032 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/FROM-LST robot.lst:1042 N_GEN 1033 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047100360122
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST robot.lst:1043 N_GEN 1034 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST robot.lst:1044 N_GEN 1035 КОМАНДА 06 013 0000  СЛЦ   (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000030130000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST robot.lst:1045 N_GEN 1036 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST robot.lst:1046 N_GEN 1037 КОМАНДА 07 013 1432 11432 СЛЦ З7
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022634131432
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST robot.lst:1048 N_GEN 1038 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0512, f);
    // === SECTION: .S2 ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST robot.lst:1052 N_GEN 1042 КОМАНДА 07 010 0531 10531 СЧ
// НОМЕР
// GENERATED/FROM-LST robot.lst:1053 N_GEN 1043 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410053100360026
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST robot.lst:1056 N_GEN 1044 КОМАНДА 07 015 1432 11432 ИЛИ З7
// GENERATED/FROM-LST robot.lst:1057 N_GEN 1045 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415143267104516
    emit_word(W_0514, f);
    // === SECTION: ВЫД ===
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST robot.lst:1058 N_GEN 1046 КОМАНДА 06 044 0012 ВЫД УИИ
// М12(М6)
// GENERATED/FROM-LST robot.lst:1059 N_GEN 1047 КОМАНДА 05 045 0006 СЛИ М6(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001224450006
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST robot.lst:1060 N_GEN 1048 КОМАНДА 00 010 4011 СЧ ’4011’
// GENERATED/FROM-LST robot.lst:1061 N_GEN 1049 КОМАНДА 01 010 0104 СЧ Е47(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010401104100104
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST robot.lst:1062 N_GEN 1050 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST robot.lst:1063 N_GEN 1051 КОМАНДА 07 27 01007 11007 ПЕ
// НЕВЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012336701007
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST robot.lst:1064 N_GEN 1052 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST robot.lst:1065 N_GEN 1053 КОМАНДА 07 011 1540 11540 И З4А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000434111540
    emit_word(W_0518, f);
    // === SECTION: НЕВЫ ===
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST robot.lst:1066 N_GEN 1054 КОМАНДА 00 24 00003 НЕВЫ УИА 3
// GENERATED/FROM-LST robot.lst:1067 N_GEN 1055 КОМАНДА 07 26 01011 11011 ПО
// ВЫД1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336601011
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST robot.lst:1068 N_GEN 1056 КОМАНДА 05 045 0012 СЛИ М12(М5)
// GENERATED/FROM-LST robot.lst:1069 N_GEN 1057 КОМАНДА 07 30 01253 11253 ПБ
// ПРОП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445001237001253
    emit_word(W_0520, f);
    // === SECTION: ПОС ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST robot.lst:1071 N_GEN 1059 КОМАНДА 05 22 00000 ПОС МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1072 N_GEN 1060 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000050100000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST robot.lst:1073 N_GEN 1061 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST robot.lst:1074 N_GEN 1062 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110231
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST robot.lst:1075 N_GEN 1063 КОМАНДА 07 26 01015 11015 ПО ПКТ
// GENERATED/FROM-LST robot.lst:1076 N_GEN 1064 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660101500400012
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST robot.lst:1077 N_GEN 1065 КОМАНДА 07 30 01011 11011 ПБ ПОС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700101102200000
    emit_word(W_0524, f);
    // === SECTION: ПКТ ===
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST robot.lst:1079 N_GEN 1066 КОМАНДА 00 010 0000 ПКТ СЧ ШККТ
// GENERATED/FROM-LST robot.lst:1080 N_GEN 1067 КОМАНДА 07 23 00531 10531 МОД
// НОМЕР
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010331536300531
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST robot.lst:1081 N_GEN 1068 КОМАНДА 00 011 0102  И     Е48-1
// GENERATED/FROM-LST robot.lst:1082 N_GEN 1069 КОМАНДА 07 27 01054 11054 ПЕ
// ОККТ ОКОНЧИЛАСЬ ЗАДАЧА С КТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010236701054
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST robot.lst:1083 N_GEN 1070 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002200000
    emit_word(W_0527, f);
    // === SECTION: ЦКТ ===
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST robot.lst:1085 N_GEN 1071 КОМАНДА 05 22 00000 ЦКТ МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1086 N_GEN 1072 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000050100000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST robot.lst:1087 N_GEN 1073 КОМАНДА 00 011 0000 И ЕУПРВП
// GENERATED/FROM-LST robot.lst:1088 N_GEN 1074 КОМАНДА 07 26 01043 11043 ПО
// КОРСН
// GENERATED/N2 L: +ДИСП70/ЕУПРВП=000133 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011013336601043
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST robot.lst:1089 N_GEN 1075 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST robot.lst:1090 N_GEN 1076 КОМАНДА 05 045 0015 СЛИ М15(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001524450015
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST robot.lst:1091 N_GEN 1077 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST robot.lst:1092 N_GEN 1078 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000110164
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST robot.lst:1093 N_GEN 1079 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST robot.lst:1094 N_GEN 1080 КОМАНДА 07 27 01020 11020 ПЕ ЦКТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001236701020
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST robot.lst:1095 N_GEN 1081 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST robot.lst:1096 N_GEN 1082 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400120162
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST robot.lst:1097 N_GEN 1083 КОМАНДА 02 27 00000 ПЕ (М2) НЕ
// АЦПУ
// GENERATED/FROM-LST robot.lst:1098 N_GEN 1084 КОМАНДА 06 24 76203 УИА -В(М6)
// ПОИСК СВ.МЕСТА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1270000032476203
    emit_word(W_0534, f);
    // === SECTION: ПМ0 ===
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST robot.lst:1099 N_GEN 1085 КОМАНДА 06 22 01575 ПМ0 МОДА
// В(М6)
// GENERATED/FROM-LST robot.lst:1100 N_GEN 1086 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220157524100001
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST robot.lst:1101 N_GEN 1087 КОМАНДА 07 26 01032 11032 ПО
// ЕСПМ
// GENERATED/FROM-LST robot.lst:1102 N_GEN 1088 КОМАНДА 07 22 01027 11027 МОДА
// ПМ0
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660103236201027
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST robot.lst:1103 N_GEN 1089 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST robot.lst:1104 N_GEN 1090 КОМАНДА 02 30 00000 ПБ (М2) НЕ
// МЕСТА В ЗОНЕ ВЫВОДА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370000013000000
    emit_word(W_0537, f);
    // === SECTION: ЕСПМ ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST robot.lst:1105 N_GEN 1091 КОМАНДА 06 25 01576 ЕСПМ СЛИА
// В+1(М6)
// GENERATED/FROM-LST robot.lst:1106 N_GEN 1092 КОМАНДА 06 044 0012 УИИ М12(М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250157630440012
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST robot.lst:1107 N_GEN 1093 КОМАНДА 05 045 0006 СЛИ М6(М5)
// GENERATED/FROM-LST robot.lst:1108 N_GEN 1094 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445000664100000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST robot.lst:1109 N_GEN 1095 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/FROM-LST robot.lst:1110 N_GEN 1096 КОМАНДА 02 26 00000 ПО (М2)
// ОДНОЙ ЗОНЫ БЫТЬ НЕ ДОЛЖНО
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047112600000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST robot.lst:1111 N_GEN 1097 КОМАНДА 00 036 0122 СДА 64+42-24
// GENERATED/FROM-LST robot.lst:1112 N_GEN 1098 КОМАНДА 15 013 0000  СЛЦ   (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012264130000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST robot.lst:1113 N_GEN 1099 КОМАНДА 00 015 0000 ИЛИ Е44Е43
// GENERATED/FROM-LST robot.lst:1114 N_GEN 1100 КОМАНДА 00 012 0000 НТЖ Е44Е43
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е44Е43=000471 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015047100120471
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST robot.lst:1115 N_GEN 1101 КОМАНДА 06 000 0000 ЗП (М6)
// ВЫДАТЬ КЗ
// GENERATED/FROM-LST robot.lst:1116 N_GEN 1102 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000064100000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST robot.lst:1117 N_GEN 1103 КОМАНДА 00 013 0000 СЛЦ Е44Е43
// GENERATED/FROM-LST robot.lst:1118 N_GEN 1104 КОМАНДА 15 012 0000  НТЖ   (М15)
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013047164120000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST robot.lst:1121 N_GEN 1105 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/FROM-LST robot.lst:1122 N_GEN 1106 КОМАНДА 15 012 0000  НТЖ   (М15)
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047164120000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST robot.lst:1123 N_GEN 1107 КОМАНДА 15 000 0000 ЗП (М15)
// УМЕНЬШИЛ НА 1 СЧЕТЧИК
// GENERATED/FROM-LST robot.lst:1124 N_GEN 1108 КОМАНДА 07 30 01054 11054 ПБ
// ОККТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000037001054
    emit_word(W_0546, f);
    // === SECTION: КОРСН ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST robot.lst:1126 N_GEN 1110 КОМАНДА 07 22 01054 11054 КОРСН
// МОДА ОККТ КТ НЕ БЫЛО
// GENERATED/FROM-LST robot.lst:1127 N_GEN 1111 КОМАНДА 15 34 00000 ПИО (М15) НЕ
// КОРРЕКТИРОВАТЬ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620105467400000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST robot.lst:1128 N_GEN 1112 КОМАНДА 05 22 00000 МОДА (М5)
// КОРР.ССЫЛКИ ВВЕРХ
// GENERATED/FROM-LST robot.lst:1129 N_GEN 1113 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000050100000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST robot.lst:1130 N_GEN 1114 КОМАНДА 07 011 1551 11551 И
// О22П12
// GENERATED/FROM-LST robot.lst:1131 N_GEN 1115 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411155126200000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST robot.lst:1132 N_GEN 1116 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST robot.lst:1133 N_GEN 1117 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000064100000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST robot.lst:1134 N_GEN 1118 КОМАНДА 00 015 0000  ИЛИ   П3777
// GENERATED/FROM-LST robot.lst:1135 N_GEN 1119 КОМАНДА 00 012 0000  НТЖ   П3777
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 50000
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016400120164
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST robot.lst:1136 N_GEN 1120 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_0552, f);
    // === SECTION: ВВЕРХ ===
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST robot.lst:1138 N_GEN 1121 КОМАНДА 05 22 00000 ВВЕРХ МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1139 N_GEN 1122 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000050100000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST robot.lst:1140 N_GEN 1123 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:1141 N_GEN 1124 КОМАНДА 07 26 01223 11223 ПО
// ПРОКТ
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016436601223
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST robot.lst:1142 N_GEN 1125 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST robot.lst:1143 N_GEN 1126 КОМАНДА 07 30 01051 11051 ПБ
// ВВЕРХ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001237001051
    emit_word(W_0555, f);
    // === SECTION: ОККТ ===
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST robot.lst:1145 N_GEN 1128 КОМАНДА 17 24 77762 ОККТ УИА
// -14(М17)
// GENERATED/FROM-LST robot.lst:1146 N_GEN 1129 КОМАНДА 15 24 77741 УИА
// -ЧШП(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647776266477741
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST robot.lst:1147 N_GEN 1130 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:1148 N_GEN 1131 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001616
    emit_word(W_0557, f);
    // === SECTION: ПШ ===
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST robot.lst:1153 N_GEN 1136 КОМАНДА 05 22 00000 ПШ МОДА (М5)
// GENERATED/FROM-LST robot.lst:1154 N_GEN 1137 КОМАНДА 15 010 1645 СЧ
// ШПРИО+ЧШП(М15)
// COMMENT-SOURCE robot.be:1107 СЧ 36(М1)
// COMMENT-SOURCE robot.be:1108 СДА 64+41
// COMMENT-SOURCE robot.be:1109 НТЖ =В’101’
// COMMENT-SOURCE robot.be:1110 ПО БЛЧП          ПРИ СБОЕ НЕ ЗАКРЕПЛЯТЬ ВЫДАЧУ
// PROVENANCE lst-code PROVED  OBJECT 2620000064101645
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST robot.lst:1155 N_GEN 1138 КОМАНДА 07 26 01071 11071 ПО ПШ1
// GENERATED/FROM-LST robot.lst:1156 N_GEN 1139 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660107100360104
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST robot.lst:1157 N_GEN 1140 КОМАНДА 07 015 1524 11524 ИЛИ К
// GENERATED/FROM-LST robot.lst:1158 N_GEN 1141 КОМАНДА 07 013 1524 11524 СЛЦ К
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415152434131524
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST robot.lst:1159 N_GEN 1142 КОМАНДА 07 011 1524 11524 И К
// GENERATED/FROM-LST robot.lst:1160 N_GEN 1143 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411152434001542
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST robot.lst:1161 N_GEN 1144 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST robot.lst:1162 N_GEN 1145 КОМАНДА 07 015 1542 11542 ИЛИ
// ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007734151542
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST robot.lst:1163 N_GEN 1146 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/FROM-LST robot.lst:1164 N_GEN 1147 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154200360076
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST robot.lst:1165 N_GEN 1148 КОМАНДА 07 015 1542 11542 ИЛИ
// ЗОНА
// GENERATED/FROM-LST robot.lst:1166 N_GEN 1149 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415154200120163
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST robot.lst:1167 N_GEN 1150 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/FROM-LST robot.lst:1168 N_GEN 1151 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154226200000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST robot.lst:1169 N_GEN 1152 КОМАНДА 15 010 1645 СЧ
// ШПРИО+ЧШП(М15)
// GENERATED/FROM-LST robot.lst:1170 N_GEN 1153 КОМАНДА 01 012 0000 НТЖ
// ШИФРМ(М1)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410164504120077
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST robot.lst:1171 N_GEN 1154 КОМАНДА 07 011 1542 11542 И ЗОНА
// GENERATED/FROM-LST robot.lst:1172 N_GEN 1155 КОМАНДА 07 011 1554 11554 И
// Е48П13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411154234111554
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST robot.lst:1173 N_GEN 1156 КОМАНДА 07 26 01150 11150 ПО
// НАЙШ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660115002200000
    emit_word(W_0568, f);
    // === SECTION: ПШ1 ===
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST robot.lst:1175 N_GEN 1157 КОМАНДА 07 22 01056 11056 ПШ1
// МОДА ПШ
// GENERATED/FROM-LST robot.lst:1176 N_GEN 1158 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620105667700000
    emit_word(W_0569, f);
    // === SECTION: БЛЧП ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST robot.lst:1177 N_GEN 1159 КОМАНДА 01 010 0000 БЛЧП СЧ
// КВНЗАД(М1)
// GENERATED/FROM-LST robot.lst:1178 N_GEN 1160 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410011700360110
    emit_word(W_0570, f);
    // === SECTION: ПСВБ ===
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST robot.lst:1179 N_GEN 1161 КОМАНДА 00 011 0000 ПСВБ И П17
// КЛАСС
// GENERATED/FROM-LST robot.lst:1180 N_GEN 1162 КОМАНДА 00 006 0157  ВЧОБ  Е4
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600060157
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST robot.lst:1181 N_GEN 1163 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:1182 N_GEN 1164 КОМАНДА 16 24 77705 УИА -ЧШ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001572477705
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST robot.lst:1183 N_GEN 1165 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST robot.lst:1186 N_GEN 1166 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400120161
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST robot.lst:1187 N_GEN 1167 КОМАНДА 07 27 01101 11101 ПЕ
// ПСВ1
// GENERATED/FROM-LST robot.lst:1188 N_GEN 1168 КОМАНДА 01 010 0000 СЧ ЯЧСLС(М1)
// GENERATED/N2 R: +ДИСП70/ЯЧСLС=000066 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670110104100066
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST robot.lst:1189 N_GEN 1169 КОМАНДА 00 011 0000  И     ЕСLС
// GENERATED/FROM-LST robot.lst:1190 N_GEN 1170 КОМАНДА 07 26 01101 11101 ПО
// ПСВ1 НЕ СLС
// GENERATED/N2 L: +ДИСП70/ЕСLС=000135 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011013536601101
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST robot.lst:1191 N_GEN 1171 КОМАНДА 04 24 00003  УИА   3(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000302200000
    emit_word(W_0576, f);
    // === SECTION: ПСВ1 ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST robot.lst:1193 N_GEN 1172 КОМАНДА 05 22 00000 ПСВ1 МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1194 N_GEN 1173 КОМАНДА 16 010 1771 СЧ
// ШОЧ+ЧШ+1(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000070101771
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST robot.lst:1195 N_GEN 1174 КОМАНДА 07 26 01146 11146 ПО
// ШНЕПРИ
// GENERATED/FROM-LST robot.lst:1196 N_GEN 1175 КОМАНДА 07 22 01101 11101 МОДА
// ПСВ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660114636201101
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST robot.lst:1197 N_GEN 1176 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST robot.lst:1198 N_GEN 1177 КОМАНДА 04 044 0016 УИИ М16(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370000020440016
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST robot.lst:1199 N_GEN 1178 КОМАНДА 05 22 00001  МОДА  1(М5)
// GENERATED/FROM-LST robot.lst:1200 N_GEN 1179 КОМАНДА 16 010 1770 СЧ
// ШОЧ+ЧШ(М16) М4=1-АЦПУ,2-ПИ,4-ПЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000170101770
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST robot.lst:1201 N_GEN 1180 КОМАНДА 07 26 01124 11124 ПО НШ
// GENERATED/FROM-LST robot.lst:1202 N_GEN 1181 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660112400360116
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST robot.lst:1203 N_GEN 1182 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST robot.lst:1204 N_GEN 1183 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640000000110231
    emit_word(W_0582, f);
    // === SECTION: ПОССЫЛ ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST robot.lst:1205 N_GEN 1184 КОМАНДА 00 040 0016 ПОССЫЛ УИ
// М16 А ССЫЛ
// GENERATED/FROM-LST robot.lst:1206 N_GEN 1185 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001626200000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST robot.lst:1207 N_GEN 1186 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST robot.lst:1208 N_GEN 1187 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110164
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST robot.lst:1209 N_GEN 1188 КОМАНДА 07 27 01107 11107 ПЕ
// ПОССЫЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670110702200000
    emit_word(W_0585, f);
    // === SECTION: ПОС2 ===
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST robot.lst:1211 N_GEN 1189 КОМАНДА 00 042 0012 ПОС2 СЧИ М12
// GENERATED/FROM-LST robot.lst:1212 N_GEN 1190 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001274360100
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST robot.lst:1213 N_GEN 1191 КОМАНДА 05 045 0016 СЛИ М16(М5)
// GENERATED/FROM-LST robot.lst:1214 N_GEN 1192 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445001670150000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST robot.lst:1215 N_GEN 1193 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST robot.lst:1216 N_GEN 1194 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000030100000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST robot.lst:1217 N_GEN 1195 КОМАНДА 00 015 0134 ИЛИ Е23 ПР
// КЗ
// GENERATED/FROM-LST robot.lst:1218 N_GEN 1196 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015013430000000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST robot.lst:1219 N_GEN 1197 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST robot.lst:1220 N_GEN 1198 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100440
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST robot.lst:1221 N_GEN 1199 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST robot.lst:1222 N_GEN 1200 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200120172
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST robot.lst:1223 N_GEN 1201 КОМАНДА 00 015 0000 ИЛИ ШКПЛАН
// GENERATED/FROM-LST robot.lst:1224 N_GEN 1202 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015061100000611
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST robot.lst:1225 N_GEN 1203 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/FROM-LST robot.lst:1226 N_GEN 1204 КОМАНДА 00 015 0000  ИЛИ   П77
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000150172
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST robot.lst:1227 N_GEN 1205 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/FROM-LST robot.lst:1228 N_GEN 1206 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044002400003
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST robot.lst:1229 N_GEN 1207 КОМАНДА 02 30 00000  ПБ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1300000002200000
    emit_word(W_0595, f);
    // === SECTION: НШ ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST robot.lst:1231 N_GEN 1208 КОМАНДА 00 042 0004 НШ СЧИ М4
// GENERATED/FROM-LST robot.lst:1232 N_GEN 1209 КОМАНДА 15 24 00010 УИА 8(М15) 0
// КЛ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000466400010
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST robot.lst:1233 N_GEN 1210 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST robot.lst:1234 N_GEN 1211 КОМАНДА 07 015 1617 11617 ИЛИ
// ТОЧ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034151617
    emit_word(W_0597, f);
    // === SECTION: НШ1 ===
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST robot.lst:1235 N_GEN 1212 КОМАНДА 16 25 00074 НШ1 СЛИА
// ЧШ+1(М16)
// GENERATED/FROM-LST robot.lst:1236 N_GEN 1213 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250007426200000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST robot.lst:1237 N_GEN 1214 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1238 N_GEN 1215 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000167526200000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST robot.lst:1239 N_GEN 1216 КОМАНДА 15 010 1664 СЧ ОЧКЛ(М15)
// GENERATED/FROM-LST robot.lst:1240 N_GEN 1217 КОМАНДА 04 011 0000 И
// Е48П37-1(М4)
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410166420110224
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST robot.lst:1241 N_GEN 1218 КОМАНДА 07 26 01142 11142 ПО
// ПОШ1
// GENERATED/FROM-LST robot.lst:1242 N_GEN 1219 КОМАНДА 04 026 0000 СД
// КСД1-1(М4)
// GENERATED/N2 R: +ДИСП70/КСД1=000100 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660114220260077
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST robot.lst:1243 N_GEN 1220 КОМАНДА 00 040 0003 УИ М3 А ШИФ
// ПО КЛАС
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000302200000
    emit_word(W_0602, f);
    // === SECTION: ПОШИ ===
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST robot.lst:1245 N_GEN 1221 КОМАНДА 05 22 00000 ПОШИ МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1246 N_GEN 1222 КОМАНДА 03 010 1675 СЧ ШОЧ(М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000014101675
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST robot.lst:1247 N_GEN 1223 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST robot.lst:1248 N_GEN 1224 КОМАНДА 07 26 01136 11136 ПО ПОШ
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054536601136
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST robot.lst:1251 N_GEN 1225 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST robot.lst:1252 N_GEN 1226 КОМАНДА 07 30 01133 11133 ПБ
// ПОШИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000337001133
    emit_word(W_0605, f);
    // === SECTION: ПОШ ===
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST robot.lst:1253 N_GEN 1227 КОМАНДА 00 042 0016 ПОШ СЧИ М16
// GENERATED/FROM-LST robot.lst:1254 N_GEN 1228 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001626200000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST robot.lst:1255 N_GEN 1229 КОМАНДА 03 015 1675 ИЛИ ШОЧ(М3)
// GENERATED/FROM-LST robot.lst:1256 N_GEN 1230 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415167526200000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST robot.lst:1257 N_GEN 1231 КОМАНДА 03 000 1675 ЗП ШОЧ(М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400167502200000
    emit_word(W_0608, f);
    // === SECTION: ПОШ2 ===
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST robot.lst:1259 N_GEN 1232 КОМАНДА 16 25 01675 ПОШ2 СЛИА
// ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1260 N_GEN 1233 КОМАНДА 07 30 01112 11112 ПБ
// ПОС2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250167537001112
    emit_word(W_0609, f);
    // === SECTION: ПОШ1 ===
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST robot.lst:1261 N_GEN 1234 КОМАНДА 00 042 0016 ПОШ1 СЧИ М16
// GENERATED/FROM-LST robot.lst:1262 N_GEN 1235 КОМАНДА 04 026 0000 СД
// КСД3-1(М4)
// GENERATED/N2 R: +ДИСП70/КСД3=000535 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001620260534
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST robot.lst:1263 N_GEN 1236 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST robot.lst:1264 N_GEN 1237 КОМАНДА 15 015 1664 ИЛИ
// ОЧКЛ(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064151664
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST robot.lst:1265 N_GEN 1238 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST robot.lst:1266 N_GEN 1239 КОМАНДА 15 000 1664 ЗП ОЧКЛ(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064001664
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST robot.lst:1267 N_GEN 1240 КОМАНДА 07 30 01141 11141 ПБ
// ПОШ2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700114102200000
    emit_word(W_0613, f);
    // === SECTION: ШНЕПРИ ===
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST robot.lst:1269 N_GEN 1241 КОМАНДА 01 010 0000 ШНЕПРИ СЧ
// ШИФРМ(М1)
// GENERATED/FROM-LST robot.lst:1270 N_GEN 1242 КОМАНДА 00 011 0000 И Е48П25
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410007700112647
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST robot.lst:1271 N_GEN 1243 КОМАНДА 07 015 1616 11616 ИЛИ Р2
// GENERATED/FROM-LST robot.lst:1272 N_GEN 1244 КОМАНДА 07 30 01126 11126 ПБ НШ1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415161637001126
    emit_word(W_0615, f);
    // === SECTION: НАЙШ ===
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST robot.lst:1273 N_GEN 1245 КОМАНДА 05 22 00000 НАЙШ МОДА
// (М5)
// GENERATED/FROM-LST robot.lst:1274 N_GEN 1246 КОМАНДА 15 010 1645 СЧ
// ШПРИО+ЧШП(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064101645
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST robot.lst:1275 N_GEN 1247 КОМАНДА 00 011 0000 И П77
// УСТР,ЭВМ
// GENERATED/FROM-LST robot.lst:1276 N_GEN 1248 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017234001542
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST robot.lst:1277 N_GEN 1249 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST robot.lst:1278 N_GEN 1250 КОМАНДА 07 26 01156 11156 ПО ПШ2
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116336601156
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST robot.lst:1279 N_GEN 1251 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST robot.lst:1280 N_GEN 1252 КОМАНДА 16 010 0147 СЧ Е12(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670100147
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST robot.lst:1281 N_GEN 1253 КОМАНДА 04 012 0147 НТЖ Е12(М4)
// GENERATED/FROM-LST robot.lst:1282 N_GEN 1254 КОМАНДА 07 26 01156 11156 ПО ПШ2
// УСТР НАШЕ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012014736601156
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST robot.lst:1283 N_GEN 1255 КОМАНДА 00 012 0000  НТЖ   Е11Е9
// GENERATED/FROM-LST robot.lst:1284 N_GEN 1256 КОМАНДА 07 27 01071 11071 ПЕ ПШ1
// НЕ А1
// GENERATED/N2 L: +ДИСКИ/Е11Е9=073444 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112344436701071
    emit_word(W_0621, f);
    // === SECTION: ПШ2 ===
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST robot.lst:1285 N_GEN 1257 КОМАНДА 07 010 1542 11542 ПШ2 СЧ
// ЗОНА
// GENERATED/FROM-LST robot.lst:1286 N_GEN 1258 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410154200360071
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST robot.lst:1287 N_GEN 1259 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/FROM-LST robot.lst:1288 N_GEN 1260 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400161626200000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST robot.lst:1289 N_GEN 1261 КОМАНДА 15 010 1645 СЧ
// ШПРИО+ЧШП(М15)
// GENERATED/FROM-LST robot.lst:1290 N_GEN 1262 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410164500360106
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST robot.lst:1291 N_GEN 1263 КОМАНДА 07 30 01073 11073 ПБ
// ПСВБ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700107302200000
    emit_word(W_0625, f);
    // === SECTION: ОТДАЙ ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST robot.lst:1293 N_GEN 1264 КОМАНДА 00 010 0000 ОТДАЙ СЧ 0
// GENERATED/FROM-LST robot.lst:1294 N_GEN 1265 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST robot.lst:1295 N_GEN 1266 КОМАНДА 07 010 1533 11533 СЧ З2
// GENERATED/FROM-LST robot.lst:1296 N_GEN 1267 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153373105176
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST robot.lst:1297 N_GEN 1268 КОМАНДА 07 010 1533 11533 СЧ З2
// GENERATED/FROM-LST robot.lst:1298 N_GEN 1269 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153367175150
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST robot.lst:1299 N_GEN 1270 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:1300 N_GEN 1271 КОМАНДА 07 30 01455 11455 ПБ ВХ8
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337001455
    emit_word(W_0629, f);
    // === SECTION: ПРОПУ ===
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST robot.lst:1301 N_GEN 1272 КОМАНДА 01 010 0000 ПРОПУ СЧ
// АВОС(М1)
// GENERATED/FROM-LST robot.lst:1302 N_GEN 1273 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010402400003
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST robot.lst:1303 N_GEN 1274 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST robot.lst:1304 N_GEN 1275 КОМАНДА 07 27 01253 11253 ПЕ
// ПРОП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012336701253
    emit_word(W_0631, f);
    // === SECTION: ЧАСТЬ ===
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST robot.lst:1305 N_GEN 1276 КОМАНДА 07 000 1543 11543 ЧАСТЬ
// ЗП З4В
// GENERATED/FROM-LST robot.lst:1306 N_GEN 1277 КОМАНДА 12 044 0006 УИИ М6(М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154350440006
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST robot.lst:1307 N_GEN 1278 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST robot.lst:1308 N_GEN 1279 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110231
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST robot.lst:1309 N_GEN 1280 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001202200000
    emit_word(W_0634, f);
    // === SECTION: ЧАСТЬ1 ===
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST robot.lst:1311 N_GEN 1281 КОМАНДА 04 24 00001 ЧАСТЬ1 УИА
// 1(М4)
// GENERATED/FROM-LST robot.lst:1312 N_GEN 1282 КОМАНДА 07 22 01452 11452 МОДА
// ВЫХ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000136201452
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST robot.lst:1313 N_GEN 1283 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST robot.lst:1316 N_GEN 1284 КОМАНДА 07 30 01011 11011 ПБ
// ВЫД1А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000037001011
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST robot.lst:1318 N_GEN 1286 КОМАНДА 07 010 1552 11552 СЧ ПТ
// GENERATED/FROM-LST robot.lst:1319 N_GEN 1287 КОМАНДА 07 26 01204 11204 ПО
// НЕПКТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155236601204
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST robot.lst:1320 N_GEN 1288 КОМАНДА 07 012 1552 11552 НТЖ ПТ
// GENERATED/FROM-LST robot.lst:1321 N_GEN 1289 КОМАНДА 07 000 1552 11552 ЗП ПТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412155234001552
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST robot.lst:1322 N_GEN 1290 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST robot.lst:1323 N_GEN 1291 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000400012
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST robot.lst:1324 N_GEN 1292 КОМАНДА 00 011 0000 И Е48П17
// НУЛИ В ССЫЛКИ
// GENERATED/FROM-LST robot.lst:1325 N_GEN 1293 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205026200000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST robot.lst:1326 N_GEN 1294 КОМАНДА 12 000 0000 ЗП (М12)
// ВОССТ.ТО,ЧТО ВЫДАТЬ
// GENERATED/FROM-LST robot.lst:1327 N_GEN 1295 КОМАНДА 12 044 0006 УИИ М6(М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000050440006
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST robot.lst:1328 N_GEN 1296 КОМАНДА 05 045 0006 СЛИ М6(М5)
// GENERATED/FROM-LST robot.lst:1329 N_GEN 1297 КОМАНДА 07 010 1553 11553 СЧ И2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445000634101553
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST robot.lst:1330 N_GEN 1298 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST robot.lst:1331 N_GEN 1299 КОМАНДА 07 30 01054 11054 ПБ
// ОККТ ВЫДАТЬ ОГРЫЗОК
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000237001054
    emit_word(W_0643, f);
    // === SECTION: НЕПКТ ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST robot.lst:1332 N_GEN 1300 КОМАНДА 07 010 1532 11532 НЕПКТ
// СЧ З1
// GENERATED/FROM-LST robot.lst:1333 N_GEN 1301 КОМАНДА 07 27 01452 11452 ПЕ ВЫХ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153236701452
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST robot.lst:1334 N_GEN 1302 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST robot.lst:1335 N_GEN 1303 КОМАНДА 07 30 00757 10757 ПБ
// ВЫД3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000137000757
    emit_word(W_0645, f);
    // === SECTION: КЦ ===
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST robot.lst:1337 N_GEN 1305 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST robot.lst:1338 N_GEN 1306 КОМАНДА 07 000 1537 11537 ЗП З2А
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234001537
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST robot.lst:1339 N_GEN 1307 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:1340 N_GEN 1308 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000110231
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST robot.lst:1341 N_GEN 1309 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST robot.lst:1342 N_GEN 1310 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001010100000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST robot.lst:1343 N_GEN 1311 КОМАНДА 07 011 1431 11431 И
// Е47П45
// GENERATED/FROM-LST robot.lst:1344 N_GEN 1312 КОМАНДА 07 26 01256 11256 ПО КЦП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411143136601256
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST robot.lst:1345 N_GEN 1313 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:1346 N_GEN 1314 КОМАНДА 07 012 1431 11431 НТЖ
// Е47П45
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000034121431
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST robot.lst:1347 N_GEN 1315 КОМАНДА 00 013 0106  СЛЦ   Е45
// GENERATED/FROM-LST robot.lst:1348 N_GEN 1316 КОМАНДА 07 012 1431 11431 НТЖ
// Е47П45
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013010634121431
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST robot.lst:1349 N_GEN 1317 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST robot.lst:1350 N_GEN 1318 КОМАНДА 07 011 1431 11431 И
// Е47П45
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000034111431
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST robot.lst:1351 N_GEN 1319 КОМАНДА 07 26 01256 11256 ПО КЦП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660125602200000
    emit_word(W_0653, f);
    // === SECTION: КОП ===
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST robot.lst:1353 N_GEN 1320 КОМАНДА 02 010 0000 КОП СЧ (М2)
// GENERATED/FROM-LST robot.lst:1354 N_GEN 1321 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000360113
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST robot.lst:1355 N_GEN 1322 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:1356 N_GEN 1323 КОМАНДА 07 26 01222 11222 ПО
// КОПИ
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016436601222
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST robot.lst:1357 N_GEN 1324 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST robot.lst:1358 N_GEN 1325 КОМАНДА 01 045 0002 СЛИ М2(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000204450002
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST robot.lst:1359 N_GEN 1326 КОМАНДА 07 30 01216 11216 ПБ КОП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700121602200000
    emit_word(W_0657, f);
    // === SECTION: КОПИ ===
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST robot.lst:1361 N_GEN 1327 КОМАНДА 02 044 0003 КОПИ УИИ
// М3(М2)
// GENERATED/FROM-LST robot.lst:1362 N_GEN 1328 КОМАНДА 07 30 00161 10161 ПБ ПР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000337000161
    emit_word(W_0658, f);
    // === SECTION: ПРОКТ ===
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST robot.lst:1363 N_GEN 1329 КОМАНДА 00 042 0004 ПРОКТ СЧИ М4
// GENERATED/FROM-LST robot.lst:1364 N_GEN 1330 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400120162
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST robot.lst:1365 N_GEN 1331 КОМАНДА 07 27 01007 11007 ПЕ
// НЕВЫ НЕ АЦПУ-ПРОПУСТИТЬ ВСЕ
// GENERATED/FROM-LST robot.lst:1366 N_GEN 1332 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670100700420002
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST robot.lst:1367 N_GEN 1333 КОМАНДА 07 000 1553 11553 ЗП И2
// GENERATED/FROM-LST robot.lst:1368 N_GEN 1334 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155326200000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST robot.lst:1369 N_GEN 1335 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST robot.lst:1370 N_GEN 1336 КОМАНДА 07 000 1552 11552 ЗП ПТ
// СТРОКА С ПОСЛ.ЗОНАМИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000034001552
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST robot.lst:1371 N_GEN 1337 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST robot.lst:1372 N_GEN 1338 КОМАНДА 00 011 0000  И     П3777
// GENERATED/N2 R: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110164
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST robot.lst:1373 N_GEN 1339 КОМАНДА 00 040 0003 УИ М3
// ПРЕД.СТРОКА
// GENERATED/FROM-LST robot.lst:1374 N_GEN 1340 КОМАНДА 07 010 1552 11552 СЧ ПТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000334101552
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST robot.lst:1375 N_GEN 1341 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST robot.lst:1376 N_GEN 1342 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015200110513
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST robot.lst:1377 N_GEN 1343 КОМАНДА 07 26 01244 11244 ПО
// ОДНЗ ПОСЛ.ЗОНА ОДНА
// GENERATED/FROM-LST robot.lst:1378 N_GEN 1344 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660124400400006
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST robot.lst:1381 N_GEN 1345 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST robot.lst:1382 N_GEN 1346 КОМАНДА 07 013 1552 11552 СЛЦ ПТ
// ЗОНА КЗ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034131552
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST robot.lst:1383 N_GEN 1347 КОМАНДА 00 015 0000 ИЛИ Е44Е43
// GENERATED/FROM-LST robot.lst:1384 N_GEN 1348 КОМАНДА 00 012 0000 НТЖ Е44Е43
// ОДНА
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е44Е43=000471 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015047100120471
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST robot.lst:1385 N_GEN 1349 КОМАНДА 07 011 1551 11551 И
// О22П12
// GENERATED/FROM-LST robot.lst:1386 N_GEN 1350 КОМАНДА 07 000 1552 11552 ЗП ПТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411155134001552
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST robot.lst:1387 N_GEN 1351 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST robot.lst:1388 N_GEN 1352 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777700420006
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST robot.lst:1389 N_GEN 1353 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST robot.lst:1390 N_GEN 1354 КОМАНДА 12 044 0006 УИИ М6(М12)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002650440006
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST robot.lst:1391 N_GEN 1355 КОМАНДА 05 045 0006 СЛИ М6(М5)
// GENERATED/FROM-LST robot.lst:1392 N_GEN 1356 КОМАНДА 06 012 0000  НТЖ   (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445000630120000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST robot.lst:1393 N_GEN 1357 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/FROM-LST robot.lst:1394 N_GEN 1358 КОМАНДА 06 012 0000  НТЖ   (М6)
// GENERATED/N2 L: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047130120000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST robot.lst:1395 N_GEN 1359 КОМАНДА 06 000 0000 ЗП (М6)
// УМЕНЬШ.ЧИСЛО ЗОН НА 1
// GENERATED/FROM-LST robot.lst:1396 N_GEN 1360 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000000420012
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST robot.lst:1397 N_GEN 1361 КОМАНДА 06 044 0012 УИИ М12(М6)
// GENERATED/FROM-LST robot.lst:1398 N_GEN 1362 КОМАНДА 07 30 01252 11252 ПБ ЗПТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001237001252
    emit_word(W_0675, f);
    // === SECTION: ОДНЗ ===
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST robot.lst:1399 N_GEN 1363 КОМАНДА 07 010 1552 11552 ОДНЗ
// СЧ ПТ
// GENERATED/FROM-LST robot.lst:1400 N_GEN 1364 КОМАНДА 07 011 1551 11551 И
// О22П12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155234111551
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST robot.lst:1401 N_GEN 1365 КОМАНДА 07 000 1552 11552 ЗП ПТ
// GENERATED/FROM-LST robot.lst:1402 N_GEN 1366 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155200420012
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST robot.lst:1403 N_GEN 1367 КОМАНДА 07 22 01251 11251 МОДА
// НЕОД
// GENERATED/FROM-LST robot.lst:1404 N_GEN 1368 КОМАНДА 03 35 00000 ПИНО (М3)
// ЕСТЬ ССЫЛКА НА ПРЕД.СТРОКУ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620125117500000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST robot.lst:1405 N_GEN 1369 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:1406 N_GEN 1370 КОМАНДА 07 000 1552 11552 ЗП ПТ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001552
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST robot.lst:1407 N_GEN 1371 КОМАНДА 07 30 01054 11054 ПБ
// ОККТ ЗДЕСЬ ТОЛЬКО КЗ - ВЫДАЙ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700105402200000
    emit_word(W_0680, f);
    // === SECTION: НЕОД ===
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST robot.lst:1409 N_GEN 1372 КОМАНДА 05 045 0003 НЕОД СЛИ
// М3(М5)
// GENERATED/FROM-LST robot.lst:1410 N_GEN 1373 КОМАНДА 03 044 0012 УИИ М12(М3)
// ПРОП.ПРЕД.СТРОКИ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2445000314440012
    emit_word(W_0681, f);
    // === SECTION: ЗПТ ===
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST robot.lst:1411 N_GEN 1374 КОМАНДА 07 015 1552 11552 ЗПТ
// ИЛИ ПТ
// GENERATED/FROM-LST robot.lst:1412 N_GEN 1375 КОМАНДА 07 000 1552 11552 ЗП ПТ
// ТО,ЧТО НАДО ВЫДАТЬ ПОТОМ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415155234001552
    emit_word(W_0682, f);
    // === SECTION: ПРОП ===
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST robot.lst:1414 N_GEN 1377 КОМАНДА 00 010 0000 ПРОП СЧ 0
// GENERATED/FROM-LST robot.lst:1415 N_GEN 1378 КОМАНДА 07 000 1537 11537 ЗП З2А
// COMMENT-SOURCE robot.be:1351 ПРОПУСК ВЫДАЧ
// PROVENANCE lst-code PROVED  OBJECT 0010000034001537
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST robot.lst:1416 N_GEN 1379 КОМАНДА 12 044 0002 УИИ М2(М12)
// GENERATED/FROM-LST robot.lst:1417 N_GEN 1380 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044000200420001
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST robot.lst:1418 N_GEN 1381 КОМАНДА 07 000 0047 10047 ЗП С5
// GENERATED/FROM-LST robot.lst:1419 N_GEN 1382 КОМАНДА 05 044 0001 УИИ М1(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004724440001
    emit_word(W_0685, f);
    // === SECTION: КЦП ===
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST robot.lst:1420 N_GEN 1383 КОМАНДА 02 010 0000 КЦП СЧ (М2)
// GENERATED/FROM-LST robot.lst:1421 N_GEN 1384 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000360113
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST robot.lst:1422 N_GEN 1385 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:1423 N_GEN 1386 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016400400003
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST robot.lst:1424 N_GEN 1387 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:1425 N_GEN 1388 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000360130
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST robot.lst:1426 N_GEN 1389 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST robot.lst:1427 N_GEN 1390 КОМАНДА 07 000 1616 11616 ЗП Р2
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023034001616
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST robot.lst:1428 N_GEN 1391 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:1429 N_GEN 1392 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000360152
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST robot.lst:1430 N_GEN 1393 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST robot.lst:1431 N_GEN 1394 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400006
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST robot.lst:1432 N_GEN 1395 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:1433 N_GEN 1396 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000010000000
    emit_word(W_0692, f);
    // === SECTION: КЦВ ===
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST robot.lst:1434 N_GEN 1397 КОМАНДА 01 010 1777 КЦВ СЧ
// 1023(М1)
// GENERATED/FROM-LST robot.lst:1435 N_GEN 1398 КОМАНДА 00 005 0146  ВЧ    Е13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410177700050146
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST robot.lst:1436 N_GEN 1399 КОМАНДА 01 000 1777 ЗП 1023(М1)
// GENERATED/FROM-LST robot.lst:1437 N_GEN 1400 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400177700420006
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST robot.lst:1438 N_GEN 1401 КОМАНДА 07 013 1616 11616 СЛЦ Р2
// GENERATED/FROM-LST robot.lst:1439 N_GEN 1402 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413161600400016
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST robot.lst:1440 N_GEN 1403 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST robot.lst:1441 N_GEN 1404 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400015
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST robot.lst:1442 N_GEN 1405 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST robot.lst:1443 N_GEN 1406 КОМАНДА 07 011 1530 11530 И
// Е48П6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001634111530
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST robot.lst:1446 N_GEN 1407 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:1447 N_GEN 1408 КОМАНДА 00 012 0000  НТЖ   ЗОНВЫ
// GENERATED/N2 R: +ДИСП70/ЗОНВЫ=003230 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300123230
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST robot.lst:1448 N_GEN 1409 КОМАНДА 00 011 0000  И     П3777
// GENERATED/FROM-LST robot.lst:1449 N_GEN 1410 КОМАНДА 07 26 01327 11327 ПО КЦ2
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016436601327
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST robot.lst:1450 N_GEN 1411 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0700, f);
    // === SECTION: КЦ1 ===
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST robot.lst:1452 N_GEN 1412 КОМАНДА 00 042 0006 КЦ1 СЧИ М6
// GENERATED/FROM-LST robot.lst:1453 N_GEN 1413 КОМАНДА 07 013 1616 11616 СЛЦ Р2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000634131616
    emit_word(W_0701, f);
    // === SECTION: .А1 ===
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST robot.lst:1456 N_GEN 1416 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST robot.lst:1457 N_GEN 1417 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500110515
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST robot.lst:1458 N_GEN 1418 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST robot.lst:1459 N_GEN 1419 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420015
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST robot.lst:1460 N_GEN 1420 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST robot.lst:1461 N_GEN 1421 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500400015
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST robot.lst:1462 N_GEN 1422 КОМАНДА 07 045 0015 СЛИ М15(М7)
// GENERATED/FROM-LST robot.lst:1463 N_GEN 1423 КОМАНДА 15 010 1556 СЧ
// ТБЗ-РОБОТ(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001564101556
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST robot.lst:1464 N_GEN 1424 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST robot.lst:1465 N_GEN 1425 КОМАНДА 15 000 1556 ЗП
// ТБЗ-РОБОТ(М15)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015010364001556
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST robot.lst:1466 N_GEN 1426 КОМАНДА 07 000 1620 11620 ЗП Р4
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400162002200000
    emit_word(W_0707, f);
    // === SECTION: КЦ5 ===
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST robot.lst:1468 N_GEN 1427 КОМАНДА 07 010 1537 11537 КЦ5 СЧ
// З2А
// GENERATED/FROM-LST robot.lst:1469 N_GEN 1428 КОМАНДА 07 26 01346 11346 ПО КЦ7
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153736601346
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST robot.lst:1470 N_GEN 1429 КОМАНДА 00 010 0000  СЧ    РИМ
// GENERATED/FROM-LST robot.lst:1471 N_GEN 1430 КОМАНДА 04 011 0147 И Е12(М4)
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110350220110147
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST robot.lst:1472 N_GEN 1431 КОМАНДА 07 26 01346 11346 ПО КЦ7
// GENERATED/FROM-LST robot.lst:1473 N_GEN 1432 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660134600420006
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST robot.lst:1474 N_GEN 1433 КОМАНДА 07 013 1616 11616 СЛЦ Р2
// GENERATED/FROM-LST robot.lst:1475 N_GEN 1434 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413161600360050
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST robot.lst:1476 N_GEN 1435 КОМАНДА 00 013 0000 СЛЦ НОММЛ3
// GENERATED/FROM-LST robot.lst:1477 N_GEN 1436 КОМАНДА 00 015 0000 ИЛИ Е16Е17
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/N2 R: +ДИСП70/Е16Е17=000462 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060700150462
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST robot.lst:1478 N_GEN 1437 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST robot.lst:1479 N_GEN 1438 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014573105176
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST robot.lst:1480 N_GEN 1439 КОМАНДА 07 22 01314 11314 МОДА
// КЦ6
// GENERATED/FROM-LST robot.lst:1481 N_GEN 1440 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620131433400000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST robot.lst:1482 N_GEN 1441 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST robot.lst:1483 N_GEN 1442 КОМАНДА 07 30 01265 11265 ПБ КЦВ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777737001265
    emit_word(W_0715, f);
    // === SECTION: КЦ6 ===
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST robot.lst:1484 N_GEN 1443 КОМАНДА 07 22 01350 11350 КЦ6
// МОДА Х3
// GENERATED/FROM-LST robot.lst:1485 N_GEN 1444 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620135017500000
    emit_word(W_0716, f);
    // === SECTION: .НВ1 ===
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST robot.lst:1486 N_GEN 1445 КОМАНДА 00 010 0000  СЧ    РИМ+1
// GENERATED/FROM-LST robot.lst:1489 N_GEN 1448 КОМАНДА 07 021 1336 11336 РЗБ
// ПРОБ
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
// COMMENT-SOURCE robot.be:1426 БЫЛО :СТОП *          15.11.87  ШЕБАНОВ
// PROVENANCE lst-reloc TESTED  OBJECT 0110350334211336
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST robot.lst:1490 N_GEN 1449 КОМАНДА 07 015 1337 11337 ИЛИ
// ПРОБ+1
// GENERATED/FROM-LST robot.lst:1491 N_GEN 1450 КОМАНДА 07 000 1340 11340 ЗП
// ПРОБ+2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415133734001340
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST robot.lst:1492 N_GEN 1451 КОМАНДА 00 010 0000  СЧ    РИМ+1
// GENERATED/FROM-LST robot.lst:1493 N_GEN 1452 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110350300360054
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST robot.lst:1494 N_GEN 1453 КОМАНДА 07 021 1335 11335 РЗБ
// ПРОБ1
// GENERATED/FROM-LST robot.lst:1495 N_GEN 1454 КОМАНДА 07 000 1341 11341 ЗП
// ПРОБ+3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421133534001341
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST robot.lst:1496 N_GEN 1455 КОМАНДА 00 010 0000  СЧ    РИМ+1
// GENERATED/FROM-LST robot.lst:1497 N_GEN 1456 КОМАНДА 00 036 0024  СДА   64-44
// GENERATED/N2 L: +ДИСКИ/РИМ=073502 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110350300360024
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST robot.lst:1498 N_GEN 1457 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST robot.lst:1499 N_GEN 1458 КОМАНДА 07 015 1334 11334 ИЛИ
// ПИБ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010434151334
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST robot.lst:1500 N_GEN 1459 КОМАНДА 07 000 1342 11342 ЗП
// ПРОБ+4
// GENERATED/FROM-LST robot.lst:1501 N_GEN 1460 КОМАНДА 07 22 01350 11350 МОДА
// Х3
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400134236201350
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST robot.lst:1502 N_GEN 1461 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST robot.lst:1503 N_GEN 1462 КОМАНДА 16 044 0032 УИИ М32(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000070440032
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST robot.lst:1504 N_GEN 1463 КОМАНДА 07 22 01340 11340 МОДА
// СТР+1
// GENERATED/FROM-LST robot.lst:1505 N_GEN 1464 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620134072400000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST robot.lst:1506 N_GEN 1465 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST robot.lst:1507 N_GEN 1466 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0726, f);
    // === SECTION: КЦ2 ===
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST robot.lst:1508 N_GEN 1467 КОМАНДА 00 010 0000 КЦ2 СЧ ГОД
// GENERATED/FROM-LST robot.lst:1511 N_GEN 1468 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100111163
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST robot.lst:1512 N_GEN 1469 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST robot.lst:1513 N_GEN 1470 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001604450016
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST robot.lst:1514 N_GEN 1471 КОМАНДА 15 010 0103 СЧ Е48(М15)
// GENERATED/FROM-LST robot.lst:1515 N_GEN 1472 КОМАНДА 16 012 1576 НТЖ ОГ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010370121576
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST robot.lst:1516 N_GEN 1473 КОМАНДА 16 000 1576 ЗП ОГ(М16)
// GENERATED/FROM-LST robot.lst:1517 N_GEN 1474 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000157602402003
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST robot.lst:1518 N_GEN 1475 КОМАНДА 00 000 0000  ЗП    ЗОНВЫ
// GENERATED/FROM-LST robot.lst:1519 N_GEN 1476 КОМАНДА 07 30 01304 11304 ПБ КЦ5
// GENERATED/N2 L: +ДИСП70/ЗОНВЫ=003230 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000323037001304
    emit_word(W_0731, f);
    // === SECTION: ПИБ ===
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST robot.lst:1520 N_GEN 1477 КОМАНДА 0000744114 632045 ПИБ
// КОНД П’0 БУФЕ’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000744114632045
    emit_word(W_0732, f);
    // === SECTION: ПРОБ1 ===
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST robot.lst:1521 N_GEN 1478 КОМАНДА 0360741703 607417 ПРОБ1
// КОНД П’ ’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0733, f);
    // === SECTION: ПРОБ ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST robot.lst:1522 N_GEN 1479 КОМАНДА 0000741703 607417 ПРОБ
// КОНД П’0 ’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741703607417
    emit_word(W_0734, f);
    // === SECTION: СТР ===
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST robot.lst:1523 N_GEN 1480 КОМАНДА 0040000000 000000 СТР
// КОНД П’200000’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0040000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST robot.lst:1524 N_GEN 1481 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST robot.lst:1525 N_GEN 1482 КОМАНДА 1400744216 421056 ТЕКСТ
// П’Р ВЫВОДА ЗАТЕРТ↑’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400744216421056
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102001711620062
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123006204207417
    emit_word(W_0741, f);
    // === SECTION: КЦ7 ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST robot.lst:1528 N_GEN 1483 КОМАНДА 07 22 01350 11350 КЦ7
// МОДА Х3
// GENERATED/FROM-LST robot.lst:1529 N_GEN 1484 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620135033400000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST robot.lst:1530 N_GEN 1485 КОМАНДА 06 25 77777 СЛИА -1(М6)
// GENERATED/FROM-LST robot.lst:1531 N_GEN 1486 КОМАНДА 07 30 01265 11265 ПБ КЦВ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777737001265
    emit_word(W_0743, f);
    // === SECTION: Х3 ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST robot.lst:1532 N_GEN 1487 КОМАНДА 07 22 01353 11353 Х3
// МОДА НБЫ
// GENERATED/FROM-LST robot.lst:1533 N_GEN 1488 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620135317400000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST robot.lst:1534 N_GEN 1489 КОМАНДА 03 044 0002 УИИ М2(М3)
// GENERATED/FROM-LST robot.lst:1535 N_GEN 1490 КОМАНДА 01 045 0002 СЛИ М2(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444000204450002
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST robot.lst:1536 N_GEN 1491 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST robot.lst:1537 N_GEN 1492 КОМАНДА 07 30 01256 11256 ПБ КЦП
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000037001256
    emit_word(W_0746, f);
    // === SECTION: КЦ4 ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST robot.lst:1539 N_GEN 1494 КОМАНДА 07 010 1537 11537 КЦ4 СЧ
// З2А
// GENERATED/FROM-LST robot.lst:1540 N_GEN 1495 КОМАНДА 07 26 01521 11521 ПО ПРО
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410153736601521
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST robot.lst:1541 N_GEN 1496 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST robot.lst:1542 N_GEN 1497 КОМАНДА 14 012 0000 НТЖ
// Е48П37(М14)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016360120225
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST robot.lst:1543 N_GEN 1498 КОМАНДА 05 011 1646 И СВ(М5)
// GENERATED/FROM-LST robot.lst:1544 N_GEN 1499 КОМАНДА 05 000 1646 ЗП СВ(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411164624001646
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST robot.lst:1545 N_GEN 1500 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST robot.lst:1546 N_GEN 1501 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100600
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST robot.lst:1547 N_GEN 1502 КОМАНДА 04 015 0133 ИЛИ Е24(М4)
// GENERATED/FROM-LST robot.lst:1548 N_GEN 1503 КОМАНДА 04 012 0133 НТЖ Е24(М4)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2015013320120133
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST robot.lst:1549 N_GEN 1504 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST robot.lst:1550 N_GEN 1505 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060002400003
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST robot.lst:1551 N_GEN 1506 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST robot.lst:1552 N_GEN 1507 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360062
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST robot.lst:1553 N_GEN 1508 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/FROM-LST robot.lst:1554 N_GEN 1509 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154272400001
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST robot.lst:1555 N_GEN 1510 КОМАНДА 07 22 01365 11365 МОДА
// ВСЕ
// GENERATED/FROM-LST robot.lst:1556 N_GEN 1511 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620136543400000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST robot.lst:1557 N_GEN 1512 КОМАНДА 16 24 00075 УИА
// ЧШ+2(М16) ПРОСМ 4 ШИФРА В КОНЦЕ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240007502200000
    emit_word(W_0756, f);
    // === SECTION: ВСЕ ===
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST robot.lst:1559 N_GEN 1513 КОМАНДА 01 22 00000 ВСЕ МОДА
// (М1)
// GENERATED/FROM-LST robot.lst:1560 N_GEN 1514 КОМАНДА 16 010 1675 СЧ ШОЧ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000070101675
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST robot.lst:1561 N_GEN 1515 КОМАНДА 07 012 1542 11542 НТЖ
// ЗОНА
// GENERATED/FROM-LST robot.lst:1562 N_GEN 1516 КОМАНДА 07 011 1555 11555 И
// Е24П15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412154234111555
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST robot.lst:1563 N_GEN 1517 КОМАНДА 07 26 01376 11376 ПО
// ВСЕ1
// GENERATED/FROM-LST robot.lst:1564 N_GEN 1518 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660137672500001
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST robot.lst:1565 N_GEN 1519 КОМАНДА 07 30 01365 11365 ПБ ВСЕ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700136502200000
    emit_word(W_0760, f);
    // === SECTION: ПСК ===
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST robot.lst:1567 N_GEN 1520 КОМАНДА 00 010 0000 ПСК СЧ ВСЕЕД
// GENERATED/FROM-LST robot.lst:1568 N_GEN 1521 КОМАНДА 07 012 1555 11555 НТЖ
// Е24П15
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016334121555
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST robot.lst:1569 N_GEN 1522 КОМАНДА 00 012 0000  НТЖ   ПРВЫ
// GENERATED/FROM-LST robot.lst:1570 N_GEN 1523 КОМАНДА 16 011 1675 И ШОЧ(М16)
// GENERATED/N2 L: +ДИСП70/Е14=000145 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014570111675
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST robot.lst:1571 N_GEN 1524 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1572 N_GEN 1525 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000167500420010
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST robot.lst:1573 N_GEN 1526 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST robot.lst:1576 N_GEN 1527 КОМАНДА 16 015 1675 ИЛИ ШОЧ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006270151675
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST robot.lst:1577 N_GEN 1528 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1578 N_GEN 1529 КОМАНДА 07 30 01426 11426 ПБ ВСЯ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000167537001426
    emit_word(W_0765, f);
    // === SECTION: ВСЕ1 ===
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST robot.lst:1579 N_GEN 1530 КОМАНДА 00 042 0016 ВСЕ1 СЧИ М16
// GENERATED/FROM-LST robot.lst:1580 N_GEN 1531 КОМАНДА 07 000 1542 11542 ЗП
// ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001634001542
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST robot.lst:1581 N_GEN 1532 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST robot.lst:1582 N_GEN 1533 КОМАНДА 07 22 01371 11371 МОДА
// ПСК
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445001636201371
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST robot.lst:1583 N_GEN 1534 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST robot.lst:1584 N_GEN 1535 КОМАНДА 16 010 1675 СЧ ШОЧ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4350000070101675
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST robot.lst:1585 N_GEN 1536 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST robot.lst:1586 N_GEN 1537 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500400015
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST robot.lst:1587 N_GEN 1538 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST robot.lst:1588 N_GEN 1539 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070001675
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST robot.lst:1589 N_GEN 1540 КОМАНДА 06 24 77775 УИА -3(М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777502200000
    emit_word(W_0771, f);
    // === SECTION: ПОКЛП ===
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST robot.lst:1591 N_GEN 1541 КОМАНДА 17 24 77770 ПОКЛП УИА
// -8(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777002200000
    emit_word(W_0772, f);
    // === SECTION: ПОКЛБ ===
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST robot.lst:1593 N_GEN 1542 КОМАНДА 01 22 00000 ПОКЛБ МОДА
// (М1)
// GENERATED/FROM-LST robot.lst:1594 N_GEN 1543 КОМАНДА 17 010 1674 СЧ
// ОЧКЛ+8(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000074101674
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST robot.lst:1595 N_GEN 1544 КОМАНДА 06 026 0000 СД
// КСД1+3(М6)
// GENERATED/FROM-LST robot.lst:1596 N_GEN 1545 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +ДИСП70/КСД1=000100 +literal 00003 +extra 60000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3026010300110230
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST robot.lst:1597 N_GEN 1546 КОМАНДА 07 012 1542 11542 НТЖ
// ЗОНА
// GENERATED/FROM-LST robot.lst:1598 N_GEN 1547 КОМАНДА 07 26 01421 11421 ПО
// НАШЗ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412154236601421
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST robot.lst:1599 N_GEN 1548 КОМАНДА 07 22 01405 11405 МОДА
// ПОКЛБ
// GENERATED/FROM-LST robot.lst:1600 N_GEN 1549 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620140577700000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST robot.lst:1601 N_GEN 1550 КОМАНДА 07 22 01404 11404 МОДА
// ПОКЛП
// GENERATED/FROM-LST robot.lst:1602 N_GEN 1551 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620140433700000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST robot.lst:1603 N_GEN 1552 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST robot.lst:1604 N_GEN 1553 КОМАНДА 01 045 0016 СЛИ М16(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000104450016
    emit_word(W_0778, f);
    // === SECTION: КОСЫ ===
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST robot.lst:1605 N_GEN 1554 КОМАНДА 16 010 1675 КОСЫ СЧ
// ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1606 N_GEN 1555 КОМАНДА 07 012 1542 11542 НТЖ
// ЗОНА
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010167534121542
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST robot.lst:1607 N_GEN 1556 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST robot.lst:1608 N_GEN 1557 КОМАНДА 07 26 01416 11416 ПО ССЫ
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054536601416
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST robot.lst:1609 N_GEN 1558 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST robot.lst:1610 N_GEN 1559 КОМАНДА 07 30 01413 11413 ПБ
// КОСЫ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000137001413
    emit_word(W_0781, f);
    // === SECTION: ССЫ ===
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST robot.lst:1611 N_GEN 1560 КОМАНДА 00 042 0015 ССЫ СЧИ М15
// GENERATED/FROM-LST robot.lst:1612 N_GEN 1561 КОМАНДА 16 012 1675 НТЖ ШОЧ(М16)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001570121675
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST robot.lst:1613 N_GEN 1562 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST robot.lst:1614 N_GEN 1563 КОМАНДА 16 012 1675 НТЖ ШОЧ(М16)
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054570121675
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST robot.lst:1615 N_GEN 1564 КОМАНДА 16 000 1675 ЗП ШОЧ(М16)
// GENERATED/FROM-LST robot.lst:1616 N_GEN 1565 КОМАНДА 07 30 01426 11426 ПБ ВСЯ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000167537001426
    emit_word(W_0784, f);
    // === SECTION: НАШЗ ===
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST robot.lst:1617 N_GEN 1566 КОМАНДА 00 010 0000 НАШЗ СЧ
// ВСЕЕД
// GENERATED/FROM-LST robot.lst:1618 N_GEN 1567 КОМАНДА 06 012 0000 НТЖ
// Е48П37+3(М6)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +literal 00003 +extra 20000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016330120230
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST robot.lst:1619 N_GEN 1568 КОМАНДА 01 045 0017 СЛИ М17(М1)
// GENERATED/FROM-LST robot.lst:1620 N_GEN 1569 КОМАНДА 17 011 1674 И
// ОЧКЛ+8(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445001774111674
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST robot.lst:1621 N_GEN 1570 КОМАНДА 17 000 1674 ЗП
// ОЧКЛ+8(М17)
// GENERATED/FROM-LST robot.lst:1622 N_GEN 1571 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400167400420015
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST robot.lst:1623 N_GEN 1572 КОМАНДА 06 026 0000 СД
// КСД3+3(М6) НОВ ССЫЛ
// GENERATED/FROM-LST robot.lst:1624 N_GEN 1573 КОМАНДА 17 015 1674 ИЛИ
// ОЧКЛ+8(М17)
// GENERATED/N2 L: +ДИСП70/КСД3=000535 +literal 00003 +extra 60000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3026054074151674
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST robot.lst:1625 N_GEN 1574 КОМАНДА 17 000 1674 ЗП
// ОЧКЛ+8(М17)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400167402200000
    emit_word(W_0789, f);
    // === SECTION: ВСЯ ===
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST robot.lst:1627 N_GEN 1575 КОМАНДА 00 010 0000 ВСЯ СЧ РЯПСЗ
// GENERATED/FROM-LST robot.lst:1628 N_GEN 1576 КОМАНДА 00 011 0147  И     Е12
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044000110147
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST robot.lst:1629 N_GEN 1577 КОМАНДА 00 012 0000  НТЖ   РЯПСЗ
// GENERATED/FROM-LST robot.lst:1630 N_GEN 1578 КОМАНДА 00 000 0000  ЗП    РЯПСЗ
// GENERATED/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 20000
// GENERATED/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012044000000440
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST robot.lst:1631 N_GEN 1579 КОМАНДА 07 30 00361 10361 ПБ
// НЕБЫЛО
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700036102200000
    emit_word(W_0792, f);
    // === SECTION: Е47П45 ===
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST robot.lst:1633 N_GEN 1580 КОМАНДА 3400000000 000000 Е47П45
// КОНД М44В’7’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3400000000000000
    emit_word(W_0793, f);
    // === SECTION: З7 ===
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // === SECTION: КШ ===
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST robot.lst:1635 N_GEN 1582 КОМАНДА 0000044500 400000 КШ
// КОНД М17В’1’М24В’445’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST robot.lst:1636 N_GEN 1583 КОМАНДА 4042147311 220470 КОНД
// В’4042147311220470’ ВЫДАЧ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4042147311220470
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST robot.lst:1637 N_GEN 1584 КОМАНДА 1030747112 232461 КОНД
// В’1030747112232461’ А ШИФР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1030747112232461
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST robot.lst:1638 N_GEN 1585 КОМАНДА 3050020040 100213 КОНД
// В’3050020040100213’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3050020040100213
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST robot.lst:1642 N_GEN 1587 КОМАНДА 3070020040 134032 КОНД
// В’3070020040134032’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3070020040134032
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST robot.lst:1644 N_GEN 1589 КОМАНДА 0650020040 100200 КОНД
// В’0650020040100200’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0650020040100200
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST robot.lst:1645 N_GEN 1590 КОМАНДА 3061517737 661032 КОНД
// В’3061517737661032’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3061517737661032
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST robot.lst:1646 N_GEN 1591 КОМАНДА 3767754206 477577 КОНД
// В’3767754206477577’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3767754206477577
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST robot.lst:1647 N_GEN 1592 КОМАНДА 3041517737 661032 КОНД
// В’3041517737661032’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3041517737661032
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST robot.lst:1648 N_GEN 1593 КОМАНДА 3767754206 477575 КОНД
// В’3767754206477575’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3767754206477575
    emit_word(W_0808, f);
    // === SECTION: ТЕКСТ ===
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST robot.lst:1649 N_GEN 1594 КОМАНДА 3047640000 000000 ТЕКСТ
// КОНД М40В’142’М32В’175’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3047640000000000
    emit_word(W_0809, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST robot.lst:1650 N_GEN 1595 КОМАНДА 00 010 0000 ВЫХ СЧ 0
// GENERATED/FROM-LST robot.lst:1651 N_GEN 1596 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST robot.lst:1652 N_GEN 1597 КОМАНДА 07 010 1533 11533 СЧ З2
// GENERATED/FROM-LST robot.lst:1653 N_GEN 1598 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153373105176
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST robot.lst:1654 N_GEN 1599 КОМАНДА 07 010 1533 11533 СЧ З2
// GENERATED/FROM-LST robot.lst:1655 N_GEN 1600 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410153367175150
    emit_word(W_0812, f);
    // === SECTION: ВХ8 ===
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST robot.lst:1656 N_GEN 1601 КОМАНДА 07 010 1543 11543 ВХ8 СЧ
// З4В
// GENERATED/FROM-LST robot.lst:1657 N_GEN 1602 КОМАНДА 07 27 00742 10742 ПЕ
// ВЫХОД1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410154336700742
    emit_word(W_0813, f);
    // === SECTION: .ВХ1 ===
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST robot.lst:1661 N_GEN 1606 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST robot.lst:1662 N_GEN 1607 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360076
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST robot.lst:1663 N_GEN 1608 КОМАНДА 00 013 0000 СЛЦ НОММЛ3
// GENERATED/FROM-LST robot.lst:1664 N_GEN 1609 КОМАНДА 07 000 1545 11545 ЗП Р3
// GENERATED/N2 L: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060734001545
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST robot.lst:1665 N_GEN 1610 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST robot.lst:1666 N_GEN 1611 КОМАНДА 00 011 0000 И Е44Е43
// GENERATED/N2 R: +ДИСП70/Е44Е43=000471 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000110471
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST robot.lst:1667 N_GEN 1612 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST robot.lst:1668 N_GEN 1613 КОМАНДА 06 013 0000  СЛЦ   (М6)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012230130000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST robot.lst:1669 N_GEN 1614 КОМАНДА 00 011 0000 И Е36П25
// GENERATED/FROM-LST robot.lst:1670 N_GEN 1615 КОМАНДА 07 013 1545 11545 СЛЦ Р3
// GENERATED/N2 L: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022634131545
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST robot.lst:1671 N_GEN 1616 КОМАНДА 07 000 1545 11545 ЗП Р3
// GENERATED/FROM-LST robot.lst:1672 N_GEN 1617 КОМАНДА 07 010 0531 10531 СЧ
// НОМЕР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154534100531
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST robot.lst:1673 N_GEN 1618 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST robot.lst:1674 N_GEN 1619 КОМАНДА 00 006 0161  ВЧОБ  Е2
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST robot.lst:1675 N_GEN 1620 КОМАНДА 07 000 1546 11546 ЗП Р1
// СЕКТОР МАЛ КАТ
// GENERATED/FROM-LST robot.lst:1676 N_GEN 1621 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154600420005
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST robot.lst:1677 N_GEN 1622 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST robot.lst:1678 N_GEN 1623 КОМАНДА 07 015 1623 11623 ИЛИ
// =В’406030’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634151623
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST robot.lst:1679 N_GEN 1624 КОМАНДА 07 015 1546 11546 ИЛИ Р1
// GENERATED/FROM-LST robot.lst:1680 N_GEN 1625 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415154600150603
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST robot.lst:1682 N_GEN 1626 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST robot.lst:1683 N_GEN 1627 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST robot.lst:1684 N_GEN 1628 КОМАНДА 02 24 77763 УИА -13(М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000312477763
    emit_word(W_0825, f);
    // === SECTION: Ч1 ===
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST robot.lst:1685 N_GEN 1629 КОМАНДА 07 22 01451 11451 Ч1
// МОДА ТЕКСТ
// GENERATED/FROM-LST robot.lst:1686 N_GEN 1630 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620145110100000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST robot.lst:1687 N_GEN 1631 КОМАНДА 05 22 00015 МОДА 13(М5)
// GENERATED/FROM-LST robot.lst:1688 N_GEN 1632 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620001510000003
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST robot.lst:1689 N_GEN 1633 КОМАНДА 07 22 01472 11472 МОДА
// Ч1
// GENERATED/FROM-LST robot.lst:1690 N_GEN 1634 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620147213700000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST robot.lst:1691 N_GEN 1635 КОМАНДА 07 010 0531 10531 СЧ
// НОМЕР
// GENERATED/FROM-LST robot.lst:1692 N_GEN 1636 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410053100110436
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST robot.lst:1693 N_GEN 1637 КОМАНДА 07 000 0531 10531 ЗП
// НОМЕР
// GENERATED/FROM-LST robot.lst:1694 N_GEN 1638 КОМАНДА 01 010 0041 СЧ 33(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400053104100041
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST robot.lst:1695 N_GEN 1639 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST robot.lst:1696 N_GEN 1640 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010400110515
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST robot.lst:1697 N_GEN 1641 КОМАНДА 07 015 1624 11624 ИЛИ
// =В’3041517737661400’
// GENERATED/FROM-LST robot.lst:1698 N_GEN 1642 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415162400130162
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST robot.lst:1699 N_GEN 1643 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST robot.lst:1700 N_GEN 1644 КОМАНДА 01 010 0041 СЧ 33(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000204100041
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST robot.lst:1701 N_GEN 1645 КОМАНДА 00 013 0156  СЛЦ   Е5
// GENERATED/FROM-LST robot.lst:1702 N_GEN 1646 КОМАНДА 01 000 0041 ЗП 33(М1)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013015604000041
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST robot.lst:1703 N_GEN 1647 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST robot.lst:1706 N_GEN 1648 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000150124
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST robot.lst:1707 N_GEN 1649 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST robot.lst:1708 N_GEN 1650 КОМАНДА 01 010 0000 СЧ ШИФРМ(1)
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000004100077
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST robot.lst:1709 N_GEN 1651 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST robot.lst:1710 N_GEN 1652 КОМАНДА 07 23 00531 10531 МОД
// НОМЕР
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000136300531
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST robot.lst:1711 N_GEN 1653 КОМАНДА 05 010 0000 СЧ
// ШИФР+768(М5)
// GENERATED/FROM-LST robot.lst:1712 N_GEN 1654 КОМАНДА 07 000 1546 11546 ЗП Р1
// GENERATED/N2 L: +КИТ/ШИФР=000260 +literal 01400 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410166034001546
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST robot.lst:1713 N_GEN 1655 КОМАНДА 07 021 1547 11547 РЗБ Л1
// GENERATED/FROM-LST robot.lst:1714 N_GEN 1656 КОМАНДА 07 013 1550 11550 СЛЦ К1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421154734131550
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST robot.lst:1715 N_GEN 1657 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST robot.lst:1716 N_GEN 1658 КОМАНДА 07 010 1546 11546 СЧ Р1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000634101546
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST robot.lst:1717 N_GEN 1659 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST robot.lst:1718 N_GEN 1660 КОМАНДА 07 021 1547 11547 РЗБ Л1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034211547
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST robot.lst:1719 N_GEN 1661 КОМАНДА 07 013 1550 11550 СЛЦ К1
// GENERATED/FROM-LST robot.lst:1720 N_GEN 1662 КОМАНДА 05 000 0007  ЗП    7(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413155024000007
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST robot.lst:1721 N_GEN 1663 КОМАНДА 07 23 00531 10531 МОД
// НОМЕР
// GENERATED/FROM-LST robot.lst:1722 N_GEN 1664 КОМАНДА 05 010 0000 СЧ
// ФИО+768(М5)
// GENERATED/N2 R: +ПЛАН2/ФИО=000140 +literal 01400 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630053124101540
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST robot.lst:1723 N_GEN 1665 КОМАНДА 07 013 1550 11550 СЛЦ К1
// GENERATED/FROM-LST robot.lst:1724 N_GEN 1666 КОМАНДА 05 000 0011  ЗП    9(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413155024000011
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST robot.lst:1725 N_GEN 1667 КОМАНДА 07 23 00531 10531 МОД
// НОМЕР
// GENERATED/FROM-LST robot.lst:1726 N_GEN 1668 КОМАНДА 05 010 0000 СЧ
// ФИО1+768(М5)
// GENERATED/N2 R: +ПЛАН2/ФИО1=000160 +literal 01400 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630053124101560
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST robot.lst:1727 N_GEN 1669 КОМАНДА 07 013 1550 11550 СЛЦ К1
// GENERATED/FROM-LST robot.lst:1728 N_GEN 1670 КОМАНДА 05 000 0012 ЗП 10(М5)
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413155024000012
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST robot.lst:1729 N_GEN 1671 КОМАНДА 07 010 1545 11545 СЧ Р3
// GENERATED/FROM-LST robot.lst:1730 N_GEN 1672 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410154573105176
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST robot.lst:1731 N_GEN 1673 КОМАНДА 07 30 00742 10742 ПБ
// ВЫХОД1
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700074202200000
    emit_word(W_0848, f);
    // === SECTION: ПРО1 ===
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST robot.lst:1734 N_GEN 1675 КОМАНДА 00 24 00003 ПРО1 УИА 3
// GENERATED/FROM-LST robot.lst:1735 N_GEN 1676 КОМАНДА 07 010 0047 10047 СЧ С5
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334100047
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST robot.lst:1736 N_GEN 1677 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST robot.lst:1737 N_GEN 1678 КОМАНДА 07 22 00755 10755 МОДА
// ШШ
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000136200755
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST robot.lst:1738 N_GEN 1679 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST robot.lst:1739 N_GEN 1680 КОМАНДА 07 30 01175 11175 ПБ В1Ч
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000037001175
    emit_word(W_0851, f);
    // === SECTION: К ===
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST robot.lst:1740 N_GEN 1681 КОМАНДА 0421042104 210400 К КОНД
// М8Х’1111111111’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0421042104210400
    emit_word(W_0852, f);
    // === SECTION: МАСПЕЧ ===
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST robot.lst:1741 N_GEN 1682 КОМАНДА 0000000000 000016 МАСПЕЧ
// КОНД В’16’ СВС: 13
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    emit_word(W_0853, f);
    // === SECTION: ШКОЖ ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // === SECTION: Р ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // === SECTION: Е48П6 ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST robot.lst:1744 N_GEN 1685 КОМАНДА 7777777777 777740 Е48П6
// КОНД М5В’-1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777740
    emit_word(W_0856, f);
    // === SECTION: ЗАДА ===
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // === SECTION: З1 ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // === SECTION: З2 ===
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // === SECTION: З3 ===
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // === SECTION: РА ===
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // === SECTION: З1А ===
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // === SECTION: З2А ===
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST robot.lst:1751 N_GEN 1692 КОМАНДА 0000000000 000001 З2А
// КОНД В’1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0863, f);
    // === SECTION: З4А ===
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // === SECTION: З6 ===
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // === SECTION: ЗОНА ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // === SECTION: З4В ===
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST robot.lst:1755 N_GEN 1696 КОМАНДА 0000000000 000001 З4В
// КОНД В’1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0867, f);
    // === SECTION: ЧАСВЫД ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST robot.lst:1756 N_GEN 1697 КОМАНДА 0000000000 000001 ЧАСВЫД
// КОНД В’1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0868, f);
    // === SECTION: Р3 ===
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST robot.lst:1757 N_GEN 1698 КОМАНДА 0000000000 000000 Р3
// КОНД В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // === SECTION: Р1 ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST robot.lst:1758 N_GEN 1699 КОМАНДА 0000000000 000000 Р1
// КОНД В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // === SECTION: Л1 ===
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST robot.lst:1759 N_GEN 1700 КОМАНДА 0360741703 607417 Л1
// КОНД П’ ’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0871, f);
    // === SECTION: К1 ===
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST robot.lst:1760 N_GEN 1701 КОМАНДА 0020040100 200401 К1
// КОНД П’111111’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020040100200401
    emit_word(W_0872, f);
    // === SECTION: О22П12 ===
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST robot.lst:1761 N_GEN 1702 КОМАНДА 7777777760 003777 О22П12
// КОНД В’-1’М11В’3777’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777760003777
    emit_word(W_0873, f);
    // === SECTION: ПТ ===
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST robot.lst:1762 N_GEN 1703 КОМАНДА 0000000000 000000 ПТ
// КОНД В’0’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // === SECTION: И2 ===
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // === SECTION: Е48П13 ===
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST robot.lst:1764 N_GEN 1705 КОМАНДА 7777777777 770000 Е48П13
// КОНД В’7777’В’-1’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777770000
    emit_word(W_0876, f);
    // === SECTION: Е24П15 ===
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST robot.lst:1765 N_GEN 1706 КОМАНДА 0000000077 740000 Е24П15
// КОНД М14В’1777’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077740000
    emit_word(W_0877, f);
    // === SECTION: ТБЗ ===
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // === SECTION: Р2 ===
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // === SECTION: ТОЧ ===
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST robot.lst:1768 N_GEN 1709 КОМАНДА 7356734000 000000 ТОЧ
// КОНД Х’ЕЕЕЕЕ0000000’
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7356734000000000
    emit_word(W_0911, f);
    // === SECTION: Р4 ===
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // === SECTION: КУСРАБ ===
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// COMMENT-SOURCE robot.be:1725 КОНЕЦ ЧАСТИ
// PROVENANCE lst-data PROVED  OBJECT 0000007777701777
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000406030
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no robot.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3041517737661400
    emit_word(W_0916, f);
    fclose(f);
    return 0;
}
