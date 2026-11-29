// ek5_readable.c - editable C source for ЭК5 (W4).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/ek5.lst
// SHA256 LST : 60d9ae4dbc2918729b628e0018b8b3d3aae17a9cb0e04c290d745c03b7ed781d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/ek5.be
// SHA256 BE  : 37a4418204346339c625be0905753c80d62ad11ae0fb1c18107aa32d51d5ef6f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/ek5.be.tab
// SHA256 TAB : b486499d97b53d35bdcd285bc0dc01e803544cceebc66668641f5b8a4247f000
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek5.from_nano.bin
// SHA256 REF : 15385c0c8f02bd96eccc2e1965d7849f6a235147e9057d2fff20fbaa1423689e
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/ek5.etalon.bin
// SHA256 ETALON:
// 15385c0c8f02bd96eccc2e1965d7849f6a235147e9057d2fff20fbaa1423689e
// ЗОНА зонгп 430563 (0563, cache G0563-L1, offset 0o400).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real ek5.be lines are tagged
// COMMENT-SOURCE ek5.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000355 (237 words, 1422 bytes), base 010000(8), src 'ek5'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: ek5.lst / ek5.be; owner/address from ek5.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/w4-port/ek5.readable.c.bin";
static const char *SYM_TBDTR = "ТБДТР"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_SDT = "СДТ"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_YACHTR = "ЯЧТР"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_YACHCHTR = "ЯЧЧТР"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_ARKHML = "АРХМЛ"; // owner БОЭК1; ek5.be ВНЕШ
static const char *SYM_OBSCHTOM = "ОБЩТОМ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_MDR = "МДР"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_YACHLIS = "ЯЧЛИС"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_EOTKL = "ЕОТКЛ"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_MINZ = "МИНЗ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_OS1417 = "ОС1417"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_SHZNMBO = "ШЗНМБО"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TOP = "ТОП"; // owner СОСТАВ; ek5.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_MAKZ = "МАКЗ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_P17777 = "П17777"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_RAB600 = "РАБ600"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; ek5.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; ek5.be ВНЕШ
static const char *SYM_R1 = "R1"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_PR30 = "ПР30"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_AVOS1 = "АВОС1"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_E105G = "Э105Г"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_OSHKA = "ОШКА"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_KUSKB = "КУСКБ"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_KAT = "КАТ"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_KUSBK = "КУСБК"; // owner ЭКВВОД; ek5.be ВНЕШ
static const char *SYM_SSY = "ССЫ"; // owner БОЭК1; ek5.be ВНЕШ
static const char *SYM_ISKVL = "ИСКВЛ"; // owner БОЭК1; ek5.be ВНЕШ
static const char *SYM_UPRI = "УПРИ"; // owner ХЛАМ; ek5.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; ek5.be ВНЕШ
static const char *SYM_STAROE = "СТАРОЕ"; // owner КАЧКА; ek5.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; ek5.be ВНЕШ
static const char *SYM_AKTOP = "АКТОП"; // owner КИТ; ek5.be ВНЕШ
static const char *SYM_KUSKI = "КУСКИ"; // owner ДИСКИ; ek5.be ВНЕШ
static const char *SYM_KTOML = "КТОМЛ"; // owner ДИСКИ; ek5.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 Р 0^ _";
// N_GEN 0075 ek5.lst:20 OBJECT 0240000314100000 [PROVED]
static const char *TEXT_01 = "Р 0^ _ 4 ×^ И";
// N_GEN 0087 ek5.lst:32 OBJECT 1410000001112050 [TESTED]
static const char *TEXT_02 = "_ ⏨^ ]^ +^ _ _";
// N_GEN 0091 ek5.lst:36 OBJECT 0011023042400000 [TESTED]
static const char *TEXT_03 = "( F . ␤^ ’^ 7";
// N_GEN 0096 ek5.lst:41 OBJECT 0444001677115407 [TESTED]
static const char *TEXT_04 = "+ _ 3 4 4^ Ы";
// N_GEN 0104 ek5.lst:50 OBJECT 0240000301102072 [TESTED]
static const char *TEXT_05 = "∨^ 0^ J Р ∨^ 2";
// N_GEN 0114 ek5.lst:60 OBJECT 6410010314150002 [PROVED]
static const char *TEXT_06 = "V^ _ 1 ␤ 3 R";
// N_GEN 0126 ek5.lst:72 OBJECT 6240000137001507 [PROVED]
static const char *TEXT_07 = "2 А 9 _ ↑^ ‾";
// N_GEN 0140 ek5.lst:88 OBJECT 0042001100110515 [TESTED]
static const char *TEXT_08 = "2 _ 5 + 4 3";
// N_GEN 0142 ek5.lst:90 OBJECT 0040000502402003 [PROVED]
static const char *TEXT_09 = "F 2^ ] ∨ А^ J";
// N_GEN 0144 ek5.lst:92 OBJECT 2010103024120103 [TESTED]
static const char *TEXT_10 = "F 2 ] + _ 3";
// N_GEN 0146 ek5.lst:94 OBJECT 2000103002400003 [TESTED]
static const char *TEXT_11 = "_ 2 ! ␤ 3 Ы";
// N_GEN 0168 ek5.lst:116 OBJECT 0000113337001472 [TESTED]
static const char *TEXT_12 = "Р _ V ␤ 3 Ы";
// N_GEN 0177 ek5.lst:125 OBJECT 1400011237001472 [TESTED]
static const char *TEXT_13 = "_ 7 ( +^ _ 1";
// N_GEN 0179 ek5.lst:127 OBJECT 0000342242400001 [TESTED]
static const char *TEXT_14 = "Р _ _ 9 _ _";
// N_GEN 0183 ek5.lst:131 OBJECT 1400000002200000 [PROVED]
static const char *TEXT_15 = "_ 7 ( 2 А ,";
// N_GEN 0190 ek5.lst:139 OBJECT 0000342200420015 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: ek5.lst КОМАНДА/N ГЕН; ek5.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 237 // ДЛИНА ПРОГ=000355
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000024_TBDTR = 20;
// 0000024(8) ТБДТР owner СОСТАВ; ek5.be ВНЕШ
static const int A_000037_SDT = 31; // 0000037(8) СДТ owner СОСТАВ; ek5.be ВНЕШ
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; ek5.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner СОСТАВ; ek5.be ВНЕШ
static const int A_000051_YACHTR = 41;
// 0000051(8) ЯЧТР owner СОСТАВ; ek5.be ВНЕШ
static const int A_000052_YACHCHTR = 42;
// 0000052(8) ЯЧЧТР owner СОСТАВ; ek5.be ВНЕШ
static const int A_000065_ARKHML = 53;
// 0000065(8) АРХМЛ owner БОЭК1; ek5.be ВНЕШ
static const int A_000071_OBSCHTOM = 57;
// 0000071(8) ОБЩТОМ owner ДИСП70; ek5.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; ek5.be ВНЕШ
static const int A_000101_MDR = 65; // 0000101(8) МДР owner ДИСП70; ek5.be ВНЕШ
static const int A_000106_YACHLIS = 70;
// 0000106(8) ЯЧЛИС owner СОСТАВ; ek5.be ВНЕШ
static const int A_000112_EOTKL = 74;
// 0000112(8) ЕОТКЛ owner СОСТАВ; ek5.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; ek5.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; ek5.be ВНЕШ
static const int A_000162_MINZ = 114;
// 0000162(8) МИНЗ owner ДИСП70; ek5.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; ek5.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; ek5.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; ek5.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; ek5.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; ek5.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; ek5.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; ek5.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; ek5.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; ek5.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; ek5.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; ek5.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; ek5.be ВНЕШ
static const int A_000526_P30 = 342; // 0000526(8) П30 owner ДИСП70; ek5.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; ek5.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; ek5.be ВНЕШ
static const int A_001025_OS1417 = 533;
// 0001025(8) ОС1417 owner ДИСП70; ek5.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; ek5.be ВНЕШ
static const int A_001050_SHZNMBO = 552;
// 0001050(8) ШЗНМБО owner ДИСП70; ek5.be ВНЕШ
static const int A_001130_TMB = 600; // 0001130(8) ТМБ owner ДИСП70; ek5.be ВНЕШ
static const int A_001132_OZU = 602; // 0001132(8) ОЗУ owner ДИСП70; ek5.be ВНЕШ
static const int A_001133_TOB = 603; // 0001133(8) ТОБ owner ДИСП70; ek5.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; ek5.be ВНЕШ
static const int A_002000_TOP = 1024;
// 0002000(8) ТОП owner СОСТАВ; ek5.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; ek5.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; ek5.be ВНЕШ
static const int A_003273_MAKZ = 1723;
// 0003273(8) МАКЗ owner ДИСП70; ek5.be ВНЕШ
static const int A_003365_P17777 = 1781;
// 0003365(8) П17777 owner ДИСП70; ek5.be ВНЕШ
static const int A_003422_RAB600 = 1810;
// 0003422(8) РАБ600 owner ДИСП70; ek5.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; ek5.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; ek5.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; ek5.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; ek5.be ВНЕШ
static const int A_010046_R1 = 4134; // 0010046(8) R1 owner ЭКВВОД; ek5.be ВНЕШ
static const int A_010077_PR30 = 4159;
// 0010077(8) ПР30 owner ЭКВВОД; ek5.be ВНЕШ
static const int A_010102_AVOS1 = 4162;
// 0010102(8) АВОС1 owner ЭКВВОД; ek5.be ВНЕШ
static const int A_010347_KONETS = 4327;
// 0010347(8) КОНЕЦ owner ЭКВВОД; ek5.be ВНЕШ
static const int A_010442_E105G = 4386;
// 0010442(8) Э105Г owner ЭКВВОД; ek5.be ВНЕШ
static const int A_011151_OSHKA = 4713;
// 0011151(8) ОШКА owner ЭКВВОД; ek5.be ВНЕШ
static const int A_011256_KUSKB = 4782;
// 0011256(8) КУСКБ owner ЭКВВОД; ek5.be ВНЕШ
static const int A_011306_KAT = 4806;
// 0011306(8) КАТ owner ЭКВВОД; ek5.be ВНЕШ
static const int A_011307_KUSBK = 4807;
// 0011307(8) КУСБК owner ЭКВВОД; ek5.be ВНЕШ
static const int A_015364_SSY = 6900; // 0015364(8) ССЫ owner БОЭК1; ek5.be ВНЕШ
static const int A_015407_ISKVL = 6919;
// 0015407(8) ИСКВЛ owner БОЭК1; ek5.be ВНЕШ
static const int A_066655_UPRI = 28077;
// 0066655(8) УПРИ owner ХЛАМ; ek5.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; ek5.be ВНЕШ
static const int A_072072_STAROE = 29754;
// 0072072(8) СТАРОЕ owner КАЧКА; ek5.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; ek5.be ВНЕШ
static const int A_072355_AKTOP = 29933;
// 0072355(8) АКТОП owner КИТ; ek5.be ВНЕШ
static const int A_073434_KUSKI = 30492;
// 0073434(8) КУСКИ owner ДИСКИ; ek5.be ВНЕШ
static const int A_073457_KTOML = 30511;
// 0073457(8) КТОМЛ owner ДИСКИ; ek5.be ВНЕШ
static const long long W_0000 = 10995169787904;
// N_GEN 0075 ek5.lst:20 OBJECT 0240000314100000 [PROVED]
static const long long W_0001 = 2062859407646;
// N_GEN 0077 ek5.lst:22 OBJECT 0036011400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0002 = 123162113102155;
// N_GEN 0079 ek5.lst:24 OBJECT 3400175200050513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0003 = 135255969267712;
// N_GEN 0081 ek5.lst:26 OBJECT 3660167400100000 [PROVED]
static const long long W_0004 = 52776600923565;
// N_GEN 0083 ek5.lst:28 OBJECT 1400000243166655 [TESTED] N2 R:
// +ХЛАМ/УПРИ=066655 +extra 00000
static const long long W_0005 = 551615760787;
// N_GEN 0085 ek5.lst:30 OBJECT 0010015667104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0006 = 53326314247208;
// N_GEN 0087 ek5.lst:32 OBJECT 1410000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0007 = 135803362639872;
// N_GEN 0089 ek5.lst:34 OBJECT 3670145714100000 [PROVED]
static const long long W_0008 = 621034471424;
// N_GEN 0091 ek5.lst:36 OBJECT 0011023042400000 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0009 = 55250643968044;
// N_GEN 0094 ek5.lst:39 OBJECT 1444001300360054 [TESTED] N2 R: +literal 00100
// -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0010 = 20066338642695;
// N_GEN 0096 ek5.lst:41 OBJECT 0444001677115407 [TESTED] N2 R:
// +БОЭК1/ИСКВЛ=015407 +extra 00000
static const long long W_0011 = 20066253029377;
// N_GEN 0098 ek5.lst:43 OBJECT 0444001170440001 [PROVED]
static const long long W_0012 = 135253191590890;
// N_GEN 0100 ek5.lst:45 OBJECT 3660142634101752 [PROVED]
static const long long W_0013 = 135802974175232;
// N_GEN 0102 ek5.lst:47 OBJECT 3670143002200000 [PROVED]
static const long long W_0014 = 10995166905402;
// N_GEN 0104 ek5.lst:50 OBJECT 0240000301102072 [TESTED] N2 R:
// +КАЧКА/СТАРОЕ=072072 +extra 00000
static const long long W_0015 = 10995149955156;
// N_GEN 0106 ek5.lst:52 OBJECT 0240000200360124 [TESTED] N2 R: +literal 00100
// +СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0016 = 2062331991039;
// N_GEN 0108 ek5.lst:54 OBJECT 0036005444151777 [TESTED] N2 L: +literal 00100
// -СОСТАВ/ТБДТР=000024 +extra 60000
static const long long W_0017 = 158346838147075;
// N_GEN 0110 ek5.lst:56 OBJECT 4400177702400003 [TESTED] N2 L:
// +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
static const long long W_0018 = 133054136713216;
// N_GEN 0112 ek5.lst:58 OBJECT 3620142443400000 [PROVED]
static const long long W_0019 = 229249301663746;
// N_GEN 0114 ek5.lst:60 OBJECT 6410010314150002 [PROVED]
static const long long W_0020 = 52776608242420;
// N_GEN 0116 ek5.lst:62 OBJECT 1400000277115364 [TESTED] N2 R:
// +БОЭК1/ССЫ=015364 +extra 00000
static const long long W_0021 = 133054824579072;
// N_GEN 0118 ek5.lst:64 OBJECT 3620147543400000 [PROVED]
static const long long W_0022 = 133054640062464;
// N_GEN 0124 ek5.lst:70 OBJECT 3620146243500000 [PROVED]
static const long long W_0023 = 222101373715271;
// N_GEN 0126 ek5.lst:72 OBJECT 6240000137001507 [PROVED]
static const long long W_0024 = 2336613491949;
// N_GEN 0130 ek5.lst:76 OBJECT 0042001101062355 [TESTED] N2 R:
// +КИТ/АКТОП=072355 +extra 60000
static const long long W_0025 = 135803611415610;
// N_GEN 0132 ek5.lst:78 OBJECT 3670147601102072 [TESTED] N2 R:
// +КАЧКА/СТАРОЕ=072072 +extra 00000
static const long long W_0026 = 619724866318;
// N_GEN 0134 ek5.lst:82 OBJECT 0011011236601416 [TESTED] N2 L:
// +СОСТАВ/ЕОТКЛ=000112 +extra 10000
static const long long W_0027 = 170424285667337;
// N_GEN 0136 ek5.lst:84 OBJECT 4657777700420011 [PROVED]
static const long long W_0028 = 2062742061060;
// N_GEN 0138 ek5.lst:86 OBJECT 0036010500400004 [PROVED]
static const long long W_0029 = 2336613241165;
// N_GEN 0140 ek5.lst:88 OBJECT 0042001100110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0030 = 2199107798019;
// N_GEN 0142 ek5.lst:90 OBJECT 0040000502402003 [PROVED]
static const long long W_0031 = 70927497863235;
// N_GEN 0144 ek5.lst:92 OBJECT 2010103024120103 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0032 = 70377737420803;
// N_GEN 0146 ek5.lst:94 OBJECT 2000103002400003 [TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +extra 00000
static const long long W_0033 = 123711868936306;
// N_GEN 0149 ek5.lst:97 OBJECT 3410175200120162 [PROVED]
static const long long W_0034 = 135803292385432;
// N_GEN 0151 ek5.lst:99 OBJECT 3670145300100230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 00000
static const long long W_0035 = 53396215170025;
// N_GEN 0154 ek5.lst:102 OBJECT 1411010634001751 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 10000
static const long long W_0036 = 135254009487430;
// N_GEN 0156 ek5.lst:104 OBJECT 3660150714120106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 20000
static const long long W_0037 = 52777739912169;
// N_GEN 0158 ek5.lst:106 OBJECT 1400010634101751 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0038 = 345513185350;
// N_GEN 0160 ek5.lst:108 OBJECT 0005016214150106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 50000
static const long long W_0039 = 52777732571738;
// N_GEN 0162 ek5.lst:110 OBJECT 1400010600101132 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0040 = 757826847322;
// N_GEN 0164 ek5.lst:112 OBJECT 0013016200001132 [TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0041 = 559872520306;
// N_GEN 0166 ek5.lst:114 OBJECT 0010113300130162 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0042 = 10124788538;
// N_GEN 0168 ek5.lst:116 OBJECT 0000113337001472 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0043 = 53327555499765;
// N_GEN 0171 ek5.lst:119 OBJECT 1410011200113365 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0044 = 345513173066;
// N_GEN 0173 ek5.lst:121 OBJECT 0005016214120112 [TESTED] N2 R:
// +СОСТАВ/ЛИСОСТ=000112 +extra 20000
static const long long W_0045 = 648358699082;
// N_GEN 0175 ek5.lst:123 OBJECT 0011336514120112 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0046 = 52777807774522;
// N_GEN 0177 ek5.lst:125 OBJECT 1400011237001472 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0047 = 30375804929;
// N_GEN 0179 ek5.lst:127 OBJECT 0000342242400001 [TESTED] N2 L:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0048 = 53326313984357;
// N_GEN 0181 ek5.lst:129 OBJECT 1410000000110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0049 = 52776558723072;
// N_GEN 0183 ek5.lst:131 OBJECT 1400000002200000 [PROVED]
static const long long W_0050 = 580130636615;
// N_GEN 0184 ek5.lst:133 OBJECT 0010342236601507 [TESTED] N2 L:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0051 = 1307649900557;
// N_GEN 0186 ek5.lst:135 OBJECT 0023016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0052 = 1718000672833;
// N_GEN 0188 ek5.lst:137 OBJECT 0031000064360101 [PROVED]
static const long long W_0053 = 30366900237;
// N_GEN 0190 ek5.lst:139 OBJECT 0000342200420015 [TESTED] N2 L:
// +ДИСП70/РАБ600=003422 +extra 00000
static const long long W_0054 = 692788921321;
// N_GEN 0192 ek5.lst:141 OBJECT 0012051534001751 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0055 = 53326313984357;
// N_GEN 0194 ek5.lst:143 OBJECT 1410000000110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0056 = 2062581552105;
// N_GEN 0196 ek5.lst:147 OBJECT 0036007334151751 [PROVED]
static const long long W_0057 = 136352478330880;
// N_GEN 0198 ek5.lst:149 OBJECT 3700141102200000 [PROVED]
static const long long W_0058 = 133054824579072;
// N_GEN 0199 ek5.lst:151 OBJECT 3620147543400000 [PROVED]
static const long long W_0059 = 229249301663744;
// N_GEN 0201 ek5.lst:153 OBJECT 6410010314150000 [PROVED]
static const long long W_0060 = 136353149419520;
// N_GEN 0203 ek5.lst:155 OBJECT 3700146102200000 [PROVED]
static const long long W_0061 = 222101356938055;
// N_GEN 0204 ek5.lst:157 OBJECT 6240000037001507 [PROVED]
static const long long W_0062 = 4965955309642;
// N_GEN 0207 ek5.lst:160 OBJECT 0110207200110112 [TESTED] N2 L:
// +КАЧКА/СТАРОЕ=072072 +extra 00000
static const long long W_0063 = 135253060156415;
// N_GEN 0209 ek5.lst:162 OBJECT 3660141646575777 [TESTED] N2 R:
// +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
static const long long W_0064 = 2336613326917;
// N_GEN 0215 ek5.lst:168 OBJECT 0042001100360105 [PROVED]
static const long long W_0065 = 2199090503689;
// N_GEN 0217 ek5.lst:170 OBJECT 0040000400420011 [PROVED]
static const long long W_0066 = 624062234629;
// N_GEN 0219 ek5.lst:172 OBJECT 0011051500400005 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0067 = 70927766310979;
// N_GEN 0221 ek5.lst:174 OBJECT 2010105024150103 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0068 = 70378005234264;
// N_GEN 0223 ek5.lst:176 OBJECT 2000105000101130 [TESTED] N2 L:
// +ДИСП70/ШЗНМБО=001050 +extra 00000
static const long long W_0069 = 757826847320;
// N_GEN 0225 ek5.lst:178 OBJECT 0013016200001130 [TESTED] N2 R:
// +ДИСП70/ТМБ=001130 +extra 00000
static const long long W_0070 = 136352880984064;
// N_GEN 0227 ek5.lst:180 OBJECT 3700144102200000 [PROVED]
static const long long W_0071 = 551615760775;
// N_GEN 0230 ek5.lst:184 OBJECT 0010015667104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0072 = 10995174540219;
// N_GEN 0232 ek5.lst:186 OBJECT 0240000336201673 [PROVED]
static const long long W_0073 = 156130654322688;
// N_GEN 0234 ek5.lst:188 OBJECT 4340000014100000 [PROVED]
static const long long W_0074 = 136344307826688;
// N_GEN 0236 ek5.lst:190 OBJECT 3700044202200000 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0075 = 10995169787904;
// N_GEN 0239 ek5.lst:194 OBJECT 0240000314100000 [PROVED]
static const long long W_0076 = 2062960164868;
// N_GEN 0241 ek5.lst:196 OBJECT 0036012200400004 [PROVED]
static const long long W_0077 = 349158704060;
// N_GEN 0243 ek5.lst:198 OBJECT 0005051336601674 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0078 = 53326313984326;
// N_GEN 0245 ek5.lst:200 OBJECT 1410000000110506 [TESTED] N2 R:
// +ДИСП70/Е18П1=000506 +extra 10000
static const long long W_0079 = 80264356889520;
// N_GEN 0247 ek5.lst:202 OBJECT 2220000036601660 [PROVED]
static const long long W_0080 = 123162113220612;
// N_GEN 0249 ek5.lst:204 OBJECT 3400175200420004 [PROVED]
static const long long W_0081 = 689098654582;
// N_GEN 0251 ek5.lst:206 OBJECT 0012016136601566 [PROVED]
static const long long W_0082 = 551548651923;
// N_GEN 0253 ek5.lst:208 OBJECT 0010015267104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0083 = 10995166643232;
// N_GEN 0255 ek5.lst:212 OBJECT 0240000300102040 [TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0084 = 133055508283392;
// N_GEN 0257 ek5.lst:214 OBJECT 3620154623500000 [PROVED]
static const long long W_0085 = 558701215746;
// N_GEN 0260 ek5.lst:217 OBJECT 0010102514000002 [TESTED] N2 L:
// +ДИСП70/ОС1417=001025 +extra 00000
static const long long W_0086 = 53327488389272;
// N_GEN 0262 ek5.lst:219 OBJECT 1410010600110230 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0087 = 123918027350549;
// N_GEN 0264 ek5.lst:221 OBJECT 3413175200061025 [TESTED] N2 R:
// +ДИСП70/ОС1417=001025 +extra 60000
static const long long W_0088 = 222101390459822;
// N_GEN 0266 ek5.lst:223 OBJECT 6240000236701656 [PROVED]
static const long long W_0089 = 11012346511962;
// N_GEN 0269 ek5.lst:226 OBJECT 0240200300101132 [TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0090 = 52776599049194;
// N_GEN 0271 ek5.lst:228 OBJECT 1400000234051752 [PROVED]
static const long long W_0091 = 222101373682606;
// N_GEN 0273 ek5.lst:230 OBJECT 6240000136701656 [PROVED]
static const long long W_0092 = 123711872086086;
// N_GEN 0276 ek5.lst:233 OBJECT 3410175214130106 [TESTED] N2 R:
// +СОСТАВ/ЯЧЛИС=000106 +extra 30000
static const long long W_0093 = 52777735716938;
// N_GEN 0278 ek5.lst:235 OBJECT 1400010614100112 [TESTED] N2 L:
// +СОСТАВ/ЯЧЛИС=000106 +extra 00000
static const long long W_0094 = 648358658048;
// N_GEN 0280 ek5.lst:237 OBJECT 0011336514000000 [TESTED] N2 L:
// +ДИСП70/П17777=003365 +extra 10000
static const long long W_0095 = 123711872065536;
// N_GEN 0282 ek5.lst:239 OBJECT 3410175214060000 [PROVED]
static const long long W_0096 = 53464994453237;
// N_GEN 0284 ek5.lst:241 OBJECT 1412011200113365 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 20000
static const long long W_0097 = 53464997560394;
// N_GEN 0286 ek5.lst:243 OBJECT 1412011214000112 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 20000
static const long long W_0098 = 559863059434;
// N_GEN 0288 ek5.lst:245 OBJECT 0010113234051752 [TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0099 = 10100473856;
// N_GEN 0290 ek5.lst:247 OBJECT 0000113202200000 [TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0100 = 559879836650;
// N_GEN 0291 ek5.lst:249 OBJECT 0010113334051752 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0101 = 10124788653;
// N_GEN 0293 ek5.lst:251 OBJECT 0000113337001655 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0102 = 624082026498;
// N_GEN 0297 ek5.lst:255 OBJECT 0011051614000002 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0103 = 53327001935967;
// N_GEN 0299 ek5.lst:257 OBJECT 1410005100360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0104 = 624086266858;
// N_GEN 0301 ek5.lst:259 OBJECT 0011051634131752 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0105 = 53188921786370;
// N_GEN 0303 ek5.lst:261 OBJECT 1406000262400002 [PROVED]
static const long long W_0106 = 135805490824195;
// N_GEN 0306 ek5.lst:264 OBJECT 3670165602402003 [PROVED]
static const long long W_0107 = 559875620866;
// N_GEN 0308 ek5.lst:266 OBJECT 0010113314000002 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0108 = 123505723703297;
// N_GEN 0310 ek5.lst:268 OBJECT 3405175262400001 [PROVED]
static const long long W_0109 = 135805497541610;
// N_GEN 0313 ek5.lst:271 OBJECT 3670165634101752 [PROVED]
static const long long W_0110 = 2062141141033;
// N_GEN 0315 ek5.lst:273 OBJECT 0036004114130051 [TESTED] N2 L: +literal 00100
// -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0111 = 52777246032025;
// N_GEN 0317 ek5.lst:277 OBJECT 1400005100100231 [TESTED] N2 L:
// +СОСТАВ/ЯЧТР=000051 +extra 00000
static const long long W_0112 = 2062141132842;
// N_GEN 0319 ek5.lst:279 OBJECT 0036004114110052 [TESTED] N2 L: +literal 00100
// -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0113 = 52776561319978;
// N_GEN 0321 ek5.lst:281 OBJECT 1400000014120052 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧТР=000052 +extra 20000
static const long long W_0114 = 52777265954816;
// N_GEN 0323 ek5.lst:283 OBJECT 1400005214100000 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0115 = 2063185499114;
// N_GEN 0325 ek5.lst:285 OBJECT 0036013734051752 [TESTED] N2 L: +literal 00100
// +СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0116 = 2062141149226;
// N_GEN 0327 ek5.lst:287 OBJECT 0036004114150052 [TESTED] N2 L: +literal 00100
// -СОСТАВ/СДТ=000037 +extra 60000
static const long long W_0117 = 52777270903652;
// N_GEN 0329 ek5.lst:289 OBJECT 1400005237001544 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0118 = 123711869018188;
// N_GEN 0332 ek5.lst:292 OBJECT 3410175200360114 [PROVED]
static const long long W_0119 = 2199090385238;
// N_GEN 0334 ek5.lst:294 OBJECT 0040000400050526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0120 = 135805741850957;
// N_GEN 0336 ek5.lst:296 OBJECT 3670167500060515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 60000
static const long long W_0121 = 135805745004597;
// N_GEN 0338 ek5.lst:298 OBJECT 3670167514100065 [TESTED] N2 R:
// +БОЭК1/АРХМЛ=000065 +extra 00000
static const long long W_0122 = 70987954126852;
// N_GEN 0340 ek5.lst:300 OBJECT 2011005362400004 [PROVED]
static const long long W_0123 = 135805708304726;
// N_GEN 0343 ek5.lst:303 OBJECT 3670167300100526 [TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 00000
static const long long W_0124 = 52776564064225;
// N_GEN 0345 ek5.lst:305 OBJECT 1400000026477741 [PROVED]
static const long long W_0125 = 123711909789734;
// N_GEN 0347 ek5.lst:307 OBJECT 3410175434000046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0126 = 53326314070081;
// N_GEN 0349 ek5.lst:309 OBJECT 1410000000360101 [PROVED]
static const long long W_0127 = 2199124021248;
// N_GEN 0351 ek5.lst:311 OBJECT 0040000600310000 [PROVED]
static const long long W_0128 = 2063413149704;
// N_GEN 0353 ek5.lst:313 OBJECT 0036015500400010 [PROVED]
static const long long W_0129 = 62672169107485;
// N_GEN 0355 ek5.lst:315 OBJECT 1620000030100035 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0130 = 142800280654110;
// N_GEN 0357 ek5.lst:317 OBJECT 4036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0131 = 135255080173578;
// N_GEN 0359 ek5.lst:319 OBJECT 3660160700400012 [PROVED]
static const long long W_0132 = 2336532504576;
// N_GEN 0361 ek5.lst:321 OBJECT 0042000414120000 [PROVED]
static const long long W_0133 = 135255959830566;
// N_GEN 0363 ek5.lst:323 OBJECT 3660167334100046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0134 = 176610169847846;
// N_GEN 0365 ek5.lst:325 OBJECT 5012010234000046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0135 = 53326313992306;
// N_GEN 0367 ek5.lst:327 OBJECT 1410000000130162 [PROVED]
static const long long W_0136 = 52776566063998;
// N_GEN 0369 ek5.lst:329 OBJECT 1400000036201576 [PROVED]
static const long long W_0137 = 105003367825446;
// N_GEN 0371 ek5.lst:331 OBJECT 2770000034100046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0138 = 222101407204283;
// N_GEN 0373 ek5.lst:333 OBJECT 6240000336601673 [PROVED]
static const long long W_0139 = 1305677398054;
// N_GEN 0376 ek5.lst:336 OBJECT 0023000034000046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0140 = 123711868932248;
// N_GEN 0379 ek5.lst:341 OBJECT 3410175200110230 [TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0141 = 761501179973;
// N_GEN 0382 ek5.lst:344 OBJECT 0013051500360105 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 30000
static const long long W_0142 = 2199174373444;
// N_GEN 0384 ek5.lst:346 OBJECT 0040001100360104 [PROVED]
static const long long W_0143 = 222101390459835;
// N_GEN 0386 ek5.lst:348 OBJECT 6240000236701673 [PROVED]
static const long long W_0144 = 551548651923;
// N_GEN 0390 ek5.lst:352 OBJECT 0010015267104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0145 = 10995166906140;
// N_GEN 0392 ek5.lst:354 OBJECT 0240000301103434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0146 = 52776604925953;
// N_GEN 0394 ek5.lst:356 OBJECT 1400000262400001 [PROVED]
static const long long W_0147 = 551694753808;
// N_GEN 0397 ek5.lst:359 OBJECT 0010016344360020 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0148 = 186916985798626;
// N_GEN 0399 ek5.lst:361 OBJECT 5240000042477742 [PROVED]
static const long long W_0149 = 123162113386268;
// N_GEN 0403 ek5.lst:365 OBJECT 3400175201123434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 20000
static const long long W_0150 = 123780596433818;
// N_GEN 0405 ek5.lst:367 OBJECT 3411175236601632 [PROVED]
static const long long W_0151 = 123711869018177;
// N_GEN 0407 ek5.lst:369 OBJECT 3410175200360101 [PROVED]
static const long long W_0152 = 187466757243797;
// N_GEN 0409 ek5.lst:371 OBJECT 5250000136201625 [PROVED]
static const long long W_0153 = 157779926713262;
// N_GEN 0411 ek5.lst:373 OBJECT 4370000037001656 [PROVED]
static const long long W_0154 = 11012346775324;
// N_GEN 0414 ek5.lst:376 OBJECT 0240200301103434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0155 = 123849308112668;
// N_GEN 0416 ek5.lst:378 OBJECT 3412175201003434 [TESTED] N2 R:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0156 = 2336529440833;
// N_GEN 0418 ek5.lst:380 OBJECT 0042000400360101 [PROVED]
static const long long W_0157 = 2199110438917;
// N_GEN 0420 ek5.lst:382 OBJECT 0040000514450005 [PROVED]
static const long long W_0158 = 2336529354866;
// N_GEN 0422 ek5.lst:384 OBJECT 0042000400110162 [PROVED]
static const long long W_0159 = 689107492926;
// N_GEN 0424 ek5.lst:386 OBJECT 0012016200360076 [PROVED]
static const long long W_0160 = 2199131291686;
// N_GEN 0426 ek5.lst:388 OBJECT 0040000634100046 [TESTED] N2 R:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0161 = 107615578279965;
// N_GEN 0429 ek5.lst:391 OBJECT 3036006424150035 [TESTED] N2 R:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
static const long long W_0162 = 87961424134182;
// N_GEN 0431 ek5.lst:393 OBJECT 2400003534100046 [TESTED] N2 L:
// +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
static const long long W_0163 = 624028680198;
// N_GEN 0433 ek5.lst:395 OBJECT 0011051300400006 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0164 = 123695695781954;
// N_GEN 0435 ek5.lst:397 OBJECT 3410004600360102 [TESTED] N2 L:
// +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0165 = 2199110438917;
// N_GEN 0437 ek5.lst:399 OBJECT 0040000514450005 [PROVED]
static const long long W_0166 = 2336613326900;
// N_GEN 0439 ek5.lst:401 OBJECT 0042001100360064 [PROVED]
static const long long W_0167 = 123162113220618;
// N_GEN 0441 ek5.lst:403 OBJECT 3400175200420012 [PROVED]
static const long long W_0168 = 124055472924462;
// N_GEN 0443 ek5.lst:407 OBJECT 3415175231263456 [TESTED] N2 R:
// +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
static const long long W_0169 = 88855244963897;
// N_GEN 0445 ek5.lst:409 OBJECT 2415007124000071 [TESTED] N2 L:
// +ДИСП70/ОБЩТОМ=000071 +extra 50000
static const long long W_0170 = 53327408713787;
// N_GEN 0447 ek5.lst:411 OBJECT 1410010120150073 [TESTED] N2 L:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0171 = 52777651830824;
// N_GEN 0449 ek5.lst:413 OBJECT 1400010114100050 [TESTED] N2 L:
// +ДИСП70/МДР=000101 +extra 00000
static const long long W_0172 = 71263090376744;
// N_GEN 0451 ek5.lst:415 OBJECT 2015007314000050 [TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0173 = 10995179847680;
// N_GEN 0453 ek5.lst:417 OBJECT 0240000362400000 [PROVED]
static const long long W_0174 = 551548651911;
// N_GEN 0456 ek5.lst:420 OBJECT 0010015267104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0175 = 10995174736827;
// N_GEN 0458 ek5.lst:422 OBJECT 0240000337001673 [PROVED]
static const long long W_0176 = 559863825331;
// N_GEN 0461 ek5.lst:425 OBJECT 0010113237001663 [TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0177 = 559880602551;
// N_GEN 0463 ek5.lst:427 OBJECT 0010113337001667 [TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0178 = 4978344984866;
// N_GEN 0465 ek5.lst:429 OBJECT 0110343437000442 [TESTED] N2 L:
// +ДИСКИ/КУСКИ=073434 +extra 00000
static const long long W_0179 = 2062258536448;
// N_GEN 0467 ek5.lst:431 OBJECT 0036005014000000 [PROVED]
static const long long W_0180 = 53327555499765;
// N_GEN 0469 ek5.lst:433 OBJECT 1410011200113365 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0181 = 414014558208;
// N_GEN 0471 ek5.lst:435 OBJECT 0006014514150000 [PROVED]
static const long long W_0182 = 136344307826688;
// N_GEN 0473 ek5.lst:437 OBJECT 3700044202200000 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0183 = 2062258536448;
// N_GEN 0474 ek5.lst:439 OBJECT 0036005014000000 [PROVED]
static const long long W_0184 = 53327018713183;
// N_GEN 0476 ek5.lst:441 OBJECT 1410005200360137 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧТР=000052 +extra 00000
static const long long W_0185 = 621042229353;
// N_GEN 0478 ek5.lst:443 OBJECT 0011023100060151 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0186 = 53669919457570;
// N_GEN 0480 ek5.lst:445 OBJECT 1415000037000442 [TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0187 = 2336671662370;
// N_GEN 0483 ek5.lst:448 OBJECT 0042001437000442 [TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0188 = 116548811096130;
// N_GEN 0487 ek5.lst:452 OBJECT 3240004237000102 [TESTED] N2 R:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0189 = 116549029199938;
// N_GEN 0490 ek5.lst:455 OBJECT 3240005737000102 [TESTED] N2 R:
// +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0190 = 53326313984122;
// N_GEN 0492 ek5.lst:457 OBJECT 1410000000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0191 = 2199174271090;
// N_GEN 0494 ek5.lst:459 OBJECT 0040001100050162 [TESTED] N2 R:
// +ДИСП70/МИНЗ=000162 +extra 50000
static const long long W_0192 = 135800037594811;
// N_GEN 0496 ek5.lst:461 OBJECT 3670115100053273 [TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0193 = 135250291228738;
// N_GEN 0498 ek5.lst:463 OBJECT 3660115144100102 [TESTED] N2 L:
// +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0194 = 688846995746;
// N_GEN 0500 ek5.lst:465 OBJECT 0012014236600442 [TESTED] N2 L:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0195 = 53326314070125;
// N_GEN 0502 ek5.lst:467 OBJECT 1410000000360155 [PROVED]
static const long long W_0196 = 135256137048209;
// N_GEN 0504 ek5.lst:471 OBJECT 3660170600120221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 20000
static const long long W_0197 = 629002699722;
// N_GEN 0506 ek5.lst:473 OBJECT 0011116336701712 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0198 = 4966115741762;
// N_GEN 0508 ek5.lst:475 OBJECT 0110210344110102 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0199 = 135244795913140;
// N_GEN 0510 ek5.lst:477 OBJECT 3660044201121664 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0200 = 135244805670034;
// N_GEN 0512 ek5.lst:479 OBJECT 3660044246302222 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0201 = 550820905250;
// N_GEN 0514 ek5.lst:481 OBJECT 0010007737000442 [TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0202 = 10995166642176;
// N_GEN 0519 ek5.lst:486 OBJECT 0240000300100000 [PROVED]
static const long long W_0203 = 123162127534414;
// N_GEN 0521 ek5.lst:488 OBJECT 3400175267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0204 = 10995166732344;
// N_GEN 0523 ek5.lst:490 OBJECT 0240000300360070 [PROVED]
static const long long W_0205 = 2199191150654;
// N_GEN 0525 ek5.lst:492 OBJECT 0040001200360076 [PROVED]
static const long long W_0206 = 124050164724102;
// N_GEN 0527 ek5.lst:494 OBJECT 3415125600130606 [TESTED] N2 L:
// +ЭКВВОД/КУСКБ=011256 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0207 = 133041971036160;
// N_GEN 0529 ek5.lst:496 OBJECT 3620007733100000 [TESTED] N2 L:
// +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0208 = 81364007944066;
// N_GEN 0531 ek5.lst:498 OBJECT 2240001062477602 [PROVED]
static const long long W_0209 = 178464548782080;
// N_GEN 0533 ek5.lst:500 OBJECT 5045000402200000 [PROVED]
static const long long W_0210 = 70918620618752;
// N_GEN 0534 ek5.lst:502 OBJECT 2010000714120000 [PROVED]
static const long long W_0211 = 620899271642;
// N_GEN 0536 ek5.lst:504 OBJECT 0011022036601732 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 10000
static const long long W_0212 = 81913758417874;
// N_GEN 0538 ek5.lst:506 OBJECT 2250001036201722 [PROVED]
static const long long W_0213 = 228148663353344;
// N_GEN 0540 ek5.lst:508 OBJECT 6370000002200000 [PROVED]
static const long long W_0214 = 123706984401230;
// N_GEN 0541 ek5.lst:510 OBJECT 3410130667104516 [TESTED] N2 L:
// +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0215 = 10995173983210;
// N_GEN 0543 ek5.lst:512 OBJECT 0240000334101752 [PROVED]
static const long long W_0216 = 135244810062158;
// N_GEN 0545 ek5.lst:514 OBJECT 3660044267104516 [TESTED] N2 L:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0217 = 549763940642;
// N_GEN 0547 ek5.lst:516 OBJECT 0010000037000442 [TESTED] N2 R:
// +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0218 = 70918600691796;
// N_GEN 0549 ek5.lst:518 OBJECT 2010000600110124 [PROVED]
static const long long W_0219 = 135256376115207;
// N_GEN 0551 ek5.lst:520 OBJECT 3660172420100007 [PROVED]
static const long long W_0220 = 2062946443264;
// N_GEN 0553 ek5.lst:522 OBJECT 0036012114120000 [PROVED]
static const long long W_0221 = 620530205652;
// N_GEN 0555 ek5.lst:524 OBJECT 0011017236701724 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0222 = 123711876989924;
// N_GEN 0557 ek5.lst:526 OBJECT 3410175236701744 [PROVED]
static const long long W_0223 = 9895619103054;
// N_GEN 0559 ek5.lst:529 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0224 = 10995166732344;
// N_GEN 0560 ek5.lst:530 OBJECT 0240000300360070 [PROVED]
static const long long W_0225 = 2199157596222;
// N_GEN 0562 ek5.lst:532 OBJECT 0040001000360076 [PROVED]
static const long long W_0226 = 124050584154502;
// N_GEN 0564 ek5.lst:536 OBJECT 3415130700130606 [TESTED] N2 L:
// +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
static const long long W_0227 = 123162128583294;
// N_GEN 0566 ek5.lst:538 OBJECT 3400175273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0228 = 10995175587840;
// N_GEN 0569 ek5.lst:541 OBJECT 0240000342200000 [PROVED]
static const long long W_0229 = 211658127115220;
// N_GEN 0571 ek5.lst:543 OBJECT 6010017736601724 [PROVED]
static const long long W_0230 = 52776565507050;
// N_GEN 0573 ek5.lst:545 OBJECT 1400000034101752 [PROVED]
static const long long W_0231 = 135243820206414;
// N_GEN 0575 ek5.lst:547 OBJECT 3660034767104516 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0232 = 136343317970944;
// N_GEN 0577 ek5.lst:549 OBJECT 3700034702200000 [TESTED] N2 L:
// +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
static const long long W_0233 = 0;
// N_GEN ek5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN ek5.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 268369920;
// N_GEN 0582 ek5.lst:555 OBJECT 0000001777600000 [PROVED]
static const long long W_0236 = 262705969627136;
// N_GEN 0583 ek5.lst:556 OBJECT 7356700000000000 [PROVED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // === SECTION: Э176 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST ek5.lst:20 N_GEN 0075 КОМАНДА 00 24 00003  Э176   УИА   3
// GENERATED/FROM-LST ek5.lst:21 N_GEN 0076 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314100000
    // TEXT + _ 3 Р 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST ek5.lst:22 N_GEN 0077 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST ek5.lst:23 N_GEN 0078 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110436
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST ek5.lst:24 N_GEN 0079 КОМАНДА 07 000 1752 10352  ЗП    РАБ
// GENERATED/FROM-LST ek5.lst:25 N_GEN 0080 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400175200050513
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST ek5.lst:26 N_GEN 0081 КОМАНДА 07 26 01674 10274 ПО АВО42
// НЕВЕРНЫЙ НОМЕР РАБОТЫ
// GENERATED/FROM-LST ek5.lst:27 N_GEN 0082 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660167400100000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST ek5.lst:28 N_GEN 0083 КОМАНДА 03 000 0002 ЗП 2(М3) ОБНУЛИЛ
// РМР МАТЕМАТИКА
// GENERATED/FROM-LST ek5.lst:29 N_GEN 0084 КОМАНДА 10 31  0000  ПВ    УПРИ(М10)
// GENERATED/N2 R: +ХЛАМ/УПРИ=066655 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000243166655
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST ek5.lst:30 N_GEN 0085 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ek5.lst:31 N_GEN 0086 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104623
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST ek5.lst:32 N_GEN 0087 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek5.lst:33 N_GEN 0088 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000001112050
    // TEXT Р 0^ _ 4 ×^ И
    emit_text_word(TEXT_01, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST ek5.lst:34 N_GEN 0089 КОМАНДА 07 27 01457 10057 ПЕ ШКАЛА
// GENERATED/FROM-LST ek5.lst:35 N_GEN 0090 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670145714100000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST ek5.lst:36 N_GEN 0091 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST ek5.lst:37 N_GEN 0092 КОМАНДА 10 24 00000 УИА 0(М10)
// ПРИЗНАК ОТКАЗА ОТ ОДНОГО ЛИСТА
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023042400000
    // TEXT _ ⏨^ ]^ +^ _ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST ek5.lst:39 N_GEN 0094 КОМАНДА 03 044 0013  УИИ   М13(М3)
// GENERATED/FROM-LST ek5.lst:40 N_GEN 0095 КОМАНДА 00 036 0000  СДА   64-ТБДТР
// GENERATED/N2 R: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001300360054
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST ek5.lst:41 N_GEN 0096 КОМАНДА 01 044 0016  УИИ   М16(М1)
// GENERATED/FROM-LST ek5.lst:42 N_GEN 0097 КОМАНДА 17 31 0000 ПВ ИСКВЛ(М17)
// GENERATED/N2 R: +БОЭК1/ИСКВЛ=015407 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444001677115407
    // TEXT ( F . ␤^ ’^ 7
    emit_text_word(TEXT_03, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST ek5.lst:43 N_GEN 0098 КОМАНДА 01 044 0011  УИИ   М11(М1)
// GENERATED/FROM-LST ek5.lst:44 N_GEN 0099 КОМАНДА 16 044 0001  УИИ   М1(М16)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001170440001
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST ek5.lst:45 N_GEN 0100 КОМАНДА 07 26 01426 10026 ПО НЕТВЛ
// НЕТ ВИРТУАЛЬНОГО ЛИСТА
// GENERATED/FROM-LST ek5.lst:46 N_GEN 0101 КОМАНДА 07 010 1752 10352  СЧ    РАБ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660142634101752
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST ek5.lst:47 N_GEN 0102 КОМАНДА 07 27 01430 10030 ПЕ НЕНОЛЬ
// COMMENT-SOURCE ek5.be:33 N РАБ = 0   ЗАПРОС СВЕДЕНИЙ О ВИРТ.ЛИСТАХ
// PROVENANCE lst-code PROVED  OBJECT 3670143002200000
    emit_word(W_0013, f);
    // === SECTION: ВКЛЛИС ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST ek5.lst:50 N_GEN 0104 КОМАНДА 00 24 00003  ВКЛЛИС УИА   3
// GENERATED/FROM-LST ek5.lst:51 N_GEN 0105 КОМАНДА 00 010 0000  СЧ    СТАРОЕ
// GENERATED/N2 R: +КАЧКА/СТАРОЕ=072072 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000301102072
    // TEXT + _ 3 4 4^ Ы
    emit_text_word(TEXT_04, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST ek5.lst:52 N_GEN 0106 КОМАНДА 00 24 00002  УИА   2
// GENERATED/FROM-LST ek5.lst:53 N_GEN 0107 КОМАНДА 00 036 0000  СДА   64+ТБДТР
// GENERATED/N2 R: +literal 00100 +СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000200360124
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST ek5.lst:54 N_GEN 0108 КОМАНДА 00 036 0000  СДА   64-ТБДТР
// GENERATED/FROM-LST ek5.lst:55 N_GEN 0109 КОМАНДА 11 015 0000 ИЛИ ТОП-1(М11)
// GENERATED/N2 L: +literal 00100 -СОСТАВ/ТБДТР=000024 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005444151777
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST ek5.lst:56 N_GEN 0110 КОМАНДА 11 000 0000 ЗП ТОП-1(М11)
// GENERATED/FROM-LST ek5.lst:57 N_GEN 0111 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +СОСТАВ/ТОП=002000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4400177702400003
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST ek5.lst:58 N_GEN 0112 КОМАНДА 07 22 01424 10024 МОДА ВССЫ
// GENERATED/FROM-LST ek5.lst:59 N_GEN 0113 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620142443400000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST ek5.lst:60 N_GEN 0114 КОМАНДА 15 010 0103  СЧ    Е48(М15)
// GENERATED/FROM-LST ek5.lst:61 N_GEN 0115 КОМАНДА 03 015 0002  ИЛИ   2(М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010314150002
    // TEXT ∨^ 0^ J Р ∨^ 2
    emit_text_word(TEXT_05, f);
    // === SECTION: ВССЫ ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST ek5.lst:62 N_GEN 0116 КОМАНДА 03 000 0002 ВССЫ ЗП 2(М3)
// GENERATED/FROM-LST ek5.lst:63 N_GEN 0117 КОМАНДА 17 31  0000  ПВ    ССЫ(М17)
// GENERATED/N2 R: +БОЭК1/ССЫ=015364 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000277115364
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST ek5.lst:64 N_GEN 0118 КОМАНДА 07 22 01475 10075 МОДА КОТ0
// GENERATED/FROM-LST ek5.lst:65 N_GEN 0119 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620147543400000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST ek5.lst:70 N_GEN 0124 КОМАНДА 07 22 01462 10062 МОДА
// СЛЛИСТ
// GENERATED/FROM-LST ek5.lst:71 N_GEN 0125 КОМАНДА 10 35 00000  ПИНО  (М10)
// COMMENT-SOURCE ek5.be:51 НЕТ ВИРТУАЛЬНОГО ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 3620146243500000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST ek5.lst:72 N_GEN 0126 КОМАНДА 14 24 00001 УИА 1(М14) СМ:=1
// GENERATED/FROM-LST ek5.lst:73 N_GEN 0127 КОМАНДА 07 30 01507 10107 ПБ ГАШЕ5
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000137001507
    // TEXT V^ _ 1 ␤ 3 R
    emit_text_word(TEXT_06, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST ek5.lst:76 N_GEN 0130 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ek5.lst:77 N_GEN 0131 КОМАНДА 00 006 0000  ВЧОБ  АКТОП
// GENERATED/N2 R: +КИТ/АКТОП=072355 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001101062355
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST ek5.lst:78 N_GEN 0132 КОМАНДА 07 27 01476 10076 ПЕ НАМБ
// ЛИСТ ОТКАЧАН
// GENERATED/FROM-LST ek5.lst:81 N_GEN 0133 КОМАНДА 00 010 0000  СЧ    СТАРОЕ
// GENERATED/N2 R: +КАЧКА/СТАРОЕ=072072 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670147601102072
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST ek5.lst:82 N_GEN 0134 КОМАНДА 00 011 0000  И     ЕОТКЛ
// GENERATED/FROM-LST ek5.lst:83 N_GEN 0135 КОМАНДА 07 26 01416 10016 ПО ВКЛЛИС
// С ПРИПИСКИ НЕ СНИМАТЬ
// GENERATED/N2 L: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011011236601416
    emit_word(W_0026, f);
    // === SECTION: НЕПРИП ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST ek5.lst:84 N_GEN 0136 КОМАНДА 11 25 77777 НЕПРИП СЛИА
// -1(М11)
// GENERATED/FROM-LST ek5.lst:85 N_GEN 0137 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777700420011
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST ek5.lst:86 N_GEN 0138 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST ek5.lst:87 N_GEN 0139 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500400004
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST ek5.lst:88 N_GEN 0140 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ek5.lst:89 N_GEN 0141 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001100110515
    // TEXT 2 А 9 _ ↑^ ‾
    emit_text_word(TEXT_07, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST ek5.lst:90 N_GEN 0142 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST ek5.lst:91 N_GEN 0143 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502402003
    // TEXT 2 _ 5 + 4 3
    emit_text_word(TEXT_08, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST ek5.lst:92 N_GEN 0144 КОМАНДА 04 010 0000 СЧ ТЗФСТР(М4)
// GENERATED/FROM-LST ek5.lst:93 N_GEN 0145 КОМАНДА 05 012 0103  НТЖ   Е48(М5)
// GENERATED/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010103024120103
    // TEXT F 2^ ] ∨ А^ J
    emit_text_word(TEXT_09, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST ek5.lst:94 N_GEN 0146 КОМАНДА 04 000 0000 ЗП ТЗФСТР(М4)
// ОСВОБОДИЛИ ЛИСТ
// GENERATED/FROM-LST ek5.lst:95 N_GEN 0147 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +ДИСП70/ТЗФСТР=001030 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000103002400003
    // TEXT F 2 ] + _ 3
    emit_text_word(TEXT_10, f);
    // === SECTION: ИЗМИПЗ ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST ek5.lst:97 N_GEN 0149 КОМАНДА 07 010 1752 10352 ИЗМИПЗ СЧ
// РАБ
// GENERATED/FROM-LST ek5.lst:98 N_GEN 0150 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410175200120162
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST ek5.lst:99 N_GEN 0151 КОМАНДА 07 27 01453 10053 ПЕ РЕСЗАД
// N РАБ = 2; ЛИСТ В РЕСУРС ЗАДАЧИ
// GENERATED/FROM-LST ek5.lst:101 N_GEN 0153 КОМАНДА 00 010 0000  СЧ    П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 00000
// COMMENT-SOURCE ek5.be:82 N РАБ = 1; ОТКАЗ ОТ ДОП ЛИСТА В ПОЛЬЗУ ОС
// PROVENANCE lst-reloc TESTED  OBJECT 3670145300100230
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST ek5.lst:102 N_GEN 0154 КОМАНДА 03 011 0000 И ЯЧЛИС(М3)
// GENERATED/FROM-LST ek5.lst:103 N_GEN 0155 КОМАНДА 07 000 1751 10351 ЗП РАБ1
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1411010634001751
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST ek5.lst:104 N_GEN 0156 КОМАНДА 07 26 01507 10107 ПО ГАШЕ5
// GENERATED/FROM-LST ek5.lst:105 N_GEN 0157 КОМАНДА 03 012 0000 НТЖ ЯЧЛИС(М3)
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660150714120106
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST ek5.lst:106 N_GEN 0158 КОМАНДА 03 000 0000 ЗП ЯЧЛИС(М3)
// GENERATED/FROM-LST ek5.lst:107 N_GEN 0159 КОМАНДА 07 010 1751 10351 СЧ РАБ1
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010634101751
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST ek5.lst:108 N_GEN 0160 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST ek5.lst:109 N_GEN 0161 КОМАНДА 03 015 0000 ИЛИ ЯЧЛИС(М3)
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005016214150106
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST ek5.lst:110 N_GEN 0162 КОМАНДА 03 000 0000 ЗП ЯЧЛИС(М3)
// ОЗУ В ПАСП. := ОЗУ В ПАСП. -1
// GENERATED/FROM-LST ek5.lst:111 N_GEN 0163 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010600101132
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST ek5.lst:112 N_GEN 0164 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ek5.lst:113 N_GEN 0165 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200001132
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST ek5.lst:114 N_GEN 0166 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST ek5.lst:115 N_GEN 0167 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113300130162
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST ek5.lst:116 N_GEN 0168 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST ek5.lst:117 N_GEN 0169 КОМАНДА 07 30 01472 10072 ПБ КОНОЧ
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113337001472
    // TEXT _ 2 ! ␤ 3 Ы
    emit_text_word(TEXT_11, f);
    // === SECTION: РЕСЗАД ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST ek5.lst:119 N_GEN 0171 КОМАНДА 03 010 0000 РЕСЗАД СЧ
// ЛИСОСТ(М3)
// GENERATED/FROM-LST ek5.lst:120 N_GEN 0172 КОМАНДА 00 011 0000  И     П17777
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17777=003365 +extra 10000
// COMMENT-SOURCE ek5.be:100 N РАБ = 2; ОТКАЗ ОТ ДОП.ЛИСТА В ПОЛЬЗУ ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 1410011200113365
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST ek5.lst:121 N_GEN 0173 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST ek5.lst:122 N_GEN 0174 КОМАНДА 03 012 0000 НТЖ ЛИСОСТ(М3)
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005016214120112
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST ek5.lst:123 N_GEN 0175 КОМАНДА 00 011 0000  И     П17777
// GENERATED/FROM-LST ek5.lst:124 N_GEN 0176 КОМАНДА 03 012 0000 НТЖ ЛИСОСТ(М3)
// GENERATED/N2 L: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336514120112
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST ek5.lst:125 N_GEN 0177 КОМАНДА 03 000 0000 ЗП ЛИСОСТ(М3)
// GENERATED/FROM-LST ek5.lst:126 N_GEN 0178 КОМАНДА 07 30 01472 10072 ПБ КОНОЧ
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400011237001472
    // TEXT Р _ V ␤ 3 Ы
    emit_text_word(TEXT_12, f);
    // === SECTION: ШКАЛА ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST ek5.lst:127 N_GEN 0179 КОМАНДА 00 000 0000 ШКАЛА ЗП РАБ600
// GENERATED/FROM-LST ek5.lst:128 N_GEN 0180 КОМАНДА 10 24 00001 УИА 1(М10)
// ПРИЗНАК ИСКЛЮЧ.ПО ШКАЛЕ
// GENERATED/N2 L: +ДИСП70/РАБ600=003422 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000342242400001
    // TEXT _ 7 ( +^ _ 1
    emit_text_word(TEXT_13, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST ek5.lst:129 N_GEN 0181 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek5.lst:130 N_GEN 0182 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110545
    emit_word(W_0048, f);
    // === SECTION: ЗАПСМ ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST ek5.lst:131 N_GEN 0183 КОМАНДА 03 000 0000 ЗАПСМ ЗП (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000002200000
    // TEXT Р _ _ 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: СЛЛИСТ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST ek5.lst:133 N_GEN 0184 КОМАНДА 00 010 0000 СЛЛИСТ СЧ
// РАБ600
// GENERATED/FROM-LST ek5.lst:134 N_GEN 0185 КОМАНДА 07 26 01507 10107 ПО ГАШЕ5
// ВСЕ ЛИСТЫ ИСКЛЮЧИЛИ
// GENERATED/N2 L: +ДИСП70/РАБ600=003422 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010342236601507
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST ek5.lst:135 N_GEN 0186 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST ek5.lst:136 N_GEN 0187 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400015
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST ek5.lst:137 N_GEN 0188 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST ek5.lst:138 N_GEN 0189 КОМАНДА 15 036 0101 СДА 64+1(М15)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000064360101
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST ek5.lst:139 N_GEN 0190 КОМАНДА 00 000 0000  ЗП    РАБ600
// GENERATED/FROM-LST ek5.lst:140 N_GEN 0191 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ДИСП70/РАБ600=003422 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000342200420015
    // TEXT _ 7 ( 2 А ,
    emit_text_word(TEXT_15, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST ek5.lst:141 N_GEN 0192 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST ek5.lst:142 N_GEN 0193 КОМАНДА 07 000 1751 10351 ЗП РАБ1
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051534001751
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST ek5.lst:143 N_GEN 0194 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek5.lst:146 N_GEN 0195 КОМАНДА 00 011 0000 И П177 ВЫРЕЗАЛ
// МОДИФИКАЧИЮ
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110545
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST ek5.lst:147 N_GEN 0196 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST ek5.lst:148 N_GEN 0197 КОМАНДА 07 015 1751 10351 ИЛИ РАБ1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007334151751
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST ek5.lst:149 N_GEN 0198 КОМАНДА 07 30 01411 10011 ПБ ИСКЛИС
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700141102200000
    emit_word(W_0057, f);
    // === SECTION: КОНОЧ ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST ek5.lst:151 N_GEN 0199 КОМАНДА 07 22 01475 10075 КОНОЧ
// МОДА КОТ0
// GENERATED/FROM-LST ek5.lst:152 N_GEN 0200 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620147543400000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST ek5.lst:153 N_GEN 0201 КОМАНДА 15 010 0103  СЧ    Е48(М15)
// GENERATED/FROM-LST ek5.lst:154 N_GEN 0202 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010314150000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST ek5.lst:155 N_GEN 0203 КОМАНДА 07 30 01461 10061 ПБ ЗАПСМ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700146102200000
    emit_word(W_0060, f);
    // === SECTION: КОТ0 ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST ek5.lst:157 N_GEN 0204 КОМАНДА 14 24 00000 КОТ0 УИА 0(М14)
// GENERATED/FROM-LST ek5.lst:158 N_GEN 0205 КОМАНДА 07 30 01507 10107 ПБ ГАШЕ5
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000037001507
    emit_word(W_0061, f);
    // === SECTION: НАМБ ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST ek5.lst:160 N_GEN 0207 КОМАНДА 00 010 0000 НАМБ СЧ СТАРОЕ
// GENERATED/FROM-LST ek5.lst:161 N_GEN 0208 КОМАНДА 00 011 0000  И     ЕОТКЛ
// GENERATED/N2 L: +КАЧКА/СТАРОЕ=072072 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕОТКЛ=000112 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110207200110112
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST ek5.lst:162 N_GEN 0209 КОМАНДА 07 26 01416 10016 ПО ВКЛЛИС
// СВС: ПЕ ОЛНМБ
// GENERATED/FROM-LST ek5.lst:167 N_GEN 0214 КОМАНДА 11-25 00001 СЛИА
// ТОП-ТБД-1(М11)
// GENERATED/N2 R: +СОСТАВ/ТОП=002000 -СОСТАВ/ТБД=004000 +extra 00000
// COMMENT-SOURCE ek5.be:140 СЧ Е48(М16)
// COMMENT-SOURCE ek5.be:141 ИЛИ ЛИСТМБ(М3)
// COMMENT-SOURCE ek5.be:142 ЗП ЛИСТМБ(М3)
// COMMENT-SOURCE ek5.be:143 ОЛНМБ НОП
// PROVENANCE lst-reloc TESTED  OBJECT 3660141646575777
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST ek5.lst:168 N_GEN 0215 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ek5.lst:169 N_GEN 0216 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001100360105
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST ek5.lst:170 N_GEN 0217 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST ek5.lst:171 N_GEN 0218 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400420011
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST ek5.lst:172 N_GEN 0219 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST ek5.lst:173 N_GEN 0220 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400005
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST ek5.lst:174 N_GEN 0221 КОМАНДА 04 010 0000 СЧ ШЗНМБО(М4)
// GENERATED/FROM-LST ek5.lst:175 N_GEN 0222 КОМАНДА 05 015 0103  ИЛИ   Е48(М5)
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010105024150103
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST ek5.lst:176 N_GEN 0223 КОМАНДА 04 000 0000 ЗП ШЗНМБО(М4)
// GENERATED/FROM-LST ek5.lst:177 N_GEN 0224 КОМАНДА 00 010 0000  СЧ    ТМБ
// GENERATED/N2 L: +ДИСП70/ШЗНМБО=001050 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2000105000101130
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST ek5.lst:178 N_GEN 0225 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST ek5.lst:179 N_GEN 0226 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016200001130
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST ek5.lst:180 N_GEN 0227 КОМАНДА 07 30 01441 10041 ПБ ИЗМИПЗ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700144102200000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST ek5.lst:184 N_GEN 0230 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST ek5.lst:185 N_GEN 0231 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104607
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST ek5.lst:186 N_GEN 0232 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:187 N_GEN 0233 КОМАНДА 07 22 01673 10273 МОДА
// КОТМ14
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336201673
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST ek5.lst:188 N_GEN 0234 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST ek5.lst:189 N_GEN 0235 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4340000014100000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST ek5.lst:190 N_GEN 0236 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek5.be:168 ЭК-КОД ДОЗАКАЗА РАБОЧЕЙ ПАМЯТИ
// PROVENANCE lst-reloc TESTED  OBJECT 3700044202200000
    emit_word(W_0074, f);
    // === SECTION: Э177 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST ek5.lst:194 N_GEN 0239 КОМАНДА 00 24 00003  Э177   УИА   3
// GENERATED/FROM-LST ek5.lst:195 N_GEN 0240 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314100000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST ek5.lst:196 N_GEN 0241 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST ek5.lst:197 N_GEN 0242 КОМАНДА 00 040 0004 УИ М4 М4 := ТИП
// ПАМЯТИ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012200400004
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST ek5.lst:198 N_GEN 0243 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/FROM-LST ek5.lst:199 N_GEN 0244 КОМАНДА 07 26 01674 10274 ПО АВО42
// ОШ. В ИНФ.СЛОВЕ ЭК-КОДА
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005051336601674
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST ek5.lst:200 N_GEN 0245 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek5.lst:201 N_GEN 0246 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110506
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST ek5.lst:202 N_GEN 0247 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST ek5.lst:203 N_GEN 0248 КОМАНДА 07 26 01660 10260 ПО ДАЙРЕС
// ЗАПРОС РЕСУРСА
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000036601660
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST ek5.lst:204 N_GEN 0249 КОМАНДА 07 000 1752 10352 ЗП РАБ
// РАБ := 18-1 Р.Р. СМ МАТ.
// GENERATED/FROM-LST ek5.lst:205 N_GEN 0250 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400175200420004
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST ek5.lst:206 N_GEN 0251 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST ek5.lst:207 N_GEN 0252 КОМАНДА 07 26 01566 10166 ПО ДОЗСЕГ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016136601566
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST ek5.lst:208 N_GEN 0253 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST ek5.lst:211 N_GEN 0254 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// ЗАНЯТИЕ ОЗУ,ТОБ,КУСКИ
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015267104623
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST ek5.lst:212 N_GEN 0255 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:213 N_GEN 0256 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300102040
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST ek5.lst:214 N_GEN 0257 КОМАНДА 07 22 01546 10146 МОДА
// ДОЗТРА
// GENERATED/FROM-LST ek5.lst:215 N_GEN 0258 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620154623500000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST ek5.lst:217 N_GEN 0260 КОМАНДА 00 010 0000  СЧ    МАХОЗУ
// GENERATED/FROM-LST ek5.lst:218 N_GEN 0261 КОМАНДА 03 000 0002  ЗП    2(М3)
// GENERATED/N2 L: +ДИСП70/ОС1417=001025 +extra 00000
// COMMENT-SOURCE ek5.be:189 ДОЗАКАЗ   О З У
// PROVENANCE lst-reloc TESTED  OBJECT 0010102514000002
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST ek5.lst:219 N_GEN 0262 КОМАНДА 03 010 0000 СЧ ЯЧЛИС(М3)
// GENERATED/FROM-LST ek5.lst:220 N_GEN 0263 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410010600110230
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST ek5.lst:221 N_GEN 0264 КОМАНДА 07 013 1752 10352 СЛЦ РАБ
// GENERATED/FROM-LST ek5.lst:222 N_GEN 0265 КОМАНДА 00 006 0000  ВЧОБ  МАХОЗУ
// GENERATED/N2 R: +ДИСП70/ОС1417=001025 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3413175200061025
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST ek5.lst:223 N_GEN 0266 КОМАНДА 14 24 00002 УИА 2(М14) КОТ=
// 2 - СУММ. ЗАКАЗ ОЗУ > МАХ
// GENERATED/FROM-LST ek5.lst:225 N_GEN 0268 КОМАНДА 07 27 01656 10256 ПЕ ГАШЕ9
// COMMENT-SOURCE ek5.be:197 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 6240000236701656
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST ek5.lst:226 N_GEN 0269 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST ek5.lst:227 N_GEN 0270 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101132
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST ek5.lst:228 N_GEN 0271 КОМАНДА 03 000 0002 ЗП 2(М3) РМР
// МАТ. := РЕСУРС ОЗУ О С
// GENERATED/FROM-LST ek5.lst:229 N_GEN 0272 КОМАНДА 07 005 1752 10352 ВЧ РАБ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000234051752
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST ek5.lst:230 N_GEN 0273 КОМАНДА 14 24 00001 УИА 1(М14) КОТ=
// 1 - В ОС НЕТ РЕСУРСА ОЗУ
// GENERATED/FROM-LST ek5.lst:232 N_GEN 0275 КОМАНДА 07 27 01656 10256 ПЕ ГАШЕ9
// COMMENT-SOURCE ek5.be:204 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 6240000136701656
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST ek5.lst:233 N_GEN 0276 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST ek5.lst:234 N_GEN 0277 КОМАНДА 03 013 0000 СЛЦ ЯЧЛИС(М3)
// GENERATED/N2 R: +СОСТАВ/ЯЧЛИС=000106 +extra 30000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410175214130106
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST ek5.lst:235 N_GEN 0278 КОМАНДА 03 000 0000 ЗП ЯЧЛИС(М3)
// УВЕЛИЧЕЛИ ЗАКАЗ В ПАСП.
// GENERATED/FROM-LST ek5.lst:236 N_GEN 0279 КОМАНДА 03 010 0000 СЧ ЛИСОСТ(М3)
// GENERATED/N2 L: +СОСТАВ/ЯЧЛИС=000106 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010614100112
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST ek5.lst:237 N_GEN 0280 КОМАНДА 00 011 0000  И     П17777
// GENERATED/FROM-LST ek5.lst:238 N_GEN 0281 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/N2 L: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011336514000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST ek5.lst:239 N_GEN 0282 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST ek5.lst:240 N_GEN 0283 КОМАНДА 03 006 0000  ВЧОБ  (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410175214060000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST ek5.lst:241 N_GEN 0284 КОМАНДА 03 012 0000 НТЖ ЛИСОСТ(М3)
// GENERATED/FROM-LST ek5.lst:242 N_GEN 0285 КОМАНДА 00 011 0000  И     П17777
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 20000
// GENERATED/N2 R: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412011200113365
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST ek5.lst:243 N_GEN 0286 КОМАНДА 03 012 0000 НТЖ ЛИСОСТ(М3)
// GENERATED/FROM-LST ek5.lst:244 N_GEN 0287 КОМАНДА 03 000 0000 ЗП ЛИСОСТ(М3)
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 20000
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1412011214000112
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST ek5.lst:245 N_GEN 0288 КОМАНДА 00 010 0000  СЧ    ОЗУ
// GENERATED/FROM-LST ek5.lst:246 N_GEN 0289 КОМАНДА 07 005 1752 10352 ВЧ РАБ
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113234051752
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST ek5.lst:247 N_GEN 0290 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113202200000
    emit_word(W_0099, f);
    // === SECTION: ИЗМТОБ ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST ek5.lst:249 N_GEN 0291 КОМАНДА 00 010 0000 ИЗМТОБ СЧ ТОБ
// GENERATED/FROM-LST ek5.lst:250 N_GEN 0292 КОМАНДА 07 005 1752 10352 ВЧ РАБ
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113334051752
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST ek5.lst:251 N_GEN 0293 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST ek5.lst:252 N_GEN 0294 КОМАНДА 07 30 01655 10255 ПБ НОРМА9
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000113337001655
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST ek5.lst:255 N_GEN 0297 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST ek5.lst:256 N_GEN 0298 КОМАНДА 03 000 0002 ЗП 2(М3) РМР
// МАТ. := МАХ ТРАКТЫ
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE ek5.be:225 ДОЗАКАЗ   Т Р А К Т О В
// PROVENANCE lst-reloc TESTED  OBJECT 0011051614000002
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST ek5.lst:257 N_GEN 0299 КОМАНДА 03 010 0000  СЧ    ЯЧТР(М3)
// GENERATED/FROM-LST ek5.lst:258 N_GEN 0300 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005100360137
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST ek5.lst:259 N_GEN 0301 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST ek5.lst:260 N_GEN 0302 КОМАНДА 07 013 1752 10352 СЛЦ РАБ
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051634131752
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST ek5.lst:261 N_GEN 0303 КОМАНДА 03 006 0002  ВЧОБ  2(М3)
// GENERATED/FROM-LST ek5.lst:262 N_GEN 0304 КОМАНДА 14 24 00002 УИА 2(М14) КОТ=
// 2 - СУММ.ЗАКАЗ ТРАКТОВ > МАХ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1406000262400002
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST ek5.lst:264 N_GEN 0306 КОМАНДА 07 27 01656 10256 ПЕ ГАШЕ9
// GENERATED/FROM-LST ek5.lst:265 N_GEN 0307 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE ek5.be:235 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 3670165602402003
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST ek5.lst:266 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST ek5.lst:267 N_GEN 0309 КОМАНДА 03 000 0002 ЗП 2(М3) РМР
// МАТ. := РЕСУРС ТРАКТОВ О С
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113314000002
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST ek5.lst:268 N_GEN 0310 КОМАНДА 07 005 1752 10352 ВЧ РАБ
// GENERATED/FROM-LST ek5.lst:269 N_GEN 0311 КОМАНДА 14 24 00001 УИА 1(М14) КОТ=
// 1 - В ОС НЕТ РЕСУРСА ТРАКТОВ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405175262400001
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST ek5.lst:271 N_GEN 0313 КОМАНДА 07 27 01656 10256 ПЕ ГАШЕ9
// GENERATED/FROM-LST ek5.lst:272 N_GEN 0314 КОМАНДА 07 010 1752 10352 СЧ РАБ
// COMMENT-SOURCE ek5.be:242 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 3670165634101752
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST ek5.lst:273 N_GEN 0315 КОМАНДА 00 036 0000  СДА   64-СДТ
// GENERATED/FROM-LST ek5.lst:276 N_GEN 0316 КОМАНДА 03 013 0000  СЛЦ   ЯЧТР(М3)
// GENERATED/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ЯЧТР=000051 +extra 30000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004114130051
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST ek5.lst:277 N_GEN 0317 КОМАНДА 03 000 0000 ЗП ЯЧТР(М3)
// УВЕЛИЧЕЛИ ЗАКАЗ В ПАСП.
// GENERATED/FROM-LST ek5.lst:278 N_GEN 0318 КОМАНДА 00 010 0000  СЧ    П1777
// GENERATED/N2 L: +СОСТАВ/ЯЧТР=000051 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005100100231
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST ek5.lst:279 N_GEN 0319 КОМАНДА 00 036 0000  СДА   64-СДТ
// GENERATED/FROM-LST ek5.lst:280 N_GEN 0320 КОМАНДА 03 011 0000 И ЯЧЧТР(М3)
// GENERATED/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004114110052
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST ek5.lst:281 N_GEN 0321 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ek5.lst:282 N_GEN 0322 КОМАНДА 03 012 0000 НТЖ ЯЧЧТР(М3)
// GENERATED/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400000014120052
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST ek5.lst:283 N_GEN 0323 КОМАНДА 03 000 0000 ЗП ЯЧЧТР(М3)
// GENERATED/FROM-LST ek5.lst:284 N_GEN 0324 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005214100000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST ek5.lst:285 N_GEN 0325 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/FROM-LST ek5.lst:286 N_GEN 0326 КОМАНДА 07 005 1752 10352 ВЧ РАБ
// GENERATED/N2 L: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013734051752
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST ek5.lst:287 N_GEN 0327 КОМАНДА 00 036 0000  СДА   64-СДТ
// GENERATED/FROM-LST ek5.lst:288 N_GEN 0328 КОМАНДА 03 015 0000 ИЛИ ЯЧЧТР(М3)
// GENERATED/N2 L: +literal 00100 -СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/N2 R: +СОСТАВ/ЯЧЧТР=000052 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004114150052
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST ek5.lst:289 N_GEN 0329 КОМАНДА 03 000 0000 ЗП ЯЧЧТР(М3)
// УВЕЛИЧЕЛИ РЕСУРС ТРАКТОВ
// GENERATED/FROM-LST ek5.lst:290 N_GEN 0330 КОМАНДА 07 30 01544 10144 ПБ ИЗМТОБ
// GENERATED/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400005237001544
    emit_word(W_0117, f);
    // === SECTION: ДОЗСЕГ ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST ek5.lst:292 N_GEN 0332 КОМАНДА 07 010 1752 10352 ДОЗСЕГ СЧ
// РАБ
// GENERATED/FROM-LST ek5.lst:293 N_GEN 0333 КОМАНДА 00 036 0114  СДА   64+12
// COMMENT-SOURCE ek5.be:261 ДОЗАКАЗ   С Е Г М Е Н Т А
// PROVENANCE lst-code PROVED  OBJECT 3410175200360114
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST ek5.lst:294 N_GEN 0334 КОМАНДА 00 040 0004 УИ М4 М4 := ВН
// GENERATED/FROM-LST ek5.lst:295 N_GEN 0335 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000400050526
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST ek5.lst:296 N_GEN 0336 КОМАНДА 07 27 01675 10275 ПЕ АВО57
// GENERATED/FROM-LST ek5.lst:297 N_GEN 0337 КОМАНДА 00 006 0000  ВЧОБ  П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670167500060515
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST ek5.lst:298 N_GEN 0338 КОМАНДА 07 27 01675 10275 ПЕ АВО57
// GENERATED/FROM-LST ek5.lst:299 N_GEN 0339 КОМАНДА 03 010 0000 СЧ АРХМЛ(М3)
// GENERATED/N2 R: +БОЭК1/АРХМЛ=000065 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670167514100065
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST ek5.lst:300 N_GEN 0340 КОМАНДА 04 011 0053 И Е48-’30’(М4)
// GENERATED/FROM-LST ek5.lst:301 N_GEN 0341 КОМАНДА 14 24 00004 УИА 4(М14) КОТ=
// 4 - ВН ЗАНЯТ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2011005362400004
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST ek5.lst:303 N_GEN 0343 КОМАНДА 07 27 01673 10273 ПЕ КОТМ14
// GENERATED/FROM-LST ek5.lst:304 N_GEN 0344 КОМАНДА 00 010 0000  СЧ    П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 00000
// COMMENT-SOURCE ek5.be:272 =--------------------------------=
// PROVENANCE lst-reloc TESTED  OBJECT 3670167300100526
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST ek5.lst:305 N_GEN 0345 КОМАНДА 03 000 0000 ЗП (М3) СММ :=
// 30(ВН)
// GENERATED/FROM-LST ek5.lst:306 N_GEN 0346 КОМАНДА 05 24 77741  УИА   -31(М5)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000026477741
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST ek5.lst:307 N_GEN 0347 КОМАНДА 07 010 1754 10354 СЧ КОНКВА
// GENERATED/FROM-LST ek5.lst:308 N_GEN 0348 КОМАНДА 07 000 0000 ЗП R1-Э(М7) R1
// := ЕД. СВОБОДНЫХ КВАНТОВ ’ОБЩТОМ’
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410175434000046
    emit_word(W_0125, f);
    // === SECTION: ПСВКВ ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST ek5.lst:309 N_GEN 0349 КОМАНДА 03 010 0000 ПСВКВ СЧ (М3)
// GENERATED/FROM-LST ek5.lst:310 N_GEN 0350 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360101
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST ek5.lst:311 N_GEN 0351 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST ek5.lst:312 N_GEN 0352 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600310000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST ek5.lst:313 N_GEN 0353 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST ek5.lst:314 N_GEN 0354 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015500400010
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST ek5.lst:315 N_GEN 0355 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST ek5.lst:316 N_GEN 0356 КОМАНДА 06 010 0000 СЧ ШЗНМБ-12(М6)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1620000030100035
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST ek5.lst:317 N_GEN 0357 КОМАНДА 10 036 0110 СДА 64+8(М10)
// GENERATED/FROM-LST ek5.lst:318 N_GEN 0358 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4036011000110436
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST ek5.lst:319 N_GEN 0359 КОМАНДА 07 26 01607 10207 ПО ВНСВОБ
// ВН СВОБОДЕН
// GENERATED/FROM-LST ek5.lst:320 N_GEN 0360 КОМАНДА 00 040 0012 УИ М12 М12 :=
// ССЫЛКА НА ’ОБЩТОМ’
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660160700400012
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST ek5.lst:321 N_GEN 0361 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ek5.lst:322 N_GEN 0362 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000414120000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST ek5.lst:323 N_GEN 0363 КОМАНДА 07 26 01673 10273 ПО КОТМ14
// ВН ЗАНЯТ
// GENERATED/FROM-LST ek5.lst:324 N_GEN 0364 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660167334100046
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST ek5.lst:325 N_GEN 0365 КОМАНДА 12 012 0102 НТЖ Е48-1(М12)
// GENERATED/FROM-LST ek5.lst:326 N_GEN 0366 КОМАНДА 07 000 0000  ЗП    R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5012010234000046
    emit_word(W_0134, f);
    // === SECTION: ВНСВОБ ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST ek5.lst:327 N_GEN 0367 КОМАНДА 03 010 0000 ВНСВОБ СЧ (М3)
// GENERATED/FROM-LST ek5.lst:328 N_GEN 0368 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000130162
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST ek5.lst:329 N_GEN 0369 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ek5.lst:330 N_GEN 0370 КОМАНДА 07 22 01576 10176 МОДА
// ПСВКВ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000036201576
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST ek5.lst:331 N_GEN 0371 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST ek5.lst:332 N_GEN 0372 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2770000034100046
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST ek5.lst:333 N_GEN 0373 КОМАНДА 14 24 00003 УИА 3(М14) КОТ=
// 3 - 12 ЗАКАЗОВ ВН
// GENERATED/FROM-LST ek5.lst:335 N_GEN 0375 КОМАНДА 07 26 01673 10273 ПО КОТМ14
// COMMENT-SOURCE ek5.be:304 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 6240000336601673
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST ek5.lst:336 N_GEN 0376 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST ek5.lst:337 N_GEN 0377 КОМАНДА 07 000 0000 ЗП R1-Э(М7) R1
// := N СВОБ.КВАНТА ’ОБЩТОМ’
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023000034000046
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST ek5.lst:341 N_GEN 0379 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST ek5.lst:342 N_GEN 0380 КОМАНДА 00 011 0000  И     П7777
// GENERATED/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410175200110230
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST ek5.lst:344 N_GEN 0382 КОМАНДА 00 013 0000  СЛЦ   П37
// GENERATED/FROM-LST ek5.lst:345 N_GEN 0383 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 30000
// COMMENT-SOURCE ek5.be:311 ПО АВО42
// PROVENANCE lst-reloc TESTED  OBJECT 0013051500360105
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST ek5.lst:346 N_GEN 0384 КОМАНДА 00 040 0011 УИ М11 М11 :=
// РАЗМЕР КУСКА В СЕГМЕНТАХ
// GENERATED/FROM-LST ek5.lst:347 N_GEN 0385 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100360104
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST ek5.lst:348 N_GEN 0386 КОМАНДА 14 24 00002 УИА 2(М14) КОТ=
// 2 - КУСОК > 17(8) СЕГМЕНТОВ
// GENERATED/FROM-LST ek5.lst:350 N_GEN 0388 КОМАНДА 07 27 01673 10273 ПЕ КОТМ14
// COMMENT-SOURCE ek5.be:317 =--------------------------------=
// PROVENANCE lst-code PROVED  OBJECT 6240000236701673
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST ek5.lst:352 N_GEN 0390 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST ek5.lst:353 N_GEN 0391 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// ЗАНЯТИЕ ОЗУ,ТОБ,КУСКИ
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE ek5.be:319 ПОИСК СВОБОДНОГО КУСКА В  О С
// PROVENANCE lst-reloc TESTED  OBJECT 0010015267104623
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST ek5.lst:354 N_GEN 0392 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:355 N_GEN 0393 КОМАНДА 00 010 0000  СЧ    КУСКИ
// GENERATED/N2 R: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000301103434
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST ek5.lst:356 N_GEN 0394 КОМАНДА 03 000 0002 ЗП 2(М3) РМР
// МАТ.:= КУСКИ
// GENERATED/FROM-LST ek5.lst:357 N_GEN 0395 КОМАНДА 14 24 00001 УИА 1(М14) КОТ=
// 1 - НЕТ РЕСУРСА СЕГМ. В О С
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000262400001
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST ek5.lst:359 N_GEN 0397 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST ek5.lst:360 N_GEN 0398 КОМАНДА 11 036 0020 СДА 64-48(М11)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE ek5.be:326 =--------------------------------=
// PROVENANCE lst-reloc TESTED  OBJECT 0010016344360020
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST ek5.lst:361 N_GEN 0399 КОМАНДА 12 24 00000 УИА 0(М12) М12
// - НАЧАЛО КУСКА
// GENERATED/FROM-LST ek5.lst:364 N_GEN 0402 КОМАНДА 10 24 77742  УИА   -30(М10)
// COMMENT-SOURCE ek5.be:330 УИИ М10(М11)
// COMMENT-SOURCE ek5.be:331 СЛИА -48(М10)
// PROVENANCE lst-code PROVED  OBJECT 5240000042477742
    emit_word(W_0148, f);
    // === SECTION: ПОИСКК ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST ek5.lst:365 N_GEN 0403 КОМАНДА 07 000 1752 10352 ПОИСКК ЗП
// РАБ
// GENERATED/FROM-LST ek5.lst:366 N_GEN 0404 КОМАНДА 00 012 0000  НТЖ   КУСКИ
// GENERATED/N2 R: +ДИСКИ/КУСКИ=073434 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400175201123434
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST ek5.lst:367 N_GEN 0405 КОМАНДА 07 011 1752 10352 И РАБ
// GENERATED/FROM-LST ek5.lst:368 N_GEN 0406 КОМАНДА 07 26 01632 10232 ПО НАШЛИК
// НАШЛИ КУСОК
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411175236601632
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST ek5.lst:369 N_GEN 0407 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST ek5.lst:370 N_GEN 0408 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410175200360101
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST ek5.lst:371 N_GEN 0409 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST ek5.lst:372 N_GEN 0410 КОМАНДА 07 22 01625 10225 МОДА
// ПОИСКК
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000136201625
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST ek5.lst:373 N_GEN 0411 КОМАНДА 10 37 00000  ЦИКЛ  (М10)
// GENERATED/FROM-LST ek5.lst:374 N_GEN 0412 КОМАНДА 07 30 01656 10256 ПБ ГАШЕ9
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4370000037001656
    emit_word(W_0153, f);
    // === SECTION: НАШЛИК ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST ek5.lst:376 N_GEN 0414 КОМАНДА 00 24 02003 НАШЛИК УИА 1027
// GENERATED/FROM-LST ek5.lst:377 N_GEN 0415 КОМАНДА 00 010 0000  СЧ    КУСКИ
// GENERATED/N2 R: +ДИСКИ/КУСКИ=073434 +extra 00000
// COMMENT-SOURCE ek5.be:343 ЗАНЯТИЕ КУСКА
// PROVENANCE lst-reloc TESTED  OBJECT 0240200301103434
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST ek5.lst:378 N_GEN 0416 КОМАНДА 07 012 1752 10352 НТЖ РАБ
// GENERATED/FROM-LST ek5.lst:379 N_GEN 0417 КОМАНДА 00 000 0000  ЗП    КУСКИ
// GENERATED/N2 R: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412175201003434
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST ek5.lst:380 N_GEN 0418 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ek5.lst:381 N_GEN 0419 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360101
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST ek5.lst:382 N_GEN 0420 КОМАНДА 00 040 0005 УИ М5 М5:= N
// СЛОВА ШЗНМБ+12
// GENERATED/FROM-LST ek5.lst:383 N_GEN 0421 КОМАНДА 03 045 0005  СЛИ   М5(М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514450005
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST ek5.lst:384 N_GEN 0422 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST ek5.lst:385 N_GEN 0423 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400110162
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST ek5.lst:386 N_GEN 0424 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST ek5.lst:387 N_GEN 0425 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016200360076
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST ek5.lst:388 N_GEN 0426 КОМАНДА 00 040 0006 УИ М6 М6 := N
// КВАНТА ШЗНМБ
// GENERATED/FROM-LST ek5.lst:390 N_GEN 0428 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek5.be:357 ЗАНЕСЕНИЕ В  И П З
// PROVENANCE lst-reloc TESTED  OBJECT 0040000634100046
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST ek5.lst:391 N_GEN 0429 КОМАНДА 06 036 0064 СДА 64-12(М6)
// GENERATED/FROM-LST ek5.lst:392 N_GEN 0430 КОМАНДА 05 015 0000 ИЛИ
// ШЗНМБ-12(М5)
// GENERATED/N2 R: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3036006424150035
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST ek5.lst:393 N_GEN 0431 КОМАНДА 05 000 0000 ЗП ШЗНМБ-12(М5)
// GENERATED/FROM-LST ek5.lst:394 N_GEN 0432 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/N2 L: +СОСТАВ/ШЗНМБ=000051 -literal 00014 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400003534100046
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST ek5.lst:395 N_GEN 0433 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST ek5.lst:396 N_GEN 0434 КОМАНДА 00 040 0006 УИ М6 М6 := N
// КВАНТА ’ОБЩТОМ’
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400006
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST ek5.lst:397 N_GEN 0435 КОМАНДА 07 010 0000  СЧ    R1-Э(М7)
// GENERATED/FROM-LST ek5.lst:398 N_GEN 0436 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/N2 L: +ЭКВВОД/R1=010046 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004600360102
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST ek5.lst:399 N_GEN 0437 КОМАНДА 00 040 0005 УИ М5 М5 := N
// СЛОВА ’ОБЩТОМ’
// GENERATED/FROM-LST ek5.lst:400 N_GEN 0438 КОМАНДА 03 045 0005  СЛИ   М5(М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514450005
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST ek5.lst:401 N_GEN 0439 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST ek5.lst:402 N_GEN 0440 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001100360064
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST ek5.lst:403 N_GEN 0441 КОМАНДА 07 000 1752 10352 ЗП РАБ
// GENERATED/FROM-LST ek5.lst:406 N_GEN 0442 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400175200420012
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST ek5.lst:407 N_GEN 0443 КОМАНДА 07 015 1752 10352 ИЛИ РАБ
// GENERATED/FROM-LST ek5.lst:408 N_GEN 0444 КОМАНДА 06 026 0000 СД КТОМЛ-1(М6)
// GENERATED/N2 R: +ДИСКИ/КТОМЛ=073457 -literal 00001 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415175231263456
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST ek5.lst:409 N_GEN 0445 КОМАНДА 05 015 0000 ИЛИ ОБЩТОМ(М5)
// GENERATED/FROM-LST ek5.lst:410 N_GEN 0446 КОМАНДА 05 000 0000 ЗП ОБЩТОМ(М5)
// GENERATED/N2 L: +ДИСП70/ОБЩТОМ=000071 +extra 50000
// GENERATED/N2 R: +ДИСП70/ОБЩТОМ=000071 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2415007124000071
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST ek5.lst:411 N_GEN 0447 КОМАНДА 03 010 0000  СЧ    МДР(М3)
// GENERATED/FROM-LST ek5.lst:412 N_GEN 0448 КОМАНДА 04 015 0073 ИЛИ Е48-8(М4)
// GENERATED/N2 L: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410010120150073
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST ek5.lst:413 N_GEN 0449 КОМАНДА 03 000 0000  ЗП    МДР(М3)
// GENERATED/FROM-LST ek5.lst:414 N_GEN 0450 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/N2 L: +ДИСП70/МДР=000101 +extra 00000
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400010114100050
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST ek5.lst:415 N_GEN 0451 КОМАНДА 04 015 0073 ИЛИ Е48-8(М4)
// GENERATED/FROM-LST ek5.lst:416 N_GEN 0452 КОМАНДА 03 000 0000 ЗП УКАЗД(М3)
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2015007314000050
    emit_word(W_0172, f);
    // === SECTION: НОРМА9 ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST ek5.lst:417 N_GEN 0453 КОМАНДА 00 24 00003  НОРМА9 УИА   3
// GENERATED/FROM-LST ek5.lst:418 N_GEN 0454 КОМАНДА 14 24 00000 УИА 0(М14) КОТ=
// 0 - НОРМА
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000362400000
    emit_word(W_0173, f);
    // === SECTION: ГАШЕ9 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST ek5.lst:420 N_GEN 0456 КОМАНДА 00 010 0152 ГАШЕ9 СЧ Е9
// GENERATED/FROM-LST ek5.lst:421 N_GEN 0457 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// COMMENT-SOURCE ek5.be:385 =--------------------------------=
// PROVENANCE lst-reloc TESTED  OBJECT 0010015267104607
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST ek5.lst:422 N_GEN 0458 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:423 N_GEN 0459 КОМАНДА 07 30 01673 10273 ПБ КОТМ14
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337001673
    emit_word(W_0175, f);
    // === SECTION: ДАЙРЕС ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST ek5.lst:425 N_GEN 0461 КОМАНДА 00 010 0000 ДАЙРЕС СЧ ОЗУ
// GENERATED/FROM-LST ek5.lst:426 N_GEN 0462 КОМАНДА 07 30 01663 10263 ПБ ДАЙОЗУ
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113237001663
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST ek5.lst:427 N_GEN 0463 КОМАНДА 00 010 0000  СЧ    ТОБ
// GENERATED/FROM-LST ek5.lst:428 N_GEN 0464 КОМАНДА 07 30 01667 10267 ПБ ДАЙТРА
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010113337001667
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST ek5.lst:429 N_GEN 0465 КОМАНДА 00 010 0000  СЧ    КУСКИ
// GENERATED/FROM-LST ek5.lst:430 N_GEN 0466 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// СМ МАТ.:= КУСКИ
// GENERATED/N2 L: +ДИСКИ/КУСКИ=073434 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110343437000442
    emit_word(W_0178, f);
    // === SECTION: ДАЙОЗУ ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST ek5.lst:431 N_GEN 0467 КОМАНДА 00 036 0050 ДАЙОЗУ СДА
// 64-24
// GENERATED/FROM-LST ek5.lst:432 N_GEN 0468 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005014000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST ek5.lst:433 N_GEN 0469 КОМАНДА 03 010 0000 СЧ ЛИСОСТ(М3)
// GENERATED/FROM-LST ek5.lst:434 N_GEN 0470 КОМАНДА 00 011 0000  И     П17777
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17777=003365 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410011200113365
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST ek5.lst:435 N_GEN 0471 КОМАНДА 00 006 0145  ВЧОБ  Е14
// GENERATED/FROM-LST ek5.lst:436 N_GEN 0472 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006014514150000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST ek5.lst:437 N_GEN 0473 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// СММ:= РЕС ОС(28-25),РЕС.ЗАДАЧИ(24-1)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3700044202200000
    emit_word(W_0182, f);
    // === SECTION: ДАЙТРА ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST ek5.lst:439 N_GEN 0474 КОМАНДА 00 036 0050 ДАЙТРА СДА
// 64-24
// GENERATED/FROM-LST ek5.lst:440 N_GEN 0475 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005014000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST ek5.lst:441 N_GEN 0476 КОМАНДА 03 010 0000 СЧ ЯЧЧТР(М3)
// GENERATED/FROM-LST ek5.lst:442 N_GEN 0477 КОМАНДА 00 036 0000  СДА   64+СДТ
// GENERATED/N2 L: +СОСТАВ/ЯЧЧТР=000052 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/СДТ=000037 +extra 60000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410005200360137
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST ek5.lst:443 N_GEN 0478 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST ek5.lst:444 N_GEN 0479 КОМАНДА 00 006 0151  ВЧОБ  Е10
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100060151
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST ek5.lst:445 N_GEN 0480 КОМАНДА 03 015 0000  ИЛИ   (М3)
// GENERATED/FROM-LST ek5.lst:446 N_GEN 0481 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// СММ:= РЕС.ОС(28-25),РЕС.ЗАДАЧИ(24-1)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415000037000442
    emit_word(W_0186, f);
    // === SECTION: КОТМ14 ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST ek5.lst:448 N_GEN 0483 КОМАНДА 00 042 0014 КОТМ14 СЧИ М14
// GENERATED/FROM-LST ek5.lst:449 N_GEN 0484 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001437000442
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST ek5.lst:452 N_GEN 0487 КОМАНДА 06 24 00042  УИА   ’42’(М6)
// GENERATED/FROM-LST ek5.lst:453 N_GEN 0488 КОМАНДА 07 30 0000 ПБ АВОС1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240004237000102
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST ek5.lst:455 N_GEN 0490 КОМАНДА 06 24 00057  УИА   ’57’(М6)
// GENERATED/FROM-LST ek5.lst:456 N_GEN 0491 КОМАНДА 07 30 0000 ПБ АВОС1-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/АВОС1=010102 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240005737000102
    emit_word(W_0189, f);
    // === SECTION: Э140 ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST ek5.lst:457 N_GEN 0492 КОМАНДА 03 010 0000 Э140 СЧ (М3)
// GENERATED/FROM-LST ek5.lst:458 N_GEN 0493 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000000110172
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST ek5.lst:459 N_GEN 0494 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST ek5.lst:460 N_GEN 0495 КОМАНДА 00 005 0000  ВЧ    МИНЗ
// GENERATED/N2 R: +ДИСП70/МИНЗ=000162 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001100050162
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST ek5.lst:461 N_GEN 0496 КОМАНДА 07 27 0000 ПЕ ОШКА-Э(М7)
// СВС: КОН
// GENERATED/FROM-LST ek5.lst:462 N_GEN 0497 КОМАНДА 00 005 0000  ВЧ    МАКЗ
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/МАКЗ=003273 +extra 50000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670115100053273
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST ek5.lst:463 N_GEN 0498 КОМАНДА 07 26 0000 ПО ОШКА-Э(М7)
// СВС: КОН
// GENERATED/FROM-LST ek5.lst:464 N_GEN 0499 КОМАНДА 11 010 0102 СЧ Е48-1(М11)
// GENERATED/N2 L: +ЭКВВОД/ОШКА=011151 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660115144100102
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST ek5.lst:465 N_GEN 0500 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/FROM-LST ek5.lst:466 N_GEN 0501 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// СВС: КОН
// GENERATED/N2 L: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014236600442
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST ek5.lst:467 N_GEN 0502 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST ek5.lst:468 N_GEN 0503 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000360155
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST ek5.lst:471 N_GEN 0504 КОМАНДА 07 26 01706 10306  ПО    ЭТ
// GENERATED/FROM-LST ek5.lst:472 N_GEN 0505 КОМАНДА 00 012 0000  НТЖ   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 20000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660170600120221
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST ek5.lst:473 N_GEN 0506 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST ek5.lst:474 N_GEN 0507 КОМАНДА 07 27 01712 10312 ПЕ ДРЭВМ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116336701712
    emit_word(W_0197, f);
    // === SECTION: ЭТ ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST ek5.lst:475 N_GEN 0508 КОМАНДА 00 010 0000 ЭТ СЧ ШКРЗ
// GENERATED/FROM-LST ek5.lst:476 N_GEN 0509 КОМАНДА 11 011 0102 И Е48-1(М11)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210344110102
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST ek5.lst:477 N_GEN 0510 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ek5.lst:478 N_GEN 0511 КОМАНДА 00 112 1664  НТЖ   ’71664’
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660044201121664
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST ek5.lst:479 N_GEN 0512 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ek5.lst:480 N_GEN 0513 КОМАНДА 11 23 0000 МОД ТУСП-1(М11)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660044246302222
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST ek5.lst:481 N_GEN 0514 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/FROM-LST ek5.lst:482 N_GEN 0515 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010007737000442
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST ek5.lst:486 N_GEN 0519 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:487 N_GEN 0520 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE ek5.be:446 КОН СЧ Е1
// COMMENT-SOURCE ek5.be:447 ПБ Э105Г-Э(М7)
// PROVENANCE lst-code PROVED  OBJECT 0240000300100000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST ek5.lst:488 N_GEN 0521 КОМАНДА 07 000 1752 10352 ЗП РАБ
// GENERATED/FROM-LST ek5.lst:489 N_GEN 0522 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400175267104516
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST ek5.lst:490 N_GEN 0523 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:491 N_GEN 0524 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST ek5.lst:492 N_GEN 0525 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST ek5.lst:493 N_GEN 0526 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001200360076
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST ek5.lst:494 N_GEN 0527 КОМАНДА 07 015 0000 ИЛИ КУСКБ-Э(М7)
// 546 З
// GENERATED/FROM-LST ek5.lst:495 N_GEN 0528 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ЭКВВОД/КУСКБ=011256 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415125600130606
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST ek5.lst:496 N_GEN 0529 КОМАНДА 07 22 0000 МОДА ПР30-Э(М7)
// GENERATED/FROM-LST ek5.lst:497 N_GEN 0530 КОМАНДА 06 31 00000  ПВ    (М6)
// GENERATED/N2 L: +ЭКВВОД/ПР30=010077 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620007733100000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST ek5.lst:498 N_GEN 0531 КОМАНДА 04 24 00010  УИА   8(М4)
// GENERATED/FROM-LST ek5.lst:499 N_GEN 0532 КОМАНДА 14 24 77602 УИА -126(М14)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240001062477602
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST ek5.lst:500 N_GEN 0533 КОМАНДА 12 045 0004  СЛИ   М4(М12)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045000402200000
    emit_word(W_0209, f);
    // === SECTION: ГДЕ ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST ek5.lst:502 N_GEN 0534 КОМАНДА 04 010 0007 ГДЕ СЧ 7(М4)
// GENERATED/FROM-LST ek5.lst:503 N_GEN 0535 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000714120000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST ek5.lst:504 N_GEN 0536 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/FROM-LST ek5.lst:505 N_GEN 0537 КОМАНДА 07 26 01732 10332 ПО ГДЕ1
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022036601732
    emit_word(W_0211, f);
    // === SECTION: ГД ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST ek5.lst:506 N_GEN 0538 КОМАНДА 04 25 00010 ГД СЛИА 8(М4)
// GENERATED/FROM-LST ek5.lst:507 N_GEN 0539 КОМАНДА 07 22 01722 10322 МОДА ГДЕ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250001036201722
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST ek5.lst:508 N_GEN 0540 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370000002200000
    emit_word(W_0213, f);
    // === SECTION: ГД1 ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST ek5.lst:510 N_GEN 0541 КОМАНДА 07 010 0000 ГД1 СЧ
// КАТ-Э(М7)
// GENERATED/FROM-LST ek5.lst:511 N_GEN 0542 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/КАТ=011306 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410130667104516
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST ek5.lst:512 N_GEN 0543 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:513 N_GEN 0544 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334101752
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST ek5.lst:514 N_GEN 0545 КОМАНДА 07 26 0000 ПО Э105Г-Э(М7)
// GENERATED/FROM-LST ek5.lst:515 N_GEN 0546 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660044267104516
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST ek5.lst:516 N_GEN 0547 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST ek5.lst:517 N_GEN 0548 КОМАНДА 07 30 0000 ПБ Э105Г-Э(М7)
// GENERATED/N2 R: +ЭКВВОД/Э105Г=010442 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000037000442
    emit_word(W_0217, f);
    // === SECTION: ГДЕ1 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST ek5.lst:518 N_GEN 0549 КОМАНДА 04 010 0006 ГДЕ1 СЧ 6(М4)
// GENERATED/FROM-LST ek5.lst:519 N_GEN 0550 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000600110124
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST ek5.lst:520 N_GEN 0551 КОМАНДА 07 26 01724 10324 ПО ГД НЕ
// В РЕШ
// GENERATED/FROM-LST ek5.lst:521 N_GEN 0552 КОМАНДА 04 010 0007  СЧ    7(М4)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660172420100007
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST ek5.lst:522 N_GEN 0553 КОМАНДА 00 036 0121 СДА 64+17 КАНАЛ
// GENERATED/FROM-LST ek5.lst:523 N_GEN 0554 КОМАНДА 03 012 0000  НТЖ   (М3)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012114120000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST ek5.lst:524 N_GEN 0555 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST ek5.lst:525 N_GEN 0556 КОМАНДА 07 27 01724 10324  ПЕ    ГД
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017236701724
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST ek5.lst:526 N_GEN 0557 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST ek5.lst:527 N_GEN 0558 КОМАНДА 07 27 01744 10344 ПЕ ГД2
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410175236701744
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST ek5.lst:529 N_GEN 0559 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST ek5.lst:530 N_GEN 0560 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:531 N_GEN 0561 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST ek5.lst:532 N_GEN 0562 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST ek5.lst:533 N_GEN 0563 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001000360076
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST ek5.lst:536 N_GEN 0564 КОМАНДА 07 015 0000 ИЛИ КУСБК-Э(М7)
// GENERATED/FROM-LST ek5.lst:537 N_GEN 0565 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 L: +ЭКВВОД/КУСБК=011307 -ЭКВВОД/ЭКВВОД=010000 +extra 50000
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415130700130606
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST ek5.lst:538 N_GEN 0566 КОМАНДА 07 000 1752 10352 ЗП РАБ
// GENERATED/FROM-LST ek5.lst:539 N_GEN 0567 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400175273105176
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST ek5.lst:541 N_GEN 0569 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST ek5.lst:542 N_GEN 0570 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000342200000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST ek5.lst:543 N_GEN 0571 КОМАНДА 14 010 0177  СЧ    127(М14)
// GENERATED/FROM-LST ek5.lst:544 N_GEN 0572 КОМАНДА 07 26 01724 10324  ПО    ГД
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010017736601724
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST ek5.lst:545 N_GEN 0573 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST ek5.lst:546 N_GEN 0574 КОМАНДА 07 010 1752 10352 СЧ РАБ
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000034101752
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST ek5.lst:547 N_GEN 0575 КОМАНДА 07 26 0000 ПО КОНЕЦ-Э(М7)
// GENERATED/FROM-LST ek5.lst:548 N_GEN 0576 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660034767104516
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST ek5.lst:549 N_GEN 0577 КОМАНДА 07 30 0000 ПБ КОНЕЦ-Э(М7)
// GENERATED/N2 L: +ЭКВВОД/КОНЕЦ=010347 -ЭКВВОД/ЭКВВОД=010000 +extra 00000
// COMMENT-SOURCE ek5.be:508 Р А Б О Ч И Е
// PROVENANCE lst-reloc TESTED  OBJECT 3700034702200000
    emit_word(W_0232, f);
    // === SECTION: РАБ1 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // === SECTION: РАБ ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // === SECTION: Е28П17 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST ek5.lst:555 N_GEN 0582 КОМАНДА 0000001777 600000 Е28П17
// КОНД М16В’7777’
// COMMENT-SOURCE ek5.be:511 К О Н С Т А Н Т Ы
// PROVENANCE lst-data PROVED  OBJECT 0000001777600000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST ek5.lst:556 N_GEN 0583 КОМАНДА 7356700000 000000 КОНКВА
// КОНД М33В’73567’
// GENERATED/FROM-LST: no ek5.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7356700000000000
    emit_word(W_0236, f);
    fclose(f);
    return 0;
}
