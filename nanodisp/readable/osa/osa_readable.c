// osa_readable.c - editable C source for ОСА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/osa.lst
// SHA256 LST : 412b62f387b62feac5539a3873a9021169a8456bb0cdd1545b39f61ac6288c24
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/osa.be
// SHA256 BE  : 5ae91887f1362d0387198dc18698054752d37f855a5d5052289abea72970ce3f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/osa.be.tab
// SHA256 TAB : 8140b4fa843fc510dce8a08fe339f7a00380ec990f4f3638ea3c9f710a367fae
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/osa.from_nano.bin
// SHA256 REF : eddd72ba3f6b9afa35f6f0b3408106873f0022864af29ebfabf48f76b1b1133d
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/osa.etalon.bin
// SHA256 ETALON:
// eddd72ba3f6b9afa35f6f0b3408106873f0022864af29ebfabf48f76b1b1133d
// ЗОНА зонгп 430706 (0706, cache G0706-L2, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real osa.be lines are tagged
// COMMENT-SOURCE osa.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=03316 (1742 words, 10452 bytes), base 040000(8), src 'osa'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: osa.lst / osa.be; owner/address from osa.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/osa.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E44P41 = "Е44П41"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E39P25 = "Е39П25"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_SHGP = "ШГП"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_SHKSVN = "ШКСВН"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E26E25 = "Е26Е25"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E48E47 = "Е48Е47"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TZNMD = "ТЗНМД"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TBZN = "ТБЗН"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_RYAO2 = "РЯО2"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_BOBSVZ = "БОБСВЗ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E43E42 = "Е43Е42"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_ASBOYB = "АСБОЙБ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_NMBTR = "НМБТР"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_NETSO = "НЕТСО"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_VISP16 = "ВИСП16"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TV16 = "ТВ16"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ДИСП70; osa.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; osa.be ВНЕШ
static const char *SYM_G10002 = "G10002"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_G10177 = "G10177"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_G10414 = "G10414"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_G10417 = "G10417"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_G10504 = "G10504"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_G10665 = "G10665"; // owner ОСАНЕР; osa.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; osa.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; osa.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; osa.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; osa.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; osa.be ВНЕШ
static const char *SYM_TBL = "ТБЛ"; // owner КИТ; osa.be ВНЕШ
static const char *SYM_NOMSV = "НОМСВ"; // owner ДИСКИ; osa.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; osa.be ВНЕШ
static const char *SYM_P11 = "П11"; // owner ДИСКИ; osa.be ВНЕШ
static const char *SYM_ZPSES1 = "ЗПСЕС1"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_KPFSH = "КПФШ"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_KV2 = "КВ2"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_SHBUDIL = "ШБУДИЛ"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_NOMFUN = "НОМФУН"; // owner МОТТ; osa.be ВНЕШ
static const char *SYM_SHESTR = "ШЕСТР"; // owner МОТТ; osa.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0083 osa.lst:24 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ G \"^ _ _ _";
// N_GEN 0086 osa.lst:27 OBJECT 0004073400000000 [PROVED]
static const char *TEXT_02 = "_ _ 2 5 4^ 7";
// N_GEN 0088 osa.lst:29 OBJECT 0000000201302007 [PROVED]
static const char *TEXT_03 = "_ _ _ _ F _";
// N_GEN 0090 osa.lst:31 OBJECT 0000000000040000 [PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0099 osa.lst:40 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_05 = "_ 1 ⏨^ 2 _ _";
// N_GEN 0100 osa.lst:41 OBJECT 0000062000400000 [PROVED]
static const char *TEXT_06 = "+ 4 3 Р 0^ Ж";
// N_GEN 0107 osa.lst:48 OBJECT 0240200314100046 [PROVED]
static const char *TEXT_07 = "Р ⏨^ ] Ь 5 W^";
// N_GEN 0109 osa.lst:50 OBJECT 1411003016602713 [PROVED]
static const char *TEXT_08 = "Р _ * Щ 6^ N";
// N_GEN 0113 osa.lst:54 OBJECT 1400003116303105 [PROVED]
static const char *TEXT_09 = "Р А^ Ж Р _ Ж";
// N_GEN 0117 osa.lst:58 OBJECT 1412004614000046 [PROVED]
static const char *TEXT_10 = "+ _ 3 ␤^ F О";
// N_GEN 0119 osa.lst:60 OBJECT 0240000377040056 [PROVED]
static const char *TEXT_11 = "К 1 ]^ Э 1 Б^";
// N_GEN 0125 osa.lst:66 OBJECT 1240063017000641 [PROVED]
static const char *TEXT_12 = "Э 3 ‾^ _ 0^ _";
// N_GEN 0133 osa.lst:74 OBJECT 1700171500100000 [PROVED]
static const char *TEXT_13 = "К 1 . Э 1 .";
// N_GEN 0135 osa.lst:76 OBJECT 1240041617000416 [PROVED]
static const char *TEXT_14 = "К _ Я Э _ Я";
// N_GEN 0137 osa.lst:78 OBJECT 1240007617000076 [PROVED]
static const char *TEXT_15 = "_ 0^ _ Э _ N^";
// N_GEN 0141 osa.lst:84 OBJECT 0010000017000305 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: osa.lst КОМАНДА/N ГЕН; osa.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1742 // ДЛИНА ПРОГ=03316
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; osa.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; osa.be ВНЕШ
static const int A_000167_E44P41 = 119;
// 0000167(8) Е44П41 owner ДИСП70; osa.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; osa.be ВНЕШ
static const int A_000200_E39P25 = 128;
// 0000200(8) Е39П25 owner ДИСП70; osa.be ВНЕШ
static const int A_000217_P13 = 143; // 0000217(8) П13 owner ДИСП70; osa.be ВНЕШ
static const int A_000221_GOD = 145; // 0000221(8) ГОД owner ДИСП70; osa.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; osa.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; osa.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; osa.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; osa.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; osa.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; osa.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; osa.be ВНЕШ
static const int A_000444_SHG = 292; // 0000444(8) ШГ owner ДИСП70; osa.be ВНЕШ
static const int A_000445_SHGP = 293;
// 0000445(8) ШГП owner ДИСП70; osa.be ВНЕШ
static const int A_000446_SHKSVN = 294;
// 0000446(8) ШКСВН owner ДИСП70; osa.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; osa.be ВНЕШ
static const int A_000474_GUS = 316; // 0000474(8) ГУС owner ДИСП70; osa.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; osa.be ВНЕШ
static const int A_000511_E26E25 = 329;
// 0000511(8) Е26Е25 owner ДИСП70; osa.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; osa.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; osa.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; osa.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; osa.be ВНЕШ
static const int A_000521_E48P43 = 337;
// 0000521(8) Е48П43 owner ДИСП70; osa.be ВНЕШ
static const int A_000526_P30 = 342; // 0000526(8) П30 owner ДИСП70; osa.be ВНЕШ
static const int A_000531_P60 = 345; // 0000531(8) П60 owner ДИСП70; osa.be ВНЕШ
static const int A_000541_E48E47 = 353;
// 0000541(8) Е48Е47 owner ДИСП70; osa.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; osa.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; osa.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; osa.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; osa.be ВНЕШ
static const int A_000663_TZNMD = 435;
// 0000663(8) ТЗНМД owner ДИСП70; osa.be ВНЕШ
static const int A_001000_TBZN = 512;
// 0001000(8) ТБЗН owner ДИСП70; osa.be ВНЕШ
static const int A_001142_RYAO2 = 610;
// 0001142(8) РЯО2 owner ДИСП70; osa.be ВНЕШ
static const int A_001150_BOBSVZ = 616;
// 0001150(8) БОБСВЗ owner ДИСП70; osa.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; osa.be ВНЕШ
static const int A_001412_E43E42 = 778;
// 0001412(8) Е43Е42 owner ДИСП70; osa.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; osa.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; osa.be ВНЕШ
static const int A_001773_ASBOYB = 1019;
// 0001773(8) АСБОЙБ owner ДИСП70; osa.be ВНЕШ
static const int A_001774_NMBTR = 1020;
// 0001774(8) НМБТР owner ДИСП70; osa.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; osa.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; osa.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; osa.be ВНЕШ
static const int A_002214_RK = 1164; // 0002214(8) РК owner ДИСП70; osa.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; osa.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; osa.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; osa.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; osa.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; osa.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; osa.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; osa.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; osa.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; osa.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; osa.be ВНЕШ
static const int A_004160_NETSO = 2160;
// 0004160(8) НЕТСО owner ДИСП70; osa.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; osa.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; osa.be ВНЕШ
static const int A_004503_VISP16 = 2371;
// 0004503(8) ВИСП16 owner ДИСП70; osa.be ВНЕШ
static const int A_004504_TV16 = 2372;
// 0004504(8) ТВ16 owner ДИСП70; osa.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; osa.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; osa.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; osa.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; osa.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; osa.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ДИСП70; osa.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; osa.be ВНЕШ
static const int A_010002_G10002 = 4098;
// 0010002(8) G10002 owner ОСАНЕР; osa.be ВНЕШ
static const int A_010177_G10177 = 4223;
// 0010177(8) G10177 owner ОСАНЕР; osa.be ВНЕШ
static const int A_010414_G10414 = 4364;
// 0010414(8) G10414 owner ОСАНЕР; osa.be ВНЕШ
static const int A_010417_G10417 = 4367;
// 0010417(8) G10417 owner ОСАНЕР; osa.be ВНЕШ
static const int A_010504_G10504 = 4420;
// 0010504(8) G10504 owner ОСАНЕР; osa.be ВНЕШ
static const int A_010665_G10665 = 4533;
// 0010665(8) G10665 owner ОСАНЕР; osa.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; osa.be ВНЕШ
static const int A_017760_VSHG = 8176; // 0017760(8) ВШГ owner ВИСП; osa.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; osa.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; osa.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; osa.be ВНЕШ
static const int A_072366_TBL = 29942; // 0072366(8) ТБЛ owner КИТ; osa.be ВНЕШ
static const int A_073431_NOMSV = 30489;
// 0073431(8) НОМСВ owner ДИСКИ; osa.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; osa.be ВНЕШ
static const int A_073445_P11 = 30501;
// 0073445(8) П11 owner ДИСКИ; osa.be ВНЕШ
static const int A_076315_ZPSES1 = 31949;
// 0076315(8) ЗПСЕС1 owner МОТТ; osa.be ВНЕШ
static const int A_076416_KPFSH = 32014;
// 0076416(8) КПФШ owner МОТТ; osa.be ВНЕШ
static const int A_076564_KV2 = 32116; // 0076564(8) КВ2 owner МОТТ; osa.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; osa.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; osa.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; osa.be ВНЕШ
static const int A_077021_SHBUDIL = 32273;
// 0077021(8) ШБУДИЛ owner МОТТ; osa.be ВНЕШ
static const int A_077103_NOMFUN = 32323;
// 0077103(8) НОМФУН owner МОТТ; osa.be ВНЕШ
static const int A_077111_SHESTR = 32329;
// 0077111(8) ШЕСТР owner МОТТ; osa.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0082 osa.lst:23 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0083 osa.lst:24 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 282863861760;
// N_GEN 0086 osa.lst:27 OBJECT 0004073400000000 [PROVED]
static const long long W_0005 = 33915911;
// N_GEN 0088 osa.lst:29 OBJECT 0000000201302007 [PROVED]
static const long long W_0006 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 16384;
// N_GEN 0090 osa.lst:31 OBJECT 0000000000040000 [PROVED]
static const long long W_0020 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0024 = 281449206906880;
// N_GEN 0092 osa.lst:33 OBJECT 7777500000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 140737488355328;
// N_GEN 0099 osa.lst:40 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 6711017472;
// N_GEN 0100 osa.lst:41 OBJECT 0000062000400000 [PROVED]
static const long long W_0035 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0036 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 281474976710655;
// N_GEN 0102 osa.lst:43 OBJECT 7777777777777777 [PROVED]
static const long long W_0038 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 4294967295;
// N_GEN 0104 osa.lst:45 OBJECT 0000037777777777 [PROVED]
static const long long W_0040 = 11012349657126;
// N_GEN 0107 osa.lst:48 OBJECT 0240200314100046 [PROVED]
static const long long W_0041 = 53395439945163;
// N_GEN 0109 osa.lst:50 OBJECT 1411003016602713 [PROVED]
static const long long W_0042 = 1305670189071;
// N_GEN 0111 osa.lst:52 OBJECT 0023000000400017 [PROVED]
static const long long W_0043 = 52776981333573;
// N_GEN 0113 osa.lst:54 OBJECT 1400003116303105 [PROVED]
static const long long W_0044 = 134140434350146;
// N_GEN 0115 osa.lst:56 OBJECT 3640000074100102 [PROVED]
static const long long W_0045 = 53464393580582;
// N_GEN 0117 osa.lst:58 OBJECT 1412004614000046 [PROVED]
static const long long W_0046 = 10995183140910;
// N_GEN 0119 osa.lst:60 OBJECT 0240000377040056 [PROVED]
static const long long W_0047 = 46186337403297;
// N_GEN 0125 osa.lst:66 OBJECT 1240063017000641 [PROVED]
static const long long W_0048 = 53353815736772;
// N_GEN 0127 osa.lst:68 OBJECT 1410314717000704 [PROVED]
static const long long W_0049 = 65978750763008;
// N_GEN 0129 osa.lst:70 OBJECT 1700074000100000 [PROVED]
static const long long W_0050 = 46729181004757;
// N_GEN 0131 osa.lst:72 OBJECT 1247777417001725 [PROVED]
static const long long W_0051 = 65987021930496;
// N_GEN 0133 osa.lst:74 OBJECT 1700171500100000 [PROVED]
static const long long W_0052 = 46184022147342;
// N_GEN 0135 osa.lst:76 OBJECT 1240041617000416 [PROVED]
static const long long W_0053 = 46180532486206;
// N_GEN 0137 osa.lst:78 OBJECT 1240007617000076 [PROVED]
static const long long W_0054 = 46185716646259;
// N_GEN 0139 osa.lst:82 OBJECT 1240056317000563 [PROVED]
static const long long W_0055 = 549759746245;
// N_GEN 0141 osa.lst:84 OBJECT 0010000017000305 [PROVED]
static const long long W_0056 = 46199490741416;
// N_GEN 0143 osa.lst:86 OBJECT 1240225017002250 [PROVED]
static const long long W_0057 = 65981032464384;
// N_GEN 0145 osa.lst:88 OBJECT 1700115000100000 [PROVED]
static const long long W_0058 = 11012350411500;
// N_GEN 0147 osa.lst:90 OBJECT 0240200317001354 [PROVED]
static const long long W_0059 = 81365995095203;
// N_GEN 0149 osa.lst:92 OBJECT 2240017717002243 [TESTED] N2 L:
// +ОСАНЕР/G10177=010177 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_0060 = 15079013352611;
// N_GEN 0151 osa.lst:94 OBJECT 0333333317002243 [PROVED]
static const long long W_0061 = 81371196032163;
// N_GEN 0153 osa.lst:96 OBJECT 2240066517002243 [TESTED] N2 L:
// +ОСАНЕР/G10665=010665 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_0062 = 222118410846282;
// N_GEN 0155 osa.lst:98 OBJECT 6240177076400112 [PROVED]
static const long long W_0063 = 55319431020544;
// N_GEN 0157 osa.lst:100 OBJECT 1445001702200000 [PROVED]
static const long long W_0064 = 11012354408448;
// N_GEN 0158 osa.lst:102 OBJECT 0240200336200000 [PROVED]
static const long long W_0065 = 211655992213544;
// N_GEN 0160 osa.lst:104 OBJECT 6010000016600050 [PROVED]
static const long long W_0066 = 551515097491;
// N_GEN 0162 osa.lst:106 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0067 = 125688136892416;
// N_GEN 0164 osa.lst:108 OBJECT 3445001460100000 [PROVED]
static const long long W_0068 = 64871857258501;
// N_GEN 0166 osa.lst:110 OBJECT 1660005000400005 [PROVED]
static const long long W_0069 = 2062930346055;
// N_GEN 0168 osa.lst:112 OBJECT 0036012016600107 [PROVED]
static const long long W_0070 = 2199107731456;
// N_GEN 0170 osa.lst:114 OBJECT 0040000502200000 [PROVED]
static const long long W_0071 = 88510686072950;
// N_GEN 0171 osa.lst:116 OBJECT 2410000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0072 = 211106237816832;
// N_GEN 0173 osa.lst:118 OBJECT 6000000024120000 [PROVED]
static const long long W_0073 = 87960946737152;
// N_GEN 0175 osa.lst:120 OBJECT 2400000077000000 [PROVED]
static const long long W_0074 = 88510719627377;
// N_GEN 0177 osa.lst:122 OBJECT 2410000200110161 [PROVED]
static const long long W_0075 = 65428502741076;
// N_GEN 0179 osa.lst:124 OBJECT 1670070252400124 [PROVED]
static const long long W_0076 = 204511211291379;
// N_GEN 0181 osa.lst:126 OBJECT 5640017206401363 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0077 = 10995179880193;
// N_GEN 0183 osa.lst:128 OBJECT 0240000362477401 [PROVED]
static const long long W_0078 = 125687943024651;
// N_GEN 0185 osa.lst:130 OBJECT 3445000114450013 [PROVED]
static const long long W_0079 = 27487803310335;
// N_GEN 0187 osa.lst:132 OBJECT 0620000060100377 [PROVED]
static const long long W_0080 = 62672173989888;
// N_GEN 0189 osa.lst:134 OBJECT 1620000052600000 [PROVED]
static const long long W_0081 = 88648178503719;
// N_GEN 0191 osa.lst:136 OBJECT 2412000314110047 [PROVED]
static const long long W_0082 = 64872978038863;
// N_GEN 0193 osa.lst:138 OBJECT 1660015263740117 [PROVED]
static const long long W_0083 = 62672174055424;
// N_GEN 0195 osa.lst:140 OBJECT 1620000053000000 [PROVED]
static const long long W_0084 = 222118523043932;
// N_GEN 0197 osa.lst:142 OBJECT 6240177752400134 [PROVED]
static const long long W_0085 = 62675383615488;
// N_GEN 0199 osa.lst:146 OBJECT 1620027776400000 [PROVED]
static const long long W_0086 = 125688127574026;
// N_GEN 0201 osa.lst:148 OBJECT 3445001414450012 [PROVED]
static const long long W_0087 = 211656001077259;
// N_GEN 0203 osa.lst:150 OBJECT 6010000060440013 [PROVED]
static const long long W_0088 = 620466208768;
// N_GEN 0205 osa.lst:152 OBJECT 0011016652600000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0089 = 2199237197827;
// N_GEN 0207 osa.lst:154 OBJECT 0040001460100003 [PROVED]
static const long long W_0090 = 88648178503719;
// N_GEN 0209 osa.lst:156 OBJECT 2412000314110047 [PROVED]
static const long long W_0091 = 65422417985536;
// N_GEN 0211 osa.lst:158 OBJECT 1670012777000000 [PROVED]
static const long long W_0092 = 169341891936259;
// N_GEN 0213 osa.lst:160 OBJECT 4640177324100003 [TESTED] N2 L:
// +ДИСП70/АСБОЙБ=001773 +extra 00000
static const long long W_0093 = 53491371380775;
// N_GEN 0215 osa.lst:162 OBJECT 1412315614110047 [PROVED]
static const long long W_0094 = 65422591295492;
// N_GEN 0217 osa.lst:164 OBJECT 1670014224100004 [PROVED]
static const long long W_0095 = 53491841144466;
// N_GEN 0219 osa.lst:166 OBJECT 1412321214113222 [PROVED]
static const long long W_0096 = 65422589755493;
// N_GEN 0221 osa.lst:168 OBJECT 1670014216200145 [PROVED]
static const long long W_0097 = 169324794610899;
// N_GEN 0223 osa.lst:170 OBJECT 4640000017002323 [PROVED]
static const long long W_0098 = 62695261634560;
// N_GEN 0225 osa.lst:172 OBJECT 1620254063100000 [PROVED]
static const long long W_0099 = 11012349658727;
// N_GEN 0227 osa.lst:174 OBJECT 0240200314103147 [PROVED]
static const long long W_0100 = 619667062784;
// N_GEN 0229 osa.lst:176 OBJECT 0011010702200000 [PROVED]
static const long long W_0101 = 62674894979072;
// N_GEN 0230 osa.lst:178 OBJECT 1620024266400000 [PROVED]
static const long long W_0102 = 65428508409927;
// N_GEN 0232 osa.lst:180 OBJECT 1670070300100107 [PROVED]
static const long long W_0103 = 53697412335207;
// N_GEN 0234 osa.lst:182 OBJECT 1415314714003147 [PROVED]
static const long long W_0104 = 554568550471;
// N_GEN 0236 osa.lst:184 OBJECT 0010043667104107 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0105 = 551672348773;
// N_GEN 0238 osa.lst:186 OBJECT 0010016217000145 [PROVED]
static const long long W_0106 = 213580281184511;
// N_GEN 0240 osa.lst:188 OBJECT 6044001062500377 [PROVED]
static const long long W_0107 = 20135008043008;
// N_GEN 0242 osa.lst:190 OBJECT 0445001400100000 [PROVED]
static const long long W_0108 = 52803388048960;
// N_GEN 0244 osa.lst:192 OBJECT 1400307714003100 [PROVED]
static const long long W_0109 = 211655988469856;
// N_GEN 0246 osa.lst:194 OBJECT 6010000000360140 [PROVED]
static const long long W_0110 = 52777015050352;
// N_GEN 0248 osa.lst:196 OBJECT 1400003317000160 [PROVED]
static const long long W_0111 = 52803412312076;
// N_GEN 0250 osa.lst:198 OBJECT 1400310050440014 [PROVED]
static const long long W_0112 = 2199194173466;
// N_GEN 0252 osa.lst:200 OBJECT 0040001214000032 [PROVED]
static const long long W_0113 = 2336649946711;
// N_GEN 0254 osa.lst:202 OBJECT 0042001314123127 [PROVED]
static const long long W_0114 = 205608677572634;
// N_GEN 0256 osa.lst:204 OBJECT 5660000014100032 [PROVED]
static const long long W_0115 = 620140134563;
// N_GEN 0258 osa.lst:206 OBJECT 0011014316700243 [PROVED]
static const long long W_0116 = 176471616558875;
// N_GEN 0260 osa.lst:208 OBJECT 5010000001113433 [TESTED] N2 R:
// +ДИСКИ/Е16П1=073433 +extra 10000
static const long long W_0117 = 65422807303744;
// N_GEN 0262 osa.lst:212 OBJECT 1670015714103100 [PROVED]
static const long long W_0118 = 205608677574324;
// N_GEN 0264 osa.lst:214 OBJECT 5660000014103264 [PROVED]
static const long long W_0119 = 206158442823680;
// N_GEN 0266 osa.lst:216 OBJECT 5670000060100000 [PROVED]
static const long long W_0120 = 5034385342464;
// N_GEN 0268 osa.lst:218 OBJECT 0111205060000000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0121 = 206708186611712;
// N_GEN 0270 osa.lst:220 OBJECT 5700000002200000 [PROVED]
static const long long W_0122 = 62674365448192;
// N_GEN 0272 osa.lst:223 OBJECT 1620020322400000 [PROVED]
static const long long W_0123 = 176471636902780;
// N_GEN 0274 osa.lst:225 OBJECT 5010000116601574 [PROVED]
static const long long W_0124 = 87960974295042;
// N_GEN 0276 osa.lst:227 OBJECT 2400000250100002 [PROVED]
static const long long W_0125 = 2063346040843;
// N_GEN 0278 osa.lst:229 OBJECT 0036015100400013 [PROVED]
static const long long W_0126 = 176471649849472;
// N_GEN 0280 osa.lst:231 OBJECT 5010000200110200 [TESTED] N2 R:
// +ДИСП70/Е39П25=000200 +extra 10000
static const long long W_0127 = 2062795407387;
// N_GEN 0282 osa.lst:233 OBJECT 0036011014000033 [PROVED]
static const long long W_0128 = 88510689220162;
// N_GEN 0284 osa.lst:235 OBJECT 2410000014113102 [PROVED]
static const long long W_0129 = 53670369558528;
// N_GEN 0286 osa.lst:237 OBJECT 1415003324000000 [PROVED]
static const long long W_0130 = 83562884300800;
// N_GEN 0288 osa.lst:239 OBJECT 2300000002200000 [PROVED]
static const long long W_0131 = 28588352602252;
// N_GEN 0290 osa.lst:242 OBJECT 0640007646400214 [PROVED]
static const long long W_0132 = 176471636934790;
// N_GEN 0292 osa.lst:244 OBJECT 5010000116700206 [PROVED]
static const long long W_0133 = 169340008202240;
// N_GEN 0294 osa.lst:246 OBJECT 4640161302200000 [PROVED]
static const long long W_0134 = 55319332947519;
// N_GEN 0295 osa.lst:248 OBJECT 1445001114103077 [PROVED]
static const long long W_0135 = 64889806424398;
// N_GEN 0297 osa.lst:250 OBJECT 1660212567104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0136 = 53353167683584;
// N_GEN 0299 osa.lst:252 OBJECT 1410310046700000 [PROVED]
static const long long W_0137 = 211656017707008;
// N_GEN 0301 osa.lst:254 OBJECT 6010000160000000 [PROVED]
static const long long W_0138 = 170424315576321;
// N_GEN 0303 osa.lst:256 OBJECT 4660000062500001 [PROVED]
static const long long W_0139 = 158057105195008;
// N_GEN 0305 osa.lst:258 OBJECT 4374021147000000 [PROVED]
static const long long W_0140 = 2336646795372;
// N_GEN 0308 osa.lst:261 OBJECT 0042001300110154 [PROVED]
static const long long W_0141 = 81363864354970;
// N_GEN 0310 osa.lst:263 OBJECT 2240000016700232 [PROVED]
static const long long W_0142 = 169327458844672;
// N_GEN 0312 osa.lst:265 OBJECT 4640023702200000 [PROVED]
static const long long W_0143 = 11012346511652;
// N_GEN 0313 osa.lst:267 OBJECT 0240200300100444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0144 = 194408506982692;
// N_GEN 0315 osa.lst:269 OBJECT 5415010200000444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0145 = 53326736195855;
// N_GEN 0317 osa.lst:271 OBJECT 1410003112600417 [PROVED]
static const long long W_0146 = 53353823391810;
// N_GEN 0319 osa.lst:273 OBJECT 1410314754150102 [PROVED]
static const long long W_0147 = 194202351699559;
// N_GEN 0321 osa.lst:277 OBJECT 5412010214003147 [PROVED]
static const long long W_0148 = 65423456110663;
// N_GEN 0323 osa.lst:279 OBJECT 1670022567104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0149 = 2336549240859;
// N_GEN 0325 osa.lst:281 OBJECT 0042000514000033 [PROVED]
static const long long W_0150 = 53326779090002;
// N_GEN 0327 osa.lst:283 OBJECT 1410003356302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0151 = 655363;
// N_GEN 0329 osa.lst:285 OBJECT 0000000002400003 [PROVED]
static const long long W_0152 = 62672173006848;
// N_GEN 0331 osa.lst:287 OBJECT 1620000047000000 [PROVED]
static const long long W_0153 = 20066242134940;
// N_GEN 0334 osa.lst:290 OBJECT 0444001117001634 [PROVED]
static const long long W_0154 = 205607610746407;
// N_GEN 0337 osa.lst:293 OBJECT 5657770046403047 [PROVED]
static const long long W_0155 = 196056821420041;
// N_GEN 0339 osa.lst:295 OBJECT 5445001114450011 [PROVED]
static const long long W_0156 = 81365132166497;
// N_GEN 0341 osa.lst:297 OBJECT 2240011363142541 [PROVED]
static const long long W_0157 = 11012358045762;
// N_GEN 0343 osa.lst:299 OBJECT 0240200354100102 [PROVED]
static const long long W_0158 = 53670501679139;
// N_GEN 0345 osa.lst:301 OBJECT 1415004314000043 [PROVED]
static const long long W_0159 = 551515097479;
// N_GEN 0347 osa.lst:303 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0160 = 70918503190566;
// N_GEN 0349 osa.lst:305 OBJECT 2010000014150046 [PROVED]
static const long long W_0161 = 52777196322819;
// N_GEN 0351 osa.lst:307 OBJECT 1400004602400003 [PROVED]
static const long long W_0162 = 62672165666816;
// N_GEN 0353 osa.lst:309 OBJECT 1620000013000000 [PROVED]
static const long long W_0163 = 62691156459520;
// N_GEN 0356 osa.lst:312 OBJECT 1620215407100000 [PROVED]
static const long long W_0164 = 53355106500984;
// N_GEN 0358 osa.lst:314 OBJECT 1410326412700570 [PROVED]
static const long long W_0165 = 160872473329664;
// N_GEN 0360 osa.lst:316 OBJECT 4445001250100000 [PROVED]
static const long long W_0166 = 624082747561;
// N_GEN 0362 osa.lst:318 OBJECT 0011051616600251 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0167 = 52803412312077;
// N_GEN 0364 osa.lst:320 OBJECT 1400310050440015 [PROVED]
static const long long W_0168 = 2199194960037;
// N_GEN 0366 osa.lst:322 OBJECT 0040001217000245 [PROVED]
static const long long W_0169 = 53353168125966;
// N_GEN 0369 osa.lst:325 OBJECT 1410310050440016 [PROVED]
static const long long W_0170 = 64874206060617;
// N_GEN 0371 osa.lst:327 OBJECT 1660026400360111 [PROVED]
static const long long W_0171 = 65423964898881;
// N_GEN 0373 osa.lst:329 OBJECT 1670026414003101 [PROVED]
static const long long W_0172 = 62691324231680;
// N_GEN 0375 osa.lst:331 OBJECT 1620216607100000 [PROVED]
static const long long W_0173 = 62675301990400;
// N_GEN 0377 osa.lst:333 OBJECT 1620027307100000 [PROVED]
static const long long W_0174 = 2336630104111;
// N_GEN 0379 osa.lst:335 OBJECT 0042001200360057 [PROVED]
static const long long W_0175 = 623998142015;
// N_GEN 0381 osa.lst:337 OBJECT 0011051114003077 [TESTED] N2 L:
// +ДИСП70/Е26Е25=000511 +extra 10000
static const long long W_0176 = 2336630018405;
// N_GEN 0383 osa.lst:341 OBJECT 0042001200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0177 = 2062607843338;
// N_GEN 0385 osa.lst:343 OBJECT 0036007500400012 [PROVED]
static const long long W_0178 = 160872462950409;
// N_GEN 0387 osa.lst:345 OBJECT 4445001200420011 [PROVED]
static const long long W_0179 = 195987968360634;
// N_GEN 0389 osa.lst:347 OBJECT 5444000117000272 [PROVED]
static const long long W_0180 = 211655988646952;
// N_GEN 0392 osa.lst:350 OBJECT 6010000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0181 = 211106236268717;
// N_GEN 0394 osa.lst:352 OBJECT 6000000016200255 [PROVED]
static const long long W_0182 = 28587306255486;
// N_GEN 0396 osa.lst:354 OBJECT 0640000017002176 [PROVED]
static const long long W_0183 = 549770266958;
// N_GEN 0399 osa.lst:357 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0184 = 2062524481539;
// N_GEN 0401 osa.lst:359 OBJECT 0036007002400003 [PROVED]
static const long long W_0185 = 2199174840320;
// N_GEN 0403 osa.lst:361 OBJECT 0040001102200000 [PROVED]
static const long long W_0186 = 2062624806681;
// N_GEN 0404 osa.lst:363 OBJECT 0036007601153431 [TESTED] N2 R:
// +ДИСКИ/НОМСВ=073431 +extra 50000
static const long long W_0187 = 53559299186785;
// N_GEN 0406 osa.lst:365 OBJECT 1413307700120141 [PROVED]
static const long long W_0188 = 52803400403582;
// N_GEN 0408 osa.lst:367 OBJECT 1400307773105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0189 = 10995168411648;
// N_GEN 0410 osa.lst:369 OBJECT 0240000306700000 [PROVED]
static const long long W_0190 = 53353144647868;
// N_GEN 0412 osa.lst:371 OBJECT 1410307717000274 [PROVED]
static const long long W_0191 = 213580306497659;
// N_GEN 0415 osa.lst:374 OBJECT 6044001223140173 [PROVED]
static const long long W_0192 = 194063802602536;
// N_GEN 0417 osa.lst:376 OBJECT 5410000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0193 = 53670359072768;
// N_GEN 0419 osa.lst:378 OBJECT 1415003254000000 [PROVED]
static const long long W_0194 = 2336667271308;
// N_GEN 0421 osa.lst:380 OBJECT 0042001416200214 [PROVED]
static const long long W_0195 = 274877910877270;
// N_GEN 0423 osa.lst:382 OBJECT 7640000017002126 [PROVED]
static const long long W_0196 = 11012361979772;
// N_GEN 0426 osa.lst:385 OBJECT 0240200373103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0197 = 52805770412064;
// N_GEN 0428 osa.lst:387 OBJECT 1400331514000040 [PROVED]
static const long long W_0198 = 11012349657123;
// N_GEN 0430 osa.lst:389 OBJECT 0240200314100043 [PROVED]
static const long long W_0199 = 64871857205248;
// N_GEN 0432 osa.lst:391 OBJECT 1660005000230000 [PROVED]
static const long long W_0200 = 2199210557440;
// N_GEN 0434 osa.lst:393 OBJECT 0040001312400000 [PROVED]
static const long long W_0201 = 195988211467410;
// N_GEN 0436 osa.lst:395 OBJECT 5444001756302222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0202 = 151732619086036;
// N_GEN 0438 osa.lst:397 OBJECT 4240000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0203 = 551515097491;
// N_GEN 0440 osa.lst:399 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0204 = 53326912725058;
// N_GEN 0442 osa.lst:401 OBJECT 1410004354120102 [PROVED]
static const long long W_0205 = 52777145991171;
// N_GEN 0444 osa.lst:403 OBJECT 1400004302400003 [PROVED]
static const long long W_0206 = 187196354658304;
// N_GEN 0446 osa.lst:407 OBJECT 5244041416200000 [PROVED]
static const long long W_0207 = 194090230284548;
// N_GEN 0448 osa.lst:409 OBJECT 5410304716600404 [PROVED]
static const long long W_0208 = 2199112417283;
// N_GEN 0450 osa.lst:411 OBJECT 0040000524100003 [PROVED]
static const long long W_0209 = 619602564813;
// N_GEN 0452 osa.lst:413 OBJECT 0011010314153315 [PROVED]
static const long long W_0210 = 52805772541952;
// N_GEN 0454 osa.lst:415 OBJECT 1400331524100000 [PROVED]
static const long long W_0211 = 2062926516342;
// N_GEN 0456 osa.lst:417 OBJECT 0036012000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0212 = 65424532209778;
// N_GEN 0458 osa.lst:419 OBJECT 1670032600100162 [PROVED]
static const long long W_0213 = 52777095593984;
// N_GEN 0460 osa.lst:421 OBJECT 1400004002200000 [PROVED]
static const long long W_0214 = 88510686158944;
// N_GEN 0461 osa.lst:423 OBJECT 2410000000360140 [PROVED]
static const long long W_0215 = 64875262939494;
// N_GEN 0463 osa.lst:425 OBJECT 1660036300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0216 = 64875150737408;
// N_GEN 0465 osa.lst:427 OBJECT 1660035424100000 [PROVED]
static const long long W_0217 = 757910786118;
// N_GEN 0467 osa.lst:429 OBJECT 0013016700150106 [TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 30000
static const long long W_0218 = 688374415360;
// N_GEN 0469 osa.lst:431 OBJECT 0012010624000000 [PROVED]
static const long long W_0219 = 88510719721481;
// N_GEN 0471 osa.lst:433 OBJECT 2410000200400011 [PROVED]
static const long long W_0220 = 88510689228377;
// N_GEN 0473 osa.lst:435 OBJECT 2410000014133131 [PROVED]
static const long long W_0221 = 619687117039;
// N_GEN 0475 osa.lst:437 OBJECT 0011011016600357 [PROVED]
static const long long W_0222 = 28866180154367;
// N_GEN 0477 osa.lst:439 OBJECT 0644035632401777 [PROVED]
static const long long W_0223 = 88510702944260;
// N_GEN 0479 osa.lst:441 OBJECT 2410000100400004 [PROVED]
static const long long W_0224 = 2063065939969;
// N_GEN 0481 osa.lst:443 OBJECT 0036013024000001 [PROVED]
static const long long W_0225 = 62693432918016;
// N_GEN 0483 osa.lst:445 OBJECT 1620236363100000 [PROVED]
static const long long W_0226 = 108095901320435;
// N_GEN 0485 osa.lst:447 OBJECT 3045001163142363 [PROVED]
static const long long W_0227 = 2336562913395;
// N_GEN 0487 osa.lst:449 OBJECT 0042000600120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0228 = 2199273504769;
// N_GEN 0489 osa.lst:451 OBJECT 0040001672500001 [PROVED]
static const long long W_0229 = 108095804604416;
// N_GEN 0491 osa.lst:453 OBJECT 3045000402200000 [PROVED]
static const long long W_0230 = 80264363540480;
// N_GEN 0492 osa.lst:455 OBJECT 2220000070100000 [PROVED]
static const long long W_0231 = 10995126304768;
// N_GEN 0494 osa.lst:457 OBJECT 0240000046200000 [PROVED]
static const long long W_0232 = 246290605277187;
// N_GEN 0496 osa.lst:459 OBJECT 7000000002400003 [PROVED]
static const long long W_0233 = 62676037238784;
// N_GEN 0498 osa.lst:461 OBJECT 1620034673700000 [PROVED]
static const long long W_0234 = 27487793741824;
// N_GEN 0500 osa.lst:463 OBJECT 0620000013500000 [PROVED]
static const long long W_0235 = 2336533250637;
// N_GEN 0502 osa.lst:465 OBJECT 0042000417001115 [PROVED]
static const long long W_0236 = 88510719721481;
// N_GEN 0505 osa.lst:468 OBJECT 2410000200400011 [PROVED]
static const long long W_0237 = 88510689968349;
// N_GEN 0507 osa.lst:472 OBJECT 2410000017000335 [PROVED]
static const long long W_0238 = 169874563858432;
// N_GEN 0509 osa.lst:474 OBJECT 4650000102200000 [PROVED]
static const long long W_0239 = 88510686158944;
// N_GEN 0510 osa.lst:476 OBJECT 2410000000360140 [PROVED]
static const long long W_0240 = 621046071539;
// N_GEN 0512 osa.lst:478 OBJECT 0011023116600363 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0241 = 2199130931199;
// N_GEN 0514 osa.lst:480 OBJECT 0040000632577777 [PROVED]
static const long long W_0242 = 62675905970176;
// N_GEN 0516 osa.lst:482 OBJECT 1620033707100000 [PROVED]
static const long long W_0243 = 88510686158944;
// N_GEN 0518 osa.lst:484 OBJECT 2410000000360140 [PROVED]
static const long long W_0244 = 88716883263489;
// N_GEN 0520 osa.lst:486 OBJECT 2413000224000001 [PROVED]
static const long long W_0245 = 2063060828169;
// N_GEN 0522 osa.lst:488 OBJECT 0036013000400011 [PROVED]
static const long long W_0246 = 64875370512391;
// N_GEN 0524 osa.lst:490 OBJECT 1660037132400007 [PROVED]
static const long long W_0247 = 46179510534148;
// N_GEN 0526 osa.lst:492 OBJECT 1240000124440004 [PROVED]
static const long long W_0248 = 62675939524608;
// N_GEN 0528 osa.lst:494 OBJECT 1620034107100000 [PROVED]
static const long long W_0249 = 88510686072950;
// N_GEN 0530 osa.lst:496 OBJECT 2410000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0250 = 46179492102144;
// N_GEN 0532 osa.lst:498 OBJECT 1240000016200000 [PROVED]
static const long long W_0251 = 193540474339534;
// N_GEN 0534 osa.lst:500 OBJECT 5400304716200316 [PROVED]
static const long long W_0252 = 274877910877085;
// N_GEN 0536 osa.lst:502 OBJECT 7640000017001635 [PROVED]
static const long long W_0253 = 53355526947013;
// N_GEN 0539 osa.lst:505 OBJECT 1410331516600305 [PROVED]
static const long long W_0254 = 620404277311;
// N_GEN 0541 osa.lst:507 OBJECT 0011016276400077 [PROVED]
static const long long W_0255 = 64875497390138;
// N_GEN 0543 osa.lst:509 OBJECT 1660040076400072 [PROVED]
static const long long W_0256 = 143211616043008;
// N_GEN 0545 osa.lst:511 OBJECT 4044001540100000 [PROVED]
static const long long W_0257 = 53492814938308;
// N_GEN 0547 osa.lst:513 OBJECT 1412330416700304 [PROVED]
static const long long W_0258 = 549758961357;
// N_GEN 0549 osa.lst:515 OBJECT 0010000014003315 [PROVED]
static const long long W_0259 = 140737488945152;
// N_GEN 0551 osa.lst:517 OBJECT 4000000002200000 [PROVED]
static const long long W_0260 = 551515097479;
// N_GEN 0552 osa.lst:519 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0261 = 62676422754304;
// N_GEN 0554 osa.lst:521 OBJECT 1620037572400000 [PROVED]
static const long long W_0262 = 53326854684937;
// N_GEN 0556 osa.lst:523 OBJECT 1410004016600411 [PROVED]
static const long long W_0263 = 11012346511653;
// N_GEN 0558 osa.lst:525 OBJECT 0240200300100445 [TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0264 = 194408506982693;
// N_GEN 0560 osa.lst:527 OBJECT 5415010200000445 [TESTED] N2 R:
// +ДИСП70/ШГП=000445 +extra 00000
static const long long W_0265 = 2336646811737;
// N_GEN 0562 osa.lst:529 OBJECT 0042001300150131 [PROVED]
static const long long W_0266 = 13236234158080;
// N_GEN 0564 osa.lst:531 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0267 = 15393149944075;
// N_GEN 0566 osa.lst:536 OBJECT 0337777717000413 [PROVED]
static const long long W_0268 = 551671617229;
// N_GEN 0568 osa.lst:538 OBJECT 0010016214153315 [PROVED]
static const long long W_0269 = 52805771198713;
// N_GEN 0570 osa.lst:540 OBJECT 1400331517000371 [PROVED]
static const long long W_0270 = 222118388826404;
// N_GEN 0572 osa.lst:542 OBJECT 6240176752400444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0271 = 133040919576576;
// N_GEN 0574 osa.lst:544 OBJECT 3620000060100000 [PROVED]
static const long long W_0272 = 5034389143827;
// N_GEN 0576 osa.lst:546 OBJECT 0111205076400423 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0273 = 64872259387707;
// N_GEN 0578 osa.lst:548 OBJECT 1660007776400473 [PROVED]
static const long long W_0274 = 65971755220992;
// N_GEN 0580 osa.lst:550 OBJECT 1700007702200000 [PROVED]
static const long long W_0275 = 53353811841095;
// N_GEN 0581 osa.lst:552 OBJECT 1410314700110107 [PROVED]
static const long long W_0276 = 64875903624807;
// N_GEN 0583 osa.lst:554 OBJECT 1660043114123147 [PROVED]
static const long long W_0277 = 52804059889943;
// N_GEN 0585 osa.lst:556 OBJECT 1400314716700427 [PROVED]
static const long long W_0278 = 9895619102791;
// N_GEN 0587 osa.lst:559 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0279 = 551034081318;
// N_GEN 0588 osa.lst:560 OBJECT 0010011414150046 [PROVED]
static const long long W_0280 = 52777196257280;
// N_GEN 0590 osa.lst:562 OBJECT 1400004602200000 [PROVED]
static const long long W_0281 = 10995179848699;
// N_GEN 0591 osa.lst:564 OBJECT 0240000362401773 [TESTED] N2 R:
// +ДИСП70/АСБОЙБ=001773 +extra 00000
static const long long W_0282 = 62673622171648;
// N_GEN 0593 osa.lst:566 OBJECT 1620012677100000 [PROVED]
static const long long W_0283 = 211655988383862;
// N_GEN 0595 osa.lst:568 OBJECT 6010000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0284 = 52777005907968;
// N_GEN 0597 osa.lst:570 OBJECT 1400003254100000 [PROVED]
static const long long W_0285 = 631564718106;
// N_GEN 0599 osa.lst:572 OBJECT 0011141414150032 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0286 = 193514051878922;
// N_GEN 0601 osa.lst:574 OBJECT 5400000024440012 [PROVED]
static const long long W_0287 = 213580222611579;
// N_GEN 0603 osa.lst:576 OBJECT 6044000523140173 [PROVED]
static const long long W_0288 = 28591848571020;
// N_GEN 0605 osa.lst:578 OBJECT 0640041676440214 [PROVED]
static const long long W_0289 = 176471636902179;
// N_GEN 0607 osa.lst:580 OBJECT 5010000116600443 [PROVED]
static const long long W_0290 = 2336633914454;
// N_GEN 0609 osa.lst:582 OBJECT 0042001217002126 [PROVED]
static const long long W_0291 = 275440534815010;
// N_GEN 0611 osa.lst:584 OBJECT 7650137717000442 [PROVED]
static const long long W_0292 = 204514106409302;
// N_GEN 0613 osa.lst:586 OBJECT 5640044652400526 [TESTED] N2 L:
// +ДИСП70/ШКСВН=000446 +extra 00000
static const long long W_0293 = 28595661307981;
// N_GEN 0615 osa.lst:588 OBJECT 0640076217000115 [PROVED]
static const long long W_0294 = 240243272482809;
// N_GEN 0617 osa.lst:590 OBJECT 6647777672477771 [PROVED]
static const long long W_0295 = 97856548536322;
// N_GEN 0619 osa.lst:592 OBJECT 2620000064100002 [PROVED]
static const long long W_0296 = 63248859660290;
// N_GEN 0621 osa.lst:594 OBJECT 1630310564000002 [PROVED]
static const long long W_0297 = 246020676583424;
// N_GEN 0623 osa.lst:596 OBJECT 6774044702200000 [PROVED]
static const long long W_0298 = 185817479806983;
// N_GEN 0624 osa.lst:598 OBJECT 5220000070100007 [PROVED]
static const long long W_0299 = 97856549552135;
// N_GEN 0626 osa.lst:602 OBJECT 2620000070000007 [PROVED]
static const long long W_0300 = 263612922462510;
// N_GEN 0628 osa.lst:604 OBJECT 7374045246400456 [PROVED]
static const long long W_0301 = 65972946403328;
// N_GEN 0630 osa.lst:606 OBJECT 1700020602200000 [PROVED]
static const long long W_0302 = 10995171885059;
// N_GEN 0632 osa.lst:609 OBJECT 0240000324100003 [PROVED]
static const long long W_0303 = 53491371380775;
// N_GEN 0634 osa.lst:611 OBJECT 1412315614110047 [PROVED]
static const long long W_0304 = 65426097733636;
// N_GEN 0636 osa.lst:613 OBJECT 1670046324100004 [PROVED]
static const long long W_0305 = 53491841144466;
// N_GEN 0638 osa.lst:615 OBJECT 1412321214113222 [PROVED]
static const long long W_0306 = 64876857327616;
// N_GEN 0640 osa.lst:617 OBJECT 1660052202200000 [PROVED]
static const long long W_0307 = 88510739555978;
// N_GEN 0641 osa.lst:619 OBJECT 2410000314123212 [PROVED]
static const long long W_0308 = 53423256600887;
// N_GEN 0643 osa.lst:621 OBJECT 1411322216700467 [PROVED]
static const long long W_0309 = 123695080144897;
// N_GEN 0645 osa.lst:623 OBJECT 3410000124000001 [PROVED]
static const long long W_0310 = 65976368955392;
// N_GEN 0647 osa.lst:625 OBJECT 1700052202200000 [PROVED]
static const long long W_0311 = 88510706680146;
// N_GEN 0648 osa.lst:627 OBJECT 2410000116600522 [PROVED]
static const long long W_0312 = 620978995538;
// N_GEN 0650 osa.lst:629 OBJECT 0011022516700522 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0313 = 88510689220250;
// N_GEN 0652 osa.lst:631 OBJECT 2410000014113232 [PROVED]
static const long long W_0314 = 64876857327616;
// N_GEN 0654 osa.lst:633 OBJECT 1660052202200000 [PROVED]
static const long long W_0315 = 81369165988220;
// N_GEN 0655 osa.lst:635 OBJECT 2240047417000574 [PROVED]
static const long long W_0316 = 52777011707904;
// N_GEN 0658 osa.lst:638 OBJECT 1400003302200000 [PROVED]
static const long long W_0317 = 88510702936104;
// N_GEN 0659 osa.lst:640 OBJECT 2410000100360050 [PROVED]
static const long long W_0318 = 87960947101696;
// N_GEN 0661 osa.lst:642 OBJECT 2400000100310000 [PROVED]
static const long long W_0319 = 64876507563584;
// N_GEN 0663 osa.lst:644 OBJECT 1660047514003100 [PROVED]
static const long long W_0320 = 2062258538047;
// N_GEN 0665 osa.lst:646 OBJECT 0036005014003077 [PROVED]
static const long long W_0321 = 53326772228097;
// N_GEN 0667 osa.lst:648 OBJECT 1410003324150001 [PROVED]
static const long long W_0322 = 87960947036468;
// N_GEN 0669 osa.lst:650 OBJECT 2400000100110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0323 = 62675285213184;
// N_GEN 0671 osa.lst:652 OBJECT 1620027207100000 [PROVED]
static const long long W_0324 = 62677763883008;
// N_GEN 0673 osa.lst:654 OBJECT 1620051566400000 [PROVED]
static const long long W_0325 = 53353168666623;
// N_GEN 0675 osa.lst:656 OBJECT 1410310052477777 [PROVED]
static const long long W_0326 = 345477021696;
// N_GEN 0677 osa.lst:658 OBJECT 0005016002200000 [PROVED]
static const long long W_0327 = 187466749444110;
// N_GEN 0678 osa.lst:660 OBJECT 5250000100400016 [PROVED]
static const long long W_0328 = 349389422922;
// N_GEN 0680 osa.lst:662 OBJECT 0005053116700512 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0329 = 620458901831;
// N_GEN 0682 osa.lst:666 OBJECT 0011016616700507 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0330 = 63248857203176;
// N_GEN 0684 osa.lst:668 OBJECT 1630310552500750 [PROVED]
static const long long W_0331 = 176471630979138;
// N_GEN 0686 osa.lst:670 OBJECT 5010000070120102 [PROVED]
static const long long W_0332 = 175921874862080;
// N_GEN 0688 osa.lst:672 OBJECT 5000000067000000 [PROVED]
static const long long W_0333 = 88510705997454;
// N_GEN 0691 osa.lst:675 OBJECT 2410000114113216 [PROVED]
static const long long W_0334 = 64876862013442;
// N_GEN 0693 osa.lst:677 OBJECT 1660052224100002 [PROVED]
static const long long W_0335 = 620257542446;
// N_GEN 0695 osa.lst:679 OBJECT 0011015216600456 [PROVED]
static const long long W_0336 = 88510719628045;
// N_GEN 0697 osa.lst:681 OBJECT 2410000200111415 [TESTED] N2 R:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0337 = 87960964366336;
// N_GEN 0699 osa.lst:683 OBJECT 2400000202200000 [PROVED]
static const long long W_0338 = 63248857169920;
// N_GEN 0700 osa.lst:685 OBJECT 1630310552400000 [PROVED]
static const long long W_0339 = 62674231394304;
// N_GEN 0702 osa.lst:687 OBJECT 1620017323100000 [PROVED]
static const long long W_0340 = 28591842689025;
// N_GEN 0704 osa.lst:689 OBJECT 0640041650100001 [PROVED]
static const long long W_0341 = 65423294595979;
// N_GEN 0706 osa.lst:691 OBJECT 1670021417001613 [PROVED]
static const long long W_0342 = 62678330114048;
// N_GEN 0709 osa.lst:694 OBJECT 1620055746400000 [PROVED]
static const long long W_0343 = 28599974395905;
// N_GEN 0711 osa.lst:696 OBJECT 0640136324100001 [PROVED]
static const long long W_0344 = 64877147226114;
// N_GEN 0713 osa.lst:698 OBJECT 1660054324100002 [PROVED]
static const long long W_0345 = 757042217315;
// N_GEN 0715 osa.lst:700 OBJECT 0013010316700543 [PROVED]
static const long long W_0346 = 689040298106;
// N_GEN 0717 osa.lst:702 OBJECT 0012015600110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0347 = 65426903040002;
// N_GEN 0719 osa.lst:704 OBJECT 1670054324100002 [PROVED]
static const long long W_0348 = 2063346040846;
// N_GEN 0721 osa.lst:706 OBJECT 0036015100400016 [PROVED]
static const long long W_0349 = 160803827257452;
// N_GEN 0723 osa.lst:708 OBJECT 4444001700110154 [PROVED]
static const long long W_0350 = 64877123108866;
// N_GEN 0725 osa.lst:710 OBJECT 1660054170100002 [PROVED]
static const long long W_0351 = 9895619108850;
// N_GEN 0727 osa.lst:713 OBJECT 0220000067117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0352 = 65986217181184;
// N_GEN 0728 osa.lst:714 OBJECT 1700163502200000 [PROVED]
static const long long W_0353 = 246841482190832;
// N_GEN 0729 osa.lst:716 OBJECT 7010010267117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0354 = 65986217181184;
// N_GEN 0731 osa.lst:718 OBJECT 1700163502200000 [PROVED]
static const long long W_0355 = 186923112595814;
// N_GEN 0732 osa.lst:720 OBJECT 5240055556400546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0356 = 2336546218016;
// N_GEN 0734 osa.lst:722 OBJECT 0042000500360040 [PROVED]
static const long long W_0357 = 52803405611085;
// N_GEN 0736 osa.lst:724 OBJECT 1400310017000115 [PROVED]
static const long long W_0358 = 88510686336040;
// N_GEN 0738 osa.lst:726 OBJECT 2410000001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0359 = 53670369558528;
// N_GEN 0740 osa.lst:728 OBJECT 1415003324000000 [PROVED]
static const long long W_0360 = 211655988936704;
// N_GEN 0742 osa.lst:732 OBJECT 6010000002200000 [PROVED]
static const long long W_0361 = 53395700318208;
// N_GEN 0743 osa.lst:734 OBJECT 1411004760000000 [PROVED]
static const long long W_0362 = 2336546218016;
// N_GEN 0745 osa.lst:736 OBJECT 0042000500360040 [PROVED]
static const long long W_0363 = 211999598313472;
// N_GEN 0747 osa.lst:738 OBJECT 6015000060000000 [PROVED]
static const long long W_0364 = 171523814522880;
// N_GEN 0749 osa.lst:740 OBJECT 4700000002200000 [PROVED]
static const long long W_0365 = 64877386925055;
// N_GEN 0750 osa.lst:742 OBJECT 1660056146401777 [PROVED]
static const long long W_0366 = 81365206565312;
// N_GEN 0752 osa.lst:744 OBJECT 2240012017000700 [PROVED]
static const long long W_0367 = 551515097479;
// N_GEN 0754 osa.lst:746 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0368 = 10995170541838;
// N_GEN 0756 osa.lst:748 OBJECT 0240000317000416 [PROVED]
static const long long W_0369 = 222655384014860;
// N_GEN 0758 osa.lst:750 OBJECT 6250037704450014 [PROVED]
static const long long W_0370 = 88510740300137;
// N_GEN 0760 osa.lst:752 OBJECT 2410000317000551 [PROVED]
static const long long W_0371 = 28594143888377;
// N_GEN 0762 osa.lst:754 OBJECT 0640062762401771 [PROVED]
static const long long W_0372 = 123712120676432;
// N_GEN 0764 osa.lst:756 OBJECT 3410177100360120 [PROVED]
static const long long W_0373 = 64877468058617;
// N_GEN 0766 osa.lst:758 OBJECT 1660056634001771 [PROVED]
static const long long W_0374 = 62673253072896;
// N_GEN 0768 osa.lst:760 OBJECT 1620010077100000 [PROVED]
static const long long W_0375 = 551515097479;
// N_GEN 0770 osa.lst:762 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0376 = 10995171885056;
// N_GEN 0772 osa.lst:764 OBJECT 0240000324100000 [PROVED]
static const long long W_0377 = 2063329170035;
// N_GEN 0774 osa.lst:766 OBJECT 0036015000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0378 = 761467625539;
// N_GEN 0776 osa.lst:768 OBJECT 0013051300360103 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0379 = 52776999190916;
// N_GEN 0778 osa.lst:770 OBJECT 1400003222400604 [PROVED]
static const long long W_0380 = 11012349658683;
// N_GEN 0780 osa.lst:772 OBJECT 0240200314103073 [PROVED]
static const long long W_0381 = 345480298890;
// N_GEN 0782 osa.lst:774 OBJECT 0005016016600612 [PROVED]
static const long long W_0382 = 551669006336;
// N_GEN 0784 osa.lst:776 OBJECT 0010016202200000 [PROVED]
static const long long W_0383 = 11012349670971;
// N_GEN 0785 osa.lst:778 OBJECT 0240200314133073 [PROVED]
static const long long W_0384 = 620458149435;
// N_GEN 0787 osa.lst:780 OBJECT 0011016614003073 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0385 = 549770266958;
// N_GEN 0789 osa.lst:782 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0386 = 10995166732344;
// N_GEN 0791 osa.lst:784 OBJECT 0240000300360070 [PROVED]
static const long long W_0387 = 62672167763968;
// N_GEN 0793 osa.lst:786 OBJECT 1620000023000000 [PROVED]
static const long long W_0388 = 87960950177818;
// N_GEN 0796 osa.lst:789 OBJECT 2400000114100032 [PROVED]
static const long long W_0389 = 64877784334727;
// N_GEN 0798 osa.lst:791 OBJECT 1660061122400607 [PROVED]
static const long long W_0390 = 65977123930112;
// N_GEN 0800 osa.lst:793 OBJECT 1700057702200000 [PROVED]
static const long long W_0391 = 2062260686849;
// N_GEN 0801 osa.lst:797 OBJECT 0036005024150001 [PROVED]
static const long long W_0392 = 87960947589120;
// N_GEN 0803 osa.lst:799 OBJECT 2400000102200000 [PROVED]
static const long long W_0393 = 55319197384704;
// N_GEN 0804 osa.lst:801 OBJECT 1445000107000000 [PROVED]
static const long long W_0394 = 11012346511676;
// N_GEN 0806 osa.lst:803 OBJECT 0240200300100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0395 = 706170098781;
// N_GEN 0808 osa.lst:805 OBJECT 0012215301112135 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 20000
static const long long W_0396 = 55250681299349;
// N_GEN 0810 osa.lst:807 OBJECT 1444001516700625 [PROVED]
static const long long W_0397 = 2336546218032;
// N_GEN 0812 osa.lst:809 OBJECT 0042000500360060 [PROVED]
static const long long W_0398 = 63222345421809;
// N_GEN 0814 osa.lst:811 OBJECT 1630003134151761 [PROVED]
static const long long W_0399 = 63222345368561;
// N_GEN 0816 osa.lst:813 OBJECT 1630003134001761 [PROVED]
static const long long W_0400 = 63222338060354;
// N_GEN 0818 osa.lst:815 OBJECT 1630003100100102 [PROVED]
static const long long W_0401 = 53696657360442;
// N_GEN 0820 osa.lst:817 OBJECT 1415307214003072 [PROVED]
static const long long W_0402 = 62680969543680;
// N_GEN 0822 osa.lst:819 OBJECT 1620101473100000 [PROVED]
static const long long W_0403 = 240243961790568;
// N_GEN 0824 osa.lst:821 OBJECT 6650005000100150 [PROVED]
static const long long W_0404 = 13235059752960;
// N_GEN 0826 osa.lst:823 OBJECT 0300460702200000 [TESTED] N2 L:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0405 = 551168247352;
// N_GEN 0827 osa.lst:825 OBJECT 0010012414003070 [PROVED]
static const long long W_0406 = 240249669944401;
// N_GEN 0829 osa.lst:827 OBJECT 6650057417002121 [PROVED]
static const long long W_0407 = 90435003089343;
// N_GEN 0831 osa.lst:829 OBJECT 2444001217000677 [PROVED]
static const long long W_0408 = 53355459838367;
// N_GEN 0833 osa.lst:831 OBJECT 1410331116600637 [PROVED]
static const long long W_0409 = 65977593692160;
// N_GEN 0835 osa.lst:833 OBJECT 1700063302200000 [PROVED]
static const long long W_0410 = 18143052342986;
// N_GEN 0836 osa.lst:835 OBJECT 0410010214123312 [PROVED]
static const long long W_0411 = 52805720801695;
// N_GEN 0838 osa.lst:837 OBJECT 1400331216600637 [PROVED]
static const long long W_0412 = 1305670189057;
// N_GEN 0840 osa.lst:839 OBJECT 0023000000400001 [PROVED]
static const long long W_0413 = 894643618202;
// N_GEN 0842 osa.lst:841 OBJECT 0015011472440632 [PROVED]
static const long long W_0414 = 13236234158080;
// N_GEN 0844 osa.lst:843 OBJECT 0300471502200000 [TESTED] N2 L:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0415 = 53326817308786;
// N_GEN 0845 osa.lst:845 OBJECT 1410003600130162 [PROVED]
static const long long W_0416 = 620525256734;
// N_GEN 0847 osa.lst:847 OBJECT 0011017214000036 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0417 = 53326803673118;
// N_GEN 0849 osa.lst:849 OBJECT 1410003514120036 [PROVED]
static const long long W_0418 = 64871860895774;
// N_GEN 0851 osa.lst:851 OBJECT 1660005016300036 [PROVED]
static const long long W_0419 = 5014377465497;
// N_GEN 0853 osa.lst:853 OBJECT 0110760014003231 [PROVED]
static const long long W_0420 = 52805633171526;
// N_GEN 0855 osa.lst:855 OBJECT 1400330500360106 [PROVED]
static const long long W_0421 = 624032448920;
// N_GEN 0857 osa.lst:857 OBJECT 0011051316700630 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0422 = 53354650702451;
// N_GEN 0859 osa.lst:861 OBJECT 1410323100111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0423 = 2199043899818;
// N_GEN 0861 osa.lst:863 OBJECT 0040000116600652 [PROVED]
static const long long W_0424 = 417873985978;
// N_GEN 0863 osa.lst:865 OBJECT 0006051316600672 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 60000
static const long long W_0425 = 29686765470122;
// N_GEN 0865 osa.lst:867 OBJECT 0657777507040652 [PROVED]
static const long long W_0426 = 116548236476847;
// N_GEN 0867 osa.lst:869 OBJECT 3240000017000657 [PROVED]
static const long long W_0427 = 65977542803456;
// N_GEN 0869 osa.lst:871 OBJECT 1700063000100000 [PROVED]
static const long long W_0428 = 65977542803456;
// N_GEN 0871 osa.lst:873 OBJECT 1700063000100000 [PROVED]
static const long long W_0429 = 116548253254063;
// N_GEN 0873 osa.lst:875 OBJECT 3240000117000657 [PROVED]
static const long long W_0430 = 65977542803456;
// N_GEN 0875 osa.lst:877 OBJECT 1700063000100000 [PROVED]
static const long long W_0431 = 53354653849243;
// N_GEN 0877 osa.lst:879 OBJECT 1410323114113233 [PROVED]
static const long long W_0432 = 64878047708299;
// N_GEN 0879 osa.lst:881 OBJECT 1660063077142213 [PROVED]
static const long long W_0433 = 2199110321817;
// N_GEN 0881 osa.lst:883 OBJECT 0040000514103231 [PROVED]
static const long long W_0434 = 2062426347164;
// N_GEN 0883 osa.lst:885 OBJECT 0036006214113234 [PROVED]
static const long long W_0435 = 87960930345046;
// N_GEN 0885 osa.lst:887 OBJECT 2400000000360126 [PROVED]
static const long long W_0436 = 2199195877700;
// N_GEN 0887 osa.lst:889 OBJECT 0040001222400504 [TESTED] N2 R:
// +ОСАНЕР/G10504=010504 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_0437 = 62692084547584;
// N_GEN 0889 osa.lst:891 OBJECT 1620224333400000 [PROVED]
static const long long W_0438 = 115448724096550;
// N_GEN 0891 osa.lst:893 OBJECT 3220000014103046 [PROVED]
static const long long W_0439 = 87960949752216;
// N_GEN 0893 osa.lst:895 OBJECT 2400000112400630 [PROVED]
static const long long W_0440 = 169341807624263;
// N_GEN 0895 osa.lst:897 OBJECT 4640176622400107 [PROVED]
static const long long W_0441 = 65978214449152;
// N_GEN 0897 osa.lst:899 OBJECT 1700070002200000 [PROVED]
static const long long W_0442 = 62690416164864;
// N_GEN 0899 osa.lst:902 OBJECT 1620207777100000 [PROVED]
static const long long W_0443 = 2199110321817;
// N_GEN 0901 osa.lst:904 OBJECT 0040000514103231 [PROVED]
static const long long W_0444 = 87961001068071;
// N_GEN 0903 osa.lst:906 OBJECT 2400000416203047 [PROVED]
static const long long W_0445 = 18141947101186;
// N_GEN 0905 osa.lst:908 OBJECT 0410000024000002 [PROVED]
static const long long W_0446 = 549761056768;
// N_GEN 0907 osa.lst:910 OBJECT 0010000024000000 [PROVED]
static const long long W_0447 = 169341774069829;
// N_GEN 0909 osa.lst:912 OBJECT 4640176422400105 [PROVED]
static const long long W_0448 = 62695261634560;
// N_GEN 0911 osa.lst:914 OBJECT 1620254063100000 [PROVED]
static const long long W_0449 = 11012350410912;
// N_GEN 0913 osa.lst:916 OBJECT 0240200317000240 [PROVED]
static const long long W_0450 = 62679676485632;
// N_GEN 0916 osa.lst:919 OBJECT 1620067766400000 [PROVED]
static const long long W_0451 = 551501433223;
// N_GEN 0918 osa.lst:921 OBJECT 0010015003004607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0452 = 895265841266;
// N_GEN 0921 osa.lst:926 OBJECT 0015016200120162 [PROVED]
static const long long W_0453 = 52804059890119;
// N_GEN 0923 osa.lst:928 OBJECT 1400314716700707 [PROVED]
static const long long W_0454 = 9895619102791;
// N_GEN 0925 osa.lst:931 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0455 = 53353090506836;
// N_GEN 0926 osa.lst:932 OBJECT 1410307400360124 [PROVED]
static const long long W_0456 = 624028680205;
// N_GEN 0928 osa.lst:934 OBJECT 0011051300400015 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0457 = 62701134512128;
// N_GEN 0930 osa.lst:936 OBJECT 1620327666300000 [PROVED]
static const long long W_0458 = 239693535511555;
// N_GEN 0932 osa.lst:938 OBJECT 6640000002402003 [PROVED]
static const long long W_0459 = 53355023630798;
// N_GEN 0934 osa.lst:940 OBJECT 1410325716600716 [PROVED]
static const long long W_0460 = 898252144932;
// N_GEN 0936 osa.lst:942 OBJECT 0015044400000444 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0461 = 549758961327;
// N_GEN 0938 osa.lst:944 OBJECT 0010000014003257 [PROVED]
static const long long W_0462 = 62679996301312;
// N_GEN 0940 osa.lst:946 OBJECT 1620072272400000 [PROVED]
static const long long W_0463 = 550913495111;
// N_GEN 0942 osa.lst:948 OBJECT 0010010500150107 [PROVED]
static const long long W_0464 = 11012349677592;
// N_GEN 0944 osa.lst:950 OBJECT 0240200314150030 [PROVED]
static const long long W_0465 = 52776976252928;
// N_GEN 0946 osa.lst:952 OBJECT 1400003073000000 [PROVED]
static const long long W_0466 = 550916640806;
// N_GEN 0948 osa.lst:954 OBJECT 0010010514150046 [PROVED]
static const long long W_0467 = 52777196322819;
// N_GEN 0950 osa.lst:956 OBJECT 1400004602400003 [PROVED]
static const long long W_0468 = 133607641350146;
// N_GEN 0952 osa.lst:958 OBJECT 3630176400100002 [PROVED]
static const long long W_0469 = 620324651048;
// N_GEN 0954 osa.lst:960 OBJECT 0011015616600050 [PROVED]
static const long long W_0470 = 555321429254;
// N_GEN 0956 osa.lst:962 OBJECT 0010051357106406 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0471 = 63248708964351;
// N_GEN 0958 osa.lst:964 OBJECT 1630307465107777 [PROVED]
static const long long W_0472 = 2199023845376;
// N_GEN 0960 osa.lst:966 OBJECT 0040000002200000 [PROVED]
static const long long W_0473 = 240793044304342;
// N_GEN 0961 osa.lst:968 OBJECT 6657777767540726 [PROVED]
static const long long W_0474 = 552167312646;
// N_GEN 0963 osa.lst:970 OBJECT 0010021757106406 [TESTED] N2 L:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0475 = 65971369345024;
// N_GEN 0965 osa.lst:972 OBJECT 1700005002200000 [PROVED]
static const long long W_0476 = 569318178829;
// N_GEN 0966 osa.lst:974 OBJECT 0010221600400015 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0477 = 554583231750;
// N_GEN 0968 osa.lst:976 OBJECT 0010043757106406 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0478 = 569271486012;
// N_GEN 0970 osa.lst:978 OBJECT 0010221316303074 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0479 = 233165171720665;
// N_GEN 0972 osa.lst:980 OBJECT 6500777717000731 [PROVED]
static const long long W_0480 = 123712040534056;
// N_GEN 0974 osa.lst:982 OBJECT 3410176416600050 [PROVED]
static const long long W_0481 = 2199110321821;
// N_GEN 0976 osa.lst:984 OBJECT 0040000514103235 [PROVED]
static const long long W_0482 = 624028672056;
// N_GEN 0978 osa.lst:986 OBJECT 0011051300360070 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0483 = 52777007579136;
// N_GEN 0980 osa.lst:988 OBJECT 1400003262400000 [PROVED]
static const long long W_0484 = 53354721673706;
// N_GEN 0982 osa.lst:992 OBJECT 1410323516700752 [PROVED]
static const long long W_0485 = 88510686158952;
// N_GEN 0984 osa.lst:994 OBJECT 2410000000360150 [PROVED]
static const long long W_0486 = 620525258398;
// N_GEN 0986 osa.lst:996 OBJECT 0011017214003236 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0487 = 64880469114880;
// N_GEN 0988 osa.lst:998 OBJECT 1660105124100000 [PROVED]
static const long long W_0488 = 619620008426;
// N_GEN 0990 osa.lst:1000 OBJECT 0011010416600752 [PROVED]
static const long long W_0489 = 551671563934;
// N_GEN 0992 osa.lst:1002 OBJECT 0010016214003236 [PROVED]
static const long long W_0490 = 53354990109194;
// N_GEN 0994 osa.lst:1004 OBJECT 1410325516701012 [PROVED]
static const long long W_0491 = 53354738418226;
// N_GEN 0996 osa.lst:1006 OBJECT 1410323616601062 [PROVED]
static const long long W_0492 = 53492160594482;
// N_GEN 0998 osa.lst:1008 OBJECT 1412323516601062 [PROVED]
static const long long W_0493 = 53354717810800;
// N_GEN 1000 osa.lst:1010 OBJECT 1410323500110160 [PROVED]
static const long long W_0494 = 64879503999000;
// N_GEN 1002 osa.lst:1012 OBJECT 1660075762400030 [PROVED]
static const long long W_0495 = 53354717818994;
// N_GEN 1004 osa.lst:1014 OBJECT 1410323500130162 [PROVED]
static const long long W_0496 = 52804962082882;
// N_GEN 1006 osa.lst:1016 OBJECT 1400323500360102 [PROVED]
static const long long W_0497 = 2199093556893;
// N_GEN 1008 osa.lst:1018 OBJECT 0040000414133235 [PROVED]
static const long long W_0498 = 624028680202;
// N_GEN 1010 osa.lst:1020 OBJECT 0011051300400012 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0499 = 53354737739421;
// N_GEN 1012 osa.lst:1022 OBJECT 1410323614123235 [PROVED]
static const long long W_0500 = 274877910843895;
// N_GEN 1014 osa.lst:1024 OBJECT 7640000016700767 [PROVED]
static const long long W_0501 = 88510686072899;
// N_GEN 1016 osa.lst:1026 OBJECT 2410000000110103 [PROVED]
static const long long W_0502 = 64879641362433;
// N_GEN 1018 osa.lst:1028 OBJECT 1660076776400001 [PROVED]
static const long long W_0503 = 80264354103300;
// N_GEN 1020 osa.lst:1030 OBJECT 2220000024100004 [PROVED]
static const long long W_0504 = 186668573384768;
// N_GEN 1022 osa.lst:1032 OBJECT 5234305200360100 [PROVED]
static const long long W_0505 = 273778398500511;
// N_GEN 1024 osa.lst:1034 OBJECT 7620000014113237 [PROVED]
static const long long W_0506 = 280109093277789;
// N_GEN 1026 osa.lst:1036 OBJECT 7754077300150135 [PROVED]
static const long long W_0507 = 894966957628;
// N_GEN 1028 osa.lst:1038 OBJECT 0015014014003074 [PROVED]
static const long long W_0508 = 88510715519040;
// N_GEN 1030 osa.lst:1040 OBJECT 2410000160360100 [PROVED]
static const long long W_0509 = 53532908622150;
// N_GEN 1032 osa.lst:1042 OBJECT 1413003200110506 [TESTED] N2 R:
// +ДИСП70/Е18П1=000506 +extra 10000
static const long long W_0510 = 53696690914876;
// N_GEN 1034 osa.lst:1044 OBJECT 1415307414003074 [PROVED]
static const long long W_0511 = 53423524282394;
// N_GEN 1036 osa.lst:1046 OBJECT 1411324214000032 [PROVED]
static const long long W_0512 = 2062896123930;
// N_GEN 1038 osa.lst:1048 OBJECT 0036011614150032 [PROVED]
static const long long W_0513 = 52776997520956;
// N_GEN 1040 osa.lst:1050 OBJECT 1400003214103074 [PROVED]
static const long long W_0514 = 2062825853259;
// N_GEN 1042 osa.lst:1052 OBJECT 0036011200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0515 = 692748156943;
// N_GEN 1044 osa.lst:1056 OBJECT 0012051300400017 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0516 = 53353090506828;
// N_GEN 1046 osa.lst:1058 OBJECT 1410307400360114 [PROVED]
static const long long W_0517 = 624062226472;
// N_GEN 1048 osa.lst:1060 OBJECT 0011051500360050 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0518 = 53670350684186;
// N_GEN 1050 osa.lst:1062 OBJECT 1415003214000032 [PROVED]
static const long long W_0519 = 65979471134831;
// N_GEN 1052 osa.lst:1064 OBJECT 1700101274100157 [PROVED]
static const long long W_0520 = 53670347591758;
// N_GEN 1054 osa.lst:1066 OBJECT 1415003200150116 [PROVED]
static const long long W_0521 = 894578045070;
// N_GEN 1056 osa.lst:1068 OBJECT 0015011100330216 [PROVED]
static const long long W_0522 = 550913495111;
// N_GEN 1058 osa.lst:1070 OBJECT 0010010500150107 [PROVED]
static const long long W_0523 = 62681019711488;
// N_GEN 1060 osa.lst:1072 OBJECT 1620101772400000 [PROVED]
static const long long W_0524 = 11012346519667;
// N_GEN 1062 osa.lst:1074 OBJECT 0240200300120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0525 = 53395439222808;
// N_GEN 1064 osa.lst:1076 OBJECT 1411003014000030 [PROVED]
static const long long W_0526 = 259484744744960;
// N_GEN 1066 osa.lst:1078 OBJECT 7300000002200000 [PROVED]
static const long long W_0527 = 88510719627374;
// N_GEN 1067 osa.lst:1080 OBJECT 2410000200110156 [PROVED]
static const long long W_0528 = 2062342477372;
// N_GEN 1069 osa.lst:1082 OBJECT 0036005514153074 [PROVED]
static const long long W_0529 = 52803337750174;
// N_GEN 1071 osa.lst:1084 OBJECT 1400307414103236 [PROVED]
static const long long W_0530 = 53492160627230;
// N_GEN 1073 osa.lst:1086 OBJECT 1412323516701036 [PROVED]
static const long long W_0531 = 88510686072900;
// N_GEN 1075 osa.lst:1088 OBJECT 2410000000110104 [PROVED]
static const long long W_0532 = 65429990047744;
// N_GEN 1077 osa.lst:1090 OBJECT 1670103324100000 [PROVED]
static const long long W_0533 = 619603231262;
// N_GEN 1079 osa.lst:1092 OBJECT 0011010316601036 [PROVED]
static const long long W_0534 = 88510686158944;
// N_GEN 1081 osa.lst:1094 OBJECT 2410000000360140 [PROVED]
static const long long W_0535 = 624481554546;
// N_GEN 1083 osa.lst:1096 OBJECT 0011054600050162 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0536 = 2061987066001;
// N_GEN 1085 osa.lst:1098 OBJECT 0036003000330221 [PROVED]
static const long long W_0537 = 2199026435644;
// N_GEN 1087 osa.lst:1100 OBJECT 0040000014103074 [PROVED]
static const long long W_0538 = 894950965788;
// N_GEN 1089 osa.lst:1102 OBJECT 0015013717001034 [PROVED]
static const long long W_0539 = 53353090437214;
// N_GEN 1091 osa.lst:1104 OBJECT 1410307400150136 [PROVED]
static const long long W_0540 = 2199023366273;
// N_GEN 1093 osa.lst:1106 OBJECT 0040000000330201 [PROVED]
static const long long W_0541 = 2199027188259;
// N_GEN 1095 osa.lst:1108 OBJECT 0040000017001043 [PROVED]
static const long long W_0542 = 53353090506817;
// N_GEN 1097 osa.lst:1110 OBJECT 1410307400360101 [PROVED]
static const long long W_0543 = 1719063860796;
// N_GEN 1099 osa.lst:1112 OBJECT 0031010014153074 [PROVED]
static const long long W_0544 = 895265841266;
// N_GEN 1101 osa.lst:1114 OBJECT 0015016200120162 [PROVED]
static const long long W_0545 = 2199023386624;
// N_GEN 1103 osa.lst:1116 OBJECT 0040000000400000 [PROVED]
static const long long W_0546 = 1857590722560;
// N_GEN 1105 osa.lst:1118 OBJECT 0033020102200000 [PROVED]
static const long long W_0547 = 549758961325;
// N_GEN 1106 osa.lst:1122 OBJECT 0010000014003255 [PROVED]
static const long long W_0548 = 551621285437;
// N_GEN 1108 osa.lst:1124 OBJECT 0010015714153075 [PROVED]
static const long long W_0549 = 52803351457948;
// N_GEN 1110 osa.lst:1126 OBJECT 1400307500330234 [PROVED]
static const long long W_0550 = 551615760455;
// N_GEN 1112 osa.lst:1128 OBJECT 0010015667104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0551 = 551671617127;
// N_GEN 1114 osa.lst:1130 OBJECT 0010016214153147 [PROVED]
static const long long W_0552 = 52804059922472;
// N_GEN 1116 osa.lst:1132 OBJECT 1400314717000050 [PROVED]
static const long long W_0553 = 88510719890525;
// N_GEN 1118 osa.lst:1134 OBJECT 2410000201112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0554 = 65430359146498;
// N_GEN 1120 osa.lst:1136 OBJECT 1670106124100002 [PROVED]
static const long long W_0555 = 620324651568;
// N_GEN 1122 osa.lst:1138 OBJECT 0011015616601060 [PROVED]
static const long long W_0556 = 62690416164864;
// N_GEN 1124 osa.lst:1140 OBJECT 1620207777100000 [PROVED]
static const long long W_0557 = 87960950146717;
// N_GEN 1126 osa.lst:1142 OBJECT 2400000114003235 [PROVED]
static const long long W_0558 = 88510756329121;
// N_GEN 1128 osa.lst:1144 OBJECT 2410000414113241 [PROVED]
static const long long W_0559 = 65979204304896;
// N_GEN 1130 osa.lst:1146 OBJECT 1700077302200000 [PROVED]
static const long long W_0560 = 88510706745901;
// N_GEN 1131 osa.lst:1148 OBJECT 2410000117001055 [PROVED]
static const long long W_0561 = 2336550027821;
// N_GEN 1133 osa.lst:1150 OBJECT 0042000517001055 [PROVED]
static const long long W_0562 = 52804965107374;
// N_GEN 1135 osa.lst:1152 OBJECT 1400323514003256 [PROVED]
static const long long W_0563 = 88510736420931;
// N_GEN 1137 osa.lst:1154 OBJECT 2410000300150103 [PROVED]
static const long long W_0564 = 688324083715;
// N_GEN 1139 osa.lst:1156 OBJECT 0012010324000003 [PROVED]
static const long long W_0565 = 88510686072950;
// N_GEN 1141 osa.lst:1158 OBJECT 2410000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0566 = 123162286129154;
// N_GEN 1143 osa.lst:1160 OBJECT 3400176424100002 [PROVED]
static const long long W_0567 = 2063349809723;
// N_GEN 1145 osa.lst:1162 OBJECT 0036015116701073 [PROVED]
static const long long W_0568 = 88510719713368;
// N_GEN 1147 osa.lst:1164 OBJECT 2410000200360130 [PROVED]
static const long long W_0569 = 2199273406464;
// N_GEN 1149 osa.lst:1166 OBJECT 0040001672200000 [PROVED]
static const long long W_0570 = 65970698256384;
// N_GEN 1151 osa.lst:1168 OBJECT 1700000002200000 [PROVED]
static const long long W_0571 = 2199207841900;
// N_GEN 1152 osa.lst:1170 OBJECT 0040001300110154 [PROVED]
static const long long W_0572 = 64881341530114;
// N_GEN 1154 osa.lst:1172 OBJECT 1660113524100002 [PROVED]
static const long long W_0573 = 620324651588;
// N_GEN 1156 osa.lst:1174 OBJECT 0011015616601104 [PROVED]
static const long long W_0574 = 90435004432384;
// N_GEN 1158 osa.lst:1176 OBJECT 2444001224100000 [PROVED]
static const long long W_0575 = 2062926610441;
// N_GEN 1160 osa.lst:1178 OBJECT 0036012000400011 [PROVED]
static const long long W_0576 = 62674281725952;
// N_GEN 1162 osa.lst:1180 OBJECT 1620017623100000 [PROVED]
static const long long W_0577 = 2336618446850;
// N_GEN 1164 osa.lst:1182 OBJECT 0042001124000002 [PROVED]
static const long long W_0578 = 551515097491;
// N_GEN 1166 osa.lst:1186 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0579 = 46187545362572;
// N_GEN 1168 osa.lst:1188 OBJECT 1240074017000214 [PROVED]
static const long long W_0580 = 62682130153472;
// N_GEN 1170 osa.lst:1190 OBJECT 1620112206400000 [PROVED]
static const long long W_0581 = 53354738418258;
// N_GEN 1172 osa.lst:1192 OBJECT 1410323616601122 [PROVED]
static const long long W_0582 = 761467539567;
// N_GEN 1174 osa.lst:1194 OBJECT 0013051300110157 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 30000
static const long long W_0583 = 64881056317441;
// N_GEN 1176 osa.lst:1196 OBJECT 1660111424100001 [PROVED]
static const long long W_0584 = 2063027196000;
// N_GEN 1178 osa.lst:1198 OBJECT 0036012600150140 [PROVED]
static const long long W_0585 = 9895619103054;
// N_GEN 1180 osa.lst:1201 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0586 = 53353073627250;
// N_GEN 1181 osa.lst:1202 OBJECT 1410307300050162 [PROVED]
static const long long W_0587 = 52803318382592;
// N_GEN 1183 osa.lst:1204 OBJECT 1400307302200000 [PROVED]
static const long long W_0588 = 88510703403008;
// N_GEN 1184 osa.lst:1206 OBJECT 2410000102200000 [PROVED]
static const long long W_0589 = 620455125054;
// N_GEN 1185 osa.lst:1208 OBJECT 0011016600360076 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0590 = 894978263374;
// N_GEN 1187 osa.lst:1210 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0591 = 53353073627250;
// N_GEN 1189 osa.lst:1212 OBJECT 1410307300050162 [PROVED]
static const long long W_0592 = 52803333128193;
// N_GEN 1191 osa.lst:1214 OBJECT 1400307372400001 [PROVED]
static const long long W_0593 = 20066342798428;
// N_GEN 1193 osa.lst:1216 OBJECT 0444001717002134 [PROVED]
static const long long W_0594 = 274878975476882;
// N_GEN 1195 osa.lst:1218 OBJECT 7640007754102222 [TESTED] N2 R:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0595 = 2199253614528;
// N_GEN 1197 osa.lst:1220 OBJECT 0040001556577700 [PROVED]
static const long long W_0596 = 28595360661507;
// N_GEN 1199 osa.lst:1222 OBJECT 0640074024100003 [PROVED]
static const long long W_0597 = 619603231322;
// N_GEN 1201 osa.lst:1224 OBJECT 0011010316601132 [PROVED]
static const long long W_0598 = 229248177579716;
// N_GEN 1203 osa.lst:1226 OBJECT 6410000014123304 [PROVED]
static const long long W_0599 = 65431038590976;
// N_GEN 1205 osa.lst:1228 OBJECT 1670113164000000 [PROVED]
static const long long W_0600 = 65980798140416;
// N_GEN 1207 osa.lst:1230 OBJECT 1700113202200000 [PROVED]
static const long long W_0601 = 11012361979772;
// N_GEN 1208 osa.lst:1232 OBJECT 0240200373103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0602 = 88510719627392;
// N_GEN 1210 osa.lst:1234 OBJECT 2410000200110200 [TESTED] N2 R:
// +ДИСП70/Е39П25=000200 +extra 10000
static const long long W_0603 = 62687680266240;
// N_GEN 1212 osa.lst:1236 OBJECT 1620163472400000 [PROVED]
static const long long W_0604 = 65425391747335;
// N_GEN 1214 osa.lst:1238 OBJECT 1670041117000407 [PROVED]
static const long long W_0605 = 169332849016833;
// N_GEN 1216 osa.lst:1240 OBJECT 4640074024100001 [PROVED]
static const long long W_0606 = 2199229972486;
// N_GEN 1218 osa.lst:1242 OBJECT 0040001424440006 [PROVED]
static const long long W_0607 = 88510736404547;
// N_GEN 1220 osa.lst:1244 OBJECT 2410000300110103 [PROVED]
static const long long W_0608 = 64881421845090;
// N_GEN 1222 osa.lst:1246 OBJECT 1660114206401142 [TESTED] N2 R:
// +ДИСП70/РЯО2=001142 +extra 00000
static const long long W_0609 = 117097975513676;
// N_GEN 1224 osa.lst:1248 OBJECT 3247777717001114 [PROVED]
static const long long W_0610 = 62687698255872;
// N_GEN 1226 osa.lst:1252 OBJECT 1620163577100000 [PROVED]
static const long long W_0611 = 108027105247375;
// N_GEN 1228 osa.lst:1254 OBJECT 3044000517000217 [PROVED]
static const long long W_0612 = 169341908713475;
// N_GEN 1231 osa.lst:1257 OBJECT 4640177424100003 [TESTED] N2 L:
// +ДИСП70/НМБТР=001774 +extra 00000
static const long long W_0613 = 619603264410;
// N_GEN 1233 osa.lst:1259 OBJECT 0011010316701632 [PROVED]
static const long long W_0614 = 81365155054048;
// N_GEN 1235 osa.lst:1261 OBJECT 2240011512400740 [PROVED]
static const long long W_0615 = 65978214449152;
// N_GEN 1237 osa.lst:1263 OBJECT 1700070002200000 [PROVED]
static const long long W_0616 = 222118463275635;
// N_GEN 1239 osa.lst:1266 OBJECT 6240177406401163 [TESTED] N2 L:
// +ДИСП70/НМБТР=001774 +extra 00000
static const long long W_0617 = 62673303404544;
// N_GEN 1241 osa.lst:1268 OBJECT 1620010377100000 [PROVED]
static const long long W_0618 = 88510702944258;
// N_GEN 1243 osa.lst:1270 OBJECT 2410000100400002 [PROVED]
static const long long W_0619 = 35734131087002;
// N_GEN 1245 osa.lst:1272 OBJECT 1010000014113232 [PROVED]
static const long long W_0620 = 64881959141379;
// N_GEN 1247 osa.lst:1274 OBJECT 1660120210100003 [PROVED]
static const long long W_0621 = 53491841144466;
// N_GEN 1249 osa.lst:1276 OBJECT 1412321214113222 [PROVED]
static const long long W_0622 = 65431547183107;
// N_GEN 1251 osa.lst:1278 OBJECT 1670117010100003 [PROVED]
static const long long W_0623 = 624079003704;
// N_GEN 1253 osa.lst:1280 OBJECT 0011051600360070 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0624 = 87960949129219;
// N_GEN 1255 osa.lst:1282 OBJECT 2400000110100003 [PROVED]
static const long long W_0625 = 620240765555;
// N_GEN 1257 osa.lst:1284 OBJECT 0011015116601163 [PROVED]
static const long long W_0626 = 550999425024;
// N_GEN 1259 osa.lst:1286 OBJECT 0010011210000000 [PROVED]
static const long long W_0627 = 62682784464896;
// N_GEN 1261 osa.lst:1288 OBJECT 1620117106400000 [PROVED]
static const long long W_0628 = 88510758387718;
// N_GEN 1263 osa.lst:1290 OBJECT 2410000424000006 [PROVED]
static const long long W_0629 = 35734149922820;
// N_GEN 1265 osa.lst:1292 OBJECT 1010000124000004 [PROVED]
static const long long W_0630 = 35734166700037;
// N_GEN 1267 osa.lst:1294 OBJECT 1010000224000005 [PROVED]
static const long long W_0631 = 30786326167552;
// N_GEN 1269 osa.lst:1296 OBJECT 0700000002200000 [PROVED]
static const long long W_0632 = 35734131835257;
// N_GEN 1270 osa.lst:1298 OBJECT 1010000017000571 [PROVED]
static const long long W_0633 = 35734131086990;
// N_GEN 1272 osa.lst:1300 OBJECT 1010000014113216 [PROVED]
static const long long W_0634 = 87960933402158;
// N_GEN 1274 osa.lst:1302 OBJECT 2400000014103056 [PROVED]
static const long long W_0635 = 87960969052166;
// N_GEN 1276 osa.lst:1304 OBJECT 2400000224100006 [PROVED]
static const long long W_0636 = 2062121209975;
// N_GEN 1278 osa.lst:1306 OBJECT 0036004000110167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 10000
static const long long W_0637 = 52776996470787;
// N_GEN 1280 osa.lst:1308 OBJECT 1400003210100003 [PROVED]
static const long long W_0638 = 53423759216666;
// N_GEN 1282 osa.lst:1310 OBJECT 1411326014150032 [PROVED]
static const long long W_0639 = 35184422559746;
// N_GEN 1284 osa.lst:1312 OBJECT 1000000300420002 [PROVED]
static const long long W_0640 = 87961050415720;
// N_GEN 1286 osa.lst:1316 OBJECT 2400000712401150 [TESTED] N2 R:
// +ДИСП70/БОБСВЗ=001150 +extra 00000
static const long long W_0641 = 65978197671936;
// N_GEN 1288 osa.lst:1318 OBJECT 1700067702200000 [PROVED]
static const long long W_0642 = 28597637120000;
// N_GEN 1290 osa.lst:1321 OBJECT 0640115000100000 [TESTED] N2 L:
// +ДИСП70/БОБСВЗ=001150 +extra 00000
static const long long W_0643 = 35184394141700;
// N_GEN 1292 osa.lst:1323 OBJECT 1000000124100004 [PROVED]
static const long long W_0644 = 2062121209975;
// N_GEN 1294 osa.lst:1325 OBJECT 0036004000110167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 10000
static const long long W_0645 = 52776996470787;
// N_GEN 1296 osa.lst:1327 OBJECT 1400003210100003 [PROVED]
static const long long W_0646 = 53423759216666;
// N_GEN 1298 osa.lst:1329 OBJECT 1411326014150032 [PROVED]
static const long long W_0647 = 35184422559749;
// N_GEN 1300 osa.lst:1331 OBJECT 1000000300420005 [PROVED]
static const long long W_0648 = 62690802040832;
// N_GEN 1302 osa.lst:1333 OBJECT 1620212677100000 [PROVED]
static const long long W_0649 = 37658360317487;
// N_GEN 1304 osa.lst:1335 OBJECT 1044000514103057 [PROVED]
static const long long W_0650 = 52803138519043;
// N_GEN 1306 osa.lst:1337 OBJECT 1400306024100003 [PROVED]
static const long long W_0651 = 2062963181107;
// N_GEN 1308 osa.lst:1339 OBJECT 0036012214003063 [PROVED]
static const long long W_0652 = 88510739555952;
// N_GEN 1310 osa.lst:1341 OBJECT 2410000314123160 [PROVED]
static const long long W_0653 = 53395687858248;
// N_GEN 1312 osa.lst:1343 OBJECT 1411004700360110 [PROVED]
static const long long W_0654 = 64885567301233;
// N_GEN 1314 osa.lst:1345 OBJECT 1660153114123161 [PROVED]
static const long long W_0655 = 64882750816259;
// N_GEN 1316 osa.lst:1347 OBJECT 1660126124100003 [PROVED]
static const long long W_0656 = 53395690923631;
// N_GEN 1318 osa.lst:1349 OBJECT 1411004714123157 [PROVED]
static const long long W_0657 = 64882631288468;
// N_GEN 1320 osa.lst:1351 OBJECT 1660125214123224 [PROVED]
static const long long W_0658 = 65432036868101;
// N_GEN 1322 osa.lst:1353 OBJECT 1670122524100005 [PROVED]
static const long long W_0659 = 619871699626;
// N_GEN 1324 osa.lst:1355 OBJECT 0011012316701252 [PROVED]
static const long long W_0660 = 65982140317696;
// N_GEN 1326 osa.lst:1357 OBJECT 1700125202200000 [PROVED]
static const long long W_0661 = 549761056770;
// N_GEN 1327 osa.lst:1359 OBJECT 0010000024000002 [PROVED]
static const long long W_0662 = 65981955768320;
// N_GEN 1329 osa.lst:1361 OBJECT 1700123702200000 [PROVED]
static const long long W_0663 = 2336599627373;
// N_GEN 1330 osa.lst:1363 OBJECT 0042001014153155 [PROVED]
static const long long W_0664 = 899280797700;
// N_GEN 1332 osa.lst:1365 OBJECT 0015054124000004 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 50000
static const long long W_0665 = 53353934487555;
// N_GEN 1334 osa.lst:1367 OBJECT 1410315624000003 [PROVED]
static const long long W_0666 = 549761056768;
// N_GEN 1336 osa.lst:1369 OBJECT 0010000024000000 [PROVED]
static const long long W_0667 = 88510769959270;
// N_GEN 1338 osa.lst:1371 OBJECT 2410000500110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0668 = 894650286085;
// N_GEN 1340 osa.lst:1373 OBJECT 0015011524000005 [PROVED]
static const long long W_0669 = 568731145309;
// N_GEN 1342 osa.lst:1375 OBJECT 0010215301112135 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0670 = 87960969019393;
// N_GEN 1344 osa.lst:1377 OBJECT 2400000224000001 [PROVED]
static const long long W_0671 = 169341841178697;
// N_GEN 1346 osa.lst:1381 OBJECT 4640177022400111 [PROVED]
static const long long W_0672 = 62695244857344;
// N_GEN 1348 osa.lst:1383 OBJECT 1620253763100000 [PROVED]
static const long long W_0673 = 46190951137439;
// N_GEN 1350 osa.lst:1385 OBJECT 1240125317000237 [PROVED]
static const long long W_0674 = 88510736404547;
// N_GEN 1352 osa.lst:1387 OBJECT 2410000300110103 [PROVED]
static const long long W_0675 = 64882564171422;
// N_GEN 1354 osa.lst:1389 OBJECT 1660124614103236 [PROVED]
static const long long W_0676 = 64886641591193;
// N_GEN 1356 osa.lst:1391 OBJECT 1660163116201631 [PROVED]
static const long long W_0677 = 28587306254918;
// N_GEN 1358 osa.lst:1393 OBJECT 0640000017001106 [PROVED]
static const long long W_0678 = 28598732881927;
// N_GEN 1360 osa.lst:1395 OBJECT 0640125124100007 [PROVED]
static const long long W_0679 = 2199062085633;
// N_GEN 1362 osa.lst:1397 OBJECT 0040000224100001 [PROVED]
static const long long W_0680 = 35184392799132;
// N_GEN 1364 osa.lst:1399 OBJECT 1000000117001634 [PROVED]
static const long long W_0681 = 28595359318665;
// N_GEN 1366 osa.lst:1401 OBJECT 0640074017001211 [PROVED]
static const long long W_0682 = 62687698255872;
// N_GEN 1368 osa.lst:1403 OBJECT 1620163577100000 [PROVED]
static const long long W_0683 = 62691691233280;
// N_GEN 1370 osa.lst:1405 OBJECT 1620221377100000 [PROVED]
static const long long W_0684 = 2199110321715;
// N_GEN 1372 osa.lst:1407 OBJECT 0040000514103063 [PROVED]
static const long long W_0685 = 53423425716224;
// N_GEN 1374 osa.lst:1409 OBJECT 1411323424000000 [PROVED]
static const long long W_0686 = 20066123941424;
// N_GEN 1376 osa.lst:1411 OBJECT 0444000214103060 [PROVED]
static const long long W_0687 = 87960957092854;
// N_GEN 1378 osa.lst:1413 OBJECT 2400000146401766 [PROVED]
static const long long W_0688 = 81365055570368;
// N_GEN 1380 osa.lst:1415 OBJECT 2240010717000700 [PROVED]
static const long long W_0689 = 88510736404838;
// N_GEN 1383 osa.lst:1418 OBJECT 2410000300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0690 = 2199161209514;
// N_GEN 1385 osa.lst:1420 OBJECT 0040001016201252 [PROVED]
static const long long W_0691 = 186916985143362;
// N_GEN 1387 osa.lst:1422 OBJECT 5240000040100102 [PROVED]
static const long long W_0692 = 5627632160326;
// N_GEN 1389 osa.lst:1424 OBJECT 0121711101007106 [TESTED] N2 L:
// +МОТТ/ШЕСТР=077111 +extra 10000
static const long long W_0693 = 188016489545736;
// N_GEN 1391 osa.lst:1426 OBJECT 5260000004440010 [PROVED]
static const long long W_0694 = 1307649900559;
// N_GEN 1393 osa.lst:1428 OBJECT 0023016600400017 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0695 = 55250660226294;
// N_GEN 1395 osa.lst:1430 OBJECT 1444001376372366 [TESTED] N2 R:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0696 = 257285721555971;
// N_GEN 1397 osa.lst:1432 OBJECT 7240000002402003 [PROVED]
static const long long W_0697 = 264453836820567;
// N_GEN 1399 osa.lst:1434 OBJECT 7410236500150127 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0698 = 894778213621;
// N_GEN 1401 osa.lst:1436 OBJECT 0015012474002365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0699 = 264433670884937;
// N_GEN 1403 osa.lst:1438 OBJECT 7410010301207111 [TESTED] N2 R:
// +МОТТ/ШЕСТР=077111 +extra 00000
static const long long W_0700 = 1307649900553;
// N_GEN 1405 osa.lst:1440 OBJECT 0023016600400011 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0701 = 169902248972297;
// N_GEN 1407 osa.lst:1442 OBJECT 4650316314450011 [PROVED]
static const long long W_0702 = 5009138815043;
// N_GEN 1409 osa.lst:1446 OBJECT 0110710774110103 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
static const long long W_0703 = 64883383381575;
// N_GEN 1411 osa.lst:1448 OBJECT 1660132701127107 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00004 +extra 20000
static const long long W_0704 = 4459367890947;
// N_GEN 1413 osa.lst:1450 OBJECT 0100710702400003 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
static const long long W_0705 = 205058944827392;
// N_GEN 1415 osa.lst:1452 OBJECT 5650000144100000 [PROVED]
static const long long W_0706 = 2062909833217;
// N_GEN 1417 osa.lst:1454 OBJECT 0036011700400001 [PROVED]
static const long long W_0707 = 2062909833220;
// N_GEN 1419 osa.lst:1456 OBJECT 0036011700400004 [PROVED]
static const long long W_0708 = 65983012732928;
// N_GEN 1421 osa.lst:1458 OBJECT 1700133602200000 [PROVED]
static const long long W_0709 = 264433670872647;
// N_GEN 1423 osa.lst:1461 OBJECT 7410010301157107 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00004 +extra 50000
static const long long W_0710 = 4459367374852;
// N_GEN 1425 osa.lst:1463 OBJECT 0100710700420004 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
static const long long W_0711 = 2062407042051;
// N_GEN 1427 osa.lst:1465 OBJECT 0036006102402003 [PROVED]
static const long long W_0712 = 52803385040897;
// N_GEN 1429 osa.lst:1467 OBJECT 1400307700420001 [PROVED]
static const long long W_0713 = 53696738222129;
// N_GEN 1431 osa.lst:1469 OBJECT 1415307700360061 [PROVED]
static const long long W_0714 = 159223037034496;
// N_GEN 1433 osa.lst:1471 OBJECT 4415000044000000 [PROVED]
static const long long W_0715 = 10995175145473;
// N_GEN 1435 osa.lst:1473 OBJECT 0240000340440001 [PROVED]
static const long long W_0716 = 189116000567296;
// N_GEN 1437 osa.lst:1475 OBJECT 5300000002200000 [PROVED]
static const long long W_0717 = 555773593291;
// N_GEN 1438 osa.lst:1477 OBJECT 0010054654003313 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0718 = 256735979798537;
// N_GEN 1440 osa.lst:1479 OBJECT 7230000070100011 [PROVED]
static const long long W_0719 = 2062535415499;
// N_GEN 1442 osa.lst:1481 OBJECT 0036007054153313 [PROVED]
static const long long W_0720 = 247802448412672;
// N_GEN 1444 osa.lst:1483 OBJECT 7026000072300000 [PROVED]
static const long long W_0721 = 246290769050894;
// N_GEN 1446 osa.lst:1485 OBJECT 7000001163176416 [TESTED] N2 R:
// +МОТТ/КПФШ=076416 +extra 00000
static const long long W_0722 = 158879433949910;
// N_GEN 1448 osa.lst:1487 OBJECT 4410000016201326 [PROVED]
static const long long W_0723 = 28587306254925;
// N_GEN 1450 osa.lst:1489 OBJECT 0640000017001115 [PROVED]
static const long long W_0724 = 53354699522048;
// N_GEN 1453 osa.lst:1492 OBJECT 1410323372300000 [PROVED]
static const long long W_0725 = 246290769050894;
// N_GEN 1455 osa.lst:1494 OBJECT 7000001163176416 [TESTED] N2 R:
// +МОТТ/КПФШ=076416 +extra 00000
static const long long W_0726 = 143211417567232;
// N_GEN 1457 osa.lst:1496 OBJECT 4044000153000000 [PROVED]
static const long long W_0727 = 5009122037827;
// N_GEN 1468 osa.lst:1507 OBJECT 0110710674110103 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00003 +extra 00000
static const long long W_0728 = 240793046789702;
// N_GEN 1470 osa.lst:1511 OBJECT 6660000001127106 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00003 +extra 20000
static const long long W_0729 = 4459355734016;
// N_GEN 1472 osa.lst:1513 OBJECT 0100710624100000 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00003 +extra 00000
static const long long W_0730 = 53423390786260;
// N_GEN 1474 osa.lst:1515 OBJECT 1411323216601324 [PROVED]
static const long long W_0731 = 88510702850166;
// N_GEN 1476 osa.lst:1517 OBJECT 2410000100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0732 = 158329674530817;
// N_GEN 1478 osa.lst:1519 OBJECT 4400000000400001 [PROVED]
static const long long W_0733 = 81364666351616;
// N_GEN 1480 osa.lst:1521 OBJECT 2240006002200000 [PROVED]
static const long long W_0734 = 5008098627651;
// N_GEN 1481 osa.lst:1523 OBJECT 0110701174110103 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0735 = 65432837980160;
// N_GEN 1483 osa.lst:1525 OBJECT 1670130504100000 [PROVED]
static const long long W_0736 = 72431268041062;
// N_GEN 1485 osa.lst:1527 OBJECT 2036007000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0737 = 64883220217848;
// N_GEN 1487 osa.lst:1529 OBJECT 1660131522577770 [PROVED]
static const long long W_0738 = 11012359898581;
// N_GEN 1489 osa.lst:1531 OBJECT 0240200363142725 [PROVED]
static const long long W_0739 = 193543222722563;
// N_GEN 1491 osa.lst:1533 OBJECT 5400331302400003 [PROVED]
static const long long W_0740 = 256735979798537;
// N_GEN 1493 osa.lst:1535 OBJECT 7230000070100011 [PROVED]
static const long long W_0741 = 2062535415499;
// N_GEN 1495 osa.lst:1537 OBJECT 0036007054153313 [PROVED]
static const long long W_0742 = 9895618084045;
// N_GEN 1497 osa.lst:1540 OBJECT 0220000063176315 [TESTED] N2 R:
// +МОТТ/ЗПСЕС1=076315 +extra 00000
static const long long W_0743 = 86598856900609;
// N_GEN 1498 osa.lst:1541 OBJECT 2354133606500001 [PROVED]
static const long long W_0744 = 2336479109152;
// N_GEN 1500 osa.lst:1543 OBJECT 0042000100360040 [PROVED]
static const long long W_0745 = 88648125112416;
// N_GEN 1502 osa.lst:1545 OBJECT 2412000000360140 [PROVED]
static const long long W_0746 = 624485401293;
// N_GEN 1504 osa.lst:1547 OBJECT 0011054616601315 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0747 = 81364669694686;
// N_GEN 1506 osa.lst:1549 OBJECT 2240006017001336 [PROVED]
static const long long W_0748 = 5009092679275;
// N_GEN 1509 osa.lst:1552 OBJECT 0110710514113153 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
static const long long W_0749 = 5146532315176;
// N_GEN 1511 osa.lst:1554 OBJECT 0112710516600050 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 20000
static const long long W_0750 = 1307649900545;
// N_GEN 1513 osa.lst:1556 OBJECT 0023016600400001 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0751 = 53353660846193;
// N_GEN 1515 osa.lst:1558 OBJECT 1410313600110161 [PROVED]
static const long long W_0752 = 65421616088546;
// N_GEN 1517 osa.lst:1560 OBJECT 1670005014002742 [PROVED]
static const long long W_0753 = 9895621215295;
// N_GEN 1519 osa.lst:1563 OBJECT 0220000077142077 [PROVED]
static const long long W_0754 = 2199107174514;
// N_GEN 1520 osa.lst:1564 OBJECT 0040000500100162 [PROVED]
static const long long W_0755 = 9895619103054;
// N_GEN 1522 osa.lst:1567 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0756 = 2062523957263;
// N_GEN 1523 osa.lst:1568 OBJECT 0036007000400017 [PROVED]
static const long long W_0757 = 87960950179422;
// N_GEN 1525 osa.lst:1570 OBJECT 2400000114103136 [PROVED]
static const long long W_0758 = 757829994078;
// N_GEN 1527 osa.lst:1572 OBJECT 0013016214003136 [PROVED]
static const long long W_0759 = 18143066250760;
// N_GEN 1529 osa.lst:1576 OBJECT 0410010301157010 [TESTED] N2 R:
// +МОТТ/ШКВЫД=077010 +extra 50000
static const long long W_0760 = 4458310860800;
// N_GEN 1531 osa.lst:1578 OBJECT 0100701002200000 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0761 = 28539905245184;
// N_GEN 1532 osa.lst:1580 OBJECT 0637236672400000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0762 = 10995181436932;
// N_GEN 1534 osa.lst:1582 OBJECT 0240000370440004 [PROVED]
static const long long W_0763 = 81913781977091;
// N_GEN 1536 osa.lst:1584 OBJECT 2250001170100003 [PROVED]
static const long long W_0764 = 689174524017;
// N_GEN 1538 osa.lst:1586 OBJECT 0012016600130161 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0765 = 2199125001461;
// N_GEN 1540 osa.lst:1588 OBJECT 0040000604102365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0766 = 619854889739;
// N_GEN 1542 osa.lst:1590 OBJECT 0011012216601413 [PROVED]
static const long long W_0767 = 70918515720192;
// N_GEN 1544 osa.lst:1592 OBJECT 2010000074000000 [PROVED]
static const long long W_0768 = 240243211010048;
// N_GEN 1546 osa.lst:1594 OBJECT 6647777320100000 [PROVED]
static const long long W_0769 = 2062526971930;
// N_GEN 1548 osa.lst:1596 OBJECT 0036007014000032 [PROVED]
static const long long W_0770 = 1717986959360;
// N_GEN 1550 osa.lst:1598 OBJECT 0031000000120000 [PROVED]
static const long long W_0771 = 64884225082850;
// N_GEN 1552 osa.lst:1600 OBJECT 1660141114002742 [PROVED]
static const long long W_0772 = 53326764819201;
// N_GEN 1554 osa.lst:1602 OBJECT 1410003267741401 [PROVED]
static const long long W_0773 = 81913640370943;
// N_GEN 1556 osa.lst:1604 OBJECT 2250000133741377 [PROVED]
static const long long W_0774 = 256736022396928;
// N_GEN 1558 osa.lst:1606 OBJECT 7230000332500000 [PROVED]
static const long long W_0775 = 2336562995232;
// N_GEN 1560 osa.lst:1608 OBJECT 0042000600360040 [PROVED]
static const long long W_0776 = 65983952257024;
// N_GEN 1562 osa.lst:1610 OBJECT 1700142602200000 [PROVED]
static const long long W_0777 = 53351584301828;
// N_GEN 1563 osa.lst:1612 OBJECT 1410274216601404 [PROVED]
static const long long W_0778 = 65983683821568;
// N_GEN 1565 osa.lst:1614 OBJECT 1700140602200000 [PROVED]
static const long long W_0779 = 117647727984640;
// N_GEN 1566 osa.lst:1616 OBJECT 3257777702200000 [PROVED]
static const long long W_0780 = 70918515720192;
// N_GEN 1567 osa.lst:1618 OBJECT 2010000074000000 [PROVED]
static const long long W_0781 = 81913636782860;
// N_GEN 1569 osa.lst:1620 OBJECT 2250000116201414 [PROVED]
static const long long W_0782 = 122595561209859;
// N_GEN 1571 osa.lst:1622 OBJECT 3370000070100003 [PROVED]
static const long long W_0783 = 624481579122;
// N_GEN 1573 osa.lst:1624 OBJECT 0011054600130162 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0784 = 53557742011874;
// N_GEN 1575 osa.lst:1626 OBJECT 1413274214002742 [PROVED]
static const long long W_0785 = 246840381080339;
// N_GEN 1577 osa.lst:1628 OBJECT 7010000116601423 [PROVED]
static const long long W_0786 = 22011543552761;
// N_GEN 1579 osa.lst:1630 OBJECT 0500236617001371 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0787 = 11012349658760;
// N_GEN 1581 osa.lst:1632 OBJECT 0240200314103210 [PROVED]
static const long long W_0788 = 263882790699122;
// N_GEN 1583 osa.lst:1634 OBJECT 7400000000100162 [PROVED]
static const long long W_0789 = 53557738987552;
// N_GEN 1585 osa.lst:1636 OBJECT 1413274200360040 [PROVED]
static const long long W_0790 = 894599954432;
// N_GEN 1587 osa.lst:1638 OBJECT 0015011224000000 [PROVED]
static const long long W_0791 = 53353682829314;
// N_GEN 1589 osa.lst:1642 OBJECT 1410313724000002 [PROVED]
static const long long W_0792 = 246840381080364;
// N_GEN 1591 osa.lst:1644 OBJECT 7010000116601454 [PROVED]
static const long long W_0793 = 22011540209664;
// N_GEN 1593 osa.lst:1646 OBJECT 0500236602200000 [TESTED] N2 L:
// +КИТ/ТБЛ=072366 +extra 00000
static const long long W_0794 = 18143069132395;
// N_GEN 1594 osa.lst:1648 OBJECT 0410010314153153 [PROVED]
static const long long W_0795 = 52804123754499;
// N_GEN 1596 osa.lst:1650 OBJECT 1400315302400003 [PROVED]
static const long long W_0796 = 53353934487555;
// N_GEN 1598 osa.lst:1652 OBJECT 1410315624000003 [PROVED]
static const long long W_0797 = 18143066263113;
// N_GEN 1600 osa.lst:1654 OBJECT 0410010301207111 [TESTED] N2 R:
// +МОТТ/ШЕСТР=077111 +extra 00000
static const long long W_0798 = 1305673203738;
// N_GEN 1602 osa.lst:1656 OBJECT 0023000014000032 [PROVED]
static const long long W_0799 = 53697565425668;
// N_GEN 1604 osa.lst:1658 OBJECT 1415316024000004 [PROVED]
static const long long W_0800 = 757894086669;
// N_GEN 1606 osa.lst:1660 OBJECT 0013016600400015 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0801 = 624028590411;
// N_GEN 1608 osa.lst:1662 OBJECT 0011051300120513 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0802 = 2062607843337;
// N_GEN 1610 osa.lst:1664 OBJECT 0036007500400011 [PROVED]
static const long long W_0803 = 2336680435778;
// N_GEN 1612 osa.lst:1666 OBJECT 0042001500360102 [PROVED]
static const long long W_0804 = 628994736132;
// N_GEN 1614 osa.lst:1668 OBJECT 0011116300400004 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0805 = 62700067520512;
// N_GEN 1616 osa.lst:1670 OBJECT 1620317720100000 [PROVED]
static const long long W_0806 = 160392332480870;
// N_GEN 1618 osa.lst:1672 OBJECT 4436010000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0807 = 894633508869;
// N_GEN 1620 osa.lst:1674 OBJECT 0015011424000005 [PROVED]
static const long long W_0808 = 53353915666458;
// N_GEN 1622 osa.lst:1676 OBJECT 1410315514150032 [PROVED]
static const long long W_0809 = 87961052512329;
// N_GEN 1624 osa.lst:1678 OBJECT 2400000722400111 [PROVED]
static const long long W_0810 = 169341849748831;
// N_GEN 1626 osa.lst:1680 OBJECT 4640177063142537 [PROVED]
static const long long W_0811 = 46192041656479;
// N_GEN 1628 osa.lst:1682 OBJECT 1240135417000237 [PROVED]
static const long long W_0812 = 28058850033664;
// N_GEN 1631 osa.lst:1685 OBJECT 0630236562400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0813 = 18163232182354;
// N_GEN 1633 osa.lst:1687 OBJECT 0410236500110122 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0814 = 65435219853312;
// N_GEN 1635 osa.lst:1689 OBJECT 1670152302200000 [PROVED]
static const long long W_0815 = 221551623012352;
// N_GEN 1636 osa.lst:1691 OBJECT 6230000162400000 [PROVED]
static const long long W_0816 = 10995180127051;
// N_GEN 1638 osa.lst:1693 OBJECT 0240000363441513 [PROVED]
static const long long W_0817 = 2336663658565;
// N_GEN 1640 osa.lst:1695 OBJECT 0042001400360105 [PROVED]
static const long long W_0818 = 624062234633;
// N_GEN 1642 osa.lst:1697 OBJECT 0011051500400011 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0819 = 117097770844160;
// N_GEN 1644 osa.lst:1699 OBJECT 3247776302200000 [PROVED]
static const long long W_0820 = 2336669869300;
// N_GEN 1645 osa.lst:1701 OBJECT 0042001430122364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
static const long long W_0821 = 623646540600;
// N_GEN 1647 osa.lst:1703 OBJECT 0011046416601470 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0822 = 122884182310912;
// N_GEN 1649 osa.lst:1707 OBJECT 3374146402200000 [PROVED]
static const long long W_0823 = 14843410907959;
// N_GEN 1650 osa.lst:1709 OBJECT 0330000017001467 [PROVED]
static const long long W_0824 = 211656038987557;
// N_GEN 1652 osa.lst:1711 OBJECT 6010000301133445 [TESTED] N2 R:
// +ДИСКИ/П11=073445 +extra 30000
static const long long W_0825 = 620455125061;
// N_GEN 1654 osa.lst:1713 OBJECT 0011016600360105 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0826 = 689174524018;
// N_GEN 1656 osa.lst:1715 OBJECT 0012016600130162 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0827 = 2199091020803;
// N_GEN 1658 osa.lst:1717 OBJECT 0040000402402003 [PROVED]
static const long long W_0828 = 106124155080771;
// N_GEN 1660 osa.lst:1719 OBJECT 3010236444150103 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0829 = 105574390076456;
// N_GEN 1662 osa.lst:1721 OBJECT 3000236401112050 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0830 = 5103096136514;
// N_GEN 1664 osa.lst:1723 OBJECT 0112205016701502 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 20000
static const long long W_0831 = 106124145627462;
// N_GEN 1666 osa.lst:1725 OBJECT 3010236400110506 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0832 = 2062638942542;
// N_GEN 1668 osa.lst:1727 OBJECT 0036007667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0833 = 549762106612;
// N_GEN 1670 osa.lst:1729 OBJECT 0010000030002364 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
static const long long W_0834 = 160803808018401;
// N_GEN 1672 osa.lst:1731 OBJECT 4444001566577741 [PROVED]
static const long long W_0835 = 244930329854767;
// N_GEN 1674 osa.lst:1733 OBJECT 6754151123441457 [PROVED]
static const long long W_0836 = 117097780379647;
// N_GEN 1676 osa.lst:1735 OBJECT 3247776346477777 [PROVED]
static const long long W_0837 = 2336663580776;
// N_GEN 1678 osa.lst:1737 OBJECT 0042001400130150 [PROVED]
static const long long W_0838 = 106261584580916;
// N_GEN 1680 osa.lst:1739 OBJECT 3012236400110464 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
static const long long W_0839 = 64885303001925;
// N_GEN 1682 osa.lst:1741 OBJECT 1660151133741505 [PROVED]
static const long long W_0840 = 65984505905152;
// N_GEN 1684 osa.lst:1743 OBJECT 1700146702200000 [PROVED]
static const long long W_0841 = 169874568495932;
// N_GEN 1685 osa.lst:1745 OBJECT 4650000123741474 [PROVED]
static const long long W_0842 = 65984371687424;
// N_GEN 1687 osa.lst:1747 OBJECT 1700145702200000 [PROVED]
static const long long W_0843 = 28058852130816;
// N_GEN 1688 osa.lst:1749 OBJECT 0630236572400000 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0844 = 549770133474;
// N_GEN 1690 osa.lst:1751 OBJECT 0010000066477742 [PROVED]
static const long long W_0845 = 256186222903327;
// N_GEN 1692 osa.lst:1753 OBJECT 7220000064000037 [PROVED]
static const long long W_0846 = 246029903495522;
// N_GEN 1694 osa.lst:1755 OBJECT 6774151500100542 [TESTED] N2 R:
// +ДИСП70/Е46Е45=000542 +extra 00000
static const long long W_0847 = 246290618908687;
// N_GEN 1696 osa.lst:1757 OBJECT 7000000066400017 [PROVED]
static const long long W_0848 = 2336680366147;
// N_GEN 1698 osa.lst:1759 OBJECT 0042001500150103 [PROVED]
static const long long W_0849 = 246290654986585;
// N_GEN 1700 osa.lst:1761 OBJECT 7000000300100531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0850 = 246290672320512;
// N_GEN 1702 osa.lst:1763 OBJECT 7000000402200000 [PROVED]
static const long long W_0851 = 18143066238533;
// N_GEN 1703 osa.lst:1765 OBJECT 0410010301127105 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 20000
static const long long W_0852 = 4459334762563;
// N_GEN 1705 osa.lst:1767 OBJECT 0100710504100103 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
static const long long W_0853 = 5351664558147;
// N_GEN 1707 osa.lst:1771 OBJECT 0115701004120103 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 50000
static const long long W_0854 = 4458314007322;
// N_GEN 1709 osa.lst:1773 OBJECT 0100701016201432 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0855 = 257285722095629;
// N_GEN 1711 osa.lst:1775 OBJECT 7240000004440015 [PROVED]
static const long long W_0856 = 13732957192192;
// N_GEN 1713 osa.lst:1777 OBJECT 0307656402200000 [TESTED] N2 L:
// +МОТТ/КВ2=076564 +extra 00000
static const long long W_0857 = 88510736404602;
// N_GEN 1714 osa.lst:1779 OBJECT 2410000300110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0858 = 2199165894722;
// N_GEN 1716 osa.lst:1781 OBJECT 0040001040100102 [PROVED]
static const long long W_0859 = 5627631972470;
// N_GEN 1718 osa.lst:1783 OBJECT 0121711100230166 [TESTED] N2 L:
// +МОТТ/ШЕСТР=077111 +extra 10000
static const long long W_0860 = 2199095640068;
// N_GEN 1720 osa.lst:1785 OBJECT 0040000424100004 [PROVED]
static const long long W_0861 = 53421944734723;
// N_GEN 1722 osa.lst:1787 OBJECT 1411310402402003 [PROVED]
static const long long W_0862 = 64885803221059;
// N_GEN 1724 osa.lst:1789 OBJECT 1660154720100103 [PROVED]
static const long long W_0863 = 689127292954;
// N_GEN 1726 osa.lst:1791 OBJECT 0012016314000032 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0864 = 5077859569224;
// N_GEN 1728 osa.lst:1793 OBJECT 0111711001007110 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00005 +extra 10000
static const long long W_0865 = 53326750457413;
// N_GEN 1730 osa.lst:1795 OBJECT 1410003201117105 [TESTED] N2 R:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 10000
static const long long W_0866 = 4459336859674;
// N_GEN 1732 osa.lst:1797 OBJECT 0100710514100032 [TESTED] N2 L:
// +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
static const long long W_0867 = 5076785827336;
// N_GEN 1734 osa.lst:1799 OBJECT 0111701001007010 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 10000
static const long long W_0868 = 550913760783;
// N_GEN 1736 osa.lst:1801 OBJECT 0010010501157017 [TESTED] N2 R:
// +МОТТ/ШКОРАБ=077017 +extra 50000
static const long long W_0869 = 4458431938627;
// N_GEN 1738 osa.lst:1803 OBJECT 0100701720100103 [TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0870 = 5351814729233;
// N_GEN 1740 osa.lst:1805 OBJECT 0115702101007021 [TESTED] N2 L:
// +МОТТ/ШБУДИЛ=077021 +extra 50000
static const long long W_0871 = 70919627265643;
// N_GEN 1742 osa.lst:1807 OBJECT 2010010314153153 [PROVED]
static const long long W_0872 = 71057066165867;
// N_GEN 1744 osa.lst:1809 OBJECT 2012010314003153 [PROVED]
static const long long W_0873 = 70919624384009;
// N_GEN 1746 osa.lst:1811 OBJECT 2010010301157011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 50000
static const long long W_0874 = 71057063284233;
// N_GEN 1748 osa.lst:1813 OBJECT 2012010301007011 [TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0875 = 46190931017728;
// N_GEN 1750 osa.lst:1815 OBJECT 1240125202200000 [PROVED]
static const long long W_0876 = 81365173010592;
// N_GEN 1751 osa.lst:1817 OBJECT 2240011617000240 [PROVED]
static const long long W_0877 = 88510736404547;
// N_GEN 1753 osa.lst:1819 OBJECT 2410000300110103 [PROVED]
static const long long W_0878 = 65436415721473;
// N_GEN 1755 osa.lst:1821 OBJECT 1670163224100001 [PROVED]
static const long long W_0879 = 90434865070085;
// N_GEN 1757 osa.lst:1823 OBJECT 2444000200400005 [PROVED]
static const long long W_0880 = 88510753267760;
// N_GEN 1759 osa.lst:1825 OBJECT 2410000400360060 [PROVED]
static const long long W_0881 = 53423190835202;
// N_GEN 1761 osa.lst:1827 OBJECT 1411321624000002 [PROVED]
static const long long W_0882 = 549761056769;
// N_GEN 1763 osa.lst:1829 OBJECT 0010000024000001 [PROVED]
static const long long W_0883 = 169341821681668;
// N_GEN 1765 osa.lst:1831 OBJECT 4640176710100004 [PROVED]
static const long long W_0884 = 53423554814004;
// N_GEN 1767 osa.lst:1833 OBJECT 1411324400360064 [PROVED]
static const long long W_0885 = 895203987458;
// N_GEN 1769 osa.lst:1837 OBJECT 0015015624150002 [PROVED]
static const long long W_0886 = 87960963915778;
// N_GEN 1771 osa.lst:1839 OBJECT 2400000200420002 [PROVED]
static const long long W_0887 = 62690802040832;
// N_GEN 1773 osa.lst:1841 OBJECT 1620212677100000 [PROVED]
static const long long W_0888 = 81365070119392;
// N_GEN 1775 osa.lst:1843 OBJECT 2240011006400740 [PROVED]
static const long long W_0889 = 53352908981808;
// N_GEN 1777 osa.lst:1845 OBJECT 1410306114003060 [PROVED]
static const long long W_0890 = 88510719713342;
// N_GEN 1779 osa.lst:1847 OBJECT 2410000200360076 [PROVED]
static const long long W_0891 = 52803187507872;
// N_GEN 1781 osa.lst:1849 OBJECT 1400306317001240 [PROVED]
static const long long W_0892 = 88510722803379;
// N_GEN 1783 osa.lst:1851 OBJECT 2410000214203263 [PROVED]
static const long long W_0893 = 2063164507699;
// N_GEN 1785 osa.lst:1853 OBJECT 0036013614003063 [PROVED]
static const long long W_0894 = 88510722778719;
// N_GEN 1787 osa.lst:1855 OBJECT 2410000214123137 [PROVED]
static const long long W_0895 = 64886391472130;
// N_GEN 1789 osa.lst:1857 OBJECT 1660161224100002 [PROVED]
static const long long W_0896 = 2063366554498;
// N_GEN 1791 osa.lst:1859 OBJECT 0036015216601602 [PROVED]
static const long long W_0897 = 2062741971058;
// N_GEN 1793 osa.lst:1861 OBJECT 0036010500120162 [PROVED]
static const long long W_0898 = 87960974295042;
// N_GEN 1795 osa.lst:1863 OBJECT 2400000250100002 [PROVED]
static const long long W_0899 = 2062960156718;
// N_GEN 1797 osa.lst:1865 OBJECT 0036012200360056 [PROVED]
static const long long W_0900 = 53696542068738;
// N_GEN 1799 osa.lst:1867 OBJECT 1415306324150002 [PROVED]
static const long long W_0901 = 87960964366336;
// N_GEN 1801 osa.lst:1869 OBJECT 2400000202200000 [PROVED]
static const long long W_0902 = 2062627636787;
// N_GEN 1802 osa.lst:1871 OBJECT 0036007614003063 [PROVED]
static const long long W_0903 = 88510689220250;
// N_GEN 1804 osa.lst:1873 OBJECT 2410000014113232 [PROVED]
static const long long W_0904 = 2062795462194;
// N_GEN 1806 osa.lst:1875 OBJECT 0036011014153062 [PROVED]
static const long long W_0905 = 52803138224128;
// N_GEN 1808 osa.lst:1877 OBJECT 1400306023000000 [PROVED]
static const long long W_0906 = 554004382594;
// N_GEN 1810 osa.lst:1879 OBJECT 0010037517001602 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0907 = 551515097479;
// N_GEN 1813 osa.lst:1882 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0908 = 169341871079436;
// N_GEN 1815 osa.lst:1884 OBJECT 4640177204440014 [PROVED]
static const long long W_0909 = 55319387472890;
// N_GEN 1817 osa.lst:1886 OBJECT 1445001434101772 [PROVED]
static const long long W_0910 = 65444040557227;
// N_GEN 1819 osa.lst:1888 OBJECT 1670254062441253 [PROVED]
static const long long W_0911 = 65993783705600;
// N_GEN 1821 osa.lst:1890 OBJECT 1700254002200000 [PROVED]
static const long long W_0912 = 123712141197792;
// N_GEN 1823 osa.lst:1893 OBJECT 3410177216600740 [PROVED]
static const long long W_0913 = 88510736404547;
// N_GEN 1825 osa.lst:1895 OBJECT 2410000300110103 [PROVED]
static const long long W_0914 = 65436417819642;
// N_GEN 1827 osa.lst:1897 OBJECT 1670163234101772 [PROVED]
static const long long W_0915 = 133057993113600;
// N_GEN 1829 osa.lst:1901 OBJECT 3620177232400000 [PROVED]
static const long long W_0916 = 2199095493530;
// N_GEN 1831 osa.lst:1903 OBJECT 0040000423441632 [PROVED]
static const long long W_0917 = 70918533668940;
// N_GEN 1833 osa.lst:1905 OBJECT 2010000200360114 [PROVED]
static const long long W_0918 = 88648195282596;
// N_GEN 1835 osa.lst:1907 OBJECT 2412000414113244 [PROVED]
static const long long W_0919 = 64886726082566;
// N_GEN 1837 osa.lst:1909 OBJECT 1660163620440006 [PROVED]
static const long long W_0920 = 70918503924628;
// N_GEN 1839 osa.lst:1911 OBJECT 2010000017001624 [PROVED]
static const long long W_0921 = 88510808719361;
// N_GEN 1841 osa.lst:1913 OBJECT 2410000724000001 [PROVED]
static const long long W_0922 = 28595355975680;
// N_GEN 1843 osa.lst:1915 OBJECT 0640074002200000 [PROVED]
static const long long W_0923 = 88510719378518;
// N_GEN 1844 osa.lst:1917 OBJECT 2410000177142126 [PROVED]
static const long long W_0924 = 20066342162447;
// N_GEN 1846 osa.lst:1919 OBJECT 0444001714450017 [PROVED]
static const long long W_0925 = 2336550028374;
// N_GEN 1848 osa.lst:1921 OBJECT 0042000517002126 [PROVED]
static const long long W_0926 = 88510702944258;
// N_GEN 1850 osa.lst:1923 OBJECT 2410000100400002 [PROVED]
static const long long W_0927 = 62682700742656;
// N_GEN 1852 osa.lst:1925 OBJECT 1620116407100000 [PROVED]
static const long long W_0928 = 2336512328790;
// N_GEN 1854 osa.lst:1927 OBJECT 0042000277142126 [PROVED]
static const long long W_0929 = 72842784948234;
// N_GEN 1856 osa.lst:1929 OBJECT 2044001024440012 [PROVED]
static const long long W_0930 = 106102872118028;
// N_GEN 1858 osa.lst:1931 OBJECT 3010000000111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0931 = 105553120493568;
// N_GEN 1860 osa.lst:1933 OBJECT 3000000020100000 [PROVED]
static const long long W_0932 = 620461346816;
// N_GEN 1862 osa.lst:1935 OBJECT 0011016630150000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0933 = 105553120134057;
// N_GEN 1864 osa.lst:1937 OBJECT 3000000016601651 [PROVED]
static const long long W_0934 = 28603027440299;
// N_GEN 1866 osa.lst:1939 OBJECT 0640165122441253 [PROVED]
static const long long W_0935 = 115998482628608;
// N_GEN 1868 osa.lst:1941 OBJECT 3230000026400000 [PROVED]
static const long long W_0936 = 88510723523462;
// N_GEN 1870 osa.lst:1943 OBJECT 2410000217001606 [PROVED]
static const long long W_0937 = 143211467259909;
// N_GEN 1872 osa.lst:1945 OBJECT 4044000450440005 [PROVED]
static const long long W_0938 = 70918505234432;
// N_GEN 1874 osa.lst:1947 OBJECT 2010000024000000 [PROVED]
static const long long W_0939 = 53423189786624;
// N_GEN 1876 osa.lst:1949 OBJECT 1411321620000000 [PROVED]
static const long long W_0940 = 70918522011649;
// N_GEN 1878 osa.lst:1951 OBJECT 2010000124000001 [PROVED]
static const long long W_0941 = 2336534560775;
// N_GEN 1880 osa.lst:1953 OBJECT 0042000424000007 [PROVED]
static const long long W_0942 = 88510757339137;
// N_GEN 1882 osa.lst:1955 OBJECT 2410000420000001 [PROVED]
static const long long W_0943 = 70918533668944;
// N_GEN 1884 osa.lst:1957 OBJECT 2010000200360120 [PROVED]
static const long long W_0944 = 71262101569536;
// N_GEN 1886 osa.lst:1959 OBJECT 2015000020000000 [PROVED]
static const long long W_0945 = 70918536693341;
// N_GEN 1888 osa.lst:1961 OBJECT 2010000214003135 [PROVED]
static const long long W_0946 = 88510774116354;
// N_GEN 1890 osa.lst:1963 OBJECT 2410000520000002 [PROVED]
static const long long W_0947 = 70918503175834;
// N_GEN 1892 osa.lst:1967 OBJECT 2010000014113232 [PROVED]
static const long long W_0948 = 64887328900660;
// N_GEN 1894 osa.lst:1969 OBJECT 1660170214103064 [PROVED]
static const long long W_0949 = 87960973870068;
// N_GEN 1896 osa.lst:1971 OBJECT 2400000246401764 [PROVED]
static const long long W_0950 = 222384283714912;
// N_GEN 1898 osa.lst:1973 OBJECT 6244074017002540 [PROVED]
static const long long W_0951 = 98406408159236;
// N_GEN 1900 osa.lst:1975 OBJECT 2630000700100004 [PROVED]
static const long long W_0952 = 53491841144466;
// N_GEN 1902 osa.lst:1977 OBJECT 1412321214113222 [PROVED]
static const long long W_0953 = 64887328900701;
// N_GEN 1904 osa.lst:1979 OBJECT 1660170214103135 [PROVED]
static const long long W_0954 = 628998472641;
// N_GEN 1906 osa.lst:1981 OBJECT 0011116316601701 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0955 = 691443303362;
// N_GEN 1908 osa.lst:1983 OBJECT 0012037516701702 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 20000
static const long long W_0956 = 46195628638208;
// N_GEN 1910 osa.lst:1985 OBJECT 1240170202200000 [PROVED]
static const long long W_0957 = 88510702850166;
// N_GEN 1911 osa.lst:1987 OBJECT 2410000100110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0958 = 2062638942542;
// N_GEN 1913 osa.lst:1989 OBJECT 0036007667104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0959 = 53353660829810;
// N_GEN 1915 osa.lst:1991 OBJECT 1410313600050162 [PROVED]
static const long long W_0960 = 52803908928364;
// N_GEN 1917 osa.lst:1993 OBJECT 1400313617001554 [PROVED]
static const long long W_0961 = 62681912213504;
// N_GEN 1919 osa.lst:1995 OBJECT 1620110507100000 [PROVED]
static const long long W_0962 = 88510791942148;
// N_GEN 1921 osa.lst:1997 OBJECT 2410000624000004 [PROVED]
static const long long W_0963 = 88510736404547;
// N_GEN 1923 osa.lst:1999 OBJECT 2410000300110103 [PROVED]
static const long long W_0964 = 28595359286172;
// N_GEN 1925 osa.lst:2001 OBJECT 0640074016701634 [PROVED]
static const long long W_0965 = 88510808719361;
// N_GEN 1927 osa.lst:2003 OBJECT 2410000724000001 [PROVED]
static const long long W_0966 = 549761056768;
// N_GEN 1929 osa.lst:2005 OBJECT 0010000024000000 [PROVED]
static const long long W_0967 = 53352976876469;
// N_GEN 1931 osa.lst:2007 OBJECT 1410306517001665 [PROVED]
static const long long W_0968 = 98406307495936;
// N_GEN 1934 osa.lst:2010 OBJECT 2630000100100000 [PROVED]
static const long long W_0969 = 2062359201331;
// N_GEN 1936 osa.lst:2012 OBJECT 0036005614003063 [PROVED]
static const long long W_0970 = 28603596931995;
// N_GEN 1938 osa.lst:2014 OBJECT 0640171317001633 [PROVED]
static const long long W_0971 = 53352992867888;
// N_GEN 1941 osa.lst:2017 OBJECT 1410306614003060 [PROVED]
static const long long W_0972 = 28595359318699;
// N_GEN 1943 osa.lst:2019 OBJECT 0640074017001253 [PROVED]
static const long long W_0973 = 222118377472067;
// N_GEN 1946 osa.lst:2022 OBJECT 6240176677140103 [PROVED]
static const long long W_0974 = 88510689220252;
// N_GEN 1948 osa.lst:2024 OBJECT 2410000014113234 [PROVED]
static const long long W_0975 = 64887611589635;
// N_GEN 1950 osa.lst:2026 OBJECT 1660172302402003 [PROVED]
static const long long W_0976 = 88510702923930;
// N_GEN 1952 osa.lst:2028 OBJECT 2410000100330232 [PROVED]
static const long long W_0977 = 53353850654720;
// N_GEN 1954 osa.lst:2032 OBJECT 1410315124150000 [PROVED]
static const long long W_0978 = 898906566811;
// N_GEN 1956 osa.lst:2034 OBJECT 0015051300330233 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0979 = 2336549831629;
// N_GEN 1958 osa.lst:2036 OBJECT 0042000516201715 [PROVED]
static const long long W_0980 = 274877910877334;
// N_GEN 1960 osa.lst:2038 OBJECT 7640000017002226 [PROVED]
static const long long W_0981 = 53354483023877;
// N_GEN 1963 osa.lst:2041 OBJECT 1410321700400005 [PROVED]
static const long long W_0982 = 65438846322275;
// N_GEN 1965 osa.lst:2043 OBJECT 1670205314103143 [PROVED]
static const long long W_0983 = 64888265032767;
// N_GEN 1967 osa.lst:2045 OBJECT 1660177177142077 [PROVED]
static const long long W_0984 = 2199119332345;
// N_GEN 1969 osa.lst:2047 OBJECT 0040000556401771 [PROVED]
static const long long W_0985 = 63249382932480;
// N_GEN 1971 osa.lst:2049 OBJECT 1630314500100000 [PROVED]
static const long long W_0986 = 87960933406276;
// N_GEN 1973 osa.lst:2051 OBJECT 2400000014113104 [PROVED]
static const long long W_0987 = 64887783981056;
// N_GEN 1975 osa.lst:2053 OBJECT 1660173524100000 [PROVED]
static const long long W_0988 = 757161000960;
// N_GEN 1977 osa.lst:2055 OBJECT 0013011224000000 [PROVED]
static const long long W_0989 = 53353744733608;
// N_GEN 1979 osa.lst:2057 OBJECT 1410314300112650 [TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 10000
static const long long W_0990 = 87960947122255;
// N_GEN 1981 osa.lst:2059 OBJECT 2400000100360117 [PROVED]
static const long long W_0991 = 624084123650;
// N_GEN 1983 osa.lst:2061 OBJECT 0011051624000002 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0992 = 53353744995421;
// N_GEN 1985 osa.lst:2063 OBJECT 1410314301112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0993 = 88854322216962;
// N_GEN 1987 osa.lst:2065 OBJECT 2415000224000002 [PROVED]
static const long long W_0994 = 2063346040846;
// N_GEN 1989 osa.lst:2067 OBJECT 0036015100400016 [PROVED]
static const long long W_0995 = 63249385029636;
// N_GEN 1991 osa.lst:2069 OBJECT 1630314510100004 [PROVED]
static const long long W_0996 = 97856536969223;
// N_GEN 1993 osa.lst:2071 OBJECT 2620000010000007 [PROVED]
static const long long W_0997 = 52518378831872;
// N_GEN 1995 osa.lst:2073 OBJECT 1374174324100000 [PROVED]
static const long long W_0998 = 256754520686601;
// N_GEN 1997 osa.lst:2075 OBJECT 7230212200000011 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0999 = 46179493642242;
// N_GEN 1999 osa.lst:2077 OBJECT 1240000024100002 [PROVED]
static const long long W_1000 = 11012346515801;
// N_GEN 2001 osa.lst:2079 OBJECT 0240200300110531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 10000
static const long long W_1001 = 64888214954094;
// N_GEN 2003 osa.lst:2081 OBJECT 1660176700120156 [PROVED]
static const long long W_1002 = 64888064507904;
// N_GEN 2005 osa.lst:2083 OBJECT 1660175602200000 [PROVED]
static const long long W_1003 = 53353826537538;
// N_GEN 2006 osa.lst:2085 OBJECT 1410314770150102 [PROVED]
static const long long W_1004 = 52804056023144;
// N_GEN 2008 osa.lst:2087 OBJECT 1400314700100150 [PROVED]
static const long long W_1005 = 9895619102791;
// N_GEN 2010 osa.lst:2090 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_1006 = 549758500864;
// N_GEN 2011 osa.lst:2091 OBJECT 0010000012200000 [PROVED]
static const long long W_1007 = 52803992061542;
// N_GEN 2013 osa.lst:2093 OBJECT 1400314314103146 [PROVED]
static const long long W_1008 = 64888147857700;
// N_GEN 2015 osa.lst:2097 OBJECT 1660176300150444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_1009 = 4898979840;
// N_GEN 2017 osa.lst:2099 OBJECT 0000044400100000 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1010 = 52804039802880;
// N_GEN 2019 osa.lst:2101 OBJECT 1400314602200000 [PROVED]
static const long long W_1011 = 88510719627597;
// N_GEN 2020 osa.lst:2103 OBJECT 2410000200110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_1012 = 689044129169;
// N_GEN 2022 osa.lst:2105 OBJECT 0012015616602621 [PROVED]
static const long long W_1013 = 55319363362929;
// N_GEN 2024 osa.lst:2107 OBJECT 1445001300120161 [PROVED]
static const long long W_1014 = 64895365940573;
// N_GEN 2026 osa.lst:2109 OBJECT 1660264117002535 [PROVED]
static const long long W_1015 = 554669494338;
// N_GEN 2028 osa.lst:2111 OBJECT 0010044470150102 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1016 = 4902880238;
// N_GEN 2030 osa.lst:2113 OBJECT 0000044417001756 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1017 = 53353765340155;
// N_GEN 2032 osa.lst:2115 OBJECT 1410314416601773 [PROVED]
static const long long W_1018 = 52805771199488;
// N_GEN 2034 osa.lst:2117 OBJECT 1400331517002000 [PROVED]
static const long long W_1019 = 62700974112768;
// N_GEN 2036 osa.lst:2119 OBJECT 1620326522400000 [PROVED]
static const long long W_1020 = 70918503858216;
// N_GEN 2038 osa.lst:2121 OBJECT 2010000016600050 [PROVED]
static const long long W_1021 = 52805767303263;
// N_GEN 2040 osa.lst:2123 OBJECT 1400331500110137 [PROVED]
static const long long W_1022 = 81913636914172;
// N_GEN 2042 osa.lst:2125 OBJECT 2250000116601774 [PROVED]
static const long long W_1023 = 75522692616191;
// N_GEN 2044 osa.lst:2127 OBJECT 2112777721007777 [PROVED]
static const long long W_1024 = 1102128996458;
// N_GEN 2046 osa.lst:2129 OBJECT 0020023400360152 [TESTED] N2 L:
// +ДИСП70/НАПРМГ=000234 +extra 00000
static const long long W_1025 = 2199094591923;
// N_GEN 2048 osa.lst:2131 OBJECT 0040000420100663 [TESTED] N2 R:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_1026 = 621025550384;
// N_GEN 2050 osa.lst:2133 OBJECT 0011023000360060 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_1027 = 52777010906175;
// N_GEN 2052 osa.lst:2135 OBJECT 1400003277142077 [PROVED]
static const long long W_1028 = 2199110289039;
// N_GEN 2054 osa.lst:2137 OBJECT 0040000514003217 [PROVED]
static const long long W_1029 = 53355523117393;
// N_GEN 2056 osa.lst:2139 OBJECT 1410331500110521 [TESTED] N2 R:
// +ДИСП70/Е48П43=000521 +extra 10000
static const long long W_1030 = 895271043074;
// N_GEN 2058 osa.lst:2141 OBJECT 0015016224000002 [PROVED]
static const long long W_1031 = 53355523117123;
// N_GEN 2060 osa.lst:2143 OBJECT 1410331500110103 [PROVED]
static const long long W_1032 = 688318963815;
// N_GEN 2062 osa.lst:2145 OBJECT 0012010300360147 [PROVED]
static const long long W_1033 = 88854322216962;
// N_GEN 2064 osa.lst:2147 OBJECT 2415000224000002 [PROVED]
static const long long W_1034 = 70925798203468;
// N_GEN 2066 osa.lst:2149 OBJECT 2010066300360114 [TESTED] N2 L:
// +ДИСП70/ТЗНМД=000663 +extra 00000
static const long long W_1035 = 624486776837;
// N_GEN 2068 osa.lst:2151 OBJECT 0011054624000005 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1036 = 53326755397638;
// N_GEN 2070 osa.lst:2153 OBJECT 1410003224000006 [PROVED]
static const long long W_1037 = 53355523117391;
// N_GEN 2072 osa.lst:2155 OBJECT 1410331500110517 [TESTED] N2 R:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_1038 = 345073901654;
// N_GEN 2074 osa.lst:2157 OBJECT 0005013000360126 [PROVED]
static const long long W_1039 = 9895619103132;
// N_GEN 2076 osa.lst:2162 OBJECT 0220000067104634 [TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_1040 = 53903450300512;
// N_GEN 2077 osa.lst:2163 OBJECT 1420314000360140 [PROVED]
static const long long W_1041 = 88854389325830;
// N_GEN 2079 osa.lst:2165 OBJECT 2415000624000006 [PROVED]
static const long long W_1042 = 53353934487555;
// N_GEN 2081 osa.lst:2167 OBJECT 1410315624000003 [PROVED]
static const long long W_1043 = 550969016320;
// N_GEN 2083 osa.lst:2169 OBJECT 0010011024000000 [PROVED]
static const long long W_1044 = 549758959643;
// N_GEN 2085 osa.lst:2171 OBJECT 0010000014000033 [PROVED]
static const long long W_1045 = 53355523117166;
// N_GEN 2087 osa.lst:2173 OBJECT 1410331500110156 [PROVED]
static const long long W_1046 = 65439114757837;
// N_GEN 2089 osa.lst:2175 OBJECT 1670207314103315 [PROVED]
static const long long W_1047 = 620304130108;
// N_GEN 2091 osa.lst:2177 OBJECT 0011015500360074 [PROVED]
static const long long W_1048 = 52777014985756;
// N_GEN 2093 osa.lst:2179 OBJECT 1400003316602034 [PROVED]
static const long long W_1049 = 53355523117387;
// N_GEN 2095 osa.lst:2181 OBJECT 1410331500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_1050 = 88716950372358;
// N_GEN 2097 osa.lst:2183 OBJECT 2413000624000006 [PROVED]
static const long long W_1051 = 551002570752;
// N_GEN 2099 osa.lst:2185 OBJECT 0010011224000000 [PROVED]
static const long long W_1052 = 53355523117153;
// N_GEN 2101 osa.lst:2187 OBJECT 1410331500110141 [PROVED]
static const long long W_1053 = 2062943387654;
// N_GEN 2103 osa.lst:2189 OBJECT 0036012100400006 [PROVED]
static const long long W_1054 = 53355523117159;
// N_GEN 2105 osa.lst:2191 OBJECT 1410331500110147 [PROVED]
static const long long W_1055 = 2062577303578;
// N_GEN 2107 osa.lst:2193 OBJECT 0036007314000032 [PROVED]
static const long long W_1056 = 53355526293133;
// N_GEN 2109 osa.lst:2195 OBJECT 1410331514203215 [PROVED]
static const long long W_1057 = 2063198113818;
// N_GEN 2111 osa.lst:2197 OBJECT 0036014014150032 [PROVED]
static const long long W_1058 = 87960947122248;
// N_GEN 2113 osa.lst:2199 OBJECT 2400000100360110 [PROVED]
static const long long W_1059 = 62700254187520;
// N_GEN 2115 osa.lst:2201 OBJECT 1620321230150000 [PROVED]
static const long long W_1060 = 53670369558532;
// N_GEN 2117 osa.lst:2203 OBJECT 1415003324000004 [PROVED]
static const long long W_1061 = 53395690881050;
// N_GEN 2119 osa.lst:2205 OBJECT 1411004714000032 [PROVED]
static const long long W_1062 = 53355523203178;
// N_GEN 2121 osa.lst:2207 OBJECT 1410331500360152 [PROVED]
static const long long W_1063 = 2199166485586;
// N_GEN 2123 osa.lst:2209 OBJECT 0040001042302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_1064 = 549906931744;
// N_GEN 2125 osa.lst:2211 OBJECT 0010001100360040 [PROVED]
static const long long W_1065 = 53670356550738;
// N_GEN 2127 osa.lst:2213 OBJECT 1415003242302122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_1066 = 163366237;
// N_GEN 2129 osa.lst:2215 OBJECT 0000001157142535 [PROVED]
static const long long W_1067 = 62690416164864;
// N_GEN 2131 osa.lst:2217 OBJECT 1620207777100000 [PROVED]
static const long long W_1068 = 2199095640068;
// N_GEN 2133 osa.lst:2219 OBJECT 0040000424100004 [PROVED]
static const long long W_1069 = 53395691929603;
// N_GEN 2135 osa.lst:2221 OBJECT 1411004720000003 [PROVED]
static const long long W_1070 = 88510707007489;
// N_GEN 2137 osa.lst:2223 OBJECT 2410000120000001 [PROVED]
static const long long W_1071 = 88510719628045;
// N_GEN 2139 osa.lst:2227 OBJECT 2410000200111415 [TESTED] N2 R:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_1072 = 899145531394;
// N_GEN 2141 osa.lst:2229 OBJECT 0015053120000002 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_1073 = 72842729882627;
// N_GEN 2143 osa.lst:2231 OBJECT 2044000502402003 [PROVED]
static const long long W_1074 = 757042185272;
// N_GEN 2145 osa.lst:2233 OBJECT 0013010316602070 [PROVED]
static const long long W_1075 = 894477394026;
// N_GEN 2147 osa.lst:2235 OBJECT 0015010300360152 [PROVED]
static const long long W_1076 = 2199059990221;
// N_GEN 2149 osa.lst:2237 OBJECT 0040000214103315 [PROVED]
static const long long W_1077 = 620073026616;
// N_GEN 2151 osa.lst:2239 OBJECT 0011013716702070 [PROVED]
static const long long W_1078 = 554656911426;
// N_GEN 2153 osa.lst:2241 OBJECT 0010044410150102 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1079 = 4899536896;
// N_GEN 2155 osa.lst:2243 OBJECT 0000044402200000 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1080 = 46179513679886;
// N_GEN 2156 osa.lst:2245 OBJECT 1240000140440016 [PROVED]
static const long long W_1081 = 549758961295;
// N_GEN 2158 osa.lst:2247 OBJECT 0010000014003217 [PROVED]
static const long long W_1082 = 204526262682603;
// N_GEN 2160 osa.lst:2249 OBJECT 5640177317001753 [TESTED] N2 L:
// +ДИСП70/АСБОЙБ=001773 +extra 00000
static const long long W_1083 = 549761056768;
// N_GEN 2162 osa.lst:2251 OBJECT 0010000024000000 [PROVED]
static const long long W_1084 = 116548266131570;
// N_GEN 2164 osa.lst:2253 OBJECT 3240000200100162 [PROVED]
static const long long W_1085 = 65988448550912;
// N_GEN 2166 osa.lst:2255 OBJECT 1700204202200000 [PROVED]
static const long long W_1086 = 46180163387552;
// N_GEN 2167 osa.lst:2257 OBJECT 1240005017000240 [PROVED]
static const long long W_1087 = 11012349657125;
// N_GEN 2169 osa.lst:2259 OBJECT 0240200314100045 [PROVED]
static const long long W_1088 = 64889526714405;
// N_GEN 2171 osa.lst:2261 OBJECT 1660210514100045 [PROVED]
static const long long W_1089 = 1305670189069;
// N_GEN 2173 osa.lst:2263 OBJECT 0023000000400015 [PROVED]
static const long long W_1090 = 229249284874277;
// N_GEN 2175 osa.lst:2265 OBJECT 6410010214120045 [PROVED]
static const long long W_1091 = 52777179029517;
// N_GEN 2177 osa.lst:2267 OBJECT 1400004500420015 [PROVED]
static const long long W_1092 = 2062611645584;
// N_GEN 2179 osa.lst:2269 OBJECT 0036007517002220 [PROVED]
static const long long W_1093 = 555057456235;
// N_GEN 2181 osa.lst:2271 OBJECT 0010047400122153 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_1094 = 5035265852492;
// N_GEN 2183 osa.lst:2273 OBJECT 0111213516702114 [TESTED] N2 L:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_1095 = 63222338060354;
// N_GEN 2185 osa.lst:2275 OBJECT 1630003100100102 [PROVED]
static const long long W_1096 = 53696640583225;
// N_GEN 2187 osa.lst:2277 OBJECT 1415307114003071 [PROVED]
static const long long W_1097 = 62680969543680;
// N_GEN 2189 osa.lst:2279 OBJECT 1620101473100000 [PROVED]
static const long long W_1098 = 81365188608040;
// N_GEN 2191 osa.lst:2281 OBJECT 2240011712400050 [PROVED]
static const long long W_1099 = 65973382610944;
// N_GEN 2193 osa.lst:2283 OBJECT 1700024002200000 [PROVED]
static const long long W_1100 = 55250694316047;
// N_GEN 2194 osa.lst:2285 OBJECT 1444001600420017 [PROVED]
static const long long W_1101 = 19595821135;
// N_GEN 2196 osa.lst:2287 OBJECT 0000222000100117 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_1102 = 62695782776832;
// N_GEN 2198 osa.lst:2291 OBJECT 1620257767100000 [PROVED]
static const long long W_1103 = 551168247351;
// N_GEN 2200 osa.lst:2293 OBJECT 0010012414003067 [PROVED]
static const long long W_1104 = 62690413903872;
// N_GEN 2202 osa.lst:2295 OBJECT 1620207766400000 [PROVED]
static const long long W_1105 = 231172772759223;
// N_GEN 2204 osa.lst:2297 OBJECT 6444003300103267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_1106 = 2199409229887;
// N_GEN 2206 osa.lst:2299 OBJECT 0040002700300077 [PROVED]
static const long long W_1107 = 19542968449;
// N_GEN 2208 osa.lst:2301 OBJECT 0000221466404201 [TESTED] N2 L:
// +ДИСП70/РК=002214 +extra 00000
static const long long W_1108 = 13233935679488;
// N_GEN 2210 osa.lst:2303 OBJECT 0300450402200000 [TESTED] N2 L:
// +ДИСП70/ТВ16=004504 +extra 00000
static const long long W_1109 = 275155066691594;
// N_GEN 2212 osa.lst:2306 OBJECT 7644021000420012 [PROVED]
static const long long W_1110 = 11012349626027;
// N_GEN 2214 osa.lst:2308 OBJECT 0240200314003253 [PROVED]
static const long long W_1111 = 620140135528;
// N_GEN 2216 osa.lst:2310 OBJECT 0011014316702150 [PROVED]
static const long long W_1112 = 53354952692046;
// N_GEN 2218 osa.lst:2312 OBJECT 1410325300110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_1113 = 2062708506637;
// N_GEN 2220 osa.lst:2314 OBJECT 0036010300400015 [PROVED]
static const long long W_1114 = 53326948388930;
// N_GEN 2222 osa.lst:2316 OBJECT 1410004564150102 [PROVED]
static const long long W_1115 = 52777194225664;
// N_GEN 2224 osa.lst:2318 OBJECT 1400004572400000 [PROVED]
static const long long W_1116 = 55319428367929;
// N_GEN 2226 osa.lst:2320 OBJECT 1445001670103071 [PROVED]
static const long long W_1117 = 65439763826231;
// N_GEN 2228 osa.lst:2322 OBJECT 1670214170103067 [PROVED]
static const long long W_1118 = 64890094014756;
// N_GEN 2230 osa.lst:2324 OBJECT 1660214700150444 [TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_1119 = 4898979840;
// N_GEN 2232 osa.lst:2326 OBJECT 0000044400100000 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1120 = 246317301105767;
// N_GEN 2234 osa.lst:2328 OBJECT 7000306717002147 [PROVED]
static const long long W_1121 = 1305670189069;
// N_GEN 2236 osa.lst:2330 OBJECT 0023000000400015 [PROVED]
static const long long W_1122 = 53326730285122;
// N_GEN 2238 osa.lst:2332 OBJECT 1410003064150102 [PROVED]
static const long long W_1123 = 52776975500857;
// N_GEN 2240 osa.lst:2334 OBJECT 1400003070103071 [PROVED]
static const long long W_1124 = 229386735322681;
// N_GEN 2242 osa.lst:2336 OBJECT 6412010270003071 [PROVED]
static const long long W_1125 = 53326965166146;
// N_GEN 2244 osa.lst:2338 OBJECT 1410004664150102 [PROVED]
static const long long W_1126 = 52777196257280;
// N_GEN 2246 osa.lst:2340 OBJECT 1400004602200000 [PROVED]
static const long long W_1127 = 10995183124480;
// N_GEN 2247 osa.lst:2342 OBJECT 0240000377000000 [PROVED]
static const long long W_1128 = 2336482133669;
// N_GEN 2249 osa.lst:2344 OBJECT 0042000114003245 [PROVED]
static const long long W_1129 = 2336616351398;
// N_GEN 2251 osa.lst:2346 OBJECT 0042001114003246 [PROVED]
static const long long W_1130 = 2336717014695;
// N_GEN 2253 osa.lst:2348 OBJECT 0042001714003247 [PROVED]
static const long long W_1131 = 62691189850112;
// N_GEN 2255 osa.lst:2350 OBJECT 1620215606400000 [PROVED]
static const long long W_1132 = 551235356223;
// N_GEN 2257 osa.lst:2352 OBJECT 0010013014003077 [PROVED]
static const long long W_1133 = 65973768486912;
// N_GEN 2259 osa.lst:2356 OBJECT 1700026702200000 [PROVED]
static const long long W_1134 = 62691491840000;
// N_GEN 2260 osa.lst:2358 OBJECT 1620220006400000 [PROVED]
static const long long W_1135 = 53354952785934;
// N_GEN 2262 osa.lst:2360 OBJECT 1410325300400016 [PROVED]
static const long long W_1136 = 160872544632832;
// N_GEN 2264 osa.lst:2362 OBJECT 4445001670100000 [PROVED]
static const long long W_1137 = 624082028097;
// N_GEN 2266 osa.lst:2364 OBJECT 0011051614003101 [TESTED] N2 L:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_1138 = 246840363619930;
// N_GEN 2268 osa.lst:2366 OBJECT 7010000014113132 [PROVED]
static const long long W_1139 = 52805196963913;
// N_GEN 2270 osa.lst:2368 OBJECT 1400325300360111 [PROVED]
static const long long W_1140 = 2199241482313;
// N_GEN 2272 osa.lst:2370 OBJECT 0040001500360111 [PROVED]
static const long long W_1141 = 65440379457549;
// N_GEN 2274 osa.lst:2372 OBJECT 1670220644450015 [PROVED]
static const long long W_1142 = 229248174514249;
// N_GEN 2276 osa.lst:2374 OBJECT 6410000000360111 [PROVED]
static const long long W_1143 = 2062507638784;
// N_GEN 2278 osa.lst:2376 OBJECT 0036006702200000 [PROVED]
static const long long W_1144 = 53696785285120;
// N_GEN 2279 osa.lst:2378 OBJECT 1415310164000000 [PROVED]
static const long long W_1145 = 53353178137726;
// N_GEN 2281 osa.lst:2380 OBJECT 1410310116602176 [PROVED]
static const long long W_1146 = 2199250948109;
// N_GEN 2283 osa.lst:2382 OBJECT 0040001544450015 [PROVED]
static const long long W_1147 = 551688382042;
// N_GEN 2285 osa.lst:2384 OBJECT 0010016314123132 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_1148 = 229316897068715;
// N_GEN 2287 osa.lst:2386 OBJECT 6411000014153253 [PROVED]
static const long long W_1149 = 228698419167232;
// N_GEN 2289 osa.lst:2388 OBJECT 6400000002200000 [PROVED]
static const long long W_1150 = 549770493952;
// N_GEN 2290 osa.lst:2390 OBJECT 0010000070000000 [PROVED]
static const long long W_1151 = 246299196391424;
// N_GEN 2292 osa.lst:2392 OBJECT 7000100007000000 [TESTED] N2 L:
// +ДИСП70/ТБЗН=001000 +extra 00000
static const long long W_1152 = 62675301990400;
// N_GEN 2294 osa.lst:2394 OBJECT 1620027307100000 [PROVED]
static const long long W_1153 = 53353155168590;
// N_GEN 2296 osa.lst:2396 OBJECT 1410307767104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1154 = 10995169789605;
// N_GEN 2298 osa.lst:2398 OBJECT 0240000314103245 [PROVED]
static const long long W_1155 = 2199043212966;
// N_GEN 2300 osa.lst:2400 OBJECT 0040000114103246 [PROVED]
static const long long W_1156 = 2199178020519;
// N_GEN 2302 osa.lst:2402 OBJECT 0040001116303247 [PROVED]
static const long long W_1157 = 13194140123136;
// N_GEN 2304 osa.lst:2404 OBJECT 0300000002200000 [PROVED]
static const long long W_1158 = 620375016569;
// N_GEN 2305 osa.lst:2406 OBJECT 0011016116702171 [PROVED]
static const long long W_1159 = 2336680350030;
// N_GEN 2307 osa.lst:2408 OBJECT 0042001500110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_1160 = 53559399940109;
// N_GEN 2309 osa.lst:2410 OBJECT 1413310500400015 [PROVED]
static const long long W_1161 = 229248174428940;
// N_GEN 2311 osa.lst:2412 OBJECT 6410000000111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_1162 = 895018075256;
// N_GEN 2313 osa.lst:2414 OBJECT 0015014317002170 [PROVED]
static const long long W_1163 = 53354906190993;
// N_GEN 2316 osa.lst:2417 OBJECT 1410325016602221 [PROVED]
static const long long W_1164 = 1305670189069;
// N_GEN 2318 osa.lst:2421 OBJECT 0023000000400015 [PROVED]
static const long long W_1165 = 229249284875944;
// N_GEN 2320 osa.lst:2423 OBJECT 6410010214123250 [PROVED]
static const long long W_1166 = 52805160292365;
// N_GEN 2322 osa.lst:2425 OBJECT 1400325064450015 [PROVED]
static const long long W_1167 = 240249833922573;
// N_GEN 2324 osa.lst:2427 OBJECT 6650060600420015 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 00000
static const long long W_1168 = 53559416324096;
// N_GEN 2326 osa.lst:2429 OBJECT 1413310577000000 [PROVED]
static const long long W_1169 = 11012349657112;
// N_GEN 2328 osa.lst:2431 OBJECT 0240200314100030 [PROVED]
static const long long W_1170 = 53670333908649;
// N_GEN 2330 osa.lst:2433 OBJECT 1415003114003251 [PROVED]
static const long long W_1171 = 2336482133595;
// N_GEN 2332 osa.lst:2435 OBJECT 0042000114003133 [PROVED]
static const long long W_1172 = 550950141976;
// N_GEN 2334 osa.lst:2437 OBJECT 0010010714000030 [PROVED]
static const long long W_1173 = 10995170541608;
// N_GEN 2336 osa.lst:2439 OBJECT 0240000317000050 [PROVED]
static const long long W_1174 = 2062674858342;
// N_GEN 2338 osa.lst:2441 OBJECT 0036010100110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1175 = 2199255711549;
// N_GEN 2340 osa.lst:2443 OBJECT 0040001566577475 [PROVED]
static const long long W_1176 = 53354916008002;
// N_GEN 2342 osa.lst:2445 OBJECT 1410325064150102 [PROVED]
static const long long W_1177 = 52805149689513;
// N_GEN 2344 osa.lst:2447 OBJECT 1400325014103251 [PROVED]
static const long long W_1178 = 275977418608762;
// N_GEN 2346 osa.lst:2449 OBJECT 7660000000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_1179 = 2199244547753;
// N_GEN 2348 osa.lst:2451 OBJECT 0040001514123251 [PROVED]
static const long long W_1180 = 11012346531911;
// N_GEN 2350 osa.lst:2453 OBJECT 0240200300150107 [PROVED]
static const long long W_1181 = 52776960925709;
// N_GEN 2352 osa.lst:2455 OBJECT 1400003000420015 [PROVED]
static const long long W_1182 = 52776980743771;
// N_GEN 2354 osa.lst:2457 OBJECT 1400003114103133 [PROVED]
static const long long W_1183 = 2199040688131;
// N_GEN 2356 osa.lst:2459 OBJECT 0040000102400003 [PROVED]
static const long long W_1184 = 549758961321;
// N_GEN 2358 osa.lst:2461 OBJECT 0010000014003251 [PROVED]
static const long long W_1185 = 240793033441327;
// N_GEN 2360 osa.lst:2463 OBJECT 6657777716200057 [PROVED]
static const long long W_1186 = 244091585299115;
// N_GEN 2362 osa.lst:2465 OBJECT 6740000017001253 [PROVED]
static const long long W_1187 = 549770266958;
// N_GEN 2365 osa.lst:2468 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1188 = 10995166732344;
// N_GEN 2367 osa.lst:2470 OBJECT 0240000300360070 [PROVED]
static const long long W_1189 = 2199056932926;
// N_GEN 2369 osa.lst:2472 OBJECT 0040000200360076 [PROVED]
static const long long W_1190 = 53670481801606;
// N_GEN 2371 osa.lst:2474 OBJECT 1415004200130606 [TESTED] N2 R:
// +ДИСП70/НОММЛ1=000606 +extra 30000
static const long long W_1191 = 37658508921470;
// N_GEN 2373 osa.lst:2476 OBJECT 1044001603005176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_1192 = 222118454887592;
// N_GEN 2376 osa.lst:2479 OBJECT 6240177346402250 [TESTED] N2 L:
// +ДИСП70/АСБОЙБ=001773 +extra 00000
static const long long W_1193 = 62673303404544;
// N_GEN 2378 osa.lst:2481 OBJECT 1620010377100000 [PROVED]
static const long long W_1194 = 55319335043073;
// N_GEN 2380 osa.lst:2483 OBJECT 1445001124100001 [PROVED]
static const long long W_1195 = 623646541011;
// N_GEN 2382 osa.lst:2487 OBJECT 0011046416602323 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_1196 = 257835340005376;
// N_GEN 2384 osa.lst:2489 OBJECT 7247776766400000 [PROVED]
static const long long W_1197 = 133040921674225;
// N_GEN 2386 osa.lst:2491 OBJECT 3620000070100761 [PROVED]
static const long long W_1198 = 689128047794;
// N_GEN 2388 osa.lst:2493 OBJECT 0012016316702262 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_1199 = 240244111688877;
// N_GEN 2390 osa.lst:2495 OBJECT 6650006073742255 [PROVED]
static const long long W_1200 = 81368360682659;
// N_GEN 2392 osa.lst:2497 OBJECT 2240041417002243 [TESTED] N2 L:
// +ОСАНЕР/G10414=010414 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_1201 = 2336667469017;
// N_GEN 2394 osa.lst:2499 OBJECT 0042001417002331 [PROVED]
static const long long W_1202 = 1307549237260;
// N_GEN 2396 osa.lst:2501 OBJECT 0023016000400014 [PROVED]
static const long long W_1203 = 231241240682508;
// N_GEN 2398 osa.lst:2503 OBJECT 6445001400420014 [PROVED]
static const long long W_1204 = 52803401801768;
// N_GEN 2400 osa.lst:2505 OBJECT 1400310000360050 [PROVED]
static const long long W_1205 = 894983734847;
// N_GEN 2402 osa.lst:2507 OBJECT 0015014114003077 [PROVED]
static const long long W_1206 = 62677629829120;
// N_GEN 2404 osa.lst:2509 OBJECT 1620050567100000 [PROVED]
static const long long W_1207 = 88510719627370;
// N_GEN 2406 osa.lst:2511 OBJECT 2410000200110152 [PROVED]
static const long long W_1208 = 64891810512896;
// N_GEN 2408 osa.lst:2513 OBJECT 1660231524100000 [PROVED]
static const long long W_1209 = 631531865293;
// N_GEN 2410 osa.lst:2515 OBJECT 0011141216702315 [TESTED] N2 L:
// +ДИСП70/Е43Е42=001412 +extra 10000
static const long long W_1210 = 28591602565120;
// N_GEN 2412 osa.lst:2517 OBJECT 0640040024100000 [PROVED]
static const long long W_1211 = 2063194952038;
// N_GEN 2414 osa.lst:2519 OBJECT 0036014000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1212 = 64891536932865;
// N_GEN 2416 osa.lst:2521 OBJECT 1660227500400001 [PROVED]
static const long long W_1213 = 549770266958;
// N_GEN 2418 osa.lst:2523 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1214 = 10995166732344;
// N_GEN 2420 osa.lst:2525 OBJECT 0240000300360070 [PROVED]
static const long long W_1215 = 2199162748929;
// N_GEN 2422 osa.lst:2527 OBJECT 0040001024100001 [PROVED]
static const long long W_1216 = 2199258726400;
// N_GEN 2424 osa.lst:2529 OBJECT 0040001602200000 [PROVED]
static const long long W_1217 = 246840368824320;
// N_GEN 2425 osa.lst:2531 OBJECT 7010000040000000 [PROVED]
static const long long W_1218 = 257835502567425;
// N_GEN 2427 osa.lst:2533 OBJECT 7250000142500001 [PROVED]
static const long long W_1219 = 29686800909505;
// N_GEN 2429 osa.lst:2535 OBJECT 0657777716202301 [PROVED]
static const long long W_1220 = 33535109922818;
// N_GEN 2431 osa.lst:2537 OBJECT 0750000024100002 [PROVED]
static const long long W_1221 = 53491120440520;
// N_GEN 2433 osa.lst:2539 OBJECT 1412313716702310 [PROVED]
static const long long W_1222 = 551539441666;
// N_GEN 2435 osa.lst:2541 OBJECT 0010015224000002 [PROVED]
static const long long W_1223 = 46200027612093;
// N_GEN 2437 osa.lst:2543 OBJECT 1240231017001675 [PROVED]
static const long long W_1224 = 2336596463924;
// N_GEN 2440 osa.lst:2546 OBJECT 0042001000110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_1225 = 62675285213184;
// N_GEN 2442 osa.lst:2548 OBJECT 1620027207100000 [PROVED]
static const long long W_1226 = 2336596549694;
// N_GEN 2444 osa.lst:2552 OBJECT 0042001000360076 [PROVED]
static const long long W_1227 = 894978263374;
// N_GEN 2446 osa.lst:2554 OBJECT 0015014067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_1228 = 65991384563712;
// N_GEN 2448 osa.lst:2556 OBJECT 1700232102200000 [PROVED]
static const long long W_1229 = 88510702850356;
// N_GEN 2450 osa.lst:2559 OBJECT 2410000100110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_1230 = 62675285213184;
// N_GEN 2452 osa.lst:2561 OBJECT 1620027207100000 [PROVED]
static const long long W_1231 = 88510719627370;
// N_GEN 2454 osa.lst:2563 OBJECT 2410000200110152 [PROVED]
static const long long W_1232 = 64891923267584;
// N_GEN 2456 osa.lst:2565 OBJECT 1660232402200000 [PROVED]
static const long long W_1233 = 2336663658536;
// N_GEN 2457 osa.lst:2567 OBJECT 0042001400360050 [PROVED]
static const long long W_1234 = 88854305439745;
// N_GEN 2459 osa.lst:2569 OBJECT 2415000124000001 [PROVED]
static const long long W_1235 = 28595661308259;
// N_GEN 2461 osa.lst:2571 OBJECT 0640076217000543 [PROVED]
static const long long W_1236 = 62682029654016;
// N_GEN 2464 osa.lst:2574 OBJECT 1620111407100000 [PROVED]
static const long long W_1237 = 28595662651393;
// N_GEN 2466 osa.lst:2576 OBJECT 0640076224100001 [PROVED]
static const long long W_1238 = 2063065939969;
// N_GEN 2468 osa.lst:2578 OBJECT 0036013024000001 [PROVED]
static const long long W_1239 = 64891335614476;
// N_GEN 2470 osa.lst:2580 OBJECT 1660226100420014 [PROVED]
static const long long W_1240 = 2062260686849;
// N_GEN 2472 osa.lst:2582 OBJECT 0036005024150001 [PROVED]
static const long long W_1241 = 87960947036468;
// N_GEN 2474 osa.lst:2584 OBJECT 2400000100110464 [TESTED] N2 R:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_1242 = 65441011335523;
// N_GEN 2476 osa.lst:2586 OBJECT 1670225417000543 [PROVED]
static const long long W_1243 = 53353161426100;
// N_GEN 2478 osa.lst:2588 OBJECT 1410310017002264 [PROVED]
static const long long W_1244 = 81363894043755;
// N_GEN 2481 osa.lst:2591 OBJECT 2240000200102153 [TESTED] N2 L:
// +ОСАНЕР/G10002=010002 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_1245 = 2199073726466;
// N_GEN 2483 osa.lst:2593 OBJECT 0040000300420002 [PROVED]
static const long long W_1246 = 52805183997091;
// N_GEN 2485 osa.lst:2595 OBJECT 1400325217002243 [PROVED]
static const long long W_1247 = 53354936008706;
// N_GEN 2488 osa.lst:2598 OBJECT 1410325200400002 [PROVED]
static const long long W_1248 = 11012349658825;
// N_GEN 2490 osa.lst:2600 OBJECT 0240200314103311 [PROVED]
static const long long W_1249 = 18486647627842;
// N_GEN 2492 osa.lst:2602 OBJECT 0415010204120102 [PROVED]
static const long long W_1250 = 52805700812803;
// N_GEN 2494 osa.lst:2604 OBJECT 1400331102400003 [PROVED]
static const long long W_1251 = 118752071450624;
// N_GEN 2496 osa.lst:2606 OBJECT 3300043702200000 [PROVED]
static const long long W_1252 = 141287247357636;
// N_GEN 2497 osa.lst:2608 OBJECT 4010000014123304 [PROVED]
static const long long W_1253 = 65442316615680;
// N_GEN 2499 osa.lst:2610 OBJECT 1670237202200000 [PROVED]
static const long long W_1254 = 133042195431424;
// N_GEN 2500 osa.lst:2612 OBJECT 3620011463100000 [PROVED]
static const long long W_1255 = 123695712559207;
// N_GEN 2502 osa.lst:2616 OBJECT 3410004700360147 [PROVED]
static const long long W_1256 = 624062145139;
// N_GEN 2504 osa.lst:2618 OBJECT 0011051500121163 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_1257 = 135791153020967;
// N_GEN 2506 osa.lst:2620 OBJECT 3670012734100047 [PROVED]
static const long long W_1258 = 624400795299;
// N_GEN 2508 osa.lst:2622 OBJECT 0011054114003243 [TESTED] N2 L:
// +ДИСП70/Е48Е47=000541 +extra 10000
static const long long W_1259 = 11012354900022;
// N_GEN 2510 osa.lst:2624 OBJECT 0240200340100066 [PROVED]
static const long long W_1260 = 894938644534;
// N_GEN 2512 osa.lst:2626 OBJECT 0015013640000066 [PROVED]
static const long long W_1261 = 10995176194052;
// N_GEN 2514 osa.lst:2628 OBJECT 0240000344440004 [PROVED]
static const long long W_1262 = 62693480988672;
// N_GEN 2516 osa.lst:2630 OBJECT 1620236652400000 [PROVED]
static const long long W_1263 = 123695715620419;
// N_GEN 2518 osa.lst:2632 OBJECT 3410004714113103 [PROVED]
static const long long W_1264 = 123145966747655;
// N_GEN 2520 osa.lst:2634 OBJECT 3400004746500007 [PROVED]
static const long long W_1265 = 222122941677568;
// N_GEN 2522 osa.lst:2636 OBJECT 6240240702200000 [PROVED]
static const long long W_1266 = 55319380688896;
// N_GEN 2523 osa.lst:2638 OBJECT 1445001402200000 [PROVED]
static const long long W_1267 = 2336644438991;
// N_GEN 2524 osa.lst:2640 OBJECT 0042001267115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_1268 = 10995125747712;
// N_GEN 2526 osa.lst:2642 OBJECT 0240000044100000 [PROVED]
static const long long W_1269 = 10995179978752;
// N_GEN 2528 osa.lst:2644 OBJECT 0240000363000000 [PROVED]
static const long long W_1270 = 63772655616646;
// N_GEN 2530 osa.lst:2646 OBJECT 1640007237001206 [PROVED]
static const long long W_1271 = 63772202631814;
// N_GEN 2532 osa.lst:2648 OBJECT 1640003737001206 [PROVED]
static const long long W_1272 = 63772286517894;
// N_GEN 2534 osa.lst:2650 OBJECT 1640004437001206 [PROVED]
static const long long W_1273 = 63772454290054;
// N_GEN 2536 osa.lst:2652 OBJECT 1640005637001206 [PROVED]
static const long long W_1274 = 141287247357638;
// N_GEN 2538 osa.lst:2654 OBJECT 4010000014123306 [PROVED]
static const long long W_1275 = 65442389459010;
// N_GEN 2540 osa.lst:2656 OBJECT 1670237630100102 [PROVED]
static const long long W_1276 = 11012349679305;
// N_GEN 2542 osa.lst:2658 OBJECT 0240200314153311 [PROVED]
static const long long W_1277 = 52805708283945;
// N_GEN 2544 osa.lst:2660 OBJECT 1400331137000051 [PROVED]
static const long long W_1278 = 141287247357639;
// N_GEN 2546 osa.lst:2662 OBJECT 4010000014123307 [PROVED]
static const long long W_1279 = 65442436644893;
// N_GEN 2548 osa.lst:2664 OBJECT 1670240114100035 [PROVED]
static const long long W_1280 = 140737496481833;
// N_GEN 2550 osa.lst:2666 OBJECT 4000000037000051 [PROVED]
static const long long W_1281 = 141287247357640;
// N_GEN 2552 osa.lst:2668 OBJECT 4010000014123310 [PROVED]
static const long long W_1282 = 65441983661769;
// N_GEN 2554 osa.lst:2670 OBJECT 1670234614103311 [PROVED]
static const long long W_1283 = 64892527313923;
// N_GEN 2556 osa.lst:2672 OBJECT 1660237002402003 [PROVED]
static const long long W_1284 = 1857573486592;
// N_GEN 2558 osa.lst:2674 OBJECT 0033020000400000 [PROVED]
static const long long W_1285 = 549758959645;
// N_GEN 2560 osa.lst:2676 OBJECT 0010000014000035 [PROVED]
static const long long W_1286 = 52777069576233;
// N_GEN 2562 osa.lst:2678 OBJECT 1400003637000051 [PROVED]
static const long long W_1287 = 123695712473198;
// N_GEN 2564 osa.lst:2682 OBJECT 3410004700110156 [PROVED]
static const long long W_1288 = 98956050400617;
// N_GEN 2566 osa.lst:2684 OBJECT 2640000016702551 [PROVED]
static const long long W_1289 = 62694270566400;
// N_GEN 2568 osa.lst:2686 OBJECT 1620244556400000 [PROVED]
static const long long W_1290 = 123695712473201;
// N_GEN 2570 osa.lst:2688 OBJECT 3410004700110161 [PROVED]
static const long long W_1291 = 64892896412672;
// N_GEN 2572 osa.lst:2690 OBJECT 1660241602402000 [PROVED]
static const long long W_1292 = 70918534201347;
// N_GEN 2574 osa.lst:2692 OBJECT 2010000202400003 [PROVED]
static const long long W_1293 = 53491338544376;
// N_GEN 2576 osa.lst:2694 OBJECT 1412315416702370 [PROVED]
static const long long W_1294 = 123695712473199;
// N_GEN 2578 osa.lst:2696 OBJECT 3410004700110157 [PROVED]
static const long long W_1295 = 65442887041024;
// N_GEN 2580 osa.lst:2698 OBJECT 1670243402200000 [PROVED]
static const long long W_1296 = 11012300374017;
// N_GEN 2581 osa.lst:2700 OBJECT 0240200020100001 [PROVED]
static const long long W_1297 = 10995171975232;
// N_GEN 2583 osa.lst:2702 OBJECT 0240000324360100 [PROVED]
static const long long W_1298 = 2199174373460;
// N_GEN 2585 osa.lst:2704 OBJECT 0040001100360124 [PROVED]
static const long long W_1299 = 623277442327;
// N_GEN 2587 osa.lst:2706 OBJECT 0011043616602427 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_1300 = 412316991503;
// N_GEN 2589 osa.lst:2708 OBJECT 0006000000400017 [PROVED]
static const long long W_1301 = 143280376414230;
// N_GEN 2591 osa.lst:2710 OBJECT 4045001774100026 [PROVED]
static const long long W_1302 = 2199290793993;
// N_GEN 2593 osa.lst:2712 OBJECT 0040001774450011 [PROVED]
static const long long W_1303 = 174019606004979;
// N_GEN 2595 osa.lst:2714 OBJECT 4744243063142363 [PROVED]
static const long long W_1304 = 2336616940827;
// N_GEN 2597 osa.lst:2716 OBJECT 0042001116202433 [PROVED]
static const long long W_1305 = 103903856165848;
// N_GEN 2599 osa.lst:2718 OBJECT 2750000034001730 [PROVED]
static const long long W_1306 = 98956453086480;
// N_GEN 2601 osa.lst:2720 OBJECT 2640003017002420 [PROVED]
static const long long W_1307 = 123161840189440;
// N_GEN 2603 osa.lst:2722 OBJECT 3400173157000000 [PROVED]
static const long long W_1308 = 11012349657112;
// N_GEN 2605 osa.lst:2724 OBJECT 0240200314100030 [PROVED]
static const long long W_1309 = 619636786467;
// N_GEN 2607 osa.lst:2726 OBJECT 0011010516602443 [PROVED]
static const long long W_1310 = 11012300374018;
// N_GEN 2609 osa.lst:2728 OBJECT 0240200020100002 [PROVED]
static const long long W_1311 = 11012346589338;
// N_GEN 2611 osa.lst:2730 OBJECT 0240200300330232 [PROVED]
static const long long W_1312 = 11012300374017;
// N_GEN 2613 osa.lst:2732 OBJECT 0240200020100001 [PROVED]
static const long long W_1313 = 11012349679209;
// N_GEN 2615 osa.lst:2734 OBJECT 0240200314153151 [PROVED]
static const long long W_1314 = 1858034466857;
// N_GEN 2617 osa.lst:2736 OBJECT 0033023337000051 [PROVED]
static const long long W_1315 = 551168247471;
// N_GEN 2619 osa.lst:2738 OBJECT 0010012414003257 [PROVED]
static const long long W_1316 = 239990361293905;
// N_GEN 2621 osa.lst:2740 OBJECT 6644243417002121 [PROVED]
static const long long W_1317 = 123574131852537;
// N_GEN 2623 osa.lst:2742 OBJECT 3406173016702371 [PROVED]
static const long long W_1318 = 757829994088;
// N_GEN 2625 osa.lst:2746 OBJECT 0013016214003150 [PROVED]
static const long long W_1319 = 53216913622263;
// N_GEN 2627 osa.lst:2748 OBJECT 1406320716702367 [PROVED]
static const long long W_1320 = 169891733734361;
// N_GEN 2629 osa.lst:2750 OBJECT 4650200034101731 [PROVED]
static const long long W_1321 = 65443195835352;
// N_GEN 2631 osa.lst:2752 OBJECT 1670245634151730 [PROVED]
static const long long W_1322 = 64893446931702;
// N_GEN 2633 osa.lst:2754 OBJECT 1660245666442366 [PROVED]
static const long long W_1323 = 2336694770639;
// N_GEN 2635 osa.lst:2756 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_1324 = 10995116310548;
// N_GEN 2637 osa.lst:2758 OBJECT 0240000000100024 [PROVED]
static const long long W_1325 = 10995167199232;
// N_GEN 2639 osa.lst:2760 OBJECT 0240000302200000 [PROVED]
static const long long W_1326 = 275175084951144;
// N_GEN 2640 osa.lst:2762 OBJECT 7644246114103150 [PROVED]
static const long long W_1327 = 414065558591;
// N_GEN 2642 osa.lst:2764 OBJECT 0006015016602077 [PROVED]
static const long long W_1328 = 222119589577970;
// N_GEN 2644 osa.lst:2766 OBJECT 6240207717002362 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_1329 = 2199121461244;
// N_GEN 2646 osa.lst:2768 OBJECT 0040000566477774 [PROVED]
static const long long W_1330 = 10995121061894;
// N_GEN 2648 osa.lst:2770 OBJECT 0240000022200006 [PROVED]
static const long long W_1331 = 229248175046659;
// N_GEN 2650 osa.lst:2772 OBJECT 6410000002400003 [PROVED]
static const long long W_1332 = 97856548503559;
// N_GEN 2652 osa.lst:2774 OBJECT 2620000064000007 [PROVED]
static const long long W_1333 = 246038045687811;
// N_GEN 2654 osa.lst:2776 OBJECT 6774246224100003 [PROVED]
static const long long W_1334 = 53423761260547;
// N_GEN 2656 osa.lst:2778 OBJECT 1411326024000003 [PROVED]
static const long long W_1335 = 2336562995223;
// N_GEN 2658 osa.lst:2780 OBJECT 0042000600360027 [PROVED]
static const long long W_1336 = 894482513922;
// N_GEN 2660 osa.lst:2782 OBJECT 0015010324000002 [PROVED]
static const long long W_1337 = 123695715620419;
// N_GEN 2662 osa.lst:2784 OBJECT 3410004714113103 [PROVED]
static const long long W_1338 = 88854322216962;
// N_GEN 2664 osa.lst:2786 OBJECT 2415000224000002 [PROVED]
static const long long W_1339 = 53354818474052;
// N_GEN 2666 osa.lst:2788 OBJECT 1410324300110104 [PROVED]
static const long long W_1340 = 64893704242792;
// N_GEN 2668 osa.lst:2790 OBJECT 1660247614103150 [PROVED]
static const long long W_1341 = 688943498487;
// N_GEN 2670 osa.lst:2792 OBJECT 0012015016702367 [PROVED]
static const long long W_1342 = 53353828704288;
// N_GEN 2672 osa.lst:2794 OBJECT 1410315000360040 [PROVED]
static const long long W_1343 = 53698421063680;
// N_GEN 2674 osa.lst:2796 OBJECT 1415324324000000 [PROVED]
static const long long W_1344 = 53421947946307;
// N_GEN 2676 osa.lst:2798 OBJECT 1411310416602503 [PROVED]
static const long long W_1345 = 88510686081098;
// N_GEN 2678 osa.lst:2800 OBJECT 2410000000130112 [PROVED]
static const long long W_1346 = 87960930811904;
// N_GEN 2680 osa.lst:2802 OBJECT 2400000002200000 [PROVED]
static const long long W_1347 = 549758961315;
// N_GEN 2681 osa.lst:2804 OBJECT 0010000014003243 [PROVED]
static const long long W_1348 = 123695712473198;
// N_GEN 2683 osa.lst:2806 OBJECT 3410004700110156 [PROVED]
static const long long W_1349 = 65444739317799;
// N_GEN 2685 osa.lst:2808 OBJECT 1670261234100047 [PROVED]
static const long long W_1350 = 620375016779;
// N_GEN 2687 osa.lst:2812 OBJECT 0011016116702513 [PROVED]
static const long long W_1351 = 123695712473200;
// N_GEN 2689 osa.lst:2814 OBJECT 3410004700110160 [PROVED]
static const long long W_1352 = 65443675013265;
// N_GEN 2691 osa.lst:2816 OBJECT 1670251300100221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_1353 = 628994727960;
// N_GEN 2693 osa.lst:2818 OBJECT 0011116300360030 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_1354 = 88854338994179;
// N_GEN 2695 osa.lst:2820 OBJECT 2415000324000003 [PROVED]
static const long long W_1355 = 123711574299609;
// N_GEN 2697 osa.lst:2822 OBJECT 3410173034151731 [PROVED]
static const long long W_1356 = 64894178198489;
// N_GEN 2699 osa.lst:2824 OBJECT 1660253234101731 [PROVED]
static const long long W_1357 = 2199177430632;
// N_GEN 2701 osa.lst:2826 OBJECT 0040001114103150 [PROVED]
static const long long W_1358 = 2199229433168;
// N_GEN 2703 osa.lst:2828 OBJECT 0040001422402520 [PROVED]
static const long long W_1359 = 65977073598464;
// N_GEN 2705 osa.lst:2830 OBJECT 1700057402200000 [PROVED]
static const long long W_1360 = 2199241949184;
// N_GEN 2707 osa.lst:2833 OBJECT 0040001502200000 [PROVED]
static const long long W_1361 = 87960963415041;
// N_GEN 2708 osa.lst:2835 OBJECT 2400000176476001 [PROVED]
static const long long W_1362 = 10995125747712;
// N_GEN 2710 osa.lst:2837 OBJECT 0240000044100000 [PROVED]
static const long long W_1363 = 10995180830720;
// N_GEN 2712 osa.lst:2839 OBJECT 0240000366200000 [PROVED]
static const long long W_1364 = 263899967062015;
// N_GEN 2714 osa.lst:2841 OBJECT 7400177762577777 [PROVED]
static const long long W_1365 = 226797301694465;
// N_GEN 2716 osa.lst:2843 OBJECT 6344253446500001 [PROVED]
static const long long W_1366 = 281222954222936;
// N_GEN 2718 osa.lst:2845 OBJECT 7774252222402530 [PROVED]
static const long long W_1367 = 65977073598464;
// N_GEN 2720 osa.lst:2847 OBJECT 1700057402200000 [PROVED]
static const long long W_1368 = 2199241482280;
// N_GEN 2722 osa.lst:2850 OBJECT 0040001500360050 [PROVED]
static const long long W_1369 = 88854304130385;
// N_GEN 2724 osa.lst:2852 OBJECT 2415000117002521 [PROVED]
static const long long W_1370 = 549761056768;
// N_GEN 2726 osa.lst:2854 OBJECT 0010000024000000 [PROVED]
static const long long W_1371 = 87960947589120;
// N_GEN 2728 osa.lst:2856 OBJECT 2400000102200000 [PROVED]
static const long long W_1372 = 62696384495616;
// N_GEN 2729 osa.lst:2858 OBJECT 1620264356400000 [PROVED]
static const long long W_1373 = 81365095285752;
// N_GEN 2731 osa.lst:2860 OBJECT 2240011146401770 [PROVED]
static const long long W_1374 = 62695731232768;
// N_GEN 2733 osa.lst:2862 OBJECT 1620257462400000 [PROVED]
static const long long W_1375 = 551515097491;
// N_GEN 2735 osa.lst:2864 OBJECT 0010015067104623 [TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_1376 = 63248856154112;
// N_GEN 2737 osa.lst:2866 OBJECT 1630310546500000 [PROVED]
static const long long W_1377 = 10995176079360;
// N_GEN 2739 osa.lst:2868 OBJECT 0240000344100000 [PROVED]
static const long long W_1378 = 64894355963904;
// N_GEN 2741 osa.lst:2870 OBJECT 1660254502200000 [PROVED]
static const long long W_1379 = 2199183720448;
// N_GEN 2742 osa.lst:2872 OBJECT 0040001144100000 [PROVED]
static const long long W_1380 = 620458902883;
// N_GEN 2744 osa.lst:2876 OBJECT 0011016616702543 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_1381 = 2336555585536;
// N_GEN 2746 osa.lst:2878 OBJECT 0042000544150000 [PROVED]
static const long long W_1382 = 158329679675392;
// N_GEN 2748 osa.lst:2880 OBJECT 4400000024100000 [PROVED]
static const long long W_1383 = 5034378002432;
// N_GEN 2750 osa.lst:2882 OBJECT 0111205024000000 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_1384 = 224300372656128;
// N_GEN 2752 osa.lst:2884 OBJECT 6300000002200000 [PROVED]
static const long long W_1385 = 123695712473374;
// N_GEN 2753 osa.lst:2886 OBJECT 3410004700110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_1386 = 2199258157168;
// N_GEN 2755 osa.lst:2888 OBJECT 0040001600050160 [PROVED]
static const long long W_1387 = 64892542141804;
// N_GEN 2757 osa.lst:2890 OBJECT 1660237073042554 [PROVED]
static const long long W_1388 = 549759747440;
// N_GEN 2759 osa.lst:2892 OBJECT 0010000017002560 [PROVED]
static const long long W_1389 = 549759747440;
// N_GEN 2761 osa.lst:2894 OBJECT 0010000017002560 [PROVED]
static const long long W_1390 = 549759747477;
// N_GEN 2763 osa.lst:2896 OBJECT 0010000017002625 [PROVED]
static const long long W_1391 = 65994118692864;
// N_GEN 2765 osa.lst:2898 OBJECT 1700256400100000 [PROVED]
static const long long W_1392 = 62693918408704;
// N_GEN 2767 osa.lst:2900 OBJECT 1620242057100000 [PROVED]
static const long long W_1393 = 123711574299609;
// N_GEN 2769 osa.lst:2902 OBJECT 3410173034151731 [PROVED]
static const long long W_1394 = 64892527247360;
// N_GEN 2771 osa.lst:2904 OBJECT 1660237002200000 [PROVED]
static const long long W_1395 = 275175085704255;
// N_GEN 2773 osa.lst:2907 OBJECT 7644246117002077 [PROVED]
static const long long W_1396 = 11012300374018;
// N_GEN 2776 osa.lst:2910 OBJECT 0240200020100002 [PROVED]
static const long long W_1397 = 10995174998016;
// N_GEN 2778 osa.lst:2912 OBJECT 0240000340000000 [PROVED]
static const long long W_1398 = 2336562995222;
// N_GEN 2780 osa.lst:2914 OBJECT 0042000600360026 [PROVED]
static const long long W_1399 = 141630849941504;
// N_GEN 2782 osa.lst:2916 OBJECT 4015000040000000 [PROVED]
static const long long W_1400 = 81365225734210;
// N_GEN 2784 osa.lst:2918 OBJECT 2240012130100102 [PROVED]
static const long long W_1401 = 53698670626482;
// N_GEN 2786 osa.lst:2920 OBJECT 1415326214003262 [PROVED]
static const long long W_1402 = 133041858674688;
// N_GEN 2788 osa.lst:2922 OBJECT 3620007056400000 [PROVED]
static const long long W_1403 = 65994270244864;
// N_GEN 2790 osa.lst:2924 OBJECT 1700257502200000 [PROVED]
static const long long W_1404 = 551515097479;
// N_GEN 2792 osa.lst:2927 OBJECT 0010015067104607 [TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_1405 = 70918511673357;
// N_GEN 2794 osa.lst:2929 OBJECT 2010000054440015 [PROVED]
static const long long W_1406 = 55250694766592;
// N_GEN 2796 osa.lst:2931 OBJECT 1444001602200000 [PROVED]
static const long long W_1407 = 247184610033702;
// N_GEN 2800 osa.lst:2936 OBJECT 7015004670000046 [PROVED]
static const long long W_1408 = 246867319029760;
// N_GEN 2802 osa.lst:2938 OBJECT 7010310666700000 [PROVED]
static const long long W_1409 = 554654814299;
// N_GEN 2804 osa.lst:2942 OBJECT 0010044400150133 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1410 = 4913628742;
// N_GEN 2806 osa.lst:2944 OBJECT 0000044470003106 [TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_1411 = 578610528261;
// N_GEN 2808 osa.lst:2946 OBJECT 0010326770000005 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_1412 = 246869114486787;
// N_GEN 2810 osa.lst:2948 OBJECT 7010326170000003 [PROVED]
static const long long W_1413 = 241892558700544;
// N_GEN 2812 osa.lst:2950 OBJECT 6700000002200000 [PROVED]
static const long long W_1414 = 246858916167694;
// N_GEN 2814 osa.lst:2953 OBJECT 7010212200400016 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_1415 = 246867873027756;
// N_GEN 2816 osa.lst:2955 OBJECT 7010314770153254 [PROVED]
static const long long W_1416 = 246319274395760;
// N_GEN 2818 osa.lst:2957 OBJECT 7000325466404160 [TESTED] N2 R:
// +ДИСП70/НЕТСО=004160 +extra 00000
static const long long W_1417 = 259508367065088;
// N_GEN 2820 osa.lst:2959 OBJECT 7300260002200000 [PROVED]
static const long long W_1418 = 123695712473201;
// N_GEN 2824 osa.lst:2964 OBJECT 3410004700110161 [PROVED]
static const long long W_1419 = 65445074863065;
// N_GEN 2826 osa.lst:2966 OBJECT 1670263634101731 [PROVED]
static const long long W_1420 = 2062262784984;
// N_GEN 2828 osa.lst:2968 OBJECT 0036005034151730 [PROVED]
static const long long W_1421 = 87960954373081;
// N_GEN 2830 osa.lst:2970 OBJECT 2400000134101731 [PROVED]
static const long long W_1422 = 2199258169344;
// N_GEN 2832 osa.lst:2972 OBJECT 0040001600100000 [PROVED]
static const long long W_1423 = 11012310827008;
// N_GEN 2834 osa.lst:2974 OBJECT 0240200070000000 [PROVED]
static const long long W_1424 = 10995178800531;
// N_GEN 2836 osa.lst:2976 OBJECT 0240000356402623 [PROVED]
static const long long W_1425 = 169341824401480;
// N_GEN 2838 osa.lst:2978 OBJECT 4640176722400110 [PROVED]
static const long long W_1426 = 55319367255390;
// N_GEN 2840 osa.lst:2980 OBJECT 1445001317002536 [PROVED]
static const long long W_1427 = 123695712559192;
// N_GEN 2842 osa.lst:2982 OBJECT 3410004700360130 [PROVED]
static const long long W_1428 = 135790382022712;
// N_GEN 2844 osa.lst:2984 OBJECT 3670005137000070 [PROVED]
static const long long W_1429 = 11012300374018;
// N_GEN 2846 osa.lst:2986 OBJECT 0240200020100002 [PROVED]
static const long long W_1430 = 10995169797740;
// N_GEN 2848 osa.lst:2988 OBJECT 0240000314123154 [PROVED]
static const long long W_1431 = 65442288369688;
// N_GEN 2850 osa.lst:2990 OBJECT 1670237026400030 [PROVED]
static const long long W_1432 = 62693918408704;
// N_GEN 2852 osa.lst:2992 OBJECT 1620242057100000 [PROVED]
static const long long W_1433 = 64892526690304;
// N_GEN 2854 osa.lst:2994 OBJECT 1660237000100000 [PROVED]
static const long long W_1434 = 123161811747840;
// N_GEN 2856 osa.lst:2996 OBJECT 3400173002402000 [PROVED]
static const long long W_1435 = 70918517424131;
// N_GEN 2858 osa.lst:2998 OBJECT 2010000102400003 [PROVED]
static const long long W_1436 = 620458149480;
// N_GEN 2860 osa.lst:3000 OBJECT 0011016614003150 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_1437 = 64892530591015;
// N_GEN 2862 osa.lst:3002 OBJECT 1660237017002447 [PROVED]
static const long long W_1438 = 123711583805488;
// N_GEN 2864 osa.lst:3006 OBJECT 3410173100360060 [PROVED]
static const long long W_1439 = 88854288662528;
// N_GEN 2866 osa.lst:3008 OBJECT 2415000024000000 [PROVED]
static const long long W_1440 = 133041858674688;
// N_GEN 2868 osa.lst:3010 OBJECT 3620007056400000 [PROVED]
static const long long W_1441 = 169341857955914;
// N_GEN 2870 osa.lst:3012 OBJECT 4640177122400112 [PROVED]
static const long long W_1442 = 65993750151168;
// N_GEN 2872 osa.lst:3014 OBJECT 1700253602200000 [PROVED]
static const long long W_1443 = 123695712473201;
// N_GEN 2873 osa.lst:3016 OBJECT 3410004700110161 [PROVED]
static const long long W_1444 = 135240622015891;
// N_GEN 2875 osa.lst:3018 OBJECT 3660005117002623 [PROVED]
static const long long W_1445 = 568730976270;
// N_GEN 2883 osa.lst:3026 OBJECT 0010215300400016 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_1446 = 1892350428734;
// N_GEN 2885 osa.lst:3028 OBJECT 0033423070003076 [PROVED]
static const long long W_1447 = 246935873849473;
// N_GEN 2887 osa.lst:3030 OBJECT 7011307502604201 [TESTED] N2 R:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_1448 = 1305670189071;
// N_GEN 2889 osa.lst:3032 OBJECT 0023000000400017 [PROVED]
static const long long W_1449 = 264433653817459;
// N_GEN 2891 osa.lst:3034 OBJECT 7410010200120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_1450 = 1857992327168;
// N_GEN 2893 osa.lst:3036 OBJECT 0033023076200000 [PROVED]
static const long long W_1451 = 259508551614464;
// N_GEN 2895 osa.lst:3038 OBJECT 7300261302200000 [PROVED]
static const long long W_1452 = 15467964;
// N_GEN 2897 osa.lst:3041 OBJECT 0000000073002674 [PROVED]
static const long long W_1453 = 15467964;
// N_GEN 2899 osa.lst:3043 OBJECT 0000000073002674 [PROVED]
static const long long W_1454 = 15467964;
// N_GEN 2901 osa.lst:3045 OBJECT 0000000073002674 [PROVED]
static const long long W_1455 = 15467964;
// N_GEN 2903 osa.lst:3047 OBJECT 0000000073002674 [PROVED]
static const long long W_1456 = 15467964;
// N_GEN 2905 osa.lst:3049 OBJECT 0000000073002674 [PROVED]
static const long long W_1457 = 15467964;
// N_GEN 2907 osa.lst:3051 OBJECT 0000000073002674 [PROVED]
static const long long W_1458 = 15467972;
// N_GEN 2909 osa.lst:3053 OBJECT 0000000073002704 [PROVED]
static const long long W_1459 = 15467964;
// N_GEN 2911 osa.lst:3055 OBJECT 0000000073002674 [PROVED]
static const long long W_1460 = 15467964;
// N_GEN 2913 osa.lst:3057 OBJECT 0000000073002674 [PROVED]
static const long long W_1461 = 15467967;
// N_GEN 2915 osa.lst:3059 OBJECT 0000000073002677 [PROVED]
static const long long W_1462 = 15467964;
// N_GEN 2917 osa.lst:3061 OBJECT 0000000073002674 [PROVED]
static const long long W_1463 = 15467964;
// N_GEN 2919 osa.lst:3063 OBJECT 0000000073002674 [PROVED]
static const long long W_1464 = 15467975;
// N_GEN 2921 osa.lst:3065 OBJECT 0000000073002707 [PROVED]
static const long long W_1465 = 1857790150076;
// N_GEN 2923 osa.lst:3067 OBJECT 0033021473002674 [PROVED]
static const long long W_1466 = 15467964;
// N_GEN 2925 osa.lst:3071 OBJECT 0000000073002674 [PROVED]
static const long long W_1467 = 15467964;
// N_GEN 2927 osa.lst:3073 OBJECT 0000000073002674 [PROVED]
static const long long W_1468 = 549873291335;
// N_GEN 2929 osa.lst:3075 OBJECT 0010000700110107 [PROVED]
static const long long W_1469 = 258959262910014;
// N_GEN 2931 osa.lst:3077 OBJECT 7270264670103076 [PROVED]
static const long long W_1470 = 13228112086438;
// N_GEN 2933 osa.lst:3079 OBJECT 0300375073002646 [TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_1471 = 246840847020146;
// N_GEN 2935 osa.lst:3081 OBJECT 7010003500130162 [PROVED]
static const long long W_1472 = 620536791069;
// N_GEN 2937 osa.lst:3083 OBJECT 0011017270000035 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_1473 = 1857606942787;
// N_GEN 2939 osa.lst:3085 OBJECT 0033020200100103 [PROVED]
static const long long W_1474 = 256210483412992;
// N_GEN 2941 osa.lst:3087 OBJECT 7220264666400000 [PROVED]
static const long long W_1475 = 259508350287872;
// N_GEN 2943 osa.lst:3089 OBJECT 7300257702200000 [PROVED]
static const long long W_1476 = 246868562980978;
// N_GEN 2944 osa.lst:3091 OBJECT 7010322100130162 [PROVED]
static const long long W_1477 = 620536792721;
// N_GEN 2946 osa.lst:3093 OBJECT 0011017270003221 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_1478 = 1857790150076;
// N_GEN 2948 osa.lst:3095 OBJECT 0033021473002674 [PROVED]
static const long long W_1479 = 246867153690735;
// N_GEN 2950 osa.lst:3097 OBJECT 7010307500120157 [PROVED]
static const long long W_1480 = 246317397946524;
// N_GEN 2952 osa.lst:3099 OBJECT 7000307500330234 [PROVED]
static const long long W_1481 = 246867152274854;
// N_GEN 2954 osa.lst:3101 OBJECT 7010307472602646 [PROVED]
static const long long W_1482 = 550912132546;
// N_GEN 2956 osa.lst:3103 OBJECT 0010010473002702 [PROVED]
static const long long W_1483 = 53354972579398;
// N_GEN 2960 osa.lst:3107 OBJECT 1410325414003106 [PROVED]
static const long long W_1484 = 12134409864876;
// N_GEN 2962 osa.lst:3109 OBJECT 0260450314103254 [TESTED] N2 L:
// +ДИСП70/ВИСП16=004503 +extra 00000
static const long long W_1485 = 619670341075;
// N_GEN 2964 osa.lst:3111 OBJECT 0011010716602723 [PROVED]
static const long long W_1486 = 53492411532972;
// N_GEN 2966 osa.lst:3113 OBJECT 1412325414003254 [PROVED]
static const long long W_1487 = 53326951534668;
// N_GEN 2968 osa.lst:3115 OBJECT 1410004600150114 [PROVED]
static const long long W_1488 = 52777198847591;
// N_GEN 2970 osa.lst:3117 OBJECT 1400004614103147 [PROVED]
static const long long W_1489 = 894544420935;
// N_GEN 2972 osa.lst:3119 OBJECT 0015010700120107 [PROVED]
static const long long W_1490 = 52804059856936;
// N_GEN 2974 osa.lst:3121 OBJECT 1400314716600050 [PROVED]
static const long long W_1491 = 10995173556224;
// N_GEN 2976 osa.lst:3123 OBJECT 0240000332400000 [PROVED]
static const long long W_1492 = 81368411014307;
// N_GEN 2978 osa.lst:3125 OBJECT 2240041717002243 [TESTED] N2 L:
// +ОСАНЕР/G10417=010417 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
static const long long W_1493 = 52802915176779;
// N_GEN 2984 osa.lst:3131 OBJECT 1400304300110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_1494 = 2062607843334;
// N_GEN 2986 osa.lst:3133 OBJECT 0036007500400006 [PROVED]
static const long long W_1495 = 53352671076418;
// N_GEN 2988 osa.lst:3137 OBJECT 1410304300360102 [PROVED]
static const long long W_1496 = 2199060547043;
// N_GEN 2990 osa.lst:3139 OBJECT 0040000216202743 [PROVED]
static const long long W_1497 = 35734134317120;
// N_GEN 2992 osa.lst:3141 OBJECT 1010000030360100 [PROVED]
static const long long W_1498 = 624494903296;
// N_GEN 2994 osa.lst:3143 OBJECT 0011054663000000 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_1499 = 52802915795971;
// N_GEN 3000 osa.lst:3149 OBJECT 1400304302402003 [PROVED]
static const long long W_1500 = 620388024324;
// N_GEN 3002 osa.lst:3151 OBJECT 0011016200400004 [PROVED]
static const long long W_1501 = 53352671076417;
// N_GEN 3004 osa.lst:3153 OBJECT 1410304300360101 [PROVED]
static const long long W_1502 = 19546080397;
// N_GEN 3006 osa.lst:3155 OBJECT 0000221502302215 [TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_1503 = 53351597334624;
// N_GEN 3008 osa.lst:3157 OBJECT 1410274300360140 [PROVED]
static const long long W_1504 = 62697300164608;
// N_GEN 3010 osa.lst:3159 OBJECT 1620273223400000 [PROVED]
static const long long W_1505 = 2062796195290;
// N_GEN 3012 osa.lst:3161 OBJECT 0036011017002732 [PROVED]
static const long long W_1506 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1507 = 265901677940495;
// N_GEN 3015 osa.lst:3164 OBJECT 7435301703607417 [PROVED]
static const long long W_1508 = 268220960280335;
// N_GEN 3016 osa.lst:3165 OBJECT 7477101703607417 [PROVED]
static const long long W_1509 = 270428573470479;
// N_GEN 3017 osa.lst:3166 OBJECT 7537201703607417 [PROVED]
static const long long W_1510 = 272636186660623;
// N_GEN 3018 osa.lst:3167 OBJECT 7577301703607417 [PROVED]
static const long long W_1511 = 274843799850767;
// N_GEN 3019 osa.lst:3168 OBJECT 7637401703607417 [PROVED]
static const long long W_1512 = 105888376388879;
// N_GEN 3020 osa.lst:3169 OBJECT 3004701703676417 [PROVED]
static const long long W_1513 = 118064608644879;
// N_GEN 3021 osa.lst:3170 OBJECT 3266041703607417 [PROVED]
static const long long W_1514 = 70691119369999;
// N_GEN 3022 osa.lst:3171 OBJECT 2004541703607417 [PROVED]
static const long long W_1515 = 137185803046671;
// N_GEN 3023 osa.lst:3172 OBJECT 3714241703607417 [PROVED]
static const long long W_1516 = 102585546510095;
// N_GEN 3024 osa.lst:3173 OBJECT 2724641703607417 [PROVED]
static const long long W_1517 = 138933854736143;
// N_GEN 3025 osa.lst:3174 OBJECT 3745601703607417 [PROVED]
static const long long W_1518 = 81767840026383;
// N_GEN 3026 osa.lst:3175 OBJECT 2245701703607417 [PROVED]
static const long long W_1519 = 101541869457167;
// N_GEN 3027 osa.lst:3176 OBJECT 2705501703607417 [PROVED]
static const long long W_1520 = 137976077029135;
// N_GEN 3028 osa.lst:3177 OBJECT 3727641703607417 [PROVED]
static const long long W_1521 = 84091417333519;
// N_GEN 3029 osa.lst:3178 OBJECT 2307541703607417 [PROVED]
static const long long W_1522 = 134613117636367;
// N_GEN 3030 osa.lst:3179 OBJECT 3646701703607417 [PROVED]
static const long long W_1523 = 205338344099599;
// N_GEN 3031 osa.lst:3180 OBJECT 5654041703607417 [PROVED]
static const long long W_1524 = 210840197205775;
// N_GEN 3032 osa.lst:3181 OBJECT 5774101703607417 [PROVED]
static const long long W_1525 = 217411480915727;
// N_GEN 3033 osa.lst:3182 OBJECT 6133601605607417 [PROVED]
static const long long W_1526 = 275893046612509;
// N_GEN 3034 osa.lst:3183 OBJECT 7656613302411035 [PROVED]
static const long long W_1527 = 225172503072593;
// N_GEN 3035 osa.lst:3184 OBJECT 6314541703607521 [PROVED]
static const long long W_1528 = 227401591099151;
// N_GEN 3036 osa.lst:3185 OBJECT 6355101703607417 [PROVED]
static const long long W_1529 = 220814319816463;
// N_GEN 3037 osa.lst:3186 OBJECT 6215212706007417 [PROVED]
static const long long W_1530 = 242813075067673;
// N_GEN 3038 osa.lst:3187 OBJECT 6715312305411431 [PROVED]
static const long long W_1531 = 215328438029323;
// N_GEN 3039 osa.lst:3188 OBJECT 6075341703606013 [PROVED]
static const long long W_1532 = 259360442748687;
// N_GEN 3040 osa.lst:3189 OBJECT 7276141703607417 [PROVED]
static const long long W_1533 = 254803448893199;
// N_GEN 3041 osa.lst:3190 OBJECT 7173701503607417 [PROVED]
static const long long W_1534 = 280080456505876;
// N_GEN 3042 osa.lst:3191 OBJECT 7753552007455024 [PROVED]
static const long long W_1535 = 279254731263759;
// N_GEN 3043 osa.lst:3192 OBJECT 7737541703607417 [PROVED]
static const long long W_1536 = 262710517239567;
// N_GEN 3044 osa.lst:3193 OBJECT 7356741703607417 [PROVED]
static const long long W_1537 = 203392943066895;
// N_GEN 3045 osa.lst:3194 OBJECT 5617603407607417 [PROVED]
static const long long W_1538 = 216453904407313;
// N_GEN 3046 osa.lst:3195 OBJECT 6115643205215421 [PROVED]
static const long long W_1539 = 219653470097167;
// N_GEN 3047 osa.lst:3196 OBJECT 6174301703607417 [PROVED]
static const long long W_1540 = 230661471276815;
// N_GEN 3048 osa.lst:3197 OBJECT 6434441703607417 [PROVED]
static const long long W_1541 = 235102467460879;
// N_GEN 3049 osa.lst:3198 OBJECT 6535141703607417 [PROVED]
static const long long W_1542 = 239521988808463;
// N_GEN 3050 osa.lst:3201 OBJECT 6635401703607417 [PROVED]
static const long long W_1543 = 251659566386959;
// N_GEN 3051 osa.lst:3202 OBJECT 7116101703607417 [PROVED]
static const long long W_1544 = 253871474544399;
// N_GEN 3052 osa.lst:3203 OBJECT 7156241703607417 [PROVED]
static const long long W_1545 = 120847747452687;
// N_GEN 3053 osa.lst:3204 OBJECT 3336441703607417 [PROVED]
static const long long W_1546 = 121272949214991;
// N_GEN 3054 osa.lst:3205 OBJECT 3344601703607417 [PROVED]
static const long long W_1547 = 88437924237071;
// N_GEN 3055 osa.lst:3206 OBJECT 2406741703607417 [PROVED]
static const long long W_1548 = 105536189042447;
// N_GEN 3056 osa.lst:3207 OBJECT 2777601703607417 [PROVED]
static const long long W_1549 = 138951034605327;
// N_GEN 3057 osa.lst:3208 OBJECT 3746001703607417 [PROVED]
static const long long W_1550 = 100519667240719;
// N_GEN 3058 osa.lst:3209 OBJECT 2666601703607417 [PROVED]
static const long long W_1551 = 120809092747023;
// N_GEN 3059 osa.lst:3210 OBJECT 3336001703607417 [PROVED]
static const long long W_1552 = 87329822674703;
// N_GEN 3060 osa.lst:3211 OBJECT 2366641703607417 [PROVED]
static const long long W_1553 = 70644530220861;
// N_GEN 3061 osa.lst:3212 OBJECT 2004006610207475 [PROVED]
static const long long W_1554 = 70644212698916;
// N_GEN 3062 osa.lst:3213 OBJECT 2004004315007444 [PROVED]
static const long long W_1555 = 70644446404623;
// N_GEN 3063 osa.lst:3214 OBJECT 2004006110420017 [PROVED]
static const long long W_1556 = 70644716807487;
// N_GEN 3064 osa.lst:3215 OBJECT 2004010120022477 [PROVED]
static const long long W_1557 = 70644294173229;
// N_GEN 3065 osa.lst:3216 OBJECT 2004005003641055 [PROVED]
static const long long W_1558 = 70643876564777;
// N_GEN 3066 osa.lst:3217 OBJECT 2004001712607451 [PROVED]
static const long long W_1559 = 70644765704975;
// N_GEN 3067 osa.lst:3218 OBJECT 2004010412441417 [PROVED]
static const long long W_1560 = 70644430423340;
// N_GEN 3068 osa.lst:3219 OBJECT 2004006013442454 [PROVED]
static const long long W_1561 = 70643874744134;
// N_GEN 3069 osa.lst:3220 OBJECT 2004001703643506 [PROVED]
static const long long W_1562 = 70644965260847;
// N_GEN 3070 osa.lst:3221 OBJECT 2004012003637057 [PROVED]
static const long long W_1563 = 70644465667928;
// N_GEN 3071 osa.lst:3222 OBJECT 2004006222007530 [PROVED]
static const long long W_1564 = 70644516211273;
// N_GEN 3072 osa.lst:3223 OBJECT 2004006522645111 [PROVED]
static const long long W_1565 = 70644478725171;
// N_GEN 3073 osa.lst:3224 OBJECT 2004006303646063 [PROVED]
static const long long W_1566 = 70644599033638;
// N_GEN 3074 osa.lst:3225 OBJECT 2004007216607446 [PROVED]
static const long long W_1567 = 70643672547584;
// N_GEN 3075 osa.lst:3226 OBJECT 2004000300400400 [PROVED]
static const long long W_1568 = 70643739919620;
// N_GEN 3076 osa.lst:3227 OBJECT 2004000701402404 [PROVED]
static const long long W_1569 = 23365564172552;
// N_GEN 3077 osa.lst:3228 OBJECT 0524007011604410 [PROVED]
static const long long W_1570 = 70643877361980;
// N_GEN 3078 osa.lst:3229 OBJECT 2004001715634474 [PROVED]
static const long long W_1571 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1572 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1573 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1574 = 68785537024;
// N_GEN 3080 osa.lst:3231 OBJECT 0001000374000000 [PROVED]
static const long long W_1575 = 60195602432;
// N_GEN 3081 osa.lst:3232 OBJECT 0000700374000000 [PROVED]
static const long long W_1576 = 10267656208;
// N_GEN 3082 osa.lst:3233 OBJECT 0000114400000020 [PROVED]
static const long long W_1577 = 15300821008;
// N_GEN 3083 osa.lst:3234 OBJECT 0000162000000020 [PROVED]
static const long long W_1578 = 14713618448;
// N_GEN 3084 osa.lst:3235 OBJECT 0000155500000020 [PROVED]
static const long long W_1579 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1580 = 281474976710640;
// N_GEN 3086 osa.lst:3237 OBJECT 7777777777777760 [PROVED]
static const long long W_1581 = 281474976710624;
// N_GEN 3087 osa.lst:3238 OBJECT 7777777777777740 [PROVED]
static const long long W_1582 = 11307843600;
// N_GEN 3088 osa.lst:3239 OBJECT 0000124200000020 [PROVED]
static const long long W_1583 = 47310700544;
// N_GEN 3089 osa.lst:3240 OBJECT 0000540374000000 [PROVED]
static const long long W_1584 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1585 = 43015733248;
// N_GEN 3091 osa.lst:3242 OBJECT 0000500374000000 [PROVED]
static const long long W_1586 = 66060288;
// N_GEN 3092 osa.lst:3243 OBJECT 0000000374000000 [PROVED]
static const long long W_1587 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1588 = 15955132416;
// N_GEN 3094 osa.lst:3245 OBJECT 0000166700000000 [PROVED]
static const long long W_1589 = 16240345088;
// N_GEN 3095 osa.lst:3246 OBJECT 0000171000000000 [PROVED]
static const long long W_1590 = 51605667840;
// N_GEN 3096 osa.lst:3247 OBJECT 0000600374000000 [PROVED]
static const long long W_1591 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1592 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1593 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1594 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1595 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1596 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1597 = 65472;
// N_GEN 3103 osa.lst:3254 OBJECT 0000000000177700 [PROVED]
static const long long W_1598 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1599 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1600 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1601 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1602 = 281470681808895;
// N_GEN 3108 osa.lst:3259 OBJECT 7777740000177777 [PROVED]
static const long long W_1603 = 549755813887;
// N_GEN 3109 osa.lst:3260 OBJECT 0007777777777777 [PROVED]
static const long long W_1604 = 1095216660480;
// N_GEN 3110 osa.lst:3261 OBJECT 0017740000000000 [PROVED]
static const long long W_1605 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1606 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1607 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1608 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1609 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1610 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1611 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1612 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1613 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1614 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1615 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1616 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1617 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1618 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1619 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1620 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1621 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1622 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1623 = 16742;
// N_GEN 3113 osa.lst:3266 OBJECT 0000000000040546 [PROVED]
static const long long W_1624 = 69269232549888;
// N_GEN 3114 osa.lst:3267 OBJECT 1760000000000000 [PROVED]
static const long long W_1625 = 281470681743360;
// N_GEN 3115 osa.lst:3268 OBJECT 7777740000000000 [PROVED]
static const long long W_1626 = 1048064;
// N_GEN 3116 osa.lst:3269 OBJECT 0000000003777000 [PROVED]
static const long long W_1627 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1628 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1629 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1630 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1631 = 261;
// N_GEN 3120 osa.lst:3273 OBJECT 0000000000000405 [PROVED]
static const long long W_1632 = 252645135;
// N_GEN 3121 osa.lst:3274 OBJECT 0000001703607417 [PROVED]
static const long long W_1633 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1634 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1635 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1636 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1637 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1638 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1639 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1640 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1641 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1642 = 21;
// N_GEN 3130 osa.lst:3283 OBJECT 0000000000000025 [PROVED]
static const long long W_1643 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1644 = 164435483743447;
// N_GEN 3132 osa.lst:3285 OBJECT 4530663646152327 [PROVED]
static const long long W_1645 = 623981056;
// N_GEN 3133 osa.lst:3286 OBJECT 0000004514231000 [PROVED]
static const long long W_1646 = 790639402;
// N_GEN 3134 osa.lst:3287 OBJECT 0000005710031452 [PROVED]
static const long long W_1647 = 114;
// N_GEN 3135 osa.lst:3288 OBJECT 0000000000000162 [PROVED]
static const long long W_1648 = 140738112332800;
// N_GEN 3136 osa.lst:3289 OBJECT 4000004514222000 [PROVED]
static const long long W_1649 = 22;
// N_GEN 3137 osa.lst:3290 OBJECT 0000000000000026 [PROVED]
static const long long W_1650 = 281474976645120;
// N_GEN 3138 osa.lst:3291 OBJECT 7777777777600000 [PROVED]
static const long long W_1651 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1652 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1653 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1654 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1655 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1656 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1657 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1658 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1659 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1660 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1661 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1662 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1663 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1664 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1665 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1666 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1667 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1668 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1669 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1670 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1671 = 1536;
// N_GEN 3140 osa.lst:3293 OBJECT 0000000000003000 [PROVED]
static const long long W_1672 = 70644700037141;
// N_GEN 3141 osa.lst:3294 OBJECT 2004010020040025 [PROVED]
static const long long W_1673 = 126988;
// N_GEN 3142 osa.lst:3295 OBJECT 0000000000370014 [PROVED]
static const long long W_1674 = 148434810317824;
// N_GEN 3143 osa.lst:3296 OBJECT 4160005411026000 [PROVED]
static const long long W_1675 = 214405507984384;
// N_GEN 3144 osa.lst:3297 OBJECT 6060005411026000 [PROVED]
static const long long W_1676 = 219903066123264;
// N_GEN 3145 osa.lst:3298 OBJECT 6200005411026000 [PROVED]
static const long long W_1677 = 4321292;
// N_GEN 3146 osa.lst:3299 OBJECT 0000000020370014 [PROVED]
static const long long W_1678 = 281474959933440;
// N_GEN 3147 osa.lst:3300 OBJECT 7777777700000000 [PROVED]
static const long long W_1679 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1680 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1681 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1682 = 4294966272;
// N_GEN 3150 osa.lst:3303 OBJECT 0000037777776000 [PROVED]
static const long long W_1683 = 1044480;
// N_GEN 3151 osa.lst:3304 OBJECT 0000000003770000 [PROVED]
static const long long W_1684 = 33;
// N_GEN 3152 osa.lst:3305 OBJECT 0000000000000041 [PROVED]
static const long long W_1685 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1686 = 8388608;
// N_GEN 3154 osa.lst:3307 OBJECT 0000000040000000 [PROVED]
static const long long W_1687 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1688 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1689 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1690 = 7696581394432;
// N_GEN 3157 osa.lst:3310 OBJECT 0160000000000000 [PROVED]
static const long long W_1691 = 280375465082880;
// N_GEN 3158 osa.lst:3311 OBJECT 7760000000000000 [PROVED]
static const long long W_1692 = 62914560;
// N_GEN 3159 osa.lst:3312 OBJECT 0000000360000000 [PROVED]
static const long long W_1693 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1694 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1695 = 140733193388032;
// N_GEN 3162 osa.lst:3315 OBJECT 3777740000000000 [PROVED]
static const long long W_1696 = 140737471578112;
// N_GEN 3163 osa.lst:3316 OBJECT 3777777700000000 [PROVED]
static const long long W_1697 = 140737354137600;
// N_GEN 3164 osa.lst:3317 OBJECT 3777777000000000 [PROVED]
static const long long W_1698 = 131941395333120;
// N_GEN 3165 osa.lst:3318 OBJECT 3600000000000000 [PROVED]
static const long long W_1699 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1700 = 3840;
// N_GEN 3167 osa.lst:3320 OBJECT 0000000000007400 [PROVED]
static const long long W_1701 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1702 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1703 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1704 = 281474976710655;
// N_GEN 3171 osa.lst:3324 OBJECT 7777777777777777 [PROVED]
static const long long W_1705 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1706 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1707 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1708 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1709 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1710 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1711 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1712 = 124244813938687;
// N_GEN 3179 osa.lst:3334 OBJECT 3417777777777777 [PROVED]
static const long long W_1713 = 16424;
// N_GEN 3180 osa.lst:3335 OBJECT 0000000000040050 [PROVED]
static const long long W_1714 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1715 = 277076930200063;
// N_GEN 3182 osa.lst:3337 OBJECT 7700000000000777 [PROVED]
static const long long W_1716 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1717 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1718 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1719 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1720 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1721 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1722 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1723 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1724 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1725 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1726 = 8;
// N_GEN 3185 osa.lst:3340 OBJECT 0000000000000010 [PROVED]
static const long long W_1727 = 64;
// N_GEN 3186 osa.lst:3341 OBJECT 0000000000000100 [PROVED]
static const long long W_1728 = 256;
// N_GEN 3187 osa.lst:3342 OBJECT 0000000000000400 [PROVED]
static const long long W_1729 = 1024;
// N_GEN 3188 osa.lst:3343 OBJECT 0000000000002000 [PROVED]
static const long long W_1730 = 17592169267200;
// N_GEN 3189 osa.lst:3344 OBJECT 0377777700000000 [PROVED]
static const long long W_1731 = 140737354137600;
// N_GEN 3190 osa.lst:3345 OBJECT 3777777000000000 [PROVED]
static const long long W_1732 = 54057132898831;
// N_GEN 3191 osa.lst:3346 OBJECT 1422505015035017 [PROVED]
static const long long W_1733 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1734 = 211160675330;
// N_GEN 3193 osa.lst:3348 OBJECT 0003045212032002 [PROVED]
static const long long W_1735 = 211160675331;
// N_GEN 3194 osa.lst:3349 OBJECT 0003045212032003 [PROVED]
static const long long W_1736 = 54057132892984;
// N_GEN 3195 osa.lst:3350 OBJECT 1422505015021470 [PROVED]
static const long long W_1737 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1738 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1739 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1740 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1741 = 0;
// N_GEN osa.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "N^")) return 0xc5;
    if (!strcmp(tok, "W^")) return 0xcb;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "‾^")) return 0xcd;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 040000 ---
// GENERATED/FROM-LST osa.lst:23 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД В’0’
// СМ
// COMMENT-SOURCE osa.be:6 ! МОДУЛЬ УПРАВЛЕНИЯ ЕС АЦПУ
// COMMENT-SOURCE osa.be:7 В СОСНОВОМ БОРУ НАЗЫВАЛСЯ ЕСАЦПУ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 040001 ---
// GENERATED/FROM-LST osa.lst:24 N_GEN 0083 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЕЖ.АУ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 040002 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // === SECTION: D40003 ===
    // --- WORD 0003 @ 040003 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 040004 ---
// GENERATED/FROM-LST osa.lst:27 N_GEN 0086 КОМАНДА 00 00 40734 КОНК А(G40734)
// ВОЗМ.
// GENERATED/FROM-LST osa.lst:28 N_GEN 0087 КОМАНДА 00 00 00000 КОНК В’00000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004073400000000
    // TEXT _ G "^ _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: М21М27 ===
    // --- WORD 0005 @ 040005 ---
// GENERATED/FROM-LST osa.lst:29 N_GEN 0088 КОМАНДА 0000000201 302007 М21М27
// КОНД В’0000000201302007’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000201302007
    // TEXT _ _ 2 5 4^ 7
    emit_text_word(TEXT_02, f);
    // --- WORD 0006 @ 040006 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 040007 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 040010 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 040011 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 040012 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 040013 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 040014 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 040015 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 040016 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 040017 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 040020 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 040021 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 040022 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 040023 ---
// GENERATED/FROM-LST osa.lst:31 N_GEN 0090 КОМАНДА 0000000000 040000 КОНД
// П’0000F0’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040000
    // TEXT _ _ _ _ F _
    emit_text_word(TEXT_03, f);
    // --- WORD 0020 @ 040024 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 040025 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 040026 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 040027 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: D40030 ===
    // --- WORD 0024 @ 040030 ---
// GENERATED/FROM-LST osa.lst:33 N_GEN 0092 КОМАНДА 7777500000 000000 D40030
// КОНД В’7777500000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777500000000000
    emit_word(W_0024, f);
    // === SECTION: D40031 ===
    // --- WORD 0025 @ 040031 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: D40032 ===
    // --- WORD 0026 @ 040032 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: D40033 ===
    // --- WORD 0027 @ 040033 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 040034 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: D40035 ===
    // --- WORD 0029 @ 040035 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: D40036 ===
    // --- WORD 0030 @ 040036 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 040037 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: D40040 ===
    // --- WORD 0032 @ 040040 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 040041 ---
// GENERATED/FROM-LST osa.lst:40 N_GEN 0099 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: КУС720 ===
    // --- WORD 0034 @ 040042 ---
// GENERATED/FROM-LST osa.lst:41 N_GEN 0100 КОМАНДА 0000062000 400000 КУС720
// КОНД В’0000062000400000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000062000400000
    // TEXT _ 1 ⏨^ 2 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: D40043 ===
    // --- WORD 0035 @ 040043 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 040044 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: D40045 ===
    // --- WORD 0037 @ 040045 ---
// GENERATED/FROM-LST osa.lst:43 N_GEN 0102 КОМАНДА 7777777777 777777 D40045
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0037, f);
    // === SECTION: D40046 ===
    // --- WORD 0038 @ 040046 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: D40047 ===
    // --- WORD 0039 @ 040047 ---
// GENERATED/FROM-LST osa.lst:45 N_GEN 0104 КОМАНДА 0000037777 777777 D40047
// КОНД В’0000037777777777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0039, f);
    // === SECTION: G40050 ===
    // --- WORD 0040 @ 040050 ---
// GENERATED/FROM-LST osa.lst:48 N_GEN 0107 КОМАНДА 00 24 02003 G40050 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:49 N_GEN 0108 КОМАНДА 03 010 0046 40046 СЧ D40046
// COMMENT-SOURCE osa.be:32 М17 - вид работ
// PROVENANCE lst-code PROVED  OBJECT 0240200314100046
    // TEXT + 4 3 Р 0^ Ж
    emit_text_word(TEXT_06, f);
    // --- WORD 0041 @ 040051 ---
// GENERATED/FROM-LST osa.lst:50 N_GEN 0109 КОМАНДА 03 011 0030 40030 И D40030
// GENERATED/FROM-LST osa.lst:51 N_GEN 0110 КОМАНДА 03 26 02713 42713 ПО G42713
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411003016602713
    // TEXT Р ⏨^ ] Ь 5 W^
    emit_text_word(TEXT_07, f);
    // --- WORD 0042 @ 040052 ---
// GENERATED/FROM-LST osa.lst:52 N_GEN 0111 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:53 N_GEN 0112 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400017
    emit_word(W_0042, f);
    // --- WORD 0043 @ 040053 ---
// GENERATED/FROM-LST osa.lst:54 N_GEN 0113 КОМАНДА 03 000 0031 40031 ЗП D40031
// GENERATED/FROM-LST osa.lst:55 N_GEN 0114 КОМАНДА 03 23 03105 43105 МОД D43105
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003116303105
    // TEXT Р _ * Щ 6^ N
    emit_text_word(TEXT_08, f);
    // --- WORD 0044 @ 040054 ---
// GENERATED/FROM-LST osa.lst:56 N_GEN 0115 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST osa.lst:57 N_GEN 0116 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000074100102
    emit_word(W_0044, f);
    // --- WORD 0045 @ 040055 ---
// GENERATED/FROM-LST osa.lst:58 N_GEN 0117 КОМАНДА 03 012 0046 40046 НТЖ D40046
// GENERATED/FROM-LST osa.lst:59 N_GEN 0118 КОМАНДА 03 000 0046 40046 ЗП D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412004614000046
    // TEXT Р А^ Ж Р _ Ж
    emit_text_word(TEXT_09, f);
    // --- WORD 0046 @ 040056 ---
// GENERATED/FROM-LST osa.lst:60 N_GEN 0119 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:61 N_GEN 0120 КОМАНДА 17 30 40056 ПБ G40057-1(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000377040056
    // TEXT + _ 3 ␤^ F О
    emit_text_word(TEXT_10, f);
    // === SECTION: G40057 ===
    // --- WORD 0047 @ 040057 ---
// GENERATED/FROM-LST osa.lst:66 N_GEN 0125 КОМАНДА 02 24 00630 G40057 УИА
// G40630-О(М2)
// GENERATED/FROM-LST osa.lst:67 N_GEN 0126 КОМАНДА 03 30 00641 40641 ПБ G40641
// COMMENT-SOURCE osa.be:48 ** Переключатель работ системы БЭСМ-6 - АС-6
// COMMENT-SOURCE osa.be:49 ** в зависимости от типа внешнего  устройства
// PROVENANCE lst-code PROVED  OBJECT 1240063017000641
    // TEXT К 1 ]^ Э 1 Б^
    emit_text_word(TEXT_11, f);
    // === SECTION: G40060 ===
    // --- WORD 0048 @ 040060 ---
// GENERATED/FROM-LST osa.lst:68 N_GEN 0127 КОМАНДА 03 010 3147 43147 G40060 СЧ
// D43147
// GENERATED/FROM-LST osa.lst:69 N_GEN 0128 КОМАНДА 03 30 00704 40704 ПБ G40704
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410314717000704
    emit_word(W_0048, f);
    // === SECTION: G40061 ===
    // --- WORD 0049 @ 040061 ---
// GENERATED/FROM-LST osa.lst:70 N_GEN 0129 КОМАНДА 03 30 00740 40740 G40061 ПБ
// G40740
// GENERATED/FROM-LST osa.lst:71 N_GEN 0130 КОМАНДА 00 01 00000 КОНК В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700074000100000
    emit_word(W_0049, f);
    // === SECTION: G40062 ===
    // --- WORD 0050 @ 040062 ---
// GENERATED/FROM-LST osa.lst:72 N_GEN 0131 КОМАНДА 02 24 77774 G40062 УИА
// -4(М2)
// GENERATED/FROM-LST osa.lst:73 N_GEN 0132 КОМАНДА 03 30 01725 41725 ПБ G41725
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777417001725
    emit_word(W_0050, f);
    // === SECTION: G40063 ===
    // --- WORD 0051 @ 040063 ---
// GENERATED/FROM-LST osa.lst:74 N_GEN 0133 КОМАНДА 03 30 01715 41715 G40063 ПБ
// G41715
// GENERATED/FROM-LST osa.lst:75 N_GEN 0134 КОМАНДА 00 01 00000 КОНК В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700171500100000
    // TEXT Э 3 ‾^ _ 0^ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G40064 ===
    // --- WORD 0052 @ 040064 ---
// GENERATED/FROM-LST osa.lst:76 N_GEN 0135 КОМАНДА 02 24 00416 G40064 УИА
// G40416-О(М2)
// GENERATED/FROM-LST osa.lst:77 N_GEN 0136 КОМАНДА 03 30 00416 40416 ПБ G40416
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240041617000416
    // TEXT К 1 . Э 1 .
    emit_text_word(TEXT_13, f);
    // === SECTION: G40065 ===
    // --- WORD 0053 @ 040065 ---
// GENERATED/FROM-LST osa.lst:78 N_GEN 0137 КОМАНДА 02 24 00076 G40065 УИА
// G40076-О(М2)
// GENERATED/FROM-LST osa.lst:81 N_GEN 0138 КОМАНДА 03 30 00076 40076 ПБ G40076
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240007617000076
    // TEXT К _ Я Э _ Я
    emit_text_word(TEXT_14, f);
    // === SECTION: G40066 ===
    // --- WORD 0054 @ 040066 ---
// GENERATED/FROM-LST osa.lst:82 N_GEN 0139 КОМАНДА 02 24 00563 G40066 УИА
// G40563-О(М2)
// GENERATED/FROM-LST osa.lst:83 N_GEN 0140 КОМАНДА 03 30 00563 40563 ПБ G40563
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240056317000563
    emit_word(W_0054, f);
    // === SECTION: G40067 ===
    // --- WORD 0055 @ 040067 ---
// GENERATED/FROM-LST osa.lst:84 N_GEN 0141 КОМАНДА 00 010 0000  G40067 СЧ
// GENERATED/FROM-LST osa.lst:85 N_GEN 0142 КОМАНДА 03 30 00305 40305 ПБ G40305
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000017000305
    // TEXT _ 0^ _ Э _ N^
    emit_text_word(TEXT_15, f);
    // === SECTION: G40070 ===
    // --- WORD 0056 @ 040070 ---
// GENERATED/FROM-LST osa.lst:86 N_GEN 0143 КОМАНДА 02 24 02250 G40070 УИА
// G42250-О(М2)
// GENERATED/FROM-LST osa.lst:87 N_GEN 0144 КОМАНДА 03 30 02250 42250 ПБ G42250
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240225017002250
    emit_word(W_0056, f);
    // === SECTION: G40071 ===
    // --- WORD 0057 @ 040071 ---
// GENERATED/FROM-LST osa.lst:88 N_GEN 0145 КОМАНДА 03 30 01150 41150 G40071 ПБ
// G41150
// GENERATED/FROM-LST osa.lst:89 N_GEN 0146 КОМАНДА 00 01 00000 КОНК В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700115000100000
    emit_word(W_0057, f);
    // === SECTION: G40072 ===
    // --- WORD 0058 @ 040072 ---
// GENERATED/FROM-LST osa.lst:90 N_GEN 0147 КОМАНДА 00 24 02003 G40072 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:91 N_GEN 0148 КОМАНДА 03 30 01354 41354 ПБ G41354
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200317001354
    emit_word(W_0058, f);
    // === SECTION: G40073 ===
    // --- WORD 0059 @ 040073 ---
// GENERATED/FROM-LST osa.lst:92 N_GEN 0149 КОМАНДА 04 24 0000 G40073 УИА
// G10177-ОН(М4)
// GENERATED/FROM-LST osa.lst:93 N_GEN 0150 КОМАНДА 03 30 02243 42243 ПБ ВЫЗНЕР
// GENERATED/N2 L: +ОСАНЕР/G10177=010177 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240017717002243
    emit_word(W_0059, f);
    // === SECTION: G40074 ===
    // --- WORD 0060 @ 040074 ---
// GENERATED/FROM-LST osa.lst:94 N_GEN 0151 КОМАНДА 00 33 33333 G40074 СТОП
// 14043 НАДО УИА ЧТО-ТО(М4)
// GENERATED/FROM-LST osa.lst:95 N_GEN 0152 КОМАНДА 03 30 02243 42243 ПБ ВЫЗНЕР
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0333333317002243
    emit_word(W_0060, f);
    // === SECTION: G40075 ===
    // --- WORD 0061 @ 040075 ---
// GENERATED/FROM-LST osa.lst:96 N_GEN 0153 КОМАНДА 04 24 0000 G40075 УИА
// G10665-ОН(М4)
// GENERATED/FROM-LST osa.lst:97 N_GEN 0154 КОМАНДА 03 30 02243 42243 ПБ ВЫЗНЕР
// GENERATED/N2 L: +ОСАНЕР/G10665=010665 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240066517002243
    emit_word(W_0061, f);
    // === SECTION: G40076 ===
    // --- WORD 0062 @ 040076 ---
// GENERATED/FROM-LST osa.lst:98 N_GEN 0155 КОМАНДА 14 24 01770 G40076 УИА
// ’1770’(М14)
// GENERATED/FROM-LST osa.lst:99 N_GEN 0156 КОМАНДА 17 24 00112  УИА   Е41(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240177076400112
    emit_word(W_0062, f);
    // === SECTION: G40077 ===
    // --- WORD 0063 @ 040077 ---
// GENERATED/FROM-LST osa.lst:100 N_GEN 0157 КОМАНДА 03 045 0017 G40077 СЛИ
// М17(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001702200000
    emit_word(W_0063, f);
    // === SECTION: G40100 ===
    // --- WORD 0064 @ 040100 ---
// GENERATED/FROM-LST osa.lst:102 N_GEN 0158 КОМАНДА 00 24 02003 G40100 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:103 N_GEN 0159 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200336200000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 040101 ---
// GENERATED/FROM-LST osa.lst:104 N_GEN 0160 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST osa.lst:105 N_GEN 0161 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000016600050
    emit_word(W_0065, f);
    // --- WORD 0066 @ 040102 ---
// GENERATED/FROM-LST osa.lst:106 N_GEN 0162 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osa.lst:107 N_GEN 0163 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0066, f);
    // === SECTION: G40103 ===
    // --- WORD 0067 @ 040103 ---
// GENERATED/FROM-LST osa.lst:108 N_GEN 0164 КОМАНДА 07 045 0014 G40103 СЛИ
// М14(М7)
// GENERATED/FROM-LST osa.lst:109 N_GEN 0165 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001460100000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 040104 ---
// GENERATED/FROM-LST osa.lst:110 N_GEN 0166 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST osa.lst:111 N_GEN 0167 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660005000400005
    emit_word(W_0068, f);
    // --- WORD 0069 @ 040105 ---
// GENERATED/FROM-LST osa.lst:112 N_GEN 0168 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST osa.lst:113 N_GEN 0169 КОМАНДА 03 26 00107 40107 ПО G40107
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012016600107
    emit_word(W_0069, f);
    // --- WORD 0070 @ 040106 ---
// GENERATED/FROM-LST osa.lst:114 N_GEN 0170 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0070, f);
    // === SECTION: G40107 ===
    // --- WORD 0071 @ 040107 ---
// GENERATED/FROM-LST osa.lst:116 N_GEN 0171 КОМАНДА 05 010 0000 G40107 СЧ (М5)
// GENERATED/FROM-LST osa.lst:117 N_GEN 0172 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110166
    emit_word(W_0071, f);
    // --- WORD 0072 @ 040110 ---
// GENERATED/FROM-LST osa.lst:118 N_GEN 0173 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST osa.lst:119 N_GEN 0174 КОМАНДА 05 012 0000  НТЖ   (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000024120000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 040111 ---
// GENERATED/FROM-LST osa.lst:120 N_GEN 0175 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST osa.lst:121 N_GEN 0176 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000077000000
    emit_word(W_0073, f);
    // === SECTION: G40112 ===
    // --- WORD 0074 @ 040112 ---
// GENERATED/FROM-LST osa.lst:122 N_GEN 0177 КОМАНДА 05 010 0002 G40112 СЧ 2(М5)
// GENERATED/FROM-LST osa.lst:123 N_GEN 0178 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200110161
    emit_word(W_0074, f);
    // --- WORD 0075 @ 040113 ---
// GENERATED/FROM-LST osa.lst:124 N_GEN 0179 КОМАНДА 03 27 00702 40702 ПЕ G40702
// GENERATED/FROM-LST osa.lst:125 N_GEN 0180 КОМАНДА 12 24 00124  УИА   Е31(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670070252400124
    emit_word(W_0075, f);
    // --- WORD 0076 @ 040114 ---
// GENERATED/FROM-LST osa.lst:126 N_GEN 0181 КОМАНДА 13 24  0000  УИА   П77(М13)
// GENERATED/FROM-LST osa.lst:127 N_GEN 0182 КОМАНДА 01 24 01363 УИА ’1363’(М1)
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640017206401363
    emit_word(W_0076, f);
    // === SECTION: G40115 ===
    // --- WORD 0077 @ 040115 ---
// GENERATED/FROM-LST osa.lst:128 N_GEN 0183 КОМАНДА 00 24 00003 G40115 УИА ’3’
// GENERATED/FROM-LST osa.lst:129 N_GEN 0184 КОМАНДА 14 24 77401 УИА -255(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000362477401
    emit_word(W_0077, f);
    // --- WORD 0078 @ 040116 ---
// GENERATED/FROM-LST osa.lst:130 N_GEN 0185 КОМАНДА 07 045 0001  СЛИ   М1(М7)
// GENERATED/FROM-LST osa.lst:131 N_GEN 0186 КОМАНДА 03 045 0013  СЛИ   М13(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445000114450013
    emit_word(W_0078, f);
    // === SECTION: G40117 ===
    // --- WORD 0079 @ 040117 ---
// GENERATED/FROM-LST osa.lst:132 N_GEN 0187 КОМАНДА 01 22 00000 G40117 МОДА
// (М1)
// GENERATED/FROM-LST osa.lst:133 N_GEN 0188 КОМАНДА 14 010 0377  СЧ    255(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000060100377
    emit_word(W_0079, f);
    // --- WORD 0080 @ 040120 ---
// GENERATED/FROM-LST osa.lst:134 N_GEN 0189 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST osa.lst:135 N_GEN 0190 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000052600000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 040121 ---
// GENERATED/FROM-LST osa.lst:136 N_GEN 0191 КОМАНДА 05 012 0003  НТЖ   3(М5)
// GENERATED/FROM-LST osa.lst:137 N_GEN 0192 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000314110047
    emit_word(W_0081, f);
    // --- WORD 0082 @ 040122 ---
// GENERATED/FROM-LST osa.lst:138 N_GEN 0193 КОМАНДА 03 26 00152 40152 ПО G40152
// GENERATED/FROM-LST osa.lst:139 N_GEN 0194 КОМАНДА 14 37 40117 ЦИКЛ
// G40117(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660015263740117
    emit_word(W_0082, f);
    // --- WORD 0083 @ 040123 ---
// GENERATED/FROM-LST osa.lst:140 N_GEN 0195 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST osa.lst:141 N_GEN 0196 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000053000000
    emit_word(W_0083, f);
    // === SECTION: G40124 ===
    // --- WORD 0084 @ 040124 ---
// GENERATED/FROM-LST osa.lst:142 N_GEN 0197 КОМАНДА 14 24 01777 G40124 УИА
// 1023(М14)
// GENERATED/FROM-LST osa.lst:143 N_GEN 0198 КОМАНДА 12 24 00134  УИА   Е23(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240177752400134
    emit_word(W_0084, f);
    // --- WORD 0085 @ 040125 ---
// GENERATED/FROM-LST osa.lst:146 N_GEN 0199 КОМАНДА 03 22 00277 40277 МОДА
// G40277
// GENERATED/FROM-LST osa.lst:147 N_GEN 0200 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027776400000
    emit_word(W_0085, f);
    // === SECTION: G40126 ===
    // --- WORD 0086 @ 040126 ---
// GENERATED/FROM-LST osa.lst:148 N_GEN 0201 КОМАНДА 07 045 0014 G40126 СЛИ
// М14(М7)
// GENERATED/FROM-LST osa.lst:149 N_GEN 0202 КОМАНДА 03 045 0012  СЛИ   М12(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3445001414450012
    emit_word(W_0086, f);
    // === SECTION: G40127 ===
    // --- WORD 0087 @ 040127 ---
// GENERATED/FROM-LST osa.lst:150 N_GEN 0203 КОМАНДА 14 010 0000 G40127 СЧ (М14)
// GENERATED/FROM-LST osa.lst:151 N_GEN 0204 КОМАНДА 14 044 0013  УИИ   М13(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000060440013
    emit_word(W_0087, f);
    // --- WORD 0088 @ 040130 ---
// GENERATED/FROM-LST osa.lst:152 N_GEN 0205 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:153 N_GEN 0206 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016652600000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 040131 ---
// GENERATED/FROM-LST osa.lst:154 N_GEN 0207 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST osa.lst:155 N_GEN 0208 КОМАНДА 14 010 0003  СЧ    3(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001460100003
    emit_word(W_0089, f);
    // --- WORD 0090 @ 040132 ---
// GENERATED/FROM-LST osa.lst:156 N_GEN 0209 КОМАНДА 05 012 0003  НТЖ   3(М5)
// GENERATED/FROM-LST osa.lst:157 N_GEN 0210 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000314110047
    emit_word(W_0090, f);
    // --- WORD 0091 @ 040133 ---
// GENERATED/FROM-LST osa.lst:158 N_GEN 0211 КОМАНДА 03 27 00127 40127 ПЕ G40127
// GENERATED/FROM-LST osa.lst:159 N_GEN 0212 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670012777000000
    emit_word(W_0091, f);
    // === SECTION: G40134 ===
    // --- WORD 0092 @ 040134 ---
// GENERATED/FROM-LST osa.lst:160 N_GEN 0213 КОМАНДА 11 24 0000 G40134 УИА
// АСБОЙБ(М11)
// GENERATED/FROM-LST osa.lst:161 N_GEN 0214 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/N2 L: +ДИСП70/АСБОЙБ=001773 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640177324100003
    emit_word(W_0092, f);
    // --- WORD 0093 @ 040135 ---
// GENERATED/FROM-LST osa.lst:162 N_GEN 0215 КОМАНДА 03 012 3156 43156 НТЖ ТПАУК
// GENERATED/FROM-LST osa.lst:163 N_GEN 0216 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412315614110047
    emit_word(W_0093, f);
    // --- WORD 0094 @ 040136 ---
// GENERATED/FROM-LST osa.lst:164 N_GEN 0217 КОМАНДА 03 27 00142 40142 ПЕ G40142
// GENERATED/FROM-LST osa.lst:165 N_GEN 0218 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670014224100004
    emit_word(W_0094, f);
    // --- WORD 0095 @ 040137 ---
// GENERATED/FROM-LST osa.lst:166 N_GEN 0219 КОМАНДА 03 012 3212 43212 НТЖ
// D43212
// GENERATED/FROM-LST osa.lst:167 N_GEN 0220 КОМАНДА 03 011 3222 43222 И D43222
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412321214113222
    emit_word(W_0095, f);
    // --- WORD 0096 @ 040140 ---
// GENERATED/FROM-LST osa.lst:168 N_GEN 0221 КОМАНДА 03 27 00142 40142 ПЕ G40142
// GENERATED/FROM-LST osa.lst:169 N_GEN 0222 КОМАНДА 03 22 00145 40145 МОДА
// G40145
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670014216200145
    emit_word(W_0096, f);
    // --- WORD 0097 @ 040141 ---
// GENERATED/FROM-LST osa.lst:170 N_GEN 0223 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/FROM-LST osa.lst:171 N_GEN 0224 КОМАНДА 03 30 02323 42323 ПБ G42323
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000017002323
    emit_word(W_0097, f);
    // === SECTION: G40142 ===
    // --- WORD 0098 @ 040142 ---
// GENERATED/FROM-LST osa.lst:172 N_GEN 0225 КОМАНДА 03 22 02540 42540 G40142
// МОДА G42540
// GENERATED/FROM-LST osa.lst:173 N_GEN 0226 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620254063100000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 040143 ---
// GENERATED/FROM-LST osa.lst:174 N_GEN 0227 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:175 N_GEN 0228 КОМАНДА 03 010 3147 43147 СЧ D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314103147
    emit_word(W_0099, f);
    // --- WORD 0100 @ 040144 ---
// GENERATED/FROM-LST osa.lst:176 N_GEN 0229 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010702200000
    emit_word(W_0100, f);
    // === SECTION: G40145 ===
    // --- WORD 0101 @ 040145 ---
// GENERATED/FROM-LST osa.lst:178 N_GEN 0230 КОМАНДА 03 22 00242 40242 G40145
// МОДА G40242
// GENERATED/FROM-LST osa.lst:179 N_GEN 0231 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620024266400000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 040146 ---
// GENERATED/FROM-LST osa.lst:180 N_GEN 0232 КОМАНДА 03 27 00703 40703 ПЕ G40703
// GENERATED/FROM-LST osa.lst:181 N_GEN 0233 КОМАНДА 00 010 0107  СЧ    Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670070300100107
    emit_word(W_0102, f);
    // --- WORD 0103 @ 040147 ---
// GENERATED/FROM-LST osa.lst:182 N_GEN 0234 КОМАНДА 03 015 3147 43147 ИЛИ
// D43147
// GENERATED/FROM-LST osa.lst:183 N_GEN 0235 КОМАНДА 03 000 3147 43147 ЗП D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415314714003147
    emit_word(W_0103, f);
    // --- WORD 0104 @ 040150 ---
// GENERATED/FROM-LST osa.lst:184 N_GEN 0236 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST osa.lst:185 N_GEN 0237 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043667104107
    emit_word(W_0104, f);
    // --- WORD 0105 @ 040151 ---
// GENERATED/FROM-LST osa.lst:186 N_GEN 0238 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST osa.lst:187 N_GEN 0239 КОМАНДА 03 30 00145 40145 ПБ G40145
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016217000145
    emit_word(W_0105, f);
    // === SECTION: G40152 ===
    // --- WORD 0106 @ 040152 ---
// GENERATED/FROM-LST osa.lst:188 N_GEN 0240 КОМАНДА 14 044 0010 G40152 УИИ
// М10(М14)
// GENERATED/FROM-LST osa.lst:189 N_GEN 0241 КОМАНДА 14 25 00377  СЛИА  255(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001062500377
    emit_word(W_0106, f);
    // --- WORD 0107 @ 040153 ---
// GENERATED/FROM-LST osa.lst:190 N_GEN 0242 КОМАНДА 01 045 0014  СЛИ   М14(М1)
// GENERATED/FROM-LST osa.lst:191 N_GEN 0243 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0445001400100000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 040154 ---
// GENERATED/FROM-LST osa.lst:192 N_GEN 0244 КОМАНДА 03 000 3077 43077 ЗП D43077
// GENERATED/FROM-LST osa.lst:193 N_GEN 0245 КОМАНДА 03 000 3100 43100 ЗП D43100
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307714003100
    emit_word(W_0108, f);
    // --- WORD 0109 @ 040155 ---
// GENERATED/FROM-LST osa.lst:194 N_GEN 0246 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST osa.lst:195 N_GEN 0247 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000360140
    emit_word(W_0109, f);
    // --- WORD 0110 @ 040156 ---
// GENERATED/FROM-LST osa.lst:196 N_GEN 0248 КОМАНДА 03 000 0033 40033 ЗП D40033
// GENERATED/FROM-LST osa.lst:197 N_GEN 0249 КОМАНДА 03 30 00160 40160 ПБ G40160
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003317000160
    emit_word(W_0110, f);
    // === SECTION: G40157 ===
    // --- WORD 0111 @ 040157 ---
// GENERATED/FROM-LST osa.lst:198 N_GEN 0250 КОМАНДА 03 000 3100 43100 G40157 ЗП
// D43100
// GENERATED/FROM-LST osa.lst:199 N_GEN 0251 КОМАНДА 12 044 0014  УИИ   М14(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400310050440014
    emit_word(W_0111, f);
    // === SECTION: G40160 ===
    // --- WORD 0112 @ 040160 ---
// GENERATED/FROM-LST osa.lst:200 N_GEN 0252 КОМАНДА 00 040 0012 G40160 УИ М12
// GENERATED/FROM-LST osa.lst:201 N_GEN 0253 КОМАНДА 03 000 0032 40032 ЗП D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001214000032
    emit_word(W_0112, f);
    // --- WORD 0113 @ 040161 ---
// GENERATED/FROM-LST osa.lst:202 N_GEN 0254 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST osa.lst:203 N_GEN 0255 КОМАНДА 03 012 3127 43127 НТЖ
// D43127
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001314123127
    emit_word(W_0113, f);
    // --- WORD 0114 @ 040162 ---
// GENERATED/FROM-LST osa.lst:204 N_GEN 0256 КОМАНДА 13 26 00000  ПО    (М13)
// GENERATED/FROM-LST osa.lst:205 N_GEN 0257 КОМАНДА 03 010 0032 40032 СЧ D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660000014100032
    emit_word(W_0114, f);
    // --- WORD 0115 @ 040163 ---
// GENERATED/FROM-LST osa.lst:206 N_GEN 0258 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST osa.lst:207 N_GEN 0259 КОМАНДА 03 27 00243 40243 ПЕ G40243
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014316700243
    emit_word(W_0115, f);
    // --- WORD 0116 @ 040164 ---
// GENERATED/FROM-LST osa.lst:208 N_GEN 0260 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST osa.lst:211 N_GEN 0261 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000001113433
    emit_word(W_0116, f);
    // --- WORD 0117 @ 040165 ---
// GENERATED/FROM-LST osa.lst:212 N_GEN 0262 КОМАНДА 03 27 00157 40157 ПЕ G40157
// GENERATED/FROM-LST osa.lst:213 N_GEN 0263 КОМАНДА 03 010 3100 43100 СЧ D43100
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670015714103100
    emit_word(W_0117, f);
    // --- WORD 0118 @ 040166 ---
// GENERATED/FROM-LST osa.lst:214 N_GEN 0264 КОМАНДА 13 26 00000  ПО    (М13)
// GENERATED/FROM-LST osa.lst:215 N_GEN 0265 КОМАНДА 03 010 3264 43264 СЧ D43264
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660000014103264
    emit_word(W_0118, f);
    // --- WORD 0119 @ 040167 ---
// GENERATED/FROM-LST osa.lst:216 N_GEN 0266 КОМАНДА 13 27 00000  ПЕ    (М13)
// GENERATED/FROM-LST osa.lst:217 N_GEN 0267 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670000060100000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 040170 ---
// GENERATED/FROM-LST osa.lst:218 N_GEN 0268 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST osa.lst:219 N_GEN 0269 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205060000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 040171 ---
// GENERATED/FROM-LST osa.lst:220 N_GEN 0270 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0121, f);
    // === SECTION: G40172 ===
    // --- WORD 0122 @ 040172 ---
// GENERATED/FROM-LST osa.lst:223 N_GEN 0272 КОМАНДА 03 22 00203 40203 G40172
// МОДА G40203
// GENERATED/FROM-LST osa.lst:224 N_GEN 0273 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620020322400000
    emit_word(W_0122, f);
    // === SECTION: G40173 ===
    // --- WORD 0123 @ 040173 ---
// GENERATED/FROM-LST osa.lst:225 N_GEN 0274 КОМАНДА 12 010 0001 G40173 СЧ
// 1(М12)
// GENERATED/FROM-LST osa.lst:226 N_GEN 0275 КОМАНДА 03 26 01574 41574 ПО G41574
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000116601574
    emit_word(W_0123, f);
    // --- WORD 0124 @ 040174 ---
// GENERATED/FROM-LST osa.lst:227 N_GEN 0276 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST osa.lst:228 N_GEN 0277 КОМАНДА 12 010 0002  СЧ    2(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000250100002
    emit_word(W_0124, f);
    // --- WORD 0125 @ 040175 ---
// GENERATED/FROM-LST osa.lst:229 N_GEN 0278 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST osa.lst:230 N_GEN 0279 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100400013
    emit_word(W_0125, f);
    // === SECTION: G40176 ===
    // --- WORD 0126 @ 040176 ---
// GENERATED/FROM-LST osa.lst:231 N_GEN 0280 КОМАНДА 12 010 0002 G40176 СЧ
// 2(М12)
// GENERATED/FROM-LST osa.lst:232 N_GEN 0281 КОМАНДА 00 011 0000  И     Е39П25
// GENERATED/N2 R: +ДИСП70/Е39П25=000200 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000200110200
    emit_word(W_0126, f);
    // --- WORD 0127 @ 040177 ---
// GENERATED/FROM-LST osa.lst:233 N_GEN 0282 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST osa.lst:234 N_GEN 0283 КОМАНДА 03 000 0033 40033 ЗП D40033
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011014000033
    emit_word(W_0127, f);
    // --- WORD 0128 @ 040200 ---
// GENERATED/FROM-LST osa.lst:235 N_GEN 0284 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:236 N_GEN 0285 КОМАНДА 03 011 3102 43102 И D43102
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014113102
    emit_word(W_0128, f);
    // --- WORD 0129 @ 040201 ---
// GENERATED/FROM-LST osa.lst:237 N_GEN 0286 КОМАНДА 03 015 0033 40033 ИЛИ
// D40033
// GENERATED/FROM-LST osa.lst:238 N_GEN 0287 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003324000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 040202 ---
// GENERATED/FROM-LST osa.lst:239 N_GEN 0288 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2300000002200000
    emit_word(W_0130, f);
    // === SECTION: G40203 ===
    // --- WORD 0131 @ 040203 ---
// GENERATED/FROM-LST osa.lst:242 N_GEN 0290 КОМАНДА 01 24 00076 G40203 УИА
// ’76’(М1)
// GENERATED/FROM-LST osa.lst:243 N_GEN 0291 КОМАНДА 11 24 00214 УИА
// G40214-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640007646400214
    emit_word(W_0131, f);
    // --- WORD 0132 @ 040204 ---
// GENERATED/FROM-LST osa.lst:244 N_GEN 0292 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST osa.lst:245 N_GEN 0293 КОМАНДА 03 27 00206 40206 ПЕ G40206
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000116700206
    emit_word(W_0132, f);
    // --- WORD 0133 @ 040205 ---
// GENERATED/FROM-LST osa.lst:246 N_GEN 0294 КОМАНДА 11 24 01613 УИА
// G41613-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640161302200000
    emit_word(W_0133, f);
    // === SECTION: G40206 ===
    // --- WORD 0134 @ 040206 ---
// GENERATED/FROM-LST osa.lst:248 N_GEN 0295 КОМАНДА 03 045 0011 G40206 СЛИ
// М11(М3)
// GENERATED/FROM-LST osa.lst:249 N_GEN 0296 КОМАНДА 03 010 3077 43077 СЧ D43077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001114103077
    emit_word(W_0134, f);
    // --- WORD 0135 @ 040207 ---
// GENERATED/FROM-LST osa.lst:250 N_GEN 0297 КОМАНДА 03 26 02125 42125 ПО G42125
// GENERATED/FROM-LST osa.lst:251 N_GEN 0298 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660212567104516
    emit_word(W_0135, f);
    // === SECTION: G40210 ===
    // --- WORD 0136 @ 040210 ---
// GENERATED/FROM-LST osa.lst:252 N_GEN 0299 КОМАНДА 03 010 3100 43100 G40210 СЧ
// D43100
// GENERATED/FROM-LST osa.lst:253 N_GEN 0300 КОМАНДА 11 27 00000  ПЕ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310046700000
    emit_word(W_0136, f);
    // === SECTION: G40211 ===
    // --- WORD 0137 @ 040211 ---
// GENERATED/FROM-LST osa.lst:254 N_GEN 0301 КОМАНДА 14 010 0001 G40211 СЧ
// 1(М14)
// GENERATED/FROM-LST osa.lst:255 N_GEN 0302 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000160000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 040212 ---
// GENERATED/FROM-LST osa.lst:256 N_GEN 0303 КОМАНДА 11 26 00000  ПО    (М11)
// GENERATED/FROM-LST osa.lst:257 N_GEN 0304 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4660000062500001
    emit_word(W_0138, f);
    // --- WORD 0139 @ 040213 ---
// GENERATED/FROM-LST osa.lst:258 N_GEN 0305 КОМАНДА 10 37 40211 ЦИКЛ
// G40211(М10)
// GENERATED/FROM-LST osa.lst:259 N_GEN 0306 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4374021147000000
    emit_word(W_0139, f);
    // === SECTION: G40214 ===
    // --- WORD 0140 @ 040214 ---
// GENERATED/FROM-LST osa.lst:261 N_GEN 0308 КОМАНДА 00 042 0013 G40214 СЧИ М13
// GENERATED/FROM-LST osa.lst:262 N_GEN 0309 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300110154
    emit_word(W_0140, f);
    // --- WORD 0141 @ 040215 ---
// GENERATED/FROM-LST osa.lst:263 N_GEN 0310 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST osa.lst:264 N_GEN 0311 КОМАНДА 03 27 00232 40232 ПЕ G40232
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000016700232
    emit_word(W_0141, f);
    // --- WORD 0142 @ 040216 ---
// GENERATED/FROM-LST osa.lst:265 N_GEN 0312 КОМАНДА 11 24 00237 УИА
// G40237-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640023702200000
    emit_word(W_0142, f);
    // === SECTION: G40217 ===
    // --- WORD 0143 @ 040217 ---
// GENERATED/FROM-LST osa.lst:267 N_GEN 0313 КОМАНДА 00 24 02003 G40217 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:268 N_GEN 0314 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100444
    emit_word(W_0143, f);
    // --- WORD 0144 @ 040220 ---
// GENERATED/FROM-LST osa.lst:269 N_GEN 0315 КОМАНДА 13 015 0102 ИЛИ Е48-1(М13)
// GENERATED/FROM-LST osa.lst:270 N_GEN 0316 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5415010200000444
    emit_word(W_0144, f);
    // === SECTION: G40221 ===
    // --- WORD 0145 @ 040221 ---
// GENERATED/FROM-LST osa.lst:271 N_GEN 0317 КОМАНДА 03 010 0031 40031 G40221 СЧ
// D40031
// GENERATED/FROM-LST osa.lst:272 N_GEN 0318 КОМАНДА 02 26 00417 ПО ’417’(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003112600417
    emit_word(W_0145, f);
    // --- WORD 0146 @ 040222 ---
// GENERATED/FROM-LST osa.lst:273 N_GEN 0319 КОМАНДА 03 010 3147 43147 СЧ D43147
// GENERATED/FROM-LST osa.lst:276 N_GEN 0320 КОМАНДА 13 015 0102 ИЛИ Е48-1(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410314754150102
    emit_word(W_0146, f);
    // --- WORD 0147 @ 040223 ---
// GENERATED/FROM-LST osa.lst:277 N_GEN 0321 КОМАНДА 13 012 0102 НТЖ Е48-1(М13)
// GENERATED/FROM-LST osa.lst:278 N_GEN 0322 КОМАНДА 03 000 3147 43147 ЗП D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412010214003147
    emit_word(W_0147, f);
    // --- WORD 0148 @ 040224 ---
// GENERATED/FROM-LST osa.lst:279 N_GEN 0323 КОМАНДА 03 27 00225 40225 ПЕ G40225
// GENERATED/FROM-LST osa.lst:280 N_GEN 0324 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1670022567104107
    emit_word(W_0148, f);
    // === SECTION: G40225 ===
    // --- WORD 0149 @ 040225 ---
// GENERATED/FROM-LST osa.lst:281 N_GEN 0325 КОМАНДА 00 042 0005 G40225 СЧИ М5
// GENERATED/FROM-LST osa.lst:282 N_GEN 0326 КОМАНДА 03 000 0033 40033 ЗП D40033
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000514000033
    emit_word(W_0149, f);
    // --- WORD 0150 @ 040226 ---
// GENERATED/FROM-LST osa.lst:283 N_GEN 0327 КОМАНДА 03 010 0033 40033 СЧ D40033
// GENERATED/FROM-LST osa.lst:284 N_GEN 0328 КОМАНДА 13 23 0000 МОД ТУС-1(М13)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410003356302122
    emit_word(W_0150, f);
    // --- WORD 0151 @ 040227 ---
// GENERATED/FROM-LST osa.lst:285 N_GEN 0329 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:286 N_GEN 0330 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000002400003
    emit_word(W_0151, f);
    // --- WORD 0152 @ 040230 ---
// GENERATED/FROM-LST osa.lst:287 N_GEN 0331 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST osa.lst:288 N_GEN 0332 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000047000000
    emit_word(W_0152, f);
    // === SECTION: G40231 ===
    // --- WORD 0153 @ 040231 ---
// GENERATED/FROM-LST osa.lst:290 N_GEN 0334 КОМАНДА 01 044 0011 G40231 УИИ
// М11(М1)
// GENERATED/FROM-LST osa.lst:291 N_GEN 0335 КОМАНДА 03 30 01634 41634 ПБ G41634
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001117001634
    emit_word(W_0153, f);
    // === SECTION: G40232 ===
    // --- WORD 0154 @ 040232 ---
// GENERATED/FROM-LST osa.lst:293 N_GEN 0337 КОМАНДА 13 25 77700 G40232 СЛИА
// -64(М13)
// GENERATED/FROM-LST osa.lst:294 N_GEN 0338 КОМАНДА 11 24 03047 УИА
// D43047-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657770046403047
    emit_word(W_0154, f);
    // --- WORD 0155 @ 040233 ---
// GENERATED/FROM-LST osa.lst:295 N_GEN 0339 КОМАНДА 13 045 0011  СЛИ   М11(М13)
// GENERATED/FROM-LST osa.lst:296 N_GEN 0340 КОМАНДА 03 045 0011  СЛИ   М11(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5445001114450011
    emit_word(W_0155, f);
    // --- WORD 0156 @ 040234 ---
// GENERATED/FROM-LST osa.lst:297 N_GEN 0341 КОМАНДА 04 24 00113  УИА   Е40(М4)
// GENERATED/FROM-LST osa.lst:298 N_GEN 0342 КОМАНДА 14 31 42541 ПВ G42541(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011363142541
    emit_word(W_0156, f);
    // --- WORD 0157 @ 040235 ---
// GENERATED/FROM-LST osa.lst:299 N_GEN 0343 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:300 N_GEN 0344 КОМАНДА 13 010 0102 СЧ Е48-1(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200354100102
    emit_word(W_0157, f);
    // --- WORD 0158 @ 040236 ---
// GENERATED/FROM-LST osa.lst:301 N_GEN 0345 КОМАНДА 03 015 0043 40043 ИЛИ
// D40043
// GENERATED/FROM-LST osa.lst:302 N_GEN 0346 КОМАНДА 03 000 0043 40043 ЗП D40043
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415004314000043
    emit_word(W_0158, f);
    // === SECTION: G40237 ===
    // --- WORD 0159 @ 040237 ---
// GENERATED/FROM-LST osa.lst:303 N_GEN 0347 КОМАНДА 00 010 0150 G40237 СЧ Е11
// GENERATED/FROM-LST osa.lst:304 N_GEN 0348 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0159, f);
    // === SECTION: G40240 ===
    // --- WORD 0160 @ 040240 ---
// GENERATED/FROM-LST osa.lst:305 N_GEN 0349 КОМАНДА 04 010 0000 G40240 СЧ (М4)
// GENERATED/FROM-LST osa.lst:306 N_GEN 0350 КОМАНДА 03 015 0046 40046 ИЛИ
// D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000014150046
    emit_word(W_0160, f);
    // --- WORD 0161 @ 040241 ---
// GENERATED/FROM-LST osa.lst:307 N_GEN 0351 КОМАНДА 03 000 0046 40046 ЗП D40046
// GENERATED/FROM-LST osa.lst:308 N_GEN 0352 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004602400003
    emit_word(W_0161, f);
    // === SECTION: G40242 ===
    // --- WORD 0162 @ 040242 ---
// GENERATED/FROM-LST osa.lst:309 N_GEN 0353 КОМАНДА 03 22 00000 40000 G40242
// МОДА ОСА
// GENERATED/FROM-LST osa.lst:310 N_GEN 0354 КОМАНДА 02 30 00000  ПБ    (М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000013000000
    emit_word(W_0162, f);
    // === SECTION: G40243 ===
    // --- WORD 0163 @ 040243 ---
// GENERATED/FROM-LST osa.lst:312 N_GEN 0356 КОМАНДА 03 22 02154 42154 G40243
// МОДА G42154
// GENERATED/FROM-LST osa.lst:313 N_GEN 0357 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620215407100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 040244 ---
// GENERATED/FROM-LST osa.lst:314 N_GEN 0358 КОМАНДА 03 010 3264 43264 СЧ D43264
// GENERATED/FROM-LST osa.lst:315 N_GEN 0359 КОМАНДА 02 27 00570 ПЕ ’570’(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410326412700570
    emit_word(W_0164, f);
    // === SECTION: G40245 ===
    // --- WORD 0165 @ 040245 ---
// GENERATED/FROM-LST osa.lst:316 N_GEN 0360 КОМАНДА 11 045 0012 G40245 СЛИ
// М12(М11)
// GENERATED/FROM-LST osa.lst:317 N_GEN 0361 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001250100000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 040246 ---
// GENERATED/FROM-LST osa.lst:318 N_GEN 0362 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osa.lst:319 N_GEN 0363 КОМАНДА 03 26 00251 40251 ПО G40251
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051616600251
    emit_word(W_0166, f);
    // --- WORD 0167 @ 040247 ---
// GENERATED/FROM-LST osa.lst:320 N_GEN 0364 КОМАНДА 03 000 3100 43100 ЗП D43100
// GENERATED/FROM-LST osa.lst:321 N_GEN 0365 КОМАНДА 12 044 0015  УИИ   М15(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400310050440015
    emit_word(W_0167, f);
    // --- WORD 0168 @ 040250 ---
// GENERATED/FROM-LST osa.lst:322 N_GEN 0366 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST osa.lst:323 N_GEN 0367 КОМАНДА 03 30 00245 40245 ПБ G40245
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001217000245
    emit_word(W_0168, f);
    // === SECTION: G40251 ===
    // --- WORD 0169 @ 040251 ---
// GENERATED/FROM-LST osa.lst:325 N_GEN 0369 КОМАНДА 03 010 3100 43100 G40251 СЧ
// D43100
// GENERATED/FROM-LST osa.lst:326 N_GEN 0370 КОМАНДА 12 044 0016  УИИ   М16(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310050440016
    emit_word(W_0169, f);
    // --- WORD 0170 @ 040252 ---
// GENERATED/FROM-LST osa.lst:327 N_GEN 0371 КОМАНДА 03 26 00264 40264 ПО G40264
// GENERATED/FROM-LST osa.lst:328 N_GEN 0372 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660026400360111
    emit_word(W_0170, f);
    // --- WORD 0171 @ 040253 ---
// GENERATED/FROM-LST osa.lst:329 N_GEN 0373 КОМАНДА 03 27 00264 40264 ПЕ G40264
// GENERATED/FROM-LST osa.lst:330 N_GEN 0374 КОМАНДА 03 000 3101 43101 ЗП D43101
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670026414003101
    emit_word(W_0171, f);
    // --- WORD 0172 @ 040254 ---
// GENERATED/FROM-LST osa.lst:331 N_GEN 0375 КОМАНДА 03 22 02166 42166 МОДА
// G42166
// GENERATED/FROM-LST osa.lst:332 N_GEN 0376 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620216607100000
    emit_word(W_0172, f);
    // === SECTION: G40255 ===
    // --- WORD 0173 @ 040255 ---
// GENERATED/FROM-LST osa.lst:333 N_GEN 0377 КОМАНДА 03 22 00273 40273 G40255
// МОДА G40273
// GENERATED/FROM-LST osa.lst:334 N_GEN 0378 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027307100000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 040256 ---
// GENERATED/FROM-LST osa.lst:335 N_GEN 0379 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST osa.lst:336 N_GEN 0380 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360057
    emit_word(W_0174, f);
    // --- WORD 0175 @ 040257 ---
// GENERATED/FROM-LST osa.lst:337 N_GEN 0381 КОМАНДА 00 011 0000  И     Е26Е25
// GENERATED/FROM-LST osa.lst:338 N_GEN 0382 КОМАНДА 03 000 3077 43077 ЗП D43077
// GENERATED/N2 L: +ДИСП70/Е26Е25=000511 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051114003077
    emit_word(W_0175, f);
    // --- WORD 0176 @ 040260 ---
// GENERATED/FROM-LST osa.lst:341 N_GEN 0383 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST osa.lst:342 N_GEN 0384 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110545
    emit_word(W_0176, f);
    // --- WORD 0177 @ 040261 ---
// GENERATED/FROM-LST osa.lst:343 N_GEN 0385 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST osa.lst:344 N_GEN 0386 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400012
    emit_word(W_0177, f);
    // --- WORD 0178 @ 040262 ---
// GENERATED/FROM-LST osa.lst:345 N_GEN 0387 КОМАНДА 11 045 0012  СЛИ   М12(М11)
// GENERATED/FROM-LST osa.lst:346 N_GEN 0388 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001200420011
    emit_word(W_0178, f);
    // --- WORD 0179 @ 040263 ---
// GENERATED/FROM-LST osa.lst:347 N_GEN 0389 КОМАНДА 13 044 0001  УИИ   М1(М13)
// GENERATED/FROM-LST osa.lst:348 N_GEN 0390 КОМАНДА 03 30 00272 40272 ПБ G40272
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444000117000272
    emit_word(W_0179, f);
    // === SECTION: G40264 ===
    // --- WORD 0180 @ 040264 ---
// GENERATED/FROM-LST osa.lst:350 N_GEN 0392 КОМАНДА 14 010 0000 G40264 СЧ (М14)
// GENERATED/FROM-LST osa.lst:351 N_GEN 0393 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000001112050
    emit_word(W_0180, f);
    // --- WORD 0181 @ 040265 ---
// GENERATED/FROM-LST osa.lst:352 N_GEN 0394 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST osa.lst:353 N_GEN 0395 КОМАНДА 03 22 00255 40255 МОДА
// G40255
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000016200255
    emit_word(W_0181, f);
    // --- WORD 0182 @ 040266 ---
// GENERATED/FROM-LST osa.lst:354 N_GEN 0396 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST osa.lst:355 N_GEN 0397 КОМАНДА 03 30 02176 42176 ПБ G42176
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000017002176
    emit_word(W_0182, f);
    // === SECTION: G40267 ===
    // --- WORD 0183 @ 040267 ---
// GENERATED/FROM-LST osa.lst:357 N_GEN 0399 КОМАНДА 00 010 0000  G40267 СЧ
// GENERATED/FROM-LST osa.lst:358 N_GEN 0400 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0183, f);
    // --- WORD 0184 @ 040270 ---
// GENERATED/FROM-LST osa.lst:359 N_GEN 0401 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST osa.lst:360 N_GEN 0402 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007002400003
    emit_word(W_0184, f);
    // --- WORD 0185 @ 040271 ---
// GENERATED/FROM-LST osa.lst:361 N_GEN 0403 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001102200000
    emit_word(W_0185, f);
    // === SECTION: G40272 ===
    // --- WORD 0186 @ 040272 ---
// GENERATED/FROM-LST osa.lst:363 N_GEN 0404 КОМАНДА 00 036 0076 G40272 СДА 64-2
// GENERATED/FROM-LST osa.lst:364 N_GEN 0405 КОМАНДА 00 015 0000  ИЛИ   НОМСВ
// GENERATED/N2 R: +ДИСКИ/НОМСВ=073431 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007601153431
    emit_word(W_0186, f);
    // === SECTION: G40273 ===
    // --- WORD 0187 @ 040273 ---
// GENERATED/FROM-LST osa.lst:365 N_GEN 0406 КОМАНДА 03 013 3077 43077 G40273
// СЛЦ D43077
// GENERATED/FROM-LST osa.lst:366 N_GEN 0407 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413307700120141
    emit_word(W_0187, f);
    // === SECTION: G40274 ===
    // --- WORD 0188 @ 040274 ---
// GENERATED/FROM-LST osa.lst:367 N_GEN 0408 КОМАНДА 03 000 3077 43077 G40274 ЗП
// D43077
// GENERATED/FROM-LST osa.lst:368 N_GEN 0409 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400307773105176
    emit_word(W_0188, f);
    // --- WORD 0189 @ 040275 ---
// GENERATED/FROM-LST osa.lst:369 N_GEN 0410 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:370 N_GEN 0411 КОМАНДА 01 27 00000  ПЕ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000306700000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 040276 ---
// GENERATED/FROM-LST osa.lst:371 N_GEN 0412 КОМАНДА 03 010 3077 43077 СЧ D43077
// GENERATED/FROM-LST osa.lst:372 N_GEN 0413 КОМАНДА 03 30 00274 40274 ПБ G40274
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307717000274
    emit_word(W_0190, f);
    // === SECTION: G40277 ===
    // --- WORD 0191 @ 040277 ---
// GENERATED/FROM-LST osa.lst:374 N_GEN 0415 КОМАНДА 14 044 0012 G40277 УИИ
// М12(М14)
// GENERATED/FROM-LST osa.lst:375 N_GEN 0416 КОМАНДА 04 31 40173 ПВ G40173(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001223140173
    emit_word(W_0191, f);
    // === SECTION: G40300 ===
    // --- WORD 0192 @ 040300 ---
// GENERATED/FROM-LST osa.lst:376 N_GEN 0417 КОМАНДА 13 010 0000 G40300 СЧ (М13)
// GENERATED/FROM-LST osa.lst:377 N_GEN 0418 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000001112050
    emit_word(W_0192, f);
    // --- WORD 0193 @ 040301 ---
// GENERATED/FROM-LST osa.lst:378 N_GEN 0419 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST osa.lst:379 N_GEN 0420 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003254000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 040302 ---
// GENERATED/FROM-LST osa.lst:380 N_GEN 0421 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST osa.lst:381 N_GEN 0422 КОМАНДА 03 22 00214 40214 МОДА
// G40214
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001416200214
    emit_word(W_0194, f);
    // --- WORD 0195 @ 040303 ---
// GENERATED/FROM-LST osa.lst:382 N_GEN 0423 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST osa.lst:383 N_GEN 0424 КОМАНДА 03 30 02126 42126 ПБ ЧИТПЛ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000017002126
    emit_word(W_0195, f);
    // === SECTION: G40304 ===
    // --- WORD 0196 @ 040304 ---
// GENERATED/FROM-LST osa.lst:385 N_GEN 0426 КОМАНДА 00 24 02003 G40304 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:386 N_GEN 0427 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200373103574
    emit_word(W_0196, f);
    // === SECTION: G40305 ===
    // --- WORD 0197 @ 040305 ---
// GENERATED/FROM-LST osa.lst:387 N_GEN 0428 КОМАНДА 03 000 3315 43315 G40305 ЗП
// D43315
// GENERATED/FROM-LST osa.lst:388 N_GEN 0429 КОМАНДА 03 000 0040 40040 ЗП D40040
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331514000040
    emit_word(W_0197, f);
    // --- WORD 0198 @ 040306 ---
// GENERATED/FROM-LST osa.lst:389 N_GEN 0430 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:390 N_GEN 0431 КОМАНДА 03 010 0043 40043 СЧ D40043
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100043
    emit_word(W_0198, f);
    // --- WORD 0199 @ 040307 ---
// GENERATED/FROM-LST osa.lst:391 N_GEN 0432 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST osa.lst:392 N_GEN 0433 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660005000230000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 040310 ---
// GENERATED/FROM-LST osa.lst:393 N_GEN 0434 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST osa.lst:394 N_GEN 0435 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001312400000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 040311 ---
// GENERATED/FROM-LST osa.lst:395 N_GEN 0436 КОМАНДА 13 044 0017  УИИ   М17(М13)
// GENERATED/FROM-LST osa.lst:396 N_GEN 0437 КОМАНДА 13 23 0000 МОД НЗАД(М13)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5444001756302222
    emit_word(W_0201, f);
    // --- WORD 0202 @ 040312 ---
// GENERATED/FROM-LST osa.lst:397 N_GEN 0438 КОМАНДА 10 24 00000  УИА   0(М10)
// GENERATED/FROM-LST osa.lst:398 N_GEN 0439 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240000067104324
    emit_word(W_0202, f);
    // --- WORD 0203 @ 040313 ---
// GENERATED/FROM-LST osa.lst:399 N_GEN 0440 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osa.lst:400 N_GEN 0441 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0203, f);
    // --- WORD 0204 @ 040314 ---
// GENERATED/FROM-LST osa.lst:401 N_GEN 0442 КОМАНДА 03 010 0043 40043 СЧ D40043
// GENERATED/FROM-LST osa.lst:402 N_GEN 0443 КОМАНДА 13 012 0102 НТЖ Е48-1(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004354120102
    emit_word(W_0204, f);
    // --- WORD 0205 @ 040315 ---
// GENERATED/FROM-LST osa.lst:403 N_GEN 0444 КОМАНДА 03 000 0043 40043 ЗП D40043
// GENERATED/FROM-LST osa.lst:406 N_GEN 0445 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004302400003
    emit_word(W_0205, f);
    // === SECTION: G40316 ===
    // --- WORD 0206 @ 040316 ---
// GENERATED/FROM-LST osa.lst:407 N_GEN 0446 КОМАНДА 12 24 40414 G40316 УИА
// G40414(М12)
// GENERATED/FROM-LST osa.lst:408 N_GEN 0447 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5244041416200000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 040317 ---
// GENERATED/FROM-LST osa.lst:409 N_GEN 0448 КОМАНДА 13 010 3047 СЧ
// D43047-О(М13)
// GENERATED/FROM-LST osa.lst:410 N_GEN 0449 КОМАНДА 03 26 00404 40404 ПО G40404
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410304716600404
    emit_word(W_0207, f);
    // --- WORD 0208 @ 040320 ---
// GENERATED/FROM-LST osa.lst:411 N_GEN 0450 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:412 N_GEN 0451 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000524100003
    emit_word(W_0208, f);
    // --- WORD 0209 @ 040321 ---
// GENERATED/FROM-LST osa.lst:413 N_GEN 0452 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST osa.lst:414 N_GEN 0453 КОМАНДА 03 015 3315 43315 ИЛИ
// D43315
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010314153315
    emit_word(W_0209, f);
    // --- WORD 0210 @ 040322 ---
// GENERATED/FROM-LST osa.lst:415 N_GEN 0454 КОМАНДА 03 000 3315 43315 ЗП D43315
// GENERATED/FROM-LST osa.lst:416 N_GEN 0455 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331524100000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 040323 ---
// GENERATED/FROM-LST osa.lst:417 N_GEN 0456 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST osa.lst:418 N_GEN 0457 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012000110166
    emit_word(W_0211, f);
    // --- WORD 0212 @ 040324 ---
// GENERATED/FROM-LST osa.lst:419 N_GEN 0458 КОМАНДА 03 27 00326 40326 ПЕ G40326
// GENERATED/FROM-LST osa.lst:420 N_GEN 0459 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670032600100162
    emit_word(W_0212, f);
    // --- WORD 0213 @ 040325 ---
// GENERATED/FROM-LST osa.lst:421 N_GEN 0460 КОМАНДА 03 000 0040 40040 ЗП D40040
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004002200000
    emit_word(W_0213, f);
    // === SECTION: G40326 ===
    // --- WORD 0214 @ 040326 ---
// GENERATED/FROM-LST osa.lst:423 N_GEN 0461 КОМАНДА 05 010 0000 G40326 СЧ (М5)
// GENERATED/FROM-LST osa.lst:424 N_GEN 0462 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360140
    emit_word(W_0214, f);
    // --- WORD 0215 @ 040327 ---
// GENERATED/FROM-LST osa.lst:425 N_GEN 0463 КОМАНДА 03 26 00363 40363 ПО G40363
// GENERATED/FROM-LST osa.lst:426 N_GEN 0464 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660036300110546
    emit_word(W_0215, f);
    // --- WORD 0216 @ 040330 ---
// GENERATED/FROM-LST osa.lst:427 N_GEN 0465 КОМАНДА 03 26 00354 40354 ПО G40354
// GENERATED/FROM-LST osa.lst:428 N_GEN 0466 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660035424100000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 040331 ---
// GENERATED/FROM-LST osa.lst:429 N_GEN 0467 КОМАНДА 00 013 0000  СЛЦ   Е44П41
// GENERATED/FROM-LST osa.lst:430 N_GEN 0468 КОМАНДА 00 015 0106  ИЛИ   Е45
// GENERATED/N2 L: +ДИСП70/Е44П41=000167 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016700150106
    emit_word(W_0217, f);
    // --- WORD 0218 @ 040332 ---
// GENERATED/FROM-LST osa.lst:431 N_GEN 0469 КОМАНДА 00 012 0106  НТЖ   Е45
// GENERATED/FROM-LST osa.lst:432 N_GEN 0470 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010624000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 040333 ---
// GENERATED/FROM-LST osa.lst:433 N_GEN 0471 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:434 N_GEN 0472 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200400011
    emit_word(W_0219, f);
    // --- WORD 0220 @ 040334 ---
// GENERATED/FROM-LST osa.lst:435 N_GEN 0473 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:436 N_GEN 0474 КОМАНДА 03 013 3131 43131 СЛЦ
// D43131
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014133131
    emit_word(W_0220, f);
    // === SECTION: G40335 ===
    // --- WORD 0221 @ 040335 ---
// GENERATED/FROM-LST osa.lst:437 N_GEN 0475 КОМАНДА 00 011 0110 G40335 И Е43
// GENERATED/FROM-LST osa.lst:438 N_GEN 0476 КОМАНДА 03 26 00357 40357 ПО G40357
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011016600357
    emit_word(W_0221, f);
    // --- WORD 0222 @ 040336 ---
// GENERATED/FROM-LST osa.lst:439 N_GEN 0477 КОМАНДА 01 24 40356 УИА G40356(М1)
// GENERATED/FROM-LST osa.lst:440 N_GEN 0478 КОМАНДА 06 24 01777  УИА   1023(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0644035632401777
    emit_word(W_0222, f);
    // === SECTION: G40337 ===
    // --- WORD 0223 @ 040337 ---
// GENERATED/FROM-LST osa.lst:441 N_GEN 0479 КОМАНДА 05 010 0001 G40337 СЧ 1(М5)
// GENERATED/FROM-LST osa.lst:442 N_GEN 0480 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100400004
    emit_word(W_0223, f);
    // --- WORD 0224 @ 040340 ---
// GENERATED/FROM-LST osa.lst:443 N_GEN 0481 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST osa.lst:444 N_GEN 0482 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013024000001
    emit_word(W_0224, f);
    // === SECTION: G40341 ===
    // --- WORD 0225 @ 040341 ---
// GENERATED/FROM-LST osa.lst:445 N_GEN 0483 КОМАНДА 03 22 02363 42363 G40341
// МОДА G42363
// GENERATED/FROM-LST osa.lst:446 N_GEN 0484 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620236363100000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 040342 ---
// GENERATED/FROM-LST osa.lst:447 N_GEN 0485 КОМАНДА 06 045 0011  СЛИ   М11(М6)
// GENERATED/FROM-LST osa.lst:448 N_GEN 0486 КОМАНДА 14 31 42363 ПВ G42363(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3045001163142363
    emit_word(W_0226, f);
    // --- WORD 0227 @ 040343 ---
// GENERATED/FROM-LST osa.lst:449 N_GEN 0487 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST osa.lst:450 N_GEN 0488 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000600120163
    emit_word(W_0227, f);
    // --- WORD 0228 @ 040344 ---
// GENERATED/FROM-LST osa.lst:451 N_GEN 0489 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osa.lst:452 N_GEN 0490 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672500001
    emit_word(W_0228, f);
    // --- WORD 0229 @ 040345 ---
// GENERATED/FROM-LST osa.lst:453 N_GEN 0491 КОМАНДА 06 045 0004  СЛИ   М4(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3045000402200000
    emit_word(W_0229, f);
    // === SECTION: G40346 ===
    // --- WORD 0230 @ 040346 ---
// GENERATED/FROM-LST osa.lst:455 N_GEN 0492 КОМАНДА 04 22 00000 G40346 МОДА
// (М4)
// GENERATED/FROM-LST osa.lst:456 N_GEN 0493 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000070100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 040347 ---
// GENERATED/FROM-LST osa.lst:457 N_GEN 0494 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST osa.lst:458 N_GEN 0495 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000046200000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 040350 ---
// GENERATED/FROM-LST osa.lst:459 N_GEN 0496 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST osa.lst:460 N_GEN 0497 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0232, f);
    // --- WORD 0233 @ 040351 ---
// GENERATED/FROM-LST osa.lst:461 N_GEN 0498 КОМАНДА 03 22 00346 40346 МОДА
// G40346
// GENERATED/FROM-LST osa.lst:462 N_GEN 0499 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620034673700000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 040352 ---
// GENERATED/FROM-LST osa.lst:463 N_GEN 0500 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST osa.lst:464 N_GEN 0501 КОМАНДА 02 35 00000  ПИНО  (М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000013500000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 040353 ---
// GENERATED/FROM-LST osa.lst:465 N_GEN 0502 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST osa.lst:466 N_GEN 0503 КОМАНДА 03 30 01115 41115 ПБ G41115
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000417001115
    emit_word(W_0235, f);
    // === SECTION: G40354 ===
    // --- WORD 0236 @ 040354 ---
// GENERATED/FROM-LST osa.lst:468 N_GEN 0505 КОМАНДА 05 010 0002 G40354 СЧ 2(М5)
// GENERATED/FROM-LST osa.lst:471 N_GEN 0506 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200400011
    emit_word(W_0236, f);
    // --- WORD 0237 @ 040355 ---
// GENERATED/FROM-LST osa.lst:472 N_GEN 0507 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:473 N_GEN 0508 КОМАНДА 03 30 00335 40335 ПБ G40335
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000017000335
    emit_word(W_0237, f);
    // === SECTION: G40356 ===
    // --- WORD 0238 @ 040356 ---
// GENERATED/FROM-LST osa.lst:474 N_GEN 0509 КОМАНДА 11 25 00001 G40356 СЛИА
// 1(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000102200000
    emit_word(W_0238, f);
    // === SECTION: G40357 ===
    // --- WORD 0239 @ 040357 ---
// GENERATED/FROM-LST osa.lst:476 N_GEN 0510 КОМАНДА 05 010 0000 G40357 СЧ (М5)
// GENERATED/FROM-LST osa.lst:477 N_GEN 0511 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360140
    emit_word(W_0239, f);
    // --- WORD 0240 @ 040360 ---
// GENERATED/FROM-LST osa.lst:478 N_GEN 0512 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST osa.lst:479 N_GEN 0513 КОМАНДА 03 26 00363 40363 ПО G40363
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023116600363
    emit_word(W_0240, f);
    // --- WORD 0241 @ 040361 ---
// GENERATED/FROM-LST osa.lst:480 N_GEN 0514 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST osa.lst:481 N_GEN 0515 КОМАНДА 06 25 77777  СЛИА  -1(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000632577777
    emit_word(W_0241, f);
    // --- WORD 0242 @ 040362 ---
// GENERATED/FROM-LST osa.lst:482 N_GEN 0516 КОМАНДА 03 22 00337 40337 МОДА
// G40337
// GENERATED/FROM-LST osa.lst:483 N_GEN 0517 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620033707100000
    emit_word(W_0242, f);
    // === SECTION: G40363 ===
    // --- WORD 0243 @ 040363 ---
// GENERATED/FROM-LST osa.lst:484 N_GEN 0518 КОМАНДА 05 010 0000 G40363 СЧ (М5)
// GENERATED/FROM-LST osa.lst:485 N_GEN 0519 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360140
    emit_word(W_0243, f);
    // --- WORD 0244 @ 040364 ---
// GENERATED/FROM-LST osa.lst:486 N_GEN 0520 КОМАНДА 05 013 0002  СЛЦ   2(М5)
// GENERATED/FROM-LST osa.lst:487 N_GEN 0521 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2413000224000001
    emit_word(W_0244, f);
    // --- WORD 0245 @ 040365 ---
// GENERATED/FROM-LST osa.lst:488 N_GEN 0522 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST osa.lst:489 N_GEN 0523 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013000400011
    emit_word(W_0245, f);
    // --- WORD 0246 @ 040366 ---
// GENERATED/FROM-LST osa.lst:490 N_GEN 0524 КОМАНДА 03 26 00371 40371 ПО G40371
// GENERATED/FROM-LST osa.lst:491 N_GEN 0525 КОМАНДА 06 24 00007  УИА   7(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660037132400007
    emit_word(W_0246, f);
    // --- WORD 0247 @ 040367 ---
// GENERATED/FROM-LST osa.lst:492 N_GEN 0526 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST osa.lst:493 N_GEN 0527 КОМАНДА 05 044 0004  УИИ   М4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000124440004
    emit_word(W_0247, f);
    // --- WORD 0248 @ 040370 ---
// GENERATED/FROM-LST osa.lst:494 N_GEN 0528 КОМАНДА 03 22 00341 40341 МОДА
// G40341
// GENERATED/FROM-LST osa.lst:495 N_GEN 0529 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620034107100000
    emit_word(W_0248, f);
    // === SECTION: G40371 ===
    // --- WORD 0249 @ 040371 ---
// GENERATED/FROM-LST osa.lst:496 N_GEN 0530 КОМАНДА 05 010 0000 G40371 СЧ (М5)
// GENERATED/FROM-LST osa.lst:497 N_GEN 0531 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110166
    emit_word(W_0249, f);
    // --- WORD 0250 @ 040372 ---
// GENERATED/FROM-LST osa.lst:498 N_GEN 0532 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST osa.lst:499 N_GEN 0533 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000016200000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 040373 ---
// GENERATED/FROM-LST osa.lst:500 N_GEN 0534 КОМАНДА 13 000 3047 ЗП
// D43047-О(М13)
// GENERATED/FROM-LST osa.lst:501 N_GEN 0535 КОМАНДА 03 22 00316 40316 МОДА
// G40316
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400304716200316
    emit_word(W_0251, f);
    // --- WORD 0252 @ 040374 ---
// GENERATED/FROM-LST osa.lst:502 N_GEN 0536 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST osa.lst:503 N_GEN 0537 КОМАНДА 03 30 01635 41635 ПБ G41635
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000017001635
    emit_word(W_0252, f);
    // === SECTION: G40375 ===
    // --- WORD 0253 @ 040375 ---
// GENERATED/FROM-LST osa.lst:505 N_GEN 0539 КОМАНДА 03 010 3315 43315 G40375 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:506 N_GEN 0540 КОМАНДА 03 26 00305 40305 ПО G40305
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331516600305
    emit_word(W_0253, f);
    // --- WORD 0254 @ 040376 ---
// GENERATED/FROM-LST osa.lst:507 N_GEN 0541 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST osa.lst:508 N_GEN 0542 КОМАНДА 17 24 00077 УИА ’77’(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016276400077
    emit_word(W_0254, f);
    // --- WORD 0255 @ 040377 ---
// GENERATED/FROM-LST osa.lst:509 N_GEN 0543 КОМАНДА 03 26 00400 40400 ПО G40400
// GENERATED/FROM-LST osa.lst:510 N_GEN 0544 КОМАНДА 17 24 00072 УИА ’72’(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660040076400072
    emit_word(W_0255, f);
    // === SECTION: G40400 ===
    // --- WORD 0256 @ 040400 ---
// GENERATED/FROM-LST osa.lst:511 N_GEN 0545 КОМАНДА 10 044 0015 G40400 УИИ
// М15(М10)
// GENERATED/FROM-LST osa.lst:512 N_GEN 0546 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001540100000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 040401 ---
// GENERATED/FROM-LST osa.lst:513 N_GEN 0547 КОМАНДА 03 012 3304 43304 НТЖ
// ТСКИФЫ
// GENERATED/FROM-LST osa.lst:514 N_GEN 0548 КОМАНДА 03 27 00304 40304 ПЕ G40304
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412330416700304
    emit_word(W_0257, f);
    // --- WORD 0258 @ 040402 ---
// GENERATED/FROM-LST osa.lst:515 N_GEN 0549 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:516 N_GEN 0550 КОМАНДА 03 000 3315 43315 ЗП D43315
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003315
    emit_word(W_0258, f);
    // --- WORD 0259 @ 040403 ---
// GENERATED/FROM-LST osa.lst:517 N_GEN 0551 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000002200000
    emit_word(W_0259, f);
    // === SECTION: G40404 ===
    // --- WORD 0260 @ 040404 ---
// GENERATED/FROM-LST osa.lst:519 N_GEN 0552 КОМАНДА 00 010 0150 G40404 СЧ Е11
// GENERATED/FROM-LST osa.lst:520 N_GEN 0553 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0260, f);
    // --- WORD 0261 @ 040405 ---
// GENERATED/FROM-LST osa.lst:521 N_GEN 0554 КОМАНДА 03 22 00375 40375 МОДА
// G40375
// GENERATED/FROM-LST osa.lst:522 N_GEN 0555 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620037572400000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 040406 ---
// GENERATED/FROM-LST osa.lst:523 N_GEN 0556 КОМАНДА 03 010 0040 40040 СЧ D40040
// GENERATED/FROM-LST osa.lst:524 N_GEN 0557 КОМАНДА 03 26 00411 40411 ПО G40411
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004016600411
    emit_word(W_0262, f);
    // === SECTION: G40407 ===
    // --- WORD 0263 @ 040407 ---
// GENERATED/FROM-LST osa.lst:525 N_GEN 0558 КОМАНДА 00 24 02003 G40407 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:526 N_GEN 0559 КОМАНДА 00 010 0000  СЧ    ШГП
// GENERATED/N2 R: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100445
    emit_word(W_0263, f);
    // --- WORD 0264 @ 040410 ---
// GENERATED/FROM-LST osa.lst:527 N_GEN 0560 КОМАНДА 13 015 0102 ИЛИ Е48-1(М13)
// GENERATED/FROM-LST osa.lst:528 N_GEN 0561 КОМАНДА 00 000 0000  ЗП    ШГП
// GENERATED/N2 R: +ДИСП70/ШГП=000445 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5415010200000445
    emit_word(W_0264, f);
    // === SECTION: G40411 ===
    // --- WORD 0265 @ 040411 ---
// GENERATED/FROM-LST osa.lst:529 N_GEN 0562 КОМАНДА 00 042 0013 G40411 СЧИ М13
// GENERATED/FROM-LST osa.lst:530 N_GEN 0563 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001300150131
    emit_word(W_0265, f);
    // --- WORD 0266 @ 040412 ---
// GENERATED/FROM-LST osa.lst:531 N_GEN 0564 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// GENERATED/N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0266, f);
    // === SECTION: ЗГ413 ===
    // --- WORD 0267 @ 040413 ---
// GENERATED/FROM-LST osa.lst:536 N_GEN 0566 КОМАНДА 00 33 77777 ЗГ413 СТОП
// 32767 ЭТО ХАК
// GENERATED/FROM-LST osa.lst:537 N_GEN 0567 КОМАНДА 03 30 00413 40413 ПБ ЗГ413
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0337777717000413
    emit_word(W_0267, f);
    // === SECTION: G40414 ===
    // --- WORD 0268 @ 040414 ---
// GENERATED/FROM-LST osa.lst:538 N_GEN 0568 КОМАНДА 00 010 0162 G40414 СЧ Е1
// GENERATED/FROM-LST osa.lst:539 N_GEN 0569 КОМАНДА 03 015 3315 43315 ИЛИ
// D43315
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016214153315
    emit_word(W_0268, f);
    // --- WORD 0269 @ 040415 ---
// GENERATED/FROM-LST osa.lst:540 N_GEN 0570 КОМАНДА 03 000 3315 43315 ЗП D43315
// GENERATED/FROM-LST osa.lst:541 N_GEN 0571 КОМАНДА 03 30 00371 40371 ПБ G40371
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331517000371
    emit_word(W_0269, f);
    // === SECTION: G40416 ===
    // --- WORD 0270 @ 040416 ---
// GENERATED/FROM-LST osa.lst:542 N_GEN 0572 КОМАНДА 14 24 01767 G40416 УИА
// ’1767’(М14)
// GENERATED/FROM-LST osa.lst:543 N_GEN 0573 КОМАНДА 12 24  0000  УИА   ШГ(М12)
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240176752400444
    emit_word(W_0270, f);
    // --- WORD 0271 @ 040417 ---
// GENERATED/FROM-LST osa.lst:544 N_GEN 0574 КОМАНДА 07 22 00000  МОДА  (М7)
// GENERATED/FROM-LST osa.lst:545 N_GEN 0575 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000060100000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 040420 ---
// GENERATED/FROM-LST osa.lst:546 N_GEN 0576 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST osa.lst:547 N_GEN 0577 КОМАНДА 17 24 00423 УИА
// G40423-О(М17)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205076400423
    emit_word(W_0272, f);
    // --- WORD 0273 @ 040421 ---
// GENERATED/FROM-LST osa.lst:548 N_GEN 0578 КОМАНДА 03 26 00077 40077 ПО G40077
// GENERATED/FROM-LST osa.lst:549 N_GEN 0579 КОМАНДА 17 24 00473 УИА
// G40473-О(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660007776400473
    emit_word(W_0273, f);
    // --- WORD 0274 @ 040422 ---
// GENERATED/FROM-LST osa.lst:550 N_GEN 0580 КОМАНДА 03 30 00077 40077 ПБ G40077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700007702200000
    emit_word(W_0274, f);
    // === SECTION: G40423 ===
    // --- WORD 0275 @ 040423 ---
// GENERATED/FROM-LST osa.lst:552 N_GEN 0581 КОМАНДА 03 010 3147 43147 G40423 СЧ
// D43147
// GENERATED/FROM-LST osa.lst:553 N_GEN 0582 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410314700110107
    emit_word(W_0275, f);
    // --- WORD 0276 @ 040424 ---
// GENERATED/FROM-LST osa.lst:554 N_GEN 0583 КОМАНДА 03 26 00431 40431 ПО G40431
// GENERATED/FROM-LST osa.lst:555 N_GEN 0584 КОМАНДА 03 012 3147 43147 НТЖ
// D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660043114123147
    emit_word(W_0276, f);
    // --- WORD 0277 @ 040425 ---
// GENERATED/FROM-LST osa.lst:556 N_GEN 0585 КОМАНДА 03 000 3147 43147 ЗП D43147
// GENERATED/FROM-LST osa.lst:557 N_GEN 0586 КОМАНДА 03 27 00427 40427 ПЕ G40427
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314716700427
    emit_word(W_0277, f);
    // --- WORD 0278 @ 040426 ---
// GENERATED/FROM-LST osa.lst:559 N_GEN 0587 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0278, f);
    // === SECTION: G40427 ===
    // --- WORD 0279 @ 040427 ---
// GENERATED/FROM-LST osa.lst:560 N_GEN 0588 КОМАНДА 00 010 0114 G40427 СЧ Е39
// GENERATED/FROM-LST osa.lst:561 N_GEN 0589 КОМАНДА 03 015 0046 40046 ИЛИ
// D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011414150046
    emit_word(W_0279, f);
    // --- WORD 0280 @ 040430 ---
// GENERATED/FROM-LST osa.lst:562 N_GEN 0590 КОМАНДА 03 000 0046 40046 ЗП D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004602200000
    emit_word(W_0280, f);
    // === SECTION: G40431 ===
    // --- WORD 0281 @ 040431 ---
// GENERATED/FROM-LST osa.lst:564 N_GEN 0591 КОМАНДА 00 24 00003 G40431 УИА ’3’
// GENERATED/FROM-LST osa.lst:565 N_GEN 0592 КОМАНДА 14 24 0000 УИА АСБОЙБ(М14)
// GENERATED/N2 R: +ДИСП70/АСБОЙБ=001773 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000362401773
    emit_word(W_0281, f);
    // --- WORD 0282 @ 040432 ---
// GENERATED/FROM-LST osa.lst:566 N_GEN 0593 КОМАНДА 03 22 00126 40126 МОДА
// G40126
// GENERATED/FROM-LST osa.lst:567 N_GEN 0594 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620012677100000
    emit_word(W_0282, f);
    // === SECTION: G40433 ===
    // --- WORD 0283 @ 040433 ---
// GENERATED/FROM-LST osa.lst:568 N_GEN 0595 КОМАНДА 14 010 0000 G40433 СЧ (М14)
// GENERATED/FROM-LST osa.lst:569 N_GEN 0596 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000000110166
    emit_word(W_0283, f);
    // --- WORD 0284 @ 040434 ---
// GENERATED/FROM-LST osa.lst:570 N_GEN 0597 КОМАНДА 03 000 0032 40032 ЗП D40032
// GENERATED/FROM-LST osa.lst:571 N_GEN 0598 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003254100000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 040435 ---
// GENERATED/FROM-LST osa.lst:572 N_GEN 0599 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/FROM-LST osa.lst:573 N_GEN 0600 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141414150032
    emit_word(W_0285, f);
    // --- WORD 0286 @ 040436 ---
// GENERATED/FROM-LST osa.lst:574 N_GEN 0601 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/FROM-LST osa.lst:575 N_GEN 0602 КОМАНДА 05 044 0012  УИИ   М12(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000024440012
    emit_word(W_0286, f);
    // --- WORD 0287 @ 040437 ---
// GENERATED/FROM-LST osa.lst:576 N_GEN 0603 КОМАНДА 14 044 0005  УИИ   М5(М14)
// GENERATED/FROM-LST osa.lst:577 N_GEN 0604 КОМАНДА 04 31 40173 ПВ G40173(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000523140173
    emit_word(W_0287, f);
    // --- WORD 0288 @ 040440 ---
// GENERATED/FROM-LST osa.lst:578 N_GEN 0605 КОМАНДА 01 24 00416 УИА
// G40416-О(М1)
// GENERATED/FROM-LST osa.lst:579 N_GEN 0606 КОМАНДА 17 24 40214 УИА G40214(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640041676440214
    emit_word(W_0288, f);
    // --- WORD 0289 @ 040441 ---
// GENERATED/FROM-LST osa.lst:580 N_GEN 0607 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST osa.lst:581 N_GEN 0608 КОМАНДА 03 26 00443 40443 ПО G40443
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000116600443
    emit_word(W_0289, f);
    // === SECTION: G40442 ===
    // --- WORD 0290 @ 040442 ---
// GENERATED/FROM-LST osa.lst:582 N_GEN 0609 КОМАНДА 00 042 0012 G40442 СЧИ М12
// GENERATED/FROM-LST osa.lst:583 N_GEN 0610 КОМАНДА 03 30 02126 42126 ПБ ЧИТПЛ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001217002126
    emit_word(W_0290, f);
    // === SECTION: G40443 ===
    // --- WORD 0291 @ 040443 ---
// GENERATED/FROM-LST osa.lst:584 N_GEN 0611 КОМАНДА 17 25 01377 G40443 СЛИА
// ’1377’(М17)
// GENERATED/FROM-LST osa.lst:585 N_GEN 0612 КОМАНДА 03 30 00442 40442 ПБ G40442
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650137717000442
    emit_word(W_0291, f);
    // === SECTION: G40444 ===
    // --- WORD 0292 @ 040444 ---
// GENERATED/FROM-LST osa.lst:586 N_GEN 0613 КОМАНДА 13 24 0000 G40444 УИА
// ШКСВН(М13)
// GENERATED/FROM-LST osa.lst:587 N_GEN 0614 КОМАНДА 12 24  0000  УИА   П30(М12)
// GENERATED/N2 L: +ДИСП70/ШКСВН=000446 +extra 00000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640044652400526
    emit_word(W_0292, f);
    // --- WORD 0293 @ 040445 ---
// GENERATED/FROM-LST osa.lst:588 N_GEN 0615 КОМАНДА 01 24 00762 УИА ’762’(М1)
// GENERATED/FROM-LST osa.lst:589 N_GEN 0616 КОМАНДА 03 30 00115 40115 ПБ G40115
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640076217000115
    emit_word(W_0293, f);
    // === SECTION: G40446 ===
    // --- WORD 0294 @ 040446 ---
// GENERATED/FROM-LST osa.lst:590 N_GEN 0617 КОМАНДА 15 24 77776 G40446 УИА
// -2(М15)
// GENERATED/FROM-LST osa.lst:591 N_GEN 0618 КОМАНДА 16 24 77771  УИА   -7(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777672477771
    emit_word(W_0294, f);
    // === SECTION: G40447 ===
    // --- WORD 0295 @ 040447 ---
// GENERATED/FROM-LST osa.lst:592 N_GEN 0619 КОМАНДА 05 22 00000 G40447 МОДА
// (М5)
// GENERATED/FROM-LST osa.lst:593 N_GEN 0620 КОМАНДА 15 010 0002  СЧ    2(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064100002
    emit_word(W_0295, f);
    // --- WORD 0296 @ 040450 ---
// GENERATED/FROM-LST osa.lst:594 N_GEN 0621 КОМАНДА 03 23 03105 43105 МОД
// D43105
// GENERATED/FROM-LST osa.lst:595 N_GEN 0622 КОМАНДА 15 000 0002  ЗП    2(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630310564000002
    emit_word(W_0296, f);
    // --- WORD 0297 @ 040451 ---
// GENERATED/FROM-LST osa.lst:596 N_GEN 0623 КОМАНДА 15 37 40447 ЦИКЛ
// G40447(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6774044702200000
    emit_word(W_0297, f);
    // === SECTION: G40452 ===
    // --- WORD 0298 @ 040452 ---
// GENERATED/FROM-LST osa.lst:598 N_GEN 0624 КОМАНДА 12 22 00000 G40452 МОДА
// (М12)
// GENERATED/FROM-LST osa.lst:601 N_GEN 0625 КОМАНДА 16 010 0007  СЧ    7(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000070100007
    emit_word(W_0298, f);
    // --- WORD 0299 @ 040453 ---
// GENERATED/FROM-LST osa.lst:602 N_GEN 0626 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST osa.lst:603 N_GEN 0627 КОМАНДА 16 000 0007  ЗП    7(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000070000007
    emit_word(W_0299, f);
    // --- WORD 0300 @ 040454 ---
// GENERATED/FROM-LST osa.lst:604 N_GEN 0628 КОМАНДА 16 37 40452 ЦИКЛ
// G40452(М16)
// GENERATED/FROM-LST osa.lst:605 N_GEN 0629 КОМАНДА 11 24 00456 УИА
// G40456-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7374045246400456
    emit_word(W_0300, f);
    // --- WORD 0301 @ 040455 ---
// GENERATED/FROM-LST osa.lst:606 N_GEN 0630 КОМАНДА 03 30 00206 40206 ПБ G40206
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700020602200000
    emit_word(W_0301, f);
    // === SECTION: G40456 ===
    // --- WORD 0302 @ 040456 ---
// GENERATED/FROM-LST osa.lst:609 N_GEN 0632 КОМАНДА 00 24 00003 G40456 УИА ’3’
// GENERATED/FROM-LST osa.lst:610 N_GEN 0633 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000324100003
    emit_word(W_0302, f);
    // --- WORD 0303 @ 040457 ---
// GENERATED/FROM-LST osa.lst:611 N_GEN 0634 КОМАНДА 03 012 3156 43156 НТЖ ТПАУК
// GENERATED/FROM-LST osa.lst:612 N_GEN 0635 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412315614110047
    emit_word(W_0303, f);
    // --- WORD 0304 @ 040460 ---
// GENERATED/FROM-LST osa.lst:613 N_GEN 0636 КОМАНДА 03 27 00463 40463 ПЕ G40463
// GENERATED/FROM-LST osa.lst:614 N_GEN 0637 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670046324100004
    emit_word(W_0304, f);
    // --- WORD 0305 @ 040461 ---
// GENERATED/FROM-LST osa.lst:615 N_GEN 0638 КОМАНДА 03 012 3212 43212 НТЖ
// D43212
// GENERATED/FROM-LST osa.lst:616 N_GEN 0639 КОМАНДА 03 011 3222 43222 И D43222
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412321214113222
    emit_word(W_0305, f);
    // --- WORD 0306 @ 040462 ---
// GENERATED/FROM-LST osa.lst:617 N_GEN 0640 КОМАНДА 03 26 00522 40522 ПО G40522
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660052202200000
    emit_word(W_0306, f);
    // === SECTION: G40463 ===
    // --- WORD 0307 @ 040463 ---
// GENERATED/FROM-LST osa.lst:619 N_GEN 0641 КОМАНДА 05 010 0003 G40463 СЧ 3(М5)
// GENERATED/FROM-LST osa.lst:620 N_GEN 0642 КОМАНДА 03 012 3212 43212 НТЖ
// D43212
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000314123212
    emit_word(W_0307, f);
    // --- WORD 0308 @ 040464 ---
// GENERATED/FROM-LST osa.lst:621 N_GEN 0643 КОМАНДА 03 011 3222 43222 И D43222
// GENERATED/FROM-LST osa.lst:622 N_GEN 0644 КОМАНДА 03 27 00467 40467 ПЕ G40467
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411322216700467
    emit_word(W_0308, f);
    // --- WORD 0309 @ 040465 ---
// GENERATED/FROM-LST osa.lst:623 N_GEN 0645 КОМАНДА 07 010 0001  СЧ    1(М7)
// GENERATED/FROM-LST osa.lst:624 N_GEN 0646 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410000124000001
    emit_word(W_0309, f);
    // --- WORD 0310 @ 040466 ---
// GENERATED/FROM-LST osa.lst:625 N_GEN 0647 КОМАНДА 03 30 00522 40522 ПБ G40522
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700052202200000
    emit_word(W_0310, f);
    // === SECTION: G40467 ===
    // --- WORD 0311 @ 040467 ---
// GENERATED/FROM-LST osa.lst:627 N_GEN 0648 КОМАНДА 05 010 0001 G40467 СЧ 1(М5)
// GENERATED/FROM-LST osa.lst:628 N_GEN 0649 КОМАНДА 03 26 00522 40522 ПО G40522
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000116600522
    emit_word(W_0311, f);
    // --- WORD 0312 @ 040470 ---
// GENERATED/FROM-LST osa.lst:629 N_GEN 0650 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST osa.lst:630 N_GEN 0651 КОМАНДА 03 27 00522 40522 ПЕ G40522
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022516700522
    emit_word(W_0312, f);
    // --- WORD 0313 @ 040471 ---
// GENERATED/FROM-LST osa.lst:631 N_GEN 0652 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:632 N_GEN 0653 КОМАНДА 03 011 3232 43232 И Е43П41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014113232
    emit_word(W_0313, f);
    // --- WORD 0314 @ 040472 ---
// GENERATED/FROM-LST osa.lst:633 N_GEN 0654 КОМАНДА 03 26 00522 40522 ПО G40522
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660052202200000
    emit_word(W_0314, f);
    // === SECTION: G40473 ===
    // --- WORD 0315 @ 040473 ---
// GENERATED/FROM-LST osa.lst:635 N_GEN 0655 КОМАНДА 04 24 00474 G40473 УИА
// G40474-О(М4)
// GENERATED/FROM-LST osa.lst:636 N_GEN 0656 КОМАНДА 03 30 00574 40574 ПБ G40574
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240047417000574
    emit_word(W_0315, f);
    // === SECTION: G40474 ===
    // --- WORD 0316 @ 040474 ---
// GENERATED/FROM-LST osa.lst:638 N_GEN 0658 КОМАНДА 03 000 0033 40033 G40474 ЗП
// D40033
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003302200000
    emit_word(W_0316, f);
    // === SECTION: G40475 ===
    // --- WORD 0317 @ 040475 ---
// GENERATED/FROM-LST osa.lst:640 N_GEN 0659 КОМАНДА 05 010 0001 G40475 СЧ 1(М5)
// GENERATED/FROM-LST osa.lst:641 N_GEN 0660 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100360050
    emit_word(W_0317, f);
    // --- WORD 0318 @ 040476 ---
// GENERATED/FROM-LST osa.lst:642 N_GEN 0661 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:643 N_GEN 0662 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000100310000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 040477 ---
// GENERATED/FROM-LST osa.lst:644 N_GEN 0663 КОМАНДА 03 26 00475 40475 ПО G40475
// GENERATED/FROM-LST osa.lst:645 N_GEN 0664 КОМАНДА 03 000 3100 43100 ЗП D43100
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660047514003100
    emit_word(W_0319, f);
    // --- WORD 0320 @ 040500 ---
// GENERATED/FROM-LST osa.lst:646 N_GEN 0665 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST osa.lst:647 N_GEN 0666 КОМАНДА 03 000 3077 43077 ЗП D43077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005014003077
    emit_word(W_0320, f);
    // --- WORD 0321 @ 040501 ---
// GENERATED/FROM-LST osa.lst:648 N_GEN 0667 КОМАНДА 03 010 0033 40033 СЧ D40033
// GENERATED/FROM-LST osa.lst:649 N_GEN 0668 КОМАНДА 05 015 0001  ИЛИ   1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003324150001
    emit_word(W_0321, f);
    // --- WORD 0322 @ 040502 ---
// GENERATED/FROM-LST osa.lst:650 N_GEN 0669 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:651 N_GEN 0670 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000100110464
    emit_word(W_0322, f);
    // --- WORD 0323 @ 040503 ---
// GENERATED/FROM-LST osa.lst:652 N_GEN 0671 КОМАНДА 03 22 00272 40272 МОДА
// G40272
// GENERATED/FROM-LST osa.lst:653 N_GEN 0672 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027207100000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 040504 ---
// GENERATED/FROM-LST osa.lst:654 N_GEN 0673 КОМАНДА 03 22 00515 40515 МОДА
// G40515
// GENERATED/FROM-LST osa.lst:655 N_GEN 0674 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620051566400000
    emit_word(W_0324, f);
    // === SECTION: G40505 ===
    // --- WORD 0325 @ 040505 ---
// GENERATED/FROM-LST osa.lst:656 N_GEN 0675 КОМАНДА 03 010 3100 43100 G40505 СЧ
// D43100
// GENERATED/FROM-LST osa.lst:657 N_GEN 0676 КОМАНДА 12 24 77777  УИА   -1(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310052477777
    emit_word(W_0325, f);
    // --- WORD 0326 @ 040506 ---
// GENERATED/FROM-LST osa.lst:658 N_GEN 0677 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016002200000
    emit_word(W_0326, f);
    // === SECTION: G40507 ===
    // --- WORD 0327 @ 040507 ---
// GENERATED/FROM-LST osa.lst:660 N_GEN 0678 КОМАНДА 12 25 00001 G40507 СЛИА
// 1(М12)
// GENERATED/FROM-LST osa.lst:661 N_GEN 0679 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000100400016
    emit_word(W_0327, f);
    // --- WORD 0328 @ 040510 ---
// GENERATED/FROM-LST osa.lst:662 N_GEN 0680 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST osa.lst:663 N_GEN 0681 КОМАНДА 03 27 00512 40512 ПЕ G40512
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005053116700512
    emit_word(W_0328, f);
    // --- WORD 0329 @ 040511 ---
// GENERATED/FROM-LST osa.lst:666 N_GEN 0682 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:667 N_GEN 0683 КОМАНДА 03 27 00507 40507 ПЕ G40507
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016616700507
    emit_word(W_0329, f);
    // === SECTION: G40512 ===
    // --- WORD 0330 @ 040512 ---
// GENERATED/FROM-LST osa.lst:668 N_GEN 0684 КОМАНДА 03 23 03105 43105 G40512
// МОД D43105
// GENERATED/FROM-LST osa.lst:669 N_GEN 0685 КОМАНДА 12 25 00750 СЛИА ’750’(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630310552500750
    emit_word(W_0330, f);
    // --- WORD 0331 @ 040513 ---
// GENERATED/FROM-LST osa.lst:670 N_GEN 0686 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST osa.lst:671 N_GEN 0687 КОМАНДА 16 012 0102 НТЖ Е48-1(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000070120102
    emit_word(W_0331, f);
    // --- WORD 0332 @ 040514 ---
// GENERATED/FROM-LST osa.lst:672 N_GEN 0688 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST osa.lst:673 N_GEN 0689 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000067000000
    emit_word(W_0332, f);
    // === SECTION: G40515 ===
    // --- WORD 0333 @ 040515 ---
// GENERATED/FROM-LST osa.lst:675 N_GEN 0691 КОМАНДА 05 010 0001 G40515 СЧ 1(М5)
// GENERATED/FROM-LST osa.lst:676 N_GEN 0692 КОМАНДА 03 011 3216 43216 И D43216
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000114113216
    emit_word(W_0333, f);
    // --- WORD 0334 @ 040516 ---
// GENERATED/FROM-LST osa.lst:677 N_GEN 0693 КОМАНДА 03 26 00522 40522 ПО G40522
// GENERATED/FROM-LST osa.lst:678 N_GEN 0694 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660052224100002
    emit_word(W_0334, f);
    // --- WORD 0335 @ 040517 ---
// GENERATED/FROM-LST osa.lst:679 N_GEN 0695 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST osa.lst:680 N_GEN 0696 КОМАНДА 03 26 00456 40456 ПО G40456
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015216600456
    emit_word(W_0335, f);
    // --- WORD 0336 @ 040520 ---
// GENERATED/FROM-LST osa.lst:681 N_GEN 0697 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:682 N_GEN 0698 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/N2 R: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000200111415
    emit_word(W_0336, f);
    // --- WORD 0337 @ 040521 ---
// GENERATED/FROM-LST osa.lst:683 N_GEN 0699 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000202200000
    emit_word(W_0337, f);
    // === SECTION: G40522 ===
    // --- WORD 0338 @ 040522 ---
// GENERATED/FROM-LST osa.lst:685 N_GEN 0700 КОМАНДА 03 23 03105 43105 G40522
// МОД D43105
// GENERATED/FROM-LST osa.lst:686 N_GEN 0701 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630310552400000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 040523 ---
// GENERATED/FROM-LST osa.lst:687 N_GEN 0702 КОМАНДА 03 22 00173 40173 МОДА
// G40173
// GENERATED/FROM-LST osa.lst:688 N_GEN 0703 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620017323100000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 040524 ---
// GENERATED/FROM-LST osa.lst:689 N_GEN 0704 КОМАНДА 01 24 00416 УИА
// G40416-О(М1)
// GENERATED/FROM-LST osa.lst:690 N_GEN 0705 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640041650100001
    emit_word(W_0340, f);
    // --- WORD 0341 @ 040525 ---
// GENERATED/FROM-LST osa.lst:691 N_GEN 0706 КОМАНДА 03 27 00214 40214 ПЕ G40214
// GENERATED/FROM-LST osa.lst:692 N_GEN 0707 КОМАНДА 03 30 01613 41613 ПБ G41613
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670021417001613
    emit_word(W_0341, f);
    // === SECTION: G40526 ===
    // --- WORD 0342 @ 040526 ---
// GENERATED/FROM-LST osa.lst:694 N_GEN 0709 КОМАНДА 03 22 00557 40557 G40526
// МОДА G40557
// GENERATED/FROM-LST osa.lst:695 N_GEN 0710 КОМАНДА 11 24 00000  УИА   0(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620055746400000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 040527 ---
// GENERATED/FROM-LST osa.lst:696 N_GEN 0711 КОМАНДА 01 24 01363 УИА ’1363’(М1)
// GENERATED/FROM-LST osa.lst:697 N_GEN 0712 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640136324100001
    emit_word(W_0343, f);
    // --- WORD 0344 @ 040530 ---
// GENERATED/FROM-LST osa.lst:698 N_GEN 0713 КОМАНДА 03 26 00543 40543 ПО G40543
// GENERATED/FROM-LST osa.lst:699 N_GEN 0714 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660054324100002
    emit_word(W_0344, f);
    // --- WORD 0345 @ 040531 ---
// GENERATED/FROM-LST osa.lst:700 N_GEN 0715 КОМАНДА 00 013 0103  СЛЦ   Е48
// GENERATED/FROM-LST osa.lst:701 N_GEN 0716 КОМАНДА 03 27 00543 40543 ПЕ G40543
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013010316700543
    emit_word(W_0345, f);
    // --- WORD 0346 @ 040532 ---
// GENERATED/FROM-LST osa.lst:702 N_GEN 0717 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST osa.lst:703 N_GEN 0718 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012015600110172
    emit_word(W_0346, f);
    // --- WORD 0347 @ 040533 ---
// GENERATED/FROM-LST osa.lst:704 N_GEN 0719 КОМАНДА 03 27 00543 40543 ПЕ G40543
// GENERATED/FROM-LST osa.lst:705 N_GEN 0720 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670054324100002
    emit_word(W_0347, f);
    // --- WORD 0348 @ 040534 ---
// GENERATED/FROM-LST osa.lst:706 N_GEN 0721 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST osa.lst:707 N_GEN 0722 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100400016
    emit_word(W_0348, f);
    // --- WORD 0349 @ 040535 ---
// GENERATED/FROM-LST osa.lst:708 N_GEN 0723 КОМАНДА 11 044 0017  УИИ   М17(М11)
// GENERATED/FROM-LST osa.lst:709 N_GEN 0724 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001700110154
    emit_word(W_0349, f);
    // --- WORD 0350 @ 040536 ---
// GENERATED/FROM-LST osa.lst:710 N_GEN 0725 КОМАНДА 03 26 00541 40541 ПО G40541
// GENERATED/FROM-LST osa.lst:711 N_GEN 0726 КОМАНДА 16 010 0002  СЧ    2(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660054170100002
    emit_word(W_0350, f);
    // --- WORD 0351 @ 040537 ---
// GENERATED/FROM-LST osa.lst:713 N_GEN 0727 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067117762
    emit_word(W_0351, f);
    // --- WORD 0352 @ 040540 ---
// GENERATED/FROM-LST osa.lst:714 N_GEN 0728 КОМАНДА 03 30 01635 41635 ПБ G41635
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700163502200000
    emit_word(W_0352, f);
    // === SECTION: G40541 ===
    // --- WORD 0353 @ 040541 ---
// GENERATED/FROM-LST osa.lst:716 N_GEN 0729 КОМАНДА 16 010 0102 G40541 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST osa.lst:717 N_GEN 0730 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// GENERATED/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010010267117760
    emit_word(W_0353, f);
    // --- WORD 0354 @ 040542 ---
// GENERATED/FROM-LST osa.lst:718 N_GEN 0731 КОМАНДА 03 30 01635 41635 ПБ G41635
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700163502200000
    emit_word(W_0354, f);
    // === SECTION: G40543 ===
    // --- WORD 0355 @ 040543 ---
// GENERATED/FROM-LST osa.lst:720 N_GEN 0732 КОМАНДА 12 24 00555 G40543 УИА
// ’555’(М12)
// GENERATED/FROM-LST osa.lst:721 N_GEN 0733 КОМАНДА 13 24 0000 УИА П377(М13)
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240055556400546
    emit_word(W_0355, f);
    // --- WORD 0356 @ 040544 ---
// GENERATED/FROM-LST osa.lst:722 N_GEN 0734 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osa.lst:723 N_GEN 0735 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360040
    emit_word(W_0356, f);
    // --- WORD 0357 @ 040545 ---
// GENERATED/FROM-LST osa.lst:724 N_GEN 0736 КОМАНДА 03 000 3100 43100 ЗП D43100
// GENERATED/FROM-LST osa.lst:725 N_GEN 0737 КОМАНДА 03 30 00115 40115 ПБ G40115
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400310017000115
    emit_word(W_0357, f);
    // === SECTION: G40546 ===
    // --- WORD 0358 @ 040546 ---
// GENERATED/FROM-LST osa.lst:726 N_GEN 0738 КОМАНДА 05 010 0000 G40546 СЧ (М5)
// GENERATED/FROM-LST osa.lst:727 N_GEN 0739 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000001112050
    emit_word(W_0358, f);
    // --- WORD 0359 @ 040547 ---
// GENERATED/FROM-LST osa.lst:728 N_GEN 0740 КОМАНДА 03 015 0033 40033 ИЛИ
// D40033
// GENERATED/FROM-LST osa.lst:731 N_GEN 0741 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003324000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 040550 ---
// GENERATED/FROM-LST osa.lst:732 N_GEN 0742 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000002200000
    emit_word(W_0360, f);
    // === SECTION: G40551 ===
    // --- WORD 0361 @ 040551 ---
// GENERATED/FROM-LST osa.lst:734 N_GEN 0743 КОМАНДА 03 011 0047 40047 G40551 И
// D40047
// GENERATED/FROM-LST osa.lst:735 N_GEN 0744 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004760000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 040552 ---
// GENERATED/FROM-LST osa.lst:736 N_GEN 0745 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osa.lst:737 N_GEN 0746 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360040
    emit_word(W_0362, f);
    // --- WORD 0363 @ 040553 ---
// GENERATED/FROM-LST osa.lst:738 N_GEN 0747 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST osa.lst:739 N_GEN 0748 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015000060000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 040554 ---
// GENERATED/FROM-LST osa.lst:740 N_GEN 0749 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0364, f);
    // === SECTION: G40555 ===
    // --- WORD 0365 @ 040555 ---
// GENERATED/FROM-LST osa.lst:742 N_GEN 0750 КОМАНДА 03 26 00561 40561 G40555 ПО
// G40561
// GENERATED/FROM-LST osa.lst:743 N_GEN 0751 КОМАНДА 11 24 01777 УИА 1023(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660056146401777
    emit_word(W_0365, f);
    // --- WORD 0366 @ 040556 ---
// GENERATED/FROM-LST osa.lst:744 N_GEN 0752 КОМАНДА 04 24 00120  УИА   Е35(М4)
// GENERATED/FROM-LST osa.lst:745 N_GEN 0753 КОМАНДА 03 30 00700 40700 ПБ G40700
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240012017000700
    emit_word(W_0366, f);
    // === SECTION: G40557 ===
    // --- WORD 0367 @ 040557 ---
// GENERATED/FROM-LST osa.lst:746 N_GEN 0754 КОМАНДА 00 010 0150 G40557 СЧ Е11
// GENERATED/FROM-LST osa.lst:747 N_GEN 0755 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0367, f);
    // --- WORD 0368 @ 040560 ---
// GENERATED/FROM-LST osa.lst:748 N_GEN 0756 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:749 N_GEN 0757 КОМАНДА 03 30 00416 40416 ПБ G40416
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000317000416
    emit_word(W_0368, f);
    // === SECTION: G40561 ===
    // --- WORD 0369 @ 040561 ---
// GENERATED/FROM-LST osa.lst:750 N_GEN 0758 КОМАНДА 14 25 00377 G40561 СЛИА
// 255(М14)
// GENERATED/FROM-LST osa.lst:751 N_GEN 0759 КОМАНДА 01 045 0014  СЛИ   М14(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250037704450014
    emit_word(W_0369, f);
    // --- WORD 0370 @ 040562 ---
// GENERATED/FROM-LST osa.lst:752 N_GEN 0760 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:753 N_GEN 0761 КОМАНДА 03 30 00551 40551 ПБ G40551
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000317000551
    emit_word(W_0370, f);
    // === SECTION: G40563 ===
    // --- WORD 0371 @ 040563 ---
// GENERATED/FROM-LST osa.lst:754 N_GEN 0762 КОМАНДА 01 24 00627 G40563 УИА
// G40627-О(М1)
// GENERATED/FROM-LST osa.lst:755 N_GEN 0763 КОМАНДА 14 24 01771 УИА ’1771’(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640062762401771
    emit_word(W_0371, f);
    // --- WORD 0372 @ 040564 ---
// GENERATED/FROM-LST osa.lst:756 N_GEN 0764 КОМАНДА 07 010 1771 СЧ ’1771’(М7)
// GENERATED/FROM-LST osa.lst:757 N_GEN 0765 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410177100360120
    emit_word(W_0372, f);
    // --- WORD 0373 @ 040565 ---
// GENERATED/FROM-LST osa.lst:758 N_GEN 0766 КОМАНДА 03 26 00566 40566 ПО G40566
// GENERATED/FROM-LST osa.lst:759 N_GEN 0767 КОМАНДА 07 000 1771 ЗП ’1771’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660056634001771
    emit_word(W_0373, f);
    // === SECTION: G40566 ===
    // --- WORD 0374 @ 040566 ---
// GENERATED/FROM-LST osa.lst:760 N_GEN 0768 КОМАНДА 03 22 00100 40100 G40566
// МОДА G40100
// GENERATED/FROM-LST osa.lst:761 N_GEN 0769 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620010077100000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 040567 ---
// GENERATED/FROM-LST osa.lst:762 N_GEN 0770 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osa.lst:763 N_GEN 0771 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0375, f);
    // --- WORD 0376 @ 040570 ---
// GENERATED/FROM-LST osa.lst:764 N_GEN 0772 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:765 N_GEN 0773 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000324100000
    emit_word(W_0376, f);
    // === SECTION: G40571 ===
    // --- WORD 0377 @ 040571 ---
// GENERATED/FROM-LST osa.lst:766 N_GEN 0774 КОМАНДА 00 036 0150 G40571 СДА
// 64+40
// GENERATED/FROM-LST osa.lst:767 N_GEN 0775 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015000111163
    emit_word(W_0377, f);
    // --- WORD 0378 @ 040572 ---
// GENERATED/FROM-LST osa.lst:768 N_GEN 0776 КОМАНДА 00 013 0000  СЛЦ   П3
// GENERATED/FROM-LST osa.lst:769 N_GEN 0777 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013051300360103
    emit_word(W_0378, f);
    // --- WORD 0379 @ 040573 ---
// GENERATED/FROM-LST osa.lst:770 N_GEN 0778 КОМАНДА 03 000 0032 40032 ЗП D40032
// GENERATED/FROM-LST osa.lst:771 N_GEN 0779 КОМАНДА 04 24 00604 УИА
// G40604-О(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003222400604
    emit_word(W_0379, f);
    // === SECTION: G40574 ===
    // --- WORD 0380 @ 040574 ---
// GENERATED/FROM-LST osa.lst:772 N_GEN 0780 КОМАНДА 00 24 02003 G40574 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:773 N_GEN 0781 КОМАНДА 03 010 3073 43073 СЧ D43073
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314103073
    emit_word(W_0380, f);
    // --- WORD 0381 @ 040575 ---
// GENERATED/FROM-LST osa.lst:774 N_GEN 0782 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST osa.lst:775 N_GEN 0783 КОМАНДА 03 26 00612 40612 ПО G40612
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016016600612
    emit_word(W_0381, f);
    // --- WORD 0382 @ 040576 ---
// GENERATED/FROM-LST osa.lst:776 N_GEN 0784 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016202200000
    emit_word(W_0382, f);
    // === SECTION: G40577 ===
    // --- WORD 0383 @ 040577 ---
// GENERATED/FROM-LST osa.lst:778 N_GEN 0785 КОМАНДА 00 24 02003 G40577 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:779 N_GEN 0786 КОМАНДА 03 013 3073 43073 СЛЦ
// D43073
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314133073
    emit_word(W_0383, f);
    // --- WORD 0384 @ 040600 ---
// GENERATED/FROM-LST osa.lst:780 N_GEN 0787 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:781 N_GEN 0788 КОМАНДА 03 000 3073 43073 ЗП D43073
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016614003073
    emit_word(W_0384, f);
    // --- WORD 0385 @ 040601 ---
// GENERATED/FROM-LST osa.lst:782 N_GEN 0789 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:783 N_GEN 0790 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0385, f);
    // --- WORD 0386 @ 040602 ---
// GENERATED/FROM-LST osa.lst:784 N_GEN 0791 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:785 N_GEN 0792 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0386, f);
    // --- WORD 0387 @ 040603 ---
// GENERATED/FROM-LST osa.lst:786 N_GEN 0793 КОМАНДА 03 22 00000 40000 МОДА ОСА
// GENERATED/FROM-LST osa.lst:787 N_GEN 0794 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000023000000
    emit_word(W_0387, f);
    // === SECTION: G40604 ===
    // --- WORD 0388 @ 040604 ---
// GENERATED/FROM-LST osa.lst:789 N_GEN 0796 КОМАНДА 05 000 0001 G40604 ЗП 1(М5)
// GENERATED/FROM-LST osa.lst:790 N_GEN 0797 КОМАНДА 03 010 0032 40032 СЧ D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000114100032
    emit_word(W_0388, f);
    // --- WORD 0389 @ 040605 ---
// GENERATED/FROM-LST osa.lst:791 N_GEN 0798 КОМАНДА 03 26 00611 40611 ПО G40611
// GENERATED/FROM-LST osa.lst:792 N_GEN 0799 КОМАНДА 04 24 00607 УИА
// G40607-О(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660061122400607
    emit_word(W_0389, f);
    // --- WORD 0390 @ 040606 ---
// GENERATED/FROM-LST osa.lst:793 N_GEN 0800 КОМАНДА 03 30 00577 40577 ПБ G40577
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700057702200000
    emit_word(W_0390, f);
    // === SECTION: G40607 ===
    // --- WORD 0391 @ 040607 ---
// GENERATED/FROM-LST osa.lst:797 N_GEN 0801 КОМАНДА 00 036 0050 G40607 СДА
// 64-24
// GENERATED/FROM-LST osa.lst:798 N_GEN 0802 КОМАНДА 05 015 0001  ИЛИ   1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005024150001
    emit_word(W_0391, f);
    // --- WORD 0392 @ 040610 ---
// GENERATED/FROM-LST osa.lst:799 N_GEN 0803 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000102200000
    emit_word(W_0392, f);
    // === SECTION: G40611 ===
    // --- WORD 0393 @ 040611 ---
// GENERATED/FROM-LST osa.lst:801 N_GEN 0804 КОМАНДА 03 045 0001 G40611 СЛИ
// М1(М3)
// GENERATED/FROM-LST osa.lst:802 N_GEN 0805 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445000107000000
    emit_word(W_0393, f);
    // === SECTION: G40612 ===
    // --- WORD 0394 @ 040612 ---
// GENERATED/FROM-LST osa.lst:803 N_GEN 0806 КОМАНДА 00 24 02003 G40612 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:804 N_GEN 0807 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100474
    emit_word(W_0394, f);
    // --- WORD 0395 @ 040613 ---
// GENERATED/FROM-LST osa.lst:805 N_GEN 0808 КОМАНДА 00+01200031 НТЖ ТУС-1+’31’
// GENERATED/FROM-LST osa.lst:806 N_GEN 0809 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 20000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012215301112135
    emit_word(W_0395, f);
    // --- WORD 0396 @ 040614 ---
// GENERATED/FROM-LST osa.lst:807 N_GEN 0810 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST osa.lst:808 N_GEN 0811 КОМАНДА 03 27 00625 40625 ПЕ G40625
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001516700625
    emit_word(W_0396, f);
    // --- WORD 0397 @ 040615 ---
// GENERATED/FROM-LST osa.lst:809 N_GEN 0812 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST osa.lst:810 N_GEN 0813 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500360060
    emit_word(W_0397, f);
    // --- WORD 0398 @ 040616 ---
// GENERATED/FROM-LST osa.lst:811 N_GEN 0814 КОМАНДА 03 23 00031 40031 МОД
// D40031
// GENERATED/FROM-LST osa.lst:812 N_GEN 0815 КОМАНДА 07 015 1761 ИЛИ ’1761’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003134151761
    emit_word(W_0398, f);
    // --- WORD 0399 @ 040617 ---
// GENERATED/FROM-LST osa.lst:813 N_GEN 0816 КОМАНДА 03 23 00031 40031 МОД
// D40031
// GENERATED/FROM-LST osa.lst:814 N_GEN 0817 КОМАНДА 07 000 1761 ЗП ’1761’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003134001761
    emit_word(W_0399, f);
    // --- WORD 0400 @ 040620 ---
// GENERATED/FROM-LST osa.lst:815 N_GEN 0818 КОМАНДА 03 23 00031 40031 МОД
// D40031
// GENERATED/FROM-LST osa.lst:816 N_GEN 0819 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003100100102
    emit_word(W_0400, f);
    // --- WORD 0401 @ 040621 ---
// GENERATED/FROM-LST osa.lst:817 N_GEN 0820 КОМАНДА 03 015 3072 43072 ИЛИ
// D43072
// GENERATED/FROM-LST osa.lst:818 N_GEN 0821 КОМАНДА 03 000 3072 43072 ЗП D43072
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415307214003072
    emit_word(W_0401, f);
    // --- WORD 0402 @ 040622 ---
// GENERATED/FROM-LST osa.lst:819 N_GEN 0822 КОМАНДА 03 22 01014 41014 МОДА
// G41014
// GENERATED/FROM-LST osa.lst:820 N_GEN 0823 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620101473100000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 040623 ---
// GENERATED/FROM-LST osa.lst:821 N_GEN 0824 КОМАНДА 15 25 00050 СЛИА ’50’(М15)
// GENERATED/FROM-LST osa.lst:822 N_GEN 0825 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650005000100150
    emit_word(W_0403, f);
    // --- WORD 0404 @ 040624 ---
// GENERATED/FROM-LST osa.lst:823 N_GEN 0826 КОМАНДА 00 30  0000  ПБ    ГАШЗАН
// GENERATED/N2 L: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300460702200000
    emit_word(W_0404, f);
    // === SECTION: G40625 ===
    // --- WORD 0405 @ 040625 ---
// GENERATED/FROM-LST osa.lst:825 N_GEN 0827 КОМАНДА 00 010 0124 G40625 СЧ Е31
// GENERATED/FROM-LST osa.lst:826 N_GEN 0828 КОМАНДА 03 000 3070 43070 ЗП D43070
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012414003070
    emit_word(W_0405, f);
    // --- WORD 0406 @ 040626 ---
// GENERATED/FROM-LST osa.lst:827 N_GEN 0829 КОМАНДА 15 25 00574 СЛИА ’574’(М15)
// GENERATED/FROM-LST osa.lst:828 N_GEN 0830 КОМАНДА 03 30 02121 42121 ПБ G42121
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650057417002121
    emit_word(W_0406, f);
    // === SECTION: G40627 ===
    // --- WORD 0407 @ 040627 ---
// GENERATED/FROM-LST osa.lst:829 N_GEN 0831 КОМАНДА 05 044 0012 G40627 УИИ
// М12(М5)
// GENERATED/FROM-LST osa.lst:830 N_GEN 0832 КОМАНДА 03 30 00677 40677 ПБ G40677
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001217000677
    emit_word(W_0407, f);
    // === SECTION: G40630 ===
    // --- WORD 0408 @ 040630 ---
// GENERATED/FROM-LST osa.lst:831 N_GEN 0833 КОМАНДА 03 010 3311 43311 G40630 СЧ
// D43311
// GENERATED/FROM-LST osa.lst:832 N_GEN 0834 КОМАНДА 03 26 00637 40637 ПО G40637
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331116600637
    emit_word(W_0408, f);
    // --- WORD 0409 @ 040631 ---
// GENERATED/FROM-LST osa.lst:833 N_GEN 0835 КОМАНДА 03 30 00633 40633 ПБ G40633
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700063302200000
    emit_word(W_0409, f);
    // === SECTION: G40632 ===
    // --- WORD 0410 @ 040632 ---
// GENERATED/FROM-LST osa.lst:835 N_GEN 0836 КОМАНДА 01 010 0102 G40632 СЧ
// Е48-1(М1)
// GENERATED/FROM-LST osa.lst:836 N_GEN 0837 КОМАНДА 03 012 3312 43312 НТЖ
// ГОТСМВ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410010214123312
    emit_word(W_0410, f);
    // === SECTION: G40633 ===
    // --- WORD 0411 @ 040633 ---
// GENERATED/FROM-LST osa.lst:837 N_GEN 0838 КОМАНДА 03 000 3312 43312 G40633 ЗП
// ГОТСМВ
// GENERATED/FROM-LST osa.lst:838 N_GEN 0839 КОМАНДА 03 26 00637 40637 ПО G40637
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331216600637
    emit_word(W_0411, f);
    // --- WORD 0412 @ 040634 ---
// GENERATED/FROM-LST osa.lst:839 N_GEN 0840 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:840 N_GEN 0841 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400001
    emit_word(W_0412, f);
    // --- WORD 0413 @ 040635 ---
// GENERATED/FROM-LST osa.lst:841 N_GEN 0842 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST osa.lst:842 N_GEN 0843 КОМАНДА 16 24 40632 УИА G40632(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011472440632
    emit_word(W_0413, f);
    // --- WORD 0414 @ 040636 ---
// GENERATED/FROM-LST osa.lst:843 N_GEN 0844 КОМАНДА 00 30  0000  ПБ    ЗАПВЕТ
// GENERATED/N2 L: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300471502200000
    emit_word(W_0414, f);
    // === SECTION: G40637 ===
    // --- WORD 0415 @ 040637 ---
// GENERATED/FROM-LST osa.lst:845 N_GEN 0845 КОМАНДА 03 010 0036 40036 G40637 СЧ
// D40036
// GENERATED/FROM-LST osa.lst:846 N_GEN 0846 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003600130162
    emit_word(W_0415, f);
    // --- WORD 0416 @ 040640 ---
// GENERATED/FROM-LST osa.lst:847 N_GEN 0847 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST osa.lst:848 N_GEN 0848 КОМАНДА 03 000 0036 40036 ЗП D40036
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017214000036
    emit_word(W_0416, f);
    // === SECTION: G40641 ===
    // --- WORD 0417 @ 040641 ---
// GENERATED/FROM-LST osa.lst:849 N_GEN 0849 КОМАНДА 03 010 0035 40035 G40641 СЧ
// D40035
// GENERATED/FROM-LST osa.lst:850 N_GEN 0850 КОМАНДА 03 012 0036 40036 НТЖ
// D40036
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003514120036
    emit_word(W_0417, f);
    // --- WORD 0418 @ 040642 ---
// GENERATED/FROM-LST osa.lst:851 N_GEN 0851 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST osa.lst:852 N_GEN 0852 КОМАНДА 03 23 00036 40036 МОД
// D40036
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660005016300036
    emit_word(W_0418, f);
    // --- WORD 0419 @ 040643 ---
// GENERATED/FROM-LST osa.lst:853 N_GEN 0853 КОМАНДА 00 110 7600  СЧ    -128
// GENERATED/FROM-LST osa.lst:854 N_GEN 0854 КОМАНДА 03 000 3231 43231 ЗП D43231
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110760014003231
    emit_word(W_0419, f);
    // --- WORD 0420 @ 040644 ---
// GENERATED/FROM-LST osa.lst:855 N_GEN 0855 КОМАНДА 03 000 3305 43305 ЗП D43305
// GENERATED/FROM-LST osa.lst:856 N_GEN 0856 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400330500360106
    emit_word(W_0420, f);
    // --- WORD 0421 @ 040645 ---
// GENERATED/FROM-LST osa.lst:857 N_GEN 0857 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osa.lst:858 N_GEN 0858 КОМАНДА 03 27 00630 40630 ПЕ G40630
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051316700630
    emit_word(W_0421, f);
    // --- WORD 0422 @ 040646 ---
// GENERATED/FROM-LST osa.lst:861 N_GEN 0859 КОМАНДА 03 010 3231 43231 СЧ D43231
// GENERATED/FROM-LST osa.lst:862 N_GEN 0860 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410323100111163
    emit_word(W_0422, f);
    // --- WORD 0423 @ 040647 ---
// GENERATED/FROM-LST osa.lst:863 N_GEN 0861 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST osa.lst:864 N_GEN 0862 КОМАНДА 03 26 00652 40652 ПО G40652
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000116600652
    emit_word(W_0423, f);
    // --- WORD 0424 @ 040650 ---
// GENERATED/FROM-LST osa.lst:865 N_GEN 0863 КОМАНДА 00 006 0000  ВЧОБ  П3
// GENERATED/FROM-LST osa.lst:866 N_GEN 0864 КОМАНДА 03 26 00672 40672 ПО G40672
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 60000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006051316600672
    emit_word(W_0424, f);
    // --- WORD 0425 @ 040651 ---
// GENERATED/FROM-LST osa.lst:867 N_GEN 0865 КОМАНДА 01 25 77775  СЛИА  -3(М1)
// GENERATED/FROM-LST osa.lst:868 N_GEN 0866 КОМАНДА 01 30 40652 ПБ G40652(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657777507040652
    emit_word(W_0425, f);
    // === SECTION: G40652 ===
    // --- WORD 0426 @ 040652 ---
// GENERATED/FROM-LST osa.lst:869 N_GEN 0867 КОМАНДА 06 24 00000 G40652 УИА
// 0(М6)
// GENERATED/FROM-LST osa.lst:870 N_GEN 0868 КОМАНДА 03 30 00657 40657 ПБ G40657
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000017000657
    emit_word(W_0426, f);
    // === SECTION: G40653 ===
    // --- WORD 0427 @ 040653 ---
// GENERATED/FROM-LST osa.lst:871 N_GEN 0869 КОМАНДА 03 30 00630 40630 G40653 ПБ
// G40630
// GENERATED/FROM-LST osa.lst:872 N_GEN 0870 КОМАНДА 00 01 00000 КОНК
// В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700063000100000
    emit_word(W_0427, f);
    // === SECTION: G40654 ===
    // --- WORD 0428 @ 040654 ---
// GENERATED/FROM-LST osa.lst:873 N_GEN 0871 КОМАНДА 03 30 00630 40630 G40654 ПБ
// G40630
// GENERATED/FROM-LST osa.lst:874 N_GEN 0872 КОМАНДА 00 01 00000 КОНК
// В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700063000100000
    emit_word(W_0428, f);
    // === SECTION: G40655 ===
    // --- WORD 0429 @ 040655 ---
// GENERATED/FROM-LST osa.lst:875 N_GEN 0873 КОМАНДА 06 24 00001 G40655 УИА
// 1(М6)
// GENERATED/FROM-LST osa.lst:876 N_GEN 0874 КОМАНДА 03 30 00657 40657 ПБ G40657
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000117000657
    emit_word(W_0429, f);
    // === SECTION: G40656 ===
    // --- WORD 0430 @ 040656 ---
// GENERATED/FROM-LST osa.lst:877 N_GEN 0875 КОМАНДА 03 30 00630 40630 G40656 ПБ
// G40630
// GENERATED/FROM-LST osa.lst:878 N_GEN 0876 КОМАНДА 00 01 00000 КОНК
// В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700063000100000
    emit_word(W_0430, f);
    // === SECTION: G40657 ===
    // --- WORD 0431 @ 040657 ---
// GENERATED/FROM-LST osa.lst:879 N_GEN 0877 КОМАНДА 03 010 3231 43231 G40657 СЧ
// D43231
// GENERATED/FROM-LST osa.lst:880 N_GEN 0878 КОМАНДА 03 011 3233 43233 И Е48П41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323114113233
    emit_word(W_0431, f);
    // --- WORD 0432 @ 040660 ---
// GENERATED/FROM-LST osa.lst:881 N_GEN 0879 КОМАНДА 03 26 00630 40630 ПО G40630
// GENERATED/FROM-LST osa.lst:882 N_GEN 0880 КОМАНДА 17 31 42213 ПВ G42213(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660063077142213
    emit_word(W_0432, f);
    // --- WORD 0433 @ 040661 ---
// GENERATED/FROM-LST osa.lst:883 N_GEN 0881 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:884 N_GEN 0882 КОМАНДА 03 010 3231 43231 СЧ D43231
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514103231
    emit_word(W_0433, f);
    // --- WORD 0434 @ 040662 ---
// GENERATED/FROM-LST osa.lst:885 N_GEN 0883 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST osa.lst:886 N_GEN 0884 КОМАНДА 03 011 3234 43234 И D43234
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006214113234
    emit_word(W_0434, f);
    // --- WORD 0435 @ 040663 ---
// GENERATED/FROM-LST osa.lst:887 N_GEN 0885 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST osa.lst:888 N_GEN 0886 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000000360126
    emit_word(W_0435, f);
    // --- WORD 0436 @ 040664 ---
// GENERATED/FROM-LST osa.lst:889 N_GEN 0887 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST osa.lst:890 N_GEN 0888 КОМАНДА 04 24 0000 УИА
// G10504-ОН(М4)
// GENERATED/N2 R: +ОСАНЕР/G10504=010504 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001222400504
    emit_word(W_0436, f);
    // --- WORD 0437 @ 040665 ---
// GENERATED/FROM-LST osa.lst:891 N_GEN 0889 КОМАНДА 03 22 02243 42243 МОДА
// ВЫЗНЕР
// GENERATED/FROM-LST osa.lst:892 N_GEN 0890 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620224333400000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 040666 ---
// GENERATED/FROM-LST osa.lst:893 N_GEN 0891 КОМАНДА 06 22 00000  МОДА  (М6)
// GENERATED/FROM-LST osa.lst:894 N_GEN 0892 КОМАНДА 03 010 3046 43046 СЧ D43046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3220000014103046
    emit_word(W_0438, f);
    // --- WORD 0439 @ 040667 ---
// GENERATED/FROM-LST osa.lst:895 N_GEN 0893 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:896 N_GEN 0894 КОМАНДА 02 24 00630 УИА
// G40630-О(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000112400630
    emit_word(W_0439, f);
    // --- WORD 0440 @ 040670 ---
// GENERATED/FROM-LST osa.lst:897 N_GEN 0895 КОМАНДА 11 24 01766 УИА ’1766’(М11)
// GENERATED/FROM-LST osa.lst:898 N_GEN 0896 КОМАНДА 04 24 00107  УИА   Е44(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640176622400107
    emit_word(W_0440, f);
    // --- WORD 0441 @ 040671 ---
// GENERATED/FROM-LST osa.lst:899 N_GEN 0897 КОМАНДА 03 30 00700 40700 ПБ G40700
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700070002200000
    emit_word(W_0441, f);
    // === SECTION: G40672 ===
    // --- WORD 0442 @ 040672 ---
// GENERATED/FROM-LST osa.lst:902 N_GEN 0899 КОМАНДА 03 22 02077 42077 G40672
// МОДА G42077
// GENERATED/FROM-LST osa.lst:903 N_GEN 0900 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620207777100000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 040673 ---
// GENERATED/FROM-LST osa.lst:904 N_GEN 0901 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:905 N_GEN 0902 КОМАНДА 03 010 3231 43231 СЧ D43231
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514103231
    emit_word(W_0443, f);
    // --- WORD 0444 @ 040674 ---
// GENERATED/FROM-LST osa.lst:906 N_GEN 0903 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/FROM-LST osa.lst:907 N_GEN 0904 КОМАНДА 03 22 03047 43047 МОДА
// D43047
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000416203047
    emit_word(W_0444, f);
    // --- WORD 0445 @ 040675 ---
// GENERATED/FROM-LST osa.lst:908 N_GEN 0905 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST osa.lst:909 N_GEN 0906 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000024000002
    emit_word(W_0445, f);
    // --- WORD 0446 @ 040676 ---
// GENERATED/FROM-LST osa.lst:910 N_GEN 0907 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:911 N_GEN 0908 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0446, f);
    // === SECTION: G40677 ===
    // --- WORD 0447 @ 040677 ---
// GENERATED/FROM-LST osa.lst:912 N_GEN 0909 КОМАНДА 11 24 01764 G40677 УИА
// ’1764’(М11)
// GENERATED/FROM-LST osa.lst:913 N_GEN 0910 КОМАНДА 04 24 00105  УИА   Е46(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640176422400105
    emit_word(W_0447, f);
    // === SECTION: G40700 ===
    // --- WORD 0448 @ 040700 ---
// GENERATED/FROM-LST osa.lst:914 N_GEN 0911 КОМАНДА 03 22 02540 42540 G40700
// МОДА G42540
// GENERATED/FROM-LST osa.lst:915 N_GEN 0912 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620254063100000
    emit_word(W_0448, f);
    // === SECTION: G40701 ===
    // --- WORD 0449 @ 040701 ---
// GENERATED/FROM-LST osa.lst:916 N_GEN 0913 КОМАНДА 00 24 02003 G40701 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:917 N_GEN 0914 КОМАНДА 03 30 00240 40240 ПБ G40240
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200317000240
    emit_word(W_0449, f);
    // === SECTION: G40702 ===
    // --- WORD 0450 @ 040702 ---
// GENERATED/FROM-LST osa.lst:919 N_GEN 0916 КОМАНДА 03 22 00677 40677 G40702
// МОДА G40677
// GENERATED/FROM-LST osa.lst:920 N_GEN 0917 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620067766400000
    emit_word(W_0450, f);
    // === SECTION: G40703 ===
    // --- WORD 0451 @ 040703 ---
// GENERATED/FROM-LST osa.lst:921 N_GEN 0918 КОМАНДА 00 010 0150 G40703 СЧ Е11
// GENERATED/FROM-LST osa.lst:922 N_GEN 0919 КОМАНДА 00 30  0000  ПБ    ГАШЗАН
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015003004607
    emit_word(W_0451, f);
    // === SECTION: G40704 ===
    // --- WORD 0452 @ 040704 ---
// GENERATED/FROM-LST osa.lst:926 N_GEN 0921 КОМАНДА 00 015 0162 G40704 ИЛИ Е1
// GENERATED/FROM-LST osa.lst:927 N_GEN 0922 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016200120162
    emit_word(W_0452, f);
    // --- WORD 0453 @ 040705 ---
// GENERATED/FROM-LST osa.lst:928 N_GEN 0923 КОМАНДА 03 000 3147 43147 ЗП D43147
// GENERATED/FROM-LST osa.lst:929 N_GEN 0924 КОМАНДА 03 27 00707 40707 ПЕ G40707
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314716700707
    emit_word(W_0453, f);
    // --- WORD 0454 @ 040706 ---
// GENERATED/FROM-LST osa.lst:931 N_GEN 0925 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0454, f);
    // === SECTION: G40707 ===
    // --- WORD 0455 @ 040707 ---
// GENERATED/FROM-LST osa.lst:932 N_GEN 0926 КОМАНДА 03 010 3074 43074 G40707 СЧ
// D43074
// GENERATED/FROM-LST osa.lst:933 N_GEN 0927 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307400360124
    emit_word(W_0455, f);
    // --- WORD 0456 @ 040710 ---
// GENERATED/FROM-LST osa.lst:934 N_GEN 0928 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osa.lst:935 N_GEN 0929 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400015
    emit_word(W_0456, f);
    // --- WORD 0457 @ 040711 ---
// GENERATED/FROM-LST osa.lst:936 N_GEN 0930 КОМАНДА 03 22 03276 43276 МОДА
// D43276
// GENERATED/FROM-LST osa.lst:937 N_GEN 0931 КОМАНДА 15 23 00000  МОД   (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620327666300000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 040712 ---
// GENERATED/FROM-LST osa.lst:938 N_GEN 0932 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST osa.lst:939 N_GEN 0933 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002402003
    emit_word(W_0458, f);
    // --- WORD 0459 @ 040713 ---
// GENERATED/FROM-LST osa.lst:940 N_GEN 0934 КОМАНДА 03 010 3257 43257 СЧ D43257
// GENERATED/FROM-LST osa.lst:941 N_GEN 0935 КОМАНДА 03 26 00716 40716 ПО G40716
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325716600716
    emit_word(W_0459, f);
    // --- WORD 0460 @ 040714 ---
// GENERATED/FROM-LST osa.lst:942 N_GEN 0936 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/FROM-LST osa.lst:943 N_GEN 0937 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015044400000444
    emit_word(W_0460, f);
    // --- WORD 0461 @ 040715 ---
// GENERATED/FROM-LST osa.lst:944 N_GEN 0938 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:945 N_GEN 0939 КОМАНДА 03 000 3257 43257 ЗП D43257
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003257
    emit_word(W_0461, f);
    // === SECTION: G40716 ===
    // --- WORD 0462 @ 040716 ---
// GENERATED/FROM-LST osa.lst:946 N_GEN 0940 КОМАНДА 03 22 00722 40722 G40716
// МОДА G40722
// GENERATED/FROM-LST osa.lst:947 N_GEN 0941 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620072272400000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 040717 ---
// GENERATED/FROM-LST osa.lst:948 N_GEN 0942 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST osa.lst:949 N_GEN 0943 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010500150107
    emit_word(W_0463, f);
    // --- WORD 0464 @ 040720 ---
// GENERATED/FROM-LST osa.lst:950 N_GEN 0944 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:951 N_GEN 0945 КОМАНДА 03 015 0030 40030 ИЛИ
// D40030
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314150030
    emit_word(W_0464, f);
    // --- WORD 0465 @ 040721 ---
// GENERATED/FROM-LST osa.lst:952 N_GEN 0946 КОМАНДА 03 000 0030 40030 ЗП D40030
// GENERATED/FROM-LST osa.lst:953 N_GEN 0947 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003073000000
    emit_word(W_0465, f);
    // === SECTION: G40722 ===
    // --- WORD 0466 @ 040722 ---
// GENERATED/FROM-LST osa.lst:954 N_GEN 0948 КОМАНДА 00 010 0105 G40722 СЧ Е46
// GENERATED/FROM-LST osa.lst:955 N_GEN 0949 КОМАНДА 03 015 0046 40046 ИЛИ
// D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010514150046
    emit_word(W_0466, f);
    // --- WORD 0467 @ 040723 ---
// GENERATED/FROM-LST osa.lst:956 N_GEN 0950 КОМАНДА 03 000 0046 40046 ЗП D40046
// GENERATED/FROM-LST osa.lst:957 N_GEN 0951 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004602400003
    emit_word(W_0467, f);
    // --- WORD 0468 @ 040724 ---
// GENERATED/FROM-LST osa.lst:958 N_GEN 0952 КОМАНДА 07 23 01764 МОД ’1764’(М7)
// GENERATED/FROM-LST osa.lst:959 N_GEN 0953 КОМАНДА 00 010 0002  СЧ    2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630176400100002
    emit_word(W_0468, f);
    // --- WORD 0469 @ 040725 ---
// GENERATED/FROM-LST osa.lst:960 N_GEN 0954 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST osa.lst:961 N_GEN 0955 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015616600050
    emit_word(W_0469, f);
    // === SECTION: G40726 ===
    // --- WORD 0470 @ 040726 ---
// GENERATED/FROM-LST osa.lst:962 N_GEN 0956 КОМАНДА 00 010 0000 G40726 СЧ П3
// GENERATED/FROM-LST osa.lst:963 N_GEN 0957 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051357106406
    emit_word(W_0470, f);
    // --- WORD 0471 @ 040727 ---
// GENERATED/FROM-LST osa.lst:964 N_GEN 0958 КОМАНДА 03 23 03074 43074 МОД
// D43074
// GENERATED/FROM-LST osa.lst:965 N_GEN 0959 КОМАНДА 15 110 7777  СЧ    -1(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630307465107777
    emit_word(W_0471, f);
    // --- WORD 0472 @ 040730 ---
// GENERATED/FROM-LST osa.lst:966 N_GEN 0960 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000002200000
    emit_word(W_0472, f);
    // === SECTION: G40731 ===
    // --- WORD 0473 @ 040731 ---
// GENERATED/FROM-LST osa.lst:968 N_GEN 0961 КОМАНДА 15 25 77777 G40731 СЛИА
// -1(М15)
// GENERATED/FROM-LST osa.lst:969 N_GEN 0962 КОМАНДА 15 35 40726 ПИНО
// G40726(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777767540726
    emit_word(W_0473, f);
    // --- WORD 0474 @ 040732 ---
// GENERATED/FROM-LST osa.lst:970 N_GEN 0963 КОМАНДА 00 010 0000  СЧ    П13
// GENERATED/FROM-LST osa.lst:971 N_GEN 0964 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// GENERATED/N2 L: +ДИСП70/П13=000217 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010021757106406
    emit_word(W_0474, f);
    // --- WORD 0475 @ 040733 ---
// GENERATED/FROM-LST osa.lst:972 N_GEN 0965 КОМАНДА 03 30 00050 40050 ПБ G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700005002200000
    emit_word(W_0475, f);
    // === SECTION: G40734 ===
    // --- WORD 0476 @ 040734 ---
// GENERATED/FROM-LST osa.lst:974 N_GEN 0966 КОМАНДА 00 010 0000 G40734 СЧ И15
// GENERATED/FROM-LST osa.lst:975 N_GEN 0967 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221600400015
    emit_word(W_0476, f);
    // --- WORD 0477 @ 040735 ---
// GENERATED/FROM-LST osa.lst:976 N_GEN 0968 КОМАНДА 00 010 0000  СЧ    К2013
// GENERATED/FROM-LST osa.lst:977 N_GEN 0969 КОМАНДА 13 31  0000  ПВ    ПОК(М13)
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043757106406
    emit_word(W_0477, f);
    // --- WORD 0478 @ 040736 ---
// GENERATED/FROM-LST osa.lst:978 N_GEN 0970 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST osa.lst:979 N_GEN 0971 КОМАНДА 03 23 03074 43074 МОД
// D43074
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221316303074
    emit_word(W_0478, f);
    // --- WORD 0479 @ 040737 ---
// GENERATED/FROM-LST osa.lst:980 N_GEN 0972 КОМАНДА 15 100 7777  ЗП    -1(М15)
// GENERATED/FROM-LST osa.lst:981 N_GEN 0973 КОМАНДА 03 30 00731 40731 ПБ G40731
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6500777717000731
    emit_word(W_0479, f);
    // === SECTION: G40740 ===
    // --- WORD 0480 @ 040740 ---
// GENERATED/FROM-LST osa.lst:982 N_GEN 0974 КОМАНДА 07 010 1764 G40740 СЧ
// ’1764’(М7)
// GENERATED/FROM-LST osa.lst:983 N_GEN 0975 КОМАНДА 03 26 00050 40050 ПО G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410176416600050
    emit_word(W_0480, f);
    // --- WORD 0481 @ 040741 ---
// GENERATED/FROM-LST osa.lst:984 N_GEN 0976 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:985 N_GEN 0977 КОМАНДА 03 010 3235 43235 СЧ D43235
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514103235
    emit_word(W_0481, f);
    // --- WORD 0482 @ 040742 ---
// GENERATED/FROM-LST osa.lst:986 N_GEN 0978 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osa.lst:987 N_GEN 0979 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300360070
    emit_word(W_0482, f);
    // --- WORD 0483 @ 040743 ---
// GENERATED/FROM-LST osa.lst:988 N_GEN 0980 КОМАНДА 03 000 0032 40032 ЗП D40032
// GENERATED/FROM-LST osa.lst:991 N_GEN 0981 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003262400000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 040744 ---
// GENERATED/FROM-LST osa.lst:992 N_GEN 0982 КОМАНДА 03 010 3235 43235 СЧ D43235
// GENERATED/FROM-LST osa.lst:993 N_GEN 0983 КОМАНДА 03 27 00752 40752 ПЕ G40752
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323516700752
    emit_word(W_0484, f);
    // --- WORD 0485 @ 040745 ---
// GENERATED/FROM-LST osa.lst:994 N_GEN 0984 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:995 N_GEN 0985 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360150
    emit_word(W_0485, f);
    // --- WORD 0486 @ 040746 ---
// GENERATED/FROM-LST osa.lst:996 N_GEN 0986 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST osa.lst:997 N_GEN 0987 КОМАНДА 03 000 3236 43236 ЗП D43236
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017214003236
    emit_word(W_0486, f);
    // --- WORD 0487 @ 040747 ---
// GENERATED/FROM-LST osa.lst:998 N_GEN 0988 КОМАНДА 03 26 01051 41051 ПО G41051
// GENERATED/FROM-LST osa.lst:999 N_GEN 0989 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660105124100000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 040750 ---
// GENERATED/FROM-LST osa.lst:1000 N_GEN 0990 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST osa.lst:1001 N_GEN 0991 КОМАНДА 03 26 00752 40752 ПО
// G40752
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010416600752
    emit_word(W_0488, f);
    // --- WORD 0489 @ 040751 ---
// GENERATED/FROM-LST osa.lst:1002 N_GEN 0992 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST osa.lst:1003 N_GEN 0993 КОМАНДА 03 000 3236 43236 ЗП
// D43236
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016214003236
    emit_word(W_0489, f);
    // === SECTION: G40752 ===
    // --- WORD 0490 @ 040752 ---
// GENERATED/FROM-LST osa.lst:1004 N_GEN 0994 КОМАНДА 03 010 3255 43255 G40752
// СЧ D43255
// GENERATED/FROM-LST osa.lst:1005 N_GEN 0995 КОМАНДА 03 27 01012 41012 ПЕ
// G41012
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325516701012
    emit_word(W_0490, f);
    // --- WORD 0491 @ 040753 ---
// GENERATED/FROM-LST osa.lst:1006 N_GEN 0996 КОМАНДА 03 010 3236 43236 СЧ
// D43236
// GENERATED/FROM-LST osa.lst:1007 N_GEN 0997 КОМАНДА 03 26 01062 41062 ПО
// G41062
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323616601062
    emit_word(W_0491, f);
    // --- WORD 0492 @ 040754 ---
// GENERATED/FROM-LST osa.lst:1008 N_GEN 0998 КОМАНДА 03 012 3235 43235 НТЖ
// D43235
// GENERATED/FROM-LST osa.lst:1009 N_GEN 0999 КОМАНДА 03 26 01062 41062 ПО
// G41062
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412323516601062
    emit_word(W_0492, f);
    // --- WORD 0493 @ 040755 ---
// GENERATED/FROM-LST osa.lst:1010 N_GEN 1000 КОМАНДА 03 010 3235 43235 СЧ
// D43235
// GENERATED/FROM-LST osa.lst:1011 N_GEN 1001 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323500110160
    emit_word(W_0493, f);
    // --- WORD 0494 @ 040756 ---
// GENERATED/FROM-LST osa.lst:1012 N_GEN 1002 КОМАНДА 03 26 00757 40757 ПО
// G40757
// GENERATED/FROM-LST osa.lst:1013 N_GEN 1003 КОМАНДА 14 24 00030  УИА   24(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660075762400030
    emit_word(W_0494, f);
    // === SECTION: G40757 ===
    // --- WORD 0495 @ 040757 ---
// GENERATED/FROM-LST osa.lst:1014 N_GEN 1004 КОМАНДА 03 010 3235 43235 G40757
// СЧ D43235
// GENERATED/FROM-LST osa.lst:1015 N_GEN 1005 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323500130162
    emit_word(W_0495, f);
    // --- WORD 0496 @ 040760 ---
// GENERATED/FROM-LST osa.lst:1016 N_GEN 1006 КОМАНДА 03 000 3235 43235 ЗП
// D43235
// GENERATED/FROM-LST osa.lst:1017 N_GEN 1007 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400323500360102
    emit_word(W_0496, f);
    // --- WORD 0497 @ 040761 ---
// GENERATED/FROM-LST osa.lst:1018 N_GEN 1008 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST osa.lst:1019 N_GEN 1009 КОМАНДА 03 013 3235 43235 СЛЦ
// D43235
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000414133235
    emit_word(W_0497, f);
    // --- WORD 0498 @ 040762 ---
// GENERATED/FROM-LST osa.lst:1020 N_GEN 1010 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osa.lst:1021 N_GEN 1011 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400012
    emit_word(W_0498, f);
    // --- WORD 0499 @ 040763 ---
// GENERATED/FROM-LST osa.lst:1022 N_GEN 1012 КОМАНДА 03 010 3236 43236 СЧ
// D43236
// GENERATED/FROM-LST osa.lst:1023 N_GEN 1013 КОМАНДА 03 012 3235 43235 НТЖ
// D43235
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323614123235
    emit_word(W_0499, f);
    // --- WORD 0500 @ 040764 ---
// GENERATED/FROM-LST osa.lst:1024 N_GEN 1014 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST osa.lst:1025 N_GEN 1015 КОМАНДА 03 27 00767 40767 ПЕ
// G40767
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000016700767
    emit_word(W_0500, f);
    // --- WORD 0501 @ 040765 ---
// GENERATED/FROM-LST osa.lst:1026 N_GEN 1016 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:1027 N_GEN 1017 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000110103
    emit_word(W_0501, f);
    // --- WORD 0502 @ 040766 ---
// GENERATED/FROM-LST osa.lst:1028 N_GEN 1018 КОМАНДА 03 26 00767 40767 ПО
// G40767
// GENERATED/FROM-LST osa.lst:1029 N_GEN 1019 КОМАНДА 17 24 00001  УИА   1(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660076776400001
    emit_word(W_0502, f);
    // === SECTION: G40767 ===
    // --- WORD 0503 @ 040767 ---
// GENERATED/FROM-LST osa.lst:1030 N_GEN 1020 КОМАНДА 04 22 00000 G40767 МОДА
// (М4)
// GENERATED/FROM-LST osa.lst:1031 N_GEN 1021 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2220000024100004
    emit_word(W_0503, f);
    // --- WORD 0504 @ 040770 ---
// GENERATED/FROM-LST osa.lst:1032 N_GEN 1022 КОМАНДА 12 23 43052 МОД
// D43052(М12)
// GENERATED/FROM-LST osa.lst:1033 N_GEN 1023 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5234305200360100
    emit_word(W_0504, f);
    // --- WORD 0505 @ 040771 ---
// GENERATED/FROM-LST osa.lst:1034 N_GEN 1024 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST osa.lst:1035 N_GEN 1025 КОМАНДА 03 011 3237 43237 И D43237
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000014113237
    emit_word(W_0505, f);
    // --- WORD 0506 @ 040772 ---
// GENERATED/FROM-LST osa.lst:1036 N_GEN 1026 КОМАНДА 17 35 40773 ПИНО
// G40773(М17)
// GENERATED/FROM-LST osa.lst:1037 N_GEN 1027 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7754077300150135
    emit_word(W_0506, f);
    // === SECTION: G40773 ===
    // --- WORD 0507 @ 040773 ---
// GENERATED/FROM-LST osa.lst:1038 N_GEN 1028 КОМАНДА 00 015 0140 G40773 ИЛИ Е19
// GENERATED/FROM-LST osa.lst:1039 N_GEN 1029 КОМАНДА 03 000 3074 43074 ЗП
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014014003074
    emit_word(W_0507, f);
    // --- WORD 0508 @ 040774 ---
// GENERATED/FROM-LST osa.lst:1040 N_GEN 1030 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osa.lst:1041 N_GEN 1031 КОМАНДА 14 036 0100  СДА   64(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000160360100
    emit_word(W_0508, f);
    // --- WORD 0509 @ 040775 ---
// GENERATED/FROM-LST osa.lst:1042 N_GEN 1032 КОМАНДА 03 013 0032 40032 СЛЦ
// D40032
// GENERATED/FROM-LST osa.lst:1043 N_GEN 1033 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1413003200110506
    emit_word(W_0509, f);
    // --- WORD 0510 @ 040776 ---
// GENERATED/FROM-LST osa.lst:1044 N_GEN 1034 КОМАНДА 03 015 3074 43074 ИЛИ
// D43074
// GENERATED/FROM-LST osa.lst:1045 N_GEN 1035 КОМАНДА 03 000 3074 43074 ЗП
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415307414003074
    emit_word(W_0510, f);
    // --- WORD 0511 @ 040777 ---
// GENERATED/FROM-LST osa.lst:1046 N_GEN 1036 КОМАНДА 03 011 3242 43242 И D43242
// GENERATED/FROM-LST osa.lst:1047 N_GEN 1037 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411324214000032
    emit_word(W_0511, f);
    // --- WORD 0512 @ 041000 ---
// GENERATED/FROM-LST osa.lst:1048 N_GEN 1038 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST osa.lst:1049 N_GEN 1039 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011614150032
    emit_word(W_0512, f);
    // --- WORD 0513 @ 041001 ---
// GENERATED/FROM-LST osa.lst:1050 N_GEN 1040 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST osa.lst:1051 N_GEN 1041 КОМАНДА 03 010 3074 43074 СЧ
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003214103074
    emit_word(W_0513, f);
    // --- WORD 0514 @ 041002 ---
// GENERATED/FROM-LST osa.lst:1052 N_GEN 1042 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST osa.lst:1053 N_GEN 1043 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011200110513
    emit_word(W_0514, f);
    // --- WORD 0515 @ 041003 ---
// GENERATED/FROM-LST osa.lst:1056 N_GEN 1044 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/FROM-LST osa.lst:1057 N_GEN 1045 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012051300400017
    emit_word(W_0515, f);
    // --- WORD 0516 @ 041004 ---
// GENERATED/FROM-LST osa.lst:1058 N_GEN 1046 КОМАНДА 03 010 3074 43074 СЧ
// D43074
// GENERATED/FROM-LST osa.lst:1059 N_GEN 1047 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307400360114
    emit_word(W_0516, f);
    // --- WORD 0517 @ 041005 ---
// GENERATED/FROM-LST osa.lst:1060 N_GEN 1048 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST osa.lst:1061 N_GEN 1049 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500360050
    emit_word(W_0517, f);
    // --- WORD 0518 @ 041006 ---
// GENERATED/FROM-LST osa.lst:1062 N_GEN 1050 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST osa.lst:1063 N_GEN 1051 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003214000032
    emit_word(W_0518, f);
    // --- WORD 0519 @ 041007 ---
// GENERATED/FROM-LST osa.lst:1064 N_GEN 1052 КОМАНДА 03 30 01012 41012 ПБ
// G41012
// GENERATED/FROM-LST osa.lst:1065 N_GEN 1053 КОМАНДА 17 01 00157 КОНК
// В’74100157’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700101274100157
    emit_word(W_0519, f);
    // === SECTION: G41010 ===
    // --- WORD 0520 @ 041010 ---
// GENERATED/FROM-LST osa.lst:1066 N_GEN 1054 КОМАНДА 03 015 0032 40032 G41010
// ИЛИ D40032
// GENERATED/FROM-LST osa.lst:1067 N_GEN 1055 КОМАНДА 00 015 0116  ИЛИ   Е37
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003200150116
    emit_word(W_0520, f);
    // --- WORD 0521 @ 041011 ---
// GENERATED/FROM-LST osa.lst:1068 N_GEN 1056 КОМАНДА 00 015 0111  ИЛИ   Е42
// GENERATED/FROM-LST osa.lst:1069 N_GEN 1057 КОМАНДА 00 033 0216  УВВ   ’216’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011100330216
    emit_word(W_0521, f);
    // === SECTION: G41012 ===
    // --- WORD 0522 @ 041012 ---
// GENERATED/FROM-LST osa.lst:1070 N_GEN 1058 КОМАНДА 00 010 0105 G41012 СЧ Е46
// GENERATED/FROM-LST osa.lst:1071 N_GEN 1059 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010500150107
    emit_word(W_0522, f);
    // --- WORD 0523 @ 041013 ---
// GENERATED/FROM-LST osa.lst:1072 N_GEN 1060 КОМАНДА 03 22 01017 41017 МОДА
// G41017
// GENERATED/FROM-LST osa.lst:1073 N_GEN 1061 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620101772400000
    emit_word(W_0523, f);
    // === SECTION: G41014 ===
    // --- WORD 0524 @ 041014 ---
// GENERATED/FROM-LST osa.lst:1074 N_GEN 1062 КОМАНДА 00 24 02003 G41014 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:1075 N_GEN 1063 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300120163
    emit_word(W_0524, f);
    // --- WORD 0525 @ 041015 ---
// GENERATED/FROM-LST osa.lst:1076 N_GEN 1064 КОМАНДА 03 011 0030 40030 И D40030
// GENERATED/FROM-LST osa.lst:1077 N_GEN 1065 КОМАНДА 03 000 0030 40030 ЗП
// D40030
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411003014000030
    emit_word(W_0525, f);
    // --- WORD 0526 @ 041016 ---
// GENERATED/FROM-LST osa.lst:1078 N_GEN 1066 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0526, f);
    // === SECTION: G41017 ===
    // --- WORD 0527 @ 041017 ---
// GENERATED/FROM-LST osa.lst:1080 N_GEN 1067 КОМАНДА 05 010 0002 G41017 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:1081 N_GEN 1068 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200110156
    emit_word(W_0527, f);
    // --- WORD 0528 @ 041020 ---
// GENERATED/FROM-LST osa.lst:1082 N_GEN 1069 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/FROM-LST osa.lst:1083 N_GEN 1070 КОМАНДА 03 015 3074 43074 ИЛИ
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005514153074
    emit_word(W_0528, f);
    // --- WORD 0529 @ 041021 ---
// GENERATED/FROM-LST osa.lst:1084 N_GEN 1071 КОМАНДА 03 000 3074 43074 ЗП
// D43074
// GENERATED/FROM-LST osa.lst:1085 N_GEN 1072 КОМАНДА 03 010 3236 43236 СЧ
// D43236
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307414103236
    emit_word(W_0529, f);
    // --- WORD 0530 @ 041022 ---
// GENERATED/FROM-LST osa.lst:1086 N_GEN 1073 КОМАНДА 03 012 3235 43235 НТЖ
// D43235
// GENERATED/FROM-LST osa.lst:1087 N_GEN 1074 КОМАНДА 03 27 01036 41036 ПЕ
// G41036
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412323516701036
    emit_word(W_0530, f);
    // --- WORD 0531 @ 041023 ---
// GENERATED/FROM-LST osa.lst:1088 N_GEN 1075 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:1089 N_GEN 1076 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000110104
    emit_word(W_0531, f);
    // --- WORD 0532 @ 041024 ---
// GENERATED/FROM-LST osa.lst:1090 N_GEN 1077 КОМАНДА 03 27 01033 41033 ПЕ
// G41033
// GENERATED/FROM-LST osa.lst:1091 N_GEN 1078 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670103324100000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 041025 ---
// GENERATED/FROM-LST osa.lst:1092 N_GEN 1079 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST osa.lst:1093 N_GEN 1080 КОМАНДА 03 26 01036 41036 ПО
// G41036
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010316601036
    emit_word(W_0533, f);
    // --- WORD 0534 @ 041026 ---
// GENERATED/FROM-LST osa.lst:1094 N_GEN 1081 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:1095 N_GEN 1082 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000360140
    emit_word(W_0534, f);
    // --- WORD 0535 @ 041027 ---
// GENERATED/FROM-LST osa.lst:1096 N_GEN 1083 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST osa.lst:1097 N_GEN 1084 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054600050162
    emit_word(W_0535, f);
    // --- WORD 0536 @ 041030 ---
// GENERATED/FROM-LST osa.lst:1098 N_GEN 1085 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST osa.lst:1099 N_GEN 1086 КОМАНДА 00 033 0221  УВВ   ’221’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003000330221
    emit_word(W_0536, f);
    // --- WORD 0537 @ 041031 ---
// GENERATED/FROM-LST osa.lst:1100 N_GEN 1087 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST osa.lst:1101 N_GEN 1088 КОМАНДА 03 010 3074 43074 СЧ
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000014103074
    emit_word(W_0537, f);
    // --- WORD 0538 @ 041032 ---
// GENERATED/FROM-LST osa.lst:1102 N_GEN 1089 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST osa.lst:1103 N_GEN 1090 КОМАНДА 03 30 01034 41034 ПБ
// G41034
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015013717001034
    emit_word(W_0538, f);
    // === SECTION: G41033 ===
    // --- WORD 0539 @ 041033 ---
// GENERATED/FROM-LST osa.lst:1104 N_GEN 1091 КОМАНДА 03 010 3074 43074 G41033
// СЧ D43074
// GENERATED/FROM-LST osa.lst:1105 N_GEN 1092 КОМАНДА 00 015 0136  ИЛИ   Е21
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307400150136
    emit_word(W_0539, f);
    // === SECTION: G41034 ===
    // --- WORD 0540 @ 041034 ---
// GENERATED/FROM-LST osa.lst:1106 N_GEN 1093 КОМАНДА 00 040 0000  G41034 УИ
// GENERATED/FROM-LST osa.lst:1107 N_GEN 1094 КОМАНДА 00 033 0201  УВВ   ’201’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000330201
    emit_word(W_0540, f);
    // --- WORD 0541 @ 041035 ---
// GENERATED/FROM-LST osa.lst:1108 N_GEN 1095 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST osa.lst:1109 N_GEN 1096 КОМАНДА 03 30 01043 41043 ПБ
// G41043
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000017001043
    emit_word(W_0541, f);
    // === SECTION: G41036 ===
    // --- WORD 0542 @ 041036 ---
// GENERATED/FROM-LST osa.lst:1110 N_GEN 1097 КОМАНДА 03 010 3074 43074 G41036
// СЧ D43074
// GENERATED/FROM-LST osa.lst:1111 N_GEN 1098 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307400360101
    emit_word(W_0542, f);
    // --- WORD 0543 @ 041037 ---
// GENERATED/FROM-LST osa.lst:1112 N_GEN 1099 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST osa.lst:1113 N_GEN 1100 КОМАНДА 03 015 3074 43074 ИЛИ
// D43074
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010014153074
    emit_word(W_0543, f);
    // --- WORD 0544 @ 041040 ---
// GENERATED/FROM-LST osa.lst:1114 N_GEN 1101 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST osa.lst:1115 N_GEN 1102 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016200120162
    emit_word(W_0544, f);
    // --- WORD 0545 @ 041041 ---
// GENERATED/FROM-LST osa.lst:1116 N_GEN 1103 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST osa.lst:1117 N_GEN 1104 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000000400000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 041042 ---
// GENERATED/FROM-LST osa.lst:1118 N_GEN 1105 КОМАНДА 00 033 0201  УВВ   ’201’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033020102200000
    emit_word(W_0546, f);
    // === SECTION: G41043 ===
    // --- WORD 0547 @ 041043 ---
// GENERATED/FROM-LST osa.lst:1122 N_GEN 1106 КОМАНДА 00 010 0000  G41043 СЧ
// GENERATED/FROM-LST osa.lst:1123 N_GEN 1107 КОМАНДА 03 000 3255 43255 ЗП
// D43255
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003255
    emit_word(W_0547, f);
    // --- WORD 0548 @ 041044 ---
// GENERATED/FROM-LST osa.lst:1124 N_GEN 1108 КОМАНДА 00 010 0157  СЧ    Е4
// GENERATED/FROM-LST osa.lst:1125 N_GEN 1109 КОМАНДА 03 015 3075 43075 ИЛИ
// МАСТТ6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015714153075
    emit_word(W_0548, f);
    // --- WORD 0549 @ 041045 ---
// GENERATED/FROM-LST osa.lst:1126 N_GEN 1110 КОМАНДА 03 000 3075 43075 ЗП
// МАСТТ6
// GENERATED/FROM-LST osa.lst:1127 N_GEN 1111 КОМАНДА 00 033 0234  УВВ   ’234’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307500330234
    emit_word(W_0549, f);
    // --- WORD 0550 @ 041046 ---
// GENERATED/FROM-LST osa.lst:1128 N_GEN 1112 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST osa.lst:1129 N_GEN 1113 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015667104107
    emit_word(W_0550, f);
    // --- WORD 0551 @ 041047 ---
// GENERATED/FROM-LST osa.lst:1130 N_GEN 1114 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST osa.lst:1131 N_GEN 1115 КОМАНДА 03 015 3147 43147 ИЛИ
// D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016214153147
    emit_word(W_0551, f);
    // --- WORD 0552 @ 041050 ---
// GENERATED/FROM-LST osa.lst:1132 N_GEN 1116 КОМАНДА 03 000 3147 43147 ЗП
// D43147
// GENERATED/FROM-LST osa.lst:1133 N_GEN 1117 КОМАНДА 03 30 00050 40050 ПБ
// G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314717000050
    emit_word(W_0552, f);
    // === SECTION: G41051 ===
    // --- WORD 0553 @ 041051 ---
// GENERATED/FROM-LST osa.lst:1134 N_GEN 1118 КОМАНДА 05 010 0002 G41051 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:1135 N_GEN 1119 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000201112135
    emit_word(W_0553, f);
    // --- WORD 0554 @ 041052 ---
// GENERATED/FROM-LST osa.lst:1136 N_GEN 1120 КОМАНДА 03 27 01061 41061 ПЕ
// G41061
// GENERATED/FROM-LST osa.lst:1137 N_GEN 1121 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670106124100002
    emit_word(W_0554, f);
    // --- WORD 0555 @ 041053 ---
// GENERATED/FROM-LST osa.lst:1138 N_GEN 1122 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST osa.lst:1139 N_GEN 1123 КОМАНДА 03 26 01060 41060 ПО
// G41060
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015616601060
    emit_word(W_0555, f);
    // --- WORD 0556 @ 041054 ---
// GENERATED/FROM-LST osa.lst:1140 N_GEN 1124 КОМАНДА 03 22 02077 42077 МОДА
// G42077
// GENERATED/FROM-LST osa.lst:1141 N_GEN 1125 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620207777100000
    emit_word(W_0556, f);
    // === SECTION: G41055 ===
    // --- WORD 0557 @ 041055 ---
// GENERATED/FROM-LST osa.lst:1142 N_GEN 1126 КОМАНДА 05 000 0001 G41055 ЗП
// 1(М5)
// GENERATED/FROM-LST osa.lst:1143 N_GEN 1127 КОМАНДА 03 000 3235 43235 ЗП
// D43235
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000114003235
    emit_word(W_0557, f);
    // --- WORD 0558 @ 041056 ---
// GENERATED/FROM-LST osa.lst:1144 N_GEN 1128 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST osa.lst:1145 N_GEN 1129 КОМАНДА 03 011 3241 43241 И D43241
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000414113241
    emit_word(W_0558, f);
    // --- WORD 0559 @ 041057 ---
// GENERATED/FROM-LST osa.lst:1146 N_GEN 1130 КОМАНДА 03 30 00773 40773 ПБ
// G40773
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700077302200000
    emit_word(W_0559, f);
    // === SECTION: G41060 ===
    // --- WORD 0560 @ 041060 ---
// GENERATED/FROM-LST osa.lst:1148 N_GEN 1131 КОМАНДА 05 010 0001 G41060 СЧ
// 1(М5)
// GENERATED/FROM-LST osa.lst:1149 N_GEN 1132 КОМАНДА 03 30 01055 41055 ПБ
// G41055
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000117001055
    emit_word(W_0560, f);
    // === SECTION: G41061 ===
    // --- WORD 0561 @ 041061 ---
// GENERATED/FROM-LST osa.lst:1150 N_GEN 1133 КОМАНДА 00 042 0005 G41061 СЧИ М5
// GENERATED/FROM-LST osa.lst:1151 N_GEN 1134 КОМАНДА 03 30 01055 41055 ПБ
// G41055
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000517001055
    emit_word(W_0561, f);
    // === SECTION: G41062 ===
    // --- WORD 0562 @ 041062 ---
// GENERATED/FROM-LST osa.lst:1152 N_GEN 1135 КОМАНДА 03 000 3235 43235 G41062
// ЗП D43235
// GENERATED/FROM-LST osa.lst:1153 N_GEN 1136 КОМАНДА 03 000 3256 43256 ЗП
// D43256
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400323514003256
    emit_word(W_0562, f);
    // --- WORD 0563 @ 041063 ---
// GENERATED/FROM-LST osa.lst:1154 N_GEN 1137 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:1155 N_GEN 1138 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300150103
    emit_word(W_0563, f);
    // --- WORD 0564 @ 041064 ---
// GENERATED/FROM-LST osa.lst:1156 N_GEN 1139 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST osa.lst:1157 N_GEN 1140 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010324000003
    emit_word(W_0564, f);
    // --- WORD 0565 @ 041065 ---
// GENERATED/FROM-LST osa.lst:1158 N_GEN 1141 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:1159 N_GEN 1142 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000000110166
    emit_word(W_0565, f);
    // --- WORD 0566 @ 041066 ---
// GENERATED/FROM-LST osa.lst:1160 N_GEN 1143 КОМАНДА 07 000 1764 ЗП ’1764’(М7)
// GENERATED/FROM-LST osa.lst:1161 N_GEN 1144 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400176424100002
    emit_word(W_0566, f);
    // --- WORD 0567 @ 041067 ---
// GENERATED/FROM-LST osa.lst:1162 N_GEN 1145 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST osa.lst:1163 N_GEN 1146 КОМАНДА 03 27 01073 41073 ПЕ
// G41073
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015116701073
    emit_word(W_0567, f);
    // --- WORD 0568 @ 041070 ---
// GENERATED/FROM-LST osa.lst:1164 N_GEN 1147 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:1165 N_GEN 1148 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200360130
    emit_word(W_0568, f);
    // --- WORD 0569 @ 041071 ---
// GENERATED/FROM-LST osa.lst:1166 N_GEN 1149 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osa.lst:1167 N_GEN 1150 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001672200000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 041072 ---
// GENERATED/FROM-LST osa.lst:1168 N_GEN 1151 КОМАНДА 03 30 00000 40000 ПБ ОСА
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700000002200000
    emit_word(W_0570, f);
    // === SECTION: G41073 ===
    // --- WORD 0571 @ 041073 ---
// GENERATED/FROM-LST osa.lst:1170 N_GEN 1152 КОМАНДА 00 040 0013 G41073 УИ М13
// GENERATED/FROM-LST osa.lst:1171 N_GEN 1153 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001300110154
    emit_word(W_0571, f);
    // --- WORD 0572 @ 041074 ---
// GENERATED/FROM-LST osa.lst:1172 N_GEN 1154 КОМАНДА 03 26 01135 41135 ПО
// G41135
// GENERATED/FROM-LST osa.lst:1173 N_GEN 1155 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660113524100002
    emit_word(W_0572, f);
    // --- WORD 0573 @ 041075 ---
// GENERATED/FROM-LST osa.lst:1174 N_GEN 1156 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST osa.lst:1175 N_GEN 1157 КОМАНДА 03 26 01104 41104 ПО
// G41104
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015616601104
    emit_word(W_0573, f);
    // --- WORD 0574 @ 041076 ---
// GENERATED/FROM-LST osa.lst:1176 N_GEN 1158 КОМАНДА 05 044 0012  УИИ   М12(М5)
// GENERATED/FROM-LST osa.lst:1177 N_GEN 1159 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001224100000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 041077 ---
// GENERATED/FROM-LST osa.lst:1178 N_GEN 1160 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST osa.lst:1179 N_GEN 1161 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012000400011
    emit_word(W_0575, f);
    // --- WORD 0576 @ 041100 ---
// GENERATED/FROM-LST osa.lst:1180 N_GEN 1162 КОМАНДА 03 22 00176 40176 МОДА
// G40176
// GENERATED/FROM-LST osa.lst:1181 N_GEN 1163 КОМАНДА 04 31 00000  ПВ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620017623100000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 041101 ---
// GENERATED/FROM-LST osa.lst:1182 N_GEN 1164 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST osa.lst:1183 N_GEN 1165 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001124000002
    emit_word(W_0577, f);
    // --- WORD 0578 @ 041102 ---
// GENERATED/FROM-LST osa.lst:1186 N_GEN 1166 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST osa.lst:1187 N_GEN 1167 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_0578, f);
    // --- WORD 0579 @ 041103 ---
// GENERATED/FROM-LST osa.lst:1188 N_GEN 1168 КОМАНДА 02 24 00740 УИА ’740’(М2)
// GENERATED/FROM-LST osa.lst:1189 N_GEN 1169 КОМАНДА 03 30 00214 40214 ПБ
// G40214
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240074017000214
    emit_word(W_0579, f);
    // === SECTION: G41104 ===
    // --- WORD 0580 @ 041104 ---
// GENERATED/FROM-LST osa.lst:1190 N_GEN 1170 КОМАНДА 03 22 01122 41122 G41104
// МОДА G41122
// GENERATED/FROM-LST osa.lst:1191 N_GEN 1171 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620112206400000
    emit_word(W_0580, f);
    // === SECTION: G41105 ===
    // --- WORD 0581 @ 041105 ---
// GENERATED/FROM-LST osa.lst:1192 N_GEN 1172 КОМАНДА 03 010 3236 43236 G41105
// СЧ D43236
// GENERATED/FROM-LST osa.lst:1193 N_GEN 1173 КОМАНДА 03 26 01122 41122 ПО
// G41122
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323616601122
    emit_word(W_0581, f);
    // === SECTION: G41106 ===
    // --- WORD 0582 @ 041106 ---
// GENERATED/FROM-LST osa.lst:1194 N_GEN 1174 КОМАНДА 00 013 0000 G41106 СЛЦ П3
// GENERATED/FROM-LST osa.lst:1195 N_GEN 1175 КОМАНДА 00 011 0157  И     Е4
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013051300110157
    emit_word(W_0582, f);
    // --- WORD 0583 @ 041107 ---
// GENERATED/FROM-LST osa.lst:1196 N_GEN 1176 КОМАНДА 03 26 01114 41114 ПО
// G41114
// GENERATED/FROM-LST osa.lst:1197 N_GEN 1177 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660111424100001
    emit_word(W_0583, f);
    // --- WORD 0584 @ 041110 ---
// GENERATED/FROM-LST osa.lst:1198 N_GEN 1178 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST osa.lst:1199 N_GEN 1179 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012600150140
    emit_word(W_0584, f);
    // --- WORD 0585 @ 041111 ---
// GENERATED/FROM-LST osa.lst:1201 N_GEN 1180 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0585, f);
    // --- WORD 0586 @ 041112 ---
// GENERATED/FROM-LST osa.lst:1202 N_GEN 1181 КОМАНДА 03 010 3073 43073 СЧ
// D43073
// GENERATED/FROM-LST osa.lst:1203 N_GEN 1182 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307300050162
    emit_word(W_0586, f);
    // --- WORD 0587 @ 041113 ---
// GENERATED/FROM-LST osa.lst:1204 N_GEN 1183 КОМАНДА 03 000 3073 43073 ЗП
// D43073
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307302200000
    emit_word(W_0587, f);
    // === SECTION: G41114 ===
    // --- WORD 0588 @ 041114 ---
// GENERATED/FROM-LST osa.lst:1206 N_GEN 1184 КОМАНДА 05 010 0001 G41114 СЧ
// 1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000102200000
    emit_word(W_0588, f);
    // === SECTION: G41115 ===
    // --- WORD 0589 @ 041115 ---
// GENERATED/FROM-LST osa.lst:1208 N_GEN 1185 КОМАНДА 00 011 0000 G41115 И
// П77777
// GENERATED/FROM-LST osa.lst:1209 N_GEN 1186 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600360076
    emit_word(W_0589, f);
    // --- WORD 0590 @ 041116 ---
// GENERATED/FROM-LST osa.lst:1210 N_GEN 1187 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST osa.lst:1211 N_GEN 1188 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_0590, f);
    // --- WORD 0591 @ 041117 ---
// GENERATED/FROM-LST osa.lst:1212 N_GEN 1189 КОМАНДА 03 010 3073 43073 СЧ
// D43073
// GENERATED/FROM-LST osa.lst:1213 N_GEN 1190 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410307300050162
    emit_word(W_0591, f);
    // --- WORD 0592 @ 041120 ---
// GENERATED/FROM-LST osa.lst:1214 N_GEN 1191 КОМАНДА 03 000 3073 43073 ЗП
// D43073
// GENERATED/FROM-LST osa.lst:1215 N_GEN 1192 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307372400001
    emit_word(W_0592, f);
    // --- WORD 0593 @ 041121 ---
// GENERATED/FROM-LST osa.lst:1216 N_GEN 1193 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST osa.lst:1217 N_GEN 1194 КОМАНДА 03 30 02134 42134 ПБ
// G42134
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001717002134
    emit_word(W_0593, f);
    // === SECTION: G41122 ===
    // --- WORD 0594 @ 041122 ---
// GENERATED/FROM-LST osa.lst:1218 N_GEN 1195 КОМАНДА 17 24 00077 G41122 УИА
// ’77’(М17)
// GENERATED/FROM-LST osa.lst:1219 N_GEN 1196 КОМАНДА 13 010 0000 СЧ НЗАД(М13)
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640007754102222
    emit_word(W_0594, f);
    // --- WORD 0595 @ 041123 ---
// GENERATED/FROM-LST osa.lst:1220 N_GEN 1197 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osa.lst:1221 N_GEN 1198 КОМАНДА 13 25 77700 СЛИА -64(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001556577700
    emit_word(W_0595, f);
    // --- WORD 0596 @ 041124 ---
// GENERATED/FROM-LST osa.lst:1222 N_GEN 1199 КОМАНДА 01 24 00740 УИА ’740’(М1)
// GENERATED/FROM-LST osa.lst:1223 N_GEN 1200 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640074024100003
    emit_word(W_0596, f);
    // --- WORD 0597 @ 041125 ---
// GENERATED/FROM-LST osa.lst:1224 N_GEN 1201 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST osa.lst:1225 N_GEN 1202 КОМАНДА 03 26 01132 41132 ПО
// G41132
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010316601132
    emit_word(W_0597, f);
    // --- WORD 0598 @ 041126 ---
// GENERATED/FROM-LST osa.lst:1226 N_GEN 1203 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST osa.lst:1227 N_GEN 1204 КОМАНДА 03 012 3304 43304 НТЖ
// ТСКИФЫ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000014123304
    emit_word(W_0598, f);
    // --- WORD 0599 @ 041127 ---
// GENERATED/FROM-LST osa.lst:1228 N_GEN 1205 КОМАНДА 03 27 01131 41131 ПЕ
// G41131
// GENERATED/FROM-LST osa.lst:1229 N_GEN 1206 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670113164000000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 041130 ---
// GENERATED/FROM-LST osa.lst:1230 N_GEN 1207 КОМАНДА 03 30 01132 41132 ПБ
// G41132
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700113202200000
    emit_word(W_0600, f);
    // === SECTION: G41131 ===
    // --- WORD 0601 @ 041131 ---
// GENERATED/FROM-LST osa.lst:1232 N_GEN 1208 КОМАНДА 00 24 02003 G41131 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:1233 N_GEN 1209 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200373103574
    emit_word(W_0601, f);
    // === SECTION: G41132 ===
    // --- WORD 0602 @ 041132 ---
// GENERATED/FROM-LST osa.lst:1234 N_GEN 1210 КОМАНДА 05 010 0002 G41132 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:1235 N_GEN 1211 КОМАНДА 00 011 0000  И     Е39П25
// GENERATED/N2 R: +ДИСП70/Е39П25=000200 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000200110200
    emit_word(W_0602, f);
    // --- WORD 0603 @ 041133 ---
// GENERATED/FROM-LST osa.lst:1236 N_GEN 1212 КОМАНДА 03 22 01634 41634 МОДА
// G41634
// GENERATED/FROM-LST osa.lst:1237 N_GEN 1213 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620163472400000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 041134 ---
// GENERATED/FROM-LST osa.lst:1238 N_GEN 1214 КОМАНДА 03 27 00411 40411 ПЕ
// G40411
// GENERATED/FROM-LST osa.lst:1239 N_GEN 1215 КОМАНДА 03 30 00407 40407 ПБ
// G40407
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670041117000407
    emit_word(W_0604, f);
    // === SECTION: G41135 ===
    // --- WORD 0605 @ 041135 ---
// GENERATED/FROM-LST osa.lst:1240 N_GEN 1216 КОМАНДА 11 24 00740 G41135 УИА
// ’740’(М11)
// GENERATED/FROM-LST osa.lst:1241 N_GEN 1217 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640074024100001
    emit_word(W_0605, f);
    // --- WORD 0606 @ 041136 ---
// GENERATED/FROM-LST osa.lst:1242 N_GEN 1218 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST osa.lst:1243 N_GEN 1219 КОМАНДА 05 044 0006  УИИ   М6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001424440006
    emit_word(W_0606, f);
    // --- WORD 0607 @ 041137 ---
// GENERATED/FROM-LST osa.lst:1244 N_GEN 1220 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:1245 N_GEN 1221 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300110103
    emit_word(W_0607, f);
    // --- WORD 0608 @ 041140 ---
// GENERATED/FROM-LST osa.lst:1246 N_GEN 1222 КОМАНДА 03 26 01142 41142 ПО
// G41142
// GENERATED/FROM-LST osa.lst:1247 N_GEN 1223 КОМАНДА 01 24 0000 УИА РЯО2(М1)
// GENERATED/N2 R: +ДИСП70/РЯО2=001142 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660114206401142
    emit_word(W_0608, f);
    // --- WORD 0609 @ 041141 ---
// GENERATED/FROM-LST osa.lst:1248 N_GEN 1224 КОМАНДА 06 24 77777  УИА   -1(М6)
// GENERATED/FROM-LST osa.lst:1251 N_GEN 1225 КОМАНДА 03 30 01114 41114 ПБ
// G41114
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777717001114
    emit_word(W_0609, f);
    // === SECTION: G41142 ===
    // --- WORD 0610 @ 041142 ---
// GENERATED/FROM-LST osa.lst:1252 N_GEN 1226 КОМАНДА 03 22 01635 41635 G41142
// МОДА G41635
// GENERATED/FROM-LST osa.lst:1253 N_GEN 1227 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620163577100000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 041143 ---
// GENERATED/FROM-LST osa.lst:1254 N_GEN 1228 КОМАНДА 06 044 0005  УИИ   М5(М6)
// GENERATED/FROM-LST osa.lst:1255 N_GEN 1229 КОМАНДА 03 30 00217 40217 ПБ
// G40217
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044000517000217
    emit_word(W_0611, f);
    // === SECTION: G41144 ===
    // --- WORD 0612 @ 041144 ---
// GENERATED/FROM-LST osa.lst:1257 N_GEN 1231 КОМАНДА 11 24 0000 G41144 УИА
// НМБТР(М11)
// GENERATED/FROM-LST osa.lst:1258 N_GEN 1232 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/N2 L: +ДИСП70/НМБТР=001774 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640177424100003
    emit_word(W_0612, f);
    // --- WORD 0613 @ 041145 ---
// GENERATED/FROM-LST osa.lst:1259 N_GEN 1233 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST osa.lst:1260 N_GEN 1234 КОМАНДА 03 27 01632 41632 ПЕ
// G41632
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010316701632
    emit_word(W_0613, f);
    // --- WORD 0614 @ 041146 ---
// GENERATED/FROM-LST osa.lst:1261 N_GEN 1235 КОМАНДА 04 24 00115  УИА   Е38(М4)
// GENERATED/FROM-LST osa.lst:1262 N_GEN 1236 КОМАНДА 02 24 00740 УИА ’740’(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011512400740
    emit_word(W_0614, f);
    // --- WORD 0615 @ 041147 ---
// GENERATED/FROM-LST osa.lst:1263 N_GEN 1237 КОМАНДА 03 30 00700 40700 ПБ
// G40700
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700070002200000
    emit_word(W_0615, f);
    // === SECTION: G41150 ===
    // --- WORD 0616 @ 041150 ---
// GENERATED/FROM-LST osa.lst:1266 N_GEN 1239 КОМАНДА 14 24 0000 G41150 УИА
// НМБТР(М14)
// GENERATED/FROM-LST osa.lst:1267 N_GEN 1240 КОМАНДА 01 24  0000  УИА   П7(М1)
// GENERATED/N2 L: +ДИСП70/НМБТР=001774 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240177406401163
    emit_word(W_0616, f);
    // --- WORD 0617 @ 041151 ---
// GENERATED/FROM-LST osa.lst:1268 N_GEN 1241 КОМАНДА 03 22 00103 40103 МОДА
// G40103
// GENERATED/FROM-LST osa.lst:1269 N_GEN 1242 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620010377100000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 041152 ---
// GENERATED/FROM-LST osa.lst:1270 N_GEN 1243 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osa.lst:1271 N_GEN 1244 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100400002
    emit_word(W_0618, f);
    // --- WORD 0619 @ 041153 ---
// GENERATED/FROM-LST osa.lst:1272 N_GEN 1245 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST osa.lst:1273 N_GEN 1246 КОМАНДА 03 011 3232 43232 И Е43П41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000014113232
    emit_word(W_0619, f);
    // --- WORD 0620 @ 041154 ---
// GENERATED/FROM-LST osa.lst:1274 N_GEN 1247 КОМАНДА 03 26 01202 41202 ПО
// G41202
// GENERATED/FROM-LST osa.lst:1275 N_GEN 1248 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660120210100003
    emit_word(W_0620, f);
    // --- WORD 0621 @ 041155 ---
// GENERATED/FROM-LST osa.lst:1276 N_GEN 1249 КОМАНДА 03 012 3212 43212 НТЖ
// D43212
// GENERATED/FROM-LST osa.lst:1277 N_GEN 1250 КОМАНДА 03 011 3222 43222 И D43222
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412321214113222
    emit_word(W_0621, f);
    // --- WORD 0622 @ 041156 ---
// GENERATED/FROM-LST osa.lst:1278 N_GEN 1251 КОМАНДА 03 27 01170 41170 ПЕ
// G41170
// GENERATED/FROM-LST osa.lst:1279 N_GEN 1252 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670117010100003
    emit_word(W_0622, f);
    // --- WORD 0623 @ 041157 ---
// GENERATED/FROM-LST osa.lst:1280 N_GEN 1253 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osa.lst:1281 N_GEN 1254 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051600360070
    emit_word(W_0623, f);
    // --- WORD 0624 @ 041160 ---
// GENERATED/FROM-LST osa.lst:1282 N_GEN 1255 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:1283 N_GEN 1256 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000110100003
    emit_word(W_0624, f);
    // --- WORD 0625 @ 041161 ---
// GENERATED/FROM-LST osa.lst:1284 N_GEN 1257 КОМАНДА 00 011 0151  И     Е10
// GENERATED/FROM-LST osa.lst:1285 N_GEN 1258 КОМАНДА 03 26 01163 41163 ПО
// G41163
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015116601163
    emit_word(W_0625, f);
    // --- WORD 0626 @ 041162 ---
// GENERATED/FROM-LST osa.lst:1286 N_GEN 1259 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST osa.lst:1287 N_GEN 1260 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011210000000
    emit_word(W_0626, f);
    // === SECTION: G41163 ===
    // --- WORD 0627 @ 041163 ---
// GENERATED/FROM-LST osa.lst:1288 N_GEN 1261 КОМАНДА 03 22 01171 41171 G41163
// МОДА G41171
// GENERATED/FROM-LST osa.lst:1289 N_GEN 1262 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620117106400000
    emit_word(W_0627, f);
    // === SECTION: G41164 ===
    // --- WORD 0628 @ 041164 ---
// GENERATED/FROM-LST osa.lst:1290 N_GEN 1263 КОМАНДА 05 010 0004 G41164 СЧ
// 4(М5)
// GENERATED/FROM-LST osa.lst:1291 N_GEN 1264 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000424000006
    emit_word(W_0628, f);
    // --- WORD 0629 @ 041165 ---
// GENERATED/FROM-LST osa.lst:1292 N_GEN 1265 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST osa.lst:1293 N_GEN 1266 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000124000004
    emit_word(W_0629, f);
    // --- WORD 0630 @ 041166 ---
// GENERATED/FROM-LST osa.lst:1294 N_GEN 1267 КОМАНДА 02 010 0002  СЧ    2(М2)
// GENERATED/FROM-LST osa.lst:1295 N_GEN 1268 КОМАНДА 05 000 0005  ЗП    5(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000224000005
    emit_word(W_0630, f);
    // --- WORD 0631 @ 041167 ---
// GENERATED/FROM-LST osa.lst:1296 N_GEN 1269 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0700000002200000
    emit_word(W_0631, f);
    // === SECTION: G41170 ===
    // --- WORD 0632 @ 041170 ---
// GENERATED/FROM-LST osa.lst:1298 N_GEN 1270 КОМАНДА 02 010 0000 G41170 СЧ (М2)
// GENERATED/FROM-LST osa.lst:1299 N_GEN 1271 КОМАНДА 03 30 00571 40571 ПБ
// G40571
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000017000571
    emit_word(W_0632, f);
    // === SECTION: G41171 ===
    // --- WORD 0633 @ 041171 ---
// GENERATED/FROM-LST osa.lst:1300 N_GEN 1272 КОМАНДА 02 010 0000 G41171 СЧ (М2)
// GENERATED/FROM-LST osa.lst:1301 N_GEN 1273 КОМАНДА 03 011 3216 43216 И D43216
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000014113216
    emit_word(W_0633, f);
    // --- WORD 0634 @ 041172 ---
// GENERATED/FROM-LST osa.lst:1302 N_GEN 1274 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST osa.lst:1303 N_GEN 1275 КОМАНДА 03 010 3056 43056 СЧ
// D43056
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000014103056
    emit_word(W_0634, f);
    // --- WORD 0635 @ 041173 ---
// GENERATED/FROM-LST osa.lst:1304 N_GEN 1276 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST osa.lst:1305 N_GEN 1277 КОМАНДА 05 010 0006  СЧ    6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000224100006
    emit_word(W_0635, f);
    // --- WORD 0636 @ 041174 ---
// GENERATED/FROM-LST osa.lst:1306 N_GEN 1278 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST osa.lst:1307 N_GEN 1279 КОМАНДА 00 011 0000  И     Е44П41
// GENERATED/N2 R: +ДИСП70/Е44П41=000167 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000110167
    emit_word(W_0636, f);
    // --- WORD 0637 @ 041175 ---
// GENERATED/FROM-LST osa.lst:1308 N_GEN 1280 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST osa.lst:1309 N_GEN 1281 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003210100003
    emit_word(W_0637, f);
    // --- WORD 0638 @ 041176 ---
// GENERATED/FROM-LST osa.lst:1310 N_GEN 1282 КОМАНДА 03 011 3260 43260 И D43260
// GENERATED/FROM-LST osa.lst:1311 N_GEN 1283 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411326014150032
    emit_word(W_0638, f);
    // --- WORD 0639 @ 041177 ---
// GENERATED/FROM-LST osa.lst:1312 N_GEN 1284 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST osa.lst:1313 N_GEN 1285 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000300420002
    emit_word(W_0639, f);
    // --- WORD 0640 @ 041200 ---
// GENERATED/FROM-LST osa.lst:1316 N_GEN 1286 КОМАНДА 05 000 0007  ЗП    7(М5)
// GENERATED/FROM-LST osa.lst:1317 N_GEN 1287 КОМАНДА 02 24 0000 УИА БОБСВЗ(М2)
// GENERATED/N2 R: +ДИСП70/БОБСВЗ=001150 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000712401150
    emit_word(W_0640, f);
    // --- WORD 0641 @ 041201 ---
// GENERATED/FROM-LST osa.lst:1318 N_GEN 1288 КОМАНДА 03 30 00677 40677 ПБ
// G40677
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700067702200000
    emit_word(W_0641, f);
    // === SECTION: G41202 ===
    // --- WORD 0642 @ 041202 ---
// GENERATED/FROM-LST osa.lst:1321 N_GEN 1290 КОМАНДА 01 24 0000 G41202 УИА
// БОБСВЗ(М1)
// GENERATED/FROM-LST osa.lst:1322 N_GEN 1291 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/БОБСВЗ=001150 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0640115000100000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 041203 ---
// GENERATED/FROM-LST osa.lst:1323 N_GEN 1292 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST osa.lst:1324 N_GEN 1293 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000124100004
    emit_word(W_0643, f);
    // --- WORD 0644 @ 041204 ---
// GENERATED/FROM-LST osa.lst:1325 N_GEN 1294 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST osa.lst:1326 N_GEN 1295 КОМАНДА 00 011 0000  И     Е44П41
// GENERATED/N2 R: +ДИСП70/Е44П41=000167 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004000110167
    emit_word(W_0644, f);
    // --- WORD 0645 @ 041205 ---
// GENERATED/FROM-LST osa.lst:1327 N_GEN 1296 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST osa.lst:1328 N_GEN 1297 КОМАНДА 02 010 0003  СЧ    3(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003210100003
    emit_word(W_0645, f);
    // --- WORD 0646 @ 041206 ---
// GENERATED/FROM-LST osa.lst:1329 N_GEN 1298 КОМАНДА 03 011 3260 43260 И D43260
// GENERATED/FROM-LST osa.lst:1330 N_GEN 1299 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411326014150032
    emit_word(W_0646, f);
    // --- WORD 0647 @ 041207 ---
// GENERATED/FROM-LST osa.lst:1331 N_GEN 1300 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST osa.lst:1332 N_GEN 1301 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000300420005
    emit_word(W_0647, f);
    // --- WORD 0648 @ 041210 ---
// GENERATED/FROM-LST osa.lst:1333 N_GEN 1302 КОМАНДА 03 22 02126 42126 МОДА
// ЧИТПЛ
// GENERATED/FROM-LST osa.lst:1334 N_GEN 1303 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620212677100000
    emit_word(W_0648, f);
    // === SECTION: G41211 ===
    // --- WORD 0649 @ 041211 ---
// GENERATED/FROM-LST osa.lst:1335 N_GEN 1304 КОМАНДА 02 044 0005 G41211 УИИ
// М5(М2)
// GENERATED/FROM-LST osa.lst:1336 N_GEN 1305 КОМАНДА 03 010 3057 43057 СЧ
// D43057
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044000514103057
    emit_word(W_0649, f);
    // --- WORD 0650 @ 041212 ---
// GENERATED/FROM-LST osa.lst:1337 N_GEN 1306 КОМАНДА 03 000 3060 43060 ЗП
// D43060
// GENERATED/FROM-LST osa.lst:1338 N_GEN 1307 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400306024100003
    emit_word(W_0650, f);
    // --- WORD 0651 @ 041213 ---
// GENERATED/FROM-LST osa.lst:1339 N_GEN 1308 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST osa.lst:1340 N_GEN 1309 КОМАНДА 03 000 3063 43063 ЗП
// D43063
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012214003063
    emit_word(W_0651, f);
    // --- WORD 0652 @ 041214 ---
// GENERATED/FROM-LST osa.lst:1341 N_GEN 1310 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:1342 N_GEN 1311 КОМАНДА 03 012 3160 43160 НТЖ
// D43160
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000314123160
    emit_word(W_0652, f);
    // --- WORD 0653 @ 041215 ---
// GENERATED/FROM-LST osa.lst:1343 N_GEN 1312 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST osa.lst:1344 N_GEN 1313 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004700360110
    emit_word(W_0653, f);
    // --- WORD 0654 @ 041216 ---
// GENERATED/FROM-LST osa.lst:1345 N_GEN 1314 КОМАНДА 03 26 01531 41531 ПО
// G41531
// GENERATED/FROM-LST osa.lst:1346 N_GEN 1315 КОМАНДА 03 012 3161 43161 НТЖ
// D43161
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660153114123161
    emit_word(W_0654, f);
    // --- WORD 0655 @ 041217 ---
// GENERATED/FROM-LST osa.lst:1347 N_GEN 1316 КОМАНДА 03 26 01261 41261 ПО
// G41261
// GENERATED/FROM-LST osa.lst:1348 N_GEN 1317 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660126124100003
    emit_word(W_0655, f);
    // --- WORD 0656 @ 041220 ---
// GENERATED/FROM-LST osa.lst:1349 N_GEN 1318 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST osa.lst:1350 N_GEN 1319 КОМАНДА 03 012 3157 43157 НТЖ
// D43157
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004714123157
    emit_word(W_0656, f);
    // --- WORD 0657 @ 041221 ---
// GENERATED/FROM-LST osa.lst:1351 N_GEN 1320 КОМАНДА 03 26 01252 41252 ПО
// G41252
// GENERATED/FROM-LST osa.lst:1352 N_GEN 1321 КОМАНДА 03 012 3224 43224 НТЖ
// D43224
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660125214123224
    emit_word(W_0657, f);
    // --- WORD 0658 @ 041222 ---
// GENERATED/FROM-LST osa.lst:1353 N_GEN 1322 КОМАНДА 03 27 01225 41225 ПЕ
// G41225
// GENERATED/FROM-LST osa.lst:1354 N_GEN 1323 КОМАНДА 05 010 0005  СЧ    5(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670122524100005
    emit_word(W_0658, f);
    // --- WORD 0659 @ 041223 ---
// GENERATED/FROM-LST osa.lst:1355 N_GEN 1324 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST osa.lst:1356 N_GEN 1325 КОМАНДА 03 27 01252 41252 ПЕ
// G41252
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012316701252
    emit_word(W_0659, f);
    // --- WORD 0660 @ 041224 ---
// GENERATED/FROM-LST osa.lst:1357 N_GEN 1326 КОМАНДА 03 30 01252 41252 ПБ
// G41252
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700125202200000
    emit_word(W_0660, f);
    // === SECTION: G41225 ===
    // --- WORD 0661 @ 041225 ---
// GENERATED/FROM-LST osa.lst:1359 N_GEN 1327 КОМАНДА 00 010 0000  G41225 СЧ
// GENERATED/FROM-LST osa.lst:1360 N_GEN 1328 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000002
    emit_word(W_0661, f);
    // --- WORD 0662 @ 041226 ---
// GENERATED/FROM-LST osa.lst:1361 N_GEN 1329 КОМАНДА 03 30 01237 41237 ПБ
// G41237
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700123702200000
    emit_word(W_0662, f);
    // === SECTION: G41227 ===
    // --- WORD 0663 @ 041227 ---
// GENERATED/FROM-LST osa.lst:1363 N_GEN 1330 КОМАНДА 00 042 0010 G41227 СЧИ М10
// GENERATED/FROM-LST osa.lst:1364 N_GEN 1331 КОМАНДА 03 015 3155 43155 ИЛИ
// ТЕКЕСТ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001014153155
    emit_word(W_0663, f);
    // --- WORD 0664 @ 041230 ---
// GENERATED/FROM-LST osa.lst:1365 N_GEN 1332 КОМАНДА 00 015 0000  ИЛИ   Е48Е47
// GENERATED/FROM-LST osa.lst:1366 N_GEN 1333 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015054124000004
    emit_word(W_0664, f);
    // --- WORD 0665 @ 041231 ---
// GENERATED/FROM-LST osa.lst:1367 N_GEN 1334 КОМАНДА 03 010 3156 43156 СЧ ТПАУК
// GENERATED/FROM-LST osa.lst:1368 N_GEN 1335 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315624000003
    emit_word(W_0665, f);
    // --- WORD 0666 @ 041232 ---
// GENERATED/FROM-LST osa.lst:1369 N_GEN 1336 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:1370 N_GEN 1337 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 041233 ---
// GENERATED/FROM-LST osa.lst:1371 N_GEN 1338 КОМАНДА 05 010 0005  СЧ    5(М5)
// GENERATED/FROM-LST osa.lst:1372 N_GEN 1339 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000500110546
    emit_word(W_0667, f);
    // --- WORD 0668 @ 041234 ---
// GENERATED/FROM-LST osa.lst:1373 N_GEN 1340 КОМАНДА 00 015 0115  ИЛИ   Е38
// GENERATED/FROM-LST osa.lst:1374 N_GEN 1341 КОМАНДА 05 000 0005  ЗП    5(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011524000005
    emit_word(W_0668, f);
    // --- WORD 0669 @ 041235 ---
// GENERATED/FROM-LST osa.lst:1375 N_GEN 1342 КОМАНДА 00+01000031 СЧ ТУС-1+’31’
// GENERATED/FROM-LST osa.lst:1376 N_GEN 1343 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010215301112135
    emit_word(W_0669, f);
    // --- WORD 0670 @ 041236 ---
// GENERATED/FROM-LST osa.lst:1377 N_GEN 1344 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST osa.lst:1378 N_GEN 1345 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000224000001
    emit_word(W_0670, f);
    // === SECTION: G41237 ===
    // --- WORD 0671 @ 041237 ---
// GENERATED/FROM-LST osa.lst:1381 N_GEN 1346 КОМАНДА 11 24 01770 G41237 УИА
// ’1770’(М11)
// GENERATED/FROM-LST osa.lst:1382 N_GEN 1347 КОМАНДА 04 24 00111  УИА   Е42(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640177022400111
    emit_word(W_0671, f);
    // === SECTION: G41240 ===
    // --- WORD 0672 @ 041240 ---
// GENERATED/FROM-LST osa.lst:1383 N_GEN 1348 КОМАНДА 03 22 02537 42537 G41240
// МОДА G42537
// GENERATED/FROM-LST osa.lst:1384 N_GEN 1349 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620253763100000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 041241 ---
// GENERATED/FROM-LST osa.lst:1385 N_GEN 1350 КОМАНДА 02 24 01253 УИА ’1253’(М2)
// GENERATED/FROM-LST osa.lst:1386 N_GEN 1351 КОМАНДА 03 30 00237 40237 ПБ
// G40237
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240125317000237
    emit_word(W_0673, f);
    // === SECTION: G41242 ===
    // --- WORD 0674 @ 041242 ---
// GENERATED/FROM-LST osa.lst:1387 N_GEN 1352 КОМАНДА 05 010 0003 G41242 СЧ
// 3(М5)
// GENERATED/FROM-LST osa.lst:1388 N_GEN 1353 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300110103
    emit_word(W_0674, f);
    // --- WORD 0675 @ 041243 ---
// GENERATED/FROM-LST osa.lst:1389 N_GEN 1354 КОМАНДА 03 26 01246 41246 ПО
// G41246
// GENERATED/FROM-LST osa.lst:1390 N_GEN 1355 КОМАНДА 03 010 3236 43236 СЧ
// D43236
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660124614103236
    emit_word(W_0675, f);
    // --- WORD 0676 @ 041244 ---
// GENERATED/FROM-LST osa.lst:1391 N_GEN 1356 КОМАНДА 03 26 01631 41631 ПО
// G41631
// GENERATED/FROM-LST osa.lst:1392 N_GEN 1357 КОМАНДА 03 22 01631 41631 МОДА
// G41631
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660163116201631
    emit_word(W_0676, f);
    // --- WORD 0677 @ 041245 ---
// GENERATED/FROM-LST osa.lst:1393 N_GEN 1358 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST osa.lst:1394 N_GEN 1359 КОМАНДА 03 30 01106 41106 ПБ
// G41106
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000017001106
    emit_word(W_0677, f);
    // === SECTION: G41246 ===
    // --- WORD 0678 @ 041246 ---
// GENERATED/FROM-LST osa.lst:1395 N_GEN 1360 КОМАНДА 01 24 01251 G41246 УИА
// ’1251’(М1)
// GENERATED/FROM-LST osa.lst:1396 N_GEN 1361 КОМАНДА 05 010 0007  СЧ    7(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640125124100007
    emit_word(W_0678, f);
    // --- WORD 0679 @ 041247 ---
// GENERATED/FROM-LST osa.lst:1397 N_GEN 1362 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST osa.lst:1398 N_GEN 1363 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000224100001
    emit_word(W_0679, f);
    // --- WORD 0680 @ 041250 ---
// GENERATED/FROM-LST osa.lst:1399 N_GEN 1364 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST osa.lst:1400 N_GEN 1365 КОМАНДА 03 30 01634 41634 ПБ
// G41634
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000117001634
    emit_word(W_0680, f);
    // === SECTION: G41251 ===
    // --- WORD 0681 @ 041251 ---
// GENERATED/FROM-LST osa.lst:1401 N_GEN 1366 КОМАНДА 01 24 00740 G41251 УИА
// ’740’(М1)
// GENERATED/FROM-LST osa.lst:1402 N_GEN 1367 КОМАНДА 03 30 01211 41211 ПБ
// G41211
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640074017001211
    emit_word(W_0681, f);
    // === SECTION: G41252 ===
    // --- WORD 0682 @ 041252 ---
// GENERATED/FROM-LST osa.lst:1403 N_GEN 1368 КОМАНДА 03 22 01635 41635 G41252
// МОДА G41635
// GENERATED/FROM-LST osa.lst:1404 N_GEN 1369 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620163577100000
    emit_word(W_0682, f);
    // === SECTION: G41253 ===
    // --- WORD 0683 @ 041253 ---
// GENERATED/FROM-LST osa.lst:1405 N_GEN 1370 КОМАНДА 03 22 02213 42213 G41253
// МОДА G42213
// GENERATED/FROM-LST osa.lst:1406 N_GEN 1371 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620221377100000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 041254 ---
// GENERATED/FROM-LST osa.lst:1407 N_GEN 1372 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:1408 N_GEN 1373 КОМАНДА 03 010 3063 43063 СЧ
// D43063
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514103063
    emit_word(W_0684, f);
    // --- WORD 0685 @ 041255 ---
// GENERATED/FROM-LST osa.lst:1409 N_GEN 1374 КОМАНДА 03 011 3234 43234 И D43234
// GENERATED/FROM-LST osa.lst:1410 N_GEN 1375 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411323424000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 041256 ---
// GENERATED/FROM-LST osa.lst:1411 N_GEN 1376 КОМАНДА 01 044 0002  УИИ   М2(М1)
// GENERATED/FROM-LST osa.lst:1412 N_GEN 1377 КОМАНДА 03 010 3060 43060 СЧ
// D43060
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000214103060
    emit_word(W_0686, f);
    // --- WORD 0687 @ 041257 ---
// GENERATED/FROM-LST osa.lst:1413 N_GEN 1378 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:1414 N_GEN 1379 КОМАНДА 11 24 01766 УИА
// G41766-О(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000146401766
    emit_word(W_0687, f);
    // --- WORD 0688 @ 041260 ---
// GENERATED/FROM-LST osa.lst:1415 N_GEN 1380 КОМАНДА 04 24 00107  УИА   Е44(М4)
// GENERATED/FROM-LST osa.lst:1416 N_GEN 1381 КОМАНДА 03 30 00700 40700 ПБ
// G40700
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240010717000700
    emit_word(W_0688, f);
    // === SECTION: G41261 ===
    // --- WORD 0689 @ 041261 ---
// GENERATED/FROM-LST osa.lst:1418 N_GEN 1383 КОМАНДА 05 010 0003 G41261 СЧ
// 3(М5)
// GENERATED/FROM-LST osa.lst:1419 N_GEN 1384 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000300110546
    emit_word(W_0689, f);
    // --- WORD 0690 @ 041262 ---
// GENERATED/FROM-LST osa.lst:1420 N_GEN 1385 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST osa.lst:1421 N_GEN 1386 КОМАНДА 03 22 01252 41252 МОДА
// G41252
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001016201252
    emit_word(W_0690, f);
    // --- WORD 0691 @ 041263 ---
// GENERATED/FROM-LST osa.lst:1422 N_GEN 1387 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST osa.lst:1423 N_GEN 1388 КОМАНДА 10 010 0102 СЧ Е48-1(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000040100102
    emit_word(W_0691, f);
    // --- WORD 0692 @ 041264 ---
// GENERATED/FROM-LST osa.lst:1424 N_GEN 1389 КОМАНДА 00 021 0000  РЗБ   ШЕСТР
// GENERATED/FROM-LST osa.lst:1425 N_GEN 1390 КОМАНДА 00 000 0000 ЗП НОМФУН+3
// GENERATED/N2 L: +МОТТ/ШЕСТР=077111 +extra 10000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0121711101007106
    emit_word(W_0692, f);
    // --- WORD 0693 @ 041265 ---
// GENERATED/FROM-LST osa.lst:1426 N_GEN 1391 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/FROM-LST osa.lst:1427 N_GEN 1392 КОМАНДА 01 044 0010  УИИ   М10(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260000004440010
    emit_word(W_0693, f);
    // --- WORD 0694 @ 041266 ---
// GENERATED/FROM-LST osa.lst:1428 N_GEN 1393 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST osa.lst:1429 N_GEN 1394 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400017
    emit_word(W_0694, f);
    // --- WORD 0695 @ 041267 ---
// GENERATED/FROM-LST osa.lst:1430 N_GEN 1395 КОМАНДА 03 044 0013  УИИ   М13(М3)
// GENERATED/FROM-LST osa.lst:1431 N_GEN 1396 КОМАНДА 17 23 0000 МОД ТБЛ(М17)
// GENERATED/N2 R: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1444001376372366
    emit_word(W_0695, f);
    // --- WORD 0696 @ 041270 ---
// GENERATED/FROM-LST osa.lst:1432 N_GEN 1397 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST osa.lst:1433 N_GEN 1398 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002402003
    emit_word(W_0696, f);
    // --- WORD 0697 @ 041271 ---
// GENERATED/FROM-LST osa.lst:1434 N_GEN 1399 КОМАНДА 17 010 0000 СЧ ТСЛ(М17)
// GENERATED/FROM-LST osa.lst:1435 N_GEN 1400 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410236500150127
    emit_word(W_0697, f);
    // --- WORD 0698 @ 041272 ---
// GENERATED/FROM-LST osa.lst:1436 N_GEN 1401 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST osa.lst:1437 N_GEN 1402 КОМАНДА 17 000 0000 ЗП ТСЛ(М17)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015012474002365
    emit_word(W_0698, f);
    // --- WORD 0699 @ 041273 ---
// GENERATED/FROM-LST osa.lst:1438 N_GEN 1403 КОМАНДА 17 010 0103 СЧ Е48(М17)
// GENERATED/FROM-LST osa.lst:1439 N_GEN 1404 КОМАНДА 00 020 0000  СБР   ШЕСТР
// GENERATED/N2 R: +МОТТ/ШЕСТР=077111 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410010301207111
    emit_word(W_0699, f);
    // --- WORD 0700 @ 041274 ---
// GENERATED/FROM-LST osa.lst:1440 N_GEN 1405 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST osa.lst:1441 N_GEN 1406 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400011
    emit_word(W_0700, f);
    // --- WORD 0701 @ 041275 ---
// GENERATED/FROM-LST osa.lst:1442 N_GEN 1407 КОМАНДА 11 25 03163 СЛИА
// D43163-О(М11)
// GENERATED/FROM-LST osa.lst:1443 N_GEN 1408 КОМАНДА 03 045 0011  СЛИ   М11(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650316314450011
    emit_word(W_0701, f);
    // --- WORD 0702 @ 041276 ---
// GENERATED/FROM-LST osa.lst:1446 N_GEN 1409 КОМАНДА 00 010 0000 СЧ НОМФУН+4
// GENERATED/FROM-LST osa.lst:1447 N_GEN 1410 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110710774110103
    emit_word(W_0702, f);
    // --- WORD 0703 @ 041277 ---
// GENERATED/FROM-LST osa.lst:1448 N_GEN 1411 КОМАНДА 03 26 01327 41327 ПО
// ТРМАС6
// GENERATED/FROM-LST osa.lst:1449 N_GEN 1412 КОМАНДА 00 012 0000 НТЖ НОМФУН+4
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00004 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660132701127107
    emit_word(W_0703, f);
    // --- WORD 0704 @ 041300 ---
// GENERATED/FROM-LST osa.lst:1450 N_GEN 1413 КОМАНДА 00 000 0000 ЗП НОМФУН+4
// GENERATED/FROM-LST osa.lst:1451 N_GEN 1414 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710702400003
    emit_word(W_0704, f);
    // --- WORD 0705 @ 041301 ---
// GENERATED/FROM-LST osa.lst:1452 N_GEN 1415 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST osa.lst:1453 N_GEN 1416 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000144100000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 041302 ---
// GENERATED/FROM-LST osa.lst:1454 N_GEN 1417 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST osa.lst:1455 N_GEN 1418 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400001
    emit_word(W_0706, f);
    // --- WORD 0707 @ 041303 ---
// GENERATED/FROM-LST osa.lst:1456 N_GEN 1419 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST osa.lst:1457 N_GEN 1420 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400004
    emit_word(W_0707, f);
    // --- WORD 0708 @ 041304 ---
// GENERATED/FROM-LST osa.lst:1458 N_GEN 1421 КОМАНДА 03 30 01336 41336 ПБ ПРИЕМ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700133602200000
    emit_word(W_0708, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0709 @ 041305 ---
// GENERATED/FROM-LST osa.lst:1461 N_GEN 1423 КОМАНДА 17 010 0103 ВЫДАЧА СЧ
// Е48(М17)
// GENERATED/FROM-LST osa.lst:1462 N_GEN 1424 КОМАНДА 00 015 0000 ИЛИ НОМФУН+4
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00004 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410010301157107
    emit_word(W_0709, f);
    // --- WORD 0710 @ 041306 ---
// GENERATED/FROM-LST osa.lst:1463 N_GEN 1425 КОМАНДА 00 000 0000 ЗП НОМФУН+4
// GENERATED/FROM-LST osa.lst:1464 N_GEN 1426 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00004 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710700420004
    emit_word(W_0710, f);
    // --- WORD 0711 @ 041307 ---
// GENERATED/FROM-LST osa.lst:1465 N_GEN 1427 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST osa.lst:1466 N_GEN 1428 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006102402003
    emit_word(W_0711, f);
    // --- WORD 0712 @ 041310 ---
// GENERATED/FROM-LST osa.lst:1467 N_GEN 1429 КОМАНДА 03 000 3077 43077 ЗП
// D43077
// GENERATED/FROM-LST osa.lst:1468 N_GEN 1430 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400307700420001
    emit_word(W_0712, f);
    // --- WORD 0713 @ 041311 ---
// GENERATED/FROM-LST osa.lst:1469 N_GEN 1431 КОМАНДА 03 015 3077 43077 ИЛИ
// D43077
// GENERATED/FROM-LST osa.lst:1470 N_GEN 1432 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415307700360061
    emit_word(W_0713, f);
    // --- WORD 0714 @ 041312 ---
// GENERATED/FROM-LST osa.lst:1471 N_GEN 1433 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST osa.lst:1472 N_GEN 1434 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4415000044000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 041313 ---
// GENERATED/FROM-LST osa.lst:1473 N_GEN 1435 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:1474 N_GEN 1436 КОМАНДА 10 044 0001  УИИ   М1(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000340440001
    emit_word(W_0715, f);
    // --- WORD 0716 @ 041314 ---
// GENERATED/FROM-LST osa.lst:1475 N_GEN 1437 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0716, f);
    // === SECTION: КНСТР1 ===
    // --- WORD 0717 @ 041315 ---
// GENERATED/FROM-LST osa.lst:1477 N_GEN 1438 КОМАНДА 00 010 0000 КНСТР1 СЧ П377
// GENERATED/FROM-LST osa.lst:1478 N_GEN 1439 КОМАНДА 13 000 3313 ЗП
// ГОТСМВ+1-ОСА(М13)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054654003313
    emit_word(W_0717, f);
    // --- WORD 0718 @ 041316 ---
// GENERATED/FROM-LST osa.lst:1479 N_GEN 1440 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST osa.lst:1480 N_GEN 1441 КОМАНДА 16 010 0011  СЧ    9(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230000070100011
    emit_word(W_0718, f);
    // --- WORD 0719 @ 041317 ---
// GENERATED/FROM-LST osa.lst:1481 N_GEN 1442 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST osa.lst:1482 N_GEN 1443 КОМАНДА 13 015 3313 ИЛИ
// ГОТСМВ+1-ОСА(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007054153313
    emit_word(W_0719, f);
    // --- WORD 0720 @ 041320 ---
// GENERATED/FROM-LST osa.lst:1483 N_GEN 1444 КОМАНДА 16 026 0000  СД    (М16)
// GENERATED/FROM-LST osa.lst:1484 N_GEN 1445 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7026000072300000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 041321 ---
// GENERATED/FROM-LST osa.lst:1485 N_GEN 1446 КОМАНДА 16 000 0011  ЗП    9(М16)
// GENERATED/FROM-LST osa.lst:1486 N_GEN 1447 КОМАНДА 14 31 0000 ПВ КПФШ(М14)
// GENERATED/N2 R: +МОТТ/КПФШ=076416 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000001163176416
    emit_word(W_0721, f);
    // --- WORD 0722 @ 041322 ---
// GENERATED/FROM-LST osa.lst:1487 N_GEN 1448 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST osa.lst:1488 N_GEN 1449 КОМАНДА 03 22 01326 41326 МОДА
// G41326
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000016201326
    emit_word(W_0722, f);
    // --- WORD 0723 @ 041323 ---
// GENERATED/FROM-LST osa.lst:1489 N_GEN 1450 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST osa.lst:1490 N_GEN 1451 КОМАНДА 03 30 01115 41115 ПБ
// G41115
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000017001115
    emit_word(W_0723, f);
    // === SECTION: ПЕРЕП ===
    // --- WORD 0724 @ 041324 ---
// GENERATED/FROM-LST osa.lst:1492 N_GEN 1453 КОМАНДА 03 010 3233 43233 ПЕРЕП СЧ
// Е48П41
// GENERATED/FROM-LST osa.lst:1493 N_GEN 1454 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410323372300000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 041325 ---
// GENERATED/FROM-LST osa.lst:1494 N_GEN 1455 КОМАНДА 16 000 0011  ЗП    9(М16)
// GENERATED/FROM-LST osa.lst:1495 N_GEN 1456 КОМАНДА 14 31 0000 ПВ КПФШ(М14)
// БУФЕР ПРИЕМА ПЕРЕПОЛНЕН
// GENERATED/N2 R: +МОТТ/КПФШ=076416 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000001163176416
    emit_word(W_0725, f);
    // === SECTION: G41326 ===
    // --- WORD 0726 @ 041326 ---
// GENERATED/FROM-LST osa.lst:1496 N_GEN 1457 КОМАНДА 10 044 0001 G41326 УИИ
// М1(М10)
// GENERATED/FROM-LST osa.lst:1497 N_GEN 1458 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044000153000000
    emit_word(W_0726, f);
    // === SECTION: ТРМАС6 ===
    // --- WORD 0727 @ 041327 ---
// GENERATED/FROM-LST osa.lst:1507 N_GEN 1468 КОМАНДА 00 010 0000 ТРМАС6 СЧ
// НОМФУН+3 ФУНКЦИОНАЛЬН. КЛАВИШИ
// GENERATED/FROM-LST osa.lst:1508 N_GEN 1469 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00003 +extra 00000
// COMMENT-SOURCE osa.be:1387 ** Прием символов
// COMMENT-SOURCE osa.be:1388 вероятно с устройств, подкл. через ЭВМ ЕС
// COMMENT-SOURCE osa.be:1390 М17 - ном. терминала
// COMMENT-SOURCE osa.be:1391 М4 - номер символа в слове
// COMMENT-SOURCE osa.be:1392 М15 - рабочий
// COMMENT-SOURCE osa.be:1393 м14 - МОТТ
// PROVENANCE lst-reloc TESTED  OBJECT 0110710674110103
    emit_word(W_0727, f);
    // --- WORD 0728 @ 041330 ---
// GENERATED/FROM-LST osa.lst:1511 N_GEN 1470 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST osa.lst:1512 N_GEN 1471 КОМАНДА 00 012 0000 НТЖ НОМФУН+3
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00003 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6660000001127106
    emit_word(W_0728, f);
    // --- WORD 0729 @ 041331 ---
// GENERATED/FROM-LST osa.lst:1513 N_GEN 1472 КОМАНДА 00 000 0000 ЗП НОМФУН+3
// GENERATED/FROM-LST osa.lst:1514 N_GEN 1473 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710624100000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 041332 ---
// GENERATED/FROM-LST osa.lst:1515 N_GEN 1474 КОМАНДА 03 011 3232 43232 И Е43П41
// GENERATED/FROM-LST osa.lst:1516 N_GEN 1475 КОМАНДА 03 26 01324 41324 ПО ПЕРЕП
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411323216601324
    emit_word(W_0730, f);
    // --- WORD 0731 @ 041333 ---
// GENERATED/FROM-LST osa.lst:1517 N_GEN 1476 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osa.lst:1518 N_GEN 1477 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110166
    emit_word(W_0731, f);
    // --- WORD 0732 @ 041334 ---
// GENERATED/FROM-LST osa.lst:1519 N_GEN 1478 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST osa.lst:1520 N_GEN 1479 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000000400001
    emit_word(W_0732, f);
    // --- WORD 0733 @ 041335 ---
// GENERATED/FROM-LST osa.lst:1521 N_GEN 1480 КОМАНДА 04 24 00060 УИА 48(М4)
// СЧЕТЧИК ПРИНИМАЕМЫХ СИМВОЛОВ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240006002200000
    emit_word(W_0733, f);
    // === SECTION: ПРИЕМ ===
    // --- WORD 0734 @ 041336 ---
// GENERATED/FROM-LST osa.lst:1523 N_GEN 1481 КОМАНДА 00 010 0000 ПРИЕМ СЧ
// ШЗПРИМ
// GENERATED/FROM-LST osa.lst:1524 N_GEN 1482 КОМАНДА 17 011 0103 И Е48(М17)
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110701174110103
    emit_word(W_0734, f);
    // --- WORD 0735 @ 041337 ---
// GENERATED/FROM-LST osa.lst:1525 N_GEN 1483 КОМАНДА 03 27 01305 41305 ПЕ
// ВЫДАЧА ПРИЕМ ЗАПРЕЩЕН. ИДЕТ ВЫДАЧА
// GENERATED/FROM-LST osa.lst:1526 N_GEN 1484 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670130504100000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 041340 ---
// GENERATED/FROM-LST osa.lst:1527 N_GEN 1485 КОМАНДА 04 036 0070 СДА 64-8(М4)
// GENERATED/FROM-LST osa.lst:1528 N_GEN 1486 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2036007000110546
    emit_word(W_0736, f);
    // --- WORD 0737 @ 041341 ---
// GENERATED/FROM-LST osa.lst:1529 N_GEN 1487 КОМАНДА 03 26 01315 41315 ПО
// КНСТР1 КОНЕЦ СТРОКИ
// GENERATED/FROM-LST osa.lst:1530 N_GEN 1488 КОМАНДА 04 25 77770 СЛИА -8(М4)
// ПРИНЯЛИ СИМВОЛ (КОИ7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660131522577770
    emit_word(W_0737, f);
    // --- WORD 0738 @ 041342 ---
// GENERATED/FROM-LST osa.lst:1531 N_GEN 1489 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:1532 N_GEN 1490 КОМАНДА 14 31 42725 ПВ РЗБСМВ(М14)
// СИМВОЛ НА ПЕРЕКОДИРОВКУ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200363142725
    emit_word(W_0738, f);
    // --- WORD 0739 @ 041343 ---
// GENERATED/FROM-LST osa.lst:1533 N_GEN 1491 КОМАНДА 13 000 3313 ЗП
// ГОТСМВ+1-ОСА(М13)
// GENERATED/FROM-LST osa.lst:1534 N_GEN 1492 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400331302400003
    emit_word(W_0739, f);
    // --- WORD 0740 @ 041344 ---
// GENERATED/FROM-LST osa.lst:1535 N_GEN 1493 КОМАНДА 16 23 00000  МОД   (М16)
// GENERATED/FROM-LST osa.lst:1536 N_GEN 1494 КОМАНДА 16 010 0011 СЧ 9(М16)
// СЧЕТЧИК ДЛЯ ЦИКЛА
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230000070100011
    emit_word(W_0740, f);
    // --- WORD 0741 @ 041345 ---
// GENERATED/FROM-LST osa.lst:1537 N_GEN 1495 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST osa.lst:1538 N_GEN 1496 КОМАНДА 13 015 3313 ИЛИ
// ГОТСМВ+1-ОСА(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007054153313
    emit_word(W_0741, f);
    // --- WORD 0742 @ 041346 ---
// GENERATED/FROM-LST osa.lst:1540 N_GEN 1497 КОМАНДА 14 31 0000 ПВ ЗПСЕС1(М14)
// НА ЗАПИСЬ СИМВОЛА В РЕКОРД
// GENERATED/N2 R: +МОТТ/ЗПСЕС1=076315 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063176315
    emit_word(W_0742, f);
    // --- WORD 0743 @ 041347 ---
// GENERATED/FROM-LST osa.lst:1541 N_GEN 1498 КОМАНДА 04 35 41336 ПИНО ПРИЕМ(М4)
// СЛОВО ПРИНЯЛИ
// GENERATED/FROM-LST osa.lst:1542 N_GEN 1499 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2354133606500001
    emit_word(W_0743, f);
    // --- WORD 0744 @ 041350 ---
// GENERATED/FROM-LST osa.lst:1543 N_GEN 1500 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST osa.lst:1544 N_GEN 1501 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100360040
    emit_word(W_0744, f);
    // --- WORD 0745 @ 041351 ---
// GENERATED/FROM-LST osa.lst:1545 N_GEN 1502 КОМАНДА 05 012 0000  НТЖ   (М5)
// GENERATED/FROM-LST osa.lst:1546 N_GEN 1503 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000000360140
    emit_word(W_0745, f);
    // --- WORD 0746 @ 041352 ---
// GENERATED/FROM-LST osa.lst:1547 N_GEN 1504 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST osa.lst:1548 N_GEN 1505 КОМАНДА 03 26 01315 41315 ПО
// КНСТР1
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054616601315
    emit_word(W_0746, f);
    // --- WORD 0747 @ 041353 ---
// GENERATED/FROM-LST osa.lst:1549 N_GEN 1506 КОМАНДА 04 24 00060 УИА 48(М4)
// ОБНОВИЛИ СЧЕТЧИК ДЛЯ ПРИЕМА НОВОГО СЛОВА
// GENERATED/FROM-LST osa.lst:1550 N_GEN 1507 КОМАНДА 03 30 01336 41336 ПБ ПРИЕМ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240006017001336
    emit_word(W_0747, f);
    // === SECTION: G41354 ===
    // --- WORD 0748 @ 041354 ---
// GENERATED/FROM-LST osa.lst:1552 N_GEN 1509 КОМАНДА 00 010 0000 G41354 СЧ
// НОМФУН+2
// GENERATED/FROM-LST osa.lst:1553 N_GEN 1510 КОМАНДА 03 011 3153 43153 И D43153
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110710514113153
    emit_word(W_0748, f);
    // --- WORD 0749 @ 041355 ---
// GENERATED/FROM-LST osa.lst:1554 N_GEN 1511 КОМАНДА 00 012 0000 НТЖ НОМФУН+2
// GENERATED/FROM-LST osa.lst:1555 N_GEN 1512 КОМАНДА 03 26 00050 40050 ПО
// G40050
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112710516600050
    emit_word(W_0749, f);
    // --- WORD 0750 @ 041356 ---
// GENERATED/FROM-LST osa.lst:1556 N_GEN 1513 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/FROM-LST osa.lst:1557 N_GEN 1514 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400001
    emit_word(W_0750, f);
    // --- WORD 0751 @ 041357 ---
// GENERATED/FROM-LST osa.lst:1558 N_GEN 1515 КОМАНДА 03 010 3136 43136 СЧ
// D43136
// GENERATED/FROM-LST osa.lst:1559 N_GEN 1516 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410313600110161
    emit_word(W_0751, f);
    // --- WORD 0752 @ 041360 ---
// GENERATED/FROM-LST osa.lst:1560 N_GEN 1517 КОМАНДА 03 27 00050 40050 ПЕ
// G40050
// GENERATED/FROM-LST osa.lst:1561 N_GEN 1518 КОМАНДА 03 000 2742 42742 ЗП
// D42742
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670005014002742
    emit_word(W_0752, f);
    // --- WORD 0753 @ 041361 ---
// GENERATED/FROM-LST osa.lst:1563 N_GEN 1519 КОМАНДА 17 31 42077 ПВ G42077(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077142077
    emit_word(W_0753, f);
    // --- WORD 0754 @ 041362 ---
// GENERATED/FROM-LST osa.lst:1564 N_GEN 1520 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:1565 N_GEN 1521 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500100162
    emit_word(W_0754, f);
    // --- WORD 0755 @ 041363 ---
// GENERATED/FROM-LST osa.lst:1567 N_GEN 1522 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0755, f);
    // --- WORD 0756 @ 041364 ---
// GENERATED/FROM-LST osa.lst:1568 N_GEN 1523 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST osa.lst:1569 N_GEN 1524 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400017
    emit_word(W_0756, f);
    // --- WORD 0757 @ 041365 ---
// GENERATED/FROM-LST osa.lst:1570 N_GEN 1525 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:1571 N_GEN 1526 КОМАНДА 03 010 3136 43136 СЧ
// D43136
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000114103136
    emit_word(W_0757, f);
    // --- WORD 0758 @ 041366 ---
// GENERATED/FROM-LST osa.lst:1572 N_GEN 1527 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST osa.lst:1573 N_GEN 1528 КОМАНДА 03 000 3136 43136 ЗП
// D43136
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016214003136
    emit_word(W_0758, f);
    // --- WORD 0759 @ 041367 ---
// GENERATED/FROM-LST osa.lst:1576 N_GEN 1529 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST osa.lst:1577 N_GEN 1530 КОМАНДА 00 015 0000  ИЛИ   ШКВЫД
// GENERATED/N2 R: +МОТТ/ШКВЫД=077010 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010301157010
    emit_word(W_0759, f);
    // --- WORD 0760 @ 041370 ---
// GENERATED/FROM-LST osa.lst:1578 N_GEN 1531 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701002200000
    emit_word(W_0760, f);
    // === SECTION: G41371 ===
    // --- WORD 0761 @ 041371 ---
// GENERATED/FROM-LST osa.lst:1580 N_GEN 1532 КОМАНДА 01 23 0000 G41371 МОД
// ТБЛ(М1)
// GENERATED/FROM-LST osa.lst:1581 N_GEN 1533 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0637236672400000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 041372 ---
// GENERATED/FROM-LST osa.lst:1582 N_GEN 1534 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:1583 N_GEN 1535 КОМАНДА 16 044 0004  УИИ   М4(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000370440004
    emit_word(W_0762, f);
    // --- WORD 0763 @ 041373 ---
// GENERATED/FROM-LST osa.lst:1584 N_GEN 1536 КОМАНДА 04 25 00011  СЛИА  9(М4)
// GENERATED/FROM-LST osa.lst:1585 N_GEN 1537 КОМАНДА 16 010 0003  СЧ    3(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250001170100003
    emit_word(W_0763, f);
    // --- WORD 0764 @ 041374 ---
// GENERATED/FROM-LST osa.lst:1586 N_GEN 1538 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST osa.lst:1587 N_GEN 1539 КОМАНДА 00 013 0161  СЛЦ   Е2
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016600130161
    emit_word(W_0764, f);
    // --- WORD 0765 @ 041375 ---
// GENERATED/FROM-LST osa.lst:1588 N_GEN 1540 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST osa.lst:1589 N_GEN 1541 КОМАНДА 01 010 0000  СЧ    ТСЛ(М1)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000604102365
    emit_word(W_0765, f);
    // --- WORD 0766 @ 041376 ---
// GENERATED/FROM-LST osa.lst:1590 N_GEN 1542 КОМАНДА 00 011 0122  И     Е33
// GENERATED/FROM-LST osa.lst:1591 N_GEN 1543 КОМАНДА 03 26 01413 41413 ПО
// G41413
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012216601413
    emit_word(W_0766, f);
    // === SECTION: G41377 ===
    // --- WORD 0767 @ 041377 ---
// GENERATED/FROM-LST osa.lst:1592 N_GEN 1544 КОМАНДА 04 010 0000 G41377 СЧ (М4)
// GENERATED/FROM-LST osa.lst:1593 N_GEN 1545 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000074000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 041400 ---
// GENERATED/FROM-LST osa.lst:1594 N_GEN 1546 КОМАНДА 15 24 77773  УИА   -5(М15)
// GENERATED/FROM-LST osa.lst:1595 N_GEN 1547 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777320100000
    emit_word(W_0768, f);
    // === SECTION: G41401 ===
    // --- WORD 0769 @ 041401 ---
// GENERATED/FROM-LST osa.lst:1596 N_GEN 1548 КОМАНДА 00 036 0070 G41401 СДА
// 64-8
// GENERATED/FROM-LST osa.lst:1597 N_GEN 1549 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007014000032
    emit_word(W_0769, f);
    // --- WORD 0770 @ 041402 ---
// GENERATED/FROM-LST osa.lst:1598 N_GEN 1550 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST osa.lst:1599 N_GEN 1551 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000120000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 041403 ---
// GENERATED/FROM-LST osa.lst:1600 N_GEN 1552 КОМАНДА 03 26 01411 41411 ПО
// G41411
// GENERATED/FROM-LST osa.lst:1601 N_GEN 1553 КОМАНДА 03 000 2742 42742 ЗП
// D42742
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660141114002742
    emit_word(W_0771, f);
    // === SECTION: G41404 ===
    // --- WORD 0772 @ 041404 ---
// GENERATED/FROM-LST osa.lst:1602 N_GEN 1554 КОМАНДА 03 010 0032 40032 G41404
// СЧ D40032
// GENERATED/FROM-LST osa.lst:1603 N_GEN 1555 КОМАНДА 15 37 41401 ЦИКЛ
// G41401(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003267741401
    emit_word(W_0772, f);
    // --- WORD 0773 @ 041405 ---
// GENERATED/FROM-LST osa.lst:1604 N_GEN 1556 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST osa.lst:1605 N_GEN 1557 КОМАНДА 06 37 41377 ЦИКЛ
// G41377(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000133741377
    emit_word(W_0773, f);
    // === SECTION: G41406 ===
    // --- WORD 0774 @ 041406 ---
// GENERATED/FROM-LST osa.lst:1606 N_GEN 1558 КОМАНДА 16 23 00003 G41406 МОД
// 3(М16)
// GENERATED/FROM-LST osa.lst:1607 N_GEN 1559 КОМАНДА 06 25 00000  СЛИА  0(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230000332500000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 041407 ---
// GENERATED/FROM-LST osa.lst:1608 N_GEN 1560 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST osa.lst:1609 N_GEN 1561 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360040
    emit_word(W_0775, f);
    // --- WORD 0776 @ 041410 ---
// GENERATED/FROM-LST osa.lst:1610 N_GEN 1562 КОМАНДА 03 30 01426 41426 ПБ
// G41426
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700142602200000
    emit_word(W_0776, f);
    // === SECTION: G41411 ===
    // --- WORD 0777 @ 041411 ---
// GENERATED/FROM-LST osa.lst:1612 N_GEN 1563 КОМАНДА 03 010 2742 42742 G41411
// СЧ D42742
// GENERATED/FROM-LST osa.lst:1613 N_GEN 1564 КОМАНДА 03 26 01404 41404 ПО
// G41404
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410274216601404
    emit_word(W_0777, f);
    // --- WORD 0778 @ 041412 ---
// GENERATED/FROM-LST osa.lst:1614 N_GEN 1565 КОМАНДА 03 30 01406 41406 ПБ
// G41406
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700140602200000
    emit_word(W_0778, f);
    // === SECTION: G41413 ===
    // --- WORD 0779 @ 041413 ---
// GENERATED/FROM-LST osa.lst:1616 N_GEN 1566 КОМАНДА 06 25 77777 G41413 СЛИА
// -1(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777702200000
    emit_word(W_0779, f);
    // === SECTION: G41414 ===
    // --- WORD 0780 @ 041414 ---
// GENERATED/FROM-LST osa.lst:1618 N_GEN 1567 КОМАНДА 04 010 0000 G41414 СЧ (М4)
// GENERATED/FROM-LST osa.lst:1619 N_GEN 1568 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000074000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 041415 ---
// GENERATED/FROM-LST osa.lst:1620 N_GEN 1569 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST osa.lst:1621 N_GEN 1570 КОМАНДА 03 22 01414 41414 МОДА
// G41414
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000116201414
    emit_word(W_0781, f);
    // --- WORD 0782 @ 041416 ---
// GENERATED/FROM-LST osa.lst:1622 N_GEN 1571 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST osa.lst:1623 N_GEN 1572 КОМАНДА 16 010 0003  СЧ    3(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370000070100003
    emit_word(W_0782, f);
    // --- WORD 0783 @ 041417 ---
// GENERATED/FROM-LST osa.lst:1624 N_GEN 1573 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST osa.lst:1625 N_GEN 1574 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054600130162
    emit_word(W_0783, f);
    // --- WORD 0784 @ 041420 ---
// GENERATED/FROM-LST osa.lst:1626 N_GEN 1575 КОМАНДА 03 013 2742 42742 СЛЦ
// D42742
// GENERATED/FROM-LST osa.lst:1627 N_GEN 1576 КОМАНДА 03 000 2742 42742 ЗП
// D42742
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413274214002742
    emit_word(W_0784, f);
    // --- WORD 0785 @ 041421 ---
// GENERATED/FROM-LST osa.lst:1628 N_GEN 1577 КОМАНДА 16 010 0001  СЧ    1(М16)
// GENERATED/FROM-LST osa.lst:1629 N_GEN 1578 КОМАНДА 03 26 01423 41423 ПО
// G41423
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000116601423
    emit_word(W_0785, f);
    // --- WORD 0786 @ 041422 ---
// GENERATED/FROM-LST osa.lst:1630 N_GEN 1579 КОМАНДА 01 000 0000  ЗП    ТБЛ(М1)
// GENERATED/FROM-LST osa.lst:1631 N_GEN 1580 КОМАНДА 03 30 01371 41371 ПБ
// G41371
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0500236617001371
    emit_word(W_0786, f);
    // === SECTION: G41423 ===
    // --- WORD 0787 @ 041423 ---
// GENERATED/FROM-LST osa.lst:1632 N_GEN 1581 КОМАНДА 00 24 02003 G41423 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:1633 N_GEN 1582 КОМАНДА 03 010 3210 43210 СЧ
// D43210
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314103210
    emit_word(W_0787, f);
    // --- WORD 0788 @ 041424 ---
// GENERATED/FROM-LST osa.lst:1634 N_GEN 1583 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST osa.lst:1635 N_GEN 1584 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000100162
    emit_word(W_0788, f);
    // --- WORD 0789 @ 041425 ---
// GENERATED/FROM-LST osa.lst:1636 N_GEN 1585 КОМАНДА 03 013 2742 42742 СЛЦ
// D42742
// GENERATED/FROM-LST osa.lst:1637 N_GEN 1586 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413274200360040
    emit_word(W_0789, f);
    // === SECTION: G41426 ===
    // --- WORD 0790 @ 041426 ---
// GENERATED/FROM-LST osa.lst:1638 N_GEN 1587 КОМАНДА 00 015 0112 G41426 ИЛИ Е41
// GENERATED/FROM-LST osa.lst:1641 N_GEN 1588 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011224000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 041427 ---
// GENERATED/FROM-LST osa.lst:1642 N_GEN 1589 КОМАНДА 03 010 3137 43137 СЧ
// D43137
// GENERATED/FROM-LST osa.lst:1643 N_GEN 1590 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410313724000002
    emit_word(W_0791, f);
    // --- WORD 0792 @ 041430 ---
// GENERATED/FROM-LST osa.lst:1644 N_GEN 1591 КОМАНДА 16 010 0001  СЧ    1(М16)
// GENERATED/FROM-LST osa.lst:1645 N_GEN 1592 КОМАНДА 03 26 01454 41454 ПО
// G41454
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000116601454
    emit_word(W_0792, f);
    // --- WORD 0793 @ 041431 ---
// GENERATED/FROM-LST osa.lst:1646 N_GEN 1593 КОМАНДА 01 000 0000  ЗП    ТБЛ(М1)
// GENERATED/N2 L: +КИТ/ТБЛ=072366 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0500236602200000
    emit_word(W_0793, f);
    // === SECTION: G41432 ===
    // --- WORD 0794 @ 041432 ---
// GENERATED/FROM-LST osa.lst:1648 N_GEN 1594 КОМАНДА 01 010 0103 G41432 СЧ
// Е48(М1)
// GENERATED/FROM-LST osa.lst:1649 N_GEN 1595 КОМАНДА 03 015 3153 43153 ИЛИ
// D43153
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410010314153153
    emit_word(W_0794, f);
    // --- WORD 0795 @ 041433 ---
// GENERATED/FROM-LST osa.lst:1650 N_GEN 1596 КОМАНДА 03 000 3153 43153 ЗП
// D43153
// GENERATED/FROM-LST osa.lst:1651 N_GEN 1597 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400315302400003
    emit_word(W_0795, f);
    // --- WORD 0796 @ 041434 ---
// GENERATED/FROM-LST osa.lst:1652 N_GEN 1598 КОМАНДА 03 010 3156 43156 СЧ ТПАУК
// GENERATED/FROM-LST osa.lst:1653 N_GEN 1599 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315624000003
    emit_word(W_0796, f);
    // --- WORD 0797 @ 041435 ---
// GENERATED/FROM-LST osa.lst:1654 N_GEN 1600 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/FROM-LST osa.lst:1655 N_GEN 1601 КОМАНДА 00 020 0000  СБР   ШЕСТР
// GENERATED/N2 R: +МОТТ/ШЕСТР=077111 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010301207111
    emit_word(W_0797, f);
    // --- WORD 0798 @ 041436 ---
// GENERATED/FROM-LST osa.lst:1656 N_GEN 1602 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:1657 N_GEN 1603 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000014000032
    emit_word(W_0798, f);
    // --- WORD 0799 @ 041437 ---
// GENERATED/FROM-LST osa.lst:1658 N_GEN 1604 КОМАНДА 03 015 3160 43160 ИЛИ
// D43160
// GENERATED/FROM-LST osa.lst:1659 N_GEN 1605 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415316024000004
    emit_word(W_0799, f);
    // --- WORD 0800 @ 041440 ---
// GENERATED/FROM-LST osa.lst:1660 N_GEN 1606 КОМАНДА 00 013 0000  СЛЦ   П77777
// GENERATED/FROM-LST osa.lst:1661 N_GEN 1607 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016600400015
    emit_word(W_0800, f);
    // --- WORD 0801 @ 041441 ---
// GENERATED/FROM-LST osa.lst:1662 N_GEN 1608 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST osa.lst:1663 N_GEN 1609 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300120513
    emit_word(W_0801, f);
    // --- WORD 0802 @ 041442 ---
// GENERATED/FROM-LST osa.lst:1664 N_GEN 1610 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST osa.lst:1665 N_GEN 1611 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400011
    emit_word(W_0802, f);
    // --- WORD 0803 @ 041443 ---
// GENERATED/FROM-LST osa.lst:1666 N_GEN 1612 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST osa.lst:1667 N_GEN 1613 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360102
    emit_word(W_0803, f);
    // --- WORD 0804 @ 041444 ---
// GENERATED/FROM-LST osa.lst:1668 N_GEN 1614 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST osa.lst:1669 N_GEN 1615 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300400004
    emit_word(W_0804, f);
    // --- WORD 0805 @ 041445 ---
// GENERATED/FROM-LST osa.lst:1670 N_GEN 1616 КОМАНДА 03 22 03177 43177 МОДА
// D43163+12
// GENERATED/FROM-LST osa.lst:1671 N_GEN 1617 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620317720100000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 041446 ---
// GENERATED/FROM-LST osa.lst:1672 N_GEN 1618 КОМАНДА 11 036 0100  СДА   64(М11)
// GENERATED/FROM-LST osa.lst:1673 N_GEN 1619 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4436010000110546
    emit_word(W_0806, f);
    // --- WORD 0807 @ 041447 ---
// GENERATED/FROM-LST osa.lst:1674 N_GEN 1620 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST osa.lst:1675 N_GEN 1621 КОМАНДА 05 000 0005  ЗП    5(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015011424000005
    emit_word(W_0807, f);
    // --- WORD 0808 @ 041450 ---
// GENERATED/FROM-LST osa.lst:1676 N_GEN 1622 КОМАНДА 03 010 3155 43155 СЧ
// ТЕКЕСТ
// GENERATED/FROM-LST osa.lst:1677 N_GEN 1623 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315514150032
    emit_word(W_0808, f);
    // --- WORD 0809 @ 041451 ---
// GENERATED/FROM-LST osa.lst:1678 N_GEN 1624 КОМАНДА 05 000 0007  ЗП    7(М5)
// GENERATED/FROM-LST osa.lst:1679 N_GEN 1625 КОМАНДА 04 24 00111  УИА   Е42(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000722400111
    emit_word(W_0809, f);
    // --- WORD 0810 @ 041452 ---
// GENERATED/FROM-LST osa.lst:1680 N_GEN 1626 КОМАНДА 11 24 01770 УИА
// ’1770’(М11)
// GENERATED/FROM-LST osa.lst:1681 N_GEN 1627 КОМАНДА 14 31 42537 ПВ G42537(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640177063142537
    emit_word(W_0810, f);
    // --- WORD 0811 @ 041453 ---
// GENERATED/FROM-LST osa.lst:1682 N_GEN 1628 КОМАНДА 02 24 01354 УИА ’1354’(М2)
// GENERATED/FROM-LST osa.lst:1683 N_GEN 1629 КОМАНДА 03 30 00237 40237 ПБ
// G40237
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240135417000237
    emit_word(W_0811, f);
    // === SECTION: G41454 ===
    // --- WORD 0812 @ 041454 ---
// GENERATED/FROM-LST osa.lst:1685 N_GEN 1631 КОМАНДА 01 23 0000 G41454 МОД
// ТСЛ(М1)
// GENERATED/FROM-LST osa.lst:1686 N_GEN 1632 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630236562400000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 041455 ---
// GENERATED/FROM-LST osa.lst:1687 N_GEN 1633 КОМАНДА 01 010 0000  СЧ    ТСЛ(М1)
// GENERATED/FROM-LST osa.lst:1688 N_GEN 1634 КОМАНДА 00 011 0122  И     Е33
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410236500110122
    emit_word(W_0813, f);
    // --- WORD 0814 @ 041456 ---
// GENERATED/FROM-LST osa.lst:1689 N_GEN 1635 КОМАНДА 03 27 01523 41523 ПЕ
// G41523
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670152302200000
    emit_word(W_0814, f);
    // === SECTION: G41457 ===
    // --- WORD 0815 @ 041457 ---
// GENERATED/FROM-LST osa.lst:1691 N_GEN 1636 КОМАНДА 14 23 00001 G41457 МОД
// 1(М14)
// GENERATED/FROM-LST osa.lst:1692 N_GEN 1637 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6230000162400000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 041460 ---
// GENERATED/FROM-LST osa.lst:1693 N_GEN 1638 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:1694 N_GEN 1639 КОМАНДА 14 34 41513 ПИО
// G41513(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000363441513
    emit_word(W_0816, f);
    // --- WORD 0817 @ 041461 ---
// GENERATED/FROM-LST osa.lst:1695 N_GEN 1640 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST osa.lst:1696 N_GEN 1641 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360105
    emit_word(W_0817, f);
    // --- WORD 0818 @ 041462 ---
// GENERATED/FROM-LST osa.lst:1697 N_GEN 1642 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST osa.lst:1698 N_GEN 1643 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400011
    emit_word(W_0818, f);
    // --- WORD 0819 @ 041463 ---
// GENERATED/FROM-LST osa.lst:1699 N_GEN 1644 КОМАНДА 06 24 77763  УИА   -13(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247776302200000
    emit_word(W_0819, f);
    // === SECTION: G41464 ===
    // --- WORD 0820 @ 041464 ---
// GENERATED/FROM-LST osa.lst:1701 N_GEN 1645 КОМАНДА 00 042 0014 G41464 СЧИ М14
// GENERATED/FROM-LST osa.lst:1702 N_GEN 1646 КОМАНДА 06 012 0000 НТЖ ТСЛ-1(М6)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001430122364
    emit_word(W_0820, f);
    // --- WORD 0821 @ 041465 ---
// GENERATED/FROM-LST osa.lst:1703 N_GEN 1647 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST osa.lst:1706 N_GEN 1648 КОМАНДА 03 26 01470 41470 ПО
// G41470
// GENERATED/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046416601470
    emit_word(W_0821, f);
    // --- WORD 0822 @ 041466 ---
// GENERATED/FROM-LST osa.lst:1707 N_GEN 1649 КОМАНДА 06 37 41464 ЦИКЛ
// G41464(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3374146402200000
    emit_word(W_0822, f);
    // === SECTION: G41467 ===
    // --- WORD 0823 @ 041467 ---
// GENERATED/FROM-LST osa.lst:1709 N_GEN 1650 КОМАНДА 00 33 00000 G41467 СТОП ,
// ЭТО ЧЕСТНЫЙ СТОП ПО НЕНАХОЖДЕНИЮ ЧЕГО-ТО В ЦИКЛЕ
// GENERATED/FROM-LST osa.lst:1710 N_GEN 1651 КОМАНДА 03 30 01467 41467 ПБ
// G41467
// COMMENT-SOURCE osa.be:1576 это честный стоп по ненахождению чего-то в цикле
// PROVENANCE lst-code PROVED  OBJECT 0330000017001467
    emit_word(W_0823, f);
    // === SECTION: G41470 ===
    // --- WORD 0824 @ 041470 ---
// GENERATED/FROM-LST osa.lst:1711 N_GEN 1652 КОМАНДА 14 010 0003 G41470 СЧ
// 3(М14)
// GENERATED/FROM-LST osa.lst:1712 N_GEN 1653 КОМАНДА 00 013 0000  СЛЦ   П11
// GENERATED/N2 R: +ДИСКИ/П11=073445 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000301133445
    emit_word(W_0824, f);
    // --- WORD 0825 @ 041471 ---
// GENERATED/FROM-LST osa.lst:1713 N_GEN 1654 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:1714 N_GEN 1655 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600360105
    emit_word(W_0825, f);
    // --- WORD 0826 @ 041472 ---
// GENERATED/FROM-LST osa.lst:1715 N_GEN 1656 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST osa.lst:1716 N_GEN 1657 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016600130162
    emit_word(W_0826, f);
    // --- WORD 0827 @ 041473 ---
// GENERATED/FROM-LST osa.lst:1717 N_GEN 1658 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST osa.lst:1718 N_GEN 1659 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000402402003
    emit_word(W_0827, f);
    // === SECTION: G41474 ===
    // --- WORD 0828 @ 041474 ---
// GENERATED/FROM-LST osa.lst:1719 N_GEN 1660 КОМАНДА 06 010 0000 G41474 СЧ
// ТСЛ-1(М6)
// GENERATED/FROM-LST osa.lst:1720 N_GEN 1661 КОМАНДА 11 015 0103 ИЛИ Е48(М11)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010236444150103
    emit_word(W_0828, f);
    // --- WORD 0829 @ 041475 ---
// GENERATED/FROM-LST osa.lst:1721 N_GEN 1662 КОМАНДА 06 000 0000 ЗП ТСЛ-1(М6)
// GENERATED/FROM-LST osa.lst:1722 N_GEN 1663 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3000236401112050
    emit_word(W_0829, f);
    // --- WORD 0830 @ 041476 ---
// GENERATED/FROM-LST osa.lst:1723 N_GEN 1664 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/FROM-LST osa.lst:1724 N_GEN 1665 КОМАНДА 03 27 01502 41502 ПЕ
// G41502
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112205016701502
    emit_word(W_0830, f);
    // --- WORD 0831 @ 041477 ---
// GENERATED/FROM-LST osa.lst:1725 N_GEN 1666 КОМАНДА 06 010 0000 СЧ ТСЛ-1(М6)
// GENERATED/FROM-LST osa.lst:1726 N_GEN 1667 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010236400110506
    emit_word(W_0831, f);
    // --- WORD 0832 @ 041500 ---
// GENERATED/FROM-LST osa.lst:1727 N_GEN 1668 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST osa.lst:1728 N_GEN 1669 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007667104516
    emit_word(W_0832, f);
    // --- WORD 0833 @ 041501 ---
// GENERATED/FROM-LST osa.lst:1729 N_GEN 1670 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:1730 N_GEN 1671 КОМАНДА 06 000 0000 ЗП ТСЛ-1(М6)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000030002364
    emit_word(W_0833, f);
    // === SECTION: G41502 ===
    // --- WORD 0834 @ 041502 ---
// GENERATED/FROM-LST osa.lst:1731 N_GEN 1672 КОМАНДА 11 044 0015 G41502 УИИ
// М15(М11)
// GENERATED/FROM-LST osa.lst:1732 N_GEN 1673 КОМАНДА 15 25 77741 СЛИА -31(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001566577741
    emit_word(W_0834, f);
    // --- WORD 0835 @ 041503 ---
// GENERATED/FROM-LST osa.lst:1733 N_GEN 1674 КОМАНДА 15 35 41511 ПИНО
// G41511(М15)
// GENERATED/FROM-LST osa.lst:1734 N_GEN 1675 КОМАНДА 04 34 41457 ПИО G41457(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6754151123441457
    emit_word(W_0835, f);
    // --- WORD 0836 @ 041504 ---
// GENERATED/FROM-LST osa.lst:1735 N_GEN 1676 КОМАНДА 06 24 77763  УИА   -13(М6)
// GENERATED/FROM-LST osa.lst:1736 N_GEN 1677 КОМАНДА 11 24 77777  УИА   -1(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247776346477777
    emit_word(W_0836, f);
    // === SECTION: G41505 ===
    // --- WORD 0837 @ 041505 ---
// GENERATED/FROM-LST osa.lst:1737 N_GEN 1678 КОМАНДА 00 042 0014 G41505 СЧИ М14
// GENERATED/FROM-LST osa.lst:1738 N_GEN 1679 КОМАНДА 00 013 0150  СЛЦ   Е11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400130150
    emit_word(W_0837, f);
    // --- WORD 0838 @ 041506 ---
// GENERATED/FROM-LST osa.lst:1739 N_GEN 1680 КОМАНДА 06 012 0000 НТЖ ТСЛ-1(М6)
// GENERATED/FROM-LST osa.lst:1740 N_GEN 1681 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 -literal 00001 +extra 20000
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3012236400110464
    emit_word(W_0838, f);
    // --- WORD 0839 @ 041507 ---
// GENERATED/FROM-LST osa.lst:1741 N_GEN 1682 КОМАНДА 03 26 01511 41511 ПО
// G41511
// GENERATED/FROM-LST osa.lst:1742 N_GEN 1683 КОМАНДА 06 37 41505 ЦИКЛ
// G41505(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660151133741505
    emit_word(W_0839, f);
    // --- WORD 0840 @ 041510 ---
// GENERATED/FROM-LST osa.lst:1743 N_GEN 1684 КОМАНДА 03 30 01467 41467 ПБ
// G41467
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700146702200000
    emit_word(W_0840, f);
    // === SECTION: G41511 ===
    // --- WORD 0841 @ 041511 ---
// GENERATED/FROM-LST osa.lst:1745 N_GEN 1685 КОМАНДА 11 25 00001 G41511 СЛИА
// 1(М11)
// GENERATED/FROM-LST osa.lst:1746 N_GEN 1686 КОМАНДА 04 37 41474 ЦИКЛ
// G41474(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650000123741474
    emit_word(W_0841, f);
    // --- WORD 0842 @ 041512 ---
// GENERATED/FROM-LST osa.lst:1747 N_GEN 1687 КОМАНДА 03 30 01457 41457 ПБ
// G41457
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700145702200000
    emit_word(W_0842, f);
    // === SECTION: G41513 ===
    // --- WORD 0843 @ 041513 ---
// GENERATED/FROM-LST osa.lst:1749 N_GEN 1688 КОМАНДА 01 23 0000 G41513 МОД
// ТСЛ(М1)
// GENERATED/FROM-LST osa.lst:1750 N_GEN 1689 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0630236572400000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 041514 ---
// GENERATED/FROM-LST osa.lst:1751 N_GEN 1690 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:1752 N_GEN 1691 КОМАНДА 15 24 77742 УИА -30(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000066477742
    emit_word(W_0844, f);
    // === SECTION: G41515 ===
    // --- WORD 0845 @ 041515 ---
// GENERATED/FROM-LST osa.lst:1753 N_GEN 1692 КОМАНДА 16 22 00000 G41515 МОДА
// (М16)
// GENERATED/FROM-LST osa.lst:1754 N_GEN 1693 КОМАНДА 15 000 0037  ЗП    31(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000064000037
    emit_word(W_0845, f);
    // --- WORD 0846 @ 041516 ---
// GENERATED/FROM-LST osa.lst:1755 N_GEN 1694 КОМАНДА 15 37 41515 ЦИКЛ
// G41515(М15)
// GENERATED/FROM-LST osa.lst:1756 N_GEN 1695 КОМАНДА 00 010 0000  СЧ    Е46Е45
// GENERATED/N2 R: +ДИСП70/Е46Е45=000542 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6774151500100542
    emit_word(W_0846, f);
    // --- WORD 0847 @ 041517 ---
// GENERATED/FROM-LST osa.lst:1757 N_GEN 1696 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST osa.lst:1758 N_GEN 1697 КОМАНДА 15 24 00017  УИА   15(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000066400017
    emit_word(W_0847, f);
    // --- WORD 0848 @ 041520 ---
// GENERATED/FROM-LST osa.lst:1759 N_GEN 1698 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST osa.lst:1760 N_GEN 1699 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500150103
    emit_word(W_0848, f);
    // --- WORD 0849 @ 041521 ---
// GENERATED/FROM-LST osa.lst:1761 N_GEN 1700 КОМАНДА 16 000 0003  ЗП    3(М16)
// GENERATED/FROM-LST osa.lst:1762 N_GEN 1701 КОМАНДА 00 010 0000  СЧ    П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000000300100531
    emit_word(W_0849, f);
    // --- WORD 0850 @ 041522 ---
// GENERATED/FROM-LST osa.lst:1763 N_GEN 1702 КОМАНДА 16 000 0004  ЗП    4(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000402200000
    emit_word(W_0850, f);
    // === SECTION: G41523 ===
    // --- WORD 0851 @ 041523 ---
// GENERATED/FROM-LST osa.lst:1765 N_GEN 1703 КОМАНДА 01 010 0103 G41523 СЧ
// Е48(М1)
// GENERATED/FROM-LST osa.lst:1766 N_GEN 1704 КОМАНДА 00 012 0000 НТЖ НОМФУН+2
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00002 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010301127105
    emit_word(W_0851, f);
    // --- WORD 0852 @ 041524 ---
// GENERATED/FROM-LST osa.lst:1767 N_GEN 1705 КОМАНДА 00 000 0000 ЗП НОМФУН+2
// GENERATED/FROM-LST osa.lst:1768 N_GEN 1706 КОМАНДА 01 010 0103  СЧ    Е48(М1)
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710504100103
    emit_word(W_0852, f);
    // --- WORD 0853 @ 041525 ---
// GENERATED/FROM-LST osa.lst:1771 N_GEN 1707 КОМАНДА 00 015 0000  ИЛИ   ШКВЫД
// GENERATED/FROM-LST osa.lst:1772 N_GEN 1708 КОМАНДА 01 012 0103  НТЖ   Е48(М1)
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115701004120103
    emit_word(W_0853, f);
    // --- WORD 0854 @ 041526 ---
// GENERATED/FROM-LST osa.lst:1773 N_GEN 1709 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/FROM-LST osa.lst:1774 N_GEN 1710 КОМАНДА 03 22 01432 41432 МОДА
// G41432
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701016201432
    emit_word(W_0854, f);
    // --- WORD 0855 @ 041527 ---
// GENERATED/FROM-LST osa.lst:1775 N_GEN 1711 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST osa.lst:1776 N_GEN 1712 КОМАНДА 01 044 0015  УИИ   М15(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000004440015
    emit_word(W_0855, f);
    // --- WORD 0856 @ 041530 ---
// GENERATED/FROM-LST osa.lst:1777 N_GEN 1713 КОМАНДА 00 30  0000  ПБ    КВ2
// GENERATED/N2 L: +МОТТ/КВ2=076564 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307656402200000
    emit_word(W_0856, f);
    // === SECTION: G41531 ===
    // --- WORD 0857 @ 041531 ---
// GENERATED/FROM-LST osa.lst:1779 N_GEN 1714 КОМАНДА 05 010 0003 G41531 СЧ
// 3(М5)
// GENERATED/FROM-LST osa.lst:1780 N_GEN 1715 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000300110172
    emit_word(W_0857, f);
    // --- WORD 0858 @ 041532 ---
// GENERATED/FROM-LST osa.lst:1781 N_GEN 1716 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST osa.lst:1782 N_GEN 1717 КОМАНДА 10 010 0102 СЧ Е48-1(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001040100102
    emit_word(W_0858, f);
    // --- WORD 0859 @ 041533 ---
// GENERATED/FROM-LST osa.lst:1783 N_GEN 1718 КОМАНДА 00 021 0000  РЗБ   ШЕСТР
// GENERATED/FROM-LST osa.lst:1784 N_GEN 1719 КОМАНДА 00 023 0000  НЕД   П77777
// GENERATED/N2 L: +МОТТ/ШЕСТР=077111 +extra 10000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0121711100230166
    emit_word(W_0859, f);
    // --- WORD 0860 @ 041534 ---
// GENERATED/FROM-LST osa.lst:1785 N_GEN 1720 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST osa.lst:1786 N_GEN 1721 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000424100004
    emit_word(W_0860, f);
    // --- WORD 0861 @ 041535 ---
// GENERATED/FROM-LST osa.lst:1787 N_GEN 1722 КОМАНДА 03 011 3104 43104 И D43104
// GENERATED/FROM-LST osa.lst:1788 N_GEN 1723 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411310402402003
    emit_word(W_0861, f);
    // --- WORD 0862 @ 041536 ---
// GENERATED/FROM-LST osa.lst:1789 N_GEN 1724 КОМАНДА 03 26 01547 41547 ПО
// G41547
// GENERATED/FROM-LST osa.lst:1790 N_GEN 1725 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660154720100103
    emit_word(W_0862, f);
    // --- WORD 0863 @ 041537 ---
// GENERATED/FROM-LST osa.lst:1791 N_GEN 1726 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST osa.lst:1792 N_GEN 1727 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016314000032
    emit_word(W_0863, f);
    // --- WORD 0864 @ 041540 ---
// GENERATED/FROM-LST osa.lst:1793 N_GEN 1728 КОМАНДА 00 011 0000 И НОМФУН+5
// GENERATED/FROM-LST osa.lst:1794 N_GEN 1729 КОМАНДА 00 000 0000 ЗП НОМФУН+5
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00005 +extra 10000
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111711001007110
    emit_word(W_0864, f);
    // --- WORD 0865 @ 041541 ---
// GENERATED/FROM-LST osa.lst:1795 N_GEN 1730 КОМАНДА 03 010 0032 40032 СЧ
// D40032
// GENERATED/FROM-LST osa.lst:1796 N_GEN 1731 КОМАНДА 00 011 0000 И НОМФУН+2
// GENERATED/N2 R: +МОТТ/НОМФУН=077103 +literal 00002 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410003201117105
    emit_word(W_0865, f);
    // --- WORD 0866 @ 041542 ---
// GENERATED/FROM-LST osa.lst:1797 N_GEN 1732 КОМАНДА 00 000 0000 ЗП НОМФУН+2
// GENERATED/FROM-LST osa.lst:1798 N_GEN 1733 КОМАНДА 03 010 0032 40032 СЧ
// D40032
// GENERATED/N2 L: +МОТТ/НОМФУН=077103 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100710514100032
    emit_word(W_0866, f);
    // --- WORD 0867 @ 041543 ---
// GENERATED/FROM-LST osa.lst:1799 N_GEN 1734 КОМАНДА 00 011 0000  И     ШКВЫД
// GENERATED/FROM-LST osa.lst:1800 N_GEN 1735 КОМАНДА 00 000 0000  ЗП    ШКВЫД
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 10000
// GENERATED/N2 R: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111701001007010
    emit_word(W_0867, f);
    // --- WORD 0868 @ 041544 ---
// GENERATED/FROM-LST osa.lst:1801 N_GEN 1736 КОМАНДА 00 010 0105  СЧ    Е46
// GENERATED/FROM-LST osa.lst:1802 N_GEN 1737 КОМАНДА 00 015 0000  ИЛИ   ШКОРАБ
// GENERATED/N2 R: +МОТТ/ШКОРАБ=077017 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010501157017
    emit_word(W_0868, f);
    // --- WORD 0869 @ 041545 ---
// GENERATED/FROM-LST osa.lst:1803 N_GEN 1738 КОМАНДА 00 000 0000  ЗП    ШКОРАБ
// GENERATED/FROM-LST osa.lst:1804 N_GEN 1739 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// GENERATED/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701720100103
    emit_word(W_0869, f);
    // --- WORD 0870 @ 041546 ---
// GENERATED/FROM-LST osa.lst:1805 N_GEN 1740 КОМАНДА 00 015 0000  ИЛИ   ШБУДИЛ
// GENERATED/FROM-LST osa.lst:1806 N_GEN 1741 КОМАНДА 00 000 0000  ЗП    ШБУДИЛ
// GENERATED/N2 L: +МОТТ/ШБУДИЛ=077021 +extra 50000
// GENERATED/N2 R: +МОТТ/ШБУДИЛ=077021 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115702101007021
    emit_word(W_0870, f);
    // === SECTION: G41547 ===
    // --- WORD 0871 @ 041547 ---
// GENERATED/FROM-LST osa.lst:1807 N_GEN 1742 КОМАНДА 04 010 0103 G41547 СЧ
// Е48(М4)
// GENERATED/FROM-LST osa.lst:1808 N_GEN 1743 КОМАНДА 03 015 3153 43153 ИЛИ
// D43153
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010010314153153
    emit_word(W_0871, f);
    // --- WORD 0872 @ 041550 ---
// GENERATED/FROM-LST osa.lst:1809 N_GEN 1744 КОМАНДА 04 012 0103  НТЖ   Е48(М4)
// GENERATED/FROM-LST osa.lst:1810 N_GEN 1745 КОМАНДА 03 000 3153 43153 ЗП
// D43153
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2012010314003153
    emit_word(W_0872, f);
    // --- WORD 0873 @ 041551 ---
// GENERATED/FROM-LST osa.lst:1811 N_GEN 1746 КОМАНДА 04 010 0103  СЧ    Е48(М4)
// GENERATED/FROM-LST osa.lst:1812 N_GEN 1747 КОМАНДА 00 015 0000  ИЛИ   ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010010301157011
    emit_word(W_0873, f);
    // --- WORD 0874 @ 041552 ---
// GENERATED/FROM-LST osa.lst:1813 N_GEN 1748 КОМАНДА 04 012 0103  НТЖ   Е48(М4)
// GENERATED/FROM-LST osa.lst:1814 N_GEN 1749 КОМАНДА 00 000 0000  ЗП    ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2012010301007011
    emit_word(W_0874, f);
    // --- WORD 0875 @ 041553 ---
// GENERATED/FROM-LST osa.lst:1815 N_GEN 1750 КОМАНДА 02 24 01252 УИА
// G41252-О(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240125202200000
    emit_word(W_0875, f);
    // === SECTION: G41554 ===
    // --- WORD 0876 @ 041554 ---
// GENERATED/FROM-LST osa.lst:1817 N_GEN 1751 КОМАНДА 04 24 00116 G41554 УИА
// Е37(М4)
// GENERATED/FROM-LST osa.lst:1818 N_GEN 1752 КОМАНДА 03 30 00240 40240 ПБ
// G40240
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011617000240
    emit_word(W_0876, f);
    // === SECTION: G41555 ===
    // --- WORD 0877 @ 041555 ---
// GENERATED/FROM-LST osa.lst:1819 N_GEN 1753 КОМАНДА 05 010 0003 G41555 СЧ
// 3(М5)
// GENERATED/FROM-LST osa.lst:1820 N_GEN 1754 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300110103
    emit_word(W_0877, f);
    // --- WORD 0878 @ 041556 ---
// GENERATED/FROM-LST osa.lst:1821 N_GEN 1755 КОМАНДА 03 27 01632 41632 ПЕ
// G41632
// GENERATED/FROM-LST osa.lst:1822 N_GEN 1756 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670163224100001
    emit_word(W_0878, f);
    // --- WORD 0879 @ 041557 ---
// GENERATED/FROM-LST osa.lst:1823 N_GEN 1757 КОМАНДА 05 044 0002  УИИ   М2(М5)
// GENERATED/FROM-LST osa.lst:1824 N_GEN 1758 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444000200400005
    emit_word(W_0879, f);
    // --- WORD 0880 @ 041560 ---
// GENERATED/FROM-LST osa.lst:1825 N_GEN 1759 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST osa.lst:1826 N_GEN 1760 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000400360060
    emit_word(W_0880, f);
    // --- WORD 0881 @ 041561 ---
// GENERATED/FROM-LST osa.lst:1827 N_GEN 1761 КОМАНДА 03 011 3216 43216 И D43216
// GENERATED/FROM-LST osa.lst:1828 N_GEN 1762 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411321624000002
    emit_word(W_0881, f);
    // --- WORD 0882 @ 041562 ---
// GENERATED/FROM-LST osa.lst:1829 N_GEN 1763 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:1830 N_GEN 1764 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000001
    emit_word(W_0882, f);
    // --- WORD 0883 @ 041563 ---
// GENERATED/FROM-LST osa.lst:1831 N_GEN 1765 КОМАНДА 11 24 01767 УИА
// ’1767’(М11)
// GENERATED/FROM-LST osa.lst:1832 N_GEN 1766 КОМАНДА 02 010 0004  СЧ    4(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640176710100004
    emit_word(W_0883, f);
    // --- WORD 0884 @ 041564 ---
// GENERATED/FROM-LST osa.lst:1833 N_GEN 1767 КОМАНДА 03 011 3244 43244 И D43244
// GENERATED/FROM-LST osa.lst:1836 N_GEN 1768 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411324400360064
    emit_word(W_0884, f);
    // --- WORD 0885 @ 041565 ---
// GENERATED/FROM-LST osa.lst:1837 N_GEN 1769 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST osa.lst:1838 N_GEN 1770 КОМАНДА 05 015 0002  ИЛИ   2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015624150002
    emit_word(W_0885, f);
    // --- WORD 0886 @ 041566 ---
// GENERATED/FROM-LST osa.lst:1839 N_GEN 1771 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST osa.lst:1840 N_GEN 1772 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000200420002
    emit_word(W_0886, f);
    // --- WORD 0887 @ 041567 ---
// GENERATED/FROM-LST osa.lst:1841 N_GEN 1773 КОМАНДА 03 22 02126 42126 МОДА
// ЧИТПЛ
// GENERATED/FROM-LST osa.lst:1842 N_GEN 1774 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620212677100000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 041570 ---
// GENERATED/FROM-LST osa.lst:1843 N_GEN 1775 КОМАНДА 04 24 00110  УИА   Е43(М4)
// GENERATED/FROM-LST osa.lst:1844 N_GEN 1776 КОМАНДА 01 24 00740 УИА ’740’(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011006400740
    emit_word(W_0888, f);
    // --- WORD 0889 @ 041571 ---
// GENERATED/FROM-LST osa.lst:1845 N_GEN 1777 КОМАНДА 03 010 3061 43061 СЧ
// D43061
// GENERATED/FROM-LST osa.lst:1846 N_GEN 1778 КОМАНДА 03 000 3060 43060 ЗП
// D43060
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410306114003060
    emit_word(W_0889, f);
    // --- WORD 0890 @ 041572 ---
// GENERATED/FROM-LST osa.lst:1847 N_GEN 1779 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:1848 N_GEN 1780 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200360076
    emit_word(W_0890, f);
    // --- WORD 0891 @ 041573 ---
// GENERATED/FROM-LST osa.lst:1849 N_GEN 1781 КОМАНДА 03 000 3063 43063 ЗП
// D43063
// GENERATED/FROM-LST osa.lst:1850 N_GEN 1782 КОМАНДА 03 30 01240 41240 ПБ
// G41240
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400306317001240
    emit_word(W_0891, f);
    // === SECTION: G41574 ===
    // --- WORD 0892 @ 041574 ---
// GENERATED/FROM-LST osa.lst:1851 N_GEN 1783 КОМАНДА 05 010 0002 G41574 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:1852 N_GEN 1784 КОМАНДА 03 020 3263 43263 СБР
// D43263
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000214203263
    emit_word(W_0892, f);
    // --- WORD 0893 @ 041575 ---
// GENERATED/FROM-LST osa.lst:1853 N_GEN 1785 КОМАНДА 00 036 0136  СДА   64+30
// GENERATED/FROM-LST osa.lst:1854 N_GEN 1786 КОМАНДА 03 000 3063 43063 ЗП
// D43063
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013614003063
    emit_word(W_0893, f);
    // --- WORD 0894 @ 041576 ---
// GENERATED/FROM-LST osa.lst:1855 N_GEN 1787 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:1856 N_GEN 1788 КОМАНДА 03 012 3137 43137 НТЖ
// D43137
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000214123137
    emit_word(W_0894, f);
    // --- WORD 0895 @ 041577 ---
// GENERATED/FROM-LST osa.lst:1857 N_GEN 1789 КОМАНДА 03 26 01612 41612 ПО
// G41612
// GENERATED/FROM-LST osa.lst:1858 N_GEN 1790 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660161224100002
    emit_word(W_0895, f);
    // --- WORD 0896 @ 041600 ---
// GENERATED/FROM-LST osa.lst:1859 N_GEN 1791 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST osa.lst:1860 N_GEN 1792 КОМАНДА 03 26 01602 41602 ПО
// G41602
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015216601602
    emit_word(W_0896, f);
    // --- WORD 0897 @ 041601 ---
// GENERATED/FROM-LST osa.lst:1861 N_GEN 1793 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST osa.lst:1862 N_GEN 1794 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500120162
    emit_word(W_0897, f);
    // === SECTION: G41602 ===
    // --- WORD 0898 @ 041602 ---
// GENERATED/FROM-LST osa.lst:1863 N_GEN 1795 КОМАНДА 05 000 0002 G41602 ЗП
// 2(М5)
// GENERATED/FROM-LST osa.lst:1864 N_GEN 1796 КОМАНДА 12 010 0002  СЧ    2(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000250100002
    emit_word(W_0898, f);
    // --- WORD 0899 @ 041603 ---
// GENERATED/FROM-LST osa.lst:1865 N_GEN 1797 КОМАНДА 00 036 0122  СДА   64+18
// GENERATED/FROM-LST osa.lst:1866 N_GEN 1798 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012200360056
    emit_word(W_0899, f);
    // --- WORD 0900 @ 041604 ---
// GENERATED/FROM-LST osa.lst:1867 N_GEN 1799 КОМАНДА 03 015 3063 43063 ИЛИ
// D43063
// GENERATED/FROM-LST osa.lst:1868 N_GEN 1800 КОМАНДА 05 015 0002  ИЛИ   2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415306324150002
    emit_word(W_0900, f);
    // --- WORD 0901 @ 041605 ---
// GENERATED/FROM-LST osa.lst:1869 N_GEN 1801 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000202200000
    emit_word(W_0901, f);
    // === SECTION: G41606 ===
    // --- WORD 0902 @ 041606 ---
// GENERATED/FROM-LST osa.lst:1871 N_GEN 1802 КОМАНДА 00 036 0076 G41606 СДА
// 64-2
// GENERATED/FROM-LST osa.lst:1872 N_GEN 1803 КОМАНДА 03 000 3063 43063 ЗП
// D43063
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007614003063
    emit_word(W_0902, f);
    // --- WORD 0903 @ 041607 ---
// GENERATED/FROM-LST osa.lst:1873 N_GEN 1804 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:1874 N_GEN 1805 КОМАНДА 03 011 3232 43232 И Е43П41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014113232
    emit_word(W_0903, f);
    // --- WORD 0904 @ 041610 ---
// GENERATED/FROM-LST osa.lst:1875 N_GEN 1806 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST osa.lst:1876 N_GEN 1807 КОМАНДА 03 015 3062 43062 ИЛИ
// D43062
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011014153062
    emit_word(W_0904, f);
    // --- WORD 0905 @ 041611 ---
// GENERATED/FROM-LST osa.lst:1877 N_GEN 1808 КОМАНДА 03 000 3060 43060 ЗП
// D43060
// GENERATED/FROM-LST osa.lst:1878 N_GEN 1809 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400306023000000
    emit_word(W_0905, f);
    // === SECTION: G41612 ===
    // --- WORD 0906 @ 041612 ---
// GENERATED/FROM-LST osa.lst:1879 N_GEN 1810 КОМАНДА 00 010 0000 G41612 СЧ П5
// GENERATED/FROM-LST osa.lst:1880 N_GEN 1811 КОМАНДА 03 30 01602 41602 ПБ
// G41602
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037517001602
    emit_word(W_0906, f);
    // === SECTION: G41613 ===
    // --- WORD 0907 @ 041613 ---
// GENERATED/FROM-LST osa.lst:1882 N_GEN 1813 КОМАНДА 00 010 0150 G41613 СЧ Е11
// GENERATED/FROM-LST osa.lst:1883 N_GEN 1814 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_0907, f);
    // --- WORD 0908 @ 041614 ---
// GENERATED/FROM-LST osa.lst:1884 N_GEN 1815 КОМАНДА 11 24 01772 УИА
// ’1772’(М11)
// GENERATED/FROM-LST osa.lst:1885 N_GEN 1816 КОМАНДА 01 044 0014  УИИ   М14(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640177204440014
    emit_word(W_0908, f);
    // --- WORD 0909 @ 041615 ---
// GENERATED/FROM-LST osa.lst:1886 N_GEN 1817 КОМАНДА 03 045 0014  СЛИ   М14(М3)
// GENERATED/FROM-LST osa.lst:1887 N_GEN 1818 КОМАНДА 07 010 1772 СЧ ’1772’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001434101772
    emit_word(W_0909, f);
    // --- WORD 0910 @ 041616 ---
// GENERATED/FROM-LST osa.lst:1888 N_GEN 1819 КОМАНДА 03 27 02540 42540 ПЕ
// G42540
// GENERATED/FROM-LST osa.lst:1889 N_GEN 1820 КОМАНДА 14 24 41253 УИА
// G41253(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670254062441253
    emit_word(W_0910, f);
    // --- WORD 0911 @ 041617 ---
// GENERATED/FROM-LST osa.lst:1890 N_GEN 1821 КОМАНДА 03 30 02540 42540 ПБ
// G42540
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700254002200000
    emit_word(W_0911, f);
    // === SECTION: G41620 ===
    // --- WORD 0912 @ 041620 ---
// GENERATED/FROM-LST osa.lst:1893 N_GEN 1823 КОМАНДА 07 010 1772 G41620 СЧ
// ’1772’(М7)
// GENERATED/FROM-LST osa.lst:1894 N_GEN 1824 КОМАНДА 03 26 00740 40740 ПО
// G40740
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410177216600740
    emit_word(W_0912, f);
    // --- WORD 0913 @ 041621 ---
// GENERATED/FROM-LST osa.lst:1895 N_GEN 1825 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:1896 N_GEN 1826 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300110103
    emit_word(W_0913, f);
    // --- WORD 0914 @ 041622 ---
// GENERATED/FROM-LST osa.lst:1897 N_GEN 1827 КОМАНДА 03 27 01632 41632 ПЕ
// G41632
// GENERATED/FROM-LST osa.lst:1898 N_GEN 1828 КОМАНДА 07 010 1772 СЧ ’1772’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670163234101772
    emit_word(W_0914, f);
    // --- WORD 0915 @ 041623 ---
// GENERATED/FROM-LST osa.lst:1901 N_GEN 1829 КОМАНДА 07 22 01772 МОДА
// ’1772’(М7)
// GENERATED/FROM-LST osa.lst:1902 N_GEN 1830 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620177232400000
    emit_word(W_0915, f);
    // === SECTION: G41624 ===
    // --- WORD 0916 @ 041624 ---
// GENERATED/FROM-LST osa.lst:1903 N_GEN 1831 КОМАНДА 00 040 0004 G41624 УИ М4
// GENERATED/FROM-LST osa.lst:1904 N_GEN 1832 КОМАНДА 04 34 41632 ПИО G41632(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000423441632
    emit_word(W_0916, f);
    // --- WORD 0917 @ 041625 ---
// GENERATED/FROM-LST osa.lst:1905 N_GEN 1833 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST osa.lst:1906 N_GEN 1834 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000200360114
    emit_word(W_0917, f);
    // --- WORD 0918 @ 041626 ---
// GENERATED/FROM-LST osa.lst:1907 N_GEN 1835 КОМАНДА 05 012 0004  НТЖ   4(М5)
// GENERATED/FROM-LST osa.lst:1908 N_GEN 1836 КОМАНДА 03 011 3244 43244 И D43244
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2412000414113244
    emit_word(W_0918, f);
    // --- WORD 0919 @ 041627 ---
// GENERATED/FROM-LST osa.lst:1909 N_GEN 1837 КОМАНДА 03 26 01636 41636 ПО
// G41636
// GENERATED/FROM-LST osa.lst:1910 N_GEN 1838 КОМАНДА 04 044 0006  УИИ   М6(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660163620440006
    emit_word(W_0919, f);
    // --- WORD 0920 @ 041630 ---
// GENERATED/FROM-LST osa.lst:1911 N_GEN 1839 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST osa.lst:1912 N_GEN 1840 КОМАНДА 03 30 01624 41624 ПБ
// G41624
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000017001624
    emit_word(W_0920, f);
    // === SECTION: G41631 ===
    // --- WORD 0921 @ 041631 ---
// GENERATED/FROM-LST osa.lst:1913 N_GEN 1841 КОМАНДА 05 010 0007 G41631 СЧ
// 7(М5)
// GENERATED/FROM-LST osa.lst:1914 N_GEN 1842 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000724000001
    emit_word(W_0921, f);
    // === SECTION: G41632 ===
    // --- WORD 0922 @ 041632 ---
// GENERATED/FROM-LST osa.lst:1915 N_GEN 1843 КОМАНДА 01 24 00740 G41632 УИА
// ’740’(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640074002200000
    emit_word(W_0922, f);
    // === SECTION: G41633 ===
    // --- WORD 0923 @ 041633 ---
// GENERATED/FROM-LST osa.lst:1917 N_GEN 1844 КОМАНДА 05 010 0001 G41633 СЧ
// 1(М5)
// GENERATED/FROM-LST osa.lst:1918 N_GEN 1845 КОМАНДА 17 31 42126 ПВ ЧИТПЛ(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000177142126
    emit_word(W_0923, f);
    // === SECTION: G41634 ===
    // --- WORD 0924 @ 041634 ---
// GENERATED/FROM-LST osa.lst:1919 N_GEN 1846 КОМАНДА 01 044 0017 G41634 УИИ
// М17(М1)
// GENERATED/FROM-LST osa.lst:1920 N_GEN 1847 КОМАНДА 03 045 0017  СЛИ   М17(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001714450017
    emit_word(W_0924, f);
    // === SECTION: G41635 ===
    // --- WORD 0925 @ 041635 ---
// GENERATED/FROM-LST osa.lst:1921 N_GEN 1848 КОМАНДА 00 042 0005 G41635 СЧИ М5
// GENERATED/FROM-LST osa.lst:1922 N_GEN 1849 КОМАНДА 03 30 02126 42126 ПБ ЧИТПЛ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000517002126
    emit_word(W_0925, f);
    // === SECTION: G41636 ===
    // --- WORD 0926 @ 041636 ---
// GENERATED/FROM-LST osa.lst:1923 N_GEN 1850 КОМАНДА 05 010 0001 G41636 СЧ
// 1(М5)
// GENERATED/FROM-LST osa.lst:1924 N_GEN 1851 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100400002
    emit_word(W_0926, f);
    // --- WORD 0927 @ 041637 ---
// GENERATED/FROM-LST osa.lst:1925 N_GEN 1852 КОМАНДА 03 22 01164 41164 МОДА
// G41164
// GENERATED/FROM-LST osa.lst:1926 N_GEN 1853 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620116407100000
    emit_word(W_0927, f);
    // === SECTION: G41640 ===
    // --- WORD 0928 @ 041640 ---
// GENERATED/FROM-LST osa.lst:1927 N_GEN 1854 КОМАНДА 00 042 0002 G41640 СЧИ М2
// GENERATED/FROM-LST osa.lst:1928 N_GEN 1855 КОМАНДА 17 31 42126 ПВ ЧИТПЛ(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000277142126
    emit_word(W_0928, f);
    // --- WORD 0929 @ 041641 ---
// GENERATED/FROM-LST osa.lst:1929 N_GEN 1856 КОМАНДА 04 044 0010  УИИ   М10(М4)
// GENERATED/FROM-LST osa.lst:1930 N_GEN 1857 КОМАНДА 05 044 0012  УИИ   М12(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001024440012
    emit_word(W_0929, f);
    // --- WORD 0930 @ 041642 ---
// GENERATED/FROM-LST osa.lst:1931 N_GEN 1858 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST osa.lst:1932 N_GEN 1859 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010000000111414
    emit_word(W_0930, f);
    // --- WORD 0931 @ 041643 ---
// GENERATED/FROM-LST osa.lst:1933 N_GEN 1860 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST osa.lst:1934 N_GEN 1861 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000020100000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 041644 ---
// GENERATED/FROM-LST osa.lst:1935 N_GEN 1862 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:1936 N_GEN 1863 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016630150000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 041645 ---
// GENERATED/FROM-LST osa.lst:1937 N_GEN 1864 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST osa.lst:1938 N_GEN 1865 КОМАНДА 03 26 01651 41651 ПО
// G41651
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000016601651
    emit_word(W_0933, f);
    // --- WORD 0934 @ 041646 ---
// GENERATED/FROM-LST osa.lst:1939 N_GEN 1866 КОМАНДА 01 24 01651 УИА
// G41651-О(М1)
// GENERATED/FROM-LST osa.lst:1940 N_GEN 1867 КОМАНДА 04 24 41253 УИА G41253(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640165122441253
    emit_word(W_0934, f);
    // --- WORD 0935 @ 041647 ---
// GENERATED/FROM-LST osa.lst:1941 N_GEN 1868 КОМАНДА 06 23 00000  МОД   (М6)
// GENERATED/FROM-LST osa.lst:1942 N_GEN 1869 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3230000026400000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 041650 ---
// GENERATED/FROM-LST osa.lst:1943 N_GEN 1870 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:1944 N_GEN 1871 КОМАНДА 03 30 01606 41606 ПБ
// G41606
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000217001606
    emit_word(W_0936, f);
    // === SECTION: G41651 ===
    // --- WORD 0937 @ 041651 ---
// GENERATED/FROM-LST osa.lst:1945 N_GEN 1872 КОМАНДА 10 044 0004 G41651 УИИ
// М4(М10)
// GENERATED/FROM-LST osa.lst:1946 N_GEN 1873 КОМАНДА 12 044 0005  УИИ   М5(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044000450440005
    emit_word(W_0937, f);
    // --- WORD 0938 @ 041652 ---
// GENERATED/FROM-LST osa.lst:1947 N_GEN 1874 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST osa.lst:1948 N_GEN 1875 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000024000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 041653 ---
// GENERATED/FROM-LST osa.lst:1949 N_GEN 1876 КОМАНДА 03 011 3216 43216 И D43216
// GENERATED/FROM-LST osa.lst:1950 N_GEN 1877 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411321620000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 041654 ---
// GENERATED/FROM-LST osa.lst:1951 N_GEN 1878 КОМАНДА 04 010 0001  СЧ    1(М4)
// GENERATED/FROM-LST osa.lst:1952 N_GEN 1879 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000124000001
    emit_word(W_0940, f);
    // --- WORD 0941 @ 041655 ---
// GENERATED/FROM-LST osa.lst:1953 N_GEN 1880 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST osa.lst:1954 N_GEN 1881 КОМАНДА 05 000 0007  ЗП    7(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000424000007
    emit_word(W_0941, f);
    // --- WORD 0942 @ 041656 ---
// GENERATED/FROM-LST osa.lst:1955 N_GEN 1882 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST osa.lst:1956 N_GEN 1883 КОМАНДА 04 000 0001  ЗП    1(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000420000001
    emit_word(W_0942, f);
    // --- WORD 0943 @ 041657 ---
// GENERATED/FROM-LST osa.lst:1957 N_GEN 1884 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST osa.lst:1958 N_GEN 1885 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000200360120
    emit_word(W_0943, f);
    // --- WORD 0944 @ 041660 ---
// GENERATED/FROM-LST osa.lst:1959 N_GEN 1886 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST osa.lst:1960 N_GEN 1887 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2015000020000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 041661 ---
// GENERATED/FROM-LST osa.lst:1961 N_GEN 1888 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST osa.lst:1962 N_GEN 1889 КОМАНДА 03 000 3135 43135 ЗП
// D43135
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000214003135
    emit_word(W_0945, f);
    // --- WORD 0946 @ 041662 ---
// GENERATED/FROM-LST osa.lst:1963 N_GEN 1890 КОМАНДА 05 010 0005  СЧ    5(М5)
// GENERATED/FROM-LST osa.lst:1966 N_GEN 1891 КОМАНДА 04 000 0002  ЗП    2(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000520000002
    emit_word(W_0946, f);
    // --- WORD 0947 @ 041663 ---
// GENERATED/FROM-LST osa.lst:1967 N_GEN 1892 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST osa.lst:1968 N_GEN 1893 КОМАНДА 03 011 3232 43232 И Е43П41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000014113232
    emit_word(W_0947, f);
    // --- WORD 0948 @ 041664 ---
// GENERATED/FROM-LST osa.lst:1969 N_GEN 1894 КОМАНДА 03 26 01702 41702 ПО
// G41702
// GENERATED/FROM-LST osa.lst:1970 N_GEN 1895 КОМАНДА 03 010 3064 43064 СЧ
// D43064
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660170214103064
    emit_word(W_0948, f);
    // === SECTION: G41665 ===
    // --- WORD 0949 @ 041665 ---
// GENERATED/FROM-LST osa.lst:1971 N_GEN 1896 КОМАНДА 05 000 0002 G41665 ЗП
// 2(М5)
// GENERATED/FROM-LST osa.lst:1972 N_GEN 1897 КОМАНДА 11 24 01764 УИА
// ’1764’(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000246401764
    emit_word(W_0949, f);
    // --- WORD 0950 @ 041666 ---
// GENERATED/FROM-LST osa.lst:1973 N_GEN 1898 КОМАНДА 14 24 40740 УИА
// G40740(М14)
// GENERATED/FROM-LST osa.lst:1974 N_GEN 1899 КОМАНДА 03 30 02540 42540 ПБ
// G42540
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6244074017002540
    emit_word(W_0950, f);
    // === SECTION: G41667 ===
    // --- WORD 0951 @ 041667 ---
// GENERATED/FROM-LST osa.lst:1975 N_GEN 1900 КОМАНДА 05 23 00007 G41667 МОД
// 7(М5)
// GENERATED/FROM-LST osa.lst:1976 N_GEN 1901 КОМАНДА 00 010 0004  СЧ    4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2630000700100004
    emit_word(W_0951, f);
    // --- WORD 0952 @ 041670 ---
// GENERATED/FROM-LST osa.lst:1977 N_GEN 1902 КОМАНДА 03 012 3212 43212 НТЖ
// D43212
// GENERATED/FROM-LST osa.lst:1978 N_GEN 1903 КОМАНДА 03 011 3222 43222 И D43222
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412321214113222
    emit_word(W_0952, f);
    // --- WORD 0953 @ 041671 ---
// GENERATED/FROM-LST osa.lst:1979 N_GEN 1904 КОМАНДА 03 26 01702 41702 ПО
// G41702
// GENERATED/FROM-LST osa.lst:1980 N_GEN 1905 КОМАНДА 03 010 3135 43135 СЧ
// D43135
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660170214103135
    emit_word(W_0953, f);
    // --- WORD 0954 @ 041672 ---
// GENERATED/FROM-LST osa.lst:1981 N_GEN 1906 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST osa.lst:1982 N_GEN 1907 КОМАНДА 03 26 01701 41701 ПО
// G41701
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116316601701
    emit_word(W_0954, f);
    // --- WORD 0955 @ 041673 ---
// GENERATED/FROM-LST osa.lst:1983 N_GEN 1908 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/FROM-LST osa.lst:1984 N_GEN 1909 КОМАНДА 03 27 01702 41702 ПЕ
// G41702
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037516701702
    emit_word(W_0955, f);
    // --- WORD 0956 @ 041674 ---
// GENERATED/FROM-LST osa.lst:1985 N_GEN 1910 КОМАНДА 02 24 01702 УИА
// G41702-О(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240170202200000
    emit_word(W_0956, f);
    // === SECTION: G41675 ===
    // --- WORD 0957 @ 041675 ---
// GENERATED/FROM-LST osa.lst:1987 N_GEN 1911 КОМАНДА 05 010 0001 G41675 СЧ
// 1(М5)
// GENERATED/FROM-LST osa.lst:1988 N_GEN 1912 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110166
    emit_word(W_0957, f);
    // --- WORD 0958 @ 041676 ---
// GENERATED/FROM-LST osa.lst:1989 N_GEN 1913 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST osa.lst:1990 N_GEN 1914 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007667104516
    emit_word(W_0958, f);
    // --- WORD 0959 @ 041677 ---
// GENERATED/FROM-LST osa.lst:1991 N_GEN 1915 КОМАНДА 03 010 3136 43136 СЧ
// D43136
// GENERATED/FROM-LST osa.lst:1992 N_GEN 1916 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410313600050162
    emit_word(W_0959, f);
    // --- WORD 0960 @ 041700 ---
// GENERATED/FROM-LST osa.lst:1993 N_GEN 1917 КОМАНДА 03 000 3136 43136 ЗП
// D43136
// GENERATED/FROM-LST osa.lst:1994 N_GEN 1918 КОМАНДА 03 30 01554 41554 ПБ
// G41554
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400313617001554
    emit_word(W_0960, f);
    // === SECTION: G41701 ===
    // --- WORD 0961 @ 041701 ---
// GENERATED/FROM-LST osa.lst:1995 N_GEN 1919 КОМАНДА 03 22 01105 41105 G41701
// МОДА G41105
// GENERATED/FROM-LST osa.lst:1996 N_GEN 1920 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620110507100000
    emit_word(W_0961, f);
    // === SECTION: G41702 ===
    // --- WORD 0962 @ 041702 ---
// GENERATED/FROM-LST osa.lst:1997 N_GEN 1921 КОМАНДА 05 010 0006 G41702 СЧ
// 6(М5)
// GENERATED/FROM-LST osa.lst:1998 N_GEN 1922 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000624000004
    emit_word(W_0962, f);
    // --- WORD 0963 @ 041703 ---
// GENERATED/FROM-LST osa.lst:1999 N_GEN 1923 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST osa.lst:2000 N_GEN 1924 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000300110103
    emit_word(W_0963, f);
    // --- WORD 0964 @ 041704 ---
// GENERATED/FROM-LST osa.lst:2001 N_GEN 1925 КОМАНДА 01 24 00740 УИА ’740’(М1)
// GENERATED/FROM-LST osa.lst:2002 N_GEN 1926 КОМАНДА 03 27 01634 41634 ПЕ
// G41634
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640074016701634
    emit_word(W_0964, f);
    // --- WORD 0965 @ 041705 ---
// GENERATED/FROM-LST osa.lst:2003 N_GEN 1927 КОМАНДА 05 010 0007  СЧ    7(М5)
// GENERATED/FROM-LST osa.lst:2004 N_GEN 1928 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000724000001
    emit_word(W_0965, f);
    // --- WORD 0966 @ 041706 ---
// GENERATED/FROM-LST osa.lst:2005 N_GEN 1929 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:2006 N_GEN 1930 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 041707 ---
// GENERATED/FROM-LST osa.lst:2007 N_GEN 1931 КОМАНДА 03 010 3065 43065 СЧ
// D43065
// GENERATED/FROM-LST osa.lst:2008 N_GEN 1932 КОМАНДА 03 30 01665 41665 ПБ
// G41665
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410306517001665
    emit_word(W_0967, f);
    // === SECTION: G41710 ===
    // --- WORD 0968 @ 041710 ---
// GENERATED/FROM-LST osa.lst:2010 N_GEN 1934 КОМАНДА 05 23 00001 G41710 МОД
// 1(М5)
// GENERATED/FROM-LST osa.lst:2011 N_GEN 1935 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2630000100100000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 041711 ---
// GENERATED/FROM-LST osa.lst:2012 N_GEN 1936 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST osa.lst:2013 N_GEN 1937 КОМАНДА 03 000 3063 43063 ЗП
// D43063
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005614003063
    emit_word(W_0969, f);
    // --- WORD 0970 @ 041712 ---
// GENERATED/FROM-LST osa.lst:2014 N_GEN 1938 КОМАНДА 01 24 01713 УИА ’1713’(М1)
// GENERATED/FROM-LST osa.lst:2015 N_GEN 1939 КОМАНДА 03 30 01633 41633 ПБ
// G41633
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640171317001633
    emit_word(W_0970, f);
    // === SECTION: G41713 ===
    // --- WORD 0971 @ 041713 ---
// GENERATED/FROM-LST osa.lst:2017 N_GEN 1941 КОМАНДА 03 010 3066 43066 G41713
// СЧ D43066
// GENERATED/FROM-LST osa.lst:2018 N_GEN 1942 КОМАНДА 03 000 3060 43060 ЗП
// D43060
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410306614003060
    emit_word(W_0971, f);
    // --- WORD 0972 @ 041714 ---
// GENERATED/FROM-LST osa.lst:2019 N_GEN 1943 КОМАНДА 01 24 00740 УИА ’740’(М1)
// GENERATED/FROM-LST osa.lst:2020 N_GEN 1944 КОМАНДА 03 30 01253 41253 ПБ
// G41253
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640074017001253
    emit_word(W_0972, f);
    // === SECTION: G41715 ===
    // --- WORD 0973 @ 041715 ---
// GENERATED/FROM-LST osa.lst:2022 N_GEN 1946 КОМАНДА 14 24 01766 G41715 УИА
// ’1766’(М14)
// GENERATED/FROM-LST osa.lst:2023 N_GEN 1947 КОМАНДА 17 31 40103 ПВ G40103(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240176677140103
    emit_word(W_0973, f);
    // --- WORD 0974 @ 041716 ---
// GENERATED/FROM-LST osa.lst:2024 N_GEN 1948 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:2025 N_GEN 1949 КОМАНДА 03 011 3234 43234 И D43234
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000014113234
    emit_word(W_0974, f);
    // --- WORD 0975 @ 041717 ---
// GENERATED/FROM-LST osa.lst:2026 N_GEN 1950 КОМАНДА 03 26 01723 41723 ПО
// G41723
// GENERATED/FROM-LST osa.lst:2027 N_GEN 1951 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660172302402003
    emit_word(W_0975, f);
    // --- WORD 0976 @ 041720 ---
// GENERATED/FROM-LST osa.lst:2028 N_GEN 1952 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osa.lst:2031 N_GEN 1953 КОМАНДА 00 033 0232  УВВ   ’232’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000100330232
    emit_word(W_0976, f);
    // --- WORD 0977 @ 041721 ---
// GENERATED/FROM-LST osa.lst:2032 N_GEN 1954 КОМАНДА 03 010 3151 43151 СЧ
// D43151
// GENERATED/FROM-LST osa.lst:2033 N_GEN 1955 КОМАНДА 05 015 0000  ИЛИ   (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315124150000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 041722 ---
// GENERATED/FROM-LST osa.lst:2034 N_GEN 1956 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/FROM-LST osa.lst:2035 N_GEN 1957 КОМАНДА 00 033 0233  УВВ   ’233’
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015051300330233
    emit_word(W_0978, f);
    // === SECTION: G41723 ===
    // --- WORD 0979 @ 041723 ---
// GENERATED/FROM-LST osa.lst:2036 N_GEN 1958 КОМАНДА 00 042 0005 G41723 СЧИ М5
// GENERATED/FROM-LST osa.lst:2037 N_GEN 1959 КОМАНДА 03 22 01715 41715 МОДА
// G41715
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000516201715
    emit_word(W_0979, f);
    // --- WORD 0980 @ 041724 ---
// GENERATED/FROM-LST osa.lst:2038 N_GEN 1960 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST osa.lst:2039 N_GEN 1961 КОМАНДА 03 30 02226 42226 ПБ
// G42226
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000017002226
    emit_word(W_0980, f);
    // === SECTION: G41725 ===
    // --- WORD 0981 @ 041725 ---
// GENERATED/FROM-LST osa.lst:2041 N_GEN 1963 КОМАНДА 03 010 3217 43217 G41725
// СЧ D43217
// GENERATED/FROM-LST osa.lst:2042 N_GEN 1964 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410321700400005
    emit_word(W_0981, f);
    // --- WORD 0982 @ 041726 ---
// GENERATED/FROM-LST osa.lst:2043 N_GEN 1965 КОМАНДА 03 27 02053 42053 ПЕ
// G42053
// GENERATED/FROM-LST osa.lst:2044 N_GEN 1966 КОМАНДА 03 010 3143 43143 СЧ
// D43143
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670205314103143
    emit_word(W_0982, f);
    // --- WORD 0983 @ 041727 ---
// GENERATED/FROM-LST osa.lst:2045 N_GEN 1967 КОМАНДА 03 26 01771 41771 ПО
// G41771
// GENERATED/FROM-LST osa.lst:2046 N_GEN 1968 КОМАНДА 17 31 42077 ПВ G42077(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660177177142077
    emit_word(W_0983, f);
    // --- WORD 0984 @ 041730 ---
// GENERATED/FROM-LST osa.lst:2047 N_GEN 1969 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:2048 N_GEN 1970 КОМАНДА 13 24 01771 УИА
// ’1771’(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000556401771
    emit_word(W_0984, f);
    // --- WORD 0985 @ 041731 ---
// GENERATED/FROM-LST osa.lst:2049 N_GEN 1971 КОМАНДА 03 23 03145 43145 МОД
// D43145
// GENERATED/FROM-LST osa.lst:2050 N_GEN 1972 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630314500100000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 041732 ---
// GENERATED/FROM-LST osa.lst:2051 N_GEN 1973 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST osa.lst:2052 N_GEN 1974 КОМАНДА 03 011 3104 43104 И D43104
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000014113104
    emit_word(W_0986, f);
    // --- WORD 0987 @ 041733 ---
// GENERATED/FROM-LST osa.lst:2053 N_GEN 1975 КОМАНДА 03 26 01735 41735 ПО
// G41735
// GENERATED/FROM-LST osa.lst:2054 N_GEN 1976 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660173524100000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 041734 ---
// GENERATED/FROM-LST osa.lst:2055 N_GEN 1977 КОМАНДА 00 013 0112  СЛЦ   Е41
// GENERATED/FROM-LST osa.lst:2056 N_GEN 1978 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013011224000000
    emit_word(W_0988, f);
    // === SECTION: G41735 ===
    // --- WORD 0989 @ 041735 ---
// GENERATED/FROM-LST osa.lst:2057 N_GEN 1979 КОМАНДА 03 010 3143 43143 G41735
// СЧ D43143
// GENERATED/FROM-LST osa.lst:2058 N_GEN 1980 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410314300112650
    emit_word(W_0989, f);
    // --- WORD 0990 @ 041736 ---
// GENERATED/FROM-LST osa.lst:2059 N_GEN 1981 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:2060 N_GEN 1982 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000100360117
    emit_word(W_0990, f);
    // --- WORD 0991 @ 041737 ---
// GENERATED/FROM-LST osa.lst:2061 N_GEN 1983 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osa.lst:2062 N_GEN 1984 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051624000002
    emit_word(W_0991, f);
    // --- WORD 0992 @ 041740 ---
// GENERATED/FROM-LST osa.lst:2063 N_GEN 1985 КОМАНДА 03 010 3143 43143 СЧ
// D43143
// GENERATED/FROM-LST osa.lst:2064 N_GEN 1986 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410314301112135
    emit_word(W_0992, f);
    // --- WORD 0993 @ 041741 ---
// GENERATED/FROM-LST osa.lst:2065 N_GEN 1987 КОМАНДА 05 015 0002  ИЛИ   2(М5)
// GENERATED/FROM-LST osa.lst:2066 N_GEN 1988 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000224000002
    emit_word(W_0993, f);
    // --- WORD 0994 @ 041742 ---
// GENERATED/FROM-LST osa.lst:2067 N_GEN 1989 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST osa.lst:2068 N_GEN 1990 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100400016
    emit_word(W_0994, f);
    // === SECTION: G41743 ===
    // --- WORD 0995 @ 041743 ---
// GENERATED/FROM-LST osa.lst:2069 N_GEN 1991 КОМАНДА 03 23 03145 43145 G41743
// МОД D43145
// GENERATED/FROM-LST osa.lst:2070 N_GEN 1992 КОМАНДА 02 010 0004  СЧ    4(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630314510100004
    emit_word(W_0995, f);
    // --- WORD 0996 @ 041744 ---
// GENERATED/FROM-LST osa.lst:2071 N_GEN 1993 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST osa.lst:2072 N_GEN 1994 КОМАНДА 02 000 0007  ЗП    7(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000010000007
    emit_word(W_0996, f);
    // --- WORD 0997 @ 041745 ---
// GENERATED/FROM-LST osa.lst:2073 N_GEN 1995 КОМАНДА 02 37 41743 ЦИКЛ
// G41743(М2)
// GENERATED/FROM-LST osa.lst:2074 N_GEN 1996 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1374174324100000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 041746 ---
// GENERATED/FROM-LST osa.lst:2075 N_GEN 1997 КОМАНДА 16 23 0000 МОД ТУС-1(М16)
// GENERATED/FROM-LST osa.lst:2076 N_GEN 1998 КОМАНДА 00 000 0011  ЗП    9
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230212200000011
    emit_word(W_0998, f);
    // --- WORD 0999 @ 041747 ---
// GENERATED/FROM-LST osa.lst:2077 N_GEN 1999 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST osa.lst:2078 N_GEN 2000 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000024100002
    emit_word(W_0999, f);
    // --- WORD 1000 @ 041750 ---
// GENERATED/FROM-LST osa.lst:2079 N_GEN 2001 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2080 N_GEN 2002 КОМАНДА 00 011 0000  И     П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300110531
    emit_word(W_1000, f);
    // --- WORD 1001 @ 041751 ---
// GENERATED/FROM-LST osa.lst:2081 N_GEN 2003 КОМАНДА 03 26 01767 41767 ПО
// G41767
// GENERATED/FROM-LST osa.lst:2082 N_GEN 2004 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660176700120156
    emit_word(W_1001, f);
    // --- WORD 1002 @ 041752 ---
// GENERATED/FROM-LST osa.lst:2083 N_GEN 2005 КОМАНДА 03 26 01756 41756 ПО
// G41756
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660175602200000
    emit_word(W_1002, f);
    // === SECTION: G41753 ===
    // --- WORD 1003 @ 041753 ---
// GENERATED/FROM-LST osa.lst:2085 N_GEN 2006 КОМАНДА 03 010 3147 43147 G41753
// СЧ D43147
// GENERATED/FROM-LST osa.lst:2086 N_GEN 2007 КОМАНДА 16 015 0102 ИЛИ Е48-1(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410314770150102
    emit_word(W_1003, f);
    // --- WORD 1004 @ 041754 ---
// GENERATED/FROM-LST osa.lst:2087 N_GEN 2008 КОМАНДА 03 000 3147 43147 ЗП
// D43147
// GENERATED/FROM-LST osa.lst:2088 N_GEN 2009 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314700100150
    emit_word(W_1004, f);
    // --- WORD 1005 @ 041755 ---
// GENERATED/FROM-LST osa.lst:2090 N_GEN 2010 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_1005, f);
    // === SECTION: G41756 ===
    // --- WORD 1006 @ 041756 ---
// GENERATED/FROM-LST osa.lst:2091 N_GEN 2011 КОМАНДА 00 010 0000  G41756 СЧ
// GENERATED/FROM-LST osa.lst:2092 N_GEN 2012 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000012200000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 041757 ---
// GENERATED/FROM-LST osa.lst:2093 N_GEN 2013 КОМАНДА 03 000 3143 43143 ЗП
// D43143
// GENERATED/FROM-LST osa.lst:2096 N_GEN 2014 КОМАНДА 03 010 3146 43146 СЧ
// D43146
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314314103146
    emit_word(W_1007, f);
    // --- WORD 1008 @ 041760 ---
// GENERATED/FROM-LST osa.lst:2097 N_GEN 2015 КОМАНДА 03 26 01763 41763 ПО
// G41763
// GENERATED/FROM-LST osa.lst:2098 N_GEN 2016 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660176300150444
    emit_word(W_1008, f);
    // --- WORD 1009 @ 041761 ---
// GENERATED/FROM-LST osa.lst:2099 N_GEN 2017 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST osa.lst:2100 N_GEN 2018 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044400100000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 041762 ---
// GENERATED/FROM-LST osa.lst:2101 N_GEN 2019 КОМАНДА 03 000 3146 43146 ЗП
// D43146
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314602200000
    emit_word(W_1010, f);
    // === SECTION: G41763 ===
    // --- WORD 1011 @ 041763 ---
// GENERATED/FROM-LST osa.lst:2103 N_GEN 2020 КОМАНДА 05 010 0002 G41763 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:2104 N_GEN 2021 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000200110515
    emit_word(W_1011, f);
    // --- WORD 1012 @ 041764 ---
// GENERATED/FROM-LST osa.lst:2105 N_GEN 2022 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST osa.lst:2106 N_GEN 2023 КОМАНДА 03 26 02621 42621 ПО
// G42621
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015616602621
    emit_word(W_1012, f);
    // --- WORD 1013 @ 041765 ---
// GENERATED/FROM-LST osa.lst:2107 N_GEN 2024 КОМАНДА 03 045 0013  СЛИ   М13(М3)
// GENERATED/FROM-LST osa.lst:2108 N_GEN 2025 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001300120161
    emit_word(W_1013, f);
    // === SECTION: G41766 ===
    // --- WORD 1014 @ 041766 ---
// GENERATED/FROM-LST osa.lst:2109 N_GEN 2026 КОМАНДА 03 26 02641 42641 G41766
// ПО G42641
// GENERATED/FROM-LST osa.lst:2110 N_GEN 2027 КОМАНДА 03 30 02535 42535 ПБ
// G42535
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660264117002535
    emit_word(W_1014, f);
    // === SECTION: G41767 ===
    // --- WORD 1015 @ 041767 ---
// GENERATED/FROM-LST osa.lst:2111 N_GEN 2028 КОМАНДА 00 010 0000 G41767 СЧ ШГ
// GENERATED/FROM-LST osa.lst:2112 N_GEN 2029 КОМАНДА 16 015 0102 ИЛИ Е48-1(М16)
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044470150102
    emit_word(W_1015, f);
    // --- WORD 1016 @ 041770 ---
// GENERATED/FROM-LST osa.lst:2113 N_GEN 2030 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST osa.lst:2114 N_GEN 2031 КОМАНДА 03 30 01756 41756 ПБ
// G41756
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044417001756
    emit_word(W_1016, f);
    // === SECTION: G41771 ===
    // --- WORD 1017 @ 041771 ---
// GENERATED/FROM-LST osa.lst:2115 N_GEN 2032 КОМАНДА 03 010 3144 43144 G41771
// СЧ D43144
// GENERATED/FROM-LST osa.lst:2116 N_GEN 2033 КОМАНДА 03 26 01773 41773 ПО
// G41773
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410314416601773
    emit_word(W_1017, f);
    // --- WORD 1018 @ 041772 ---
// GENERATED/FROM-LST osa.lst:2117 N_GEN 2034 КОМАНДА 03 000 3315 43315 ЗП
// D43315
// GENERATED/FROM-LST osa.lst:2118 N_GEN 2035 КОМАНДА 03 30 02000 42000 ПБ
// G42000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331517002000
    emit_word(W_1018, f);
    // === SECTION: G41773 ===
    // --- WORD 1019 @ 041773 ---
// GENERATED/FROM-LST osa.lst:2119 N_GEN 2036 КОМАНДА 03 22 03265 43265 G41773
// МОДА D43265
// GENERATED/FROM-LST osa.lst:2120 N_GEN 2037 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620326522400000
    emit_word(W_1019, f);
    // === SECTION: G41774 ===
    // --- WORD 1020 @ 041774 ---
// GENERATED/FROM-LST osa.lst:2121 N_GEN 2038 КОМАНДА 04 010 0000 G41774 СЧ (М4)
// GENERATED/FROM-LST osa.lst:2122 N_GEN 2039 КОМАНДА 03 26 00050 40050 ПО
// G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000016600050
    emit_word(W_1020, f);
    // --- WORD 1021 @ 041775 ---
// GENERATED/FROM-LST osa.lst:2123 N_GEN 2040 КОМАНДА 03 000 3315 43315 ЗП
// D43315
// GENERATED/FROM-LST osa.lst:2124 N_GEN 2041 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331500110137
    emit_word(W_1021, f);
    // --- WORD 1022 @ 041776 ---
// GENERATED/FROM-LST osa.lst:2125 N_GEN 2042 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST osa.lst:2126 N_GEN 2043 КОМАНДА 03 26 01774 41774 ПО
// G41774
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000116601774
    emit_word(W_1022, f);
    // --- WORD 1023 @ 041777 ---
// GENERATED/FROM-LST osa.lst:2127 N_GEN 2044 КОМАНДА 04 112 7777  НТЖ   -1(М4)
// GENERATED/FROM-LST osa.lst:2128 N_GEN 2045 КОМАНДА 04 100 7777  ЗП    -1(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2112777721007777
    emit_word(W_1023, f);
    // === SECTION: G42000 ===
    // --- WORD 1024 @ 042000 ---
// GENERATED/FROM-LST osa.lst:2129 N_GEN 2046 КОМАНДА 00 020 0000 G42000 СБР
// НАПРМГ
// GENERATED/FROM-LST osa.lst:2130 N_GEN 2047 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/N2 L: +ДИСП70/НАПРМГ=000234 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020023400360152
    emit_word(W_1024, f);
    // --- WORD 1025 @ 042001 ---
// GENERATED/FROM-LST osa.lst:2131 N_GEN 2048 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST osa.lst:2132 N_GEN 2049 КОМАНДА 04 010 0000 СЧ ТЗНМД(М4)
// GENERATED/N2 R: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000420100663
    emit_word(W_1025, f);
    // --- WORD 1026 @ 042002 ---
// GENERATED/FROM-LST osa.lst:2133 N_GEN 2050 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST osa.lst:2134 N_GEN 2051 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023000360060
    emit_word(W_1026, f);
    // --- WORD 1027 @ 042003 ---
// GENERATED/FROM-LST osa.lst:2135 N_GEN 2052 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST osa.lst:2136 N_GEN 2053 КОМАНДА 17 31 42077 ПВ G42077(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003277142077
    emit_word(W_1027, f);
    // --- WORD 1028 @ 042004 ---
// GENERATED/FROM-LST osa.lst:2137 N_GEN 2054 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST osa.lst:2138 N_GEN 2055 КОМАНДА 03 000 3217 43217 ЗП
// D43217
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000514003217
    emit_word(W_1028, f);
    // --- WORD 1029 @ 042005 ---
// GENERATED/FROM-LST osa.lst:2139 N_GEN 2056 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2140 N_GEN 2057 КОМАНДА 00 011 0000  И     Е48П43
// GENERATED/N2 R: +ДИСП70/Е48П43=000521 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410331500110521
    emit_word(W_1029, f);
    // --- WORD 1030 @ 042006 ---
// GENERATED/FROM-LST osa.lst:2141 N_GEN 2058 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST osa.lst:2142 N_GEN 2059 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015016224000002
    emit_word(W_1030, f);
    // --- WORD 1031 @ 042007 ---
// GENERATED/FROM-LST osa.lst:2143 N_GEN 2060 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2144 N_GEN 2061 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331500110103
    emit_word(W_1031, f);
    // --- WORD 1032 @ 042010 ---
// GENERATED/FROM-LST osa.lst:2145 N_GEN 2062 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST osa.lst:2146 N_GEN 2063 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010300360147
    emit_word(W_1032, f);
    // --- WORD 1033 @ 042011 ---
// GENERATED/FROM-LST osa.lst:2147 N_GEN 2064 КОМАНДА 05 015 0002  ИЛИ   2(М5)
// GENERATED/FROM-LST osa.lst:2148 N_GEN 2065 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000224000002
    emit_word(W_1033, f);
    // --- WORD 1034 @ 042012 ---
// GENERATED/FROM-LST osa.lst:2149 N_GEN 2066 КОМАНДА 04 010 0000 СЧ ТЗНМД(М4)
// GENERATED/FROM-LST osa.lst:2150 N_GEN 2067 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/N2 L: +ДИСП70/ТЗНМД=000663 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2010066300360114
    emit_word(W_1034, f);
    // --- WORD 1035 @ 042013 ---
// GENERATED/FROM-LST osa.lst:2151 N_GEN 2068 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST osa.lst:2152 N_GEN 2069 КОМАНДА 05 000 0005  ЗП    5(М5)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054624000005
    emit_word(W_1035, f);
    // --- WORD 1036 @ 042014 ---
// GENERATED/FROM-LST osa.lst:2153 N_GEN 2070 КОМАНДА 03 010 0032 40032 СЧ
// D40032
// GENERATED/FROM-LST osa.lst:2154 N_GEN 2071 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003224000006
    emit_word(W_1036, f);
    // --- WORD 1037 @ 042015 ---
// GENERATED/FROM-LST osa.lst:2155 N_GEN 2072 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2156 N_GEN 2073 КОМАНДА 00 011 0000  И     Е34П25
// GENERATED/N2 R: +ДИСП70/Е34П25=000517 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410331500110517
    emit_word(W_1037, f);
    // --- WORD 1038 @ 042016 ---
// GENERATED/FROM-LST osa.lst:2157 N_GEN 2074 КОМАНДА 00 005 0130  ВЧ    Е27
// GENERATED/FROM-LST osa.lst:2158 N_GEN 2075 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005013000360126
    emit_word(W_1038, f);
    // --- WORD 1039 @ 042017 ---
// GENERATED/FROM-LST osa.lst:2162 N_GEN 2076 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104634
    emit_word(W_1039, f);
    // --- WORD 1040 @ 042020 ---
// GENERATED/FROM-LST osa.lst:2163 N_GEN 2077 КОМАНДА 03 020 3140 43140 СБР
// D43140
// GENERATED/FROM-LST osa.lst:2164 N_GEN 2078 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1420314000360140
    emit_word(W_1040, f);
    // --- WORD 1041 @ 042021 ---
// GENERATED/FROM-LST osa.lst:2165 N_GEN 2079 КОМАНДА 05 015 0006  ИЛИ   6(М5)
// GENERATED/FROM-LST osa.lst:2166 N_GEN 2080 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000624000006
    emit_word(W_1041, f);
    // --- WORD 1042 @ 042022 ---
// GENERATED/FROM-LST osa.lst:2167 N_GEN 2081 КОМАНДА 03 010 3156 43156 СЧ ТПАУК
// GENERATED/FROM-LST osa.lst:2168 N_GEN 2082 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315624000003
    emit_word(W_1042, f);
    // --- WORD 1043 @ 042023 ---
// GENERATED/FROM-LST osa.lst:2169 N_GEN 2083 КОМАНДА 00 010 0110  СЧ    Е43
// GENERATED/FROM-LST osa.lst:2170 N_GEN 2084 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011024000000
    emit_word(W_1043, f);
    // --- WORD 1044 @ 042024 ---
// GENERATED/FROM-LST osa.lst:2171 N_GEN 2085 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:2172 N_GEN 2086 КОМАНДА 03 000 0033 40033 ЗП
// D40033
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000033
    emit_word(W_1044, f);
    // --- WORD 1045 @ 042025 ---
// GENERATED/FROM-LST osa.lst:2173 N_GEN 2087 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2174 N_GEN 2088 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331500110156
    emit_word(W_1045, f);
    // --- WORD 1046 @ 042026 ---
// GENERATED/FROM-LST osa.lst:2175 N_GEN 2089 КОМАНДА 03 27 02073 42073 ПЕ
// G42073
// GENERATED/FROM-LST osa.lst:2176 N_GEN 2090 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670207314103315
    emit_word(W_1046, f);
    // --- WORD 1047 @ 042027 ---
// GENERATED/FROM-LST osa.lst:2177 N_GEN 2091 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST osa.lst:2178 N_GEN 2092 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015500360074
    emit_word(W_1047, f);
    // --- WORD 1048 @ 042030 ---
// GENERATED/FROM-LST osa.lst:2179 N_GEN 2093 КОМАНДА 03 000 0033 40033 ЗП
// D40033
// GENERATED/FROM-LST osa.lst:2180 N_GEN 2094 КОМАНДА 03 26 02034 42034 ПО
// G42034
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003316602034
    emit_word(W_1048, f);
    // --- WORD 1049 @ 042031 ---
// GENERATED/FROM-LST osa.lst:2181 N_GEN 2095 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2182 N_GEN 2096 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410331500110513
    emit_word(W_1049, f);
    // --- WORD 1050 @ 042032 ---
// GENERATED/FROM-LST osa.lst:2183 N_GEN 2097 КОМАНДА 05 013 0006  СЛЦ   6(М5)
// GENERATED/FROM-LST osa.lst:2184 N_GEN 2098 КОМАНДА 05 000 0006  ЗП    6(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2413000624000006
    emit_word(W_1050, f);
    // --- WORD 1051 @ 042033 ---
// GENERATED/FROM-LST osa.lst:2185 N_GEN 2099 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST osa.lst:2186 N_GEN 2100 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011224000000
    emit_word(W_1051, f);
    // === SECTION: G42034 ===
    // --- WORD 1052 @ 042034 ---
// GENERATED/FROM-LST osa.lst:2187 N_GEN 2101 КОМАНДА 03 010 3315 43315 G42034
// СЧ D43315
// GENERATED/FROM-LST osa.lst:2188 N_GEN 2102 КОМАНДА 00 011 0141  И     Е18
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331500110141
    emit_word(W_1052, f);
    // --- WORD 1053 @ 042035 ---
// GENERATED/FROM-LST osa.lst:2189 N_GEN 2103 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST osa.lst:2190 N_GEN 2104 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012100400006
    emit_word(W_1053, f);
    // --- WORD 1054 @ 042036 ---
// GENERATED/FROM-LST osa.lst:2191 N_GEN 2105 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2192 N_GEN 2106 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331500110147
    emit_word(W_1054, f);
    // --- WORD 1055 @ 042037 ---
// GENERATED/FROM-LST osa.lst:2193 N_GEN 2107 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST osa.lst:2194 N_GEN 2108 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007314000032
    emit_word(W_1055, f);
    // --- WORD 1056 @ 042040 ---
// GENERATED/FROM-LST osa.lst:2195 N_GEN 2109 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2196 N_GEN 2110 КОМАНДА 03 020 3215 43215 СБР
// D43215
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331514203215
    emit_word(W_1056, f);
    // --- WORD 1057 @ 042041 ---
// GENERATED/FROM-LST osa.lst:2197 N_GEN 2111 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST osa.lst:2198 N_GEN 2112 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014014150032
    emit_word(W_1057, f);
    // === SECTION: G42042 ===
    // --- WORD 1058 @ 042042 ---
// GENERATED/FROM-LST osa.lst:2199 N_GEN 2113 КОМАНДА 05 000 0001 G42042 ЗП
// 1(М5)
// GENERATED/FROM-LST osa.lst:2200 N_GEN 2114 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000100360110
    emit_word(W_1058, f);
    // --- WORD 1059 @ 042043 ---
// GENERATED/FROM-LST osa.lst:2201 N_GEN 2115 КОМАНДА 03 22 03212 43212 МОДА
// D43212
// GENERATED/FROM-LST osa.lst:2202 N_GEN 2116 КОМАНДА 06 015 0000  ИЛИ   (М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620321230150000
    emit_word(W_1059, f);
    // --- WORD 1060 @ 042044 ---
// GENERATED/FROM-LST osa.lst:2203 N_GEN 2117 КОМАНДА 03 015 0033 40033 ИЛИ
// D40033
// GENERATED/FROM-LST osa.lst:2204 N_GEN 2118 КОМАНДА 05 000 0004  ЗП    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003324000004
    emit_word(W_1060, f);
    // --- WORD 1061 @ 042045 ---
// GENERATED/FROM-LST osa.lst:2205 N_GEN 2119 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST osa.lst:2206 N_GEN 2120 КОМАНДА 03 000 0032 40032 ЗП
// D40032
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004714000032
    emit_word(W_1061, f);
    // --- WORD 1062 @ 042046 ---
// GENERATED/FROM-LST osa.lst:2207 N_GEN 2121 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST osa.lst:2208 N_GEN 2122 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410331500360152
    emit_word(W_1062, f);
    // --- WORD 1063 @ 042047 ---
// GENERATED/FROM-LST osa.lst:2209 N_GEN 2123 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST osa.lst:2210 N_GEN 2124 КОМАНДА 10 23 0000 МОД ТУС-1(М10)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001042302122
    emit_word(W_1063, f);
    // --- WORD 1064 @ 042050 ---
// GENERATED/FROM-LST osa.lst:2211 N_GEN 2125 КОМАНДА 00 010 0011  СЧ    9
// GENERATED/FROM-LST osa.lst:2212 N_GEN 2126 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010001100360040
    emit_word(W_1064, f);
    // --- WORD 1065 @ 042051 ---
// GENERATED/FROM-LST osa.lst:2213 N_GEN 2127 КОМАНДА 03 015 0032 40032 ИЛИ
// D40032
// GENERATED/FROM-LST osa.lst:2214 N_GEN 2128 КОМАНДА 10 23 0000 МОД ТУС-1(М10)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415003242302122
    emit_word(W_1065, f);
    // --- WORD 1066 @ 042052 ---
// GENERATED/FROM-LST osa.lst:2215 N_GEN 2129 КОМАНДА 00 000 0011  ЗП    9
// GENERATED/FROM-LST osa.lst:2216 N_GEN 2130 КОМАНДА 13 31 42535 ПВ G42535(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000001157142535
    emit_word(W_1066, f);
    // === SECTION: G42053 ===
    // --- WORD 1067 @ 042053 ---
// GENERATED/FROM-LST osa.lst:2217 N_GEN 2131 КОМАНДА 03 22 02077 42077 G42053
// МОДА G42077
// GENERATED/FROM-LST osa.lst:2218 N_GEN 2132 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620207777100000
    emit_word(W_1067, f);
    // --- WORD 1068 @ 042054 ---
// GENERATED/FROM-LST osa.lst:2219 N_GEN 2133 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST osa.lst:2220 N_GEN 2134 КОМАНДА 05 010 0004  СЧ    4(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000424100004
    emit_word(W_1068, f);
    // --- WORD 1069 @ 042055 ---
// GENERATED/FROM-LST osa.lst:2221 N_GEN 2135 КОМАНДА 03 011 0047 40047 И D40047
// GENERATED/FROM-LST osa.lst:2222 N_GEN 2136 КОМАНДА 04 000 0003  ЗП    3(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411004720000003
    emit_word(W_1069, f);
    // --- WORD 1070 @ 042056 ---
// GENERATED/FROM-LST osa.lst:2223 N_GEN 2137 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST osa.lst:2226 N_GEN 2138 КОМАНДА 04 000 0001  ЗП    1(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000120000001
    emit_word(W_1070, f);
    // --- WORD 1071 @ 042057 ---
// GENERATED/FROM-LST osa.lst:2227 N_GEN 2139 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:2228 N_GEN 2140 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/N2 R: +ДИСП70/Е48П9=001415 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000200111415
    emit_word(W_1071, f);
    // --- WORD 1072 @ 042060 ---
// GENERATED/FROM-LST osa.lst:2229 N_GEN 2141 КОМАНДА 00 015 0000  ИЛИ   П60
// GENERATED/FROM-LST osa.lst:2230 N_GEN 2142 КОМАНДА 04 000 0002  ЗП    2(М4)
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015053120000002
    emit_word(W_1072, f);
    // --- WORD 1073 @ 042061 ---
// GENERATED/FROM-LST osa.lst:2231 N_GEN 2143 КОМАНДА 04 044 0005  УИИ   М5(М4)
// GENERATED/FROM-LST osa.lst:2232 N_GEN 2144 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000502402003
    emit_word(W_1073, f);
    // --- WORD 1074 @ 042062 ---
// GENERATED/FROM-LST osa.lst:2233 N_GEN 2145 КОМАНДА 00 013 0103  СЛЦ   Е48
// GENERATED/FROM-LST osa.lst:2234 N_GEN 2146 КОМАНДА 03 26 02070 42070 ПО
// G42070
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013010316602070
    emit_word(W_1074, f);
    // --- WORD 1075 @ 042063 ---
// GENERATED/FROM-LST osa.lst:2235 N_GEN 2147 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST osa.lst:2236 N_GEN 2148 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010300360152
    emit_word(W_1075, f);
    // --- WORD 1076 @ 042064 ---
// GENERATED/FROM-LST osa.lst:2237 N_GEN 2149 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST osa.lst:2238 N_GEN 2150 КОМАНДА 03 010 3315 43315 СЧ
// D43315
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000214103315
    emit_word(W_1076, f);
    // --- WORD 1077 @ 042065 ---
// GENERATED/FROM-LST osa.lst:2239 N_GEN 2151 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST osa.lst:2240 N_GEN 2152 КОМАНДА 03 27 02070 42070 ПЕ
// G42070
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013716702070
    emit_word(W_1077, f);
    // --- WORD 1078 @ 042066 ---
// GENERATED/FROM-LST osa.lst:2241 N_GEN 2153 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/FROM-LST osa.lst:2242 N_GEN 2154 КОМАНДА 02 015 0102 ИЛИ Е48-1(М2)
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044410150102
    emit_word(W_1078, f);
    // --- WORD 1079 @ 042067 ---
// GENERATED/FROM-LST osa.lst:2243 N_GEN 2155 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044402200000
    emit_word(W_1079, f);
    // === SECTION: G42070 ===
    // --- WORD 1080 @ 042070 ---
// GENERATED/FROM-LST osa.lst:2245 N_GEN 2156 КОМАНДА 02 24 00001 G42070 УИА
// 1(М2)
// GENERATED/FROM-LST osa.lst:2246 N_GEN 2157 КОМАНДА 10 044 0016 УИИ М16(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000140440016
    emit_word(W_1080, f);
    // --- WORD 1081 @ 042071 ---
// GENERATED/FROM-LST osa.lst:2247 N_GEN 2158 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:2248 N_GEN 2159 КОМАНДА 03 000 3217 43217 ЗП
// D43217
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003217
    emit_word(W_1081, f);
    // --- WORD 1082 @ 042072 ---
// GENERATED/FROM-LST osa.lst:2249 N_GEN 2160 КОМАНДА 13 24 0000 УИА АСБОЙБ(М13)
// GENERATED/FROM-LST osa.lst:2250 N_GEN 2161 КОМАНДА 03 30 01753 41753 ПБ
// G41753
// GENERATED/N2 L: +ДИСП70/АСБОЙБ=001773 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640177317001753
    emit_word(W_1082, f);
    // === SECTION: G42073 ===
    // --- WORD 1083 @ 042073 ---
// GENERATED/FROM-LST osa.lst:2251 N_GEN 2162 КОМАНДА 00 010 0000  G42073 СЧ
// GENERATED/FROM-LST osa.lst:2252 N_GEN 2163 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_1083, f);
    // --- WORD 1084 @ 042074 ---
// GENERATED/FROM-LST osa.lst:2253 N_GEN 2164 КОМАНДА 06 24 00002  УИА   2(М6)
// GENERATED/FROM-LST osa.lst:2254 N_GEN 2165 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000200100162
    emit_word(W_1084, f);
    // --- WORD 1085 @ 042075 ---
// GENERATED/FROM-LST osa.lst:2255 N_GEN 2166 КОМАНДА 03 30 02042 42042 ПБ
// G42042
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700204202200000
    emit_word(W_1085, f);
    // === SECTION: G42076 ===
    // --- WORD 1086 @ 042076 ---
// GENERATED/FROM-LST osa.lst:2257 N_GEN 2167 КОМАНДА 02 24 00050 G42076 УИА
// ’50’(М2)
// GENERATED/FROM-LST osa.lst:2258 N_GEN 2168 КОМАНДА 03 30 00240 40240 ПБ
// G40240
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240005017000240
    emit_word(W_1086, f);
    // === SECTION: G42077 ===
    // --- WORD 1087 @ 042077 ---
// GENERATED/FROM-LST osa.lst:2259 N_GEN 2169 КОМАНДА 00 24 02003 G42077 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:2260 N_GEN 2170 КОМАНДА 03 010 0045 40045 СЧ
// D40045
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100045
    emit_word(W_1087, f);
    // --- WORD 1088 @ 042100 ---
// GENERATED/FROM-LST osa.lst:2261 N_GEN 2171 КОМАНДА 03 26 02105 42105 ПО
// G42105
// GENERATED/FROM-LST osa.lst:2262 N_GEN 2172 КОМАНДА 03 010 0045 40045 СЧ
// D40045
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660210514100045
    emit_word(W_1088, f);
    // --- WORD 1089 @ 042101 ---
// GENERATED/FROM-LST osa.lst:2263 N_GEN 2173 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:2264 N_GEN 2174 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_1089, f);
    // --- WORD 1090 @ 042102 ---
// GENERATED/FROM-LST osa.lst:2265 N_GEN 2175 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST osa.lst:2266 N_GEN 2176 КОМАНДА 03 012 0045 40045 НТЖ
// D40045
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010214120045
    emit_word(W_1090, f);
    // --- WORD 1091 @ 042103 ---
// GENERATED/FROM-LST osa.lst:2267 N_GEN 2177 КОМАНДА 03 000 0045 40045 ЗП
// D40045
// GENERATED/FROM-LST osa.lst:2268 N_GEN 2178 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004500420015
    emit_word(W_1091, f);
    // --- WORD 1092 @ 042104 ---
// GENERATED/FROM-LST osa.lst:2269 N_GEN 2179 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST osa.lst:2270 N_GEN 2180 КОМАНДА 03 30 02220 42220 ПБ
// G42220
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007517002220
    emit_word(W_1092, f);
    // === SECTION: G42105 ===
    // --- WORD 1093 @ 042105 ---
// GENERATED/FROM-LST osa.lst:2271 N_GEN 2181 КОМАНДА 00 010 0000 G42105 СЧ ГУС
// GENERATED/FROM-LST osa.lst:2272 N_GEN 2182 КОМАНДА 00+01200031 НТЖ ТУС-1+’31’
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047400122153
    emit_word(W_1093, f);
    // --- WORD 1094 @ 042106 ---
// GENERATED/FROM-LST osa.lst:2273 N_GEN 2183 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/FROM-LST osa.lst:2274 N_GEN 2184 КОМАНДА 03 27 02114 42114 ПЕ
// G42114
// GENERATED/N2 L: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111213516702114
    emit_word(W_1094, f);
    // --- WORD 1095 @ 042107 ---
// GENERATED/FROM-LST osa.lst:2275 N_GEN 2185 КОМАНДА 03 23 00031 40031 МОД
// D40031
// GENERATED/FROM-LST osa.lst:2276 N_GEN 2186 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630003100100102
    emit_word(W_1095, f);
    // --- WORD 1096 @ 042110 ---
// GENERATED/FROM-LST osa.lst:2277 N_GEN 2187 КОМАНДА 03 015 3071 43071 ИЛИ
// D43071
// GENERATED/FROM-LST osa.lst:2278 N_GEN 2188 КОМАНДА 03 000 3071 43071 ЗП
// D43071
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415307114003071
    emit_word(W_1096, f);
    // --- WORD 1097 @ 042111 ---
// GENERATED/FROM-LST osa.lst:2279 N_GEN 2189 КОМАНДА 03 22 01014 41014 МОДА
// G41014
// GENERATED/FROM-LST osa.lst:2280 N_GEN 2190 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620101473100000
    emit_word(W_1097, f);
    // --- WORD 1098 @ 042112 ---
// GENERATED/FROM-LST osa.lst:2281 N_GEN 2191 КОМАНДА 04 24 00117  УИА   Е36(М4)
// GENERATED/FROM-LST osa.lst:2282 N_GEN 2192 КОМАНДА 02 24 00050 УИА ’50’(М2)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011712400050
    emit_word(W_1098, f);
    // --- WORD 1099 @ 042113 ---
// GENERATED/FROM-LST osa.lst:2283 N_GEN 2193 КОМАНДА 03 30 00240 40240 ПБ
// G40240
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700024002200000
    emit_word(W_1099, f);
    // === SECTION: G42114 ===
    // --- WORD 1100 @ 042114 ---
// GENERATED/FROM-LST osa.lst:2285 N_GEN 2194 КОМАНДА 03 044 0016 G42114 УИИ
// М16(М3)
// GENERATED/FROM-LST osa.lst:2286 N_GEN 2195 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001600420017
    emit_word(W_1100, f);
    // --- WORD 1101 @ 042115 ---
// GENERATED/FROM-LST osa.lst:2287 N_GEN 2196 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST osa.lst:2288 N_GEN 2197 КОМАНДА 00 010 0117  СЧ    Е36
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000222000100117
    emit_word(W_1101, f);
    // --- WORD 1102 @ 042116 ---
// GENERATED/FROM-LST osa.lst:2291 N_GEN 2198 КОМАНДА 03 22 02577 42577 МОДА
// G42577
// GENERATED/FROM-LST osa.lst:2292 N_GEN 2199 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620257767100000
    emit_word(W_1102, f);
    // --- WORD 1103 @ 042117 ---
// GENERATED/FROM-LST osa.lst:2293 N_GEN 2200 КОМАНДА 00 010 0124  СЧ    Е31
// GENERATED/FROM-LST osa.lst:2294 N_GEN 2201 КОМАНДА 03 000 3067 43067 ЗП
// D43067
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012414003067
    emit_word(W_1103, f);
    // --- WORD 1104 @ 042120 ---
// GENERATED/FROM-LST osa.lst:2295 N_GEN 2202 КОМАНДА 03 22 02077 42077 МОДА
// G42077
// GENERATED/FROM-LST osa.lst:2296 N_GEN 2203 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620207766400000
    emit_word(W_1104, f);
    // === SECTION: G42121 ===
    // --- WORD 1105 @ 042121 ---
// GENERATED/FROM-LST osa.lst:2297 N_GEN 2204 КОМАНДА 15 044 0033 G42121 УИИ
// М33(М15)
// GENERATED/FROM-LST osa.lst:2298 N_GEN 2205 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6444003300103267
    emit_word(W_1105, f);
    // --- WORD 1106 @ 042122 ---
// GENERATED/FROM-LST osa.lst:2299 N_GEN 2206 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/FROM-LST osa.lst:2300 N_GEN 2207 КОМАНДА 00 030 0077  СЧРЖ  ’77’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040002700300077
    emit_word(W_1106, f);
    // --- WORD 1107 @ 042123 ---
// GENERATED/FROM-LST osa.lst:2301 N_GEN 2208 КОМАНДА 00 000 0000  ЗП    РК
// GENERATED/FROM-LST osa.lst:2302 N_GEN 2209 КОМАНДА 15 24 0000 УИА БПУ(М15)
// GENERATED/N2 L: +ДИСП70/РК=002214 +extra 00000
// GENERATED/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221466404201
    emit_word(W_1107, f);
    // --- WORD 1108 @ 042124 ---
// GENERATED/FROM-LST osa.lst:2303 N_GEN 2210 КОМАНДА 00 30 0000 ПБ ТВ16 УХОД В
// ДИСП70
// GENERATED/N2 L: +ДИСП70/ТВ16=004504 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300450402200000
    emit_word(W_1108, f);
    // === SECTION: G42125 ===
    // --- WORD 1109 @ 042125 ---
// GENERATED/FROM-LST osa.lst:2306 N_GEN 2212 КОМАНДА 17 24 40210 G42125 УИА
// G40210(М17)
// GENERATED/FROM-LST osa.lst:2307 N_GEN 2213 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7644021000420012
    emit_word(W_1109, f);
    // === SECTION: ЧИТПЛ ===
    // --- WORD 1110 @ 042126 ---
// GENERATED/FROM-LST osa.lst:2308 N_GEN 2214 КОМАНДА 00 24 02003 ЧИТПЛ УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:2309 N_GEN 2215 КОМАНДА 03 000 3253 43253 ЗП
// D43253
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314003253
    emit_word(W_1110, f);
    // --- WORD 1111 @ 042127 ---
// GENERATED/FROM-LST osa.lst:2310 N_GEN 2216 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST osa.lst:2311 N_GEN 2217 КОМАНДА 03 27 02150 42150 ПЕ
// G42150
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014316702150
    emit_word(W_1111, f);
    // --- WORD 1112 @ 042130 ---
// GENERATED/FROM-LST osa.lst:2312 N_GEN 2218 КОМАНДА 03 010 3253 43253 СЧ
// D43253
// GENERATED/FROM-LST osa.lst:2313 N_GEN 2219 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410325300110516
    emit_word(W_1112, f);
    // --- WORD 1113 @ 042131 ---
// GENERATED/FROM-LST osa.lst:2314 N_GEN 2220 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST osa.lst:2315 N_GEN 2221 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300400015
    emit_word(W_1113, f);
    // --- WORD 1114 @ 042132 ---
// GENERATED/FROM-LST osa.lst:2316 N_GEN 2222 КОМАНДА 03 010 0045 40045 СЧ
// D40045
// GENERATED/FROM-LST osa.lst:2317 N_GEN 2223 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004564150102
    emit_word(W_1114, f);
    // --- WORD 1115 @ 042133 ---
// GENERATED/FROM-LST osa.lst:2318 N_GEN 2224 КОМАНДА 03 000 0045 40045 ЗП
// D40045
// GENERATED/FROM-LST osa.lst:2319 N_GEN 2225 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004572400000
    emit_word(W_1115, f);
    // === SECTION: G42134 ===
    // --- WORD 1116 @ 042134 ---
// GENERATED/FROM-LST osa.lst:2320 N_GEN 2226 КОМАНДА 03 045 0016 G42134 СЛИ
// М16(М3)
// GENERATED/FROM-LST osa.lst:2321 N_GEN 2227 КОМАНДА 16 010 3071 СЧ ’3071’(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001670103071
    emit_word(W_1116, f);
    // --- WORD 1117 @ 042135 ---
// GENERATED/FROM-LST osa.lst:2322 N_GEN 2228 КОМАНДА 03 27 02141 42141 ПЕ
// G42141
// GENERATED/FROM-LST osa.lst:2323 N_GEN 2229 КОМАНДА 16 010 3067 СЧ ’3067’(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670214170103067
    emit_word(W_1117, f);
    // --- WORD 1118 @ 042136 ---
// GENERATED/FROM-LST osa.lst:2324 N_GEN 2230 КОМАНДА 03 26 02147 42147 ПО
// G42147
// GENERATED/FROM-LST osa.lst:2325 N_GEN 2231 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1660214700150444
    emit_word(W_1118, f);
    // --- WORD 1119 @ 042137 ---
// GENERATED/FROM-LST osa.lst:2326 N_GEN 2232 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST osa.lst:2327 N_GEN 2233 КОМАНДА 00 010 0000  СЧ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044400100000
    emit_word(W_1119, f);
    // --- WORD 1120 @ 042140 ---
// GENERATED/FROM-LST osa.lst:2328 N_GEN 2234 КОМАНДА 16 000 3067 ЗП ’3067’(М16)
// GENERATED/FROM-LST osa.lst:2329 N_GEN 2235 КОМАНДА 03 30 02147 42147 ПБ
// G42147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000306717002147
    emit_word(W_1120, f);
    // === SECTION: G42141 ===
    // --- WORD 1121 @ 042141 ---
// GENERATED/FROM-LST osa.lst:2330 N_GEN 2236 КОМАНДА 00 023 0000  G42141 НЕД
// GENERATED/FROM-LST osa.lst:2331 N_GEN 2237 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_1121, f);
    // --- WORD 1122 @ 042142 ---
// GENERATED/FROM-LST osa.lst:2332 N_GEN 2238 КОМАНДА 03 010 0030 40030 СЧ
// D40030
// GENERATED/FROM-LST osa.lst:2333 N_GEN 2239 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003064150102
    emit_word(W_1122, f);
    // --- WORD 1123 @ 042143 ---
// GENERATED/FROM-LST osa.lst:2334 N_GEN 2240 КОМАНДА 03 000 0030 40030 ЗП
// D40030
// GENERATED/FROM-LST osa.lst:2335 N_GEN 2241 КОМАНДА 16 010 3071 СЧ ’3071’(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003070103071
    emit_word(W_1123, f);
    // --- WORD 1124 @ 042144 ---
// GENERATED/FROM-LST osa.lst:2336 N_GEN 2242 КОМАНДА 15 012 0102 НТЖ Е48-1(М15)
// GENERATED/FROM-LST osa.lst:2337 N_GEN 2243 КОМАНДА 16 000 3071 ЗП ’3071’(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412010270003071
    emit_word(W_1124, f);
    // --- WORD 1125 @ 042145 ---
// GENERATED/FROM-LST osa.lst:2338 N_GEN 2244 КОМАНДА 03 010 0046 40046 СЧ
// D40046
// GENERATED/FROM-LST osa.lst:2339 N_GEN 2245 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004664150102
    emit_word(W_1125, f);
    // --- WORD 1126 @ 042146 ---
// GENERATED/FROM-LST osa.lst:2340 N_GEN 2246 КОМАНДА 03 000 0046 40046 ЗП
// D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004602200000
    emit_word(W_1126, f);
    // === SECTION: G42147 ===
    // --- WORD 1127 @ 042147 ---
// GENERATED/FROM-LST osa.lst:2342 N_GEN 2247 КОМАНДА 00 24 00003 G42147 УИА ’3’
// GENERATED/FROM-LST osa.lst:2343 N_GEN 2248 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000377000000
    emit_word(W_1127, f);
    // === SECTION: G42150 ===
    // --- WORD 1128 @ 042150 ---
// GENERATED/FROM-LST osa.lst:2344 N_GEN 2249 КОМАНДА 00 042 0001 G42150 СЧИ М1
// GENERATED/FROM-LST osa.lst:2345 N_GEN 2250 КОМАНДА 03 000 3245 43245 ЗП
// D43245
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000114003245
    emit_word(W_1128, f);
    // --- WORD 1129 @ 042151 ---
// GENERATED/FROM-LST osa.lst:2346 N_GEN 2251 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST osa.lst:2347 N_GEN 2252 КОМАНДА 03 000 3246 43246 ЗП
// D43246
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001114003246
    emit_word(W_1129, f);
    // --- WORD 1130 @ 042152 ---
// GENERATED/FROM-LST osa.lst:2348 N_GEN 2253 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST osa.lst:2349 N_GEN 2254 КОМАНДА 03 000 3247 43247 ЗП
// D43247
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001714003247
    emit_word(W_1130, f);
    // --- WORD 1131 @ 042153 ---
// GENERATED/FROM-LST osa.lst:2350 N_GEN 2255 КОМАНДА 03 22 02156 42156 МОДА
// G42156
// GENERATED/FROM-LST osa.lst:2351 N_GEN 2256 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620215606400000
    emit_word(W_1131, f);
    // === SECTION: G42154 ===
    // --- WORD 1132 @ 042154 ---
// GENERATED/FROM-LST osa.lst:2352 N_GEN 2257 КОМАНДА 00 010 0130 G42154 СЧ Е27
// GENERATED/FROM-LST osa.lst:2353 N_GEN 2258 КОМАНДА 03 000 3077 43077 ЗП
// D43077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010013014003077
    emit_word(W_1132, f);
    // --- WORD 1133 @ 042155 ---
// GENERATED/FROM-LST osa.lst:2356 N_GEN 2259 КОМАНДА 03 30 00267 40267 ПБ
// G40267
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700026702200000
    emit_word(W_1133, f);
    // === SECTION: G42156 ===
    // --- WORD 1134 @ 042156 ---
// GENERATED/FROM-LST osa.lst:2358 N_GEN 2260 КОМАНДА 03 22 02200 42200 G42156
// МОДА G42200
// GENERATED/FROM-LST osa.lst:2359 N_GEN 2261 КОМАНДА 01 24 00000  УИА   0(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620220006400000
    emit_word(W_1134, f);
    // --- WORD 1135 @ 042157 ---
// GENERATED/FROM-LST osa.lst:2360 N_GEN 2262 КОМАНДА 03 010 3253 43253 СЧ
// D43253
// GENERATED/FROM-LST osa.lst:2361 N_GEN 2263 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325300400016
    emit_word(W_1135, f);
    // --- WORD 1136 @ 042160 ---
// GENERATED/FROM-LST osa.lst:2362 N_GEN 2264 КОМАНДА 11 045 0016 СЛИ М16(М11)
// GENERATED/FROM-LST osa.lst:2363 N_GEN 2265 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001670100000
    emit_word(W_1136, f);
    // --- WORD 1137 @ 042161 ---
// GENERATED/FROM-LST osa.lst:2364 N_GEN 2266 КОМАНДА 00 011 0000  И     П777
// GENERATED/FROM-LST osa.lst:2365 N_GEN 2267 КОМАНДА 03 000 3101 43101 ЗП
// D43101
// GENERATED/N2 L: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051614003101
    emit_word(W_1137, f);
    // --- WORD 1138 @ 042162 ---
// GENERATED/FROM-LST osa.lst:2366 N_GEN 2268 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST osa.lst:2367 N_GEN 2269 КОМАНДА 03 011 3132 43132 И D43132
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000014113132
    emit_word(W_1138, f);
    // --- WORD 1139 @ 042163 ---
// GENERATED/FROM-LST osa.lst:2368 N_GEN 2270 КОМАНДА 03 000 3253 43253 ЗП
// D43253
// GENERATED/FROM-LST osa.lst:2369 N_GEN 2271 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325300360111
    emit_word(W_1139, f);
    // --- WORD 1140 @ 042164 ---
// GENERATED/FROM-LST osa.lst:2370 N_GEN 2272 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osa.lst:2371 N_GEN 2273 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500360111
    emit_word(W_1140, f);
    // --- WORD 1141 @ 042165 ---
// GENERATED/FROM-LST osa.lst:2372 N_GEN 2274 КОМАНДА 03 27 02206 42206 ПЕ
// G42206
// GENERATED/FROM-LST osa.lst:2373 N_GEN 2275 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670220644450015
    emit_word(W_1141, f);
    // === SECTION: G42166 ===
    // --- WORD 1142 @ 042166 ---
// GENERATED/FROM-LST osa.lst:2374 N_GEN 2276 КОМАНДА 15 010 0000 G42166 СЧ
// (М15)
// GENERATED/FROM-LST osa.lst:2375 N_GEN 2277 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000000360111
    emit_word(W_1142, f);
    // --- WORD 1143 @ 042167 ---
// GENERATED/FROM-LST osa.lst:2376 N_GEN 2278 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006702200000
    emit_word(W_1143, f);
    // === SECTION: G42170 ===
    // --- WORD 1144 @ 042170 ---
// GENERATED/FROM-LST osa.lst:2378 N_GEN 2279 КОМАНДА 03 015 3101 43101 G42170
// ИЛИ D43101
// GENERATED/FROM-LST osa.lst:2379 N_GEN 2280 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415310164000000
    emit_word(W_1144, f);
    // === SECTION: G42171 ===
    // --- WORD 1145 @ 042171 ---
// GENERATED/FROM-LST osa.lst:2380 N_GEN 2281 КОМАНДА 03 010 3101 43101 G42171
// СЧ D43101
// GENERATED/FROM-LST osa.lst:2381 N_GEN 2282 КОМАНДА 03 26 02176 42176 ПО
// G42176
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310116602176
    emit_word(W_1145, f);
    // --- WORD 1146 @ 042172 ---
// GENERATED/FROM-LST osa.lst:2382 N_GEN 2283 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osa.lst:2383 N_GEN 2284 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001544450015
    emit_word(W_1146, f);
    // --- WORD 1147 @ 042173 ---
// GENERATED/FROM-LST osa.lst:2384 N_GEN 2285 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST osa.lst:2385 N_GEN 2286 КОМАНДА 03 012 3132 43132 НТЖ
// D43132
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016314123132
    emit_word(W_1147, f);
    // --- WORD 1148 @ 042174 ---
// GENERATED/FROM-LST osa.lst:2386 N_GEN 2287 КОМАНДА 15 011 0000  И     (М15)
// GENERATED/FROM-LST osa.lst:2387 N_GEN 2288 КОМАНДА 03 015 3253 43253 ИЛИ
// D43253
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6411000014153253
    emit_word(W_1148, f);
    // --- WORD 1149 @ 042175 ---
// GENERATED/FROM-LST osa.lst:2388 N_GEN 2289 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_1149, f);
    // === SECTION: G42176 ===
    // --- WORD 1150 @ 042176 ---
// GENERATED/FROM-LST osa.lst:2390 N_GEN 2290 КОМАНДА 00 010 0000  G42176 СЧ
// GENERATED/FROM-LST osa.lst:2391 N_GEN 2291 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000070000000
    emit_word(W_1150, f);
    // --- WORD 1151 @ 042177 ---
// GENERATED/FROM-LST osa.lst:2392 N_GEN 2292 КОМАНДА 16 000 0000 ЗП ТБЗН(М16)
// GENERATED/FROM-LST osa.lst:2393 N_GEN 2293 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/N2 L: +ДИСП70/ТБЗН=001000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000100007000000
    emit_word(W_1151, f);
    // === SECTION: G42200 ===
    // --- WORD 1152 @ 042200 ---
// GENERATED/FROM-LST osa.lst:2394 N_GEN 2294 КОМАНДА 03 22 00273 40273 G42200
// МОДА G40273
// GENERATED/FROM-LST osa.lst:2395 N_GEN 2295 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027307100000
    emit_word(W_1152, f);
    // --- WORD 1153 @ 042201 ---
// GENERATED/FROM-LST osa.lst:2396 N_GEN 2296 КОМАНДА 03 010 3077 43077 СЧ
// D43077
// GENERATED/FROM-LST osa.lst:2397 N_GEN 2297 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410307767104516
    emit_word(W_1153, f);
    // --- WORD 1154 @ 042202 ---
// GENERATED/FROM-LST osa.lst:2398 N_GEN 2298 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2399 N_GEN 2299 КОМАНДА 03 010 3245 43245 СЧ
// D43245
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314103245
    emit_word(W_1154, f);
    // --- WORD 1155 @ 042203 ---
// GENERATED/FROM-LST osa.lst:2400 N_GEN 2300 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST osa.lst:2401 N_GEN 2301 КОМАНДА 03 010 3246 43246 СЧ
// D43246
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000114103246
    emit_word(W_1155, f);
    // --- WORD 1156 @ 042204 ---
// GENERATED/FROM-LST osa.lst:2402 N_GEN 2302 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST osa.lst:2403 N_GEN 2303 КОМАНДА 03 23 03247 43247 МОД
// D43247
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001116303247
    emit_word(W_1156, f);
    // --- WORD 1157 @ 042205 ---
// GENERATED/FROM-LST osa.lst:2404 N_GEN 2304 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300000002200000
    emit_word(W_1157, f);
    // === SECTION: G42206 ===
    // --- WORD 1158 @ 042206 ---
// GENERATED/FROM-LST osa.lst:2406 N_GEN 2305 КОМАНДА 00 011 0161 G42206 И Е2
// GENERATED/FROM-LST osa.lst:2407 N_GEN 2306 КОМАНДА 03 27 02171 42171 ПЕ
// G42171
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016116702171
    emit_word(W_1158, f);
    // --- WORD 1159 @ 042207 ---
// GENERATED/FROM-LST osa.lst:2408 N_GEN 2307 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST osa.lst:2409 N_GEN 2308 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500110516
    emit_word(W_1159, f);
    // --- WORD 1160 @ 042210 ---
// GENERATED/FROM-LST osa.lst:2410 N_GEN 2309 КОМАНДА 03 013 3105 43105 СЛЦ
// D43105
// GENERATED/FROM-LST osa.lst:2411 N_GEN 2310 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413310500400015
    emit_word(W_1160, f);
    // --- WORD 1161 @ 042211 ---
// GENERATED/FROM-LST osa.lst:2412 N_GEN 2311 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST osa.lst:2413 N_GEN 2312 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410000000111414
    emit_word(W_1161, f);
    // --- WORD 1162 @ 042212 ---
// GENERATED/FROM-LST osa.lst:2414 N_GEN 2313 КОМАНДА 00 015 0143  ИЛИ   Е16
// GENERATED/FROM-LST osa.lst:2415 N_GEN 2314 КОМАНДА 03 30 02170 42170 ПБ
// G42170
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014317002170
    emit_word(W_1162, f);
    // === SECTION: G42213 ===
    // --- WORD 1163 @ 042213 ---
// GENERATED/FROM-LST osa.lst:2417 N_GEN 2316 КОМАНДА 03 010 3250 43250 G42213
// СЧ ШСВОБ6
// GENERATED/FROM-LST osa.lst:2418 N_GEN 2317 КОМАНДА 03 26 02221 42221 ПО
// G42221
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325016602221
    emit_word(W_1163, f);
    // --- WORD 1164 @ 042214 ---
// GENERATED/FROM-LST osa.lst:2421 N_GEN 2318 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:2422 N_GEN 2319 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_1164, f);
    // --- WORD 1165 @ 042215 ---
// GENERATED/FROM-LST osa.lst:2423 N_GEN 2320 КОМАНДА 15 010 0102 СЧ Е48-1(М15)
// GENERATED/FROM-LST osa.lst:2424 N_GEN 2321 КОМАНДА 03 012 3250 43250 НТЖ
// ШСВОБ6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410010214123250
    emit_word(W_1165, f);
    // --- WORD 1166 @ 042216 ---
// GENERATED/FROM-LST osa.lst:2425 N_GEN 2322 КОМАНДА 03 000 3250 43250 ЗП
// ШСВОБ6
// GENERATED/FROM-LST osa.lst:2426 N_GEN 2323 КОМАНДА 15 045 0015 СЛИ М15(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325064450015
    emit_word(W_1166, f);
    // --- WORD 1167 @ 042217 ---
// GENERATED/FROM-LST osa.lst:2427 N_GEN 2324 КОМАНДА 15 25 0000 СЛИА
// НОММЛ1(М15)
// GENERATED/FROM-LST osa.lst:2428 N_GEN 2325 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6650060600420015
    emit_word(W_1167, f);
    // === SECTION: G42220 ===
    // --- WORD 1168 @ 042220 ---
// GENERATED/FROM-LST osa.lst:2429 N_GEN 2326 КОМАНДА 03 013 3105 43105 G42220
// СЛЦ D43105
// GENERATED/FROM-LST osa.lst:2430 N_GEN 2327 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413310577000000
    emit_word(W_1168, f);
    // === SECTION: G42221 ===
    // --- WORD 1169 @ 042221 ---
// GENERATED/FROM-LST osa.lst:2431 N_GEN 2328 КОМАНДА 00 24 02003 G42221 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:2432 N_GEN 2329 КОМАНДА 03 010 0030 40030 СЧ
// D40030
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100030
    emit_word(W_1169, f);
    // --- WORD 1170 @ 042222 ---
// GENERATED/FROM-LST osa.lst:2433 N_GEN 2330 КОМАНДА 03 015 0031 40031 ИЛИ
// D40031
// GENERATED/FROM-LST osa.lst:2434 N_GEN 2331 КОМАНДА 03 000 3251 43251 ЗП
// D43251
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415003114003251
    emit_word(W_1170, f);
    // --- WORD 1171 @ 042223 ---
// GENERATED/FROM-LST osa.lst:2435 N_GEN 2332 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST osa.lst:2436 N_GEN 2333 КОМАНДА 03 000 3133 43133 ЗП
// D43133
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000114003133
    emit_word(W_1171, f);
    // --- WORD 1172 @ 042224 ---
// GENERATED/FROM-LST osa.lst:2437 N_GEN 2334 КОМАНДА 00 010 0107  СЧ    Е44
// GENERATED/FROM-LST osa.lst:2438 N_GEN 2335 КОМАНДА 03 000 0030 40030 ЗП
// D40030
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010714000030
    emit_word(W_1172, f);
    // --- WORD 1173 @ 042225 ---
// GENERATED/FROM-LST osa.lst:2439 N_GEN 2336 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2440 N_GEN 2337 КОМАНДА 03 30 00050 40050 ПБ
// G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000317000050
    emit_word(W_1173, f);
    // === SECTION: G42226 ===
    // --- WORD 1174 @ 042226 ---
// GENERATED/FROM-LST osa.lst:2441 N_GEN 2338 КОМАНДА 00 036 0101 G42226 СДА
// 64+1
// GENERATED/FROM-LST osa.lst:2442 N_GEN 2339 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010100110546
    emit_word(W_1174, f);
    // --- WORD 1175 @ 042227 ---
// GENERATED/FROM-LST osa.lst:2443 N_GEN 2340 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osa.lst:2444 N_GEN 2341 КОМАНДА 15 25 77475 СЛИА -195(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566577475
    emit_word(W_1175, f);
    // --- WORD 1176 @ 042230 ---
// GENERATED/FROM-LST osa.lst:2445 N_GEN 2342 КОМАНДА 03 010 3250 43250 СЧ
// ШСВОБ6
// GENERATED/FROM-LST osa.lst:2446 N_GEN 2343 КОМАНДА 15 015 0102 ИЛИ Е48-1(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325064150102
    emit_word(W_1176, f);
    // --- WORD 1177 @ 042231 ---
// GENERATED/FROM-LST osa.lst:2447 N_GEN 2344 КОМАНДА 03 000 3250 43250 ЗП
// ШСВОБ6
// GENERATED/FROM-LST osa.lst:2448 N_GEN 2345 КОМАНДА 03 010 3251 43251 СЧ
// D43251
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325014103251
    emit_word(W_1177, f);
    // --- WORD 1178 @ 042232 ---
// GENERATED/FROM-LST osa.lst:2449 N_GEN 2346 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST osa.lst:2450 N_GEN 2347 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7660000000110172
    emit_word(W_1178, f);
    // --- WORD 1179 @ 042233 ---
// GENERATED/FROM-LST osa.lst:2451 N_GEN 2348 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST osa.lst:2452 N_GEN 2349 КОМАНДА 03 012 3251 43251 НТЖ
// D43251
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001514123251
    emit_word(W_1179, f);
    // --- WORD 1180 @ 042234 ---
// GENERATED/FROM-LST osa.lst:2453 N_GEN 2350 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2454 N_GEN 2351 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300150107
    emit_word(W_1180, f);
    // --- WORD 1181 @ 042235 ---
// GENERATED/FROM-LST osa.lst:2455 N_GEN 2352 КОМАНДА 03 000 0030 40030 ЗП
// D40030
// GENERATED/FROM-LST osa.lst:2456 N_GEN 2353 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003000420015
    emit_word(W_1181, f);
    // --- WORD 1182 @ 042236 ---
// GENERATED/FROM-LST osa.lst:2457 N_GEN 2354 КОМАНДА 03 000 0031 40031 ЗП
// D40031
// GENERATED/FROM-LST osa.lst:2458 N_GEN 2355 КОМАНДА 03 010 3133 43133 СЧ
// D43133
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003114103133
    emit_word(W_1182, f);
    // --- WORD 1183 @ 042237 ---
// GENERATED/FROM-LST osa.lst:2459 N_GEN 2356 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST osa.lst:2460 N_GEN 2357 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000102400003
    emit_word(W_1183, f);
    // --- WORD 1184 @ 042240 ---
// GENERATED/FROM-LST osa.lst:2461 N_GEN 2358 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:2462 N_GEN 2359 КОМАНДА 03 000 3251 43251 ЗП
// D43251
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003251
    emit_word(W_1184, f);
    // --- WORD 1185 @ 042241 ---
// GENERATED/FROM-LST osa.lst:2463 N_GEN 2360 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST osa.lst:2464 N_GEN 2361 КОМАНДА 03 22 00057 40057 МОДА
// G40057
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777716200057
    emit_word(W_1185, f);
    // --- WORD 1186 @ 042242 ---
// GENERATED/FROM-LST osa.lst:2465 N_GEN 2362 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST osa.lst:2466 N_GEN 2363 КОМАНДА 03 30 01253 41253 ПБ
// G41253
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000017001253
    emit_word(W_1186, f);
    // === SECTION: ВЫЗНЕР ===
    // --- WORD 1187 @ 042243 ---
// GENERATED/FROM-LST osa.lst:2468 N_GEN 2365 КОМАНДА 00 010 0000  ВЫЗНЕР СЧ
// GENERATED/FROM-LST osa.lst:2469 N_GEN 2366 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_1187, f);
    // --- WORD 1188 @ 042244 ---
// GENERATED/FROM-LST osa.lst:2470 N_GEN 2367 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2471 N_GEN 2368 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_1188, f);
    // --- WORD 1189 @ 042245 ---
// GENERATED/FROM-LST osa.lst:2472 N_GEN 2369 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST osa.lst:2473 N_GEN 2370 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000200360076
    emit_word(W_1189, f);
    // --- WORD 1190 @ 042246 ---
// GENERATED/FROM-LST osa.lst:2474 N_GEN 2371 КОМАНДА 03 015 0042 40042 ИЛИ
// КУС720
// GENERATED/FROM-LST osa.lst:2475 N_GEN 2372 КОМАНДА 00 013 0000  СЛЦ   НОММЛ1
// GENERATED/N2 R: +ДИСП70/НОММЛ1=000606 +extra 30000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1415004200130606
    emit_word(W_1190, f);
    // --- WORD 1191 @ 042247 ---
// GENERATED/FROM-LST osa.lst:2476 N_GEN 2373 КОМАНДА 02 044 0016  УИИ   М16(М2)
// GENERATED/FROM-LST osa.lst:2477 N_GEN 2374 КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
// GENERATED/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1044001603005176
    emit_word(W_1191, f);
    // === SECTION: G42250 ===
    // --- WORD 1192 @ 042250 ---
// GENERATED/FROM-LST osa.lst:2479 N_GEN 2376 КОМАНДА 14 24 0000 G42250 УИА
// АСБОЙБ(М14)
// GENERATED/FROM-LST osa.lst:2480 N_GEN 2377 КОМАНДА 11 24 02250 УИА
// G42250-О(М11)
// GENERATED/N2 L: +ДИСП70/АСБОЙБ=001773 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240177346402250
    emit_word(W_1192, f);
    // --- WORD 1193 @ 042251 ---
// GENERATED/FROM-LST osa.lst:2481 N_GEN 2378 КОМАНДА 03 22 00103 40103 МОДА
// G40103
// GENERATED/FROM-LST osa.lst:2482 N_GEN 2379 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620010377100000
    emit_word(W_1193, f);
    // --- WORD 1194 @ 042252 ---
// GENERATED/FROM-LST osa.lst:2483 N_GEN 2380 КОМАНДА 03 045 0011  СЛИ   М11(М3)
// GENERATED/FROM-LST osa.lst:2486 N_GEN 2381 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001124100001
    emit_word(W_1194, f);
    // --- WORD 1195 @ 042253 ---
// GENERATED/FROM-LST osa.lst:2487 N_GEN 2382 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST osa.lst:2488 N_GEN 2383 КОМАНДА 03 26 02323 42323 ПО
// G42323
// GENERATED/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046416602323
    emit_word(W_1195, f);
    // === SECTION: G42254 ===
    // --- WORD 1196 @ 042254 ---
// GENERATED/FROM-LST osa.lst:2489 N_GEN 2384 КОМАНДА 16 24 77767 G42254 УИА
// -9(М16)
// GENERATED/FROM-LST osa.lst:2490 N_GEN 2385 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247776766400000
    emit_word(W_1196, f);
    // === SECTION: G42255 ===
    // --- WORD 1197 @ 042255 ---
// GENERATED/FROM-LST osa.lst:2491 N_GEN 2386 КОМАНДА 07 22 00000 G42255 МОДА
// (М7)
// GENERATED/FROM-LST osa.lst:2492 N_GEN 2387 КОМАНДА 16 010 0761 СЧ ’761’(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620000070100761
    emit_word(W_1197, f);
    // --- WORD 1198 @ 042256 ---
// GENERATED/FROM-LST osa.lst:2493 N_GEN 2388 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST osa.lst:2494 N_GEN 2389 КОМАНДА 03 27 02262 42262 ПЕ
// G42262
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016316702262
    emit_word(W_1198, f);
    // --- WORD 1199 @ 042257 ---
// GENERATED/FROM-LST osa.lst:2495 N_GEN 2390 КОМАНДА 15 25 00060  СЛИА  48(М15)
// GENERATED/FROM-LST osa.lst:2496 N_GEN 2391 КОМАНДА 16 37 42255 ЦИКЛ
// G42255(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650006073742255
    emit_word(W_1199, f);
    // --- WORD 1200 @ 042260 ---
// GENERATED/FROM-LST osa.lst:2497 N_GEN 2392 КОМАНДА 04 24 0000 УИА
// G10414-ОН(М4)
// GENERATED/FROM-LST osa.lst:2498 N_GEN 2393 КОМАНДА 03 30 02243 42243 ПБ
// ВЫЗНЕР
// GENERATED/N2 L: +ОСАНЕР/G10414=010414 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240041417002243
    emit_word(W_1200, f);
    // === SECTION: G42261 ===
    // --- WORD 1201 @ 042261 ---
// GENERATED/FROM-LST osa.lst:2499 N_GEN 2394 КОМАНДА 00 042 0014 G42261 СЧИ М14
// GENERATED/FROM-LST osa.lst:2500 N_GEN 2395 КОМАНДА 03 30 02331 42331 ПБ
// G42331
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001417002331
    emit_word(W_1201, f);
    // === SECTION: G42262 ===
    // --- WORD 1202 @ 042262 ---
// GENERATED/FROM-LST osa.lst:2501 N_GEN 2396 КОМАНДА 00 023 0160 G42262 НЕД Е3
// GENERATED/FROM-LST osa.lst:2502 N_GEN 2397 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023016000400014
    emit_word(W_1202, f);
    // --- WORD 1203 @ 042263 ---
// GENERATED/FROM-LST osa.lst:2503 N_GEN 2398 КОМАНДА 15 045 0014 СЛИ М14(М15)
// GENERATED/FROM-LST osa.lst:2504 N_GEN 2399 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001400420014
    emit_word(W_1203, f);
    // === SECTION: G42264 ===
    // --- WORD 1204 @ 042264 ---
// GENERATED/FROM-LST osa.lst:2505 N_GEN 2400 КОМАНДА 03 000 3100 43100 G42264
// ЗП D43100
// GENERATED/FROM-LST osa.lst:2506 N_GEN 2401 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400310000360050
    emit_word(W_1204, f);
    // --- WORD 1205 @ 042265 ---
// GENERATED/FROM-LST osa.lst:2507 N_GEN 2402 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST osa.lst:2508 N_GEN 2403 КОМАНДА 03 000 3077 43077 ЗП
// D43077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014114003077
    emit_word(W_1205, f);
    // --- WORD 1206 @ 042266 ---
// GENERATED/FROM-LST osa.lst:2509 N_GEN 2404 КОМАНДА 03 22 00505 40505 МОДА
// G40505
// GENERATED/FROM-LST osa.lst:2510 N_GEN 2405 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620050567100000
    emit_word(W_1206, f);
    // === SECTION: G42267 ===
    // --- WORD 1207 @ 042267 ---
// GENERATED/FROM-LST osa.lst:2511 N_GEN 2406 КОМАНДА 05 010 0002 G42267 СЧ
// 2(М5)
// GENERATED/FROM-LST osa.lst:2512 N_GEN 2407 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200110152
    emit_word(W_1207, f);
    // --- WORD 1208 @ 042270 ---
// GENERATED/FROM-LST osa.lst:2513 N_GEN 2408 КОМАНДА 03 26 02315 42315 ПО
// G42315
// GENERATED/FROM-LST osa.lst:2514 N_GEN 2409 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660231524100000
    emit_word(W_1208, f);
    // --- WORD 1209 @ 042271 ---
// GENERATED/FROM-LST osa.lst:2515 N_GEN 2410 КОМАНДА 00 011 0000  И     Е43Е42
// GENERATED/FROM-LST osa.lst:2516 N_GEN 2411 КОМАНДА 03 27 02315 42315 ПЕ
// G42315
// GENERATED/N2 L: +ДИСП70/Е43Е42=001412 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141216702315
    emit_word(W_1209, f);
    // --- WORD 1210 @ 042272 ---
// GENERATED/FROM-LST osa.lst:2517 N_GEN 2412 КОМАНДА 01 24 00400  УИА   256(М1)
// GENERATED/FROM-LST osa.lst:2518 N_GEN 2413 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640040024100000
    emit_word(W_1210, f);
    // --- WORD 1211 @ 042273 ---
// GENERATED/FROM-LST osa.lst:2519 N_GEN 2414 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST osa.lst:2520 N_GEN 2415 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014000110546
    emit_word(W_1211, f);
    // --- WORD 1212 @ 042274 ---
// GENERATED/FROM-LST osa.lst:2521 N_GEN 2416 КОМАНДА 03 26 02275 42275 ПО
// G42275
// GENERATED/FROM-LST osa.lst:2522 N_GEN 2417 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660227500400001
    emit_word(W_1212, f);
    // === SECTION: G42275 ===
    // --- WORD 1213 @ 042275 ---
// GENERATED/FROM-LST osa.lst:2523 N_GEN 2418 КОМАНДА 00 010 0000  G42275 СЧ
// GENERATED/FROM-LST osa.lst:2524 N_GEN 2419 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_1213, f);
    // --- WORD 1214 @ 042276 ---
// GENERATED/FROM-LST osa.lst:2525 N_GEN 2420 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2526 N_GEN 2421 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_1214, f);
    // --- WORD 1215 @ 042277 ---
// GENERATED/FROM-LST osa.lst:2527 N_GEN 2422 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST osa.lst:2528 N_GEN 2423 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001024100001
    emit_word(W_1215, f);
    // --- WORD 1216 @ 042300 ---
// GENERATED/FROM-LST osa.lst:2529 N_GEN 2424 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001602200000
    emit_word(W_1216, f);
    // === SECTION: G42301 ===
    // --- WORD 1217 @ 042301 ---
// GENERATED/FROM-LST osa.lst:2531 N_GEN 2425 КОМАНДА 16 010 0000 G42301 СЧ
// (М16)
// GENERATED/FROM-LST osa.lst:2532 N_GEN 2426 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000040000000
    emit_word(W_1217, f);
    // --- WORD 1218 @ 042302 ---
// GENERATED/FROM-LST osa.lst:2533 N_GEN 2427 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST osa.lst:2534 N_GEN 2428 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000142500001
    emit_word(W_1218, f);
    // --- WORD 1219 @ 042303 ---
// GENERATED/FROM-LST osa.lst:2535 N_GEN 2429 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST osa.lst:2536 N_GEN 2430 КОМАНДА 03 22 02301 42301 МОДА
// G42301
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657777716202301
    emit_word(W_1219, f);
    // --- WORD 1220 @ 042304 ---
// GENERATED/FROM-LST osa.lst:2537 N_GEN 2431 КОМАНДА 01 35 00000  ПИНО  (М1)
// GENERATED/FROM-LST osa.lst:2538 N_GEN 2432 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0750000024100002
    emit_word(W_1220, f);
    // --- WORD 1221 @ 042305 ---
// GENERATED/FROM-LST osa.lst:2539 N_GEN 2433 КОМАНДА 03 012 3137 43137 НТЖ
// D43137
// GENERATED/FROM-LST osa.lst:2540 N_GEN 2434 КОМАНДА 03 27 02310 42310 ПЕ
// G42310
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412313716702310
    emit_word(W_1221, f);
    // --- WORD 1222 @ 042306 ---
// GENERATED/FROM-LST osa.lst:2541 N_GEN 2435 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST osa.lst:2542 N_GEN 2436 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015224000002
    emit_word(W_1222, f);
    // --- WORD 1223 @ 042307 ---
// GENERATED/FROM-LST osa.lst:2543 N_GEN 2437 КОМАНДА 02 24 02310 УИА
// G42310-О(М2)
// GENERATED/FROM-LST osa.lst:2544 N_GEN 2438 КОМАНДА 03 30 01675 41675 ПБ
// G41675
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240231017001675
    emit_word(W_1223, f);
    // === SECTION: G42310 ===
    // --- WORD 1224 @ 042310 ---
// GENERATED/FROM-LST osa.lst:2546 N_GEN 2440 КОМАНДА 00 042 0010 G42310 СЧИ М10
// GENERATED/FROM-LST osa.lst:2547 N_GEN 2441 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001000110464
    emit_word(W_1224, f);
    // --- WORD 1225 @ 042311 ---
// GENERATED/FROM-LST osa.lst:2548 N_GEN 2442 КОМАНДА 03 22 00272 40272 МОДА
// G40272
// GENERATED/FROM-LST osa.lst:2551 N_GEN 2443 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027207100000
    emit_word(W_1225, f);
    // --- WORD 1226 @ 042312 ---
// GENERATED/FROM-LST osa.lst:2552 N_GEN 2444 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST osa.lst:2553 N_GEN 2445 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000360076
    emit_word(W_1226, f);
    // --- WORD 1227 @ 042313 ---
// GENERATED/FROM-LST osa.lst:2554 N_GEN 2446 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST osa.lst:2555 N_GEN 2447 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014067104516
    emit_word(W_1227, f);
    // --- WORD 1228 @ 042314 ---
// GENERATED/FROM-LST osa.lst:2556 N_GEN 2448 КОМАНДА 03 30 02321 42321 ПБ
// G42321
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700232102200000
    emit_word(W_1228, f);
    // === SECTION: G42315 ===
    // --- WORD 1229 @ 042315 ---
// GENERATED/FROM-LST osa.lst:2559 N_GEN 2450 КОМАНДА 05 010 0001 G42315 СЧ
// 1(М5)
// GENERATED/FROM-LST osa.lst:2560 N_GEN 2451 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410000100110464
    emit_word(W_1229, f);
    // --- WORD 1230 @ 042316 ---
// GENERATED/FROM-LST osa.lst:2561 N_GEN 2452 КОМАНДА 03 22 00272 40272 МОДА
// G40272
// GENERATED/FROM-LST osa.lst:2562 N_GEN 2453 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620027207100000
    emit_word(W_1230, f);
    // --- WORD 1231 @ 042317 ---
// GENERATED/FROM-LST osa.lst:2563 N_GEN 2454 КОМАНДА 05 010 0002  СЧ    2(М5)
// GENERATED/FROM-LST osa.lst:2564 N_GEN 2455 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000200110152
    emit_word(W_1231, f);
    // --- WORD 1232 @ 042320 ---
// GENERATED/FROM-LST osa.lst:2565 N_GEN 2456 КОМАНДА 03 26 02324 42324 ПО
// G42324
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660232402200000
    emit_word(W_1232, f);
    // === SECTION: G42321 ===
    // --- WORD 1233 @ 042321 ---
// GENERATED/FROM-LST osa.lst:2567 N_GEN 2457 КОМАНДА 00 042 0014 G42321 СЧИ М14
// GENERATED/FROM-LST osa.lst:2568 N_GEN 2458 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360050
    emit_word(W_1233, f);
    // --- WORD 1234 @ 042322 ---
// GENERATED/FROM-LST osa.lst:2569 N_GEN 2459 КОМАНДА 05 015 0001  ИЛИ   1(М5)
// GENERATED/FROM-LST osa.lst:2570 N_GEN 2460 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000124000001
    emit_word(W_1234, f);
    // === SECTION: G42323 ===
    // --- WORD 1235 @ 042323 ---
// GENERATED/FROM-LST osa.lst:2571 N_GEN 2461 КОМАНДА 01 24 00762 G42323 УИА
// ’762’(М1)
// GENERATED/FROM-LST osa.lst:2572 N_GEN 2462 КОМАНДА 03 30 00543 40543 ПБ
// G40543
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640076217000543
    emit_word(W_1235, f);
    // === SECTION: G42324 ===
    // --- WORD 1236 @ 042324 ---
// GENERATED/FROM-LST osa.lst:2574 N_GEN 2464 КОМАНДА 03 22 01114 41114 G42324
// МОДА G41114
// GENERATED/FROM-LST osa.lst:2575 N_GEN 2465 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620111407100000
    emit_word(W_1236, f);
    // === SECTION: G42325 ===
    // --- WORD 1237 @ 042325 ---
// GENERATED/FROM-LST osa.lst:2576 N_GEN 2466 КОМАНДА 01 24 00762 G42325 УИА
// ’762’(М1)
// GENERATED/FROM-LST osa.lst:2577 N_GEN 2467 КОМАНДА 05 010 0001  СЧ    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640076224100001
    emit_word(W_1237, f);
    // --- WORD 1238 @ 042326 ---
// GENERATED/FROM-LST osa.lst:2578 N_GEN 2468 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST osa.lst:2579 N_GEN 2469 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013024000001
    emit_word(W_1238, f);
    // --- WORD 1239 @ 042327 ---
// GENERATED/FROM-LST osa.lst:2580 N_GEN 2470 КОМАНДА 03 26 02261 42261 ПО
// G42261
// GENERATED/FROM-LST osa.lst:2581 N_GEN 2471 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660226100420014
    emit_word(W_1239, f);
    // --- WORD 1240 @ 042330 ---
// GENERATED/FROM-LST osa.lst:2582 N_GEN 2472 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST osa.lst:2583 N_GEN 2473 КОМАНДА 05 015 0001  ИЛИ   1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005024150001
    emit_word(W_1240, f);
    // === SECTION: G42331 ===
    // --- WORD 1241 @ 042331 ---
// GENERATED/FROM-LST osa.lst:2584 N_GEN 2474 КОМАНДА 05 000 0001 G42331 ЗП
// 1(М5)
// GENERATED/FROM-LST osa.lst:2585 N_GEN 2475 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2400000100110464
    emit_word(W_1241, f);
    // --- WORD 1242 @ 042332 ---
// GENERATED/FROM-LST osa.lst:2586 N_GEN 2476 КОМАНДА 03 27 02254 42254 ПЕ
// G42254
// GENERATED/FROM-LST osa.lst:2587 N_GEN 2477 КОМАНДА 03 30 00543 40543 ПБ
// G40543
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670225417000543
    emit_word(W_1242, f);
    // === SECTION: G42333 ===
    // --- WORD 1243 @ 042333 ---
// GENERATED/FROM-LST osa.lst:2588 N_GEN 2478 КОМАНДА 03 010 3100 43100 G42333
// СЧ D43100
// GENERATED/FROM-LST osa.lst:2589 N_GEN 2479 КОМАНДА 03 30 02264 42264 ПБ
// G42264
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410310017002264
    emit_word(W_1243, f);
    // === SECTION: НЕОТ6 ===
    // --- WORD 1244 @ 042334 ---
// GENERATED/FROM-LST osa.lst:2591 N_GEN 2481 КОМАНДА 04 24 0000 НЕОТ6 УИА
// G10002-ОН(М4)
// GENERATED/FROM-LST osa.lst:2592 N_GEN 2482 КОМАНДА 00+01000031 СЧ ТУС-1+’31’
// GENERATED/N2 L: +ОСАНЕР/G10002=010002 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240000200102153
    emit_word(W_1244, f);
    // --- WORD 1245 @ 042335 ---
// GENERATED/FROM-LST osa.lst:2593 N_GEN 2483 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST osa.lst:2594 N_GEN 2484 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000300420002
    emit_word(W_1245, f);
    // --- WORD 1246 @ 042336 ---
// GENERATED/FROM-LST osa.lst:2595 N_GEN 2485 КОМАНДА 03 000 3252 43252 ЗП
// D43252
// GENERATED/FROM-LST osa.lst:2596 N_GEN 2486 КОМАНДА 03 30 02243 42243 ПБ
// ВЫЗНЕР
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400325217002243
    emit_word(W_1246, f);
    // === SECTION: G42337 ===
    // --- WORD 1247 @ 042337 ---
// GENERATED/FROM-LST osa.lst:2598 N_GEN 2488 КОМАНДА 03 010 3252 43252 G42337
// СЧ D43252
// GENERATED/FROM-LST osa.lst:2599 N_GEN 2489 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325200400002
    emit_word(W_1247, f);
    // --- WORD 1248 @ 042340 ---
// GENERATED/FROM-LST osa.lst:2600 N_GEN 2490 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2601 N_GEN 2491 КОМАНДА 03 010 3311 43311 СЧ
// D43311
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314103311
    emit_word(W_1248, f);
    // --- WORD 1249 @ 042341 ---
// GENERATED/FROM-LST osa.lst:2602 N_GEN 2492 КОМАНДА 01 015 0102 ИЛИ Е48-1(М1)
// GENERATED/FROM-LST osa.lst:2603 N_GEN 2493 КОМАНДА 01 012 0102 НТЖ Е48-1(М1)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415010204120102
    emit_word(W_1249, f);
    // --- WORD 1250 @ 042342 ---
// GENERATED/FROM-LST osa.lst:2604 N_GEN 2494 КОМАНДА 03 000 3311 43311 ЗП
// D43311
// GENERATED/FROM-LST osa.lst:2605 N_GEN 2495 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331102400003
    emit_word(W_1250, f);
    // --- WORD 1251 @ 042343 ---
// GENERATED/FROM-LST osa.lst:2606 N_GEN 2496 КОМАНДА 06 30 00437 ПБ ’437’(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3300043702200000
    emit_word(W_1251, f);
    // === SECTION: ВИХ ===
    // --- WORD 1252 @ 042344 ---
// GENERATED/FROM-LST osa.lst:2608 N_GEN 2497 КОМАНДА 10 010 0000 ВИХ СЧ (М10)
// GENERATED/FROM-LST osa.lst:2609 N_GEN 2498 КОМАНДА 03 012 3304 43304 НТЖ
// ТСКИФЫ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000014123304
    emit_word(W_1252, f);
    // --- WORD 1253 @ 042345 ---
// GENERATED/FROM-LST osa.lst:2610 N_GEN 2499 КОМАНДА 03 27 02372 42372 ПЕ
// G42372
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670237202200000
    emit_word(W_1253, f);
    // === SECTION: G42346 ===
    // --- WORD 1254 @ 042346 ---
// GENERATED/FROM-LST osa.lst:2612 N_GEN 2500 КОМАНДА 07 22 00114 G42346 МОДА
// ’114’(М7)
// GENERATED/FROM-LST osa.lst:2613 N_GEN 2501 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011463100000
    emit_word(W_1254, f);
    // --- WORD 1255 @ 042347 ---
// GENERATED/FROM-LST osa.lst:2616 N_GEN 2502 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2617 N_GEN 2503 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700360147
    emit_word(W_1255, f);
    // --- WORD 1256 @ 042350 ---
// GENERATED/FROM-LST osa.lst:2618 N_GEN 2504 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST osa.lst:2619 N_GEN 2505 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500121163
    emit_word(W_1256, f);
    // --- WORD 1257 @ 042351 ---
// GENERATED/FROM-LST osa.lst:2620 N_GEN 2506 КОМАНДА 07 27 00127 ПЕ ’127’(М7)
// GENERATED/FROM-LST osa.lst:2621 N_GEN 2507 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670012734100047
    emit_word(W_1257, f);
    // --- WORD 1258 @ 042352 ---
// GENERATED/FROM-LST osa.lst:2622 N_GEN 2508 КОМАНДА 00 011 0000  И     Е48Е47
// GENERATED/FROM-LST osa.lst:2623 N_GEN 2509 КОМАНДА 03 000 3243 43243 ЗП
// D43243
// GENERATED/N2 L: +ДИСП70/Е48Е47=000541 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054114003243
    emit_word(W_1258, f);
    // --- WORD 1259 @ 042353 ---
// GENERATED/FROM-LST osa.lst:2624 N_GEN 2510 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2625 N_GEN 2511 КОМАНДА 10 010 0066 СЧ ’66’(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200340100066
    emit_word(W_1259, f);
    // --- WORD 1260 @ 042354 ---
// GENERATED/FROM-LST osa.lst:2626 N_GEN 2512 КОМАНДА 00 015 0136  ИЛИ   Е21
// GENERATED/FROM-LST osa.lst:2627 N_GEN 2513 КОМАНДА 10 000 0066 ЗП ’66’(М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015013640000066
    emit_word(W_1260, f);
    // --- WORD 1261 @ 042355 ---
// GENERATED/FROM-LST osa.lst:2628 N_GEN 2514 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2629 N_GEN 2515 КОМАНДА 11 044 0004  УИИ   М4(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000344440004
    emit_word(W_1261, f);
    // --- WORD 1262 @ 042356 ---
// GENERATED/FROM-LST osa.lst:2630 N_GEN 2516 КОМАНДА 03 22 02366 42366 МОДА
// G42366
// GENERATED/FROM-LST osa.lst:2631 N_GEN 2517 КОМАНДА 12 24 00000  УИА   0(М12)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620236652400000
    emit_word(W_1262, f);
    // --- WORD 1263 @ 042357 ---
// GENERATED/FROM-LST osa.lst:2632 N_GEN 2518 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2633 N_GEN 2519 КОМАНДА 03 011 3103 43103 И D43103
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004714113103
    emit_word(W_1263, f);
    // --- WORD 1264 @ 042360 ---
// GENERATED/FROM-LST osa.lst:2634 N_GEN 2520 КОМАНДА 07 000 0047 ЗП ’47’(М7)
// GENERATED/FROM-LST osa.lst:2635 N_GEN 2521 КОМАНДА 11 25 00007  СЛИА  7(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004746500007
    emit_word(W_1264, f);
    // --- WORD 1265 @ 042361 ---
// GENERATED/FROM-LST osa.lst:2636 N_GEN 2522 КОМАНДА 14 24 02407 УИА
// G42407-О(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240240702200000
    emit_word(W_1265, f);
    // === SECTION: G42362 ===
    // --- WORD 1266 @ 042362 ---
// GENERATED/FROM-LST osa.lst:2638 N_GEN 2523 КОМАНДА 03 045 0014 G42362 СЛИ
// М14(М3)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001402200000
    emit_word(W_1266, f);
    // === SECTION: G42363 ===
    // --- WORD 1267 @ 042363 ---
// GENERATED/FROM-LST osa.lst:2640 N_GEN 2524 КОМАНДА 00 042 0012 G42363 СЧИ М12
// GENERATED/FROM-LST osa.lst:2641 N_GEN 2525 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001267115717
    emit_word(W_1267, f);
    // --- WORD 1268 @ 042364 ---
// GENERATED/FROM-LST osa.lst:2642 N_GEN 2526 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST osa.lst:2643 N_GEN 2527 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000044100000
    emit_word(W_1268, f);
    // --- WORD 1269 @ 042365 ---
// GENERATED/FROM-LST osa.lst:2644 N_GEN 2528 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2645 N_GEN 2529 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000363000000
    emit_word(W_1269, f);
    // === SECTION: G42366 ===
    // --- WORD 1270 @ 042366 ---
// GENERATED/FROM-LST osa.lst:2646 N_GEN 2530 КОМАНДА 03 24 00072 G42366 УИА
// ’72’(М3)
// GENERATED/FROM-LST osa.lst:2647 N_GEN 2531 КОМАНДА 07 30 01206 ПБ ’1206’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640007237001206
    emit_word(W_1270, f);
    // === SECTION: G42367 ===
    // --- WORD 1271 @ 042367 ---
// GENERATED/FROM-LST osa.lst:2648 N_GEN 2532 КОМАНДА 03 24 00037 G42367 УИА
// 31(М3)
// GENERATED/FROM-LST osa.lst:2649 N_GEN 2533 КОМАНДА 07 30 01206 ПБ ’1206’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640003737001206
    emit_word(W_1271, f);
    // === SECTION: G42370 ===
    // --- WORD 1272 @ 042370 ---
// GENERATED/FROM-LST osa.lst:2650 N_GEN 2534 КОМАНДА 03 24 00044 G42370 УИА
// ’44’(М3)
// GENERATED/FROM-LST osa.lst:2651 N_GEN 2535 КОМАНДА 07 30 01206 ПБ ’1206’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640004437001206
    emit_word(W_1272, f);
    // === SECTION: G42371 ===
    // --- WORD 1273 @ 042371 ---
// GENERATED/FROM-LST osa.lst:2652 N_GEN 2536 КОМАНДА 03 24 00056 G42371 УИА
// ’56’(М3)
// GENERATED/FROM-LST osa.lst:2653 N_GEN 2537 КОМАНДА 07 30 01206 ПБ ’1206’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640005637001206
    emit_word(W_1273, f);
    // === SECTION: G42372 ===
    // --- WORD 1274 @ 042372 ---
// GENERATED/FROM-LST osa.lst:2654 N_GEN 2538 КОМАНДА 10 010 0000 G42372 СЧ
// (М10)
// GENERATED/FROM-LST osa.lst:2655 N_GEN 2539 КОМАНДА 03 012 3306 43306 НТЖ
// ТСКИФ2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000014123306
    emit_word(W_1274, f);
    // --- WORD 1275 @ 042373 ---
// GENERATED/FROM-LST osa.lst:2656 N_GEN 2540 КОМАНДА 03 27 02376 42376 ПЕ
// G42376
// GENERATED/FROM-LST osa.lst:2657 N_GEN 2541 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670237630100102
    emit_word(W_1275, f);
    // --- WORD 1276 @ 042374 ---
// GENERATED/FROM-LST osa.lst:2658 N_GEN 2542 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2659 N_GEN 2543 КОМАНДА 03 015 3311 43311 ИЛИ
// D43311
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314153311
    emit_word(W_1276, f);
    // --- WORD 1277 @ 042375 ---
// GENERATED/FROM-LST osa.lst:2660 N_GEN 2544 КОМАНДА 03 000 3311 43311 ЗП
// D43311
// GENERATED/FROM-LST osa.lst:2661 N_GEN 2545 КОМАНДА 07 30 00051 ПБ ’51’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400331137000051
    emit_word(W_1277, f);
    // === SECTION: G42376 ===
    // --- WORD 1278 @ 042376 ---
// GENERATED/FROM-LST osa.lst:2662 N_GEN 2546 КОМАНДА 10 010 0000 G42376 СЧ
// (М10)
// GENERATED/FROM-LST osa.lst:2663 N_GEN 2547 КОМАНДА 03 012 3307 43307 НТЖ
// ТСКИФ3
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000014123307
    emit_word(W_1278, f);
    // --- WORD 1279 @ 042377 ---
// GENERATED/FROM-LST osa.lst:2664 N_GEN 2548 КОМАНДА 03 27 02401 42401 ПЕ
// G42401
// GENERATED/FROM-LST osa.lst:2665 N_GEN 2549 КОМАНДА 03 010 0035 40035 СЧ
// D40035
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670240114100035
    emit_word(W_1279, f);
    // --- WORD 1280 @ 042400 ---
// GENERATED/FROM-LST osa.lst:2666 N_GEN 2550 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST osa.lst:2667 N_GEN 2551 КОМАНДА 07 30 00051 ПБ ’51’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000037000051
    emit_word(W_1280, f);
    // === SECTION: G42401 ===
    // --- WORD 1281 @ 042401 ---
// GENERATED/FROM-LST osa.lst:2668 N_GEN 2552 КОМАНДА 10 010 0000 G42401 СЧ
// (М10)
// GENERATED/FROM-LST osa.lst:2669 N_GEN 2553 КОМАНДА 03 012 3310 43310 НТЖ
// ТСКИФГ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000014123310
    emit_word(W_1281, f);
    // --- WORD 1282 @ 042402 ---
// GENERATED/FROM-LST osa.lst:2670 N_GEN 2554 КОМАНДА 03 27 02346 42346 ПЕ
// G42346
// GENERATED/FROM-LST osa.lst:2671 N_GEN 2555 КОМАНДА 03 010 3311 43311 СЧ
// D43311
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670234614103311
    emit_word(W_1282, f);
    // --- WORD 1283 @ 042403 ---
// GENERATED/FROM-LST osa.lst:2672 N_GEN 2556 КОМАНДА 03 26 02370 42370 ПО
// G42370
// GENERATED/FROM-LST osa.lst:2673 N_GEN 2557 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660237002402003
    emit_word(W_1283, f);
    // --- WORD 1284 @ 042404 ---
// GENERATED/FROM-LST osa.lst:2674 N_GEN 2558 КОМАНДА 00 033 0200  УВВ   ’200’
// GENERATED/FROM-LST osa.lst:2675 N_GEN 2559 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033020000400000
    emit_word(W_1284, f);
    // --- WORD 1285 @ 042405 ---
// GENERATED/FROM-LST osa.lst:2676 N_GEN 2560 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST osa.lst:2677 N_GEN 2561 КОМАНДА 03 000 0035 40035 ЗП
// D40035
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000035
    emit_word(W_1285, f);
    // --- WORD 1286 @ 042406 ---
// GENERATED/FROM-LST osa.lst:2678 N_GEN 2562 КОМАНДА 03 000 0036 40036 ЗП
// D40036
// GENERATED/FROM-LST osa.lst:2681 N_GEN 2563 КОМАНДА 07 30 00051 ПБ ’51’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400003637000051
    emit_word(W_1286, f);
    // === SECTION: G42407 ===
    // --- WORD 1287 @ 042407 ---
// GENERATED/FROM-LST osa.lst:2682 N_GEN 2564 КОМАНДА 07 010 0047 G42407 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:2683 N_GEN 2565 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110156
    emit_word(W_1287, f);
    // --- WORD 1288 @ 042410 ---
// GENERATED/FROM-LST osa.lst:2684 N_GEN 2566 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST osa.lst:2685 N_GEN 2567 КОМАНДА 03 27 02551 42551 ПЕ
// G42551
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000016702551
    emit_word(W_1288, f);
    // --- WORD 1289 @ 042411 ---
// GENERATED/FROM-LST osa.lst:2686 N_GEN 2568 КОМАНДА 03 22 02445 42445 МОДА
// G42445
// GENERATED/FROM-LST osa.lst:2687 N_GEN 2569 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620244556400000
    emit_word(W_1289, f);
    // --- WORD 1290 @ 042412 ---
// GENERATED/FROM-LST osa.lst:2688 N_GEN 2570 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2689 N_GEN 2571 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110161
    emit_word(W_1290, f);
    // --- WORD 1291 @ 042413 ---
// GENERATED/FROM-LST osa.lst:2690 N_GEN 2572 КОМАНДА 03 26 02416 42416 ПО
// G42416
// GENERATED/FROM-LST osa.lst:2691 N_GEN 2573 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660241602402000
    emit_word(W_1291, f);
    // --- WORD 1292 @ 042414 ---
// GENERATED/FROM-LST osa.lst:2692 N_GEN 2574 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST osa.lst:2693 N_GEN 2575 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000202400003
    emit_word(W_1292, f);
    // --- WORD 1293 @ 042415 ---
// GENERATED/FROM-LST osa.lst:2694 N_GEN 2576 КОМАНДА 03 012 3154 43154 НТЖ
// D43154
// GENERATED/FROM-LST osa.lst:2695 N_GEN 2577 КОМАНДА 03 27 02370 42370 ПЕ
// G42370
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412315416702370
    emit_word(W_1293, f);
    // === SECTION: G42416 ===
    // --- WORD 1294 @ 042416 ---
// GENERATED/FROM-LST osa.lst:2696 N_GEN 2578 КОМАНДА 07 010 0047 G42416 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:2697 N_GEN 2579 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110157
    emit_word(W_1294, f);
    // --- WORD 1295 @ 042417 ---
// GENERATED/FROM-LST osa.lst:2698 N_GEN 2580 КОМАНДА 03 27 02434 42434 ПЕ
// G42434
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670243402200000
    emit_word(W_1295, f);
    // === SECTION: G42420 ===
    // --- WORD 1296 @ 042420 ---
// GENERATED/FROM-LST osa.lst:2700 N_GEN 2581 КОМАНДА 00 24 02000 G42420 УИА
// ’2000’
// GENERATED/FROM-LST osa.lst:2701 N_GEN 2582 КОМАНДА 04 010 0001  СЧ    1(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100001
    emit_word(W_1296, f);
    // --- WORD 1297 @ 042421 ---
// GENERATED/FROM-LST osa.lst:2702 N_GEN 2583 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2703 N_GEN 2584 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000324360100
    emit_word(W_1297, f);
    // --- WORD 1298 @ 042422 ---
// GENERATED/FROM-LST osa.lst:2704 N_GEN 2585 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST osa.lst:2705 N_GEN 2586 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001100360124
    emit_word(W_1298, f);
    // --- WORD 1299 @ 042423 ---
// GENERATED/FROM-LST osa.lst:2706 N_GEN 2587 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST osa.lst:2707 N_GEN 2588 КОМАНДА 03 26 02427 42427 ПО
// G42427
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043616602427
    emit_word(W_1299, f);
    // --- WORD 1300 @ 042424 ---
// GENERATED/FROM-LST osa.lst:2708 N_GEN 2589 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST osa.lst:2709 N_GEN 2590 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400017
    emit_word(W_1300, f);
    // --- WORD 1301 @ 042425 ---
// GENERATED/FROM-LST osa.lst:2710 N_GEN 2591 КОМАНДА 10 045 0017 СЛИ М17(М10)
// GENERATED/FROM-LST osa.lst:2711 N_GEN 2592 КОМАНДА 17 010 0026 СЧ ’26’(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045001774100026
    emit_word(W_1301, f);
    // --- WORD 1302 @ 042426 ---
// GENERATED/FROM-LST osa.lst:2712 N_GEN 2593 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST osa.lst:2713 N_GEN 2594 КОМАНДА 17 045 0011 СЛИ М11(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001774450011
    emit_word(W_1302, f);
    // === SECTION: G42427 ===
    // --- WORD 1303 @ 042427 ---
// GENERATED/FROM-LST osa.lst:2714 N_GEN 2595 КОМАНДА 11 34 42430 G42427 ПИО
// G42430(М11)
// GENERATED/FROM-LST osa.lst:2715 N_GEN 2596 КОМАНДА 14 31 42363 ПВ G42363(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4744243063142363
    emit_word(W_1303, f);
    // === SECTION: G42430 ===
    // --- WORD 1304 @ 042430 ---
// GENERATED/FROM-LST osa.lst:2716 N_GEN 2597 КОМАНДА 00 042 0011 G42430 СЧИ М11
// GENERATED/FROM-LST osa.lst:2717 N_GEN 2598 КОМАНДА 03 22 02433 42433 МОДА
// G42433
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001116202433
    emit_word(W_1304, f);
    // --- WORD 1305 @ 042431 ---
// GENERATED/FROM-LST osa.lst:2718 N_GEN 2599 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST osa.lst:2719 N_GEN 2600 КОМАНДА 07 000 1730 ЗП ’1730’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2750000034001730
    emit_word(W_1305, f);
    // --- WORD 1306 @ 042432 ---
// GENERATED/FROM-LST osa.lst:2720 N_GEN 2601 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST osa.lst:2721 N_GEN 2602 КОМАНДА 03 30 02420 42420 ПБ
// G42420
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640003017002420
    emit_word(W_1306, f);
    // === SECTION: G42433 ===
    // --- WORD 1307 @ 042433 ---
// GENERATED/FROM-LST osa.lst:2722 N_GEN 2603 КОМАНДА 07 000 1731 G42433 ЗП
// ’1731’(М7)
// GENERATED/FROM-LST osa.lst:2723 N_GEN 2604 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173157000000
    emit_word(W_1307, f);
    // === SECTION: G42434 ===
    // --- WORD 1308 @ 042434 ---
// GENERATED/FROM-LST osa.lst:2724 N_GEN 2605 КОМАНДА 00 24 02003 G42434 УИА
// ’2003’
// GENERATED/FROM-LST osa.lst:2725 N_GEN 2606 КОМАНДА 03 010 0030 40030 СЧ
// D40030
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314100030
    emit_word(W_1308, f);
    // --- WORD 1309 @ 042435 ---
// GENERATED/FROM-LST osa.lst:2726 N_GEN 2607 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST osa.lst:2727 N_GEN 2608 КОМАНДА 03 26 02443 42443 ПО
// G42443
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010516602443
    emit_word(W_1309, f);
    // --- WORD 1310 @ 042436 ---
// GENERATED/FROM-LST osa.lst:2728 N_GEN 2609 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST osa.lst:2729 N_GEN 2610 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100002
    emit_word(W_1310, f);
    // --- WORD 1311 @ 042437 ---
// GENERATED/FROM-LST osa.lst:2730 N_GEN 2611 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2731 N_GEN 2612 КОМАНДА 00 033 0232  УВВ   ’232’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300330232
    emit_word(W_1311, f);
    // --- WORD 1312 @ 042440 ---
// GENERATED/FROM-LST osa.lst:2732 N_GEN 2613 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST osa.lst:2733 N_GEN 2614 КОМАНДА 04 010 0001  СЧ    1(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100001
    emit_word(W_1312, f);
    // --- WORD 1313 @ 042441 ---
// GENERATED/FROM-LST osa.lst:2734 N_GEN 2615 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST osa.lst:2735 N_GEN 2616 КОМАНДА 03 015 3151 43151 ИЛИ
// D43151
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314153151
    emit_word(W_1313, f);
    // --- WORD 1314 @ 042442 ---
// GENERATED/FROM-LST osa.lst:2736 N_GEN 2617 КОМАНДА 00 033 0233  УВВ   ’233’
// GENERATED/FROM-LST osa.lst:2737 N_GEN 2618 КОМАНДА 07 30 00051 ПБ ’51’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033023337000051
    emit_word(W_1314, f);
    // === SECTION: G42443 ===
    // --- WORD 1315 @ 042443 ---
// GENERATED/FROM-LST osa.lst:2738 N_GEN 2619 КОМАНДА 00 010 0124 G42443 СЧ Е31
// GENERATED/FROM-LST osa.lst:2739 N_GEN 2620 КОМАНДА 03 000 3257 43257 ЗП
// D43257
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010012414003257
    emit_word(W_1315, f);
    // --- WORD 1316 @ 042444 ---
// GENERATED/FROM-LST osa.lst:2740 N_GEN 2621 КОМАНДА 15 24 42434 УИА
// G42434(М15)
// GENERATED/FROM-LST osa.lst:2741 N_GEN 2622 КОМАНДА 03 30 02121 42121 ПБ
// G42121
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6644243417002121
    emit_word(W_1316, f);
    // === SECTION: G42445 ===
    // --- WORD 1317 @ 042445 ---
// GENERATED/FROM-LST osa.lst:2742 N_GEN 2623 КОМАНДА 07 006 1730 G42445 ВЧОБ
// ’1730’(М7)
// GENERATED/FROM-LST osa.lst:2743 N_GEN 2624 КОМАНДА 03 27 02371 42371 ПЕ
// G42371
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406173016702371
    emit_word(W_1317, f);
    // --- WORD 1318 @ 042446 ---
// GENERATED/FROM-LST osa.lst:2746 N_GEN 2625 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST osa.lst:2747 N_GEN 2626 КОМАНДА 03 000 3150 43150 ЗП
// D43150
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016214003150
    emit_word(W_1318, f);
    // === SECTION: G42447 ===
    // --- WORD 1319 @ 042447 ---
// GENERATED/FROM-LST osa.lst:2748 N_GEN 2627 КОМАНДА 03 006 3207 43207 G42447
// ВЧОБ D43207
// GENERATED/FROM-LST osa.lst:2749 N_GEN 2628 КОМАНДА 03 27 02367 42367 ПЕ
// G42367
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1406320716702367
    emit_word(W_1319, f);
    // --- WORD 1320 @ 042450 ---
// GENERATED/FROM-LST osa.lst:2750 N_GEN 2629 КОМАНДА 11 25 02000 СЛИА 1024(М11)
// GENERATED/FROM-LST osa.lst:2751 N_GEN 2630 КОМАНДА 07 010 1731 СЧ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650200034101731
    emit_word(W_1320, f);
    // --- WORD 1321 @ 042451 ---
// GENERATED/FROM-LST osa.lst:2752 N_GEN 2631 КОМАНДА 03 27 02456 42456 ПЕ
// G42456
// GENERATED/FROM-LST osa.lst:2753 N_GEN 2632 КОМАНДА 07 015 1730 ИЛИ ’1730’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670245634151730
    emit_word(W_1321, f);
    // --- WORD 1322 @ 042452 ---
// GENERATED/FROM-LST osa.lst:2754 N_GEN 2633 КОМАНДА 03 26 02456 42456 ПО
// G42456
// GENERATED/FROM-LST osa.lst:2755 N_GEN 2634 КОМАНДА 15 24 42366 УИА
// G42366(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660245666442366
    emit_word(W_1322, f);
    // --- WORD 1323 @ 042453 ---
// GENERATED/FROM-LST osa.lst:2756 N_GEN 2635 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST osa.lst:2757 N_GEN 2636 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_1323, f);
    // --- WORD 1324 @ 042454 ---
// GENERATED/FROM-LST osa.lst:2758 N_GEN 2637 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST osa.lst:2759 N_GEN 2638 КОМАНДА 00 010 0024  СЧ    ’24’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000000100024
    emit_word(W_1324, f);
    // --- WORD 1325 @ 042455 ---
// GENERATED/FROM-LST osa.lst:2760 N_GEN 2639 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000302200000
    emit_word(W_1325, f);
    // === SECTION: G42456 ===
    // --- WORD 1326 @ 042456 ---
// GENERATED/FROM-LST osa.lst:2762 N_GEN 2640 КОМАНДА 17 24 42461 G42456 УИА
// G42461(М17)
// GENERATED/FROM-LST osa.lst:2763 N_GEN 2641 КОМАНДА 03 010 3150 43150 СЧ
// D43150
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7644246114103150
    emit_word(W_1326, f);
    // --- WORD 1327 @ 042457 ---
// GENERATED/FROM-LST osa.lst:2764 N_GEN 2642 КОМАНДА 00 006 0150  ВЧОБ  Е11
// GENERATED/FROM-LST osa.lst:2765 N_GEN 2643 КОМАНДА 03 26 02077 42077 ПО
// G42077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006015016602077
    emit_word(W_1327, f);
    // --- WORD 1328 @ 042460 ---
// GENERATED/FROM-LST osa.lst:2766 N_GEN 2644 КОМАНДА 14 24 0000 УИА ШКИВ(М14)
// GENERATED/FROM-LST osa.lst:2767 N_GEN 2645 КОМАНДА 03 30 02362 42362 ПБ
// G42362
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240207717002362
    emit_word(W_1328, f);
    // === SECTION: G42461 ===
    // --- WORD 1329 @ 042461 ---
// GENERATED/FROM-LST osa.lst:2768 N_GEN 2646 КОМАНДА 00 040 0005 G42461 УИ М5
// GENERATED/FROM-LST osa.lst:2769 N_GEN 2647 КОМАНДА 15 24 77774  УИА   -4(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000566477774
    emit_word(W_1329, f);
    // === SECTION: G42462 ===
    // --- WORD 1330 @ 042462 ---
// GENERATED/FROM-LST osa.lst:2770 N_GEN 2648 КОМАНДА 00 24 00000  G42462 УИА
// GENERATED/FROM-LST osa.lst:2771 N_GEN 2649 КОМАНДА 04 22 00006  МОДА  6(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000022200006
    emit_word(W_1330, f);
    // --- WORD 1331 @ 042463 ---
// GENERATED/FROM-LST osa.lst:2772 N_GEN 2650 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST osa.lst:2773 N_GEN 2651 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000002400003
    emit_word(W_1331, f);
    // --- WORD 1332 @ 042464 ---
// GENERATED/FROM-LST osa.lst:2774 N_GEN 2652 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST osa.lst:2775 N_GEN 2653 КОМАНДА 15 000 0007  ЗП    7(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000064000007
    emit_word(W_1332, f);
    // --- WORD 1333 @ 042465 ---
// GENERATED/FROM-LST osa.lst:2776 N_GEN 2654 КОМАНДА 15 37 42462 ЦИКЛ
// G42462(М15)
// GENERATED/FROM-LST osa.lst:2777 N_GEN 2655 КОМАНДА 05 010 0003  СЧ    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6774246224100003
    emit_word(W_1333, f);
    // --- WORD 1334 @ 042466 ---
// GENERATED/FROM-LST osa.lst:2778 N_GEN 2656 КОМАНДА 03 011 3260 43260 И D43260
// GENERATED/FROM-LST osa.lst:2779 N_GEN 2657 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411326024000003
    emit_word(W_1334, f);
    // --- WORD 1335 @ 042467 ---
// GENERATED/FROM-LST osa.lst:2780 N_GEN 2658 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST osa.lst:2781 N_GEN 2659 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360027
    emit_word(W_1335, f);
    // --- WORD 1336 @ 042470 ---
// GENERATED/FROM-LST osa.lst:2782 N_GEN 2660 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST osa.lst:2783 N_GEN 2661 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010324000002
    emit_word(W_1336, f);
    // --- WORD 1337 @ 042471 ---
// GENERATED/FROM-LST osa.lst:2784 N_GEN 2662 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2785 N_GEN 2663 КОМАНДА 03 011 3103 43103 И D43103
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004714113103
    emit_word(W_1337, f);
    // --- WORD 1338 @ 042472 ---
// GENERATED/FROM-LST osa.lst:2786 N_GEN 2664 КОМАНДА 05 015 0002  ИЛИ   2(М5)
// GENERATED/FROM-LST osa.lst:2787 N_GEN 2665 КОМАНДА 05 000 0002  ЗП    2(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000224000002
    emit_word(W_1338, f);
    // --- WORD 1339 @ 042473 ---
// GENERATED/FROM-LST osa.lst:2788 N_GEN 2666 КОМАНДА 03 010 3243 43243 СЧ
// D43243
// GENERATED/FROM-LST osa.lst:2789 N_GEN 2667 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410324300110104
    emit_word(W_1339, f);
    // --- WORD 1340 @ 042474 ---
// GENERATED/FROM-LST osa.lst:2790 N_GEN 2668 КОМАНДА 03 26 02476 42476 ПО
// G42476
// GENERATED/FROM-LST osa.lst:2791 N_GEN 2669 КОМАНДА 03 010 3150 43150 СЧ
// D43150
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660247614103150
    emit_word(W_1340, f);
    // --- WORD 1341 @ 042475 ---
// GENERATED/FROM-LST osa.lst:2792 N_GEN 2670 КОМАНДА 00 012 0150  НТЖ   Е11
// GENERATED/FROM-LST osa.lst:2793 N_GEN 2671 КОМАНДА 03 27 02367 42367 ПЕ
// G42367
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015016702367
    emit_word(W_1341, f);
    // === SECTION: G42476 ===
    // --- WORD 1342 @ 042476 ---
// GENERATED/FROM-LST osa.lst:2794 N_GEN 2672 КОМАНДА 03 010 3150 43150 G42476
// СЧ D43150
// GENERATED/FROM-LST osa.lst:2795 N_GEN 2673 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410315000360040
    emit_word(W_1342, f);
    // --- WORD 1343 @ 042477 ---
// GENERATED/FROM-LST osa.lst:2796 N_GEN 2674 КОМАНДА 03 015 3243 43243 ИЛИ
// D43243
// GENERATED/FROM-LST osa.lst:2797 N_GEN 2675 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415324324000000
    emit_word(W_1343, f);
    // --- WORD 1344 @ 042500 ---
// GENERATED/FROM-LST osa.lst:2798 N_GEN 2676 КОМАНДА 03 011 3104 43104 И D43104
// GENERATED/FROM-LST osa.lst:2799 N_GEN 2677 КОМАНДА 03 26 02503 42503 ПО
// G42503
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411310416602503
    emit_word(W_1344, f);
    // --- WORD 1345 @ 042501 ---
// GENERATED/FROM-LST osa.lst:2800 N_GEN 2678 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST osa.lst:2801 N_GEN 2679 КОМАНДА 00 013 0112  СЛЦ   Е41
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000130112
    emit_word(W_1345, f);
    // --- WORD 1346 @ 042502 ---
// GENERATED/FROM-LST osa.lst:2802 N_GEN 2680 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000002200000
    emit_word(W_1346, f);
    // === SECTION: G42503 ===
    // --- WORD 1347 @ 042503 ---
// GENERATED/FROM-LST osa.lst:2804 N_GEN 2681 КОМАНДА 00 010 0000  G42503 СЧ
// GENERATED/FROM-LST osa.lst:2805 N_GEN 2682 КОМАНДА 03 000 3243 43243 ЗП
// D43243
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014003243
    emit_word(W_1347, f);
    // --- WORD 1348 @ 042504 ---
// GENERATED/FROM-LST osa.lst:2806 N_GEN 2683 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2807 N_GEN 2684 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110156
    emit_word(W_1348, f);
    // --- WORD 1349 @ 042505 ---
// GENERATED/FROM-LST osa.lst:2808 N_GEN 2685 КОМАНДА 03 27 02612 42612 ПЕ
// G42612
// GENERATED/FROM-LST osa.lst:2811 N_GEN 2686 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670261234100047
    emit_word(W_1349, f);
    // --- WORD 1350 @ 042506 ---
// GENERATED/FROM-LST osa.lst:2812 N_GEN 2687 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST osa.lst:2813 N_GEN 2688 КОМАНДА 03 27 02513 42513 ПЕ
// G42513
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016116702513
    emit_word(W_1350, f);
    // --- WORD 1351 @ 042507 ---
// GENERATED/FROM-LST osa.lst:2814 N_GEN 2689 КОМАНДА 07 010 0047 СЧ ’47’(М7)
// GENERATED/FROM-LST osa.lst:2815 N_GEN 2690 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110160
    emit_word(W_1351, f);
    // --- WORD 1352 @ 042510 ---
// GENERATED/FROM-LST osa.lst:2816 N_GEN 2691 КОМАНДА 03 27 02513 42513 ПЕ
// G42513
// GENERATED/FROM-LST osa.lst:2817 N_GEN 2692 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1670251300100221
    emit_word(W_1352, f);
    // --- WORD 1353 @ 042511 ---
// GENERATED/FROM-LST osa.lst:2818 N_GEN 2693 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST osa.lst:2819 N_GEN 2694 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300360030
    emit_word(W_1353, f);
    // --- WORD 1354 @ 042512 ---
// GENERATED/FROM-LST osa.lst:2820 N_GEN 2695 КОМАНДА 05 015 0003  ИЛИ   3(М5)
// GENERATED/FROM-LST osa.lst:2821 N_GEN 2696 КОМАНДА 05 000 0003  ЗП    3(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000324000003
    emit_word(W_1354, f);
    // === SECTION: G42513 ===
    // --- WORD 1355 @ 042513 ---
// GENERATED/FROM-LST osa.lst:2822 N_GEN 2697 КОМАНДА 07 010 1730 G42513 СЧ
// ’1730’(М7)
// GENERATED/FROM-LST osa.lst:2823 N_GEN 2698 КОМАНДА 07 015 1731 ИЛИ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173034151731
    emit_word(W_1355, f);
    // --- WORD 1356 @ 042514 ---
// GENERATED/FROM-LST osa.lst:2824 N_GEN 2699 КОМАНДА 03 26 02532 42532 ПО
// G42532
// GENERATED/FROM-LST osa.lst:2825 N_GEN 2700 КОМАНДА 07 010 1731 СЧ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660253234101731
    emit_word(W_1356, f);
    // --- WORD 1357 @ 042515 ---
// GENERATED/FROM-LST osa.lst:2826 N_GEN 2701 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST osa.lst:2827 N_GEN 2702 КОМАНДА 03 010 3150 43150 СЧ
// D43150
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001114103150
    emit_word(W_1357, f);
    // --- WORD 1358 @ 042516 ---
// GENERATED/FROM-LST osa.lst:2828 N_GEN 2703 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST osa.lst:2829 N_GEN 2704 КОМАНДА 04 24 02520 УИА
// G42520-О(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001422402520
    emit_word(W_1358, f);
    // --- WORD 1359 @ 042517 ---
// GENERATED/FROM-LST osa.lst:2830 N_GEN 2705 КОМАНДА 03 30 00574 40574 ПБ
// G40574
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700057402200000
    emit_word(W_1359, f);
    // === SECTION: G42520 ===
    // --- WORD 1360 @ 042520 ---
// GENERATED/FROM-LST osa.lst:2833 N_GEN 2707 КОМАНДА 00 040 0015 G42520 УИ М15
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001502200000
    emit_word(W_1360, f);
    // === SECTION: G42521 ===
    // --- WORD 1361 @ 042521 ---
// GENERATED/FROM-LST osa.lst:2835 N_GEN 2708 КОМАНДА 05 000 0001 G42521 ЗП
// 1(М5)
// GENERATED/FROM-LST osa.lst:2836 N_GEN 2709 КОМАНДА 17 24 76001 УИА -1023(М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000176476001
    emit_word(W_1361, f);
    // === SECTION: G42522 ===
    // --- WORD 1362 @ 042522 ---
// GENERATED/FROM-LST osa.lst:2837 N_GEN 2710 КОМАНДА 00 24 00000  G42522 УИА
// GENERATED/FROM-LST osa.lst:2838 N_GEN 2711 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000044100000
    emit_word(W_1362, f);
    // --- WORD 1363 @ 042523 ---
// GENERATED/FROM-LST osa.lst:2839 N_GEN 2712 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2840 N_GEN 2713 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000366200000
    emit_word(W_1363, f);
    // --- WORD 1364 @ 042524 ---
// GENERATED/FROM-LST osa.lst:2841 N_GEN 2714 КОМАНДА 17 000 1777 ЗП 1023(М17)
// GENERATED/FROM-LST osa.lst:2842 N_GEN 2715 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400177762577777
    emit_word(W_1364, f);
    // --- WORD 1365 @ 042525 ---
// GENERATED/FROM-LST osa.lst:2843 N_GEN 2716 КОМАНДА 14 34 42534 ПИО
// G42534(М14)
// GENERATED/FROM-LST osa.lst:2844 N_GEN 2717 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6344253446500001
    emit_word(W_1365, f);
    // --- WORD 1366 @ 042526 ---
// GENERATED/FROM-LST osa.lst:2845 N_GEN 2718 КОМАНДА 17 37 42522 ЦИКЛ
// G42522(М17)
// GENERATED/FROM-LST osa.lst:2846 N_GEN 2719 КОМАНДА 04 24 02530 УИА
// G42530-О(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7774252222402530
    emit_word(W_1366, f);
    // --- WORD 1367 @ 042527 ---
// GENERATED/FROM-LST osa.lst:2847 N_GEN 2720 КОМАНДА 03 30 00574 40574 ПБ
// G40574
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700057402200000
    emit_word(W_1367, f);
    // === SECTION: G42530 ===
    // --- WORD 1368 @ 042530 ---
// GENERATED/FROM-LST osa.lst:2850 N_GEN 2722 КОМАНДА 00 040 0015 G42530 УИ М15
// GENERATED/FROM-LST osa.lst:2851 N_GEN 2723 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500360050
    emit_word(W_1368, f);
    // --- WORD 1369 @ 042531 ---
// GENERATED/FROM-LST osa.lst:2852 N_GEN 2724 КОМАНДА 05 015 0001  ИЛИ   1(М5)
// GENERATED/FROM-LST osa.lst:2853 N_GEN 2725 КОМАНДА 03 30 02521 42521 ПБ
// G42521
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000117002521
    emit_word(W_1369, f);
    // === SECTION: G42532 ===
    // --- WORD 1370 @ 042532 ---
// GENERATED/FROM-LST osa.lst:2854 N_GEN 2726 КОМАНДА 00 010 0000  G42532 СЧ
// GENERATED/FROM-LST osa.lst:2855 N_GEN 2727 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000024000000
    emit_word(W_1370, f);
    // --- WORD 1371 @ 042533 ---
// GENERATED/FROM-LST osa.lst:2856 N_GEN 2728 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000102200000
    emit_word(W_1371, f);
    // === SECTION: G42534 ===
    // --- WORD 1372 @ 042534 ---
// GENERATED/FROM-LST osa.lst:2858 N_GEN 2729 КОМАНДА 03 22 02643 42643 G42534
// МОДА G42643
// GENERATED/FROM-LST osa.lst:2859 N_GEN 2730 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620264356400000
    emit_word(W_1372, f);
    // === SECTION: G42535 ===
    // --- WORD 1373 @ 042535 ---
// GENERATED/FROM-LST osa.lst:2860 N_GEN 2731 КОМАНДА 04 24 00111 G42535 УИА
// Е42(М4)
// GENERATED/FROM-LST osa.lst:2861 N_GEN 2732 КОМАНДА 11 24 01770 УИА
// ’1770’(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240011146401770
    emit_word(W_1373, f);
    // === SECTION: G42536 ===
    // --- WORD 1374 @ 042536 ---
// GENERATED/FROM-LST osa.lst:2862 N_GEN 2733 КОМАНДА 03 22 02574 42574 G42536
// МОДА G42574
// GENERATED/FROM-LST osa.lst:2863 N_GEN 2734 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620257462400000
    emit_word(W_1374, f);
    // === SECTION: G42537 ===
    // --- WORD 1375 @ 042537 ---
// GENERATED/FROM-LST osa.lst:2864 N_GEN 2735 КОМАНДА 00 010 0150 G42537 СЧ Е11
// GENERATED/FROM-LST osa.lst:2865 N_GEN 2736 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104623
    emit_word(W_1375, f);
    // === SECTION: G42540 ===
    // --- WORD 1376 @ 042540 ---
// GENERATED/FROM-LST osa.lst:2866 N_GEN 2737 КОМАНДА 03 23 03105 43105 G42540
// МОД D43105
// GENERATED/FROM-LST osa.lst:2867 N_GEN 2738 КОМАНДА 11 25 00000  СЛИА  0(М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630310546500000
    emit_word(W_1376, f);
    // === SECTION: G42541 ===
    // --- WORD 1377 @ 042541 ---
// GENERATED/FROM-LST osa.lst:2868 N_GEN 2739 КОМАНДА 00 24 00003 G42541 УИА ’3’
// GENERATED/FROM-LST osa.lst:2869 N_GEN 2740 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000344100000
    emit_word(W_1377, f);
    // --- WORD 1378 @ 042542 ---
// GENERATED/FROM-LST osa.lst:2870 N_GEN 2741 КОМАНДА 03 26 02545 42545 ПО
// G42545
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660254502200000
    emit_word(W_1378, f);
    // === SECTION: G42543 ===
    // --- WORD 1379 @ 042543 ---
// GENERATED/FROM-LST osa.lst:2872 N_GEN 2742 КОМАНДА 00 040 0011 G42543 УИ М11
// GENERATED/FROM-LST osa.lst:2873 N_GEN 2743 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001144100000
    emit_word(W_1379, f);
    // --- WORD 1380 @ 042544 ---
// GENERATED/FROM-LST osa.lst:2876 N_GEN 2744 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:2877 N_GEN 2745 КОМАНДА 03 27 02543 42543 ПЕ
// G42543
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016616702543
    emit_word(W_1380, f);
    // === SECTION: G42545 ===
    // --- WORD 1381 @ 042545 ---
// GENERATED/FROM-LST osa.lst:2878 N_GEN 2746 КОМАНДА 00 042 0005 G42545 СЧИ М5
// GENERATED/FROM-LST osa.lst:2879 N_GEN 2747 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000544150000
    emit_word(W_1381, f);
    // --- WORD 1382 @ 042546 ---
// GENERATED/FROM-LST osa.lst:2880 N_GEN 2748 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST osa.lst:2881 N_GEN 2749 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4400000024100000
    emit_word(W_1382, f);
    // --- WORD 1383 @ 042547 ---
// GENERATED/FROM-LST osa.lst:2882 N_GEN 2750 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST osa.lst:2883 N_GEN 2751 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0111205024000000
    emit_word(W_1383, f);
    // --- WORD 1384 @ 042550 ---
// GENERATED/FROM-LST osa.lst:2884 N_GEN 2752 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_1384, f);
    // === SECTION: G42551 ===
    // --- WORD 1385 @ 042551 ---
// GENERATED/FROM-LST osa.lst:2886 N_GEN 2753 КОМАНДА 07 010 0047 G42551 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:2887 N_GEN 2754 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004700110436
    emit_word(W_1385, f);
    // --- WORD 1386 @ 042552 ---
// GENERATED/FROM-LST osa.lst:2888 N_GEN 2755 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osa.lst:2889 N_GEN 2756 КОМАНДА 00 005 0160  ВЧ    Е3
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600050160
    emit_word(W_1386, f);
    // --- WORD 1387 @ 042553 ---
// GENERATED/FROM-LST osa.lst:2890 N_GEN 2757 КОМАНДА 03 26 02370 42370 ПО
// G42370
// GENERATED/FROM-LST osa.lst:2891 N_GEN 2758 КОМАНДА 16 30 42554 ПБ G42554(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660237073042554
    emit_word(W_1387, f);
    // === SECTION: G42554 ===
    // --- WORD 1388 @ 042554 ---
// GENERATED/FROM-LST osa.lst:2892 N_GEN 2759 КОМАНДА 00 010 0000  G42554 СЧ
// GENERATED/FROM-LST osa.lst:2893 N_GEN 2760 КОМАНДА 03 30 02560 42560 ПБ
// G42560
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000017002560
    emit_word(W_1388, f);
    // === SECTION: G42555 ===
    // --- WORD 1389 @ 042555 ---
// GENERATED/FROM-LST osa.lst:2894 N_GEN 2761 КОМАНДА 00 010 0000  G42555 СЧ
// GENERATED/FROM-LST osa.lst:2895 N_GEN 2762 КОМАНДА 03 30 02560 42560 ПБ
// G42560
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000017002560
    emit_word(W_1389, f);
    // === SECTION: G42556 ===
    // --- WORD 1390 @ 042556 ---
// GENERATED/FROM-LST osa.lst:2896 N_GEN 2763 КОМАНДА 00 010 0000  G42556 СЧ
// GENERATED/FROM-LST osa.lst:2897 N_GEN 2764 КОМАНДА 03 30 02625 42625 ПБ
// G42625
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000017002625
    emit_word(W_1390, f);
    // === SECTION: G42557 ===
    // --- WORD 1391 @ 042557 ---
// GENERATED/FROM-LST osa.lst:2898 N_GEN 2765 КОМАНДА 03 30 02564 42564 G42557
// ПБ G42564
// GENERATED/FROM-LST osa.lst:2899 N_GEN 2766 КОМАНДА 00 01 00000 КОНК
// В’00100000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700256400100000
    emit_word(W_1391, f);
    // === SECTION: G42560 ===
    // --- WORD 1392 @ 042560 ---
// GENERATED/FROM-LST osa.lst:2900 N_GEN 2767 КОМАНДА 03 22 02420 42420 G42560
// МОДА G42420
// GENERATED/FROM-LST osa.lst:2901 N_GEN 2768 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620242057100000
    emit_word(W_1392, f);
    // --- WORD 1393 @ 042561 ---
// GENERATED/FROM-LST osa.lst:2902 N_GEN 2769 КОМАНДА 07 010 1730 СЧ ’1730’(М7)
// GENERATED/FROM-LST osa.lst:2903 N_GEN 2770 КОМАНДА 07 015 1731 ИЛИ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173034151731
    emit_word(W_1393, f);
    // --- WORD 1394 @ 042562 ---
// GENERATED/FROM-LST osa.lst:2904 N_GEN 2771 КОМАНДА 03 26 02370 42370 ПО
// G42370
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660237002200000
    emit_word(W_1394, f);
    // --- WORD 1395 @ 042563 ---
// GENERATED/FROM-LST osa.lst:2907 N_GEN 2773 КОМАНДА 17 24 42461 УИА
// G42461(М17)
// GENERATED/FROM-LST osa.lst:2908 N_GEN 2774 КОМАНДА 03 30 02077 42077 ПБ
// G42077
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7644246117002077
    emit_word(W_1395, f);
    // === SECTION: G42564 ===
    // --- WORD 1396 @ 042564 ---
// GENERATED/FROM-LST osa.lst:2910 N_GEN 2776 КОМАНДА 00 24 02000 G42564 УИА
// ’2000’
// GENERATED/FROM-LST osa.lst:2911 N_GEN 2777 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100002
    emit_word(W_1396, f);
    // --- WORD 1397 @ 042565 ---
// GENERATED/FROM-LST osa.lst:2912 N_GEN 2778 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2913 N_GEN 2779 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000340000000
    emit_word(W_1397, f);
    // --- WORD 1398 @ 042566 ---
// GENERATED/FROM-LST osa.lst:2914 N_GEN 2780 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST osa.lst:2915 N_GEN 2781 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360026
    emit_word(W_1398, f);
    // --- WORD 1399 @ 042567 ---
// GENERATED/FROM-LST osa.lst:2916 N_GEN 2782 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST osa.lst:2917 N_GEN 2783 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_1399, f);
    // --- WORD 1400 @ 042570 ---
// GENERATED/FROM-LST osa.lst:2918 N_GEN 2784 КОМАНДА 04 24 00121  УИА   Е34(М4)
// GENERATED/FROM-LST osa.lst:2919 N_GEN 2785 КОМАНДА 06 010 0102 СЧ Е48-1(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240012130100102
    emit_word(W_1400, f);
    // --- WORD 1401 @ 042571 ---
// GENERATED/FROM-LST osa.lst:2920 N_GEN 2786 КОМАНДА 03 015 3262 43262 ИЛИ
// D43262
// GENERATED/FROM-LST osa.lst:2921 N_GEN 2787 КОМАНДА 03 000 3262 43262 ЗП
// D43262
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415326214003262
    emit_word(W_1401, f);
    // --- WORD 1402 @ 042572 ---
// GENERATED/FROM-LST osa.lst:2922 N_GEN 2788 КОМАНДА 07 22 00070 МОДА ’70’(М7)
// GENERATED/FROM-LST osa.lst:2923 N_GEN 2789 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007056400000
    emit_word(W_1402, f);
    // --- WORD 1403 @ 042573 ---
// GENERATED/FROM-LST osa.lst:2924 N_GEN 2790 КОМАНДА 03 30 02575 42575 ПБ
// G42575
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700257502200000
    emit_word(W_1403, f);
    // === SECTION: G42574 ===
    // --- WORD 1404 @ 042574 ---
// GENERATED/FROM-LST osa.lst:2927 N_GEN 2792 КОМАНДА 00 010 0150 G42574 СЧ Е11
// GENERATED/FROM-LST osa.lst:2928 N_GEN 2793 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104607
    emit_word(W_1404, f);
    // === SECTION: G42575 ===
    // --- WORD 1405 @ 042575 ---
// GENERATED/FROM-LST osa.lst:2929 N_GEN 2794 КОМАНДА 04 010 0000 G42575 СЧ (М4)
// GENERATED/FROM-LST osa.lst:2930 N_GEN 2795 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000054440015
    emit_word(W_1405, f);
    // --- WORD 1406 @ 042576 ---
// GENERATED/FROM-LST osa.lst:2931 N_GEN 2796 КОМАНДА 03 044 0016  УИИ   М16(М3)
// COMMENT-SOURCE osa.be:2724 ====================
// PROVENANCE lst-code PROVED  OBJECT 1444001602200000
    emit_word(W_1406, f);
    // === SECTION: G42577 ===
    // --- WORD 1407 @ 042577 ---
// GENERATED/FROM-LST osa.lst:2936 N_GEN 2800 КОМАНДА 16 015 0046 40046 G42577
// ИЛИ D40046
// GENERATED/FROM-LST osa.lst:2937 N_GEN 2801 КОМАНДА 16 000 0046 40046 ЗП
// D40046
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015004670000046
    emit_word(W_1407, f);
    // === SECTION: G42600 ===
    // --- WORD 1408 @ 042600 ---
// GENERATED/FROM-LST osa.lst:2938 N_GEN 2802 КОМАНДА 16 010 3106 43106 G42600
// СЧ D43106
// GENERATED/FROM-LST osa.lst:2941 N_GEN 2803 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010310666700000
    emit_word(W_1408, f);
    // --- WORD 1409 @ 042601 ---
// GENERATED/FROM-LST osa.lst:2942 N_GEN 2804 КОМАНДА 00 010 0000  СЧ    ШГ
// GENERATED/FROM-LST osa.lst:2943 N_GEN 2805 КОМАНДА 00 015 0133 ИЛИ Е24 ОСА
// ОТРАБОТАЛ
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044400150133
    emit_word(W_1409, f);
    // --- WORD 1410 @ 042602 ---
// GENERATED/FROM-LST osa.lst:2944 N_GEN 2806 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST osa.lst:2945 N_GEN 2807 КОМАНДА 16 000 3106 43106 ЗП
// D43106
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044470003106
    emit_word(W_1410, f);
    // --- WORD 1411 @ 042603 ---
// GENERATED/FROM-LST osa.lst:2946 N_GEN 2808 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/FROM-LST osa.lst:2947 N_GEN 2809 КОМАНДА 16 000 0005 40005 ЗП
// М21М27
// GENERATED/N2 L: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010326770000005
    emit_word(W_1411, f);
    // --- WORD 1412 @ 042604 ---
// GENERATED/FROM-LST osa.lst:2948 N_GEN 2810 КОМАНДА 16 010 3261 43261 СЧ
// D43261
// GENERATED/FROM-LST osa.lst:2949 N_GEN 2811 КОМАНДА 16 000 0003 40003 ЗП
// D40003
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010326170000003
    emit_word(W_1412, f);
    // --- WORD 1413 @ 042605 ---
// GENERATED/FROM-LST osa.lst:2950 N_GEN 2812 КОМАНДА 15 30 00000 ПБ (М15) В
// ДИСП70
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_1413, f);
    // === SECTION: ЕСАЦПУ ===
    // --- WORD 1414 @ 042606 ---
// GENERATED/FROM-LST osa.lst:2953 N_GEN 2814 КОМАНДА 16 010 0000 ЕСАЦПУ СЧ
// ТУС-1(М16) !ИЗ ДИСП70
// GENERATED/FROM-LST osa.lst:2954 N_GEN 2815 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010212200400016
    emit_word(W_1414, f);
    // --- WORD 1415 @ 042607 ---
// GENERATED/FROM-LST osa.lst:2955 N_GEN 2816 КОМАНДА 16 010 3147 43147 СЧ
// D43147
// GENERATED/FROM-LST osa.lst:2956 N_GEN 2817 КОМАНДА 16 015 3254 43254 ИЛИ
// D43254
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010314770153254
    emit_word(W_1415, f);
    // --- WORD 1416 @ 042610 ---
// GENERATED/FROM-LST osa.lst:2957 N_GEN 2818 КОМАНДА 16 000 3254 43254 ЗП
// D43254
// GENERATED/FROM-LST osa.lst:2958 N_GEN 2819 КОМАНДА 15 24 0000 УИА НЕТСО(М15)
// GENERATED/N2 R: +ДИСП70/НЕТСО=004160 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7000325466404160
    emit_word(W_1416, f);
    // --- WORD 1417 @ 042611 ---
// GENERATED/FROM-LST osa.lst:2959 N_GEN 2820 КОМАНДА 16 30 02600 42600 ПБ
// G42600
// COMMENT-SOURCE osa.be:2748 ====================
// PROVENANCE lst-code PROVED  OBJECT 7300260002200000
    emit_word(W_1417, f);
    // === SECTION: G42612 ===
    // --- WORD 1418 @ 042612 ---
// GENERATED/FROM-LST osa.lst:2964 N_GEN 2824 КОМАНДА 07 010 0047 G42612 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:2965 N_GEN 2825 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110161
    emit_word(W_1418, f);
    // === SECTION: ТТАС6Б ===
    // --- WORD 1419 @ 042613 ---
// GENERATED/FROM-LST osa.lst:2966 N_GEN 2826 КОМАНДА 03 27 02636 42636 ТТАС6Б
// ПЕ G42636
// GENERATED/FROM-LST osa.lst:2967 N_GEN 2827 КОМАНДА 07 010 1731 СЧ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670263634101731
    emit_word(W_1419, f);
    // --- WORD 1420 @ 042614 ---
// GENERATED/FROM-LST osa.lst:2968 N_GEN 2828 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST osa.lst:2969 N_GEN 2829 КОМАНДА 07 015 1730 ИЛИ ’1730’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034151730
    emit_word(W_1420, f);
    // --- WORD 1421 @ 042615 ---
// GENERATED/FROM-LST osa.lst:2970 N_GEN 2830 КОМАНДА 05 000 0001  ЗП    1(М5)
// GENERATED/FROM-LST osa.lst:2971 N_GEN 2831 КОМАНДА 07 010 1731 СЧ ’1731’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000134101731
    emit_word(W_1421, f);
    // --- WORD 1422 @ 042616 ---
// GENERATED/FROM-LST osa.lst:2972 N_GEN 2832 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST osa.lst:2973 N_GEN 2833 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600100000
    emit_word(W_1422, f);
    // --- WORD 1423 @ 042617 ---
// GENERATED/FROM-LST osa.lst:2974 N_GEN 2834 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST osa.lst:2975 N_GEN 2835 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200070000000
    emit_word(W_1423, f);
    // --- WORD 1424 @ 042620 ---
// GENERATED/FROM-LST osa.lst:2976 N_GEN 2836 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2977 N_GEN 2837 КОМАНДА 13 24 02623 УИА
// ’2623’(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000356402623
    emit_word(W_1424, f);
    // === SECTION: G42621 ===
    // --- WORD 1425 @ 042621 ---
// GENERATED/FROM-LST osa.lst:2978 N_GEN 2838 КОМАНДА 11 24 01767 G42621 УИА
// ’1767’(М11)
// GENERATED/FROM-LST osa.lst:2979 N_GEN 2839 КОМАНДА 04 24 00110  УИА   Е43(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640176722400110
    emit_word(W_1425, f);
    // --- WORD 1426 @ 042622 ---
// GENERATED/FROM-LST osa.lst:2980 N_GEN 2840 КОМАНДА 03 045 0013  СЛИ   М13(М3)
// GENERATED/FROM-LST osa.lst:2981 N_GEN 2841 КОМАНДА 03 30 02536 42536 ПБ
// G42536
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1445001317002536
    emit_word(W_1426, f);
    // === SECTION: G42623 ===
    // --- WORD 1427 @ 042623 ---
// GENERATED/FROM-LST osa.lst:2982 N_GEN 2842 КОМАНДА 07 010 0047 G42623 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:2983 N_GEN 2843 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700360130
    emit_word(W_1427, f);
    // --- WORD 1428 @ 042624 ---
// GENERATED/FROM-LST osa.lst:2984 N_GEN 2844 КОМАНДА 07 27 00051 ПЕ ’51’(М7)
// GENERATED/FROM-LST osa.lst:2985 N_GEN 2845 КОМАНДА 07 30 00070 ПБ ’70’(М7)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670005137000070
    emit_word(W_1428, f);
    // === SECTION: G42625 ===
    // --- WORD 1429 @ 042625 ---
// GENERATED/FROM-LST osa.lst:2986 N_GEN 2846 КОМАНДА 00 24 02000 G42625 УИА
// ’2000’
// GENERATED/FROM-LST osa.lst:2987 N_GEN 2847 КОМАНДА 04 010 0002  СЧ    2(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100002
    emit_word(W_1429, f);
    // --- WORD 1430 @ 042626 ---
// GENERATED/FROM-LST osa.lst:2988 N_GEN 2848 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST osa.lst:2989 N_GEN 2849 КОМАНДА 03 012 3154 43154 НТЖ
// D43154
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314123154
    emit_word(W_1430, f);
    // --- WORD 1431 @ 042627 ---
// GENERATED/FROM-LST osa.lst:2990 N_GEN 2850 КОМАНДА 03 27 02370 42370 ПЕ
// G42370
// GENERATED/FROM-LST osa.lst:2991 N_GEN 2851 КОМАНДА 05 24 00030  УИА   24(М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670237026400030
    emit_word(W_1431, f);
    // --- WORD 1432 @ 042630 ---
// GENERATED/FROM-LST osa.lst:2992 N_GEN 2852 КОМАНДА 03 22 02420 42420 МОДА
// G42420
// GENERATED/FROM-LST osa.lst:2993 N_GEN 2853 КОМАНДА 13 31 00000  ПВ    (М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620242057100000
    emit_word(W_1432, f);
    // === SECTION: G42631 ===
    // --- WORD 1433 @ 042631 ---
// GENERATED/FROM-LST osa.lst:2994 N_GEN 2854 КОМАНДА 03 26 02370 42370 G42631
// ПО G42370
// GENERATED/FROM-LST osa.lst:2995 N_GEN 2855 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660237000100000
    emit_word(W_1433, f);
    // --- WORD 1434 @ 042632 ---
// GENERATED/FROM-LST osa.lst:2996 N_GEN 2856 КОМАНДА 07 000 1730 ЗП ’1730’(М7)
// GENERATED/FROM-LST osa.lst:2997 N_GEN 2857 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173002402000
    emit_word(W_1434, f);
    // --- WORD 1435 @ 042633 ---
// GENERATED/FROM-LST osa.lst:2998 N_GEN 2858 КОМАНДА 04 010 0001  СЧ    1(М4)
// GENERATED/FROM-LST osa.lst:2999 N_GEN 2859 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000102400003
    emit_word(W_1435, f);
    // --- WORD 1436 @ 042634 ---
// GENERATED/FROM-LST osa.lst:3000 N_GEN 2860 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST osa.lst:3001 N_GEN 2861 КОМАНДА 03 000 3150 43150 ЗП
// D43150
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016614003150
    emit_word(W_1436, f);
    // --- WORD 1437 @ 042635 ---
// GENERATED/FROM-LST osa.lst:3002 N_GEN 2862 КОМАНДА 03 26 02370 42370 ПО
// G42370
// GENERATED/FROM-LST osa.lst:3003 N_GEN 2863 КОМАНДА 03 30 02447 42447 ПБ
// G42447
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660237017002447
    emit_word(W_1437, f);
    // === SECTION: G42636 ===
    // --- WORD 1438 @ 042636 ---
// GENERATED/FROM-LST osa.lst:3006 N_GEN 2864 КОМАНДА 07 010 1731 G42636 СЧ
// ’1731’(М7)
// GENERATED/FROM-LST osa.lst:3007 N_GEN 2865 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173100360060
    emit_word(W_1438, f);
    // --- WORD 1439 @ 042637 ---
// GENERATED/FROM-LST osa.lst:3008 N_GEN 2866 КОМАНДА 05 015 0000  ИЛИ   (М5)
// GENERATED/FROM-LST osa.lst:3009 N_GEN 2867 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415000024000000
    emit_word(W_1439, f);
    // --- WORD 1440 @ 042640 ---
// GENERATED/FROM-LST osa.lst:3010 N_GEN 2868 КОМАНДА 07 22 00070 МОДА ’70’(М7)
// GENERATED/FROM-LST osa.lst:3011 N_GEN 2869 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007056400000
    emit_word(W_1440, f);
    // === SECTION: G42641 ===
    // --- WORD 1441 @ 042641 ---
// GENERATED/FROM-LST osa.lst:3012 N_GEN 2870 КОМАНДА 11 24 01771 G42641 УИА
// ’1771’(М11)
// GENERATED/FROM-LST osa.lst:3013 N_GEN 2871 КОМАНДА 04 24 00112  УИА   Е41(М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640177122400112
    emit_word(W_1441, f);
    // --- WORD 1442 @ 042642 ---
// GENERATED/FROM-LST osa.lst:3014 N_GEN 2872 КОМАНДА 03 30 02536 42536 ПБ
// G42536
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1700253602200000
    emit_word(W_1442, f);
    // === SECTION: G42643 ===
    // --- WORD 1443 @ 042643 ---
// GENERATED/FROM-LST osa.lst:3016 N_GEN 2873 КОМАНДА 07 010 0047 G42643 СЧ
// ’47’(М7)
// GENERATED/FROM-LST osa.lst:3017 N_GEN 2874 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700110161
    emit_word(W_1443, f);
    // --- WORD 1444 @ 042644 ---
// GENERATED/FROM-LST osa.lst:3018 N_GEN 2875 КОМАНДА 07 26 00051 ПО ’51’(М7)
// GENERATED/FROM-LST osa.lst:3019 N_GEN 2876 КОМАНДА 03 30 02623 42623 ПБ
// G42623
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660005117002623
    emit_word(W_1444, f);
    // === SECTION: ТТАС6 ===
    // --- WORD 1445 @ 042645 ---
// GENERATED/FROM-LST osa.lst:3026 N_GEN 2883 КОМАНДА 00+01000031 ТТАС6 СЧ
// ТУС-1+’31’ ИЗ ДИСП70.ДПА1
// GENERATED/FROM-LST osa.lst:3027 N_GEN 2884 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// COMMENT-SOURCE osa.be:2805 ** ТЕРМИНАЛЫ ЧЕРЕЗ ПМ-6
// COMMENT-SOURCE osa.be:2806 ** вероятно тоже через АС,ТТ в ГЕНС
// PROVENANCE lst-reloc TESTED  OBJECT 0010215300400016
    emit_word(W_1445, f);
    // === SECTION: ТТАС6А ===
    // --- WORD 1446 @ 042646 ---
// GENERATED/FROM-LST osa.lst:3028 N_GEN 2885 КОМАНДА 00 033 4230 ТТАС6А УВВ
// ’4230’ ПРИНЯТЬ СИГНАЛ СОСТ.
// GENERATED/FROM-LST osa.lst:3029 N_GEN 2886 КОМАНДА 16 000 3076 43076 ЗП ШКТТ6
// - МЛАДШИЕ 6 РАЗРЯДОВ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033423070003076
    emit_word(W_1446, f);
    // --- WORD 1447 @ 042647 ---
// GENERATED/FROM-LST osa.lst:3030 N_GEN 2887 КОМАНДА 16 011 3075 43075 И МАСТТ6
// GENERATED/FROM-LST osa.lst:3031 N_GEN 2888 КОМАНДА 00 26  0000  ПО    БПУ
// GENERATED/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7011307502604201
    emit_word(W_1447, f);
    // --- WORD 1448 @ 042650 ---
// GENERATED/FROM-LST osa.lst:3032 N_GEN 2889 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST osa.lst:3033 N_GEN 2890 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400017
    emit_word(W_1448, f);
    // --- WORD 1449 @ 042651 ---
// GENERATED/FROM-LST osa.lst:3034 N_GEN 2891 КОМАНДА 17 010 0102 СЧ Е48-1(М17)
// GENERATED/FROM-LST osa.lst:3035 N_GEN 2892 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410010200120163
    emit_word(W_1449, f);
    // --- WORD 1450 @ 042652 ---
// GENERATED/FROM-LST osa.lst:3036 N_GEN 2893 КОМАНДА 00 033 0230 УВВ ’230’
// ПЕРЕДАТЬ СИГНАЛ СОСТ.
// GENERATED/FROM-LST osa.lst:3037 N_GEN 2894 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033023076200000
    emit_word(W_1450, f);
    // --- WORD 1451 @ 042653 ---
// GENERATED/FROM-LST osa.lst:3038 N_GEN 2895 КОМАНДА 16 30 02613 ПБ
// ТТАС6Б-ОСА(М16)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300261302200000
    emit_word(W_1451, f);
    // === SECTION: G42654 ===
    // --- WORD 1452 @ 042654 ---
// GENERATED/FROM-LST osa.lst:3041 N_GEN 2897 КОМАНДА 00 000 0000  G42654 ЗП
// GENERATED/FROM-LST osa.lst:3042 N_GEN 2898 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1452, f);
    // --- WORD 1453 @ 042655 ---
// GENERATED/FROM-LST osa.lst:3043 N_GEN 2899 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3044 N_GEN 2900 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1453, f);
    // --- WORD 1454 @ 042656 ---
// GENERATED/FROM-LST osa.lst:3045 N_GEN 2901 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3046 N_GEN 2902 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1454, f);
    // --- WORD 1455 @ 042657 ---
// GENERATED/FROM-LST osa.lst:3047 N_GEN 2903 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3048 N_GEN 2904 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1455, f);
    // --- WORD 1456 @ 042660 ---
// GENERATED/FROM-LST osa.lst:3049 N_GEN 2905 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3050 N_GEN 2906 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1456, f);
    // --- WORD 1457 @ 042661 ---
// GENERATED/FROM-LST osa.lst:3051 N_GEN 2907 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3052 N_GEN 2908 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1457, f);
    // --- WORD 1458 @ 042662 ---
// GENERATED/FROM-LST osa.lst:3053 N_GEN 2909 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3054 N_GEN 2910 КОМАНДА 16 30 02704 42704 ПБ
// G42704
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002704
    emit_word(W_1458, f);
    // --- WORD 1459 @ 042663 ---
// GENERATED/FROM-LST osa.lst:3055 N_GEN 2911 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3056 N_GEN 2912 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1459, f);
    // --- WORD 1460 @ 042664 ---
// GENERATED/FROM-LST osa.lst:3057 N_GEN 2913 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3058 N_GEN 2914 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1460, f);
    // --- WORD 1461 @ 042665 ---
// GENERATED/FROM-LST osa.lst:3059 N_GEN 2915 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3060 N_GEN 2916 КОМАНДА 16 30 02677 42677 ПБ
// G42677
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002677
    emit_word(W_1461, f);
    // --- WORD 1462 @ 042666 ---
// GENERATED/FROM-LST osa.lst:3061 N_GEN 2917 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3062 N_GEN 2918 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1462, f);
    // --- WORD 1463 @ 042667 ---
// GENERATED/FROM-LST osa.lst:3063 N_GEN 2919 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3064 N_GEN 2920 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1463, f);
    // --- WORD 1464 @ 042670 ---
// GENERATED/FROM-LST osa.lst:3065 N_GEN 2921 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3066 N_GEN 2922 КОМАНДА 16 30 02707 42707 ПБ
// G42707
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002707
    emit_word(W_1464, f);
    // --- WORD 1465 @ 042671 ---
// GENERATED/FROM-LST osa.lst:3067 N_GEN 2923 КОМАНДА 00 033 0214  УВВ   ’214’
// GENERATED/FROM-LST osa.lst:3068 N_GEN 2924 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033021473002674
    emit_word(W_1465, f);
    // --- WORD 1466 @ 042672 ---
// GENERATED/FROM-LST osa.lst:3071 N_GEN 2925 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3072 N_GEN 2926 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1466, f);
    // --- WORD 1467 @ 042673 ---
// GENERATED/FROM-LST osa.lst:3073 N_GEN 2927 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST osa.lst:3074 N_GEN 2928 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000073002674
    emit_word(W_1467, f);
    // === SECTION: G42674 ===
    // --- WORD 1468 @ 042674 ---
// GENERATED/FROM-LST osa.lst:3075 N_GEN 2929 КОМАНДА 00 010 0007 G42674 СЧ 7
// GENERATED/FROM-LST osa.lst:3076 N_GEN 2930 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000700110107
    emit_word(W_1468, f);
    // --- WORD 1469 @ 042675 ---
// GENERATED/FROM-LST osa.lst:3077 N_GEN 2931 КОМАНДА 16 27 02646 42646 ПЕ
// ТТАС6А
// GENERATED/FROM-LST osa.lst:3078 N_GEN 2932 КОМАНДА 16 010 3076 43076 СЧ ШКТТ6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7270264670103076
    emit_word(W_1469, f);
    // --- WORD 1470 @ 042676 ---
// GENERATED/FROM-LST osa.lst:3079 N_GEN 2933 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/FROM-LST osa.lst:3080 N_GEN 2934 КОМАНДА 16 30 02646 КОНК
// В’73002646’
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300375073002646
    emit_word(W_1470, f);
    // === SECTION: G42677 ===
    // --- WORD 1471 @ 042677 ---
// GENERATED/FROM-LST osa.lst:3081 N_GEN 2935 КОМАНДА 16 010 0035 40035 G42677
// СЧ D40035
// GENERATED/FROM-LST osa.lst:3082 N_GEN 2936 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010003500130162
    emit_word(W_1471, f);
    // --- WORD 1472 @ 042700 ---
// GENERATED/FROM-LST osa.lst:3083 N_GEN 2937 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST osa.lst:3084 N_GEN 2938 КОМАНДА 16 000 0035 40035 ЗП
// D40035
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017270000035
    emit_word(W_1472, f);
    // --- WORD 1473 @ 042701 ---
// GENERATED/FROM-LST osa.lst:3085 N_GEN 2939 КОМАНДА 00 033 0202  УВВ   ’202’
// GENERATED/FROM-LST osa.lst:3086 N_GEN 2940 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033020200100103
    emit_word(W_1473, f);
    // === SECTION: G42702 ===
    // --- WORD 1474 @ 042702 ---
// GENERATED/FROM-LST osa.lst:3087 N_GEN 2941 КОМАНДА 16 22 02646 42646 G42702
// МОДА ТТАС6А
// GENERATED/FROM-LST osa.lst:3088 N_GEN 2942 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220264666400000
    emit_word(W_1474, f);
    // --- WORD 1475 @ 042703 ---
// GENERATED/FROM-LST osa.lst:3089 N_GEN 2943 КОМАНДА 16 30 02577 42577 ПБ
// G42577
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300257702200000
    emit_word(W_1475, f);
    // === SECTION: G42704 ===
    // --- WORD 1476 @ 042704 ---
// GENERATED/FROM-LST osa.lst:3091 N_GEN 2944 КОМАНДА 16 010 3221 43221 G42704
// СЧ D43221
// GENERATED/FROM-LST osa.lst:3092 N_GEN 2945 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010322100130162
    emit_word(W_1476, f);
    // --- WORD 1477 @ 042705 ---
// GENERATED/FROM-LST osa.lst:3093 N_GEN 2946 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST osa.lst:3094 N_GEN 2947 КОМАНДА 16 000 3221 43221 ЗП
// D43221
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017270003221
    emit_word(W_1477, f);
    // --- WORD 1478 @ 042706 ---
// GENERATED/FROM-LST osa.lst:3095 N_GEN 2948 КОМАНДА 00 033 0214  УВВ   ’214’
// GENERATED/FROM-LST osa.lst:3096 N_GEN 2949 КОМАНДА 16 30 02674 42674 ПБ
// G42674
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033021473002674
    emit_word(W_1478, f);
    // === SECTION: G42707 ===
    // --- WORD 1479 @ 042707 ---
// GENERATED/FROM-LST osa.lst:3097 N_GEN 2950 КОМАНДА 16 010 3075 43075 G42707
// СЧ МАСТТ6
// GENERATED/FROM-LST osa.lst:3098 N_GEN 2951 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010307500120157
    emit_word(W_1479, f);
    // --- WORD 1480 @ 042710 ---
// GENERATED/FROM-LST osa.lst:3099 N_GEN 2952 КОМАНДА 16 000 3075 43075 ЗП
// МАСТТ6
// GENERATED/FROM-LST osa.lst:3100 N_GEN 2953 КОМАНДА 00 033 0234  УВВ   ’234’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000307500330234
    emit_word(W_1480, f);
    // --- WORD 1481 @ 042711 ---
// GENERATED/FROM-LST osa.lst:3101 N_GEN 2954 КОМАНДА 16 010 3074 43074 СЧ
// D43074
// GENERATED/FROM-LST osa.lst:3102 N_GEN 2955 КОМАНДА 16 26 02646 42646 ПО
// ТТАС6А
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010307472602646
    emit_word(W_1481, f);
    // --- WORD 1482 @ 042712 ---
// GENERATED/FROM-LST osa.lst:3103 N_GEN 2956 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST osa.lst:3104 N_GEN 2957 КОМАНДА 16 30 02702 42702 ПБ
// G42702
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010473002702
    emit_word(W_1482, f);
    // === SECTION: G42713 ===
    // --- WORD 1483 @ 042713 ---
// GENERATED/FROM-LST osa.lst:3107 N_GEN 2960 КОМАНДА 03 010 3254 43254 G42713
// СЧ D43254
// GENERATED/FROM-LST osa.lst:3108 N_GEN 2961 КОМАНДА 03 000 3106 43106 ЗП
// D43106
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410325414003106
    emit_word(W_1483, f);
    // --- WORD 1484 @ 042714 ---
// GENERATED/FROM-LST osa.lst:3109 N_GEN 2962 КОМАНДА 00 26  0000  ПО    ВИСП16
// GENERATED/FROM-LST osa.lst:3110 N_GEN 2963 КОМАНДА 03 010 3254 43254 СЧ
// D43254
// GENERATED/N2 L: +ДИСП70/ВИСП16=004503 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260450314103254
    emit_word(W_1484, f);
    // --- WORD 1485 @ 042715 ---
// GENERATED/FROM-LST osa.lst:3111 N_GEN 2964 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST osa.lst:3112 N_GEN 2965 КОМАНДА 03 26 02723 42723 ПО
// G42723
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010716602723
    emit_word(W_1485, f);
    // --- WORD 1486 @ 042716 ---
// GENERATED/FROM-LST osa.lst:3113 N_GEN 2966 КОМАНДА 03 012 3254 43254 НТЖ
// D43254
// GENERATED/FROM-LST osa.lst:3114 N_GEN 2967 КОМАНДА 03 000 3254 43254 ЗП
// D43254
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412325414003254
    emit_word(W_1486, f);
    // --- WORD 1487 @ 042717 ---
// GENERATED/FROM-LST osa.lst:3115 N_GEN 2968 КОМАНДА 03 010 0046 40046 СЧ
// D40046
// GENERATED/FROM-LST osa.lst:3116 N_GEN 2969 КОМАНДА 00 015 0114  ИЛИ   Е39
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004600150114
    emit_word(W_1487, f);
    // --- WORD 1488 @ 042720 ---
// GENERATED/FROM-LST osa.lst:3117 N_GEN 2970 КОМАНДА 03 000 0046 40046 ЗП
// D40046
// GENERATED/FROM-LST osa.lst:3118 N_GEN 2971 КОМАНДА 03 010 3147 43147 СЧ
// D43147
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400004614103147
    emit_word(W_1488, f);
    // --- WORD 1489 @ 042721 ---
// GENERATED/FROM-LST osa.lst:3119 N_GEN 2972 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST osa.lst:3120 N_GEN 2973 КОМАНДА 00 012 0107  НТЖ   Е44
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015010700120107
    emit_word(W_1489, f);
    // --- WORD 1490 @ 042722 ---
// GENERATED/FROM-LST osa.lst:3121 N_GEN 2974 КОМАНДА 03 000 3147 43147 ЗП
// D43147
// GENERATED/FROM-LST osa.lst:3122 N_GEN 2975 КОМАНДА 03 26 00050 40050 ПО
// G40050
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400314716600050
    emit_word(W_1490, f);
    // === SECTION: G42723 ===
    // --- WORD 1491 @ 042723 ---
// GENERATED/FROM-LST osa.lst:3123 N_GEN 2976 КОМАНДА 00 24 00003 G42723 УИА ’3’
// GENERATED/FROM-LST osa.lst:3124 N_GEN 2977 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000332400000
    emit_word(W_1491, f);
    // --- WORD 1492 @ 042724 ---
// GENERATED/FROM-LST osa.lst:3125 N_GEN 2978 КОМАНДА 04 24 0000 УИА
// G10417-ОН(М4)
// GENERATED/FROM-LST osa.lst:3126 N_GEN 2979 КОМАНДА 03 30 02243 42243 ПБ
// ВЫЗНЕР
// GENERATED/N2 L: +ОСАНЕР/G10417=010417 -ОСАНЕР/ОСАНЕР=010000 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240041717002243
    emit_word(W_1492, f);
    // === SECTION: РЗБСМВ ===
    // --- WORD 1493 @ 042725 ---
// GENERATED/FROM-LST osa.lst:3131 N_GEN 2984 КОМАНДА 03 000 3043 43043 РЗБСМВ
// ЗП СИМВО6
// GENERATED/FROM-LST osa.lst:3132 N_GEN 2985 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE osa.be:2908 ** Разбор принятого символа
// COMMENT-SOURCE osa.be:2909 ЕС-7920?
// PROVENANCE lst-reloc TESTED  OBJECT 1400304300110513
    emit_word(W_1493, f);
    // --- WORD 1494 @ 042726 ---
// GENERATED/FROM-LST osa.lst:3133 N_GEN 2986 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST osa.lst:3136 N_GEN 2987 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400006
    emit_word(W_1494, f);
    // --- WORD 1495 @ 042727 ---
// GENERATED/FROM-LST osa.lst:3137 N_GEN 2988 КОМАНДА 03 010 3043 43043 СЧ
// СИМВО6
// GENERATED/FROM-LST osa.lst:3138 N_GEN 2989 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410304300360102
    emit_word(W_1495, f);
    // --- WORD 1496 @ 042730 ---
// GENERATED/FROM-LST osa.lst:3139 N_GEN 2990 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST osa.lst:3140 N_GEN 2991 КОМАНДА 03 22 02743 42743 МОДА
// ТАБЛИЦ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000216202743
    emit_word(W_1496, f);
    // --- WORD 1497 @ 042731 ---
// GENERATED/FROM-LST osa.lst:3141 N_GEN 2992 КОМАНДА 02 010 0000 СЧ (М2) СТРОКА
// В ТАБЛИЦЕ
// GENERATED/FROM-LST osa.lst:3142 N_GEN 2993 КОМАНДА 06 036 0100 СДА 64(М6)
// СИМВОЛ В СТРОКЕ
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000030360100
    emit_word(W_1497, f);
    // === SECTION: КНЦСТР ===
    // --- WORD 1498 @ 042732 ---
// GENERATED/FROM-LST osa.lst:3143 N_GEN 2994 КОМАНДА 00 011 0000 КНЦСТР И П377
// СИМВОЛ КОНЦА СТРОКИ
// GENERATED/FROM-LST osa.lst:3144 N_GEN 2995 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054663000000
    emit_word(W_1498, f);
    // === SECTION: РЗБСТТ ===
    // --- WORD 1499 @ 042733 ---
// GENERATED/FROM-LST osa.lst:3149 N_GEN 3000 КОМАНДА 03 000 3043 43043 РЗБСТТ
// ЗП СИМВО6 2733 НЕПОНЯТНО ОТКУДА ПРИХОДИМ
// GENERATED/FROM-LST osa.lst:3150 N_GEN 3001 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE osa.be:2923 ** Разбор символа с другого типа
// COMMENT-SOURCE osa.be:2924 устр-в
// PROVENANCE lst-code PROVED  OBJECT 1400304302402003
    emit_word(W_1499, f);
    // --- WORD 1500 @ 042734 ---
// GENERATED/FROM-LST osa.lst:3151 N_GEN 3002 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST osa.lst:3152 N_GEN 3003 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200400004
    emit_word(W_1500, f);
    // --- WORD 1501 @ 042735 ---
// GENERATED/FROM-LST osa.lst:3153 N_GEN 3004 КОМАНДА 03 010 3043 43043 СЧ
// СИМВО6
// GENERATED/FROM-LST osa.lst:3154 N_GEN 3005 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410304300360101
    emit_word(W_1501, f);
    // --- WORD 1502 @ 042736 ---
// GENERATED/FROM-LST osa.lst:3155 N_GEN 3006 КОМАНДА 00 000 0000  ЗП    РМР
// GENERATED/FROM-LST osa.lst:3156 N_GEN 3007 КОМАНДА 00 23  0000  МОД   РМР
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/N2 R: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221502302215
    emit_word(W_1502, f);
    // --- WORD 1503 @ 042737 ---
// GENERATED/FROM-LST osa.lst:3157 N_GEN 3008 КОМАНДА 03 010 2743 42743 СЧ
// ТАБЛИЦ
// GENERATED/FROM-LST osa.lst:3158 N_GEN 3009 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410274300360140
    emit_word(W_1503, f);
    // --- WORD 1504 @ 042740 ---
// GENERATED/FROM-LST osa.lst:3159 N_GEN 3010 КОМАНДА 03 22 02732 42732 МОДА
// КНЦСТР
// GENERATED/FROM-LST osa.lst:3160 N_GEN 3011 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620273223400000
    emit_word(W_1504, f);
    // --- WORD 1505 @ 042741 ---
// GENERATED/FROM-LST osa.lst:3161 N_GEN 3012 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST osa.lst:3162 N_GEN 3013 КОМАНДА 03 30 02732 42732 ПБ
// КНЦСТР
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011017002732
    emit_word(W_1505, f);
    // === SECTION: D42742 ===
    // --- WORD 1506 @ 042742 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1506, f);
    // === SECTION: ТАБЛИЦ ===
    // --- WORD 1507 @ 042743 ---
// GENERATED/FROM-LST osa.lst:3164 N_GEN 3015 КОМАНДА 7435301703 607417 ТАБЛИЦ
// КОНД Х’F1D60F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7435301703607417
    emit_word(W_1507, f);
    // --- WORD 1508 @ 042744 ---
// GENERATED/FROM-LST osa.lst:3165 N_GEN 3016 КОМАНДА 7477101703 607417 КОНД
// Х’F3F20F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7477101703607417
    emit_word(W_1508, f);
    // --- WORD 1509 @ 042745 ---
// GENERATED/FROM-LST osa.lst:3166 N_GEN 3017 КОМАНДА 7537201703 607417 КОНД
// Х’F5F40F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7537201703607417
    emit_word(W_1509, f);
    // --- WORD 1510 @ 042746 ---
// GENERATED/FROM-LST osa.lst:3167 N_GEN 3018 КОМАНДА 7577301703 607417 КОНД
// Х’F7F60F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7577301703607417
    emit_word(W_1510, f);
    // --- WORD 1511 @ 042747 ---
// GENERATED/FROM-LST osa.lst:3168 N_GEN 3019 КОМАНДА 7637401703 607417 КОНД
// Х’F9F80F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7637401703607417
    emit_word(W_1511, f);
    // --- WORD 1512 @ 042750 ---
// GENERATED/FROM-LST osa.lst:3169 N_GEN 3020 КОМАНДА 3004701703 676417 КОНД
// Х’604Е0F0F7D0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3004701703676417
    emit_word(W_1512, f);
    // --- WORD 1513 @ 042751 ---
// GENERATED/FROM-LST osa.lst:3170 N_GEN 3021 КОМАНДА 3266041703 607417 КОНД
// Х’6В610F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3266041703607417
    emit_word(W_1513, f);
    // --- WORD 1514 @ 042752 ---
// GENERATED/FROM-LST osa.lst:3171 N_GEN 3022 КОМАНДА 2004541703 607417 КОНД
// Х’404В0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004541703607417
    emit_word(W_1514, f);
    // --- WORD 1515 @ 042753 ---
// GENERATED/FROM-LST osa.lst:3172 N_GEN 3023 КОМАНДА 3714241703 607417 КОНД
// Х’7СС50F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3714241703607417
    emit_word(W_1515, f);
    // --- WORD 1516 @ 042754 ---
// GENERATED/FROM-LST osa.lst:3173 N_GEN 3024 КОМАНДА 2724641703 607417 КОНД
// Х’5D4D0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2724641703607417
    emit_word(W_1516, f);
    // --- WORD 1517 @ 042755 ---
// GENERATED/FROM-LST osa.lst:3174 N_GEN 3025 КОМАНДА 3745601703 607417 КОНД
// Х’7Е5С0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3745601703607417
    emit_word(W_1517, f);
    // --- WORD 1518 @ 042756 ---
// GENERATED/FROM-LST osa.lst:3175 N_GEN 3026 КОМАНДА 2245701703 607417 КОНД
// Х’4А5Е0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2245701703607417
    emit_word(W_1518, f);
    // --- WORD 1519 @ 042757 ---
// GENERATED/FROM-LST osa.lst:3176 N_GEN 3027 КОМАНДА 2705501703 607417 КОНД
// Х’5С5А0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2705501703607417
    emit_word(W_1519, f);
    // --- WORD 1520 @ 042760 ---
// GENERATED/FROM-LST osa.lst:3177 N_GEN 3028 КОМАНДА 3727641703 607417 КОНД
// Х’7D7D0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3727641703607417
    emit_word(W_1520, f);
    // --- WORD 1521 @ 042761 ---
// GENERATED/FROM-LST osa.lst:3178 N_GEN 3029 КОМАНДА 2307541703 607417 КОНД
// Х’4С7В0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2307541703607417
    emit_word(W_1521, f);
    // --- WORD 1522 @ 042762 ---
// GENERATED/FROM-LST osa.lst:3179 N_GEN 3030 КОМАНДА 3646701703 607417 КОНД
// Х’7А6Е0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3646701703607417
    emit_word(W_1522, f);
    // --- WORD 1523 @ 042763 ---
// GENERATED/FROM-LST osa.lst:3180 N_GEN 3031 КОМАНДА 5654041703 607417 КОНД
// Х’ВАС10F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5654041703607417
    emit_word(W_1523, f);
    // --- WORD 1524 @ 042764 ---
// GENERATED/FROM-LST osa.lst:3181 N_GEN 3032 КОМАНДА 5774101703 607417 КОНД
// Х’ВFС20F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5774101703607417
    emit_word(W_1524, f);
    // --- WORD 1525 @ 042765 ---
// GENERATED/FROM-LST osa.lst:3182 N_GEN 3033 КОМАНДА 6133601605 607417 КОНД
// Х’С5ВС0Е170F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6133601605607417
    emit_word(W_1525, f);
    // --- WORD 1526 @ 042766 ---
// GENERATED/FROM-LST osa.lst:3183 N_GEN 3034 КОМАНДА 7656613302 411035 КОНД
// Х’FАЕС5В0А121D’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7656613302411035
    emit_word(W_1526, f);
    // --- WORD 1527 @ 042767 ---
// GENERATED/FROM-LST osa.lst:3184 N_GEN 3035 КОМАНДА 6314541703 607521 КОНД
// Х’СССВ0F0F0F51’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6314541703607521
    emit_word(W_1527, f);
    // --- WORD 1528 @ 042770 ---
// GENERATED/FROM-LST osa.lst:3185 N_GEN 3036 КОМАНДА 6355101703 607417 КОНД
// Х’СЕD20F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6355101703607417
    emit_word(W_1528, f);
    // --- WORD 1529 @ 042771 ---
// GENERATED/FROM-LST osa.lst:3186 N_GEN 3037 КОМАНДА 6215212706 007417 КОНД
// Х’С8D457180F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6215212706007417
    emit_word(W_1529, f);
    // --- WORD 1530 @ 042772 ---
// GENERATED/FROM-LST osa.lst:3187 N_GEN 3038 КОМАНДА 6715312305 411431 КОНД
// Х’DСD653161319’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6715312305411431
    emit_word(W_1530, f);
    // --- WORD 1531 @ 042773 ---
// GENERATED/FROM-LST osa.lst:3188 N_GEN 3039 КОМАНДА 6075341703 606013 КОНД
// Х’С3D70F0F0С0В’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6075341703606013
    emit_word(W_1531, f);
    // --- WORD 1532 @ 042774 ---
// GENERATED/FROM-LST osa.lst:3189 N_GEN 3040 КОМАНДА 7276141703 607417 КОНД
// Х’ЕВЕ30F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7276141703607417
    emit_word(W_1532, f);
    // --- WORD 1533 @ 042775 ---
// GENERATED/FROM-LST osa.lst:3190 N_GEN 3041 КОМАНДА 7173701503 607417 КОНД
// Х’Е7ВЕ0D0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7173701503607417
    emit_word(W_1533, f);
    // --- WORD 1534 @ 042776 ---
// GENERATED/FROM-LST osa.lst:3191 N_GEN 3042 КОМАНДА 7753552007 455024 КОНД
// Х’FЕВВ501Е5А14’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7753552007455024
    emit_word(W_1534, f);
    // --- WORD 1535 @ 042777 ---
// GENERATED/FROM-LST osa.lst:3192 N_GEN 3043 КОМАНДА 7737541703 607417 КОНД
// Х’FDFВ0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7737541703607417
    emit_word(W_1535, f);
    // --- WORD 1536 @ 043000 ---
// GENERATED/FROM-LST osa.lst:3193 N_GEN 3044 КОМАНДА 7356741703 607417 КОНД
// Х’ЕЕЕF0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7356741703607417
    emit_word(W_1536, f);
    // --- WORD 1537 @ 043001 ---
// GENERATED/FROM-LST osa.lst:3194 N_GEN 3045 КОМАНДА 5617603407 607417 КОНД
// Х’В8FС1С1F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5617603407607417
    emit_word(W_1537, f);
    // --- WORD 1538 @ 043002 ---
// GENERATED/FROM-LST osa.lst:3195 N_GEN 3046 КОМАНДА 6115643205 215421 КОНД
// Х’С4DD1А151В11’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6115643205215421
    emit_word(W_1538, f);
    // --- WORD 1539 @ 043003 ---
// GENERATED/FROM-LST osa.lst:3196 N_GEN 3047 КОМАНДА 6174301703 607417 КОНД
// Х’С7С60F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6174301703607417
    emit_word(W_1539, f);
    // --- WORD 1540 @ 043004 ---
// GENERATED/FROM-LST osa.lst:3197 N_GEN 3048 КОМАНДА 6434441703 607417 КОНД
// Х’D1С90F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6434441703607417
    emit_word(W_1540, f);
    // --- WORD 1541 @ 043005 ---
// GENERATED/FROM-LST osa.lst:3198 N_GEN 3049 КОМАНДА 6535141703 607417 КОНД
// Х’D5D30F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6535141703607417
    emit_word(W_1541, f);
    // --- WORD 1542 @ 043006 ---
// GENERATED/FROM-LST osa.lst:3201 N_GEN 3050 КОМАНДА 6635401703 607417 КОНД
// Х’D9D80F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6635401703607417
    emit_word(W_1542, f);
    // --- WORD 1543 @ 043007 ---
// GENERATED/FROM-LST osa.lst:3202 N_GEN 3051 КОМАНДА 7116101703 607417 КОНД
// Х’Е4Е20F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7116101703607417
    emit_word(W_1543, f);
    // --- WORD 1544 @ 043010 ---
// GENERATED/FROM-LST osa.lst:3203 N_GEN 3052 КОМАНДА 7156241703 607417 КОНД
// Х’Е6Е50F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7156241703607417
    emit_word(W_1544, f);
    // --- WORD 1545 @ 043011 ---
// GENERATED/FROM-LST osa.lst:3204 N_GEN 3053 КОМАНДА 3336441703 607417 КОНД
// Х’6DЕ90F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3336441703607417
    emit_word(W_1545, f);
    // --- WORD 1546 @ 043012 ---
// GENERATED/FROM-LST osa.lst:3205 N_GEN 3054 КОМАНДА 3344601703 607417 КОНД
// Х’6Е4С0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3344601703607417
    emit_word(W_1546, f);
    // --- WORD 1547 @ 043013 ---
// GENERATED/FROM-LST osa.lst:3206 N_GEN 3055 КОМАНДА 2406741703 607417 КОНД
// Х’506F0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2406741703607417
    emit_word(W_1547, f);
    // --- WORD 1548 @ 043014 ---
// GENERATED/FROM-LST osa.lst:3207 N_GEN 3056 КОМАНДА 2777601703 607417 КОНД
// Х’5FFС0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2777601703607417
    emit_word(W_1548, f);
    // --- WORD 1549 @ 043015 ---
// GENERATED/FROM-LST osa.lst:3208 N_GEN 3057 КОМАНДА 3746001703 607417 КОНД
// Х’7Е600F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3746001703607417
    emit_word(W_1549, f);
    // --- WORD 1550 @ 043016 ---
// GENERATED/FROM-LST osa.lst:3209 N_GEN 3058 КОМАНДА 2666601703 607417 КОНД
// Х’5В6С0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2666601703607417
    emit_word(W_1550, f);
    // --- WORD 1551 @ 043017 ---
// GENERATED/FROM-LST osa.lst:3210 N_GEN 3059 КОМАНДА 3336001703 607417 КОНД
// Х’6DЕ00F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3336001703607417
    emit_word(W_1551, f);
    // --- WORD 1552 @ 043020 ---
// GENERATED/FROM-LST osa.lst:3211 N_GEN 3060 КОМАНДА 2366641703 607417 КОНД
// Х’4F6D0F0F0F0F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2366641703607417
    emit_word(W_1552, f);
    // --- WORD 1553 @ 043021 ---
// GENERATED/FROM-LST osa.lst:3212 N_GEN 3061 КОМАНДА 2004006610 207475 КОНД
// П’FFЦБ Ю’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006610207475
    emit_word(W_1553, f);
    // --- WORD 1554 @ 043022 ---
// GENERATED/FROM-LST osa.lst:3213 N_GEN 3062 КОМАНДА 2004004315 007444 КОНД
// П’FFГФ Д’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004004315007444
    emit_word(W_1554, f);
    // --- WORD 1555 @ 043023 ---
// GENERATED/FROM-LST osa.lst:3214 N_GEN 3063 КОМАНДА 2004006110 420017 КОНД
// П’FFСВА ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006110420017
    emit_word(W_1555, f);
    // --- WORD 1556 @ 043024 ---
// GENERATED/FROM-LST osa.lst:3215 N_GEN 3064 КОМАНДА 2004010120 022477 КОНД
// П’FFGFЕD’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004010120022477
    emit_word(W_1556, f);
    // --- WORD 1557 @ 043025 ---
// GENERATED/FROM-LST osa.lst:3216 N_GEN 3065 КОМАНДА 2004005003 641055 КОНД
// П’FFИ IН’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004005003641055
    emit_word(W_1557, f);
    // --- WORD 1558 @ 043026 ---
// GENERATED/FROM-LST osa.lst:3217 N_GEN 3066 КОМАНДА 2004001712 607451 КОНД
// П’FF Л Й’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004001712607451
    emit_word(W_1558, f);
    // --- WORD 1559 @ 043027 ---
// GENERATED/FROM-LST osa.lst:3218 N_GEN 3067 КОМАНДА 2004010412 441417 КОНД
// П’FFLКJ ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004010412441417
    emit_word(W_1559, f);
    // --- WORD 1560 @ 043030 ---
// GENERATED/FROM-LST osa.lst:3219 N_GEN 3068 КОМАНДА 2004006013 442454 КОНД
// П’FFРОNМ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006013442454
    emit_word(W_1560, f);
    // --- WORD 1561 @ 043031 ---
// GENERATED/FROM-LST osa.lst:3220 N_GEN 3069 КОМАНДА 2004001703 643506 КОНД
// П’FF RQ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004001703643506
    emit_word(W_1561, f);
    // --- WORD 1562 @ 043032 ---
// GENERATED/FROM-LST osa.lst:3221 N_GEN 3070 КОМАНДА 2004012003 637057 КОНД
// П’FF∨ ЯП’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004012003637057
    emit_word(W_1562, f);
    // --- WORD 1563 @ 043033 ---
// GENERATED/FROM-LST osa.lst:3222 N_GEN 3071 КОМАНДА 2004006222 007530 КОНД
// П’FFТS |’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006222007530
    emit_word(W_1563, f);
    // --- WORD 1564 @ 043034 ---
// GENERATED/FROM-LST osa.lst:3223 N_GEN 3072 КОМАНДА 2004006522 645111 КОНД
// П’FFХWVU’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006522645111
    emit_word(W_1564, f);
    // --- WORD 1565 @ 043035 ---
// GENERATED/FROM-LST osa.lst:3224 N_GEN 3073 КОМАНДА 2004006303 646063 КОНД
// П’FFУ ZУ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004006303646063
    emit_word(W_1565, f);
    // --- WORD 1566 @ 043036 ---
// GENERATED/FROM-LST osa.lst:3225 N_GEN 3074 КОМАНДА 2004007216 607446 КОНД
// П’FFЫЬ Ж’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004007216607446
    emit_word(W_1566, f);
    // --- WORD 1567 @ 043037 ---
// GENERATED/FROM-LST osa.lst:3226 N_GEN 3075 КОМАНДА 2004000300 400400 КОНД
// П’FF3210’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004000300400400
    emit_word(W_1567, f);
    // --- WORD 1568 @ 043040 ---
// GENERATED/FROM-LST osa.lst:3227 N_GEN 3076 КОМАНДА 2004000701 402404 КОНД
// П’FF7654’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004000701402404
    emit_word(W_1568, f);
    // --- WORD 1569 @ 043041 ---
// GENERATED/FROM-LST osa.lst:3228 N_GEN 3077 КОМАНДА 0524007011 604410 КОНД
// П’=FШЗ98’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0524007011604410
    emit_word(W_1569, f);
    // --- WORD 1570 @ 043042 ---
// GENERATED/FROM-LST osa.lst:3229 N_GEN 3078 КОМАНДА 2004001715 634474 КОНД
// П’FF ЧЩЭ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004001715634474
    emit_word(W_1570, f);
    // === SECTION: СИМВО6 ===
    // --- WORD 1571 @ 043043 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1571, f);
    // --- WORD 1572 @ 043044 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1572, f);
    // --- WORD 1573 @ 043045 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1573, f);
    // === SECTION: D43046 ===
    // --- WORD 1574 @ 043046 ---
// GENERATED/FROM-LST osa.lst:3231 N_GEN 3080 КОМАНДА 0001000374 000000 D43046
// КОНД В’0001000374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0001000374000000
    emit_word(W_1574, f);
    // === SECTION: D43047 ===
    // --- WORD 1575 @ 043047 ---
// GENERATED/FROM-LST osa.lst:3232 N_GEN 3081 КОМАНДА 0000700374 000000 D43047
// КОНД В’0000700374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000700374000000
    emit_word(W_1575, f);
    // --- WORD 1576 @ 043050 ---
// GENERATED/FROM-LST osa.lst:3233 N_GEN 3082 КОМАНДА 0000114400 000020 КОНД
// В’0000114400000020’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000114400000020
    emit_word(W_1576, f);
    // --- WORD 1577 @ 043051 ---
// GENERATED/FROM-LST osa.lst:3234 N_GEN 3083 КОМАНДА 0000162000 000020 КОНД
// В’0000162000000020’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000162000000020
    emit_word(W_1577, f);
    // === SECTION: D43052 ===
    // --- WORD 1578 @ 043052 ---
// GENERATED/FROM-LST osa.lst:3235 N_GEN 3084 КОМАНДА 0000155500 000020 D43052
// КОНД В’0000155500000020’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000155500000020
    emit_word(W_1578, f);
    // --- WORD 1579 @ 043053 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1579, f);
    // --- WORD 1580 @ 043054 ---
// GENERATED/FROM-LST osa.lst:3237 N_GEN 3086 КОМАНДА 7777777777 777760 КОНД
// В’7777777777777760’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777760
    emit_word(W_1580, f);
    // --- WORD 1581 @ 043055 ---
// GENERATED/FROM-LST osa.lst:3238 N_GEN 3087 КОМАНДА 7777777777 777740 КОНД
// В’7777777777777740’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777740
    emit_word(W_1581, f);
    // === SECTION: D43056 ===
    // --- WORD 1582 @ 043056 ---
// GENERATED/FROM-LST osa.lst:3239 N_GEN 3088 КОМАНДА 0000124200 000020 D43056
// КОНД В’0000124200000020’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000124200000020
    emit_word(W_1582, f);
    // === SECTION: D43057 ===
    // --- WORD 1583 @ 043057 ---
// GENERATED/FROM-LST osa.lst:3240 N_GEN 3089 КОМАНДА 0000540374 000000 D43057
// КОНД В’0000540374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000540374000000
    emit_word(W_1583, f);
    // === SECTION: D43060 ===
    // --- WORD 1584 @ 043060 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1584, f);
    // === SECTION: D43061 ===
    // --- WORD 1585 @ 043061 ---
// GENERATED/FROM-LST osa.lst:3242 N_GEN 3091 КОМАНДА 0000500374 000000 D43061
// КОНД В’0000500374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000500374000000
    emit_word(W_1585, f);
    // === SECTION: D43062 ===
    // --- WORD 1586 @ 043062 ---
// GENERATED/FROM-LST osa.lst:3243 N_GEN 3092 КОМАНДА 0000000374 000000 D43062
// КОНД В’0000000374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000374000000
    emit_word(W_1586, f);
    // === SECTION: D43063 ===
    // --- WORD 1587 @ 043063 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1587, f);
    // === SECTION: D43064 ===
    // --- WORD 1588 @ 043064 ---
// GENERATED/FROM-LST osa.lst:3245 N_GEN 3094 КОМАНДА 0000166700 000000 D43064
// КОНД В’0000166700000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000166700000000
    emit_word(W_1588, f);
    // === SECTION: D43065 ===
    // --- WORD 1589 @ 043065 ---
// GENERATED/FROM-LST osa.lst:3246 N_GEN 3095 КОМАНДА 0000171000 000000 D43065
// КОНД В’0000171000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000171000000000
    emit_word(W_1589, f);
    // === SECTION: D43066 ===
    // --- WORD 1590 @ 043066 ---
// GENERATED/FROM-LST osa.lst:3247 N_GEN 3096 КОМАНДА 0000600374 000000 D43066
// КОНД В’0000600374000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000600374000000
    emit_word(W_1590, f);
    // === SECTION: D43067 ===
    // --- WORD 1591 @ 043067 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1591, f);
    // === SECTION: D43070 ===
    // --- WORD 1592 @ 043070 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1592, f);
    // === SECTION: D43071 ===
    // --- WORD 1593 @ 043071 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1593, f);
    // === SECTION: D43072 ===
    // --- WORD 1594 @ 043072 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1594, f);
    // === SECTION: D43073 ===
    // --- WORD 1595 @ 043073 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1595, f);
    // === SECTION: D43074 ===
    // --- WORD 1596 @ 043074 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1596, f);
    // === SECTION: МАСТТ6 ===
    // --- WORD 1597 @ 043075 ---
// GENERATED/FROM-LST osa.lst:3254 N_GEN 3103 КОМАНДА 0000000000 177700 МАСТТ6
// КОНД В’0000000000177700’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177700
    emit_word(W_1597, f);
    // === SECTION: ШКТТ6 ===
    // --- WORD 1598 @ 043076 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1598, f);
    // === SECTION: D43077 ===
    // --- WORD 1599 @ 043077 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1599, f);
    // === SECTION: D43100 ===
    // --- WORD 1600 @ 043100 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1600, f);
    // === SECTION: D43101 ===
    // --- WORD 1601 @ 043101 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1601, f);
    // === SECTION: D43102 ===
    // --- WORD 1602 @ 043102 ---
// GENERATED/FROM-LST osa.lst:3259 N_GEN 3108 КОМАНДА 7777740000 177777 D43102
// КОНД В’7777740000177777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740000177777
    emit_word(W_1602, f);
    // === SECTION: D43103 ===
    // --- WORD 1603 @ 043103 ---
// GENERATED/FROM-LST osa.lst:3260 N_GEN 3109 КОМАНДА 0007777777 777777 D43103
// КОНД В’0007777777777777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0007777777777777
    emit_word(W_1603, f);
    // === SECTION: D43104 ===
    // --- WORD 1604 @ 043104 ---
// GENERATED/FROM-LST osa.lst:3261 N_GEN 3110 КОМАНДА 0017740000 000000 D43104
// КОНД В’0017740000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017740000000000
    emit_word(W_1604, f);
    // === SECTION: D43105 ===
    // --- WORD 1605 @ 043105 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1605, f);
    // === SECTION: D43106 ===
    // --- WORD 1606 @ 043106 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1606, f);
    // --- WORD 1607 @ 043107 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1607, f);
    // --- WORD 1608 @ 043110 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1608, f);
    // --- WORD 1609 @ 043111 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1609, f);
    // --- WORD 1610 @ 043112 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1610, f);
    // --- WORD 1611 @ 043113 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1611, f);
    // --- WORD 1612 @ 043114 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1612, f);
    // --- WORD 1613 @ 043115 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1613, f);
    // --- WORD 1614 @ 043116 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1614, f);
    // --- WORD 1615 @ 043117 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1615, f);
    // --- WORD 1616 @ 043120 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1616, f);
    // --- WORD 1617 @ 043121 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1617, f);
    // --- WORD 1618 @ 043122 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1618, f);
    // --- WORD 1619 @ 043123 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1619, f);
    // --- WORD 1620 @ 043124 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1620, f);
    // --- WORD 1621 @ 043125 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1621, f);
    // --- WORD 1622 @ 043126 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1622, f);
    // === SECTION: D43127 ===
    // --- WORD 1623 @ 043127 ---
// GENERATED/FROM-LST osa.lst:3266 N_GEN 3113 КОМАНДА 00 00 40546 D43127 КОНД
// А(G40546) ВОЗМ.
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040546
    emit_word(W_1623, f);
    // --- WORD 1624 @ 043130 ---
// GENERATED/FROM-LST osa.lst:3267 N_GEN 3114 КОМАНДА 1760000000 000000 КОНД
// П’D00000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1760000000000000
    emit_word(W_1624, f);
    // === SECTION: D43131 ===
    // --- WORD 1625 @ 043131 ---
// GENERATED/FROM-LST osa.lst:3268 N_GEN 3115 КОМАНДА 7777740000 000000 D43131
// КОНД В’7777740000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_1625, f);
    // === SECTION: D43132 ===
    // --- WORD 1626 @ 043132 ---
// GENERATED/FROM-LST osa.lst:3269 N_GEN 3116 КОМАНДА 0000000003 777000 D43132
// КОНД В’0000000003777000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003777000
    emit_word(W_1626, f);
    // === SECTION: D43133 ===
    // --- WORD 1627 @ 043133 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1627, f);
    // --- WORD 1628 @ 043134 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1628, f);
    // === SECTION: D43135 ===
    // --- WORD 1629 @ 043135 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1629, f);
    // === SECTION: D43136 ===
    // --- WORD 1630 @ 043136 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1630, f);
    // === SECTION: D43137 ===
    // --- WORD 1631 @ 043137 ---
// GENERATED/FROM-LST osa.lst:3273 N_GEN 3120 КОМАНДА 0000000000 000405 D43137
// КОНД П’000015’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000405
    emit_word(W_1631, f);
    // === SECTION: D43140 ===
    // --- WORD 1632 @ 043140 ---
// GENERATED/FROM-LST osa.lst:3274 N_GEN 3121 КОМАНДА 0000001703 607417 D43140
// КОНД П’00 ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_1632, f);
    // === SECTION: ЯЧВСС ===
    // --- WORD 1633 @ 043141 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1633, f);
    // --- WORD 1634 @ 043142 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1634, f);
    // === SECTION: D43143 ===
    // --- WORD 1635 @ 043143 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1635, f);
    // === SECTION: D43144 ===
    // --- WORD 1636 @ 043144 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1636, f);
    // === SECTION: D43145 ===
    // --- WORD 1637 @ 043145 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1637, f);
    // === SECTION: D43146 ===
    // --- WORD 1638 @ 043146 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1638, f);
    // === SECTION: D43147 ===
    // --- WORD 1639 @ 043147 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1639, f);
    // === SECTION: D43150 ===
    // --- WORD 1640 @ 043150 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1640, f);
    // === SECTION: D43151 ===
    // --- WORD 1641 @ 043151 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1641, f);
    // --- WORD 1642 @ 043152 ---
// GENERATED/FROM-LST osa.lst:3283 N_GEN 3130 КОМАНДА 0000000000 000025 КОНД
// П’00000=’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000025
    emit_word(W_1642, f);
    // === SECTION: D43153 ===
    // --- WORD 1643 @ 043153 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1643, f);
    // === SECTION: D43154 ===
    // --- WORD 1644 @ 043154 ---
// GENERATED/FROM-LST osa.lst:3285 N_GEN 3132 КОМАНДА 4530663646 152327 D43154
// КОНД В’4530663646152327’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4530663646152327
    emit_word(W_1644, f);
    // === SECTION: ТЕКЕСТ ===
    // --- WORD 1645 @ 043155 ---
// GENERATED/FROM-LST osa.lst:3286 N_GEN 3133 КОМАНДА 0000004514 231000 ТЕКЕСТ
// КОНД П’00ЕСТ0’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000004514231000
    emit_word(W_1645, f);
    // === SECTION: ТПАУК ===
    // --- WORD 1646 @ 043156 ---
// GENERATED/FROM-LST osa.lst:3287 N_GEN 3134 КОМАНДА 0000005710 031452 ТПАУК
// КОНД П’00ПАУК’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000005710031452
    emit_word(W_1646, f);
    // === SECTION: D43157 ===
    // --- WORD 1647 @ 043157 ---
// GENERATED/FROM-LST osa.lst:3288 N_GEN 3135 КОМАНДА 0000000000 000162 D43157
// КОНД В’0000000000000162’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000162
    emit_word(W_1647, f);
    // === SECTION: D43160 ===
    // --- WORD 1648 @ 043160 ---
// GENERATED/FROM-LST osa.lst:3289 N_GEN 3136 КОМАНДА 4000004514 222000 D43160
// КОНД В’4000004514222000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000004514222000
    emit_word(W_1648, f);
    // === SECTION: D43161 ===
    // --- WORD 1649 @ 043161 ---
// GENERATED/FROM-LST osa.lst:3290 N_GEN 3137 КОМАНДА 0000000000 000026 D43161
// КОНД В’0000000000000026’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000026
    emit_word(W_1649, f);
    // --- WORD 1650 @ 043162 ---
// GENERATED/FROM-LST osa.lst:3291 N_GEN 3138 КОМАНДА 7777777777 600000 КОНД
// В’7777777777600000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_1650, f);
    // === SECTION: D43163 ===
    // --- WORD 1651 @ 043163 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1651, f);
    // --- WORD 1652 @ 043164 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1652, f);
    // --- WORD 1653 @ 043165 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1653, f);
    // --- WORD 1654 @ 043166 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1654, f);
    // --- WORD 1655 @ 043167 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1655, f);
    // --- WORD 1656 @ 043170 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1656, f);
    // --- WORD 1657 @ 043171 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1657, f);
    // --- WORD 1658 @ 043172 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1658, f);
    // --- WORD 1659 @ 043173 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1659, f);
    // --- WORD 1660 @ 043174 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1660, f);
    // --- WORD 1661 @ 043175 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1661, f);
    // --- WORD 1662 @ 043176 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1662, f);
    // --- WORD 1663 @ 043177 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1663, f);
    // --- WORD 1664 @ 043200 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1664, f);
    // --- WORD 1665 @ 043201 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1665, f);
    // --- WORD 1666 @ 043202 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1666, f);
    // --- WORD 1667 @ 043203 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1667, f);
    // --- WORD 1668 @ 043204 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1668, f);
    // --- WORD 1669 @ 043205 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1669, f);
    // --- WORD 1670 @ 043206 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1670, f);
    // === SECTION: D43207 ===
    // --- WORD 1671 @ 043207 ---
// GENERATED/FROM-LST osa.lst:3293 N_GEN 3140 КОМАНДА 0000000000 003000 D43207
// КОНД П’000060’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003000
    emit_word(W_1671, f);
    // === SECTION: D43210 ===
    // --- WORD 1672 @ 043210 ---
// GENERATED/FROM-LST osa.lst:3294 N_GEN 3141 КОМАНДА 2004010020 040025 D43210
// КОНД П’FFFFF=’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2004010020040025
    emit_word(W_1672, f);
    // --- WORD 1673 @ 043211 ---
// GENERATED/FROM-LST osa.lst:3295 N_GEN 3142 КОМАНДА 0000000000 370014 КОНД
// В’0000000000370014’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000370014
    emit_word(W_1673, f);
    // === SECTION: D43212 ===
    // --- WORD 1674 @ 043212 ---
// GENERATED/FROM-LST osa.lst:3296 N_GEN 3143 КОМАНДА 4160005411 026000 D43212
// КОНД В’4160005411026000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4160005411026000
    emit_word(W_1674, f);
    // --- WORD 1675 @ 043213 ---
// GENERATED/FROM-LST osa.lst:3297 N_GEN 3144 КОМАНДА 6060005411 026000 КОНД
// В’6060005411026000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6060005411026000
    emit_word(W_1675, f);
    // --- WORD 1676 @ 043214 ---
// GENERATED/FROM-LST osa.lst:3298 N_GEN 3145 КОМАНДА 6200005411 026000 КОНД
// В’6200005411026000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6200005411026000
    emit_word(W_1676, f);
    // === SECTION: D43215 ===
    // --- WORD 1677 @ 043215 ---
// GENERATED/FROM-LST osa.lst:3299 N_GEN 3146 КОМАНДА 0000000020 370014 D43215
// КОНД В’0000000020370014’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000020370014
    emit_word(W_1677, f);
    // === SECTION: D43216 ===
    // --- WORD 1678 @ 043216 ---
// GENERATED/FROM-LST osa.lst:3300 N_GEN 3147 КОМАНДА 7777777700 000000 D43216
// КОНД В’7777777700000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_1678, f);
    // === SECTION: D43217 ===
    // --- WORD 1679 @ 043217 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1679, f);
    // --- WORD 1680 @ 043220 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1680, f);
    // === SECTION: D43221 ===
    // --- WORD 1681 @ 043221 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1681, f);
    // === SECTION: D43222 ===
    // --- WORD 1682 @ 043222 ---
// GENERATED/FROM-LST osa.lst:3303 N_GEN 3150 КОМАНДА 0000037777 776000 D43222
// КОНД В’0000037777776000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777776000
    emit_word(W_1682, f);
    // --- WORD 1683 @ 043223 ---
// GENERATED/FROM-LST osa.lst:3304 N_GEN 3151 КОМАНДА 0000000003 770000 КОНД
// В’0000000003770000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003770000
    emit_word(W_1683, f);
    // === SECTION: D43224 ===
    // --- WORD 1684 @ 043224 ---
// GENERATED/FROM-LST osa.lst:3305 N_GEN 3152 КОМАНДА 0000000000 000041 D43224
// КОНД П’00000Б’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000041
    emit_word(W_1684, f);
    // --- WORD 1685 @ 043225 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1685, f);
    // --- WORD 1686 @ 043226 ---
// GENERATED/FROM-LST osa.lst:3307 N_GEN 3154 КОМАНДА 0000000040 000000 КОНД
// В’0000000040000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_1686, f);
    // --- WORD 1687 @ 043227 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1687, f);
    // --- WORD 1688 @ 043230 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1688, f);
    // === SECTION: D43231 ===
    // --- WORD 1689 @ 043231 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1689, f);
    // === SECTION: Е43П41 ===
    // --- WORD 1690 @ 043232 ---
// GENERATED/FROM-LST osa.lst:3310 N_GEN 3157 КОМАНДА 0160000000 000000 Е43П41
// КОНД М39В’16’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160000000000000
    emit_word(W_1690, f);
    // === SECTION: Е48П41 ===
    // --- WORD 1691 @ 043233 ---
// GENERATED/FROM-LST osa.lst:3311 N_GEN 3158 КОМАНДА 7760000000 000000 Е48П41
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_1691, f);
    // === SECTION: D43234 ===
    // --- WORD 1692 @ 043234 ---
// GENERATED/FROM-LST osa.lst:3312 N_GEN 3159 КОМАНДА 0000000360 000000 D43234
// КОНД В’0000000360000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000360000000
    emit_word(W_1692, f);
    // === SECTION: D43235 ===
    // --- WORD 1693 @ 043235 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1693, f);
    // === SECTION: D43236 ===
    // --- WORD 1694 @ 043236 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1694, f);
    // === SECTION: D43237 ===
    // --- WORD 1695 @ 043237 ---
// GENERATED/FROM-LST osa.lst:3315 N_GEN 3162 КОМАНДА 3777740000 000000 D43237
// КОНД В’3777740000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777740000000000
    emit_word(W_1695, f);
    // === SECTION: D43240 ===
    // --- WORD 1696 @ 043240 ---
// GENERATED/FROM-LST osa.lst:3316 N_GEN 3163 КОМАНДА 3777777700 000000 D43240
// КОНД В’3777777700000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777777700000000
    emit_word(W_1696, f);
    // === SECTION: D43241 ===
    // --- WORD 1697 @ 043241 ---
// GENERATED/FROM-LST osa.lst:3317 N_GEN 3164 КОМАНДА 3777777000 000000 D43241
// КОНД В’3777777000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777777000000000
    emit_word(W_1697, f);
    // === SECTION: D43242 ===
    // --- WORD 1698 @ 043242 ---
// GENERATED/FROM-LST osa.lst:3318 N_GEN 3165 КОМАНДА 3600000000 000000 D43242
// КОНД В’3600000000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3600000000000000
    emit_word(W_1698, f);
    // === SECTION: D43243 ===
    // --- WORD 1699 @ 043243 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1699, f);
    // === SECTION: D43244 ===
    // --- WORD 1700 @ 043244 ---
// GENERATED/FROM-LST osa.lst:3320 N_GEN 3167 КОМАНДА 0000000000 007400 D43244
// КОНД П’0000 0’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007400
    emit_word(W_1700, f);
    // === SECTION: D43245 ===
    // --- WORD 1701 @ 043245 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1701, f);
    // === SECTION: D43246 ===
    // --- WORD 1702 @ 043246 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1702, f);
    // === SECTION: D43247 ===
    // --- WORD 1703 @ 043247 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1703, f);
    // === SECTION: ШСВОБ6 ===
    // --- WORD 1704 @ 043250 ---
// GENERATED/FROM-LST osa.lst:3324 N_GEN 3171 КОМАНДА 7777777777 777777 ШСВОБ6
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_1704, f);
    // === SECTION: D43251 ===
    // --- WORD 1705 @ 043251 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1705, f);
    // === SECTION: D43252 ===
    // --- WORD 1706 @ 043252 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1706, f);
    // === SECTION: D43253 ===
    // --- WORD 1707 @ 043253 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1707, f);
    // === SECTION: D43254 ===
    // --- WORD 1708 @ 043254 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1708, f);
    // === SECTION: D43255 ===
    // --- WORD 1709 @ 043255 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1709, f);
    // === SECTION: D43256 ===
    // --- WORD 1710 @ 043256 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1710, f);
    // === SECTION: D43257 ===
    // --- WORD 1711 @ 043257 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1711, f);
    // === SECTION: D43260 ===
    // --- WORD 1712 @ 043260 ---
// GENERATED/FROM-LST osa.lst:3334 N_GEN 3179 КОМАНДА 3417777777 777777 D43260
// КОНД В’3417777777777777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3417777777777777
    emit_word(W_1712, f);
    // === SECTION: D43261 ===
    // --- WORD 1713 @ 043261 ---
// GENERATED/FROM-LST osa.lst:3335 N_GEN 3180 КОМАНДА 0000000000 040050 D43261
// КОНД П’0000FИ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040050
    emit_word(W_1713, f);
    // === SECTION: D43262 ===
    // --- WORD 1714 @ 043262 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1714, f);
    // === SECTION: D43263 ===
    // --- WORD 1715 @ 043263 ---
// GENERATED/FROM-LST osa.lst:3337 N_GEN 3182 КОМАНДА 7700000000 000777 D43263
// КОНД В’7700000000000777’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7700000000000777
    emit_word(W_1715, f);
    // === SECTION: D43264 ===
    // --- WORD 1716 @ 043264 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1716, f);
    // === SECTION: D43265 ===
    // --- WORD 1717 @ 043265 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1717, f);
    // --- WORD 1718 @ 043266 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1718, f);
    // --- WORD 1719 @ 043267 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1719, f);
    // --- WORD 1720 @ 043270 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1720, f);
    // --- WORD 1721 @ 043271 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1721, f);
    // --- WORD 1722 @ 043272 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1722, f);
    // --- WORD 1723 @ 043273 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1723, f);
    // --- WORD 1724 @ 043274 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1724, f);
    // --- WORD 1725 @ 043275 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1725, f);
    // === SECTION: D43276 ===
    // --- WORD 1726 @ 043276 ---
// GENERATED/FROM-LST osa.lst:3340 N_GEN 3185 КОМАНДА 0000000000 000010 D43276
// КОНД П’000008’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_1726, f);
    // --- WORD 1727 @ 043277 ---
// GENERATED/FROM-LST osa.lst:3341 N_GEN 3186 КОМАНДА 0000000000 000100 КОНД
// П’00000F’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_1727, f);
    // --- WORD 1728 @ 043300 ---
// GENERATED/FROM-LST osa.lst:3342 N_GEN 3187 КОМАНДА 0000000000 000400 КОНД
// П’000010’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000400
    emit_word(W_1728, f);
    // --- WORD 1729 @ 043301 ---
// GENERATED/FROM-LST osa.lst:3343 N_GEN 3188 КОМАНДА 0000000000 002000 КОНД
// П’000040’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000002000
    emit_word(W_1729, f);
    // --- WORD 1730 @ 043302 ---
// GENERATED/FROM-LST osa.lst:3344 N_GEN 3189 КОМАНДА 0377777700 000000 КОНД
// В’0377777700000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0377777700000000
    emit_word(W_1730, f);
    // --- WORD 1731 @ 043303 ---
// GENERATED/FROM-LST osa.lst:3345 N_GEN 3190 КОМАНДА 3777777000 000000 КОНД
// В’3777777000000000’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777777000000000
    emit_word(W_1731, f);
    // === SECTION: ТСКИФЫ ===
    // --- WORD 1732 @ 043304 ---
// GENERATED/FROM-LST osa.lst:3346 N_GEN 3191 КОМАНДА 1422505015 035017 ТСКИФЫ
// КОНД П’СКИФЫ ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422505015035017
    emit_word(W_1732, f);
    // === SECTION: D43305 ===
    // --- WORD 1733 @ 043305 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1733, f);
    // === SECTION: ТСКИФ2 ===
    // --- WORD 1734 @ 043306 ---
// GENERATED/FROM-LST osa.lst:3348 N_GEN 3193 КОМАНДА 0003045212 032002 ТСКИФ2
// КОНД П’0СКИФ2’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003045212032002
    emit_word(W_1734, f);
    // === SECTION: ТСКИФ3 ===
    // --- WORD 1735 @ 043307 ---
// GENERATED/FROM-LST osa.lst:3349 N_GEN 3194 КОМАНДА 0003045212 032003 ТСКИФ3
// КОНД П’0СКИФ3’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003045212032003
    emit_word(W_1735, f);
    // === SECTION: ТСКИФГ ===
    // --- WORD 1736 @ 043310 ---
// GENERATED/FROM-LST osa.lst:3350 N_GEN 3195 КОМАНДА 1422505015 021470 ТСКИФГ
// КОНД П’СКИФГШ’
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422505015021470
    emit_word(W_1736, f);
    // === SECTION: D43311 ===
    // --- WORD 1737 @ 043311 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1737, f);
    // === SECTION: ГОТСМВ ===
    // --- WORD 1738 @ 043312 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1738, f);
    // --- WORD 1739 @ 043313 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1739, f);
    // === SECTION: D43314 ===
    // --- WORD 1740 @ 043314 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1740, f);
    // === SECTION: D43315 ===
    // --- WORD 1741 @ 043315 ---
// GENERATED/FROM-LST: no osa.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1741, f);
    fclose(f);
    return 0;
}
