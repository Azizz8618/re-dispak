// plan2_readable.c - editable C source for ПЛАН2 (W6).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/plan2.lst
// SHA256 LST : 6a15da4d68b64332b450737a28f93dbe0d24bee136a412d32f2715ca7e6a314f
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/plan2.be
// SHA256 BE  : 832f2debcb76a2d4e93442a0d9c32fcbfd5f3a651c9963afe6db4cfd13a3fdaa
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/plan2.be.tab
// SHA256 TAB : cf75a8fe880b33b31680fda3544aba48799cfc62526b978538c0f3dff204f511
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/plan2.from_nano.bin
// SHA256 REF : 06a195e8ebe1b6155130bfd66f7d273f6a16b2845818986595fa72850ab87ef5
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00730 (472 words, 2832 bytes), base 011000(8), src 'plan2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: plan2.lst / plan2.be; owner/address from plan2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w6-port/plan2.readable.c.bin";
static const char *SYM_YACHBKIO = "ЯЧБКИО"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TREG3 = "ТРЕГ3"; // owner СОСТАВ; plan2.be ВНЕШ
static const char *SYM_YACHZPER = "ЯЧЗПЕР"; // owner СОСТАВ; plan2.be ВНЕШ
static const char *SYM_PORNZ = "ПОРНЗ"; // owner ПЧКЗ; plan2.be ВНЕШ
static const char *SYM_YABKZPA = "ЯБКЗПА"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_YACHKUPR = "ЯЧКУПР"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TREG6 = "ТРЕГ6"; // owner СОСТАВ; plan2.be ВНЕШ
static const char *SYM_SDVKUP = "СДВКУП"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_DTOMA = "ДТОМА"; // owner ПЛАН; plan2.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_YACHNOM = "ЯЧНОМ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner БОЭК1; plan2.be ВНЕШ
static const char *SYM_EKT = "ЕКТ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_DLIN = "ДЛИН"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_EBKIO = "ЕБКИО"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_ETZNUP = "ЕТЗНУП"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_EKUPR = "ЕКУПР"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_EDOB = "ЕДОБ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_E36P25 = "Е36П25"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P14 = "П14"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_RYAPSZ = "РЯПСЗ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_MPZ = "МПЗ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TAS = "ТАС"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_E17P1 = "Е17П1"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_SHKZL = "ШКЗЛ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_NBL = "NБЛ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_PRSVL = "ПРСВЛ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_SKBE = "СКБЭ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; plan2.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; plan2.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; plan2.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; plan2.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; plan2.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_E39P37 = "Е39П37"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_E34P1 = "Е34П1"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_SHKOR = "ШКОР"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_SHKVMK = "ШКВМК"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_MPRZ = "МПРЗ"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_MPZS = "МПЗС"; // owner КИТ; plan2.be ВНЕШ
static const char *SYM_KUSKI = "КУСКИ"; // owner ДИСКИ; plan2.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; plan2.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; plan2.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; plan2.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; plan2.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; plan2.be ВНЕШ
static const char *TEXT_00 = "’ 2^ 5 ⏨ 0^ 7^";
// N_GEN 0106 plan2.lst:47 OBJECT 0670100504100207 [LST-PROVED]
static const char *TEXT_01 = "’ 2 . ≠ 2 /";
// N_GEN 0108 plan2.lst:49 OBJECT 0660101607001014 [LST-PROVED]
static const char *TEXT_02 = "⏨ 0^ 7^ ’ 2^ 7";
// N_GEN 0110 plan2.lst:51 OBJECT 0410020706701007 [LST-PROVED]
static const char *TEXT_03 = "’ 2^ . _ 1^ 0^";
// N_GEN 0116 plan2.lst:57 OBJECT 0670101600100600 [LST-TESTED]
static const char *TEXT_04 = "_ ∧^ 9^ _ 1 9^";
// N_GEN 0122 plan2.lst:63 OBJECT 0015061100000611 [LST-TESTED]
static const char *TEXT_05 = "_ 0^ _ 9 _ _";
// N_GEN 0125 plan2.lst:66 OBJECT 0010000002200000 [LST-PROVED]
static const char *TEXT_06 = "_ _ _ _ 1^ А";
// N_GEN plan2.lst:0 OBJECT 0000000000100440 [UNVERIFIED]
static const char *TEXT_07 = "⊃^ F ‘ _ 0^ \"";
// N_GEN 0140 plan2.lst:83 OBJECT 6444003200100134 [LST-PROVED]
static const char *TEXT_08 = "/ 9 В 9 _ _";
// N_GEN 0142 plan2.lst:85 OBJECT 0300444202200000 [LST-TESTED]
static const char *TEXT_09 = "⏨ 0^ 8^ ’ 2^ ;";
// N_GEN 0143 plan2.lst:87 OBJECT 0410021006701026 [LST-PROVED]
static const char *TEXT_10 = "’ 2^ > _ _ _";
// N_GEN 0149 plan2.lst:93 OBJECT 0670103600000000 [UNVERIFIED]
static const char *TEXT_11 = "_ ∧^ А _ 1 А";
// N_GEN 0158 plan2.lst:101 OBJECT 0015044000000440 [LST-TESTED]
static const char *TEXT_12 = "_ _ _ _ 0^ _";
// N_GEN plan2.lst:0 OBJECT 0000000000100000 [UNVERIFIED]
static const char *TEXT_13 = "_ 3^ Н _ ⏨^ °";
// N_GEN 0168 plan2.lst:110 OBJECT 0010145500110136 [LST-TESTED]
static const char *TEXT_14 = "’ 2^ Л 4 4^ ―^";
// N_GEN 0193 plan2.lst:135 OBJECT 0670105301102331 [LST-TESTED]
static const char *TEXT_15 = "_ 4 J^ 9 _ _";
// N_GEN 0199 plan2.lst:141 OBJECT 0000230302200000 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: plan2.lst КОМАНДА/N ГЕН; plan2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 472 // ДЛИНА ПРОГ=00730
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_YACHBKIO = 1;
// 0000001(8) ЯЧБКИО owner ДИСП70; plan2.be ВНЕШ
static const int A_000003_TREG3 = 3;
// 0000003(8) ТРЕГ3 owner СОСТАВ; plan2.be ВНЕШ
static const int A_000003_YACHZPER = 3;
// 0000003(8) ЯЧЗПЕР owner СОСТАВ; plan2.be ВНЕШ
static const int A_000005_PORNZ = 5;
// 0000005(8) ПОРНЗ owner ПЧКЗ; plan2.be ВНЕШ
static const int A_000005_YABKZPA = 5;
// 0000005(8) ЯБКЗПА owner ДИСП70; plan2.be ВНЕШ
static const int A_000005_YACHKUPR = 5;
// 0000005(8) ЯЧКУПР owner ДИСП70; plan2.be ВНЕШ
static const int A_000006_TREG6 = 6;
// 0000006(8) ТРЕГ6 owner СОСТАВ; plan2.be ВНЕШ
static const int A_000017_SDVKUP = 15;
// 0000017(8) СДВКУП owner ДИСП70; plan2.be ВНЕШ
static const int A_000023_DTOMA = 19;
// 0000023(8) ДТОМА owner ПЛАН; plan2.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner ДИСП70; plan2.be ВНЕШ
static const int A_000070_YACHNOM = 56;
// 0000070(8) ЯЧНОМ owner ДИСП70; plan2.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; plan2.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner БОЭК1; plan2.be ВНЕШ
static const int A_000104_EKT = 68;
// 0000104(8) ЕКТ owner ДИСП70; plan2.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; plan2.be ВНЕШ
static const int A_000121_DLIN = 81;
// 0000121(8) ДЛИН owner ДИСП70; plan2.be ВНЕШ
static const int A_000124_EBKIO = 84;
// 0000124(8) ЕБКИО owner ДИСП70; plan2.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; plan2.be ВНЕШ
static const int A_000140_ETZNUP = 96;
// 0000140(8) ЕТЗНУП owner ДИСП70; plan2.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; plan2.be ВНЕШ
static const int A_000143_EKUPR = 99;
// 0000143(8) ЕКУПР owner ДИСП70; plan2.be ВНЕШ
static const int A_000161_EDOB = 113;
// 0000161(8) ЕДОБ owner ДИСП70; plan2.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; plan2.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; plan2.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; plan2.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; plan2.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; plan2.be ВНЕШ
static const int A_000226_E36P25 = 150;
// 0000226(8) Е36П25 owner ДИСП70; plan2.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; plan2.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; plan2.be ВНЕШ
static const int A_000372_P14 = 250;
// 0000372(8) П14 owner ДИСП70; plan2.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; plan2.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; plan2.be ВНЕШ
static const int A_000440_RYAPSZ = 288;
// 0000440(8) РЯПСЗ owner ДИСП70; plan2.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; plan2.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; plan2.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; plan2.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; plan2.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; plan2.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; plan2.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; plan2.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; plan2.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; plan2.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; plan2.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; plan2.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; plan2.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; plan2.be ВНЕШ
static const int A_001132_OZU = 602;
// 0001132(8) ОЗУ owner ДИСП70; plan2.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; plan2.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; plan2.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; plan2.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; plan2.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; plan2.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; plan2.be ВНЕШ
static const int A_002303_MPZ = 1219;
// 0002303(8) МПЗ owner ДИСП70; plan2.be ВНЕШ
static const int A_002445_TAS = 1317;
// 0002445(8) ТАС owner ДИСП70; plan2.be ВНЕШ
static const int A_003055_E17P1 = 1581;
// 0003055(8) Е17П1 owner ДИСП70; plan2.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; plan2.be ВНЕШ
static const int A_003074_SHKZL = 1596;
// 0003074(8) ШКЗЛ owner ДИСП70; plan2.be ВНЕШ
static const int A_003357_NBL = 1775;
// 0003357(8) NБЛ owner ДИСП70; plan2.be ВНЕШ
static const int A_003360_PRSVL = 1776;
// 0003360(8) ПРСВЛ owner ДИСП70; plan2.be ВНЕШ
static const int A_003415_SKBE = 1805;
// 0003415(8) СКБЭ owner ДИСП70; plan2.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; plan2.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; plan2.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; plan2.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; plan2.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; plan2.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; plan2.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; plan2.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; plan2.be ВНЕШ
static const int A_072136_E39P37 = 29790;
// 0072136(8) Е39П37 owner КИТ; plan2.be ВНЕШ
static const int A_072271_E34P1 = 29881;
// 0072271(8) Е34П1 owner КИТ; plan2.be ВНЕШ
static const int A_072326_SHKOR = 29910;
// 0072326(8) ШКОР owner КИТ; plan2.be ВНЕШ
static const int A_072330_SHKVMK = 29912;
// 0072330(8) ШКВМК owner КИТ; plan2.be ВНЕШ
static const int A_072331_MPRZ = 29913;
// 0072331(8) МПРЗ owner КИТ; plan2.be ВНЕШ
static const int A_072341_MPZS = 29921;
// 0072341(8) МПЗС owner КИТ; plan2.be ВНЕШ
static const int A_073434_KUSKI = 30492;
// 0073434(8) КУСКИ owner ДИСКИ; plan2.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; plan2.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; plan2.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; plan2.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; plan2.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; plan2.be ВНЕШ
static const long long W_0000 = 563403067392;
// N_GEN 0100 plan2.lst:41 OBJECT 0010145534110000 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0001 = 17596061614464;
// N_GEN 0102 plan2.lst:43 OBJECT 0400034700100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0002 = 123763784941568;
// N_GEN 0104 plan2.lst:45 OBJECT 3411000034000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0003 = 30245244665991;
// N_GEN 0106 plan2.lst:47 OBJECT 0670100504100207 [LST-PROVED]
static const long long W_0004 = 29695640601100;
// N_GEN 0108 plan2.lst:49 OBJECT 0660101607001014 [LST-PROVED]
static const long long W_0005 = 18144208585223;
// N_GEN 0110 plan2.lst:51 OBJECT 0410020706701007 [LST-PROVED]
static const long long W_0006 = 562189566477;
// N_GEN 0112 plan2.lst:53 OBJECT 0010134507001015 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0007 = 424748806243;
// N_GEN 0114 plan2.lst:55 OBJECT 0006134500070143 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 60000
static const long long W_0008 = 30245394612608;
// N_GEN 0116 plan2.lst:57 OBJECT 0670101600100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0009 = 123832497078656;
// N_GEN 0118 plan2.lst:59 OBJECT 3412000000000600 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0010 = 123695058247731;
// N_GEN 0120 plan2.lst:61 OBJECT 3410000000360063 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0011 = 899946643849;
// N_GEN 0122 plan2.lst:63 OBJECT 0015061100000611 [LST-TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 50000
static const long long W_0012 = 549756403712;
// N_GEN 0125 plan2.lst:66 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0013 = 17594457915393;
// N_GEN 0126 plan2.lst:68 OBJECT 0400020732400001 [LST-TESTED] N2 R:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0014 = 33056;
// N_GEN plan2.lst:0 OBJECT 0000000000100440 [UNVERIFIED]
static const long long W_0015 = 620205113886;
// N_GEN 0134 plan2.lst:75 OBJECT 0011014706601036 [LST-PROVED]
static const long long W_0016 = 133040922296320;
// N_GEN 0136 plan2.lst:77 OBJECT 3620000072400000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0017 = 27496730460160;
// N_GEN 0138 plan2.lst:81 OBJECT 0620102466400000 [LST-PROVED]
static const long long W_0018 = 231172755980380;
// N_GEN 0140 plan2.lst:83 OBJECT 6444003200100134 [LST-PROVED]
static const long long W_0019 = 13233365254144;
// N_GEN 0142 plan2.lst:85 OBJECT 0300444202200000 [LST-TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0020 = 18144225362454;
// N_GEN 0143 plan2.lst:87 OBJECT 0410021006701026 [LST-PROVED]
static const long long W_0021 = 562189566493;
// N_GEN 0145 plan2.lst:89 OBJECT 0010134507001035 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0022 = 424748806242;
// N_GEN 0147 plan2.lst:91 OBJECT 0006134500070142 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 60000
static const long long W_0023 = 30245663014912;
// N_GEN 0149 plan2.lst:93 OBJECT 0670103600000000 [UNVERIFIED]
static const long long W_0024 = 554587693178;
// N_GEN 0152 plan2.lst:95 OBJECT 0010044000120172 [LST-TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 00000
static const long long W_0025 = 620522164617;
// N_GEN 0154 plan2.lst:97 OBJECT 0011017200150611 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0026 = 6593478778;
// N_GEN 0156 plan2.lst:99 OBJECT 0000061100100172 [LST-TESTED] N2 L:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0027 = 898185036064;
// N_GEN 0158 plan2.lst:101 OBJECT 0015044000000440 [LST-TESTED] N2 L:
// +ДИСП70/РЯПСЗ=000440 +extra 50000
static const long long W_0028 = 32768;
// N_GEN plan2.lst:0 OBJECT 0000000000100000 [UNVERIFIED]
static const long long W_0029 = 17594474692609;
// N_GEN 0163 plan2.lst:105 OBJECT 0400021032400001 [LST-PROVED]
static const long long W_0030 = 563395727454;
// N_GEN 0168 plan2.lst:110 OBJECT 0010145500110136 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0031 = 135789686063394;
// N_GEN 0170 plan2.lst:112 OBJECT 3670000000100442 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0032 = 620295290880;
// N_GEN 0174 plan2.lst:116 OBJECT 0011015436600000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0033 = 11012361846777;
// N_GEN 0181 plan2.lst:123 OBJECT 0240200372477771 [LST-PROVED]
static const long long W_0034 = 251259344965776;
// N_GEN 0183 plan2.lst:125 OBJECT 7110234000150220 [LST-TESTED] N2 L:
// +КИТ/МПРЗ=072331 +literal 00007 +extra 00000
static const long long W_0035 = 689625629920;
// N_GEN 0185 plan2.lst:127 OBJECT 0012022071002340 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 20000
static const long long W_0036 = 251259493811402;
// N_GEN 0187 plan2.lst:129 OBJECT 7110235070002312 [LST-TESTED] N2 L:
// +КИТ/МПЗС=072341 +literal 00007 +extra 00000
static const long long W_0037 = 27496966750208;
// N_GEN 0189 plan2.lst:131 OBJECT 0620104273700000 [LST-PROVED]
static const long long W_0038 = 563395727459;
// N_GEN 0191 plan2.lst:133 OBJECT 0010145500110143 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0039 = 30245881414873;
// N_GEN 0193 plan2.lst:135 OBJECT 0670105301102331 [LST-TESTED] N2 R:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0040 = 2063211729523;
// N_GEN 0195 plan2.lst:137 OBJECT 0036014100111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0041 = 2062641321155;
// N_GEN 0197 plan2.lst:139 OBJECT 0036007700152303 [LST-TESTED] N2 R:
// +ДИСП70/МПЗ=002303 +extra 50000
static const long long W_0042 = 20452016128;
// N_GEN 0199 plan2.lst:141 OBJECT 0000230302200000 [LST-TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 00000
static const long long W_0043 = 33824;
// N_GEN plan2.lst:0 OBJECT 0000000000102040 [UNVERIFIED]
static const long long W_0044 = 619867922501;
// N_GEN 0207 plan2.lst:151 OBJECT 0011012300360105 [LST-PROVED]
static const long long W_0045 = 123145302344736;
// N_GEN 0209 plan2.lst:153 OBJECT 3400000000102040 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0046 = 620119580738;
// N_GEN 0211 plan2.lst:155 OBJECT 0011014200360102 [LST-PROVED]
static const long long W_0047 = 123145302343825;
// N_GEN 0213 plan2.lst:157 OBJECT 3400000000100221 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0048 = 2061910409216;
// N_GEN 0215 plan2.lst:159 OBJECT 0036002334000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0049 = 37658323615744;
// N_GEN 0221 plan2.lst:168 OBJECT 1044000300100000 [LST-PROVED]
static const long long W_0050 = 123145309650944;
// N_GEN 0223 plan2.lst:170 OBJECT 3400000034000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0051 = 123145302606942;
// N_GEN 0225 plan2.lst:172 OBJECT 3400000001102136 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0052 = 123145302606915;
// N_GEN 0227 plan2.lst:174 OBJECT 3400000001102103 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0053 = 5312169944846;
// N_GEN 0229 plan2.lst:176 OBJECT 0115232600123416 [LST-TESTED] N2 L:
// +КИТ/ШКОР=072326 +extra 50000
static const long long W_0054 = 123145305604100;
// N_GEN 0231 plan2.lst:178 OBJECT 3400000014440004 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0055 = 0;
// N_GEN plan2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0056 = 70918617469081;
// N_GEN 0235 plan2.lst:181 OBJECT 2010000700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0057 = 29702198788099;
// N_GEN 0237 plan2.lst:183 OBJECT 0660162500400003 [LST-PROVED]
static const long long W_0058 = 2062708412749;
// N_GEN 0239 plan2.lst:185 OBJECT 0036010300110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0059 = 2199258275843;
// N_GEN 0241 plan2.lst:187 OBJECT 0040001600420003 [LST-PROVED]
static const long long W_0060 = 2062792392717;
// N_GEN 0243 plan2.lst:189 OBJECT 0036011000400015 [LST-PROVED]
static const long long W_0061 = 37727046238215;
// N_GEN 0245 plan2.lst:191 OBJECT 1045000314100007 [LST-PROVED]
static const long long W_0062 = 2063345947251;
// N_GEN 0247 plan2.lst:193 OBJECT 0036015100111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0063 = 2199166158041;
// N_GEN 0249 plan2.lst:195 OBJECT 0040001041102331 [LST-TESTED] N2 R:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0064 = 123832497378398;
// N_GEN 0251 plan2.lst:197 OBJECT 3412000001112136 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0065 = 30246091130073;
// N_GEN 0253 plan2.lst:199 OBJECT 0670106741102331 [LST-TESTED] N2 R:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0066 = 619634721335;
// N_GEN 0255 plan2.lst:201 OBJECT 0011010506701067 [LST-PROVED]
static const long long W_0067 = 53326414647385;
// N_GEN 0257 plan2.lst:203 OBJECT 1410000600110131 [LST-PROVED]
static const long long W_0068 = 29696602439680;
// N_GEN 0259 plan2.lst:205 OBJECT 0660110734100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0069 = 620121227831;
// N_GEN 0261 plan2.lst:207 OBJECT 0011014206601067 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0070 = 123145304146509;
// N_GEN 0263 plan2.lst:211 OBJECT 3400000007001115 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0071 = 53326338105344;
// N_GEN 0266 plan2.lst:214 OBJECT 1410000134120000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0072 = 123763779404343;
// N_GEN 0268 plan2.lst:216 OBJECT 3411000006701067 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0073 = 145706111242309;
// N_GEN 0270 plan2.lst:218 OBJECT 4110233100110105 [LST-TESTED] N2 L:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0074 = 30246089818112;
// N_GEN 0272 plan2.lst:220 OBJECT 0670106734100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0075 = 894997405794;
// N_GEN 0274 plan2.lst:222 OBJECT 0015014200120142 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 50000
static const long long W_0076 = 141376422412288;
// N_GEN 0276 plan2.lst:224 OBJECT 4011230334000000 [LST-TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 10000
static const long long W_0077 = 53326414647386;
// N_GEN 0279 plan2.lst:227 OBJECT 1410000600110132 [LST-PROVED]
static const long long W_0078 = 30246096666624;
// N_GEN 0281 plan2.lst:229 OBJECT 0670106766200000 [LST-PROVED]
static const long long W_0079 = 123695072841795;
// N_GEN 0283 plan2.lst:231 OBJECT 3410000070110103 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0080 = 29696329809923;
// N_GEN 0285 plan2.lst:233 OBJECT 0660106714100003 [LST-TESTED] N2 R:
// +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
static const long long W_0081 = 2062171557894;
// N_GEN 0289 plan2.lst:237 OBJECT 0036004300150006 [LST-TESTED] N2 L: +literal
// 00100 -СОСТАВ/ЕЗПЕР=000144 +extra 60000
static const long long W_0082 = 619668275798;
// N_GEN 0291 plan2.lst:239 OBJECT 0011010706701126 [LST-PROVED]
static const long long W_0083 = 53326414647378;
// N_GEN 0293 plan2.lst:241 OBJECT 1410000600110122 [LST-PROVED]
static const long long W_0084 = 29696883458048;
// N_GEN 0295 plan2.lst:243 OBJECT 0660113014100000 [LST-PROVED]
static const long long W_0085 = 619768939096;
// N_GEN 0297 plan2.lst:245 OBJECT 0011011506701130 [LST-PROVED]
static const long long W_0086 = 53326438768640;
// N_GEN 0299 plan2.lst:247 OBJECT 1410000734120000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0087 = 620893012535;
// N_GEN 0301 plan2.lst:249 OBJECT 0011022006701067 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0088 = 53326397956157;
// N_GEN 0306 plan2.lst:254 OBJECT 1410000500360075 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0089 = 620085944416;
// N_GEN 0308 plan2.lst:256 OBJECT 0011014000120140 [LST-TESTED] N2 L:
// +ДИСП70/ЕТЗНУП=000140 +extra 10000
static const long long W_0090 = 923156873216;
// N_GEN 0310 plan2.lst:258 OBJECT 0015336034000000 [LST-TESTED] N2 L:
// +ДИСП70/ПРСВЛ=003360 +extra 50000
static const long long W_0091 = 133040918102016;
// N_GEN 0312 plan2.lst:260 OBJECT 3620000052400000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0092 = 27503794880512;
// N_GEN 0314 plan2.lst:262 OBJECT 0620167173100000 [LST-PROVED]
static const long long W_0093 = 29697870188611;
// N_GEN 0316 plan2.lst:264 OBJECT 0660122300150103 [LST-PROVED]
static const long long W_0094 = 175921871618049;
// N_GEN 0318 plan2.lst:266 OBJECT 5000000052500001 [LST-PROVED]
static const long long W_0095 = 620188337083;
// N_GEN 0320 plan2.lst:268 OBJECT 0011014606601673 [LST-PROVED]
static const long long W_0096 = 123695058161767;
// N_GEN 0322 plan2.lst:270 OBJECT 3410000000110147 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0097 = 29697072201728;
// N_GEN 0324 plan2.lst:272 OBJECT 0660114334100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0098 = 442098188928;
// N_GEN 0326 plan2.lst:276 OBJECT 0006335706601200 [LST-TESTED] N2 L:
// +ДИСП70/NБЛ=003357 +extra 60000
static const long long W_0099 = 552188547216;
// N_GEN 0329 plan2.lst:279 OBJECT 0010022100110220 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0100 = 29697407746048;
// N_GEN 0331 plan2.lst:281 OBJECT 0660116734100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0101 = 27504043393024;
// N_GEN 0333 plan2.lst:283 OBJECT 0620171057100000 [LST-PROVED]
static const long long W_0102 = 248764723921041;
// N_GEN 0335 plan2.lst:285 OBJECT 7044001500100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0103 = 620891332712;
// N_GEN 0337 plan2.lst:287 OBJECT 0011022000360150 [LST-TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0104 = 123557619302411;
// N_GEN 0339 plan2.lst:289 OBJECT 3406000000400013 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0105 = 123695072845824;
// N_GEN 0341 plan2.lst:291 OBJECT 3410000070120000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0106 = 621027230317;
// N_GEN 0343 plan2.lst:293 OBJECT 0011023006701155 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0107 = 246840367812608;
// N_GEN 0345 plan2.lst:295 OBJECT 7010000034110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0108 = 29697266745344;
// N_GEN 0347 plan2.lst:297 OBJECT 0660115702200000 [LST-PROVED]
static const long long W_0109 = 257835495129705;
// N_GEN 0348 plan2.lst:299 OBJECT 7250000106201151 [LST-PROVED]
static const long long W_0110 = 210556478554761;
// N_GEN 0350 plan2.lst:301 OBJECT 5770000007001211 [LST-PROVED]
static const long long W_0111 = 2336697212997;
// N_GEN 0352 plan2.lst:303 OBJECT 0042001600360105 [LST-PROVED]
static const long long W_0112 = 628994736140;
// N_GEN 0354 plan2.lst:305 OBJECT 0011116300400014 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0113 = 2336697127245;
// N_GEN 0356 plan2.lst:307 OBJECT 0042001600110515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0114 = 761652174915;
// N_GEN 0358 plan2.lst:309 OBJECT 0013052600360103 [LST-TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 30000
static const long long W_0115 = 238594035851708;
// N_GEN 0360 plan2.lst:311 OBJECT 6620000060120674 [LST-PROVED]
static const long long W_0116 = 29697232740366;
// N_GEN 0362 plan2.lst:313 OBJECT 0660115500420016 [LST-PROVED]
static const long long W_0117 = 624481587287;
// N_GEN 0364 plan2.lst:315 OBJECT 0011054600150127 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0118 = 30797298466816;
// N_GEN 0366 plan2.lst:317 OBJECT 0700121602200000 [LST-PROVED]
static const long long W_0119 = 205058399076352;
// N_GEN 0368 plan2.lst:320 OBJECT 5647774102200000 [LST-PROVED]
static const long long W_0120 = 194071090995200;
// N_GEN 0369 plan2.lst:322 OBJECT 5410066234120000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00040 +extra 00000
static const long long W_0121 = 123763779404412;
// N_GEN 0371 plan2.lst:324 OBJECT 3411000006701174 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0122 = 194071090991104;
// N_GEN 0373 plan2.lst:326 OBJECT 5410066234110000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +literal 00040 +extra 00000
static const long long W_0123 = 29697518403584;
// N_GEN 0375 plan2.lst:328 OBJECT 0660117602200000 [LST-PROVED]
static const long long W_0124 = 27498406445056;
// N_GEN 0380 plan2.lst:334 OBJECT 0620117057700000 [LST-PROVED]
static const long long W_0125 = 30797214580736;
// N_GEN 0382 plan2.lst:336 OBJECT 0700121102200000 [LST-PROVED]
static const long long W_0126 = 205059841466379;
// N_GEN 0383 plan2.lst:338 OBJECT 5650006700420013 [LST-PROVED]
static const long long W_0127 = 894831428238;
// N_GEN 0385 plan2.lst:342 OBJECT 0015013007001216 [LST-TESTED] N2 L: +literal
// 00105 +ПЛАН/ДТОМА=000023 +extra 50000
static const long long W_0128 = 205057862205440;
// N_GEN 0387 plan2.lst:344 OBJECT 5647770102200000 [LST-PROVED]
static const long long W_0129 = 194072164737024;
// N_GEN 0388 plan2.lst:346 OBJECT 5410076234120000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +literal 00100 +extra 00000
static const long long W_0130 = 123763779404424;
// N_GEN 0390 plan2.lst:348 OBJECT 3411000006701210 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0131 = 194072157483027;
// N_GEN 0392 plan2.lst:350 OBJECT 5410076200370023 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +literal 00100 +extra 00000
static const long long W_0132 = 30247532662784;
// N_GEN 0394 plan2.lst:352 OBJECT 0670121534110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0133 = 29697769508932;
// N_GEN 0396 plan2.lst:354 OBJECT 0660121500110104 [LST-PROVED]
static const long long W_0134 = 29697692958720;
// N_GEN 0398 plan2.lst:356 OBJECT 0660121034100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0135 = 620171592333;
// N_GEN 0400 plan2.lst:358 OBJECT 0011014506701215 [LST-PROVED]
static const long long W_0136 = 27498557440000;
// N_GEN 0402 plan2.lst:360 OBJECT 0620120157700000 [LST-PROVED]
static const long long W_0137 = 53326414647365;
// N_GEN 0404 plan2.lst:362 OBJECT 1410000600110105 [LST-PROVED]
static const long long W_0138 = 30246082478149;
// N_GEN 0406 plan2.lst:364 OBJECT 0670106700100105 [LST-PROVED]
static const long long W_0139 = 53670015139846;
// N_GEN 0408 plan2.lst:366 OBJECT 1415000614000006 [LST-PROVED]
static const long long W_0140 = 98956065112631;
// N_GEN 0410 plan2.lst:368 OBJECT 2640000107001067 [LST-PROVED]
static const long long W_0141 = 205059975684107;
// N_GEN 0412 plan2.lst:370 OBJECT 5650007700420013 [LST-PROVED]
static const long long W_0142 = 2062346670080;
// N_GEN 0414 plan2.lst:372 OBJECT 0036005534150000 [LST-TESTED] N2 L: +literal
// 00100 -ПЛАН/ДТОМА=000023 +extra 60000
static const long long W_0143 = 180388617027584;
// N_GEN 0416 plan2.lst:374 OBJECT 5100777734100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0144 = 620169912360;
// N_GEN 0418 plan2.lst:376 OBJECT 0011014500360050 [LST-PROVED]
static const long long W_0145 = 181281973604351;
// N_GEN 0420 plan2.lst:378 OBJECT 5115777751007777 [LST-PROVED]
static const long long W_0146 = 30802348408832;
// N_GEN 0422 plan2.lst:380 OBJECT 0700167302200000 [LST-PROVED]
static const long long W_0147 = 551695679488;
// N_GEN 0424 plan2.lst:383 OBJECT 0010016350000000 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0148 = 53326414647365;
// N_GEN 0426 plan2.lst:385 OBJECT 1410000600110105 [LST-PROVED]
static const long long W_0149 = 29697990762502;
// N_GEN 0428 plan2.lst:387 OBJECT 0660123214120006 [LST-PROVED]
static const long long W_0150 = 52776661975047;
// N_GEN 0430 plan2.lst:389 OBJECT 1400000614100007 [LST-PROVED]
static const long long W_0151 = 2062607835203;
// N_GEN 0432 plan2.lst:391 OBJECT 0036007500360103 [LST-PROVED]
static const long long W_0152 = 124038658654215;
// N_GEN 0434 plan2.lst:393 OBJECT 3415000014000007 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0153 = 98956063866880;
// N_GEN 0436 plan2.lst:395 OBJECT 2640000102200000 [LST-PROVED]
static const long long W_0154 = 53326421987328;
// N_GEN 0440 plan2.lst:400 OBJECT 1410000634110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0155 = 30246085623808;
// N_GEN 0442 plan2.lst:402 OBJECT 0670106714100000 [LST-PROVED]
static const long long W_0156 = 2063144620390;
// N_GEN 0446 plan2.lst:408 OBJECT 0036013500110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0157 = 29698239365134;
// N_GEN 0448 plan2.lst:410 OBJECT 0660125100400016 [LST-PROVED]
static const long long W_0158 = 554621243464;
// N_GEN 0450 plan2.lst:412 OBJECT 0010044200110110 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0159 = 29698105155592;
// N_GEN 0452 plan2.lst:414 OBJECT 0660124100420010 [LST-PROVED]
static const long long W_0160 = 691441173047;
// N_GEN 0454 plan2.lst:416 OBJECT 0012037506601067 [LST-TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0161 = 53326313984077;
// N_GEN 0456 plan2.lst:418 OBJECT 1410000000110115 [LST-PROVED]
static const long long W_0162 = 29698187429157;
// N_GEN 0458 plan2.lst:420 OBJECT 0660124572302445 [LST-TESTED] N2 R:
// +ДИСП70/ТАС=002445 +extra 00000
static const long long W_0163 = 257285722538551;
// N_GEN 0460 plan2.lst:422 OBJECT 7240000006201067 [LST-PROVED]
static const long long W_0164 = 261683768000512;
// N_GEN 0462 plan2.lst:424 OBJECT 7340000002200000 [LST-PROVED]
static const long long W_0165 = 5008318062099;
// N_GEN 0463 plan2.lst:426 OBJECT 0110702701157023 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 00000
static const long long W_0166 = 246910188978743;
// N_GEN 0465 plan2.lst:428 OBJECT 7011010206601067 [LST-PROVED]
static const long long W_0167 = 5007982517769;
// N_GEN 0467 plan2.lst:430 OBJECT 0110700301157011 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0168 = 246910189011511;
// N_GEN 0469 plan2.lst:432 OBJECT 7011010206701067 [LST-PROVED]
static const long long W_0169 = 32835;
// N_GEN plan2.lst:0 OBJECT 0000000000100103 [UNVERIFIED]
static const long long W_0170 = 146049717241049;
// N_GEN 0477 plan2.lst:439 OBJECT 4115233141002331 [LST-TESTED] N2 L:
// +КИТ/МПРЗ=072331 +extra 50000
static const long long W_0171 = 123695059927726;
// N_GEN 0479 plan2.lst:441 OBJECT 3410000006701256 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0172 = 550922147033;
// N_GEN 0481 plan2.lst:443 OBJECT 0010010541152331 [LST-TESTED] N2 R:
// +КИТ/МПРЗ=072331 +extra 50000
static const long long W_0173 = 145156357227063;
// N_GEN 0483 plan2.lst:445 OBJECT 4100233107001067 [LST-TESTED] N2 L:
// +КИТ/МПРЗ=072331 +extra 00000
static const long long W_0174 = 53326414647448;
// N_GEN 0488 plan2.lst:450 OBJECT 1410000600110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0175 = 757826891889;
// N_GEN 0490 plan2.lst:452 OBJECT 0013016200130161 [LST-TESTED] N2 R:
// +ДИСП70/ЕДОБ=000161 +extra 30000
static const long long W_0176 = 123145305489408;
// N_GEN 0492 plan2.lst:454 OBJECT 3400000014100000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0177 = 2062993625422;
// N_GEN 0494 plan2.lst:456 OBJECT 0036012400110516 [LST-TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0178 = 123901223895040;
// N_GEN 0496 plan2.lst:458 OBJECT 3413000034000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0179 = 551548651923;
// N_GEN 0498 plan2.lst:460 OBJECT 0010015267104623 [LST-TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0180 = 33370;
// N_GEN plan2.lst:0 OBJECT 0000000000101132 [UNVERIFIED]
static const long long W_0181 = 123488909787137;
// N_GEN 0503 plan2.lst:464 OBJECT 3405000046400001 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0182 = 30248347402843;
// N_GEN 0505 plan2.lst:466 OBJECT 0670127600101133 [LST-TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0183 = 123488909787138;
// N_GEN 0507 plan2.lst:468 OBJECT 3405000046400002 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0184 = 30248347665475;
// N_GEN 0509 plan2.lst:472 OBJECT 0670127601102103 [LST-TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0185 = 620121260741;
// N_GEN 0511 plan2.lst:474 OBJECT 0011014206701305 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 10000
static const long long W_0186 = 53326333923330;
// N_GEN 0513 plan2.lst:476 OBJECT 1410000114150002 [LST-PROVED]
static const long long W_0187 = 53669964861444;
// N_GEN 0515 plan2.lst:478 OBJECT 1415000314150004 [LST-PROVED]
static const long long W_0188 = 123763787694084;
// N_GEN 0517 plan2.lst:480 OBJECT 3411000046400004 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0189 = 29698709585920;
// N_GEN 0519 plan2.lst:482 OBJECT 0660130502200000 [LST-PROVED]
static const long long W_0190 = 551548651911;
// N_GEN 0523 plan2.lst:487 OBJECT 0010015267104607 [LST-PROVED]
static const long long W_0191 = 139273;
// N_GEN plan2.lst:0 OBJECT 0000000000420011 [UNVERIFIED]
static const long long W_0192 = 2061910478848;
// N_GEN 0528 plan2.lst:491 OBJECT 0036002334210000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0193 = 53463793831936;
// N_GEN 0530 plan2.lst:493 OBJECT 1412000234110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0194 = 29696329818114;
// N_GEN 0532 plan2.lst:495 OBJECT 0660106714120002 [LST-PROVED]
static const long long W_0195 = 52776597585921;
// N_GEN 0534 plan2.lst:497 OBJECT 1400000226400001 [LST-PROVED]
static const long long W_0196 = 30795838849024;
// N_GEN 0536 plan2.lst:499 OBJECT 0700106702200000 [LST-PROVED]
static const long long W_0197 = 133040918102016;
// N_GEN 0540 plan2.lst:504 OBJECT 3620000052400000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0198 = 549763153920;
// N_GEN 0542 plan2.lst:506 OBJECT 0010000034000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0199 = 176471616299123;
// N_GEN 0544 plan2.lst:508 OBJECT 5010000000120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0200 = 29699105390592;
// N_GEN 0546 plan2.lst:510 OBJECT 0660133450100000 [LST-PROVED]
static const long long W_0201 = 2130490131163;
// N_GEN 0548 plan2.lst:512 OBJECT 0037001306701333 [LST-PROVED]
static const long long W_0202 = 2199224615027;
// N_GEN 0550 plan2.lst:514 OBJECT 0040001400100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0203 = 213168092610560;
// N_GEN 0552 plan2.lst:516 OBJECT 6036002034000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0204 = 257834952577038;
// N_GEN 0554 plan2.lst:518 OBJECT 7247774060450016 [LST-PROVED]
static const long long W_0205 = 239693535444992;
// N_GEN 0556 plan2.lst:520 OBJECT 6640000002200000 [LST-PROVED]
static const long long W_0206 = 123695058429724;
// N_GEN 0558 plan2.lst:523 OBJECT 3410000001123434 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0207 = 123763784982528;
// N_GEN 0560 plan2.lst:525 OBJECT 3411000034120000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0208 = 29698984804352;
// N_GEN 0562 plan2.lst:527 OBJECT 0660132534100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0209 = 2062682161152;
// N_GEN 0564 plan2.lst:529 OBJECT 0036010134000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0210 = 240243309085390;
// N_GEN 0566 plan2.lst:531 OBJECT 6650000106201316 [LST-PROVED]
static const long long W_0211 = 263333035442176;
// N_GEN 0568 plan2.lst:533 OBJECT 7370000002200000 [LST-PROVED]
static const long long W_0212 = 169324842844862;
// N_GEN 0570 plan2.lst:538 OBJECT 4640000307001276 [LST-PROVED]
static const long long W_0213 = 176471616295198;
// N_GEN 0574 plan2.lst:542 OBJECT 5010000000110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0214 = 2062456770627;
// N_GEN 0576 plan2.lst:544 OBJECT 0036006400150103 [LST-PROVED]
static const long long W_0215 = 175921860583437;
// N_GEN 0578 plan2.lst:546 OBJECT 5000000000420015 [LST-PROVED]
static const long long W_0216 = 176815224127488;
// N_GEN 0580 plan2.lst:548 OBJECT 5015000050000000 [LST-PROVED]
static const long long W_0217 = 123695065518080;
// N_GEN 0582 plan2.lst:550 OBJECT 3410000034150000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0218 = 123145302900736;
// N_GEN 0584 plan2.lst:552 OBJECT 3400000002200000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0219 = 187466751148743;
// N_GEN 0585 plan2.lst:554 OBJECT 5250000107001307 [LST-PROVED]
static const long long W_0220 = 53326330761300;
// N_GEN 0590 plan2.lst:559 OBJECT 1410000100110124 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧБКИО=000001 +extra 00000
static const long long W_0221 = 29699197665285;
// N_GEN 0592 plan2.lst:561 OBJECT 0660134210100005 [LST-TESTED] N2 R:
// +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0222 = 629004697604;
// N_GEN 0594 plan2.lst:563 OBJECT 0011116346400004 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0223 = 30248347402385;
// N_GEN 0596 plan2.lst:565 OBJECT 0670127600100221 [LST-TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0224 = 628996755461;
// N_GEN 0598 plan2.lst:567 OBJECT 0011116310150005 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0225 = 35184456564736;
// N_GEN 0600 plan2.lst:569 OBJECT 1000000502200000 [LST-TESTED] N2 L:
// +ДИСП70/ЯБКЗПА=000005 +extra 00000
static const long long W_0226 = 33370;
// N_GEN plan2.lst:0 OBJECT 0000000000101132 [UNVERIFIED]
static const long long W_0227 = 123488899695194;
// N_GEN 0607 plan2.lst:576 OBJECT 3405000000001132 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0228 = 559879835648;
// N_GEN 0609 plan2.lst:578 OBJECT 0010113334050000 [LST-TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0229 = 10124034048;
// N_GEN 0611 plan2.lst:580 OBJECT 0000113334100000 [LST-TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0230 = 5115776075548;
// N_GEN 0613 plan2.lst:582 OBJECT 0112343401003434 [LST-TESTED] N2 L:
// +ДИСКИ/КУСКИ=073434 +extra 20000
static const long long W_0231 = 551548651911;
// N_GEN 0615 plan2.lst:584 OBJECT 0010015267104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0232 = 10995174539264;
// N_GEN 0617 plan2.lst:586 OBJECT 0240000336200000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0233 = 186916977311744;
// N_GEN 0621 plan2.lst:590 OBJECT 5240000002200000 [LST-PROVED]
static const long long W_0234 = 176471616299123;
// N_GEN 0622 plan2.lst:592 OBJECT 5010000000120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0235 = 29699877142528;
// N_GEN 0624 plan2.lst:594 OBJECT 0660141250100000 [LST-PROVED]
static const long long W_0236 = 2130490098439;
// N_GEN 0626 plan2.lst:596 OBJECT 0037001306601407 [LST-PROVED]
static const long long W_0237 = 2062976942094;
// N_GEN 0628 plan2.lst:598 OBJECT 0036012300400016 [LST-TESTED] N2 L: +literal
// 00100 +ПЛАН/ДТОМА=000023 +extra 60000
static const long long W_0238 = 619936711423;
// N_GEN 0630 plan2.lst:602 OBJECT 0011012706701377 [LST-PROVED]
static const long long W_0239 = 257841845796864;
// N_GEN 0632 plan2.lst:604 OBJECT 7250057350100000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
static const long long W_0240 = 619634721522;
// N_GEN 0634 plan2.lst:606 OBJECT 0011010506701362 [LST-PROVED]
static const long long W_0241 = 257836416827392;
// N_GEN 0636 plan2.lst:608 OBJECT 7250007002200000 [LST-TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 -ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0242 = 14712832;
// N_GEN plan2.lst:0 OBJECT 0000000070100000 [UNVERIFIED]
static const long long W_0243 = 176609062588416;
// N_GEN 0642 plan2.lst:614 OBJECT 5012000034110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0244 = 30249603596288;
// N_GEN 0644 plan2.lst:616 OBJECT 0670141070100000 [LST-PROVED]
static const long long W_0245 = 2130624348926;
// N_GEN 0646 plan2.lst:618 OBJECT 0037002306701376 [LST-PROVED]
static const long long W_0246 = 123763779371770;
// N_GEN 0648 plan2.lst:620 OBJECT 3411000006601372 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0247 = 619617911560;
// N_GEN 0650 plan2.lst:622 OBJECT 0011010406601410 [LST-PROVED]
static const long long W_0248 = 176471616294989;
// N_GEN 0652 plan2.lst:624 OBJECT 5010000000110115 [LST-PROVED]
static const long long W_0249 = 29699833659392;
// N_GEN 0654 plan2.lst:626 OBJECT 0660141002200000 [LST-PROVED]
static const long long W_0250 = 246840360472672;
// N_GEN 0659 plan2.lst:632 OBJECT 7010000000110140 [LST-TESTED] N2 R:
// +ДИСП70/ЕТЗНУП=000140 +extra 10000
static const long long W_0251 = 123145317031936;
// N_GEN 0661 plan2.lst:634 OBJECT 3400000070120000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0252 = 246290615140352;
// N_GEN 0663 plan2.lst:636 OBJECT 7000000050100000 [LST-PROVED]
static const long long W_0253 = 124038665994240;
// N_GEN 0665 plan2.lst:638 OBJECT 3415000050000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0254 = 549757649669;
// N_GEN 0668 plan2.lst:641 OBJECT 0010000007001405 [LST-PROVED]
static const long long W_0255 = 10676867858432;
// N_GEN 0670 plan2.lst:643 OBJECT 0233274672500000 [LST-PROVED]
static const long long W_0256 = 246840370962432;
// N_GEN 0672 plan2.lst:645 OBJECT 7010000050120000 [LST-PROVED]
static const long long W_0257 = 621027230472;
// N_GEN 0674 plan2.lst:647 OBJECT 0011023006701410 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0258 = 246840367812608;
// N_GEN 0676 plan2.lst:649 OBJECT 7010000034110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0259 = 30249596256256;
// N_GEN 0678 plan2.lst:651 OBJECT 0670141034100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0260 = 2062960087141;
// N_GEN 0680 plan2.lst:653 OBJECT 0036012200150145 [LST-PROVED]
static const long long W_0261 = 894592667648;
// N_GEN 0683 plan2.lst:656 OBJECT 0015011170150000 [LST-PROVED]
static const long long W_0262 = 246290604621824;
// N_GEN 0685 plan2.lst:658 OBJECT 7000000000000000 [UNVERIFIED]
static const long long W_0263 = 187466751148778;
// N_GEN 0688 plan2.lst:660 OBJECT 5250000107001352 [LST-PROVED]
static const long long W_0264 = 549766299648;
// N_GEN 0690 plan2.lst:662 OBJECT 0010000050000000 [LST-PROVED]
static const long long W_0265 = 30799328509952;
// N_GEN 0692 plan2.lst:666 OBJECT 0700140702200000 [LST-PROVED]
static const long long W_0266 = 53326414647385;
// N_GEN 0696 plan2.lst:671 OBJECT 1410000600110131 [LST-PROVED]
static const long long W_0267 = 30249696919552;
// N_GEN 0698 plan2.lst:673 OBJECT 0670141634100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0268 = 141376415125602;
// N_GEN 0700 plan2.lst:675 OBJECT 4011230300150142 [LST-TESTED] N2 L:
// +ДИСП70/МПЗ=002303 +extra 10000
static const long long W_0269 = 688840770319;
// N_GEN 0702 plan2.lst:677 OBJECT 0012014207001417 [LST-TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0270 = 123695058161762;
// N_GEN 0704 plan2.lst:679 OBJECT 3410000000110142 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0271 = 123145302349357;
// N_GEN 0707 plan2.lst:682 OBJECT 3400000000113055 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0272 = 30249747251200;
// N_GEN 0709 plan2.lst:684 OBJECT 0670142134100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0273 = 1305670189065;
// N_GEN 0711 plan2.lst:686 OBJECT 0023000000400011 [LST-PROVED]
static const long long W_0274 = 2062380224512;
// N_GEN 0713 plan2.lst:688 OBJECT 0036005734150000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0275 = 53463877718016;
// N_GEN 0715 plan2.lst:690 OBJECT 1412000734110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0276 = 53463873486855;
// N_GEN 0717 plan2.lst:692 OBJECT 1412000714000007 [LST-PROVED]
static const long long W_0277 = 123695067603010;
// N_GEN 0719 plan2.lst:694 OBJECT 3410000044120102 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0278 = 123145302607062;
// N_GEN 0721 plan2.lst:696 OBJECT 3400000001102326 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0279 = 159224135156950;
// N_GEN 0723 plan2.lst:698 OBJECT 4415010201002326 [LST-TESTED] N2 R:
// +КИТ/ШКОР=072326 +extra 00000
static const long long W_0280 = 158899059593334;
// N_GEN 0725 plan2.lst:700 OBJECT 4410222200110166 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0281 = 30250176118784;
// N_GEN 0727 plan2.lst:702 OBJECT 0670145300100000 [LST-PROVED]
static const long long W_0282 = 9895619103054;
// N_GEN 0731 plan2.lst:707 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0283 = 2062523957262;
// N_GEN 0732 plan2.lst:708 OBJECT 0036007000400016 [LST-PROVED]
static const long long W_0284 = 620455125066;
// N_GEN 0734 plan2.lst:710 OBJECT 0011016600360112 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0285 = 2199241393724;
// N_GEN 0736 plan2.lst:712 OBJECT 0040001500103074 [LST-TESTED] N2 R:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0286 = 229592895850044;
// N_GEN 0738 plan2.lst:714 OBJECT 6415010300003074 [LST-TESTED] N2 R:
// +ДИСП70/ШКЗЛ=003074 +extra 00000
static const long long W_0287 = 187466545527809;
// N_GEN 0740 plan2.lst:716 OBJECT 5247776466476001 [LST-PROVED]
static const long long W_0288 = 549756403712;
// N_GEN 0742 plan2.lst:718 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0289 = 238611200999424;
// N_GEN 0743 plan2.lst:720 OBJECT 6620177770000000 [LST-PROVED]
static const long long W_0290 = 27501243891712;
// N_GEN 0745 plan2.lst:722 OBJECT 0620144167700000 [LST-PROVED]
static const long long W_0291 = 2336613224562;
// N_GEN 0747 plan2.lst:724 OBJECT 0042001100050162 [LST-PROVED]
static const long long W_0292 = 347802861580;
// N_GEN 0749 plan2.lst:726 OBJECT 0005037252500014 [LST-TESTED] N2 L:
// +ДИСП70/П14=000372 +extra 50000
static const long long W_0293 = 29700316102645;
// N_GEN 0751 plan2.lst:728 OBJECT 0660144462477765 [LST-PROVED]
static const long long W_0294 = 176491262414966;
// N_GEN 0754 plan2.lst:733 OBJECT 5010222300110166 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0295 = 30250176225294;
// N_GEN 0756 plan2.lst:735 OBJECT 0670145300420016 [LST-PROVED]
static const long long W_0296 = 176834870248595;
// N_GEN 0758 plan2.lst:737 OBJECT 5015222350002223 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +extra 50000
static const long long W_0297 = 187466764681297;
// N_GEN 0760 plan2.lst:739 OBJECT 5250000172500121 [LST-TESTED] N2 R:
// +ДИСП70/ДЛИН=000121 +extra 00000
static const long long W_0298 = 27501326729216;
// N_GEN 0762 plan2.lst:741 OBJECT 0620144663700000 [LST-PROVED]
static const long long W_0299 = 158899059687434;
// N_GEN 0764 plan2.lst:743 OBJECT 4410222200400012 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0300 = 53326330761284;
// N_GEN 0766 plan2.lst:745 OBJECT 1410000100110104 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧБКИО=000001 +extra 00000
static const long long W_0301 = 30250246373381;
// N_GEN 0768 plan2.lst:747 OBJECT 0670145714100005 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0302 = 620138005297;
// N_GEN 0770 plan2.lst:749 OBJECT 0011014306601461 [LST-TESTED] N2 L:
// +ДИСП70/ЕКУПР=000143 +extra 10000
static const long long W_0303 = 4968615563330;
// N_GEN 0772 plan2.lst:751 OBJECT 0110233044150102 [LST-TESTED] N2 L:
// +КИТ/ШКВМК=072330 +extra 00000
static const long long W_0304 = 4418850848768;
// N_GEN 0774 plan2.lst:753 OBJECT 0100233002200000 [LST-TESTED] N2 L:
// +КИТ/ШКВМК=072330 +extra 00000
static const long long W_0305 = 32836;
// N_GEN plan2.lst:0 OBJECT 0000000000100104 [UNVERIFIED]
static const long long W_0306 = 146049717241049;
// N_GEN 0779 plan2.lst:758 OBJECT 4115233141002331 [LST-TESTED] N2 L:
// +КИТ/МПРЗ=072331 +extra 50000
static const long long W_0307 = 53326314247246;
// N_GEN 0782 plan2.lst:761 OBJECT 1410000001112116 [LST-TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0308 = 2062685360184;
// N_GEN 0784 plan2.lst:763 OBJECT 0036010150150070 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧНОМ=000070 +extra 50000
static const long long W_0309 = 175922799968256;
// N_GEN 0786 plan2.lst:765 OBJECT 5000007000000000 [UNVERIFIED] N2 L:
// +ДИСП70/ЯЧНОМ=000070 +extra 00000
static const long long W_0310 = 4965663768598;
// N_GEN 0789 plan2.lst:767 OBJECT 0110205050000026 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 00000
static const long long W_0311 = 175922407800896;
// N_GEN 0791 plan2.lst:769 OBJECT 5000004050000100 [LST-TESTED] N2 R:
// +БОЭК1/ЛИСТМБ=000100 +extra 00000
static const long long W_0312 = 53326397956147;
// N_GEN 0795 plan2.lst:773 OBJECT 1410000500360063 [LST-PROVED]
static const long long W_0313 = 124313535185725;
// N_GEN 0797 plan2.lst:775 OBJECT 3421000006601475 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0314 = 175923189022725;
// N_GEN 0799 plan2.lst:777 OBJECT 5000011714100005 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0315 = 619985363024;
// N_GEN 0809 plan2.lst:787 OBJECT 0011013200360120 [LST-PROVED]
static const long long W_0316 = 30800402251776;
// N_GEN 0811 plan2.lst:789 OBJECT 0700150702200000 [LST-PROVED]
static const long long W_0317 = 143211624431619;
// N_GEN 0812 plan2.lst:791 OBJECT 4044001600100003 [LST-TESTED] N2 R:
// +СОСТАВ/ТРЕГ3=000003 +extra 00000
static const long long W_0318 = 620272255812;
// N_GEN 0814 plan2.lst:793 OBJECT 0011015306701504 [LST-PROVED]
static const long long W_0319 = 2336596447485;
// N_GEN 0816 plan2.lst:797 OBJECT 0042001000050375 [LST-TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 50000
static const long long W_0320 = 29700842881030;
// N_GEN 0818 plan2.lst:799 OBJECT 0660150414100006 [LST-PROVED]
static const long long W_0321 = 257285739512644;
// N_GEN 0821 plan2.lst:802 OBJECT 7240000107001504 [LST-PROVED]
static const long long W_0322 = 2062591012864;
// N_GEN 0823 plan2.lst:804 OBJECT 0036007400230000 [LST-PROVED]
static const long long W_0323 = 2199258726400;
// N_GEN 0825 plan2.lst:806 OBJECT 0040001602200000 [LST-PROVED]
static const long long W_0324 = 2336697212984;
// N_GEN 0826 plan2.lst:808 OBJECT 0042001600360070 [LST-PROVED]
static const long long W_0325 = 175923185983496;
// N_GEN 0828 plan2.lst:810 OBJECT 5000011700420010 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0326 = 2062607765613;
// N_GEN 0830 plan2.lst:812 OBJECT 0036007500150155 [LST-PROVED]
static const long long W_0327 = 894487801935;
// N_GEN 0832 plan2.lst:814 OBJECT 0015010350130117 [LST-TESTED] N2 R:
// +ДИСП70/КВНЗАД=000117 +extra 30000
static const long long W_0328 = 175923193774080;
// N_GEN 0834 plan2.lst:816 OBJECT 5000011736200000 [LST-TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0329 = 204509173841977;
// N_GEN 0840 plan2.lst:822 OBJECT 5640000052200071 [LST-TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0330 = 222101363130320;
// N_GEN 0843 plan2.lst:825 OBJECT 6240000066477720 [LST-PROVED]
static const long long W_0331 = 194063802343539;
// N_GEN 0845 plan2.lst:827 OBJECT 5410000000120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0332 = 29701119705088;
// N_GEN 0847 plan2.lst:829 OBJECT 0660152454100000 [LST-PROVED]
static const long long W_0333 = 619601134416;
// N_GEN 0849 plan2.lst:831 OBJECT 0011010306601520 [LST-PROVED]
static const long long W_0334 = 194201255010384;
// N_GEN 0851 plan2.lst:833 OBJECT 5412000064360120 [LST-PROVED]
static const long long W_0335 = 211999598313472;
// N_GEN 0853 plan2.lst:835 OBJECT 6015000060000000 [LST-PROVED]
static const long long W_0336 = 240243571326977;
// N_GEN 0855 plan2.lst:837 OBJECT 6650002056500001 [LST-PROVED]
static const long long W_0337 = 27501948469248;
// N_GEN 0857 plan2.lst:839 OBJECT 0620151367500000 [LST-PROVED]
static const long long W_0338 = 222651135721424;
// N_GEN 0859 plan2.lst:841 OBJECT 6250000166477720 [LST-PROVED]
static const long long W_0339 = 30800469360640;
// N_GEN 0861 plan2.lst:843 OBJECT 0700151302200000 [LST-PROVED]
static const long long W_0340 = 2336613241118;
// N_GEN 0867 plan2.lst:850 OBJECT 0042001100110436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0341 = 2199209005067;
// N_GEN 0869 plan2.lst:852 OBJECT 0040001304450013 [LST-PROVED]
static const long long W_0342 = 2336613326916;
// N_GEN 0871 plan2.lst:854 OBJECT 0042001100360104 [LST-PROVED]
static const long long W_0343 = 414212812807;
// N_GEN 0873 plan2.lst:856 OBJECT 0006016100370007 [LST-PROVED]
static const long long W_0344 = 30250971561985;
// N_GEN 0875 plan2.lst:858 OBJECT 0670153232400001 [LST-PROVED]
static const long long W_0345 = 30800838459392;
// N_GEN 0877 plan2.lst:862 OBJECT 0700154102200000 [LST-PROVED]
static const long long W_0346 = 205063220940800;
// N_GEN 0879 plan2.lst:865 OBJECT 5650040034150000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0347 = 895105368064;
// N_GEN 0881 plan2.lst:867 OBJECT 0015015034000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0348 = 123832498848609;
// N_GEN 0883 plan2.lst:869 OBJECT 3412000006601541 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0349 = 123695059895135;
// N_GEN 0885 plan2.lst:871 OBJECT 3410000006601537 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0350 = 9895620151956;
// N_GEN 0887 plan2.lst:874 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0351 = 123695065464832;
// N_GEN 0888 plan2.lst:875 OBJECT 3410000034000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0352 = 9895620151934;
// N_GEN 0890 plan2.lst:878 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0353 = 10995169787910;
// N_GEN 0894 plan2.lst:882 OBJECT 0240000314100006 [LST-PROVED]
static const long long W_0354 = 193516734021632;
// N_GEN 0896 plan2.lst:884 OBJECT 5400024014100000 [LST-PROVED]
static const long long W_0355 = 2063144620366;
// N_GEN 0898 plan2.lst:886 OBJECT 0036013500110516 [LST-TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0356 = 29701527699470;
// N_GEN 0900 plan2.lst:888 OBJECT 0660155500400016 [LST-PROVED]
static const long long W_0357 = 620255445863;
// N_GEN 0902 plan2.lst:890 OBJECT 0011015206601547 [LST-PROVED]
static const long long W_0358 = 246858161192974;
// N_GEN 0904 plan2.lst:892 OBJECT 7010204500400016 [LST-TESTED] N2 L:
// +ДИСП70/ТАС=002445 -literal 00400 +extra 00000
static const long long W_0359 = 194066486957241;
// N_GEN 0906 plan2.lst:894 OBJECT 5410024001112271 [LST-TESTED] N2 R:
// +КИТ/Е34П1=072271 +extra 10000
static const long long W_0360 = 193516730982414;
// N_GEN 0908 plan2.lst:896 OBJECT 5400024000420016 [LST-PROVED]
static const long long W_0361 = 2062099206304;
// N_GEN 0910 plan2.lst:898 OBJECT 0036003654150240 [LST-PROVED]
static const long long W_0362 = 193516730843136;
// N_GEN 0912 plan2.lst:900 OBJECT 5400024000000000 [UNVERIFIED]
static const long long W_0363 = 246841468050947;
// N_GEN 0915 plan2.lst:902 OBJECT 7010010201157003 [LST-TESTED] N2 R:
// +МОТТ/ШЗНКТ=077003 +extra 50000
static const long long W_0364 = 4458226974720;
// N_GEN 0917 plan2.lst:904 OBJECT 0100700302200000 [LST-TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0365 = 3178501;
// N_GEN plan2.lst:0 OBJECT 0000000014100005 [UNVERIFIED]
static const long long W_0366 = 621053739040;
// N_GEN 0922 plan2.lst:909 OBJECT 0011023154000040 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0367 = 53326314247246;
// N_GEN 0924 plan2.lst:911 OBJECT 1410000001112116 [LST-TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0368 = 194407948091424;
// N_GEN 0926 plan2.lst:913 OBJECT 5415004054000040 [LST-PROVED]
static const long long W_0369 = 53326314070085;
// N_GEN 0928 plan2.lst:915 OBJECT 1410000000360105 [LST-PROVED]
static const long long W_0370 = 623961563199;
// N_GEN 0930 plan2.lst:917 OBJECT 0011050700360077 [LST-TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 10000
static const long long W_0371 = 194407948091424;
// N_GEN 0932 plan2.lst:919 OBJECT 5415004054000040 [LST-PROVED]
static const long long W_0372 = 53326431510589;
// N_GEN 0934 plan2.lst:921 OBJECT 1410000700360075 [LST-PROVED]
static const long long W_0373 = 2063094292598;
// N_GEN 0936 plan2.lst:923 OBJECT 0036013200120166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0374 = 193514854973446;
// N_GEN 0938 plan2.lst:927 OBJECT 5400006014100006 [LST-PROVED]
static const long long W_0375 = 894765629446;
// N_GEN 0942 plan2.lst:931 OBJECT 0015012414000006 [LST-PROVED]
static const long long W_0376 = 53326435622919;
// N_GEN 0944 plan2.lst:933 OBJECT 1410000720120007 [LST-PROVED]
static const long long W_0377 = 621046439943;
// N_GEN 0946 plan2.lst:935 OBJECT 0011023120120007 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0378 = 70368865959939;
// N_GEN 0948 plan2.lst:937 OBJECT 2000000720440003 [LST-PROVED]
static const long long W_0379 = 35734211833946;
// N_GEN 0952 plan2.lst:941 OBJECT 1010000500130132 [LST-TESTED] N2 L:
// +ПЧКЗ/ПОРНЗ=000005 +extra 00000
static const long long W_0380 = 35871650779286;
// N_GEN 0954 plan2.lst:943 OBJECT 1012000500110226 [LST-TESTED] N2 L:
// +ПЧКЗ/ПОРНЗ=000005 +extra 20000
static const long long W_0381 = 35871652839429;
// N_GEN 0956 plan2.lst:945 OBJECT 1012000510000005 [LST-TESTED] N2 L:
// +ПЧКЗ/ПОРНЗ=000005 +extra 20000
static const long long W_0382 = 4968615546946;
// N_GEN 0960 plan2.lst:949 OBJECT 0110233044110102 [LST-TESTED] N2 L:
// +КИТ/ШКВМК=072330 +extra 00000
static const long long W_0383 = 29702181912576;
// N_GEN 0962 plan2.lst:951 OBJECT 0660162400100000 [LST-PROVED]
static const long long W_0384 = 123145310240768;
// N_GEN 0964 plan2.lst:953 OBJECT 3400000036200000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0385 = 222101349400576;
// N_GEN 0966 plan2.lst:955 OBJECT 6240000002200000 [LST-PROVED]
static const long long W_0386 = 211655988387955;
// N_GEN 0967 plan2.lst:957 OBJECT 6010000000120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0387 = 29702160941056;
// N_GEN 0969 plan2.lst:959 OBJECT 0660162260100000 [LST-PROVED]
static const long long W_0388 = 620087673745;
// N_GEN 0971 plan2.lst:961 OBJECT 0011014006601621 [LST-TESTED] N2 L:
// +ДИСП70/ЕТЗНУП=000140 +extra 10000
static const long long W_0389 = 211655988383847;
// N_GEN 0973 plan2.lst:963 OBJECT 6010000000110147 [LST-PROVED]
static const long long W_0390 = 123832498881425;
// N_GEN 0975 plan2.lst:965 OBJECT 3412000006701621 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0391 = 123695058247731;
// N_GEN 0977 plan2.lst:967 OBJECT 3410000000360063 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0392 = 123901218194376;
// N_GEN 0979 plan2.lst:969 OBJECT 3413000006201710 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0393 = 9895617003520;
// N_GEN 0981 plan2.lst:972 OBJECT 0220000057100000 [LST-PROVED]
static const long long W_0394 = 211655988469825;
// N_GEN 0982 plan2.lst:973 OBJECT 6010000000360101 [LST-PROVED]
static const long long W_0395 = 621042335757;
// N_GEN 0984 plan2.lst:975 OBJECT 0011023100400015 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0396 = 231241286713344;
// N_GEN 0986 plan2.lst:977 OBJECT 6445001660100000 [LST-PROVED]
static const long long W_0397 = 620387934322;
// N_GEN 0988 plan2.lst:979 OBJECT 0011016200120162 [LST-PROVED]
static const long long W_0398 = 2199241392195;
// N_GEN 0990 plan2.lst:981 OBJECT 0040001500100103 [LST-PROVED]
static const long long W_0399 = 230236922880115;
// N_GEN 0992 plan2.lst:983 OBJECT 6426306600120163 [LST-TESTED] N2 L:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0400 = 246909094592512;
// N_GEN 0994 plan2.lst:985 OBJECT 7011000070000000 [LST-PROVED]
static const long long W_0401 = 222651123237762;
// N_GEN 0996 plan2.lst:987 OBJECT 6250000107001602 [LST-PROVED]
static const long long W_0402 = 123695059927956;
// N_GEN 0998 plan2.lst:991 OBJECT 3410000006701624 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0403 = 551485703040;
// N_GEN 1000 plan2.lst:993 OBJECT 0010014707001600 [LST-PROVED]
static const long long W_0404 = 98956065112631;
// N_GEN 1005 plan2.lst:998 OBJECT 2640000107001067 [LST-PROVED]
static const long long W_0405 = 123695058433118;
// N_GEN 1011 plan2.lst:1059 OBJECT 3410000001132136 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0406 = 5035286069248;
// N_GEN 1013 plan2.lst:1061 OBJECT 0111213634000000 [LST-TESTED] N2 L:
// +КИТ/Е39П37=072136 +extra 10000
static const long long W_0407 = 37658325385783;
// N_GEN 1015 plan2.lst:1063 OBJECT 1044000306701067 [LST-PROVED]
static const long long W_0408 = 27503265447936;
// N_GEN 1019 plan2.lst:1067 OBJECT 0620163227400000 [LST-PROVED]
static const long long W_0409 = 123695073626772;
// N_GEN 1021 plan2.lst:1069 OBJECT 3410000073105224 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0410 = 123695059895197;
// N_GEN 1023 plan2.lst:1071 OBJECT 3410000006601635 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0411 = 9895620151956;
// N_GEN 1025 plan2.lst:1074 OBJECT 0220000073105224 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0412 = 123695072577870;
// N_GEN 1026 plan2.lst:1075 OBJECT 3410000067104516 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0413 = 123695072606824;
// N_GEN 1028 plan2.lst:1077 OBJECT 3410000067175150 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0414 = 123695072577870;
// N_GEN 1030 plan2.lst:1079 OBJECT 3410000067104516 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0415 = 8126464;
// N_GEN plan2.lst:0 OBJECT 0000000037000000 [UNVERIFIED]
static const long long W_0416 = 123145302348107;
// N_GEN 1044 plan2.lst:1095 OBJECT 3400000000110513 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0417 = 2199253581809;
// N_GEN 1046 plan2.lst:1097 OBJECT 0040001556477761 [LST-PROVED]
static const long long W_0418 = 20066290303909;
// N_GEN 1048 plan2.lst:1099 OBJECT 0444001406601645 [LST-PROVED]
static const long long W_0419 = 222655399633010;
// N_GEN 1050 plan2.lst:1101 OBJECT 6250040000120162 [LST-PROVED]
static const long long W_0420 = 29702479314930;
// N_GEN 1052 plan2.lst:1103 OBJECT 0660164556477762 [LST-PROVED]
static const long long W_0421 = 238594030600192;
// N_GEN 1055 plan2.lst:1106 OBJECT 6620000034100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0422 = 123145302611011;
// N_GEN 1057 plan2.lst:1108 OBJECT 3400000001112103 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0423 = 188016489989034;
// N_GEN 1059 plan2.lst:1110 OBJECT 5260000006201652 [LST-PROVED]
static const long long W_0424 = 262233530597376;
// N_GEN 1061 plan2.lst:1112 OBJECT 7350000034100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0425 = 9895620151934;
// N_GEN 1066 plan2.lst:1117 OBJECT 0220000073105176 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0426 = 7372800;
// N_GEN plan2.lst:0 OBJECT 0000000034100000 [UNVERIFIED]
static const long long W_0427 = 1305670189070;
// N_GEN 1067 plan2.lst:1118 OBJECT 0023000000400016 [LST-PROVED]
static const long long W_0428 = 4966120984642;
// N_GEN 1069 plan2.lst:1122 OBJECT 0110210370110102 [LST-TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0429 = 29702767608978;
// N_GEN 1071 plan2.lst:1124 OBJECT 0660166672302222 [LST-TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0430 = 239693548519459;
// N_GEN 1073 plan2.lst:1126 OBJECT 6640000064100043 [LST-PROVED]
static const long long W_0431 = 2063207497792;
// N_GEN 1075 plan2.lst:1128 OBJECT 0036014060000100 [LST-PROVED]
static const long long W_0432 = 229248735416320;
// N_GEN 1077 plan2.lst:1130 OBJECT 6410004134110000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0433 = 212000672055360;
// N_GEN 1079 plan2.lst:1132 OBJECT 6015010060000100 [LST-PROVED]
static const long long W_0434 = 229249080483943;
// N_GEN 1081 plan2.lst:1134 OBJECT 6410006600360147 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧВР=000066 +extra 00000
static const long long W_0435 = 2062402244672;
// N_GEN 1083 plan2.lst:1136 OBJECT 0036006060150100 [LST-PROVED]
static const long long W_0436 = 211107319939111;
// N_GEN 1085 plan2.lst:1138 OBJECT 6000010064100047 [LST-PROVED]
static const long long W_0437 = 211107323641856;
// N_GEN 1087 plan2.lst:1140 OBJECT 6000010102200000 [LST-PROVED]
static const long long W_0438 = 222651153547265;
// N_GEN 1088 plan2.lst:1142 OBJECT 6250000272500001 [LST-PROVED]
static const long long W_0439 = 27503573827584;
// N_GEN 1090 plan2.lst:1144 OBJECT 0620165457700000 [LST-PROVED]
static const long long W_0440 = 116548260593664;
// N_GEN 1092 plan2.lst:1146 OBJECT 3240000153000000 [LST-PROVED]
static const long long W_0441 = 2336704430080;
// N_GEN 1102 plan2.lst:1159 OBJECT 0042001634000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0442 = 53326338064384;
// N_GEN 1104 plan2.lst:1161 OBJECT 1410000134000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0443 = 123695059895234;
// N_GEN 1106 plan2.lst:1163 OBJECT 3410000006601702 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0444 = 2062396948480;
// N_GEN 1108 plan2.lst:1165 OBJECT 0036006034000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0445 = 1717986971748;
// N_GEN 1110 plan2.lst:1167 OBJECT 0031000000150144 [LST-PROVED]
static const long long W_0446 = 688879828992;
// N_GEN 1112 plan2.lst:1169 OBJECT 0012014434000000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0447 = 621032767488;
// N_GEN 1114 plan2.lst:1171 OBJECT 0011023034000000 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0448 = 123695058714624;
// N_GEN 1116 plan2.lst:1173 OBJECT 3410000002200000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0449 = 133590663561216;
// N_GEN 1117 plan2.lst:1175 OBJECT 3630000003000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0450 = 123695058169946;
// N_GEN 1119 plan2.lst:1177 OBJECT 3410000000130132 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0451 = 123145302348105;
// N_GEN 1121 plan2.lst:1179 OBJECT 3400000000110511 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0452 = 29702944227328;
// N_GEN 1123 plan2.lst:1181 OBJECT 0660170134100000 [LST-TESTED] N2 R: NO OWNER
// for Б
static const long long W_0453 = 2063060828174;
// N_GEN 1125 plan2.lst:1183 OBJECT 0036013000400016 [LST-PROVED]
static const long long W_0454 = 256186212450305;
// N_GEN 1127 plan2.lst:1187 OBJECT 7220000014100001 [LST-PROVED]
static const long long W_0455 = 123145304146875;
// N_GEN 1129 plan2.lst:1189 OBJECT 3400000007001673 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0456 = 123832498848720;
// N_GEN 1137 plan2.lst:1200 OBJECT 3412000006601720 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0457 = 123832504418304;
// N_GEN 1139 plan2.lst:1202 OBJECT 3412000034000000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0458 = 123695059928018;
// N_GEN 1141 plan2.lst:1204 OBJECT 3410000006701722 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0459 = 9895619103054;
// N_GEN 1146 plan2.lst:1209 OBJECT 0220000067104516 [LST-PROVED]
static const long long W_0460 = 122936;
// N_GEN plan2.lst:0 OBJECT 0000000000360070 [UNVERIFIED]
static const long long W_0461 = 123145302433854;
// N_GEN 1147 plan2.lst:1210 OBJECT 3400000000360076 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0462 = 899903696896;
// N_GEN 1149 plan2.lst:1212 OBJECT 0015060634130000 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0463 = 123145317812862;
// N_GEN 1151 plan2.lst:1214 OBJECT 3400000073105176 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0464 = 133590678110208;
// N_GEN 1153 plan2.lst:1216 OBJECT 3630000072400000 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0465 = 12320768;
// N_GEN plan2.lst:0 OBJECT 0000000057000000 [UNVERIFIED]
static const long long W_0466 = 123695073626772;
// N_GEN 1158 plan2.lst:1220 OBJECT 3410000073105224 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0467 = 123695059960781;
// N_GEN 1160 plan2.lst:1222 OBJECT 3410000007001715 [LST-TESTED] N2 L: NO OWNER
// for Б
static const long long W_0468 = 0;
// N_GEN plan2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0469 = 0;
// N_GEN plan2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0470 = 0;
// N_GEN plan2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0471 = 0;
// N_GEN 1169 plan2.lst:1234 OBJECT 0000000000000000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J^")) return 0xc3;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "∧^")) return 0xd1;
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
    // === SECTION: ∧НБОП ===
    // --- WORD 0000 @ 011000 ---
