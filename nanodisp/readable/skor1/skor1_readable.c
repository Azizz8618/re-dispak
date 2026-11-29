// skor1_readable.c - editable C source for СКОР1 (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/skor1.lst
// SHA256 LST : 9678f317f6fdf0a5aaca67ddd632cea5329642ad53a7765b65fcdda60ddde1c8
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/skor1.be
// SHA256 BE  : 51199b124cfa3a5effd4c70ed161dd241c6ecf0b35d265549245550f527b4f33
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/skor1.be.tab
// SHA256 TAB : 162da6fbaecf752080afa4a6918466f9b9349900c0affaa7cef82297ac5cbe16
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/skor1.from_nano.bin
// SHA256 REF : e51511f433a199766ec7983d902f732fe76684fd0c9dcb73b28d02251299a6fc
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real skor1.be lines are tagged
// COMMENT-SOURCE skor1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000367 (247 words, 1482 bytes), base 010000(8), src 'skor1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: skor1.lst / skor1.be; owner/address from skor1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/skor1.readable.c.bin";
static const char *SYM_N = "Н"; // owner МОТТ; skor1.be ВНЕШ
static const char *SYM_AT = "АТ"; // owner СОСТАВ; skor1.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_ESTOP = "ЕСТОП"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_SHKNT = "ШКНТ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_SHKPUSK = "ШКПУСК"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; skor1.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; skor1.be ВНЕШ
static const char *SYM_ZADA = "ЗАДА"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_VR = "ВР"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_S2 = "С2"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_STOP = "СТОП"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_OBSCH = "ОБЩ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_VYDACHA = "ВЫДАЧА"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_VYKH1 = "ВЫХ1"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_TOST = "ТОСТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_VTT = "ВТТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_DEL = "ДЕЛ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_INFKAT = "ИНФКАТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_TPSH = "ТПШ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_PUSTI = "ПУСТИ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SHKO = "ШКО"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SHKN = "ШКН"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_TRM = "ТРМ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SHKOT = "ШКОТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_KVANT = "КВАНТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_F = "Ф"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_R1 = "Р1"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_R = "Р"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_K = "К"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_NT = "NТ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_ARK = "АРК"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SH = "Ш"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_PRSK2 = "ПРСК2"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_BUF = "БУФ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_RR = "RR"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_I = "I"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_IO = "IО"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_KLYUSEI = "КЛЮСЭИ"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SHS = "ШС"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_MIN = "МИН"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_TMIN4 = "ТМИН4"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_VEKSTR = "ВЭКСТР"; // owner ПУСКАЧ; skor1.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; skor1.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; skor1.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; skor1.be ВНЕШ
static const char *SYM_FLATER = "ФЛАТЕР"; // owner МОТТ; skor1.be ВНЕШ
static const char *TEXT_00 = "! 0^ Q^ \"^ 9^ ⩽";
// N_GEN 0046 skor1.lst:57 OBJECT 2670030667104516 [LST-TESTED]
static const char *TEXT_01 = "_ 0^ ↑^ _ ↑^ W";
// N_GEN 0069 skor1.lst:82 OBJECT 0010022100110513 [LST-TESTED]
static const char *TEXT_02 = "( ∨ . ( ∨ /";
// N_GEN 0077 skor1.lst:90 OBJECT 0445001604450014 [LST-PROVED]
static const char *TEXT_03 = "2 _ - + 4 3";
// N_GEN 0090 skor1.lst:103 OBJECT 0040001302402003 [LST-PROVED]
static const char *TEXT_04 = "+ _ 3 ― _ [";
// N_GEN 0096 skor1.lst:109 OBJECT 0240000326200027 [LST-PROVED]
static const char *TEXT_05 = "Я^ 0^ _ 9 _ _";
// N_GEN 0098 skor1.lst:111 OBJECT 5750000002200000 [LST-PROVED]
static const char *TEXT_06 = "Ы^ _ _ _ ⏨^ ÷";
// N_GEN 0106 skor1.lst:120 OBJECT 5640000000110124 [LST-PROVED]
static const char *TEXT_07 = "+ _ 3 ∨ 0^ 6";
// N_GEN 0121 skor1.lst:135 OBJECT 0240000324100006 [LST-PROVED]
static const char *TEXT_08 = "2 _ - Р^ 0^ I";
// N_GEN 0125 skor1.lst:139 OBJECT 0040001354100102 [LST-PROVED]
static const char *TEXT_09 = "∨ А^ 6 ∨ _ 6";
// N_GEN 0127 skor1.lst:141 OBJECT 2412000624000006 [LST-PROVED]
static const char *TEXT_10 = "∨^ 0^ D ∨ _ 2";
// N_GEN 0131 skor1.lst:147 OBJECT 6410007724000002 [LST-TESTED]
static const char *TEXT_11 = "∨ _ 7 ∨^ 0^ ‘";
// N_GEN 0135 skor1.lst:151 OBJECT 2400000764100032 [LST-PROVED]
static const char *TEXT_12 = "∨ ∨^ 7 ∨ _ 7";
// N_GEN 0139 skor1.lst:155 OBJECT 2415000724000007 [LST-PROVED]
static const char *TEXT_13 = "∨^ 0^ Ю ∨ _ 3";
// N_GEN 0141 skor1.lst:157 OBJECT 6410007524000003 [LST-TESTED]
static const char *TEXT_14 = "1 Р _ 2 _ .";
// N_GEN 0143 skor1.lst:159 OBJECT 0023000000400016 [LST-PROVED]
static const char *TEXT_15 = "! 0^ К 2 А .";
// N_GEN 0147 skor1.lst:163 OBJECT 2670005200420016 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: skor1.lst КОМАНДА/N ГЕН; skor1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 247 // ДЛИНА ПРОГ=000367
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; skor1.be ВНЕШ
static const int A_000050_AT = 40; // 0000050(8) АТ owner СОСТАВ; skor1.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; skor1.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; skor1.be ВНЕШ
static const int A_000136_ESTOP = 94;
// 0000136(8) ЕСТОП owner ДИСП70; skor1.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; skor1.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; skor1.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; skor1.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; skor1.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; skor1.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; skor1.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; skor1.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; skor1.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; skor1.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; skor1.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; skor1.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; skor1.be ВНЕШ
static const int A_001417_SHKNT = 783;
// 0001417(8) ШКНТ owner ДИСП70; skor1.be ВНЕШ
static const int A_001422_E35P31 = 786;
// 0001422(8) Е35П31 owner ДИСП70; skor1.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; skor1.be ВНЕШ
static const int A_001526_SHKPUSK = 854;
// 0001526(8) ШКПУСК owner ДИСП70; skor1.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; skor1.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; skor1.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; skor1.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; skor1.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; skor1.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; skor1.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; skor1.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; skor1.be ВНЕШ
static const int A_010030_ZADA = 4120;
// 0010030(8) ЗАДА owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010035_VR = 4125;
// 0010035(8) ВР owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010057_S2 = 4143;
// 0010057(8) С2 owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010147_STOP = 4199;
// 0010147(8) СТОП owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010150_OBSCH = 4200;
// 0010150(8) ОБЩ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010202_VYDACHA = 4226;
// 0010202(8) ВЫДАЧА owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010213_VYKH1 = 4235;
// 0010213(8) ВЫХ1 owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010234_TOST = 4252;
// 0010234(8) ТОСТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010243_VTT = 4259;
// 0010243(8) ВТТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010245_DEL = 4261;
// 0010245(8) ДЕЛ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010247_INFKAT = 4263;
// 0010247(8) ИНФКАТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010251_TPSH = 4265;
// 0010251(8) ТПШ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010254_PUSTI = 4268;
// 0010254(8) ПУСТИ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010255_SHKO = 4269;
// 0010255(8) ШКО owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010262_SHKN = 4274;
// 0010262(8) ШКН owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010267_TRM = 4279;
// 0010267(8) ТРМ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010274_SHKOT = 4284;
// 0010274(8) ШКОТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010276_KVANT = 4286;
// 0010276(8) КВАНТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010277_F = 4287; // 0010277(8) Ф owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010300_R1 = 4288;
// 0010300(8) Р1 owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010302_INF = 4290;
// 0010302(8) ИНФ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010303_R = 4291; // 0010303(8) Р owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010305_K = 4293; // 0010305(8) К owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010306_NT = 4294;
// 0010306(8) NТ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010307_ARK = 4295;
// 0010307(8) АРК owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010310_SH = 4296; // 0010310(8) Ш owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010313_PRSK2 = 4299;
// 0010313(8) ПРСК2 owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010314_BUF = 4300;
// 0010314(8) БУФ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010341_RR = 4321;
// 0010341(8) RR owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010342_I = 4322; // 0010342(8) I owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010343_IO = 4323;
// 0010343(8) IО owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010351_KLYUSEI = 4329;
// 0010351(8) КЛЮСЭИ owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010357_SHS = 4335;
// 0010357(8) ШС owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010360_MIN = 4336;
// 0010360(8) МИН owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010361_TMIN4 = 4337;
// 0010361(8) ТМИН4 owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_010376_VEKSTR = 4350;
// 0010376(8) ВЭКСТР owner ПУСКАЧ; skor1.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; skor1.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; skor1.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; skor1.be ВНЕШ
static const int A_077177_FLATER = 32383;
// 0077177(8) ФЛАТЕР owner МОТТ; skor1.be ВНЕШ
static const long long W_0000 = 2130361483467;
// N_GEN 0044 skor1.lst:55 OBJECT 0037000334100313 [LST-TESTED] N2 R:
// +ПУСКАЧ/ПРСК2=010313 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0001 = 100608650283342;
// N_GEN 0046 skor1.lst:57 OBJECT 2670030667104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0002 = 2062523957249;
// N_GEN 0048 skor1.lst:59 OBJECT 0036007000400001 [LST-PROVED]
static const long long W_0003 = 2062631882920;
// N_GEN 0050 skor1.lst:61 OBJECT 0036007634150250 [LST-TESTED] N2 R:
// +ПУСКАЧ/ИНФКАТ=010247 +literal 00001 +extra 50000
static const long long W_0004 = 762464698535;
// N_GEN 0052 skor1.lst:63 OBJECT 0013060634000247 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_0005 = 123148614807718;
// N_GEN 0054 skor1.lst:65 OBJECT 3400030534130246 [LST-TESTED] N2 L:
// +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0006 = 123148077936804;
// N_GEN 0063 skor1.lst:74 OBJECT 3400024534130244 [LST-TESTED] N2 L:
// +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0007 = 123148044370110;
// N_GEN 0065 skor1.lst:76 OBJECT 3400024334100276 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0008 = 2062680064004;
// N_GEN 0067 skor1.lst:78 OBJECT 0036010124000004 [LST-PROVED]
static const long long W_0009 = 552188547403;
// N_GEN 0069 skor1.lst:82 OBJECT 0010022100110513 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0010 = 100605498523760;
// N_GEN 0071 skor1.lst:84 OBJECT 2670001300100160 [LST-PROVED]
static const long long W_0011 = 2062540734478;
// N_GEN 0073 skor1.lst:86 OBJECT 0036007100400016 [LST-PROVED]
static const long long W_0012 = 2062641397772;
// N_GEN 0075 skor1.lst:88 OBJECT 0036007700400014 [LST-PROVED]
static const long long W_0013 = 20135042764812;
// N_GEN 0077 skor1.lst:90 OBJECT 0445001604450014 [LST-PROVED]
static const long long W_0014 = 2336704430279;
// N_GEN 0079 skor1.lst:92 OBJECT 0042001634000307 [LST-TESTED] N2 R:
// +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0015 = 5010062610576;
// N_GEN 0086 skor1.lst:99 OBJECT 0110717700110220 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0016 = 100058863317110;
// N_GEN 0088 skor1.lst:101 OBJECT 2660030500230166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0017 = 2199208461315;
// N_GEN 0090 skor1.lst:103 OBJECT 0040001302402003 [LST-PROVED]
static const long long W_0018 = 194064926682751;
// N_GEN 0092 skor1.lst:105 OBJECT 5410010301127177 [LST-TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 20000
static const long long W_0019 = 123905243352703;
// N_GEN 0094 skor1.lst:107 OBJECT 3413036001007177 [LST-TESTED] N2 L:
// +ПУСКАЧ/МИН=010360 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
static const long long W_0020 = 10995172442135;
// N_GEN 0096 skor1.lst:109 OBJECT 0240000326200027 [LST-PROVED]
static const long long W_0021 = 209456965681152;
// N_GEN 0098 skor1.lst:111 OBJECT 5750000002200000 [LST-PROVED]
static const long long W_0022 = 562193760443;
// N_GEN 0099 skor1.lst:113 OBJECT 0010134527000273 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0023 = 204509162803284;
// N_GEN 0106 skor1.lst:120 OBJECT 5640000000110124 [LST-PROVED]
static const long long W_0024 = 100055927259919;
// N_GEN 0108 skor1.lst:122 OBJECT 2660002600101417 [LST-TESTED] N2 R:
// +ДИСП70/ШКНТ=001417 +extra 00000
static const long long W_0025 = 689129390085;
// N_GEN 0110 skor1.lst:124 OBJECT 0012016324000005 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0026 = 87961036849251;
// N_GEN 0112 skor1.lst:126 OBJECT 2400000626600143 [LST-PROVED]
static const long long W_0027 = 123697841867390;
// N_GEN 0114 skor1.lst:128 OBJECT 3410024573105176 [LST-TESTED] N2 L:
// +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0028 = 10995171885062;
// N_GEN 0121 skor1.lst:135 OBJECT 0240000324100006 [LST-PROVED]
static const long long W_0029 = 100057219149824;
// N_GEN 0123 skor1.lst:137 OBJECT 2660014300230000 [LST-PROVED]
static const long long W_0030 = 2199219372098;
// N_GEN 0125 skor1.lst:139 OBJECT 0040001354100102 [LST-PROVED]
static const long long W_0031 = 88648230895622;
// N_GEN 0127 skor1.lst:141 OBJECT 2412000624000006 [LST-PROVED]
static const long long W_0032 = 203979050582016;
// N_GEN 0129 skor1.lst:143 OBJECT 5630222266400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0033 = 229249236598786;
// N_GEN 0131 skor1.lst:147 OBJECT 6410007724000002 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0034 = 229248761716832;
// N_GEN 0133 skor1.lst:149 OBJECT 6410004300360140 [LST-PROVED]
static const long long W_0035 = 87961061326874;
// N_GEN 0135 skor1.lst:151 OBJECT 2400000764100032 [LST-PROVED]
static const long long W_0036 = 2063312478256;
// N_GEN 0137 skor1.lst:153 OBJECT 0036014700360060 [LST-PROVED]
static const long long W_0037 = 88854406103047;
// N_GEN 0139 skor1.lst:155 OBJECT 2415000724000007 [LST-PROVED]
static const long long W_0038 = 229249203044355;
// N_GEN 0141 skor1.lst:157 OBJECT 6410007524000003 [LST-TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0039 = 1305670189070;
// N_GEN 0143 skor1.lst:159 OBJECT 0023000000400016 [LST-PROVED]
static const long long W_0040 = 246861634068584;
// N_GEN 0145 skor1.lst:161 OBJECT 7010236400360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0041 = 100606018723854;
// N_GEN 0147 skor1.lst:163 OBJECT 2670005200420016 [LST-PROVED]
static const long long W_0042 = 133044713062400;
// N_GEN 0149 skor1.lst:165 OBJECT 3620034267100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0043 = 133044075794432;
// N_GEN 0152 skor1.lst:168 OBJECT 3620027470110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКОТ=010274 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0044 = 100606117838846;
// N_GEN 0154 skor1.lst:170 OBJECT 2670005772477776 [LST-PROVED]
static const long long W_0045 = 88510727520425;
// N_GEN 0156 skor1.lst:172 OBJECT 2410000236200251 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0046 = 246977838940209;
// N_GEN 0158 skor1.lst:174 OBJECT 7012000226700061 [LST-PROVED]
static const long long W_0047 = 88510781497410;
// N_GEN 0160 skor1.lst:176 OBJECT 2410000554120102 [LST-PROVED]
static const long long W_0048 = 87961020137500;
// N_GEN 0162 skor1.lst:178 OBJECT 2400000527000034 [LST-PROVED]
static const long long W_0049 = 97857305542656;
// N_GEN 0164 skor1.lst:180 OBJECT 2620005573700000 [LST-PROVED]
static const long long W_0050 = 20066265104258;
// N_GEN 0171 skor1.lst:187 OBJECT 0444001246477602 [LST-PROVED]
static const long long W_0051 = 176484540710967;
// N_GEN 0173 skor1.lst:189 OBJECT 5010140226700067 [LST-PROVED]
static const long long W_0052 = 169876677337097;
// N_GEN 0175 skor1.lst:191 OBJECT 4650017700420011 [LST-PROVED]
static const long long W_0053 = 170422186051996;
// N_GEN 0177 skor1.lst:193 OBJECT 4657760167104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0054 = 123905226899456;
// N_GEN 0179 skor1.lst:195 OBJECT 3413035702200000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШС=010357 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
static const long long W_0055 = 88648164507706;
// N_GEN 0180 skor1.lst:197 OBJECT 2412000226600072 [LST-PROVED]
static const long long W_0056 = 187466771922995;
// N_GEN 0182 skor1.lst:199 OBJECT 5250000226200063 [LST-PROVED]
static const long long W_0057 = 175372110659659;
// N_GEN 0184 skor1.lst:201 OBJECT 4770000027000113 [LST-PROVED]
static const long long W_0058 = 133594001473664;
// N_GEN 0191 skor1.lst:208 OBJECT 3630030700100200 [LST-TESTED] N2 L:
// +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0059 = 123836412133447;
// N_GEN 0193 skor1.lst:212 OBJECT 3412035126600107 [LST-TESTED] N2 L:
// +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0060 = 88510742331439;
// N_GEN 0200 skor1.lst:219 OBJECT 2410000326600057 [LST-PROVED]
static const long long W_0061 = 1305670189066;
// N_GEN 0202 skor1.lst:221 OBJECT 0023000000400012 [LST-PROVED]
static const long long W_0062 = 176492889890920;
// N_GEN 0204 skor1.lst:223 OBJECT 5010236400360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0063 = 100606387822602;
// N_GEN 0206 skor1.lst:225 OBJECT 2670010000420012 [LST-PROVED]
static const long long W_0064 = 757734113506;
// N_GEN 0208 skor1.lst:227 OBJECT 0013015436200342 [LST-TESTED] N2 R:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0065 = 9895619100672;
// N_GEN 0210 skor1.lst:230 OBJECT 0220000067100000 [LST-PROVED]
static const long long W_0066 = 133043908022272;
// N_GEN 0211 skor1.lst:231 OBJECT 3620026270110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0067 = 100606478942408;
// N_GEN 0213 skor1.lst:233 OBJECT 2670010534100310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0068 = 176816328278216;
// N_GEN 0215 skor1.lst:235 OBJECT 5015010234000310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0069 = 176472728838147;
// N_GEN 0217 skor1.lst:237 OBJECT 5010010224120003 [LST-PROVED]
static const long long W_0070 = 87960986583100;
// N_GEN 0219 skor1.lst:239 OBJECT 2400000327000074 [LST-PROVED]
static const long long W_0071 = 133594010910975;
// N_GEN 0226 skor1.lst:246 OBJECT 3630030744100377 [LST-TESTED] N2 L:
// +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0072 = 88579478618172;
// N_GEN 0228 skor1.lst:248 OBJECT 2411000426700074 [LST-PROVED]
static const long long W_0073 = 88510743761096;
// N_GEN 0230 skor1.lst:250 OBJECT 2410000334150310 [LST-TESTED] N2 R:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0074 = 123148663783452;
// N_GEN 0232 skor1.lst:252 OBJECT 3400031027000034 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0075 = 88510719713384;
// N_GEN 0239 skor1.lst:259 OBJECT 2410000200360150 [LST-PROVED]
static const long long W_0076 = 9895619103140;
// N_GEN 0241 skor1.lst:262 OBJECT 0220000067104644 [LST-TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0077 = 123148624244843;
// N_GEN 0242 skor1.lst:263 OBJECT 3400030600130153 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0078 = 133044729839616;
// N_GEN 0244 skor1.lst:265 OBJECT 3620034367100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/IО=010343 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0079 = 133043908022272;
// N_GEN 0246 skor1.lst:267 OBJECT 3620026270110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0080 = 100056788140035;
// N_GEN 0248 skor1.lst:269 OBJECT 2660011124100003 [LST-PROVED]
static const long long W_0081 = 100606730600637;
// N_GEN 0250 skor1.lst:271 OBJECT 2670012434100275 [LST-TESTED] N2 R:
// +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
static const long long W_0082 = 642773962759;
// N_GEN 0252 skor1.lst:273 OBJECT 0011265024050007 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0083 = 100056352686108;
// N_GEN 0254 skor1.lst:277 OBJECT 2660005727000034 [LST-PROVED]
static const long long W_0084 = 1305670189066;
// N_GEN 0256 skor1.lst:279 OBJECT 0023000000400012 [LST-PROVED]
static const long long W_0085 = 176492889890920;
// N_GEN 0258 skor1.lst:281 OBJECT 5010236400360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0086 = 100606773698570;
// N_GEN 0260 skor1.lst:283 OBJECT 2670012700420012 [LST-PROVED]
static const long long W_0087 = 123148573990969;
// N_GEN 0262 skor1.lst:285 OBJECT 3400030300360071 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0088 = 124041977450595;
// N_GEN 0264 skor1.lst:287 OBJECT 3415030600150143 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0089 = 123148631572675;
// N_GEN 0266 skor1.lst:289 OBJECT 3400030634100303 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0090 = 133044713062400;
// N_GEN 0268 skor1.lst:291 OBJECT 3620034267100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0091 = 133043908022272;
// N_GEN 0270 skor1.lst:293 OBJECT 3620026270110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0092 = 100056798232572;
// N_GEN 0272 skor1.lst:295 OBJECT 2660011172477774 [LST-PROVED]
static const long long W_0093 = 133043991904260;
// N_GEN 0279 skor1.lst:302 OBJECT 3620026770100004 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0094 = 2062396948675;
// N_GEN 0281 skor1.lst:304 OBJECT 0036006034000303 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0095 = 1717994299590;
// N_GEN 0283 skor1.lst:306 OBJECT 0031000034120306 [LST-TESTED] N2 R:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0096 = 100056790237379;
// N_GEN 0285 skor1.lst:308 OBJECT 2660011134100303 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0097 = 100606896832605;
// N_GEN 0287 skor1.lst:310 OBJECT 2670013626200135 [LST-PROVED]
static const long long W_0098 = 263333040881711;
// N_GEN 0289 skor1.lst:312 OBJECT 7370000027000057 [LST-PROVED]
static const long long W_0099 = 5010062610761;
// N_GEN 0296 skor1.lst:319 OBJECT 0110717700110511 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0100 = 692714594392;
// N_GEN 0298 skor1.lst:321 OBJECT 0012051100360130 [LST-TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 20000
static const long long W_0101 = 2199198421148;
// N_GEN 0300 skor1.lst:323 OBJECT 0040001234150234 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТОСТ=010234 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0102 = 123147934892188;
// N_GEN 0302 skor1.lst:325 OBJECT 3400023472400234 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТОСТ=010234 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0103 = 97858291892224;
// N_GEN 0304 skor1.lst:327 OBJECT 2620015056400000 [LST-PROVED]
static const long long W_0104 = 123698419564652;
// N_GEN 0306 skor1.lst:329 OBJECT 3410031026700154 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0105 = 5010062618714;
// N_GEN 0308 skor1.lst:331 OBJECT 0110717700130132 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0106 = 4460312592399;
// N_GEN 0310 skor1.lst:333 OBJECT 0100717726200017 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0107 = 191864785076335;
// N_GEN 0312 skor1.lst:335 OBJECT 5350000027000157 [LST-PROVED]
static const long long W_0108 = 1305670189058;
// N_GEN 0319 skor1.lst:344 OBJECT 0023000000400002 [LST-PROVED]
static const long long W_0109 = 123698415706178;
// N_GEN 0321 skor1.lst:346 OBJECT 3410031010120102 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0110 = 123148665880706;
// N_GEN 0323 skor1.lst:348 OBJECT 3400031037000202 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0111 = 88510775885943;
// N_GEN 0330 skor1.lst:355 OBJECT 2410000526600167 [LST-PROVED]
static const long long W_0112 = 1305670189070;
// N_GEN 0332 skor1.lst:357 OBJECT 0023000000400016 [LST-PROVED]
static const long long W_0113 = 88510784643138;
// N_GEN 0334 skor1.lst:359 OBJECT 2410000570120102 [LST-PROVED]
static const long long W_0114 = 87961030492230;
// N_GEN 0336 skor1.lst:361 OBJECT 2400000576400106 [LST-PROVED]
static const long long W_0115 = 256755608715264;
// N_GEN 0338 skor1.lst:363 OBJECT 7230222266400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0116 = 11012361979772;
// N_GEN 0340 skor1.lst:365 OBJECT 0240200373103574 [LST-TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0117 = 10995172638831;
// N_GEN 0342 skor1.lst:367 OBJECT 0240000327000157 [LST-PROVED]
static const long long W_0118 = 281474859270143;
// N_GEN 0348 skor1.lst:373 OBJECT 7777777077777777 [LST-PROVED]
static const long long W_0119 = 123697808312958;
// N_GEN 0354 skor1.lst:379 OBJECT 3410024373105176 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0120 = 10995171885302;
// N_GEN 0356 skor1.lst:381 OBJECT 0240000324100366 [LST-PROVED]
static const long long W_0121 = 11012346760831;
// N_GEN 0358 skor1.lst:383 OBJECT 0240200301047177 [LST-TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 40000
static const long long W_0122 = 123492948283510;
// N_GEN 0360 skor1.lst:385 OBJECT 3405036124110166 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТМИН4=010361 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0123 = 4460307415043;
// N_GEN 0362 skor1.lst:387 OBJECT 0100717702400003 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0124 = 97858977660928;
// N_GEN 0364 skor1.lst:389 OBJECT 2620022146400000 [LST-PROVED]
static const long long W_0125 = 88510760485054;
// N_GEN 0366 skor1.lst:391 OBJECT 2410000434000276 [LST-TESTED] N2 R:
// +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0126 = 2062680817793;
// N_GEN 0368 skor1.lst:393 OBJECT 0036010126700201 [LST-PROVED]
static const long long W_0127 = 5010062626896;
// N_GEN 0370 skor1.lst:395 OBJECT 0110717700150120 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0128 = 4460306792515;
// N_GEN 0372 skor1.lst:397 OBJECT 0100717700100103 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0129 = 87961012699132;
// N_GEN 0374 skor1.lst:399 OBJECT 2400000472477774 [LST-PROVED]
static const long long W_0130 = 133043908018180;
// N_GEN 0381 skor1.lst:408 OBJECT 3620026270100004 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0131 = 133043824099332;
// N_GEN 0383 skor1.lst:410 OBJECT 3620025570000004 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0132 = 549763743927;
// N_GEN 0385 skor1.lst:412 OBJECT 0010000036200267 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0133 = 246290677563522;
// N_GEN 0387 skor1.lst:414 OBJECT 7000000426200202 [LST-PROVED]
static const long long W_0134 = 263333045993700;
// N_GEN 0389 skor1.lst:416 OBJECT 7370000052400344 [LST-PROVED]
static const long long W_0135 = 2336637911266;
// N_GEN 0396 skor1.lst:423 OBJECT 0042001236200342 [LST-TESTED] N2 R:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0136 = 9895619100672;
// N_GEN 0398 skor1.lst:426 OBJECT 0220000067100000 [LST-PROVED]
static const long long W_0137 = 133043908038656;
// N_GEN 0399 skor1.lst:427 OBJECT 3620026270150000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0138 = 264571116847299;
// N_GEN 0401 skor1.lst:429 OBJECT 7412010334000303 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0139 = 221547291770880;
// N_GEN 0403 skor1.lst:431 OBJECT 6227737750100000 [LST-PROVED]
static const long long W_0140 = 88579477929988;
// N_GEN 0405 skor1.lst:433 OBJECT 2411000424200004 [LST-PROVED]
static const long long W_0141 = 265945456103619;
// N_GEN 0407 skor1.lst:435 OBJECT 7436010034150303 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0142 = 133043907985408;
// N_GEN 0409 skor1.lst:437 OBJECT 3620026270000000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0143 = 188016477405319;
// N_GEN 0411 skor1.lst:439 OBJECT 5257777726200207 [LST-PROVED]
static const long long W_0144 = 191864789270528;
// N_GEN 0413 skor1.lst:441 OBJECT 5350000047000000 [LST-PROVED]
static const long long W_0145 = 216122644234428;
// N_GEN 0420 skor1.lst:448 OBJECT 6110777134000274 [LST-TESTED] N2 R:
// +ПУСКАЧ/ШКОТ=010274 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0146 = 216122661011645;
// N_GEN 0422 skor1.lst:450 OBJECT 6110777234000275 [LST-TESTED] N2 R:
// +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
static const long long W_0147 = 216119523672234;
// N_GEN 0424 skor1.lst:452 OBJECT 6110747734000252 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТПШ=010251 +literal 00001 +extra 00000
static const long long W_0148 = 216120597414059;
// N_GEN 0426 skor1.lst:454 OBJECT 6110757734000253 [LST-TESTED] N2 R:
// +ПУСКАЧ/ТПШ=010251 +literal 00002 +extra 00000
static const long long W_0149 = 205058593161168;
// N_GEN 0433 skor1.lst:461 OBJECT 5647775446477720 [LST-PROVED]
static const long long W_0150 = 221551134801940;
// N_GEN 0435 skor1.lst:463 OBJECT 6227774454100024 [LST-PROVED]
static const long long W_0151 = 123148573905014;
// N_GEN 0437 skor1.lst:465 OBJECT 3400030300110166 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0152 = 100058652475584;
// N_GEN 0439 skor1.lst:467 OBJECT 2660027034000300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0153 = 624464801899;
// N_GEN 0441 skor1.lst:471 OBJECT 0011054500130153 [LST-TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0154 = 133044713062400;
// N_GEN 0443 skor1.lst:473 OBJECT 3620034267100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0155 = 133043824136192;
// N_GEN 0445 skor1.lst:475 OBJECT 3620025570110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0156 = 100058652508352;
// N_GEN 0447 skor1.lst:477 OBJECT 2660027034100300 [LST-TESTED] N2 R:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0157 = 2062882111665;
// N_GEN 0449 skor1.lst:479 OBJECT 0036011526600261 [LST-PROVED]
static const long long W_0158 = 2199271342074;
// N_GEN 0451 skor1.lst:481 OBJECT 0040001662277772 [LST-PROVED]
static const long long W_0159 = 246840367812798;
// N_GEN 0453 skor1.lst:483 OBJECT 7010000034110276 [LST-TESTED] N2 R:
// +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 10000
static const long long W_0160 = 100058645258305;
// N_GEN 0455 skor1.lst:485 OBJECT 2660027000360101 [LST-PROVED]
static const long long W_0161 = 221551507050496;
// N_GEN 0457 skor1.lst:487 OBJECT 6227777270110000 [LST-PROVED]
static const long long W_0162 = 100608065437795;
// N_GEN 0459 skor1.lst:489 OBJECT 2670024400100143 [LST-PROVED]
static const long long W_0163 = 124041884074176;
// N_GEN 0461 skor1.lst:491 OBJECT 3415030034000300 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0164 = 123698284630182;
// N_GEN 0463 skor1.lst:493 OBJECT 3410030024110246 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0165 = 123148529565873;
// N_GEN 0465 skor1.lst:495 OBJECT 3400030027000261 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0166 = 40959;
// N_GEN 0469 skor1.lst:499 OBJECT 0000000000117777 [LST-PROVED]
static const long long W_0167 = 2336479109182;
// N_GEN 0475 skor1.lst:505 OBJECT 0042000100360076 [LST-PROVED]
static const long long W_0168 = 88858360336772;
// N_GEN 0477 skor1.lst:507 OBJECT 2415036300150604 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0169 = 87965007138913;
// N_GEN 0479 skor1.lst:509 OBJECT 2400036300150141 [LST-PROVED]
static const long long W_0170 = 9895620151934;
// N_GEN 0481 skor1.lst:512 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0171 = 10995181977580;
// N_GEN 0482 skor1.lst:513 OBJECT 0240000372477754 [LST-PROVED]
static const long long W_0172 = 133043824132116;
// N_GEN 0484 skor1.lst:515 OBJECT 3620025570100024 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0173 = 27490707832852;
// N_GEN 0486 skor1.lst:517 OBJECT 0620025570000024 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0174 = 97859436249088;
// N_GEN 0488 skor1.lst:519 OBJECT 2620025473700000 [LST-PROVED]
static const long long W_0175 = 88514778401406;
// N_GEN 0490 skor1.lst:521 OBJECT 2410036373105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0176 = 10995172638735;
// N_GEN 0492 skor1.lst:523 OBJECT 0240000327000017 [LST-PROVED]
static const long long W_0177 = 123698288910416;
// N_GEN 0499 skor1.lst:530 OBJECT 3410030044360120 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0178 = 133043987730432;
// N_GEN 0501 skor1.lst:532 OBJECT 3620026750150000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0179 = 133043987677184;
// N_GEN 0503 skor1.lst:536 OBJECT 3620026750000000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0180 = 169874820759736;
// N_GEN 0505 skor1.lst:538 OBJECT 4650002026200270 [LST-PROVED]
static const long long W_0181 = 174272603127760;
// N_GEN 0507 skor1.lst:540 OBJECT 4750000046477720 [LST-PROVED]
static const long long W_0182 = 187466749452298;
// N_GEN 0509 skor1.lst:542 OBJECT 5250000100420012 [LST-PROVED]
static const long long W_0183 = 691445366951;
// N_GEN 0511 skor1.lst:544 OBJECT 0012037526600247 [LST-TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0184 = 123698329804880;
// N_GEN 0513 skor1.lst:546 OBJECT 3410030300360120 [LST-TESTED] N2 L:
// +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0185 = 100607853133974;
// N_GEN 0515 skor1.lst:548 OBJECT 2670022726200226 [LST-PROVED]
static const long long W_0186 = 210556482748583;
// N_GEN 0517 skor1.lst:550 OBJECT 5770000027000247 [LST-PROVED]
static const long long W_0187 = 88308660797629;
// N_GEN 0524 skor1.lst:557 OBJECT 2405036626700275 [LST-PROVED]
static const long long W_0188 = 205058941386939;
// N_GEN 0526 skor1.lst:559 OBJECT 5650000127000273 [LST-PROVED]
static const long long W_0189 = 424749043327;
// N_GEN 0528 skor1.lst:561 OBJECT 0006134501007177 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 60000
static const long long W_0190 = 123697808312958;
// N_GEN 0530 skor1.lst:563 OBJECT 3410024373105176 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0191 = 10995179491327;
// N_GEN 0532 skor1.lst:565 OBJECT 0240000361107777 [LST-PROVED]
static const long long W_0192 = 123836412166159;
// N_GEN 0534 skor1.lst:567 OBJECT 3412035126700017 [LST-TESTED] N2 L:
// +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
static const long long W_0193 = 216122704322175;
// N_GEN 0536 skor1.lst:569 OBJECT 6110777501157177 [LST-TESTED] N2 R:
// +МОТТ/ФЛАТЕР=077177 +extra 50000
static const long long W_0194 = 4460318326851;
// N_GEN 0538 skor1.lst:571 OBJECT 0100717754100103 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0195 = 97858709389312;
// N_GEN 0540 skor1.lst:573 OBJECT 2620020147100000 [LST-PROVED]
static const long long W_0196 = 549761843321;
// N_GEN 0542 skor1.lst:575 OBJECT 0010000027000171 [LST-PROVED]
static const long long W_0197 = 123695468871934;
// N_GEN 0549 skor1.lst:582 OBJECT 3410003036700376 [LST-TESTED] N2 L:
// +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0198 = 564091617419;
// N_GEN 0551 skor1.lst:584 OBJECT 0010152636600213 [LST-TESTED] N2 L:
// +ДИСП70/ШКПУСК=001526 +extra 00000
static const long long W_0199 = 1305670189058;
// N_GEN 0553 skor1.lst:586 OBJECT 0023000000400002 [LST-PROVED]
static const long long W_0200 = 123148607456086;
// N_GEN 0555 skor1.lst:588 OBJECT 3400030500101526 [LST-TESTED] N2 L:
// +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0201 = 35872674153302;
// N_GEN 0557 skor1.lst:590 OBJECT 1012010200001526 [LST-TESTED] N2 R:
// +ДИСП70/ШКПУСК=001526 +extra 00000
static const long long W_0202 = 35755401535592;
// N_GEN 0562 skor1.lst:595 OBJECT 1010236400360150 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0203 = 100608736632834;
// N_GEN 0564 skor1.lst:597 OBJECT 2670031400420002 [LST-PROVED]
static const long long W_0204 = 123148624232448;
// N_GEN 0566 skor1.lst:601 OBJECT 3400030600100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0205 = 123149077483031;
// N_GEN 0568 skor1.lst:603 OBJECT 3400034101107027 [LST-TESTED] N2 L:
// +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0206 = 5351850152002;
// N_GEN 0570 skor1.lst:605 OBJECT 0115702310110102 [LST-TESTED] N2 L:
// +МОТТ/ШКАС=077023 +extra 50000
static const long long W_0207 = 100608938118665;
// N_GEN 0572 skor1.lst:607 OBJECT 2670033001107011 [LST-TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0208 = 36078834720834;
// N_GEN 0574 skor1.lst:609 OBJECT 1015010210120102 [LST-PROVED]
static const long long W_0209 = 4458333077702;
// N_GEN 0576 skor1.lst:611 OBJECT 0100701127000306 [LST-TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0210 = 123698229141556;
// N_GEN 0583 skor1.lst:618 OBJECT 3410027500360064 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
static const long long W_0211 = 642768981631;
// N_GEN 0585 skor1.lst:620 OBJECT 0011265001047177 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0212 = 123424228790518;
// N_GEN 0587 skor1.lst:622 OBJECT 3404036124050366 [LST-TESTED] N2 L:
// +ПУСКАЧ/ТМИН4=010361 -ПУСКАЧ/ПУСКАЧ=010000 +extra 40000
static const long long W_0213 = 356035264727;
// N_GEN 0589 skor1.lst:624 OBJECT 0005134526600327 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0214 = 551692533932;
// N_GEN 0591 skor1.lst:626 OBJECT 0010016334000254 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0215 = 123698386043099;
// N_GEN 0593 skor1.lst:628 OBJECT 3410030627000333 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0216 = 5010062611218;
// N_GEN 0600 skor1.lst:635 OBJECT 0110717700111422 [LST-TESTED] N2 L:
// +МОТТ/ФЛАТЕР=077177 +extra 00000
static const long long W_0217 = 100059433701458;
// N_GEN 0602 skor1.lst:637 OBJECT 2660034700110122 [LST-PROVED]
static const long long W_0218 = 100608844529862;
// N_GEN 0604 skor1.lst:639 OBJECT 2670032234100306 [LST-TESTED] N2 R:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0219 = 133044713062400;
// N_GEN 0606 skor1.lst:641 OBJECT 3620034267100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0220 = 133043824136192;
// N_GEN 0608 skor1.lst:643 OBJECT 3620025570110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0221 = 100059282702443;
// N_GEN 0610 skor1.lst:645 OBJECT 2660033600100153 [LST-PROVED]
static const long long W_0222 = 123145796780220;
// N_GEN 0612 skor1.lst:647 OBJECT 3400003536200274 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0223 = 246840376201283;
// N_GEN 0614 skor1.lst:649 OBJECT 7010000074110103 [LST-PROVED]
static const long long W_0224 = 100059349811315;
// N_GEN 0616 skor1.lst:651 OBJECT 2660034200100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0225 = 123145794879719;
// N_GEN 0618 skor1.lst:653 OBJECT 3400003527000347 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0226 = 123698380058732;
// N_GEN 0620 skor1.lst:655 OBJECT 3410030600130154 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0227 = 133044713062400;
// N_GEN 0622 skor1.lst:657 OBJECT 3620034267100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0228 = 133043824136192;
// N_GEN 0624 skor1.lst:659 OBJECT 3620025570110000 [LST-TESTED] N2 L:
// +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0229 = 100059433697347;
// N_GEN 0626 skor1.lst:661 OBJECT 2660034700100103 [LST-PROVED]
static const long long W_0230 = 124039149387805;
// N_GEN 0628 skor1.lst:663 OBJECT 3415003534000035 [LST-TESTED] N2 L:
// +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
static const long long W_0231 = 123698380136505;
// N_GEN 0630 skor1.lst:667 OBJECT 3410030600360071 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0232 = 123148624232448;
// N_GEN 0632 skor1.lst:669 OBJECT 3400030600100000 [LST-TESTED] N2 L:
// +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0233 = 123148665094335;
// N_GEN 0634 skor1.lst:671 OBJECT 3400031034000277 [LST-TESTED] N2 L:
// +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0234 = 123148570361845;
// N_GEN 0636 skor1.lst:673 OBJECT 3400030262477765 [LST-TESTED] N2 L:
// +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0235 = 45651016155136;
// N_GEN 0638 skor1.lst:675 OBJECT 1230236446400000 [LST-TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0236 = 221002031202313;
// N_GEN 0640 skor1.lst:677 OBJECT 6220001344100011 [LST-TESTED] N2 R:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0237 = 133044342095883;
// N_GEN 0642 skor1.lst:679 OBJECT 3620031460000013 [LST-TESTED] N2 L:
// +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0238 = 97860507893760;
// N_GEN 0644 skor1.lst:681 OBJECT 2620035463700000 [LST-PROVED]
static const long long W_0239 = 554621243464;
// N_GEN 0646 skor1.lst:683 OBJECT 0010044200110110 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0240 = 257289822634088;
// N_GEN 0648 skor1.lst:685 OBJECT 7240036436700150 [LST-TESTED] N2 R:
// +ПУСКАЧ/ОБЩ=010150 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0241 = 563395727454;
// N_GEN 0650 skor1.lst:687 OBJECT 0010145500110136 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0242 = 135240726872167;
// N_GEN 0652 skor1.lst:689 OBJECT 3660005737000147 [LST-TESTED] N2 L:
// +ПУСКАЧ/С2=010057 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
static const long long W_0243 = 40;
// N_GEN 0658 skor1.lst:695 OBJECT 0000000000000050 [LST-PROVED]
static const long long W_0244 = 155292019502;
// N_GEN 0663 skor1.lst:700 OBJECT 0002205010025456 [LST-PROVED]
static const long long W_0245 = 38547987900945;
// N_GEN 0664 skor1.lst:701 OBJECT 1060744710025021 [LST-PROVED]
static const long long W_0246 = 90000;
// N_GEN 0669 skor1.lst:706 OBJECT 0000000000257620 [LST-PROVED]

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
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "Q^")) return 0xc6;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
// GENERATED/FROM-LST skor1.lst:55 N_GEN 0044 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST skor1.lst:56 N_GEN 0045 КОМАНДА 07 010 0000 СЧ ПРСК2-П(М7)
// ’0’-->ЗАДА. ’1’-->ШКПУСК. , ПРОВЕРИТЬ ФЛАГ
// GENERATED/N2 R: +ПУСКАЧ/ПРСК2=010313 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:28 М2	Номер канала/терминала
// COMMENT-SOURCE skor1.be:29 М7	База модуля СКОР1
// COMMENT-SOURCE skor1.be:30 М11	Счётчик цикла/смещение
// COMMENT-SOURCE skor1.be:31 М12	Номер терминала/счётчик
// COMMENT-SOURCE skor1.be:32 М13	Номер канала
// COMMENT-SOURCE skor1.be:33 М14	Счётчик цикла/индекс
// COMMENT-SOURCE skor1.be:34 М15	Адрес возврата/адрес ИПЗ
// COMMENT-SOURCE skor1.be:35 М16	Номер терминала/счётчик
// COMMENT-SOURCE skor1.be:37 НАЧАЛО МОДУЛЯ СКОР1
// COMMENT-SOURCE skor1.be:38 ДИРЕКТИВА БЛОКА
// COMMENT-SOURCE skor1.be:39 ИСПОЛЬЗОВАНИЕ БАЗЫ СКОР1
// COMMENT-SOURCE skor1.be:40 СБРОС РАУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0037000334100313
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST skor1.lst:57 N_GEN 0046 КОМАНДА 05 27 00306 10306 ПЕ
// НАШКПУ
// GENERATED/FROM-LST skor1.lst:58 N_GEN 0047 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE skor1.be:41 ПРОВЕРИТЬ ФЛАГ
// COMMENT-SOURCE skor1.be:42 ЕСЛИ 1 – НА ВХОД ПО ШКПУСК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2670030667104516
    // TEXT ! 0^ Q^ "^ 9^ ⩽
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST skor1.lst:59 N_GEN 0048 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST skor1.lst:60 N_GEN 0049 КОМАНДА 00 040 0001  УИ    М1
// COMMENT-SOURCE skor1.be:43 ЗАПРОСИТЬ ЛИСТ ОЗУ
// COMMENT-SOURCE skor1.be:44 ВЫДЕЛИТЬ НОМЕР ЛИСТА
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400001
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST skor1.lst:61 N_GEN 0050 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST skor1.lst:62 N_GEN 0051 КОМАНДА 07-015 0076 ИЛИ
// ИНФКАТ+1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ИНФКАТ=010247 +literal 00001 +extra 50000
// COMMENT-SOURCE skor1.be:45 СОХРАНИТЬ В М1
// COMMENT-SOURCE skor1.be:46 СДВИГ ДЛЯ КУСА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007634150250
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST skor1.lst:63 N_GEN 0052 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/FROM-LST skor1.lst:64 N_GEN 0053 КОМАНДА 07 000 0000 ЗП
// ИНФКАТ-П(М7) К У С ДЛЯ КАТАЛОГА ШИФРОВ. , СОХРАНИТЬ КУ
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/N2 R: +ПУСКАЧ/ИНФКАТ=010247 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:47 ДОБАВИТЬ КЛЮЧ КАТАЛОГА
// COMMENT-SOURCE skor1.be:48 ДОБАВИТЬ НОМЕР МЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013060634000247
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST skor1.lst:65 N_GEN 0054 КОМАНДА 07 000 0000  ЗП    К-П(М7)
// GENERATED/FROM-LST skor1.lst:73 N_GEN 0062 КОМАНДА 07-013 0076 СЛЦ
// ДЕЛ+1-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ДЕЛ=010245 +literal 00001 +extra 30000
// COMMENT-SOURCE skor1.be:49 СОХРАНИТЬ КУС
// COMMENT-SOURCE skor1.be:50 СОХРАНИТЬ В К
// COMMENT-SOURCE skor1.be:53 БЛОК ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:54 ФОРМИРУЕТ КУСЫ ДЛЯ ЧТЕНИЯ РАСПИСАНИЙ
// COMMENT-SOURCE skor1.be:55 ВЫЧИСЛЯЕТ КВАНТ ВРЕМЕНИ РАСПИСАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030534130246
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST skor1.lst:74 N_GEN 0063 КОМАНДА 07 000 0000 ЗП ДЕЛ-П(М7)
// GENERATED/FROM-LST skor1.lst:75 N_GEN 0064 КОМАНДА 07-013 0076 СЛЦ
// ВТТ+1-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ВТТ=010243 +literal 00001 +extra 30000
// COMMENT-SOURCE skor1.be:58 КУС ДЛЯ ЧТЕНИЯ ДЕЛ
// COMMENT-SOURCE skor1.be:59 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400024534130244
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST skor1.lst:76 N_GEN 0065 КОМАНДА 07 000 0000 ЗП ВТТ-П(М7)
// GENERATED/FROM-LST skor1.lst:77 N_GEN 0066 КОМАНДА 07 010 0000 СЧ КВАНТ-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:60 КУС ДЛЯ ЧТЕНИЯ ВТТ
// COMMENT-SOURCE skor1.be:61 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400024334100276
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST skor1.lst:78 N_GEN 0067 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST skor1.lst:81 N_GEN 0068 КОМАНДА 05 000 0004 10004 ЗП КВАС
// COMMENT-SOURCE skor1.be:62 ЗАГРУЗИТЬ КВАНТ
// COMMENT-SOURCE skor1.be:63 СДВИГ ВПРАВО НА 1
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010124000004
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST skor1.lst:82 N_GEN 0069 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST skor1.lst:83 N_GEN 0070 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE skor1.be:64 СОХРАНИТЬ ПОЛОВИНУ КВАНТА
// COMMENT-SOURCE skor1.be:65 ЗАГРУЗИТЬ НОМЕР ЭВМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100110513
    // TEXT _ 0^ ↑^ _ ↑^ W
    emit_text_word(TEXT_01, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST skor1.lst:84 N_GEN 0071 КОМАНДА 05 27 00013 10013 ПЕ НЕМ4
// GENERATED/FROM-LST skor1.lst:85 N_GEN 0072 КОМАНДА 00 010 0160  СЧ    Е3
// COMMENT-SOURCE skor1.be:66 ВЫДЕЛИТЬ МЛАДШИЕ БИТЫ
// COMMENT-SOURCE skor1.be:67 ЕСЛИ НЕ 0 – НЕМ4
// PROVENANCE lst-code LST-PROVED  OBJECT 2670001300100160
    emit_word(W_0010, f);
    // === SECTION: НЕМ4 ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST skor1.lst:86 N_GEN 0073 КОМАНДА 00 036 0071 НЕМ4 СДА 64-7
// GENERATED/FROM-LST skor1.lst:87 N_GEN 0074 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE skor1.be:68 ИНАЧЕ КОНСТАНТА Е3
// COMMENT-SOURCE skor1.be:69 СДВИГ ВЛЕВО НА 7
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007100400016
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST skor1.lst:88 N_GEN 0075 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST skor1.lst:89 N_GEN 0076 КОМАНДА 00 040 0014  УИ    М14
// COMMENT-SOURCE skor1.be:70 СОХРАНИТЬ В М16
// COMMENT-SOURCE skor1.be:71 СДВИГ ВЛЕВО НА 1
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400014
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST skor1.lst:90 N_GEN 0077 КОМАНДА 01 045 0016  СЛИ   М16(М1)
// GENERATED/FROM-LST skor1.lst:91 N_GEN 0078 КОМАНДА 01 045 0014  СЛИ   М14(М1)
// COMMENT-SOURCE skor1.be:72 СОХРАНИТЬ В М14
// COMMENT-SOURCE skor1.be:73 М16=М16+М1
// PROVENANCE lst-code LST-PROVED  OBJECT 0445001604450014
    // TEXT ( ∨ . ( ∨ /
    emit_text_word(TEXT_02, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST skor1.lst:92 N_GEN 0079 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST skor1.lst:93 N_GEN 0080 КОМАНДА 07 000 0000 ЗП АРК-П(М7)
// АДРЕС РАСП-Я КЛЮЧЕЙ , СОХРАНИТЬ АРК
// GENERATED/N2 R: +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:74 М14=М14+М1
// COMMENT-SOURCE skor1.be:75 СЧИТАТЬ М16
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001634000307
    emit_word(W_0014, f);
    // === SECTION: ВИРА ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST skor1.lst:99 N_GEN 0086 КОМАНДА 00 010 0000 ВИРА СЧ ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:100 N_GEN 0087 КОМАНДА 00 011 0000  И     Е46П48
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е46П48=000220 +extra 10000
// COMMENT-SOURCE skor1.be:76 СОХРАНИТЬ АРК
// COMMENT-SOURCE skor1.be:79 ВИРА – ОСНОВНОЙ ЦИКЛ ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:80 ПРОВЕРЯЕТ ФЛАТЕР, ОБРАБАТЫВАЕТ ЗАДАЧИ ПО ВРЕМЕНИ
// COMMENT-SOURCE skor1.be:82 ЗАГРУЗИТЬ ФЛАГИ ТЕРМИНАЛОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700110220
    emit_word(W_0015, f);
    // === SECTION: ПО НЭП ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST skor1.lst:101 N_GEN 0088 КОМАНДА 05 26 00305 10305 ПО НЭП
// --> НА ЭК-Д И ПУСК ТТ , ЕСЛИ НЕТ НА ЭКСТРАКОД СТР КО
// GENERATED/FROM-LST skor1.lst:102 N_GEN 0089 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE skor1.be:83 ВЫДЕЛИТЬ СТАРШИЕ БИТЫ
// COMMENT-SOURCE skor1.be:84 ЕСЛИ НЕТ – НА ЭКСТРАКОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660030500230166
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST skor1.lst:103 N_GEN 0090 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST skor1.lst:104 N_GEN 0091 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE skor1.be:85 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE skor1.be:86 НОМЕР КАНАЛА В М13
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001302402003
    // TEXT 2 _ - + 4 3
    emit_text_word(TEXT_03, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST skor1.lst:105 N_GEN 0092 КОМАНДА 13 010 0103 СЧ Е48(М13)
// GENERATED/FROM-LST skor1.lst:106 N_GEN 0093 КОМАНДА 00 012 0000  НТЖ   ФЛАТЕР
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 20000
// COMMENT-SOURCE skor1.be:87 БЛОКИРОВКА ПРЕРЫВАНИЙ
// COMMENT-SOURCE skor1.be:88 СФОРМИРОВАТЬ МАСКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410010301127177
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST skor1.lst:107 N_GEN 0094 КОМАНДА 07 013 0000 СЛЦ МИН-П(М7)
// GENERATED/FROM-LST skor1.lst:108 N_GEN 0095 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/N2 L: +ПУСКАЧ/МИН=010360 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:89 СБРОСИТЬ ФЛАГ
// COMMENT-SOURCE skor1.be:90 ДОБАВИТЬ МИНИМАЛЬНОЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413036001007177
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST skor1.lst:109 N_GEN 0096 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:110 N_GEN 0097 КОМАНДА 05 22 00027 10027 МОДА
// ЗВОНОК --> ЗВОНОК ОТ НОМБОБ , АДРЕС ПЕРЕХОДА
// COMMENT-SOURCE skor1.be:91 ОБНОВИТЬ ФЛАТЕР
// COMMENT-SOURCE skor1.be:92 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000326200027
    // TEXT + _ 3 ― _ [
    emit_text_word(TEXT_04, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST skor1.lst:111 N_GEN 0098 КОМАНДА 13 35 00000  ПИНО  (М13)
// COMMENT-SOURCE skor1.be:93 АДРЕС ПЕРЕХОДА
// COMMENT-SOURCE skor1.be:94 ПЕРЕХОД К ЗВОНОК
// PROVENANCE lst-code LST-PROVED  OBJECT 5750000002200000
    // TEXT Я^ 0^ _ 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ВГЕН ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST skor1.lst:113 N_GEN 0099 КОМАНДА 00 010 0000 ВГЕН СЧ ВРЕМЯ
// GENERATED/FROM-LST skor1.lst:114 N_GEN 0100 КОМАНДА 05 30 00273 10273 ПБ ГЕНС
// --> НА ГЕНЕРАЦИЮ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// COMMENT-SOURCE skor1.be:95 ЗАГРУЗИТЬ ТЕКУЩЕЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010134527000273
    emit_word(W_0022, f);
    // === SECTION: ЗВОНОК ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST skor1.lst:120 N_GEN 0106 КОМАНДА 13 24 00000 ЗВОНОК УИА
// (М13)
// GENERATED/FROM-LST skor1.lst:121 N_GEN 0107 КОМАНДА 00 011 0124  И     ЕР
// COMMENT-SOURCE skor1.be:96 ПЕРЕХОД К ГЕНЕРАЦИИ
// COMMENT-SOURCE skor1.be:99 ЗВОНОК – ОБРАБОТКА ЗВОНКА ОТ НОМБОБА
// COMMENT-SOURCE skor1.be:100 ПРОВЕРЯЕТ ВВОД РАСПИСАНИЯ, ЧИТАЕТ КЛЮЧИ
// COMMENT-SOURCE skor1.be:102 СБРОС М13
// PROVENANCE lst-code LST-PROVED  OBJECT 5640000000110124
    // TEXT Ы^ _ _ _ ⏨^ ÷
    emit_text_word(TEXT_06, f);
    // === SECTION: ПО ВГЕ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST skor1.lst:122 N_GEN 0108 КОМАНДА 05 26 00026 10026 ПО ВГЕН
// --> ПРОВЕРИТЬ НА ВВОД РАСП-Я , НЕТ РАСПИСАНИЯ ПИС НИ
// GENERATED/FROM-LST skor1.lst:123 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    ШКНТ
// GENERATED/N2 R: +ДИСП70/ШКНТ=001417 +extra 00000
// COMMENT-SOURCE skor1.be:103 ПРОВЕРИТЬ БИТ РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:104 НЕТ РАСПИСАНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660002600101417
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST skor1.lst:124 N_GEN 0110 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST skor1.lst:125 N_GEN 0111 КОМАНДА 05 000 0005 10005 ЗП ШКТК
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// COMMENT-SOURCE skor1.be:105 ЗАГРУЗИТЬ ШКАЛУ ТЕРМИНАЛОВ
// COMMENT-SOURCE skor1.be:106 ИНВЕРТИРОВАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016324000005
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST skor1.lst:126 N_GEN 0112 КОМАНДА 05 000 0006 10006 ЗП РЯТ
// ТЕЛЕКАНАЛЫ
// GENERATED/FROM-LST skor1.lst:127 N_GEN 0113 КОМАНДА 05 26 00143 10143 ПО БУД
// --> БУДИЛЬНИК
// COMMENT-SOURCE skor1.be:107 СОХРАНИТЬ (ЗАКРЫТЫЕ КАНАЛЫ)
// COMMENT-SOURCE skor1.be:108 СОХРАНИТЬ СПИСОК КАНАЛОВ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000626600143
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST skor1.lst:128 N_GEN 0114 КОМАНДА 07 010 0000 СЧ ДЕЛ-П(М7)
// GENERATED/FROM-LST skor1.lst:129 N_GEN 0115 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// --> ПРОЧТИ КЛЮЧИ , ЧТЕНИЕ КЛЮЧЕЙ
// GENERATED/N2 L: +ПУСКАЧ/ДЕЛ=010245 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE skor1.be:109 ЕСЛИ НЕТ КАНАЛОВ
// COMMENT-SOURCE skor1.be:110 ЗАГРУЗИТЬ КУС ДЕЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410024573105176
    emit_word(W_0027, f);
    // === SECTION: ЗВОН ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST skor1.lst:135 N_GEN 0121 КОМАНДА 00 24 00003 ЗВОН УИА 3
// GENERATED/FROM-LST skor1.lst:136 N_GEN 0122 КОМАНДА 05 010 0006 10006 СЧ РЯТ
// COMMENT-SOURCE skor1.be:111 ЧТЕНИЕ КЛЮЧЕЙ
// COMMENT-SOURCE skor1.be:114 ЗВОН – ЦИКЛ ОБРАБОТКИ ТЕРМИНАЛОВ ПО РАСПИСАНИЮ
// COMMENT-SOURCE skor1.be:115 ПРОВЕРЯЕТ КАЖДЫЙ АКТИВНЫЙ КАНАЛ
// COMMENT-SOURCE skor1.be:117 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000324100006
    // TEXT + _ 3 ∨ 0^ 6
    emit_text_word(TEXT_07, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST skor1.lst:137 N_GEN 0123 КОМАНДА 05 26 00143 10143 ПО БУД
// --> ФОРМИРОВАТЬ ШКАЛУ СООБЩЕНИЙ , НЕТ БУ
// GENERATED/FROM-LST skor1.lst:138 N_GEN 0124 КОМАНДА 00 023 0000  НЕД
// COMMENT-SOURCE skor1.be:118 ЗАГРУЗИТЬ СПИСОК КАНАЛОВ
// COMMENT-SOURCE skor1.be:119 НЕТ – БУД
// PROVENANCE lst-code LST-PROVED  OBJECT 2660014300230000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST skor1.lst:139 N_GEN 0125 КОМАНДА 00 040 0013 УИ М13 => N
// КАНАЛА
// GENERATED/FROM-LST skor1.lst:140 N_GEN 0126 КОМАНДА 13 010 0102 СЧ Е48-1(М13)
// COMMENT-SOURCE skor1.be:120 НАЙТИ СТАРШИЙ БИТ
// COMMENT-SOURCE skor1.be:121 НОМЕР КАНАЛА
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001354100102
    // TEXT 2 _ - Р^ 0^ I
    emit_text_word(TEXT_08, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST skor1.lst:141 N_GEN 0127 КОМАНДА 05 012 0006 10006 НТЖ РЯТ
// GENERATED/FROM-LST skor1.lst:142 N_GEN 0128 КОМАНДА 05 000 0006 10006 ЗП РЯТ
// COMMENT-SOURCE skor1.be:122 СФОРМИРОВАТЬ МАСКУ
// COMMENT-SOURCE skor1.be:123 СБРОСИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2412000624000006
    // TEXT ∨ А^ 6 ∨ _ 6
    emit_text_word(TEXT_09, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST skor1.lst:143 N_GEN 0129 КОМАНДА 13 23 0000 МОД
// ТУСП-1(М13)
// GENERATED/FROM-LST skor1.lst:146 N_GEN 0130 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:124 ОБНОВИТЬ СПИСОК
// COMMENT-SOURCE skor1.be:125 МОДИФИКАЦИЯ ПО НОМЕРУ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5630222266400000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST skor1.lst:147 N_GEN 0131 КОМАНДА 15 010 0000 СЧ ШИФРМ(М15)
// GENERATED/FROM-LST skor1.lst:148 N_GEN 0132 КОМАНДА 05 000 0002 10002 ЗП
// ШИФТЗ
// GENERATED/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// COMMENT-SOURCE skor1.be:126 М15=АДРЕС ИПЗ
// COMMENT-SOURCE skor1.be:127 ЗАГРУЗИТЬ ШИФР ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007724000002
    // TEXT ∨^ 0^ D ∨ _ 2
    emit_text_word(TEXT_10, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST skor1.lst:149 N_GEN 0133 КОМАНДА 15 010 0043 СЧ
// ЦПМЛАР(М15)
// GENERATED/FROM-LST skor1.lst:150 N_GEN 0134 КОМАНДА 00 036 0140  СДА   64+32
// COMMENT-SOURCE skor1.be:128 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:129 ЗАГРУЗИТЬ ЦЕНУ МЛАР
// PROVENANCE lst-code LST-PROVED  OBJECT 6410004300360140
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST skor1.lst:151 N_GEN 0135 КОМАНДА 05 000 0007 10007 ЗП
// ВРЕЗА
// GENERATED/FROM-LST skor1.lst:152 N_GEN 0136 КОМАНДА 15 010 0032 СЧ
// ЦПСТАР(М15)
// COMMENT-SOURCE skor1.be:130 СДВИГ
// COMMENT-SOURCE skor1.be:131 СОХРАНИТЬ ВРЕЗА
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000764100032
    // TEXT ∨ _ 7 ∨^ 0^ ‘
    emit_text_word(TEXT_11, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST skor1.lst:153 N_GEN 0137 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST skor1.lst:154 N_GEN 0138 КОМАНДА 00 036 0060  СДА   64-16
// COMMENT-SOURCE skor1.be:132 ЗАГРУЗИТЬ ЦЕНУ СТАР
// COMMENT-SOURCE skor1.be:133 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014700360060
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST skor1.lst:155 N_GEN 0139 КОМАНДА 05 015 0007 10007 ИЛИ
// ВРЕЗА
// GENERATED/FROM-LST skor1.lst:156 N_GEN 0140 КОМАНДА 05 000 0007 10007 ЗП
// ВРЕЗА
// COMMENT-SOURCE skor1.be:134 ОБРАТНЫЙ СДВИГ
// COMMENT-SOURCE skor1.be:135 ОБЪЕДИНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2415000724000007
    // TEXT ∨ ∨^ 7 ∨ _ 7
    emit_text_word(TEXT_12, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST skor1.lst:157 N_GEN 0141 КОМАНДА 15 010 0000 СЧ
// ТЕРЕЗА(М15)
// GENERATED/FROM-LST skor1.lst:158 N_GEN 0142 КОМАНДА 05 000 0003 10003 ЗП
// ТЕРМЫ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// COMMENT-SOURCE skor1.be:136 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:137 ЗАГРУЗИТЬ ТЕРМИНАЛЫ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410007524000003
    // TEXT ∨^ 0^ Ю ∨ _ 3
    emit_text_word(TEXT_13, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST skor1.lst:159 N_GEN 0143 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST skor1.lst:160 N_GEN 0144 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE skor1.be:138 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:139 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400016
    // TEXT 1 Р _ 2 _ .
    emit_text_word(TEXT_14, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST skor1.lst:161 N_GEN 0145 КОМАНДА 16 010 0000 СЧ ТСЛ-1(М16)
// GENERATED/FROM-LST skor1.lst:162 N_GEN 0146 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE skor1.be:140 НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:141 ЗАГРУЗИТЬ ТАБЛИЦУ СОСТОЯНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010236400360150
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST skor1.lst:163 N_GEN 0147 КОМАНДА 05 27 00052 10052 ПЕ ТТАС
// GENERATED/FROM-LST skor1.lst:164 N_GEN 0148 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE skor1.be:142 СДВИГ ПО АТ
// COMMENT-SOURCE skor1.be:143 ЕСЛИ АС – ТТАС
// PROVENANCE lst-code LST-PROVED  OBJECT 2670005200420016
    // TEXT ! 0^ К 2 А .
    emit_text_word(TEXT_15, f);
    // === SECTION: ТТАС ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST skor1.lst:165 N_GEN 0149 КОМАНДА 07 22 0000 ТТАС МОДА
// I-П(М7)
// GENERATED/FROM-LST skor1.lst:166 N_GEN 0150 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:144 ИНАЧЕ НОМЕР ЛИНИИ
// COMMENT-SOURCE skor1.be:145 ВЫЗОВ ПРОЦЕДУРЫ I
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034267100000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST skor1.lst:168 N_GEN 0152 КОМАНДА 07 22 0000 МОДА
// ШКОТ-П(М7)
// GENERATED/FROM-LST skor1.lst:169 N_GEN 0153 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКОТ=010274 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:146 СОХРАНИТЬ АДРЕС
// COMMENT-SOURCE skor1.be:147 ПРОВЕРЯЕМ ПРИОРИТЕТНЫЕ ТЕРМИНАЛЫ
// COMMENT-SOURCE skor1.be:148 МОДИФИКАЦИЯ ПО ШКОТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620027470110000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST skor1.lst:170 N_GEN 0154 КОМАНДА 05 27 00057 10057 ПЕ ШИП
// --> ВЫЧЕРКНИ ЗАДАЧУ , ЕСЛИ ПРИОРИТЕТНЫЙ
// GENERATED/FROM-LST skor1.lst:171 N_GEN 0155 КОМАНДА 16 24 77776 УИА -3+1(М16)
// COMMENT-SOURCE skor1.be:149 ПРОВЕРИТЬ ПРИОРИТЕТ
// COMMENT-SOURCE skor1.be:150 ЕСЛИ ПРИОРИТЕТНЫЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 2670005772477776
    emit_word(W_0044, f);
    // === SECTION: ПШ ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST skor1.lst:172 N_GEN 0156 КОМАНДА 05 010 0002 10002 ПШ СЧ
// ШИФТЗ
// GENERATED/FROM-LST skor1.lst:173 N_GEN 0157 КОМАНДА 07 22 0000 МОДА ТПШ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ТПШ=010251 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:151 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:152 ЗАГРУЗИТЬ ШИФР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000236200251
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST skor1.lst:174 N_GEN 0158 КОМАНДА 16 012 0002 НТЖ 3-1(М16)
// GENERATED/FROM-LST skor1.lst:175 N_GEN 0159 КОМАНДА 05 27 00061 10061 ПЕ НПШ
// COMMENT-SOURCE skor1.be:153 МОДИФИКАЦИЯ
// COMMENT-SOURCE skor1.be:154 СРАВНИТЬ С ТАБЛИЦЕЙ
// PROVENANCE lst-code LST-PROVED  OBJECT 7012000226700061
    emit_word(W_0046, f);
    // === SECTION: ШИП ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST skor1.lst:176 N_GEN 0160 КОМАНДА 05 010 0005 10005 ШИП СЧ
// ШКТК
// GENERATED/FROM-LST skor1.lst:177 N_GEN 0161 КОМАНДА 13 012 0102 НТЖ
// Е48-1(М13)
// COMMENT-SOURCE skor1.be:155 НЕ СОВПАЛ – НПШ
// COMMENT-SOURCE skor1.be:156 СБРОСИТЬ КАНАЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000554120102
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST skor1.lst:178 N_GEN 0162 КОМАНДА 05 000 0005 10005 ЗП ШКТК
// GENERATED/FROM-LST skor1.lst:179 N_GEN 0163 КОМАНДА 05 30 00034 10034 ПБ ЗВОН
// COMMENT-SOURCE skor1.be:157 ИЗ ШКАЛЫ
// COMMENT-SOURCE skor1.be:158 ОБНОВИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000527000034
    emit_word(W_0048, f);
    // === SECTION: НПШ ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST skor1.lst:180 N_GEN 0164 КОМАНДА 05 22 00055 10055 НПШ
// МОДА ПШ
// GENERATED/FROM-LST skor1.lst:181 N_GEN 0165 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE skor1.be:159 ПОВТОРИТЬ ЦИКЛ
// COMMENT-SOURCE skor1.be:160 СЛЕДУЮЩАЯ ИТЕРАЦИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 2620005573700000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST skor1.lst:187 N_GEN 0171 КОМАНДА 01 044 0012 УИИ М12(М1)
// GENERATED/FROM-LST skor1.lst:188 N_GEN 0172 КОМАНДА 11 24 77602 УИА
// -127+1(М11)
// COMMENT-SOURCE skor1.be:161 ЦИКЛ
// COMMENT-SOURCE skor1.be:164 БЛОК МНОГОСТАНОЧНЫХ СИСТЕМ
// COMMENT-SOURCE skor1.be:165 ПОИСК ЗАДАЧИ В ТАБЛИЦЕ РАСПИСАНИЯ МС
// COMMENT-SOURCE skor1.be:167 М12=М1
// PROVENANCE lst-code LST-PROVED  OBJECT 0444001246477602
    emit_word(W_0050, f);
    // === SECTION: БМС ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST skor1.lst:189 N_GEN 0173 КОМАНДА 12 010 1402 БМС СЧ
// ’1402’(М12)
// GENERATED/FROM-LST skor1.lst:190 N_GEN 0174 КОМАНДА 05 27 00067 10067 ПЕ ЕШИ
// --> МС С ШИФРОМ
// COMMENT-SOURCE skor1.be:168 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:169 ЗАГРУЗИТЬ ЗАПИСЬ МС
// PROVENANCE lst-code LST-PROVED  OBJECT 5010140226700067
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST skor1.lst:191 N_GEN 0175 КОМАНДА 11 25 00177 СЛИА 127(М11)
// GENERATED/FROM-LST skor1.lst:192 N_GEN 0176 КОМАНДА 00 042 0011  СЧИ   М11
// COMMENT-SOURCE skor1.be:170 ЕСЛИ ЕСТЬ ШИФР
// COMMENT-SOURCE skor1.be:171 ПРОПУСТИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 4650017700420011
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST skor1.lst:193 N_GEN 0177 КОМАНДА 11 25 77601 СЛИА
// -127(М11)
// GENERATED/FROM-LST skor1.lst:194 N_GEN 0178 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// COMMENT-SOURCE skor1.be:172 СЧИТАТЬ М11
// COMMENT-SOURCE skor1.be:173 ВОССТАНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4657760167104634
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST skor1.lst:195 N_GEN 0179 КОМАНДА 07 013 0000 СЛЦ Ш1-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ШС=010357 -ПУСКАЧ/ПУСКАЧ=010000 +extra 30000
// COMMENT-SOURCE skor1.be:174 ПЕРЕВОД В 8-Ю СИСТЕМУ
// COMMENT-SOURCE skor1.be:175 ДОБАВИТЬ Ш1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3413035702200000
    emit_word(W_0054, f);
    // === SECTION: ЕШИ ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST skor1.lst:197 N_GEN 0180 КОМАНДА 05 012 0002 10002 ЕШИ НТЖ
// ШИФТЗ
// GENERATED/FROM-LST skor1.lst:198 N_GEN 0181 КОМАНДА 05 26 00072 10072 ПО БРОМ
// --> В БЛОК РАСПИСАНИЯ МС , СОВПАЛО
// COMMENT-SOURCE skor1.be:176 СРАВНИТЬ С ШИФРОМ
// PROVENANCE lst-code LST-PROVED  OBJECT 2412000226600072
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST skor1.lst:199 N_GEN 0182 КОМАНДА 12 25 00002  СЛИА  2(М12)
// GENERATED/FROM-LST skor1.lst:200 N_GEN 0183 КОМАНДА 05 22 00063 10063 МОДА
// БМС
// COMMENT-SOURCE skor1.be:177 СОВПАЛО
// COMMENT-SOURCE skor1.be:178 СЛЕДУЮЩАЯ ЗАПИСЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 5250000226200063
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST skor1.lst:201 N_GEN 0184 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST skor1.lst:202 N_GEN 0185 КОМАНДА 05 30 00113 10113 ПБ БОС
// --> В БЛОК ОДНОСТАНОЧНЫХ , НЕ НАЙДЕНО
// COMMENT-SOURCE skor1.be:179 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:180 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 4770000027000113
    emit_word(W_0057, f);
    // === SECTION: БРОМ ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST skor1.lst:208 N_GEN 0191 КОМАНДА 07 23 0000 БРОМ МОД
// АРК-П(М7)
// GENERATED/FROM-LST skor1.lst:211 N_GEN 0192 КОМАНДА 00 010 0200  СЧ    128
// GENERATED/N2 L: +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:181 НЕ НАЙДЕНО
// COMMENT-SOURCE skor1.be:184 БРОМ – БЛОК РАСПИСАНИЯ МНОГОСТАНОЧНЫХ СИСТЕМ
// COMMENT-SOURCE skor1.be:185 ПРОВЕРЯЕТ НАЛИЧИЕ РАСПИСАНИЯ КЛЮЧЕЙ
// COMMENT-SOURCE skor1.be:187 МОДИФИКАЦИЯ ПО АРК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630030700100200
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST skor1.lst:212 N_GEN 0193 КОМАНДА 07 012 0000 НТЖ
// КЛЮСЭИ-П(М7)
// GENERATED/FROM-LST skor1.lst:213 N_GEN 0194 КОМАНДА 05 26 00107 10107 ПО РОК
// --> РАСП-Е КЛЮЧЕЙ ЕСТЬ , ЕСТЬ РАСПИСАНИЕ
// GENERATED/N2 L: +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor1.be:188 ЗАГРУЗИТЬ РАСПИСАНИЕ
// COMMENT-SOURCE skor1.be:189 СРАВНИТЬ С КЛЮЧОМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412035126600107
    emit_word(W_0059, f);
    // === SECTION: РМТ ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST skor1.lst:219 N_GEN 0200 КОМАНДА 05 010 0003 10003 РМТ СЧ
// ТЕРМЫ
// GENERATED/FROM-LST skor1.lst:220 N_GEN 0201 КОМАНДА 05 26 00057 10057 ПО ШИП
// COMMENT-SOURCE skor1.be:190 ЕСТЬ РАСПИСАНИЕ
// COMMENT-SOURCE skor1.be:193 РМТ – БЛОК ОПРЕДЕЛЕНИЯ ЗАКРЫВАЕМЫХ ТЕРМИНАЛОВ
// COMMENT-SOURCE skor1.be:194 МУЛЬТИСТАНЦИОННЫХ СИСТЕМ
// COMMENT-SOURCE skor1.be:196 ЗАГРУЗИТЬ ТЕРМИНАЛЫ
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000326600057
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST skor1.lst:221 N_GEN 0202 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST skor1.lst:222 N_GEN 0203 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE skor1.be:197 НЕТ – ШИП
// COMMENT-SOURCE skor1.be:198 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400012
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST skor1.lst:223 N_GEN 0204 КОМАНДА 12 010 0000 СЧ ТСЛ-1(М12)
// GENERATED/FROM-LST skor1.lst:224 N_GEN 0205 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE skor1.be:199 НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:200 СОСТОЯНИЕ ЛИНИИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010236400360150
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST skor1.lst:225 N_GEN 0206 КОМАНДА 05 27 00100 10100 ПЕ ТАСМ
// GENERATED/FROM-LST skor1.lst:226 N_GEN 0207 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE skor1.be:201 СДВИГ
// COMMENT-SOURCE skor1.be:202 ЕСЛИ АС
// PROVENANCE lst-code LST-PROVED  OBJECT 2670010000420012
    emit_word(W_0063, f);
    // === SECTION: ТАСМ ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST skor1.lst:227 N_GEN 0208 КОМАНДА 00 013 0154 ТАСМ СЛЦ Е7
// GENERATED/FROM-LST skor1.lst:228 N_GEN 0209 КОМАНДА 07 22 0000 МОДА I-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:203 ИНАЧЕ НОМЕР
// COMMENT-SOURCE skor1.be:204 ДОБАВИТЬ Е7
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013015436200342
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST skor1.lst:230 N_GEN 0210 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no skor1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000067100000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST skor1.lst:231 N_GEN 0211 КОМАНДА 07 22 0000 МОДА ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:232 N_GEN 0212 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:205 ВЫЗОВ I
// COMMENT-SOURCE skor1.be:207 ПРОВЕРИТЬ ШКН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270110000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST skor1.lst:233 N_GEN 0213 КОМАНДА 05 27 00105 10105 ПЕ
// МТРАБ
// GENERATED/FROM-LST skor1.lst:234 N_GEN 0214 КОМАНДА 07 010 0000 СЧ ЯС-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:209 ЕСЛИ РАБОТАЕТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2670010534100310
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST skor1.lst:235 N_GEN 0215 КОМАНДА 12 015 0102 ИЛИ
// Е48-1(М12)
// GENERATED/FROM-LST skor1.lst:236 N_GEN 0216 КОМАНДА 07 000 0000 ЗП ЯС-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:210 ЗАГРУЗИТЬ ЯС
// COMMENT-SOURCE skor1.be:211 УСТАНОВИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5015010234000310
    emit_word(W_0068, f);
    // === SECTION: МТРАБ ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST skor1.lst:237 N_GEN 0217 КОМАНДА 12 010 0102 МТРАБ СЧ
// Е48-1(М12)
// GENERATED/FROM-LST skor1.lst:238 N_GEN 0218 КОМАНДА 05 012 0003 10003 НТЖ
// ТЕРМЫ
// COMMENT-SOURCE skor1.be:212 ОБНОВИТЬ
// COMMENT-SOURCE skor1.be:213 СБРОСИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 5010010224120003
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST skor1.lst:239 N_GEN 0219 КОМАНДА 05 000 0003 10003 ЗП
// ТЕРМЫ
// GENERATED/FROM-LST skor1.lst:240 N_GEN 0220 КОМАНДА 05 30 00074 10074 ПБ РМТ
// COMMENT-SOURCE skor1.be:214 ИЗ ТЕРМЫ
// COMMENT-SOURCE skor1.be:215 ОБНОВИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000327000074
    emit_word(W_0070, f);
    // === SECTION: РОК ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST skor1.lst:246 N_GEN 0226 КОМАНДА 07 23 0000 РОК МОД
// АРК-П(М7)
// GENERATED/FROM-LST skor1.lst:247 N_GEN 0227 КОМАНДА 11 010 0377 СЧ
// 128+127(М11)
// GENERATED/N2 L: +ПУСКАЧ/АРК=010307 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:216 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:219 РОК – РАСПИСАНИЕ НА КЛЮЧ МС
// COMMENT-SOURCE skor1.be:220 ПРОВЕРЯЕТ КВАНТ РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:222 МОДИФИКАЦИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630030744100377
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST skor1.lst:248 N_GEN 0228 КОМАНДА 05 011 0004 10004 И КВАС
// GENERATED/FROM-LST skor1.lst:249 N_GEN 0229 КОМАНДА 05 27 00074 10074 ПЕ РМТ
// --> ВНЕСТИ В ЯПТ
// COMMENT-SOURCE skor1.be:223 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE skor1.be:224 ПРОВЕРИТЬ КВАНТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2411000426700074
    emit_word(W_0072, f);
    // === SECTION: ВЫБТЗ ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST skor1.lst:250 N_GEN 0230 КОМАНДА 05 010 0003 10003 ВЫБТЗ
// СЧ ТЕРМЫ
// GENERATED/FROM-LST skor1.lst:251 N_GEN 0231 КОМАНДА 07 015 0000 ИЛИ ЯС-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor1.be:225 НЕ ПОДХОДИТ – РМТ
// COMMENT-SOURCE skor1.be:226 ЗАГРУЗИТЬ ТЕРМИНАЛЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000334150310
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST skor1.lst:252 N_GEN 0232 КОМАНДА 07 000 0000 ЗП ЯС-П(М7)
// => КОМУ СООБЩИТЬ , СОХРАНИТЬ
// GENERATED/FROM-LST skor1.lst:253 N_GEN 0233 КОМАНДА 05 30 00034 10034 ПБ ЗВОН
// GENERATED/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:227 ОБЪЕДИНИТЬ С ЯС
// COMMENT-SOURCE skor1.be:228 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031027000034
    emit_word(W_0074, f);
    // === SECTION: БОС ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST skor1.lst:259 N_GEN 0239 КОМАНДА 05 010 0002 10002 БОС СЧ
// ШИФТЗ
// GENERATED/FROM-LST skor1.lst:260 N_GEN 0240 КОМАНДА 00 036 0150  СДА   64+40
// COMMENT-SOURCE skor1.be:229 ПЕРЕХОД К ЗВОН
// COMMENT-SOURCE skor1.be:232 БОС – БЛОК ОДНОСТАНОЧНЫХ СИСТЕМ
// COMMENT-SOURCE skor1.be:233 ОБРАБАТЫВАЕТ ЗАДАЧИ С ОДНИМ ТЕРМИНАЛОМ
// COMMENT-SOURCE skor1.be:235 ЗАГРУЗИТЬ ШИФР
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000200360150
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST skor1.lst:262 N_GEN 0241 КОМАНДА 15 31 0000 ПВ ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// GENERATED/FROM-LST: no skor1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104644
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST skor1.lst:263 N_GEN 0242 КОМАНДА 07 000 0000 ЗП NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:264 N_GEN 0243 КОМАНДА 00 013 0153  СЛЦ   Е8
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:236 СДВИГ
// COMMENT-SOURCE skor1.be:237 ПЕРЕВОД В 8-Ю СИСТЕМУ
// COMMENT-SOURCE skor1.be:238 СОХРАНИТЬ НОМЕР ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030600130153
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST skor1.lst:265 N_GEN 0244 КОМАНДА 07 22 0000 МОДА IО-П(М7)
// GENERATED/FROM-LST skor1.lst:266 N_GEN 0245 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/IО=010343 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:239 ДОБАВИТЬ Е8
// COMMENT-SOURCE skor1.be:240 ВЫЗОВ IО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034367100000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST skor1.lst:267 N_GEN 0246 КОМАНДА 07 22 0000 МОДА ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:268 N_GEN 0247 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:242 ПРОВЕРИТЬ ШКН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270110000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST skor1.lst:269 N_GEN 0248 КОМАНДА 05 26 00111 10111 ПО
// ВЫБТЗ --> ВЫБРОСИТЬ ТЕЛЕЗАДАЧУ , НЕ РАБОТАЕТ
// GENERATED/FROM-LST skor1.lst:270 N_GEN 0249 КОМАНДА 05 010 0003 10003 СЧ
// ТЕРМЫ
// COMMENT-SOURCE skor1.be:244 НЕ РАБОТАЕТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2660011124100003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST skor1.lst:271 N_GEN 0250 КОМАНДА 05 27 00124 10124 ПЕ
// ЕСТЕР
// GENERATED/FROM-LST skor1.lst:272 N_GEN 0251 КОМАНДА 07-010 0076 СЧ
// ШКОТ+1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:245 ПРОВЕРИТЬ ТЕРМИНАЛЫ
// COMMENT-SOURCE skor1.be:246 ЕСТЬ – ЕСТЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2670012434100275
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST skor1.lst:273 N_GEN 0252 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST skor1.lst:276 N_GEN 0253 КОМАНДА 05 005 0007 10007 ВЧ
// ВРЕЗА
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// COMMENT-SOURCE skor1.be:247 ЗАГРУЗИТЬ ШКОТ+1
// COMMENT-SOURCE skor1.be:248 ВЫДЕЛИТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265024050007
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST skor1.lst:277 N_GEN 0254 КОМАНДА 05 26 00057 10057 ПО ШИП
// GENERATED/FROM-LST skor1.lst:278 N_GEN 0255 КОМАНДА 05 30 00034 10034 ПБ ЗВОН
// COMMENT-SOURCE skor1.be:249 СРАВНИТЬ С ВРЕМЕНЕМ
// COMMENT-SOURCE skor1.be:250 НЕ ПОДХОДИТ – ШИП
// PROVENANCE lst-code LST-PROVED  OBJECT 2660005727000034
    emit_word(W_0083, f);
    // === SECTION: ЕСТЕР ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST skor1.lst:279 N_GEN 0256 КОМАНДА 00 023 0000  ЕСТЕР  НЕД
// GENERATED/FROM-LST skor1.lst:280 N_GEN 0257 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE skor1.be:251 ПЕРЕХОД К ЗВОН
// COMMENT-SOURCE skor1.be:252 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400012
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST skor1.lst:281 N_GEN 0258 КОМАНДА 12 010 0000 СЧ ТСЛ-1(М12)
// GENERATED/FROM-LST skor1.lst:282 N_GEN 0259 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE skor1.be:253 НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:254 СОСТОЯНИЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010236400360150
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST skor1.lst:283 N_GEN 0260 КОМАНДА 05 27 00127 10127 ПЕ ТАСО
// GENERATED/FROM-LST skor1.lst:284 N_GEN 0261 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE skor1.be:255 СДВИГ
// COMMENT-SOURCE skor1.be:256 ЕСЛИ АС
// PROVENANCE lst-code LST-PROVED  OBJECT 2670012700420012
    emit_word(W_0086, f);
    // === SECTION: ТАСО ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST skor1.lst:285 N_GEN 0262 КОМАНДА 07 000 0000 ТАСО ЗП
// Р-П(М7)
// GENERATED/FROM-LST skor1.lst:286 N_GEN 0263 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:257 ИНАЧЕ
// COMMENT-SOURCE skor1.be:258 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030300360071
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST skor1.lst:287 N_GEN 0264 КОМАНДА 07 015 0000 ИЛИ NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:288 N_GEN 0265 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor1.be:259 СДВИГ
// COMMENT-SOURCE skor1.be:260 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415030600150143
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST skor1.lst:289 N_GEN 0266 КОМАНДА 07 000 0000 ЗП NТ-П(М7)
// => ЗАП. РАБ.МЕСТО - РМ , СОХРАНИТЬ
// GENERATED/FROM-LST skor1.lst:290 N_GEN 0267 КОМАНДА 07 010 0000 СЧ Р-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:261 ДОБАВИТЬ Е16
// COMMENT-SOURCE skor1.be:262 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030634100303
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST skor1.lst:291 N_GEN 0268 КОМАНДА 07 22 0000 МОДА I-П(М7)
// GENERATED/FROM-LST skor1.lst:292 N_GEN 0269 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:263 ЗАГРУЗИТЬ
// COMMENT-SOURCE skor1.be:264 ВЫЗОВ I
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034267100000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST skor1.lst:293 N_GEN 0270 КОМАНДА 07 22 0000 МОДА ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:294 N_GEN 0271 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:266 ПРОВЕРИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270110000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST skor1.lst:295 N_GEN 0272 КОМАНДА 05 26 00111 10111 ПО
// ВЫБТЗ --> ВЫБРОСИТЬ ТЕЛЕЗАДАЧУ
// GENERATED/FROM-LST skor1.lst:301 N_GEN 0278 КОМАНДА 16 24 77774 УИА -5+1(М16)
// COMMENT-SOURCE skor1.be:271 ПРОВЕРКА ВСЕХ РАБОЧИХ МЕСТ
// COMMENT-SOURCE skor1.be:272 ЦИКЛ ПО ТРМ (ТАБЛИЦА РАБОЧИХ МЕСТ)
// PROVENANCE lst-code LST-PROVED  OBJECT 2660011172477774
    emit_word(W_0092, f);
    // === SECTION: ПРОМ ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST skor1.lst:302 N_GEN 0279 КОМАНДА 07 22 0000 ПРОМ МОДА
// ТРМ-П(М7)
// GENERATED/FROM-LST skor1.lst:303 N_GEN 0280 КОМАНДА 16 010 0004 СЧ 5-1(М16)
// GENERATED/N2 L: +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:274 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:275 МОДИФИКАЦИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026770100004
    emit_word(W_0093, f);
    // === SECTION: РМ ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST skor1.lst:304 N_GEN 0281 КОМАНДА 00 036 0060 РМ СДА 64-16
// GENERATED/FROM-LST skor1.lst:305 N_GEN 0282 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:276 ЗАГРУЗИТЬ ЗАПИСЬ
// COMMENT-SOURCE skor1.be:277 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006034000303
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST skor1.lst:306 N_GEN 0283 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST skor1.lst:307 N_GEN 0284 КОМАНДА 07 012 0000 НТЖ NТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor1.be:278 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:279 ПЕРЕСЛАТЬ РМР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0031000034120306
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST skor1.lst:308 N_GEN 0285 КОМАНДА 05 26 00111 10111 ПО
// ВЫБТЗ --> МЕСТО ЗАКР. , СОВПАЛО
// GENERATED/FROM-LST skor1.lst:309 N_GEN 0286 КОМАНДА 07 010 0000 СЧ Р-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:280 СРАВНИТЬ
// COMMENT-SOURCE skor1.be:281 СОВПАЛО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660011134100303
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST skor1.lst:310 N_GEN 0287 КОМАНДА 05 27 00136 10136 ПЕ РМ
// GENERATED/FROM-LST skor1.lst:311 N_GEN 0288 КОМАНДА 05 22 00135 10135 МОДА
// ПРОМ
// COMMENT-SOURCE skor1.be:282 ВОССТАНОВИТЬ
// COMMENT-SOURCE skor1.be:283 ПРОДОЛЖИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2670013626200135
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST skor1.lst:312 N_GEN 0289 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST skor1.lst:313 N_GEN 0290 КОМАНДА 05 30 00057 10057 ПБ ШИП
// COMMENT-SOURCE skor1.be:284 СЛЕДУЮЩАЯ
// COMMENT-SOURCE skor1.be:285 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000027000057
    emit_word(W_0098, f);
    // === SECTION: БУД ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST skor1.lst:319 N_GEN 0296 КОМАНДА 00 010 0000 БУД СЧ ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:320 N_GEN 0297 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26Е25=000511 +extra 10000
// COMMENT-SOURCE skor1.be:286 ПЕРЕХОД К ШИП
// COMMENT-SOURCE skor1.be:289 БУД – БЛОК БУДИЛЬНИКА ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:290 ПРОВЕРЯЕТ ФЛАТЕР, ФОРМИРУЕТ ШКАЛУ СООБЩЕНИЙ
// COMMENT-SOURCE skor1.be:292 ЗАГРУЗИТЬ ФЛАГИ ТЕРМИНАЛОВ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700110511
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST skor1.lst:321 N_GEN 0298 КОМАНДА 00 012 0000  НТЖ   Е26Е25
// GENERATED/FROM-LST skor1.lst:322 N_GEN 0299 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 20000
// COMMENT-SOURCE skor1.be:293 ВЫДЕЛИТЬ БИТЫ 26-25
// COMMENT-SOURCE skor1.be:294 СБРОСИТЬ ИХ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051100360130
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST skor1.lst:323 N_GEN 0300 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST skor1.lst:324 N_GEN 0301 КОМАНДА 07 015 0000 ИЛИ
// ТОСТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ТОСТ=010234 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor1.be:295 СДВИГ ВПРАВО НА 24
// COMMENT-SOURCE skor1.be:296 СОХРАНИТЬ В М12
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001234150234
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST skor1.lst:325 N_GEN 0302 КОМАНДА 07 000 0000 ЗП ТОСТ-П(М7)
// GENERATED/FROM-LST skor1.lst:326 N_GEN 0303 КОМАНДА 16 24 0000 УИА
// ТОСТ-П(М16)
// GENERATED/N2 L: +ПУСКАЧ/ТОСТ=010234 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ТОСТ=010234 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:297 ОБЪЕДИНИТЬ С ТОСТ
// COMMENT-SOURCE skor1.be:298 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400023472400234
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST skor1.lst:327 N_GEN 0304 КОМАНДА 05 22 00150 10150 МОДА
// ФОРС
// GENERATED/FROM-LST skor1.lst:328 N_GEN 0305 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE skor1.be:299 АДРЕС ТОСТ
// COMMENT-SOURCE skor1.be:300 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code LST-PROVED  OBJECT 2620015056400000
    emit_word(W_0103, f);
    // === SECTION: ФОРС ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST skor1.lst:329 N_GEN 0306 КОМАНДА 07 010 0000 ФОРС СЧ
// ЯС-П(М7)
// GENERATED/FROM-LST skor1.lst:330 N_GEN 0307 КОМАНДА 05 27 00154 10154 ПЕ
// СКАЖИ
// GENERATED/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:301 УСТАНОВИТЬ М13
// COMMENT-SOURCE skor1.be:302 ПРОВЕРИТЬ ЯС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031026700154
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST skor1.lst:331 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:332 N_GEN 0309 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:303 ЕСТЬ СООБЩЕНИЯ – СКАЖИ
// COMMENT-SOURCE skor1.be:304 ЗАГРУЗИТЬ ФЛАТЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700130132
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST skor1.lst:333 N_GEN 0310 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:334 N_GEN 0311 КОМАНДА 05 22 00017 10017 МОДА
// ВИРА
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:305 УВЕЛИЧИТЬ НА Е25
// COMMENT-SOURCE skor1.be:306 ОБНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100717726200017
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST skor1.lst:335 N_GEN 0312 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST skor1.lst:336 N_GEN 0313 КОМАНДА 05 30 00157 10157 ПБ
// СНЯТЬ
// COMMENT-SOURCE skor1.be:307 АДРЕС ВОЗВРАТА
// COMMENT-SOURCE skor1.be:308 ЕСЛИ М12>0 – ВИРА
// PROVENANCE lst-code LST-PROVED  OBJECT 5350000027000157
    emit_word(W_0107, f);
    // === SECTION: СКАЖИ ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST skor1.lst:344 N_GEN 0319 КОМАНДА 00 023 0000  СКАЖИ  НЕД
// GENERATED/FROM-LST skor1.lst:345 N_GEN 0320 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE skor1.be:309 ИНАЧЕ – СНЯТЬ
// COMMENT-SOURCE skor1.be:312 СКАЖИ – СООБЩЕНИЕ ОБ ОКОНЧАНИИ СЕАНСА
// COMMENT-SOURCE skor1.be:313 ФОРМИРУЕТ СООБЩЕНИЕ ДЛЯ ЗАДАЧИ
// COMMENT-SOURCE skor1.be:315 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400002
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST skor1.lst:346 N_GEN 0321 КОМАНДА 07 010 0000 СЧ ЯС-П(М7)
// GENERATED/FROM-LST skor1.lst:347 N_GEN 0322 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:316 НОМЕР КАНАЛА
// COMMENT-SOURCE skor1.be:317 ЗАГРУЗИТЬ ЯС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410031010120102
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST skor1.lst:348 N_GEN 0323 КОМАНДА 07 000 0000 ЗП ЯС-П(М7)
// GENERATED/FROM-LST skor1.lst:349 N_GEN 0324 КОМАНДА 07 30 0000 ПБ
// ВЫДАЧА-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ВЫДАЧА=010202 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:318 СБРОСИТЬ БИТ
// COMMENT-SOURCE skor1.be:319 ОБНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031037000202
    emit_word(W_0110, f);
    // === SECTION: СНЯТЬ ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST skor1.lst:355 N_GEN 0330 КОМАНДА 05 010 0005 10005 СНЯТЬ
// СЧ ШКТК
// GENERATED/FROM-LST skor1.lst:356 N_GEN 0331 КОМАНДА 05 26 00167 10167 ПО
// НОВКВА
// COMMENT-SOURCE skor1.be:320 ПЕРЕХОД К ВЫДАЧЕ
// COMMENT-SOURCE skor1.be:323 СНЯТЬ – БЛОК СНЯТИЯ ТЕЛЕЗАДАЧ ПО РАСПИСАНИЮ
// COMMENT-SOURCE skor1.be:324 ЗАКРЫВАЕТ ЗАДАЧИ С ИСТЁКШИМ ВРЕМЕНЕМ
// COMMENT-SOURCE skor1.be:326 ЗАГРУЗИТЬ ШКАЛУ КАНАЛОВ
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000526600167
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST skor1.lst:357 N_GEN 0332 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST skor1.lst:358 N_GEN 0333 КОМАНДА 00 040 0016  УИ    М16
// COMMENT-SOURCE skor1.be:327 ПУСТО – НОВКВА
// COMMENT-SOURCE skor1.be:328 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400016
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST skor1.lst:359 N_GEN 0334 КОМАНДА 05 010 0005 10005 СЧ ШКТК
// GENERATED/FROM-LST skor1.lst:360 N_GEN 0335 КОМАНДА 16 012 0102 НТЖ
// Е48-1(М16)
// COMMENT-SOURCE skor1.be:329 НОМЕР КАНАЛА
// COMMENT-SOURCE skor1.be:330 СБРОСИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2410000570120102
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST skor1.lst:361 N_GEN 0336 КОМАНДА 05 000 0005 10005 ЗП ШКТК
// GENERATED/FROM-LST skor1.lst:362 N_GEN 0337 КОМАНДА 17 24 00106 УИА
// ’106’(М17) => УСТ. ПРИЧИНУ:НЕ ЗАКАЗАН ТЕРМ. , КОД ПРИЧИ
// COMMENT-SOURCE skor1.be:332 ОБНОВИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000576400106
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST skor1.lst:363 N_GEN 0338 КОМАНДА 16 23 0000 МОД
// ТУСП-1(М16)
// GENERATED/FROM-LST skor1.lst:364 N_GEN 0339 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:333 КОД ПРИЧИНЫ
// COMMENT-SOURCE skor1.be:334 АДРЕС ИПЗ ЗАДАЧИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7230222266400000
    emit_word(W_0115, f);
    // === SECTION: СНИМЕМ ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST skor1.lst:365 N_GEN 0340 КОМАНДА 00 24 02003 СНИМЕМ УИА
// 1027
// GENERATED/FROM-LST skor1.lst:366 N_GEN 0341 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// COMMENT-SOURCE skor1.be:335 М15=АДРЕС ИПЗ
// COMMENT-SOURCE skor1.be:336 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200373103574
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST skor1.lst:367 N_GEN 0342 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:368 N_GEN 0343 КОМАНДА 05 30 00157 10157 ПБ
// СНЯТЬ
// COMMENT-SOURCE skor1.be:337 ВЫЗОВ АВОСТА
// COMMENT-SOURCE skor1.be:338 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000327000157
    emit_word(W_0117, f);
    // === SECTION: СФЛА ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST skor1.lst:373 N_GEN 0348 КОМАНДА 7777777077 777777 СФЛА
// КОНД В’-1’М24В’7’
// COMMENT-SOURCE skor1.be:339 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:342 СФЛА – КОНСТАНТА ДЛЯ ФОРМИРОВАНИЯ РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:344 КОНСТАНТА МАСКИ
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777077777777
    emit_word(W_0118, f);
    // === SECTION: НОВКВА ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST skor1.lst:379 N_GEN 0354 КОМАНДА 07 010 0000 НОВКВА СЧ
// ВТТ-П(М7)
// GENERATED/FROM-LST skor1.lst:380 N_GEN 0355 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE skor1.be:347 НОВКВА – ФОРМИРОВАНИЕ РАСПИСАНИЯ НА СЛЕДУЮЩИЕ
// COMMENT-SOURCE skor1.be:348 ПОЛЧАСА. ЧИТАЕТ ВТТ, ОБНОВЛЯЕТ ФЛАТЕР
// COMMENT-SOURCE skor1.be:350 ЗАГРУЗИТЬ КУС ВТТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410024373105176
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST skor1.lst:381 N_GEN 0356 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:382 N_GEN 0357 КОМАНДА 05 010 0366 10366 СЧ ПОЛ
// COMMENT-SOURCE skor1.be:351 ЧТЕНИЕ ВТТ
// COMMENT-SOURCE skor1.be:352 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000324100366
    emit_word(W_0120, f);
    // === SECTION: ВНЕСИ ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST skor1.lst:383 N_GEN 0358 КОМАНДА 00 24 02003 ВНЕСИ УИА
// 1027
// GENERATED/FROM-LST skor1.lst:384 N_GEN 0359 КОМАНДА 00 004 0000  СЛ    ФЛАТЕР
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 40000
// COMMENT-SOURCE skor1.be:353 ЗАГРУЗИТЬ ПОЛЧАСА
// COMMENT-SOURCE skor1.be:354 БЛОКИРОВКА ПРЕРЫВАНИЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200301047177
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST skor1.lst:385 N_GEN 0360 КОМАНДА 07 005 0000 ВЧ
// ТМИН4-П(М7)
// GENERATED/FROM-LST skor1.lst:386 N_GEN 0361 КОМАНДА 05 011 0166 10166 И СФЛА
// GENERATED/N2 L: +ПУСКАЧ/ТМИН4=010361 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor1.be:355 СЛОЖИТЬ С ФЛАТЕР
// COMMENT-SOURCE skor1.be:356 ВЫЧЕСТЬ ТМИН4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3405036124110166
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST skor1.lst:387 N_GEN 0362 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:388 N_GEN 0363 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:357 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE skor1.be:358 ОБНОВИТЬ ФЛАТЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100717702400003
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST skor1.lst:389 N_GEN 0364 КОМАНДА 05 22 00221 10221 МОДА
// ЗАПРИО
// GENERATED/FROM-LST skor1.lst:390 N_GEN 0365 КОМАНДА 11 24 00000  УИА   (М11)
// COMMENT-SOURCE skor1.be:359 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// COMMENT-SOURCE skor1.be:360 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code LST-PROVED  OBJECT 2620022146400000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST skor1.lst:391 N_GEN 0366 КОМАНДА 05 010 0004 10004 СЧ КВАС
// GENERATED/FROM-LST skor1.lst:392 N_GEN 0367 КОМАНДА 07 000 0000 ЗП
// КВАНТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:361 УСТАНОВИТЬ М11
// COMMENT-SOURCE skor1.be:362 ЗАГРУЗИТЬ КВАС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410000434000276
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST skor1.lst:393 N_GEN 0368 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST skor1.lst:394 N_GEN 0369 КОМАНДА 05 27 00201 10201 ПЕ
// НЕКОД --> НЕ КОНЕЦ ДНЯ , НЕ КОНЕЦ ДНЯ
// COMMENT-SOURCE skor1.be:363 СОХРАНИТЬ КВАНТ
// COMMENT-SOURCE skor1.be:364 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010126700201
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST skor1.lst:395 N_GEN 0370 КОМАНДА 00 010 0000  СЧ    ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:396 N_GEN 0371 КОМАНДА 00 015 0120  ИЛИ   БЛР
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:365 НЕ КОНЕЦ ДНЯ
// COMMENT-SOURCE skor1.be:366 ЗАГРУЗИТЬ ФЛАТЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700150120
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST skor1.lst:397 N_GEN 0372 КОМАНДА 00 000 0000 ЗП ФЛАТЕР ==>
// ЗАБЛОКИРОВАЛ ВЫЗОВ ДО СМЕНЫ СУТОК
// GENERATED/FROM-LST skor1.lst:398 N_GEN 0373 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:367 УСТАНОВИТЬ БЛОКИРОВКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100717700100103
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST skor1.lst:399 N_GEN 0374 КОМАНДА 05 000 0004 10004 НЕКОД
// ЗП КВАС
// GENERATED/FROM-LST skor1.lst:407 N_GEN 0380 КОМАНДА 16 24 77774 УИА -5+1(М16)
// COMMENT-SOURCE skor1.be:369 УСТАНОВИТЬ ПРИЗНАК
// COMMENT-SOURCE skor1.be:370 СОХРАНИТЬ КВАС
// COMMENT-SOURCE skor1.be:373 ПЕРЕНОС ШКН В ШКО, ОЧИСТКА ТРМ
// COMMENT-SOURCE skor1.be:374 ПОДГОТОВКА К НОВОМУ КВАНТУ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400000472477774
    emit_word(W_0129, f);
    // === SECTION: ПЕРС ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST skor1.lst:408 N_GEN 0381 КОМАНДА 07 22 0000 ПЕРС МОДА
// ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:409 N_GEN 0382 КОМАНДА 16 010 0004 СЧ 5-1(М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:376 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:377 ЗАГРУЗИТЬ ШКН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270100004
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST skor1.lst:410 N_GEN 0383 КОМАНДА 07 22 0000 МОДА ШКО-П(М7)
// GENERATED/FROM-LST skor1.lst:411 N_GEN 0384 КОМАНДА 16 000 0004 ЗП 5-1(М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:378 ЗАПИСЬ
// COMMENT-SOURCE skor1.be:379 В ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570000004
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST skor1.lst:412 N_GEN 0385 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST skor1.lst:413 N_GEN 0386 КОМАНДА 07 22 0000 МОДА ТРМ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:381 ОЧИСТИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000036200267
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST skor1.lst:414 N_GEN 0387 КОМАНДА 16 000 0004 ЗП 5-1(М16)
// GENERATED/FROM-LST skor1.lst:415 N_GEN 0388 КОМАНДА 05 22 00202 10202 МОДА
// ПЕРС
// COMMENT-SOURCE skor1.be:382 ТРМ
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000426200202
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST skor1.lst:416 N_GEN 0389 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST skor1.lst:422 N_GEN 0395 КОМАНДА 12 24 00344 УИА 228(М12)
// ==> В ОБОБЩЕННОЙ ШКАЛЕ 228 БИТ , СЧ Т ИК
// COMMENT-SOURCE skor1.be:384 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:385 ЦИКЛ
// COMMENT-SOURCE skor1.be:388 УШК – ФОРМИРОВАНИЕ ОБОБЩЕННОЙ ШКАЛЫ СЛЕДУЮЩЕГО
// COMMENT-SOURCE skor1.be:389 КВАНТА. ЦИКЛ ПО 228 БИТАМ
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000052400344
    emit_word(W_0134, f);
    // === SECTION: УШК ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST skor1.lst:423 N_GEN 0396 КОМАНДА 00 042 0012 УШК СЧИ М12
// GENERATED/FROM-LST skor1.lst:424 N_GEN 0397 КОМАНДА 07 22 0000 МОДА I-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:391 СЧЁТЧИК
// COMMENT-SOURCE skor1.be:392 СЧИТАТЬ М12
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001236200342
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST skor1.lst:426 N_GEN 0398 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no skor1.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000067100000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST skor1.lst:427 N_GEN 0399 КОМАНДА 07 22 0000 МОДА ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:428 N_GEN 0400 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:393 ВЫЗОВ I
// COMMENT-SOURCE skor1.be:395 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270150000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST skor1.lst:429 N_GEN 0401 КОМАНДА 17 012 0103 НТЖ Е48(М17)
// GENERATED/FROM-LST skor1.lst:430 N_GEN 0402 КОМАНДА 07 000 0000 ЗП Р-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:397 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7412010334000303
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST skor1.lst:431 N_GEN 0403 КОМАНДА 14 22 77377 МОДА
// -256-1(М14)
// GENERATED/FROM-LST skor1.lst:432 N_GEN 0404 КОМАНДА 12 010 0000  СЧ    (М12)
// COMMENT-SOURCE skor1.be:398 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:399 МОДИФИКАЦИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 6227737750100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST skor1.lst:433 N_GEN 0405 КОМАНДА 05 011 0004 10004 И КВАС
// GENERATED/FROM-LST skor1.lst:434 N_GEN 0406 КОМАНДА 05 020 0004 10004 СБР
// КВАС
// COMMENT-SOURCE skor1.be:400 ЗАГРУЗИТЬ
// COMMENT-SOURCE skor1.be:401 ПРОВЕРИТЬ КВАС
// PROVENANCE lst-code LST-PROVED  OBJECT 2411000424200004
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST skor1.lst:435 N_GEN 0407 КОМАНДА 17 036 0100 СДА 64(М17)
// GENERATED/FROM-LST skor1.lst:436 N_GEN 0408 КОМАНДА 07 015 0000 ИЛИ Р-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// COMMENT-SOURCE skor1.be:402 СБРОСИТЬ
// COMMENT-SOURCE skor1.be:403 СДВИГ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7436010034150303
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST skor1.lst:437 N_GEN 0409 КОМАНДА 07 22 0000 МОДА ШКН-П(М7)
// GENERATED/FROM-LST skor1.lst:438 N_GEN 0410 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКН=010262 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:404 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor1.be:405 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026270000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST skor1.lst:439 N_GEN 0411 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST skor1.lst:440 N_GEN 0412 КОМАНДА 05 22 00207 10207 МОДА
// УШК
// COMMENT-SOURCE skor1.be:407 ДЕКРЕМЕНТ
// PROVENANCE lst-code LST-PROVED  OBJECT 5257777726200207
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST skor1.lst:441 N_GEN 0413 КОМАНДА 12 35 00000  ПИНО  (М12)
// GENERATED/FROM-LST skor1.lst:442 N_GEN 0414 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE skor1.be:408 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:409 ПОКА М12>0
// PROVENANCE lst-code LST-PROVED  OBJECT 5350000047000000
    emit_word(W_0144, f);
    // === SECTION: ЗАПРИО ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST skor1.lst:448 N_GEN 0420 КОМАНДА 14 110 7771 ЗАПРИО СЧ
// ШКОД-256(М14)
// GENERATED/FROM-LST skor1.lst:449 N_GEN 0421 КОМАНДА 07 000 0000 ЗП ШКОТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ШКОТ=010274 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:410 ВОЗВРАТ
// COMMENT-SOURCE skor1.be:413 ЗАПРИО – ЗАПИСЬ ПРИОРИТЕТНЫХ ШИФРОВ И ТЕРМИНАЛОВ
// COMMENT-SOURCE skor1.be:414 ПЕРЕНОС ДАННЫХ ИЗ ТАБЛИЦ В РАБОЧИЕ ЯЧЕЙКИ
// COMMENT-SOURCE skor1.be:416 ЗАГРУЗИТЬ ШКОД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110777134000274
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST skor1.lst:450 N_GEN 0422 КОМАНДА 14 110 7772 СЧ
// ШКОД-256+1(М14)
// GENERATED/FROM-LST skor1.lst:451 N_GEN 0423 КОМАНДА 07-000 0076 ЗП
// ШКОТ+1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:417 СОХРАНИТЬ В ШКОТ
// COMMENT-SOURCE skor1.be:418 СЛЕДУЮЩЕЕ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110777234000275
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST skor1.lst:452 N_GEN 0424 КОМАНДА 14 110 7477 СЧ
// ПШД-256(М14)
// GENERATED/FROM-LST skor1.lst:453 N_GEN 0425 КОМАНДА 07-000 0076 ЗП
// ТПШ+1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ТПШ=010251 +literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:419 В ШКОТ+1
// COMMENT-SOURCE skor1.be:420 ЗАГРУЗИТЬ ПШД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110747734000252
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST skor1.lst:454 N_GEN 0426 КОМАНДА 14 110 7577 СЧ
// ПШД1-256(М14)
// GENERATED/FROM-LST skor1.lst:455 N_GEN 0427 КОМАНДА 07-000 0076 ЗП
// ТПШ+2-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ТПШ=010251 +literal 00002 +extra 00000
// COMMENT-SOURCE skor1.be:421 В ТПШ+1
// COMMENT-SOURCE skor1.be:422 ЗАГРУЗИТЬ ПШД1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110757734000253
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST skor1.lst:461 N_GEN 0433 КОМАНДА 13 24 77754 УИА
// -21+1(М13)
// GENERATED/FROM-LST skor1.lst:462 N_GEN 0434 КОМАНДА 11 24 77720 УИА -48(М11)
// COMMENT-SOURCE skor1.be:423 В ТПШ+2
// COMMENT-SOURCE skor1.be:426 ОПРМ – РАБОТА С ТАБЛИЦЕЙ РАБОЧИХ МЕСТ (ТРМ)
// COMMENT-SOURCE skor1.be:427 ОПРЕДЕЛЯЕТ РАБОЧИЕ МЕСТА ДЛЯ ЗАДАЧ
// COMMENT-SOURCE skor1.be:429 СЧЁТЧИК ЦИКЛА
// PROVENANCE lst-code LST-PROVED  OBJECT 5647775446477720
    emit_word(W_0149, f);
    // === SECTION: ОПРМ ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST skor1.lst:463 N_GEN 0435 КОМАНДА 14 22 77744 ОПРМ МОДА
// ТРД-256(М14)
// GENERATED/FROM-LST skor1.lst:464 N_GEN 0436 КОМАНДА 13 010 0024 СЧ 21-1(М13)
// COMMENT-SOURCE skor1.be:430 СМЕЩЕНИЕ
// COMMENT-SOURCE skor1.be:431 ЗАГРУЗИТЬ ТРД
// PROVENANCE lst-code LST-PROVED  OBJECT 6227774454100024
    emit_word(W_0150, f);
    // === SECTION: ПРМ ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST skor1.lst:465 N_GEN 0437 КОМАНДА 07 000 0000 ПРМ ЗП
// Р-П(М7)
// GENERATED/FROM-LST skor1.lst:466 N_GEN 0438 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE skor1.be:432 ЗАПИСЬ
// COMMENT-SOURCE skor1.be:433 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030300110166
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST skor1.lst:467 N_GEN 0439 КОМАНДА 05 26 00270 10270 ПО ОЧМ
// GENERATED/FROM-LST skor1.lst:468 N_GEN 0440 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:434 ВЫДЕЛИТЬ АДРЕС
// COMMENT-SOURCE skor1.be:435 ПУСТО – ОЧМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660027034000300
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST skor1.lst:471 N_GEN 0441 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST skor1.lst:472 N_GEN 0442 КОМАНДА 00 013 0153  СЛЦ   Е8
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// COMMENT-SOURCE skor1.be:436 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:437 ВЫДЕЛИТЬ НОМЕР ОТДЕЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054500130153
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST skor1.lst:473 N_GEN 0443 КОМАНДА 07 22 0000 МОДА I-П(М7)
// GENERATED/FROM-LST skor1.lst:474 N_GEN 0444 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:438 ДОБАВИТЬ Е8
// COMMENT-SOURCE skor1.be:439 ВЫЗОВ I
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034267100000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST skor1.lst:475 N_GEN 0445 КОМАНДА 07 22 0000 МОДА ШКО-П(М7)
// GENERATED/FROM-LST skor1.lst:476 N_GEN 0446 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:441 ПРОВЕРИТЬ ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570110000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST skor1.lst:477 N_GEN 0447 КОМАНДА 05 26 00270 10270 ПО ОЧМ
// --> ОТДЕЛ НЕ РАБ
// GENERATED/FROM-LST skor1.lst:478 N_GEN 0448 КОМАНДА 07 010 0000 СЧ Р1-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:443 НЕ РАБОТАЕТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660027034100300
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST skor1.lst:479 N_GEN 0449 КОМАНДА 00 036 0115  СДА   64+13
// GENERATED/FROM-LST skor1.lst:480 N_GEN 0450 КОМАНДА 05 26 00261 10261 ПО ЕРМ
// --> ЕСТЬ РАБОЧЕЕ МЕСТО , ЕСТЬ РМ
// COMMENT-SOURCE skor1.be:444 ЗАГРУЗИТЬ
// COMMENT-SOURCE skor1.be:445 СДВИГ
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011526600261
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST skor1.lst:481 N_GEN 0451 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST skor1.lst:482 N_GEN 0452 КОМАНДА 14 22 77772 МОДА
// МАТР-256-1(М14)
// COMMENT-SOURCE skor1.be:446 ЕСТЬ РМ
// COMMENT-SOURCE skor1.be:447 СОХРАНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001662277772
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST skor1.lst:483 N_GEN 0453 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST skor1.lst:484 N_GEN 0454 КОМАНДА 07 011 0000 И КВАНТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/КВАНТ=010276 -ПУСКАЧ/ПУСКАЧ=010000 +extra 10000
// COMMENT-SOURCE skor1.be:448 ЗАГРУЗИТЬ МАТР
// COMMENT-SOURCE skor1.be:449 ЗАПИСЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7010000034110276
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST skor1.lst:485 N_GEN 0455 КОМАНДА 05 26 00270 10270 ПО ОЧМ
// --> РМ НЕ РАБ. В ЭТОМ КВАНТЕ , НЕ РАБОТАЕТ
// GENERATED/FROM-LST skor1.lst:486 N_GEN 0456 КОМАНДА 00 036 0101  СДА   64+1
// COMMENT-SOURCE skor1.be:450 ПРОВЕРИТЬ КВАНТ
// COMMENT-SOURCE skor1.be:451 НЕ РАБОТАЕТ
// PROVENANCE lst-code LST-PROVED  OBJECT 2660027000360101
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST skor1.lst:487 N_GEN 0457 КОМАНДА 14 22 77772 МОДА
// МАТР-256-1(М14)
// GENERATED/FROM-LST skor1.lst:488 N_GEN 0458 КОМАНДА 16 011 0000  И     (М16)
// COMMENT-SOURCE skor1.be:452 СДВИГ
// COMMENT-SOURCE skor1.be:453 ПРОВЕРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 6227777270110000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST skor1.lst:489 N_GEN 0459 КОМАНДА 05 27 00244 10244 ПЕ
// ОР1415
// GENERATED/FROM-LST skor1.lst:490 N_GEN 0460 КОМАНДА 00 010 0143  СЧ    Е16
// COMMENT-SOURCE skor1.be:455 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-code LST-PROVED  OBJECT 2670024400100143
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST skor1.lst:491 N_GEN 0461 КОМАНДА 07 015 0000 ИЛИ Р1-П(М7)
// GENERATED/FROM-LST skor1.lst:492 N_GEN 0462 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// GENERATED/N2 R: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:456 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor1.be:457 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415030034000300
    emit_word(W_0163, f);
    // === SECTION: ОР1415 ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST skor1.lst:493 N_GEN 0463 КОМАНДА 07 010 0000 ОР1415 СЧ
// Р1-П(М7)
// GENERATED/FROM-LST skor1.lst:494 N_GEN 0464 КОМАНДА 05 011 0246 10246 И СРМ
// GENERATED/N2 L: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:458 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:459 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030024110246
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST skor1.lst:495 N_GEN 0465 КОМАНДА 07 000 0000 ЗП Р1-П(М7)
// GENERATED/FROM-LST skor1.lst:496 N_GEN 0466 КОМАНДА 05 30 00261 10261 ПБ ЕРМ
// GENERATED/N2 L: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:460 ПРИМЕНИТЬ МАСКУ
// COMMENT-SOURCE skor1.be:461 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030027000261
    emit_word(W_0165, f);
    // === SECTION: СРМ ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST skor1.lst:499 N_GEN 0469 КОМАНДА 0000000000 117777 СРМ
// КОНД М15В’1’В’17777’
// COMMENT-SOURCE skor1.be:462 ПЕРЕХОД К ЕРМ
// COMMENT-SOURCE skor1.be:464 СРМ – КОНСТАНТА МАСКИ ДЛЯ РАБОЧИХ МЕСТ
// COMMENT-SOURCE skor1.be:465 МАСКА
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000117777
    emit_word(W_0166, f);
    // === SECTION: ЗАППУС ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST skor1.lst:505 N_GEN 0475 КОМАНДА 00 042 0001 ЗАППУС СЧИ М1
// GENERATED/FROM-LST skor1.lst:506 N_GEN 0476 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE skor1.be:468 ЗАППУС – ЗАПИСЬ ПУСКАЧА НА МБ
// COMMENT-SOURCE skor1.be:469 ФОРМИРУЕТ КУС И ВЫЗЫВАЕТ ФИЗОБМ
// COMMENT-SOURCE skor1.be:471 СЧИТАТЬ М1
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000100360076
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST skor1.lst:507 N_GEN 0477 КОМАНДА 05 015 0363 10363 ИЛИ
// КУСПУС
// GENERATED/FROM-LST skor1.lst:508 N_GEN 0478 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE skor1.be:472 СДВИГ
// COMMENT-SOURCE skor1.be:473 ДОБАВИТЬ КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2415036300150604
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST skor1.lst:509 N_GEN 0479 КОМАНДА 05 000 0363 10363 ЗП
// КУСПУС
// GENERATED/FROM-LST skor1.lst:510 N_GEN 0480 КОМАНДА 00 015 0141  ИЛИ   Е18
// COMMENT-SOURCE skor1.be:474 ДОБАВИТЬ НОМЕР МБ
// COMMENT-SOURCE skor1.be:475 СОХРАНИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2400036300150141
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST skor1.lst:512 N_GEN 0481 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no skor1.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST skor1.lst:513 N_GEN 0482 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:514 N_GEN 0483 КОМАНДА 16 24 77754 УИА
// -21+1(М16)
// COMMENT-SOURCE skor1.be:476 УСТАНОВИТЬ БИТ ЗАПИСИ
// COMMENT-SOURCE skor1.be:477 ЗАПИСЬ НА МБ
// COMMENT-SOURCE skor1.be:478 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000372477754
    emit_word(W_0171, f);
    // === SECTION: ЗАПСЕК ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST skor1.lst:515 N_GEN 0484 КОМАНДА 07 22 0000 ЗАПСЕК МОДА
// ШКО-П(М7)
// GENERATED/FROM-LST skor1.lst:516 N_GEN 0485 КОМАНДА 16 010 0024 СЧ 21-1(М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:479 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:480 ЗАГРУЗИТЬ ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570100024
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST skor1.lst:517 N_GEN 0486 КОМАНДА 01 22 0000 МОДА ШКО-П(М1)
// GENERATED/FROM-LST skor1.lst:518 N_GEN 0487 КОМАНДА 16 000 0024 ЗП 21-1(М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:481 ЗАПИСЬ
// COMMENT-SOURCE skor1.be:482 В ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0620025570000024
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST skor1.lst:519 N_GEN 0488 КОМАНДА 05 22 00254 10254 МОДА
// ЗАПСЕК
// GENERATED/FROM-LST skor1.lst:520 N_GEN 0489 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// COMMENT-SOURCE skor1.be:484 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2620025473700000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST skor1.lst:521 N_GEN 0490 КОМАНДА 05 010 0363 10363 СЧ
// КУСПУС
// GENERATED/FROM-LST skor1.lst:522 N_GEN 0491 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ----> ЗАПОМНИЛИ НА МБ , ЗАПИСЬ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE skor1.be:485 ЦИКЛ
// COMMENT-SOURCE skor1.be:486 ЗАГРУЗИТЬ КУС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2410036373105176
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST skor1.lst:523 N_GEN 0492 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:524 N_GEN 0493 КОМАНДА 05 30 00017 10017 ПБ ВИРА
// COMMENT-SOURCE skor1.be:487 ЗАПИСЬ
// COMMENT-SOURCE skor1.be:488 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000327000017
    emit_word(W_0176, f);
    // === SECTION: ЕРМ ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST skor1.lst:530 N_GEN 0499 КОМАНДА 07 010 0000 ЕРМ СЧ
// Р1-П(М7)
// GENERATED/FROM-LST skor1.lst:531 N_GEN 0500 КОМАНДА 11 036 0120 СДА
// 64+16(М11)
// GENERATED/N2 L: +ПУСКАЧ/Р1=010300 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:489 ПЕРЕХОД К ВИРА
// COMMENT-SOURCE skor1.be:492 ЕРМ – ВНЕСИ РАБОЧЕЕ МЕСТО
// COMMENT-SOURCE skor1.be:493 ЗАПИСЫВАЕТ ИНФОРМАЦИЮ О РАБОЧЕМ МЕСТЕ В ТРМ
// COMMENT-SOURCE skor1.be:495 ЗАГРУЗИТЬ Р1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030044360120
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST skor1.lst:532 N_GEN 0501 КОМАНДА 07 22 0000 МОДА ТРМ-П(М7)
// GENERATED/FROM-LST skor1.lst:533 N_GEN 0502 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/N2 L: +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:496 СДВИГ С УЧЁТОМ М11
// COMMENT-SOURCE skor1.be:497 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026750150000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST skor1.lst:536 N_GEN 0503 КОМАНДА 07 22 0000 МОДА ТРМ-П(М7)
// GENERATED/FROM-LST skor1.lst:537 N_GEN 0504 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/N2 L: +ПУСКАЧ/ТРМ=010267 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:498 С ТРМ
// COMMENT-SOURCE skor1.be:499 ЗАПИСАТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620026750000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST skor1.lst:538 N_GEN 0505 КОМАНДА 11 25 00020 СЛИА 16(М11)
// GENERATED/FROM-LST skor1.lst:539 N_GEN 0506 КОМАНДА 05 22 00270 10270 МОДА
// ОЧМ
// COMMENT-SOURCE skor1.be:501 УВЕЛИЧИТЬ СМЕЩЕНИЕ
// PROVENANCE lst-code LST-PROVED  OBJECT 4650002026200270
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST skor1.lst:540 N_GEN 0507 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST skor1.lst:541 N_GEN 0508 КОМАНДА 11 24 77720 УИА -48(М11)
// COMMENT-SOURCE skor1.be:502 ПРОВЕРИТЬ
// COMMENT-SOURCE skor1.be:503 ЕСЛИ НЕ 0 – ОЧМ
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000046477720
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST skor1.lst:542 N_GEN 0509 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST skor1.lst:543 N_GEN 0510 КОМАНДА 00 042 0012  СЧИ   М12
// COMMENT-SOURCE skor1.be:504 СБРОС СМЕЩЕНИЯ
// COMMENT-SOURCE skor1.be:505 УВЕЛИЧИТЬ М12
// PROVENANCE lst-code LST-PROVED  OBJECT 5250000100420012
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST skor1.lst:544 N_GEN 0511 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST skor1.lst:545 N_GEN 0512 КОМАНДА 05 26 00247 10247 ПО
// ЗАППУС ЗП ПУСКАЧ
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 20000
// COMMENT-SOURCE skor1.be:506 ПРОВЕРИТЬ
// COMMENT-SOURCE skor1.be:507 СРАВНИТЬ С 5
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012037526600247
    emit_word(W_0183, f);
    // === SECTION: ОЧМ ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST skor1.lst:546 N_GEN 0513 КОМАНДА 07 010 0000 ОЧМ СЧ
// Р-П(М7)
// GENERATED/FROM-LST skor1.lst:547 N_GEN 0514 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +ПУСКАЧ/Р=010303 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:508 ЕСЛИ 5 – ЗАППУС
// COMMENT-SOURCE skor1.be:509 ЗАГРУЗИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030300360120
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST skor1.lst:548 N_GEN 0515 КОМАНДА 05 27 00227 10227 ПЕ ПРМ
// GENERATED/FROM-LST skor1.lst:549 N_GEN 0516 КОМАНДА 05 22 00226 10226 МОДА
// ОПРМ
// COMMENT-SOURCE skor1.be:510 СДВИГ
// COMMENT-SOURCE skor1.be:511 ПРОДОЛЖИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2670022726200226
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST skor1.lst:550 N_GEN 0517 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST skor1.lst:551 N_GEN 0518 КОМАНДА 05 30 00247 10247 ПБ
// ЗАППУС
// COMMENT-SOURCE skor1.be:512 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:513 ЦИКЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 5770000027000247
    emit_word(W_0186, f);
    // === SECTION: ГЕНС ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST skor1.lst:557 N_GEN 0524 КОМАНДА 05 005 0366 10366 ГЕНС ВЧ
// ПОЛ
// GENERATED/FROM-LST skor1.lst:558 N_GEN 0525 КОМАНДА 05 27 00275 10275 ПЕ УСТК
// COMMENT-SOURCE skor1.be:514 ПЕРЕХОД К ЗАППУС
// COMMENT-SOURCE skor1.be:517 ГЕНС – БЛОК ГЕНЕРАЦИИ ТЕРМИНАЛЬНОГО РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:518 ФОРМИРУЕТ НОВОЕ РАСПИСАНИЕ
// COMMENT-SOURCE skor1.be:520 ВЫЧЕСТЬ ПОЛЧАСА
// PROVENANCE lst-code LST-PROVED  OBJECT 2405036626700275
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST skor1.lst:559 N_GEN 0526 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST skor1.lst:560 N_GEN 0527 КОМАНДА 05 30 00273 10273 ПБ ГЕНС
// COMMENT-SOURCE skor1.be:521 НЕ 0 – УСТК
// COMMENT-SOURCE skor1.be:522 УВЕЛИЧИТЬ СЧЁТЧИК
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000127000273
    emit_word(W_0188, f);
    // === SECTION: УСТК ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST skor1.lst:561 N_GEN 0528 КОМАНДА 00 006 0000 УСТК ВЧОБ
// ВРЕМЯ
// GENERATED/FROM-LST skor1.lst:562 N_GEN 0529 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 60000
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:523 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:524 ВЫЧЕСТЬ ТЕКУЩЕЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006134501007177
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST skor1.lst:563 N_GEN 0530 КОМАНДА 07 010 0000 СЧ ВТТ-П(М7)
// GENERATED/FROM-LST skor1.lst:564 N_GEN 0531 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ПУСКАЧ/ВТТ=010243 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE skor1.be:525 СОХРАНИТЬ В ФЛАТЕР
// COMMENT-SOURCE skor1.be:526 ЗАГРУЗИТЬ ВТТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410024373105176
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST skor1.lst:565 N_GEN 0532 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST skor1.lst:566 N_GEN 0533 КОМАНДА 14 110 7777 СЧ
// КЛМД-256(М14)
// COMMENT-SOURCE skor1.be:527 ЧТЕНИЕ ВТТ
// COMMENT-SOURCE skor1.be:528 РАЗРЕШИТЬ ПРЕРЫВАНИЯ
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000361107777
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST skor1.lst:567 N_GEN 0534 КОМАНДА 07 012 0000 НТЖ
// КЛЮСЭИ-П(М7)
// GENERATED/FROM-LST skor1.lst:568 N_GEN 0535 КОМАНДА 05 27 00017 10017 ПЕ ВИРА
// НЕТ РАСПИСАНИЯ --> НА ВИД РАБОТ , НЕТ РАСПИСАНИЯАСП СА
// GENERATED/N2 L: +ПУСКАЧ/КЛЮСЭИ=010351 -ПУСКАЧ/ПУСКАЧ=010000 +extra 20000
// COMMENT-SOURCE skor1.be:529 ЗАГРУЗИТЬ КЛМД
// COMMENT-SOURCE skor1.be:530 СРАВНИТЬ С КЛЮЧОМ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412035126700017
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST skor1.lst:569 N_GEN 0536 КОМАНДА 14 110 7775 СЧ
// ФЛАД-256(М14)
// GENERATED/FROM-LST skor1.lst:570 N_GEN 0537 КОМАНДА 00 015 0000  ИЛИ   ФЛАТЕР
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 50000
// COMMENT-SOURCE skor1.be:531 НЕТ РАСПИСАНИЯ
// COMMENT-SOURCE skor1.be:532 ЗАГРУЗИТЬ ФЛАД
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6110777501157177
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST skor1.lst:571 N_GEN 0538 КОМАНДА 00 000 0000  ЗП    ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:572 N_GEN 0539 КОМАНДА 13 010 0103 СЧ Е48(М13)
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// COMMENT-SOURCE skor1.be:533 ОБЪЕДИНИТЬ
// COMMENT-SOURCE skor1.be:534 ОБНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100717754100103
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST skor1.lst:573 N_GEN 0540 КОМАНДА 05 22 00201 10201 МОДА
// НЕКОД
// GENERATED/FROM-LST skor1.lst:574 N_GEN 0541 КОМАНДА 11 31 00000 ПВ (М11) --->
// ВНЕСТИ ИНФ. В ШКН <--- , ВНЕСТИ
// COMMENT-SOURCE skor1.be:535 ЗАГРУЗИТЬ ПРИЗНАК
// COMMENT-SOURCE skor1.be:536 АДРЕС ВОЗВРАТА
// PROVENANCE lst-code LST-PROVED  OBJECT 2620020147100000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST skor1.lst:575 N_GEN 0542 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST skor1.lst:576 N_GEN 0543 КОМАНДА 05 30 00171 10171 ПБ
// ВНЕСИ ---> ВНЕСТИ ИНФ. ВО ВСЕ ТАБЛИЦЫ ---> , ПЕРЕХОД, П РЕ
// COMMENT-SOURCE skor1.be:537 ВНЕСТИ
// COMMENT-SOURCE skor1.be:538 ОЧИСТИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000027000171
    emit_word(W_0196, f);
    // === SECTION: НЭП ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST skor1.lst:582 N_GEN 0549 КОМАНДА 07 010 0000 НЭП СЧ
// ЗАДА-П(М7)
// GENERATED/FROM-LST skor1.lst:583 N_GEN 0550 КОМАНДА 07 27 0000 ПЕ
// ВЭКСТР-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ЗАДА=010030 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ВЭКСТР=010376 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:539 ПЕРЕХОД
// COMMENT-SOURCE skor1.be:542 НЭП – ВХОД ПО ЭКСТРАКОДУ И ШКПУСК ОТ БОНБОТ
// COMMENT-SOURCE skor1.be:543 ОБРАБАТЫВАЕТ ВХОД ПО ЭКСТРАКОДУ ИЛИ ШКПУСК
// COMMENT-SOURCE skor1.be:545 ЗАГРУЗИТЬ ЗАДА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003036700376
    emit_word(W_0197, f);
    // === SECTION: НАШКПУ ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST skor1.lst:584 N_GEN 0551 КОМАНДА 00 010 0000 НАШКПУ СЧ
// ШКПУСК
// GENERATED/FROM-LST skor1.lst:585 N_GEN 0552 КОМАНДА 07 26 0000 ПО ВЫХ1-П(М7)
// GENERATED/N2 L: +ДИСП70/ШКПУСК=001526 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ВЫХ1=010213 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:546 ЕСЛИ ЕСТЬ – ВЭКСТР
// COMMENT-SOURCE skor1.be:547 ЗАГРУЗИТЬ ШКПУСК
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010152636600213
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST skor1.lst:586 N_GEN 0553 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST skor1.lst:587 N_GEN 0554 КОМАНДА 00 040 0002  УИ    М2
// COMMENT-SOURCE skor1.be:548 ПУСТО – ВЫХ1
// COMMENT-SOURCE skor1.be:549 НАЙТИ СТАРШИЙ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400002
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST skor1.lst:588 N_GEN 0555 КОМАНДА 07 000 0000 ЗП К-П(М7)
// GENERATED/FROM-LST skor1.lst:589 N_GEN 0556 КОМАНДА 00 010 0000  СЧ    ШКПУСК
// GENERATED/N2 L: +ПУСКАЧ/К=010305 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКПУСК=001526 +extra 00000
// COMMENT-SOURCE skor1.be:550 НОМЕР КАНАЛА
// COMMENT-SOURCE skor1.be:551 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030500101526
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST skor1.lst:590 N_GEN 0557 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// GENERATED/FROM-LST skor1.lst:591 N_GEN 0558 КОМАНДА 00 000 0000  ЗП    ШКПУСК
// GENERATED/N2 R: +ДИСП70/ШКПУСК=001526 +extra 00000
// COMMENT-SOURCE skor1.be:552 СБРОСИТЬ БИТ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1012010200001526
    emit_word(W_0201, f);
    // === SECTION: .IТМ ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST skor1.lst:595 N_GEN 0562 КОМАНДА 02 010 0000 СЧ ТСЛ-1(М2)
// GENERATED/FROM-LST skor1.lst:596 N_GEN 0563 КОМАНДА 00 036 0000  СДА   64+АТ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +literal 00100 +СОСТАВ/АТ=000050 +extra 60000
// COMMENT-SOURCE skor1.be:554 ОБНОВИТЬ
// COMMENT-SOURCE skor1.be:555 МАКРО ПЕРЕХОД
// COMMENT-SOURCE skor1.be:561 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor1.be:562 В ТАЙНА
// COMMENT-SOURCE skor1.be:563 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:564 МЕТКА
// COMMENT-SOURCE skor1.be:565 ЗАГРУЗИТЬ Н
// COMMENT-SOURCE skor1.be:566 СРАВНИТЬ С "ИТМВТ"
// COMMENT-SOURCE skor1.be:567 НЕ СОВПАЛО
// COMMENT-SOURCE skor1.be:568 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor1.be:569 В ШКОПТТ
// COMMENT-SOURCE skor1.be:570 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:571 МЕТКА МАКРО
// COMMENT-SOURCE skor1.be:572 МЕТКА
// COMMENT-SOURCE skor1.be:573 ЗАГРУЗИТЬ ТСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010236400360150
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST skor1.lst:597 N_GEN 0564 КОМАНДА 05 27 00314 10314 ПЕ
// ЭТОТАС
// GENERATED/FROM-LST skor1.lst:598 N_GEN 0565 КОМАНДА 00 042 0002  СЧИ   М2
// COMMENT-SOURCE skor1.be:574 СДВИГ
// COMMENT-SOURCE skor1.be:575 ЕСЛИ АС
// PROVENANCE lst-code LST-PROVED  OBJECT 2670031400420002
    emit_word(W_0203, f);
    // === SECTION: ЭТОТАС ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST skor1.lst:601 N_GEN 0566 КОМАНДА 07 000 0000 ЭТОТАС ЗП
// NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:602 N_GEN 0567 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:576 ИНАЧЕ НОМЕР
// COMMENT-SOURCE skor1.be:577 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030600100000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST skor1.lst:603 N_GEN 0568 КОМАНДА 07 000 0000 ЗП RR-П(М7)
// GENERATED/FROM-LST skor1.lst:604 N_GEN 0569 КОМАНДА 00 010 0000  СЧ    ШКУСТР
// GENERATED/N2 L: +ПУСКАЧ/RR=010341 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКУСТР=077027 +extra 00000
// COMMENT-SOURCE skor1.be:578 ОЧИСТИТЬ
// COMMENT-SOURCE skor1.be:579 СБРОСИТЬ RR
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400034101107027
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST skor1.lst:605 N_GEN 0570 КОМАНДА 00 015 0000  ИЛИ   ШКАС
// GENERATED/FROM-LST skor1.lst:606 N_GEN 0571 КОМАНДА 02 011 0102 И Е48-1(М2)
// GENERATED/N2 L: +МОТТ/ШКАС=077023 +extra 50000
// COMMENT-SOURCE skor1.be:580 ЗАГРУЗИТЬ ШКУСТР
// COMMENT-SOURCE skor1.be:581 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115702310110102
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST skor1.lst:607 N_GEN 0572 КОМАНДА 05 27 00330 10330 ПЕ ПРОВ
// GENERATED/FROM-LST skor1.lst:608 N_GEN 0573 КОМАНДА 00 010 0000  СЧ    ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE skor1.be:582 ПРОВЕРИТЬ БИТ
// COMMENT-SOURCE skor1.be:583 ЕСЛИ УСТАНОВЛЕН
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2670033001107011
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST skor1.lst:609 N_GEN 0574 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// GENERATED/FROM-LST skor1.lst:610 N_GEN 0575 КОМАНДА 02 012 0102 НТЖ Е48-1(М2)
// COMMENT-SOURCE skor1.be:584 ЗАГРУЗИТЬ ШЗПРИМ
// COMMENT-SOURCE skor1.be:585 УСТАНОВИТЬ БИТ
// PROVENANCE lst-code LST-PROVED  OBJECT 1015010210120102
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST skor1.lst:611 N_GEN 0576 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/FROM-LST skor1.lst:612 N_GEN 0577 КОМАНДА 05 30 00306 10306 ПБ
// НАШКПУ
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// COMMENT-SOURCE skor1.be:586 СБРОСИТЬ
// COMMENT-SOURCE skor1.be:587 ОБНОВИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100701127000306
    emit_word(W_0209, f);
    // === SECTION: ОТКРОЙ ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST skor1.lst:618 N_GEN 0583 КОМАНДА 07-010 0076 ОТКРОЙ СЧ
// ШКОТ+1-П(М7)
// GENERATED/FROM-LST skor1.lst:619 N_GEN 0584 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/N2 L: +ПУСКАЧ/ШКОТ=010274 +literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:588 ПОВТОРИТЬ
// COMMENT-SOURCE skor1.be:591 ОТКРОЙ – УСТАНОВКА "МЯГКОГО" ВХОДА
// COMMENT-SOURCE skor1.be:592 ПРОВЕРЯЕТ ВРЕМЯ ДЛЯ ОТКРЫТИЯ ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:594 ЗАГРУЗИТЬ ШКОТ+1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410027500360064
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST skor1.lst:620 N_GEN 0585 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST skor1.lst:621 N_GEN 0586 КОМАНДА 00 004 0000  СЛ    ФЛАТЕР
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/N2 R: +МОТТ/ФЛАТЕР=077177 +extra 40000
// COMMENT-SOURCE skor1.be:595 СДВИГ
// COMMENT-SOURCE skor1.be:596 ВЫДЕЛИТЬ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011265001047177
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST skor1.lst:622 N_GEN 0587 КОМАНДА 07 004 0000 СЛ
// ТМИН4-П(М7)
// GENERATED/FROM-LST skor1.lst:623 N_GEN 0588 КОМАНДА 05 005 0366 10366 ВЧ ПОЛ
// GENERATED/N2 L: +ПУСКАЧ/ТМИН4=010361 -ПУСКАЧ/ПУСКАЧ=010000 +extra 40000
// COMMENT-SOURCE skor1.be:597 СЛОЖИТЬ С ФЛАТЕР
// COMMENT-SOURCE skor1.be:598 ДОБАВИТЬ ТМИН4
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3404036124050366
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST skor1.lst:624 N_GEN 0589 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/FROM-LST skor1.lst:625 N_GEN 0590 КОМАНДА 05 26 00327 10327 ПО РАНО
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// COMMENT-SOURCE skor1.be:599 ВЫЧЕСТЬ ПОЛЧАСА
// COMMENT-SOURCE skor1.be:600 ВЫЧЕСТЬ ТЕКУЩЕЕ ВРЕМЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005134526600327
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST skor1.lst:626 N_GEN 0591 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST skor1.lst:627 N_GEN 0592 КОМАНДА 07 000 0000 ЗП
// ПУСТИ-П(М7)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ПУСТИ=010254 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:601 ЕСЛИ РАНО – РАНО
// COMMENT-SOURCE skor1.be:602 УСТАНОВИТЬ ВСЕ БИТЫ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016334000254
    emit_word(W_0214, f);
    // === SECTION: РАНО ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST skor1.lst:628 N_GEN 0593 КОМАНДА 07 010 0000 РАНО СЧ
// NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:629 N_GEN 0594 КОМАНДА 05 30 00333 10333 ПБ ОПРТ
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:603 В ПУСТИ
// COMMENT-SOURCE skor1.be:604 ЗАГРУЗИТЬ НОМЕР ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030627000333
    emit_word(W_0215, f);
    // === SECTION: ПРОВ ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST skor1.lst:635 N_GEN 0600 КОМАНДА 00 010 0000 ПРОВ СЧ
// ФЛАТЕР
// GENERATED/FROM-LST skor1.lst:636 N_GEN 0601 КОМАНДА 00 011 0000  И     Е35П31
// GENERATED/N2 L: +МОТТ/ФЛАТЕР=077177 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е35П31=001422 +extra 10000
// COMMENT-SOURCE skor1.be:605 ПЕРЕХОД К ОПРТ
// COMMENT-SOURCE skor1.be:608 ПРОВ – ПРОВЕРКИ ПО ТЕРМИНАЛЬНОМУ РАСПИСАНИЮ
// COMMENT-SOURCE skor1.be:609 ОПРЕДЕЛЯЕТ РАЗРЕШЕНИЕ НА РАБОТУ ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:611 ЗАГРУЗИТЬ ФЛАТЕР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110717700111422
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST skor1.lst:637 N_GEN 0602 КОМАНДА 05 26 00347 10347 ПО ПОП
// GENERATED/FROM-LST skor1.lst:638 N_GEN 0603 КОМАНДА 00 011 0122  И     ЕМ
// COMMENT-SOURCE skor1.be:612 ВЫДЕЛИТЬ БИТЫ 35-31
// COMMENT-SOURCE skor1.be:613 ПУСТО – ПОП
// PROVENANCE lst-code LST-PROVED  OBJECT 2660034700110122
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST skor1.lst:639 N_GEN 0604 КОМАНДА 05 27 00322 10322 ПЕ
// ОТКРОЙ
// GENERATED/FROM-LST skor1.lst:640 N_GEN 0605 КОМАНДА 07 010 0000 СЧ NТ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:614 ПРОВЕРИТЬ ЕМ
// COMMENT-SOURCE skor1.be:615 ЕСЛИ УСТАНОВЛЕН – ОТКРОЙ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2670032234100306
    emit_word(W_0218, f);
    // === SECTION: ОПРТ ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST skor1.lst:641 N_GEN 0606 КОМАНДА 07 22 0000 ОПРТ МОДА
// I-П(М7)
// GENERATED/FROM-LST skor1.lst:642 N_GEN 0607 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:616 ЗАГРУЗИТЬ НОМЕР ТЕРМИНАЛА
// COMMENT-SOURCE skor1.be:617 ВЫЗОВ I
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034267100000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST skor1.lst:643 N_GEN 0608 КОМАНДА 07 22 0000 МОДА ШКО-П(М7)
// GENERATED/FROM-LST skor1.lst:644 N_GEN 0609 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:619 ПРОВЕРИТЬ ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570110000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST skor1.lst:645 N_GEN 0610 КОМАНДА 05 26 00336 10336 ПО ВНОС
// GENERATED/FROM-LST skor1.lst:646 N_GEN 0611 КОМАНДА 00 010 0153  СЧ    Е8
// COMMENT-SOURCE skor1.be:621 ЕСЛИ 0 – ВНОС
// PROVENANCE lst-code LST-PROVED  OBJECT 2660033600100153
    emit_word(W_0221, f);
    // === SECTION: ВНОС ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST skor1.lst:647 N_GEN 0612 КОМАНДА 07 000 0000 ВНОС ЗП
// ВР-П(М7)
// GENERATED/FROM-LST skor1.lst:648 N_GEN 0613 КОМАНДА 07 22 0000 МОДА
// ШКОТ-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/ШКОТ=010274 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:622 УСТАНОВИТЬ БИТ
// COMMENT-SOURCE skor1.be:623 СОХРАНИТЬ В ВР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003536200274
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST skor1.lst:649 N_GEN 0614 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST skor1.lst:650 N_GEN 0615 КОМАНДА 17 011 0103 И Е48(М17)
// COMMENT-SOURCE skor1.be:624 ПРОВЕРИТЬ ШКОТ
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000074110103
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST skor1.lst:651 N_GEN 0616 КОМАНДА 05 26 00342 10342 ПО ВНМС
// GENERATED/FROM-LST skor1.lst:652 N_GEN 0617 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// COMMENT-SOURCE skor1.be:626 ВЫДЕЛИТЬ БИТ
// COMMENT-SOURCE skor1.be:627 ЕСЛИ 0 – ВНМС
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2660034200100163
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST skor1.lst:653 N_GEN 0618 КОМАНДА 07 000 0000 ЗП ВР-П(М7)
// GENERATED/FROM-LST skor1.lst:654 N_GEN 0619 КОМАНДА 05 30 00347 10347 ПБ ПОП
// GENERATED/N2 L: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:628 УСТАНОВИТЬ ВСЕ БИТЫ
// COMMENT-SOURCE skor1.be:629 В ВР
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003527000347
    emit_word(W_0225, f);
    // === SECTION: ВНМС ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST skor1.lst:655 N_GEN 0620 КОМАНДА 07 010 0000 ВНМС СЧ
// NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:656 N_GEN 0621 КОМАНДА 00 013 0154  СЛЦ   Е7
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:630 ПЕРЕХОД К ПОП
// COMMENT-SOURCE skor1.be:631 ЗАГРУЗИТЬ НОМЕР ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030600130154
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST skor1.lst:657 N_GEN 0622 КОМАНДА 07 22 0000 МОДА I-П(М7)
// GENERATED/FROM-LST skor1.lst:658 N_GEN 0623 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/N2 L: +ПУСКАЧ/I=010342 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:632 ДОБАВИТЬ Е7
// COMMENT-SOURCE skor1.be:633 ВЫЗОВ I
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620034267100000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST skor1.lst:659 N_GEN 0624 КОМАНДА 07 22 0000 МОДА ШКО-П(М7)
// GENERATED/FROM-LST skor1.lst:660 N_GEN 0625 КОМАНДА 16 011 0000  И     (М16)
// GENERATED/N2 L: +ПУСКАЧ/ШКО=010255 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:635 ПРОВЕРИТЬ ШКО
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620025570110000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST skor1.lst:661 N_GEN 0626 КОМАНДА 05 26 00347 10347 ПО ПОП
// GENERATED/FROM-LST skor1.lst:662 N_GEN 0627 КОМАНДА 00 010 0103  СЧ    Е48
// COMMENT-SOURCE skor1.be:637 ЕСЛИ 0 – ПОП
// PROVENANCE lst-code LST-PROVED  OBJECT 2660034700100103
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST skor1.lst:663 N_GEN 0628 КОМАНДА 07 015 0000 ИЛИ ВР-П(М7)
// GENERATED/FROM-LST skor1.lst:666 N_GEN 0629 КОМАНДА 07 000 0000 ЗП ВР-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 50000
// GENERATED/N2 R: +ПУСКАЧ/ВР=010035 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:638 УСТАНОВИТЬ БИТ 48
// COMMENT-SOURCE skor1.be:639 ОБЪЕДИНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415003534000035
    emit_word(W_0230, f);
    // === SECTION: ПОП ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST skor1.lst:667 N_GEN 0630 КОМАНДА 07 010 0000 ПОП СЧ
// NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:668 N_GEN 0631 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:640 СОХРАНИТЬ
// COMMENT-SOURCE skor1.be:641 ЗАГРУЗИТЬ НОМЕР ТЕРМИНАЛА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030600360071
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST skor1.lst:669 N_GEN 0632 КОМАНДА 07 000 0000 ЗП NТ-П(М7)
// GENERATED/FROM-LST skor1.lst:670 N_GEN 0633 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ПУСКАЧ/NТ=010306 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:642 СДВИГ
// COMMENT-SOURCE skor1.be:643 СОХРАНИТЬ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030600100000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST skor1.lst:671 N_GEN 0634 КОМАНДА 07 000 0000 ЗП Ш-П(М7)
// GENERATED/FROM-LST skor1.lst:672 N_GEN 0635 КОМАНДА 07 000 0000 ЗП Ф-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/Ш=010310 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/Ф=010277 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:644 ОЧИСТИТЬ
// COMMENT-SOURCE skor1.be:645 СБРОСИТЬ Ш
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400031034000277
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST skor1.lst:673 N_GEN 0636 КОМАНДА 07 000 0000 ЗП ИНФ-П(М7)
// GENERATED/FROM-LST skor1.lst:674 N_GEN 0637 КОМАНДА 14 24 77765 УИА -11(М14)
// GENERATED/N2 L: +ПУСКАЧ/ИНФ=010302 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:646 СБРОСИТЬ Ф
// COMMENT-SOURCE skor1.be:647 СБРОСИТЬ ИНФ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400030262477765
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST skor1.lst:675 N_GEN 0638 КОМАНДА 02 23 0000 МОД ТСЛ-1(М2)
// GENERATED/FROM-LST skor1.lst:676 N_GEN 0639 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// COMMENT-SOURCE skor1.be:648 СЧЁТЧИК ЦИКЛА
// COMMENT-SOURCE skor1.be:649 АДРЕС ТСЛ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1230236446400000
    emit_word(W_0235, f);
    // === SECTION: СЛС ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST skor1.lst:677 N_GEN 0640 КОМАНДА 14 22 00013 СЛС МОДА
// 11(М14)
// GENERATED/FROM-LST skor1.lst:678 N_GEN 0641 КОМАНДА 11 010 0000  СЧ    Н(М11)
// GENERATED/N2 R: +МОТТ/Н=000011 +extra 00000
// COMMENT-SOURCE skor1.be:650 М11=АДРЕС ТСЛ
// COMMENT-SOURCE skor1.be:651 МОДИФИКАЦИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6220001344100011
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST skor1.lst:679 N_GEN 0642 КОМАНДА 07 22 0000 МОДА БУФ-П(М7)
// GENERATED/FROM-LST skor1.lst:680 N_GEN 0643 КОМАНДА 14 000 0013 ЗП 11(М14)
// GENERATED/N2 L: +ПУСКАЧ/БУФ=010314 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:652 ЗАГРУЗИТЬ Н
// COMMENT-SOURCE skor1.be:653 ЗАПИСАТЬ В БУФ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620031460000013
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST skor1.lst:681 N_GEN 0644 КОМАНДА 05 22 00354 10354 МОДА
// СЛС
// GENERATED/FROM-LST skor1.lst:682 N_GEN 0645 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// COMMENT-SOURCE skor1.be:655 ПОВТОРИТЬ
// PROVENANCE lst-code LST-PROVED  OBJECT 2620035463700000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST skor1.lst:683 N_GEN 0646 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST skor1.lst:684 N_GEN 0647 КОМАНДА 00 011 0110  И     Е43
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// COMMENT-SOURCE skor1.be:656 ЦИКЛ
// COMMENT-SOURCE skor1.be:657 ЗАГРУЗИТЬ ЗАНЯТА
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200110110
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST skor1.lst:685 N_GEN 0648 КОМАНДА 16 24 00364 УИА
// ДЗА-СКОР1(М16)
// GENERATED/FROM-LST skor1.lst:686 N_GEN 0649 КОМАНДА 07 27 0000 ПЕ ОБЩ-П(М7)
// GENERATED/N2 R: +ПУСКАЧ/ОБЩ=010150 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:658 ПРОВЕРИТЬ БИТ 43
// COMMENT-SOURCE skor1.be:659 АДРЕС СООБЩЕНИЯ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240036436700150
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST skor1.lst:687 N_GEN 0650 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST skor1.lst:688 N_GEN 0651 КОМАНДА 00 011 0000  И     ЕСТОП
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕСТОП=000136 +extra 10000
// COMMENT-SOURCE skor1.be:660 ЕСЛИ ЗАНЯТО – ОБЩ
// COMMENT-SOURCE skor1.be:661 ЗАГРУЗИТЬ МГРП
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110136
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST skor1.lst:689 N_GEN 0652 КОМАНДА 07 26 0000 ПО С2-П(М7)
// GENERATED/FROM-LST skor1.lst:690 N_GEN 0653 КОМАНДА 07 30 0000 ПБ СТОП-П(М7)
// GENERATED/N2 L: +ПУСКАЧ/С2=010057 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// GENERATED/N2 R: +ПУСКАЧ/СТОП=010147 -ПУСКАЧ/ПУСКАЧ=010000 +extra 00000
// COMMENT-SOURCE skor1.be:662 ПРОВЕРИТЬ ОСТАНОВ
// COMMENT-SOURCE skor1.be:663 НЕТ – С2
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660005737000147
    emit_word(W_0242, f);
    // === SECTION: КУСПУС ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST skor1.lst:695 N_GEN 0658 КОМАНДА 0000000000 000050 КУСПУС
// КОНД М17В’0’М2В’12’
// COMMENT-SOURCE skor1.be:664 ИНАЧЕ – СТОП
// COMMENT-SOURCE skor1.be:667 КУСПУС – КУС ДЛЯ ЗАПИСИ ПУСКАЧА
// COMMENT-SOURCE skor1.be:669 КУС
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000050
    emit_word(W_0243, f);
    // === SECTION: ДЗА ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST skor1.lst:700 N_GEN 0663 КОМАНДА 0002205010 025456 ДЗА
// КОНД П’0ДИАЛО’
// COMMENT-SOURCE skor1.be:672 ДЗА – СООБЩЕНИЕ "ДИАЛОГ ЗАКРЫТ"
// COMMENT-SOURCE skor1.be:674 ТЕКСТ "ДИАЛОГ"
// PROVENANCE lst-data LST-PROVED  OBJECT 0002205010025456
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST skor1.lst:701 N_GEN 0664 КОМАНДА 1060744710 025021 КОНД
// П’Г ЗАК↑’
// COMMENT-SOURCE skor1.be:675 ТЕКСТ "ЗАКРЫТ"
// PROVENANCE lst-data LST-PROVED  OBJECT 1060744710025021
    emit_word(W_0245, f);
    // === SECTION: ПОЛ ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST skor1.lst:706 N_GEN 0669 КОМАНДА 0000000000 257620 ПОЛ
// КОНД В’257620’
// COMMENT-SOURCE skor1.be:678 ПОЛ – КОНСТАНТА ПОЛЧАСА
// COMMENT-SOURCE skor1.be:680 КОНСТАНТА ПОЛЧАСА
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000257620
    emit_word(W_0246, f);
    fclose(f);
    return 0;
}
