// dnepr_readable.c - editable C source for ДНЕПР (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/dnepr.lst
// SHA256 LST : 5099da11b2ee7a535b502bf1d21697b53f5122425e11c3e708b65fc9505c4516
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/dnepr.be
// SHA256 BE  : 47682d972e3e37707e9721c9ba97c35a4f4e83b1af42082892d8793abbf38746
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/dnepr.be.tab
// SHA256 TAB : c5f3977c0d4fdb9c2f54c6882ff153d8c32f03113a9d81c727a56d0f1ffb2985
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/dnepr.from_nano.bin
// SHA256 REF : 65b00ef6a2e0b823fc9af0672a44cc30ab24595ed586ce746fbf8db998db7161
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/dnepr.etalon.bin
// SHA256 ETALON:
// 65b00ef6a2e0b823fc9af0672a44cc30ab24595ed586ce746fbf8db998db7161
// ЗОНА зонгп 430532 (0532, cache G0532-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real dnepr.be lines are tagged
// COMMENT-SOURCE dnepr.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001723 (979 words, 5874 bytes), base 010000(8), src 'dnepr'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: dnepr.lst / dnepr.be; owner/address from dnepr.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/dnepr.readable.c.bin";
static const char *SYM_ARKH = "АРХ"; // owner ТУПР; dnepr.be ВНЕШ
static const char *SYM_YACHBKIO = "ЯЧБКИО"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_YACHKUPR = "ЯЧКУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TEKLIS = "ТЕКЛИС"; // owner ТУПР; dnepr.be ВНЕШ
static const char *SYM_CHPUPR = "ЧПУПР"; // owner ТУПР; dnepr.be ВНЕШ
static const char *SYM_VNZAN = "ВНЗАН"; // owner ТУПР; dnepr.be ВНЕШ
static const char *SYM_VR = "ВР"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_SSTBD = "ССТБД"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_YACHIUPR = "ЯЧИУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TBDMB = "ТБДМБ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_UPRM0 = "УПРМ0"; // owner В3В4; dnepr.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_SDVML = "СДВМЛ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_YACHCHAV = "ЯЧЧАВ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_YACHVR = "ЯЧВР"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_SOBYT = "СОБЫТ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_AKH = "АХ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_EKT = "ЕКТ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_MASGL = "МАСГЛ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_YAPE74 = "ЯПЭ74"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_EOTKL = "ЕОТКЛ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_EBUFL = "ЕБУФЛ"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_OBSCHML = "ОБЩМЛ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_PRMZON = "ПРМЗОН"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_KVNZAD = "КВНЗАД"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ETEL = "ЕТЕЛ"; // owner БОП1; dnepr.be ВНЕШ
static const char *SYM_EUPRVP = "ЕУПРВП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_EIUPR = "ЕИУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_EKUPR = "ЕКУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_VIOLPM = "ВИОЛПМ"; // owner ГЕНС1; dnepr.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_KVVLM = "КВВЛМ"; // owner ГЕНС1; dnepr.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_SHZUPR = "ШЗУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ETUPR = "ЭТУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_BUDUPR = "БУДУПР"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_P17777 = "П17777"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_UPRYAT = "УПРЯТ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TBD = "ТБД"; // owner СОСТАВ; dnepr.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; dnepr.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; dnepr.be ВНЕШ
static const char *SYM_FIZZP = "ФИЗЗП"; // owner ВЗУ; dnepr.be ВНЕШ
static const char *SYM_KOTARKH = "КОТАРХ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_VYKHD = "ВЫХД"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_VKHKT = "ВХКТ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_VYKHOD = "ВЫХОД"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_IZKVKL = "ИЗКВКЛ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_SOKHLU = "СОХЛУ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_KVIPZ = "КВИПЗ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_RYAUPR = "РЯУПР"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_STPAS = "СТПАС"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_UPL = "УПЛ"; // owner УПРЯЧЬ; dnepr.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; dnepr.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; dnepr.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; dnepr.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; dnepr.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; dnepr.be ВНЕШ
static const char *SYM_KTOM = "КТОМ"; // owner ДИСКИ; dnepr.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; dnepr.be ВНЕШ
static const char *SYM_ENQ = "ЕNQ"; // owner ДИСКИ; dnepr.be ВНЕШ
static const char *SYM_DEQ = "DЕQ"; // owner ДИСКИ; dnepr.be ВНЕШ
static const char *SYM_ISKUS = "ИСКУС"; // owner МОТТ; dnepr.be ВНЕШ
static const char *TEXT_00 = "9 6^ ∨^ Э _ _";
// N_GEN 0093 dnepr.lst:34 OBJECT 0230332017000000 [TESTED]
static const char *TEXT_01 = ", Д^ (^ Э _ 2";
// N_GEN 0099 dnepr.lst:40 OBJECT 0332222217000002 [PROVED]
static const char *TEXT_02 = "_ 6^ ‾^ Э 1 Р^";
// N_GEN 0103 dnepr.lst:44 OBJECT 0010331517000660 [TESTED]
static const char *TEXT_03 = "Щ 3^ .^ Ы^ _ _";
// N_GEN 0111 dnepr.lst:52 OBJECT 1630161656400000 [PROVED]
static const char *TEXT_04 = "Щ 3^ В^ V^ _ _";
// N_GEN 0121 dnepr.lst:62 OBJECT 1630164262400000 [PROVED]
static const char *TEXT_05 = "Р 3^ Э^ 2 Р^ Й";
// N_GEN 0123 dnepr.lst:64 OBJECT 1410167400530051 [PROVED]
static const char *TEXT_06 = "А _ 7 _ 0^ _";
// N_GEN 0131 dnepr.lst:72 OBJECT 1000000700100000 [PROVED]
static const char *TEXT_07 = "Ы^ _ 9 _ 0^ °";
// N_GEN 0135 dnepr.lst:76 OBJECT 5640001100100136 [TESTED]
static const char *TEXT_08 = "_ ¬^ Н _ 3 Н";
// N_GEN 0137 dnepr.lst:78 OBJECT 0015145500001455 [TESTED]
static const char *TEXT_09 = "Р 3^ -^ Ь _ )";
// N_GEN 0139 dnepr.lst:82 OBJECT 1410161316600023 [PROVED]
static const char *TEXT_10 = "А _ 7 Ы^ _ 1";
// N_GEN 0143 dnepr.lst:86 OBJECT 1000000756400001 [TESTED]
static const char *TEXT_11 = "Р 0^ ‘^ А А^ Г";
// N_GEN 0148 dnepr.lst:91 OBJECT 1410023210120043 [PROVED]
static const char *TEXT_12 = "Р )^ Д^ А А^ Г";
// N_GEN 0150 dnepr.lst:93 OBJECT 1411164410120043 [PROVED]
static const char *TEXT_13 = "А _ Г Р 0^ Ц^";
// N_GEN 0152 dnepr.lst:95 OBJECT 1000004314100266 [TESTED]
static const char *TEXT_14 = "А _ D А 0^ ;";
// N_GEN 0154 dnepr.lst:97 OBJECT 1000007710100026 [TESTED]
static const char *TEXT_15 = "А _ ; ␤ _ °";
// N_GEN 0158 dnepr.lst:101 OBJECT 1000002637000136 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: dnepr.lst КОМАНДА/N ГЕН; dnepr.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 979 // ДЛИНА ПРОГ=001723
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_ARKH = 1; // 0000001(8) АРХ owner ТУПР; dnepr.be ВНЕШ
static const int A_000001_YACHBKIO = 1;
// 0000001(8) ЯЧБКИО owner ДИСП70; dnepr.be ВНЕШ
static const int A_000005_YACHKUPR = 5;
// 0000005(8) ЯЧКУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_000007_TEKLIS = 7;
// 0000007(8) ТЕКЛИС owner ТУПР; dnepr.be ВНЕШ
static const int A_000011_CHPUPR = 9;
// 0000011(8) ЧПУПР owner ТУПР; dnepr.be ВНЕШ
static const int A_000012_VNZAN = 10;
// 0000012(8) ВНЗАН owner ТУПР; dnepr.be ВНЕШ
static const int A_000017_VR = 15; // 0000017(8) ВР owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000020_SSTBD = 16;
// 0000020(8) ССТБД owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000026_YACHIUPR = 22;
// 0000026(8) ЯЧИУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_000031_TBDMB = 25;
// 0000031(8) ТБДМБ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000036_UPRM0 = 30;
// 0000036(8) УПРМ0 owner В3В4; dnepr.be ВНЕШ
static const int A_000037_SDT = 31;
// 0000037(8) СДТ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000042_SDVML = 34;
// 0000042(8) СДВМЛ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; dnepr.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000052_YACHCHAV = 42;
// 0000052(8) ЯЧЧАВ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000066_YACHVR = 54;
// 0000066(8) ЯЧВР owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; dnepr.be ВНЕШ
static const int A_000076_SOBYT = 62;
// 0000076(8) СОБЫТ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000101_MDR = 65;
// 0000101(8) МДР owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; dnepr.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; dnepr.be ВНЕШ
static const int A_000104_AKH = 68; // 0000104(8) АХ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000104_EKT = 68;
// 0000104(8) ЕКТ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000105_MASGL = 69;
// 0000105(8) МАСГЛ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000106_YAPE74 = 70;
// 0000106(8) ЯПЭ74 owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000112_EOTKL = 74;
// 0000112(8) ЕОТКЛ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000113_EBUFL = 75;
// 0000113(8) ЕБУФЛ owner СОСТАВ; dnepr.be ВНЕШ
static const int A_000114_OBSCHML = 76;
// 0000114(8) ОБЩМЛ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; dnepr.be ВНЕШ
static const int A_000116_PRMZON = 78;
// 0000116(8) ПРМЗОН owner ДИСП70; dnepr.be ВНЕШ
static const int A_000117_KVNZAD = 79;
// 0000117(8) КВНЗАД owner ДИСП70; dnepr.be ВНЕШ
static const int A_000122_ETEL = 82;
// 0000122(8) ЕТЕЛ owner БОП1; dnepr.be ВНЕШ
static const int A_000133_EUPRVP = 91;
// 0000133(8) ЕУПРВП owner ДИСП70; dnepr.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; dnepr.be ВНЕШ
static const int A_000143_EIUPR = 99;
// 0000143(8) ЕИУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_000143_EKUPR = 99;
// 0000143(8) ЕКУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; dnepr.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; dnepr.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; dnepr.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; dnepr.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; dnepr.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; dnepr.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; dnepr.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; dnepr.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; dnepr.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; dnepr.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; dnepr.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; dnepr.be ВНЕШ
static const int A_003000_VIOLPM = 1536;
// 0003000(8) ВИОЛПМ owner ГЕНС1; dnepr.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; dnepr.be ВНЕШ
static const int A_003006_KVVLM = 1542;
// 0003006(8) КВВЛМ owner ГЕНС1; dnepr.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; dnepr.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; dnepr.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; dnepr.be ВНЕШ
static const int A_003317_SHZUPR = 1743;
// 0003317(8) ШЗУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_003320_ETUPR = 1744;
// 0003320(8) ЭТУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_003321_BUDUPR = 1745;
// 0003321(8) БУДУПР owner ДИСП70; dnepr.be ВНЕШ
static const int A_003365_P17777 = 1781;
// 0003365(8) П17777 owner ДИСП70; dnepr.be ВНЕШ
static const int A_003442_UPRYAT = 1826;
// 0003442(8) УПРЯТ owner ДИСП70; dnepr.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; dnepr.be ВНЕШ
static const int A_004000_TBD = 2048;
// 0004000(8) ТБД owner СОСТАВ; dnepr.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; dnepr.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; dnepr.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; dnepr.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; dnepr.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; dnepr.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; dnepr.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; dnepr.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; dnepr.be ВНЕШ
static const int A_005224_FIZZP = 2708;
// 0005224(8) ФИЗЗП owner ВЗУ; dnepr.be ВНЕШ
static const int A_010043_KOTARKH = 4131;
// 0010043(8) КОТАРХ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010136_VYKHD = 4190;
// 0010136(8) ВЫХД owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010165_VKHKT = 4213;
// 0010165(8) ВХКТ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010202_VYKHOD = 4226;
// 0010202(8) ВЫХОД owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010210_IZKVKL = 4232;
// 0010210(8) ИЗКВКЛ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010231_SOKHLU = 4249;
// 0010231(8) СОХЛУ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010251_KVIPZ = 4265;
// 0010251(8) КВИПЗ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010374_RYAUPR = 4348;
// 0010374(8) РЯУПР owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010375_STPAS = 4349;
// 0010375(8) СТПАС owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_010376_UPL = 4350;
// 0010376(8) УПЛ owner УПРЯЧЬ; dnepr.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; dnepr.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; dnepr.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; dnepr.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; dnepr.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; dnepr.be ВНЕШ
static const int A_073454_KTOM = 30508;
// 0073454(8) КТОМ owner ДИСКИ; dnepr.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; dnepr.be ВНЕШ
static const int A_075105_ENQ = 31301;
// 0075105(8) ЕNQ owner ДИСКИ; dnepr.be ВНЕШ
static const int A_075150_DEQ = 31336;
// 0075150(8) DЕQ owner ДИСКИ; dnepr.be ВНЕШ
static const int A_077175_ISKUS = 32381;
// 0077175(8) ИСКУС owner МОТТ; dnepr.be ВНЕШ
static const long long W_0000 = 10474623860736;
// N_GEN 0093 dnepr.lst:34 OBJECT 0230332017000000 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0001 = 35734266052975;
// N_GEN 0097 dnepr.lst:38 OBJECT 1010001017000557 [PROVED]
static const long long W_0002 = 15000479203330;
// N_GEN 0099 dnepr.lst:40 OBJECT 0332222217000002 [PROVED]
static const long long W_0003 = 35734383493516;
// N_GEN 0101 dnepr.lst:42 OBJECT 1010001717000614 [PROVED]
static const long long W_0004 = 578968879536;
// N_GEN 0103 dnepr.lst:44 OBJECT 0010331517000660 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0005 = 35734383493655;
// N_GEN 0105 dnepr.lst:46 OBJECT 1010001717001027 [PROVED]
static const long long W_0006 = 63237198053376;
// N_GEN 0111 dnepr.lst:52 OBJECT 1630161656400000 [PROVED]
static const long long W_0007 = 134140422520840;
// N_GEN 0113 dnepr.lst:54 OBJECT 3640000017000010 [PROVED]
static const long long W_0008 = 63222419423232;
// N_GEN 0119 dnepr.lst:60 OBJECT 1630003566400000 [PROVED]
static const long long W_0009 = 63237534646272;
// N_GEN 0121 dnepr.lst:62 OBJECT 1630164262400000 [PROVED]
static const long long W_0010 = 53342353141801;
// N_GEN 0123 dnepr.lst:64 OBJECT 1410167400530051 [PROVED]
static const long long W_0011 = 35734732005481;
// N_GEN 0129 dnepr.lst:70 OBJECT 1010004400360151 [PROVED]
static const long long W_0012 = 35184489562112;
// N_GEN 0131 dnepr.lst:72 OBJECT 1000000700100000 [PROVED]
static const long long W_0013 = 35184774348865;
// N_GEN 0133 dnepr.lst:74 OBJECT 1000002776400101 [PROVED]
static const long long W_0014 = 204509313794142;
// N_GEN 0135 dnepr.lst:76 OBJECT 5640001100100136 [TESTED] N2 L:
// +ТУПР/ЧПУПР=000011 +extra 00000
static const long long W_0015 = 906993074989;
// N_GEN 0137 dnepr.lst:78 OBJECT 0015145500001455 [TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 50000
static const long long W_0016 = 53341534748691;
// N_GEN 0139 dnepr.lst:82 OBJECT 1410161316600023 [PROVED]
static const long long W_0017 = 123145889566820;
// N_GEN 0141 dnepr.lst:84 OBJECT 3400004300150144 [TESTED] N2 L:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0018 = 35184501719041;
// N_GEN 0143 dnepr.lst:86 OBJECT 1000000756400001 [TESTED] N2 R:
// +ТУПР/АРХ=000001 +extra 00000
static const long long W_0019 = 37658506856316;
// N_GEN 0146 dnepr.lst:89 OBJECT 1044001573103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0020 = 53328899776547;
// N_GEN 0148 dnepr.lst:91 OBJECT 1410023210120043 [PROVED]
static const long long W_0021 = 53410671927331;
// N_GEN 0150 dnepr.lst:93 OBJECT 1411164410120043 [PROVED]
static const long long W_0022 = 35184962470070;
// N_GEN 0152 dnepr.lst:95 OBJECT 1000004314100266 [TESTED] N2 R: +literal 00167
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0023 = 35185431183382;
// N_GEN 0154 dnepr.lst:97 OBJECT 1000007710100026 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0024 = 895014183011;
// N_GEN 0156 dnepr.lst:99 OBJECT 0015014300120143 [TESTED] N2 L:
// +ДИСП70/ЕИУПР=000143 +extra 50000
static const long long W_0025 = 35184749314142;
// N_GEN 0158 dnepr.lst:101 OBJECT 1000002637000136 [TESTED] N2 L:
// +ДИСП70/ЯЧИУПР=000026 +extra 00000
static const long long W_0026 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0034 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0035 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0041 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0042 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0043 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0044 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0045 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0046 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0047 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0048 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0049 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0050 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0051 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0052 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0053 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0054 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0055 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0056 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0057 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0058 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0059 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0060 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0061 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0062 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0063 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0064 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0065 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0066 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0067 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0068 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0069 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0070 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0071 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0072 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0073 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0074 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0075 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0076 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0077 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0078 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0079 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0080 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0081 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0082 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0083 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0084 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0085 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0086 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0087 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0088 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0089 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0090 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0091 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0092 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0093 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0094 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 10995170345851;
// N_GEN 0211 dnepr.lst:153 OBJECT 0240000316201573 [ASSUMED]
static const long long W_0120 = 9895621197824;
// N_GEN dnepr.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0121 = 123699286106216;
// N_GEN 0216 dnepr.lst:156 OBJECT 3410037400360150 [TESTED] N2 L:
// +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0122 = 52777001713916;
// N_GEN 0218 dnepr.lst:158 OBJECT 1400003234100374 [TESTED] N2 R:
// +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0123 = 621042327592;
// N_GEN 0220 dnepr.lst:160 OBJECT 0011023100360050 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0124 = 52791674439458;
// N_GEN 0222 dnepr.lst:162 OBJECT 1400160500103442 [TESTED] N2 R:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0125 = 2062758744216;
// N_GEN 0224 dnepr.lst:164 OBJECT 0036010600110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0126 = 52777113911360;
// N_GEN 0226 dnepr.lst:166 OBJECT 1400004110100100 [TESTED] N2 R:
// +СОСТАВ/ЛИСТМБ=000100 +extra 00000
static const long long W_0127 = 5034373063720;
// N_GEN 0232 dnepr.lst:172 OBJECT 0111205001122050 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0128 = 52777782943858;
// N_GEN 0234 dnepr.lst:174 OBJECT 1400011100220162 [PROVED]
static const long long W_0129 = 52777032777726;
// N_GEN 0236 dnepr.lst:176 OBJECT 1400003422477776 [PROVED]
static const long long W_0130 = 62682511835136;
// N_GEN 0238 dnepr.lst:178 OBJECT 1620115066400000 [PROVED]
static const long long W_0131 = 2336694770639;
// N_GEN 0240 dnepr.lst:180 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0132 = 240243173261312;
// N_GEN 0242 dnepr.lst:182 OBJECT 6647777100100000 [PROVED]
static const long long W_0133 = 238594143813743;
// N_GEN 0244 dnepr.lst:184 OBJECT 6620000714000157 [PROVED]
static const long long W_0134 = 62674408800256;
// N_GEN 0246 dnepr.lst:186 OBJECT 1620020567700000 [PROVED]
static const long long W_0135 = 53327541830526;
// N_GEN 0248 dnepr.lst:188 OBJECT 1410011114001576 [PROVED]
static const long long W_0136 = 20066353318100;
// N_GEN 0252 dnepr.lst:192 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0137 = 53341316645027;
// N_GEN 0254 dnepr.lst:194 OBJECT 1410157616600243 [PROVED]
static const long long W_0138 = 1307649900557;
// N_GEN 0256 dnepr.lst:196 OBJECT 0023016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0139 = 1718000672833;
// N_GEN 0258 dnepr.lst:198 OBJECT 0031000064360101 [PROVED]
static const long long W_0140 = 52791557103629;
// N_GEN 0260 dnepr.lst:200 OBJECT 1400157600420015 [PROVED]
static const long long W_0141 = 692781711365;
// N_GEN 0262 dnepr.lst:202 OBJECT 0012051500400005 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0142 = 62674583814144;
// N_GEN 0264 dnepr.lst:204 OBJECT 1620022023400000 [PROVED]
static const long long W_0143 = 80264351973407;
// N_GEN 0266 dnepr.lst:206 OBJECT 2220000014000037 [PROVED]
static const long long W_0144 = 624028680205;
// N_GEN 0268 dnepr.lst:208 OBJECT 0011051300400015 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0145 = 2336546218050;
// N_GEN 0270 dnepr.lst:212 OBJECT 0042000500360102 [PROVED]
static const long long W_0146 = 697714212876;
// N_GEN 0272 dnepr.lst:214 OBJECT 0012116300400014 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0147 = 2336546218038;
// N_GEN 0274 dnepr.lst:216 OBJECT 0042000500360066 [PROVED]
static const long long W_0148 = 2199174906880;
// N_GEN 0276 dnepr.lst:218 OBJECT 0040001102402000 [PROVED]
static const long long W_0149 = 158879766414339;
// N_GEN 0278 dnepr.lst:220 OBJECT 4410002402402003 [PROVED]
static const long long W_0150 = 45079989354520;
// N_GEN 0280 dnepr.lst:222 OBJECT 1220000060100030 [PROVED]
static const long long W_0151 = 229815563182182;
// N_GEN 0282 dnepr.lst:224 OBJECT 6420203300360146 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0152 = 2199183486381;
// N_GEN 0284 dnepr.lst:226 OBJECT 0040001143166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0153 = 11012339172352;
// N_GEN 0286 dnepr.lst:228 OBJECT 0240200244102000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0154 = 1125382750211;
// N_GEN 0288 dnepr.lst:230 OBJECT 0020300602400003 [TESTED] N2 L:
// +ГЕНС1/КВВЛМ=003006 +extra 00000
static const long long W_0155 = 2062644413311;
// N_GEN 0290 dnepr.lst:232 OBJECT 0036007714001577 [PROVED]
static const long long W_0156 = 238594026464197;
// N_GEN 0292 dnepr.lst:234 OBJECT 6620000014261705 [PROVED]
static const long long W_0157 = 221001840382063;
// N_GEN 0294 dnepr.lst:236 OBJECT 6220000014150157 [PROVED]
static const long long W_0158 = 221001840328815;
// N_GEN 0296 dnepr.lst:238 OBJECT 6220000014000157 [PROVED]
static const long long W_0159 = 62674449596416;
// N_GEN 0298 dnepr.lst:240 OBJECT 1620021023400000 [PROVED]
static const long long W_0160 = 53341329678436;
// N_GEN 0300 dnepr.lst:242 OBJECT 1410157700360144 [PROVED]
static const long long W_0161 = 80264351973409;
// N_GEN 0302 dnepr.lst:244 OBJECT 2220000014000041 [PROVED]
static const long long W_0162 = 81913636978824;
// N_GEN 0304 dnepr.lst:246 OBJECT 2250000117000210 [PROVED]
static const long long W_0163 = 204509288136798;
// N_GEN 0306 dnepr.lst:248 OBJECT 5640000736200136 [TESTED] N2 L:
// +ТУПР/ТЕКЛИС=000007 +extra 00000
static const long long W_0164 = 86311670153468;
// N_GEN 0308 dnepr.lst:250 OBJECT 2350000034100374 [TESTED] N2 R:
// +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0165 = 52791890050945;
// N_GEN 0311 dnepr.lst:253 OBJECT 1400162166477601 [PROVED]
static const long long W_0166 = 152281840386048;
// N_GEN 0314 dnepr.lst:256 OBJECT 4247774100100000 [PROVED]
static const long long W_0167 = 238596157079984;
// N_GEN 0316 dnepr.lst:258 OBJECT 6620017714000660 [PROVED]
static const long long W_0168 = 62674979225600;
// N_GEN 0318 dnepr.lst:260 OBJECT 1620024767700000 [PROVED]
static const long long W_0169 = 150633616244815;
// N_GEN 0320 dnepr.lst:262 OBJECT 4220003714000117 [PROVED]
static const long long W_0170 = 62675007537152;
// N_GEN 0322 dnepr.lst:264 OBJECT 1620025143700000 [PROVED]
static const long long W_0171 = 551615760787;
// N_GEN 0324 dnepr.lst:266 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0172 = 10995175845293;
// N_GEN 0326 dnepr.lst:268 OBJECT 0240000343166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0173 = 35735067549776;
// N_GEN 0328 dnepr.lst:270 OBJECT 1010007000360120 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +СОСТАВ/ВР=000017 +extra 00000
static const long long W_0174 = 648355643405;
// N_GEN 0330 dnepr.lst:272 OBJECT 0011336500400015 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0175 = 64874491805698;
// N_GEN 0332 dnepr.lst:276 OBJECT 1660030502400002 [PROVED]
static const long long W_0176 = 229265338138627;
// N_GEN 0334 dnepr.lst:278 OBJECT 6410177702400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0177 = 52791557095437;
// N_GEN 0336 dnepr.lst:280 OBJECT 1400157600400015 [PROVED]
static const long long W_0178 = 5035265818810;
// N_GEN 0338 dnepr.lst:282 OBJECT 0111213516600272 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0179 = 53341312815179;
// N_GEN 0340 dnepr.lst:284 OBJECT 1410157600110113 [TESTED] N2 R:
// +СОСТАВ/ЕБУФЛ=000113 +extra 10000
static const long long W_0180 = 64874326557566;
// N_GEN 0342 dnepr.lst:286 OBJECT 1660027314101576 [PROVED]
static const long long W_0181 = 2063228506234;
// N_GEN 0344 dnepr.lst:288 OBJECT 0036014200110172 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0182 = 2199227760714;
// N_GEN 0346 dnepr.lst:290 OBJECT 0040001414100112 [PROVED]
static const long long W_0183 = 212000176078922;
// N_GEN 0348 dnepr.lst:292 OBJECT 6015004314000112 [PROVED]
static const long long W_0184 = 53326783754354;
// N_GEN 0350 dnepr.lst:294 OBJECT 1410003400130162 [PROVED]
static const long long W_0185 = 52777028485120;
// N_GEN 0352 dnepr.lst:296 OBJECT 1400003402200000 [PROVED]
static const long long W_0186 = 2336684245167;
// N_GEN 0353 dnepr.lst:298 OBJECT 0042001517000257 [PROVED]
static const long long W_0187 = 53341312815178;
// N_GEN 0356 dnepr.lst:301 OBJECT 1410157600110112 [TESTED] N2 R:
// +СОСТАВ/ЕОТКЛ=000112 +extra 10000
static const long long W_0188 = 64874309780350;
// N_GEN 0358 dnepr.lst:303 OBJECT 1660027214101576 [PROVED]
static const long long W_0189 = 2062993625240;
// N_GEN 0360 dnepr.lst:305 OBJECT 0036012400110230 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0190 = 2199224619341;
// N_GEN 0362 dnepr.lst:307 OBJECT 0040001400110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0191 = 692781711365;
// N_GEN 0364 dnepr.lst:309 OBJECT 0012051500400005 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0192 = 2336663658565;
// N_GEN 0366 dnepr.lst:311 OBJECT 0042001400360105 [PROVED]
static const long long W_0193 = 2199228318128;
// N_GEN 0368 dnepr.lst:313 OBJECT 0040001416200660 [PROVED]
static const long long W_0194 = 222651117240320;
// N_GEN 0370 dnepr.lst:315 OBJECT 6250000060100000 [PROVED]
static const long long W_0195 = 88855420076032;
// N_GEN 0372 dnepr.lst:317 OBJECT 2415010360000000 [PROVED]
static const long long W_0196 = 65973785264128;
// N_GEN 0374 dnepr.lst:319 OBJECT 1700027002200000 [PROVED]
static const long long W_0197 = 35734815891536;
// N_GEN 0376 dnepr.lst:322 OBJECT 1010005100360120 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 +extra 00000
static const long long W_0198 = 620458868947;
// N_GEN 0378 dnepr.lst:324 OBJECT 0011016616600323 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0199 = 2199091019778;
// N_GEN 0380 dnepr.lst:326 OBJECT 0040000402400002 [PROVED]
static const long long W_0200 = 70952843608067;
// N_GEN 0382 dnepr.lst:328 OBJECT 2010377702400003 [TESTED] N2 L:
// +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
static const long long W_0201 = 52791557087316;
// N_GEN 0384 dnepr.lst:330 OBJECT 1400157600360124 [TESTED] N2 R: +literal
// 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0202 = 624062144845;
// N_GEN 0386 dnepr.lst:332 OBJECT 0011051500120515 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0203 = 2199110321022;
// N_GEN 0388 dnepr.lst:334 OBJECT 0040000514101576 [PROVED]
static const long long W_0204 = 2063077511501;
// N_GEN 0390 dnepr.lst:336 OBJECT 0036013100110515 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
static const long long W_0205 = 2199095148544;
// N_GEN 0392 dnepr.lst:338 OBJECT 0040000422200000 [PROVED]
static const long long W_0206 = 53327644643395;
// N_GEN 0394 dnepr.lst:342 OBJECT 1410011724150103 [PROVED]
static const long long W_0207 = 80264351973455;
// N_GEN 0396 dnepr.lst:344 OBJECT 2220000014000117 [PROVED]
static const long long W_0208 = 53326783754354;
// N_GEN 0398 dnepr.lst:346 OBJECT 1410003400130162 [PROVED]
static const long long W_0209 = 52777031074686;
// N_GEN 0400 dnepr.lst:348 OBJECT 1400003414101576 [PROVED]
static const long long W_0210 = 65974020145152;
// N_GEN 0402 dnepr.lst:350 OBJECT 1700030602200000 [PROVED]
static const long long W_0211 = 551615760775;
// N_GEN 0403 dnepr.lst:352 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0212 = 10995171491809;
// N_GEN 0405 dnepr.lst:354 OBJECT 0240000322477741 [PROVED]
static const long long W_0213 = 549758960522;
// N_GEN 0418 dnepr.lst:367 OBJECT 0010000014001612 [PROVED]
static const long long W_0214 = 98956456099840;
// N_GEN 0420 dnepr.lst:369 OBJECT 2640003032400000 [PROVED]
static const long long W_0215 = 222101361000449;
// N_GEN 0422 dnepr.lst:371 OBJECT 6240000056400001 [PROVED]
static const long long W_0216 = 186916986847184;
// N_GEN 0424 dnepr.lst:373 OBJECT 5240000046477720 [PROVED]
static const long long W_0217 = 2336546218049;
// N_GEN 0427 dnepr.lst:376 OBJECT 0042000500360101 [PROVED]
static const long long W_0218 = 2199275053061;
// N_GEN 0429 dnepr.lst:378 OBJECT 0040001700420005 [PROVED]
static const long long W_0219 = 620388016190;
// N_GEN 0431 dnepr.lst:380 OBJECT 0011016200360076 [PROVED]
static const long long W_0220 = 2199260823552;
// N_GEN 0433 dnepr.lst:382 OBJECT 0040001612200000 [PROVED]
static const long long W_0221 = 264433047822408;
// N_GEN 0435 dnepr.lst:384 OBJECT 7410003570360110 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0222 = 623276721023;
// N_GEN 0437 dnepr.lst:386 OBJECT 0011043614001577 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0223 = 64875934028107;
// N_GEN 0439 dnepr.lst:388 OBJECT 1660043300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0224 = 2199261315967;
// N_GEN 0441 dnepr.lst:390 OBJECT 0040001614101577 [PROVED]
static const long long W_0225 = 2062691729423;
// N_GEN 0443 dnepr.lst:392 OBJECT 0036010200400017 [PROVED]
static const long long W_0226 = 2062641397773;
// N_GEN 0445 dnepr.lst:394 OBJECT 0036007700400015 [PROVED]
static const long long W_0227 = 151733483491336;
// N_GEN 0447 dnepr.lst:396 OBJECT 4240006430450010 [PROVED]
static const long long W_0228 = 55319319969793;
// N_GEN 0449 dnepr.lst:398 OBJECT 1445001032500001 [PROVED]
static const long long W_0229 = 45079991451675;
// N_GEN 0451 dnepr.lst:400 OBJECT 1220000070100033 [PROVED]
static const long long W_0230 = 230761079804828;
// N_GEN 0453 dnepr.lst:402 OBJECT 6436010014111634 [PROVED]
static const long long W_0231 = 140737489011715;
// N_GEN 0455 dnepr.lst:406 OBJECT 4000000002402003 [PROVED]
static const long long W_0232 = 45079992500281;
// N_GEN 0457 dnepr.lst:408 OBJECT 1220000074100071 [TESTED] N2 R:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0233 = 252231268996005;
// N_GEN 0459 dnepr.lst:410 OBJECT 7126345314111645 [TESTED] N2 L:
// +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
static const long long W_0234 = 52791557001338;
// N_GEN 0461 dnepr.lst:412 OBJECT 1400157600110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0235 = 2199241490446;
// N_GEN 0463 dnepr.lst:414 OBJECT 0040001500400016 [PROVED]
static const long long W_0236 = 240792645959720;
// N_GEN 0465 dnepr.lst:416 OBJECT 6657775010100050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0237 = 88580399235312;
// N_GEN 0467 dnepr.lst:418 OBJECT 2411007316600360 [PROVED]
static const long long W_0238 = 240244230782976;
// N_GEN 0469 dnepr.lst:420 OBJECT 6650007002200000 [PROVED]
static const long long W_0239 = 240250055819521;
// N_GEN 0470 dnepr.lst:422 OBJECT 6650062317000401 [TESTED] N2 L:
// +ДИСП70/ТЗНМЛ=000623 +extra 00000
static const long long W_0240 = 552188547216;
// N_GEN 0473 dnepr.lst:425 OBJECT 0010022100110220 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0241 = 64875198972799;
// N_GEN 0475 dnepr.lst:427 OBJECT 1660035714101577 [PROVED]
static const long long W_0242 = 894477332811;
// N_GEN 0477 dnepr.lst:429 OBJECT 0015010300170513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0243 = 1719060684800;
// N_GEN 0479 dnepr.lst:431 OBJECT 0031010000060000 [PROVED]
static const long long W_0244 = 2199260266572;
// N_GEN 0481 dnepr.lst:433 OBJECT 0040001610100114 [TESTED] N2 R:
// +ДИСП70/ОБЩМЛ=000114 +extra 00000
static const long long W_0245 = 248353262702736;
// N_GEN 0483 dnepr.lst:435 OBJECT 7036010000110220 [TESTED] N2 R:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0246 = 64875195916392;
// N_GEN 0485 dnepr.lst:437 OBJECT 1660035700360150 [PROVED]
static const long long W_0247 = 345429246863;
// N_GEN 0487 dnepr.lst:439 OBJECT 0005015514001617 [PROVED]
static const long long W_0248 = 2336683504527;
// N_GEN 0489 dnepr.lst:441 OBJECT 0042001514131617 [PROVED]
static const long long W_0249 = 52791845356432;
// N_GEN 0491 dnepr.lst:443 OBJECT 1400161714101620 [PROVED]
static const long long W_0250 = 65425251273038;
// N_GEN 0493 dnepr.lst:445 OBJECT 1670040067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0251 = 10995166732344;
// N_GEN 0495 dnepr.lst:447 OBJECT 0240000300360070 [PROVED]
static const long long W_0252 = 52791859077182;
// N_GEN 0497 dnepr.lst:449 OBJECT 1400162000360076 [PROVED]
static const long long W_0253 = 53685463855494;
// N_GEN 0499 dnepr.lst:451 OBJECT 1415163700130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0254 = 52791706684030;
// N_GEN 0501 dnepr.lst:453 OBJECT 1400160673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0255 = 10995169788816;
// N_GEN 0503 dnepr.lst:455 OBJECT 0240000314101620 [PROVED]
static const long long W_0256 = 53547756552205;
// N_GEN 0505 dnepr.lst:457 OBJECT 1413161700400015 [PROVED]
static const long long W_0257 = 549758960511;
// N_GEN 0507 dnepr.lst:459 OBJECT 0010000014001577 [PROVED]
static const long long W_0258 = 229248175046659;
// N_GEN 0509 dnepr.lst:461 OBJECT 6410000002400003 [PROVED]
static const long long W_0259 = 52791590658053;
// N_GEN 0511 dnepr.lst:463 OBJECT 1400160000420005 [PROVED]
static const long long W_0260 = 2062465159168;
// N_GEN 0513 dnepr.lst:465 OBJECT 0036006440150000 [PROVED]
static const long long W_0261 = 140737490485313;
// N_GEN 0515 dnepr.lst:467 OBJECT 4000000010100101 [TESTED] N2 R:
// +СОСТАВ/МДР=000101 +extra 00000
static const long long W_0262 = 88580399268109;
// N_GEN 0517 dnepr.lst:471 OBJECT 2411007316700415 [PROVED]
static const long long W_0263 = 53341312901190;
// N_GEN 0519 dnepr.lst:473 OBJECT 1410157600360106 [PROVED]
static const long long W_0264 = 2062297387008;
// N_GEN 0521 dnepr.lst:475 OBJECT 0036005240150000 [PROVED]
static const long long W_0265 = 140737491534720;
// N_GEN 0523 dnepr.lst:477 OBJECT 4000000014101600 [PROVED]
static const long long W_0266 = 619620040990;
// N_GEN 0525 dnepr.lst:479 OBJECT 0011010416700436 [PROVED]
static const long long W_0267 = 53341346369688;
// N_GEN 0527 dnepr.lst:481 OBJECT 1410160000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0268 = 895068406050;
// N_GEN 0529 dnepr.lst:483 OBJECT 0015014617000442 [PROVED]
static const long long W_0269 = 53341312901196;
// N_GEN 0533 dnepr.lst:487 OBJECT 1410157600360114 [PROVED]
static const long long W_0270 = 623273705485;
// N_GEN 0535 dnepr.lst:489 OBJECT 0011043600400015 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0271 = 52791556997235;
// N_GEN 0537 dnepr.lst:491 OBJECT 1400157600100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0272 = 230760286117952;
// N_GEN 0539 dnepr.lst:493 OBJECT 6436002070360100 [PROVED]
static const long long W_0273 = 52791574040189;
// N_GEN 0541 dnepr.lst:495 OBJECT 1400157701107175 [TESTED] N2 R:
// +МОТТ/ИСКУС=077175 +extra 00000
static const long long W_0274 = 53891089236245;
// N_GEN 0543 dnepr.lst:497 OBJECT 1420157716600425 [PROVED]
static const long long W_0275 = 1307649806454;
// N_GEN 0545 dnepr.lst:499 OBJECT 0023016600110166 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0276 = 53203874414592;
// N_GEN 0547 dnepr.lst:501 OBJECT 1406157602200000 [PROVED]
static const long long W_0277 = 2062577304446;
// N_GEN 0548 dnepr.lst:503 OBJECT 0036007314001576 [PROVED]
static const long long W_0278 = 53532945285148;
// N_GEN 0550 dnepr.lst:505 OBJECT 1413003414000034 [PROVED]
static const long long W_0279 = 551554122623;
// N_GEN 0552 dnepr.lst:507 OBJECT 0010015314001577 [PROVED]
static const long long W_0280 = 53341321220096;
// N_GEN 0554 dnepr.lst:509 OBJECT 1410157640150000 [PROVED]
static const long long W_0281 = 140737488494605;
// N_GEN 0556 dnepr.lst:511 OBJECT 4000000000420015 [PROVED]
static const long long W_0282 = 65975563649024;
// N_GEN 0558 dnepr.lst:513 OBJECT 1700044202200000 [PROVED]
static const long long W_0283 = 35735022374955;
// N_GEN 0561 dnepr.lst:517 OBJECT 1010006524110053 [TESTED] N2 L:
// +СОСТАВ/АРХМЛ=000065 +extra 00000
static const long long W_0284 = 65426008711173;
// N_GEN 0563 dnepr.lst:519 OBJECT 1670045600420005 [PROVED]
static const long long W_0285 = 52791762223406;
// N_GEN 0565 dnepr.lst:521 OBJECT 1400161217000456 [PROVED]
static const long long W_0286 = 53341346369688;
// N_GEN 0568 dnepr.lst:524 OBJECT 1410160000110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0287 = 9895619103132;
// N_GEN 0570 dnepr.lst:527 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0288 = 53891832008704;
// N_GEN 0571 dnepr.lst:528 OBJECT 1420165340150000 [PROVED]
static const long long W_0289 = 140737492287790;
// N_GEN 0573 dnepr.lst:530 OBJECT 4000000017000456 [PROVED]
static const long long W_0290 = 199454771183616;
// N_GEN 0576 dnepr.lst:533 OBJECT 5526345662200000 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0291 = 53670511706112;
// N_GEN 0578 dnepr.lst:537 OBJECT 1415004362200000 [PROVED]
static const long long W_0292 = 52777145475077;
// N_GEN 0580 dnepr.lst:539 OBJECT 1400004300420005 [PROVED]
static const long long W_0293 = 53684937064456;
// N_GEN 0582 dnepr.lst:541 OBJECT 1415157746500010 [PROVED]
static const long long W_0294 = 160392343519232;
// N_GEN 0584 dnepr.lst:543 OBJECT 4436010052200000 [PROVED]
static const long long W_0295 = 53670710935552;
// N_GEN 0586 dnepr.lst:545 OBJECT 1415005752200000 [PROVED]
static const long long W_0296 = 52777350398251;
// N_GEN 0588 dnepr.lst:547 OBJECT 1400005716200453 [PROVED]
static const long long W_0297 = 174272604143617;
// N_GEN 0590 dnepr.lst:549 OBJECT 4750000052400001 [PROVED]
static const long long W_0298 = 169873741774848;
// N_GEN 0592 dnepr.lst:551 OBJECT 4647772002200000 [PROVED]
static const long long W_0299 = 205058935496715;
// N_GEN 0594 dnepr.lst:554 OBJECT 5650000100420013 [PROVED]
static const long long W_0300 = 689077715246;
// N_GEN 0596 dnepr.lst:556 OBJECT 0012016016700456 [PROVED]
static const long long W_0301 = 204509192814593;
// N_GEN 0598 dnepr.lst:558 OBJECT 5640000162500001 [PROVED]
static const long long W_0302 = 99505822826713;
// N_GEN 0601 dnepr.lst:561 OBJECT 2650000116200331 [PROVED]
static const long long W_0303 = 87411177587600;
// N_GEN 0603 dnepr.lst:563 OBJECT 2370000014101620 [PROVED]
static const long long W_0304 = 64876323046278;
// N_GEN 0605 dnepr.lst:565 OBJECT 1660046214101606 [PROVED]
static const long long W_0305 = 9895619103054;
// N_GEN 0607 dnepr.lst:568 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0306 = 10995183026096;
// N_GEN 0610 dnepr.lst:571 OBJECT 0240000376477660 [PROVED]
static const long long W_0307 = 273779739623424;
// N_GEN 0612 dnepr.lst:573 OBJECT 7620012010100000 [PROVED]
static const long long W_0308 = 273779740639351;
// N_GEN 0614 dnepr.lst:575 OBJECT 7620012014000167 [PROVED]
static const long long W_0309 = 62677330132992;
// N_GEN 0616 dnepr.lst:577 OBJECT 1620046377700000 [PROVED]
static const long long W_0310 = 204509333717898;
// N_GEN 0618 dnepr.lst:579 OBJECT 5640001214101612 [TESTED] N2 L:
// +ТУПР/ВНЗАН=000012 +extra 00000
static const long long W_0311 = 135241507414022;
// N_GEN 0620 dnepr.lst:581 OBJECT 3660013600420006 [TESTED] N2 L:
// +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0312 = 53135833497694;
// N_GEN 0622 dnepr.lst:583 OBJECT 1405164636600136 [TESTED] N2 R:
// +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0313 = 62685950279680;
// N_GEN 0625 dnepr.lst:586 OBJECT 1620146563100000 [PROVED]
static const long long W_0314 = 53341327260264;
// N_GEN 0627 dnepr.lst:588 OBJECT 1410157667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0315 = 257835359862784;
// N_GEN 0629 dnepr.lst:590 OBJECT 7247777102200000 [PROVED]
static const long long W_0316 = 256186331987968;
// N_GEN 0630 dnepr.lst:592 OBJECT 7220000724100000 [PROVED]
static const long long W_0317 = 256186329858087;
// N_GEN 0632 dnepr.lst:594 OBJECT 7220000714000047 [PROVED]
static const long long W_0318 = 62677480079360;
// N_GEN 0634 dnepr.lst:596 OBJECT 1620047473700000 [PROVED]
static const long long W_0319 = 53326971442083;
// N_GEN 0636 dnepr.lst:598 OBJECT 1410004714111643 [PROVED]
static const long long W_0320 = 52777130688582;
// N_GEN 0638 dnepr.lst:602 OBJECT 1400004210100106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0321 = 621025448050;
// N_GEN 0640 dnepr.lst:604 OBJECT 0011023000050162 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0322 = 52792381177897;
// N_GEN 0642 dnepr.lst:606 OBJECT 1400165710100051 [TESTED] N2 R:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0323 = 2063178174798;
// N_GEN 0644 dnepr.lst:608 OBJECT 0036013700110516 [TESTED] N2 L: +literal
// 00100 +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0324 = 2062325698594;
// N_GEN 0646 dnepr.lst:610 OBJECT 0036005414150042 [PROVED]
static const long long W_0325 = 52777128697860;
// N_GEN 0648 dnepr.lst:612 OBJECT 1400004200420004 [PROVED]
static const long long W_0326 = 2062627689349;
// N_GEN 0650 dnepr.lst:614 OBJECT 0036007614151605 [PROVED]
static const long long W_0327 = 762474188897;
// N_GEN 0652 dnepr.lst:616 OBJECT 0013060700150141 [TESTED] N2 L:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0328 = 9895620151934;
// N_GEN 0654 dnepr.lst:619 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0329 = 70918670909489;
// N_GEN 0655 dnepr.lst:620 OBJECT 2010001214000061 [PROVED]
static const long long W_0330 = 70918687686706;
// N_GEN 0657 dnepr.lst:622 OBJECT 2010001314000062 [PROVED]
static const long long W_0331 = 70919003430988;
// N_GEN 0659 dnepr.lst:624 OBJECT 2010003600360114 [TESTED] N2 L:
// +В3В4/УПРМ0=000036 +extra 00000
static const long long W_0332 = 52791812849681;
// N_GEN 0661 dnepr.lst:626 OBJECT 1400161520100021 [PROVED]
static const long long W_0333 = 52777413910532;
// N_GEN 0663 dnepr.lst:628 OBJECT 1400006300420004 [PROVED]
static const long long W_0334 = 2062627689374;
// N_GEN 0665 dnepr.lst:630 OBJECT 0036007614151636 [PROVED]
static const long long W_0335 = 762472860286;
// N_GEN 0667 dnepr.lst:632 OBJECT 0013060673105176 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0336 = 53329417855032;
// N_GEN 0669 dnepr.lst:634 OBJECT 1410027100360070 [TESTED] N2 L: +literal
// 00167 +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0337 = 52791577477194;
// N_GEN 0671 dnepr.lst:636 OBJECT 1400157716200112 [PROVED]
static const long long W_0338 = 257285721489408;
// N_GEN 0673 dnepr.lst:638 OBJECT 7240000002200000 [PROVED]
static const long long W_0339 = 53341333422425;
// N_GEN 0674 dnepr.lst:640 OBJECT 1410157716600531 [PROVED]
static const long long W_0340 = 257835493613622;
// N_GEN 0676 dnepr.lst:642 OBJECT 7250000100360066 [PROVED]
static const long long W_0341 = 52791573843968;
// N_GEN 0678 dnepr.lst:644 OBJECT 1400157700310000 [PROVED]
static const long long W_0342 = 64876873646093;
// N_GEN 0680 dnepr.lst:646 OBJECT 1660052300400015 [PROVED]
static const long long W_0343 = 72911596584960;
// N_GEN 0682 dnepr.lst:648 OBJECT 2045001564100000 [PROVED]
static const long long W_0344 = 246290608554323;
// N_GEN 0684 dnepr.lst:650 OBJECT 7000000017000523 [PROVED]
static const long long W_0345 = 53341327231310;
// N_GEN 0686 dnepr.lst:652 OBJECT 1410157667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0346 = 10995179847681;
// N_GEN 0688 dnepr.lst:654 OBJECT 0240000362400001 [PROVED]
static const long long W_0347 = 62686971592704;
// N_GEN 0690 dnepr.lst:656 OBJECT 1620156253100000 [PROVED]
static const long long W_0348 = 35735436563880;
// N_GEN 0692 dnepr.lst:658 OBJECT 1010011600112650 [TESTED] N2 L:
// +ДИСП70/ПРМЗОН=000116 +extra 00000
static const long long W_0349 = 52777768222721;
// N_GEN 0694 dnepr.lst:660 OBJECT 1400011010100001 [PROVED]
static const long long W_0350 = 631578349682;
// N_GEN 0703 dnepr.lst:671 OBJECT 0011141500150162 [TESTED] N2 L:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0351 = 35184392044572;
// N_GEN 0705 dnepr.lst:673 OBJECT 1000000114100034 [PROVED]
static const long long W_0352 = 35185667113869;
// N_GEN 0707 dnepr.lst:675 OBJECT 1000011514101615 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0353 = 65426881020049;
// N_GEN 0709 dnepr.lst:677 OBJECT 1670054200100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0354 = 62687043944448;
// N_GEN 0711 dnepr.lst:679 OBJECT 1620156677100000 [PROVED]
static const long long W_0355 = 35184375268276;
// N_GEN 0713 dnepr.lst:681 OBJECT 1000000014101664 [PROVED]
static const long long W_0356 = 35184405677580;
// N_GEN 0715 dnepr.lst:683 OBJECT 1000000200103014 [TESTED] N2 R:
// +ДИСП70/СОБА40=003014 +extra 00000
static const long long W_0357 = 9895620151757;
// N_GEN 0717 dnepr.lst:686 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0358 = 575593828418;
// N_GEN 0718 dnepr.lst:687 OBJECT 0010300404150102 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0359 = 25837994050;
// N_GEN 0720 dnepr.lst:689 OBJECT 0000300404100102 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0360 = 29242826753;
// N_GEN 0722 dnepr.lst:691 OBJECT 0000331700420001 [TESTED] N2 L:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0361 = 2062154780786;
// N_GEN 0724 dnepr.lst:693 OBJECT 0036004200150162 [PROVED]
static const long long W_0362 = 29259497577;
// N_GEN 0726 dnepr.lst:695 OBJECT 0000332000100151 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0363 = 29284171776;
// N_GEN 0728 dnepr.lst:697 OBJECT 0000332136200000 [TESTED] N2 L:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0364 = 222103533585275;
// N_GEN 0730 dnepr.lst:699 OBJECT 6240020216201573 [ASSUMED] N2 L:
// +УПРЯЧЬ/ВЫХОД=010202 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0365 = 9895621197824;
// N_GEN dnepr.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0366 = 136342009348096;
// N_GEN 0735 dnepr.lst:702 OBJECT 3700023102200000 [TESTED] N2 L:
// +УПРЯЧЬ/СОХЛУ=010231 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0367 = 123145893249915;
// N_GEN 0743 dnepr.lst:711 OBJECT 3400004316201573 [ASSUMED] N2 L:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0368 = 9895621197824;
// N_GEN dnepr.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0369 = 35734131049357;
// N_GEN 0748 dnepr.lst:714 OBJECT 1010000014001615 [PROVED]
static const long long W_0370 = 53328312532992;
// N_GEN 0750 dnepr.lst:716 OBJECT 1410016710000000 [PROVED]
static const long long W_0371 = 53328346087426;
// N_GEN 0752 dnepr.lst:718 OBJECT 1410017110000002 [PROVED]
static const long long W_0372 = 53328446750728;
// N_GEN 0754 dnepr.lst:720 OBJECT 1410017710000010 [PROVED]
static const long long W_0373 = 53326783832092;
// N_GEN 0756 dnepr.lst:722 OBJECT 1410003400360034 [PROVED]
static const long long W_0374 = 53960563020696;
// N_GEN 0758 dnepr.lst:724 OBJECT 1421165414151630 [PROVED]
static const long long W_0375 = 52792000544803;
// N_GEN 0760 dnepr.lst:726 OBJECT 1400163034100043 [TESTED] N2 R:
// +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0376 = 64877648454610;
// N_GEN 0762 dnepr.lst:728 OBJECT 1660060114121722 [PROVED]
static const long long W_0377 = 204509187637342;
// N_GEN 0764 dnepr.lst:732 OBJECT 5640000136700136 [TESTED] N2 L:
// +ТУПР/АРХ=000001 +extra 00000
static const long long W_0378 = 580391055482;
// N_GEN 0766 dnepr.lst:734 OBJECT 0010344200130172 [TESTED] N2 L:
// +ДИСП70/УПРЯТ=003442 +extra 00000
static const long long W_0379 = 620522233880;
// N_GEN 0768 dnepr.lst:736 OBJECT 0011017200360030 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0380 = 53685282407316;
// N_GEN 0770 dnepr.lst:738 OBJECT 1415162414001624 [PROVED]
static const long long W_0381 = 62687546048512;
// N_GEN 0772 dnepr.lst:740 OBJECT 1620162472400000 [PROVED]
static const long long W_0382 = 133042500403200;
// N_GEN 0774 dnepr.lst:742 OBJECT 3620013676400000 [TESTED] N2 L:
// +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0383 = 266357128069212;
// N_GEN 0776 dnepr.lst:744 OBJECT 7444003200100134 [PROVED]
static const long long W_0384 = 13233365254144;
// N_GEN 0778 dnepr.lst:746 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0385 = 257292230492491;
// N_GEN 0780 dnepr.lst:749 OBJECT 7240060400100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0386 = 29259497803;
// N_GEN 0782 dnepr.lst:751 OBJECT 0000332000100513 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0387 = 65981066575872;
// N_GEN 0784 dnepr.lst:753 OBJECT 1700115202200000 [PROVED]
static const long long W_0388 = 62683731492864;
// N_GEN 0792 dnepr.lst:762 OBJECT 1620126143100000 [PROVED]
static const long long W_0389 = 549759550142;
// N_GEN 0794 dnepr.lst:764 OBJECT 0010000016201276 [PROVED]
static const long long W_0390 = 9895613857792;
// N_GEN 0796 dnepr.lst:767 OBJECT 0220000043100000 [PROVED]
static const long long W_0391 = 63222436200448;
// N_GEN 0797 dnepr.lst:768 OBJECT 1630003666400000 [PROVED]
static const long long W_0392 = 63237198053376;
// N_GEN 0799 dnepr.lst:770 OBJECT 1630161656400000 [PROVED]
static const long long W_0393 = 222101348986921;
// N_GEN 0801 dnepr.lst:772 OBJECT 6240000000530051 [PROVED]
static const long long W_0394 = 9895608025992;
// N_GEN 0803 dnepr.lst:775 OBJECT 0220000014701610 [PROVED]
static const long long W_0395 = 65970832474112;
// N_GEN 0804 dnepr.lst:776 OBJECT 1700001002200000 [PROVED]
static const long long W_0396 = 64871374324603;
// N_GEN 0813 dnepr.lst:786 OBJECT 1660001316201573 [ASSUMED]
static const long long W_0397 = 9895621197824;
// N_GEN dnepr.lst:0 OBJECT 0220000077100000 [ASSUMED]
static const long long W_0398 = 62685950279680;
// N_GEN 0818 dnepr.lst:789 OBJECT 1620146563100000 [PROVED]
static const long long W_0399 = 88510769975395;
// N_GEN 0820 dnepr.lst:791 OBJECT 2410000500150143 [TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0400 = 87961019383814;
// N_GEN 0822 dnepr.lst:793 OBJECT 2400000524100006 [TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0401 = 894745759829;
// N_GEN 0824 dnepr.lst:797 OBJECT 0015012300150125 [PROVED]
static const long long W_0402 = 87961034073007;
// N_GEN 0826 dnepr.lst:799 OBJECT 2400000614121657 [PROVED]
static const long long W_0403 = 621030711302;
// N_GEN 0828 dnepr.lst:801 OBJECT 0011023024120006 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0404 = 87961030919885;
// N_GEN 0830 dnepr.lst:803 OBJECT 2400000600103315 [TESTED] N2 R:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0405 = 18692805038148;
// N_GEN 0832 dnepr.lst:805 OBJECT 0420010200210104 [TESTED] N2 R:
// +ДИСП70/ЕКТ=000104 +extra 10000
static const long long W_0406 = 88854300233796;
// N_GEN 0834 dnepr.lst:807 OBJECT 2415000100110104 [TESTED] N2 L:
// +ДИСП70/ЯЧБКИО=000001 +extra 50000
static const long long W_0407 = 53670501679139;
// N_GEN 0836 dnepr.lst:809 OBJECT 1415004314000043 [TESTED] N2 L: +literal
// 00042 +ДИСП70/ЯЧБКИО=000001 +extra 50000
static const long long W_0408 = 62672742252544;
// N_GEN 0838 dnepr.lst:811 OBJECT 1620004242400000 [PROVED]
static const long long W_0409 = 62672961404928;
// N_GEN 0840 dnepr.lst:813 OBJECT 1620005746400000 [PROVED]
static const long long W_0410 = 45080658968576;
// N_GEN 0842 dnepr.lst:815 OBJECT 1220005052400000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0411 = 551285687169;
// N_GEN 0844 dnepr.lst:817 OBJECT 0010013314001601 [TESTED] N2 L:
// +ДИСП70/ЕУПРВП=000133 +extra 00000
static const long long W_0412 = 53341886350210;
// N_GEN 0846 dnepr.lst:819 OBJECT 1410164014001602 [PROVED]
static const long long W_0413 = 62686101274624;
// N_GEN 0848 dnepr.lst:821 OBJECT 1620147663100000 [PROVED]
static const long long W_0414 = 551133696068;
// N_GEN 0850 dnepr.lst:823 OBJECT 0010012210150104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 50000
static const long long W_0415 = 35185516118938;
// N_GEN 0852 dnepr.lst:825 OBJECT 1000010414101632 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0416 = 35185415455640;
// N_GEN 0854 dnepr.lst:827 OBJECT 1000007614101630 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0417 = 2062392808347;
// N_GEN 0856 dnepr.lst:829 OBJECT 0036006014151633 [PROVED]
static const long long W_0418 = 35185503535357;
// N_GEN 0858 dnepr.lst:831 OBJECT 1000010334100375 [TESTED] N2 L:
// +ДИСП70/ИНФСЛП=000103 +extra 00000
static const long long W_0419 = 35184710812554;
// N_GEN 0860 dnepr.lst:833 OBJECT 1000002414101612 [PROVED]
static const long long W_0420 = 123149550125087;
// N_GEN 0862 dnepr.lst:835 OBJECT 3400037514100037 [TESTED] N2 L:
// +УПРЯЧЬ/СТПАС=010375 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0421 = 2062577356829;
// N_GEN 0864 dnepr.lst:837 OBJECT 0036007314150035 [PROVED]
static const long long W_0422 = 2062342475808;
// N_GEN 0866 dnepr.lst:839 OBJECT 0036005514150040 [PROVED]
static const long long W_0423 = 2062577356830;
// N_GEN 0868 dnepr.lst:841 OBJECT 0036007314150036 [PROVED]
static const long long W_0424 = 123149563758285;
// N_GEN 0870 dnepr.lst:843 OBJECT 3400037600103315 [TESTED] N2 L:
// +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0425 = 18211776725109;
// N_GEN 0872 dnepr.lst:845 OBJECT 0411010236700165 [TESTED] N2 R:
// +УПРЯЧЬ/ВХКТ=010165 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0426 = 53341633642562;
// N_GEN 0874 dnepr.lst:847 OBJECT 1410162110000102 [TESTED] N2 R:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0427 = 63237655232512;
// N_GEN 0876 dnepr.lst:849 OBJECT 1630165176400000 [PROVED]
static const long long W_0428 = 204509166698515;
// N_GEN 0878 dnepr.lst:851 OBJECT 5640000017000023 [PROVED]
static const long long W_0429 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0431 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 10995167694914;
// N_GEN 0898 dnepr.lst:873 OBJECT 0240000304110102 [PROVED]
static const long long W_0433 = 52791895655315;
// N_GEN 0900 dnepr.lst:875 OBJECT 1400162214001623 [PROVED]
static const long long W_0434 = 64878692827389;
// N_GEN 0902 dnepr.lst:877 OBJECT 1660067734100375 [TESTED] N2 R:
// +УПРЯЧЬ/СТПАС=010375 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0435 = 52791765663998;
// N_GEN 0904 dnepr.lst:879 OBJECT 1400161234100376 [TESTED] N2 R:
// +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0436 = 624065249310;
// N_GEN 0906 dnepr.lst:881 OBJECT 0011051514000036 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0437 = 123699319660613;
// N_GEN 0908 dnepr.lst:883 OBJECT 3410037600360105 [TESTED] N2 L:
// +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0438 = 621028573216;
// N_GEN 0910 dnepr.lst:885 OBJECT 0011023014000040 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0439 = 123699319660632;
// N_GEN 0912 dnepr.lst:887 OBJECT 3410037600360130 [TESTED] N2 L:
// +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0440 = 624065249309;
// N_GEN 0914 dnepr.lst:889 OBJECT 0011051514000035 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0441 = 123699319660637;
// N_GEN 0916 dnepr.lst:891 OBJECT 3410037600360135 [TESTED] N2 L:
// +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0442 = 621028573215;
// N_GEN 0918 dnepr.lst:893 OBJECT 0011023014000037 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0443 = 257293522338045;
// N_GEN 0920 dnepr.lst:895 OBJECT 7240072100100375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0444 = 29261594687;
// N_GEN 0922 dnepr.lst:897 OBJECT 0000332010100077 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 00000
static const long long W_0445 = 52779611619441;
// N_GEN 0924 dnepr.lst:899 OBJECT 1400026600100161 [TESTED] N2 L: +literal
// 00167 +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0446 = 65981066575872;
// N_GEN 0926 dnepr.lst:901 OBJECT 1700115202200000 [PROVED]
static const long long W_0447 = 53326750277736;
// N_GEN 0927 dnepr.lst:903 OBJECT 1410003200360150 [PROVED]
static const long long W_0448 = 52776994373965;
// N_GEN 0929 dnepr.lst:905 OBJECT 1400003200100515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 00000
static const long long W_0449 = 52777047818271;
// N_GEN 0931 dnepr.lst:907 OBJECT 1400003514000037 [PROVED]
static const long long W_0450 = 62685950279680;
// N_GEN 0933 dnepr.lst:909 OBJECT 1620146563100000 [PROVED]
static const long long W_0451 = 53341327260264;
// N_GEN 0935 dnepr.lst:911 OBJECT 1410157667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0452 = 88510702850116;
// N_GEN 0937 dnepr.lst:913 OBJECT 2410000100110104 [TESTED] N2 L:
// +ДИСП70/ЯЧБКИО=000001 +extra 00000
static const long long W_0453 = 64878854307906;
// N_GEN 0939 dnepr.lst:915 OBJECT 1660071104100102 [PROVED]
static const long long W_0454 = 52791893165059;
// N_GEN 0941 dnepr.lst:917 OBJECT 1400162202402003 [PROVED]
static const long long W_0455 = 922562332365;
// N_GEN 0943 dnepr.lst:919 OBJECT 0015331500003315 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 50000
static const long long W_0456 = 10995167199232;
// N_GEN 0945 dnepr.lst:921 OBJECT 0240000302200000 [PROVED]
static const long long W_0457 = 53341327231310;
// N_GEN 0946 dnepr.lst:923 OBJECT 1410157667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0458 = 554000451280;
// N_GEN 0948 dnepr.lst:927 OBJECT 0010037500003320 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0459 = 257293626146843;
// N_GEN 0950 dnepr.lst:929 OBJECT 7240072714100033 [PROVED]
static const long long W_0460 = 621028574093;
// N_GEN 0952 dnepr.lst:931 OBJECT 0011023014001615 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0461 = 53326767054924;
// N_GEN 0954 dnepr.lst:933 OBJECT 1410003300360114 [PROVED]
static const long long W_0462 = 62687043944448;
// N_GEN 0956 dnepr.lst:935 OBJECT 1620156677100000 [PROVED]
static const long long W_0463 = 35735188013238;
// N_GEN 0958 dnepr.lst:937 OBJECT 1010007714000266 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0464 = 551655572074;
// N_GEN 0960 dnepr.lst:939 OBJECT 0010016117001152 [PROVED]
static const long long W_0465 = 53326817386530;
// N_GEN 0970 dnepr.lst:949 OBJECT 1410003600360042 [PROVED]
static const long long W_0466 = 53685886440330;
// N_GEN 0972 dnepr.lst:951 OBJECT 1415167014151612 [PROVED]
static const long long W_0467 = 52792717968323;
// N_GEN 0974 dnepr.lst:953 OBJECT 1400170314701703 [PROVED]
static const long long W_0468 = 53326817386550;
// N_GEN 0976 dnepr.lst:955 OBJECT 1410003600360066 [PROVED]
static const long long W_0469 = 2199096295147;
// N_GEN 0978 dnepr.lst:957 OBJECT 0040000426477353 [PROVED]
static const long long W_0470 = 65978768097280;
// N_GEN 0980 dnepr.lst:959 OBJECT 1700074102200000 [PROVED]
static const long long W_0471 = 62683731492864;
// N_GEN 0988 dnepr.lst:968 OBJECT 1620126143100000 [PROVED]
static const long long W_0472 = 53341517304771;
// N_GEN 0990 dnepr.lst:970 OBJECT 1410161214151703 [PROVED]
static const long long W_0473 = 52792719472640;
// N_GEN 0992 dnepr.lst:972 OBJECT 1400170322474000 [PROVED]
static const long long W_0474 = 9895608026051;
// N_GEN 0994 dnepr.lst:975 OBJECT 0220000014701703 [PROVED]
static const long long W_0475 = 239694044102379;
// N_GEN 0995 dnepr.lst:976 OBJECT 6640003626477353 [PROVED]
static const long long W_0476 = 70919036993546;
// N_GEN 0997 dnepr.lst:978 OBJECT 2010004000400012 [PROVED]
static const long long W_0477 = 70919003439116;
// N_GEN 0999 dnepr.lst:980 OBJECT 2010003600400014 [PROVED]
static const long long W_0478 = 2062490402820;
// N_GEN 1001 dnepr.lst:982 OBJECT 0036006600400004 [PROVED]
static const long long W_0479 = 204509182723006;
// N_GEN 1003 dnepr.lst:984 OBJECT 5640000114101676 [PROVED]
static const long long W_0480 = 9895604826153;
// N_GEN 1005 dnepr.lst:987 OBJECT 0220000000530051 [PROVED]
static const long long W_0481 = 97861186387994;
// N_GEN 1008 dnepr.lst:992 OBJECT 2620042520100032 [PROVED]
static const long long W_0482 = 97861185306650;
// N_GEN 1010 dnepr.lst:994 OBJECT 2620042514000032 [PROVED]
static const long long W_0483 = 62680238882816;
// N_GEN 1012 dnepr.lst:996 OBJECT 1620074127700000 [PROVED]
static const long long W_0484 = 99503672197120;
// N_GEN 1014 dnepr.lst:998 OBJECT 2647760102200000 [PROVED]
static const long long W_0485 = 97858669806000;
// N_GEN 1016 dnepr.lst:1001 OBJECT 2620017720100660 [PROVED]
static const long long W_0486 = 97858668724528;
// N_GEN 1018 dnepr.lst:1003 OBJECT 2620017714000460 [PROVED]
static const long long W_0487 = 62680305991680;
// N_GEN 1020 dnepr.lst:1005 OBJECT 1620074527700000 [PROVED]
static const long long W_0488 = 53341668999664;
// N_GEN 1022 dnepr.lst:1007 OBJECT 1410162316700760 [PROVED]
static const long long W_0489 = 53326834171914;
// N_GEN 1024 dnepr.lst:1009 OBJECT 1410003700400012 [PROVED]
static const long long W_0490 = 239694058127389;
// N_GEN 1026 dnepr.lst:1011 OBJECT 6640003714100035 [PROVED]
static const long long W_0491 = 2199224705078;
// N_GEN 1028 dnepr.lst:1013 OBJECT 0040001400360066 [PROVED]
static const long long W_0492 = 2199272964103;
// N_GEN 1030 dnepr.lst:1015 OBJECT 0040001670440007 [PROVED]
static const long long W_0493 = 134690287255552;
// N_GEN 1032 dnepr.lst:1017 OBJECT 3650000656400000 [PROVED]
static const long long W_0494 = 53342401347587;
// N_GEN 1034 dnepr.lst:1019 OBJECT 1410167670440003 [PROVED]
static const long long W_0495 = 9895604826153;
// N_GEN 1036 dnepr.lst:1022 OBJECT 0220000000530051 [PROVED]
static const long long W_0496 = 53326817386530;
// N_GEN 1038 dnepr.lst:1024 OBJECT 1410003600360042 [PROVED]
static const long long W_0497 = 53685114688452;
// N_GEN 1040 dnepr.lst:1026 OBJECT 1415161214151704 [PROVED]
static const long long W_0498 = 52792734745540;
// N_GEN 1042 dnepr.lst:1028 OBJECT 1400170414701704 [PROVED]
static const long long W_0499 = 63222436200448;
// N_GEN 1044 dnepr.lst:1030 OBJECT 1630003666400000 [PROVED]
static const long long W_0500 = 222101352579982;
// N_GEN 1046 dnepr.lst:1032 OBJECT 6240000016301616 [PROVED]
static const long long W_0501 = 204509162799104;
// N_GEN 1048 dnepr.lst:1034 OBJECT 5640000000100000 [PROVED]
static const long long W_0502 = 9895604826153;
// N_GEN 1050 dnepr.lst:1037 OBJECT 0220000000530051 [PROVED]
static const long long W_0503 = 2336649905038;
// N_GEN 1051 dnepr.lst:1038 OBJECT 0042001314001616 [PROVED]
static const long long W_0504 = 275427646570496;
// N_GEN 1053 dnepr.lst:1040 OBJECT 7647777702200000 [PROVED]
static const long long W_0505 = 273778415271965;
// N_GEN 1054 dnepr.lst:1042 OBJECT 7620000114100035 [PROVED]
static const long long W_0506 = 53479842381838;
// N_GEN 1056 dnepr.lst:1044 OBJECT 1412167700400016 [PROVED]
static const long long W_0507 = 53342283882560;
// N_GEN 1058 dnepr.lst:1046 OBJECT 1410166770360100 [PROVED]
static const long long W_0508 = 53464980783177;
// N_GEN 1060 dnepr.lst:1048 OBJECT 1412011114000111 [PROVED]
static const long long W_0509 = 62680652021760;
// N_GEN 1062 dnepr.lst:1050 OBJECT 1620077177700000 [PROVED]
static const long long W_0510 = 53342353088575;
// N_GEN 1064 dnepr.lst:1052 OBJECT 1410167400360077 [PROVED]
static const long long W_0511 = 52791660807096;
// N_GEN 1066 dnepr.lst:1056 OBJECT 1400160414101670 [PROVED]
static const long long W_0512 = 62683949596672;
// N_GEN 1068 dnepr.lst:1058 OBJECT 1620127643100000 [PROVED]
static const long long W_0513 = 9895608025992;
// N_GEN 1070 dnepr.lst:1061 OBJECT 0220000014701610 [PROVED]
static const long long W_0514 = 63222436200448;
// N_GEN 1071 dnepr.lst:1062 OBJECT 1630003666400000 [PROVED]
static const long long W_0515 = 63237198053376;
// N_GEN 1073 dnepr.lst:1064 OBJECT 1630161656400000 [PROVED]
static const long long W_0516 = 222101348843520;
// N_GEN 1075 dnepr.lst:1066 OBJECT 6240000000100000 [PROVED]
static const long long W_0517 = 9895604826153;
// N_GEN 1077 dnepr.lst:1069 OBJECT 0220000000530051 [PROVED]
static const long long W_0518 = 53341514227779;
// N_GEN 1078 dnepr.lst:1070 OBJECT 1410161200360103 [PROVED]
static const long long W_0519 = 2199273021951;
// N_GEN 1080 dnepr.lst:1072 OBJECT 0040001670620777 [PROVED]
static const long long W_0520 = 53341668999176;
// N_GEN 1082 dnepr.lst:1074 OBJECT 1410162316700010 [PROVED]
static const long long W_0521 = 53342255449010;
// N_GEN 1084 dnepr.lst:1076 OBJECT 1410166614001662 [PROVED]
static const long long W_0522 = 62675532513280;
// N_GEN 1086 dnepr.lst:1078 OBJECT 1620031066400000 [PROVED]
static const long long W_0523 = 222103093673984;
// N_GEN 1088 dnepr.lst:1080 OBJECT 6240015000100000 [PROVED]
static const long long W_0524 = 687197946800;
// N_GEN 1090 dnepr.lst:1082 OBJECT 0012000014101660 [PROVED]
static const long long W_0525 = 9895608005554;
// N_GEN 1092 dnepr.lst:1085 OBJECT 0220000014631662 [PROVED]
static const long long W_0526 = 240243106709504;
// N_GEN 1093 dnepr.lst:1086 OBJECT 6647776502200000 [PROVED]
static const long long W_0527 = 238594210955316;
// N_GEN 1094 dnepr.lst:1088 OBJECT 6620001314100064 [PROVED]
static const long long W_0528 = 2063198781973;
// N_GEN 1096 dnepr.lst:1090 OBJECT 0036014016601025 [PROVED]
static const long long W_0529 = 52791571185675;
// N_GEN 1098 dnepr.lst:1092 OBJECT 1400157666200013 [PROVED]
static const long long W_0530 = 53327189545921;
// N_GEN 1100 dnepr.lst:1094 OBJECT 1410006414111701 [PROVED]
static const long long W_0531 = 2062157927357;
// N_GEN 1102 dnepr.lst:1096 OBJECT 0036004214151675 [PROVED]
static const long long W_0532 = 53684910325849;
// N_GEN 1104 dnepr.lst:1098 OBJECT 1415157600500131 [PROVED]
static const long long W_0533 = 62681019023360;
// N_GEN 1106 dnepr.lst:1100 OBJECT 1620101767700000 [PROVED]
static const long long W_0534 = 65970832474112;
// N_GEN 1108 dnepr.lst:1102 OBJECT 1700001002200000 [PROVED]
static const long long W_0535 = 64871373766689;
// N_GEN 1116 dnepr.lst:1111 OBJECT 1660001314100041 [PROVED]
static const long long W_0536 = 133043205210112;
// N_GEN 1118 dnepr.lst:1113 OBJECT 3620021077100000 [TESTED] N2 L:
// +УПРЯЧЬ/ИЗКВКЛ=010210 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0537 = 62685950279680;
// N_GEN 1120 dnepr.lst:1115 OBJECT 1620146563100000 [PROVED]
static const long long W_0538 = 578966032450;
// N_GEN 1122 dnepr.lst:1117 OBJECT 0010331504110102 [TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0539 = 64880301342726;
// N_GEN 1124 dnepr.lst:1121 OBJECT 1660103724100006 [PROVED]
static const long long W_0540 = 53464507912344;
// N_GEN 1126 dnepr.lst:1123 OBJECT 1412005500110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0541 = 53464507928661;
// N_GEN 1128 dnepr.lst:1125 OBJECT 1412005500150125 [PROVED]
static const long long W_0542 = 87961034818080;
// N_GEN 1130 dnepr.lst:1127 OBJECT 2400000617001040 [PROVED]
static const long long W_0543 = 53327074164742;
// N_GEN 1132 dnepr.lst:1129 OBJECT 1410005524000006 [PROVED]
static const long long W_0544 = 88510769975395;
// N_GEN 1134 dnepr.lst:1131 OBJECT 2410000500150143 [TESTED] N2 L:
// +ДИСП70/ЯЧКУПР=000005 +extra 00000
static const long long W_0545 = 688860954629;
// N_GEN 1136 dnepr.lst:1133 OBJECT 0012014324000005 [TESTED] N2 L:
// +ДИСП70/ЕКУПР=000143 +extra 20000
static const long long W_0546 = 62672826138624;
// N_GEN 1138 dnepr.lst:1135 OBJECT 1620004742400000 [PROVED]
static const long long W_0547 = 62672994959360;
// N_GEN 1140 dnepr.lst:1137 OBJECT 1620006146400000 [PROVED]
static const long long W_0548 = 62673029562368;
// N_GEN 1142 dnepr.lst:1139 OBJECT 1620006352400000 [PROVED]
static const long long W_0549 = 551282581619;
// N_GEN 1144 dnepr.lst:1141 OBJECT 0010013300120163 [TESTED] N2 L:
// +ДИСП70/ЕУПРВП=000133 +extra 00000
static const long long W_0550 = 52791627251757;
// N_GEN 1146 dnepr.lst:1143 OBJECT 1400160214100055 [PROVED]
static const long long W_0551 = 52792379080849;
// N_GEN 1148 dnepr.lst:1145 OBJECT 1400165700100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0552 = 628994727961;
// N_GEN 1150 dnepr.lst:1147 OBJECT 0011116300360031 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0553 = 52791611032382;
// N_GEN 1152 dnepr.lst:1149 OBJECT 1400160116201476 [PROVED]
static const long long W_0554 = 9895618052096;
// N_GEN 1154 dnepr.lst:1152 OBJECT 0220000063100000 [PROVED]
static const long long W_0555 = 117097817047040;
// N_GEN 1156 dnepr.lst:1154 OBJECT 3247776562400000 [PROVED]
static const long long W_0556 = 62686971592704;
// N_GEN 1158 dnepr.lst:1156 OBJECT 1620156253100000 [PROVED]
static const long long W_0557 = 115448908644404;
// N_GEN 1160 dnepr.lst:1158 OBJECT 3220001314100064 [PROVED]
static const long long W_0558 = 621029327430;
// N_GEN 1162 dnepr.lst:1160 OBJECT 0011023016701106 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0559 = 115448908644404;
// N_GEN 1164 dnepr.lst:1162 OBJECT 3220001314100064 [PROVED]
static const long long W_0560 = 2062859407482;
// N_GEN 1166 dnepr.lst:1164 OBJECT 0036011400110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0561 = 64880953525118;
// N_GEN 1168 dnepr.lst:1166 OBJECT 1660110614001576 [PROVED]
static const long long W_0562 = 2062674952207;
// N_GEN 1170 dnepr.lst:1168 OBJECT 0036010100400017 [PROVED]
static const long long W_0563 = 53341312815218;
// N_GEN 1172 dnepr.lst:1170 OBJECT 1410157600110162 [PROVED]
static const long long W_0564 = 2062624620558;
// N_GEN 1174 dnepr.lst:1172 OBJECT 0036007600400016 [PROVED]
static const long long W_0565 = 45079992500253;
// N_GEN 1176 dnepr.lst:1174 OBJECT 1220000074100035 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0566 = 248353396920606;
// N_GEN 1178 dnepr.lst:1176 OBJECT 7036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0567 = 64880953525118;
// N_GEN 1180 dnepr.lst:1178 OBJECT 1660110614001576 [PROVED]
static const long long W_0568 = 624028680206;
// N_GEN 1182 dnepr.lst:1180 OBJECT 0011051300400016 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0569 = 53341312901186;
// N_GEN 1184 dnepr.lst:1182 OBJECT 1410157600360102 [PROVED]
static const long long W_0570 = 2199275036735;
// N_GEN 1186 dnepr.lst:1186 OBJECT 0040001700360077 [PROVED]
static const long long W_0571 = 412316991501;
// N_GEN 1188 dnepr.lst:1188 OBJECT 0006000000400015 [PROVED]
static const long long W_0572 = 115448908644404;
// N_GEN 1190 dnepr.lst:1190 OBJECT 3220001314100064 [PROVED]
static const long long W_0573 = 53410549325888;
// N_GEN 1192 dnepr.lst:1192 OBJECT 1411163464360100 [PROVED]
static const long long W_0574 = 11012349165568;
// N_GEN 1194 dnepr.lst:1194 OBJECT 0240200312200000 [PROVED]
static const long long W_0575 = 247184413491200;
// N_GEN 1196 dnepr.lst:1196 OBJECT 7015003312200000 [PROVED]
static const long long W_0576 = 246291064487947;
// N_GEN 1198 dnepr.lst:1198 OBJECT 7000003332200013 [PROVED]
static const long long W_0577 = 53327186485334;
// N_GEN 1200 dnepr.lst:1200 OBJECT 1410006400360126 [PROVED]
static const long long W_0578 = 621042327610;
// N_GEN 1202 dnepr.lst:1202 OBJECT 0011023100360072 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0579 = 252231318831104;
// N_GEN 1204 dnepr.lst:1204 OBJECT 7126345612200000 [TESTED] N2 L:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0580 = 264777102852096;
// N_GEN 1206 dnepr.lst:1206 OBJECT 7415007112200000 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 50000
static const long long W_0581 = 263883747622915;
// N_GEN 1208 dnepr.lst:1208 OBJECT 7400007102400003 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 00000
static const long long W_0582 = 62681514999808;
// N_GEN 1210 dnepr.lst:1210 OBJECT 1620105533700000 [PROVED]
static const long long W_0583 = 37658343653381;
// N_GEN 1213 dnepr.lst:1213 OBJECT 1044000414440005 [PROVED]
static const long long W_0584 = 125619318456240;
// N_GEN 1215 dnepr.lst:1215 OBJECT 3444000666477660 [PROVED]
static const long long W_0585 = 88512688869545;
// N_GEN 1217 dnepr.lst:1217 OBJECT 2410016730150251 [TESTED] N2 R:
// +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 50000
static const long long W_0586 = 106243149529982;
// N_GEN 1219 dnepr.lst:1219 OBJECT 3012025114001576 [TESTED] N2 L:
// +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 20000
static const long long W_0587 = 11012350705664;
// N_GEN 1221 dnepr.lst:1221 OBJECT 0240200320100000 [PROVED]
static const long long W_0588 = 106174430106494;
// N_GEN 1223 dnepr.lst:1223 OBJECT 3011025114151576 [TESTED] N2 L:
// +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 10000
static const long long W_0589 = 70368744833027;
// N_GEN 1225 dnepr.lst:1225 OBJECT 2000000002400003 [PROVED]
static const long long W_0590 = 81913638977537;
// N_GEN 1227 dnepr.lst:1227 OBJECT 2250000126500001 [PROVED]
static const long long W_0591 = 117098008871497;
// N_GEN 1229 dnepr.lst:1229 OBJECT 3250000116201111 [PROVED]
static const long long W_0592 = 245740851986504;
// N_GEN 1231 dnepr.lst:1231 OBJECT 6770000014100110 [PROVED]
static const long long W_0593 = 11012348629070;
// N_GEN 1233 dnepr.lst:1233 OBJECT 0240200310150116 [TESTED] N2 R:
// +ДИСП70/ПРМЗОН=000116 +extra 50000
static const long long W_0594 = 35185682841622;
// N_GEN 1235 dnepr.lst:1235 OBJECT 1000011610100026 [TESTED] N2 L:
// +ДИСП70/ПРМЗОН=000116 +extra 00000
static const long long W_0595 = 895014183011;
// N_GEN 1237 dnepr.lst:1237 OBJECT 0015014300120143 [TESTED] N2 L:
// +ДИСП70/ЕИУПР=000143 +extra 50000
static const long long W_0596 = 35184743317545;
// N_GEN 1239 dnepr.lst:1239 OBJECT 1000002610100051 [TESTED] N2 L:
// +ДИСП70/ЯЧИУПР=000026 +extra 00000
static const long long W_0597 = 894496145449;
// N_GEN 1241 dnepr.lst:1241 OBJECT 0015010410000051 [TESTED] N2 L:
// +ДИСП70/АХ=000104 +extra 50000
static const long long W_0598 = 35735151902720;
// N_GEN 1243 dnepr.lst:1243 OBJECT 1010007502200000 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0599 = 52791560831582;
// N_GEN 1244 dnepr.lst:1245 OBJECT 1400157616601136 [PROVED]
static const long long W_0600 = 1305670189069;
// N_GEN 1246 dnepr.lst:1247 OBJECT 0023000000400015 [PROVED]
static const long long W_0601 = 35734799044690;
// N_GEN 1248 dnepr.lst:1251 OBJECT 1010005000150122 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0602 = 35185043316737;
// N_GEN 1250 dnepr.lst:1253 OBJECT 1000005000420001 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0603 = 2062336185588;
// N_GEN 1252 dnepr.lst:1255 OBJECT 0036005464152364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
static const long long W_0604 = 228719695266686;
// N_GEN 1254 dnepr.lst:1257 OBJECT 6400236414101576 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0605 = 229386724573783;
// N_GEN 1256 dnepr.lst:1259 OBJECT 6412010217001127 [PROVED]
static const long long W_0606 = 35734211825776;
// N_GEN 1258 dnepr.lst:1261 OBJECT 1010000500110160 [PROVED]
static const long long W_0607 = 11012361846783;
// N_GEN 1260 dnepr.lst:1263 OBJECT 0240200372477777 [PROVED]
static const long long W_0608 = 12646484607592;
// N_GEN 1262 dnepr.lst:1265 OBJECT 0270017516201150 [TESTED] N2 L:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0609 = 239693534994445;
// N_GEN 1264 dnepr.lst:1267 OBJECT 6640000000420015 [PROVED]
static const long long W_0610 = 9895619107791;
// N_GEN 1266 dnepr.lst:1270 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0611 = 20066353318100;
// N_GEN 1267 dnepr.lst:1271 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0612 = 35734178271540;
// N_GEN 1269 dnepr.lst:1273 OBJECT 1010000300110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0613 = 2199242014720;
// N_GEN 1271 dnepr.lst:1275 OBJECT 0040001502400000 [PROVED]
static const long long W_0614 = 229248510590979;
// N_GEN 1273 dnepr.lst:1277 OBJECT 6410002402400003 [PROVED]
static const long long W_0615 = 204509170892894;
// N_GEN 1275 dnepr.lst:1279 OBJECT 5640000037000136 [TESTED] N2 R:
// +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0616 = 11012361814049;
// N_GEN 1278 dnepr.lst:1282 OBJECT 0240200372400041 [PROVED]
static const long long W_0617 = 13196237275136;
// N_GEN 1280 dnepr.lst:1284 OBJECT 0300017502200000 [TESTED] N2 L:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0618 = 895218615166;
// N_GEN 1292 dnepr.lst:1297 OBJECT 0015015714001576 [PROVED]
static const long long W_0619 = 35735184920862;
// N_GEN 1294 dnepr.lst:1299 OBJECT 1010007700150436 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0620 = 691996251006;
// N_GEN 1296 dnepr.lst:1301 OBJECT 0012043614151576 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0621 = 35185432232872;
// N_GEN 1298 dnepr.lst:1303 OBJECT 1000007714101650 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0622 = 35184459153437;
// N_GEN 1300 dnepr.lst:1305 OBJECT 1000000514100035 [PROVED]
static const long long W_0623 = 2062490402828;
// N_GEN 1302 dnepr.lst:1307 OBJECT 0036006600400014 [PROVED]
static const long long W_0624 = 35184703590414;
// N_GEN 1304 dnepr.lst:1309 OBJECT 1000002360450016 [PROVED]
static const long long W_0625 = 2336699187203;
// N_GEN 1306 dnepr.lst:1311 OBJECT 0042001610000003 [PROVED]
static const long long W_0626 = 257285834297358;
// N_GEN 1308 dnepr.lst:1313 OBJECT 7240000660450016 [PROVED]
static const long long W_0627 = 2336699187215;
// N_GEN 1310 dnepr.lst:1317 OBJECT 0042001610000017 [PROVED]
static const long long W_0628 = 11012348608534;
// N_GEN 1312 dnepr.lst:1319 OBJECT 0240200310100026 [PROVED]
static const long long W_0629 = 5034374856726;
// N_GEN 1314 dnepr.lst:1321 OBJECT 0111205010000026 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0630 = 35734497054819;
// N_GEN 1316 dnepr.lst:1323 OBJECT 1010002600150143 [TESTED] N2 L:
// +ДИСП70/ЯЧИУПР=000026 +extra 00000
static const long long W_0631 = 35184741220436;
// N_GEN 1318 dnepr.lst:1325 OBJECT 1000002600100124 [TESTED] N2 L:
// +ДИСП70/ЯЧИУПР=000026 +extra 00000
static const long long W_0632 = 35185515069494;
// N_GEN 1320 dnepr.lst:1327 OBJECT 1000010410100066 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0633 = 2062507171913;
// N_GEN 1322 dnepr.lst:1329 OBJECT 0036006700360111 [PROVED]
static const long long W_0634 = 35185281237933;
// N_GEN 1324 dnepr.lst:1331 OBJECT 1000006614101655 [TESTED] N2 L:
// +СОСТАВ/ЯЧВР=000066 +extra 00000
static const long long W_0635 = 2062123270179;
// N_GEN 1326 dnepr.lst:1333 OBJECT 0036004010000043 [PROVED]
static const long long W_0636 = 1717987041305;
// N_GEN 1328 dnepr.lst:1335 OBJECT 0031000000360031 [PROVED]
static const long long W_0637 = 36078633353270;
// N_GEN 1330 dnepr.lst:1337 OBJECT 1015006610000066 [TESTED] N2 L:
// +СОСТАВ/ЯЧВР=000066 +extra 50000
static const long long W_0638 = 10995169788845;
// N_GEN 1332 dnepr.lst:1339 OBJECT 0240000314101655 [PROVED]
static const long long W_0639 = 413810155561;
// N_GEN 1334 dnepr.lst:1341 OBJECT 0006013100360051 [PROVED]
static const long long W_0640 = 35184925769728;
// N_GEN 1336 dnepr.lst:1343 OBJECT 1000004100100000 [PROVED]
static const long long W_0641 = 35185029579689;
// N_GEN 1338 dnepr.lst:1345 OBJECT 1000004714101651 [PROVED]
static const long long W_0642 = 2062408482839;
// N_GEN 1340 dnepr.lst:1347 OBJECT 0036006110000027 [PROVED]
static const long long W_0643 = 35734832584216;
// N_GEN 1342 dnepr.lst:1349 OBJECT 1010005200113030 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0644 = 35185076764672;
// N_GEN 1344 dnepr.lst:1351 OBJECT 1000005200100000 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0645 = 35184944611366;
// N_GEN 1346 dnepr.lst:1353 OBJECT 1000004210000046 [PROVED]
static const long long W_0646 = 35185531813960;
// N_GEN 1348 dnepr.lst:1355 OBJECT 1000010510000110 [TESTED] N2 L:
// +ДИСП70/МАСГЛ=000105 +extra 00000
static const long long W_0647 = 35185414406214;
// N_GEN 1350 dnepr.lst:1357 OBJECT 1000007610100106 [TESTED] N2 L:
// +ДИСП70/СОБЫТ=000076 +extra 00000
static const long long W_0648 = 2062406508623;
// N_GEN 1352 dnepr.lst:1359 OBJECT 0036006100360117 [PROVED]
static const long long W_0649 = 35185549673386;
// N_GEN 1354 dnepr.lst:1361 OBJECT 1000010614101652 [TESTED] N2 L:
// +СОСТАВ/ЯПЭ74=000106 +extra 00000
static const long long W_0650 = 133043205210112;
// N_GEN 1356 dnepr.lst:1363 OBJECT 3620021077100000 [TESTED] N2 L:
// +УПРЯЧЬ/ИЗКВКЛ=010210 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0651 = 20066353318100;
// N_GEN 1359 dnepr.lst:1366 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0652 = 11012308762644;
// N_GEN 1361 dnepr.lst:1368 OBJECT 0240200060100024 [PROVED]
static const long long W_0653 = 11012349657117;
// N_GEN 1363 dnepr.lst:1370 OBJECT 0240200314100035 [PROVED]
static const long long W_0654 = 624028680202;
// N_GEN 1365 dnepr.lst:1372 OBJECT 0011051300400012 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0655 = 53326800609346;
// N_GEN 1367 dnepr.lst:1374 OBJECT 1410003500360102 [PROVED]
static const long long W_0656 = 697714212875;
// N_GEN 1369 dnepr.lst:1376 OBJECT 0012116300400013 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0657 = 37727188844568;
// N_GEN 1371 dnepr.lst:1378 OBJECT 1045001354100030 [PROVED]
static const long long W_0658 = 176557971735422;
// N_GEN 1373 dnepr.lst:1382 OBJECT 5011203314001576 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0659 = 194201655443480;
// N_GEN 1375 dnepr.lst:1384 OBJECT 5412003054000030 [PROVED]
static const long long W_0660 = 53341323330587;
// N_GEN 1377 dnepr.lst:1386 OBJECT 1410157650202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0661 = 2063295709193;
// N_GEN 1379 dnepr.lst:1388 OBJECT 0036014600400011 [PROVED]
static const long long W_0662 = 52791834635693;
// N_GEN 1381 dnepr.lst:1390 OBJECT 1400161643166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0663 = 575928927234;
// N_GEN 1383 dnepr.lst:1392 OBJECT 0010303002402002 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0664 = 158965338997760;
// N_GEN 1385 dnepr.lst:1394 OBJECT 4411200044002000 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0665 = 11012349658018;
// N_GEN 1387 dnepr.lst:1396 OBJECT 0240200314101642 [PROVED]
static const long long W_0666 = 2062087671882;
// N_GEN 1389 dnepr.lst:1398 OBJECT 0036003600150112 [TESTED] N2 L: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0667 = 11012339180544;
// N_GEN 1391 dnepr.lst:1400 OBJECT 0240200244122000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0668 = 644254573568;
// N_GEN 1393 dnepr.lst:1402 OBJECT 0011300044122000 [TESTED] N2 L:
// +ГЕНС1/ВИОЛПМ=003000 +extra 10000
static const long long W_0669 = 158346854925315;
// N_GEN 1395 dnepr.lst:1404 OBJECT 4400200002402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0670 = 2336512663626;
// N_GEN 1397 dnepr.lst:1406 OBJECT 0042000300360112 [PROVED]
static const long long W_0671 = 2199174373402;
// N_GEN 1399 dnepr.lst:1408 OBJECT 0040001100360032 [PROVED]
static const long long W_0672 = 177107735990296;
// N_GEN 1401 dnepr.lst:1410 OBJECT 5021203354150030 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 10000
static const long long W_0673 = 193514449176088;
// N_GEN 1403 dnepr.lst:1412 OBJECT 5400003000103030 [TESTED] N2 R:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0674 = 11012339176448;
// N_GEN 1405 dnepr.lst:1414 OBJECT 0240200244112000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 10000
static const long long W_0675 = 158346854925315;
// N_GEN 1407 dnepr.lst:1416 OBJECT 4400200002402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0676 = 53326800609330;
// N_GEN 1409 dnepr.lst:1418 OBJECT 1410003500360062 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
static const long long W_0677 = 53670431547436;
// N_GEN 1411 dnepr.lst:1420 OBJECT 1415003700360054 [TESTED] N2 R: +literal
// 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0678 = 11012339180544;
// N_GEN 1413 dnepr.lst:1422 OBJECT 0240200244122000 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 +extra 20000
static const long long W_0679 = 644254573568;
// N_GEN 1415 dnepr.lst:1424 OBJECT 0011300044122000 [TESTED] N2 L:
// +ГЕНС1/ВИОЛПМ=003000 +extra 10000
static const long long W_0680 = 158346854925315;
// N_GEN 1417 dnepr.lst:1426 OBJECT 4400200002402003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 +extra 00000
static const long long W_0681 = 18143063613426;
// N_GEN 1420 dnepr.lst:1429 OBJECT 0410010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0682 = 549755815631;
// N_GEN 1422 dnepr.lst:1431 OBJECT 0010000000003317 [TESTED] N2 R:
// +ДИСП70/ШЗУПР=003317 +extra 00000
static const long long W_0683 = 2336479109154;
// N_GEN 1424 dnepr.lst:1433 OBJECT 0042000100360042 [PROVED]
static const long long W_0684 = 922612664016;
// N_GEN 1426 dnepr.lst:1435 OBJECT 0015332000003320 [TESTED] N2 L:
// +ДИСП70/ЭТУПР=003320 +extra 50000
static const long long W_0685 = 10995166642281;
// N_GEN 1428 dnepr.lst:1437 OBJECT 0240000300100151 [PROVED]
static const long long W_0686 = 29279421325;
// N_GEN 1430 dnepr.lst:1439 OBJECT 0000332114101615 [TESTED] N2 L:
// +ДИСП70/БУДУПР=003321 +extra 00000
static const long long W_0687 = 9895619103132;
// N_GEN 1432 dnepr.lst:1442 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0688 = 52791799971970;
// N_GEN 1433 dnepr.lst:1443 OBJECT 1400161437000202 [TESTED] N2 R:
// +УПРЯЧЬ/ВЫХОД=010202 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
static const long long W_0689 = 53342238671794;
// N_GEN 1440 dnepr.lst:1455 OBJECT 1410166514001662 [PROVED]
static const long long W_0690 = 53342420115456;
// N_GEN 1442 dnepr.lst:1457 OBJECT 1410170000120000 [PROVED]
static const long long W_0691 = 53342154994610;
// N_GEN 1444 dnepr.lst:1459 OBJECT 1410166014631662 [PROVED]
static const long long W_0692 = 2062459863946;
// N_GEN 1446 dnepr.lst:1461 OBJECT 0036006414001612 [PROVED]
static const long long W_0693 = 2336700236683;
// N_GEN 1448 dnepr.lst:1463 OBJECT 0042001614001613 [PROVED]
static const long long W_0694 = 152832119448529;
// N_GEN 1450 dnepr.lst:1465 OBJECT 4260000014121721 [PROVED]
static const long long W_0695 = 65421045662603;
// N_GEN 1452 dnepr.lst:1467 OBJECT 1670000614001613 [PROVED]
static const long long W_0696 = 53341547782192;
// N_GEN 1455 dnepr.lst:1470 OBJECT 1410161400360060 [PROVED]
static const long long W_0697 = 53686289040336;
// N_GEN 1458 dnepr.lst:1473 OBJECT 1415172014001720 [PROVED]
static const long long W_0698 = 62688467746816;
// N_GEN 1460 dnepr.lst:1475 OBJECT 1620171366400000 [PROVED]
static const long long W_0699 = 9895608030154;
// N_GEN 1462 dnepr.lst:1478 OBJECT 0220000014711712 [PROVED]
static const long long W_0700 = 53342571237312;
// N_GEN 1463 dnepr.lst:1479 OBJECT 1410171100507700 [PROVED]
static const long long W_0701 = 65982257758208;
// N_GEN 1465 dnepr.lst:1481 OBJECT 1700126102200000 [PROVED]
static const long long W_0702 = 52791644029001;
// N_GEN 1471 dnepr.lst:1491 OBJECT 1400160314100111 [PROVED]
static const long long W_0703 = 52791571251200;
// N_GEN 1473 dnepr.lst:1493 OBJECT 1400157666400000 [PROVED]
static const long long W_0704 = 53342282833984;
// N_GEN 1475 dnepr.lst:1495 OBJECT 1410166764360100 [PROVED]
static const long long W_0705 = 53410036122325;
// N_GEN 1477 dnepr.lst:1497 OBJECT 1411157616601325 [PROVED]
static const long long W_0706 = 53478754878334;
// N_GEN 1479 dnepr.lst:1499 OBJECT 1412157614001576 [PROVED]
static const long long W_0707 = 53341400531663;
// N_GEN 1481 dnepr.lst:1501 OBJECT 1410160316601317 [PROVED]
static const long long W_0708 = 2336683496382;
// N_GEN 1484 dnepr.lst:1504 OBJECT 0042001514111676 [PROVED]
static const long long W_0709 = 2199224721421;
// N_GEN 1486 dnepr.lst:1506 OBJECT 0040001400420015 [PROVED]
static const long long W_0710 = 2062691729413;
// N_GEN 1488 dnepr.lst:1508 OBJECT 0036010200400005 [PROVED]
static const long long W_0711 = 97856538050671;
// N_GEN 1490 dnepr.lst:1512 OBJECT 2620000014100157 [PROVED]
static const long long W_0712 = 221001840419781;
// N_GEN 1492 dnepr.lst:1514 OBJECT 6220000014261705 [PROVED]
static const long long W_0713 = 53411176252288;
// N_GEN 1494 dnepr.lst:1516 OBJECT 1411170214001600 [PROVED]
static const long long W_0714 = 2336683500479;
// N_GEN 1496 dnepr.lst:1518 OBJECT 0042001514121677 [PROVED]
static const long long W_0715 = 53478789153487;
// N_GEN 1498 dnepr.lst:1520 OBJECT 1412160016601317 [PROVED]
static const long long W_0716 = 2336683500479;
// N_GEN 1500 dnepr.lst:1522 OBJECT 0042001514121677 [PROVED]
static const long long W_0717 = 2062459917184;
// N_GEN 1502 dnepr.lst:1524 OBJECT 0036006414151600 [PROVED]
static const long long W_0718 = 9895604842881;
// N_GEN 1504 dnepr.lst:1527 OBJECT 0220000000570601 [PROVED]
static const long long W_0719 = 2336683500479;
// N_GEN 1505 dnepr.lst:1528 OBJECT 0042001514121677 [PROVED]
static const long long W_0720 = 2062157927300;
// N_GEN 1507 dnepr.lst:1530 OBJECT 0036004214151604 [PROVED]
static const long long W_0721 = 53685114688387;
// N_GEN 1509 dnepr.lst:1532 OBJECT 1415161214151603 [PROVED]
static const long long W_0722 = 52791694558086;
// N_GEN 1511 dnepr.lst:1534 OBJECT 1400160614701606 [PROVED]
static const long long W_0723 = 53341416633276;
// N_GEN 1513 dnepr.lst:1536 OBJECT 1410160414131674 [PROVED]
static const long long W_0724 = 52791658217472;
// N_GEN 1515 dnepr.lst:1538 OBJECT 1400160402200000 [PROVED]
static const long long W_0725 = 240243310625662;
// N_GEN 1516 dnepr.lst:1540 OBJECT 6650000114101576 [PROVED]
static const long long W_0726 = 65432767332321;
// N_GEN 1518 dnepr.lst:1542 OBJECT 1670130066477741 [PROVED]
static const long long W_0727 = 52791744692254;
// N_GEN 1521 dnepr.lst:1545 OBJECT 1400161114100036 [PROVED]
static const long long W_0728 = 2062157927299;
// N_GEN 1523 dnepr.lst:1547 OBJECT 0036004214151603 [PROVED]
static const long long W_0729 = 53479727956871;
// N_GEN 1525 dnepr.lst:1549 OBJECT 1412167014001607 [PROVED]
static const long long W_0730 = 53479728010122;
// N_GEN 1527 dnepr.lst:1551 OBJECT 1412167014151612 [PROVED]
static const long long W_0731 = 53685013971848;
// N_GEN 1529 dnepr.lst:1553 OBJECT 1415160414001610 [PROVED]
static const long long W_0732 = 62673501847583;
// N_GEN 1531 dnepr.lst:1555 OBJECT 1620011764100037 [PROVED]
static const long long W_0733 = 52791570202624;
// N_GEN 1533 dnepr.lst:1557 OBJECT 1400157662400000 [PROVED]
static const long long W_0734 = 53342281785408;
// N_GEN 1535 dnepr.lst:1559 OBJECT 1410166760360100 [PROVED]
static const long long W_0735 = 53410036122344;
// N_GEN 1537 dnepr.lst:1561 OBJECT 1411157616601350 [PROVED]
static const long long W_0736 = 53478754878334;
// N_GEN 1539 dnepr.lst:1563 OBJECT 1412157614001576 [PROVED]
static const long long W_0737 = 2336666723263;
// N_GEN 1541 dnepr.lst:1565 OBJECT 0042001414121677 [PROVED]
static const long long W_0738 = 53685097911175;
// N_GEN 1543 dnepr.lst:1567 OBJECT 1415161114151607 [PROVED]
static const long long W_0739 = 52791694361475;
// N_GEN 1545 dnepr.lst:1569 OBJECT 1400160614101603 [PROVED]
static const long long W_0740 = 65434652214150;
// N_GEN 1547 dnepr.lst:1571 OBJECT 1670146114701606 [PROVED]
static const long long W_0741 = 9895608025992;
// N_GEN 1549 dnepr.lst:1576 OBJECT 0220000014701610 [PROVED]
static const long long W_0742 = 53341483742140;
// N_GEN 1551 dnepr.lst:1578 OBJECT 1410161014131674 [PROVED]
static const long long W_0743 = 52791725326336;
// N_GEN 1553 dnepr.lst:1580 OBJECT 1400161002200000 [PROVED]
static const long long W_0744 = 222651124581246;
// N_GEN 1554 dnepr.lst:1582 OBJECT 6250000114101576 [PROVED]
static const long long W_0745 = 65433259508617;
// N_GEN 1556 dnepr.lst:1584 OBJECT 1670133614101611 [PROVED]
static const long long W_0746 = 53548480988041;
// N_GEN 1558 dnepr.lst:1586 OBJECT 1413167214001611 [PROVED]
static const long long W_0747 = 53479443497710;
// N_GEN 1560 dnepr.lst:1588 OBJECT 1412164716701356 [PROVED]
static const long long W_0748 = 53342305825673;
// N_GEN 1562 dnepr.lst:1590 OBJECT 1410167114131611 [PROVED]
static const long long W_0749 = 52791742103552;
// N_GEN 1564 dnepr.lst:1592 OBJECT 1400161102200000 [PROVED]
static const long long W_0750 = 62684458352640;
// N_GEN 1565 dnepr.lst:1594 OBJECT 1620133467700000 [PROVED]
static const long long W_0751 = 240243106709504;
// N_GEN 1568 dnepr.lst:1597 OBJECT 6647776502200000 [PROVED]
static const long long W_0752 = 238594210955316;
// N_GEN 1569 dnepr.lst:1599 OBJECT 6620001314100064 [PROVED]
static const long long W_0753 = 53411176973055;
// N_GEN 1571 dnepr.lst:1601 OBJECT 1411170216601377 [PROVED]
static const long long W_0754 = 238594210955316;
// N_GEN 1573 dnepr.lst:1603 OBJECT 6620001314100064 [PROVED]
static const long long W_0755 = 53411159528323;
// N_GEN 1575 dnepr.lst:1605 OBJECT 1411170114151603 [PROVED]
static const long long W_0756 = 53479727956871;
// N_GEN 1577 dnepr.lst:1607 OBJECT 1412167014001607 [PROVED]
static const long long W_0757 = 53326817386530;
// N_GEN 1579 dnepr.lst:1609 OBJECT 1410003600360042 [PROVED]
static const long long W_0758 = 53685064303495;
// N_GEN 1581 dnepr.lst:1611 OBJECT 1415160714001607 [PROVED]
static const long long W_0759 = 53341400564525;
// N_GEN 1583 dnepr.lst:1613 OBJECT 1410160316701455 [PROVED]
static const long long W_0760 = 9895608025991;
// N_GEN 1585 dnepr.lst:1616 OBJECT 0220000014701607 [PROVED]
static const long long W_0761 = 9895608025992;
// N_GEN 1586 dnepr.lst:1618 OBJECT 0220000014701610 [PROVED]
static const long long W_0762 = 53341483742140;
// N_GEN 1587 dnepr.lst:1619 OBJECT 1410161014131674 [PROVED]
static const long long W_0763 = 52791727915911;
// N_GEN 1589 dnepr.lst:1621 OBJECT 1400161014101607 [PROVED]
static const long long W_0764 = 53548514542471;
// N_GEN 1591 dnepr.lst:1623 OBJECT 1413167414001607 [PROVED]
static const long long W_0765 = 238594210963508;
// N_GEN 1593 dnepr.lst:1625 OBJECT 6620001314120064 [PROVED]
static const long long W_0766 = 53411177005815;
// N_GEN 1595 dnepr.lst:1627 OBJECT 1411170216701367 [PROVED]
static const long long W_0767 = 62684793896960;
// N_GEN 1597 dnepr.lst:1629 OBJECT 1620136067700000 [PROVED]
static const long long W_0768 = 53327558607742;
// N_GEN 1600 dnepr.lst:1632 OBJECT 1410011214001576 [PROVED]
static const long long W_0769 = 98956570361886;
// N_GEN 1602 dnepr.lst:1634 OBJECT 2640003716300036 [PROVED]
static const long long W_0770 = 239693547044864;
// N_GEN 1604 dnepr.lst:1636 OBJECT 6640000056400000 [PROVED]
static const long long W_0771 = 53341400531719;
// N_GEN 1606 dnepr.lst:1638 OBJECT 1410160316601407 [PROVED]
static const long long W_0772 = 222101888861115;
// N_GEN 1608 dnepr.lst:1642 OBJECT 6240004014101673 [PROVED]
static const long long W_0773 = 9895604826153;
// N_GEN 1610 dnepr.lst:1645 OBJECT 0220000000530051 [PROVED]
static const long long W_0774 = 204509180133376;
// N_GEN 1611 dnepr.lst:1646 OBJECT 5640000102200000 [PROVED]
static const long long W_0775 = 53341316645648;
// N_GEN 1612 dnepr.lst:1648 OBJECT 1410157616601420 [PROVED]
static const long long W_0776 = 99505819213887;
// N_GEN 1614 dnepr.lst:1650 OBJECT 2650000100360077 [PROVED]
static const long long W_0777 = 52791557066752;
// N_GEN 1616 dnepr.lst:1652 OBJECT 1400157600310000 [PROVED]
static const long long W_0778 = 64884193771532;
// N_GEN 1618 dnepr.lst:1654 OBJECT 1660140724440014 [PROVED]
static const long long W_0779 = 53341400564522;
// N_GEN 1620 dnepr.lst:1656 OBJECT 1410160316701452 [PROVED]
static const long long W_0780 = 53342336364585;
// N_GEN 1622 dnepr.lst:1658 OBJECT 1410167300530051 [PROVED]
static const long long W_0781 = 9895608025992;
// N_GEN 1624 dnepr.lst:1661 OBJECT 0220000014701610 [PROVED]
static const long long W_0782 = 53341483742140;
// N_GEN 1625 dnepr.lst:1662 OBJECT 1410161014131674 [PROVED]
static const long long W_0783 = 52791728669447;
// N_GEN 1627 dnepr.lst:1664 OBJECT 1400161017001407 [PROVED]
static const long long W_0784 = 204509177085825;
// N_GEN 1631 dnepr.lst:1668 OBJECT 5640000066477601 [PROVED]
static const long long W_0785 = 53326817386548;
// N_GEN 1633 dnepr.lst:1670 OBJECT 1410003600360064 [PROVED]
static const long long W_0786 = 52791574331392;
// N_GEN 1635 dnepr.lst:1672 OBJECT 1400157702200000 [PROVED]
static const long long W_0787 = 238596157112624;
// N_GEN 1636 dnepr.lst:1674 OBJECT 6620017714100460 [PROVED]
static const long long W_0788 = 52791560143747;
// N_GEN 1638 dnepr.lst:1676 OBJECT 1400157614101603 [PROVED]
static const long long W_0789 = 65434226851967;
// N_GEN 1640 dnepr.lst:1678 OBJECT 1670142766200177 [PROVED]
static const long long W_0790 = 53333564851070;
// N_GEN 1642 dnepr.lst:1680 OBJECT 1410066014001576 [PROVED]
static const long long W_0791 = 53341316645669;
// N_GEN 1644 dnepr.lst:1682 OBJECT 1410157616601445 [PROVED]
static const long long W_0792 = 54098317672460;
// N_GEN 1646 dnepr.lst:1684 OBJECT 1423167700400014 [PROVED]
static const long long W_0793 = 1717999624225;
// N_GEN 1648 dnepr.lst:1686 OBJECT 0031000060360041 [PROVED]
static const long long W_0794 = 52791560143763;
// N_GEN 1650 dnepr.lst:1688 OBJECT 1400157614101623 [PROVED]
static const long long W_0795 = 65434414096396;
// N_GEN 1652 dnepr.lst:1690 OBJECT 1670144300420014 [PROVED]
static const long long W_0796 = 53411125961663;
// N_GEN 1654 dnepr.lst:1692 OBJECT 1411167714121677 [PROVED]
static const long long W_0797 = 2199238361093;
// N_GEN 1656 dnepr.lst:1694 OBJECT 0040001464440005 [PROVED]
static const long long W_0798 = 99507933159429;
// N_GEN 1658 dnepr.lst:1696 OBJECT 2650017700420005 [PROVED]
static const long long W_0799 = 2062574288901;
// N_GEN 1660 dnepr.lst:1698 OBJECT 0036007300400005 [PROVED]
static const long long W_0800 = 213648937197573;
// N_GEN 1662 dnepr.lst:1700 OBJECT 6045000500420005 [PROVED]
static const long long W_0801 = 53684927132033;
// N_GEN 1664 dnepr.lst:1702 OBJECT 1415157700570601 [PROVED]
static const long long W_0802 = 204509182919560;
// N_GEN 1666 dnepr.lst:1706 OBJECT 5640000114701610 [PROVED]
static const long long W_0803 = 53341483742140;
// N_GEN 1668 dnepr.lst:1708 OBJECT 1410161014131674 [PROVED]
static const long long W_0804 = 52791728669463;
// N_GEN 1670 dnepr.lst:1710 OBJECT 1400161017001427 [PROVED]
static const long long W_0805 = 62685381099520;
// N_GEN 1672 dnepr.lst:1712 OBJECT 1620142367700000 [PROVED]
static const long long W_0806 = 150633105457152;
// N_GEN 1674 dnepr.lst:1714 OBJECT 4220000057400000 [PROVED]
static const long long W_0807 = 53326854017919;
// N_GEN 1676 dnepr.lst:1716 OBJECT 1410004014151577 [PROVED]
static const long long W_0808 = 9895604842881;
// N_GEN 1678 dnepr.lst:1719 OBJECT 0220000000570601 [PROVED]
static const long long W_0809 = 153931628478464;
// N_GEN 1679 dnepr.lst:1720 OBJECT 4300000002200000 [PROVED]
static const long long W_0810 = 9895608025992;
// N_GEN 1680 dnepr.lst:1723 OBJECT 0220000014701610 [PROVED]
static const long long W_0811 = 53342336364585;
// N_GEN 1681 dnepr.lst:1724 OBJECT 1410167300530051 [PROVED]
static const long long W_0812 = 65983818039296;
// N_GEN 1683 dnepr.lst:1726 OBJECT 1700141602200000 [PROVED]
static const long long W_0813 = 53341668999930;
// N_GEN 1684 dnepr.lst:1728 OBJECT 1410162316701372 [PROVED]
static const long long W_0814 = 9895608025992;
// N_GEN 1686 dnepr.lst:1731 OBJECT 0220000014701610 [PROVED]
static const long long W_0815 = 9895608025991;
// N_GEN 1687 dnepr.lst:1733 OBJECT 0220000014701607 [PROVED]
static const long long W_0816 = 65983482494976;
// N_GEN 1688 dnepr.lst:1734 OBJECT 1700137202200000 [PROVED]
static const long long W_0817 = 53341668999910;
// N_GEN 1689 dnepr.lst:1736 OBJECT 1410162316701346 [PROVED]
static const long long W_0818 = 9895608025992;
// N_GEN 1691 dnepr.lst:1739 OBJECT 0220000014701610 [PROVED]
static const long long W_0819 = 9895608025990;
// N_GEN 1692 dnepr.lst:1741 OBJECT 0220000014701606 [PROVED]
static const long long W_0820 = 65983146950656;
// N_GEN 1693 dnepr.lst:1742 OBJECT 1700134602200000 [PROVED]
static const long long W_0821 = 549770266958;
// N_GEN 1703 dnepr.lst:1756 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0822 = 10995166732344;
// N_GEN 1705 dnepr.lst:1758 OBJECT 0240000300360070 [PROVED]
static const long long W_0823 = 2199090487358;
// N_GEN 1707 dnepr.lst:1760 OBJECT 0040000400360076 [PROVED]
static const long long W_0824 = 899899503517;
// N_GEN 1709 dnepr.lst:1762 OBJECT 0015060614131635 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0825 = 52791571446341;
// N_GEN 1711 dnepr.lst:1764 OBJECT 1400157667175105 [TESTED] N2 R:
// +ДИСКИ/ЕNQ=075105 +extra 00000
static const long long W_0826 = 53341328280190;
// N_GEN 1713 dnepr.lst:1766 OBJECT 1410157673105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0827 = 10995169787930;
// N_GEN 1715 dnepr.lst:1768 OBJECT 0240000314100032 [PROVED]
static const long long W_0828 = 2062607843333;
// N_GEN 1717 dnepr.lst:1772 OBJECT 0036007500400005 [PROVED]
static const long long W_0829 = 72911462072320;
// N_GEN 1719 dnepr.lst:1774 OBJECT 2045000563000000 [PROVED]
static const long long W_0830 = 53341652190017;
// N_GEN 1726 dnepr.lst:1784 OBJECT 1410162216601501 [PROVED]
static const long long W_0831 = 53341316514650;
// N_GEN 1728 dnepr.lst:1786 OBJECT 1410157616201532 [PROVED]
static const long long W_0832 = 257285721688724;
// N_GEN 1730 dnepr.lst:1788 OBJECT 7240000003005224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0833 = 90435091464192;
// N_GEN 1732 dnepr.lst:1790 OBJECT 2444001740100000 [PROVED]
static const long long W_0834 = 140943671963650;
// N_GEN 1734 dnepr.lst:1792 OBJECT 4003000140030002 [PROVED]
static const long long W_0835 = 140943705518084;
// N_GEN 1736 dnepr.lst:1794 OBJECT 4003000340030004 [PROVED]
static const long long W_0836 = 263882793845630;
// N_GEN 1738 dnepr.lst:1796 OBJECT 7400000014101576 [PROVED]
static const long long W_0837 = 9895620151956;
// N_GEN 1740 dnepr.lst:1799 OBJECT 0220000073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0838 = 88510769959065;
// N_GEN 1741 dnepr.lst:1800 OBJECT 2410000500110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0839 = 2062255436167;
// N_GEN 1743 dnepr.lst:1802 OBJECT 0036005000130607 [TESTED] N2 R:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0840 = 52791724875780;
// N_GEN 1745 dnepr.lst:1804 OBJECT 1400161000420004 [PROVED]
static const long long W_0841 = 2062627689352;
// N_GEN 1747 dnepr.lst:1806 OBJECT 0036007614151610 [PROVED]
static const long long W_0842 = 52791740238484;
// N_GEN 1749 dnepr.lst:1808 OBJECT 1400161073105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0843 = 10995171393538;
// N_GEN 1751 dnepr.lst:1810 OBJECT 0240000322200002 [PROVED]
static const long long W_0844 = 274877915365376;
// N_GEN 1754 dnepr.lst:1813 OBJECT 7640000040100000 [PROVED]
static const long long W_0845 = 140943671963650;
// N_GEN 1756 dnepr.lst:1815 OBJECT 4003000140030002 [PROVED]
static const long long W_0846 = 140943705518084;
// N_GEN 1758 dnepr.lst:1817 OBJECT 4003000340030004 [PROVED]
static const long long W_0847 = 263882794893320;
// N_GEN 1760 dnepr.lst:1819 OBJECT 7400000020100010 [PROVED]
static const long long W_0848 = 53479573852312;
// N_GEN 1762 dnepr.lst:1821 OBJECT 1412165700110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0849 = 71056077357064;
// N_GEN 1764 dnepr.lst:1823 OBJECT 2012001020000010 [PROVED]
static const long long W_0850 = 158879434407946;
// N_GEN 1766 dnepr.lst:1825 OBJECT 4410000020000012 [PROVED]
static const long long W_0851 = 158879451185163;
// N_GEN 1768 dnepr.lst:1827 OBJECT 4410000120000013 [PROVED]
static const long long W_0852 = 176471620452369;
// N_GEN 1770 dnepr.lst:1829 OBJECT 5010000020000021 [PROVED]
static const long long W_0853 = 70919003430988;
// N_GEN 1772 dnepr.lst:1831 OBJECT 2010003600360114 [TESTED] N2 L:
// +В3В4/УПРМ0=000036 +extra 00000
static const long long W_0854 = 65435286405265;
// N_GEN 1774 dnepr.lst:1833 OBJECT 1670152700100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0855 = 628994727988;
// N_GEN 1776 dnepr.lst:1837 OBJECT 0011116300360064 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0856 = 53685166014494;
// N_GEN 1778 dnepr.lst:1839 OBJECT 1415161520000036 [TESTED] N2 R:
// +В3В4/УПРМ0=000036 +extra 00000
static const long long W_0857 = 53341496052350;
// N_GEN 1780 dnepr.lst:1841 OBJECT 1410161073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0858 = 10995172507648;
// N_GEN 1783 dnepr.lst:1844 OBJECT 0240000326400000 [PROVED]
static const long long W_0859 = 2336529440830;
// N_GEN 1785 dnepr.lst:1846 OBJECT 0042000400360076 [PROVED]
static const long long W_0860 = 53685447078278;
// N_GEN 1787 dnepr.lst:1848 OBJECT 1415163600130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0861 = 52791723461246;
// N_GEN 1789 dnepr.lst:1850 OBJECT 1400160773105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0862 = 10995169788089;
// N_GEN 1791 dnepr.lst:1852 OBJECT 0240000314100271 [TESTED] N2 R: +literal
// 00167 +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0863 = 2062526972799;
// N_GEN 1793 dnepr.lst:1854 OBJECT 0036007014001577 [PROVED]
static const long long W_0864 = 62673419632640;
// N_GEN 1795 dnepr.lst:1856 OBJECT 1620011272400000 [PROVED]
static const long long W_0865 = 53341333422957;
// N_GEN 1797 dnepr.lst:1858 OBJECT 1410157716601555 [PROVED]
static const long long W_0866 = 257835493613622;
// N_GEN 1799 dnepr.lst:1860 OBJECT 7250000100360066 [PROVED]
static const long long W_0867 = 52791573843968;
// N_GEN 1801 dnepr.lst:1862 OBJECT 1400157700310000 [PROVED]
static const long long W_0868 = 64885698461701;
// N_GEN 1803 dnepr.lst:1864 OBJECT 1660154100400005 [PROVED]
static const long long W_0869 = 72911451882386;
// N_GEN 1805 dnepr.lst:1866 OBJECT 2045000514101622 [PROVED]
static const long long W_0870 = 64885847261184;
// N_GEN 1807 dnepr.lst:1868 OBJECT 1660155170100000 [PROVED]
static const long long W_0871 = 894885167104;
// N_GEN 1809 dnepr.lst:1870 OBJECT 0015013324000000 [TESTED] N2 L:
// +ДИСП70/ЕУПРВП=000133 +extra 50000
static const long long W_0872 = 65985210548224;
// N_GEN 1811 dnepr.lst:1872 OBJECT 1700154102200000 [PROVED]
static const long long W_0873 = 88510689235841;
// N_GEN 1812 dnepr.lst:1874 OBJECT 2410000014151601 [PROVED]
static const long long W_0874 = 53410104606720;
// N_GEN 1814 dnepr.lst:1876 OBJECT 1411160224000000 [PROVED]
static const long long W_0875 = 2062842630297;
// N_GEN 1816 dnepr.lst:1878 OBJECT 0036011300110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0876 = 65985260879872;
// N_GEN 1818 dnepr.lst:1880 OBJECT 1700154402200000 [PROVED]
static const long long W_0877 = 62686916116480;
// N_GEN 1819 dnepr.lst:1882 OBJECT 1620155727400000 [PROVED]
static const long long W_0878 = 53341479275156;
// N_GEN 1821 dnepr.lst:1884 OBJECT 1410160773105224 [TESTED] N2 R:
// +ВЗУ/ФИЗЗП=005224 +extra 00000
static const long long W_0879 = 53341327260264;
// N_GEN 1824 dnepr.lst:1887 OBJECT 1410157667175150 [TESTED] N2 R:
// +ДИСКИ/DЕQ=075150 +extra 00000
static const long long W_0880 = 53341327231310;
// N_GEN 1826 dnepr.lst:1889 OBJECT 1410157667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0881 = 10995179978752;
// N_GEN 1828 dnepr.lst:1891 OBJECT 0240000363000000 [PROVED]
static const long long W_0882 = 62673250811904;
// N_GEN 1834 dnepr.lst:1902 OBJECT 1620010066400000 [PROVED]
static const long long W_0883 = 62687761006592;
// N_GEN 1836 dnepr.lst:1904 OBJECT 1620164156400000 [PROVED]
static const long long W_0884 = 9895604862976;
// N_GEN 1838 dnepr.lst:1907 OBJECT 0220000000640000 [PROVED]
static const long long W_0885 = 189116000567296;
// N_GEN 1839 dnepr.lst:1908 OBJECT 5300000002200000 [PROVED]
static const long long W_0886 = 628994727968;
// N_GEN 1844 dnepr.lst:1917 OBJECT 0011116300360040 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0887 = 53685768946611;
// N_GEN 1846 dnepr.lst:1919 OBJECT 1415166114001663 [PROVED]
static const long long W_0888 = 53326750277655;
// N_GEN 1848 dnepr.lst:1921 OBJECT 1410003200360027 [PROVED]
static const long long W_0889 = 53960596575155;
// N_GEN 1850 dnepr.lst:1923 OBJECT 1421165614151663 [PROVED]
static const long long W_0890 = 52792462671872;
// N_GEN 1852 dnepr.lst:1925 OBJECT 1400166377000000 [PROVED]
static const long long W_0891 = 28057175883855;
// N_GEN 1858 dnepr.lst:1934 OBJECT 0630222200100117 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0892 = 757828519058;
// N_GEN 1860 dnepr.lst:1936 OBJECT 0013016206302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0893 = 1341915136;
// N_GEN 1862 dnepr.lst:1938 OBJECT 0000011777000000 [TESTED] N2 L:
// +ДИСП70/КВНЗАД=000117 +extra 00000
static const long long W_0894 = 0;
// N_GEN 1865 dnepr.lst:1941 OBJECT 0000000000000000 [PROVED]
static const long long W_0895 = 0;
// N_GEN 1866 dnepr.lst:1942 OBJECT 0000000000000000 [PROVED]
static const long long W_0896 = 0;
// N_GEN 1867 dnepr.lst:1943 OBJECT 0000000000000000 [PROVED]
static const long long W_0897 = 0;
// N_GEN 1868 dnepr.lst:1944 OBJECT 0000000000000000 [PROVED]
static const long long W_0898 = 0;
// N_GEN 1869 dnepr.lst:1945 OBJECT 0000000000000000 [PROVED]
static const long long W_0899 = 0;
// N_GEN 1870 dnepr.lst:1946 OBJECT 0000000000000000 [PROVED]
static const long long W_0900 = 0;
// N_GEN 1871 dnepr.lst:1947 OBJECT 0000000000000000 [PROVED]
static const long long W_0901 = 0;
// N_GEN 1872 dnepr.lst:1948 OBJECT 0000000000000000 [PROVED]
static const long long W_0902 = 0;
// N_GEN 1873 dnepr.lst:1949 OBJECT 0000000000000000 [PROVED]
static const long long W_0903 = 0;
// N_GEN 1874 dnepr.lst:1950 OBJECT 0000000000000000 [PROVED]
static const long long W_0904 = 0;
// N_GEN 1875 dnepr.lst:1951 OBJECT 0000000000000000 [PROVED]
static const long long W_0905 = 0;
// N_GEN 1876 dnepr.lst:1952 OBJECT 0000000000000000 [PROVED]
static const long long W_0906 = 0;
// N_GEN 1877 dnepr.lst:1953 OBJECT 0000000000000000 [PROVED]
static const long long W_0907 = 0;
// N_GEN 1878 dnepr.lst:1954 OBJECT 0000000000000000 [PROVED]
static const long long W_0908 = 0;
// N_GEN 1879 dnepr.lst:1955 OBJECT 0000000000000000 [PROVED]
static const long long W_0909 = 0;
// N_GEN 1880 dnepr.lst:1956 OBJECT 0000000000000000 [PROVED]
static const long long W_0910 = 0;
// N_GEN 1881 dnepr.lst:1957 OBJECT 0000000000000000 [PROVED]
static const long long W_0911 = 0;
// N_GEN 1882 dnepr.lst:1958 OBJECT 0000000000000000 [PROVED]
static const long long W_0912 = 0;
// N_GEN 1883 dnepr.lst:1959 OBJECT 0000000000000000 [PROVED]
static const long long W_0913 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 140944186223653;
// N_GEN 1888 dnepr.lst:1966 OBJECT 4003004011626045 [PROVED]
static const long long W_0917 = 52841756568334;
// N_GEN 1889 dnepr.lst:1967 OBJECT 1400745610225416 [PROVED]
static const long long W_0918 = 56277765861946;
// N_GEN 1890 dnepr.lst:1968 OBJECT 1462746017431072 [PROVED]
static const long long W_0919 = 37521591909903;
// N_GEN 1891 dnepr.lst:1969 OBJECT 1042005512037017 [PROVED]
static const long long W_0920 = 109276852912128;
// N_GEN 1892 dnepr.lst:1970 OBJECT 3066140000000000 [PROVED]
static const long long W_0921 = 16660952846592;
// N_GEN 1893 dnepr.lst:1971 OBJECT 0362345613210400 [PROVED]
static const long long W_0922 = 109278514856981;
// N_GEN 1894 dnepr.lst:1972 OBJECT 3066154303642025 [PROVED]
static const long long W_0923 = 4352;
// N_GEN 1895 dnepr.lst:1973 OBJECT 0000000000010400 [PROVED]
static const long long W_0924 = 3145728;
// N_GEN 1896 dnepr.lst:1974 OBJECT 0000000014000000 [PROVED]
static const long long W_0925 = 4932632576;
// N_GEN 1897 dnepr.lst:1975 OBJECT 0000044600400000 [PROVED]
static const long long W_0926 = 4966187008;
// N_GEN 1898 dnepr.lst:1976 OBJECT 0000045000400000 [PROVED]
static const long long W_0927 = 68585390080;
// N_GEN 1899 dnepr.lst:1977 OBJECT 0000777000400000 [PROVED]
static const long long W_0928 = 277626686013439;
// N_GEN 1900 dnepr.lst:1978 OBJECT 7707777777777777 [PROVED]
static const long long W_0929 = 56277765863227;
// N_GEN 1901 dnepr.lst:1979 OBJECT 1462746017433473 [PROVED]
static const long long W_0930 = 40;
// N_GEN 1902 dnepr.lst:1980 OBJECT 0000000000000050 [PROVED]
static const long long W_0931 = 281200099852287;
// N_GEN 1903 dnepr.lst:1981 OBJECT 7774000003777777 [PROVED]
static const long long W_0932 = 4294967295;
// N_GEN 1904 dnepr.lst:1982 OBJECT 0000037777777777 [PROVED]
static const long long W_0933 = 65535;
// N_GEN 1905 dnepr.lst:1983 OBJECT 0000000000177777 [PROVED]
static const long long W_0934 = 12;
// N_GEN 1906 dnepr.lst:1984 OBJECT 0000000000000014 [PROVED]
static const long long W_0935 = 98304;
// N_GEN 1907 dnepr.lst:1985 OBJECT 0000000000300000 [PROVED]
static const long long W_0936 = 33652736;
// N_GEN 1908 dnepr.lst:1986 OBJECT 0000000200300000 [PROVED]
static const long long W_0937 = 67;
// N_GEN 1909 dnepr.lst:1987 OBJECT 0000000000000103 [PROVED]
static const long long W_0938 = 140737488357186;
// N_GEN 1910 dnepr.lst:1988 OBJECT 4000000000003502 [PROVED]
static const long long W_0939 = 252645135;
// N_GEN 1911 dnepr.lst:1989 OBJECT 0000001703607417 [PROVED]
static const long long W_0940 = 117901063;
// N_GEN 1912 dnepr.lst:1990 OBJECT 0000000701603407 [PROVED]
static const long long W_0941 = 3105;
// N_GEN 1913 dnepr.lst:1991 OBJECT 0000000000006041 [PROVED]
static const long long W_0942 = 67335;
// N_GEN 1914 dnepr.lst:1992 OBJECT 0000000000203407 [PROVED]
static const long long W_0943 = 0;
// N_GEN dnepr.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 46365198983216;
// N_GEN 1917 dnepr.lst:1995 OBJECT 1242547515620060 [PROVED]
static const long long W_0945 = 65971402309632;
// N_GEN 1918 dnepr.lst:1996 OBJECT 1700005200000000 [PROVED]
static const long long W_0946 = 0;
// N_GEN 1919 dnepr.lst:1997 OBJECT 0000000000000000 [PROVED]
static const long long W_0947 = 0;
// N_GEN 1920 dnepr.lst:1998 OBJECT 0000000000000000 [PROVED]
static const long long W_0948 = 16557350584342;
// N_GEN 1921 dnepr.lst:1999 OBJECT 0360741700000026 [PROVED]
static const long long W_0949 = 43980465111041;
// N_GEN 1922 dnepr.lst:2000 OBJECT 1200000000000001 [PROVED]
static const long long W_0950 = 8796093022209;
// N_GEN 1923 dnepr.lst:2001 OBJECT 0200000000000001 [PROVED]
static const long long W_0951 = 140737488355328;
// N_GEN 1924 dnepr.lst:2002 OBJECT 4000000000000000 [PROVED]
static const long long W_0952 = 549755813888;
// N_GEN 1925 dnepr.lst:2003 OBJECT 0010000000000000 [PROVED]
static const long long W_0953 = 131072;
// N_GEN 1926 dnepr.lst:2004 OBJECT 0000000000400000 [PROVED]
static const long long W_0954 = 4096;
// N_GEN 1927 dnepr.lst:2005 OBJECT 0000000000010000 [PROVED]
static const long long W_0955 = 2;
// N_GEN 1928 dnepr.lst:2006 OBJECT 0000000000000002 [PROVED]
static const long long W_0956 = 1;
// N_GEN 1929 dnepr.lst:2007 OBJECT 0000000000000001 [PROVED]
static const long long W_0957 = 4329327034368;
// N_GEN 1930 dnepr.lst:2008 OBJECT 0077000000000000 [PROVED]
static const long long W_0958 = 3;
// N_GEN 1931 dnepr.lst:2009 OBJECT 0000000000000003 [PROVED]
static const long long W_0959 = 31;
// N_GEN 1932 dnepr.lst:2010 OBJECT 0000000000000037 [PROVED]
static const long long W_0960 = 281474976645120;
// N_GEN 1933 dnepr.lst:2011 OBJECT 7777777777600000 [PROVED]
static const long long W_0961 = 258048;
// N_GEN 1934 dnepr.lst:2012 OBJECT 0000000000770000 [PROVED]
static const long long W_0962 = 4095;
// N_GEN 1935 dnepr.lst:2013 OBJECT 0000000000007777 [PROVED]
static const long long W_0963 = 581968068608;
// N_GEN 1936 dnepr.lst:2014 OBJECT 0010360000000000 [PROVED]
static const long long W_0964 = 549755813889;
// N_GEN 1937 dnepr.lst:2015 OBJECT 0010000000000001 [PROVED]
static const long long W_0965 = 219902325555200;
// N_GEN 1938 dnepr.lst:2016 OBJECT 6200000000000000 [PROVED]
static const long long W_0966 = 193514046488576;
// N_GEN 1939 dnepr.lst:2017 OBJECT 5400000000000000 [PROVED]
static const long long W_0967 = 167125767421952;
// N_GEN 1940 dnepr.lst:2018 OBJECT 4600000000000000 [PROVED]
static const long long W_0968 = 140737488355328;
// N_GEN 1941 dnepr.lst:2019 OBJECT 4000000000000000 [PROVED]
static const long long W_0969 = 640;
// N_GEN 1942 dnepr.lst:2020 OBJECT 0000000000001200 [PROVED]
static const long long W_0970 = 238594037121031;
// N_GEN 1943 dnepr.lst:2021 OBJECT 6620000065000007 [PROVED]
static const long long W_0971 = 1254855937843;
// N_GEN 1945 dnepr.lst:2023 OBJECT 0022205317407463 [PROVED]
static const long long W_0972 = 51883408502321;
// N_GEN 1946 dnepr.lst:2024 OBJECT 1363001410427061 [PROVED]
static const long long W_0973 = 16712543112753;
// N_GEN 1947 dnepr.lst:2025 OBJECT 0363146114407061 [PROVED]
static const long long W_0974 = 52975052336655;
// N_GEN 1948 dnepr.lst:2026 OBJECT 1402706713227017 [PROVED]
static const long long W_0975 = 55173889090403;
// N_GEN 1949 dnepr.lst:2027 OBJECT 1442705403661543 [PROVED]
static const long long W_0976 = 4352;
// N_GEN 1950 dnepr.lst:2028 OBJECT 0000000000010400 [PROVED]
static const long long W_0977 = 10;
// N_GEN 1952 dnepr.lst:2032 OBJECT 0000000000000012 [PROVED]
static const long long W_0978 = 18;
// N_GEN 1953 dnepr.lst:2033 OBJECT 0000000000000022 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В^")) return 0xa2;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ц^")) return 0xb6;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "␤")) return 0x7c;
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
// GENERATED/FROM-LST dnepr.lst:34 N_GEN 0093 КОМАНДА 00 23  0000  МОД   ЭТУПР
// GENERATED/FROM-LST dnepr.lst:35 N_GEN 0094 КОМАНДА 03 30 00000 10000 ПБ ДЕШ-1
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// COMMENT-SOURCE dnepr.be:12 ДОП. НЕРЕЗИДЕНТ УПРЯТ. См. ТАКЖЕ ТУПР.
// COMMENT-SOURCE dnepr.be:13 РАБОТА С ОБЛ. АРФЫ ПРИ УПРЯТЫВАНИИ
// COMMENT-SOURCE dnepr.be:15 Д Е Ш И Ф Р А Т О Р    Э Т А П О В   *
// PROVENANCE lst-reloc TESTED  OBJECT 0230332017000000
    // TEXT 9 6^ ∨^ Э _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST dnepr.lst:38 N_GEN 0097 КОМАНДА 02 010 0010 СЧ 8(М2)
// СМ:=КОД ОТВЕТА АРФЫ
// GENERATED/FROM-LST dnepr.lst:39 N_GEN 0098 КОМАНДА 03 30 00557 10557 ПБ ЭТУ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010001017000557
    emit_word(W_0001, f);
    // === SECTION: СТОП2 ===
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST dnepr.lst:40 N_GEN 0099 КОМАНДА 00 33 22222 СТОП2 СТОП
// ’22222’ ВТОРОГО ЭТАПА НЕТ
// GENERATED/FROM-LST dnepr.lst:41 N_GEN 0100 КОМАНДА 03 30 00002 10002 ПБ СТОП2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0332222217000002
    // TEXT , Д^ (^ Э _ 2
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST dnepr.lst:42 N_GEN 0101 КОМАНДА 02 010 0017 СЧ 15(М2)
// СМ:=М7 МАТЕМАТИКА
// GENERATED/FROM-LST dnepr.lst:43 N_GEN 0102 КОМАНДА 03 30 00614 10614 ПБ ЭТУ3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010001717000614
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST dnepr.lst:44 N_GEN 0103 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/FROM-LST dnepr.lst:45 N_GEN 0104 КОМАНДА 03 30 00660 10660 ПБ ЭТВ4
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010331517000660
    // TEXT _ 6^ ‾^ Э 1 Р^
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST dnepr.lst:46 N_GEN 0105 КОМАНДА 02 010 0017 СЧ 15(М2)
// СМ:=М7 МАТЕМАТИКА
// GENERATED/FROM-LST dnepr.lst:47 N_GEN 0106 КОМАНДА 03 30 01027 11027 ПБ ЭТВ5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010001717001027
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST dnepr.lst:52 N_GEN 0111 КОМАНДА 03 23 01616 11616 МОД
// ФИЗАЛМ
// GENERATED/FROM-LST dnepr.lst:53 N_GEN 0112 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE dnepr.be:34 АВОСТ В РЕЖ.МАТЕМАТИКА   *
// PROVENANCE lst-code PROVED  OBJECT 1630161656400000
    // TEXT Щ 3^ .^ Ы^ _ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST dnepr.lst:54 N_GEN 0113 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST dnepr.lst:55 N_GEN 0114 КОМАНДА 03 30 00010 10010 ПБ
// КОНМАТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000017000010
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST dnepr.lst:60 N_GEN 0119 КОМАНДА 03 23 00035 10035 МОД
// АБУФ1
// GENERATED/FROM-LST dnepr.lst:61 N_GEN 0120 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE dnepr.be:42 КОНЕЦ РЕЖИМА МАТЕМАТИКА
// PROVENANCE lst-code PROVED  OBJECT 1630003566400000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST dnepr.lst:62 N_GEN 0121 КОМАНДА 03 23 01642 11642 МОД
// ЛИСТУП
// GENERATED/FROM-LST dnepr.lst:63 N_GEN 0122 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630164262400000
    // TEXT Щ 3^ В^ V^ _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST dnepr.lst:64 N_GEN 0123 КОМАНДА 03 010 1674 11674 СЧ Е1М
// GENERATED/FROM-LST dnepr.lst:65 N_GEN 0124 КОМАНДА 00 053 0051 Э53 ’51’ ВЫЗОВ
// УПРЯЧЬ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167400530051
    // TEXT Р 3^ Э^ 2 Р^ Й
    emit_text_word(TEXT_05, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST dnepr.lst:70 N_GEN 0129 КОМАНДА 02 010 0044  СЧ    36(М2)
// GENERATED/FROM-LST dnepr.lst:71 N_GEN 0130 КОМАНДА 00 036 0151  СДА   64+41
// COMMENT-SOURCE dnepr.be:52 ОБРАБОТКА АВОСТА *
// PROVENANCE lst-code PROVED  OBJECT 1010004400360151
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST dnepr.lst:72 N_GEN 0131 КОМАНДА 02 000 0007 ЗП 7(М2) М17
// МАТЕМ.-ПРИЧ.АВОСТА
// GENERATED/FROM-LST dnepr.lst:73 N_GEN 0132 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000700100000
    // TEXT А _ 7 _ 0^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST dnepr.lst:74 N_GEN 0133 КОМАНДА 02 000 0027  ЗП    23(М2)
// GENERATED/FROM-LST dnepr.lst:75 N_GEN 0134 КОМАНДА 17 24 00101 УИА СБОЙ(М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000002776400101
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST dnepr.lst:76 N_GEN 0135 КОМАНДА 13 24 0000 УИА ЧПУПР(М13)
// GENERATED/FROM-LST dnepr.lst:77 N_GEN 0136 КОМАНДА 00 010 0000  СЧ    ЕСТОП
// GENERATED/N2 L: +ТУПР/ЧПУПР=000011 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕСТОП=000136 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640001100100136
    // TEXT Ы^ _ 9 _ 0^ °
    emit_text_word(TEXT_07, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST dnepr.lst:78 N_GEN 0137 КОМАНДА 00 015 0000  ИЛИ   МГРП
// GENERATED/FROM-LST dnepr.lst:81 N_GEN 0138 КОМАНДА 00 000 0000 ЗП МГРП УСТ
// СТОП
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 50000
// GENERATED/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015145500001455
    // TEXT _ ¬^ Н _ 3 Н
    emit_text_word(TEXT_08, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST dnepr.lst:82 N_GEN 0139 КОМАНДА 03 010 1613 11613 СЧ
// КОМАРХ
// GENERATED/FROM-LST dnepr.lst:83 N_GEN 0140 КОМАНДА 03 26 00023 10023 ПО АВЗАД
// НЕ К.О. АРФЫ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161316600023
    // TEXT Р 3^ -^ Ь _ )
    emit_text_word(TEXT_09, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST dnepr.lst:84 N_GEN 0141 КОМАНДА 07 000 0000 ЗП
// КОТАРХ-У(М7)
// GENERATED/FROM-LST dnepr.lst:85 N_GEN 0142 КОМАНДА 00 015 0144  ИЛИ   Е15
// GENERATED/N2 L: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004300150144
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST dnepr.lst:86 N_GEN 0143 КОМАНДА 02 000 0007 ЗП 7(М2) Е15 +
// К.О
// GENERATED/FROM-LST dnepr.lst:87 N_GEN 0144 КОМАНДА 13 24 0000 УИА АРХ(М13)
// GENERATED/N2 R: +ТУПР/АРХ=000001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000756400001
    // TEXT А _ 7 Ы^ _ 1
    emit_text_word(TEXT_10, f);
    // === SECTION: АВЗАД ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST dnepr.lst:89 N_GEN 0146 КОМАНДА 02 044 0015 АВЗАД УИИ
// М15(М2)
// GENERATED/FROM-LST dnepr.lst:90 N_GEN 0147 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044001573103574
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST dnepr.lst:91 N_GEN 0148 КОМАНДА 03 010 0232 10232 СЧ
// ИПЗ+35
// GENERATED/FROM-LST dnepr.lst:92 N_GEN 0149 КОМАНДА 02 012 0043  НТЖ   35(М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410023210120043
    // TEXT Р 0^ ‘^ А А^ Г
    emit_text_word(TEXT_11, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST dnepr.lst:93 N_GEN 0150 КОМАНДА 03 011 1644 11644 И Е32П1
// GENERATED/FROM-LST dnepr.lst:94 N_GEN 0151 КОМАНДА 02 012 0043  НТЖ   35(М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411164410120043
    // TEXT Р )^ Д^ А А^ Г
    emit_text_word(TEXT_12, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST dnepr.lst:95 N_GEN 0152 КОМАНДА 02 000 0043 ЗП 35(М2) ВОСТ
// .ЧИСЛА ОБРАЩЕНИЙ
// GENERATED/FROM-LST dnepr.lst:96 N_GEN 0153 КОМАНДА 03 010 0000 10167 СЧ
// ИПЗ+ШИФРМ
// GENERATED/N2 R: +literal 00167 +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000004314100266
    // TEXT А _ Г Р 0^ Ц^
    emit_text_word(TEXT_13, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST dnepr.lst:97 N_GEN 0154 КОМАНДА 02 000 0000 ЗП ШИФРМ(М2)
// GENERATED/FROM-LST dnepr.lst:98 N_GEN 0155 КОМАНДА 02 010 0000 СЧ ЯЧИУПР(М2)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000007710100026
    // TEXT А _ D А 0^ ;
    emit_text_word(TEXT_14, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST dnepr.lst:99 N_GEN 0156 КОМАНДА 00 015 0000  ИЛИ   ЕИУПР
// GENERATED/FROM-LST dnepr.lst:100 N_GEN 0157 КОМАНДА 00 012 0000  НТЖ   ЕИУПР
// GENERATED/N2 L: +ДИСП70/ЕИУПР=000143 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЕИУПР=000143 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014300120143
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST dnepr.lst:101 N_GEN 0158 КОМАНДА 02 000 0000 ЗП ЯЧИУПР(М2)
// GENERATED/FROM-LST dnepr.lst:102 N_GEN 0159 КОМАНДА 07 30 0000 ПБ ВЫХД-У(М7)
// GENERATED/N2 L: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000002637000136
    // TEXT А _ ; ␤ _ °
    emit_text_word(TEXT_15, f);
    // === SECTION: NСКВ ===
    // --- WORD 0026 @ 010032 ---
// COMMENT-SOURCE dnepr.be:87 П О Л Е  У П Р Я Т Ы В А Н И Я
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: NЭВМУП ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: РАЗОБЛ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: АБУФ1 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: АБУФ2 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // === SECTION: ЛВИРТ1 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: ЛВИРТ2 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // === SECTION: УПРКВА ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // === SECTION: НОВБК ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: МЛМДУ ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: УПРЯБК ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: МЛМДС ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // === SECTION: ПЯТЯБК ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // === SECTION: ШЕСЯБК ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // === SECTION: СЕДЯБК ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // === SECTION: ЯЧМЛУ ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // === SECTION: ЯЧМЛС ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // === SECTION: Я17М0 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // === SECTION: УСВЕВН ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // === SECTION: БУФЭ64 ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // === SECTION: ПРМЗУП ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // === SECTION: ИНФОЛ ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // === SECTION: ИНФБДЛ ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // === SECTION: ЗВЫВ ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // === SECTION: ИНФОТ ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // === SECTION: ТАБДЛ ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST dnepr.lst:153 N_GEN 0211 КОМАНДА 00 24 00003  УИА   3
// COMMENT-SOURCE dnepr.be:118 ------* РАЗМЕРЫ ТАБЛИЦ *------*
// COMMENT-SOURCE dnepr.be:120 ------*  ТАБЛИЦЫ *------*
// COMMENT-SOURCE dnepr.be:129 Н       А       Ч       А      Л      О        *
// COMMENT-SOURCE dnepr.be:130 У  П  Р  Я  Т  Ы  В  А  Н  И  Я              *
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 0240000316201573
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST dnepr.lst:156 N_GEN 0216 КОМАНДА 07 010 0000 СЧ
// РЯУПР-У(М7)
// GENERATED/FROM-LST dnepr.lst:157 N_GEN 0217 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/N2 L: +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037400360150
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST dnepr.lst:158 N_GEN 0218 КОМАНДА 03 000 0032 10032 ЗП NСКВ
// GENERATED/FROM-LST dnepr.lst:159 N_GEN 0219 КОМАНДА 07 010 0000 СЧ
// РЯУПР-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400003234100374
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST dnepr.lst:160 N_GEN 0220 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST dnepr.lst:161 N_GEN 0221 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100360050
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST dnepr.lst:162 N_GEN 0222 КОМАНДА 03 000 1605 11605 ЗП
// ЗОНАМ0 ЗОНАМ0 := N ЗОНЫ МАС0
// GENERATED/FROM-LST dnepr.lst:163 N_GEN 0223 КОМАНДА 00 010 0000  СЧ    УПРЯТ
// GENERATED/N2 R: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400160500103442
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST dnepr.lst:164 N_GEN 0224 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST dnepr.lst:165 N_GEN 0225 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010600110230
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST dnepr.lst:166 N_GEN 0226 КОМАНДА 03 000 0041 10041 ЗП
// УПРКВА УПРКВА := ТЕК.КВАНТ,КЛАСС ЗАДАЧИ
// GENERATED/FROM-LST dnepr.lst:171 N_GEN 0231 КОМАНДА 02 010 0000 СЧ ЛИСТМБ(М2)
// GENERATED/N2 R: +СОСТАВ/ЛИСТМБ=000100 +extra 00000
// COMMENT-SOURCE dnepr.be:148 ОПРЕДЕЛЕНИЕ РАЗМЕРА ОБЛАСТИ УПРЯТОВАНИЯ
// COMMENT-SOURCE dnepr.be:149 РАЗОБЛ
// COMMENT-SOURCE dnepr.be:150 1. ПОИСК ЛИСТОВ
// PROVENANCE lst-reloc TESTED  OBJECT 1400004110100100
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST dnepr.lst:172 N_GEN 0232 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST dnepr.lst:173 N_GEN 0233 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205001122050
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST dnepr.lst:174 N_GEN 0234 КОМАНДА 03 000 0111 10111 ЗП
// ИНФОЛ
// GENERATED/FROM-LST dnepr.lst:175 N_GEN 0235 КОМАНДА 00 022 0162 ЧЕД Е1 + ЛИСТ
// УПРЯТЫВАНИЯ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400011100220162
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST dnepr.lst:176 N_GEN 0236 КОМАНДА 03 000 0034 10034 ЗП
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:177 N_GEN 0237 КОМАНДА 04 24 77776  УИА   -2(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003422477776
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST dnepr.lst:178 N_GEN 0238 КОМАНДА 03 22 01150 11150 МОДА
// НМБЫТЬ
// GENERATED/FROM-LST dnepr.lst:179 N_GEN 0239 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620115066400000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST dnepr.lst:180 N_GEN 0240 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST dnepr.lst:181 N_GEN 0241 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST dnepr.lst:182 N_GEN 0242 КОМАНДА 15 24 77771 УИА
// 1-LДЛ(М15)
// GENERATED/FROM-LST dnepr.lst:183 N_GEN 0243 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777100100000
    emit_word(W_0132, f);
    // === SECTION: ОБТДЛ ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST dnepr.lst:184 N_GEN 0244 КОМАНДА 15 22 00007 ОБТДЛ МОДА
// LДЛ-1(М15)
// GENERATED/FROM-LST dnepr.lst:185 N_GEN 0245 КОМАНДА 03 000 0157 10157 ЗП
// ТАБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000714000157
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST dnepr.lst:186 N_GEN 0246 КОМАНДА 03 22 00205 10205 МОДА
// ОБТДЛ
// GENERATED/FROM-LST dnepr.lst:187 N_GEN 0247 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620020567700000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST dnepr.lst:188 N_GEN 0248 КОМАНДА 03 010 0111 10111 СЧ
// ИНФОЛ
// GENERATED/FROM-LST dnepr.lst:189 N_GEN 0249 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410011114001576
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST dnepr.lst:192 N_GEN 0252 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST dnepr.lst:193 N_GEN 0253 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE dnepr.be:170 ЗАПОНЕНИЕ ТАБЛИЦЫ ВИРТУАЛЬНЫХ ЛИСТОВ
// PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST dnepr.lst:194 N_GEN 0254 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:195 N_GEN 0255 КОМАНДА 03 26 00243 10243 ПО
// НЕТЛИС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157616600243
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST dnepr.lst:196 N_GEN 0256 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST dnepr.lst:197 N_GEN 0257 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400015
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST dnepr.lst:198 N_GEN 0258 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST dnepr.lst:199 N_GEN 0259 КОМАНДА 15 036 0101 СДА 64+1(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000064360101
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST dnepr.lst:200 N_GEN 0260 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:201 N_GEN 0261 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157600420015
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST dnepr.lst:202 N_GEN 0262 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST dnepr.lst:203 N_GEN 0263 КОМАНДА 00 040 0005 УИ М5
// МАТ.НОМЕР ЛИСТА
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051500400005
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST dnepr.lst:204 N_GEN 0264 КОМАНДА 03 22 00220 10220 МОДА
// ЕСТЬБ
// GENERATED/FROM-LST dnepr.lst:205 N_GEN 0265 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620022023400000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST dnepr.lst:206 N_GEN 0266 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST dnepr.lst:207 N_GEN 0267 КОМАНДА 03 000 0037 10037 ЗП
// АБУФ1+2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000014000037
    emit_word(W_0143, f);
    // === SECTION: ЕСТЬБ ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST dnepr.lst:208 N_GEN 0268 КОМАНДА 00 011 0000 ЕСТЬБ И П3
// GENERATED/FROM-LST dnepr.lst:211 N_GEN 0269 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400015
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST dnepr.lst:212 N_GEN 0270 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST dnepr.lst:213 N_GEN 0271 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360102
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST dnepr.lst:214 N_GEN 0272 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST dnepr.lst:215 N_GEN 0273 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400014
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST dnepr.lst:216 N_GEN 0274 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST dnepr.lst:217 N_GEN 0275 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360066
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST dnepr.lst:218 N_GEN 0276 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST dnepr.lst:219 N_GEN 0277 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001102402000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST dnepr.lst:220 N_GEN 0278 КОМАНДА 11 010 0024 СЧ 20(М11)
// GENERATED/FROM-LST dnepr.lst:221 N_GEN 0279 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410002402402003
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST dnepr.lst:222 N_GEN 0280 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST dnepr.lst:223 N_GEN 0281 КОМАНДА 14 010 0030 СЧ 24(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000060100030
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST dnepr.lst:224 N_GEN 0282 КОМАНДА 15 020 0000 СБР ПРИП(М15)
// GENERATED/FROM-LST dnepr.lst:225 N_GEN 0283 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6420203300360146
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST dnepr.lst:226 N_GEN 0284 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST dnepr.lst:227 N_GEN 0285 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001143166655
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST dnepr.lst:228 N_GEN 0286 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST dnepr.lst:229 N_GEN 0287 КОМАНДА 11 010 0000 СЧ ТОП(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200244102000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST dnepr.lst:230 N_GEN 0288 КОМАНДА 00 020 0000 СБР КВВЛМ
// ВЫРЕЗАЛ ВИРТ.ЛИСТ
// GENERATED/FROM-LST dnepr.lst:231 N_GEN 0289 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ГЕНС1/КВВЛМ=003006 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020300602400003
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST dnepr.lst:232 N_GEN 0290 КОМАНДА 00 036 0077 СДА 64-1
// ЕБУФЛ НЕ УЧИТЫВАТЬ
// GENERATED/FROM-LST dnepr.lst:233 N_GEN 0291 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007714001577
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST dnepr.lst:234 N_GEN 0292 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST dnepr.lst:235 N_GEN 0293 КОМАНДА 03 026 1705 11705 СД
// ТАБСД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000014261705
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST dnepr.lst:236 N_GEN 0294 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST dnepr.lst:237 N_GEN 0295 КОМАНДА 03 015 0157 10157 ИЛИ
// ТАБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000014150157
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST dnepr.lst:238 N_GEN 0296 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST dnepr.lst:239 N_GEN 0297 КОМАНДА 03 000 0157 10157 ЗП
// ТАБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000014000157
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST dnepr.lst:240 N_GEN 0298 КОМАНДА 03 22 00210 10210 МОДА
// ПОИСКЛ
// GENERATED/FROM-LST dnepr.lst:241 N_GEN 0299 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620021023400000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST dnepr.lst:242 N_GEN 0300 КОМАНДА 03 010 1577 11577 СЧ РАБ1
// GENERATED/FROM-LST dnepr.lst:243 N_GEN 0301 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157700360144
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST dnepr.lst:244 N_GEN 0302 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST dnepr.lst:245 N_GEN 0303 КОМАНДА 03 000 0041 10041 ЗП
// ЛВИРТ1+2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000014000041
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST dnepr.lst:246 N_GEN 0304 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST dnepr.lst:247 N_GEN 0305 КОМАНДА 03 30 00210 10210 ПБ
// ПОИСКЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000117000210
    emit_word(W_0162, f);
    // === SECTION: НЕТЛИС ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST dnepr.lst:248 N_GEN 0306 КОМАНДА 13 24 0000 НЕТЛИС УИА
// ТЕКЛИС(М13)
// GENERATED/FROM-LST dnepr.lst:249 N_GEN 0307 КОМАНДА 07 22 0000 МОДА
// ВЫХД-У(М7)
// GENERATED/N2 L: +ТУПР/ТЕКЛИС=000007 +extra 00000
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000736200136
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST dnepr.lst:250 N_GEN 0308 КОМАНДА 04 35 00000 ПИНО (М4) У
// ЗАДАЧИ ОДИН ЛИСТ
// GENERATED/FROM-LST dnepr.lst:252 N_GEN 0310 КОМАНДА 07 010 0000 СЧ
// РЯУПР-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/РЯУПР=010374 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// COMMENT-SOURCE dnepr.be:229 1.1 ПОИСК БУФЕРНЫХ И ДОПОЛНИТЕЛЬНЫХ ЛИСТОВ
// PROVENANCE lst-reloc TESTED  OBJECT 2350000034100374
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST dnepr.lst:253 N_GEN 0311 КОМАНДА 03 000 1621 11621 ЗП
// ЗОНВВ
// GENERATED/FROM-LST dnepr.lst:255 N_GEN 0313 КОМАНДА 15 24 77601 УИА
// 1-LДОП(М15)
// COMMENT-SOURCE dnepr.be:232 ОБНУЛЕНИЕ ТАБЛИЦЫ ОТКЛЮЧ.ЛИСТОВ
// PROVENANCE lst-code PROVED  OBJECT 1400162166477601
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST dnepr.lst:256 N_GEN 0314 КОМАНДА 10 24 77741 УИА
// 1-LИНТ(М10)
// GENERATED/FROM-LST dnepr.lst:257 N_GEN 0315 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4247774100100000
    emit_word(W_0166, f);
    // === SECTION: ОБОТ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST dnepr.lst:258 N_GEN 0316 КОМАНДА 15 22 00177 ОБОТ МОДА
// LДОП-1(М15)
// GENERATED/FROM-LST dnepr.lst:259 N_GEN 0317 КОМАНДА 03 000 0660 10660 ЗП
// ИНФДОП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620017714000660
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST dnepr.lst:260 N_GEN 0318 КОМАНДА 03 22 00247 10247 МОДА
// ОБОТ
// GENERATED/FROM-LST dnepr.lst:261 N_GEN 0319 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620024767700000
    emit_word(W_0168, f);
    // === SECTION: ОБТР ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST dnepr.lst:262 N_GEN 0320 КОМАНДА 10 22 00037 ОБТР МОДА
// LИНТ-1(М10)
// GENERATED/FROM-LST dnepr.lst:263 N_GEN 0321 КОМАНДА 03 000 0117 10117 ЗП
// ИНФОТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220003714000117
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST dnepr.lst:264 N_GEN 0322 КОМАНДА 03 22 00251 10251 МОДА
// ОБТР
// GENERATED/FROM-LST dnepr.lst:265 N_GEN 0323 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620025143700000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST dnepr.lst:266 N_GEN 0324 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST dnepr.lst:267 N_GEN 0325 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST dnepr.lst:268 N_GEN 0326 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:269 N_GEN 0327 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000343166655
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST dnepr.lst:270 N_GEN 0328 КОМАНДА 02 010 0000 СЧ
// ШЗНМБ+ВР(М2)
// GENERATED/FROM-LST dnepr.lst:271 N_GEN 0329 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +СОСТАВ/ВР=000017 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007000360120
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST dnepr.lst:272 N_GEN 0330 КОМАНДА 00 011 0000  И     П17777
// GENERATED/FROM-LST dnepr.lst:273 N_GEN 0331 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336500400015
    emit_word(W_0174, f);
    // === SECTION: ПОБДЛ ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST dnepr.lst:276 N_GEN 0332 КОМАНДА 03 26 00305 10305 ПОБДЛ
// ПО ПОТРА
// GENERATED/FROM-LST dnepr.lst:277 N_GEN 0333 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660030502400002
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST dnepr.lst:278 N_GEN 0334 КОМАНДА 15 010 0000 СЧ ТОП-1(М15)
// GENERATED/FROM-LST dnepr.lst:279 N_GEN 0335 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410177702400003
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST dnepr.lst:280 N_GEN 0336 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:281 N_GEN 0337 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157600400015
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST dnepr.lst:282 N_GEN 0338 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/FROM-LST dnepr.lst:283 N_GEN 0339 КОМАНДА 03 26 00272 10272 ПО
// ПОБДЛ2
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111213516600272
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST dnepr.lst:284 N_GEN 0340 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:285 N_GEN 0341 КОМАНДА 00 011 0000  И     ЕБУФЛ
// GENERATED/N2 R: +СОСТАВ/ЕБУФЛ=000113 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157600110113
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST dnepr.lst:286 N_GEN 0342 КОМАНДА 03 26 00273 10273 ПО
// ПРОТКЛ
// GENERATED/FROM-LST dnepr.lst:287 N_GEN 0343 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660027314101576
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST dnepr.lst:288 N_GEN 0344 КОМАНДА 00 036 0000 СДА 64+СДВМЛ
// GENERATED/FROM-LST dnepr.lst:289 N_GEN 0345 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +literal 00100 +СОСТАВ/СДВМЛ=000042 +extra 60000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014200110172
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST dnepr.lst:290 N_GEN 0346 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST dnepr.lst:291 N_GEN 0347 КОМАНДА 03 010 0112 10112 СЧ
// ИНФБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001414100112
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST dnepr.lst:292 N_GEN 0348 КОМАНДА 14 015 0043 ИЛИ
// Е48-32(М14)
// GENERATED/FROM-LST dnepr.lst:293 N_GEN 0349 КОМАНДА 03 000 0112 10112 ЗП
// ИНФБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015004314000112
    emit_word(W_0183, f);
    // === SECTION: ИЗМР ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST dnepr.lst:294 N_GEN 0350 КОМАНДА 03 010 0034 10034 ИЗМР СЧ
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:295 N_GEN 0351 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003400130162
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST dnepr.lst:296 N_GEN 0352 КОМАНДА 03 000 0034 10034 ЗП
// РАЗОБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003402200000
    emit_word(W_0185, f);
    // === SECTION: ПОБДЛ2 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST dnepr.lst:298 N_GEN 0353 КОМАНДА 00 042 0015 ПОБДЛ2 СЧИ
// М15
// GENERATED/FROM-LST dnepr.lst:299 N_GEN 0354 КОМАНДА 03 30 00257 10257 ПБ
// ПОБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001517000257
    emit_word(W_0186, f);
    // === SECTION: ПРОТКЛ ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST dnepr.lst:301 N_GEN 0356 КОМАНДА 03 010 1576 11576 ПРОТКЛ
// СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:302 N_GEN 0357 КОМАНДА 00 011 0000  И     ЕОТКЛ
// GENERATED/N2 R: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// COMMENT-SOURCE dnepr.be:275 ЗАПОЛНЕНИЕ ТАБЛИЦЫ ВИРТУАЛЬНЫХ НОМЕРОВ
// PROVENANCE lst-reloc TESTED  OBJECT 1410157600110112
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST dnepr.lst:303 N_GEN 0358 КОМАНДА 03 26 00272 10272 ПО
// ПОБДЛ2
// GENERATED/FROM-LST dnepr.lst:304 N_GEN 0359 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660027214101576
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST dnepr.lst:305 N_GEN 0360 КОМАНДА 00 036 0000 СДА 64+ТБДТР
// GENERATED/FROM-LST dnepr.lst:306 N_GEN 0361 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110230
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST dnepr.lst:307 N_GEN 0362 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST dnepr.lst:308 N_GEN 0363 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001400110515
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST dnepr.lst:309 N_GEN 0364 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST dnepr.lst:310 N_GEN 0365 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051500400005
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST dnepr.lst:311 N_GEN 0366 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST dnepr.lst:312 N_GEN 0367 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360105
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST dnepr.lst:313 N_GEN 0368 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST dnepr.lst:314 N_GEN 0369 КОМАНДА 03 22 00660 10660 МОДА
// ИНФДОП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001416200660
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST dnepr.lst:315 N_GEN 0370 КОМАНДА 14 25 00000  СЛИА  (М14)
// GENERATED/FROM-LST dnepr.lst:316 N_GEN 0371 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000060100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST dnepr.lst:317 N_GEN 0372 КОМАНДА 05 015 0103 ИЛИ Е48(М5)
// GENERATED/FROM-LST dnepr.lst:318 N_GEN 0373 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415010360000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST dnepr.lst:319 N_GEN 0374 КОМАНДА 03 30 00270 10270 ПБ ИЗМР
// COMMENT-SOURCE dnepr.be:295 ПОИСК ТРАКТОВ
// PROVENANCE lst-code PROVED  OBJECT 1700027002200000
    emit_word(W_0196, f);
    // === SECTION: ПОТРА ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST dnepr.lst:322 N_GEN 0376 КОМАНДА 02 010 0000 ПОТРА СЧ
// ШЗНМБ(М2)
// GENERATED/FROM-LST dnepr.lst:323 N_GEN 0377 КОМАНДА 00 036 0000 СДА 64+ССТБД
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/ССТБД=000020 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010005100360120
    emit_word(W_0197, f);
    // === SECTION: ПОТБД ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST dnepr.lst:324 N_GEN 0378 КОМАНДА 00 011 0000 ПОТБД И
// П77777
// GENERATED/FROM-LST dnepr.lst:325 N_GEN 0379 КОМАНДА 03 26 00323 10323 ПО
// КОНТБД
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016616600323
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST dnepr.lst:326 N_GEN 0380 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST dnepr.lst:327 N_GEN 0381 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000402400002
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST dnepr.lst:328 N_GEN 0382 КОМАНДА 04 010 0000 СЧ ТБД-1(М4)
// GENERATED/FROM-LST dnepr.lst:329 N_GEN 0383 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТБД=004000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010377702400003
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST dnepr.lst:330 N_GEN 0384 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:331 N_GEN 0385 КОМАНДА 00 036 0000 СДА 64+ТБДТР
// GENERATED/N2 R: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157600360124
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST dnepr.lst:332 N_GEN 0386 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST dnepr.lst:333 N_GEN 0387 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500120515
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST dnepr.lst:334 N_GEN 0388 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST dnepr.lst:335 N_GEN 0389 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514101576
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST dnepr.lst:336 N_GEN 0390 КОМАНДА 00 036 0000 СДА 64+ТБДМБ
// GENERATED/FROM-LST dnepr.lst:337 N_GEN 0391 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 L: +literal 00100 +СОСТАВ/ТБДМБ=000031 +extra 60000
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013100110515
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST dnepr.lst:338 N_GEN 0392 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST dnepr.lst:341 N_GEN 0393 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000422200000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST dnepr.lst:342 N_GEN 0394 КОМАНДА 03 010 0117 10117 СЧ
// ИНФОТ
// GENERATED/FROM-LST dnepr.lst:343 N_GEN 0395 КОМАНДА 05 015 0103 ИЛИ Е48(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410011724150103
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST dnepr.lst:344 N_GEN 0396 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST dnepr.lst:345 N_GEN 0397 КОМАНДА 03 000 0117 10117 ЗП
// ИНФОТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000014000117
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST dnepr.lst:346 N_GEN 0398 КОМАНДА 03 010 0034 10034 СЧ
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:347 N_GEN 0399 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003400130162
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST dnepr.lst:348 N_GEN 0400 КОМАНДА 03 000 0034 10034 ЗП
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:349 N_GEN 0401 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003414101576
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST dnepr.lst:350 N_GEN 0402 КОМАНДА 03 30 00306 10306 ПБ
// ПОТБД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700030602200000
    emit_word(W_0210, f);
    // === SECTION: КОНТБД ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST dnepr.lst:352 N_GEN 0403 КОМАНДА 00 010 0156 КОНТБД СЧ Е5
// GENERATED/FROM-LST dnepr.lst:353 N_GEN 0404 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST dnepr.lst:354 N_GEN 0405 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:366 N_GEN 0417 КОМАНДА 04 24 77741 УИА -31(М4)
// COMMENT-SOURCE dnepr.be:326 3. ПОИСК СЕГМЕНТОВ
// COMMENT-SOURCE dnepr.be:327 ПЕРЕНОС БОБИН ИЗ ШЗНМБ,ОБЩТОМ,ТЗНМЛ(ТЗНМД)
// COMMENT-SOURCE dnepr.be:328 В  МЛМДУ,ЯЧМЛУ,УСВЕВН
// COMMENT-SOURCE dnepr.be:329 МЛМДУ АНАЛОГИЧНЫ 1-4 ЯЧЕЙКАМ  Б.К.
// COMMENT-SOURCE dnepr.be:330 ЯЧМЛУ АНАЛОГИЧНЫ ЯЧЕЙКАМ ЯЧМЛ(12,13) 0-ОГО
// МАССИВА
// COMMENT-SOURCE dnepr.be:331 УСВЕВН :
// COMMENT-SOURCE dnepr.be:332 1-12 Р.Р - РАЗМЕР СЕГМЕНТА В ЗОНАХ
// COMMENT-SOURCE dnepr.be:333 13-18 Р.Р - ВН СЕГМЕНТА,МД,МЛ
// COMMENT-SOURCE dnepr.be:334 21-22 Р.Р - ЗАЩИТА
// COMMENT-SOURCE dnepr.be:335 23-32 Р.Р - СДИГ ПО МД,МЛ
// COMMENT-SOURCE dnepr.be:336 33-48 Р.Р - 2-10 N СИС.ДИСКА ЗАКАЗАННОГО НА ВН
// PROVENANCE lst-code PROVED  OBJECT 0240000322477741
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST dnepr.lst:367 N_GEN 0418 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST dnepr.lst:368 N_GEN 0419 КОМАНДА 03 000 1612 11612 ЗП
// НУОБЛУ НУОБЛУ - СВОБОДНЫЙ В.Н.
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014001612
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST dnepr.lst:369 N_GEN 0420 КОМАНДА 05 24 00030 УИА ’30’(М5)
// М5:= ВН(30)
// GENERATED/FROM-LST dnepr.lst:370 N_GEN 0421 КОМАНДА 06 24 00000 УИА 0(М6) М6
// := СЧЕТЧИК УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003032400000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST dnepr.lst:371 N_GEN 0422 КОМАНДА 14 24 00000 УИА 0(М14)
// М14 - N СЛОВА МЛДМУ
// GENERATED/FROM-LST dnepr.lst:372 N_GEN 0423 КОМАНДА 13 24 00001 УИА 1(М13)
// М13 - N СЛОГА МЛМДУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000056400001
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST dnepr.lst:373 N_GEN 0424 КОМАНДА 12 24 00000 УИА 0(М12)
// М12 - N СЛОВА ЯЧМЛУ
// GENERATED/FROM-LST dnepr.lst:374 N_GEN 0425 КОМАНДА 11 24 77720 УИА -48(М11)
// М11 - СДВИГ ДЛЯ ЯЧМЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000046477720
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST dnepr.lst:376 N_GEN 0427 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST dnepr.lst:377 N_GEN 0428 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360101
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST dnepr.lst:378 N_GEN 0429 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST dnepr.lst:379 N_GEN 0430 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700420005
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST dnepr.lst:380 N_GEN 0431 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST dnepr.lst:381 N_GEN 0432 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200360076
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST dnepr.lst:382 N_GEN 0433 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST dnepr.lst:383 N_GEN 0434 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001612200000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST dnepr.lst:384 N_GEN 0435 КОМАНДА 17 010 0000 СЧ
// ШЗНМБ-12(М17)
// GENERATED/FROM-LST dnepr.lst:385 N_GEN 0436 КОМАНДА 16 036 0110 СДА 64+8(М16)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410003570360110
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST dnepr.lst:386 N_GEN 0437 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST dnepr.lst:387 N_GEN 0438 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// РАБ1 := ССЫЛКА НА ОБЩТОМ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043614001577
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST dnepr.lst:388 N_GEN 0439 КОМАНДА 03 26 00433 10433 ПО
// ПРОБЛ ВН НЕ ЗАКАЗАН В СИСТЕМЕ
// GENERATED/FROM-LST dnepr.lst:389 N_GEN 0440 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660043300110513
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST dnepr.lst:390 N_GEN 0441 КОМАНДА 00 040 0016 УИ М16 М16:=
// N КВАНТА ОБЩТОМ
// GENERATED/FROM-LST dnepr.lst:391 N_GEN 0442 КОМАНДА 03 010 1577 11577 СЧ РАБ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001614101577
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST dnepr.lst:392 N_GEN 0443 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST dnepr.lst:393 N_GEN 0444 КОМАНДА 00 040 0017 УИ М17 М17= N
// СЛОВА ОБЩТОМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010200400017
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST dnepr.lst:394 N_GEN 0445 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST dnepr.lst:395 N_GEN 0446 КОМАНДА 00 040 0015 УИ М15 М15 -
// СДВИГ ДЛЯ ЗАШИТЫ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700400015
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST dnepr.lst:396 N_GEN 0447 КОМАНДА 10 24 00064 УИА
// УСВЕВН-ДНЕПР(М10)
// GENERATED/FROM-LST dnepr.lst:397 N_GEN 0448 КОМАНДА 06 045 0010 СЛИ М10(М6)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240006430450010
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST dnepr.lst:398 N_GEN 0449 КОМАНДА 03 045 0010 СЛИ М10(М3)
// М10 - АДРЕС ТЕК.ЯЧ.УСВЕВН
// GENERATED/FROM-LST dnepr.lst:399 N_GEN 0450 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001032500001
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST dnepr.lst:400 N_GEN 0451 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST dnepr.lst:401 N_GEN 0452 КОМАНДА 16 010 0033 СЧ ЗАЩ-1(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1220000070100033
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST dnepr.lst:402 N_GEN 0453 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST dnepr.lst:403 N_GEN 0454 КОМАНДА 03 011 1634 11634 И
// Е22Е21
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436010014111634
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST dnepr.lst:406 N_GEN 0455 КОМАНДА 10 000 0000 ЗП (М10)
// ЗАЩИТА
// GENERATED/FROM-LST dnepr.lst:407 N_GEN 0456 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000002402003
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST dnepr.lst:408 N_GEN 0457 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST dnepr.lst:409 N_GEN 0458 КОМАНДА 17 010 0000 СЧ
// ОБЩТОМ(М17)
// GENERATED/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220000074100071
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST dnepr.lst:410 N_GEN 0459 КОМАНДА 16 026 0000 СД
// КТОМ-1(М16)
// GENERATED/FROM-LST dnepr.lst:411 N_GEN 0460 КОМАНДА 03 011 1645 11645 И Е16П1
// GENERATED/N2 L: +ДИСКИ/КТОМ=073454 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7126345314111645
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST dnepr.lst:412 N_GEN 0461 КОМАНДА 03 000 1576 11576 ЗП РАБ
// РАБ := <ОБЩТОМ>
// GENERATED/FROM-LST dnepr.lst:413 N_GEN 0462 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157600110172
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST dnepr.lst:414 N_GEN 0463 КОМАНДА 00 040 0015 УИ М15 М15 :=
// НУ ФИЗИЧЕСКИЙ
// GENERATED/FROM-LST dnepr.lst:415 N_GEN 0464 КОМАНДА 00 040 0016 УИ М16 ДЛЯ
// СЕГМЕНТОВ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500400016
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST dnepr.lst:416 N_GEN 0465 КОМАНДА 15 25 77750 СЛИА
// -’30’(М15)
// GENERATED/FROM-LST dnepr.lst:417 N_GEN 0466 КОМАНДА 02 010 0000 СЧ УКАЗД(М2)
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6657775010100050
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST dnepr.lst:418 N_GEN 0467 КОМАНДА 05 011 0073 И
// Е32-’30’(М5)
// GENERATED/FROM-LST dnepr.lst:419 N_GEN 0468 КОМАНДА 03 26 00360 10360 ПО
// ЛЕНТА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411007316600360
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST dnepr.lst:420 N_GEN 0469 КОМАНДА 15 25 00070 СЛИА 56(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650007002200000
    emit_word(W_0238, f);
    // === SECTION: НЕТОЛ ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST dnepr.lst:422 N_GEN 0470 КОМАНДА 15 25 0000 НЕТОЛ СЛИА
// ТЗНМЛ(М15)
// GENERATED/FROM-LST dnepr.lst:423 N_GEN 0471 КОМАНДА 03 30 00401 10401 ПБ
// МЛМДОБ
// GENERATED/N2 L: +ДИСП70/ТЗНМЛ=000623 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650062317000401
    emit_word(W_0239, f);
    // === SECTION: ЛЕНТА ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST dnepr.lst:425 N_GEN 0473 КОМАНДА 00 010 0000 ЛЕНТА СЧ ГОД
// GENERATED/FROM-LST dnepr.lst:426 N_GEN 0474 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110220
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST dnepr.lst:427 N_GEN 0475 КОМАНДА 03 26 00357 10357 ПО
// НЕТОЛ НЕТ ОБЩИХ ЛЕНТ
// GENERATED/FROM-LST dnepr.lst:428 N_GEN 0476 КОМАНДА 03 010 1577 11577 СЧ РАБ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660035714101577
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST dnepr.lst:429 N_GEN 0477 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST dnepr.lst:430 N_GEN 0478 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010300170513
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST dnepr.lst:431 N_GEN 0479 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST dnepr.lst:432 N_GEN 0480 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010000060000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST dnepr.lst:433 N_GEN 0481 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST dnepr.lst:434 N_GEN 0482 КОМАНДА 02 010 0000 СЧ ОБЩМЛ(М2)
// GENERATED/N2 R: +ДИСП70/ОБЩМЛ=000114 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001610100114
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST dnepr.lst:435 N_GEN 0483 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST dnepr.lst:436 N_GEN 0484 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7036010000110220
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST dnepr.lst:437 N_GEN 0485 КОМАНДА 03 26 00357 10357 ПО
// НЕТОЛ ЛЕНТА НА ЭТОЙ ЭВМ
// GENERATED/FROM-LST dnepr.lst:438 N_GEN 0486 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660035700360150
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST dnepr.lst:439 N_GEN 0487 КОМАНДА 00 005 0155  ВЧ    Е6
// GENERATED/FROM-LST dnepr.lst:440 N_GEN 0488 КОМАНДА 03 000 1617 11617 ЗП
// СМЕОЛ (NЭВМ-1)* 40(8)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005015514001617
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST dnepr.lst:441 N_GEN 0489 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST dnepr.lst:442 N_GEN 0490 КОМАНДА 03 013 1617 11617 СЛЦ
// СМЕОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514131617
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST dnepr.lst:443 N_GEN 0491 КОМАНДА 03 000 1617 11617 ЗП
// СМЕОЛ
// GENERATED/FROM-LST dnepr.lst:444 N_GEN 0492 КОМАНДА 03 010 1620 11620 СЧ
// АДРОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161714101620
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST dnepr.lst:445 N_GEN 0493 КОМАНДА 03 27 00400 10400 ПЕ ВОЗУ
// ЗОНА КТЛ В ОЗУ
// GENERATED/FROM-LST dnepr.lst:446 N_GEN 0494 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1670040067104516
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST dnepr.lst:447 N_GEN 0495 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:448 N_GEN 0496 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST dnepr.lst:449 N_GEN 0497 КОМАНДА 03 000 1620 11620 ЗП
// АДРОЛ
// GENERATED/FROM-LST dnepr.lst:450 N_GEN 0498 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400162000360076
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST dnepr.lst:451 N_GEN 0499 КОМАНДА 03 015 1637 11637 ИЛИ
// КУСОЛ
// GENERATED/FROM-LST dnepr.lst:452 N_GEN 0500 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415163700130606
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST dnepr.lst:453 N_GEN 0501 КОМАНДА 03 000 1606 11606 ЗП
// КУСРАБ
// GENERATED/FROM-LST dnepr.lst:454 N_GEN 0502 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400160673105176
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST dnepr.lst:455 N_GEN 0503 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:456 N_GEN 0504 КОМАНДА 03 010 1620 11620 СЧ
// АДРОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314101620
    emit_word(W_0255, f);
    // === SECTION: ВОЗУ ===
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST dnepr.lst:457 N_GEN 0505 КОМАНДА 03 013 1617 11617 ВОЗУ
// СЛЦ СМЕОЛ
// GENERATED/FROM-LST dnepr.lst:458 N_GEN 0506 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413161700400015
    emit_word(W_0256, f);
    // === SECTION: МЛМДОБ ===
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST dnepr.lst:459 N_GEN 0507 КОМАНДА 00 010 0000 МЛМДОБ СЧ 0
// GENERATED/FROM-LST dnepr.lst:460 N_GEN 0508 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// РАБ1 := 0 ДЛЯ ЯЧМЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014001577
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST dnepr.lst:461 N_GEN 0509 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST dnepr.lst:462 N_GEN 0510 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000002400003
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST dnepr.lst:463 N_GEN 0511 КОМАНДА 03 000 1600 11600 ЗП РАБ2
// РАБ2 := СТРОКА ТЗНМЛ
// GENERATED/FROM-LST dnepr.lst:464 N_GEN 0512 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160000420005
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST dnepr.lst:465 N_GEN 0513 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST dnepr.lst:466 N_GEN 0514 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006440150000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST dnepr.lst:467 N_GEN 0515 КОМАНДА 10 000 0000 ЗП (М10) В Н
// GENERATED/FROM-LST dnepr.lst:468 N_GEN 0516 КОМАНДА 02 010 0000 СЧ МДР(М2)
// GENERATED/N2 R: +СОСТАВ/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000000010100101
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST dnepr.lst:471 N_GEN 0517 КОМАНДА 05 011 0073 И
// Е32-’30’(М5)
// GENERATED/FROM-LST dnepr.lst:472 N_GEN 0518 КОМАНДА 03 27 00415 10415 ПЕ
// ЭТОСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2411007316700415
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST dnepr.lst:473 N_GEN 0519 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:474 N_GEN 0520 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157600360106
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST dnepr.lst:475 N_GEN 0521 КОМАНДА 00 036 0052  СДА   64-22
// GENERATED/FROM-LST dnepr.lst:476 N_GEN 0522 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005240150000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST dnepr.lst:477 N_GEN 0523 КОМАНДА 10 000 0000 ЗП (М10)
// СДВИГ
// GENERATED/FROM-LST dnepr.lst:478 N_GEN 0524 КОМАНДА 03 010 1600 11600 СЧ РАБ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000014101600
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST dnepr.lst:479 N_GEN 0525 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST dnepr.lst:480 N_GEN 0526 КОМАНДА 03 27 00436 10436 ПЕ
// СИСМД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010416700436
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST dnepr.lst:481 N_GEN 0527 КОМАНДА 03 010 1600 11600 СЧ РАБ2
// GENERATED/FROM-LST dnepr.lst:482 N_GEN 0528 КОМАНДА 00 011 0000 И П7777 СМ :=
// 2-8 N БОБИНЫ
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410160000110230
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST dnepr.lst:483 N_GEN 0529 КОМАНДА 00 015 0146 ИЛИ Е13 Е13 -
// ПРИЗНАК БОБИНЫ В Б.К
// GENERATED/FROM-LST dnepr.lst:484 N_GEN 0530 КОМАНДА 03 30 00442 10442 ПБ
// ДЛЯБК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014617000442
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST dnepr.lst:487 N_GEN 0533 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:488 N_GEN 0534 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157600360114
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST dnepr.lst:489 N_GEN 0535 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST dnepr.lst:490 N_GEN 0536 КОМАНДА 00 040 0015 УИ М15
// ЗАК.КУСКИ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043600400015
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST dnepr.lst:491 N_GEN 0537 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:492 N_GEN 0538 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157600100163
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST dnepr.lst:493 N_GEN 0539 КОМАНДА 15 036 0020 СДА
// 64-48(М15)
// GENERATED/FROM-LST dnepr.lst:494 N_GEN 0540 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436002070360100
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST dnepr.lst:495 N_GEN 0541 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// МАСКА КУСКОВ
// GENERATED/FROM-LST dnepr.lst:496 N_GEN 0542 КОМАНДА 00 010 0000  СЧ    ИСКУС
// GENERATED/N2 R: +МОТТ/ИСКУС=077175 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157701107175
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST dnepr.lst:497 N_GEN 0543 КОМАНДА 03 020 1577 11577 СБР
// РАБ1
// GENERATED/FROM-LST dnepr.lst:498 N_GEN 0544 КОМАНДА 03 26 00425 10425 ПО НИК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1420157716600425
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST dnepr.lst:499 N_GEN 0545 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST dnepr.lst:500 N_GEN 0546 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600110166
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST dnepr.lst:501 N_GEN 0547 КОМАНДА 03 006 1576 11576 ВЧОБ
// РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1406157602200000
    emit_word(W_0276, f);
    // === SECTION: НИК ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST dnepr.lst:503 N_GEN 0548 КОМАНДА 00 036 0073 НИК СДА 64-5
// GENERATED/FROM-LST dnepr.lst:504 N_GEN 0549 КОМАНДА 03 000 1576 11576 ЗП РАБ
// РАБ := РАЗМЕР СЕГМЕНТА В ЗОНАХ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007314001576
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST dnepr.lst:505 N_GEN 0550 КОМАНДА 03 013 0034 10034 СЛЦ
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:506 N_GEN 0551 КОМАНДА 03 000 0034 10034 ЗП
// РАЗОБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413003414000034
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST dnepr.lst:507 N_GEN 0552 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST dnepr.lst:508 N_GEN 0553 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// РАБ1 := Е8 -ПРИЗНАК КУСКА В ЯЧМЛ МАС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015314001577
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST dnepr.lst:509 N_GEN 0554 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:510 N_GEN 0555 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157640150000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST dnepr.lst:511 N_GEN 0556 КОМАНДА 10 000 0000 ЗП (М10)
// КОЛ-ВО ЗОН В СЕГМЕНТЕ
// GENERATED/FROM-LST dnepr.lst:512 N_GEN 0557 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000000420015
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST dnepr.lst:513 N_GEN 0558 КОМАНДА 03 30 00442 10442 ПБ
// ДЛЯБК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700044202200000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST dnepr.lst:517 N_GEN 0561 КОМАНДА 02 010 0000 СЧ АРХМЛ(М2)
// GENERATED/FROM-LST dnepr.lst:518 N_GEN 0562 КОМАНДА 05 011 0053 И
// Е48-’30’(М5)
// GENERATED/N2 L: +СОСТАВ/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010006524110053
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST dnepr.lst:519 N_GEN 0563 КОМАНДА 03 27 00456 10456 ПЕ
// НЕТВН ВН ЗАНЯТ ОБЛАСТЬЮ
// GENERATED/FROM-LST dnepr.lst:520 N_GEN 0564 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670045600420005
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST dnepr.lst:521 N_GEN 0565 КОМАНДА 03 000 1612 11612 ЗП
// НУОБЛУ НУОБЛУ := N СВОБОДНОГО ВН
// GENERATED/FROM-LST dnepr.lst:522 N_GEN 0566 КОМАНДА 03 30 00456 10456 ПБ
// НЕТВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161217000456
    emit_word(W_0285, f);
    // === SECTION: СИСМД ===
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST dnepr.lst:524 N_GEN 0568 КОМАНДА 03 010 1600 11600 СИСМД
// СЧ РАБ2
// GENERATED/FROM-LST dnepr.lst:525 N_GEN 0569 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410160000110230
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST dnepr.lst:527 N_GEN 0570 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST dnepr.lst:528 N_GEN 0571 КОМАНДА 03 020 1653 11653 СБР
// КНСБР
// GENERATED/FROM-LST dnepr.lst:529 N_GEN 0572 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1420165340150000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST dnepr.lst:530 N_GEN 0573 КОМАНДА 10 000 0000 ЗП (М10) 2-10
// НОМЕР БОБИНЫ
// GENERATED/FROM-LST dnepr.lst:531 N_GEN 0574 КОМАНДА 03 30 00456 10456 ПБ
// НЕТВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000017000456
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST dnepr.lst:533 N_GEN 0576 КОМАНДА 13 026 0000 СД
// КТОМЛ-1(М13)
// GENERATED/FROM-LST dnepr.lst:536 N_GEN 0577 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5526345662200000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST dnepr.lst:537 N_GEN 0578 КОМАНДА 03 015 0043 10043 ИЛИ
// МЛМДУ
// GENERATED/FROM-LST dnepr.lst:538 N_GEN 0579 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415004362200000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST dnepr.lst:539 N_GEN 0580 КОМАНДА 03 000 0043 10043 ЗП
// МЛМДУ ДЛЯ ПЕРЕНОСА В Б.К
// GENERATED/FROM-LST dnepr.lst:540 N_GEN 0581 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004300420005
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST dnepr.lst:541 N_GEN 0582 КОМАНДА 03 015 1577 11577 ИЛИ
// РАБ1 СМ := ВН+ПРИЗНАК КУСКА (48-41 РР)
// GENERATED/FROM-LST dnepr.lst:542 N_GEN 0583 КОМАНДА 11 25 00010  СЛИА  8(М11)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415157746500010
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST dnepr.lst:543 N_GEN 0584 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST dnepr.lst:544 N_GEN 0585 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4436010052200000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST dnepr.lst:545 N_GEN 0586 КОМАНДА 03 015 0057 10057 ИЛИ
// ЯЧМЛУ
// GENERATED/FROM-LST dnepr.lst:546 N_GEN 0587 КОМАНДА 12 22 00000  МОДА  (М12)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415005752200000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST dnepr.lst:547 N_GEN 0588 КОМАНДА 03 000 0057 10057 ЗП
// ЯЧМЛУ ДЛЯ ПЕРЕНОСА В МАС0
// GENERATED/FROM-LST dnepr.lst:548 N_GEN 0589 КОМАНДА 03 22 00453 10453 МОДА
// НЕШЕСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400005716200453
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST dnepr.lst:549 N_GEN 0590 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST dnepr.lst:550 N_GEN 0591 КОМАНДА 12 24 00001 УИА 1(М12)
// М12 :=1 - СЛЕД. ЯЧМЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4750000052400001
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST dnepr.lst:551 N_GEN 0592 КОМАНДА 11 24 77720 УИА -48(М11)
// М11 := -48 НАЧ.СДВИГ ЯЧМЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647772002200000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST dnepr.lst:554 N_GEN 0594 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST dnepr.lst:555 N_GEN 0595 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000100420013
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST dnepr.lst:556 N_GEN 0596 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST dnepr.lst:557 N_GEN 0597 КОМАНДА 03 27 00456 10456 ПЕ
// НЕТВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016016700456
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST dnepr.lst:558 N_GEN 0598 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST dnepr.lst:559 N_GEN 0599 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000162500001
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST dnepr.lst:561 N_GEN 0601 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST dnepr.lst:562 N_GEN 0602 КОМАНДА 03 22 00331 10331 МОДА
// СЛВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000116200331
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST dnepr.lst:563 N_GEN 0603 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST dnepr.lst:564 N_GEN 0604 КОМАНДА 03 010 1620 11620 СЧ
// АДРОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370000014101620
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST dnepr.lst:565 N_GEN 0605 КОМАНДА 03 26 00462 10462 ПО
// НЕБЫЛО ОБЩИХ ЛЕНТ
// GENERATED/FROM-LST dnepr.lst:566 N_GEN 0606 КОМАНДА 03 010 1606 11606 СЧ
// КУСРАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660046214101606
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST dnepr.lst:568 N_GEN 0607 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0305, f);
    // === SECTION: НЕБЫЛО ===
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST dnepr.lst:571 N_GEN 0610 КОМАНДА 00 24 00003 НЕБЫЛО УИА 3
// GENERATED/FROM-LST dnepr.lst:572 N_GEN 0611 КОМАНДА 17 24 77660 УИА
// -РАЗИПЗ+1(М17)
// COMMENT-SOURCE dnepr.be:529 ПЕРЕПИСЬ ИПЗ *
// PROVENANCE lst-code PROVED  OBJECT 0240000376477660
    emit_word(W_0306, f);
    // === SECTION: ПЕРИПЗ ===
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST dnepr.lst:573 N_GEN 0612 КОМАНДА 17 22 00120 ПЕРИПЗ МОДА
// РАЗИПЗ-1(М17)
// GENERATED/FROM-LST dnepr.lst:574 N_GEN 0613 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620012010100000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST dnepr.lst:575 N_GEN 0614 КОМАНДА 17 22 00120 МОДА
// РАЗИПЗ-1(М17)
// GENERATED/FROM-LST dnepr.lst:576 N_GEN 0615 КОМАНДА 03 000 0167 10167 ЗП ИПЗ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620012014000167
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST dnepr.lst:577 N_GEN 0616 КОМАНДА 03 22 00463 10463 МОДА
// ПЕРИПЗ
// GENERATED/FROM-LST dnepr.lst:578 N_GEN 0617 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620046377700000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST dnepr.lst:579 N_GEN 0618 КОМАНДА 13 24 0000 УИА ВНЗАН(М13)
// GENERATED/FROM-LST dnepr.lst:580 N_GEN 0619 КОМАНДА 03 010 1612 11612 СЧ
// НУОБЛУ
// GENERATED/N2 L: +ТУПР/ВНЗАН=000012 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640001214101612
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST dnepr.lst:581 N_GEN 0620 КОМАНДА 07 26 0000 ПО ВЫХД-У(М7)
// GENERATED/FROM-LST dnepr.lst:582 N_GEN 0621 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/N2 L: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660013600420006
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST dnepr.lst:583 N_GEN 0622 КОМАНДА 03 005 1646 11646 ВЧ Д12
// В ЗАДАЧЕ > 11 В.Н.
// GENERATED/FROM-LST dnepr.lst:584 N_GEN 0623 КОМАНДА 07 26 0000 ПО ВЫХД-У(М7)
// В СИСТ. 12 ВН
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1405164636600136
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST dnepr.lst:586 N_GEN 0625 КОМАНДА 03 22 01465 11465 МОДА
// ЧТБК
// GENERATED/FROM-LST dnepr.lst:587 N_GEN 0626 КОМАНДА 14 31 00000  ПВ    (М14)
// COMMENT-SOURCE dnepr.be:544 ИНФ.О ЛЕНТАХ,ДИСКАХ,СЕГМ. ИЗ Б.К. И МАС0
// PROVENANCE lst-code PROVED  OBJECT 1620146563100000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST dnepr.lst:588 N_GEN 0627 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:589 N_GEN 0628 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667175150
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST dnepr.lst:590 N_GEN 0629 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777102200000
    emit_word(W_0315, f);
    // === SECTION: ПЕРБК ===
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST dnepr.lst:592 N_GEN 0630 КОМАНДА 16 22 00007 ПЕРБК МОДА
// 7(М16)
// GENERATED/FROM-LST dnepr.lst:593 N_GEN 0631 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000724100000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST dnepr.lst:594 N_GEN 0632 КОМАНДА 16 22 00007  МОДА  7(М16)
// GENERATED/FROM-LST dnepr.lst:595 N_GEN 0633 КОМАНДА 03 000 0047 10047 ЗП
// УПРЯБК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000714000047
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST dnepr.lst:596 N_GEN 0634 КОМАНДА 03 22 00474 10474 МОДА
// ПЕРБК
// GENERATED/FROM-LST dnepr.lst:597 N_GEN 0635 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620047473700000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST dnepr.lst:598 N_GEN 0636 КОМАНДА 03 010 0047 10047 СЧ
// УПРЯБК
// GENERATED/FROM-LST dnepr.lst:601 N_GEN 0637 КОМАНДА 03 011 1643 11643 И НЕТЛТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004714111643
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST dnepr.lst:602 N_GEN 0638 КОМАНДА 03 000 0042 10042 ЗП
// НОВБК УБРАЛИ ЛИСТЫИ ТРАКТЫ
// GENERATED/FROM-LST dnepr.lst:603 N_GEN 0639 КОМАНДА 02 010 0000 СЧ ЯЧЛИС(М2)
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400004210100106
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST dnepr.lst:604 N_GEN 0640 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:605 N_GEN 0641 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000050162
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST dnepr.lst:606 N_GEN 0642 КОМАНДА 03 000 1657 11657 ЗП
// НОВБК6 ЛИСТЫ ИЗ ИПЗ
// GENERATED/FROM-LST dnepr.lst:607 N_GEN 0643 КОМАНДА 02 010 0000 СЧ ЯЧТР(М2)
// GENERATED/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400165710100051
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST dnepr.lst:608 N_GEN 0644 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/FROM-LST dnepr.lst:609 N_GEN 0645 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 L: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013700110516
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST dnepr.lst:610 N_GEN 0646 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST dnepr.lst:611 N_GEN 0647 КОМАНДА 03 015 0042 10042 ИЛИ
// НОВБК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005414150042
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST dnepr.lst:612 N_GEN 0648 КОМАНДА 03 000 0042 10042 ЗП
// НОВБК ЧИСЛО ТРАКТОВ ИЗ ИПЗ
// GENERATED/FROM-LST dnepr.lst:613 N_GEN 0649 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004200420004
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST dnepr.lst:614 N_GEN 0650 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST dnepr.lst:615 N_GEN 0651 КОМАНДА 03 015 1605 11605 ИЛИ
// ЗОНАМ0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007614151605
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST dnepr.lst:616 N_GEN 0652 КОМАНДА 00 013 0000  СЛЦ   НОММЛ2
// GENERATED/FROM-LST dnepr.lst:617 N_GEN 0653 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/N2 L: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060700150141
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST dnepr.lst:619 N_GEN 0654 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ МАС0
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST dnepr.lst:620 N_GEN 0655 КОМАНДА 04 010 0012 СЧ ЯЧМЛ(М4)
// GENERATED/FROM-LST dnepr.lst:621 N_GEN 0656 КОМАНДА 03 000 0061 10061 ЗП
// ЯЧМЛС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001214000061
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST dnepr.lst:622 N_GEN 0657 КОМАНДА 04 010 0013 СЧ ЯЧМЛ+1(М4)
// GENERATED/FROM-LST dnepr.lst:623 N_GEN 0658 КОМАНДА 03 000 0062 10062 ЗП
// ЯЧМЛС+1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010001314000062
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST dnepr.lst:624 N_GEN 0659 КОМАНДА 04 010 0000 СЧ УПРМ0(М4)
// GENERATED/FROM-LST dnepr.lst:625 N_GEN 0660 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +В3В4/УПРМ0=000036 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010003600360114
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST dnepr.lst:626 N_GEN 0661 КОМАНДА 03 000 1615 11615 ЗП NБОБ
// GENERATED/FROM-LST dnepr.lst:627 N_GEN 0662 КОМАНДА 04 010 0021  СЧ    17(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161520100021
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST dnepr.lst:628 N_GEN 0663 КОМАНДА 03 000 0063 10063 ЗП
// Я17М0 Я17М0 := 17 ЯЧЕЙКУ МАС0
// GENERATED/FROM-LST dnepr.lst:629 N_GEN 0664 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400006300420004
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST dnepr.lst:630 N_GEN 0665 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST dnepr.lst:631 N_GEN 0666 КОМАНДА 03 015 1636 11636 ИЛИ
// КУС550
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007614151636
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST dnepr.lst:632 N_GEN 0667 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST dnepr.lst:633 N_GEN 0668 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ КАТАЛОГА ВЫВОДА
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013060673105176
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST dnepr.lst:634 N_GEN 0669 КОМАНДА 03 010 0000 10167 СЧ
// ИПЗ+ЗОНЫ
// GENERATED/FROM-LST dnepr.lst:635 N_GEN 0670 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +literal 00167 +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410027100360070
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST dnepr.lst:636 N_GEN 0671 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// GENERATED/FROM-LST dnepr.lst:637 N_GEN 0672 КОМАНДА 03 22 00112 10112 МОДА
// ЗВЫВ-1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157716200112
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST dnepr.lst:638 N_GEN 0673 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0338, f);
    // === SECTION: ПОКВ ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST dnepr.lst:640 N_GEN 0674 КОМАНДА 03 010 1577 11577 ПОКВ СЧ
// РАБ1
// GENERATED/FROM-LST dnepr.lst:641 N_GEN 0675 КОМАНДА 03 26 00531 10531 ПО ОСВК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157716600531
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST dnepr.lst:642 N_GEN 0676 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST dnepr.lst:643 N_GEN 0677 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100360066
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST dnepr.lst:644 N_GEN 0678 КОМАНДА 03 000 1577 11577 ЗП РАБ1
// GENERATED/FROM-LST dnepr.lst:645 N_GEN 0679 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157700310000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST dnepr.lst:646 N_GEN 0680 КОМАНДА 03 26 00523 10523 ПО ПОКВ
// GENERATED/FROM-LST dnepr.lst:647 N_GEN 0681 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660052300400015
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST dnepr.lst:648 N_GEN 0682 КОМАНДА 04 045 0015 СЛИ М15(М4)
// GENERATED/FROM-LST dnepr.lst:649 N_GEN 0683 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045001564100000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST dnepr.lst:650 N_GEN 0684 КОМАНДА 16 000 0000 ЗП (М16)
// СОХРАНИЛ ПОСЛ.ЗОНУ ВЫВОДА
// GENERATED/FROM-LST dnepr.lst:651 N_GEN 0685 КОМАНДА 03 30 00523 10523 ПБ ПОКВ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000017000523
    emit_word(W_0344, f);
    // === SECTION: ОСВК ===
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST dnepr.lst:652 N_GEN 0686 КОМАНДА 03 010 1576 11576 ОСВК СЧ
// РАБ
// GENERATED/FROM-LST dnepr.lst:653 N_GEN 0687 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667104516
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST dnepr.lst:654 N_GEN 0688 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:655 N_GEN 0689 КОМАНДА 14 24 00001 УИА 1(М14)
// ЧТЕНИЕ БУФЭ64
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000362400001
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST dnepr.lst:656 N_GEN 0690 КОМАНДА 03 22 01562 11562 МОДА
// ДАЙЭ64
// GENERATED/FROM-LST dnepr.lst:657 N_GEN 0691 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620156253100000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST dnepr.lst:658 N_GEN 0692 КОМАНДА 02 010 0000 СЧ ПРМЗОН(М2)
// GENERATED/FROM-LST dnepr.lst:659 N_GEN 0693 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 L: +ДИСП70/ПРМЗОН=000116 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010011600112650
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST dnepr.lst:660 N_GEN 0694 КОМАНДА 03 000 0110 10110 ЗП
// ПРМЗУП
// GENERATED/FROM-LST dnepr.lst:670 N_GEN 0702 КОМАНДА 02 010 0001  СЧ    1(М2)
// COMMENT-SOURCE dnepr.be:616 ЗАДАНИЕ АРХИВУ
// COMMENT-SOURCE dnepr.be:617 РК  -  1-6 РР = ’41’
// COMMENT-SOURCE dnepr.be:618 ИНФ - РАЗМЕР ОБЛАСТИ
// COMMENT-SOURCE dnepr.be:619 СМ  -  1-ОЕ СЛОВО ИМЕНИ
// COMMENT-SOURCE dnepr.be:620 РМР -  2-ОЕ СЛОВО ИМЕНИ
// PROVENANCE lst-code PROVED  OBJECT 1400011010100001
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST dnepr.lst:671 N_GEN 0703 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/FROM-LST dnepr.lst:672 N_GEN 0704 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/N2 L: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141500150162
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST dnepr.lst:673 N_GEN 0705 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST dnepr.lst:674 N_GEN 0706 КОМАНДА 03 010 0034 10034 СЧ
// РАЗОБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000114100034
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST dnepr.lst:675 N_GEN 0707 КОМАНДА 02 000 0000 ЗП ИНФ(М2)
// GENERATED/FROM-LST dnepr.lst:676 N_GEN 0708 КОМАНДА 03 010 1615 11615 СЧ NБОБ
// GENERATED/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000011514101615
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST dnepr.lst:677 N_GEN 0709 КОМАНДА 03 27 00542 10542 ПЕ ЕЭВМ
// GENERATED/FROM-LST dnepr.lst:678 N_GEN 0710 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1670054200100221
    emit_word(W_0353, f);
    // === SECTION: ЕЭВМ ===
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST dnepr.lst:679 N_GEN 0711 КОМАНДА 03 22 01566 11566 ЕЭВМ
// МОДА ФОРИМЯ
// GENERATED/FROM-LST dnepr.lst:680 N_GEN 0712 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620156677100000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST dnepr.lst:681 N_GEN 0713 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST dnepr.lst:682 N_GEN 0714 КОМАНДА 03 010 1664 11664 СЧ
// ИМЯ+1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000014101664
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST dnepr.lst:683 N_GEN 0715 КОМАНДА 02 000 0002  ЗП    2(М2)
// GENERATED/FROM-LST dnepr.lst:684 N_GEN 0716 КОМАНДА 00 010 0000  СЧ    СОБА40
// GENERATED/N2 R: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000200103014
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST dnepr.lst:686 N_GEN 0717 КОМАНДА 16 31 0000 ПВ ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST dnepr.lst:687 N_GEN 0718 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/FROM-LST dnepr.lst:688 N_GEN 0719 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010300404150102
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST dnepr.lst:689 N_GEN 0720 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/FROM-LST dnepr.lst:690 N_GEN 0721 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000300404100102
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST dnepr.lst:691 N_GEN 0722 КОМАНДА 00 000 0000  ЗП    ШЗУПР
// GENERATED/FROM-LST dnepr.lst:692 N_GEN 0723 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +ДИСП70/ШЗУПР=003317 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000331700420001
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST dnepr.lst:693 N_GEN 0724 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST dnepr.lst:694 N_GEN 0725 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004200150162
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST dnepr.lst:695 N_GEN 0726 КОМАНДА 00 000 0000 ЗП ЭТУПР
// ЭТУПР:= 1
// GENERATED/FROM-LST dnepr.lst:696 N_GEN 0727 КОМАНДА 00 010 0151  СЧ    БУД1ЭТ
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332000100151
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST dnepr.lst:697 N_GEN 0728 КОМАНДА 00 000 0000  ЗП    БУДУПР
// GENERATED/FROM-LST dnepr.lst:698 N_GEN 0729 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/N2 L: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332136200000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST dnepr.lst:699 N_GEN 0730 КОМАНДА 14 24 0000 УИА
// ВЫХОД-У(М14)
// GENERATED/N2 L: +УПРЯЧЬ/ВЫХОД=010202 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 6240020216201573
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST dnepr.lst:702 N_GEN 0735 КОМАНДА 07 30 0000 ПБ СОХЛУ-У(М7)
// GENERATED/N2 L: +УПРЯЧЬ/СОХЛУ=010231 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// COMMENT-SOURCE dnepr.be:655 У  П  Р  Я  Т  Ы  В  А  Н  И  Е               *
// COMMENT-SOURCE dnepr.be:656 Э  Т  А  П     N  1                      *
// PROVENANCE lst-reloc TESTED  OBJECT 3700023102200000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST dnepr.lst:711 N_GEN 0743 КОМАНДА 07 000 0000 ЗП
// КОТАРХ-У(М7) КОТАРХ := КОД ОТВЕТА АРФЫ
// GENERATED/N2 L: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 3400004316201573
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST dnepr.lst:714 N_GEN 0748 КОМАНДА 02 010 0000  СЧ    0(М2)
// GENERATED/FROM-LST dnepr.lst:715 N_GEN 0749 КОМАНДА 03 000 1615 11615 ЗП NБОБ
// NБОБ := N ТОМА ОБЛУ(8)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000014001615
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST dnepr.lst:716 N_GEN 0750 КОМАНДА 03 010 0167 10167 СЧ ИПЗ
// GENERATED/FROM-LST dnepr.lst:717 N_GEN 0751 КОМАНДА 02 000 0000 ЗП 0(М2)
// ВОССТАНОВЛЕНИЕ СМ ЗАДАЧИ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410016710000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST dnepr.lst:718 N_GEN 0752 КОМАНДА 03 010 0171 10171 СЧ
// ИПЗ+2
// GENERATED/FROM-LST dnepr.lst:719 N_GEN 0753 КОМАНДА 02 000 0002 ЗП 2(М2)
// ВОССТАНОВЛЕНИЕ РМР ЗАДАЧИ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410017110000002
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST dnepr.lst:720 N_GEN 0754 КОМАНДА 03 010 0177 10177 СЧ
// ИПЗ+8
// GENERATED/FROM-LST dnepr.lst:721 N_GEN 0755 КОМАНДА 02 000 0010 ЗП 8(М2)
// ВОССТАНОВЛЕНИЕ М16 ЗАДАЧИ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410017710000010
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST dnepr.lst:722 N_GEN 0756 КОМАНДА 03 010 0034 10034 СЧ
// РАЗОБЛ
// GENERATED/FROM-LST dnepr.lst:723 N_GEN 0757 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003400360034
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST dnepr.lst:724 N_GEN 0758 КОМАНДА 03 021 1654 11654 РЗБ
// КНРЗБ
// GENERATED/FROM-LST dnepr.lst:725 N_GEN 0759 КОМАНДА 03 015 1630 11630 ИЛИ
// ТЕКL
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1421165414151630
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST dnepr.lst:726 N_GEN 0760 КОМАНДА 03 000 1630 11630 ЗП ТЕКL
// GENERATED/FROM-LST dnepr.lst:727 N_GEN 0761 КОМАНДА 07 010 0000 СЧ
// КОТАРХ-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/КОТАРХ=010043 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400163034100043
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST dnepr.lst:728 N_GEN 0762 КОМАНДА 03 26 00601 10601 ПО
// ЕСТЬОБ ПРОШЛО СОЗДАНИЕ ОБЛУ
// GENERATED/FROM-LST dnepr.lst:731 N_GEN 0763 КОМАНДА 03 012 1722 11722 НТЖ
// НЕТМЕС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660060114121722
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST dnepr.lst:732 N_GEN 0764 КОМАНДА 13 24 0000 УИА АРХ(М13)
// GENERATED/FROM-LST dnepr.lst:733 N_GEN 0765 КОМАНДА 07 27 0000 ПЕ ВЫХД-У(М7)
// GENERATED/N2 L: +ТУПР/АРХ=000001 +extra 00000
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000136700136
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST dnepr.lst:734 N_GEN 0766 КОМАНДА 00 010 0000  СЧ    УПРЯТ
// GENERATED/FROM-LST dnepr.lst:735 N_GEN 0767 КОМАНДА 00 013 0000  СЛЦ   П77
// GENERATED/N2 L: +ДИСП70/УПРЯТ=003442 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010344200130172
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST dnepr.lst:736 N_GEN 0768 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST dnepr.lst:737 N_GEN 0769 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200360030
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST dnepr.lst:738 N_GEN 0770 КОМАНДА 03 015 1624 11624 ИЛИ
// ТЕКРАЗ
// GENERATED/FROM-LST dnepr.lst:739 N_GEN 0771 КОМАНДА 03 000 1624 11624 ЗП
// ТЕКРАЗ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415162414001624
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST dnepr.lst:740 N_GEN 0772 КОМАНДА 03 22 01624 11624 МОДА
// ТЕКРАЗ
// GENERATED/FROM-LST dnepr.lst:741 N_GEN 0773 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620162472400000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST dnepr.lst:742 N_GEN 0774 КОМАНДА 07 22 0000 МОДА
// ВЫХД-У(М7)
// GENERATED/FROM-LST dnepr.lst:743 N_GEN 0775 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/N2 L: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620013676400000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST dnepr.lst:744 N_GEN 0776 КОМАНДА 17 044 0032 УИИ М32(М17)
// GENERATED/FROM-LST dnepr.lst:745 N_GEN 0777 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444003200100134
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST dnepr.lst:746 N_GEN 0778 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST dnepr.lst:749 N_GEN 0780 КОМАНДА 16 24 00604 УИА
// РМУПР-ДНЕПР(М16)
// GENERATED/FROM-LST dnepr.lst:750 N_GEN 0781 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240060400100513
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST dnepr.lst:751 N_GEN 0782 КОМАНДА 00 000 0000 ЗП ЭТУПР
// ЭТУПР:= 3
// GENERATED/FROM-LST dnepr.lst:752 N_GEN 0783 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332000100513
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST dnepr.lst:753 N_GEN 0784 КОМАНДА 03 30 01152 11152 ПБ
// ЛУМАТ
// COMMENT-SOURCE dnepr.be:702 У П Р Я Т У В А Н И Е                   *
// COMMENT-SOURCE dnepr.be:703 Р Е Ж И М    М А Т Е М А Т И К А            *
// PROVENANCE lst-code PROVED  OBJECT 1700115202200000
    emit_word(W_0387, f);
    // === SECTION: РМУПР ===
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST dnepr.lst:762 N_GEN 0792 КОМАНДА 03 22 01261 11261 РМУПР
// МОДА ДОБЛУ
// GENERATED/FROM-LST dnepr.lst:763 N_GEN 0793 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620126143100000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST dnepr.lst:764 N_GEN 0794 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST dnepr.lst:765 N_GEN 0795 КОМАНДА 03 22 01276 11276 МОДА
// УПРВОС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000016201276
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST dnepr.lst:767 N_GEN 0796 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000043100000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST dnepr.lst:768 N_GEN 0797 КОМАНДА 03 23 00036 10036 МОД
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:769 N_GEN 0798 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003666400000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST dnepr.lst:770 N_GEN 0799 КОМАНДА 03 23 01616 11616 МОД
// ФИЗАЛМ
// GENERATED/FROM-LST dnepr.lst:771 N_GEN 0800 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630161656400000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST dnepr.lst:772 N_GEN 0801 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST dnepr.lst:773 N_GEN 0802 КОМАНДА 00 053 0051  Э53   ’51’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000530051
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST dnepr.lst:775 N_GEN 0803 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП ЗАПИСЬ БУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST dnepr.lst:776 N_GEN 0804 КОМАНДА 03 30 00010 10010 ПБ
// КОНМАТ
// COMMENT-SOURCE dnepr.be:722 У  П  Р  Я  Т  Ы  В  А  Н  И  Е               *
// COMMENT-SOURCE dnepr.be:723 Э  Т  А  П     N  3                      *
// PROVENANCE lst-code PROVED  OBJECT 1700001002200000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST dnepr.lst:786 N_GEN 0813 КОМАНДА 03 26 00013 10013 ПО
// АВОУПР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-lst-partial ASSUMED  OBJECT 1660001316201573
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0220000077100000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST dnepr.lst:789 N_GEN 0818 КОМАНДА 03 22 01465 11465 МОДА
// ЧТБК ЧТЕНИЕ Б.К.
// GENERATED/FROM-LST dnepr.lst:790 N_GEN 0819 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620146563100000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST dnepr.lst:791 N_GEN 0820 КОМАНДА 05 010 0000 СЧ ЯЧКУПР(М5)
// GENERATED/FROM-LST dnepr.lst:792 N_GEN 0821 КОМАНДА 00 015 0000  ИЛИ   ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000500150143
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST dnepr.lst:793 N_GEN 0822 КОМАНДА 05 000 0000 ЗП ЯЧКУПР(М5)
// В Б.К. ПРИЗНАК УПРЯТ.ЗАДАЧИ
// GENERATED/FROM-LST dnepr.lst:796 N_GEN 0823 КОМАНДА 05 010 0006  СЧ    6(М5)
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000524100006
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST dnepr.lst:797 N_GEN 0824 КОМАНДА 00 015 0123 ИЛИ Е32 В
// Б.К. ПРИЗНАК ’ТЕЛЕ’
// GENERATED/FROM-LST dnepr.lst:798 N_GEN 0825 КОМАНДА 00 015 0125 ИЛИ Е30 В
// Б.К. ’ПОВТОР’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015012300150125
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST dnepr.lst:799 N_GEN 0826 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST dnepr.lst:800 N_GEN 0827 КОМАНДА 03 012 1657 11657 НТЖ
// НОВБК6
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000614121657
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST dnepr.lst:801 N_GEN 0828 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:802 N_GEN 0829 КОМАНДА 05 012 0006  НТЖ   6(М5)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023024120006
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST dnepr.lst:803 N_GEN 0830 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST dnepr.lst:804 N_GEN 0831 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000600103315
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST dnepr.lst:805 N_GEN 0832 КОМАНДА 01 020 0102 СБР Е48-1(М1)
// GENERATED/FROM-LST dnepr.lst:806 N_GEN 0833 КОМАНДА 00 021 0000  РЗБ   ЕКТ
// GENERATED/N2 R: +ДИСП70/ЕКТ=000104 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0420010200210104
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST dnepr.lst:807 N_GEN 0834 КОМАНДА 05 015 0000 ИЛИ
// ЯЧБКИО(М5) ЕСЛИ УЖЕ БЫЛА КТ
// GENERATED/FROM-LST dnepr.lst:808 N_GEN 0835 КОМАНДА 00 011 0000  И     ЕКТ
// GENERATED/N2 L: +ДИСП70/ЯЧБКИО=000001 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЕКТ=000104 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2415000100110104
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST dnepr.lst:809 N_GEN 0836 КОМАНДА 03 015 0000 10042 ИЛИ
// НОВБК+ЯЧБКИО
// GENERATED/FROM-LST dnepr.lst:810 N_GEN 0837 КОМАНДА 03 000 0000 10042 ЗП
// НОВБК+ЯЧБКИО ЕКТ В НОВЫЙ БК
// GENERATED/N2 L: +literal 00042 +ДИСП70/ЯЧБКИО=000001 +extra 50000
// GENERATED/N2 R: +literal 00042 +ДИСП70/ЯЧБКИО=000001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415004314000043
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST dnepr.lst:811 N_GEN 0838 КОМАНДА 03 22 00042 10042 МОДА
// НОВБК
// GENERATED/FROM-LST dnepr.lst:812 N_GEN 0839 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620004242400000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST dnepr.lst:813 N_GEN 0840 КОМАНДА 03 22 00057 10057 МОДА
// ЯЧМЛУ
// GENERATED/FROM-LST dnepr.lst:814 N_GEN 0841 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620005746400000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST dnepr.lst:815 N_GEN 0842 КОМАНДА 02 22 0000 МОДА УКАЗД(М2)
// GENERATED/FROM-LST dnepr.lst:816 N_GEN 0843 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220005052400000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST dnepr.lst:817 N_GEN 0844 КОМАНДА 00 010 0000  СЧ    ЕУПРВП
// GENERATED/FROM-LST dnepr.lst:818 N_GEN 0845 КОМАНДА 03 000 1601 11601 ЗП
// ИЛИВЫП ПРОСТАВЛЯЕМ В КАТ.ВЫВОДА ЕУПРВП
// GENERATED/N2 L: +ДИСП70/ЕУПРВП=000133 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013314001601
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST dnepr.lst:819 N_GEN 0846 КОМАНДА 03 010 1640 11640 СЧ
// НЕЭВМ
// GENERATED/FROM-LST dnepr.lst:820 N_GEN 0847 КОМАНДА 03 000 1602 11602 ЗП ИВЫП
// УБИРАЕМ В КАТ.ВЫВОДА NЭВМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410164014001602
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST dnepr.lst:821 N_GEN 0848 КОМАНДА 03 22 01476 11476 МОДА
// КОРКАТ
// GENERATED/FROM-LST dnepr.lst:822 N_GEN 0849 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620147663100000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST dnepr.lst:823 N_GEN 0850 КОМАНДА 00 010 0122 СЧ Е33
// ПРИЗНАК ’НОВ’
// GENERATED/FROM-LST dnepr.lst:824 N_GEN 0851 КОМАНДА 02 015 0000 ИЛИ АВОС(М2)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012210150104
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST dnepr.lst:825 N_GEN 0852 КОМАНДА 02 000 0000 ЗП АВОС(М2)
// GENERATED/FROM-LST dnepr.lst:826 N_GEN 0853 КОМАНДА 03 010 1632 11632 СЧ
// ТЕККЗ
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000010414101632
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST dnepr.lst:827 N_GEN 0854 КОМАНДА 02 000 0000 ЗП СОБЫТ(М2)
// ТЕКСТ ДЛЯ КЗ
// GENERATED/FROM-LST dnepr.lst:828 N_GEN 0855 КОМАНДА 03 010 1630 11630 СЧ ТЕКL
// GENERATED/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000007614101630
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST dnepr.lst:829 N_GEN 0856 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST dnepr.lst:830 N_GEN 0857 КОМАНДА 03 015 1633 11633 ИЛИ
// СТРЕЛА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006014151633
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST dnepr.lst:831 N_GEN 0858 КОМАНДА 02 000 0000 ЗП ИНФСЛП(М2)
// ТЕКСТ ДЛЯ КЗ
// GENERATED/FROM-LST dnepr.lst:832 N_GEN 0859 КОМАНДА 07 010 0000 СЧ
// СТПАС-У(М7)
// GENERATED/N2 L: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/N2 R: +УПРЯЧЬ/СТПАС=010375 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000010334100375
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST dnepr.lst:833 N_GEN 0860 КОМАНДА 02 000 0024  ЗП    20(М2)
// GENERATED/FROM-LST dnepr.lst:834 N_GEN 0861 КОМАНДА 03 010 1612 11612 СЧ
// НУОБЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000002414101612
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST dnepr.lst:835 N_GEN 0862 КОМАНДА 07 000 0000 ЗП
// СТПАС-У(М7) ДЛЯ ВОССТ.ПРИ КТ
// GENERATED/FROM-LST dnepr.lst:836 N_GEN 0863 КОМАНДА 03 010 0037 10037 СЧ
// ЛВИРТ1
// GENERATED/N2 L: +УПРЯЧЬ/СТПАС=010375 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400037514100037
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST dnepr.lst:837 N_GEN 0864 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST dnepr.lst:838 N_GEN 0865 КОМАНДА 03 015 0035 10035 ИЛИ
// АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007314150035
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST dnepr.lst:839 N_GEN 0866 КОМАНДА 00 036 0055 СДА 64-24+5
// GENERATED/FROM-LST dnepr.lst:840 N_GEN 0867 КОМАНДА 03 015 0040 10040 ИЛИ
// ЛВИРТ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005514150040
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST dnepr.lst:841 N_GEN 0868 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST dnepr.lst:842 N_GEN 0869 КОМАНДА 03 015 0036 10036 ИЛИ
// АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007314150036
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST dnepr.lst:843 N_GEN 0870 КОМАНДА 07 000 0000 ЗП УПЛ-У(М7)
// GENERATED/FROM-LST dnepr.lst:844 N_GEN 0871 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/N2 L: +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400037600103315
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST dnepr.lst:845 N_GEN 0872 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST dnepr.lst:846 N_GEN 0873 КОМАНДА 07 27 0000 ПЕ ВХКТ-У(М7)
// ПЕРЕХОД К ВОССТ.ПРИ КТ
// GENERATED/N2 R: +УПРЯЧЬ/ВХКТ=010165 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0411010236700165
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST dnepr.lst:847 N_GEN 0874 КОМАНДА 03 010 1621 11621 СЧ
// ЗОНВВ
// GENERATED/FROM-LST dnepr.lst:848 N_GEN 0875 КОМАНДА 02 000 0000 ЗП ЗОНЫ(М2)
// ССЫЛКА ИЗ М.К. ДЛЯ АВРАСПА
// GENERATED/N2 R: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410162110000102
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST dnepr.lst:849 N_GEN 0876 КОМАНДА 03 23 01651 11651 МОД
// ПРИЧУП
// GENERATED/FROM-LST dnepr.lst:850 N_GEN 0877 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630165176400000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST dnepr.lst:851 N_GEN 0878 КОМАНДА 13 24 00000 УИА 0(М13) Н
// О Р М А
// GENERATED/FROM-LST dnepr.lst:852 N_GEN 0879 КОМАНДА 03 30 00023 10023 ПБ
// АВЗАД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000017000023
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST dnepr.lst:873 N_GEN 0898 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:874 N_GEN 0899 КОМАНДА 01 011 0102 И Е48-1(М1)
// COMMENT-SOURCE dnepr.be:794 КОНЕЦ ПРОГРАММЫ УПРЯТЫВАНИЯ     *
// COMMENT-SOURCE dnepr.be:797 ТАБЛИЦА ОТКЛЮЧЕННЫХ ЛИСТОВ      *
// COMMENT-SOURCE dnepr.be:798 ЗАТИРАЕТ ВОСС. ПРИ УПРЯТЫВАНИИ  *
// COMMENT-SOURCE dnepr.be:804 В  О  С  С  Т  А  Н  О  В  Л  Е  Н  И  Е        *
// COMMENT-SOURCE dnepr.be:805 Э  Т  А  П     N  4                      *
// PROVENANCE lst-code PROVED  OBJECT 0240000304110102
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST dnepr.lst:875 N_GEN 0900 КОМАНДА 03 000 1622 11622 ЗП ШКТП
// GENERATED/FROM-LST dnepr.lst:876 N_GEN 0901 КОМАНДА 03 000 1623 11623 ЗП
// ШКТП+1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400162214001623
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST dnepr.lst:877 N_GEN 0902 КОМАНДА 03 26 00677 10677 ПО
// ЭТОВО
// GENERATED/FROM-LST dnepr.lst:878 N_GEN 0903 КОМАНДА 07 010 0000 СЧ
// СТПАС-У(М7) НУ ОБЛ.УПР
// GENERATED/N2 R: +УПРЯЧЬ/СТПАС=010375 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660067734100375
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST dnepr.lst:879 N_GEN 0904 КОМАНДА 03 000 1612 11612 ЗП
// НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:880 N_GEN 0905 КОМАНДА 07 010 0000 СЧ УПЛ-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400161234100376
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST dnepr.lst:881 N_GEN 0906 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST dnepr.lst:882 N_GEN 0907 КОМАНДА 03 000 0036 10036 ЗП
// АБУФ2
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051514000036
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST dnepr.lst:883 N_GEN 0908 КОМАНДА 07 010 0000 СЧ УПЛ-У(М7)
// GENERATED/FROM-LST dnepr.lst:884 N_GEN 0909 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037600360105
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST dnepr.lst:885 N_GEN 0910 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:886 N_GEN 0911 КОМАНДА 03 000 0040 10040 ЗП
// ЛВИРТ2
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023014000040
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST dnepr.lst:887 N_GEN 0912 КОМАНДА 07 010 0000 СЧ УПЛ-У(М7)
// GENERATED/FROM-LST dnepr.lst:888 N_GEN 0913 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037600360130
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST dnepr.lst:889 N_GEN 0914 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST dnepr.lst:890 N_GEN 0915 КОМАНДА 03 000 0035 10035 ЗП
// АБУФ1
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051514000035
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST dnepr.lst:891 N_GEN 0916 КОМАНДА 07 010 0000 СЧ УПЛ-У(М7)
// GENERATED/FROM-LST dnepr.lst:892 N_GEN 0917 КОМАНДА 00 036 0135 СДА 64+24+5
// GENERATED/N2 L: +УПРЯЧЬ/УПЛ=010376 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037600360135
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST dnepr.lst:893 N_GEN 0918 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:894 N_GEN 0919 КОМАНДА 03 000 0037 10037 ЗП
// ЛВИРТ1
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023014000037
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST dnepr.lst:895 N_GEN 0920 КОМАНДА 16 24 00721 УИА
// КТВОС-ДНЕПР(М16)
// GENERATED/FROM-LST dnepr.lst:896 N_GEN 0921 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240072100100375
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST dnepr.lst:897 N_GEN 0922 КОМАНДА 00 000 0000  ЗП    ЭТУПР
// GENERATED/FROM-LST dnepr.lst:898 N_GEN 0923 КОМАНДА 02 010 0000 СЧ ШИФРМ(М2)
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332010100077
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST dnepr.lst:899 N_GEN 0924 КОМАНДА 03 000 0000 10167 ЗП
// ИПЗ+ШИФРМ
// GENERATED/FROM-LST dnepr.lst:900 N_GEN 0925 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/N2 L: +literal 00167 +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400026600100161
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST dnepr.lst:901 N_GEN 0926 КОМАНДА 03 30 01152 11152 ПБ
// ЛУМАТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700115202200000
    emit_word(W_0446, f);
    // === SECTION: ЭТОВО ===
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST dnepr.lst:903 N_GEN 0927 КОМАНДА 03 010 0032 10032 ЭТОВО
// СЧ NСКВ
// GENERATED/FROM-LST dnepr.lst:904 N_GEN 0928 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003200360150
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST dnepr.lst:905 N_GEN 0929 КОМАНДА 03 000 0032 10032 ЗП NСКВ
// GENERATED/FROM-LST dnepr.lst:906 N_GEN 0930 КОМАНДА 00 010 0000  СЧ    П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400003200100515
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST dnepr.lst:907 N_GEN 0931 КОМАНДА 03 000 0035 10035 ЗП
// АБУФ1
// GENERATED/FROM-LST dnepr.lst:908 N_GEN 0932 КОМАНДА 03 000 0037 10037 ЗП
// ЛВИРТ1 ВИРТУАЛЬН.ЛИСТ МАТЕМАТИКА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003514000037
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST dnepr.lst:909 N_GEN 0933 КОМАНДА 03 22 01465 11465 МОДА
// ЧТБК
// GENERATED/FROM-LST dnepr.lst:910 N_GEN 0934 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620146563100000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST dnepr.lst:911 N_GEN 0935 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:912 N_GEN 0936 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667175150
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST dnepr.lst:913 N_GEN 0937 КОМАНДА 05 010 0000 СЧ ЯЧБКИО(М5)
// GENERATED/FROM-LST dnepr.lst:914 N_GEN 0938 КОМАНДА 00 011 0000  И     ЕКТ
// GENERATED/N2 L: +ДИСП70/ЯЧБКИО=000001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКТ=000104 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110104
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST dnepr.lst:915 N_GEN 0939 КОМАНДА 03 26 00711 10711 ПО ПВОС
// GENERATED/FROM-LST dnepr.lst:916 N_GEN 0940 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660071104100102
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST dnepr.lst:917 N_GEN 0941 КОМАНДА 03 000 1622 11622 ЗП ШКТП
// GENERATED/FROM-LST dnepr.lst:918 N_GEN 0942 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400162202402003
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST dnepr.lst:919 N_GEN 0943 КОМАНДА 00 015 0000  ИЛИ   ШККТ
// GENERATED/FROM-LST dnepr.lst:920 N_GEN 0944 КОМАНДА 00 000 0000  ЗП    ШККТ
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015331500003315
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST dnepr.lst:921 N_GEN 0945 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_0456, f);
    // === SECTION: ПВОС ===
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST dnepr.lst:923 N_GEN 0946 КОМАНДА 03 010 1576 11576 ПВОС СЧ
// РАБ
// GENERATED/FROM-LST dnepr.lst:926 N_GEN 0947 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667104516
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST dnepr.lst:927 N_GEN 0948 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/FROM-LST dnepr.lst:928 N_GEN 0949 КОМАНДА 00 000 0000 ЗП ЭТУПР
// ЭТУПР := 5
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037500003320
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST dnepr.lst:929 N_GEN 0950 КОМАНДА 16 24 00727 УИА
// РМВОС-ДНЕПР(М16)
// GENERATED/FROM-LST dnepr.lst:930 N_GEN 0951 КОМАНДА 03 010 0033 10033 СЧ
// NЭВМУП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240072714100033
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST dnepr.lst:931 N_GEN 0952 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:932 N_GEN 0953 КОМАНДА 03 000 1615 11615 ЗП NБОБ
// NБОБ := N ТОМА ОБЛУ(8)
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023014001615
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST dnepr.lst:933 N_GEN 0954 КОМАНДА 03 010 0033 10033 СЧ
// NЭВМУП
// GENERATED/FROM-LST dnepr.lst:934 N_GEN 0955 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003300360114
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST dnepr.lst:935 N_GEN 0956 КОМАНДА 03 22 01566 11566 МОДА
// ФОРИМЯ
// GENERATED/FROM-LST dnepr.lst:936 N_GEN 0957 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620156677100000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST dnepr.lst:937 N_GEN 0958 КОМАНДА 02 010 0000 СЧ ШИФРМ(М2)
// GENERATED/FROM-LST dnepr.lst:938 N_GEN 0959 КОМАНДА 03 000 0000 10167 ЗП
// ИПЗ+ШИФРМ
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +literal 00167 +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007714000266
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST dnepr.lst:939 N_GEN 0960 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST dnepr.lst:940 N_GEN 0961 КОМАНДА 03 30 01152 11152 ПБ
// ЛУМАТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016117001152
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST dnepr.lst:949 N_GEN 0970 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:950 N_GEN 0971 КОМАНДА 00 036 0042  СДА   64-30
// COMMENT-SOURCE dnepr.be:876 К О Н Т Р О Л Ь Н А Я    Т О Ч К А          *
// COMMENT-SOURCE dnepr.be:877 Р Е Ж И М    М А Т Е М А Т И К А            *
// PROVENANCE lst-code PROVED  OBJECT 1410003600360042
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST dnepr.lst:951 N_GEN 0972 КОМАНДА 03 015 1670 11670 ИЛИ
// Е40М
// GENERATED/FROM-LST dnepr.lst:952 N_GEN 0973 КОМАНДА 03 015 1612 11612 ИЛИ
// НУОБЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415167014151612
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST dnepr.lst:953 N_GEN 0974 КОМАНДА 03 000 1703 11703 ЗП
// КУСЧЛУ
// GENERATED/FROM-LST dnepr.lst:954 N_GEN 0975 КОМАНДА 03 070 1703 11703 Э70
// КУСЧЛУ ЧТЕНИЕ ЛИСТУП НА АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400170314701703
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST dnepr.lst:955 N_GEN 0976 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:956 N_GEN 0977 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003600360066
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST dnepr.lst:957 N_GEN 0978 КОМАНДА 00 040 0004 УИ М4 БАЗА
// ЛИСТУП
// GENERATED/FROM-LST dnepr.lst:958 N_GEN 0979 КОМАНДА 05 24 77353 УИА
// 1-LПОЛЯУ+LДОП(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000426477353
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST dnepr.lst:959 N_GEN 0980 КОМАНДА 03 30 00741 10741 ПБ
// ПЕРИНФ
// COMMENT-SOURCE dnepr.be:894 В  О  С  С  Т  А  Н  О  В  Л  Е  Н  И  Е        *
// COMMENT-SOURCE dnepr.be:895 Р Е Ж И М М А Т Е М А Т И К А *
// PROVENANCE lst-code PROVED  OBJECT 1700074102200000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST dnepr.lst:968 N_GEN 0988 КОМАНДА 03 22 01261 11261 МОДА
// ДОБЛУ
// GENERATED/FROM-LST dnepr.lst:969 N_GEN 0989 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620126143100000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST dnepr.lst:970 N_GEN 0990 КОМАНДА 03 010 1612 11612 СЧ
// НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:971 N_GEN 0991 КОМАНДА 03 015 1703 11703 ИЛИ
// КУСЧЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161214151703
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST dnepr.lst:972 N_GEN 0992 КОМАНДА 03 000 1703 11703 ЗП
// КУСЧЛУ
// GENERATED/FROM-LST dnepr.lst:973 N_GEN 0993 КОМАНДА 04 24 74000 УИА
// ’74000’(М4) М4:= 74000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400170322474000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST dnepr.lst:975 N_GEN 0994 КОМАНДА 03 070 1703 11703 Э70
// КУСЧЛУ ЧТЕНИЕ ЛИСТУП НА 36 ЛИСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701703
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST dnepr.lst:976 N_GEN 0995 КОМАНДА 15 24 00036 УИА ’36’(М15)
// М15:= 36
// GENERATED/FROM-LST dnepr.lst:977 N_GEN 0996 КОМАНДА 05 24 77353 УИА
// 1-LПОЛЯУ+LДОП(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640003626477353
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST dnepr.lst:978 N_GEN 0997 КОМАНДА 04 010 0040 СЧ
// ЛВИРТ2-ДНЕПР(М4)
// GENERATED/FROM-LST dnepr.lst:979 N_GEN 0998 КОМАНДА 00 040 0012 УИ М12
// ВИРТУАЛЬНЫЙ НОМЕР АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010004000400012
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST dnepr.lst:980 N_GEN 0999 КОМАНДА 04 010 0036 СЧ
// АБУФ2-ДНЕПР(М4)
// GENERATED/FROM-LST dnepr.lst:981 N_GEN 1000 КОМАНДА 00 040 0014 УИ М14 М14:=
// N ЛИСТА БУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010003600400014
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST dnepr.lst:982 N_GEN 1001 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST dnepr.lst:983 N_GEN 1002 КОМАНДА 00 040 0004 УИ М4 М4:=
// БАЗА БУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400004
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST dnepr.lst:984 N_GEN 1003 КОМАНДА 13 24 00001 УИА 1(М13)
// М13:= 1 М33 НЕ МЕНЯТЬ
// GENERATED/FROM-LST dnepr.lst:985 N_GEN 1004 КОМАНДА 03 010 1676 11676 СЧ П3М
// N РАБ = 3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000114101676
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST dnepr.lst:987 N_GEN 1005 КОМАНДА 00 053 0051 Э53 ’51’
// ПЕРЕИМЕНОВАНИЕ 36 ЛИСТА В БУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530051
    emit_word(W_0480, f);
    // === SECTION: ПЕРИНФ ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST dnepr.lst:992 N_GEN 1008 КОМАНДА 05 22 00425 ПЕРИНФ МОДА
// LПОЛЯУ-LДОП-1(М5)
// GENERATED/FROM-LST dnepr.lst:993 N_GEN 1009 КОМАНДА 04 010 0032 СЧ
// НАЧПУ-ДНЕПР(М4)
// COMMENT-SOURCE dnepr.be:917 ПЕРЕПИСЬ ПОЛЯ УПРЯТЫВАНИЯ
// COMMENT-SOURCE dnepr.be:918 ИЗ ОБЛАСТИ УПРЯТЫВАНИЯ НА ЛИСТ ДНЕПР-А
// PROVENANCE lst-code PROVED  OBJECT 2620042520100032
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST dnepr.lst:994 N_GEN 1010 КОМАНДА 05 22 00425 МОДА
// LПОЛЯУ-LДОП-1(М5)
// GENERATED/FROM-LST dnepr.lst:995 N_GEN 1011 КОМАНДА 03 000 0032 10032 ЗП
// НАЧПУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620042514000032
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST dnepr.lst:996 N_GEN 1012 КОМАНДА 03 22 00741 10741 МОДА
// ПЕРИНФ
// GENERATED/FROM-LST dnepr.lst:997 N_GEN 1013 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620074127700000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST dnepr.lst:998 N_GEN 1014 КОМАНДА 05 24 77601 УИА
// 1-LДОП(М5)
// COMMENT-SOURCE dnepr.be:926 ПЕРЕПИСИ ИНФОРМАЦИИ ОБ ОТКЛЮЧЕННЫХ ЛИСТАХ
// PROVENANCE lst-code PROVED  OBJECT 2647760102200000
    emit_word(W_0484, f);
    // === SECTION: ПЕРИВЛ ===
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST dnepr.lst:1001 N_GEN 1016 КОМАНДА 05 22 00177 ПЕРИВЛ МОДА
// LДОП-1(М5)
// GENERATED/FROM-LST dnepr.lst:1002 N_GEN 1017 КОМАНДА 04 010 0660 СЧ
// ИНФДОП-ДНЕПР(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620017720100660
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST dnepr.lst:1003 N_GEN 1018 КОМАНДА 05 22 00177 МОДА
// LДОП-1(М5)
// GENERATED/FROM-LST dnepr.lst:1004 N_GEN 1019 КОМАНДА 03 000 0460 10460 ЗП
// ИНФДЛ ИНФ.ЗАТИРАЕТ ПОЛЕ УПР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620017714000460
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST dnepr.lst:1005 N_GEN 1020 КОМАНДА 03 22 00745 10745 МОДА
// ПЕРИВЛ
// GENERATED/FROM-LST dnepr.lst:1006 N_GEN 1021 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620074527700000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST dnepr.lst:1007 N_GEN 1022 КОМАНДА 03 010 1623 11623 СЧ
// ШКТП+1
// GENERATED/FROM-LST dnepr.lst:1008 N_GEN 1023 КОМАНДА 03 27 00760 10760 ПЕ
// ТОТЖЕ ПРИ КТ ЛИСТ НЕ ПЕРЕИМЕНОВЫВАТЬ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410162316700760
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST dnepr.lst:1009 N_GEN 1024 КОМАНДА 03 010 0037 10037 СЧ
// ЛВИРТ1
// GENERATED/FROM-LST dnepr.lst:1010 N_GEN 1025 КОМАНДА 00 040 0012 УИ М12
// ВИРТУАЛЬНЫЙ НОМЕР АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003700400012
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST dnepr.lst:1011 N_GEN 1026 КОМАНДА 15 24 00037 УИА
// ’37’(М15) М15:= 37
// GENERATED/FROM-LST dnepr.lst:1012 N_GEN 1027 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640003714100035
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST dnepr.lst:1013 N_GEN 1028 КОМАНДА 00 040 0014 УИ М14 М14:=
// N ЛИСТА БУФ1
// GENERATED/FROM-LST dnepr.lst:1014 N_GEN 1029 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400360066
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST dnepr.lst:1015 N_GEN 1030 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST dnepr.lst:1016 N_GEN 1031 КОМАНДА 16 044 0007 УИИ М7(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670440007
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST dnepr.lst:1017 N_GEN 1032 КОМАНДА 07 25 00006 СЛИА
// АВОМАТ-ДНЕПР(М7) М7 := НАЧ.ПРОГ.АВОСТ
// GENERATED/FROM-LST dnepr.lst:1018 N_GEN 1033 КОМАНДА 13 24 00000 УИА 0(М13)
// М13:= 0 М33 ИЗМЕНИТЬ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3650000656400000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST dnepr.lst:1019 N_GEN 1034 КОМАНДА 03 010 1676 11676 СЧ П3М
// N РАБ = 3
// GENERATED/FROM-LST dnepr.lst:1020 N_GEN 1035 КОМАНДА 16 044 0003 УИИ М3(М16)
// М3:= НОВ.БАЗУ(АБУФ1 ИЗ ОБЛУ)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167670440003
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST dnepr.lst:1022 N_GEN 1036 КОМАНДА 00 053 0051 Э53 ’51’
// ПЕРЕИМЕНОВАНИЕ 37 ЛИСТА В БУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530051
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST dnepr.lst:1024 N_GEN 1038 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:1025 N_GEN 1039 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003600360042
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST dnepr.lst:1026 N_GEN 1040 КОМАНДА 03 015 1612 11612 ИЛИ
// НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:1027 N_GEN 1041 КОМАНДА 03 015 1704 11704 ИЛИ
// КУСЧ1З
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415161214151704
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST dnepr.lst:1028 N_GEN 1042 КОМАНДА 03 000 1704 11704 ЗП
// КУСЧ1З
// GENERATED/FROM-LST dnepr.lst:1029 N_GEN 1043 КОМАНДА 03 070 1704 11704 Э70
// КУСЧ1З ЧТЕНИЕ ИНФОРМАЦИИ БУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400170414701704
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST dnepr.lst:1030 N_GEN 1044 КОМАНДА 03 23 00036 10036 МОД
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:1031 N_GEN 1045 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003666400000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST dnepr.lst:1032 N_GEN 1046 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST dnepr.lst:1033 N_GEN 1047 КОМАНДА 03 23 01616 11616 МОД
// ФИЗАЛМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000016301616
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST dnepr.lst:1034 N_GEN 1048 КОМАНДА 13 24 00000 УИА (М13)
// М13:= ФИЗАЛМ
// GENERATED/FROM-LST dnepr.lst:1035 N_GEN 1049 КОМАНДА 00 010 0000 СЧ 0 N РАБ =
// 0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000100000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST dnepr.lst:1037 N_GEN 1050 КОМАНДА 00 053 0051 Э53 ’51’
// ИНФОР. БУФ2 НА ФИЗЛИСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530051
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST dnepr.lst:1038 N_GEN 1051 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST dnepr.lst:1039 N_GEN 1052 КОМАНДА 03 000 1616 11616 ЗП
// ФИЗАЛМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001314001616
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST dnepr.lst:1040 N_GEN 1053 КОМАНДА 17 24 77777 УИА -1(М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647777702200000
    emit_word(W_0504, f);
    // === SECTION: УБРБУФ ===
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST dnepr.lst:1042 N_GEN 1054 КОМАНДА 17 22 00001 УБРБУФ МОДА
// 1(М17)
// GENERATED/FROM-LST dnepr.lst:1043 N_GEN 1055 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000114100035
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST dnepr.lst:1044 N_GEN 1056 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST dnepr.lst:1045 N_GEN 1057 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412167700400016
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST dnepr.lst:1046 N_GEN 1058 КОМАНДА 03 010 1667 11667 СЧ
// Е48М
// GENERATED/FROM-LST dnepr.lst:1047 N_GEN 1059 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410166770360100
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST dnepr.lst:1048 N_GEN 1060 КОМАНДА 03 012 0111 10111 НТЖ
// ИНФОЛ
// GENERATED/FROM-LST dnepr.lst:1049 N_GEN 1061 КОМАНДА 03 000 0111 10111 ЗП
// ИНФОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412011114000111
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST dnepr.lst:1050 N_GEN 1062 КОМАНДА 03 22 00771 10771 МОДА
// УБРБУФ
// GENERATED/FROM-LST dnepr.lst:1051 N_GEN 1063 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620077177700000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST dnepr.lst:1052 N_GEN 1064 КОМАНДА 03 010 1674 11674 СЧ Е1М
// GENERATED/FROM-LST dnepr.lst:1053 N_GEN 1065 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167400360077
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST dnepr.lst:1056 N_GEN 1066 КОМАНДА 03 000 1604 11604 ЗП
// NЗОНЫ NЗОНЫ:=2
// GENERATED/FROM-LST dnepr.lst:1057 N_GEN 1067 КОМАНДА 03 010 1670 11670 СЧ
// Е40М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160414101670
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST dnepr.lst:1058 N_GEN 1068 КОМАНДА 03 22 01276 11276 МОДА
// УПРВОС
// GENERATED/FROM-LST dnepr.lst:1059 N_GEN 1069 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620127643100000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST dnepr.lst:1061 N_GEN 1070 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП ЧТЕНИЕ БУФ1 НА БУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST dnepr.lst:1062 N_GEN 1071 КОМАНДА 03 23 00036 10036 МОД
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:1063 N_GEN 1072 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003666400000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST dnepr.lst:1064 N_GEN 1073 КОМАНДА 03 23 01616 11616 МОД
// ФИЗАЛМ
// GENERATED/FROM-LST dnepr.lst:1065 N_GEN 1074 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630161656400000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST dnepr.lst:1066 N_GEN 1075 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST dnepr.lst:1067 N_GEN 1076 КОМАНДА 00 010 0000 СЧ 0 N РАБ =
// 0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000100000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST dnepr.lst:1069 N_GEN 1077 КОМАНДА 00 053 0051 Э53 ’51’
// ИНФ.БУФ1 НА ФИЗАЛМ,А ИНФ.БУФ2 НА БУФ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530051
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST dnepr.lst:1070 N_GEN 1078 КОМАНДА 03 010 1612 11612 СЧ
// НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:1071 N_GEN 1079 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161200360103
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST dnepr.lst:1072 N_GEN 1080 КОМАНДА 00 040 0016 УИ М16 М16:=
// ВН НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:1073 N_GEN 1081 КОМАНДА 16 062 0777 Э62
// ’777’(М16) ОТКАЗ ОТ ОБЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670620777
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST dnepr.lst:1074 N_GEN 1082 КОМАНДА 03 010 1623 11623 СЧ
// ШКТП+1
// GENERATED/FROM-LST dnepr.lst:1075 N_GEN 1083 КОМАНДА 03 27 00010 10010 ПЕ
// КОНМАТ СИС.МД УЖЕ ЗАКАЗАНЫ,ТАФ ЕСТЬ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410162316700010
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST dnepr.lst:1076 N_GEN 1084 КОМАНДА 03 010 1666 11666 СЧ
// ИСУНОУ
// GENERATED/FROM-LST dnepr.lst:1077 N_GEN 1085 КОМАНДА 03 000 1662 11662 ЗП
// ИС63
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410166614001662
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST dnepr.lst:1078 N_GEN 1086 КОМАНДА 03 22 00310 10310 МОДА
// ИНФАРХ
// GENERATED/FROM-LST dnepr.lst:1079 N_GEN 1087 КОМАНДА 15 24 00000 УИА (М15)
// М15 := НАЧ.АДРЕС ИНФОР.АРХИВА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620031066400000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST dnepr.lst:1080 N_GEN 1088 КОМАНДА 14 24 00150 УИА
// РАЗАРХ(М14) М14:= L ИНФОР.АРХИВА
// GENERATED/FROM-LST dnepr.lst:1081 N_GEN 1089 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240015000100000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST dnepr.lst:1082 N_GEN 1090 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST dnepr.lst:1083 N_GEN 1091 КОМАНДА 03 010 1660 11660 СЧ
// КЛЮЧАР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000014101660
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST dnepr.lst:1085 N_GEN 1092 КОМАНДА 03 063 1662 11662 Э63
// ИС63 УНИЧТОЖЕНИЕ ОБЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014631662
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST dnepr.lst:1086 N_GEN 1093 КОМАНДА 15 24 77765 УИА -11(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647776502200000
    emit_word(W_0526, f);
    // === SECTION: ДОЗСИС ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST dnepr.lst:1088 N_GEN 1094 КОМАНДА 15 22 00013 ДОЗСИС МОДА
// 11(М15)
// GENERATED/FROM-LST dnepr.lst:1089 N_GEN 1095 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620001314100064
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST dnepr.lst:1090 N_GEN 1096 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST dnepr.lst:1091 N_GEN 1097 КОМАНДА 03 26 01025 11025 ПО
// НЕСИС
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014016601025
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST dnepr.lst:1092 N_GEN 1098 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1093 N_GEN 1099 КОМАНДА 15 22 00013 МОДА 11(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157666200013
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST dnepr.lst:1094 N_GEN 1100 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST dnepr.lst:1095 N_GEN 1101 КОМАНДА 03 011 1701 11701 И
// КВЫДВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410006414111701
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST dnepr.lst:1096 N_GEN 1102 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST dnepr.lst:1097 N_GEN 1103 КОМАНДА 03 015 1675 11675 ИЛИ
// Е42П37
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004214151675
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST dnepr.lst:1098 N_GEN 1104 КОМАНДА 03 015 1576 11576 ИЛИ
// РАБ
// GENERATED/FROM-LST dnepr.lst:1099 N_GEN 1105 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415157600500131
    emit_word(W_0532, f);
    // === SECTION: НЕСИС ===
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST dnepr.lst:1100 N_GEN 1106 КОМАНДА 03 22 01017 11017 НЕСИС
// МОДА ДОЗСИС
// GENERATED/FROM-LST dnepr.lst:1101 N_GEN 1107 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620101767700000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST dnepr.lst:1102 N_GEN 1108 КОМАНДА 03 30 00010 10010 ПБ
// КОНМАТ
// COMMENT-SOURCE dnepr.be:1022 В О С С Т А Н О В Л Е Н И Е *
// COMMENT-SOURCE dnepr.be:1023 Э  Т  А  П     N 5                       *
// PROVENANCE lst-code PROVED  OBJECT 1700001002200000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST dnepr.lst:1111 N_GEN 1116 КОМАНДА 03 26 00013 10013 ПО
// АВОУПР
// GENERATED/FROM-LST dnepr.lst:1112 N_GEN 1117 КОМАНДА 03 010 0041 10041 СЧ
// УПРКВА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660001314100041
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST dnepr.lst:1113 N_GEN 1118 КОМАНДА 07 22 0000 МОДА
// ИЗКВКЛ-У(М7)
// GENERATED/FROM-LST dnepr.lst:1114 N_GEN 1119 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +УПРЯЧЬ/ИЗКВКЛ=010210 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620021077100000
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST dnepr.lst:1115 N_GEN 1120 КОМАНДА 03 22 01465 11465 МОДА
// ЧТБК ЧТЕНИЕ Б.К.
// GENERATED/FROM-LST dnepr.lst:1116 N_GEN 1121 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620146563100000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST dnepr.lst:1117 N_GEN 1122 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/FROM-LST dnepr.lst:1118 N_GEN 1123 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010331504110102
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST dnepr.lst:1121 N_GEN 1124 КОМАНДА 03 26 01037 11037 ПО
// УПРВО ЭТО НЕ КТ
// GENERATED/FROM-LST dnepr.lst:1122 N_GEN 1125 КОМАНДА 05 010 0006  СЧ    6(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660103724100006
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST dnepr.lst:1123 N_GEN 1126 КОМАНДА 03 012 0055 10055 НТЖ
// ШЕСЯБК
// GENERATED/FROM-LST dnepr.lst:1124 N_GEN 1127 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412005500110230
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST dnepr.lst:1125 N_GEN 1128 КОМАНДА 03 012 0055 10055 НТЖ
// ШЕСЯБК
// GENERATED/FROM-LST dnepr.lst:1126 N_GEN 1129 КОМАНДА 00 015 0125 ИЛИ Е30
// ПОВТОР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412005500150125
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST dnepr.lst:1127 N_GEN 1130 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST dnepr.lst:1128 N_GEN 1131 КОМАНДА 03 30 01040 11040 ПБ
// ОБЩВ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000617001040
    emit_word(W_0542, f);
    // === SECTION: УПРВО ===
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST dnepr.lst:1129 N_GEN 1132 КОМАНДА 03 010 0055 10055 УПРВО
// СЧ ШЕСЯБК
// GENERATED/FROM-LST dnepr.lst:1130 N_GEN 1133 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410005524000006
    emit_word(W_0543, f);
    // === SECTION: ОБЩВ ===
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST dnepr.lst:1131 N_GEN 1134 КОМАНДА 05 010 0000 ОБЩВ СЧ
// ЯЧКУПР(М5)
// GENERATED/FROM-LST dnepr.lst:1132 N_GEN 1135 КОМАНДА 00 015 0000  ИЛИ   ЕКУПР
// GENERATED/N2 L: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕКУПР=000143 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000500150143
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST dnepr.lst:1133 N_GEN 1136 КОМАНДА 00 012 0000  НТЖ   ЕКУПР
// GENERATED/FROM-LST dnepr.lst:1134 N_GEN 1137 КОМАНДА 05 000 0000 ЗП
// ЯЧКУПР(М5) УБРАЛИ ПРИЗНАК УПР
// GENERATED/N2 L: +ДИСП70/ЕКУПР=000143 +extra 20000
// GENERATED/N2 R: +ДИСП70/ЯЧКУПР=000005 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014324000005
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST dnepr.lst:1135 N_GEN 1138 КОМАНДА 03 22 00047 10047 МОДА
// УПРЯБК
// GENERATED/FROM-LST dnepr.lst:1136 N_GEN 1139 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620004742400000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST dnepr.lst:1137 N_GEN 1140 КОМАНДА 03 22 00061 10061 МОДА
// ЯЧМЛС
// GENERATED/FROM-LST dnepr.lst:1138 N_GEN 1141 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620006146400000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST dnepr.lst:1139 N_GEN 1142 КОМАНДА 03 22 00063 10063 МОДА
// Я17М0
// GENERATED/FROM-LST dnepr.lst:1140 N_GEN 1143 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620006352400000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST dnepr.lst:1141 N_GEN 1144 КОМАНДА 00 010 0000 СЧ ЕУПРВП
// GENERATED/FROM-LST dnepr.lst:1142 N_GEN 1145 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/ЕУПРВП=000133 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013300120163
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST dnepr.lst:1143 N_GEN 1146 КОМАНДА 03 000 1602 11602 ЗП
// ИВЫП УБИРАЕМ В КАТ.ВЫВОДА ЕУПРВП
// GENERATED/FROM-LST dnepr.lst:1144 N_GEN 1147 КОМАНДА 03 010 0055 10055 СЧ
// УПРЯБК+6
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160214100055
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST dnepr.lst:1145 N_GEN 1148 КОМАНДА 03 000 1657 11657 ЗП
// НОВБК6
// GENERATED/FROM-LST dnepr.lst:1146 N_GEN 1149 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400165700100221
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST dnepr.lst:1147 N_GEN 1150 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST dnepr.lst:1148 N_GEN 1151 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360031
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST dnepr.lst:1149 N_GEN 1152 КОМАНДА 03 000 1601 11601 ЗП
// ИЛИВЫП ПРОСТАВЛЯЕМ В КАТ.ВЫВОДА NЭВМ
// GENERATED/FROM-LST dnepr.lst:1150 N_GEN 1153 КОМАНДА 03 22 01476 11476 МОДА
// КОРКАТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160116201476
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST dnepr.lst:1152 N_GEN 1154 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST dnepr.lst:1154 N_GEN 1156 КОМАНДА 06 24 77765 УИА -11(М6)
// ДЛЯ ЦИКЛА ’ЗАЩСДВ’
// GENERATED/FROM-LST dnepr.lst:1155 N_GEN 1157 КОМАНДА 14 24 00000 УИА 0(М14)
// ЗАПИСЬ БУФЭ64
// COMMENT-SOURCE dnepr.be:1066 ВОССТАНОВЛЕНИЕ ЗАЩИТЫ И СДВИГОВ МД(МЛ)
// PROVENANCE lst-code PROVED  OBJECT 3247776562400000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST dnepr.lst:1156 N_GEN 1158 КОМАНДА 03 22 01562 11562 МОДА
// ДАЙЭ64
// GENERATED/FROM-LST dnepr.lst:1157 N_GEN 1159 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620156253100000
    emit_word(W_0556, f);
    // === SECTION: ЗАЩСДВ ===
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST dnepr.lst:1158 N_GEN 1160 КОМАНДА 06 22 00013 ЗАЩСДВ МОДА
// 11(М6)
// GENERATED/FROM-LST dnepr.lst:1159 N_GEN 1161 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220001314100064
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST dnepr.lst:1160 N_GEN 1162 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST dnepr.lst:1161 N_GEN 1163 КОМАНДА 03 27 01106 11106 ПЕ
// НЕТЛД СЕГМЕНТ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023016701106
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST dnepr.lst:1162 N_GEN 1164 КОМАНДА 06 22 00013 МОДА 11(М6)
// GENERATED/FROM-LST dnepr.lst:1163 N_GEN 1165 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220001314100064
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST dnepr.lst:1164 N_GEN 1166 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST dnepr.lst:1165 N_GEN 1167 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110172
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST dnepr.lst:1166 N_GEN 1168 КОМАНДА 03 26 01106 11106 ПО
// НЕТЛД
// GENERATED/FROM-LST dnepr.lst:1167 N_GEN 1169 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660110614001576
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST dnepr.lst:1168 N_GEN 1170 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST dnepr.lst:1169 N_GEN 1171 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100400017
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST dnepr.lst:1170 N_GEN 1172 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1171 N_GEN 1173 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157600110162
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST dnepr.lst:1172 N_GEN 1174 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST dnepr.lst:1173 N_GEN 1175 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600400016
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST dnepr.lst:1174 N_GEN 1176 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST dnepr.lst:1175 N_GEN 1177 КОМАНДА 17 010 0000 СЧ
// ШЗНМБ-12(М17)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1220000074100035
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST dnepr.lst:1176 N_GEN 1178 КОМАНДА 16 036 0110 СДА
// 64+8(М16)
// GENERATED/FROM-LST dnepr.lst:1177 N_GEN 1179 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7036011000110436
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST dnepr.lst:1178 N_GEN 1180 КОМАНДА 03 26 01106 11106 ПО
// НЕТЛД ПОКА ЛУЧШЕ ТАК
// GENERATED/FROM-LST dnepr.lst:1179 N_GEN 1181 КОМАНДА 03 000 1576 11576 ЗП РАБ
// РАБ := ССЫЛКА НА ’ОБЩТОМ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660110614001576
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST dnepr.lst:1180 N_GEN 1182 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST dnepr.lst:1181 N_GEN 1183 КОМАНДА 00 040 0016 УИ М16 М16
// := N КВАНТА ОБЩТОМ
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400016
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST dnepr.lst:1182 N_GEN 1184 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1183 N_GEN 1185 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157600360102
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST dnepr.lst:1186 N_GEN 1186 КОМАНДА 00 040 0017 УИ М17 М17
// := N СЛОВА ОБЩТОМ
// GENERATED/FROM-LST dnepr.lst:1187 N_GEN 1187 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001700360077
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST dnepr.lst:1188 N_GEN 1188 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST dnepr.lst:1189 N_GEN 1189 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400015
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST dnepr.lst:1190 N_GEN 1190 КОМАНДА 06 22 00013 МОДА 11(М6)
// GENERATED/FROM-LST dnepr.lst:1191 N_GEN 1191 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220001314100064
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST dnepr.lst:1192 N_GEN 1192 КОМАНДА 03 011 1634 11634 И
// Е22Е21
// GENERATED/FROM-LST dnepr.lst:1193 N_GEN 1193 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411163464360100
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST dnepr.lst:1194 N_GEN 1194 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1195 N_GEN 1195 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200312200000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST dnepr.lst:1196 N_GEN 1196 КОМАНДА 16 015 0033 ИЛИ
// ЗАЩ-1(М16)
// GENERATED/FROM-LST dnepr.lst:1197 N_GEN 1197 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015003312200000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST dnepr.lst:1198 N_GEN 1198 КОМАНДА 16 000 0033 ЗП
// ЗАЩ-1(М16) ЗАЩИТА
// GENERATED/FROM-LST dnepr.lst:1199 N_GEN 1199 КОМАНДА 06 22 00013 МОДА 11(М6)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000003332200013
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST dnepr.lst:1200 N_GEN 1200 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST dnepr.lst:1201 N_GEN 1201 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410006400360126
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST dnepr.lst:1202 N_GEN 1202 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST dnepr.lst:1203 N_GEN 1203 КОМАНДА 00 036 0072 СДА 64-6
// СДВИГ ПО МД(МЛ)
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100360072
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST dnepr.lst:1204 N_GEN 1204 КОМАНДА 16 026 0000 СД
// КТОМЛ-1(М16)
// GENERATED/FROM-LST dnepr.lst:1205 N_GEN 1205 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/N2 L: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7126345612200000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST dnepr.lst:1206 N_GEN 1206 КОМАНДА 17 015 0000 ИЛИ
// ОБЩТОМ(М17)
// GENERATED/FROM-LST dnepr.lst:1207 N_GEN 1207 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7415007112200000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST dnepr.lst:1208 N_GEN 1208 КОМАНДА 17 000 0000 ЗП
// ОБЩТОМ(М17)
// GENERATED/FROM-LST dnepr.lst:1209 N_GEN 1209 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400007102400003
    emit_word(W_0581, f);
    // === SECTION: НЕТЛД ===
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST dnepr.lst:1210 N_GEN 1210 КОМАНДА 03 22 01055 11055 НЕТЛД
// МОДА ЗАЩСДВ
// GENERATED/FROM-LST dnepr.lst:1211 N_GEN 1211 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620105533700000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST dnepr.lst:1213 N_GEN 1213 КОМАНДА 02 044 0004 УИИ М4(М2)
// М4 := АДРЕС ИПЗ
// GENERATED/FROM-LST dnepr.lst:1214 N_GEN 1214 КОМАНДА 03 044 0005 УИИ М5(М3)
// М5 := БАЗА ДНЕПР-А
// COMMENT-SOURCE dnepr.be:1123 ВОСТАНОВЛЕНИЕ    И П З
// PROVENANCE lst-code PROVED  OBJECT 1044000414440005
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST dnepr.lst:1215 N_GEN 1215 КОМАНДА 07 044 0006 УИИ М6(М7)
// М6 := БАЗА УПРЯЧЬ
// GENERATED/FROM-LST dnepr.lst:1216 N_GEN 1216 КОМАНДА 15 24 77660 УИА
// 1-РАЗИПЗ(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444000666477660
    emit_word(W_0584, f);
    // === SECTION: ВОСИПЗ ===
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST dnepr.lst:1217 N_GEN 1217 КОМАНДА 05 010 0167 ВОСИПЗ СЧ
// ИПЗ-ДНЕПР(М5)
// GENERATED/FROM-LST dnepr.lst:1218 N_GEN 1218 КОМАНДА 06 015 0000 ИЛИ
// КВИПЗ-У(М6)
// GENERATED/N2 R: +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410016730150251
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST dnepr.lst:1219 N_GEN 1219 КОМАНДА 06 012 0000 НТЖ
// КВИПЗ-У(М6)
// GENERATED/FROM-LST dnepr.lst:1220 N_GEN 1220 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/N2 L: +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012025114001576
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST dnepr.lst:1221 N_GEN 1221 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1222 N_GEN 1222 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200320100000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST dnepr.lst:1223 N_GEN 1223 КОМАНДА 06 011 0000 И
// КВИПЗ-У(М6)
// GENERATED/FROM-LST dnepr.lst:1224 N_GEN 1224 КОМАНДА 03 015 1576 11576 ИЛИ
// РАБ
// GENERATED/N2 L: +УПРЯЧЬ/КВИПЗ=010251 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3011025114151576
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST dnepr.lst:1225 N_GEN 1225 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST dnepr.lst:1226 N_GEN 1226 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000000002400003
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST dnepr.lst:1227 N_GEN 1227 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST dnepr.lst:1228 N_GEN 1228 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000126500001
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST dnepr.lst:1229 N_GEN 1229 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST dnepr.lst:1230 N_GEN 1230 КОМАНДА 03 22 01111 11111 МОДА
// ВОСИПЗ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000116201111
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST dnepr.lst:1231 N_GEN 1231 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST dnepr.lst:1232 N_GEN 1232 КОМАНДА 03 010 0110 10110 СЧ
// ПРМЗУП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000014100110
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST dnepr.lst:1233 N_GEN 1233 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1234 N_GEN 1234 КОМАНДА 02 015 0000 ИЛИ
// ПРМЗОН(М2)
// GENERATED/N2 R: +ДИСП70/ПРМЗОН=000116 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200310150116
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST dnepr.lst:1235 N_GEN 1235 КОМАНДА 02 000 0000 ЗП
// ПРМЗОН(М2)
// GENERATED/FROM-LST dnepr.lst:1236 N_GEN 1236 КОМАНДА 02 010 0000 СЧ
// ЯЧИУПР(М2)
// GENERATED/N2 L: +ДИСП70/ПРМЗОН=000116 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000011610100026
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST dnepr.lst:1237 N_GEN 1237 КОМАНДА 00 015 0000  ИЛИ   ЕИУПР
// GENERATED/FROM-LST dnepr.lst:1238 N_GEN 1238 КОМАНДА 00 012 0000  НТЖ   ЕИУПР
// GENERATED/N2 L: +ДИСП70/ЕИУПР=000143 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЕИУПР=000143 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014300120143
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST dnepr.lst:1239 N_GEN 1239 КОМАНДА 02 000 0000 ЗП
// ЯЧИУПР(М2)
// GENERATED/FROM-LST dnepr.lst:1240 N_GEN 1240 КОМАНДА 02 010 0000 СЧ ШЗНМБ(М2)
// GENERATED/N2 L: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000002610100051
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST dnepr.lst:1241 N_GEN 1241 КОМАНДА 00 015 0000  ИЛИ   АХ
// GENERATED/FROM-LST dnepr.lst:1242 N_GEN 1242 КОМАНДА 02 000 0000 ЗП ШЗНМБ(М2)
// GENERATED/N2 L: +ДИСП70/АХ=000104 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010410000051
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST dnepr.lst:1243 N_GEN 1243 КОМАНДА 02 010 0000 СЧ
// ТЕРЕЗА(М2)
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007502200000
    emit_word(W_0598, f);
    // === SECTION: ЗПЗТСЛ ===
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST dnepr.lst:1245 N_GEN 1244 КОМАНДА 03 000 1576 11576 ЗПЗТСЛ
// ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1246 N_GEN 1245 КОМАНДА 03 26 01136 11136 ПО
// НЕТТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157616601136
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST dnepr.lst:1247 N_GEN 1246 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST dnepr.lst:1248 N_GEN 1247 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST dnepr.lst:1251 N_GEN 1248 КОМАНДА 02 010 0000 СЧ УКАЗД(М2)
// GENERATED/FROM-LST dnepr.lst:1252 N_GEN 1249 КОМАНДА 00 015 0000  ИЛИ   ЕТЕЛ
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/N2 R: +БОП1/ЕТЕЛ=000122 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010005000150122
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST dnepr.lst:1253 N_GEN 1250 КОМАНДА 02 000 0000 ЗП УКАЗД(М2)
// GENERATED/FROM-LST dnepr.lst:1254 N_GEN 1251 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000005000420001
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST dnepr.lst:1255 N_GEN 1252 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST dnepr.lst:1256 N_GEN 1253 КОМАНДА 15 015 0000 ИЛИ
// ТСЛ-1(М15)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005464152364
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST dnepr.lst:1257 N_GEN 1254 КОМАНДА 15 000 0000 ЗП
// ТСЛ-1(М15)
// GENERATED/FROM-LST dnepr.lst:1258 N_GEN 1255 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6400236414101576
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST dnepr.lst:1259 N_GEN 1256 КОМАНДА 15 012 0102 НТЖ
// Е48-1(М15)
// GENERATED/FROM-LST dnepr.lst:1260 N_GEN 1257 КОМАНДА 03 30 01127 11127 ПБ
// ЗПЗТСЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412010217001127
    emit_word(W_0605, f);
    // === SECTION: НЕТТ ===
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST dnepr.lst:1261 N_GEN 1258 КОМАНДА 02 010 0005 НЕТТ СЧ
// 5(М2)
// GENERATED/FROM-LST dnepr.lst:1262 N_GEN 1259 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000500110160
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST dnepr.lst:1263 N_GEN 1260 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1264 N_GEN 1261 КОМАНДА 16 24 77777 УИА
// ’77777’(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200372477777
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST dnepr.lst:1265 N_GEN 1262 КОМАНДА 00 27 0000 ПЕ СТ175
// ЗАДАЧА В РЕЖИМЕ ОС
// GENERATED/FROM-LST dnepr.lst:1266 N_GEN 1263 КОМАНДА 03 22 01150 11150 МОДА
// НМБЫТЬ
// GENERATED/N2 L: +ДИСП70/СТ175=000175 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270017516201150
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST dnepr.lst:1267 N_GEN 1264 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST dnepr.lst:1268 N_GEN 1265 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST dnepr.lst:1270 N_GEN 1266 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST dnepr.lst:1271 N_GEN 1267 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST dnepr.lst:1272 N_GEN 1268 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST dnepr.lst:1273 N_GEN 1269 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST dnepr.lst:1274 N_GEN 1270 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010000300110464
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST dnepr.lst:1275 N_GEN 1271 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST dnepr.lst:1276 N_GEN 1272 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001502400000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST dnepr.lst:1277 N_GEN 1273 КОМАНДА 15 010 0024 СЧ 20(М15)
// GENERATED/FROM-LST dnepr.lst:1278 N_GEN 1274 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410002402400003
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST dnepr.lst:1279 N_GEN 1275 КОМАНДА 13 24 00000 УИА 0(М13)
// НОРМА
// GENERATED/FROM-LST dnepr.lst:1280 N_GEN 1276 КОМАНДА 07 30 0000 ПБ ВЫХД-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХД=010136 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000037000136
    emit_word(W_0615, f);
    // === SECTION: НМБЫТЬ ===
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST dnepr.lst:1282 N_GEN 1278 КОМАНДА 00 24 02003 НМБЫТЬ УИА
// 1027
// GENERATED/FROM-LST dnepr.lst:1283 N_GEN 1279 КОМАНДА 16 24 00041 УИА
// ’41’(М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200372400041
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST dnepr.lst:1284 N_GEN 1280 КОМАНДА 00 30 0000 ПБ СТ175
// ЧЛИСТ ПО АДРЕСУ В М33
// GENERATED/N2 L: +ДИСП70/СТ175=000175 +extra 00000
// COMMENT-SOURCE dnepr.be:1195 П  О  Д  П  Р  О  Г  Р  А  М  М  Ы           *
// COMMENT-SOURCE dnepr.be:1200 ПЕРЕХОД В РЕЖИМ МАТЕМАТИКА
// PROVENANCE lst-reloc TESTED  OBJECT 0300017502200000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST dnepr.lst:1297 N_GEN 1292 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST dnepr.lst:1298 N_GEN 1293 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015714001576
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST dnepr.lst:1299 N_GEN 1294 КОМАНДА 02 010 0000 СЧ ШИФРМ(М2)
// GENERATED/FROM-LST dnepr.lst:1300 N_GEN 1295 КОМАНДА 00 015 0000  ИЛИ   П17
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010007700150436
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST dnepr.lst:1301 N_GEN 1296 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST dnepr.lst:1302 N_GEN 1297 КОМАНДА 03 015 1576 11576 ИЛИ
// РАБ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043614151576
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST dnepr.lst:1303 N_GEN 1298 КОМАНДА 02 000 0000 ЗП ШИФРМ(М2)
// GENERATED/FROM-LST dnepr.lst:1304 N_GEN 1299 КОМАНДА 03 010 1650 11650 СЧ
// МИ21
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000007714101650
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST dnepr.lst:1305 N_GEN 1300 КОМАНДА 02 000 0005 ЗП 5(М2) М27
// GENERATED/FROM-LST dnepr.lst:1306 N_GEN 1301 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000514100035
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST dnepr.lst:1307 N_GEN 1302 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST dnepr.lst:1308 N_GEN 1303 КОМАНДА 00 040 0014 УИ М14 М14:=
// АДР. МАТ.ЛИСТА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400014
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST dnepr.lst:1309 N_GEN 1304 КОМАНДА 02 000 0023 ЗП 19(М2)
// М3(МАТ.) := БАЗА
// GENERATED/FROM-LST dnepr.lst:1310 N_GEN 1305 КОМАНДА 14 045 0016 СЛИ М16(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000002360450016
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST dnepr.lst:1311 N_GEN 1306 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST dnepr.lst:1312 N_GEN 1307 КОМАНДА 02 000 0003 ЗП 3(М2)
// М33(МАТ.) := НАЧ. ПРОГ.В МАТ.РЕЖИМЕ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001610000003
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST dnepr.lst:1313 N_GEN 1308 КОМАНДА 16 24 00006 УИА
// АВОМАТ-ДНЕПР(М16)
// GENERATED/FROM-LST dnepr.lst:1316 N_GEN 1309 КОМАНДА 14 045 0016 СЛИ М16(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000660450016
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST dnepr.lst:1317 N_GEN 1310 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST dnepr.lst:1318 N_GEN 1311 КОМАНДА 02 000 0017 ЗП 15(М2)
// М7(МАТ.) := НАЧ. ПРОГ. АВОСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001610000017
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST dnepr.lst:1319 N_GEN 1312 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1320 N_GEN 1313 КОМАНДА 02 010 0026 СЧ 22(М2)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200310100026
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST dnepr.lst:1321 N_GEN 1314 КОМАНДА 00 011 0000 И Е48П17
// GENERATED/FROM-LST dnepr.lst:1322 N_GEN 1315 КОМАНДА 02 000 0026 ЗП 22(М2)
// КРА(МАТ.) := 0
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205010000026
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST dnepr.lst:1323 N_GEN 1316 КОМАНДА 02 010 0000 СЧ
// ЯЧИУПР(М2)
// GENERATED/FROM-LST dnepr.lst:1324 N_GEN 1317 КОМАНДА 00 015 0000  ИЛИ   ЕИУПР
// GENERATED/N2 L: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕИУПР=000143 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010002600150143
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST dnepr.lst:1325 N_GEN 1318 КОМАНДА 02 000 0000 ЗП
// ЯЧИУПР(М2) В ИПЗ ПРИЗНАК СПЕЦУПРЯЧЬ
// GENERATED/FROM-LST dnepr.lst:1326 N_GEN 1319 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/N2 L: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000002600100124
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST dnepr.lst:1327 N_GEN 1320 КОМАНДА 02 000 0000 ЗП АВОС(М2)
// ПРИЗНАК НЕ УЧИТЫВАЕМЫХ ВЫДАЧ
// GENERATED/FROM-LST dnepr.lst:1328 N_GEN 1321 КОМАНДА 02 010 0000 СЧ ЯЧВР(М2)
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000010410100066
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST dnepr.lst:1329 N_GEN 1322 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST dnepr.lst:1330 N_GEN 1323 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006700360111
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST dnepr.lst:1331 N_GEN 1324 КОМАНДА 02 000 0000 ЗП ЯЧВР(М2)
// GENERATED/FROM-LST dnepr.lst:1332 N_GEN 1325 КОМАНДА 03 010 1655 11655 СЧ
// ВРЕМЯ
// GENERATED/N2 L: +СОСТАВ/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000006614101655
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST dnepr.lst:1333 N_GEN 1326 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST dnepr.lst:1334 N_GEN 1327 КОМАНДА 02 000 0043 ЗП 35(М2)
// МЛ.Р.ВРЕМИНИ,0 ОБР.К МБ,0 ОБР.К МД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004010000043
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST dnepr.lst:1335 N_GEN 1328 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST dnepr.lst:1336 N_GEN 1329 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360031
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST dnepr.lst:1337 N_GEN 1330 КОМАНДА 02 015 0000 ИЛИ ЯЧВР(М2)
// GENERATED/FROM-LST dnepr.lst:1338 N_GEN 1331 КОМАНДА 02 000 0000 ЗП ЯЧВР(М2)
// GENERATED/N2 L: +СОСТАВ/ЯЧВР=000066 +extra 50000
// GENERATED/N2 R: +СОСТАВ/ЯЧВР=000066 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1015006610000066
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST dnepr.lst:1339 N_GEN 1332 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1340 N_GEN 1333 КОМАНДА 03 010 1655 11655 СЧ
// ВРЕМЯ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314101655
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST dnepr.lst:1341 N_GEN 1334 КОМАНДА 00 006 0131  ВЧОБ  Е26
// GENERATED/FROM-LST dnepr.lst:1342 N_GEN 1335 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006013100360051
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST dnepr.lst:1343 N_GEN 1336 КОМАНДА 02 000 0041 ЗП 33(М2)
// GENERATED/FROM-LST dnepr.lst:1344 N_GEN 1337 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000004100100000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST dnepr.lst:1345 N_GEN 1338 КОМАНДА 02 000 0047 ЗП 39(М2)
// ВРЕМЯ Э 63
// GENERATED/FROM-LST dnepr.lst:1346 N_GEN 1339 КОМАНДА 03 010 1651 11651 СЧ
// ПРИЧУП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000004714101651
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST dnepr.lst:1347 N_GEN 1340 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST dnepr.lst:1348 N_GEN 1341 КОМАНДА 02 000 0027 ЗП 23(М2) 23
// ИПЗ:= ПРИЧИНА ’ЗАДАЧА УПРЯТАНА’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006110000027
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST dnepr.lst:1349 N_GEN 1342 КОМАНДА 02 010 0000 СЧ ЯЧЧАВ(М2)
// GENERATED/FROM-LST dnepr.lst:1350 N_GEN 1343 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/N2 L: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010005200113030
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST dnepr.lst:1351 N_GEN 1344 КОМАНДА 02 000 0000 ЗП ЯЧЧАВ(М2)
// ЧИСЛО ПЕРЕХ. АВОСТОВ
// GENERATED/FROM-LST dnepr.lst:1352 N_GEN 1345 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/N2 L: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000005200100000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST dnepr.lst:1353 N_GEN 1346 КОМАНДА 02 000 0042 ЗП 34(М2)
// АДРЕС АВОСТА
// GENERATED/FROM-LST dnepr.lst:1354 N_GEN 1347 КОМАНДА 02 000 0046 ЗП 38(М2)
// ОСТАНОВ ПО СЧ,КРА,ЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000004210000046
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST dnepr.lst:1355 N_GEN 1348 КОМАНДА 02 000 0000 ЗП МАСГЛ(М2)
// GENERATED/FROM-LST dnepr.lst:1356 N_GEN 1349 КОМАНДА 02 000 0000 ЗП ШПЭГ(М2)
// GENERATED/N2 L: +ДИСП70/МАСГЛ=000105 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000010510000110
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST dnepr.lst:1357 N_GEN 1350 КОМАНДА 02 000 0000 ЗП СОБЫТ(М2)
// GENERATED/FROM-LST dnepr.lst:1358 N_GEN 1351 КОМАНДА 02 010 0000 СЧ ЯПЭ74(М2)
// GENERATED/N2 L: +ДИСП70/СОБЫТ=000076 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЯПЭ74=000106 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000007610100106
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST dnepr.lst:1359 N_GEN 1352 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST dnepr.lst:1360 N_GEN 1353 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006100360117
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST dnepr.lst:1361 N_GEN 1354 КОМАНДА 02 000 0000 ЗП ЯПЭ74(М2)
// GENERATED/FROM-LST dnepr.lst:1362 N_GEN 1355 КОМАНДА 03 010 1652 11652 СЧ
// КОНКВА
// GENERATED/N2 L: +СОСТАВ/ЯПЭ74=000106 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000010614101652
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST dnepr.lst:1363 N_GEN 1356 КОМАНДА 07 22 0000 МОДА
// ИЗКВКЛ-У(М7) КВАНТ 102
// GENERATED/FROM-LST dnepr.lst:1364 N_GEN 1357 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/N2 L: +УПРЯЧЬ/ИЗКВКЛ=010210 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620021077100000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST dnepr.lst:1366 N_GEN 1359 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST dnepr.lst:1367 N_GEN 1360 КОМАНДА 15 31 0000 ПВ
// ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// COMMENT-SOURCE dnepr.be:1269 ПЕРЕНОС ЛИСТУП НА ЛИСТ МАТЕМАТИКА
// PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST dnepr.lst:1368 N_GEN 1361 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST dnepr.lst:1369 N_GEN 1362 КОМАНДА 14 010 0024 СЧ 20(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200060100024
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST dnepr.lst:1370 N_GEN 1363 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1371 N_GEN 1364 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100035
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST dnepr.lst:1372 N_GEN 1365 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST dnepr.lst:1373 N_GEN 1366 КОМАНДА 00 040 0012 УИ М12 М12:=
// N СТОЛБЦА ИПЗ
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400012
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST dnepr.lst:1374 N_GEN 1367 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST dnepr.lst:1375 N_GEN 1368 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003500360102
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST dnepr.lst:1376 N_GEN 1369 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST dnepr.lst:1377 N_GEN 1370 КОМАНДА 00 040 0013 УИ М13 М13:=
// N СТРОКИ ИПЗ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012116300400013
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST dnepr.lst:1378 N_GEN 1371 КОМАНДА 02 045 0013 СЛИ М13(М2)
// GENERATED/FROM-LST dnepr.lst:1381 N_GEN 1372 КОМАНДА 13 010 0030 СЧ 24(М13)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1045001354100030
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST dnepr.lst:1382 N_GEN 1373 КОМАНДА 12 011 0000 И ПРИП(М12)
// GENERATED/FROM-LST dnepr.lst:1383 N_GEN 1374 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5011203314001576
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST dnepr.lst:1384 N_GEN 1375 КОМАНДА 13 012 0030 НТЖ 24(М13)
// GENERATED/FROM-LST dnepr.lst:1385 N_GEN 1376 КОМАНДА 13 000 0030 ЗП 24(М13)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412003054000030
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST dnepr.lst:1386 N_GEN 1377 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1387 N_GEN 1378 КОМАНДА 12 020 0000 СБР
// ПРИП(М12)
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157650202033
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST dnepr.lst:1388 N_GEN 1379 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST dnepr.lst:1389 N_GEN 1380 КОМАНДА 00 040 0011 УИ М11 М11:=
// ФИЗ. АДРЕС БУФ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014600400011
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST dnepr.lst:1390 N_GEN 1381 КОМАНДА 03 000 1616 11616 ЗП
// ФИЗАЛМ
// GENERATED/FROM-LST dnepr.lst:1391 N_GEN 1382 КОМАНДА 10 31 0000 ПВ УПРИ(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400161643166655
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST dnepr.lst:1392 N_GEN 1383 КОМАНДА 00 010 0000  СЧ    Е41П1
// GENERATED/FROM-LST dnepr.lst:1393 N_GEN 1384 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010303002402002
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST dnepr.lst:1394 N_GEN 1385 КОМАНДА 11 011 0000 И ТОП(М11)
// GENERATED/FROM-LST dnepr.lst:1395 N_GEN 1386 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4411200044002000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST dnepr.lst:1396 N_GEN 1387 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST dnepr.lst:1397 N_GEN 1388 КОМАНДА 03 010 1642 11642 СЧ
// ЛИСТУП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314101642
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST dnepr.lst:1398 N_GEN 1389 КОМАНДА 00 036 0000 СДА 64-СДВМЛ
// GENERATED/FROM-LST dnepr.lst:1399 N_GEN 1390 КОМАНДА 00 015 0000  ИЛИ   ЕОТКЛ
// GENERATED/N2 L: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ЕОТКЛ=000112 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003600150112
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST dnepr.lst:1400 N_GEN 1391 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST dnepr.lst:1401 N_GEN 1392 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200244122000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST dnepr.lst:1402 N_GEN 1393 КОМАНДА 00 011 0000 И ВИОЛПМ
// GENERATED/FROM-LST dnepr.lst:1403 N_GEN 1394 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/N2 L: +ГЕНС1/ВИОЛПМ=003000 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011300044122000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST dnepr.lst:1404 N_GEN 1395 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/FROM-LST dnepr.lst:1405 N_GEN 1396 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400200002402003
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST dnepr.lst:1406 N_GEN 1397 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST dnepr.lst:1407 N_GEN 1398 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360112
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST dnepr.lst:1408 N_GEN 1399 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST dnepr.lst:1409 N_GEN 1400 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100360032
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST dnepr.lst:1410 N_GEN 1401 КОМАНДА 12 021 0000 РЗБ
// ПРИП(М12)
// GENERATED/FROM-LST dnepr.lst:1411 N_GEN 1402 КОМАНДА 13 015 0030 ИЛИ 24(М13)
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5021203354150030
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST dnepr.lst:1412 N_GEN 1403 КОМАНДА 13 000 0030 ЗП 24(М13)
// GENERATED/FROM-LST dnepr.lst:1413 N_GEN 1404 КОМАНДА 00 010 0000  СЧ    Е41П1
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400003000103030
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST dnepr.lst:1414 N_GEN 1405 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST dnepr.lst:1415 N_GEN 1406 КОМАНДА 11 011 0000 И ТОП(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200244112000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST dnepr.lst:1416 N_GEN 1407 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/FROM-LST dnepr.lst:1417 N_GEN 1408 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400200002402003
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST dnepr.lst:1418 N_GEN 1409 КОМАНДА 03 010 0035 10035 СЧ
// АБУФ1
// GENERATED/FROM-LST dnepr.lst:1419 N_GEN 1410 КОМАНДА 00+036 0141 СДА
// 64-СДВМЛ+ТБДТР
// GENERATED/N2 R: +literal 00100 -СОСТАВ/СДВМЛ=000042 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410003500360062
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST dnepr.lst:1420 N_GEN 1411 КОМАНДА 03 015 0037 10037 ИЛИ
// ЛВИРТ1
// GENERATED/FROM-LST dnepr.lst:1421 N_GEN 1412 КОМАНДА 00 036 0000 СДА 64-ТБДТР
// GENERATED/N2 R: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415003700360054
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST dnepr.lst:1422 N_GEN 1413 КОМАНДА 00 24 02002  УИА   1026
// GENERATED/FROM-LST dnepr.lst:1423 N_GEN 1414 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200244122000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST dnepr.lst:1424 N_GEN 1415 КОМАНДА 00 011 0000 И ВИОЛПМ
// GENERATED/FROM-LST dnepr.lst:1425 N_GEN 1416 КОМАНДА 11 012 0000 НТЖ ТОП(М11)
// GENERATED/N2 L: +ГЕНС1/ВИОЛПМ=003000 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 +extra 20000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011300044122000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST dnepr.lst:1426 N_GEN 1417 КОМАНДА 11 000 0000 ЗП ТОП(М11)
// GENERATED/FROM-LST dnepr.lst:1427 N_GEN 1418 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400200002402003
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST dnepr.lst:1429 N_GEN 1420 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST dnepr.lst:1430 N_GEN 1421 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE dnepr.be:1330 ПОДГОТОВКА К I-ИМУ ЭТАПУ  В РЕЖМАТ
// PROVENANCE lst-reloc TESTED  OBJECT 0410010267117762
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST dnepr.lst:1431 N_GEN 1422 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST dnepr.lst:1432 N_GEN 1423 КОМАНДА 00 000 0000  ЗП    ШЗУПР
// GENERATED/N2 R: +ДИСП70/ШЗУПР=003317 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000003317
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST dnepr.lst:1433 N_GEN 1424 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST dnepr.lst:1434 N_GEN 1425 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360042
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST dnepr.lst:1435 N_GEN 1426 КОМАНДА 00 015 0000  ИЛИ   ЭТУПР
// GENERATED/FROM-LST dnepr.lst:1436 N_GEN 1427 КОМАНДА 00 000 0000  ЗП    ЭТУПР
// GENERATED/N2 L: +ДИСП70/ЭТУПР=003320 +extra 50000
// GENERATED/N2 R: +ДИСП70/ЭТУПР=003320 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015332000003320
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST dnepr.lst:1437 N_GEN 1428 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1438 N_GEN 1429 КОМАНДА 00 010 0151 СЧ БУД3ЭТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300100151
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST dnepr.lst:1439 N_GEN 1430 КОМАНДА 00 000 0000 ЗП БУДУПР
// GENERATED/FROM-LST dnepr.lst:1440 N_GEN 1431 КОМАНДА 03 010 1615 11615 СЧ
// NБОБ
// GENERATED/N2 L: +ДИСП70/БУДУПР=003321 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000332114101615
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST dnepr.lst:1442 N_GEN 1432 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST dnepr.lst:1443 N_GEN 1433 КОМАНДА 03 000 1614 11614 ЗП
// NБОБС NБОБС := N БОБИНЫ В УПП
// GENERATED/FROM-LST dnepr.lst:1446 N_GEN 1434 КОМАНДА 07 30 0000 ПБ
// ВЫХОД-У(М7)
// GENERATED/N2 R: +УПРЯЧЬ/ВЫХОД=010202 -УПРЯЧЬ/УПРЯЧЬ=010000 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400161437000202
    emit_word(W_0688, f);
    // === SECTION: ДОБЛУ ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST dnepr.lst:1455 N_GEN 1440 КОМАНДА 03 010 1665 11665 ДОБЛУ
// СЧ ИСДОЗ
// GENERATED/FROM-LST dnepr.lst:1456 N_GEN 1441 КОМАНДА 03 000 1662 11662 ЗП
// ИС63
// COMMENT-SOURCE dnepr.be:1348 ПОД-МА ДОЗАКАЗА ОБЛАСТИ
// COMMENT-SOURCE dnepr.be:1349 УПРЯТОВАНИЯ
// PROVENANCE lst-code PROVED  OBJECT 1410166514001662
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST dnepr.lst:1457 N_GEN 1442 КОМАНДА 03 010 1700 11700 СЧ
// КСВВН
// GENERATED/FROM-LST dnepr.lst:1458 N_GEN 1443 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410170000120000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST dnepr.lst:1459 N_GEN 1444 КОМАНДА 03 010 1660 11660 СЧ
// КЛЮЧАР
// GENERATED/FROM-LST dnepr.lst:1460 N_GEN 1445 КОМАНДА 03 063 1662 11662 Э63
// ИС63
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410166014631662
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST dnepr.lst:1461 N_GEN 1446 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST dnepr.lst:1462 N_GEN 1447 КОМАНДА 03 000 1612 11612 ЗП
// НУОБЛУ НУОБЛУ := ВН ОБЛ. КПР.
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006414001612
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST dnepr.lst:1463 N_GEN 1448 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST dnepr.lst:1464 N_GEN 1449 КОМАНДА 03 000 1613 11613 ЗП
// КОМАРХ КОМАРХ := КОТ АРХИВА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001614001613
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST dnepr.lst:1465 N_GEN 1450 КОМАНДА 10 26 00000 ПО (М10)
// ДОЗАКАЗ ВЫПОЛНЕН
// GENERATED/FROM-LST dnepr.lst:1466 N_GEN 1451 КОМАНДА 03 012 1721 11721 НТЖ
// НЕТТОМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260000014121721
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST dnepr.lst:1467 N_GEN 1452 КОМАНДА 03 27 00006 10006 ПЕ
// АВОМАТ ПРИЧИНА НЕ ПОНЯТНА
// GENERATED/FROM-LST dnepr.lst:1469 N_GEN 1454 КОМАНДА 03 000 1613 11613 ЗП
// КОМАРХ КОМАРХ := 0 ДЛЯ СЛЕД.ЦИКЛА
// COMMENT-SOURCE dnepr.be:1364 КОТ АРХИВА - ’НЕ УСТ. ТОМ’
// PROVENANCE lst-code PROVED  OBJECT 1670000614001613
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST dnepr.lst:1470 N_GEN 1455 КОМАНДА 03 010 1614 11614 СЧ
// NБОБС
// GENERATED/FROM-LST dnepr.lst:1472 N_GEN 1457 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161400360060
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST dnepr.lst:1473 N_GEN 1458 КОМАНДА 03 015 1720 11720 ИЛИ
// NТОМА
// GENERATED/FROM-LST dnepr.lst:1474 N_GEN 1459 КОМАНДА 03 000 1720 11720 ЗП
// NТОМА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415172014001720
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST dnepr.lst:1475 N_GEN 1460 КОМАНДА 03 22 01713 11713 МОДА
// ТЕКОПТ
// GENERATED/FROM-LST dnepr.lst:1476 N_GEN 1461 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620171366400000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST dnepr.lst:1478 N_GEN 1462 КОМАНДА 03 071 1712 11712 Э71
// ИС71
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014711712
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST dnepr.lst:1479 N_GEN 1463 КОМАНДА 03 010 1711 11711 СЧ
// БУДОПТ
// GENERATED/FROM-LST dnepr.lst:1480 N_GEN 1464 КОМАНДА 00 050 7700 Э50 ’7700’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410171100507700
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST dnepr.lst:1481 N_GEN 1465 КОМАНДА 03 30 01261 11261 ПБ
// ДОБЛУ
// COMMENT-SOURCE dnepr.be:1378 УПРЯТЫВАНИЕ/ВОССТАНОВЛЕНИЕ ЛИСТОВ,ТРАКТОВ
// COMMENT-SOURCE dnepr.be:1379 СЕГМЕНТОВ,БУФЕРНЫХ ЛИСТОВ
// PROVENANCE lst-code PROVED  OBJECT 1700126102200000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST dnepr.lst:1491 N_GEN 1471 КОМАНДА 03 000 1603 11603 ЗП
// ЧТЗП
// GENERATED/FROM-LST dnepr.lst:1492 N_GEN 1472 КОМАНДА 03 010 0111 10111 СЧ
// ИНФОЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160314100111
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST dnepr.lst:1493 N_GEN 1473 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1494 N_GEN 1474 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157666400000
    emit_word(W_0703, f);
    // === SECTION: ЗАПЛИС ===
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST dnepr.lst:1495 N_GEN 1475 КОМАНДА 03 010 1667 11667 ЗАПЛИС
// СЧ Е48М
// GENERATED/FROM-LST dnepr.lst:1496 N_GEN 1476 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410166764360100
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST dnepr.lst:1497 N_GEN 1477 КОМАНДА 03 011 1576 11576 И РАБ
// GENERATED/FROM-LST dnepr.lst:1498 N_GEN 1478 КОМАНДА 03 26 01325 11325 ПО
// СЛЛИСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411157616601325
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST dnepr.lst:1499 N_GEN 1479 КОМАНДА 03 012 1576 11576 НТЖ
// РАБ
// GENERATED/FROM-LST dnepr.lst:1500 N_GEN 1480 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412157614001576
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST dnepr.lst:1501 N_GEN 1481 КОМАНДА 03 010 1603 11603 СЧ
// ЧТЗП
// GENERATED/FROM-LST dnepr.lst:1502 N_GEN 1482 КОМАНДА 03 26 01317 11317 ПО
// УПРМЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410160316601317
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST dnepr.lst:1504 N_GEN 1484 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST dnepr.lst:1505 N_GEN 1485 КОМАНДА 03 011 1676 11676 И П3М
// COMMENT-SOURCE dnepr.be:1394 ПЕРЕКЛ.ЛИСТА ПО ТАБЛ.ВИРТ.ЛИСТОВ
// PROVENANCE lst-code PROVED  OBJECT 0042001514111676
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST dnepr.lst:1506 N_GEN 1486 КОМАНДА 00 040 0014 УИ М14
// СТОЛБЕЦ
// GENERATED/FROM-LST dnepr.lst:1507 N_GEN 1487 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400420015
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST dnepr.lst:1508 N_GEN 1488 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST dnepr.lst:1511 N_GEN 1489 КОМАНДА 00 040 0005 УИ М5 СТРОКА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010200400005
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST dnepr.lst:1512 N_GEN 1490 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST dnepr.lst:1513 N_GEN 1491 КОМАНДА 03 010 0157 10157 СЧ
// ТАБДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000014100157
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST dnepr.lst:1514 N_GEN 1492 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST dnepr.lst:1515 N_GEN 1493 КОМАНДА 03 026 1705 11705 СД
// ТАБСД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000014261705
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST dnepr.lst:1516 N_GEN 1494 КОМАНДА 03 011 1702 11702 И
// П7777М
// GENERATED/FROM-LST dnepr.lst:1517 N_GEN 1495 КОМАНДА 03 000 1600 11600 ЗП
// РАБ2 НОМЕР ВИРТ.ЛИСТА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411170214001600
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST dnepr.lst:1518 N_GEN 1496 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST dnepr.lst:1519 N_GEN 1497 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514121677
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST dnepr.lst:1520 N_GEN 1498 КОМАНДА 03 012 1600 11600 НТЖ
// РАБ2
// GENERATED/FROM-LST dnepr.lst:1521 N_GEN 1499 КОМАНДА 03 26 01317 11317 ПО
// УПРМЛ В.Л. = М.Л.
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412160016601317
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST dnepr.lst:1522 N_GEN 1500 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST dnepr.lst:1523 N_GEN 1501 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514121677
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST dnepr.lst:1524 N_GEN 1502 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST dnepr.lst:1525 N_GEN 1503 КОМАНДА 03 015 1600 11600 ИЛИ
// РАБ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006414151600
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST dnepr.lst:1527 N_GEN 1504 КОМАНДА 00 057 0601  Э57   ’601’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000570601
    emit_word(W_0718, f);
    // === SECTION: УПРМЛ ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST dnepr.lst:1528 N_GEN 1505 КОМАНДА 00 042 0015 УПРМЛ СЧИ
// М15
// GENERATED/FROM-LST dnepr.lst:1529 N_GEN 1506 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001514121677
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST dnepr.lst:1530 N_GEN 1507 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST dnepr.lst:1531 N_GEN 1508 КОМАНДА 03 015 1604 11604 ИЛИ
// NЗОНЫ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004214151604
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST dnepr.lst:1532 N_GEN 1509 КОМАНДА 03 015 1612 11612 ИЛИ
// НУОБЛУ
// GENERATED/FROM-LST dnepr.lst:1533 N_GEN 1510 КОМАНДА 03 015 1603 11603 ИЛИ
// ЧТЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415161214151603
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST dnepr.lst:1534 N_GEN 1511 КОМАНДА 03 000 1606 11606 ЗП
// КУСРАБ
// GENERATED/FROM-LST dnepr.lst:1535 N_GEN 1512 КОМАНДА 03 070 1606 11606 Э70
// КУСРАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160614701606
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST dnepr.lst:1536 N_GEN 1513 КОМАНДА 03 010 1604 11604 СЧ
// NЗОНЫ
// GENERATED/FROM-LST dnepr.lst:1537 N_GEN 1514 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410160414131674
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST dnepr.lst:1538 N_GEN 1515 КОМАНДА 03 000 1604 11604 ЗП
// NЗОНЫ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160402200000
    emit_word(W_0724, f);
    // === SECTION: СЛЛИСТ ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST dnepr.lst:1540 N_GEN 1516 КОМАНДА 15 25 00001 СЛЛИСТ СЛИА
// 1(М15)
// GENERATED/FROM-LST dnepr.lst:1541 N_GEN 1517 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000114101576
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST dnepr.lst:1542 N_GEN 1518 КОМАНДА 03 27 01300 11300 ПЕ
// ЗАПЛИС
// GENERATED/FROM-LST dnepr.lst:1544 N_GEN 1520 КОМАНДА 15 24 77741 УИА -31(М15)
// COMMENT-SOURCE dnepr.be:1430 ПЕРЕПИСЬ ТРАКТОВ
// PROVENANCE lst-code PROVED  OBJECT 1670130066477741
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST dnepr.lst:1545 N_GEN 1521 КОМАНДА 03 000 1611 11611 ЗП
// НУБАР НУБАР :=00
// GENERATED/FROM-LST dnepr.lst:1546 N_GEN 1522 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161114100036
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST dnepr.lst:1547 N_GEN 1523 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST dnepr.lst:1548 N_GEN 1524 КОМАНДА 03 015 1603 11603 ИЛИ
// ЧТЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004214151603
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST dnepr.lst:1549 N_GEN 1525 КОМАНДА 03 012 1670 11670 НТЖ
// Е40М
// GENERATED/FROM-LST dnepr.lst:1550 N_GEN 1526 КОМАНДА 03 000 1607 11607 ЗП
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412167014001607
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST dnepr.lst:1551 N_GEN 1527 КОМАНДА 03 012 1670 11670 НТЖ
// Е40М
// GENERATED/FROM-LST dnepr.lst:1552 N_GEN 1528 КОМАНДА 03 015 1612 11612 ИЛИ
// НУОБЛУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412167014151612
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST dnepr.lst:1553 N_GEN 1529 КОМАНДА 03 015 1604 11604 ИЛИ
// NЗОНЫ
// GENERATED/FROM-LST dnepr.lst:1554 N_GEN 1530 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415160414001610
    emit_word(W_0731, f);
    // === SECTION: СЛБАР ===
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST dnepr.lst:1555 N_GEN 1531 КОМАНДА 03 22 00117 10117 СЛБАР
// МОДА ИНФОТ
// GENERATED/FROM-LST dnepr.lst:1556 N_GEN 1532 КОМАНДА 15 010 0037 СЧ 31(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620011764100037
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST dnepr.lst:1557 N_GEN 1533 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1558 N_GEN 1534 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157662400000
    emit_word(W_0733, f);
    // === SECTION: ПЕРБАР ===
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST dnepr.lst:1559 N_GEN 1535 КОМАНДА 03 010 1667 11667 ПЕРБАР
// СЧ Е48М
// GENERATED/FROM-LST dnepr.lst:1560 N_GEN 1536 КОМАНДА 14 036 0100 СДА 64(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410166760360100
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST dnepr.lst:1561 N_GEN 1537 КОМАНДА 03 011 1576 11576 И РАБ
// GENERATED/FROM-LST dnepr.lst:1562 N_GEN 1538 КОМАНДА 03 26 01350 11350 ПО
// СЛТРАК
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411157616601350
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST dnepr.lst:1563 N_GEN 1539 КОМАНДА 03 012 1576 11576 НТЖ
// РАБ
// GENERATED/FROM-LST dnepr.lst:1564 N_GEN 1540 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412157614001576
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST dnepr.lst:1565 N_GEN 1541 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST dnepr.lst:1566 N_GEN 1542 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001414121677
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST dnepr.lst:1567 N_GEN 1543 КОМАНДА 03 015 1611 11611 ИЛИ
// НУБАР
// GENERATED/FROM-LST dnepr.lst:1568 N_GEN 1544 КОМАНДА 03 015 1607 11607 ИЛИ
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415161114151607
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST dnepr.lst:1569 N_GEN 1545 КОМАНДА 03 000 1606 11606 ЗП
// КУСРАБ
// GENERATED/FROM-LST dnepr.lst:1570 N_GEN 1546 КОМАНДА 03 010 1603 11603 СЧ
// ЧТЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400160614101603
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST dnepr.lst:1571 N_GEN 1547 КОМАНДА 03 27 01461 11461 ПЕ
// ВОСЛТ
// GENERATED/FROM-LST dnepr.lst:1572 N_GEN 1548 КОМАНДА 03 070 1606 11606 Э70
// КУСРАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670146114701606
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST dnepr.lst:1576 N_GEN 1549 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST dnepr.lst:1578 N_GEN 1551 КОМАНДА 03 010 1610 11610 СЧ
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1579 N_GEN 1552 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161014131674
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST dnepr.lst:1580 N_GEN 1553 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161002200000
    emit_word(W_0743, f);
    // === SECTION: СЛТРАК ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST dnepr.lst:1582 N_GEN 1554 КОМАНДА 14 25 00001 СЛТРАК СЛИА
// 1(М14)
// GENERATED/FROM-LST dnepr.lst:1583 N_GEN 1555 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000114101576
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST dnepr.lst:1584 N_GEN 1556 КОМАНДА 03 27 01336 11336 ПЕ
// ПЕРБАР
// GENERATED/FROM-LST dnepr.lst:1585 N_GEN 1557 КОМАНДА 03 010 1611 11611 СЧ
// НУБАР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670133614101611
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST dnepr.lst:1586 N_GEN 1558 КОМАНДА 03 013 1672 11672 СЛЦ
// Е13М
// GENERATED/FROM-LST dnepr.lst:1587 N_GEN 1559 КОМАНДА 03 000 1611 11611 ЗП
// НУБАР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413167214001611
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST dnepr.lst:1588 N_GEN 1560 КОМАНДА 03 012 1647 11647 НТЖ
// БАР30
// GENERATED/FROM-LST dnepr.lst:1589 N_GEN 1561 КОМАНДА 03 27 01356 11356 ПЕ
// НЕ7НАП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412164716701356
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST dnepr.lst:1590 N_GEN 1562 КОМАНДА 03 010 1671 11671 СЧ
// Е18М
// GENERATED/FROM-LST dnepr.lst:1591 N_GEN 1563 КОМАНДА 03 013 1611 11611 СЛЦ
// НУБАР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167114131611
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST dnepr.lst:1592 N_GEN 1564 КОМАНДА 03 000 1611 11611 ЗП
// НУБАР БАР 30->70
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161102200000
    emit_word(W_0749, f);
    // === SECTION: НЕ7НАП ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST dnepr.lst:1594 N_GEN 1565 КОМАНДА 03 22 01334 11334 НЕ7НАП
// МОДА СЛБАР
// GENERATED/FROM-LST dnepr.lst:1595 N_GEN 1566 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620133467700000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST dnepr.lst:1597 N_GEN 1568 КОМАНДА 15 24 77765 УИА -11(М15)
// COMMENT-SOURCE dnepr.be:1478 ПЕРЕПИСЬ СЕГМЕНТОВ
// PROVENANCE lst-code PROVED  OBJECT 6647776502200000
    emit_word(W_0751, f);
    // === SECTION: НАЧСЕГ ===
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST dnepr.lst:1599 N_GEN 1569 КОМАНДА 15 22 00013 НАЧСЕГ МОДА
// 11(М15)
// GENERATED/FROM-LST dnepr.lst:1600 N_GEN 1570 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620001314100064
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST dnepr.lst:1601 N_GEN 1571 КОМАНДА 03 011 1702 11702 И
// П7777М
// GENERATED/FROM-LST dnepr.lst:1602 N_GEN 1572 КОМАНДА 03 26 01377 11377 ПО
// СЛСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411170216601377
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST dnepr.lst:1603 N_GEN 1573 КОМАНДА 15 22 00013 МОДА 11(М15)
// GENERATED/FROM-LST dnepr.lst:1604 N_GEN 1574 КОМАНДА 03 010 0064 10064 СЧ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620001314100064
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST dnepr.lst:1605 N_GEN 1575 КОМАНДА 03 011 1701 11701 И
// КВЫДВН
// GENERATED/FROM-LST dnepr.lst:1606 N_GEN 1576 КОМАНДА 03 015 1603 11603 ИЛИ
// ЧТЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411170114151603
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST dnepr.lst:1607 N_GEN 1577 КОМАНДА 03 012 1670 11670 НТЖ
// Е40М
// GENERATED/FROM-LST dnepr.lst:1608 N_GEN 1578 КОМАНДА 03 000 1607 11607 ЗП
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412167014001607
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST dnepr.lst:1609 N_GEN 1579 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:1610 N_GEN 1580 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003600360042
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST dnepr.lst:1611 N_GEN 1581 КОМАНДА 03 015 1607 11607 ИЛИ
// КУСЧТ
// GENERATED/FROM-LST dnepr.lst:1612 N_GEN 1582 КОМАНДА 03 000 1607 11607 ЗП
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415160714001607
    emit_word(W_0758, f);
    // === SECTION: ПЕРСЕГ ===
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST dnepr.lst:1613 N_GEN 1583 КОМАНДА 03 010 1603 11603 ПЕРСЕГ
// СЧ ЧТЗП
// GENERATED/FROM-LST dnepr.lst:1614 N_GEN 1584 КОМАНДА 03 27 01455 11455 ПЕ
// ЗАПСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410160316701455
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST dnepr.lst:1616 N_GEN 1585 КОМАНДА 03 070 1607 11607 Э70
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701607
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST dnepr.lst:1618 N_GEN 1586 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0761, f);
    // === SECTION: СЛЗСЕГ ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST dnepr.lst:1619 N_GEN 1587 КОМАНДА 03 010 1610 11610 СЛЗСЕГ
// СЧ КУСЗП
// GENERATED/FROM-LST dnepr.lst:1620 N_GEN 1588 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161014131674
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST dnepr.lst:1621 N_GEN 1589 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1622 N_GEN 1590 КОМАНДА 03 010 1607 11607 СЧ
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161014101607
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST dnepr.lst:1623 N_GEN 1591 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST dnepr.lst:1624 N_GEN 1592 КОМАНДА 03 000 1607 11607 ЗП
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413167414001607
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST dnepr.lst:1625 N_GEN 1593 КОМАНДА 15 22 00013 МОДА 11(М15)
// GENERATED/FROM-LST dnepr.lst:1626 N_GEN 1594 КОМАНДА 03 012 0064 10064 НТЖ
// УСВЕВН
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620001314120064
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST dnepr.lst:1627 N_GEN 1595 КОМАНДА 03 011 1702 11702 И
// П7777М
// GENERATED/FROM-LST dnepr.lst:1628 N_GEN 1596 КОМАНДА 03 27 01367 11367 ПЕ
// ПЕРСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411170216701367
    emit_word(W_0766, f);
    // === SECTION: СЛСЕГ ===
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST dnepr.lst:1629 N_GEN 1597 КОМАНДА 03 22 01360 11360 СЛСЕГ
// МОДА НАЧСЕГ
// GENERATED/FROM-LST dnepr.lst:1630 N_GEN 1598 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620136067700000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST dnepr.lst:1632 N_GEN 1600 КОМАНДА 03 010 0112 10112 СЧ
// ИНФБДЛ
// GENERATED/FROM-LST dnepr.lst:1633 N_GEN 1601 КОМАНДА 03 000 1576 11576 ЗП РАБ
// COMMENT-SOURCE dnepr.be:1510 ПЕРЕПИСЬ БУФЕРНЫХ ЛИСТОВ
// PROVENANCE lst-code PROVED  OBJECT 1410011214001576
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST dnepr.lst:1634 N_GEN 1602 КОМАНДА 05 24 00037 УИА ’37’(М5)
// GENERATED/FROM-LST dnepr.lst:1635 N_GEN 1603 КОМАНДА 03 23 00036 10036 МОД
// АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003716300036
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST dnepr.lst:1636 N_GEN 1604 КОМАНДА 15 24 00000 УИА (М15)
// ДЛЯ Э53
// GENERATED/FROM-LST dnepr.lst:1637 N_GEN 1605 КОМАНДА 13 24 00000 УИА 0(М13)
// ДЛЯ Э53 ПРИ УПР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000056400000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST dnepr.lst:1638 N_GEN 1606 КОМАНДА 03 010 1603 11603 СЧ
// ЧТЗП
// GENERATED/FROM-LST dnepr.lst:1641 N_GEN 1607 КОМАНДА 03 26 01407 11407 ПО
// ПЕРБЛ УПРЯТЫВАНИЕ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410160316601407
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST dnepr.lst:1642 N_GEN 1608 КОМАНДА 14 24 00040 УИА
// ’40’(М14)
// GENERATED/FROM-LST dnepr.lst:1643 N_GEN 1609 КОМАНДА 03 010 1673 11673 СЧ Е2М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240004014101673
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST dnepr.lst:1645 N_GEN 1610 КОМАНДА 00 053 0051 Э53 ’51’
// ДЕЛАЕМ БУФ2 В 0 СЕГМЕНТЕ ОЗУ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530051
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST dnepr.lst:1646 N_GEN 1611 КОМАНДА 13 24 00001 УИА 1(М13)
// ДЛЯ Э53 ПРИ ВОС.
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000102200000
    emit_word(W_0774, f);
    // === SECTION: ПЕРБЛ ===
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST dnepr.lst:1648 N_GEN 1612 КОМАНДА 03 010 1576 11576 ПЕРБЛ
// СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1649 N_GEN 1613 КОМАНДА 03 26 01420 11420 ПО
// ПЕРДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157616601420
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST dnepr.lst:1650 N_GEN 1614 КОМАНДА 05 25 00001 СЛИА 1(М5)
// М5 := *+1 (N БУФ.ЛИСТА)
// GENERATED/FROM-LST dnepr.lst:1651 N_GEN 1615 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000100360077
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST dnepr.lst:1652 N_GEN 1616 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1653 N_GEN 1617 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157600310000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST dnepr.lst:1654 N_GEN 1618 КОМАНДА 03 26 01407 11407 ПО
// ПЕРБЛ
// GENERATED/FROM-LST dnepr.lst:1655 N_GEN 1619 КОМАНДА 05 044 0014 УИИ М14(М5)
// М14 := N БУФ.ЛИСТА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660140724440014
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST dnepr.lst:1656 N_GEN 1620 КОМАНДА 03 010 1603 11603 СЧ
// ЧТЗП
// GENERATED/FROM-LST dnepr.lst:1657 N_GEN 1621 КОМАНДА 03 27 01452 11452 ПЕ
// ЗАПБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410160316701452
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST dnepr.lst:1658 N_GEN 1622 КОМАНДА 03 010 1673 11673 СЧ Е2М
// GENERATED/FROM-LST dnepr.lst:1659 N_GEN 1623 КОМАНДА 00 053 0051  Э53   ’51’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167300530051
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST dnepr.lst:1661 N_GEN 1624 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0781, f);
    // === SECTION: БЫЛБЛ ===
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST dnepr.lst:1662 N_GEN 1625 КОМАНДА 03 010 1610 11610 БЫЛБЛ
// СЧ КУСЗП
// GENERATED/FROM-LST dnepr.lst:1663 N_GEN 1626 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161014131674
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST dnepr.lst:1664 N_GEN 1627 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1665 N_GEN 1628 КОМАНДА 03 30 01407 11407 ПБ
// ПЕРБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161017001407
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST dnepr.lst:1668 N_GEN 1631 КОМАНДА 13 24 00000 УИА 0(М13)
// ПРИЗНАК Э57 ’601’
// GENERATED/FROM-LST dnepr.lst:1669 N_GEN 1632 КОМАНДА 15 24 77601 УИА
// 1-LДОП(М15)
// COMMENT-SOURCE dnepr.be:1540 ПЕРЕПИСЬ ДОПОЛИТЕЛЬНЫХ ЛИСТОВ
// PROVENANCE lst-code PROVED  OBJECT 5640000066477601
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST dnepr.lst:1670 N_GEN 1633 КОМАНДА 03 010 0036 10036 СЧ
// АБУФ2
// GENERATED/FROM-LST dnepr.lst:1671 N_GEN 1634 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003600360064
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST dnepr.lst:1672 N_GEN 1635 КОМАНДА 03 000 1577 11577 ЗП
// РАБ1 ИНФОРМАЦИЯ ДЛЯ Э50 175
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157702200000
    emit_word(W_0786, f);
    // === SECTION: ЦМОД ===
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST dnepr.lst:1674 N_GEN 1636 КОМАНДА 15 22 00177 ЦМОД МОДА
// LДОП-1(М15)
// GENERATED/FROM-LST dnepr.lst:1675 N_GEN 1637 КОМАНДА 03 010 0460 10460 СЧ
// ИНФДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620017714100460
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST dnepr.lst:1676 N_GEN 1638 КОМАНДА 03 000 1576 11576 ЗП РАБ
// ОЧЕРЕДНАЯ МОДИФИКАЦИЯ
// GENERATED/FROM-LST dnepr.lst:1677 N_GEN 1639 КОМАНДА 03 010 1603 11603 СЧ
// ЧТЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157614101603
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST dnepr.lst:1678 N_GEN 1640 КОМАНДА 03 27 01427 11427 ПЕ
// ЦПЕРДЛ ВОССТ
// GENERATED/FROM-LST dnepr.lst:1679 N_GEN 1641 КОМАНДА 15 22 00177 МОДА
// LДОП-1(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670142766200177
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST dnepr.lst:1680 N_GEN 1642 КОМАНДА 03 010 0660 10660 СЧ
// ИНФДОП
// GENERATED/FROM-LST dnepr.lst:1681 N_GEN 1643 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410066014001576
    emit_word(W_0790, f);
    // === SECTION: ЦПЕРДЛ ===
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST dnepr.lst:1682 N_GEN 1644 КОМАНДА 03 010 1576 11576 ЦПЕРДЛ
// СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1683 N_GEN 1645 КОМАНДА 03 26 01445 11445 ПО
// ПРКДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157616601445
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST dnepr.lst:1684 N_GEN 1646 КОМАНДА 03 023 1677 11677 НЕД
// П37М
// GENERATED/FROM-LST dnepr.lst:1685 N_GEN 1647 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1423167700400014
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST dnepr.lst:1686 N_GEN 1648 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST dnepr.lst:1687 N_GEN 1649 КОМАНДА 14 036 0041 СДА
// 64-31(М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000060360041
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST dnepr.lst:1688 N_GEN 1650 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1689 N_GEN 1651 КОМАНДА 03 010 1623 11623 СЧ
// ШКТП+1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157614101623
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST dnepr.lst:1690 N_GEN 1652 КОМАНДА 03 27 01443 11443 ПЕ
// НЕПЕР ОТКЛ.ЛИСТЫ ЕСТЬ
// GENERATED/FROM-LST dnepr.lst:1691 N_GEN 1653 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670144300420014
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST dnepr.lst:1692 N_GEN 1654 КОМАНДА 03 011 1677 11677 И П37М
// GENERATED/FROM-LST dnepr.lst:1693 N_GEN 1655 КОМАНДА 03 012 1677 11677 НТЖ
// П37М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411167714121677
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST dnepr.lst:1694 N_GEN 1656 КОМАНДА 00 040 0014 УИ М14 НОМЕР
// СТОЛБЦА
// GENERATED/FROM-LST dnepr.lst:1695 N_GEN 1657 КОМАНДА 15 044 0005 УИИ М5(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001464440005
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST dnepr.lst:1696 N_GEN 1658 КОМАНДА 05 25 00177 СЛИА
// LДОП-1(М5)
// GENERATED/FROM-LST dnepr.lst:1697 N_GEN 1659 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650017700420005
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST dnepr.lst:1698 N_GEN 1660 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST dnepr.lst:1699 N_GEN 1661 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007300400005
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST dnepr.lst:1700 N_GEN 1662 КОМАНДА 14 045 0005 СЛИ М5(М14)
// НОМЕР ОТКЛЮЧ.ЛИСТА
// GENERATED/FROM-LST dnepr.lst:1701 N_GEN 1663 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045000500420005
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST dnepr.lst:1702 N_GEN 1664 КОМАНДА 03 015 1577 11577 ИЛИ
// РАБ1
// GENERATED/FROM-LST dnepr.lst:1703 N_GEN 1665 КОМАНДА 00 057 0601 Э57 ’601’
// ПЕРЕИМЕНОВАНИЕ ОТКЛ-->АБУФ2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415157700570601
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST dnepr.lst:1706 N_GEN 1666 КОМАНДА 13 24 00001 УИА 1(М13)
// БЫЛ Э57 601
// GENERATED/FROM-LST dnepr.lst:1707 N_GEN 1667 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000114701610
    emit_word(W_0802, f);
    // === SECTION: НЕПЕР ===
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST dnepr.lst:1708 N_GEN 1668 КОМАНДА 03 010 1610 11610 НЕПЕР
// СЧ КУСЗП
// GENERATED/FROM-LST dnepr.lst:1709 N_GEN 1669 КОМАНДА 03 013 1674 11674 СЛЦ
// Е1М
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410161014131674
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST dnepr.lst:1710 N_GEN 1670 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1711 N_GEN 1671 КОМАНДА 03 30 01427 11427 ПБ
// ЦПЕРДЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161017001427
    emit_word(W_0804, f);
    // === SECTION: ПРКДЛ ===
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST dnepr.lst:1712 N_GEN 1672 КОМАНДА 03 22 01423 11423 ПРКДЛ
// МОДА ЦМОД
// GENERATED/FROM-LST dnepr.lst:1713 N_GEN 1673 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620142367700000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST dnepr.lst:1714 N_GEN 1674 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST dnepr.lst:1715 N_GEN 1675 КОМАНДА 13 34 00000 ПИО (М13) НЕ
// БЫЛО НИ ОДНОГО Э57 601
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000057400000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST dnepr.lst:1716 N_GEN 1676 КОМАНДА 03 010 0040 10040 СЧ
// ЛВИРТ2
// GENERATED/FROM-LST dnepr.lst:1717 N_GEN 1677 КОМАНДА 03 015 1577 11577 ИЛИ
// РАБ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004014151577
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST dnepr.lst:1719 N_GEN 1678 КОМАНДА 00 057 0601 Э57 ’601’
// ПОДАЛ БУФ2 НА МАТЛИСТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000570601
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST dnepr.lst:1720 N_GEN 1679 КОМАНДА 10 30 00000 ПБ (М10)
// ВЫХОД
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300000002200000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST dnepr.lst:1723 N_GEN 1680 КОМАНДА 03 070 1610 11610 ЗАПБЛ
// Э70 КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST dnepr.lst:1724 N_GEN 1681 КОМАНДА 03 010 1673 11673 СЧ Е2М
// GENERATED/FROM-LST dnepr.lst:1725 N_GEN 1682 КОМАНДА 00 053 0051  Э53   ’51’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410167300530051
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST dnepr.lst:1726 N_GEN 1683 КОМАНДА 03 30 01416 11416 ПБ
// БЫЛБЛ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700141602200000
    emit_word(W_0812, f);
    // === SECTION: ЗАПСЕГ ===
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST dnepr.lst:1728 N_GEN 1684 КОМАНДА 03 010 1623 11623 ЗАПСЕГ
// СЧ ШКТП+1
// GENERATED/FROM-LST dnepr.lst:1729 N_GEN 1685 КОМАНДА 03 27 01372 11372 ПЕ
// СЛЗСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410162316701372
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST dnepr.lst:1731 N_GEN 1686 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST dnepr.lst:1733 N_GEN 1687 КОМАНДА 03 070 1607 11607 Э70
// КУСЧТ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701607
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST dnepr.lst:1734 N_GEN 1688 КОМАНДА 03 30 01372 11372 ПБ
// СЛЗСЕГ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700137202200000
    emit_word(W_0816, f);
    // === SECTION: ВОСЛТ ===
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST dnepr.lst:1736 N_GEN 1689 КОМАНДА 03 010 1623 11623 ВОСЛТ
// СЧ ШКТП+1
// GENERATED/FROM-LST dnepr.lst:1737 N_GEN 1690 КОМАНДА 03 27 01346 11346 ПЕ
// ЛИСТР1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410162316701346
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST dnepr.lst:1739 N_GEN 1691 КОМАНДА 03 070 1610 11610 Э70
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701610
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST dnepr.lst:1741 N_GEN 1692 КОМАНДА 03 070 1606 11606 Э70
// КУСРАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000014701606
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST dnepr.lst:1742 N_GEN 1693 КОМАНДА 03 30 01346 11346 ПБ
// ЛИСТР1
// COMMENT-SOURCE dnepr.be:1609 ПОД-МА   Ч Т Е Н И Е  Б.К.
// COMMENT-SOURCE dnepr.be:1610 ВЫХОД : М4  = БАЗА Б.К
// COMMENT-SOURCE dnepr.be:1611 М5  = АДРЕС ИНФ.О ЗАДАЧИ В  Б.К.
// COMMENT-SOURCE dnepr.be:1612 РАБ = КУС Б.К
// PROVENANCE lst-code PROVED  OBJECT 1700134602200000
    emit_word(W_0820, f);
    // === SECTION: ЧТБК ===
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST dnepr.lst:1756 N_GEN 1703 КОМАНДА 00 010 0000 ЧТБК СЧ 0
// GENERATED/FROM-LST dnepr.lst:1757 N_GEN 1704 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST dnepr.lst:1758 N_GEN 1705 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1759 N_GEN 1706 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST dnepr.lst:1760 N_GEN 1707 КОМАНДА 00 040 0004 УИ М4 М4 :=
// БАЗА Б.К.
// GENERATED/FROM-LST dnepr.lst:1761 N_GEN 1708 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400360076
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST dnepr.lst:1762 N_GEN 1709 КОМАНДА 00 015 0000 ИЛИ НОММЛ1
// GENERATED/FROM-LST dnepr.lst:1763 N_GEN 1710 КОМАНДА 03 013 1635 11635 СЛЦ
// КУСБК
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060614131635
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST dnepr.lst:1764 N_GEN 1711 КОМАНДА 03 000 1576 11576 ЗП РАБ
// GENERATED/FROM-LST dnepr.lst:1765 N_GEN 1712 КОМАНДА 15 31 0000 ПВ ЕNQ(М15)
// GENERATED/N2 R: +ДИСКИ/ЕNQ=075105 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400157667175105
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST dnepr.lst:1766 N_GEN 1713 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1767 N_GEN 1714 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157673105176
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST dnepr.lst:1768 N_GEN 1715 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1771 N_GEN 1716 КОМАНДА 03 010 0032 10032 СЧ
// NСКВ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314100032
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST dnepr.lst:1772 N_GEN 1717 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST dnepr.lst:1773 N_GEN 1718 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400005
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST dnepr.lst:1774 N_GEN 1719 КОМАНДА 04 045 0005 СЛИ М5(М4)
// М5 := АДРЕС ЗАДАЧИ В Б.К.
// GENERATED/FROM-LST dnepr.lst:1775 N_GEN 1720 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045000563000000
    emit_word(W_0829, f);
    // === SECTION: КОРКАТ ===
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST dnepr.lst:1784 N_GEN 1726 КОМАНДА 03 010 1622 11622 КОРКАТ
// СЧ ШКТП
// GENERATED/FROM-LST dnepr.lst:1785 N_GEN 1727 КОМАНДА 03 26 01501 11501 ПО
// КОРУП
// COMMENT-SOURCE dnepr.be:1634 ПОД-МА   КОРРЕК. КАТАЛОГОВ И  0-ОГО МАССИВА
// COMMENT-SOURCE dnepr.be:1635 ВХОД : РАБ - КУСБК
// PROVENANCE lst-code PROVED  OBJECT 1410162216601501
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST dnepr.lst:1786 N_GEN 1728 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1787 N_GEN 1729 КОМАНДА 03 22 01532 11532 МОДА
// КОРВЫВ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157616201532
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST dnepr.lst:1788 N_GEN 1730 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST dnepr.lst:1789 N_GEN 1731 КОМАНДА 00 30 0000 ПБ ФИЗЗП
// ЗАПИСЬ БК ПРИ КТ
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000003005224
    emit_word(W_0832, f);
    // === SECTION: КОРУП ===
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST dnepr.lst:1790 N_GEN 1732 КОМАНДА 05 044 0017 КОРУП УИИ
// М17(М5)
// GENERATED/FROM-LST dnepr.lst:1791 N_GEN 1733 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001740100000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST dnepr.lst:1792 N_GEN 1734 КОМАНДА 10 003 0001 СЧМ 1(М10)
// GENERATED/FROM-LST dnepr.lst:1793 N_GEN 1735 КОМАНДА 10 003 0002 СЧМ 2(М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4003000140030002
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST dnepr.lst:1794 N_GEN 1736 КОМАНДА 10 003 0003 СЧМ 3(М10)
// GENERATED/FROM-LST dnepr.lst:1795 N_GEN 1737 КОМАНДА 10 003 0004 СЧМ 4(М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4003000340030004
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST dnepr.lst:1796 N_GEN 1738 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST dnepr.lst:1797 N_GEN 1739 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000014101576
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST dnepr.lst:1799 N_GEN 1740 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗАПИСЬ Б.К.
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105224
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST dnepr.lst:1800 N_GEN 1741 КОМАНДА 05 010 0005  СЧ    5(М5)
// GENERATED/FROM-LST dnepr.lst:1801 N_GEN 1742 КОМАНДА 00 011 0000 И П1777 СМ
// := ЗОНА МАС0
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000500110231
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST dnepr.lst:1802 N_GEN 1743 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST dnepr.lst:1803 N_GEN 1744 КОМАНДА 00 013 0000 СЛЦ НОММЛ2
// GENERATED/N2 R: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000130607
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST dnepr.lst:1804 N_GEN 1745 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1805 N_GEN 1746 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400161000420004
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST dnepr.lst:1806 N_GEN 1747 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST dnepr.lst:1807 N_GEN 1748 КОМАНДА 03 015 1610 11610 ИЛИ
// КУСЗП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007614151610
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST dnepr.lst:1808 N_GEN 1749 КОМАНДА 03 000 1610 11610 ЗП
// КУСЗП КУСЗП := КУС ЗАПИСИ 0-ОГО МАССИВА
// GENERATED/FROM-LST dnepr.lst:1809 N_GEN 1750 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЧТЕНИЕ 0-ОГО МСССИВА
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400161073105224
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST dnepr.lst:1810 N_GEN 1751 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1812 N_GEN 1753 КОМАНДА 04 22 00002  МОДА  2(М4)
// COMMENT-SOURCE dnepr.be:1663 ПЕРЕПИСЬ 5-ТИ ЯЧ.БК В МАС0
// PROVENANCE lst-code PROVED  OBJECT 0240000322200002
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST dnepr.lst:1813 N_GEN 1754 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST dnepr.lst:1814 N_GEN 1755 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000040100000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST dnepr.lst:1815 N_GEN 1756 КОМАНДА 10 003 0001 СЧМ 1(М10)
// GENERATED/FROM-LST dnepr.lst:1816 N_GEN 1757 КОМАНДА 10 003 0002 СЧМ 2(М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4003000140030002
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST dnepr.lst:1817 N_GEN 1758 КОМАНДА 10 003 0003 СЧМ 3(М10)
// GENERATED/FROM-LST dnepr.lst:1818 N_GEN 1759 КОМАНДА 10 003 0004 СЧМ 4(М10)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4003000340030004
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST dnepr.lst:1819 N_GEN 1760 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST dnepr.lst:1820 N_GEN 1761 КОМАНДА 04 010 0010  СЧ    8(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000020100010
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST dnepr.lst:1821 N_GEN 1762 КОМАНДА 03 012 1657 11657 НТЖ
// НОВБК6
// GENERATED/FROM-LST dnepr.lst:1822 N_GEN 1763 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412165700110230
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST dnepr.lst:1823 N_GEN 1764 КОМАНДА 04 012 0010  НТЖ   8(М4)
// GENERATED/FROM-LST dnepr.lst:1824 N_GEN 1765 КОМАНДА 04 000 0010  ЗП    8(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012001020000010
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST dnepr.lst:1825 N_GEN 1766 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST dnepr.lst:1826 N_GEN 1767 КОМАНДА 04 000 0012 ЗП ЯЧМЛ(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000020000012
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST dnepr.lst:1827 N_GEN 1768 КОМАНДА 11 010 0001 СЧ 1(М11)
// GENERATED/FROM-LST dnepr.lst:1828 N_GEN 1769 КОМАНДА 04 000 0013 ЗП
// ЯЧМЛ+1(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000120000013
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST dnepr.lst:1829 N_GEN 1770 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST dnepr.lst:1830 N_GEN 1771 КОМАНДА 04 000 0021 ЗП 17(М4)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000020000021
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST dnepr.lst:1831 N_GEN 1772 КОМАНДА 04 010 0000 СЧ УПРМ0(М4)
// GENERATED/FROM-LST dnepr.lst:1832 N_GEN 1773 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +В3В4/УПРМ0=000036 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010003600360114
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST dnepr.lst:1833 N_GEN 1774 КОМАНДА 03 27 01527 11527 ПЕ
// СТАРМ ОСТАВИТЬ ПЕРВЫЙ N МАШ.
// GENERATED/FROM-LST dnepr.lst:1836 N_GEN 1775 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1670152700100221
    emit_word(W_0854, f);
    // === SECTION: СТАРМ ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST dnepr.lst:1837 N_GEN 1776 КОМАНДА 00 011 0000 СТАРМ И П7
// GENERATED/FROM-LST dnepr.lst:1838 N_GEN 1777 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360064
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST dnepr.lst:1839 N_GEN 1778 КОМАНДА 03 015 1615 11615 ИЛИ
// NБОБ
// GENERATED/FROM-LST dnepr.lst:1840 N_GEN 1779 КОМАНДА 04 000 0000 ЗП УПРМ0(М4)
// GENERATED/N2 R: +В3В4/УПРМ0=000036 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415161520000036
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST dnepr.lst:1841 N_GEN 1780 КОМАНДА 03 010 1610 11610 СЧ
// КУСЗП
// GENERATED/FROM-LST dnepr.lst:1842 N_GEN 1781 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЗАПИСЬ 0-ОГО МАССИВА
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410161073105176
    emit_word(W_0857, f);
    // === SECTION: КОРВЫВ ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST dnepr.lst:1844 N_GEN 1783 КОМАНДА 00 24 00003 КОРВЫВ УИА 3
// GENERATED/FROM-LST dnepr.lst:1845 N_GEN 1784 КОМАНДА 05 24 00000 УИА 0(М5) М5
// = 0,НЕТ ЗОН ВЫХОДНО ПОТОКА
// COMMENT-SOURCE dnepr.be:1693 КОРРЕКЦИЯ КАТАЛОГА ВЫВОДА
// PROVENANCE lst-code PROVED  OBJECT 0240000326400000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST dnepr.lst:1846 N_GEN 1785 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST dnepr.lst:1847 N_GEN 1786 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST dnepr.lst:1848 N_GEN 1787 КОМАНДА 03 015 1636 11636 ИЛИ
// КУС550
// GENERATED/FROM-LST dnepr.lst:1849 N_GEN 1788 КОМАНДА 00 013 0000 СЛЦ НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415163600130606
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST dnepr.lst:1850 N_GEN 1789 КОМАНДА 03 000 1607 11607 ЗП
// КУСЧТ
// GENERATED/FROM-LST dnepr.lst:1851 N_GEN 1790 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ КАТАЛОГА ВЫВОДА
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400160773105176
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST dnepr.lst:1852 N_GEN 1791 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1853 N_GEN 1792 КОМАНДА 03 010 0000 10167 СЧ
// ИПЗ+ЗОНЫ
// GENERATED/N2 R: +literal 00167 +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000314100271
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST dnepr.lst:1854 N_GEN 1793 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST dnepr.lst:1855 N_GEN 1794 КОМАНДА 03 000 1577 11577 ЗП
// РАБ1
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007014001577
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST dnepr.lst:1856 N_GEN 1795 КОМАНДА 03 22 00112 10112 МОДА
// ЗВЫВ-1
// GENERATED/FROM-LST dnepr.lst:1857 N_GEN 1796 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620011272400000
    emit_word(W_0864, f);
    // === SECTION: КОРВЫП ===
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST dnepr.lst:1858 N_GEN 1797 КОМАНДА 03 010 1577 11577 КОРВЫП
// СЧ РАБ1
// GENERATED/FROM-LST dnepr.lst:1859 N_GEN 1798 КОМАНДА 03 26 01555 11555 ПО
// КОНВЫП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410157716601555
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST dnepr.lst:1860 N_GEN 1799 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST dnepr.lst:1861 N_GEN 1800 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100360066
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST dnepr.lst:1862 N_GEN 1801 КОМАНДА 03 000 1577 11577 ЗП
// РАБ1
// GENERATED/FROM-LST dnepr.lst:1863 N_GEN 1802 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400157700310000
    emit_word(W_0867, f);
    // === SECTION: СЛЗОНА ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST dnepr.lst:1864 N_GEN 1803 КОМАНДА 03 26 01541 11541 СЛЗОНА
// ПО КОРВЫП
// GENERATED/FROM-LST dnepr.lst:1865 N_GEN 1804 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660154100400005
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST dnepr.lst:1866 N_GEN 1805 КОМАНДА 04 045 0005 СЛИ М5(М4)
// GENERATED/FROM-LST dnepr.lst:1867 N_GEN 1806 КОМАНДА 03 010 1622 11622 СЧ
// ШКТП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2045000514101622
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST dnepr.lst:1868 N_GEN 1807 КОМАНДА 03 26 01551 11551 ПО
// НЕКТВ
// GENERATED/FROM-LST dnepr.lst:1869 N_GEN 1808 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660155170100000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST dnepr.lst:1870 N_GEN 1809 КОМАНДА 00 015 0000 ИЛИ ЕУПРВП
// GENERATED/FROM-LST dnepr.lst:1871 N_GEN 1810 КОМАНДА 05 000 0000 ЗП (М5)
// ВОССТ.ПОСЛЕДН.ЗОНЫ ВЫВОДА
// GENERATED/N2 L: +ДИСП70/ЕУПРВП=000133 +extra 50000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013324000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST dnepr.lst:1872 N_GEN 1811 КОМАНДА 03 30 01541 11541 ПБ
// КОРВЫП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700154102200000
    emit_word(W_0872, f);
    // === SECTION: НЕКТВ ===
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST dnepr.lst:1874 N_GEN 1812 КОМАНДА 05 010 0000 НЕКТВ СЧ
// (М5)
// GENERATED/FROM-LST dnepr.lst:1875 N_GEN 1813 КОМАНДА 03 015 1601 11601 ИЛИ
// ИЛИВЫП
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014151601
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST dnepr.lst:1876 N_GEN 1814 КОМАНДА 03 011 1602 11602 И ИВЫП
// GENERATED/FROM-LST dnepr.lst:1877 N_GEN 1815 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411160224000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST dnepr.lst:1878 N_GEN 1816 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST dnepr.lst:1879 N_GEN 1817 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011300110231
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST dnepr.lst:1880 N_GEN 1818 КОМАНДА 03 30 01544 11544 ПБ
// СЛЗОНА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700154402200000
    emit_word(W_0876, f);
    // === SECTION: КОНВЫП ===
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST dnepr.lst:1882 N_GEN 1819 КОМАНДА 03 22 01557 11557 КОНВЫП
// МОДА НЕТЗОН
// GENERATED/FROM-LST dnepr.lst:1883 N_GEN 1820 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620155727400000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST dnepr.lst:1884 N_GEN 1821 КОМАНДА 03 010 1607 11607 СЧ
// КУСЧТ
// GENERATED/FROM-LST dnepr.lst:1885 N_GEN 1822 КОМАНДА 16 31 0000 ПВ ФИЗЗП(М16)
// ЗАПИСЬ КАТАЛОГА ВЫВОДА
// GENERATED/N2 R: +ВЗУ/ФИЗЗП=005224 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410160773105224
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST dnepr.lst:1887 N_GEN 1824 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1888 N_GEN 1825 КОМАНДА 15 31 0000 ПВ DЕQ(М15)
// GENERATED/N2 R: +ДИСКИ/DЕQ=075150 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667175150
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST dnepr.lst:1889 N_GEN 1826 КОМАНДА 03 010 1576 11576 СЧ РАБ
// GENERATED/FROM-LST dnepr.lst:1890 N_GEN 1827 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410157667104516
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST dnepr.lst:1891 N_GEN 1828 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST dnepr.lst:1892 N_GEN 1829 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000363000000
    emit_word(W_0881, f);
    // === SECTION: ДАЙЭ64 ===
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST dnepr.lst:1902 N_GEN 1834 КОМАНДА 03 22 00100 10100 ДАЙЭ64
// МОДА БУФЭ64
// GENERATED/FROM-LST dnepr.lst:1903 N_GEN 1835 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE dnepr.be:1742 ПОД-МА ЧТЕНИЯ/ЗАПИСИ БУФЕРА МАТЕМ.В Э64
// COMMENT-SOURCE dnepr.be:1743 М14
// PROVENANCE lst-code PROVED  OBJECT 1620010066400000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST dnepr.lst:1904 N_GEN 1836 КОМАНДА 03 22 01641 11641 МОДА
// УПРЯЧЬ
// GENERATED/FROM-LST dnepr.lst:1905 N_GEN 1837 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620164156400000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST dnepr.lst:1907 N_GEN 1838 КОМАНДА 00 064 0000  Э64   0
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000640000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST dnepr.lst:1908 N_GEN 1839 КОМАНДА 12 30 00000  ПБ    (М12)
// COMMENT-SOURCE dnepr.be:1752 ПОД-МА ФОРМИРОВАНИЯ ИМЕНИ
// COMMENT-SOURCE dnepr.be:1753 ВХОД: СМ - N ЭВМ
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0885, f);
    // === SECTION: ФОРИМЯ ===
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST dnepr.lst:1917 N_GEN 1844 КОМАНДА 00 011 0000 ФОРИМЯ И П7
// GENERATED/FROM-LST dnepr.lst:1918 N_GEN 1845 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360040
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST dnepr.lst:1919 N_GEN 1846 КОМАНДА 03 015 1661 11661 ИЛИ
// КИМЯ
// GENERATED/FROM-LST dnepr.lst:1920 N_GEN 1847 КОМАНДА 03 000 1663 11663 ЗП ИМЯ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415166114001663
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST dnepr.lst:1921 N_GEN 1848 КОМАНДА 03 010 0032 10032 СЧ
// NСКВ
// GENERATED/FROM-LST dnepr.lst:1922 N_GEN 1849 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003200360027
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST dnepr.lst:1923 N_GEN 1850 КОМАНДА 03 021 1656 11656 РЗБ
// КРСКВ
// GENERATED/FROM-LST dnepr.lst:1924 N_GEN 1851 КОМАНДА 03 015 1663 11663 ИЛИ
// ИМЯ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1421165614151663
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST dnepr.lst:1925 N_GEN 1852 КОМАНДА 03 000 1663 11663 ЗП ИМЯ
// GENERATED/FROM-LST dnepr.lst:1926 N_GEN 1853 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400166377000000
    emit_word(W_0890, f);
    // === SECTION: УВКВАН ===
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST dnepr.lst:1934 N_GEN 1858 КОМАНДА 01 23 0000 УВКВАН МОД
// ТУСП-1(М1)
// GENERATED/FROM-LST dnepr.lst:1935 N_GEN 1859 КОМАНДА 00 010 0000 СЧ КВНЗАД
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/КВНЗАД=000117 +extra 00000
// COMMENT-SOURCE dnepr.be:1766 ПОД-МА УВЕЛИЧЕНИЯ КВАНТА
// COMMENT-SOURCE dnepr.be:1767 НА ЕДИНИЦУ
// PROVENANCE lst-reloc TESTED  OBJECT 0630222200100117
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST dnepr.lst:1936 N_GEN 1860 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST dnepr.lst:1937 N_GEN 1861 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016206302222
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST dnepr.lst:1938 N_GEN 1862 КОМАНДА 00 000 0000 ЗП КВНЗАД
// GENERATED/FROM-LST dnepr.lst:1939 N_GEN 1863 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/N2 L: +ДИСП70/КВНЗАД=000117 +extra 00000
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000011777000000
    emit_word(W_0893, f);
    // === SECTION: РАБ ===
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST dnepr.lst:1941 N_GEN 1865 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// COMMENT-SOURCE dnepr.be:1775 Р А Б О Ч И Е  Я Ч Е Й К И
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST dnepr.lst:1942 N_GEN 1866 КОМАНДА 0000000000 000000 РАБ1
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // === SECTION: РАБ2 ===
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST dnepr.lst:1943 N_GEN 1867 КОМАНДА 0000000000 000000 РАБ2
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // === SECTION: ИЛИВЫП ===
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST dnepr.lst:1944 N_GEN 1868 КОМАНДА 0000000000 000000 ИЛИВЫП
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // === SECTION: ИВЫП ===
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST dnepr.lst:1945 N_GEN 1869 КОМАНДА 0000000000 000000 ИВЫП
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // === SECTION: ЧТЗП ===
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST dnepr.lst:1946 N_GEN 1870 КОМАНДА 0000000000 000000 ЧТЗП
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // === SECTION: NЗОНЫ ===
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST dnepr.lst:1947 N_GEN 1871 КОМАНДА 0000000000 000000 NЗОНЫ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // === SECTION: ЗОНАМ0 ===
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST dnepr.lst:1948 N_GEN 1872 КОМАНДА 0000000000 000000 ЗОНАМ0
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // === SECTION: КУСРАБ ===
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST dnepr.lst:1949 N_GEN 1873 КОМАНДА 0000000000 000000 КУСРАБ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // === SECTION: КУСЧТ ===
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST dnepr.lst:1950 N_GEN 1874 КОМАНДА 0000000000 000000 КУСЧТ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // === SECTION: КУСЗП ===
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST dnepr.lst:1951 N_GEN 1875 КОМАНДА 0000000000 000000 КУСЗП
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // === SECTION: НУБАР ===
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST dnepr.lst:1952 N_GEN 1876 КОМАНДА 0000000000 000000 НУБАР
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // === SECTION: НУОБЛУ ===
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST dnepr.lst:1953 N_GEN 1877 КОМАНДА 0000000000 000000 НУОБЛУ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // === SECTION: КОМАРХ ===
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST dnepr.lst:1954 N_GEN 1878 КОМАНДА 0000000000 000000 КОМАРХ
// КОНД В’0’ КОД ОТВЕТА МАТ.ОТ АРХИВА
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // === SECTION: NБОБС ===
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST dnepr.lst:1955 N_GEN 1879 КОМАНДА 0000000000 000000 NБОБС
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // === SECTION: NБОБ ===
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST dnepr.lst:1956 N_GEN 1880 КОМАНДА 0000000000 000000 NБОБ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // === SECTION: ФИЗАЛМ ===
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST dnepr.lst:1957 N_GEN 1881 КОМАНДА 0000000000 000000 ФИЗАЛМ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // === SECTION: СМЕОЛ ===
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST dnepr.lst:1958 N_GEN 1882 КОМАНДА 0000000000 000000 СМЕОЛ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // === SECTION: АДРОЛ ===
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST dnepr.lst:1959 N_GEN 1883 КОМАНДА 0000000000 000000 АДРОЛ
// КОНД В’0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // === SECTION: ЗОНВВ ===
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // === SECTION: ШКТП ===
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // === SECTION: ТЕКРАЗ ===
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST dnepr.lst:1966 N_GEN 1888 КОМАНДА 4003004011 626045 ТЕКРАЗ
// КОНД П’0РАЗМЕ’М47В’1’
// COMMENT-SOURCE dnepr.be:1798 К О Н Т А Н Т Ы
// PROVENANCE lst-data PROVED  OBJECT 4003004011626045
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST dnepr.lst:1967 N_GEN 1889 КОМАНДА 1400745610 225416 КОНД
// П’Р ОБЛ.’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400745610225416
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST dnepr.lst:1968 N_GEN 1890 КОМАНДА 1462746017 431072 КОНД
// П’УПРЯТЫ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017431072
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST dnepr.lst:1969 N_GEN 1891 КОМАНДА 1042005512 037017 КОНД
// П’ВАНИЯ ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042005512037017
    emit_word(W_0919, f);
    // === SECTION: ТЕКL ===
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST dnepr.lst:1970 N_GEN 1892 КОМАНДА 3066140000 000000 ТЕКL
// КОНД П’000000’М40В’143’М32В’143’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066140000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST dnepr.lst:1971 N_GEN 1893 КОМАНДА 0362345613 210400 КОНД
// П’ ЗОН↑0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362345613210400
    emit_word(W_0921, f);
    // === SECTION: ТЕККЗ ===
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST dnepr.lst:1972 N_GEN 1894 КОМАНДА 3066154303 642025 ТЕККЗ
// КОНД П’ L=’М40В’143’М32В’143’М24В’143’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154303642025
    emit_word(W_0922, f);
    // === SECTION: СТРЕЛА ===
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST dnepr.lst:1973 N_GEN 1895 КОМАНДА 0000000000 010400 СТРЕЛА
// КОНД П’0000↑0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010400
    emit_word(W_0923, f);
    // === SECTION: Е22Е21 ===
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST dnepr.lst:1974 N_GEN 1896 КОМАНДА 0000000014 000000 Е22Е21
// КОНД М20В’3’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000014000000
    emit_word(W_0924, f);
    // === SECTION: КУСБК ===
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST dnepr.lst:1975 N_GEN 1897 КОМАНДА 0000044600 400000 КУСБК
// КОНД М24В’446’М17В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000044600400000
    emit_word(W_0925, f);
    // === SECTION: КУС550 ===
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST dnepr.lst:1976 N_GEN 1898 КОМАНДА 0000045000 400000 КУС550
// КОНД М24В’450’М17В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000045000400000
    emit_word(W_0926, f);
    // === SECTION: КУСОЛ ===
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST dnepr.lst:1977 N_GEN 1899 КОМАНДА 0000777000 400000 КУСОЛ
// КОНД М24В’7770’М17В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777000400000
    emit_word(W_0927, f);
    // === SECTION: НЕЭВМ ===
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST dnepr.lst:1978 N_GEN 1900 КОМАНДА 7707777777 777777 НЕЭВМ
// КОНД В’-1’М39В’7’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7707777777777777
    emit_word(W_0928, f);
    // === SECTION: УПРЯЧЬ ===
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST dnepr.lst:1979 N_GEN 1901 КОМАНДА 1462746017 433473 УПРЯЧЬ
// КОНД П’УПРЯЧЬ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017433473
    emit_word(W_0929, f);
    // === SECTION: ЛИСТУП ===
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST dnepr.lst:1980 N_GEN 1902 КОМАНДА 0000000000 000050 ЛИСТУП
// КОНД В’50’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000050
    emit_word(W_0930, f);
    // === SECTION: НЕТЛТ ===
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST dnepr.lst:1981 N_GEN 1903 КОМАНДА 7774000003 777777 НЕТЛТ
// КОНД В’-1’М20В’777777’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7774000003777777
    emit_word(W_0931, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST dnepr.lst:1982 N_GEN 1904 КОМАНДА 0000037777 777777 Е32П1
// КОНД В’-1’М32В’-1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0932, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST dnepr.lst:1983 N_GEN 1905 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’177777’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0933, f);
    // === SECTION: Д12 ===
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST dnepr.lst:1984 N_GEN 1906 КОМАНДА 0000000000 000014 Д12
// КОНД В’14’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000014
    emit_word(W_0934, f);
    // === SECTION: БАР30 ===
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST dnepr.lst:1985 N_GEN 1907 КОМАНДА 0000000000 300000 БАР30
// КОНД М12В’30’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000300000
    emit_word(W_0935, f);
    // === SECTION: МИ21 ===
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST dnepr.lst:1986 N_GEN 1908 КОМАНДА 0000000200 300000 МИ21
// КОНД М15В’2003’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000200300000
    emit_word(W_0936, f);
    // === SECTION: ПРИЧУП ===
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST dnepr.lst:1987 N_GEN 1909 КОМАНДА 0000000000 000103 ПРИЧУП
// КОНД В’103’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000103
    emit_word(W_0937, f);
    // === SECTION: КОНКВА ===
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST dnepr.lst:1988 N_GEN 1910 КОМАНДА 4000000000 003502 КОНКВА
// КОНД М47В’1’М8В’7’В’102’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000003502
    emit_word(W_0938, f);
    // === SECTION: КНСБР ===
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST dnepr.lst:1989 N_GEN 1911 КОМАНДА 0000001703 607417 КНСБР
// КОНД П’00 ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0939, f);
    // === SECTION: КНРЗБ ===
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST dnepr.lst:1990 N_GEN 1912 КОМАНДА 0000000701 603407 КНРЗБ
// КОНД П’007777’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000701603407
    emit_word(W_0940, f);
    // === SECTION: ВРЕМЯ ===
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST dnepr.lst:1991 N_GEN 1913 КОМАНДА 0000000000 006041 ВРЕМЯ
// КОНД В’6041’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000006041
    emit_word(W_0941, f);
    // === SECTION: КРСКВ ===
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST dnepr.lst:1992 N_GEN 1914 КОМАНДА 0000000000 203407 КРСКВ
// КОНД М16В’1’М8В’7’В’7’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000203407
    emit_word(W_0942, f);
    // === SECTION: НОВБК6 ===
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // === SECTION: КЛЮЧАР ===
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST dnepr.lst:1995 N_GEN 1917 КОМАНДА 1242547515 620060 КЛЮЧАР
// КОНД П’КЛЮЧАР’
// COMMENT-SOURCE dnepr.be:1827 К О Н С Т А Н Т Ы   М А Т Е М А Т И К А
// PROVENANCE lst-data PROVED  OBJECT 1242547515620060
    emit_word(W_0944, f);
    // === SECTION: КИМЯ ===
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST dnepr.lst:1996 N_GEN 1918 КОМАНДА 1700005200 000000 КИМЯ
// КОНД П’Э0К000’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1700005200000000
    emit_word(W_0945, f);
    // === SECTION: ИС63 ===
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST dnepr.lst:1997 N_GEN 1919 КОМАНДА 0000000000 000000 ИС63
// КОНД В’0’ Н Р Д Я !
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // === SECTION: ИМЯ ===
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST dnepr.lst:1998 N_GEN 1920 КОМАНДА 0000000000 000000 ИМЯ
// КОНД В’0’ Е А Е Т !
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST dnepr.lst:1999 N_GEN 1921 КОМАНДА 0360741700 000026 КОНД
// М24П’ ’Х’16’ З Л Ь !
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741700000026
    emit_word(W_0948, f);
    // === SECTION: ИСДОЗ ===
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST dnepr.lst:2000 N_GEN 1922 КОМАНДА 1200000000 000001 ИСДОЗ
// КОНД М42В’12’В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200000000000001
    emit_word(W_0949, f);
    // === SECTION: ИСУНОУ ===
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST dnepr.lst:2001 N_GEN 1923 КОМАНДА 0200000000 000001 ИСУНОУ
// КОНД М42В’2’В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200000000000001
    emit_word(W_0950, f);
    // === SECTION: Е48М ===
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST dnepr.lst:2002 N_GEN 1924 КОМАНДА 4000000000 000000 Е48М
// КОНД М47В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0951, f);
    // === SECTION: Е40М ===
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST dnepr.lst:2003 N_GEN 1925 КОМАНДА 0010000000 000000 Е40М
// КОНД М39В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000000000
    emit_word(W_0952, f);
    // === SECTION: Е18М ===
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST dnepr.lst:2004 N_GEN 1926 КОМАНДА 0000000000 400000 Е18М
// КОНД М17В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400000
    emit_word(W_0953, f);
    // === SECTION: Е13М ===
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST dnepr.lst:2005 N_GEN 1927 КОМАНДА 0000000000 010000 Е13М
// КОНД М12В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010000
    emit_word(W_0954, f);
    // === SECTION: Е2М ===
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST dnepr.lst:2006 N_GEN 1928 КОМАНДА 0000000000 000002 Е2М
// КОНД В’2’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0955, f);
    // === SECTION: Е1М ===
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST dnepr.lst:2007 N_GEN 1929 КОМАНДА 0000000000 000001 Е1М
// КОНД В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0956, f);
    // === SECTION: Е42П37 ===
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST dnepr.lst:2008 N_GEN 1930 КОМАНДА 0077000000 000000 Е42П37
// КОНД М36В’77’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077000000000000
    emit_word(W_0957, f);
    // === SECTION: П3М ===
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST dnepr.lst:2009 N_GEN 1931 КОМАНДА 0000000000 000003 П3М
// КОНД В’3’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0958, f);
    // === SECTION: П37М ===
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST dnepr.lst:2010 N_GEN 1932 КОМАНДА 0000000000 000037 П37М
// КОНД В’37’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0959, f);
    // === SECTION: КСВВН ===
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST dnepr.lst:2011 N_GEN 1933 КОМАНДА 7777777777 600000 КСВВН
// КОНД М16В’-1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_0960, f);
    // === SECTION: КВЫДВН ===
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST dnepr.lst:2012 N_GEN 1934 КОМАНДА 0000000000 770000 КВЫДВН
// КОНД М12В’77’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000770000
    emit_word(W_0961, f);
    // === SECTION: П7777М ===
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST dnepr.lst:2013 N_GEN 1935 КОМАНДА 0000000000 007777 П7777М
// КОНД В’7777’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0962, f);
    // === SECTION: КУСЧЛУ ===
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST dnepr.lst:2014 N_GEN 1936 КОМАНДА 0010360000 000000 КУСЧЛУ
// КОНД М39В’1’М30В’36’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010360000000000
    emit_word(W_0963, f);
    // === SECTION: КУСЧ1З ===
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST dnepr.lst:2015 N_GEN 1937 КОМАНДА 0010000000 000001 КУСЧ1З
// КОНД М39В’1’В’1’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000000001
    emit_word(W_0964, f);
    // === SECTION: ТАБСД ===
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST dnepr.lst:2016 N_GEN 1938 КОМАНДА 6200000000 000000 ТАБСД
// КОНД М41В’144’ ------------
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6200000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST dnepr.lst:2017 N_GEN 1939 КОМАНДА 5400000000 000000 КОНД
// М41В’130’ НЕ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5400000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST dnepr.lst:2018 N_GEN 1940 КОМАНДА 4600000000 000000 КОНД
// М41В’114’ РАЗДЕЛЯТЬ !
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4600000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST dnepr.lst:2019 N_GEN 1941 КОМАНДА 4000000000 000000 КОНД
// М41В’100’ ------------
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0968, f);
    // === SECTION: БУДОПТ ===
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST dnepr.lst:2020 N_GEN 1942 КОМАНДА 0000000000 001200 БУДОПТ
// КОНД В’1200’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001200
    emit_word(W_0969, f);
    // === SECTION: ИС71 ===
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST dnepr.lst:2021 N_GEN 1943 КОМАНДА 15 220 0000 ИС71 КК
// ’220’,(М15)
// GENERATED/FROM-LST dnepr.lst:2022 N_GEN 1944 КОМАНДА 15 100 0007 КК
// ’100’,7(М15)
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000065000007
    emit_word(W_0970, f);
    // === SECTION: ТЕКОПТ ===
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST dnepr.lst:2023 N_GEN 1945 КОМАНДА 0022205317 407463 ТЕКОПТ
// КОНД П’1ДЛЯ У’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0022205317407463
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST dnepr.lst:2024 N_GEN 1946 КОМАНДА 1363001410 427061 КОНД
// П’ПР/ВОС’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363001410427061
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST dnepr.lst:2025 N_GEN 1947 КОМАНДА 0363146114 407061 КОНД
// П’ УСТ.С’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363146114407061
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST dnepr.lst:2026 N_GEN 1948 КОМАНДА 1402706713 227017 КОНД
// П’РОЧНО ’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402706713227017
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST dnepr.lst:2027 N_GEN 1949 КОМАНДА 1442705403 661543 КОНД
// М16П’ТОМ ’М8В’143’В’143’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442705403661543
    emit_word(W_0975, f);
    // === SECTION: NТОМА ===
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST dnepr.lst:2028 N_GEN 1950 КОМАНДА 0000000000 010400 NТОМА
// КОНД П’0000↑0’
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000010400
    emit_word(W_0976, f);
    // === SECTION: НЕТТОМ ===
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST dnepr.lst:2032 N_GEN 1952 КОМАНДА 0000000000 000012 НЕТТОМ
// КОНД В’12’ НЕ УСТАНОВЛЕН ТОМ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST dnepr.lst:2033 N_GEN 1953 КОМАНДА 0000000000 000022 НЕТМЕС
// КОНД В’22’ НЕТ МЕСТА НА ТОМЕ
// GENERATED/FROM-LST: no dnepr.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000022
    emit_word(W_0978, f);
    fclose(f);
    return 0;
}