// GENERATED/FROM-LST plan2.lst:41 N_GEN 0100 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST plan2.lst:42 N_GEN 0101 КОМАНДА 07 011 0000 И ММГРП-Б(М)
// БЕЗ ВНЕШНИХ, СТОП’А И ...
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// COMMENT-SOURCE plan2.be:10 *********          **********
// COMMENT-SOURCE plan2.be:16 *********          **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145534110000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011001 ---
// GENERATED/FROM-LST plan2.lst:43 N_GEN 0102 КОМАНДА 01 000 0347 ЗП КМГРП(М1)
// GENERATED/FROM-LST plan2.lst:44 N_GEN 0103 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// COMMENT-SOURCE plan2.be:27 СТОП’А  И  ...
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0400034700100600
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011002 ---
// GENERATED/FROM-LST plan2.lst:45 N_GEN 0104 КОМАНДА 07 011 0000 И Е30П25-Б(М)
// GENERATED/FROM-LST plan2.lst:46 N_GEN 0105 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000034000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011003 ---
// GENERATED/FROM-LST plan2.lst:47 N_GEN 0106 КОМАНДА 01 27 01005 11005 ПЕ ЕСБОИ
// СБОИ БЫЛИ
// GENERATED/FROM-LST plan2.lst:48 N_GEN 0107 КОМАНДА 01 010 0207 СЧ ВСБОЯ(М1)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670100504100207
    // TEXT ’ 2^ 5 ⏨ 0^ 7^
    emit_text_word(TEXT_00, f);
    // --- WORD 0004 @ 011004 ---
// GENERATED/FROM-LST plan2.lst:49 N_GEN 0108 КОМАНДА 01 26 01016 11016 ПО РАНО
// GENERATED/FROM-LST plan2.lst:50 N_GEN 0109 КОМАНДА 01 30 01014 11014 ПБ
// НЕТСБО
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660101607001014
    // TEXT ’ 2 . ≠ 2 /
    emit_text_word(TEXT_01, f);
    // === SECTION: ЕСБОИ ===
    // --- WORD 0005 @ 011005 ---
// GENERATED/FROM-LST plan2.lst:51 N_GEN 0110 КОМАНДА 01 010 0207 ЕСБОИ СЧ
// ВСБОЯ(М1)
// GENERATED/FROM-LST plan2.lst:52 N_GEN 0111 КОМАНДА 01 27 01007 11007 ПЕ ШЕФ
// БЫЛ СБОЙ РАНЬШЕ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410020706701007
    // TEXT ⏨ 0^ 7^ ’ 2^ 7
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 011006 ---
// GENERATED/FROM-LST plan2.lst:53 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST plan2.lst:54 N_GEN 0113 КОМАНДА 01 30 01015 11015 ПБ
// ВРЕСБО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134507001015
    emit_word(W_0006, f);
    // === SECTION: ШЕФ ===
    // --- WORD 0007 @ 011007 ---
// GENERATED/FROM-LST plan2.lst:55 N_GEN 0114 КОМАНДА 00 006 0000 ШЕФ ВЧОБ ВРЕМЯ
// GENERATED/FROM-LST plan2.lst:56 N_GEN 0115 КОМАНДА 00 007 0143 ВЧАБ Е16 11
// МИНУТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 60000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006134500070143
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011010 ---
// GENERATED/FROM-LST plan2.lst:57 N_GEN 0116 КОМАНДА 01 27 01016 11016 ПЕ РАНО
// ПОВТ ВЫДАЧИ РАНО
// GENERATED/FROM-LST plan2.lst:58 N_GEN 0117 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670101600100600
    // TEXT ’ 2^ . _ 1^ 0^
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 011011 ---
// GENERATED/FROM-LST plan2.lst:59 N_GEN 0118 КОМАНДА 07 012 0000 НТЖ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:60 N_GEN 0119 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// УБР.ПРИЗНАК СБОЯ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000000000600
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011012 ---
// GENERATED/FROM-LST plan2.lst:61 N_GEN 0120 КОМАНДА 07 010 0000 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:62 N_GEN 0121 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000360063
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011013 ---
// GENERATED/FROM-LST plan2.lst:63 N_GEN 0122 КОМАНДА 00 015 0000  ИЛИ   ШКПЛАН
// GENERATED/FROM-LST plan2.lst:64 N_GEN 0123 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// ПОВТОРИТЬ ВЫДАЧУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015061100000611
    // TEXT _ ∧^ 9^ _ 1 9^
    emit_text_word(TEXT_04, f);
    // --- WORD 0012 @ 011014 ---
// GENERATED/FROM-LST plan2.lst:66 N_GEN 0125 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    // TEXT _ 0^ _ 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ВРЕСБО ===
    // --- WORD 0013 @ 011015 ---
// GENERATED/FROM-LST plan2.lst:68 N_GEN 0126 КОМАНДА 01 000 0207 ВРЕСБО ЗП
// ВСБОЯ(М1)
// GENERATED/FROM-LST plan2.lst:74 N_GEN 0133 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0400020732400001
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011016 ---
// COMMENT-SOURCE plan2.be:56 ********* ПРОВЕРКА ПЕРЕПОЛНЕНИЯ БУФЕРА ВЫВОДА
// **********
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000100440
    // TEXT _ _ _ _ 1^ А
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 011017 ---
// GENERATED/FROM-LST plan2.lst:75 N_GEN 0134 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST plan2.lst:76 N_GEN 0135 КОМАНДА 01 26 01036 11036 ПО
// ХОРБУФ НЕТ ПЕРЕП.БУФЕРА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014706601036
    emit_word(W_0015, f);
    // --- WORD 0016 @ 011020 ---
// GENERATED/FROM-LST plan2.lst:77 N_GEN 0136 КОМАНДА 07 22 0000 МОДА ВЫВОД-Б(М)
// GENERATED/FROM-LST plan2.lst:78 N_GEN 0137 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000072400000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011021 ---
// GENERATED/FROM-LST plan2.lst:81 N_GEN 0138 КОМАНДА 01 22 01024 11024 МОДА
// ПЛОХБФ
// GENERATED/FROM-LST plan2.lst:82 N_GEN 0139 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620102466400000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011022 ---
// GENERATED/FROM-LST plan2.lst:83 N_GEN 0140 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST plan2.lst:84 N_GEN 0141 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6444003200100134
    // TEXT ⊃^ F ‘ _ 0^ "
    emit_text_word(TEXT_07, f);
    // --- WORD 0019 @ 011023 ---
// GENERATED/FROM-LST plan2.lst:85 N_GEN 0142 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300444202200000
    // TEXT / 9 В 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ПЛОХБФ ===
    // --- WORD 0020 @ 011024 ---
// GENERATED/FROM-LST plan2.lst:87 N_GEN 0143 КОМАНДА 01 010 0210 ПЛОХБФ СЧ
// ВРЕ1(М1)
// GENERATED/FROM-LST plan2.lst:88 N_GEN 0144 КОМАНДА 01 27 01026 11026 ПЕ
// ПЛОХБ1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410021006701026
    // TEXT ⏨ 0^ 8^ ’ 2^ ;
    emit_text_word(TEXT_09, f);
    // --- WORD 0021 @ 011025 ---
// GENERATED/FROM-LST plan2.lst:89 N_GEN 0145 КОМАНДА 00 010 0000  СЧ    ВРЕМЯ
// GENERATED/FROM-LST plan2.lst:90 N_GEN 0146 КОМАНДА 01 30 01035 11035 ПБ
// ВРЕПЕР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134507001035
    emit_word(W_0021, f);
    // === SECTION: ПЛОХБ1 ===
    // --- WORD 0022 @ 011026 ---
// GENERATED/FROM-LST plan2.lst:91 N_GEN 0147 КОМАНДА 00 006 0000 ПЛОХБ1 ВЧОБ
// ВРЕМЯ
// GENERATED/FROM-LST plan2.lst:92 N_GEN 0148 КОМАНДА 00 007 0142 ВЧАБ Е17 21
// МИНУТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 60000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006134500070142
    emit_word(W_0022, f);
    // --- WORD 0023 @ 011027 ---
// GENERATED/FROM-LST plan2.lst:93 N_GEN 0149 КОМАНДА 01 27 01036 11036 ПЕ
// ХОРБУФ ПОВТОРЯТЬ ВЫДАЧИ РАНО
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 0670103600000000
    // TEXT ’ 2^ > _ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0024 @ 011030 ---
// GENERATED/FROM-LST plan2.lst:95 N_GEN 0152 КОМАНДА 00 010 0000  СЧ    РЯПСЗ
// GENERATED/FROM-LST plan2.lst:96 N_GEN 0153 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044000120172
    emit_word(W_0024, f);
    // --- WORD 0025 @ 011031 ---
// GENERATED/FROM-LST plan2.lst:97 N_GEN 0154 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST plan2.lst:98 N_GEN 0155 КОМАНДА 00 015 0000  ИЛИ   ШКПЛАН
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017200150611
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011032 ---
// GENERATED/FROM-LST plan2.lst:99 N_GEN 0156 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/FROM-LST plan2.lst:100 N_GEN 0157 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000061100100172
    emit_word(W_0026, f);
    // --- WORD 0027 @ 011033 ---
// GENERATED/FROM-LST plan2.lst:101 N_GEN 0158 КОМАНДА 00 015 0000  ИЛИ   РЯПСЗ
// GENERATED/FROM-LST plan2.lst:104 N_GEN 0162 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST/N2 L: +ДИСП70/РЯПСЗ=000440 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015044000000440
    // TEXT _ ∧^ А _ 1 А
    emit_text_word(TEXT_11, f);
    // --- WORD 0028 @ 011034 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ВРЕПЕР ===
    // --- WORD 0029 @ 011035 ---
// GENERATED/FROM-LST plan2.lst:105 N_GEN 0163 КОМАНДА 01 000 0210 ВРЕПЕР ЗП
// ВРЕ1(М1)
// GENERATED/FROM-LST plan2.lst:106 N_GEN 0164 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400021032400001
    emit_word(W_0029, f);
    // --- WORD 0030 @ 011036 ---
// GENERATED/FROM-LST plan2.lst:110 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST plan2.lst:111 N_GEN 0169 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСТОП=000136 +extra 10000
// COMMENT-SOURCE plan2.be:90 ********* ПРОВЕРКА "СТОП" **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110136
    // TEXT _ 3^ Н _ ⏨^ °
    emit_text_word(TEXT_13, f);
    // --- WORD 0031 @ 011037 ---
// GENERATED/FROM-LST plan2.lst:112 N_GEN 0170 КОМАНДА 07 27 0000 ПЕ ВЫХОД-Б(М)
// GENERATED/FROM-LST plan2.lst:115 N_GEN 0173 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE plan2.be:95 ********* ПРОВЕРКА "К РАБ.НЕ ГТ" **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670000000100442
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011040 ---
// GENERATED/FROM-LST plan2.lst:116 N_GEN 0174 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST plan2.lst:117 N_GEN 0175 КОМАНДА 07 26 0000 ПО ВЫХОД-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011015436600000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 011041 ---
// GENERATED/FROM-LST plan2.lst:123 N_GEN 0181 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST plan2.lst:124 N_GEN 0182 КОМАНДА 16 24 77771 УИА -7(М16)
// COMMENT-SOURCE plan2.be:100 ********* НАЧАЛЬНЫЕ УСТАНОВКИ ДЛЯ КАНАЛОВ
// **********
// COMMENT-SOURCE plan2.be:102 НАЧАЛЬНОЕ ЗНАЧЕНИЕ ЯЧЕЕК: МОДКАН,ПОРКАН,НЕТКАН =
// 0
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200372477771
    emit_word(W_0033, f);
    // === SECTION: G11042 ===
    // --- WORD 0034 @ 011042 ---
// GENERATED/FROM-LST plan2.lst:125 N_GEN 0183 КОМАНДА 16 010 0000 G11042 СЧ
// МПРЗ+7(М16)
// GENERATED/FROM-LST plan2.lst:126 N_GEN 0184 КОМАНДА 00 015 0000  ИЛИ   Е46П48
// GENERATED/FROM-LST/N2 L: +КИТ/МПРЗ=072331 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7110234000150220
    emit_word(W_0034, f);
    // --- WORD 0035 @ 011043 ---
// GENERATED/FROM-LST plan2.lst:127 N_GEN 0185 КОМАНДА 00 012 0000  НТЖ   Е46П48
// GENERATED/FROM-LST plan2.lst:128 N_GEN 0186 КОМАНДА 16 000 0000 ЗП
// МПРЗ+7(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 20000
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012022071002340
    emit_word(W_0035, f);
    // --- WORD 0036 @ 011044 ---
// GENERATED/FROM-LST plan2.lst:129 N_GEN 0187 КОМАНДА 16 010 0000 СЧ
// МПЗС+7(М16)
// GENERATED/FROM-LST plan2.lst:130 N_GEN 0188 КОМАНДА 16 000 0000 ЗП МПЗ+7(М16)
// GENERATED/FROM-LST/N2 L: +КИТ/МПЗС=072341 +literal 00007 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/МПЗ=002303 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7110235070002312
    emit_word(W_0036, f);
    // --- WORD 0037 @ 011045 ---
// GENERATED/FROM-LST plan2.lst:131 N_GEN 0189 КОМАНДА 01 22 01042 11042 МОДА
// G11042
// GENERATED/FROM-LST plan2.lst:132 N_GEN 0190 КОМАНДА 16 37 00000  ЦИКЛ  0(М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620104273700000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011046 ---
// GENERATED/FROM-LST plan2.lst:133 N_GEN 0191 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST plan2.lst:134 N_GEN 0192 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110143
    emit_word(W_0038, f);
    // --- WORD 0039 @ 011047 ---
// GENERATED/FROM-LST plan2.lst:135 N_GEN 0193 КОМАНДА 01 27 01053 11053 ПЕ
// СЧТРЕЖ РЕЖИМ СЧЕТА
// GENERATED/FROM-LST plan2.lst:136 N_GEN 0194 КОМАНДА 00 010 0000  СЧ    МПРЗ
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670105301102331
    // TEXT ’ 2^ Л 4 4^ ―^
    emit_text_word(TEXT_14, f);
    // --- WORD 0040 @ 011050 ---
// GENERATED/FROM-LST plan2.lst:137 N_GEN 0195 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST plan2.lst:138 N_GEN 0196 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014100111163
    emit_word(W_0040, f);
    // --- WORD 0041 @ 011051 ---
// GENERATED/FROM-LST plan2.lst:139 N_GEN 0197 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST plan2.lst:140 N_GEN 0198 КОМАНДА 00 015 0000  ИЛИ   МПЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/МПЗ=002303 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007700152303
    emit_word(W_0041, f);
    // --- WORD 0042 @ 011052 ---
// GENERATED/FROM-LST plan2.lst:141 N_GEN 0199 КОМАНДА 00 000 0000  ЗП    МПЗ
// GENERATED/FROM-LST plan2.lst:150 N_GEN 0206 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/МПЗ=002303 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000230302200000
    // TEXT _ 4 J^ 9 _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0043 @ 011053 ---
// COMMENT-SOURCE plan2.be:125 СЧ ’5555’         НЕ УБИРАТЬ ! ШЕБАНОВ
// COMMENT-SOURCE plan2.be:127 ********* ПРИЗНАКИ БЮДЖЕТ И СПЕЦ **********
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000102040
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011054 ---
// GENERATED/FROM-LST plan2.lst:151 N_GEN 0207 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST plan2.lst:152 N_GEN 0208 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011012300360105
    emit_word(W_0044, f);
    // --- WORD 0045 @ 011055 ---
// GENERATED/FROM-LST plan2.lst:153 N_GEN 0209 КОМАНДА 07 000 0000 ЗП ПРБЮД-Б(М)
// GENERATED/FROM-LST plan2.lst:154 N_GEN 0210 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000102040
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011056 ---
// GENERATED/FROM-LST plan2.lst:155 N_GEN 0211 КОМАНДА 00 011 0142  И     Е17
// GENERATED/FROM-LST plan2.lst:156 N_GEN 0212 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014200360102
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011057 ---
// GENERATED/FROM-LST plan2.lst:157 N_GEN 0213 КОМАНДА 07 000 0000 ЗП
// ПРСПЕЦ-Б(М)
// GENERATED/FROM-LST plan2.lst:158 N_GEN 0214 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000100221
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011060 ---
// GENERATED/FROM-LST plan2.lst:159 N_GEN 0215 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST plan2.lst:160 N_GEN 0216 КОМАНДА 07 000 0000 ЗП НЭВМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002334000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011061 ---
// GENERATED/FROM-LST plan2.lst:168 N_GEN 0221 КОМАНДА 02 044 0003 УИИ М3(М2) М3
// - БАЗА ТЕКУЩЕЙ ЗАДАЧИ В Б.К.
// GENERATED/FROM-LST plan2.lst:169 N_GEN 0222 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE plan2.be:141 ********* В Ы Б О Р   З А Д А Ч **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1044000300100000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011062 ---
// GENERATED/FROM-LST plan2.lst:170 N_GEN 0223 КОМАНДА 07 000 0000 ЗП
// АДРБУФ-Б(М) ДЛЯ П/П ДАЙЗОН
// GENERATED/FROM-LST plan2.lst:171 N_GEN 0224 КОМАНДА 07 000 0000 ЗП
// ТЕКЗОН-Б(М) ДЛЯ П/П ДАЙЗОН
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000034000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 011063 ---
// GENERATED/FROM-LST plan2.lst:172 N_GEN 0225 КОМАНДА 07 000 0000 ЗП
// РУСМК1-Б(М) КУС ЧТЕНИЯ ДОП.М.К.
// GENERATED/FROM-LST plan2.lst:173 N_GEN 0226 КОМАНДА 00 010 0000 СЧ Е39П37
// СВС: П7
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КИТ/Е39П37=072136 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000001102136
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011064 ---
// GENERATED/FROM-LST plan2.lst:174 N_GEN 0227 КОМАНДА 07 000 0000 ЗП
// ТЕКПРТ-Б(М)
// GENERATED/FROM-LST plan2.lst:175 N_GEN 0228 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000001102103
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011065 ---
// GENERATED/FROM-LST plan2.lst:176 N_GEN 0229 КОМАНДА 00 015 0000  ИЛИ   ШКОР
// GENERATED/FROM-LST plan2.lst:177 N_GEN 0230 КОМАНДА 00 012 0000 НТЖ СКБЭ+1
// СВС: ШКАП
// GENERATED/FROM-LST/N2 L: +КИТ/ШКОР=072326 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/СКБЭ=003415 +literal 00001 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0115232600123416
    emit_word(W_0053, f);
    // === SECTION: ЗАДАЧА ===
    // --- WORD 0054 @ 011066 ---
// GENERATED/FROM-LST plan2.lst:178 N_GEN 0231 КОМАНДА 07 000 0000 ЗП
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST plan2.lst:180 N_GEN 0234 КОМАНДА 03 044 0004  УИИ   М4(М3)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000014440004
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011067 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011070 ---
// GENERATED/FROM-LST plan2.lst:181 N_GEN 0235 КОМАНДА 04 010 0007 СЧ БК7(М4)
// GENERATED/FROM-LST plan2.lst:182 N_GEN 0236 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 2010000700110231
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011071 ---
// GENERATED/FROM-LST plan2.lst:183 N_GEN 0237 КОМАНДА 01 26 01625 11625 ПО
// КОНЗАД
// GENERATED/FROM-LST plan2.lst:184 N_GEN 0238 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660162500400003
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011072 ---
// GENERATED/FROM-LST plan2.lst:185 N_GEN 0239 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST plan2.lst:186 N_GEN 0240 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010300110515
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011073 ---
// GENERATED/FROM-LST plan2.lst:187 N_GEN 0241 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST plan2.lst:188 N_GEN 0242 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001600420003
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011074 ---
// GENERATED/FROM-LST plan2.lst:189 N_GEN 0243 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST plan2.lst:190 N_GEN 0244 КОМАНДА 00 040 0015 УИ М15 М15 И
// М16 - ДЛЯ ПРОВЕРКИ ШКАГЛ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036011000400015
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011075 ---
// GENERATED/FROM-LST plan2.lst:191 N_GEN 0245 КОМАНДА 02 045 0003  СЛИ   М3(М2)
// GENERATED/FROM-LST plan2.lst:192 N_GEN 0246 КОМАНДА 03 010 0007 СЧ БК7(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1045000314100007
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011076 ---
// GENERATED/FROM-LST plan2.lst:193 N_GEN 0247 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST plan2.lst:194 N_GEN 0248 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015100111163
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011077 ---
// GENERATED/FROM-LST plan2.lst:195 N_GEN 0249 КОМАНДА 00 040 0010 УИ М10 М10:=
// КЛАСС
// GENERATED/FROM-LST plan2.lst:196 N_GEN 0250 КОМАНДА 10 010 0000 СЧ МПРЗ(М10)
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001041102331
    emit_word(W_0063, f);
    // --- WORD 0064 @ 011100 ---
// GENERATED/FROM-LST plan2.lst:197 N_GEN 0251 КОМАНДА 07 012 0000 НТЖ
// ТЕКПРТ-Б(М)
// GENERATED/FROM-LST plan2.lst:198 N_GEN 0252 КОМАНДА 00 011 0000  И     Е39П37
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КИТ/Е39П37=072136 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000001112136
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011101 ---
// GENERATED/FROM-LST plan2.lst:199 N_GEN 0253 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST plan2.lst:200 N_GEN 0254 КОМАНДА 10 010 0000 СЧ МПРЗ(М10)
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670106741102331
    emit_word(W_0065, f);
    // --- WORD 0066 @ 011102 ---
// GENERATED/FROM-LST plan2.lst:201 N_GEN 0255 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST plan2.lst:202 N_GEN 0256 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА НЕТ КАНАЛОВ ДЛЯ ЭТОГО КЛАССА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010506701067
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011103 ---
// GENERATED/FROM-LST plan2.lst:203 N_GEN 0257 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:204 N_GEN 0258 КОМАНДА 00 011 0131  И     Е26
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110131
    emit_word(W_0067, f);
    // --- WORD 0068 @ 011104 ---
// GENERATED/FROM-LST plan2.lst:205 N_GEN 0259 КОМАНДА 01 26 01107 11107 ПО
// ОБЫЧНО НЕ АРХИВ
// GENERATED/FROM-LST plan2.lst:206 N_GEN 0260 КОМАНДА 07 010 0000 СЧ
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660110734100000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011105 ---
// GENERATED/FROM-LST plan2.lst:207 N_GEN 0261 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST plan2.lst:208 N_GEN 0262 КОМАНДА 01 26 01067 11067 ПО
// ЗАДАЧА КАН.40 ЗАНЯТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014206601067
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011106 ---
// GENERATED/FROM-LST plan2.lst:211 N_GEN 0263 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:212 N_GEN 0264 КОМАНДА 01 30 01115 11115 ПБ
// ГОТАРХ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000007001115
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011107 ---
// GENERATED/FROM-LST plan2.lst:214 N_GEN 0266 КОМАНДА 03 010 0001 СЧ БК1(М3)
// GENERATED/FROM-LST plan2.lst:215 N_GEN 0267 КОМАНДА 07 012 0000 НТЖ
// ПРСПЕЦ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000134120000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 011110 ---
// GENERATED/FROM-LST plan2.lst:216 N_GEN 0268 КОМАНДА 07 011 0000 И ПРСПЕЦ-Б(М)
// GENERATED/FROM-LST plan2.lst:217 N_GEN 0269 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000006701067
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011111 ---
// GENERATED/FROM-LST plan2.lst:218 N_GEN 0270 КОМАНДА 10 010 0000 СЧ МПРЗ(М10)
// GENERATED/FROM-LST plan2.lst:219 N_GEN 0271 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST/N2 L: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4110233100110105
    emit_word(W_0073, f);
    // --- WORD 0074 @ 011112 ---
// GENERATED/FROM-LST plan2.lst:220 N_GEN 0272 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST plan2.lst:221 N_GEN 0273 КОМАНДА 07 010 0000 СЧ
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670106734100000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 011113 ---
// GENERATED/FROM-LST plan2.lst:222 N_GEN 0274 КОМАНДА 00 015 0000  ИЛИ   ЕЗАР
// GENERATED/FROM-LST plan2.lst:223 N_GEN 0275 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015014200120142
    emit_word(W_0075, f);
    // --- WORD 0076 @ 011114 ---
// GENERATED/FROM-LST plan2.lst:224 N_GEN 0276 КОМАНДА 10 011 0000 И МПЗ(М10)
// GENERATED/FROM-LST plan2.lst:225 N_GEN 0277 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// РАЯ - КАНАЛЫ КЛАССА
// GENERATED/FROM-LST/N2 L: +ДИСП70/МПЗ=002303 +extra 10000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4011230334000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 011115 ---
// GENERATED/FROM-LST plan2.lst:227 N_GEN 0279 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:228 N_GEN 0280 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110132
    emit_word(W_0077, f);
    // --- WORD 0078 @ 011116 ---
// GENERATED/FROM-LST plan2.lst:229 N_GEN 0281 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА ЗАПР.АРХ.
// GENERATED/FROM-LST plan2.lst:230 N_GEN 0282 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670106766200000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 011117 ---
// GENERATED/FROM-LST plan2.lst:231 N_GEN 0283 КОМАНДА 07 010 0000 СЧ ШКАГЛ-Б(М)
// GENERATED/FROM-LST plan2.lst:232 N_GEN 0284 КОМАНДА 16 011 0103 И Е48(М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000070110103
    emit_word(W_0079, f);
    // === SECTION: .S1 ===
    // --- WORD 0080 @ 011120 ---
// GENERATED/FROM-LST plan2.lst:233 N_GEN 0285 КОМАНДА 01 26 01067 11067 ПО
// ЗАДАЧА ЖДЕТ ИЛИ НЕТ ГЛАВНОЙ
// GENERATED/FROM-LST plan2.lst:236 N_GEN 0288 КОМАНДА 03 010 0000 СЧ ЯЧЗПЕР(М3)
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ЯЧЗПЕР=000003 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660106714100003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 011121 ---
// GENERATED/FROM-LST plan2.lst:237 N_GEN 0289 КОМАНДА 00+03600107 СДА
// 64-ЕЗПЕР+Е44
// GENERATED/FROM-LST plan2.lst:238 N_GEN 0290 КОМАНДА 00 015 0000  ИЛИ   ТРЕГ6
// GENERATED/FROM-LST/N2 L: +literal 00100 -СОСТАВ/ЕЗПЕР=000144 +extra 60000
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТРЕГ6=000006 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036004300150006
    emit_word(W_0081, f);
    // --- WORD 0082 @ 011122 ---
// GENERATED/FROM-LST plan2.lst:239 N_GEN 0291 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST plan2.lst:240 N_GEN 0292 КОМАНДА 01 27 01126 11126 ПЕ
// ПРЭВМ ЕСТЬ "МАШ" ИЛИ 44Р ТР6
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010706701126
    emit_word(W_0082, f);
    // --- WORD 0083 @ 011123 ---
// GENERATED/FROM-LST plan2.lst:241 N_GEN 0293 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:242 N_GEN 0294 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110122
    emit_word(W_0083, f);
    // --- WORD 0084 @ 011124 ---
// GENERATED/FROM-LST plan2.lst:243 N_GEN 0295 КОМАНДА 01 26 01130 11130 ПО
// НЕТЕЛЕ
// GENERATED/FROM-LST plan2.lst:244 N_GEN 0296 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660113014100000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 011125 ---
// GENERATED/FROM-LST plan2.lst:245 N_GEN 0297 КОМАНДА 00 011 0115  И     Е38
// GENERATED/FROM-LST plan2.lst:246 N_GEN 0298 КОМАНДА 01 27 01130 11130 ПЕ
// НЕТЕЛЕ НЕТ ТЕРМ. ИЛИ ТЕРМ.АС
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011011506701130
    emit_word(W_0085, f);
    // === SECTION: ПРЭВМ ===
    // --- WORD 0086 @ 011126 ---
// GENERATED/FROM-LST plan2.lst:247 N_GEN 0299 КОМАНДА 03 010 0007 ПРЭВМ СЧ
// БК7(М3)
// GENERATED/FROM-LST plan2.lst:248 N_GEN 0300 КОМАНДА 07 012 0000 НТЖ НЭВМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000734120000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 011127 ---
// GENERATED/FROM-LST plan2.lst:249 N_GEN 0301 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST plan2.lst:250 N_GEN 0302 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022006701067
    emit_word(W_0087, f);
    // --- WORD 0088 @ 011130 ---
// GENERATED/FROM-LST plan2.lst:254 N_GEN 0306 КОМАНДА 03 010 0000 СЧ ЯЧКУПР(М3)
// GENERATED/FROM-LST plan2.lst:255 N_GEN 0307 КОМАНДА 00-036 0116 СДА
// 64+СДВКУП-СДВТУП
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00100 +ДИСП70/СДВКУП=000017 +extra 60000
// COMMENT-SOURCE plan2.be:234 ********* ПРОВЕРКА НАЛИЧИЯ ТОМОВ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000500360075
    emit_word(W_0088, f);
    // --- WORD 0089 @ 011131 ---
// GENERATED/FROM-LST plan2.lst:256 N_GEN 0308 КОМАНДА 00 011 0000  И     ЕТЗНУП
// GENERATED/FROM-LST plan2.lst:257 N_GEN 0309 КОМАНДА 00 012 0000 НТЖ ЕТЗНУП 0
// - УПР.ЗАДАЧА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕТЗНУП=000140 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕТЗНУП=000140 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014000120140
    emit_word(W_0089, f);
    // --- WORD 0090 @ 011132 ---
// GENERATED/FROM-LST plan2.lst:258 N_GEN 0310 КОМАНДА 00 015 0000  ИЛИ   ПРСВЛ
// GENERATED/FROM-LST plan2.lst:259 N_GEN 0311 КОМАНДА 07 000 0000 ЗП
// МАСКЗН-Б(М) МАСКА ДЛЯ ПРОВЕРКИ ЗАНЯТОСТИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРСВЛ=003360 +extra 50000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015336034000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 011133 ---
// GENERATED/FROM-LST plan2.lst:260 N_GEN 0312 КОМАНДА 07 22 0000 МОДА ТОМА-Б(М)
// GENERATED/FROM-LST plan2.lst:261 N_GEN 0313 КОМАНДА 12 24 00000 УИА (М12)
// СЧЕТЧИК ТОМОВ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000052400000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 011134 ---
// GENERATED/FROM-LST plan2.lst:262 N_GEN 0314 КОМАНДА 01 22 01671 11671 МОДА
// НАЧТОМ
// GENERATED/FROM-LST plan2.lst:263 N_GEN 0315 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620167173100000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 011135 ---
// GENERATED/FROM-LST plan2.lst:264 N_GEN 0316 КОМАНДА 01 26 01223 11223 ПО
// УСТТОМ ВСЕ ТОМА СТОЯТ
// GENERATED/FROM-LST plan2.lst:265 N_GEN 0317 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660122300150103
    emit_word(W_0093, f);
    // --- WORD 0094 @ 011136 ---
// GENERATED/FROM-LST plan2.lst:266 N_GEN 0318 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST plan2.lst:267 N_GEN 0319 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5000000052500001
    emit_word(W_0094, f);
    // --- WORD 0095 @ 011137 ---
// GENERATED/FROM-LST plan2.lst:268 N_GEN 0320 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST plan2.lst:269 N_GEN 0321 КОМАНДА 01 26 01673 11673 ПО
// ДАЙТОМ КУСКИ ПОКА НЕ ВАЖНЫ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014606601673
    emit_word(W_0095, f);
    // --- WORD 0096 @ 011140 ---
// GENERATED/FROM-LST plan2.lst:270 N_GEN 0322 КОМАНДА 07 010 0000 СЧ
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST plan2.lst:271 N_GEN 0323 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000110147
    emit_word(W_0096, f);
    // --- WORD 0097 @ 011141 ---
// GENERATED/FROM-LST plan2.lst:272 N_GEN 0324 КОМАНДА 01 26 01143 11143 ПО
// ИЩИЛЕН
// GENERATED/FROM-LST plan2.lst:273 N_GEN 0325 КОМАНДА 07 010 0000 СЧ
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660114334100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 011142 ---
// GENERATED/FROM-LST plan2.lst:276 N_GEN 0326 КОМАНДА 00 006 0000  ВЧОБ  NБЛ
// GENERATED/FROM-LST plan2.lst:277 N_GEN 0327 КОМАНДА 01 26 01200 11200 ПО
// ИЩИМД
// GENERATED/FROM-LST/N2 L: +ДИСП70/NБЛ=003357 +extra 60000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0006335706601200
    emit_word(W_0098, f);
    // --- WORD 0099 @ 011143 ---
// GENERATED/FROM-LST plan2.lst:279 N_GEN 0329 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST plan2.lst:280 N_GEN 0330 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110220
    emit_word(W_0099, f);
    // --- WORD 0100 @ 011144 ---
// GENERATED/FROM-LST plan2.lst:281 N_GEN 0331 КОМАНДА 01 26 01167 11167 ПО
// G11167
// GENERATED/FROM-LST plan2.lst:282 N_GEN 0332 КОМАНДА 07 010 0000 СЧ
// ЗОНАОЛ-Б(М7)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660116734100000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 011145 ---
// GENERATED/FROM-LST plan2.lst:283 N_GEN 0333 КОМАНДА 01 22 01710 11710 МОДА
// ДАЙЗОН
// GENERATED/FROM-LST plan2.lst:284 N_GEN 0334 КОМАНДА 13 31 00000  ПВ    0(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620171057100000
    emit_word(W_0101, f);
    // === SECTION: G11146 ===
    // --- WORD 0102 @ 011146 ---
// GENERATED/FROM-LST plan2.lst:285 N_GEN 0335 КОМАНДА 16 044 0015 G11146 УИИ
// М15(М16)
// GENERATED/FROM-LST plan2.lst:286 N_GEN 0336 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7044001500100221
    emit_word(W_0102, f);
    // --- WORD 0103 @ 011147 ---
// GENERATED/FROM-LST plan2.lst:287 N_GEN 0337 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST plan2.lst:288 N_GEN 0338 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011022000360150
    emit_word(W_0103, f);
    // --- WORD 0104 @ 011150 ---
// GENERATED/FROM-LST plan2.lst:289 N_GEN 0339 КОМАНДА 07 006 0000 ВЧОБ
// Е16Е1-Б(М7)
// GENERATED/FROM-LST plan2.lst:290 N_GEN 0340 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3406000000400013
    emit_word(W_0104, f);
    // === SECTION: G11151 ===
    // --- WORD 0105 @ 011151 ---
// GENERATED/FROM-LST plan2.lst:291 N_GEN 0341 КОМАНДА 07 010 0000 G11151 СЧ
// ТЕКНОМ-Б(М7)
// GENERATED/FROM-LST plan2.lst:292 N_GEN 0342 КОМАНДА 16 012 0000  НТЖ   0(М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000070120000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 011152 ---
// GENERATED/FROM-LST plan2.lst:293 N_GEN 0343 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST plan2.lst:294 N_GEN 0344 КОМАНДА 01 27 01155 11155 ПЕ
// G11155
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023006701155
    emit_word(W_0106, f);
    // --- WORD 0107 @ 011153 ---
// GENERATED/FROM-LST plan2.lst:295 N_GEN 0345 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST plan2.lst:296 N_GEN 0346 КОМАНДА 07 011 0000 И
// МАСКЗН-Б(М7)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000034110000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 011154 ---
// GENERATED/FROM-LST plan2.lst:297 N_GEN 0347 КОМАНДА 01 26 01157 11157 ПО
// G11157
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660115702200000
    emit_word(W_0108, f);
    // === SECTION: G11155 ===
    // --- WORD 0109 @ 011155 ---
// GENERATED/FROM-LST plan2.lst:299 N_GEN 0348 КОМАНДА 16 25 00001 G11155 СЛИА
// 1(М16)
// GENERATED/FROM-LST plan2.lst:300 N_GEN 0349 КОМАНДА 01 22 01151 11151 МОДА
// G11151
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7250000106201151
    emit_word(W_0109, f);
    // --- WORD 0110 @ 011156 ---
// GENERATED/FROM-LST plan2.lst:301 N_GEN 0350 КОМАНДА 13 37 00000  ЦИКЛ  0(М13)
// GENERATED/FROM-LST plan2.lst:302 N_GEN 0351 КОМАНДА 01 30 01211 11211 ПБ НТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5770000007001211
    emit_word(W_0110, f);
    // === SECTION: G11157 ===
    // --- WORD 0111 @ 011157 ---
// GENERATED/FROM-LST plan2.lst:303 N_GEN 0352 КОМАНДА 00 042 0016 G11157 СЧИ
// М16
// GENERATED/FROM-LST plan2.lst:304 N_GEN 0353 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360105
    emit_word(W_0111, f);
    // --- WORD 0112 @ 011160 ---
// GENERATED/FROM-LST plan2.lst:305 N_GEN 0354 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST plan2.lst:306 N_GEN 0355 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116300400014
    emit_word(W_0112, f);
    // --- WORD 0113 @ 011161 ---
// GENERATED/FROM-LST plan2.lst:307 N_GEN 0356 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST plan2.lst:308 N_GEN 0357 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600110515
    emit_word(W_0113, f);
    // --- WORD 0114 @ 011162 ---
// GENERATED/FROM-LST plan2.lst:309 N_GEN 0358 КОМАНДА 00 013 0000  СЛЦ   П30
// GENERATED/FROM-LST plan2.lst:310 N_GEN 0359 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П30=000526 +extra 30000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013052600360103
    emit_word(W_0114, f);
    // --- WORD 0115 @ 011163 ---
// GENERATED/FROM-LST plan2.lst:311 N_GEN 0360 КОМАНДА 15 22 00000  МОДА  0(М15)
// GENERATED/FROM-LST plan2.lst:312 N_GEN 0361 КОМАНДА 14 012 0674 НТЖ
// ’674’(М14) УТОЧНИТЬ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6620000060120674
    emit_word(W_0115, f);
    // --- WORD 0116 @ 011164 ---
// GENERATED/FROM-LST plan2.lst:313 N_GEN 0362 КОМАНДА 01 26 01155 11155 ПО
// G11155
// GENERATED/FROM-LST plan2.lst:314 N_GEN 0363 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660115500420016
    emit_word(W_0116, f);
    // --- WORD 0117 @ 011165 ---
// GENERATED/FROM-LST plan2.lst:315 N_GEN 0364 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST plan2.lst:316 N_GEN 0365 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054600150127
    emit_word(W_0117, f);
    // --- WORD 0118 @ 011166 ---
// GENERATED/FROM-LST plan2.lst:317 N_GEN 0366 КОМАНДА 01 30 01216 11216 ПБ
// ВОТТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700121602200000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 011167 ---
// GENERATED/FROM-LST plan2.lst:320 N_GEN 0368 КОМАНДА 13 24 77741 УИА
// -32+1(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5647774102200000
    emit_word(W_0119, f);
    // === SECTION: ЦИЩИЛ ===
    // --- WORD 0120 @ 011170 ---
// GENERATED/FROM-LST plan2.lst:322 N_GEN 0369 КОМАНДА 13-01000001 ЦИЩИЛ СЧ
// ТЗНМЛ+32-1(М13)
// GENERATED/FROM-LST plan2.lst:323 N_GEN 0370 КОМАНДА 07 012 0000 НТЖ
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00040 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410066234120000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 011171 ---
// GENERATED/FROM-LST plan2.lst:324 N_GEN 0371 КОМАНДА 07 011 0000 И МАСКА-Б(М)
// GENERATED/FROM-LST plan2.lst:325 N_GEN 0372 КОМАНДА 01 27 01174 11174 ПЕ
// КЦИЩИЛ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000006701174
    emit_word(W_0121, f);
    // --- WORD 0122 @ 011172 ---
// GENERATED/FROM-LST plan2.lst:326 N_GEN 0373 КОМАНДА 13-01000001 СЧ
// ТЗНМЛ+32-1(М13)
// GENERATED/FROM-LST plan2.lst:327 N_GEN 0374 КОМАНДА 07 011 0000 И МАСКЗН-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 +literal 00040 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410066234110000
    emit_word(W_0122, f);
    // === SECTION: .S2 ===
    // --- WORD 0123 @ 011173 ---
// GENERATED/FROM-LST plan2.lst:328 N_GEN 0375 КОМАНДА 01 26 01176 11176 ПО ЕМЛ
// СВС: ПЕ КЦИЩИЛ
// COMMENT-SOURCE plan2.be:305 ЛЕНТА СВОБОДНА НА ЭТОМ СВС ,
// COMMENT-SOURCE plan2.be:306 ПРОВЕРИМ ЗАНЯТОСТЬ ЛЕНТЫ НА ДРУГИХ СВС
// COMMENT-SOURCE plan2.be:321 ЛЕНТА ЗАНЯТА НА ДРУГОМ СВС
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660117602200000
    emit_word(W_0123, f);
    // === SECTION: КЦИЩИЛ ===
    // --- WORD 0124 @ 011174 ---
// GENERATED/FROM-LST plan2.lst:334 N_GEN 0380 КОМАНДА 01 22 01170 11170 КЦИЩИЛ
// МОДА ЦИЩИЛ
// GENERATED/FROM-LST plan2.lst:335 N_GEN 0381 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620117057700000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 011175 ---
// GENERATED/FROM-LST plan2.lst:336 N_GEN 0382 КОМАНДА 01 30 01211 11211 ПБ НТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700121102200000
    emit_word(W_0125, f);
    // === SECTION: ЕМЛ ===
    // --- WORD 0126 @ 011176 ---
// GENERATED/FROM-LST plan2.lst:338 N_GEN 0383 КОМАНДА 13 25 00067 ЕМЛ СЛИА
// 32-1+’30’(М13)
// GENERATED/FROM-LST plan2.lst:341 N_GEN 0384 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5650006700420013
    emit_word(W_0126, f);
    // --- WORD 0127 @ 011177 ---
// GENERATED/FROM-LST plan2.lst:342 N_GEN 0385 КОМАНДА 00 015 0000 ИЛИ Е46+ДТОМА
// GENERATED/FROM-LST plan2.lst:343 N_GEN 0386 КОМАНДА 01 30 01216 11216 ПБ
// ВОТТОМ
// GENERATED/FROM-LST/N2 L: +literal 00105 +ПЛАН/ДТОМА=000023 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013007001216
    emit_word(W_0127, f);
    // === SECTION: ИЩИМД ===
    // --- WORD 0128 @ 011200 ---
// GENERATED/FROM-LST plan2.lst:344 N_GEN 0387 КОМАНДА 13 24 77701 ИЩИМД УИА
// -64+1(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5647770102200000
    emit_word(W_0128, f);
    // === SECTION: ЦИЩИМД ===
    // --- WORD 0129 @ 011201 ---
// GENERATED/FROM-LST plan2.lst:346 N_GEN 0388 КОМАНДА 13-01000001 ЦИЩИМД СЧ
// ТЗНМД+64-1(М13)
// GENERATED/FROM-LST plan2.lst:347 N_GEN 0389 КОМАНДА 07 012 0000 НТЖ
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +literal 00100 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410076234120000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 011202 ---
// GENERATED/FROM-LST plan2.lst:348 N_GEN 0390 КОМАНДА 07 011 0000 И МАСКА-Б(М)
// GENERATED/FROM-LST plan2.lst:349 N_GEN 0391 КОМАНДА 01 27 01210 11210 ПЕ
// КИЩИМД
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000006701210
    emit_word(W_0130, f);
    // --- WORD 0131 @ 011203 ---
// GENERATED/FROM-LST plan2.lst:350 N_GEN 0392 КОМАНДА 13-01000001 СЧ
// ТЗНМД+64-1(М13)
// GENERATED/FROM-LST plan2.lst:351 N_GEN 0393 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 +literal 00100 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410076200370023
    emit_word(W_0131, f);
    // --- WORD 0132 @ 011204 ---
// GENERATED/FROM-LST plan2.lst:352 N_GEN 0394 КОМАНДА 01 27 01215 11215 ПЕ ЕМД
// ОБЩИЙ ТОМ
// GENERATED/FROM-LST plan2.lst:353 N_GEN 0395 КОМАНДА 07 011 0000 И МАСКЗН-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670121534110000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 011205 ---
// GENERATED/FROM-LST plan2.lst:354 N_GEN 0396 КОМАНДА 01 26 01215 11215 ПО ЕМД
// GENERATED/FROM-LST plan2.lst:355 N_GEN 0397 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660121500110104
    emit_word(W_0133, f);
    // --- WORD 0134 @ 011206 ---
// GENERATED/FROM-LST plan2.lst:356 N_GEN 0398 КОМАНДА 01 26 01210 11210 ПО
// КИЩИМД
// GENERATED/FROM-LST plan2.lst:357 N_GEN 0399 КОМАНДА 07 010 0000 СЧ
// ТЕКТОМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660121034100000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 011207 ---
// GENERATED/FROM-LST plan2.lst:358 N_GEN 0400 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST plan2.lst:359 N_GEN 0401 КОМАНДА 01 27 01215 11215 ПЕ ЕМД
// ОБЛАСТЬ НА 2053
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014506701215
    emit_word(W_0135, f);
    // === SECTION: КИЩИМД ===
    // --- WORD 0136 @ 011210 ---
// GENERATED/FROM-LST plan2.lst:360 N_GEN 0402 КОМАНДА 01 22 01201 11201 КИЩИМД
// МОДА ЦИЩИМД
// GENERATED/FROM-LST plan2.lst:361 N_GEN 0403 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620120157700000
    emit_word(W_0136, f);
    // === SECTION: НТОМ ===
    // --- WORD 0137 @ 011211 ---
// GENERATED/FROM-LST plan2.lst:362 N_GEN 0404 КОМАНДА 03 010 0006 НТОМ СЧ
// БК6(М3)
// GENERATED/FROM-LST plan2.lst:363 N_GEN 0405 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110105
    emit_word(W_0137, f);
    // --- WORD 0138 @ 011212 ---
// GENERATED/FROM-LST plan2.lst:364 N_GEN 0406 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST plan2.lst:365 N_GEN 0407 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670106700100105
    emit_word(W_0138, f);
    // --- WORD 0139 @ 011213 ---
// GENERATED/FROM-LST plan2.lst:366 N_GEN 0408 КОМАНДА 03 015 0006 ИЛИ БК6(М3)
// GENERATED/FROM-LST plan2.lst:367 N_GEN 0409 КОМАНДА 03 000 0006 ЗП БК6(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1415000614000006
    emit_word(W_0139, f);
    // --- WORD 0140 @ 011214 ---
// GENERATED/FROM-LST plan2.lst:368 N_GEN 0410 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST plan2.lst:369 N_GEN 0411 КОМАНДА 01 30 01067 11067 ПБ
// ЗАДАЧА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2640000107001067
    emit_word(W_0140, f);
    // === SECTION: ЕМД ===
    // --- WORD 0141 @ 011215 ---
// GENERATED/FROM-LST plan2.lst:370 N_GEN 0412 КОМАНДА 13 25 00077 ЕМД СЛИА
// 64-1(М13)
// GENERATED/FROM-LST plan2.lst:371 N_GEN 0413 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5650007700420013
    emit_word(W_0141, f);
    // === SECTION: ВОТТОМ ===
    // --- WORD 0142 @ 011216 ---
// GENERATED/FROM-LST plan2.lst:372 N_GEN 0414 КОМАНДА 00 036 0000 ВОТТОМ СДА
// 64-ДТОМА
// GENERATED/FROM-LST plan2.lst:373 N_GEN 0415 КОМАНДА 07 015 0000 ИЛИ
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST/N2 L: +literal 00100 -ПЛАН/ДТОМА=000023 +extra 60000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005534150000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 011217 ---
// GENERATED/FROM-LST plan2.lst:374 N_GEN 0416 КОМАНДА 12 100 7777 ЗП -1(М12)
// GENERATED/FROM-LST plan2.lst:375 N_GEN 0417 КОМАНДА 07 010 0000 СЧ
// ТЕКТОМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5100777734100000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 011220 ---
// GENERATED/FROM-LST plan2.lst:376 N_GEN 0418 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST plan2.lst:377 N_GEN 0419 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014500360050
    emit_word(W_0144, f);
    // --- WORD 0145 @ 011221 ---
// GENERATED/FROM-LST plan2.lst:378 N_GEN 0420 КОМАНДА 12 115 7777 ИЛИ -1(М12)
// GENERATED/FROM-LST plan2.lst:379 N_GEN 0421 КОМАНДА 12 100 7777 ЗП -1(М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5115777751007777
    emit_word(W_0145, f);
    // --- WORD 0146 @ 011222 ---
// GENERATED/FROM-LST plan2.lst:380 N_GEN 0422 КОМАНДА 01 30 01673 11673 ПБ
// ДАЙТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700167302200000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 011223 ---
// GENERATED/FROM-LST plan2.lst:383 N_GEN 0424 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST plan2.lst:384 N_GEN 0425 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016350000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 011224 ---
// GENERATED/FROM-LST plan2.lst:385 N_GEN 0426 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:386 N_GEN 0427 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110105
    emit_word(W_0148, f);
    // --- WORD 0149 @ 011225 ---
// GENERATED/FROM-LST plan2.lst:387 N_GEN 0428 КОМАНДА 01 26 01232 11232 ПО УСТТ
// GENERATED/FROM-LST plan2.lst:388 N_GEN 0429 КОМАНДА 03 012 0006 НТЖ БК6(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660123214120006
    emit_word(W_0149, f);
    // --- WORD 0150 @ 011226 ---
// GENERATED/FROM-LST plan2.lst:389 N_GEN 0430 КОМАНДА 03 000 0006 ЗП БК6(М3)
// GENERATED/FROM-LST plan2.lst:390 N_GEN 0431 КОМАНДА 03 010 0007 СЧ БК7(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000614100007
    emit_word(W_0150, f);
    // --- WORD 0151 @ 011227 ---
// GENERATED/FROM-LST plan2.lst:391 N_GEN 0432 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST plan2.lst:392 N_GEN 0433 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007500360103
    emit_word(W_0151, f);
    // --- WORD 0152 @ 011230 ---
// GENERATED/FROM-LST plan2.lst:393 N_GEN 0434 КОМАНДА 07 015 0000 ИЛИ НЭВМ-Б(М)
// GENERATED/FROM-LST plan2.lst:394 N_GEN 0435 КОМАНДА 03 000 0007 ЗП БК7(М3)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000014000007
    emit_word(W_0152, f);
    // --- WORD 0153 @ 011231 ---
// GENERATED/FROM-LST plan2.lst:395 N_GEN 0436 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2640000102200000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 011232 ---
// GENERATED/FROM-LST plan2.lst:400 N_GEN 0440 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:401 N_GEN 0441 КОМАНДА 07 011 0000 И ПРБЮД-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// COMMENT-SOURCE plan2.be:382 ********* ПРОВЕРКА БЮДЖЕТА **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000634110000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 011233 ---
// GENERATED/FROM-LST plan2.lst:402 N_GEN 0442 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА БЛОКИРОВКА ОТ Б.С.
// GENERATED/FROM-LST plan2.lst:407 N_GEN 0445 КОМАНДА 03 010 0000 СЧ БК0(М3)
// COMMENT-SOURCE plan2.be:387 ********* ПРОВЕРКА ТЕРМИНАЛА **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670106714100000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 011234 ---
// GENERATED/FROM-LST plan2.lst:408 N_GEN 0446 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST plan2.lst:409 N_GEN 0447 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013500110546
    emit_word(W_0156, f);
    // --- WORD 0157 @ 011235 ---
// GENERATED/FROM-LST plan2.lst:410 N_GEN 0448 КОМАНДА 01 26 01251 11251 ПО
// БЕЗТТ НЕТ ТЕРМИНАЛА
// GENERATED/FROM-LST plan2.lst:411 N_GEN 0449 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660125100400016
    emit_word(W_0157, f);
    // --- WORD 0158 @ 011236 ---
// GENERATED/FROM-LST plan2.lst:412 N_GEN 0450 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST plan2.lst:413 N_GEN 0451 КОМАНДА 00 011 0110  И     Е43
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200110110
    emit_word(W_0158, f);
    // --- WORD 0159 @ 011237 ---
// GENERATED/FROM-LST plan2.lst:414 N_GEN 0452 КОМАНДА 01 26 01241 11241 ПО
// ДИОТКР ДИАЛОГ ОТКРЫТ
// GENERATED/FROM-LST plan2.lst:415 N_GEN 0453 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660124100420010
    emit_word(W_0159, f);
    // --- WORD 0160 @ 011240 ---
// GENERATED/FROM-LST plan2.lst:416 N_GEN 0454 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST plan2.lst:417 N_GEN 0455 КОМАНДА 01 26 01067 11067 ПО
// ЗАДАЧА ПЯТЫЙ КЛАСС НЕ ПУСКАТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012037506601067
    emit_word(W_0160, f);
    // === SECTION: ДИОТКР ===
    // --- WORD 0161 @ 011241 ---
// GENERATED/FROM-LST plan2.lst:418 N_GEN 0456 КОМАНДА 03 010 0000 ДИОТКР СЧ
// БК0(М3)
// GENERATED/FROM-LST plan2.lst:419 N_GEN 0457 КОМАНДА 00 011 0115  И     Е38
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000000110115
    emit_word(W_0161, f);
    // --- WORD 0162 @ 011242 ---
// GENERATED/FROM-LST plan2.lst:420 N_GEN 0458 КОМАНДА 01 26 01245 11245 ПО НЕАС
// НАПРЯМУЮ
// GENERATED/FROM-LST plan2.lst:421 N_GEN 0459 КОМАНДА 16 23 0000 МОД ТАС(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТАС=002445 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660124572302445
    emit_word(W_0162, f);
    // --- WORD 0163 @ 011243 ---
// GENERATED/FROM-LST plan2.lst:422 N_GEN 0460 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST plan2.lst:423 N_GEN 0461 КОМАНДА 01 22 01067 11067 МОДА
// ЗАДАЧА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000006201067
    emit_word(W_0163, f);
    // --- WORD 0164 @ 011244 ---
// GENERATED/FROM-LST plan2.lst:424 N_GEN 0462 КОМАНДА 16 34 00000 ПИО (М16) НЕТ
// ТЕРМИНАЛА НА ЭВМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7340000002200000
    emit_word(W_0164, f);
    // === SECTION: НЕАС ===
    // --- WORD 0165 @ 011245 ---
// GENERATED/FROM-LST plan2.lst:426 N_GEN 0463 КОМАНДА 00 010 0000 НЕАС СЧ
// ШКУСТР
// GENERATED/FROM-LST plan2.lst:427 N_GEN 0464 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST/N2 L: +МОТТ/ШКУСТР=077027 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШКАС=077023 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702701157023
    emit_word(W_0165, f);
    // --- WORD 0166 @ 011246 ---
// GENERATED/FROM-LST plan2.lst:428 N_GEN 0465 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST plan2.lst:429 N_GEN 0466 КОМАНДА 01 26 01067 11067 ПО
// ЗАДАЧА НЕТ ГТ ТЕРМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7011010206601067
    emit_word(W_0166, f);
    // --- WORD 0167 @ 011247 ---
// GENERATED/FROM-LST plan2.lst:430 N_GEN 0467 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST plan2.lst:431 N_GEN 0468 КОМАНДА 00 015 0000  ИЛИ   ШЗПРИМ
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110700301157011
    emit_word(W_0167, f);
    // --- WORD 0168 @ 011250 ---
// GENERATED/FROM-LST plan2.lst:432 N_GEN 0469 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST plan2.lst:438 N_GEN 0476 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7011010206701067
    emit_word(W_0168, f);
    // --- WORD 0169 @ 011251 ---
// COMMENT-SOURCE plan2.be:416 ********* ПРОВЕРКА КАНАЛОВ **********
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000100103
    emit_word(W_0169, f);
    // --- WORD 0170 @ 011252 ---
// GENERATED/FROM-LST plan2.lst:439 N_GEN 0477 КОМАНДА 10 015 0000 ИЛИ МПРЗ(М10)
// GENERATED/FROM-LST plan2.lst:440 N_GEN 0478 КОМАНДА 10 000 0000 ЗП МПРЗ(М10)
// GENERATED/FROM-LST/N2 L: +КИТ/МПРЗ=072331 +extra 50000
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4115233141002331
    emit_word(W_0170, f);
    // --- WORD 0171 @ 011253 ---
// GENERATED/FROM-LST plan2.lst:441 N_GEN 0479 КОМАНДА 07 010 0000 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:442 N_GEN 0480 КОМАНДА 01 27 01256 11256 ПЕ
// ЕКАНАЛ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006701256
    emit_word(W_0171, f);
    // --- WORD 0172 @ 011254 ---
// GENERATED/FROM-LST plan2.lst:443 N_GEN 0481 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST plan2.lst:444 N_GEN 0482 КОМАНДА 10 015 0000 ИЛИ МПРЗ(М10)
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010010541152331
    emit_word(W_0172, f);
    // --- WORD 0173 @ 011255 ---
// GENERATED/FROM-LST plan2.lst:445 N_GEN 0483 КОМАНДА 10 000 0000 ЗП МПРЗ(М10)
// GENERATED/FROM-LST plan2.lst:446 N_GEN 0484 КОМАНДА 01 30 01067 11067 ПБ
// ЗАДАЧА
// GENERATED/FROM-LST/N2 L: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4100233107001067
    emit_word(W_0173, f);
    // --- WORD 0174 @ 011256 ---
// GENERATED/FROM-LST plan2.lst:450 N_GEN 0488 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:451 N_GEN 0489 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE plan2.be:429 ********* ПРОВЕРКА РЕСУРСОВ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000600110230
    emit_word(W_0174, f);
    // --- WORD 0175 @ 011257 ---
// GENERATED/FROM-LST plan2.lst:452 N_GEN 0490 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST plan2.lst:453 N_GEN 0491 КОМАНДА 00 013 0000  СЛЦ   ЕДОБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕДОБ=000161 +extra 30000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016200130161
    emit_word(W_0175, f);
    // --- WORD 0176 @ 011260 ---
// GENERATED/FROM-LST plan2.lst:454 N_GEN 0492 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// РАЯ:= ЛИСТЫ
// GENERATED/FROM-LST plan2.lst:455 N_GEN 0493 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000014100000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 011261 ---
// GENERATED/FROM-LST plan2.lst:456 N_GEN 0494 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST plan2.lst:457 N_GEN 0495 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012400110516
    emit_word(W_0177, f);
    // --- WORD 0178 @ 011262 ---
// GENERATED/FROM-LST plan2.lst:458 N_GEN 0496 КОМАНДА 07 013 0000 СЛЦ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:459 N_GEN 0497 КОМАНДА 07 000 0000 ЗП РАЯ1-Б(М)
// РАЯ1:= ТРАКТЫ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3413000034000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 011263 ---
// GENERATED/FROM-LST plan2.lst:460 N_GEN 0498 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST plan2.lst:463 N_GEN 0502 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015267104623
    emit_word(W_0179, f);
    // --- WORD 0180 @ 011264 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000101132
    emit_word(W_0180, f);
    // --- WORD 0181 @ 011265 ---
// GENERATED/FROM-LST plan2.lst:464 N_GEN 0503 КОМАНДА 07 005 0000 ВЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:465 N_GEN 0504 КОМАНДА 11 24 00001  УИА   1(М11)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3405000046400001
    emit_word(W_0181, f);
    // --- WORD 0182 @ 011266 ---
// GENERATED/FROM-LST plan2.lst:466 N_GEN 0505 КОМАНДА 01 27 01276 11276 ПЕ
// ЗППРИЧ РЕС.ОЗУ
// GENERATED/FROM-LST plan2.lst:467 N_GEN 0506 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670127600101133
    emit_word(W_0182, f);
    // --- WORD 0183 @ 011267 ---
// GENERATED/FROM-LST plan2.lst:468 N_GEN 0507 КОМАНДА 07 005 0000 ВЧ РАЯ1-Б(М)
// GENERATED/FROM-LST plan2.lst:471 N_GEN 0508 КОМАНДА 11 24 00002  УИА   2(М11)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3405000046400002
    emit_word(W_0183, f);
    // --- WORD 0184 @ 011270 ---
// GENERATED/FROM-LST plan2.lst:472 N_GEN 0509 КОМАНДА 01 27 01276 11276 ПЕ
// ЗППРИЧ РЕС.МБ
// GENERATED/FROM-LST plan2.lst:473 N_GEN 0510 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670127601102103
    emit_word(W_0184, f);
    // --- WORD 0185 @ 011271 ---
// GENERATED/FROM-LST plan2.lst:474 N_GEN 0511 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST plan2.lst:475 N_GEN 0512 КОМАНДА 01 27 01305 11305 ПЕ
// ЕЗАРХ ЕСТЬ АРХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014206701305
    emit_word(W_0185, f);
    // --- WORD 0186 @ 011272 ---
// GENERATED/FROM-LST plan2.lst:476 N_GEN 0513 КОМАНДА 03 010 0001 СЧ БК1(М3)
// GENERATED/FROM-LST plan2.lst:477 N_GEN 0514 КОМАНДА 03 015 0002 ИЛИ БК2(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000114150002
    emit_word(W_0186, f);
    // --- WORD 0187 @ 011273 ---
// GENERATED/FROM-LST plan2.lst:478 N_GEN 0515 КОМАНДА 03 015 0003 ИЛИ БК3(М3)
// GENERATED/FROM-LST plan2.lst:479 N_GEN 0516 КОМАНДА 03 015 0004 ИЛИ БК4(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1415000314150004
    emit_word(W_0187, f);
    // --- WORD 0188 @ 011274 ---
// GENERATED/FROM-LST plan2.lst:480 N_GEN 0517 КОМАНДА 07 011 0000 И ЕЕЕАРХ-Б(М)
// GENERATED/FROM-LST plan2.lst:481 N_GEN 0518 КОМАНДА 11 24 00004 УИА 4(М11)
// М11:= 4 - РЕС АРХ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000046400004
    emit_word(W_0188, f);
    // --- WORD 0189 @ 011275 ---
// GENERATED/FROM-LST plan2.lst:482 N_GEN 0519 КОМАНДА 01 26 01305 11305 ПО
// ЕЗАРХ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660130502200000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 011276 ---
// GENERATED/FROM-LST plan2.lst:487 N_GEN 0523 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST plan2.lst:490 N_GEN 0527 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE plan2.be:463 ********* ЗАДАЧА НЕ ПРОХОДИТ. ЗАНОСИМ ПРИЧИНУ
// **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010015267104607
    emit_word(W_0190, f);
    // --- WORD 0191 @ 011277 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000420011
    emit_word(W_0191, f);
    // --- WORD 0192 @ 011300 ---
// GENERATED/FROM-LST plan2.lst:491 N_GEN 0528 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST plan2.lst:492 N_GEN 0529 КОМАНДА 07 021 0000 РЗБ
// КПРИЧ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002334210000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 011301 ---
// GENERATED/FROM-LST plan2.lst:493 N_GEN 0530 КОМАНДА 03 012 0002 НТЖ БК2(М3)
// GENERATED/FROM-LST plan2.lst:494 N_GEN 0531 КОМАНДА 07 011 0000 И КПРИЧ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412000234110000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 011302 ---
// GENERATED/FROM-LST plan2.lst:495 N_GEN 0532 КОМАНДА 01 26 01067 11067 ПО
// ЗАДАЧА
// GENERATED/FROM-LST plan2.lst:496 N_GEN 0533 КОМАНДА 03 012 0002 НТЖ БК2(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660106714120002
    emit_word(W_0194, f);
    // --- WORD 0195 @ 011303 ---
// GENERATED/FROM-LST plan2.lst:497 N_GEN 0534 КОМАНДА 03 000 0002 ЗП БК2(М3)
// GENERATED/FROM-LST plan2.lst:498 N_GEN 0535 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000226400001
    emit_word(W_0195, f);
    // --- WORD 0196 @ 011304 ---
// GENERATED/FROM-LST plan2.lst:499 N_GEN 0536 КОМАНДА 01 30 01067 11067 ПБ
// ЗАДАЧА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700106702200000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 011305 ---
// GENERATED/FROM-LST plan2.lst:504 N_GEN 0540 КОМАНДА 07 22 0000 МОДА ТОМА-Б(М)
// GENERATED/FROM-LST plan2.lst:505 N_GEN 0541 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// COMMENT-SOURCE plan2.be:479 ********* ПРОВЕРКА КУСКОВ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000052400000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 011306 ---
// GENERATED/FROM-LST plan2.lst:506 N_GEN 0542 КОМАНДА 00 010 0000 СЧ 0 СВС:
// КУСКИ
// GENERATED/FROM-LST plan2.lst:507 N_GEN 0543 КОМАНДА 07 000 0000 ЗП СВКУС-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000034000000
    emit_word(W_0198, f);
    // === SECTION: ЦТОМКУ ===
    // --- WORD 0199 @ 011307 ---
// GENERATED/FROM-LST plan2.lst:508 N_GEN 0544 КОМАНДА 12 010 0000 ЦТОМКУ СЧ
// (М12)
// GENERATED/FROM-LST plan2.lst:509 N_GEN 0545 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000000120163
    emit_word(W_0199, f);
    // --- WORD 0200 @ 011310 ---
// GENERATED/FROM-LST plan2.lst:510 N_GEN 0546 КОМАНДА 01 26 01334 11334 ПО
// ВСЕКУС
// GENERATED/FROM-LST plan2.lst:511 N_GEN 0547 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660133450100000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 011311 ---
// GENERATED/FROM-LST plan2.lst:512 N_GEN 0548 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST plan2.lst:513 N_GEN 0549 КОМАНДА 01 27 01333 11333 ПЕ
// СЛТОМК НЕ КУСОК
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0037001306701333
    emit_word(W_0201, f);
    // --- WORD 0202 @ 011312 ---
// GENERATED/FROM-LST plan2.lst:514 N_GEN 0550 КОМАНДА 00 040 0014 УИ М14 ЧИСЛО
// КУСКОВ
// GENERATED/FROM-LST plan2.lst:515 N_GEN 0551 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001400100163
    emit_word(W_0202, f);
    // --- WORD 0203 @ 011313 ---
// GENERATED/FROM-LST plan2.lst:516 N_GEN 0552 КОМАНДА 14 036 0020 СДА
// 64-48(М14)
// GENERATED/FROM-LST plan2.lst:517 N_GEN 0553 КОМАНДА 07 000 0000  ЗП    Х-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6036002034000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 011314 ---
// GENERATED/FROM-LST plan2.lst:518 N_GEN 0554 КОМАНДА 16 24 77740 УИА -32(М16)
// GENERATED/FROM-LST plan2.lst:519 N_GEN 0555 КОМАНДА 14 045 0016 СЛИ М16(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7247774060450016
    emit_word(W_0204, f);
    // --- WORD 0205 @ 011315 ---
// GENERATED/FROM-LST plan2.lst:520 N_GEN 0556 КОМАНДА 15 24 00000 УИА 0(М15)
// М15 - НОМЕР НАЧАЛЬНОГО КУСКА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6640000002200000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 011316 ---
// GENERATED/FROM-LST plan2.lst:523 N_GEN 0558 КОМАНДА 07 010 0000 СЧ СВКУС-Б(М)
// GENERATED/FROM-LST plan2.lst:524 N_GEN 0559 КОМАНДА 00 012 0000  НТЖ   КУСКИ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КУСКИ=073434 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000001123434
    emit_word(W_0206, f);
    // --- WORD 0207 @ 011317 ---
// GENERATED/FROM-LST plan2.lst:525 N_GEN 0560 КОМАНДА 07 011 0000  И     Х-Б(М)
// GENERATED/FROM-LST plan2.lst:526 N_GEN 0561 КОМАНДА 07 012 0000  НТЖ   Х-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000034120000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 011320 ---
// GENERATED/FROM-LST plan2.lst:527 N_GEN 0562 КОМАНДА 01 26 01325 11325 ПО
// НАШЛИК НАШЛИ КУСОК
// GENERATED/FROM-LST plan2.lst:528 N_GEN 0563 КОМАНДА 07 010 0000  СЧ    Х-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660132534100000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 011321 ---
// GENERATED/FROM-LST plan2.lst:529 N_GEN 0564 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST plan2.lst:530 N_GEN 0565 КОМАНДА 07 000 0000  ЗП    Х-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010134000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 011322 ---
// GENERATED/FROM-LST plan2.lst:531 N_GEN 0566 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST plan2.lst:532 N_GEN 0567 КОМАНДА 01 22 01316 11316 МОДА
// ПОИСКК
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6650000106201316
    emit_word(W_0210, f);
    // --- WORD 0211 @ 011323 ---
// GENERATED/FROM-LST plan2.lst:533 N_GEN 0568 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7370000002200000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 011324 ---
// GENERATED/FROM-LST plan2.lst:538 N_GEN 0570 КОМАНДА 11 24 00003  УИА   3(М11)
// GENERATED/FROM-LST plan2.lst:539 N_GEN 0571 КОМАНДА 01 30 01276 11276 ПБ
// ЗППРИЧ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4640000307001276
    emit_word(W_0212, f);
    // --- WORD 0213 @ 011325 ---
// GENERATED/FROM-LST plan2.lst:542 N_GEN 0574 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST plan2.lst:543 N_GEN 0575 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000000110436
    emit_word(W_0213, f);
    // --- WORD 0214 @ 011326 ---
// GENERATED/FROM-LST plan2.lst:544 N_GEN 0576 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST plan2.lst:545 N_GEN 0577 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036006400150103
    emit_word(W_0214, f);
    // --- WORD 0215 @ 011327 ---
// GENERATED/FROM-LST plan2.lst:546 N_GEN 0578 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST plan2.lst:547 N_GEN 0579 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5000000000420015
    emit_word(W_0215, f);
    // --- WORD 0216 @ 011330 ---
// GENERATED/FROM-LST plan2.lst:548 N_GEN 0580 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST plan2.lst:549 N_GEN 0581 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5015000050000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 011331 ---
// GENERATED/FROM-LST plan2.lst:550 N_GEN 0582 КОМАНДА 07 010 0000  СЧ    Х-Б(М)
// GENERATED/FROM-LST plan2.lst:551 N_GEN 0583 КОМАНДА 07 015 0000 ИЛИ
// СВКУС-Б(М) СВС: НТЖ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000034150000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 011332 ---
// GENERATED/FROM-LST plan2.lst:552 N_GEN 0584 КОМАНДА 07 000 0000 ЗП СВКУС-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000002200000
    emit_word(W_0218, f);
    // === SECTION: СЛТОМК ===
    // --- WORD 0219 @ 011333 ---
// GENERATED/FROM-LST plan2.lst:554 N_GEN 0585 КОМАНДА 12 25 00001 СЛТОМК СЛИА
// 1(М12)
// GENERATED/FROM-LST plan2.lst:555 N_GEN 0586 КОМАНДА 01 30 01307 11307 ПБ
// ЦТОМКУ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5250000107001307
    emit_word(W_0219, f);
    // --- WORD 0220 @ 011334 ---
// GENERATED/FROM-LST plan2.lst:559 N_GEN 0590 КОМАНДА 03 010 0000 СЧ ЯЧБКИО(М3)
// GENERATED/FROM-LST plan2.lst:560 N_GEN 0591 КОМАНДА 00 011 0000  И     ЕБКИО
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧБКИО=000001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕБКИО=000124 +extra 10000
// COMMENT-SOURCE plan2.be:529 ********* ПРОВЕРКА ИНД.ОБЛАСТЕЙ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000100110124
    emit_word(W_0220, f);
    // --- WORD 0221 @ 011335 ---
// GENERATED/FROM-LST plan2.lst:561 N_GEN 0592 КОМАНДА 01 26 01342 11342 ПО
// НЕТИО
// GENERATED/FROM-LST plan2.lst:562 N_GEN 0593 КОМАНДА 02 010 0000 СЧ ЯБКЗПА(М2)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660134210100005
    emit_word(W_0221, f);
    // --- WORD 0222 @ 011336 ---
// GENERATED/FROM-LST plan2.lst:563 N_GEN 0594 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST plan2.lst:564 N_GEN 0595 КОМАНДА 11 24 00004  УИА   4(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116346400004
    emit_word(W_0222, f);
    // --- WORD 0223 @ 011337 ---
// GENERATED/FROM-LST plan2.lst:565 N_GEN 0596 КОМАНДА 01 27 01276 11276 ПЕ
// ЗППРИЧ И.О.ВКЛЮЧАТЬ НЕЛЬЗЯ
// GENERATED/FROM-LST plan2.lst:566 N_GEN 0597 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670127600100221
    emit_word(W_0223, f);
    // --- WORD 0224 @ 011340 ---
// GENERATED/FROM-LST plan2.lst:567 N_GEN 0598 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST plan2.lst:568 N_GEN 0599 КОМАНДА 02 015 0000 ИЛИ
// ЯБКЗПА(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯБКЗПА=000005 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116310150005
    emit_word(W_0224, f);
    // --- WORD 0225 @ 011341 ---
// GENERATED/FROM-LST plan2.lst:569 N_GEN 0600 КОМАНДА 02 000 0000 ЗП ЯБКЗПА(М2)
// GENERATED/FROM-LST plan2.lst:575 N_GEN 0606 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯБКЗПА=000005 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000502200000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 011342 ---
// COMMENT-SOURCE plan2.be:543 ********* ЗАНЯТИЕ РЕСУРСОВ **********
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000101132
    emit_word(W_0226, f);
    // --- WORD 0227 @ 011343 ---
// GENERATED/FROM-LST plan2.lst:576 N_GEN 0607 КОМАНДА 07 005 0000 ВЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:577 N_GEN 0608 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3405000000001132
    emit_word(W_0227, f);
    // --- WORD 0228 @ 011344 ---
// GENERATED/FROM-LST plan2.lst:578 N_GEN 0609 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST plan2.lst:579 N_GEN 0610 КОМАНДА 07 005 0000 ВЧ РАЯ1-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010113334050000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 011345 ---
// GENERATED/FROM-LST plan2.lst:580 N_GEN 0611 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST plan2.lst:581 N_GEN 0612 КОМАНДА 07 010 0000 СЧ СВКУС-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113334100000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 011346 ---
// GENERATED/FROM-LST plan2.lst:582 N_GEN 0613 КОМАНДА 00 012 0000  НТЖ   КУСКИ
// GENERATED/FROM-LST plan2.lst:583 N_GEN 0614 КОМАНДА 00 000 0000  ЗП    КУСКИ
// GENERATED/FROM-LST/N2 L: +ДИСКИ/КУСКИ=073434 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0112343401003434
    emit_word(W_0230, f);
    // --- WORD 0231 @ 011347 ---
// GENERATED/FROM-LST plan2.lst:584 N_GEN 0615 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST plan2.lst:585 N_GEN 0616 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// О Т К А З О Т Е 9
// GENERATED/FROM-LST/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015267104607
    emit_word(W_0231, f);
    // --- WORD 0232 @ 011350 ---
// GENERATED/FROM-LST plan2.lst:586 N_GEN 0617 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST plan2.lst:589 N_GEN 0620 КОМАНДА 07 22 0000 МОДА ТОМА-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// COMMENT-SOURCE plan2.be:558 ********* ЗАНЯТИЕ ТОМОВ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000336200000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 011351 ---
// GENERATED/FROM-LST plan2.lst:590 N_GEN 0621 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5240000002200000
    emit_word(W_0233, f);
    // === SECTION: ЗАНТОМ ===
    // --- WORD 0234 @ 011352 ---
// GENERATED/FROM-LST plan2.lst:592 N_GEN 0622 КОМАНДА 12 010 0000 ЗАНТОМ СЧ
// (М12)
// GENERATED/FROM-LST plan2.lst:593 N_GEN 0623 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010000000120163
    emit_word(W_0234, f);
    // --- WORD 0235 @ 011353 ---
// GENERATED/FROM-LST plan2.lst:594 N_GEN 0624 КОМАНДА 01 26 01412 11412 ПО
// ГТТОМ
// GENERATED/FROM-LST plan2.lst:595 N_GEN 0625 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660141250100000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 011354 ---
// GENERATED/FROM-LST plan2.lst:596 N_GEN 0626 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST plan2.lst:597 N_GEN 0627 КОМАНДА 01 26 01407 11407 ПО
// СЛТОМ КУСОК
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0037001306601407
    emit_word(W_0236, f);
    // --- WORD 0237 @ 011355 ---
// GENERATED/FROM-LST plan2.lst:598 N_GEN 0628 КОМАНДА 00 036 0000 СДА 64+ДТОМА
// GENERATED/FROM-LST plan2.lst:601 N_GEN 0629 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +literal 00100 +ПЛАН/ДТОМА=000023 +extra 60000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012300400016
    emit_word(W_0237, f);
    // --- WORD 0238 @ 011356 ---
// GENERATED/FROM-LST plan2.lst:602 N_GEN 0630 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST plan2.lst:603 N_GEN 0631 КОМАНДА 01 27 01377 11377 ПЕ
// G11377
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011012706701377
    emit_word(W_0238, f);
    // --- WORD 0239 @ 011357 ---
// GENERATED/FROM-LST plan2.lst:604 N_GEN 0632 КОМАНДА 16 25 0000 СЛИА
// ТЗНМЛ-’30’(М16)
// GENERATED/FROM-LST plan2.lst:605 N_GEN 0633 КОМАНДА 12 010 0000  СЧ    0(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМЛ=000623 -literal 00030 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7250057350100000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 011360 ---
// GENERATED/FROM-LST plan2.lst:606 N_GEN 0634 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST plan2.lst:607 N_GEN 0635 КОМАНДА 01 27 01362 11362 ПЕ ДИСК
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010506701362
    emit_word(W_0240, f);
    // --- WORD 0241 @ 011361 ---
// GENERATED/FROM-LST plan2.lst:608 N_GEN 0636 КОМАНДА 16+25 00030 СЛИА
// ТЗНМД-ТЗНМЛ+’30’(М16)
// GENERATED/FROM-LST plan2.lst:613 N_GEN 0641 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТЗНМД=000663 -ДИСП70/ТЗНМЛ=000623 +extra
// 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7250007002200000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 011362 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000070100000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 011363 ---
// GENERATED/FROM-LST plan2.lst:614 N_GEN 0642 КОМАНДА 12 012 0000  НТЖ   (М12)
// GENERATED/FROM-LST plan2.lst:615 N_GEN 0643 КОМАНДА 07 011 0000 И МАСКА-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5012000034110000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 011364 ---
// GENERATED/FROM-LST plan2.lst:616 N_GEN 0644 КОМАНДА 01 27 01410 11410 ПЕ УШЕЛ
// GENERATED/FROM-LST plan2.lst:617 N_GEN 0645 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670141070100000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 011365 ---
// GENERATED/FROM-LST plan2.lst:618 N_GEN 0646 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/FROM-LST plan2.lst:619 N_GEN 0647 КОМАНДА 01 27 01376 11376 ПЕ ЕСТЬ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0037002306701376
    emit_word(W_0245, f);
    // --- WORD 0246 @ 011366 ---
// GENERATED/FROM-LST plan2.lst:620 N_GEN 0648 КОМАНДА 07 011 0000 И МАСКЗН-Б(М)
// GENERATED/FROM-LST plan2.lst:621 N_GEN 0649 КОМАНДА 01 26 01372 11372 ПО
// НЕЗАН
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000006601372
    emit_word(W_0246, f);
    // --- WORD 0247 @ 011367 ---
// GENERATED/FROM-LST plan2.lst:622 N_GEN 0650 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST plan2.lst:623 N_GEN 0651 КОМАНДА 01 26 01410 11410 ПО УШЕЛ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010406601410
    emit_word(W_0247, f);
    // --- WORD 0248 @ 011370 ---
// GENERATED/FROM-LST plan2.lst:624 N_GEN 0652 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST plan2.lst:625 N_GEN 0653 КОМАНДА 00 011 0115 И Е38 ОБЛАСТЬ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5010000000110115
    emit_word(W_0248, f);
    // --- WORD 0249 @ 011371 ---
// GENERATED/FROM-LST plan2.lst:626 N_GEN 0654 КОМАНДА 01 26 01410 11410 ПО УШЕЛ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660141002200000
    emit_word(W_0249, f);
    // === SECTION: .S3 ===
    // --- WORD 0250 @ 011372 ---
// GENERATED/FROM-LST plan2.lst:632 N_GEN 0659 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST plan2.lst:633 N_GEN 0660 КОМАНДА 00 011 0000  И     ЕТЗНУП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕТЗНУП=000140 +extra 10000
// COMMENT-SOURCE plan2.be:597 ЗАНЯТИЕ МЛ В АДАП-Е
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000000110140
    emit_word(W_0250, f);
    // --- WORD 0251 @ 011373 ---
// GENERATED/FROM-LST plan2.lst:634 N_GEN 0661 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:635 N_GEN 0662 КОМАНДА 16 012 0000  НТЖ   (М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000070120000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 011374 ---
// GENERATED/FROM-LST plan2.lst:636 N_GEN 0663 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST plan2.lst:637 N_GEN 0664 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7000000050100000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 011375 ---
// GENERATED/FROM-LST plan2.lst:638 N_GEN 0665 КОМАНДА 07 015 0000 ИЛИ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:639 N_GEN 0666 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000050000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 011376 ---
// GENERATED/FROM-LST plan2.lst:641 N_GEN 0668 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST plan2.lst:642 N_GEN 0669 КОМАНДА 01 30 01405 11405 ПБ
// G11405
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000007001405
    emit_word(W_0254, f);
    // === SECTION: G11377 ===
    // --- WORD 0255 @ 011377 ---
// GENERATED/FROM-LST plan2.lst:643 N_GEN 0670 КОМАНДА 00 23 32746 G11377 МОД
// ’32746’ ЭТО ЕЩЕ КТО - УТОЧНИТЬ
// GENERATED/FROM-LST plan2.lst:644 N_GEN 0671 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0233274672500000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 011400 ---
// GENERATED/FROM-LST plan2.lst:645 N_GEN 0672 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST plan2.lst:646 N_GEN 0673 КОМАНДА 12 012 0000  НТЖ   0(М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7010000050120000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 011401 ---
// GENERATED/FROM-LST plan2.lst:647 N_GEN 0674 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST plan2.lst:648 N_GEN 0675 КОМАНДА 01 27 01410 11410 ПЕ УШЕЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023006701410
    emit_word(W_0257, f);
    // --- WORD 0258 @ 011402 ---
// GENERATED/FROM-LST plan2.lst:649 N_GEN 0676 КОМАНДА 16 010 0000  СЧ    0(М16)
// GENERATED/FROM-LST plan2.lst:650 N_GEN 0677 КОМАНДА 07 011 0000 И МАСКЗН-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000034110000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 011403 ---
// GENERATED/FROM-LST plan2.lst:651 N_GEN 0678 КОМАНДА 01 27 01410 11410 ПЕ УШЕЛ
// GENERATED/FROM-LST plan2.lst:652 N_GEN 0679 КОМАНДА 07 010 0000 СЧ НЭВМ-Б(М7)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670141034100000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 011404 ---
// GENERATED/FROM-LST plan2.lst:653 N_GEN 0680 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST plan2.lst:654 N_GEN 0681 КОМАНДА 00 015 0145  ИЛИ   Е14
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036012200150145
    emit_word(W_0260, f);
    // --- WORD 0261 @ 011405 ---
// GENERATED/FROM-LST plan2.lst:656 N_GEN 0683 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST plan2.lst:657 N_GEN 0684 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015011170150000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 011406 ---
// GENERATED/FROM-LST plan2.lst:658 N_GEN 0685 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 7000000000000000
    emit_word(W_0262, f);
    // === SECTION: СЛТОМ ===
    // --- WORD 0263 @ 011407 ---
// GENERATED/FROM-LST plan2.lst:660 N_GEN 0688 КОМАНДА 12 25 00001 СЛТОМ СЛИА
// 1(М12)
// GENERATED/FROM-LST plan2.lst:661 N_GEN 0689 КОМАНДА 01 30 01352 11352 ПБ
// ЗАНТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5250000107001352
    emit_word(W_0263, f);
    // === SECTION: УШЕЛ ===
    // --- WORD 0264 @ 011410 ---
// GENERATED/FROM-LST plan2.lst:662 N_GEN 0690 КОМАНДА 00 010 0000 УШЕЛ СЧ 0
// GENERATED/FROM-LST plan2.lst:663 N_GEN 0691 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000050000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 011411 ---
// GENERATED/FROM-LST plan2.lst:666 N_GEN 0692 КОМАНДА 01 30 01407 11407 ПБ
// СЛТОМ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700140702200000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 011412 ---
// GENERATED/FROM-LST plan2.lst:671 N_GEN 0696 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST plan2.lst:672 N_GEN 0697 КОМАНДА 00 011 0131  И     Е26
// COMMENT-SOURCE plan2.be:638 ********* ВЫБОР КАНАЛА **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000600110131
    emit_word(W_0266, f);
    // --- WORD 0267 @ 011413 ---
// GENERATED/FROM-LST plan2.lst:673 N_GEN 0698 КОМАНДА 01 27 01416 11416 ПЕ
// КАНАРХ
// GENERATED/FROM-LST plan2.lst:674 N_GEN 0699 КОМАНДА 07 010 0000 СЧ
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670141634100000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 011414 ---
// GENERATED/FROM-LST plan2.lst:675 N_GEN 0700 КОМАНДА 10 011 0000 И МПЗ(М10)
// GENERATED/FROM-LST plan2.lst:676 N_GEN 0701 КОМАНДА 00 015 0000  ИЛИ   ЕЗАР
// GENERATED/FROM-LST/N2 L: +ДИСП70/МПЗ=002303 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4011230300150142
    emit_word(W_0268, f);
    // --- WORD 0269 @ 011415 ---
// GENERATED/FROM-LST plan2.lst:677 N_GEN 0702 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST plan2.lst:678 N_GEN 0703 КОМАНДА 01 30 01417 11417 ПБ ЕКАН
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014207001417
    emit_word(W_0269, f);
    // === SECTION: КАНАРХ ===
    // --- WORD 0270 @ 011416 ---
// GENERATED/FROM-LST plan2.lst:679 N_GEN 0704 КОМАНДА 07 010 0000 КАНАРХ СЧ
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST plan2.lst:680 N_GEN 0705 КОМАНДА 00 011 0000  И     ЕЗАР
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗАР=000142 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000110142
    emit_word(W_0270, f);
    // --- WORD 0271 @ 011417 ---
// GENERATED/FROM-LST plan2.lst:682 N_GEN 0707 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// РАЯ:= ШКАЛА КАНАЛОВ
// GENERATED/FROM-LST plan2.lst:683 N_GEN 0708 КОМАНДА 00 011 0000 И Е17П1 СВС:
// ВСЕЕД
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е17П1=003055 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000113055
    emit_word(W_0271, f);
    // --- WORD 0272 @ 011420 ---
// GENERATED/FROM-LST plan2.lst:684 N_GEN 0709 КОМАНДА 01 27 01421 11421 ПЕ
// СТАНД
// GENERATED/FROM-LST plan2.lst:685 N_GEN 0710 КОМАНДА 07 010 0000 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670142134100000
    emit_word(W_0272, f);
    // === SECTION: СТАНД ===
    // --- WORD 0273 @ 011421 ---
// GENERATED/FROM-LST plan2.lst:686 N_GEN 0711 КОМАНДА 00 023 0000  СТАНД  НЕД
// GENERATED/FROM-LST plan2.lst:687 N_GEN 0712 КОМАНДА 00 040 0011 УИ М11 М11:=
// КАНАЛ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400011
    emit_word(W_0273, f);
    // --- WORD 0274 @ 011422 ---
// GENERATED/FROM-LST plan2.lst:688 N_GEN 0713 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST plan2.lst:689 N_GEN 0714 КОМАНДА 07 015 0000 ИЛИ НЭВМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005734150000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 011423 ---
// GENERATED/FROM-LST plan2.lst:690 N_GEN 0715 КОМАНДА 03 012 0007 НТЖ БК7(М3)
// GENERATED/FROM-LST plan2.lst:691 N_GEN 0716 КОМАНДА 07 011 0000 И МАСКА7-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1412000734110000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 011424 ---
// GENERATED/FROM-LST plan2.lst:692 N_GEN 0717 КОМАНДА 03 012 0007 НТЖ БК7(М3)
// GENERATED/FROM-LST plan2.lst:693 N_GEN 0718 КОМАНДА 03 000 0007 ЗП БК7(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1412000714000007
    emit_word(W_0276, f);
    // --- WORD 0277 @ 011425 ---
// GENERATED/FROM-LST plan2.lst:694 N_GEN 0719 КОМАНДА 07 010 0000 СЧ
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST plan2.lst:695 N_GEN 0720 КОМАНДА 11 012 0102 НТЖ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000044120102
    emit_word(W_0277, f);
    // --- WORD 0278 @ 011426 ---
// GENERATED/FROM-LST plan2.lst:696 N_GEN 0721 КОМАНДА 07 000 0000 ЗП
// КАНАЛЫ-Б(М)
// GENERATED/FROM-LST plan2.lst:697 N_GEN 0722 КОМАНДА 00 010 0000  СЧ    ШКОР
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000001102326
    emit_word(W_0278, f);
    // --- WORD 0279 @ 011427 ---
// GENERATED/FROM-LST plan2.lst:698 N_GEN 0723 КОМАНДА 11 015 0102 ИЛИ
// Е48-1(М11)
// GENERATED/FROM-LST plan2.lst:699 N_GEN 0724 КОМАНДА 00 000 0000  ЗП    ШКОР
// GENERATED/FROM-LST/N2 R: +КИТ/ШКОР=072326 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4415010201002326
    emit_word(W_0279, f);
    // --- WORD 0280 @ 011430 ---
// GENERATED/FROM-LST plan2.lst:700 N_GEN 0725 КОМАНДА 11 010 0000 СЧ
// ТУСП-1(М11)
// GENERATED/FROM-LST plan2.lst:701 N_GEN 0726 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4410222200110166
    emit_word(W_0280, f);
    // --- WORD 0281 @ 011431 ---
// GENERATED/FROM-LST plan2.lst:702 N_GEN 0727 КОМАНДА 01 27 01453 11453 ПЕ
// ИПЗЕСТ
// GENERATED/FROM-LST plan2.lst:705 N_GEN 0730 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE plan2.be:672 ********* НОВЫЙ ЛИСТ ИПЗ **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670145300100000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 011432 ---
// GENERATED/FROM-LST plan2.lst:707 N_GEN 0731 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЛИСТ ДЛЯ ИПЗ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0282, f);
    // --- WORD 0283 @ 011433 ---
// GENERATED/FROM-LST plan2.lst:708 N_GEN 0732 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST plan2.lst:709 N_GEN 0733 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400016
    emit_word(W_0283, f);
    // --- WORD 0284 @ 011434 ---
// GENERATED/FROM-LST plan2.lst:710 N_GEN 0734 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST plan2.lst:711 N_GEN 0735 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016600360112
    emit_word(W_0284, f);
    // --- WORD 0285 @ 011435 ---
// GENERATED/FROM-LST plan2.lst:712 N_GEN 0736 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST plan2.lst:713 N_GEN 0737 КОМАНДА 00 010 0000  СЧ    ШКЗЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКЗЛ=003074 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001500103074
    emit_word(W_0285, f);
    // --- WORD 0286 @ 011436 ---
// GENERATED/FROM-LST plan2.lst:714 N_GEN 0738 КОМАНДА 15 015 0103 ИЛИ Е48(М15)
// GENERATED/FROM-LST plan2.lst:715 N_GEN 0739 КОМАНДА 00 000 0000  ЗП    ШКЗЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКЗЛ=003074 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6415010300003074
    emit_word(W_0286, f);
    // --- WORD 0287 @ 011437 ---
// GENERATED/FROM-LST plan2.lst:716 N_GEN 0740 КОМАНДА 12 24 77764 УИА -12(М12)
// GENERATED/FROM-LST plan2.lst:717 N_GEN 0741 КОМАНДА 15 24 76001 УИА
// -1024+1(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5247776466476001
    emit_word(W_0287, f);
    // --- WORD 0288 @ 011440 ---
// GENERATED/FROM-LST plan2.lst:718 N_GEN 0742 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0288, f);
    // === SECTION: ЦНУЛЬ ===
    // --- WORD 0289 @ 011441 ---
// GENERATED/FROM-LST plan2.lst:720 N_GEN 0743 КОМАНДА 15 22 01777 ЦНУЛЬ МОДА
// 1024-1(М15)
// GENERATED/FROM-LST plan2.lst:721 N_GEN 0744 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6620177770000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 011442 ---
// GENERATED/FROM-LST plan2.lst:722 N_GEN 0745 КОМАНДА 01 22 01441 11441 МОДА
// ЦНУЛЬ
// GENERATED/FROM-LST plan2.lst:723 N_GEN 0746 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620144167700000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 011443 ---
// GENERATED/FROM-LST plan2.lst:724 N_GEN 0747 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST plan2.lst:725 N_GEN 0748 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001100050162
    emit_word(W_0291, f);
    // === SECTION: ЦИПЗ ===
    // --- WORD 0292 @ 011444 ---
// GENERATED/FROM-LST plan2.lst:726 N_GEN 0749 КОМАНДА 00 005 0000 ЦИПЗ ВЧ П14
// GENERATED/FROM-LST plan2.lst:727 N_GEN 0750 КОМАНДА 12 25 00014 СЛИА 12(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П14=000372 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0005037252500014
    emit_word(W_0292, f);
    // --- WORD 0293 @ 011445 ---
// GENERATED/FROM-LST plan2.lst:728 N_GEN 0751 КОМАНДА 01 26 01444 11444 ПО ЦИПЗ
// GENERATED/FROM-LST plan2.lst:731 N_GEN 0752 КОМАНДА 14 24 77765 УИА
// -12+1(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660144462477765
    emit_word(W_0293, f);
    // --- WORD 0294 @ 011446 ---
// GENERATED/FROM-LST plan2.lst:733 N_GEN 0754 КОМАНДА 12 010 0000 СЧ ТУСП(М12)
// GENERATED/FROM-LST plan2.lst:734 N_GEN 0755 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5010222300110166
    emit_word(W_0294, f);
    // --- WORD 0295 @ 011447 ---
// GENERATED/FROM-LST plan2.lst:735 N_GEN 0756 КОМАНДА 01 27 01453 11453 ПЕ
// ИПЗЕСТ ДОШЛИ ДО КАНАЛА 40
// GENERATED/FROM-LST plan2.lst:736 N_GEN 0757 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670145300420016
    emit_word(W_0295, f);
    // --- WORD 0296 @ 011450 ---
// GENERATED/FROM-LST plan2.lst:737 N_GEN 0758 КОМАНДА 12 015 0000 ИЛИ ТУСП(М12)
// GENERATED/FROM-LST plan2.lst:738 N_GEN 0759 КОМАНДА 12 000 0000 ЗП ТУСП(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5015222350002223
    emit_word(W_0296, f);
    // --- WORD 0297 @ 011451 ---
// GENERATED/FROM-LST plan2.lst:739 N_GEN 0760 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST plan2.lst:740 N_GEN 0761 КОМАНДА 16 25 0000 СЛИА ДЛИН(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ДЛИН=000121 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5250000172500121
    emit_word(W_0297, f);
    // --- WORD 0298 @ 011452 ---
// GENERATED/FROM-LST plan2.lst:741 N_GEN 0762 КОМАНДА 01 22 01446 11446 МОДА
// ИПЗИПЗ
// GENERATED/FROM-LST plan2.lst:742 N_GEN 0763 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620144663700000
    emit_word(W_0298, f);
    // === SECTION: ИПЗЕСТ ===
    // --- WORD 0299 @ 011453 ---
// GENERATED/FROM-LST plan2.lst:743 N_GEN 0764 КОМАНДА 11 010 0000 ИПЗЕСТ СЧ
// ТУСП-1(М11)
// GENERATED/FROM-LST plan2.lst:744 N_GEN 0765 КОМАНДА 00 040 0012 УИ М12 М12 -
// АДРЕС ИПЗ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4410222200400012
    emit_word(W_0299, f);
    // --- WORD 0300 @ 011454 ---
// GENERATED/FROM-LST plan2.lst:745 N_GEN 0766 КОМАНДА 03 010 0000 СЧ ЯЧБКИО(М3)
// GENERATED/FROM-LST plan2.lst:746 N_GEN 0767 КОМАНДА 00 011 0000  И     ЕКТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧБКИО=000001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕКТ=000104 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000100110104
    emit_word(W_0300, f);
    // --- WORD 0301 @ 011455 ---
// GENERATED/FROM-LST plan2.lst:747 N_GEN 0768 КОМАНДА 01 27 01457 11457 ПЕ
// ВОССТ КОНТР.ТОЧКА
// GENERATED/FROM-LST plan2.lst:748 N_GEN 0769 КОМАНДА 03 010 0000 СЧ ЯЧКУПР(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0670145714100005
    emit_word(W_0301, f);
    // --- WORD 0302 @ 011456 ---
// GENERATED/FROM-LST plan2.lst:749 N_GEN 0770 КОМАНДА 00 011 0000  И     ЕКУПР
// GENERATED/FROM-LST plan2.lst:750 N_GEN 0771 КОМАНДА 01 26 01461 11461 ПО
// НЕВОСТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕКУПР=000143 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014306601461
    emit_word(W_0302, f);
    // === SECTION: ВОССТ ===
    // --- WORD 0303 @ 011457 ---
// GENERATED/FROM-LST plan2.lst:751 N_GEN 0772 КОМАНДА 00 010 0000 ВОССТ СЧ
// ШКВМК
// GENERATED/FROM-LST plan2.lst:752 N_GEN 0773 КОМАНДА 11 015 0102 ИЛИ
// Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +КИТ/ШКВМК=072330 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110233044150102
    emit_word(W_0303, f);
    // --- WORD 0304 @ 011460 ---
// GENERATED/FROM-LST plan2.lst:753 N_GEN 0774 КОМАНДА 00 000 0000  ЗП    ШКВМК
// GENERATED/FROM-LST plan2.lst:757 N_GEN 0778 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST/N2 L: +КИТ/ШКВМК=072330 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0100233002200000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 011461 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000100104
    emit_word(W_0305, f);
    // --- WORD 0306 @ 011462 ---
// GENERATED/FROM-LST plan2.lst:758 N_GEN 0779 КОМАНДА 10 015 0000 ИЛИ МПРЗ(М10)
// GENERATED/FROM-LST plan2.lst:759 N_GEN 0780 КОМАНДА 10 000 0000 ЗП МПРЗ(М10)
// GENERATED/FROM-LST/N2 L: +КИТ/МПРЗ=072331 +extra 50000
// GENERATED/FROM-LST/N2 R: +КИТ/МПРЗ=072331 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4115233141002331
    emit_word(W_0306, f);
    // --- WORD 0307 @ 011463 ---
// GENERATED/FROM-LST plan2.lst:761 N_GEN 0782 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST plan2.lst:762 N_GEN 0783 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 10000
// COMMENT-SOURCE plan2.be:723 ********* ЗАПОЛНЕНИЕ ИПЗ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000001112116
    emit_word(W_0307, f);
    // --- WORD 0308 @ 011464 ---
// GENERATED/FROM-LST plan2.lst:763 N_GEN 0784 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST plan2.lst:764 N_GEN 0785 КОМАНДА 12 015 0000 ИЛИ
// ЯЧНОМ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧНОМ=000070 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036010150150070
    emit_word(W_0308, f);
    // --- WORD 0309 @ 011465 ---
// GENERATED/FROM-LST plan2.lst:765 N_GEN 0786 КОМАНДА 12 000 0000 ЗП ЯЧНОМ(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧНОМ=000070 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 5000007000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 011466 ---
// GENERATED/FROM-LST plan2.lst:767 N_GEN 0789 КОМАНДА 00 010 0000  СЧ    Е48П17
// GENERATED/FROM-LST plan2.lst:768 N_GEN 0790 КОМАНДА 12 000 0026 ЗП 22(М12)
// GENERATED/FROM-LST/N2 L: +КАЧКА/Е48П17=072050 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110205050000026
    emit_word(W_0310, f);
    // --- WORD 0311 @ 011467 ---
// GENERATED/FROM-LST plan2.lst:769 N_GEN 0791 КОМАНДА 12 000 0040 ЗП 32(М12)
// GENERATED/FROM-LST plan2.lst:770 N_GEN 0792 КОМАНДА 12 000 0000 ЗП
// ЛИСТМБ(М12)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЛИСТМБ=000100 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000004050000100
    emit_word(W_0311, f);
    // --- WORD 0312 @ 011470 ---
// GENERATED/FROM-LST plan2.lst:773 N_GEN 0795 КОМАНДА 03 010 0005 СЧ БК5(М3)
// GENERATED/FROM-LST plan2.lst:774 N_GEN 0796 КОМАНДА 00 036 0063  СДА   64-13
// COMMENT-SOURCE plan2.be:735 ********* ЗАНЕСЕНИЕ КВНЗАД **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000500360063
    emit_word(W_0312, f);
    // --- WORD 0313 @ 011471 ---
// GENERATED/FROM-LST plan2.lst:775 N_GEN 0797 КОМАНДА 07 021 0000 РЗБ
// ДЛЯКВА-Б(М)
// GENERATED/FROM-LST plan2.lst:776 N_GEN 0798 КОМАНДА 01 26 01475 11475 ПО
// СТАКВА
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3421000006601475
    emit_word(W_0313, f);
    // --- WORD 0314 @ 011472 ---
// GENERATED/FROM-LST plan2.lst:777 N_GEN 0799 КОМАНДА 12 000 0000 ЗП
// КВНЗАД(М12)
// GENERATED/FROM-LST plan2.lst:786 N_GEN 0808 КОМАНДА 03 010 0005 СЧ БК5(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE plan2.be:741 *************  ДЛЯ   И Т М  И  В Т   ***********
// COMMENT-SOURCE plan2.be:742 И =М8В’7’
// COMMENT-SOURCE plan2.be:743 НТЖ =М8В’6’
// COMMENT-SOURCE plan2.be:744 ПЕ НЕ6КЛ
// COMMENT-SOURCE plan2.be:745 СЧ =В’32524’
// COMMENT-SOURCE plan2.be:746 ЗП КВНЗАД(М12)
// COMMENT-SOURCE plan2.be:747 НЕ6КЛ НОП ,
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000011714100005
    emit_word(W_0314, f);
    // --- WORD 0315 @ 011473 ---
// GENERATED/FROM-LST plan2.lst:787 N_GEN 0809 КОМАНДА 00 011 0132  И     Е25
// GENERATED/FROM-LST plan2.lst:788 N_GEN 0810 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011013200360120
    emit_word(W_0315, f);
    // --- WORD 0316 @ 011474 ---
// GENERATED/FROM-LST plan2.lst:789 N_GEN 0811 КОМАНДА 01 30 01507 11507 ПБ
// ФОРИПЗ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700150702200000
    emit_word(W_0316, f);
    // === SECTION: СТАКВА ===
    // --- WORD 0317 @ 011475 ---
// GENERATED/FROM-LST plan2.lst:791 N_GEN 0812 КОМАНДА 10 044 0016 СТАКВА УИИ
// М16(М10)
// GENERATED/FROM-LST plan2.lst:792 N_GEN 0813 КОМАНДА 00 010 0000  СЧ    ТРЕГ3
// GENERATED/FROM-LST/N2 R: +СОСТАВ/ТРЕГ3=000003 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4044001600100003
    emit_word(W_0317, f);
    // --- WORD 0318 @ 011476 ---
// GENERATED/FROM-LST plan2.lst:793 N_GEN 0814 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST plan2.lst:796 N_GEN 0815 КОМАНДА 01 27 01504 11504 ПЕ
// СТАКВ БЕЗ КЛАССОВ ПО Б.С.
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011015306701504
    emit_word(W_0318, f);
    // --- WORD 0319 @ 011477 ---
// GENERATED/FROM-LST plan2.lst:797 N_GEN 0816 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST plan2.lst:798 N_GEN 0817 КОМАНДА 00 005 0000  ВЧ    П5
// GENERATED/FROM-LST/N2 R: +ДИСП70/П5=000375 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001000050375
    emit_word(W_0319, f);
    // --- WORD 0320 @ 011500 ---
// GENERATED/FROM-LST plan2.lst:799 N_GEN 0818 КОМАНДА 01 26 01504 11504 ПО
// СТАКВ
// GENERATED/FROM-LST plan2.lst:800 N_GEN 0819 КОМАНДА 03 010 0006 СЧ БК6(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660150414100006
    emit_word(W_0320, f);
    // --- WORD 0321 @ 011501 ---
// GENERATED/FROM-LST plan2.lst:802 N_GEN 0821 КОМАНДА 16 24 00001 УИА 1(М16) И
// Е44П42
// GENERATED/FROM-LST plan2.lst:803 N_GEN 0822 КОМАНДА 01 30 01504 11504 ПБ
// СТАКВ ПО СТАКВ
// COMMENT-SOURCE plan2.be:761 какой-то явный хак стало -- было
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000107001504
    emit_word(W_0321, f);
    // --- WORD 0322 @ 011502 ---
// GENERATED/FROM-LST plan2.lst:804 N_GEN 0823 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST plan2.lst:805 N_GEN 0824 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007400230000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 011503 ---
// GENERATED/FROM-LST plan2.lst:806 N_GEN 0825 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001602200000
    emit_word(W_0323, f);
    // === SECTION: СТАКВ ===
    // --- WORD 0324 @ 011504 ---
// GENERATED/FROM-LST plan2.lst:808 N_GEN 0826 КОМАНДА 00 042 0016 СТАКВ СЧИ М16
// GENERATED/FROM-LST plan2.lst:809 N_GEN 0827 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001600360070
    emit_word(W_0324, f);
    // --- WORD 0325 @ 011505 ---
// GENERATED/FROM-LST plan2.lst:810 N_GEN 0828 КОМАНДА 12 000 0000 ЗП
// КВНЗАД(М12)
// GENERATED/FROM-LST plan2.lst:811 N_GEN 0829 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000011700420010
    emit_word(W_0325, f);
    // --- WORD 0326 @ 011506 ---
// GENERATED/FROM-LST plan2.lst:812 N_GEN 0830 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST plan2.lst:813 N_GEN 0831 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007500150155
    emit_word(W_0326, f);
    // === SECTION: ФОРИПЗ ===
    // --- WORD 0327 @ 011507 ---
// GENERATED/FROM-LST plan2.lst:814 N_GEN 0832 КОМАНДА 00 015 0103 ФОРИПЗ ИЛИ
// Е48
// GENERATED/FROM-LST plan2.lst:815 N_GEN 0833 КОМАНДА 12 013 0000 СЛЦ
// КВНЗАД(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/КВНЗАД=000117 +extra 30000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010350130117
    emit_word(W_0327, f);
    // --- WORD 0328 @ 011510 ---
// GENERATED/FROM-LST plan2.lst:816 N_GEN 0834 КОМАНДА 12 000 0000 ЗП
// КВНЗАД(М12)
// GENERATED/FROM-LST plan2.lst:821 N_GEN 0839 КОМАНДА 07 22 0000 МОДА ТОМА-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// COMMENT-SOURCE plan2.be:786 ********* ВНЕСЕНИЕ КУСКОВ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5000011736200000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 011511 ---
// GENERATED/FROM-LST plan2.lst:822 N_GEN 0840 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST plan2.lst:824 N_GEN 0842 КОМАНДА 12 22 0000 МОДА
// ОБЩТОМ(М12)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5640000052200071
    emit_word(W_0329, f);
    // --- WORD 0330 @ 011512 ---
// GENERATED/FROM-LST plan2.lst:825 N_GEN 0843 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST plan2.lst:826 N_GEN 0844 КОМАНДА 15 24 77720 УИА -48(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000066477720
    emit_word(W_0330, f);
    // === SECTION: ФОРКУС ===
    // --- WORD 0331 @ 011513 ---
// GENERATED/FROM-LST plan2.lst:827 N_GEN 0845 КОМАНДА 13 010 0000 ФОРКУС СЧ
// (М13)
// GENERATED/FROM-LST plan2.lst:828 N_GEN 0846 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000000120163
    emit_word(W_0331, f);
    // --- WORD 0332 @ 011514 ---
// GENERATED/FROM-LST plan2.lst:829 N_GEN 0847 КОМАНДА 01 26 01524 11524 ПО
// ГОТКУС
// GENERATED/FROM-LST plan2.lst:830 N_GEN 0848 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660152454100000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 011515 ---
// GENERATED/FROM-LST plan2.lst:831 N_GEN 0849 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST plan2.lst:832 N_GEN 0850 КОМАНДА 01 26 01520 11520 ПО
// НКУСОК
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010306601520
    emit_word(W_0333, f);
    // --- WORD 0334 @ 011516 ---
// GENERATED/FROM-LST plan2.lst:833 N_GEN 0851 КОМАНДА 13 012 0000  НТЖ   (М13)
// GENERATED/FROM-LST plan2.lst:834 N_GEN 0852 КОМАНДА 15 036 0120 СДА
// 64+16(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5412000064360120
    emit_word(W_0334, f);
    // --- WORD 0335 @ 011517 ---
// GENERATED/FROM-LST plan2.lst:835 N_GEN 0853 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST plan2.lst:836 N_GEN 0854 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6015000060000000
    emit_word(W_0335, f);
    // === SECTION: НКУСОК ===
    // --- WORD 0336 @ 011520 ---
// GENERATED/FROM-LST plan2.lst:837 N_GEN 0855 КОМАНДА 15 25 00020 НКУСОК СЛИА
// 16(М15)
// GENERATED/FROM-LST plan2.lst:838 N_GEN 0856 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6650002056500001
    emit_word(W_0336, f);
    // --- WORD 0337 @ 011521 ---
// GENERATED/FROM-LST plan2.lst:839 N_GEN 0857 КОМАНДА 01 22 01513 11513 МОДА
// ФОРКУС
// GENERATED/FROM-LST plan2.lst:840 N_GEN 0858 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620151367500000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 011522 ---
// GENERATED/FROM-LST plan2.lst:841 N_GEN 0859 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST plan2.lst:842 N_GEN 0860 КОМАНДА 15 24 77720 УИА -48(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6250000166477720
    emit_word(W_0338, f);
    // --- WORD 0339 @ 011523 ---
// GENERATED/FROM-LST plan2.lst:843 N_GEN 0861 КОМАНДА 01 30 01513 11513 ПБ
// ФОРКУС
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700151302200000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 011524 ---
// GENERATED/FROM-LST plan2.lst:850 N_GEN 0867 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST plan2.lst:851 N_GEN 0868 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// COMMENT-SOURCE plan2.be:821 ********* ЧТЕНИЕ ДОПОЛНИТЕЛЬНОГО М.К. **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001100110436
    emit_word(W_0340, f);
    // --- WORD 0341 @ 011525 ---
// GENERATED/FROM-LST plan2.lst:852 N_GEN 0869 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST plan2.lst:853 N_GEN 0870 КОМАНДА 01 045 0013 СЛИ М13(М1)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001304450013
    emit_word(W_0341, f);
    // --- WORD 0342 @ 011526 ---
// GENERATED/FROM-LST plan2.lst:854 N_GEN 0871 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST plan2.lst:855 N_GEN 0872 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001100360104
    emit_word(W_0342, f);
    // --- WORD 0343 @ 011527 ---
// GENERATED/FROM-LST plan2.lst:856 N_GEN 0873 КОМАНДА 00 006 0161 ВЧОБ Е2
// СЕКТОР М.К.
// GENERATED/FROM-LST plan2.lst:857 N_GEN 0874 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0006016100370007
    emit_word(W_0343, f);
    // --- WORD 0344 @ 011530 ---
// GENERATED/FROM-LST plan2.lst:858 N_GEN 0875 КОМАНДА 01 27 01532 11532 ПЕ
// НЕМК0 ДОП.М.К.
// GENERATED/FROM-LST plan2.lst:861 N_GEN 0876 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0670153232400001
    emit_word(W_0344, f);
    // --- WORD 0345 @ 011531 ---
// GENERATED/FROM-LST plan2.lst:862 N_GEN 0877 КОМАНДА 01 30 01541 11541 ПБ ЕМК1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0700154102200000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 011532 ---
// GENERATED/FROM-LST plan2.lst:865 N_GEN 0879 КОМАНДА 13 25 00400 СЛИА 256(М13)
// ДОП.М.К. - В 1-Й АБЗАЦ
// GENERATED/FROM-LST plan2.lst:866 N_GEN 0880 КОМАНДА 07 015 0000 ИЛИ
// РУСМК-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5650040034150000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 011533 ---
// GENERATED/FROM-LST plan2.lst:867 N_GEN 0881 КОМАНДА 00 015 0150  ИЛИ   Е11
// GENERATED/FROM-LST plan2.lst:868 N_GEN 0882 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015034000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 011534 ---
// GENERATED/FROM-LST plan2.lst:869 N_GEN 0883 КОМАНДА 07 012 0000 НТЖ
// РУСМК1-Б(М)
// GENERATED/FROM-LST plan2.lst:870 N_GEN 0884 КОМАНДА 01 26 01541 11541 ПО ЕМК1
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000006601541
    emit_word(W_0348, f);
    // --- WORD 0349 @ 011535 ---
// GENERATED/FROM-LST plan2.lst:871 N_GEN 0885 КОМАНДА 07 010 0000 СЧ
// РУСМК1-Б(М)
// GENERATED/FROM-LST plan2.lst:872 N_GEN 0886 КОМАНДА 01 26 01537 11537 ПО
// ЧИТМК1 И
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006601537
    emit_word(W_0349, f);
    // --- WORD 0350 @ 011536 ---
// GENERATED/FROM-LST plan2.lst:874 N_GEN 0887 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0350, f);
    // === SECTION: ЧИТМК1 ===
    // --- WORD 0351 @ 011537 ---
// GENERATED/FROM-LST plan2.lst:875 N_GEN 0888 КОМАНДА 07 010 0000 ЧИТМК1 СЧ
// РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:876 N_GEN 0889 КОМАНДА 07 000 0000 ЗП
// РУСМК1-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000034000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 011540 ---
// GENERATED/FROM-LST plan2.lst:878 N_GEN 0890 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0352, f);
    // --- WORD 0353 @ 011541 ---
// GENERATED/FROM-LST plan2.lst:882 N_GEN 0894 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST plan2.lst:883 N_GEN 0895 КОМАНДА 03 010 0006 СЧ БК6(М3)
// COMMENT-SOURCE plan2.be:848 ********* ЗАПОЛНЕНИЕ МАЛОГО КАТАЛОГА **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000314100006
    emit_word(W_0353, f);
    // --- WORD 0354 @ 011542 ---
// GENERATED/FROM-LST plan2.lst:884 N_GEN 0896 КОМАНДА 13 000 0240 ЗП ТЕР(М13)
// GENERATED/FROM-LST plan2.lst:885 N_GEN 0897 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5400024014100000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 011543 ---
// GENERATED/FROM-LST plan2.lst:886 N_GEN 0898 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST plan2.lst:887 N_GEN 0899 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013500110516
    emit_word(W_0355, f);
    // --- WORD 0356 @ 011544 ---
// GENERATED/FROM-LST plan2.lst:888 N_GEN 0900 КОМАНДА 01 26 01555 11555 ПО
// ГТТЕРМ НЕТ ТЕРМИНАЛА
// GENERATED/FROM-LST plan2.lst:889 N_GEN 0901 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660155500400016
    emit_word(W_0356, f);
    // --- WORD 0357 @ 011545 ---
// GENERATED/FROM-LST plan2.lst:890 N_GEN 0902 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST plan2.lst:891 N_GEN 0903 КОМАНДА 01 26 01547 11547 ПО
// ПРОСТТ ТЕРМИНАЛ НЕ АС
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011015206601547
    emit_word(W_0357, f);
    // --- WORD 0358 @ 011546 ---
// GENERATED/FROM-LST plan2.lst:892 N_GEN 0904 КОМАНДА 16 010 0000 СЧ
// ТАС-256(М16)
// GENERATED/FROM-LST plan2.lst:893 N_GEN 0905 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТАС=002445 -literal 00400 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010204500400016
    emit_word(W_0358, f);
    // === SECTION: ПРОСТТ ===
    // --- WORD 0359 @ 011547 ---
// GENERATED/FROM-LST plan2.lst:894 N_GEN 0906 КОМАНДА 13 010 0240 ПРОСТТ СЧ
// ТЕР(М13)
// GENERATED/FROM-LST plan2.lst:895 N_GEN 0907 КОМАНДА 00 011 0000  И     Е34П1
// GENERATED/FROM-LST/N2 R: +КИТ/Е34П1=072271 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5410024001112271
    emit_word(W_0359, f);
    // --- WORD 0360 @ 011550 ---
// GENERATED/FROM-LST plan2.lst:896 N_GEN 0908 КОМАНДА 13 000 0240 ЗП ТЕР(М13)
// GENERATED/FROM-LST plan2.lst:897 N_GEN 0909 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5400024000420016
    emit_word(W_0360, f);
    // --- WORD 0361 @ 011551 ---
// GENERATED/FROM-LST plan2.lst:898 N_GEN 0910 КОМАНДА 00 036 0036  СДА   64-34
// GENERATED/FROM-LST plan2.lst:899 N_GEN 0911 КОМАНДА 13 015 0240 ИЛИ ТЕР(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036003654150240
    emit_word(W_0361, f);
    // --- WORD 0362 @ 011552 ---
// GENERATED/FROM-LST plan2.lst:900 N_GEN 0912 КОМАНДА 13 000 0240 ЗП ТЕР(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-lst-partial UNVERIFIED OBJECT
// 5400024000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 011553 ---
// GENERATED/FROM-LST plan2.lst:902 N_GEN 0915 КОМАНДА 16 010 0102 СЧ Е48-1(М16)
// GENERATED/FROM-LST plan2.lst:903 N_GEN 0916 КОМАНДА 00 015 0000  ИЛИ   ШЗНКТ
// GENERATED/FROM-LST/N2 R: +МОТТ/ШЗНКТ=077003 +extra 50000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7010010201157003
    emit_word(W_0363, f);
    // --- WORD 0364 @ 011554 ---
// GENERATED/FROM-LST plan2.lst:904 N_GEN 0917 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/FROM-LST plan2.lst:908 N_GEN 0921 КОМАНДА 03 010 0005 СЧ БК5(М3)
// GENERATED/FROM-LST/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0100700302200000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 011555 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000014100005
    emit_word(W_0365, f);
    // --- WORD 0366 @ 011556 ---
// GENERATED/FROM-LST plan2.lst:909 N_GEN 0922 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST plan2.lst:910 N_GEN 0923 КОМАНДА 13 000 0040 ЗП ИН(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023154000040
    emit_word(W_0366, f);
    // --- WORD 0367 @ 011557 ---
// GENERATED/FROM-LST plan2.lst:911 N_GEN 0924 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST plan2.lst:912 N_GEN 0925 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/FROM-LST/N2 R: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000001112116
    emit_word(W_0367, f);
    // --- WORD 0368 @ 011560 ---
// GENERATED/FROM-LST plan2.lst:913 N_GEN 0926 КОМАНДА 13 015 0040 ИЛИ ИН(М13)
// GENERATED/FROM-LST plan2.lst:914 N_GEN 0927 КОМАНДА 13 000 0040 ЗП ИН(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5415004054000040
    emit_word(W_0368, f);
    // --- WORD 0369 @ 011561 ---
// GENERATED/FROM-LST plan2.lst:915 N_GEN 0928 КОМАНДА 03 010 0000 СЧ БК0(М3)
// GENERATED/FROM-LST plan2.lst:916 N_GEN 0929 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000000360105
    emit_word(W_0369, f);
    // --- WORD 0370 @ 011562 ---
// GENERATED/FROM-LST plan2.lst:917 N_GEN 0930 КОМАНДА 00 011 0000  И     Е24П16
// GENERATED/FROM-LST plan2.lst:918 N_GEN 0931 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST/N2 L: +ДИСП70/Е24П16=000507 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011050700360077
    emit_word(W_0370, f);
    // --- WORD 0371 @ 011563 ---
// GENERATED/FROM-LST plan2.lst:919 N_GEN 0932 КОМАНДА 13 015 0040 ИЛИ ИН(М13)
// GENERATED/FROM-LST plan2.lst:920 N_GEN 0933 КОМАНДА 13 000 0040 ЗП ИН(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5415004054000040
    emit_word(W_0371, f);
    // --- WORD 0372 @ 011564 ---
// GENERATED/FROM-LST plan2.lst:921 N_GEN 0934 КОМАНДА 03 010 0007 СЧ БК7(М3)
// GENERATED/FROM-LST plan2.lst:922 N_GEN 0935 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000700360075
    emit_word(W_0372, f);
    // --- WORD 0373 @ 011565 ---
// GENERATED/FROM-LST plan2.lst:923 N_GEN 0936 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/FROM-LST plan2.lst:926 N_GEN 0937 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013200120166
    emit_word(W_0373, f);
    // --- WORD 0374 @ 011566 ---
// GENERATED/FROM-LST plan2.lst:927 N_GEN 0938 КОМАНДА 13 000 0060 ЗП ВВОД(М13)
// GENERATED/FROM-LST plan2.lst:930 N_GEN 0941 КОМАНДА 03 010 0006 СЧ БК6(М3)
// COMMENT-SOURCE plan2.be:893 ********* КОРРЕКЦИЯ ССЫЛОК **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5400006014100006
    emit_word(W_0374, f);
    // --- WORD 0375 @ 011567 ---
// GENERATED/FROM-LST plan2.lst:931 N_GEN 0942 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST plan2.lst:932 N_GEN 0943 КОМАНДА 03 000 0006 ЗП БК6(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015012414000006
    emit_word(W_0375, f);
    // --- WORD 0376 @ 011570 ---
// GENERATED/FROM-LST plan2.lst:933 N_GEN 0944 КОМАНДА 03 010 0007 СЧ БК7(М3)
// GENERATED/FROM-LST plan2.lst:934 N_GEN 0945 КОМАНДА 04 012 0007 НТЖ БК7(М4)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000720120007
    emit_word(W_0376, f);
    // --- WORD 0377 @ 011571 ---
// GENERATED/FROM-LST plan2.lst:935 N_GEN 0946 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST plan2.lst:936 N_GEN 0947 КОМАНДА 04 012 0007 НТЖ БК7(М4)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023120120007
    emit_word(W_0377, f);
    // --- WORD 0378 @ 011572 ---
// GENERATED/FROM-LST plan2.lst:937 N_GEN 0948 КОМАНДА 04 000 0007 ЗП БК7(М4)
// GENERATED/FROM-LST plan2.lst:938 N_GEN 0949 КОМАНДА 04 044 0003 УИИ М3(М4)
// ВОЗВРАТ ДЛЯ ПЕРЕХОДА НА СЛЕД.ЗАДАЧУ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2000000720440003
    emit_word(W_0378, f);
    // --- WORD 0379 @ 011573 ---
// GENERATED/FROM-LST plan2.lst:941 N_GEN 0952 КОМАНДА 02 010 0000 СЧ ПОРНЗ(М2)
// GENERATED/FROM-LST plan2.lst:942 N_GEN 0953 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST/N2 L: +ПЧКЗ/ПОРНЗ=000005 +extra 00000
// COMMENT-SOURCE plan2.be:904 ********* СЧЕТЧИК ЗАДАЧ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000500130132
    emit_word(W_0379, f);
    // --- WORD 0380 @ 011574 ---
// GENERATED/FROM-LST plan2.lst:943 N_GEN 0954 КОМАНДА 02 012 0000 НТЖ ПОРНЗ(М2)
// GENERATED/FROM-LST plan2.lst:944 N_GEN 0955 КОМАНДА 00 011 0000  И     Е36П25
// GENERATED/FROM-LST/N2 L: +ПЧКЗ/ПОРНЗ=000005 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е36П25=000226 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1012000500110226
    emit_word(W_0380, f);
    // --- WORD 0381 @ 011575 ---
// GENERATED/FROM-LST plan2.lst:945 N_GEN 0956 КОМАНДА 02 012 0000 НТЖ ПОРНЗ(М2)
// GENERATED/FROM-LST plan2.lst:946 N_GEN 0957 КОМАНДА 02 000 0000 ЗП ПОРНЗ(М2)
// GENERATED/FROM-LST/N2 L: +ПЧКЗ/ПОРНЗ=000005 +extra 20000
// GENERATED/FROM-LST/N2 R: +ПЧКЗ/ПОРНЗ=000005 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1012000510000005
    emit_word(W_0381, f);
    // --- WORD 0382 @ 011576 ---
// GENERATED/FROM-LST plan2.lst:949 N_GEN 0960 КОМАНДА 00 010 0000  СЧ    ШКВМК
// GENERATED/FROM-LST plan2.lst:950 N_GEN 0961 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/FROM-LST/N2 L: +КИТ/ШКВМК=072330 +extra 00000
// COMMENT-SOURCE plan2.be:912 ********* СНЯТИЕ ПРИЗНАКА ТОМОВ УПР.ЗАДАЧ
// **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110233044110102
    emit_word(W_0382, f);
    // --- WORD 0383 @ 011577 ---
// GENERATED/FROM-LST plan2.lst:951 N_GEN 0962 КОМАНДА 01 26 01624 11624 ПО НУПР
// GENERATED/FROM-LST plan2.lst:952 N_GEN 0963 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660162400100000
    emit_word(W_0383, f);
    // === SECTION: ЦУПР ===
    // --- WORD 0384 @ 011600 ---
// GENERATED/FROM-LST plan2.lst:953 N_GEN 0964 КОМАНДА 07 000 0000 ЦУПР ЗП
// РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:954 N_GEN 0965 КОМАНДА 07 22 0000 МОДА ТОМА-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000036200000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 011601 ---
// GENERATED/FROM-LST plan2.lst:955 N_GEN 0966 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000002200000
    emit_word(W_0385, f);
    // === SECTION: ЦУПРТ ===
    // --- WORD 0386 @ 011602 ---
// GENERATED/FROM-LST plan2.lst:957 N_GEN 0967 КОМАНДА 14 010 0000 ЦУПРТ СЧ
// (М14)
// GENERATED/FROM-LST plan2.lst:958 N_GEN 0968 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6010000000120163
    emit_word(W_0386, f);
    // --- WORD 0387 @ 011603 ---
// GENERATED/FROM-LST plan2.lst:959 N_GEN 0969 КОМАНДА 01 26 01622 11622 ПО
// НУПРТ КОНЕЦ ТОМОВ
// GENERATED/FROM-LST plan2.lst:960 N_GEN 0970 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660162260100000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 011604 ---
// GENERATED/FROM-LST plan2.lst:961 N_GEN 0971 КОМАНДА 00 011 0000  И     ЕТЗНУП
// GENERATED/FROM-LST plan2.lst:962 N_GEN 0972 КОМАНДА 01 26 01621 11621 ПО
// КУПРТ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕТЗНУП=000140 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011014006601621
    emit_word(W_0388, f);
    // --- WORD 0389 @ 011605 ---
// GENERATED/FROM-LST plan2.lst:963 N_GEN 0973 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST plan2.lst:964 N_GEN 0974 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6010000000110147
    emit_word(W_0389, f);
    // --- WORD 0390 @ 011606 ---
// GENERATED/FROM-LST plan2.lst:965 N_GEN 0975 КОМАНДА 07 012 0000 НТЖ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:966 N_GEN 0976 КОМАНДА 01 27 01621 11621 ПЕ
// КУПРТ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000006701621
    emit_word(W_0390, f);
    // --- WORD 0391 @ 011607 ---
// GENERATED/FROM-LST plan2.lst:967 N_GEN 0977 КОМАНДА 07 010 0000 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:968 N_GEN 0978 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000360063
    emit_word(W_0391, f);
    // --- WORD 0392 @ 011610 ---
// GENERATED/FROM-LST plan2.lst:969 N_GEN 0979 КОМАНДА 07 013 0000 СЛЦ
// ЗОНПАР-Б(М)
// GENERATED/FROM-LST plan2.lst:970 N_GEN 0980 КОМАНДА 01 22 01710 11710 МОДА
// ДАЙЗОН
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3413000006201710
    emit_word(W_0392, f);
    // --- WORD 0393 @ 011611 ---
// GENERATED/FROM-LST plan2.lst:972 N_GEN 0981 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000057100000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 011612 ---
// GENERATED/FROM-LST plan2.lst:973 N_GEN 0982 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST plan2.lst:974 N_GEN 0983 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6010000000360101
    emit_word(W_0394, f);
    // --- WORD 0395 @ 011613 ---
// GENERATED/FROM-LST plan2.lst:975 N_GEN 0984 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST plan2.lst:976 N_GEN 0985 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023100400015
    emit_word(W_0395, f);
    // --- WORD 0396 @ 011614 ---
// GENERATED/FROM-LST plan2.lst:977 N_GEN 0986 КОМАНДА 15 045 0016 СЛИ М16(М15)
// GENERATED/FROM-LST plan2.lst:978 N_GEN 0987 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6445001660100000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 011615 ---
// GENERATED/FROM-LST plan2.lst:979 N_GEN 0988 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST plan2.lst:980 N_GEN 0989 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011016200120162
    emit_word(W_0397, f);
    // --- WORD 0398 @ 011616 ---
// GENERATED/FROM-LST plan2.lst:981 N_GEN 0990 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST plan2.lst:982 N_GEN 0991 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001500100103
    emit_word(W_0398, f);
    // --- WORD 0399 @ 011617 ---
// GENERATED/FROM-LST plan2.lst:983 N_GEN 0992 КОМАНДА 15 026 0000 СД КСО(М15)
// GENERATED/FROM-LST plan2.lst:984 N_GEN 0993 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 L: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6426306600120163
    emit_word(W_0399, f);
    // --- WORD 0400 @ 011620 ---
// GENERATED/FROM-LST plan2.lst:985 N_GEN 0994 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/FROM-LST plan2.lst:986 N_GEN 0995 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7011000070000000
    emit_word(W_0400, f);
    // === SECTION: КУПРТ ===
    // --- WORD 0401 @ 011621 ---
// GENERATED/FROM-LST plan2.lst:987 N_GEN 0996 КОМАНДА 14 25 00001 КУПРТ СЛИА
// 1(М14)
// GENERATED/FROM-LST plan2.lst:988 N_GEN 0997 КОМАНДА 01 30 01602 11602 ПБ
// ЦУПРТ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6250000107001602
    emit_word(W_0401, f);
    // === SECTION: НУПРТ ===
    // --- WORD 0402 @ 011622 ---
// GENERATED/FROM-LST plan2.lst:991 N_GEN 0998 КОМАНДА 07 010 0000 НУПРТ СЧ
// РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:992 N_GEN 0999 КОМАНДА 01 27 01624 11624 ПЕ НУПР
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006701624
    emit_word(W_0402, f);
    // --- WORD 0403 @ 011623 ---
// GENERATED/FROM-LST plan2.lst:993 N_GEN 1000 КОМАНДА 00 010 0147  СЧ    Е12
// GENERATED/FROM-LST plan2.lst:994 N_GEN 1001 КОМАНДА 01 30 01600 11600 ПБ ЦУПР
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010014707001600
    emit_word(W_0403, f);
    // --- WORD 0404 @ 011624 ---
// GENERATED/FROM-LST plan2.lst:998 N_GEN 1005 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST plan2.lst:999 N_GEN 1006 КОМАНДА 01 30 01067 11067 ПБ
// ЗАДАЧА
// COMMENT-SOURCE plan2.be:957 ********* ВКЛЮЧЕНИЕ ЗАДАЧИ **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2640000107001067
    emit_word(W_0404, f);
    // --- WORD 0405 @ 011625 ---
// GENERATED/FROM-LST plan2.lst:1059 N_GEN 1011 КОМАНДА 07 010 0000 СЧ
// ТЕКПРТ-Б(М)
// GENERATED/FROM-LST plan2.lst:1060 N_GEN 1012 КОМАНДА 00 013 0000 СЛЦ Е39П37
// СВС: П7
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КИТ/Е39П37=072136 +extra 30000
// COMMENT-SOURCE plan2.be:962 ********* КОНЕЦ ЗАДАЧ **********
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000001132136
    emit_word(W_0405, f);
    // --- WORD 0406 @ 011626 ---
// GENERATED/FROM-LST plan2.lst:1061 N_GEN 1013 КОМАНДА 00 011 0000 И Е39П37
// --"--
// GENERATED/FROM-LST plan2.lst:1062 N_GEN 1014 КОМАНДА 07 000 0000 ЗП
// ТЕКПРТ-Б(М)
// GENERATED/FROM-LST/N2 L: +КИТ/Е39П37=072136 +extra 10000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0111213634000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 011627 ---
// GENERATED/FROM-LST plan2.lst:1063 N_GEN 1015 КОМАНДА 02 044 0003 УИИ М3(М2)
// GENERATED/FROM-LST plan2.lst:1064 N_GEN 1016 КОМАНДА 01 27 01067 11067 ПЕ
// ЗАДАЧА
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1044000306701067
    emit_word(W_0407, f);
    // --- WORD 0408 @ 011630 ---
// GENERATED/FROM-LST plan2.lst:1067 N_GEN 1019 КОМАНДА 01 22 01632 11632 МОДА
// НЗПБК
// GENERATED/FROM-LST plan2.lst:1068 N_GEN 1020 КОМАНДА 05 34 00000  ПИО   (М5)
// COMMENT-SOURCE plan2.be:971 ********* ЗАПИСЬ Б.К. **********
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620163227400000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 011631 ---
// GENERATED/FROM-LST plan2.lst:1069 N_GEN 1021 КОМАНДА 07 010 0000 СЧ
// РУСБК-Б(М)
// GENERATED/FROM-LST plan2.lst:1070 N_GEN 1022 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000073105224
    emit_word(W_0409, f);
    // === SECTION: НЗПБК ===
    // --- WORD 0410 @ 011632 ---
// GENERATED/FROM-LST plan2.lst:1071 N_GEN 1023 КОМАНДА 07 010 0000 НЗПБК СЧ
// КУСЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1072 N_GEN 1024 КОМАНДА 01 26 01635 11635 ПО
// НЗПЗОН
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006601635
    emit_word(W_0410, f);
    // --- WORD 0411 @ 011633 ---
// GENERATED/FROM-LST plan2.lst:1074 N_GEN 1025 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105224
    emit_word(W_0411, f);
    // --- WORD 0412 @ 011634 ---
// GENERATED/FROM-LST plan2.lst:1075 N_GEN 1026 КОМАНДА 07 010 0000 СЧ
// КУСЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1076 N_GEN 1027 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000067104516
    emit_word(W_0412, f);
    // === SECTION: НЗПЗОН ===
    // --- WORD 0413 @ 011635 ---
// GENERATED/FROM-LST plan2.lst:1077 N_GEN 1028 КОМАНДА 07 010 0000 НЗПЗОН СЧ
// РУСБК-Б(М)
// GENERATED/FROM-LST plan2.lst:1078 N_GEN 1029 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000067175150
    emit_word(W_0413, f);
    // --- WORD 0414 @ 011636 ---
// GENERATED/FROM-LST plan2.lst:1079 N_GEN 1030 КОМАНДА 07 010 0000 СЧ
// РУСБК-Б(М)
// GENERATED/FROM-LST plan2.lst:1082 N_GEN 1034 КОМАНДА 07 30 0000 ПБ ВЫХОД-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000067104516
    emit_word(W_0414, f);
    // --- WORD 0415 @ 011637 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000037000000
    emit_word(W_0415, f);
    // === SECTION: ПЕРЕВР ===
    // --- WORD 0416 @ 011640 ---
// GENERATED/FROM-LST plan2.lst:1095 N_GEN 1044 КОМАНДА 07 000 0000 ЗП РАЯ-Б(М)
// GENERATED/FROM-LST plan2.lst:1096 N_GEN 1045 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE plan2.be:988 ********* П Е Р Е В Р **********
// COMMENT-SOURCE plan2.be:989 ВХОД: СМ = КУС ЗОНЫ
// COMMENT-SOURCE plan2.be:990 М16= 1 - ЗОНА СЧИТАНА
// COMMENT-SOURCE plan2.be:991 ВЫХОД ПО М12: М6 = 1 - ТРЕБУЕТСЯ ЗАПИСЬ
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000110513
    emit_word(W_0416, f);
    // --- WORD 0417 @ 011641 ---
// GENERATED/FROM-LST plan2.lst:1097 N_GEN 1046 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST plan2.lst:1098 N_GEN 1047 КОМАНДА 13 24 77761 УИА -15(М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001556477761
    emit_word(W_0417, f);
    // --- WORD 0418 @ 011642 ---
// GENERATED/FROM-LST plan2.lst:1099 N_GEN 1048 КОМАНДА 01 044 0014 УИИ М14(М1)
// GENERATED/FROM-LST plan2.lst:1100 N_GEN 1049 КОМАНДА 01 26 01645 11645 ПО
// ГТСЕКТ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0444001406601645
    emit_word(W_0418, f);
    // --- WORD 0419 @ 011643 ---
// GENERATED/FROM-LST plan2.lst:1101 N_GEN 1050 КОМАНДА 14 25 00400 СЛИА
// 256(М14)
// GENERATED/FROM-LST plan2.lst:1102 N_GEN 1051 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6250040000120162
    emit_word(W_0419, f);
    // --- WORD 0420 @ 011644 ---
// GENERATED/FROM-LST plan2.lst:1103 N_GEN 1052 КОМАНДА 01 26 01645 11645 ПО
// ГТСЕКТ
// GENERATED/FROM-LST plan2.lst:1105 N_GEN 1054 КОМАНДА 13 24 77762 УИА -14(М13)
// COMMENT-SOURCE plan2.be:1003 СЛИА 2(М14)
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0660164556477762
    emit_word(W_0420, f);
    // === SECTION: ГТСЕКТ ===
    // --- WORD 0421 @ 011645 ---
// GENERATED/FROM-LST plan2.lst:1106 N_GEN 1055 КОМАНДА 15 22 00000 ГТСЕКТ МОДА
// (М15)
// GENERATED/FROM-LST plan2.lst:1107 N_GEN 1056 КОМАНДА 07 010 0000 СЧ
// ШКАНМК-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6620000034100000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 011646 ---
// GENERATED/FROM-LST plan2.lst:1108 N_GEN 1057 КОМАНДА 07 000 0000 ЗП РАЯ1-Б(М)
// GENERATED/FROM-LST plan2.lst:1109 N_GEN 1058 КОМАНДА 00 011 0000  И     ШКРЗ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +КАЧКА/ШКРЗ=072103 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000001112103
    emit_word(W_0422, f);
    // --- WORD 0423 @ 011647 ---
// GENERATED/FROM-LST plan2.lst:1110 N_GEN 1059 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/FROM-LST plan2.lst:1111 N_GEN 1060 КОМАНДА 01 22 01652 11652 МОДА
// ЕСЕКТ
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5260000006201652
    emit_word(W_0423, f);
    // --- WORD 0424 @ 011650 ---
// GENERATED/FROM-LST plan2.lst:1112 N_GEN 1061 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST plan2.lst:1113 N_GEN 1062 КОМАНДА 07 010 0000 СЧ РАЯ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 7350000034100000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 011651 ---
// GENERATED/FROM-LST plan2.lst:1117 N_GEN 1066 КОМАНДА 07 010 0000 СЧ РАЯ1-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0425, f);
    // === SECTION: ЕСЕКТ ===
    // --- WORD 0426 @ 011652 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000034100000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 011653 ---
// GENERATED/FROM-LST plan2.lst:1118 N_GEN 1067 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST plan2.lst:1121 N_GEN 1068 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400016
    emit_word(W_0427, f);
    // === SECTION: ЦЗАДМК ===
    // --- WORD 0428 @ 011654 ---
// GENERATED/FROM-LST plan2.lst:1122 N_GEN 1069 КОМАНДА 00 010 0000 ЦЗАДМК СЧ
// ШКРЗ
// GENERATED/FROM-LST plan2.lst:1123 N_GEN 1070 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0110210370110102
    emit_word(W_0428, f);
    // --- WORD 0429 @ 011655 ---
// GENERATED/FROM-LST plan2.lst:1124 N_GEN 1071 КОМАНДА 01 26 01666 11666 ПО
// КЗАДМК
// GENERATED/FROM-LST plan2.lst:1125 N_GEN 1072 КОМАНДА 16 23 0000 МОД
// ТУСП-1(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660166672302222
    emit_word(W_0429, f);
    // --- WORD 0430 @ 011656 ---
// GENERATED/FROM-LST plan2.lst:1126 N_GEN 1073 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST plan2.lst:1127 N_GEN 1074 КОМАНДА 15 010 0043 СЧ 35(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6640000064100043
    emit_word(W_0430, f);
    // --- WORD 0431 @ 011657 ---
// GENERATED/FROM-LST plan2.lst:1128 N_GEN 1075 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST plan2.lst:1129 N_GEN 1076 КОМАНДА 14 000 0100 ЗП ВРОС(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036014060000100
    emit_word(W_0431, f);
    // --- WORD 0432 @ 011660 ---
// GENERATED/FROM-LST plan2.lst:1130 N_GEN 1077 КОМАНДА 15 010 0041 СЧ 33(М15)
// GENERATED/FROM-LST plan2.lst:1131 N_GEN 1078 КОМАНДА 07 011 0000 И
// Е48П26-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410004134110000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 011661 ---
// GENERATED/FROM-LST plan2.lst:1132 N_GEN 1079 КОМАНДА 14 015 0100 ИЛИ
// ВРОС(М14)
// GENERATED/FROM-LST plan2.lst:1133 N_GEN 1080 КОМАНДА 14 000 0100 ЗП ВРОС(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6015010060000100
    emit_word(W_0433, f);
    // --- WORD 0434 @ 011662 ---
// GENERATED/FROM-LST plan2.lst:1134 N_GEN 1081 КОМАНДА 15 010 0000 СЧ ЯЧВР(М15)
// GENERATED/FROM-LST plan2.lst:1135 N_GEN 1082 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6410006600360147
    emit_word(W_0434, f);
    // --- WORD 0435 @ 011663 ---
// GENERATED/FROM-LST plan2.lst:1136 N_GEN 1083 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST plan2.lst:1137 N_GEN 1084 КОМАНДА 14 015 0100 ИЛИ
// ВРОС(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036006060150100
    emit_word(W_0435, f);
    // --- WORD 0436 @ 011664 ---
// GENERATED/FROM-LST plan2.lst:1138 N_GEN 1085 КОМАНДА 14 000 0100 ЗП ВРОС(М14)
// GENERATED/FROM-LST plan2.lst:1139 N_GEN 1086 КОМАНДА 15 010 0047 СЧ 39(М15)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6000010064100047
    emit_word(W_0436, f);
    // --- WORD 0437 @ 011665 ---
// GENERATED/FROM-LST plan2.lst:1140 N_GEN 1087 КОМАНДА 14 000 0101 ЗП ВРЕР(М14)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6000010102200000
    emit_word(W_0437, f);
    // === SECTION: КЗАДМК ===
    // --- WORD 0438 @ 011666 ---
// GENERATED/FROM-LST plan2.lst:1142 N_GEN 1088 КОМАНДА 14 25 00002 КЗАДМК СЛИА
// 2(М14)
// GENERATED/FROM-LST plan2.lst:1143 N_GEN 1089 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6250000272500001
    emit_word(W_0438, f);
    // --- WORD 0439 @ 011667 ---
// GENERATED/FROM-LST plan2.lst:1144 N_GEN 1090 КОМАНДА 01 22 01654 11654 МОДА
// ЦЗАДМК
// GENERATED/FROM-LST plan2.lst:1145 N_GEN 1091 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0620165457700000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 011670 ---
// GENERATED/FROM-LST plan2.lst:1146 N_GEN 1092 КОМАНДА 06 24 00001  УИА   1(М6)
// GENERATED/FROM-LST plan2.lst:1147 N_GEN 1093 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3240000153000000
    emit_word(W_0440, f);
    // === SECTION: НАЧТОМ ===
    // --- WORD 0441 @ 011671 ---
// GENERATED/FROM-LST plan2.lst:1159 N_GEN 1102 КОМАНДА 00 042 0016 НАЧТОМ СЧИ
// М16
// GENERATED/FROM-LST plan2.lst:1160 N_GEN 1103 КОМАНДА 07 000 0000 ЗП КУДА-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// COMMENT-SOURCE plan2.be:1044 ********* Д А Й Т О М **********
// COMMENT-SOURCE plan2.be:1045 НАЧАЛЬНЫЙ ВХОД -  ПВ НАЧТОМ(М16)
// COMMENT-SOURCE plan2.be:1046 ПОСЛЕДУЮЩИЕ ВХОДЫ - ПБ ДАЙТОМ
// COMMENT-SOURCE plan2.be:1048 ПРИ ВЫХОДЕ: СМ = ТЕКТОМ = КВАНТ ТОМА
// COMMENT-SOURCE plan2.be:1049 ТЕКНОМ = N ТОМА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001634000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 011672 ---
// GENERATED/FROM-LST plan2.lst:1161 N_GEN 1104 КОМАНДА 03 010 0001 СЧ БК1(М3)
// GENERATED/FROM-LST plan2.lst:1162 N_GEN 1105 КОМАНДА 07 000 0000 ЗП
// ТЕКЯЧТ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000134000000
    emit_word(W_0442, f);
    // === SECTION: ДАЙТОМ ===
    // --- WORD 0443 @ 011673 ---
// GENERATED/FROM-LST plan2.lst:1163 N_GEN 1106 КОМАНДА 07 010 0000 ДАЙТОМ СЧ
// ТЕКЯЧТ-Б(М)
// GENERATED/FROM-LST plan2.lst:1164 N_GEN 1107 КОМАНДА 01 26 01702 11702 ПО
// НОВСЛ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006601702
    emit_word(W_0443, f);
    // --- WORD 0444 @ 011674 ---
// GENERATED/FROM-LST plan2.lst:1165 N_GEN 1108 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST plan2.lst:1166 N_GEN 1109 КОМАНДА 07 000 0000 ЗП
// ТЕКЯЧТ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006034000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 011675 ---
// GENERATED/FROM-LST plan2.lst:1167 N_GEN 1110 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST plan2.lst:1168 N_GEN 1111 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0031000000150144
    emit_word(W_0445, f);
    // --- WORD 0446 @ 011676 ---
// GENERATED/FROM-LST plan2.lst:1169 N_GEN 1112 КОМАНДА 00 012 0144  НТЖ   Е15
// GENERATED/FROM-LST plan2.lst:1170 N_GEN 1113 КОМАНДА 07 000 0000 ЗП
// ТЕКТОМ-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014434000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 011677 ---
// GENERATED/FROM-LST plan2.lst:1171 N_GEN 1114 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST plan2.lst:1172 N_GEN 1115 КОМАНДА 07 000 0000 ЗП
// ТЕКНОМ-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023034000000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 011700 ---
// GENERATED/FROM-LST plan2.lst:1173 N_GEN 1116 КОМАНДА 07 010 0000 СЧ
// ТЕКТОМ-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000002200000
    emit_word(W_0448, f);
    // === SECTION: КОНТОМ ===
    // --- WORD 0449 @ 011701 ---
// GENERATED/FROM-LST plan2.lst:1175 N_GEN 1117 КОМАНДА 07 23 0000 КОНТОМ МОД
// КУДА-Б(М)
// GENERATED/FROM-LST plan2.lst:1176 N_GEN 1118 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000003000000
    emit_word(W_0449, f);
    // === SECTION: НОВСЛ ===
    // --- WORD 0450 @ 011702 ---
// GENERATED/FROM-LST plan2.lst:1177 N_GEN 1119 КОМАНДА 07 010 0000 НОВСЛ СЧ
// КУДА-Б(М)
// GENERATED/FROM-LST plan2.lst:1178 N_GEN 1120 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000000130132
    emit_word(W_0450, f);
    // --- WORD 0451 @ 011703 ---
// GENERATED/FROM-LST plan2.lst:1179 N_GEN 1121 КОМАНДА 07 000 0000 ЗП КУДА-Б(М)
// GENERATED/FROM-LST plan2.lst:1180 N_GEN 1122 КОМАНДА 00 011 0000 И Е26Е25
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000110511
    emit_word(W_0451, f);
    // --- WORD 0452 @ 011704 ---
// GENERATED/FROM-LST plan2.lst:1181 N_GEN 1123 КОМАНДА 01 26 01701 11701 ПО
// КОНТОМ
// GENERATED/FROM-LST plan2.lst:1182 N_GEN 1124 КОМАНДА 07 010 0000 СЧ КУДА-Б(М)
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0660170134100000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 011705 ---
// GENERATED/FROM-LST plan2.lst:1183 N_GEN 1125 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST plan2.lst:1186 N_GEN 1126 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036013000400016
    emit_word(W_0453, f);
    // --- WORD 0454 @ 011706 ---
// GENERATED/FROM-LST plan2.lst:1187 N_GEN 1127 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST plan2.lst:1188 N_GEN 1128 КОМАНДА 03 010 0001 СЧ БК1(М3)
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7220000014100001
    emit_word(W_0454, f);
    // --- WORD 0455 @ 011707 ---
// GENERATED/FROM-LST plan2.lst:1189 N_GEN 1129 КОМАНДА 07 000 0000 ЗП
// ТЕКЯЧТ-Б(М)
// GENERATED/FROM-LST plan2.lst:1190 N_GEN 1130 КОМАНДА 01 30 01673 11673 ПБ
// ДАЙТОМ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000007001673
    emit_word(W_0455, f);
    // === SECTION: ДАЙЗОН ===
    // --- WORD 0456 @ 011710 ---
// GENERATED/FROM-LST plan2.lst:1200 N_GEN 1137 КОМАНДА 07 012 0000 ДАЙЗОН НТЖ
// ТЕКЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1201 N_GEN 1138 КОМАНДА 01 26 01720 11720 ПО
// ЭТАЗОН
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// COMMENT-SOURCE plan2.be:1081 ********* Д А Й З О Н **********
// COMMENT-SOURCE plan2.be:1082 ЧТЕНИЕ ЗОНЫ
// COMMENT-SOURCE plan2.be:1083 ВХОД:   СМ = НОМЕР ЗОНЫ НОММЛ1 В 34-25Р
// COMMENT-SOURCE plan2.be:1084 ВЫХОД ПО М13:   М16 = АДРЕС БУФЕРА
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000006601720
    emit_word(W_0456, f);
    // --- WORD 0457 @ 011711 ---
// GENERATED/FROM-LST plan2.lst:1202 N_GEN 1139 КОМАНДА 07 012 0000 НТЖ
// ТЕКЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1203 N_GEN 1140 КОМАНДА 07 000 0000 ЗП
// ТЕКЗОН-Б(М)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3412000034000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 011712 ---
// GENERATED/FROM-LST plan2.lst:1204 N_GEN 1141 КОМАНДА 07 010 0000 СЧ
// АДРБУФ-Б(М)
// GENERATED/FROM-LST plan2.lst:1205 N_GEN 1142 КОМАНДА 01 27 01722 11722 ПЕ
// ЕСТЬБФ
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000006701722
    emit_word(W_0458, f);
    // --- WORD 0459 @ 011713 ---
// GENERATED/FROM-LST plan2.lst:1209 N_GEN 1146 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000067104516
    emit_word(W_0459, f);
    // --- WORD 0460 @ 011714 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000360070
    emit_word(W_0460, f);
    // === SECTION: ДАЙЗО1 ===
    // --- WORD 0461 @ 011715 ---
// GENERATED/FROM-LST plan2.lst:1210 N_GEN 1147 КОМАНДА 07 000 0000 ДАЙЗО1 ЗП
// АДРБУФ-Б(М)
// GENERATED/FROM-LST plan2.lst:1211 N_GEN 1148 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000000360076
    emit_word(W_0461, f);
    // --- WORD 0462 @ 011716 ---
// GENERATED/FROM-LST plan2.lst:1212 N_GEN 1149 КОМАНДА 00 015 0000 ИЛИ НОММЛ1
// GENERATED/FROM-LST plan2.lst:1213 N_GEN 1150 КОМАНДА 07 013 0000 СЛЦ
// ТЕКЗОН-Б(М)
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST/N2 R: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060634130000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 011717 ---
// GENERATED/FROM-LST plan2.lst:1214 N_GEN 1151 КОМАНДА 07 000 0000 ЗП
// КУСЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1215 N_GEN 1152 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000073105176
    emit_word(W_0463, f);
    // === SECTION: ЭТАЗОН ===
    // --- WORD 0464 @ 011720 ---
// GENERATED/FROM-LST plan2.lst:1216 N_GEN 1153 КОМАНДА 07 23 0000 ЭТАЗОН МОД
// АДРБУФ-Б(М)
// GENERATED/FROM-LST plan2.lst:1219 N_GEN 1157 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000072400000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 011721 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000057000000
    emit_word(W_0465, f);
    // === SECTION: ЕСТЬБФ ===
    // --- WORD 0466 @ 011722 ---
// GENERATED/FROM-LST plan2.lst:1220 N_GEN 1158 КОМАНДА 07 010 0000 ЕСТЬБФ СЧ
// КУСЗОН-Б(М)
// GENERATED/FROM-LST plan2.lst:1221 N_GEN 1159 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000073105224
    emit_word(W_0466, f);
    // --- WORD 0467 @ 011723 ---
// GENERATED/FROM-LST plan2.lst:1222 N_GEN 1160 КОМАНДА 07 010 0000 СЧ
// АДРБУФ-Б(М)
// GENERATED/FROM-LST plan2.lst:1223 N_GEN 1161 КОМАНДА 01 30 01715 11715 ПБ
// ДАЙЗО1
// GENERATED/FROM-LST/N2 L: NO OWNER for Б
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000007001715
    emit_word(W_0467, f);
    // === SECTION: МОДКАН ===
    // --- WORD 0468 @ 011724 ---
// COMMENT-SOURCE plan2.be:1111 РАБОЧИЕ
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0468, f);
    // === SECTION: МОДПОР ===
    // --- WORD 0469 @ 011725 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0469, f);
    // === SECTION: НЕТКАН ===
    // --- WORD 0470 @ 011726 ---
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0470, f);
    // === SECTION: РАБ ===
    // --- WORD 0471 @ 011727 ---
// GENERATED/FROM-LST plan2.lst:1234 N_GEN 1169 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// GENERATED/FROM-LST: no plan2.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0471, f);
    fclose(f);
    return 0;
}
