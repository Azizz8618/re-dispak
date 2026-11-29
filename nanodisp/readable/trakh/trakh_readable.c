// trakh_readable.c - editable C source for ТРАХ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/trakh.lst
// SHA256 LST : e9d895531cd61db182147e3165d4538c7c301ec4af8e20e517adc509658768cf
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/trakh.be
// SHA256 BE  : 17639555d0fd14598c8aacf58179e5778686efaab890c4ac6b49305717bb737f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/trakh.be.tab
// SHA256 TAB : 156591d0242858d1a43020c1a2cdc7467e73f4e76a1ce3351b68a4c53f149746
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/trakh.from_nano.bin
// SHA256 REF : 830ad9d9c89a7e67c255c8bca98420e1d631aacbb6d7876b9de8798ff25df904
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/trakh.etalon.bin
// SHA256 ETALON:
// 830ad9d9c89a7e67c255c8bca98420e1d631aacbb6d7876b9de8798ff25df904
// ЗОНА зонгп 430504 (0504, cache G0504-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// trakh.be has no real author comments.
// ДЛИНА ПРОГ=01124 (596 words, 3576 bytes), base 066000(8), src 'trakh'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: trakh.lst / trakh.be; owner/address from trakh.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/trakh.readable.c.bin";
static const char *SYM_SCHE70 = "СЧЭ70"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_CHVN = "ЧВН"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_SLSL = "СЛСЛ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_VMARS = "ВМАРС"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; trakh.be ВНЕШ
static const char *SYM_CHKANAL = "ЧКАНАЛ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; trakh.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E47 = "Е47"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E46 = "Е46"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E45 = "Е45"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E33 = "Е33"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E27 = "Е27"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E24 = "Е24"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E17 = "Е17"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ETAF = "ЕТАФ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E16 = "Е16"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E15 = "Е15"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E3 = "Е3"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E48P33 = "Е48П33"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E48P43 = "Е48П43"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E36P27 = "Е36П27"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_MASDAT = "МАСДАТ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E26P17 = "Е26П17"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E24E23 = "Е24Е23"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E18P13 = "Е18П13"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E10P1 = "Е10П1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E6P1 = "Е6П1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_V5 = "В5"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_V6 = "В6"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_V7 = "В7"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_MASKAZ = "МАСКАЗ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ISOPTT = "ИСОПТТ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ZADACHI = "ЗАДАЧИ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_PRAZM = "ПРАЗМ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; trakh.be ВНЕШ
static const char *SYM_REZHIMY = "РЕЖИМЫ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_TABLIS = "ТАБЛИС"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; trakh.be ВНЕШ
static const char *SYM_RAB = "РАБ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ISOBM = "ИСОБМ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_NOMRAB = "НОМРАБ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ASVOB = "АСВОБ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_AKTLML = "АКТЛМЛ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_ATAF = "АТАФ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_KONTAF = "КОНТАФ"; // owner КОМАР; trakh.be ВНЕШ
static const char *SYM_VKHAR0 = "ВХАР0"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_VKHAR7 = "ВХАР7"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_VKHAR8 = "ВХАР8"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_ZAPZP = "ЗАПЗП"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_IZMKU = "ИЗМКУ"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_ZPBUZ = "ЗПБУЗ"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_VYZNR = "ВЫЗНР"; // owner АРФА; trakh.be ВНЕШ
static const char *SYM_KONETS = "КОНЕЦ"; // owner РА; trakh.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; trakh.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; trakh.be ВНЕШ
static const char *TEXT_00 = "_ 6^ F _ _ _";
// N_GEN 0042 trakh.lst:31 OBJECT 0010310000000000 [PROVED]
static const char *TEXT_01 = "_ 6^ _ 1 0^ _";
// N_GEN 0043 trakh.lst:32 OBJECT 0010300000300000 [PROVED]
static const char *TEXT_02 = "_ 0^ 4 У^ ∧^ 8";
// N_GEN 0045 trakh.lst:34 OBJECT 0010000454750410 [TESTED]
static const char *TEXT_03 = "Р^ 1^ + 3 ∨^ 4";
// N_GEN 0047 trakh.lst:36 OBJECT 5410041200750004 [TESTED]
static const char *TEXT_04 = "Р^ 0^ 2 _ ⏨^ ⩽^";
// N_GEN 0049 trakh.lst:38 OBJECT 5410000200110316 [TESTED]
static const char *TEXT_05 = "9 _ _ У^ ∧^ А";
// N_GEN 0053 trakh.lst:43 OBJECT 0220000054750440 [PROVED]
static const char *TEXT_06 = "Ь^ _ А 4 0^ _";
// N_GEN 0058 trakh.lst:48 OBJECT 5660004001100000 [TESTED]
static const char *TEXT_07 = "9 _ _ У^ ∧^ Б^";
// N_GEN 0060 trakh.lst:51 OBJECT 0220000054750641 [PROVED]
static const char *TEXT_08 = "Р^ 1^ Г^ 7 ∨^ _";
// N_GEN 0061 trakh.lst:52 OBJECT 5410064301750000 [TESTED]
static const char *TEXT_09 = "Ь^ _ Д 4 0^ 7";
// N_GEN 0065 trakh.lst:56 OBJECT 5660004401100007 [TESTED]
static const char *TEXT_10 = "9 _ _ У^ ∧^ Т^";
// N_GEN 0067 trakh.lst:59 OBJECT 0220000054750662 [PROVED]
static const char *TEXT_11 = "Р^ 1^ Ф^ 7 ∨^ 7";
// N_GEN 0068 trakh.lst:60 OBJECT 5410066401750007 [TESTED]
static const char *TEXT_12 = "Ь^ _ И 4 0^ 8";
// N_GEN 0072 trakh.lst:64 OBJECT 5660005001100010 [TESTED]
static const char *TEXT_13 = "9 _ _ У^ ∧^ J^";
// N_GEN 0074 trakh.lst:67 OBJECT 0220000054750703 [PROVED]
static const char *TEXT_14 = "Р^ 1^ N^ 7 ∨^ 8";
// N_GEN 0075 trakh.lst:68 OBJECT 5410070501750010 [TESTED]
static const char *TEXT_15 = "Р^ 0^ 2 _ ⏨^ ∨^";
// N_GEN 0077 trakh.lst:70 OBJECT 5410000200110320 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: trakh.lst КОМАНДА/N ГЕН; trakh.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 596 // ДЛИНА ПРОГ=01124
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_SCHE70 = 1;
// 0000001(8) СЧЭ70 owner КОМАР; trakh.be ВНЕШ
static const int A_000002_CHVN = 2; // 0000002(8) ЧВН owner КОМАР; trakh.be ВНЕШ
static const int A_000003_SLSL = 3;
// 0000003(8) СЛСЛ owner КОМАР; trakh.be ВНЕШ
static const int A_000004_VMARS = 4;
// 0000004(8) ВМАРС owner КОМАР; trakh.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; trakh.be ВНЕШ
static const int A_000063_CHKANAL = 51;
// 0000063(8) ЧКАНАЛ owner КОМАР; trakh.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; trakh.be ВНЕШ
static const int A_000315_E48 = 205;
// 0000315(8) Е48 owner КОМАР; trakh.be ВНЕШ
static const int A_000316_E47 = 206;
// 0000316(8) Е47 owner КОМАР; trakh.be ВНЕШ
static const int A_000317_E46 = 207;
// 0000317(8) Е46 owner КОМАР; trakh.be ВНЕШ
static const int A_000320_E45 = 208;
// 0000320(8) Е45 owner КОМАР; trakh.be ВНЕШ
static const int A_000325_E40 = 213;
// 0000325(8) Е40 owner КОМАР; trakh.be ВНЕШ
static const int A_000334_E33 = 220;
// 0000334(8) Е33 owner КОМАР; trakh.be ВНЕШ
static const int A_000342_E27 = 226;
// 0000342(8) Е27 owner КОМАР; trakh.be ВНЕШ
static const int A_000345_E24 = 229;
// 0000345(8) Е24 owner КОМАР; trakh.be ВНЕШ
static const int A_000354_E17 = 236;
// 0000354(8) Е17 owner КОМАР; trakh.be ВНЕШ
static const int A_000354_ETAF = 236;
// 0000354(8) ЕТАФ owner КОМАР; trakh.be ВНЕШ
static const int A_000355_E16 = 237;
// 0000355(8) Е16 owner КОМАР; trakh.be ВНЕШ
static const int A_000356_E15 = 238;
// 0000356(8) Е15 owner КОМАР; trakh.be ВНЕШ
static const int A_000362_E11 = 242;
// 0000362(8) Е11 owner КОМАР; trakh.be ВНЕШ
static const int A_000372_E3 = 250; // 0000372(8) Е3 owner КОМАР; trakh.be ВНЕШ
static const int A_000374_E1 = 252; // 0000374(8) Е1 owner КОМАР; trakh.be ВНЕШ
static const int A_000377_E48P17 = 255;
// 0000377(8) Е48П17 owner КОМАР; trakh.be ВНЕШ
static const int A_000402_E48P33 = 258;
// 0000402(8) Е48П33 owner КОМАР; trakh.be ВНЕШ
static const int A_000406_E48P43 = 262;
// 0000406(8) Е48П43 owner КОМАР; trakh.be ВНЕШ
static const int A_000417_E36P27 = 271;
// 0000417(8) Е36П27 owner КОМАР; trakh.be ВНЕШ
static const int A_000420_MASDAT = 272;
// 0000420(8) МАСДАТ owner КОМАР; trakh.be ВНЕШ
static const int A_000421_E35P31 = 273;
// 0000421(8) Е35П31 owner КОМАР; trakh.be ВНЕШ
static const int A_000427_E26P17 = 279;
// 0000427(8) Е26П17 owner КОМАР; trakh.be ВНЕШ
static const int A_000440_E24E23 = 288;
// 0000440(8) Е24Е23 owner КОМАР; trakh.be ВНЕШ
static const int A_000450_E18P13 = 296;
// 0000450(8) Е18П13 owner КОМАР; trakh.be ВНЕШ
static const int A_000453_E16P1 = 299;
// 0000453(8) Е16П1 owner КОМАР; trakh.be ВНЕШ
static const int A_000456_E15P1 = 302;
// 0000456(8) Е15П1 owner КОМАР; trakh.be ВНЕШ
static const int A_000457_E15P11 = 303;
// 0000457(8) Е15П11 owner КОМАР; trakh.be ВНЕШ
static const int A_000465_E10P1 = 309;
// 0000465(8) Е10П1 owner КОМАР; trakh.be ВНЕШ
static const int A_000472_E6P1 = 314;
// 0000472(8) Е6П1 owner КОМАР; trakh.be ВНЕШ
static const int A_000473_E5P1 = 315;
// 0000473(8) Е5П1 owner КОМАР; trakh.be ВНЕШ
static const int A_000475_V3 = 317; // 0000475(8) В3 owner КОМАР; trakh.be ВНЕШ
static const int A_000476_V5 = 318; // 0000476(8) В5 owner КОМАР; trakh.be ВНЕШ
static const int A_000477_V6 = 319; // 0000477(8) В6 owner КОМАР; trakh.be ВНЕШ
static const int A_000500_V7 = 320; // 0000500(8) В7 owner КОМАР; trakh.be ВНЕШ
static const int A_000606_MASKAZ = 390;
// 0000606(8) МАСКАЗ owner КОМАР; trakh.be ВНЕШ
static const int A_000617_ISOPTT = 399;
// 0000617(8) ИСОПТТ owner КОМАР; trakh.be ВНЕШ
static const int A_001000_ZADACHI = 512;
// 0001000(8) ЗАДАЧИ owner КОМАР; trakh.be ВНЕШ
static const int A_001205_PRAZM = 645;
// 0001205(8) ПРАЗМ owner КОМАР; trakh.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; trakh.be ВНЕШ
static const int A_001717_REZHIMY = 975;
// 0001717(8) РЕЖИМЫ owner КОМАР; trakh.be ВНЕШ
static const int A_001723_TABLIS = 979;
// 0001723(8) ТАБЛИС owner КОМАР; trakh.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; trakh.be ВНЕШ
static const int A_002404_RAB = 1284;
// 0002404(8) РАБ owner КОМАР; trakh.be ВНЕШ
static const int A_002412_ISOBM = 1290;
// 0002412(8) ИСОБМ owner КОМАР; trakh.be ВНЕШ
static const int A_002413_NOMRAB = 1291;
// 0002413(8) НОМРАБ owner КОМАР; trakh.be ВНЕШ
static const int A_002436_ASVOB = 1310;
// 0002436(8) АСВОБ owner КОМАР; trakh.be ВНЕШ
static const int A_004006_AKTLML = 2054;
// 0004006(8) АКТЛМЛ owner КОМАР; trakh.be ВНЕШ
static const int A_004237_ATAF = 2207;
// 0004237(8) АТАФ owner КОМАР; trakh.be ВНЕШ
static const int A_005776_KONTAF = 3070;
// 0005776(8) КОНТАФ owner КОМАР; trakh.be ВНЕШ
static const int A_070000_VKHAR0 = 28672;
// 0070000(8) ВХАР0 owner АРФА; trakh.be ВНЕШ
static const int A_070007_VKHAR7 = 28679;
// 0070007(8) ВХАР7 owner АРФА; trakh.be ВНЕШ
static const int A_070010_VKHAR8 = 28680;
// 0070010(8) ВХАР8 owner АРФА; trakh.be ВНЕШ
static const int A_070622_ZAPZP = 29074;
// 0070622(8) ЗАПЗП owner АРФА; trakh.be ВНЕШ
static const int A_070762_IZMKU = 29170;
// 0070762(8) ИЗМКУ owner АРФА; trakh.be ВНЕШ
static const int A_071053_ZPBUZ = 29227;
// 0071053(8) ЗПБУЗ owner АРФА; trakh.be ВНЕШ
static const int A_071270_VYZNR = 29368;
// 0071270(8) ВЫЗНР owner АРФА; trakh.be ВНЕШ
static const int A_075742_KONETS = 31714;
// 0075742(8) КОНЕЦ owner РА; trakh.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; trakh.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; trakh.be ВНЕШ
static const long long W_0000 = 204973031555094;
// N_GEN 0030 trakh.lst:19 OBJECT 5646600057000026 [PROVED]
static const long long W_0001 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0002 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 576599359488;
// N_GEN 0042 trakh.lst:31 OBJECT 0010310000000000 [PROVED]
static const long long W_0020 = 575525715968;
// N_GEN 0043 trakh.lst:32 OBJECT 0010300000300000 [PROVED]
static const long long W_0021 = 109882443300864;
// N_GEN 0044 trakh.lst:33 OBJECT 3077000000000000 [PROVED]
static const long long W_0022 = 549834707208;
// N_GEN 0045 trakh.lst:34 OBJECT 0010000454750410 [TESTED] N2 L:
// +КОМАР/ВМАРС=000004 +extra 00000
static const long long W_0023 = 194068265291780;
// N_GEN 0047 trakh.lst:36 OBJECT 5410041200750004 [TESTED] N2 R:
// +КОМАР/ВМАРС=000004 +extra 50000
static const long long W_0024 = 194063835893966;
// N_GEN 0049 trakh.lst:38 OBJECT 5410000200110316 [TESTED] N2 R:
// +КОМАР/Е47=000316 +extra 10000
static const long long W_0025 = 205609144451570;
// N_GEN 0051 trakh.lst:40 OBJECT 5660003401100762 [TESTED] N2 R:
// +АРФА/ИЗМКУ=070762 +extra 00000
static const long long W_0026 = 9895616434464;
// N_GEN 0053 trakh.lst:43 OBJECT 0220000054750440 [PROVED]
static const long long W_0027 = 194068668207602;
// N_GEN 0054 trakh.lst:44 OBJECT 5410044201750762 [TESTED] N2 R:
// +АРФА/ИЗМКУ=070762 +extra 50000
static const long long W_0028 = 194063886225663;
// N_GEN 0056 trakh.lst:46 OBJECT 5410000500110377 [TESTED] N2 R:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0029 = 205609211559936;
// N_GEN 0058 trakh.lst:48 OBJECT 5660004001100000 [TESTED] N2 R:
// +АРФА/ВХАР0=070000 +extra 00000
static const long long W_0030 = 9895616434593;
// N_GEN 0060 trakh.lst:51 OBJECT 0220000054750641 [PROVED]
static const long long W_0031 = 194070832467968;
// N_GEN 0061 trakh.lst:52 OBJECT 5410064301750000 [TESTED] N2 R:
// +АРФА/ВХАР0=070000 +extra 50000
static const long long W_0032 = 194063886225645;
// N_GEN 0063 trakh.lst:54 OBJECT 5410000500110355 [TESTED] N2 R:
// +КОМАР/Е16=000355 +extra 10000
static const long long W_0033 = 205609278668807;
// N_GEN 0065 trakh.lst:56 OBJECT 5660004401100007 [TESTED] N2 R:
// +АРФА/ВХАР7=070007 +extra 00000
static const long long W_0034 = 9895616434610;
// N_GEN 0067 trakh.lst:59 OBJECT 0220000054750662 [PROVED]
static const long long W_0035 = 194071117680647;
// N_GEN 0068 trakh.lst:60 OBJECT 5410066401750007 [TESTED] N2 R:
// +АРФА/ВХАР7=070007 +extra 50000
static const long long W_0036 = 194063886225646;
// N_GEN 0070 trakh.lst:62 OBJECT 5410000500110356 [TESTED] N2 R:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0037 = 205609345777672;
// N_GEN 0072 trakh.lst:64 OBJECT 5660005001100010 [TESTED] N2 R:
// +АРФА/ВХАР8=070010 +extra 00000
static const long long W_0038 = 9895616434627;
// N_GEN 0074 trakh.lst:67 OBJECT 0220000054750703 [PROVED]
static const long long W_0039 = 194071402893320;
// N_GEN 0075 trakh.lst:68 OBJECT 5410070501750010 [TESTED] N2 R:
// +АРФА/ВХАР8=070010 +extra 50000
static const long long W_0040 = 194063835893968;
// N_GEN 0077 trakh.lst:70 OBJECT 5410000200110320 [TESTED] N2 R:
// +КОМАР/Е45=000320 +extra 10000
static const long long W_0041 = 205609412887083;
// N_GEN 0079 trakh.lst:72 OBJECT 5660005401101053 [TESTED] N2 R:
// +АРФА/ЗПБУЗ=071053 +extra 00000
static const long long W_0042 = 9895616434483;
// N_GEN 0081 trakh.lst:75 OBJECT 0220000054750463 [PROVED]
static const long long W_0043 = 194068986974763;
// N_GEN 0082 trakh.lst:76 OBJECT 5410046501751053 [TESTED] N2 R:
// +АРФА/ЗПБУЗ=071053 +extra 50000
static const long long W_0044 = 194063936557311;
// N_GEN 0084 trakh.lst:78 OBJECT 5410001000110377 [TESTED] N2 R:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0045 = 205609479995794;
// N_GEN 0086 trakh.lst:82 OBJECT 5660006001100622 [TESTED] N2 R:
// +АРФА/ЗАПЗП=070622 +extra 00000
static const long long W_0046 = 9895616434568;
// N_GEN 0088 trakh.lst:85 OBJECT 0220000054750610 [PROVED]
static const long long W_0047 = 194070413037970;
// N_GEN 0089 trakh.lst:86 OBJECT 5410061201750622 [TESTED] N2 R:
// +АРФА/ЗАПЗП=070622 +extra 50000
static const long long W_0048 = 4959491051643;
// N_GEN 0091 trakh.lst:88 OBJECT 0110127054750173 [TESTED] N2 L:
// +АРФА/ВЫЗНР=071270 +extra 00000
static const long long W_0049 = 194065899967160;
// N_GEN 0093 trakh.lst:90 OBJECT 5410017501751270 [TESTED] N2 R:
// +АРФА/ВЫЗНР=071270 +extra 50000
static const long long W_0050 = 4998850400364;
// N_GEN 0095 trakh.lst:92 OBJECT 0110574254750154 [TESTED] N2 L:
// +РА/КОНЕЦ=075742 +extra 00000
static const long long W_0051 = 194065648311266;
// N_GEN 0097 trakh.lst:94 OBJECT 5410015601755742 [TESTED] N2 R:
// +РА/КОНЕЦ=075742 +extra 50000
static const long long W_0052 = 194063819202656;
// N_GEN 0099 trakh.lst:96 OBJECT 5410000100360140 [PROVED]
static const long long W_0053 = 194407763542037;
// N_GEN 0101 trakh.lst:98 OBJECT 5415002554000025 [PROVED]
static const long long W_0054 = 194064154787929;
// N_GEN 0103 trakh.lst:100 OBJECT 5410002500500131 [PROVED]
static const long long W_0055 = 205609751966671;
// N_GEN 0105 trakh.lst:102 OBJECT 5660010016471717 [PROVED]
static const long long W_0056 = 29052165656975;
// N_GEN 0107 trakh.lst:104 OBJECT 0646607400710617 [TESTED] N2 R:
// +КОМАР/ИСОПТТ=000617 +extra 10000
static const long long W_0057 = 194064154788486;
// N_GEN 0109 trakh.lst:106 OBJECT 5410002500501206 [PROVED]
static const long long W_0058 = 553816068032;
// N_GEN 0111 trakh.lst:108 OBJECT 0010036200507700 [TESTED] N2 L:
// +КОМАР/Е11=000362 +extra 00000
static const long long W_0059 = 206709092581376;
// N_GEN 0113 trakh.lst:110 OBJECT 5700006602200000 [PROVED]
static const long long W_0060 = 2418891956269;
// N_GEN 0114 trakh.lst:112 OBJECT 0043146114420055 [PROVED]
static const long long W_0061 = 50724235850286;
// N_GEN 0115 trakh.lst:113 OBJECT 1342105003631056 [PROVED]
static const long long W_0062 = 48443778146353;
// N_GEN 0116 trakh.lst:114 OBJECT 1300746214020061 [PROVED]
static const long long W_0063 = 54125464063759;
// N_GEN 0117 trakh.lst:115 OBJECT 1423502103607417 [PROVED]
static const long long W_0064 = 194063819202592;
// N_GEN 0118 trakh.lst:116 OBJECT 5410000100360040 [PROVED]
static const long long W_0065 = 193523134497304;
// N_GEN 0120 trakh.lst:118 OBJECT 5400103554001030 [PROVED]
static const long long W_0066 = 1717987041312;
// N_GEN 0122 trakh.lst:120 OBJECT 0031000000360040 [PROVED]
static const long long W_0067 = 193523106775040;
// N_GEN 0124 trakh.lst:122 OBJECT 5400103402200000 [PROVED]
static const long long W_0068 = 193523089478022;
// N_GEN 0125 trakh.lst:124 OBJECT 5400103300210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0069 = 194407746765335;
// N_GEN 0127 trakh.lst:126 OBJECT 5415002454001027 [PROVED]
static const long long W_0070 = 690779849246;
// N_GEN 0129 trakh.lst:128 OBJECT 0012032554001036 [TESTED] N2 L:
// +КОМАР/Е40=000325 +extra 20000
static const long long W_0071 = 9895616414231;
// N_GEN 0131 trakh.lst:131 OBJECT 0220000054701027 [PROVED]
static const long long W_0072 = 10307921543168;
// N_GEN 0132 trakh.lst:132 OBJECT 0226000000100000 [PROVED]
static const long long W_0073 = 194210988855554;
// N_GEN 0134 trakh.lst:134 OBJECT 5412110500110402 [TESTED] N2 R:
// +КОМАР/Е48П33=000402 +extra 10000
static const long long W_0074 = 205609977807384;
// N_GEN 0136 trakh.lst:136 OBJECT 5660011554101030 [PROVED]
static const long long W_0075 = 193523089997824;
// N_GEN 0138 trakh.lst:138 OBJECT 5400103302200000 [PROVED]
static const long long W_0076 = 239693597508067;
// N_GEN 0139 trakh.lst:140 OBJECT 6640000357000743 [TESTED] N2 L:
// +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
static const long long W_0077 = 257698055127040;
// N_GEN 0141 trakh.lst:142 OBJECT 7246000102200000 [PROVED]
static const long long W_0078 = 246840372691030;
// N_GEN 0142 trakh.lst:146 OBJECT 7010000056600126 [PROVED]
static const long long W_0079 = 623670985239;
// N_GEN 0144 trakh.lst:148 OBJECT 0011046554001027 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0080 = 203968398131200;
// N_GEN 0146 trakh.lst:150 OBJECT 5630102772500000 [PROVED]
static const long long W_0081 = 2336697127221;
// N_GEN 0148 trakh.lst:152 OBJECT 0042001600110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0082 = 206159750398491;
// N_GEN 0150 trakh.lst:154 OBJECT 5670011654101033 [PROVED]
static const long long W_0083 = 194210329985100;
// N_GEN 0152 trakh.lst:156 OBJECT 5412103556600114 [PROVED]
static const long long W_0084 = 194072856756760;
// N_GEN 0154 trakh.lst:158 OBJECT 5410103354001030 [PROVED]
static const long long W_0085 = 759617552452;
// N_GEN 0156 trakh.lst:160 OBJECT 0013033457000104 [TESTED] N2 L:
// +КОМАР/Е33=000334 +extra 30000
static const long long W_0086 = 2336708624929;
// N_GEN 0158 trakh.lst:162 OBJECT 0042001654001041 [PROVED]
static const long long W_0087 = 9895604867217;
// N_GEN 0160 trakh.lst:165 OBJECT 0220000000650221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 50000
static const long long W_0088 = 1104075153481;
// N_GEN 0161 trakh.lst:166 OBJECT 0020042000360111 [TESTED] N2 L:
// +КОМАР/МАСДАТ=000420 +extra 00000
static const long long W_0089 = 193523022516965;
// N_GEN 0163 trakh.lst:168 OBJECT 5400102700651345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0090 = 2062825938988;
// N_GEN 0165 trakh.lst:170 OBJECT 0036011200360054 [PROVED]
static const long long W_0091 = 194416387084870;
// N_GEN 0167 trakh.lst:172 OBJECT 5415102754151106 [PROVED]
static const long long W_0092 = 9895618080242;
// N_GEN 0169 trakh.lst:175 OBJECT 0220000063166762 [PROVED]
static const long long W_0093 = 9895619128831;
// N_GEN 0170 trakh.lst:177 OBJECT 0220000067166777 [PROVED]
static const long long W_0094 = 194063864168466;
// N_GEN 0171 trakh.lst:178 OBJECT 5410000354000022 [PROVED]
static const long long W_0095 = 13194190454784;
// N_GEN 0173 trakh.lst:180 OBJECT 0300000302200000 [TESTED] N2 L:
// +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
static const long long W_0096 = 10368571146240;
// N_GEN 0175 trakh.lst:183 OBJECT 0226703700000000 [PROVED]
static const long long W_0097 = 1717987536416;
// N_GEN 0177 trakh.lst:185 OBJECT 0031000002267040 [PROVED]
static const long long W_0098 = 139265;
// N_GEN 0179 trakh.lst:187 OBJECT 0000000000420001 [PROVED]
static const long long W_0099 = 9895606545862;
// N_GEN 0181 trakh.lst:190 OBJECT 0220000007166706 [PROVED]
static const long long W_0100 = 204973019532267;
// N_GEN 0182 trakh.lst:191 OBJECT 5646600001105753 [TESTED] N2 R: +РА/Х=075752
// +literal 00001 +extra 00000
static const long long W_0101 = 2062266978883;
// N_GEN 0185 trakh.lst:194 OBJECT 0036005054151103 [PROVED]
static const long long W_0102 = 9895618080239;
// N_GEN 0187 trakh.lst:197 OBJECT 0220000063166757 [PROVED]
static const long long W_0103 = 9895616414238;
// N_GEN 0188 trakh.lst:199 OBJECT 0220000054701036 [PROVED]
static const long long W_0104 = 9895606545874;
// N_GEN 0189 trakh.lst:201 OBJECT 0220000007166722 [PROVED]
static const long long W_0105 = 10368587956224;
// N_GEN 0191 trakh.lst:203 OBJECT 0226704000100000 [PROVED]
static const long long W_0106 = 687195385375;
// N_GEN 0193 trakh.lst:205 OBJECT 0012000002267037 [PROVED]
static const long long W_0107 = 549756403712;
// N_GEN 0195 trakh.lst:207 OBJECT 0010000002200000 [PROVED]
static const long long W_0108 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 13726229528576;
// N_GEN 0197 trakh.lst:212 OBJECT 0307574302200000 [TESTED] N2 L:
// +РА/КОНЕЦ=075742 +literal 00001 +extra 00000
static const long long W_0110 = 13659607203840;
// N_GEN 0198 trakh.lst:214 OBJECT 0306614002200000 [PROVED]
static const long long W_0111 = 10368571146240;
// N_GEN 0199 trakh.lst:216 OBJECT 0226703700000000 [PROVED]
static const long long W_0112 = 1717987536416;
// N_GEN 0201 trakh.lst:218 OBJECT 0031000002267040 [PROVED]
static const long long W_0113 = 139265;
// N_GEN 0203 trakh.lst:220 OBJECT 0000000000420001 [PROVED]
static const long long W_0114 = 9895606545862;
// N_GEN 0205 trakh.lst:223 OBJECT 0220000007166706 [PROVED]
static const long long W_0115 = 204973030801966;
// N_GEN 0206 trakh.lst:224 OBJECT 5646600054101056 [PROVED]
static const long long W_0116 = 2062468305479;
// N_GEN 0209 trakh.lst:227 OBJECT 0036006454151107 [PROVED]
static const long long W_0117 = 9895618080239;
// N_GEN 0211 trakh.lst:230 OBJECT 0220000063166757 [PROVED]
static const long long W_0118 = 9895619128831;
// N_GEN 0212 trakh.lst:232 OBJECT 0220000067166777 [PROVED]
static const long long W_0119 = 9895606545874;
// N_GEN 0213 trakh.lst:234 OBJECT 0220000007166722 [PROVED]
static const long long W_0120 = 10368587956224;
// N_GEN 0215 trakh.lst:236 OBJECT 0226704000100000 [PROVED]
static const long long W_0121 = 687195385375;
// N_GEN 0217 trakh.lst:238 OBJECT 0012000002267037 [PROVED]
static const long long W_0122 = 549756403712;
// N_GEN 0219 trakh.lst:240 OBJECT 0010000002200000 [PROVED]
static const long long W_0123 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 13686870179840;
// N_GEN 0221 trakh.lst:243 OBJECT 0307127102200000 [TESTED] N2 L:
// +АРФА/ВЫЗНР=071270 +literal 00001 +extra 00000
static const long long W_0125 = 13659858862080;
// N_GEN 0222 trakh.lst:245 OBJECT 0306615702200000 [PROVED]
static const long long W_0126 = 10368571146240;
// N_GEN 0223 trakh.lst:247 OBJECT 0226703700000000 [PROVED]
static const long long W_0127 = 1717987536416;
// N_GEN 0225 trakh.lst:249 OBJECT 0031000002267040 [PROVED]
static const long long W_0128 = 139265;
// N_GEN 0227 trakh.lst:251 OBJECT 0000000000420001 [PROVED]
static const long long W_0129 = 9895606545862;
// N_GEN 0229 trakh.lst:254 OBJECT 0220000007166706 [PROVED]
static const long long W_0130 = 204973030801410;
// N_GEN 0230 trakh.lst:255 OBJECT 5646600054100002 [PROVED]
static const long long W_0131 = 621926875374;
// N_GEN 0233 trakh.lst:258 OBJECT 0011031556600356 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 10000
static const long long W_0132 = 566113636588;
// N_GEN 0235 trakh.lst:260 OBJECT 0010171700110354 [TESTED] N2 L:
// +КОМАР/РЕЖИМЫ=001717 +extra 00000
static const long long W_0133 = 205612670124032;
// N_GEN 0237 trakh.lst:262 OBJECT 5660035612400000 [PROVED]
static const long long W_0134 = 63771676117151;
// N_GEN 0239 trakh.lst:264 OBJECT 1640000006404237 [TESTED] N2 R:
// +КОМАР/АТАФ=004237 +extra 00000
static const long long W_0135 = 2336479008030;
// N_GEN 0241 trakh.lst:266 OBJECT 0042000100052436 [TESTED] N2 R:
// +КОМАР/АСВОБ=002436 +extra 50000
static const long long W_0136 = 205611477270528;
// N_GEN 0243 trakh.lst:268 OBJECT 5660024704100000 [PROVED]
static const long long W_0137 = 623547908098;
// N_GEN 0245 trakh.lst:270 OBJECT 0011045626400002 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0138 = 20066165871169;
// N_GEN 0247 trakh.lst:272 OBJECT 0444000454051101 [PROVED]
static const long long W_0139 = 205612534235136;
// N_GEN 0249 trakh.lst:276 OBJECT 5660034604100000 [PROVED]
static const long long W_0140 = 622463778972;
// N_GEN 0251 trakh.lst:278 OBJECT 0011035556700234 [TESTED] N2 L:
// +КОМАР/Е16=000355 +extra 10000
static const long long W_0141 = 18141953430088;
// N_GEN 0253 trakh.lst:280 OBJECT 0410000054111110 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ТАФСС
static const long long W_0142 = 98956075565286;
// N_GEN 0255 trakh.lst:282 OBJECT 2640000156700346 [PROVED]
static const long long W_0143 = 18141970207305;
// N_GEN 0257 trakh.lst:284 OBJECT 0410000154111111 [TESTED] N2 L:
// +КОМАР/СЧЭ70=000001 +extra 00000
static const long long W_0144 = 81913645334758;
// N_GEN 0259 trakh.lst:286 OBJECT 2250000156700346 [PROVED]
static const long long W_0145 = 18142003761738;
// N_GEN 0261 trakh.lst:288 OBJECT 0410000354111112 [TESTED] N2 L:
// +КОМАР/СЛСЛ=000003 +extra 00000
static const long long W_0146 = 81913645334758;
// N_GEN 0263 trakh.lst:290 OBJECT 2250000156700346 [PROVED]
static const long long W_0147 = 20066160214019;
// N_GEN 0265 trakh.lst:292 OBJECT 0444000426400003 [PROVED]
static const long long W_0148 = 18141975449879;
// N_GEN 0267 trakh.lst:294 OBJECT 0410000200110427 [TESTED] N2 L:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0149 = 205612534235138;
// N_GEN 0269 trakh.lst:296 OBJECT 5660034604100002 [TESTED] N2 R:
// +КОМАР/ЧВН=000002 +extra 00000
static const long long W_0150 = 622765015575;
// N_GEN 0271 trakh.lst:298 OBJECT 0011037754001027 [TESTED] N2 L:
// +КОМАР/Е48П17=000377 +extra 10000
static const long long W_0151 = 2336490574359;
// N_GEN 0273 trakh.lst:300 OBJECT 0042000154151027 [PROVED]
static const long long W_0152 = 10326177218560;
// N_GEN 0275 trakh.lst:302 OBJECT 0226210010000000 [PROVED]
static const long long W_0153 = 46729261096962;
// N_GEN 0277 trakh.lst:304 OBJECT 1250000100420002 [PROVED]
static const long long W_0154 = 623564685314;
// N_GEN 0279 trakh.lst:306 OBJECT 0011045726400002 [TESTED] N2 L:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0155 = 206162301288613;
// N_GEN 0281 trakh.lst:308 OBJECT 5670034657000245 [PROVED]
static const long long W_0156 = 18141953430091;
// N_GEN 0283 trakh.lst:310 OBJECT 0410000054111113 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0157 = 98956075565286;
// N_GEN 0285 trakh.lst:312 OBJECT 2640000156700346 [PROVED]
static const long long W_0158 = 18141941895420;
// N_GEN 0287 trakh.lst:314 OBJECT 0410000000110374 [TESTED] N2 L: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0159 = 98956092309734;
// N_GEN 0289 trakh.lst:316 OBJECT 2640000256600346 [PROVED]
static const long long W_0160 = 2336479601664;
// N_GEN 0291 trakh.lst:318 OBJECT 0042000102262000 [PROVED]
static const long long W_0161 = 52776561967105;
// N_GEN 0293 trakh.lst:320 OBJECT 1400000016500001 [PROVED]
static const long long W_0162 = 2336524096076;
// N_GEN 0295 trakh.lst:322 OBJECT 0042000354051114 [PROVED]
static const long long W_0163 = 98956118458368;
// N_GEN 0297 trakh.lst:324 OBJECT 2640000422400000 [PROVED]
static const long long W_0164 = 205612533743616;
// N_GEN 0299 trakh.lst:326 OBJECT 5660034602200000 [PROVED]
static const long long W_0165 = 28037548244992;
// N_GEN 0300 trakh.lst:328 OBJECT 0630000006500000 [PROVED]
static const long long W_0166 = 206710451535872;
// N_GEN 0302 trakh.lst:330 OBJECT 5700020702200000 [PROVED]
static const long long W_0167 = 2130427117570;
// N_GEN 0303 trakh.lst:332 OBJECT 0037000726400002 [PROVED]
static const long long W_0168 = 20066166604006;
// N_GEN 0305 trakh.lst:334 OBJECT 0444000456700346 [PROVED]
static const long long W_0169 = 18141947756545;
// N_GEN 0307 trakh.lst:336 OBJECT 0410000026400001 [PROVED]
static const long long W_0170 = 206162305384398;
// N_GEN 0309 trakh.lst:338 OBJECT 5670034676477716 [TESTED] N2 R:
// -КОМАР/ЧКАНАЛ=000063 +literal 00001 +extra 00000
static const long long W_0171 = 264467845779758;
// N_GEN 0311 trakh.lst:342 OBJECT 7410407000110456 [TESTED] N2 L:
// +КОМАР/АКТЛМЛ=004006 +КОМАР/ЧКАНАЛ=000063 +extra 00000
static const long long W_0172 = 205611834408964;
// N_GEN 0313 trakh.lst:344 OBJECT 5660027426400004 [PROVED]
static const long long W_0173 = 273779255803904;
// N_GEN 0315 trakh.lst:346 OBJECT 7620006322400000 [TESTED] N2 L:
// +КОМАР/ЧКАНАЛ=000063 +extra 00000
static const long long W_0174 = 68637439442958;
// N_GEN 0317 trakh.lst:348 OBJECT 1746634614440016 [PROVED]
static const long long W_0175 = 10325116358655;
// N_GEN 0319 trakh.lst:350 OBJECT 0226200071107777 [PROVED]
static const long long W_0176 = 264605284733230;
// N_GEN 0321 trakh.lst:352 OBJECT 7412407000110456 [TESTED] N2 L:
// +КОМАР/АКТЛМЛ=004006 +КОМАР/ЧКАНАЛ=000063 +extra 20000
static const long long W_0177 = 205611692916735;
// N_GEN 0323 trakh.lst:354 OBJECT 5660026372577777 [PROVED]
static const long long W_0178 = 262700328026342;
// N_GEN 0325 trakh.lst:356 OBJECT 7356625757000346 [PROVED]
static const long long W_0179 = 10325116358655;
// N_GEN 0327 trakh.lst:358 OBJECT 0226200071107777 [PROVED]
static const long long W_0180 = 98956130516996;
// N_GEN 0329 trakh.lst:360 OBJECT 2640000500400004 [PROVED]
static const long long W_0181 = 2130500583654;
// N_GEN 0331 trakh.lst:362 OBJECT 0037001356600346 [PROVED]
static const long long W_0182 = 896793142272;
// N_GEN 0333 trakh.lst:364 OBJECT 0015031502262000 [TESTED] N2 L:
// +КОМАР/Е48=000315 +extra 50000
static const long long W_0183 = 250757370150963;
// N_GEN 0335 trakh.lst:366 OBJECT 7100777776200063 [TESTED] N2 R:
// +КОМАР/ЧКАНАЛ=000063 +extra 00000
static const long long W_0184 = 81363864867986;
// N_GEN 0337 trakh.lst:368 OBJECT 2240000020652222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0185 = 2199273762022;
// N_GEN 0339 trakh.lst:370 OBJECT 0040001673466346 [PROVED]
static const long long W_0186 = 9895619547177;
// N_GEN 0341 trakh.lst:373 OBJECT 0220000070650051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 50000
static const long long W_0187 = 621943652582;
// N_GEN 0342 trakh.lst:374 OBJECT 0011031656600346 [TESTED] N2 L:
// +КОМАР/Е47=000316 +extra 10000
static const long long W_0188 = 281391950359746;
// N_GEN 0344 trakh.lst:376 OBJECT 7776625317466302 [PROVED]
static const long long W_0189 = 98956116901902;
// N_GEN 0346 trakh.lst:378 OBJECT 2640000414440016 [PROVED]
static const long long W_0190 = 10325116358655;
// N_GEN 0348 trakh.lst:380 OBJECT 0226200071107777 [PROVED]
static const long long W_0191 = 2199090491403;
// N_GEN 0350 trakh.lst:382 OBJECT 0040000400370013 [PROVED]
static const long long W_0192 = 206162304368639;
// N_GEN 0352 trakh.lst:384 OBJECT 5670034672577777 [PROVED]
static const long long W_0193 = 262700567953408;
// N_GEN 0354 trakh.lst:386 OBJECT 7356627602200000 [PROVED]
static const long long W_0194 = 68637338779662;
// N_GEN 0355 trakh.lst:388 OBJECT 1746634014440016 [PROVED]
static const long long W_0195 = 10325116358655;
// N_GEN 0357 trakh.lst:390 OBJECT 0226200071107777 [PROVED]
static const long long W_0196 = 2199041703936;
// N_GEN 0359 trakh.lst:392 OBJECT 0040000106300000 [TESTED] N2 R: NO ADDRESS
// for КОМАР/ЗГЛМЛ
static const long long W_0197 = 240243288468703;
// N_GEN 0361 trakh.lst:394 OBJECT 6647777767466337 [PROVED]
static const long long W_0198 = 29137075503104;
// N_GEN 0363 trakh.lst:396 OBJECT 0650000102200000 [PROVED]
static const long long W_0199 = 98956148359172;
// N_GEN 0364 trakh.lst:398 OBJECT 2640000604440004 [PROVED]
static const long long W_0200 = 51045252349967;
// N_GEN 0366 trakh.lst:400 OBJECT 1346634610440017 [PROVED]
static const long long W_0201 = 10326191149055;
// N_GEN 0368 trakh.lst:402 OBJECT 0226210075107777 [PROVED]
static const long long W_0202 = 18279380848942;
// N_GEN 0370 trakh.lst:406 OBJECT 0412000000110456 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0203 = 205612130172927;
// N_GEN 0372 trakh.lst:408 OBJECT 5660031576577777 [PROVED]
static const long long W_0204 = 280292950278374;
// N_GEN 0374 trakh.lst:410 OBJECT 7756631157000346 [PROVED]
static const long long W_0205 = 10326191149055;
// N_GEN 0376 trakh.lst:412 OBJECT 0226210075107777 [PROVED]
static const long long W_0206 = 193523022430212;
// N_GEN 0378 trakh.lst:414 OBJECT 5400102700400004 [PROVED]
static const long long W_0207 = 623167668760;
// N_GEN 0380 trakh.lst:416 OBJECT 0011042754001030 [TESTED] N2 L:
// +КОМАР/Е26П17=000427 +extra 10000
static const long long W_0208 = 98956109086950;
// N_GEN 0382 trakh.lst:418 OBJECT 2640000356600346 [PROVED]
static const long long W_0209 = 347568382488;
// N_GEN 0384 trakh.lst:420 OBJECT 0005035454121030 [TESTED] N2 L:
// +КОМАР/Е17=000354 +extra 50000
static const long long W_0210 = 194210217681984;
// N_GEN 0386 trakh.lst:422 OBJECT 5412102702262100 [PROVED]
static const long long W_0211 = 268349551411735;
// N_GEN 0388 trakh.lst:424 OBJECT 7500777754001027 [PROVED]
static const long long W_0212 = 18141941895456;
// N_GEN 0390 trakh.lst:426 OBJECT 0410000000110440 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0213 = 205612393726487;
// N_GEN 0392 trakh.lst:428 OBJECT 5660033554101027 [PROVED]
static const long long W_0214 = 623033451032;
// N_GEN 0394 trakh.lst:430 OBJECT 0011041754001030 [TESTED] N2 L:
// +КОМАР/Е36П27=000417 +extra 10000
static const long long W_0215 = 205612533174498;
// N_GEN 0396 trakh.lst:432 OBJECT 5660034600050342 [TESTED] N2 R:
// +КОМАР/Е27=000342 +extra 50000
static const long long W_0216 = 194210245419543;
// N_GEN 0398 trakh.lst:434 OBJECT 5412103054121027 [PROVED]
static const long long W_0217 = 10326191116287;
// N_GEN 0400 trakh.lst:436 OBJECT 0226210075007777 [PROVED]
static const long long W_0218 = 623034171613;
// N_GEN 0402 trakh.lst:438 OBJECT 0011041756600335 [TESTED] N2 L:
// +КОМАР/Е36П27=000417 +extra 10000
static const long long W_0219 = 18141941895397;
// N_GEN 0404 trakh.lst:440 OBJECT 0410000000110345 [TESTED] N2 L: NO ADDRESS
// for КОМАР/СВЕДМЛ
static const long long W_0220 = 206162289557504;
// N_GEN 0406 trakh.lst:442 OBJECT 5670034602200000 [PROVED]
static const long long W_0221 = 29137106042878;
// N_GEN 0407 trakh.lst:444 OBJECT 0650000266577776 [PROVED]
static const long long W_0222 = 245108532903936;
// N_GEN 0409 trakh.lst:446 OBJECT 6756630702200000 [PROVED]
static const long long W_0223 = 258385231408323;
// N_GEN 0410 trakh.lst:448 OBJECT 7257777773566303 [PROVED]
static const long long W_0224 = 51045386567695;
// N_GEN 0412 trakh.lst:450 OBJECT 1346635610440017 [PROVED]
static const long long W_0225 = 10326191149055;
// N_GEN 0414 trakh.lst:452 OBJECT 0226210075107777 [PROVED]
static const long long W_0226 = 2199101936194;
// N_GEN 0416 trakh.lst:454 OBJECT 0040000454111102 [PROVED]
static const long long W_0227 = 98956109119718;
// N_GEN 0418 trakh.lst:456 OBJECT 2640000356700346 [PROVED]
static const long long W_0228 = 275977418501345;
// N_GEN 0420 trakh.lst:458 OBJECT 7657777777566341 [PROVED]
static const long long W_0229 = 206712179589120;
// N_GEN 0422 trakh.lst:460 OBJECT 5700035602200000 [PROVED]
static const long long W_0230 = 203419051655168;
// N_GEN 0423 trakh.lst:462 OBJECT 5620106024100000 [PROVED]
static const long long W_0231 = 193523559309316;
// N_GEN 0425 trakh.lst:464 OBJECT 5400106700420004 [PROVED]
static const long long W_0232 = 193523604472378;
// N_GEN 0427 trakh.lst:466 OBJECT 5400107154641072 [PROVED]
static const long long W_0233 = 9895616397885;
// N_GEN 0429 trakh.lst:471 OBJECT 0220000054641075 [PROVED]
static const long long W_0234 = 9895616397887;
// N_GEN 0430 trakh.lst:473 OBJECT 0220000054641077 [PROVED]
static const long long W_0235 = 549756079082;
// N_GEN 0431 trakh.lst:474 OBJECT 0010000001005752 [TESTED] N2 R: +РА/Х=075752
// +extra 00000
static const long long W_0236 = 9895606545874;
// N_GEN 0433 trakh.lst:477 OBJECT 0220000007166722 [PROVED]
static const long long W_0237 = 549756632035;
// N_GEN 0434 trakh.lst:478 OBJECT 0010000003075743 [TESTED] N2 R:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0238 = 194064111669452;
// N_GEN 0436 trakh.lst:480 OBJECT 5410002234110314 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0239 = 206162518638594;
// N_GEN 0438 trakh.lst:482 OBJECT 5670036354100002 [PROVED]
static const long long W_0240 = 621960429828;
// N_GEN 0440 trakh.lst:484 OBJECT 0011031756600404 [TESTED] N2 L:
// +КОМАР/Е46=000317 +extra 10000
static const long long W_0241 = 194072940679186;
// N_GEN 0442 trakh.lst:486 OBJECT 5410104054110022 [PROVED]
static const long long W_0242 = 205613037060096;
// N_GEN 0444 trakh.lst:488 OBJECT 5660040402200000 [PROVED]
static const long long W_0243 = 194073180803386;
// N_GEN 0445 trakh.lst:490 OBJECT 5410105700110472 [TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0244 = 692542210294;
// N_GEN 0447 trakh.lst:492 OBJECT 0012047656700366 [TESTED] N2 L:
// +КОМАР/В5=000476 +extra 20000
static const long long W_0245 = 571426734623;
// N_GEN 0449 trakh.lst:494 OBJECT 0010241354001037 [TESTED] N2 L:
// +КОМАР/НОМРАБ=002413 +extra 00000
static const long long W_0246 = 194073180803386;
// N_GEN 0451 trakh.lst:496 OBJECT 5410105700110472 [TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0247 = 2062468252183;
// N_GEN 0453 trakh.lst:498 OBJECT 0036006454001027 [PROVED]
static const long long W_0248 = 194073164111918;
// N_GEN 0455 trakh.lst:500 OBJECT 5410105600360056 [PROVED]
static const long long W_0249 = 194416387084877;
// N_GEN 0457 trakh.lst:502 OBJECT 5415102754151115 [PROVED]
static const long long W_0250 = 9895618080239;
// N_GEN 0459 trakh.lst:505 OBJECT 0220000063166757 [PROVED]
static const long long W_0251 = 194072927010817;
// N_GEN 0460 trakh.lst:506 OBJECT 5410103770000001 [PROVED]
static const long long W_0252 = 194072943788034;
// N_GEN 0462 trakh.lst:508 OBJECT 5410104070000002 [PROVED]
static const long long W_0253 = 9895619128831;
// N_GEN 0464 trakh.lst:511 OBJECT 0220000067166777 [PROVED]
static const long long W_0254 = 194073180803386;
// N_GEN 0465 trakh.lst:512 OBJECT 5410105700110472 [TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0255 = 691434881284;
// N_GEN 0467 trakh.lst:514 OBJECT 0012037456600404 [TESTED] N2 L:
// +КОМАР/Е1=000374 +extra 20000
static const long long W_0256 = 691401326852;
// N_GEN 0469 trakh.lst:516 OBJECT 0012037256600404 [TESTED] N2 L:
// +КОМАР/Е3=000372 +extra 20000
static const long long W_0257 = 194064111685836;
// N_GEN 0471 trakh.lst:518 OBJECT 5410002234150314 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00001 +extra 50000
static const long long W_0258 = 123835931217923;
// N_GEN 0473 trakh.lst:520 OBJECT 3412031454150003 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 20000
static const long long W_0259 = 193514349068288;
// N_GEN 0475 trakh.lst:522 OBJECT 5400002202200000 [PROVED]
static const long long W_0260 = 9895606545874;
// N_GEN 0476 trakh.lst:525 OBJECT 0220000007166722 [PROVED]
static const long long W_0261 = 10368587956224;
// N_GEN 0478 trakh.lst:527 OBJECT 0226704000100000 [PROVED]
static const long long W_0262 = 687195385375;
// N_GEN 0480 trakh.lst:529 OBJECT 0012000002267037 [PROVED]
static const long long W_0263 = 549756403712;
// N_GEN 0482 trakh.lst:531 OBJECT 0010000002200000 [PROVED]
static const long long W_0264 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 13194224009216;
// N_GEN 0484 trakh.lst:536 OBJECT 0300000502200000 [TESTED] N2 L:
// +КОМАР/ВМАРС=000004 +literal 00001 +extra 00000
static const long long W_0266 = 13660110520320;
// N_GEN 0485 trakh.lst:538 OBJECT 0306617602200000 [PROVED]
static const long long W_0267 = 10368571146240;
// N_GEN 0486 trakh.lst:540 OBJECT 0226703700000000 [PROVED]
static const long long W_0268 = 1717987536416;
// N_GEN 0488 trakh.lst:542 OBJECT 0031000002267040 [PROVED]
static const long long W_0269 = 139265;
// N_GEN 0490 trakh.lst:544 OBJECT 0000000000420001 [PROVED]
static const long long W_0270 = 9895606545862;
// N_GEN 0492 trakh.lst:547 OBJECT 0220000007166706 [PROVED]
static const long long W_0271 = 204973030801426;
// N_GEN 0493 trakh.lst:548 OBJECT 5646600054100022 [PROVED]
static const long long W_0272 = 123767212409116;
// N_GEN 0496 trakh.lst:551 OBJECT 3411031456600434 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0273 = 203968817528832;
// N_GEN 0498 trakh.lst:553 OBJECT 5630106072400000 [PROVED]
static const long long W_0274 = 246856516960646;
// N_GEN 0500 trakh.lst:555 OBJECT 7010170300200606 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0275 = 2062904459799;
// N_GEN 0502 trakh.lst:557 OBJECT 0036011654001027 [PROVED]
static const long long W_0276 = 246856516931880;
// N_GEN 0504 trakh.lst:559 OBJECT 7010170300110450 [TESTED] N2 L:
// +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
static const long long W_0277 = 194416387084878;
// N_GEN 0506 trakh.lst:561 OBJECT 5415102754151116 [PROVED]
static const long long W_0278 = 9895618080239;
// N_GEN 0508 trakh.lst:564 OBJECT 0220000063166757 [PROVED]
static const long long W_0279 = 571398488454;
// N_GEN 0509 trakh.lst:565 OBJECT 0010241200200606 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0280 = 2062904459799;
// N_GEN 0511 trakh.lst:567 OBJECT 0036011654001027 [PROVED]
static const long long W_0281 = 571398459688;
// N_GEN 0513 trakh.lst:569 OBJECT 0010241200110450 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0282 = 194416390176769;
// N_GEN 0515 trakh.lst:571 OBJECT 5415102770000001 [PROVED]
static const long long W_0283 = 9895619128831;
// N_GEN 0517 trakh.lst:574 OBJECT 0220000067166777 [PROVED]
static const long long W_0284 = 9895606545874;
// N_GEN 0518 trakh.lst:576 OBJECT 0220000007166722 [PROVED]
static const long long W_0285 = 10368587956224;
// N_GEN 0520 trakh.lst:578 OBJECT 0226704000100000 [PROVED]
static const long long W_0286 = 687195385375;
// N_GEN 0522 trakh.lst:580 OBJECT 0012000002267037 [PROVED]
static const long long W_0287 = 549756403712;
// N_GEN 0524 trakh.lst:582 OBJECT 0010000002200000 [PROVED]
static const long long W_0288 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 13683548291072;
// N_GEN 0526 trakh.lst:585 OBJECT 0307076302200000 [TESTED] N2 L:
// +АРФА/ИЗМКУ=070762 +literal 00001 +extra 00000
static const long long W_0290 = 13662476107776;
// N_GEN 0527 trakh.lst:587 OBJECT 0306641302200000 [PROVED]
static const long long W_0291 = 10368571146240;
// N_GEN 0528 trakh.lst:589 OBJECT 0226703700000000 [PROVED]
static const long long W_0292 = 1717987536416;
// N_GEN 0530 trakh.lst:591 OBJECT 0031000002267040 [PROVED]
static const long long W_0293 = 139265;
// N_GEN 0532 trakh.lst:593 OBJECT 0000000000420001 [PROVED]
static const long long W_0294 = 9895606545862;
// N_GEN 0534 trakh.lst:596 OBJECT 0220000007166706 [PROVED]
static const long long W_0295 = 204973030801426;
// N_GEN 0535 trakh.lst:597 OBJECT 5646600054100022 [PROVED]
static const long long W_0296 = 123767212409135;
// N_GEN 0538 trakh.lst:602 OBJECT 3411031456600457 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0297 = 571297825158;
// N_GEN 0540 trakh.lst:604 OBJECT 0010240400200606 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0298 = 2062904459799;
// N_GEN 0542 trakh.lst:606 OBJECT 0036011654001027 [PROVED]
static const long long W_0299 = 571297796392;
// N_GEN 0544 trakh.lst:608 OBJECT 0010240400110450 [TESTED] N2 L:
// +КОМАР/РАБ=002404 +extra 00000
static const long long W_0300 = 194416387084879;
// N_GEN 0546 trakh.lst:610 OBJECT 5415102754151117 [PROVED]
static const long long W_0301 = 9895618080239;
// N_GEN 0548 trakh.lst:613 OBJECT 0220000063166757 [PROVED]
static const long long W_0302 = 9895619128831;
// N_GEN 0549 trakh.lst:615 OBJECT 0220000067166777 [PROVED]
static const long long W_0303 = 9895606545874;
// N_GEN 0550 trakh.lst:617 OBJECT 0220000007166722 [PROVED]
static const long long W_0304 = 10368587956224;
// N_GEN 0552 trakh.lst:619 OBJECT 0226704000100000 [PROVED]
static const long long W_0305 = 687195385375;
// N_GEN 0554 trakh.lst:621 OBJECT 0012000002267037 [PROVED]
static const long long W_0306 = 549756403712;
// N_GEN 0556 trakh.lst:623 OBJECT 0010000002200000 [PROVED]
static const long long W_0307 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 13684504592384;
// N_GEN 0558 trakh.lst:626 OBJECT 0307105402200000 [TESTED] N2 L:
// +АРФА/ЗПБУЗ=071053 +literal 00001 +extra 00000
static const long long W_0309 = 13662878760960;
// N_GEN 0559 trakh.lst:628 OBJECT 0306644302200000 [PROVED]
static const long long W_0310 = 10368571146240;
// N_GEN 0560 trakh.lst:630 OBJECT 0226703700000000 [PROVED]
static const long long W_0311 = 1717987536416;
// N_GEN 0562 trakh.lst:632 OBJECT 0031000002267040 [PROVED]
static const long long W_0312 = 139265;
// N_GEN 0564 trakh.lst:634 OBJECT 0000000000420001 [PROVED]
static const long long W_0313 = 9895606545862;
// N_GEN 0566 trakh.lst:637 OBJECT 0220000007166706 [PROVED]
static const long long W_0314 = 204973030801426;
// N_GEN 0567 trakh.lst:638 OBJECT 5646600054100022 [PROVED]
static const long long W_0315 = 123767212409220;
// N_GEN 0570 trakh.lst:641 OBJECT 3411031456600604 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0316 = 98956046533898;
// N_GEN 0572 trakh.lst:643 OBJECT 2640000000102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0317 = 2062993625391;
// N_GEN 0574 trakh.lst:645 OBJECT 0036012400110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0318 = 2199040066826;
// N_GEN 0576 trakh.lst:647 OBJECT 0040000100102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0319 = 2062859407674;
// N_GEN 0578 trakh.lst:649 OBJECT 0036011400110472 [TESTED] N2 R:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0320 = 2199101931528;
// N_GEN 0580 trakh.lst:651 OBJECT 0040000454100010 [PROVED]
static const long long W_0321 = 70990268400004;
// N_GEN 0582 trakh.lst:653 OBJECT 2011026556600604 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00030 +extra 10000
static const long long W_0322 = 690679906644;
// N_GEN 0584 trakh.lst:655 OBJECT 0012031756600524 [TESTED] N2 L:
// +КОМАР/Е46=000317 +extra 20000
static const long long W_0323 = 194210984296791;
// N_GEN 0586 trakh.lst:657 OBJECT 5412110456600527 [PROVED]
static const long long W_0324 = 194063957528757;
// N_GEN 0588 trakh.lst:659 OBJECT 5410001120110265 [TESTED] N2 R:
// +КОМАР/Е48=000315 -literal 00030 +extra 10000
static const long long W_0325 = 205614580563968;
// N_GEN 0590 trakh.lst:661 OBJECT 5660054002200000 [PROVED]
static const long long W_0326 = 571398476049;
// N_GEN 0591 trakh.lst:663 OBJECT 0010241200150421 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0327 = 691786534931;
// N_GEN 0593 trakh.lst:667 OBJECT 0012042154150023 [TESTED] N2 L:
// +КОМАР/Е35П31=000421 +extra 20000
static const long long W_0328 = 193523034063383;
// N_GEN 0595 trakh.lst:669 OBJECT 5400102754701027 [PROVED]
static const long long W_0329 = 257818316399616;
// N_GEN 0597 trakh.lst:671 OBJECT 7247600112462000 [PROVED]
static const long long W_0330 = 63771680309248;
// N_GEN 0599 trakh.lst:673 OBJECT 1640000026400000 [PROVED]
static const long long W_0331 = 18141943996416;
// N_GEN 0601 trakh.lst:675 OBJECT 0410000010120000 [PROVED]
static const long long W_0332 = 205614265040897;
// N_GEN 0603 trakh.lst:677 OBJECT 5660051516500001 [PROVED]
static const long long W_0333 = 29137077698561;
// N_GEN 0605 trakh.lst:679 OBJECT 0650000112500001 [PROVED]
static const long long W_0334 = 263802446347264;
// N_GEN 0607 trakh.lst:681 OBJECT 7376651306576000 [PROVED]
static const long long W_0335 = 64870515089411;
// N_GEN 0609 trakh.lst:683 OBJECT 1657773000420003 [PROVED]
static const long long W_0336 = 622480523602;
// N_GEN 0611 trakh.lst:685 OBJECT 0011035656600522 [TESTED] N2 L:
// +КОМАР/Е15=000356 +extra 10000
static const long long W_0337 = 64322113634657;
// N_GEN 0613 trakh.lst:687 OBJECT 1650005057000541 [PROVED]
static const long long W_0338 = 63771764195329;
// N_GEN 0615 trakh.lst:689 OBJECT 1640000526400001 [PROVED]
static const long long W_0339 = 206714108968960;
// N_GEN 0617 trakh.lst:691 OBJECT 5700054102200000 [PROVED]
static const long long W_0340 = 18141941895488;
// N_GEN 0618 trakh.lst:693 OBJECT 0410000000110500 [TESTED] N2 R:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0341 = 2199095246904;
// N_GEN 0620 trakh.lst:695 OBJECT 0040000422500070 [PROVED]
static const long long W_0342 = 206713622429696;
// N_GEN 0622 trakh.lst:697 OBJECT 5700050402200000 [PROVED]
static const long long W_0343 = 571398488454;
// N_GEN 0623 trakh.lst:699 OBJECT 0010241200200606 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0344 = 2063206449687;
// N_GEN 0625 trakh.lst:701 OBJECT 0036014054001027 [PROVED]
static const long long W_0345 = 560589373766;
// N_GEN 0627 trakh.lst:703 OBJECT 0010120556600506 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0346 = 2063206474263;
// N_GEN 0629 trakh.lst:705 OBJECT 0036014054061027 [PROVED]
static const long long W_0347 = 81364980007236;
// N_GEN 0631 trakh.lst:707 OBJECT 2240010256600504 [PROVED]
static const long long W_0348 = 560577241168;
// N_GEN 0633 trakh.lst:709 OBJECT 0010120500360120 [TESTED] N2 L:
// +КОМАР/ПРАЗМ=001205 +extra 00000
static const long long W_0349 = 623503237655;
// N_GEN 0635 trakh.lst:711 OBJECT 0011045354061027 [TESTED] N2 L:
// +КОМАР/Е16П1=000453 +extra 10000
static const long long W_0350 = 81364963230020;
// N_GEN 0637 trakh.lst:713 OBJECT 2240010156600504 [PROVED]
static const long long W_0351 = 81364946518340;
// N_GEN 0639 trakh.lst:715 OBJECT 2240010057000504 [PROVED]
static const long long W_0352 = 63771680309249;
// N_GEN 0641 trakh.lst:717 OBJECT 1640000026400001 [PROVED]
static const long long W_0353 = 2336512663615;
// N_GEN 0643 trakh.lst:719 OBJECT 0042000300360077 [PROVED]
static const long long W_0354 = 761277710871;
// N_GEN 0645 trakh.lst:721 OBJECT 0013047754001027 [TESTED] N2 L:
// +КОМАР/В6=000477 +extra 30000
static const long long W_0355 = 2336512586045;
// N_GEN 0647 trakh.lst:723 OBJECT 0042000300130475 [TESTED] N2 R:
// +КОМАР/В3=000475 +extra 30000
static const long long W_0356 = 2062703178263;
// N_GEN 0649 trakh.lst:725 OBJECT 0036010254131027 [PROVED]
static const long long W_0357 = 193523022438405;
// N_GEN 0651 trakh.lst:727 OBJECT 5400102700420005 [PROVED]
static const long long W_0358 = 2062082429463;
// N_GEN 0653 trakh.lst:731 OBJECT 0036003554151027 [PROVED]
static const long long W_0359 = 193523022333194;
// N_GEN 0655 trakh.lst:733 OBJECT 5400102700102412 [TESTED] N2 R:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0360 = 1106054864974;
// N_GEN 0657 trakh.lst:735 OBJECT 0020060600360116 [TESTED] N2 L:
// +КОМАР/МАСКАЗ=000606 +extra 00000
static const long long W_0361 = 194416387031575;
// N_GEN 0659 trakh.lst:737 OBJECT 5415102754001027 [PROVED]
static const long long W_0362 = 571398459688;
// N_GEN 0661 trakh.lst:739 OBJECT 0010241200110450 [TESTED] N2 L:
// +КОМАР/ИСОБМ=002412 +extra 00000
static const long long W_0363 = 194417343386135;
// N_GEN 0663 trakh.lst:741 OBJECT 5415112054151027 [PROVED]
static const long long W_0364 = 9895618080239;
// N_GEN 0665 trakh.lst:744 OBJECT 0220000063166757 [PROVED]
static const long long W_0365 = 256186242433024;
// N_GEN 0666 trakh.lst:745 OBJECT 7220000176400000 [PROVED]
static const long long W_0366 = 222651052879394;
// N_GEN 0668 trakh.lst:747 OBJECT 6247777472467042 [PROVED]
static const long long W_0367 = 246840360558641;
// N_GEN 0670 trakh.lst:749 OBJECT 7010000000360061 [PROVED]
static const long long W_0368 = 247183974719537;
// N_GEN 0672 trakh.lst:751 OBJECT 7015000100360061 [PROVED]
static const long long W_0369 = 247184007102464;
// N_GEN 0674 trakh.lst:753 OBJECT 7015000274000000 [PROVED]
static const long long W_0370 = 257835540671855;
// N_GEN 0676 trakh.lst:755 OBJECT 7250000363766557 [PROVED]
static const long long W_0371 = 18141941895488;
// N_GEN 0678 trakh.lst:757 OBJECT 0410000000110500 [TESTED] N2 R:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0372 = 2061919117307;
// N_GEN 0680 trakh.lst:759 OBJECT 0036002375157773 [PROVED]
static const long long W_0373 = 268349475546112;
// N_GEN 0682 trakh.lst:761 OBJECT 7500777312462000 [PROVED]
static const long long W_0374 = 257834687283213;
// N_GEN 0684 trakh.lst:763 OBJECT 7247772074440015 [PROVED]
static const long long W_0375 = 549771542528;
// N_GEN 0686 trakh.lst:765 OBJECT 0010000074000000 [PROVED]
static const long long W_0376 = 68640071254016;
// N_GEN 0688 trakh.lst:767 OBJECT 1746660304100000 [PROVED]
static const long long W_0377 = 35871579111809;
// N_GEN 0690 trakh.lst:769 OBJECT 1012000056600601 [PROVED]
static const long long W_0378 = 18141943967744;
// N_GEN 0692 trakh.lst:771 OBJECT 0410000010030000 [PROVED]
static const long long W_0379 = 64871184629772;
// N_GEN 0694 trakh.lst:773 OBJECT 1657777772500014 [PROVED]
static const long long W_0380 = 2405198500149;
// N_GEN 0696 trakh.lst:775 OBJECT 0043000100110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0381 = 248353276350464;
// N_GEN 0698 trakh.lst:777 OBJECT 7036010064150000 [PROVED]
static const long long W_0382 = 228698434235777;
// N_GEN 0700 trakh.lst:779 OBJECT 6400000073566601 [PROVED]
static const long long W_0383 = 29137077698561;
// N_GEN 0702 trakh.lst:781 OBJECT 0650000112500001 [PROVED]
static const long long W_0384 = 206714461290496;
// N_GEN 0704 trakh.lst:783 OBJECT 5700056602200000 [PROVED]
static const long long W_0385 = 29137077698561;
// N_GEN 0705 trakh.lst:785 OBJECT 0650000112500001 [PROVED]
static const long long W_0386 = 206714494844928;
// N_GEN 0707 trakh.lst:787 OBJECT 5700057002200000 [PROVED]
static const long long W_0387 = 9895619128831;
// N_GEN 0708 trakh.lst:790 OBJECT 0220000067166777 [PROVED]
static const long long W_0388 = 9895606545874;
// N_GEN 0709 trakh.lst:792 OBJECT 0220000007166722 [PROVED]
static const long long W_0389 = 10368587956224;
// N_GEN 0711 trakh.lst:796 OBJECT 0226704000100000 [PROVED]
static const long long W_0390 = 687195385375;
// N_GEN 0713 trakh.lst:798 OBJECT 0012000002267037 [PROVED]
static const long long W_0391 = 549756403712;
// N_GEN 0715 trakh.lst:800 OBJECT 0010000002200000 [PROVED]
static const long long W_0392 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 13681937678336;
// N_GEN 0717 trakh.lst:803 OBJECT 0307062302200000 [TESTED] N2 L:
// +АРФА/ЗАПЗП=070622 +literal 00001 +extra 00000
static const long long W_0394 = 13663197528064;
// N_GEN 0718 trakh.lst:805 OBJECT 0306646602200000 [PROVED]
static const long long W_0395 = 231172437798431;
// N_GEN 0719 trakh.lst:807 OBJECT 6444000702267037 [PROVED]
static const long long W_0396 = 102400;
// N_GEN 0721 trakh.lst:809 OBJECT 0000000000310000 [PROVED]
static const long long W_0397 = 10368587923456;
// N_GEN 0723 trakh.lst:811 OBJECT 0226704000000000 [PROVED]
static const long long W_0398 = 2336480882118;
// N_GEN 0725 trakh.lst:813 OBJECT 0042000107166706 [PROVED]
static const long long W_0399 = 204973033947136;
// N_GEN 0727 trakh.lst:815 OBJECT 5646600070100000 [PROVED]
static const long long W_0400 = 193523039199311;
// N_GEN 0730 trakh.lst:818 OBJECT 5400103000360117 [PROVED]
static const long long W_0401 = 623743467528;
// N_GEN 0732 trakh.lst:820 OBJECT 0011047200400010 [TESTED] N2 L:
// +КОМАР/Е6П1=000472 +extra 10000
static const long long W_0402 = 9895621225991;
// N_GEN 0734 trakh.lst:823 OBJECT 0220000077167007 [PROVED]
static const long long W_0403 = 205615614951960;
// N_GEN 0735 trakh.lst:824 OBJECT 5660063554101030 [PROVED]
static const long long W_0404 = 623542132779;
// N_GEN 0737 trakh.lst:826 OBJECT 0011045600360053 [TESTED] N2 L:
// +КОМАР/Е15П1=000456 +extra 10000
static const long long W_0405 = 193523022438408;
// N_GEN 0739 trakh.lst:828 OBJECT 5400102700420010 [PROVED]
static const long long W_0406 = 2062468305431;
// N_GEN 0741 trakh.lst:830 OBJECT 0036006454151027 [PROVED]
static const long long W_0407 = 194417362005487;
// N_GEN 0743 trakh.lst:832 OBJECT 5415112163166757 [PROVED]
static const long long W_0408 = 194072927010817;
// N_GEN 0745 trakh.lst:834 OBJECT 5410103770000001 [PROVED]
static const long long W_0409 = 248764731851263;
// N_GEN 0747 trakh.lst:836 OBJECT 7044001536300777 [TESTED] N2 R:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0410 = 9895604868242;
// N_GEN 0749 trakh.lst:839 OBJECT 0220000000652222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0411 = 2199273033728;
// N_GEN 0750 trakh.lst:840 OBJECT 0040001670650000 [PROVED]
static const long long W_0412 = 228698466610687;
// N_GEN 0752 trakh.lst:842 OBJECT 6400000267166777 [PROVED]
static const long long W_0413 = 9895606545874;
// N_GEN 0754 trakh.lst:845 OBJECT 0220000007166722 [PROVED]
static const long long W_0414 = 10368587956224;
// N_GEN 0756 trakh.lst:847 OBJECT 0226704000100000 [PROVED]
static const long long W_0415 = 687195385375;
// N_GEN 0758 trakh.lst:849 OBJECT 0012000002267037 [PROVED]
static const long long W_0416 = 549756403712;
// N_GEN 0760 trakh.lst:851 OBJECT 0010000002200000 [PROVED]
static const long long W_0417 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 13675193237504;
// N_GEN 0762 trakh.lst:854 OBJECT 0307000102200000 [TESTED] N2 L:
// +АРФА/ВХАР0=070000 +literal 00001 +extra 00000
static const long long W_0419 = 13664623591424;
// N_GEN 0763 trakh.lst:856 OBJECT 0306661302200000 [PROVED]
static const long long W_0420 = 231172437798431;
// N_GEN 0764 trakh.lst:858 OBJECT 6444000702267037 [PROVED]
static const long long W_0421 = 102400;
// N_GEN 0766 trakh.lst:862 OBJECT 0000000000310000 [PROVED]
static const long long W_0422 = 10368587923456;
// N_GEN 0768 trakh.lst:864 OBJECT 0226704000000000 [PROVED]
static const long long W_0423 = 2336480882118;
// N_GEN 0770 trakh.lst:866 OBJECT 0042000107166706 [PROVED]
static const long long W_0424 = 204973028278336;
// N_GEN 0772 trakh.lst:868 OBJECT 5646600042400100 [PROVED]
static const long long W_0425 = 9895621225991;
// N_GEN 0775 trakh.lst:872 OBJECT 0220000077167007 [PROVED]
static const long long W_0426 = 205615900164690;
// N_GEN 0776 trakh.lst:873 OBJECT 5660065654101122 [PROVED]
static const long long W_0427 = 9895618080239;
// N_GEN 0778 trakh.lst:876 OBJECT 0220000063166757 [PROVED]
static const long long W_0428 = 194072927010817;
// N_GEN 0779 trakh.lst:877 OBJECT 5410103770000001 [PROVED]
static const long long W_0429 = 9895619128831;
// N_GEN 0781 trakh.lst:880 OBJECT 0220000067166777 [PROVED]
static const long long W_0430 = 9895606545874;
// N_GEN 0782 trakh.lst:882 OBJECT 0220000007166722 [PROVED]
static const long long W_0431 = 10368587956224;
// N_GEN 0784 trakh.lst:884 OBJECT 0226704000100000 [PROVED]
static const long long W_0432 = 687195385375;
// N_GEN 0786 trakh.lst:886 OBJECT 0012000002267037 [PROVED]
static const long long W_0433 = 549756403712;
// N_GEN 0788 trakh.lst:888 OBJECT 0010000002200000 [PROVED]
static const long long W_0434 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0435 = 13675310678016;
// N_GEN 0790 trakh.lst:891 OBJECT 0307001002200000 [TESTED] N2 L:
// +АРФА/ВХАР7=070007 +literal 00001 +extra 00000
static const long long W_0436 = 13665043021824;
// N_GEN 0791 trakh.lst:893 OBJECT 0306664402200000 [PROVED]
static const long long W_0437 = 231172437798431;
// N_GEN 0792 trakh.lst:895 OBJECT 6444000702267037 [PROVED]
static const long long W_0438 = 102400;
// N_GEN 0794 trakh.lst:897 OBJECT 0000000000310000 [PROVED]
static const long long W_0439 = 10368587923456;
// N_GEN 0796 trakh.lst:899 OBJECT 0226704000000000 [PROVED]
static const long long W_0440 = 2336480882118;
// N_GEN 0798 trakh.lst:901 OBJECT 0042000107166706 [PROVED]
static const long long W_0441 = 204973028278337;
// N_GEN 0800 trakh.lst:903 OBJECT 5646600042400101 [PROVED]
static const long long W_0442 = 9895621225991;
// N_GEN 0803 trakh.lst:907 OBJECT 0220000077167007 [PROVED]
static const long long W_0443 = 205616185377363;
// N_GEN 0804 trakh.lst:908 OBJECT 5660067754101123 [PROVED]
static const long long W_0444 = 9895618080239;
// N_GEN 0806 trakh.lst:911 OBJECT 0220000063166757 [PROVED]
static const long long W_0445 = 194072927010817;
// N_GEN 0807 trakh.lst:912 OBJECT 5410103770000001 [PROVED]
static const long long W_0446 = 9895619128831;
// N_GEN 0809 trakh.lst:915 OBJECT 0220000067166777 [PROVED]
static const long long W_0447 = 9895606545874;
// N_GEN 0810 trakh.lst:917 OBJECT 0220000007166722 [PROVED]
static const long long W_0448 = 10368587956224;
// N_GEN 0812 trakh.lst:919 OBJECT 0226704000100000 [PROVED]
static const long long W_0449 = 687195385375;
// N_GEN 0814 trakh.lst:921 OBJECT 0012000002267037 [PROVED]
static const long long W_0450 = 549756403712;
// N_GEN 0816 trakh.lst:923 OBJECT 0010000002200000 [PROVED]
static const long long W_0451 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 13675327455232;
// N_GEN 0818 trakh.lst:928 OBJECT 0307001102200000 [TESTED] N2 L:
// +АРФА/ВХАР8=070010 +literal 00001 +extra 00000
static const long long W_0453 = 13665328234496;
// N_GEN 0819 trakh.lst:930 OBJECT 0306666502200000 [PROVED]
static const long long W_0454 = 10368621477888;
// N_GEN 0820 trakh.lst:932 OBJECT 0226704200000000 [PROVED]
static const long long W_0455 = 2336479604247;
// N_GEN 0822 trakh.lst:934 OBJECT 0042000102267027 [PROVED]
static const long long W_0456 = 139279;
// N_GEN 0824 trakh.lst:936 OBJECT 0000000000420017 [PROVED]
static const long long W_0457 = 10368856358912;
// N_GEN 0826 trakh.lst:938 OBJECT 0226706000000000 [PROVED]
static const long long W_0458 = 29136873221667;
// N_GEN 0828 trakh.lst:940 OBJECT 0647776476467043 [PROVED]
static const long long W_0459 = 2336496353280;
// N_GEN 0830 trakh.lst:942 OBJECT 0042000202200000 [PROVED]
static const long long W_0460 = 19997621480908;
// N_GEN 0831 trakh.lst:944 OBJECT 0443001707766714 [PROVED]
static const long long W_0461 = 9895604826123;
// N_GEN 0833 trakh.lst:947 OBJECT 0220000000530013 [PROVED]
static const long long W_0462 = 10918378995712;
// N_GEN 0834 trakh.lst:948 OBJECT 0236704206400000 [PROVED]
static const long long W_0463 = 10918610731008;
// N_GEN 0836 trakh.lst:950 OBJECT 0236705772400000 [PROVED]
static const long long W_0464 = 10918628556800;
// N_GEN 0838 trakh.lst:952 OBJECT 0236706076400000 [PROVED]
static const long long W_0465 = 10918193528832;
// N_GEN 0840 trakh.lst:954 OBJECT 0236702703000000 [PROVED]
static const long long W_0466 = 2336479604247;
// N_GEN 0842 trakh.lst:956 OBJECT 0042000102267027 [PROVED]
static const long long W_0467 = 176140;
// N_GEN 0844 trakh.lst:958 OBJECT 0000000000530014 [PROVED]
static const long long W_0468 = 275351143579661;
// N_GEN 0846 trakh.lst:960 OBJECT 7646705706400015 [PROVED]
static const long long W_0469 = 10368839614464;
// N_GEN 0848 trakh.lst:962 OBJECT 0226705700100000 [PROVED]
static const long long W_0470 = 19859947323391;
// N_GEN 0850 trakh.lst:964 OBJECT 0441000106577777 [PROVED]
static const long long W_0471 = 34006846537729;
// N_GEN 0852 trakh.lst:966 OBJECT 0756672600400001 [PROVED]
static const long long W_0472 = 10918628556800;
// N_GEN 0854 trakh.lst:968 OBJECT 0236706076400000 [PROVED]
static const long long W_0473 = 10918193528832;
// N_GEN 0856 trakh.lst:970 OBJECT 0236702703000000 [PROVED]
static const long long W_0474 = 9895604867813;
// N_GEN 0859 trakh.lst:974 OBJECT 0220000000651345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0475 = 2062809161789;
// N_GEN 0860 trakh.lst:975 OBJECT 0036011100360075 [PROVED]
static const long long W_0476 = 193523022516369;
// N_GEN 0862 trakh.lst:977 OBJECT 5400102700650221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 50000
static const long long W_0477 = 2199258202384;
// N_GEN 0864 trakh.lst:979 OBJECT 0040001600200420 [TESTED] N2 R:
// +КОМАР/МАСДАТ=000420 +extra 00000
static const long long W_0478 = 2062938067479;
// N_GEN 0866 trakh.lst:981 OBJECT 0036012054151027 [PROVED]
static const long long W_0479 = 193523022438414;
// N_GEN 0868 trakh.lst:983 OBJECT 5400102700420016 [PROVED]
static const long long W_0480 = 623855587863;
// N_GEN 0870 trakh.lst:985 OBJECT 0011050054151027 [TESTED] N2 L:
// +КОМАР/В7=000500 +extra 10000
static const long long W_0481 = 194417147863040;
// N_GEN 0872 trakh.lst:987 OBJECT 5415110502260000 [PROVED]
static const long long W_0482 = 16515072;
// N_GEN 0874 trakh.lst:991 OBJECT 0000000077000000 [PROVED]
static const long long W_0483 = 194072856797725;
// N_GEN 0876 trakh.lst:993 OBJECT 5410103354121035 [PROVED]
static const long long W_0484 = 205616973906459;
// N_GEN 0878 trakh.lst:995 OBJECT 5660075654101033 [PROVED]
static const long long W_0485 = 759605821440;
// N_GEN 0880 trakh.lst:997 OBJECT 0013033402200000 [TESTED] N2 L:
// +КОМАР/Е33=000334 +extra 30000
static const long long W_0486 = 193523089478022;
// N_GEN 0881 trakh.lst:999 OBJECT 5400103300210606 [TESTED] N2 R:
// +КОМАР/МАСКАЗ=000606 +extra 10000
static const long long W_0487 = 194407735271637;
// N_GEN 0883 trakh.lst:1001 OBJECT 5415002400120325 [TESTED] N2 R:
// +КОМАР/Е40=000325 +extra 20000
static const long long W_0488 = 193523155106818;
// N_GEN 0885 trakh.lst:1003 OBJECT 5400103672476002 [PROVED]
static const long long W_0489 = 549756403712;
// N_GEN 0887 trakh.lst:1005 OBJECT 0010000002200000 [PROVED]
static const long long W_0490 = 10307952968702;
// N_GEN 0888 trakh.lst:1007 OBJECT 0226000170001776 [PROVED]
static const long long W_0491 = 263805128732122;
// N_GEN 0890 trakh.lst:1009 OBJECT 7376675277166732 [PROVED]
static const long long W_0492 = 257698054676494;
// N_GEN 0892 trakh.lst:1011 OBJECT 7246000100420016 [PROVED]
static const long long W_0493 = 193523204489216;
// N_GEN 0894 trakh.lst:1013 OBJECT 5400104167000000 [PROVED]
static const long long W_0494 = 194072874320358;
// N_GEN 0896 trakh.lst:1015 OBJECT 5410103457000746 [PROVED]
static const long long W_0495 = 193523068011048;
// N_GEN 0898 trakh.lst:1017 OBJECT 5400103156301050 [PROVED]
static const long long W_0496 = 558329008442;
// N_GEN 0900 trakh.lst:1019 OBJECT 0010077700110472 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0497 = 2062065652249;
// N_GEN 0902 trakh.lst:1021 OBJECT 0036003454151031 [PROVED]
static const long long W_0498 = 193523055890741;
// N_GEN 0904 trakh.lst:1023 OBJECT 5400103100110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0499 = 194279115850263;
// N_GEN 0906 trakh.lst:1025 OBJECT 5413104154001027 [PROVED]
static const long long W_0500 = 194210384875823;
// N_GEN 0908 trakh.lst:1027 OBJECT 5412104100110457 [TESTED] N2 R:
// +КОМАР/Е15П11=000457 +extra 10000
static const long long W_0501 = 205617208787479;
// N_GEN 0910 trakh.lst:1029 OBJECT 5660077454101027 [PROVED]
static const long long W_0502 = 623671706108;
// N_GEN 0912 trakh.lst:1031 OBJECT 0011046556600774 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0503 = 194072945922357;
// N_GEN 0914 trakh.lst:1033 OBJECT 5410104100110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0504 = 416377000198;
// N_GEN 0916 trakh.lst:1035 OBJECT 0006036200150406 [TESTED] N2 L:
// +КОМАР/Е11=000362 +extra 60000
static const long long W_0505 = 203968550535168;
// N_GEN 0918 trakh.lst:1037 OBJECT 5630104100000000 [PROVED]
static const long long W_0506 = 9895616414238;
// N_GEN 0920 trakh.lst:1040 OBJECT 0220000054701036 [PROVED]
static const long long W_0507 = 9895619128803;
// N_GEN 0921 trakh.lst:1042 OBJECT 0220000067166743 [PROVED]
static const long long W_0508 = 203968565870592;
// N_GEN 0922 trakh.lst:1043 OBJECT 5630104172400000 [PROVED]
static const long long W_0509 = 194072826347520;
// N_GEN 0924 trakh.lst:1045 OBJECT 5410103170000000 [PROVED]
static const long long W_0510 = 224300372656128;
// N_GEN 0926 trakh.lst:1047 OBJECT 6300000002200000 [PROVED]
static const long long W_0511 = 9895616414238;
// N_GEN 0927 trakh.lst:1050 OBJECT 0220000054701036 [PROVED]
static const long long W_0512 = 203968565870592;
// N_GEN 0928 trakh.lst:1051 OBJECT 5630104172400000 [PROVED]
static const long long W_0513 = 246840360472885;
// N_GEN 0930 trakh.lst:1053 OBJECT 7010000000110465 [TESTED] N2 R:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0514 = 193523034456599;
// N_GEN 0932 trakh.lst:1057 OBJECT 5400102756301027 [PROVED]
static const long long W_0515 = 257835476852750;
// N_GEN 0934 trakh.lst:1059 OBJECT 7250000000420016 [PROVED]
static const long long W_0516 = 623671706083;
// N_GEN 0936 trakh.lst:1061 OBJECT 0011046556600743 [TESTED] N2 L:
// +КОМАР/Е10П1=000465 +extra 10000
static const long long W_0517 = 2336708624929;
// N_GEN 0938 trakh.lst:1063 OBJECT 0042001654001041 [PROVED]
static const long long W_0518 = 241892558700544;
// N_GEN 0940 trakh.lst:1065 OBJECT 6700000002200000 [PROVED]
static const long long W_0519 = 231172448747523;
// N_GEN 0941 trakh.lst:1067 OBJECT 6444000754100003 [PROVED]
static const long long W_0520 = 123767216635904;
// N_GEN 0943 trakh.lst:1069 OBJECT 3411031476700000 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 10000
static const long long W_0521 = 123703631319354;
// N_GEN 0945 trakh.lst:1071 OBJECT 3410077700110472 [TESTED] N2 L:
// +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
static const long long W_0522 = 2199241392333;
// N_GEN 0947 trakh.lst:1073 OBJECT 0040001500100315 [TESTED] N2 R:
// +КОМАР/Е48=000315 +extra 00000
static const long long W_0523 = 230761071415300;
// N_GEN 0949 trakh.lst:1075 OBJECT 6436007754110004 [PROVED]
static const long long W_0524 = 275977430138885;
// N_GEN 0951 trakh.lst:1077 OBJECT 7660000054100005 [PROVED]
static const long long W_0525 = 141358882553856;
// N_GEN 0953 trakh.lst:1079 OBJECT 4011025576600000 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00040 +extra 10000
static const long long W_0526 = 690965152277;
// N_GEN 0955 trakh.lst:1081 OBJECT 0012034056701025 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00040 +extra 20000
static const long long W_0527 = 194072912453738;
// N_GEN 0957 trakh.lst:1083 OBJECT 5410103700360152 [PROVED]
static const long long W_0528 = 623760244750;
// N_GEN 0959 trakh.lst:1085 OBJECT 0011047300400016 [TESTED] N2 L:
// +КОМАР/Е5П1=000473 +extra 10000
static const long long W_0529 = 194072912367821;
// N_GEN 0961 trakh.lst:1087 OBJECT 5410103700110315 [TESTED] N2 R:
// +КОМАР/Е48=000315 +extra 10000
static const long long W_0530 = 205617583685633;
// N_GEN 0963 trakh.lst:1089 OBJECT 5660102302200001 [PROVED]
static const long long W_0531 = 194063917682893;
// N_GEN 0965 trakh.lst:1091 OBJECT 5410000670110315 [TESTED] N2 R:
// +КОМАР/Е48=000315 +extra 10000
static const long long W_0532 = 275977419161600;
// N_GEN 0967 trakh.lst:1093 OBJECT 7660000002200000 [PROVED]
static const long long W_0533 = 123698492264466;
// N_GEN 0968 trakh.lst:1095 OBJECT 3410031454150022 [TESTED] N2 L:
// +КОМАР/Е48=000315 -literal 00001 +extra 00000
static const long long W_0534 = 193514364993536;
// N_GEN 0970 trakh.lst:1097 OBJECT 5400002277000000 [PROVED]
static const long long W_0535 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0536 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0537 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0538 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0539 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0540 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0541 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0542 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0543 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0545 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0546 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0547 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0548 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0549 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0550 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0551 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0552 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0553 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0554 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0555 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0556 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0557 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0558 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0559 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0560 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0561 = 49637188701986;
// N_GEN 0989 trakh.lst:1116 OBJECT 1322241700007442 [PROVED]
static const long long W_0562 = 74831871618830;
// N_GEN 0990 trakh.lst:1117 OBJECT 2100744710027416 [PROVED]
static const long long W_0563 = 46377779211571;
// N_GEN 0991 trakh.lst:1118 OBJECT 1242705303426463 [PROVED]
static const long long W_0564 = 46394961046287;
// N_GEN 0992 trakh.lst:1121 OBJECT 1243105313025417 [PROVED]
static const long long W_0565 = 2380253572139;
// N_GEN 0993 trakh.lst:1122 OBJECT 0042506212626053 [PROVED]
static const long long W_0566 = 49637191983156;
// N_GEN 0994 trakh.lst:1123 OBJECT 1322241714420064 [PROVED]
static const long long W_0567 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0568 = 281474976710655;
// N_GEN 0996 trakh.lst:1125 OBJECT 7777777777777777 [PROVED]
static const long long W_0569 = 0;
// N_GEN trakh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0570 = 473369177657;
// N_GEN 0998 trakh.lst:1127 OBJECT 0006706700067071 [PROVED]
static const long long W_0571 = 0;
// N_GEN 1000 trakh.lst:1129 OBJECT 0000000000000000 [PROVED]
static const long long W_0572 = 35734221225984;
// N_GEN 1001 trakh.lst:1130 OBJECT 1010000544000000 [PROVED]
static const long long W_0573 = 34460403768;
// N_GEN 1002 trakh.lst:1131 OBJECT 0000400600004070 [TESTED] N2 L:
// +КОМАР/АКТЛМЛ=004006 +extra 00000
static const long long W_0574 = 36558854975497;
// N_GEN 1004 trakh.lst:1133 OBJECT 1024000544070011 [PROVED]
static const long long W_0575 = 37027318782;
// N_GEN 1005 trakh.lst:1134 OBJECT 0000423700005776 [TESTED] N2 L:
// +КОМАР/АТАФ=004237 +extra 00000
static const long long W_0576 = 35322090070031;
// N_GEN 1007 trakh.lst:1136 OBJECT 1002002050320017 [PROVED]
static const long long W_0577 = 26;
// N_GEN 1008 trakh.lst:1137 OBJECT 0000000000000032 [PROVED]
static const long long W_0578 = 68719411200;
// N_GEN 1009 trakh.lst:1138 OBJECT 0000777777600000 [PROVED]
static const long long W_0579 = 8796093022209;
// N_GEN 1010 trakh.lst:1139 OBJECT 0200000000000001 [PROVED]
static const long long W_0580 = 35184405643264;
// N_GEN 1011 trakh.lst:1140 OBJECT 1000000200000000 [PROVED]
static const long long W_0581 = 20014547599360;
// N_GEN 1012 trakh.lst:1141 OBJECT 0443200000000000 [PROVED]
static const long long W_0582 = 4398046511105;
// N_GEN 1013 trakh.lst:1142 OBJECT 0100000000000001 [PROVED]
static const long long W_0583 = 57174604644353;
// N_GEN 1014 trakh.lst:1143 OBJECT 1500000000000001 [PROVED]
static const long long W_0584 = 2160131072;
// N_GEN 1015 trakh.lst:1144 OBJECT 0000020060176000 [PROVED]
static const long long W_0585 = 280925237669888;
// N_GEN 1016 trakh.lst:1145 OBJECT 7770000077770000 [PROVED]
static const long long W_0586 = 8388608;
// N_GEN 1017 trakh.lst:1146 OBJECT 0000000040000000 [PROVED]
static const long long W_0587 = 281474976677760;
// N_GEN 1018 trakh.lst:1147 OBJECT 7777777777677600 [PROVED]
static const long long W_0588 = 53;
// N_GEN 1019 trakh.lst:1148 OBJECT 0000000000000065 [TESTED] N2 R:
// +КОМАР/ЧКАНАЛ=000063 +literal 00002 +extra 00000
static const long long W_0589 = 39582418599939;
// N_GEN 1021 trakh.lst:1150 OBJECT 1100000000000003 [PROVED]
static const long long W_0590 = 52776558133250;
// N_GEN 1022 trakh.lst:1151 OBJECT 1400000000000002 [PROVED]
static const long long W_0591 = 30786325577729;
// N_GEN 1023 trakh.lst:1152 OBJECT 0700000000000001 [PROVED]
static const long long W_0592 = 48378511622144;
// N_GEN 1024 trakh.lst:1153 OBJECT 1300000000000000 [PROVED]
static const long long W_0593 = 35184372088835;
// N_GEN 1025 trakh.lst:1154 OBJECT 1000000000000003 [PROVED]
static const long long W_0594 = 43980465139714;
// N_GEN 1026 trakh.lst:1155 OBJECT 1200000000070002 [PROVED]
static const long long W_0595 = 43980465143810;
// N_GEN 1027 trakh.lst:1156 OBJECT 1200000000100002 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J^")) return 0xc3;
    if (!strcmp(tok, "N^")) return 0xc5;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Г^")) return 0xa3;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Ф^")) return 0xb4;
    if (!strcmp(tok, "Ь^")) return 0xbb;
    if (!strcmp(tok, "∧^")) return 0xd1;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // --- WORD 0000 @ 066000 ---
// GENERATED/FROM-LST trakh.lst:19 N_GEN 0030 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:21 N_GEN 0032 КОМАНДА 13 30 00026 66026 ПБ
// G66026
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600057000026
    emit_word(W_0000, f);
    // === SECTION: D66001 ===
    // --- WORD 0001 @ 066001 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // === SECTION: D66002 ===
    // --- WORD 0002 @ 066002 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // === SECTION: D66003 ===
    // --- WORD 0003 @ 066003 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // === SECTION: D66004 ===
    // --- WORD 0004 @ 066004 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // === SECTION: D66005 ===
    // --- WORD 0005 @ 066005 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 066006 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // === SECTION: D66007 ===
    // --- WORD 0007 @ 066007 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // === SECTION: D66010 ===
    // --- WORD 0008 @ 066010 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // === SECTION: D66011 ===
    // --- WORD 0009 @ 066011 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 066012 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 066013 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 066014 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 066015 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 066016 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 066017 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 066020 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 066021 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // === SECTION: D66022 ===
    // --- WORD 0018 @ 066022 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // === SECTION: D66023 ===
    // --- WORD 0019 @ 066023 ---
// GENERATED/FROM-LST trakh.lst:31 N_GEN 0042 КОМАНДА 0010310000 000000 D66023
// КОНД В’0010310000000000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010310000000000
    // TEXT _ 6^ F _ _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: D66024 ===
    // --- WORD 0020 @ 066024 ---
// GENERATED/FROM-LST trakh.lst:32 N_GEN 0043 КОМАНДА 0010300000 300000 D66024
// КОНД В’0010300000300000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010300000300000
    // TEXT _ 6^ _ 1 0^ _
    emit_text_word(TEXT_01, f);
    // === SECTION: D66025 ===
    // --- WORD 0021 @ 066025 ---
// GENERATED/FROM-LST trakh.lst:33 N_GEN 0044 КОМАНДА 3077000000 000000 D66025
// КОНД В’3077000000000000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3077000000000000
    emit_word(W_0021, f);
    // === SECTION: G66026 ===
    // --- WORD 0022 @ 066026 ---
// GENERATED/FROM-LST trakh.lst:34 N_GEN 0045 КОМАНДА 00 010 0000 G66026 СЧ
// ВМАРС
// GENERATED/FROM-LST trakh.lst:35 N_GEN 0046 КОМАНДА 13 075 0410 66410 Э75
// СВМАРС
// GENERATED/N2 L: +КОМАР/ВМАРС=000004 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000454750410
    // TEXT _ 0^ 4 У^ ∧^ 8
    emit_text_word(TEXT_02, f);
    // --- WORD 0023 @ 066027 ---
// GENERATED/FROM-LST trakh.lst:36 N_GEN 0047 КОМАНДА 13 010 0412 66412 СЧ
// НВМАРС
// GENERATED/FROM-LST trakh.lst:37 N_GEN 0048 КОМАНДА 00 075 0000  Э75   ВМАРС
// GENERATED/N2 R: +КОМАР/ВМАРС=000004 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410041200750004
    // TEXT Р^ 1^ + 3 ∨^ 4
    emit_text_word(TEXT_03, f);
    // --- WORD 0024 @ 066030 ---
// GENERATED/FROM-LST trakh.lst:38 N_GEN 0049 КОМАНДА 13 010 0002 66002 СЧ
// D66002
// GENERATED/FROM-LST trakh.lst:39 N_GEN 0050 КОМАНДА 00 011 0000  И     Е47
// GENERATED/N2 R: +КОМАР/Е47=000316 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000200110316
    // TEXT Р^ 0^ 2 _ ⏨^ ⩽^
    emit_text_word(TEXT_04, f);
    // --- WORD 0025 @ 066031 ---
// GENERATED/FROM-LST trakh.lst:40 N_GEN 0051 КОМАНДА 13 26 00034 66034 ПО
// G66034
// GENERATED/FROM-LST trakh.lst:41 N_GEN 0052 КОМАНДА 00 010 0000  СЧ    ИЗМКУ
// GENERATED/N2 R: +АРФА/ИЗМКУ=070762 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660003401100762
    emit_word(W_0025, f);
    // --- WORD 0026 @ 066032 ---
// GENERATED/FROM-LST trakh.lst:43 N_GEN 0053 КОМАНДА 13 075 0440 66440 Э75
// СИЗМКУ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750440
    // TEXT 9 _ _ У^ ∧^ А
    emit_text_word(TEXT_05, f);
    // --- WORD 0027 @ 066033 ---
// GENERATED/FROM-LST trakh.lst:44 N_GEN 0054 КОМАНДА 13 010 0442 66442 СЧ
// НИЗМКУ
// GENERATED/FROM-LST trakh.lst:45 N_GEN 0055 КОМАНДА 00 075 0000  Э75   ИЗМКУ
// GENERATED/N2 R: +АРФА/ИЗМКУ=070762 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410044201750762
    emit_word(W_0027, f);
    // === SECTION: G66034 ===
    // --- WORD 0028 @ 066034 ---
// GENERATED/FROM-LST trakh.lst:46 N_GEN 0056 КОМАНДА 13 010 0005 66005 G66034
// СЧ D66005
// GENERATED/FROM-LST trakh.lst:47 N_GEN 0057 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000500110377
    emit_word(W_0028, f);
    // --- WORD 0029 @ 066035 ---
// GENERATED/FROM-LST trakh.lst:48 N_GEN 0058 КОМАНДА 13 26 00040 66040 ПО
// G66040
// GENERATED/FROM-LST trakh.lst:49 N_GEN 0059 КОМАНДА 00 010 0000  СЧ    ВХАР0
// GENERATED/N2 R: +АРФА/ВХАР0=070000 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660004001100000
    // TEXT Ь^ _ А 4 0^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0030 @ 066036 ---
// GENERATED/FROM-LST trakh.lst:51 N_GEN 0060 КОМАНДА 13 075 0641 66641 Э75
// СВХАР0
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750641
    // TEXT 9 _ _ У^ ∧^ Б^
    emit_text_word(TEXT_07, f);
    // --- WORD 0031 @ 066037 ---
// GENERATED/FROM-LST trakh.lst:52 N_GEN 0061 КОМАНДА 13 010 0643 66643 СЧ
// НВХАР0
// GENERATED/FROM-LST trakh.lst:53 N_GEN 0062 КОМАНДА 00 075 0000  Э75   ВХАР0
// GENERATED/N2 R: +АРФА/ВХАР0=070000 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410064301750000
    // TEXT Р^ 1^ Г^ 7 ∨^ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G66040 ===
    // --- WORD 0032 @ 066040 ---
// GENERATED/FROM-LST trakh.lst:54 N_GEN 0063 КОМАНДА 13 010 0005 66005 G66040
// СЧ D66005
// GENERATED/FROM-LST trakh.lst:55 N_GEN 0064 КОМАНДА 00 011 0000  И     Е16
// GENERATED/N2 R: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000500110355
    emit_word(W_0032, f);
    // --- WORD 0033 @ 066041 ---
// GENERATED/FROM-LST trakh.lst:56 N_GEN 0065 КОМАНДА 13 26 00044 66044 ПО
// G66044
// GENERATED/FROM-LST trakh.lst:57 N_GEN 0066 КОМАНДА 00 010 0000  СЧ    ВХАР7
// GENERATED/N2 R: +АРФА/ВХАР7=070007 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660004401100007
    // TEXT Ь^ _ Д 4 0^ 7
    emit_text_word(TEXT_09, f);
    // --- WORD 0034 @ 066042 ---
// GENERATED/FROM-LST trakh.lst:59 N_GEN 0067 КОМАНДА 13 075 0662 66662 Э75
// D66662
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750662
    // TEXT 9 _ _ У^ ∧^ Т^
    emit_text_word(TEXT_10, f);
    // --- WORD 0035 @ 066043 ---
// GENERATED/FROM-LST trakh.lst:60 N_GEN 0068 КОМАНДА 13 010 0664 66664 СЧ
// G66664
// GENERATED/FROM-LST trakh.lst:61 N_GEN 0069 КОМАНДА 00 075 0000  Э75   ВХАР7
// GENERATED/N2 R: +АРФА/ВХАР7=070007 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410066401750007
    // TEXT Р^ 1^ Ф^ 7 ∨^ 7
    emit_text_word(TEXT_11, f);
    // === SECTION: G66044 ===
    // --- WORD 0036 @ 066044 ---
// GENERATED/FROM-LST trakh.lst:62 N_GEN 0070 КОМАНДА 13 010 0005 66005 G66044
// СЧ D66005
// GENERATED/FROM-LST trakh.lst:63 N_GEN 0071 КОМАНДА 00 011 0000  И     Е15
// GENERATED/N2 R: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000500110356
    emit_word(W_0036, f);
    // --- WORD 0037 @ 066045 ---
// GENERATED/FROM-LST trakh.lst:64 N_GEN 0072 КОМАНДА 13 26 00050 66050 ПО
// G66050
// GENERATED/FROM-LST trakh.lst:65 N_GEN 0073 КОМАНДА 00 010 0000  СЧ    ВХАР8
// GENERATED/N2 R: +АРФА/ВХАР8=070010 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660005001100010
    // TEXT Ь^ _ И 4 0^ 8
    emit_text_word(TEXT_12, f);
    // --- WORD 0038 @ 066046 ---
// GENERATED/FROM-LST trakh.lst:67 N_GEN 0074 КОМАНДА 13 075 0703 66703 Э75
// D66703
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750703
    // TEXT 9 _ _ У^ ∧^ J^
    emit_text_word(TEXT_13, f);
    // --- WORD 0039 @ 066047 ---
// GENERATED/FROM-LST trakh.lst:68 N_GEN 0075 КОМАНДА 13 010 0705 66705 СЧ
// G66705
// GENERATED/FROM-LST trakh.lst:69 N_GEN 0076 КОМАНДА 00 075 0000  Э75   ВХАР8
// GENERATED/N2 R: +АРФА/ВХАР8=070010 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410070501750010
    // TEXT Р^ 1^ N^ 7 ∨^ 8
    emit_text_word(TEXT_14, f);
    // === SECTION: G66050 ===
    // --- WORD 0040 @ 066050 ---
// GENERATED/FROM-LST trakh.lst:70 N_GEN 0077 КОМАНДА 13 010 0002 66002 G66050
// СЧ D66002
// GENERATED/FROM-LST trakh.lst:71 N_GEN 0078 КОМАНДА 00 011 0000  И     Е45
// GENERATED/N2 R: +КОМАР/Е45=000320 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000200110320
    // TEXT Р^ 0^ 2 _ ⏨^ ∨^
    emit_text_word(TEXT_15, f);
    // --- WORD 0041 @ 066051 ---
// GENERATED/FROM-LST trakh.lst:72 N_GEN 0079 КОМАНДА 13 26 00054 66054 ПО
// G66054
// GENERATED/FROM-LST trakh.lst:73 N_GEN 0080 КОМАНДА 00 010 0000  СЧ    ЗПБУЗ
// GENERATED/N2 R: +АРФА/ЗПБУЗ=071053 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660005401101053
    emit_word(W_0041, f);
    // --- WORD 0042 @ 066052 ---
// GENERATED/FROM-LST trakh.lst:75 N_GEN 0081 КОМАНДА 13 075 0463 66463 Э75
// D66463
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750463
    emit_word(W_0042, f);
    // --- WORD 0043 @ 066053 ---
// GENERATED/FROM-LST trakh.lst:76 N_GEN 0082 КОМАНДА 13 010 0465 66465 СЧ
// G66465
// GENERATED/FROM-LST trakh.lst:77 N_GEN 0083 КОМАНДА 00 075 0000  Э75   ЗПБУЗ
// GENERATED/N2 R: +АРФА/ЗПБУЗ=071053 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410046501751053
    emit_word(W_0043, f);
    // === SECTION: G66054 ===
    // --- WORD 0044 @ 066054 ---
// GENERATED/FROM-LST trakh.lst:78 N_GEN 0084 КОМАНДА 13 010 0010 66010 G66054
// СЧ D66010
// GENERATED/FROM-LST trakh.lst:81 N_GEN 0085 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410001000110377
    emit_word(W_0044, f);
    // --- WORD 0045 @ 066055 ---
// GENERATED/FROM-LST trakh.lst:82 N_GEN 0086 КОМАНДА 13 26 00060 66060 ПО
// G66060
// GENERATED/FROM-LST trakh.lst:83 N_GEN 0087 КОМАНДА 00 010 0000  СЧ    ЗАПЗП
// GENERATED/N2 R: +АРФА/ЗАПЗП=070622 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660006001100622
    emit_word(W_0045, f);
    // --- WORD 0046 @ 066056 ---
// GENERATED/FROM-LST trakh.lst:85 N_GEN 0088 КОМАНДА 13 075 0610 66610 Э75
// D66610
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054750610
    emit_word(W_0046, f);
    // --- WORD 0047 @ 066057 ---
// GENERATED/FROM-LST trakh.lst:86 N_GEN 0089 КОМАНДА 13 010 0612 66612 СЧ
// G66612
// GENERATED/FROM-LST trakh.lst:87 N_GEN 0090 КОМАНДА 00 075 0000  Э75   ЗАПЗП
// GENERATED/N2 R: +АРФА/ЗАПЗП=070622 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410061201750622
    emit_word(W_0047, f);
    // === SECTION: G66060 ===
    // --- WORD 0048 @ 066060 ---
// GENERATED/FROM-LST trakh.lst:88 N_GEN 0091 КОМАНДА 00 010 0000 G66060 СЧ
// ВЫЗНР
// GENERATED/FROM-LST trakh.lst:89 N_GEN 0092 КОМАНДА 13 075 0173 66173 Э75
// D66173
// GENERATED/N2 L: +АРФА/ВЫЗНР=071270 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110127054750173
    emit_word(W_0048, f);
    // --- WORD 0049 @ 066061 ---
// GENERATED/FROM-LST trakh.lst:90 N_GEN 0093 КОМАНДА 13 010 0175 66175 СЧ
// D66175
// GENERATED/FROM-LST trakh.lst:91 N_GEN 0094 КОМАНДА 00 075 0000  Э75   ВЫЗНР
// GENERATED/N2 R: +АРФА/ВЫЗНР=071270 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410017501751270
    emit_word(W_0049, f);
    // --- WORD 0050 @ 066062 ---
// GENERATED/FROM-LST trakh.lst:92 N_GEN 0095 КОМАНДА 00 010 0000  СЧ    КОНЕЦ
// GENERATED/FROM-LST trakh.lst:93 N_GEN 0096 КОМАНДА 13 075 0154 66154 Э75
// D66154
// GENERATED/N2 L: +РА/КОНЕЦ=075742 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110574254750154
    emit_word(W_0050, f);
    // --- WORD 0051 @ 066063 ---
// GENERATED/FROM-LST trakh.lst:94 N_GEN 0097 КОМАНДА 13 010 0156 66156 СЧ
// D66156
// GENERATED/FROM-LST trakh.lst:95 N_GEN 0098 КОМАНДА 00 075 0000  Э75   КОНЕЦ
// GENERATED/N2 R: +РА/КОНЕЦ=075742 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410015601755742
    emit_word(W_0051, f);
    // --- WORD 0052 @ 066064 ---
// GENERATED/FROM-LST trakh.lst:96 N_GEN 0099 КОМАНДА 13 010 0001 66001 СЧ
// D66001
// GENERATED/FROM-LST trakh.lst:97 N_GEN 0100 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410000100360140
    emit_word(W_0052, f);
    // --- WORD 0053 @ 066065 ---
// GENERATED/FROM-LST trakh.lst:98 N_GEN 0101 КОМАНДА 13 015 0025 66025 ИЛИ
// D66025
// GENERATED/FROM-LST trakh.lst:99 N_GEN 0102 КОМАНДА 13 000 0025 66025 ЗП
// D66025
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415002554000025
    emit_word(W_0053, f);
    // === SECTION: G66066 ===
    // --- WORD 0054 @ 066066 ---
// GENERATED/FROM-LST trakh.lst:100 N_GEN 0103 КОМАНДА 13 010 0025 66025 G66066
// СЧ D66025
// GENERATED/FROM-LST trakh.lst:101 N_GEN 0104 КОМАНДА 00 050 0131  Э50   ’131’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410002500500131
    emit_word(W_0054, f);
    // --- WORD 0055 @ 066067 ---
// GENERATED/FROM-LST trakh.lst:102 N_GEN 0105 КОМАНДА 13 26 00100 66100 ПО
// G66100
// GENERATED/FROM-LST trakh.lst:103 N_GEN 0106 КОМАНДА 03 24 71717 УИА
// ’71717’(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660010016471717
    emit_word(W_0055, f);
    // --- WORD 0056 @ 066070 ---
// GENERATED/FROM-LST trakh.lst:104 N_GEN 0107 КОМАНДА 01 24 66074 УИА
// ТУСТМД(М1)
// GENERATED/FROM-LST trakh.lst:105 N_GEN 0108 КОМАНДА 00 071 0000  Э71   ИСОПТТ
// GENERATED/N2 R: +КОМАР/ИСОПТТ=000617 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0646607400710617
    emit_word(W_0056, f);
    // --- WORD 0057 @ 066071 ---
// GENERATED/FROM-LST trakh.lst:106 N_GEN 0109 КОМАНДА 13 010 0025 66025 СЧ
// D66025
// GENERATED/FROM-LST trakh.lst:107 N_GEN 0110 КОМАНДА 00 050 1206  Э50   ’1206’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410002500501206
    emit_word(W_0057, f);
    // --- WORD 0058 @ 066072 ---
// GENERATED/FROM-LST trakh.lst:108 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    Е11
// GENERATED/FROM-LST trakh.lst:109 N_GEN 0112 КОМАНДА 00 050 7700  Э50   ’7700’
// GENERATED/N2 L: +КОМАР/Е11=000362 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010036200507700
    emit_word(W_0058, f);
    // --- WORD 0059 @ 066073 ---
// GENERATED/FROM-LST trakh.lst:110 N_GEN 0113 КОМАНДА 13 30 00066 66066 ПБ
// G66066
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700006602200000
    emit_word(W_0059, f);
    // === SECTION: ТУСТМД ===
    // --- WORD 0060 @ 066074 ---
// GENERATED/FROM-LST trakh.lst:112 N_GEN 0114 КОМАНДА 0043146114 420055 ТУСТМД
// КОНД П’2УСТАН’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043146114420055
    emit_word(W_0060, f);
    // --- WORD 0061 @ 066075 ---
// GENERATED/FROM-LST trakh.lst:113 N_GEN 0115 КОМАНДА 1342105003 631056 КОНД
// П’ОВИ ТО’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342105003631056
    emit_word(W_0061, f);
    // --- WORD 0062 @ 066076 ---
// GENERATED/FROM-LST trakh.lst:114 N_GEN 0116 КОМАНДА 1300746214 020061 КОНД
// П’М ТРАС’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300746214020061
    emit_word(W_0062, f);
    // --- WORD 0063 @ 066077 ---
// GENERATED/FROM-LST trakh.lst:115 N_GEN 0117 КОМАНДА 1423502103 607417 КОНД
// П’СЫ↑ ’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423502103607417
    emit_word(W_0063, f);
    // === SECTION: G66100 ===
    // --- WORD 0064 @ 066100 ---
// GENERATED/FROM-LST trakh.lst:116 N_GEN 0118 КОМАНДА 13 010 0001 66001 G66100
// СЧ D66001
// GENERATED/FROM-LST trakh.lst:117 N_GEN 0119 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410000100360040
    emit_word(W_0064, f);
    // --- WORD 0065 @ 066101 ---
// GENERATED/FROM-LST trakh.lst:118 N_GEN 0120 КОМАНДА 13 000 1035 67035 ЗП
// D67035
// GENERATED/FROM-LST trakh.lst:119 N_GEN 0121 КОМАНДА 13 000 1030 67030 ЗП
// D67030
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103554001030
    emit_word(W_0065, f);
    // --- WORD 0066 @ 066102 ---
// GENERATED/FROM-LST trakh.lst:120 N_GEN 0122 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:121 N_GEN 0123 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000360040
    emit_word(W_0066, f);
    // --- WORD 0067 @ 066103 ---
// GENERATED/FROM-LST trakh.lst:122 N_GEN 0124 КОМАНДА 13 000 1034 67034 ЗП
// D67034
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103402200000
    emit_word(W_0067, f);
    // === SECTION: G66104 ===
    // --- WORD 0068 @ 066104 ---
// GENERATED/FROM-LST trakh.lst:124 N_GEN 0125 КОМАНДА 13 000 1033 67033 G66104
// ЗП D67033
// GENERATED/FROM-LST trakh.lst:125 N_GEN 0126 КОМАНДА 00 021 0000  РЗБ   МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400103300210606
    emit_word(W_0068, f);
    // --- WORD 0069 @ 066105 ---
// GENERATED/FROM-LST trakh.lst:126 N_GEN 0127 КОМАНДА 13 015 0024 66024 ИЛИ
// D66024
// GENERATED/FROM-LST trakh.lst:127 N_GEN 0128 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415002454001027
    emit_word(W_0069, f);
    // --- WORD 0070 @ 066106 ---
// GENERATED/FROM-LST trakh.lst:128 N_GEN 0129 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/FROM-LST trakh.lst:129 N_GEN 0130 КОМАНДА 13 000 1036 67036 ЗП
// D67036
// GENERATED/N2 L: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012032554001036
    emit_word(W_0070, f);
    // --- WORD 0071 @ 066107 ---
// GENERATED/FROM-LST trakh.lst:131 N_GEN 0131 КОМАНДА 13 070 1027 67027 Э70
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054701027
    emit_word(W_0071, f);
    // --- WORD 0072 @ 066110 ---
// GENERATED/FROM-LST trakh.lst:132 N_GEN 0132 КОМАНДА 00 22 60000 МОДА ’60000’
// GENERATED/FROM-LST trakh.lst:133 N_GEN 0133 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226000000100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 066111 ---
// GENERATED/FROM-LST trakh.lst:134 N_GEN 0134 КОМАНДА 13 012 1105 67105 НТЖ
// D67105
// GENERATED/FROM-LST trakh.lst:135 N_GEN 0135 КОМАНДА 00 011 0000  И     Е48П33
// GENERATED/N2 R: +КОМАР/Е48П33=000402 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5412110500110402
    emit_word(W_0073, f);
    // --- WORD 0074 @ 066112 ---
// GENERATED/FROM-LST trakh.lst:136 N_GEN 0136 КОМАНДА 13 26 00115 66115 ПО
// G66115
// GENERATED/FROM-LST trakh.lst:137 N_GEN 0137 КОМАНДА 13 010 1030 67030 СЧ
// D67030
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660011554101030
    emit_word(W_0074, f);
    // --- WORD 0075 @ 066113 ---
// GENERATED/FROM-LST trakh.lst:138 N_GEN 0138 КОМАНДА 13 000 1033 67033 ЗП
// D67033
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103302200000
    emit_word(W_0075, f);
    // === SECTION: G66114 ===
    // --- WORD 0076 @ 066114 ---
// GENERATED/FROM-LST trakh.lst:140 N_GEN 0139 КОМАНДА 15 24 0000 G66114 УИА
// ВМАРС-1(М15)
// GENERATED/FROM-LST trakh.lst:141 N_GEN 0140 КОМАНДА 13 30 00743 66743 ПБ
// G66743
// GENERATED/N2 L: +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000357000743
    emit_word(W_0076, f);
    // === SECTION: G66115 ===
    // --- WORD 0077 @ 066115 ---
// GENERATED/FROM-LST trakh.lst:142 N_GEN 0141 КОМАНДА 16 24 60001 G66115 УИА
// ’60001’(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246000102200000
    emit_word(W_0077, f);
    // === SECTION: G66116 ===
    // --- WORD 0078 @ 066116 ---
// GENERATED/FROM-LST trakh.lst:146 N_GEN 0142 КОМАНДА 16 010 0000 G66116 СЧ
// (М16)
// GENERATED/FROM-LST trakh.lst:147 N_GEN 0143 КОМАНДА 13 26 00126 66126 ПО
// G66126
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000056600126
    emit_word(W_0078, f);
    // --- WORD 0079 @ 066117 ---
// GENERATED/FROM-LST trakh.lst:148 N_GEN 0144 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST trakh.lst:149 N_GEN 0145 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046554001027
    emit_word(W_0079, f);
    // --- WORD 0080 @ 066120 ---
// GENERATED/FROM-LST trakh.lst:150 N_GEN 0146 КОМАНДА 13 23 01027 67027 МОД
// D67027
// GENERATED/FROM-LST trakh.lst:151 N_GEN 0147 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630102772500000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 066121 ---
// GENERATED/FROM-LST trakh.lst:152 N_GEN 0148 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST trakh.lst:153 N_GEN 0149 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600110465
    emit_word(W_0081, f);
    // --- WORD 0082 @ 066122 ---
// GENERATED/FROM-LST trakh.lst:154 N_GEN 0150 КОМАНДА 13 27 00116 66116 ПЕ
// G66116
// GENERATED/FROM-LST trakh.lst:155 N_GEN 0151 КОМАНДА 13 010 1033 67033 СЧ
// D67033
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670011654101033
    emit_word(W_0082, f);
    // --- WORD 0083 @ 066123 ---
// GENERATED/FROM-LST trakh.lst:156 N_GEN 0152 КОМАНДА 13 012 1035 67035 НТЖ
// D67035
// GENERATED/FROM-LST trakh.lst:157 N_GEN 0153 КОМАНДА 13 26 00114 66114 ПО
// G66114
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412103556600114
    emit_word(W_0083, f);
    // --- WORD 0084 @ 066124 ---
// GENERATED/FROM-LST trakh.lst:158 N_GEN 0154 КОМАНДА 13 010 1033 67033 СЧ
// D67033
// GENERATED/FROM-LST trakh.lst:159 N_GEN 0155 КОМАНДА 13 000 1030 67030 ЗП
// D67030
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103354001030
    emit_word(W_0084, f);
    // --- WORD 0085 @ 066125 ---
// GENERATED/FROM-LST trakh.lst:160 N_GEN 0156 КОМАНДА 00 013 0000  СЛЦ   Е33
// GENERATED/FROM-LST trakh.lst:161 N_GEN 0157 КОМАНДА 13 30 00104 66104 ПБ
// G66104
// GENERATED/N2 L: +КОМАР/Е33=000334 +extra 30000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013033457000104
    emit_word(W_0085, f);
    // === SECTION: G66126 ===
    // --- WORD 0086 @ 066126 ---
// GENERATED/FROM-LST trakh.lst:162 N_GEN 0158 КОМАНДА 00 042 0016 G66126 СЧИ
// М16
// GENERATED/FROM-LST trakh.lst:163 N_GEN 0159 КОМАНДА 13 000 1041 67041 ЗП
// D67041
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001654001041
    emit_word(W_0086, f);
    // --- WORD 0087 @ 066127 ---
// GENERATED/FROM-LST trakh.lst:165 N_GEN 0160 КОМАНДА 00 065 0000  Э65   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000650221
    emit_word(W_0087, f);
    // --- WORD 0088 @ 066130 ---
// GENERATED/FROM-LST trakh.lst:166 N_GEN 0161 КОМАНДА 00 020 0000  СБР   МАСДАТ
// GENERATED/FROM-LST trakh.lst:167 N_GEN 0162 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/N2 L: +КОМАР/МАСДАТ=000420 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020042000360111
    emit_word(W_0088, f);
    // --- WORD 0089 @ 066131 ---
// GENERATED/FROM-LST trakh.lst:168 N_GEN 0163 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:169 N_GEN 0164 КОМАНДА 00 065 0000  Э65   ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400102700651345
    emit_word(W_0089, f);
    // --- WORD 0090 @ 066132 ---
// GENERATED/FROM-LST trakh.lst:170 N_GEN 0165 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST trakh.lst:171 N_GEN 0166 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011200360054
    emit_word(W_0090, f);
    // --- WORD 0091 @ 066133 ---
// GENERATED/FROM-LST trakh.lst:172 N_GEN 0167 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:173 N_GEN 0168 КОМАНДА 13 015 1106 67106 ИЛИ
// D67106
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102754151106
    emit_word(W_0091, f);
    // --- WORD 0092 @ 066134 ---
// GENERATED/FROM-LST trakh.lst:175 N_GEN 0169 КОМАНДА 14 31 66762 ПВ
// G66762(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166762
    emit_word(W_0092, f);
    // --- WORD 0093 @ 066135 ---
// GENERATED/FROM-LST trakh.lst:177 N_GEN 0170 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0093, f);
    // --- WORD 0094 @ 066136 ---
// GENERATED/FROM-LST trakh.lst:178 N_GEN 0171 КОМАНДА 13 010 0003 66003 СЧ
// D66003
// GENERATED/FROM-LST trakh.lst:179 N_GEN 0172 КОМАНДА 13 000 0022 66022 ЗП
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410000354000022
    emit_word(W_0094, f);
    // --- WORD 0095 @ 066137 ---
// GENERATED/FROM-LST trakh.lst:180 N_GEN 0173 КОМАНДА 00 30 0000 ПБ ВМАРС-1
// GENERATED/N2 L: +КОМАР/ВМАРС=000004 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300000302200000
    emit_word(W_0095, f);
    // === SECTION: G66140 ===
    // --- WORD 0096 @ 066140 ---
// GENERATED/FROM-LST trakh.lst:183 N_GEN 0175 КОМАНДА 00 22 67037 G66140 МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:184 N_GEN 0176 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 066141 ---
// GENERATED/FROM-LST trakh.lst:185 N_GEN 0177 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:186 N_GEN 0178 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0097, f);
    // --- WORD 0098 @ 066142 ---
// GENERATED/FROM-LST trakh.lst:187 N_GEN 0179 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:188 N_GEN 0180 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0098, f);
    // --- WORD 0099 @ 066143 ---
// GENERATED/FROM-LST trakh.lst:190 N_GEN 0181 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0099, f);
    // --- WORD 0100 @ 066144 ---
// GENERATED/FROM-LST trakh.lst:191 N_GEN 0182 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:193 N_GEN 0184 КОМАНДА 00 010 0000  СЧ    Х+1
// GENERATED/N2 R: +РА/Х=075752 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5646600001105753
    emit_word(W_0100, f);
    // --- WORD 0101 @ 066145 ---
// GENERATED/FROM-LST trakh.lst:194 N_GEN 0185 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST trakh.lst:195 N_GEN 0186 КОМАНДА 13 015 1103 67103 ИЛИ
// D67103
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005054151103
    emit_word(W_0101, f);
    // --- WORD 0102 @ 066146 ---
// GENERATED/FROM-LST trakh.lst:197 N_GEN 0187 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0102, f);
    // --- WORD 0103 @ 066147 ---
// GENERATED/FROM-LST trakh.lst:199 N_GEN 0188 КОМАНДА 13 070 1036 67036 Э70
// D67036
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054701036
    emit_word(W_0103, f);
    // --- WORD 0104 @ 066150 ---
// GENERATED/FROM-LST trakh.lst:201 N_GEN 0189 КОМАНДА 01 31 66722 ПВ G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0104, f);
    // --- WORD 0105 @ 066151 ---
// GENERATED/FROM-LST trakh.lst:203 N_GEN 0191 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:204 N_GEN 0192 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 066152 ---
// GENERATED/FROM-LST trakh.lst:205 N_GEN 0193 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:206 N_GEN 0194 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0106, f);
    // --- WORD 0107 @ 066153 ---
// GENERATED/FROM-LST trakh.lst:207 N_GEN 0195 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0107, f);
    // === SECTION: D66154 ===
    // --- WORD 0108 @ 066154 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 066155 ---
// GENERATED/FROM-LST trakh.lst:212 N_GEN 0197 КОМАНДА 00 30 0000 ПБ КОНЕЦ+1
// GENERATED/N2 L: +РА/КОНЕЦ=075742 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307574302200000
    emit_word(W_0109, f);
    // === SECTION: D66156 ===
    // --- WORD 0110 @ 066156 ---
// GENERATED/FROM-LST trakh.lst:214 N_GEN 0198 КОМАНДА 00 30 66140 D66156 ПБ
// G66140
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306614002200000
    emit_word(W_0110, f);
    // === SECTION: G66157 ===
    // --- WORD 0111 @ 066157 ---
// GENERATED/FROM-LST trakh.lst:216 N_GEN 0199 КОМАНДА 00 22 67037 G66157 МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:217 N_GEN 0200 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 066160 ---
// GENERATED/FROM-LST trakh.lst:218 N_GEN 0201 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:219 N_GEN 0202 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0112, f);
    // --- WORD 0113 @ 066161 ---
// GENERATED/FROM-LST trakh.lst:220 N_GEN 0203 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:221 N_GEN 0204 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0113, f);
    // --- WORD 0114 @ 066162 ---
// GENERATED/FROM-LST trakh.lst:223 N_GEN 0205 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0114, f);
    // --- WORD 0115 @ 066163 ---
// GENERATED/FROM-LST trakh.lst:224 N_GEN 0206 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:226 N_GEN 0208 КОМАНДА 13 010 1056 67056 СЧ
// D67056
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600054101056
    emit_word(W_0115, f);
    // --- WORD 0116 @ 066164 ---
// GENERATED/FROM-LST trakh.lst:227 N_GEN 0209 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST trakh.lst:228 N_GEN 0210 КОМАНДА 13 015 1107 67107 ИЛИ
// D67107
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006454151107
    emit_word(W_0116, f);
    // --- WORD 0117 @ 066165 ---
// GENERATED/FROM-LST trakh.lst:230 N_GEN 0211 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0117, f);
    // --- WORD 0118 @ 066166 ---
// GENERATED/FROM-LST trakh.lst:232 N_GEN 0212 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0118, f);
    // --- WORD 0119 @ 066167 ---
// GENERATED/FROM-LST trakh.lst:234 N_GEN 0213 КОМАНДА 01 31 66722 ПВ G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0119, f);
    // --- WORD 0120 @ 066170 ---
// GENERATED/FROM-LST trakh.lst:236 N_GEN 0215 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:237 N_GEN 0216 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 066171 ---
// GENERATED/FROM-LST trakh.lst:238 N_GEN 0217 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:239 N_GEN 0218 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0121, f);
    // --- WORD 0122 @ 066172 ---
// GENERATED/FROM-LST trakh.lst:240 N_GEN 0219 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0122, f);
    // === SECTION: D66173 ===
    // --- WORD 0123 @ 066173 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 066174 ---
// GENERATED/FROM-LST trakh.lst:243 N_GEN 0221 КОМАНДА 00 30 0000 ПБ ВЫЗНР+1
// GENERATED/N2 L: +АРФА/ВЫЗНР=071270 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307127102200000
    emit_word(W_0124, f);
    // === SECTION: D66175 ===
    // --- WORD 0125 @ 066175 ---
// GENERATED/FROM-LST trakh.lst:245 N_GEN 0222 КОМАНДА 00 30 66157 D66175 ПБ
// G66157
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306615702200000
    emit_word(W_0125, f);
    // === SECTION: КВМАРС ===
    // --- WORD 0126 @ 066176 ---
// GENERATED/FROM-LST trakh.lst:247 N_GEN 0223 КОМАНДА 00 22 67037 КВМАРС МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:248 N_GEN 0224 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 066177 ---
// GENERATED/FROM-LST trakh.lst:249 N_GEN 0225 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:250 N_GEN 0226 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0127, f);
    // --- WORD 0128 @ 066200 ---
// GENERATED/FROM-LST trakh.lst:251 N_GEN 0227 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:252 N_GEN 0228 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0128, f);
    // --- WORD 0129 @ 066201 ---
// GENERATED/FROM-LST trakh.lst:254 N_GEN 0229 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0129, f);
    // --- WORD 0130 @ 066202 ---
// GENERATED/FROM-LST trakh.lst:255 N_GEN 0230 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:257 N_GEN 0232 КОМАНДА 13 010 0002 66002 СЧ
// D66002
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600054100002
    emit_word(W_0130, f);
    // --- WORD 0131 @ 066203 ---
// GENERATED/FROM-LST trakh.lst:258 N_GEN 0233 КОМАНДА 00 011 0000  И     Е48
// GENERATED/FROM-LST trakh.lst:259 N_GEN 0234 КОМАНДА 13 26 00356 66356 ПО
// G66356
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031556600356
    emit_word(W_0131, f);
    // --- WORD 0132 @ 066204 ---
// GENERATED/FROM-LST trakh.lst:260 N_GEN 0235 КОМАНДА 00 010 0000  СЧ    РЕЖИМЫ
// GENERATED/FROM-LST trakh.lst:261 N_GEN 0236 КОМАНДА 00 011 0000  И     ЕТАФ
// GENERATED/N2 L: +КОМАР/РЕЖИМЫ=001717 +extra 00000
// GENERATED/N2 R: +КОМАР/ЕТАФ=000354 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010171700110354
    emit_word(W_0132, f);
    // --- WORD 0133 @ 066205 ---
// GENERATED/FROM-LST trakh.lst:262 N_GEN 0237 КОМАНДА 13 26 00356 66356 ПО
// G66356
// GENERATED/FROM-LST trakh.lst:263 N_GEN 0238 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660035612400000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 066206 ---
// GENERATED/FROM-LST trakh.lst:264 N_GEN 0239 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST trakh.lst:265 N_GEN 0240 КОМАНДА 01 24 0000 УИА АТАФ(М1)
// GENERATED/N2 R: +КОМАР/АТАФ=004237 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000006404237
    emit_word(W_0134, f);
    // === SECTION: G66207 ===
    // --- WORD 0135 @ 066207 ---
// GENERATED/FROM-LST trakh.lst:266 N_GEN 0241 КОМАНДА 00 042 0001 G66207 СЧИ М1
// GENERATED/FROM-LST trakh.lst:267 N_GEN 0242 КОМАНДА 00 005 0000  ВЧ    АСВОБ
// GENERATED/N2 R: +КОМАР/АСВОБ=002436 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100052436
    emit_word(W_0135, f);
    // --- WORD 0136 @ 066210 ---
// GENERATED/FROM-LST trakh.lst:268 N_GEN 0243 КОМАНДА 13 26 00247 66247 ПО
// G66247
// GENERATED/FROM-LST trakh.lst:269 N_GEN 0244 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660024704100000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 066211 ---
// GENERATED/FROM-LST trakh.lst:270 N_GEN 0245 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST trakh.lst:271 N_GEN 0246 КОМАНДА 05 24 00002  УИА   2(М5)
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045626400002
    emit_word(W_0137, f);
    // --- WORD 0138 @ 066212 ---
// GENERATED/FROM-LST trakh.lst:272 N_GEN 0247 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/FROM-LST trakh.lst:273 N_GEN 0248 КОМАНДА 13 005 1101 67101 ВЧ
// D67101
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000454051101
    emit_word(W_0138, f);
    // --- WORD 0139 @ 066213 ---
// GENERATED/FROM-LST trakh.lst:276 N_GEN 0249 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST trakh.lst:277 N_GEN 0250 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660034604100000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 066214 ---
// GENERATED/FROM-LST trakh.lst:278 N_GEN 0251 КОМАНДА 00 011 0000  И     Е16
// GENERATED/FROM-LST trakh.lst:279 N_GEN 0252 КОМАНДА 13 27 00234 66234 ПЕ
// G66234
// GENERATED/N2 L: +КОМАР/Е16=000355 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035556700234
    emit_word(W_0140, f);
    // --- WORD 0141 @ 066215 ---
// GENERATED/FROM-LST trakh.lst:280 N_GEN 0253 КОМАНДА 01 010 0000 СЧ ТАФСС(М1)
// GENERATED/FROM-LST trakh.lst:281 N_GEN 0254 КОМАНДА 13 011 1110 67110 И
// D67110
// GENERATED/N2 L: NO ADDRESS for КОМАР/ТАФСС
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000054111110
    emit_word(W_0141, f);
    // --- WORD 0142 @ 066216 ---
// GENERATED/FROM-LST trakh.lst:282 N_GEN 0255 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST trakh.lst:283 N_GEN 0256 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000156700346
    emit_word(W_0142, f);
    // --- WORD 0143 @ 066217 ---
// GENERATED/FROM-LST trakh.lst:284 N_GEN 0257 КОМАНДА 01 010 0000 СЧ СЧЭ70(М1)
// GENERATED/FROM-LST trakh.lst:285 N_GEN 0258 КОМАНДА 13 011 1111 67111 И
// D67111
// GENERATED/N2 L: +КОМАР/СЧЭ70=000001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000154111111
    emit_word(W_0143, f);
    // --- WORD 0144 @ 066220 ---
// GENERATED/FROM-LST trakh.lst:286 N_GEN 0259 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST trakh.lst:287 N_GEN 0260 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000156700346
    emit_word(W_0144, f);
    // --- WORD 0145 @ 066221 ---
// GENERATED/FROM-LST trakh.lst:288 N_GEN 0261 КОМАНДА 01 010 0000 СЧ СЛСЛ(М1)
// GENERATED/FROM-LST trakh.lst:289 N_GEN 0262 КОМАНДА 13 011 1112 67112 И
// D67112
// GENERATED/N2 L: +КОМАР/СЛСЛ=000003 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000354111112
    emit_word(W_0145, f);
    // --- WORD 0146 @ 066222 ---
// GENERATED/FROM-LST trakh.lst:290 N_GEN 0263 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST trakh.lst:291 N_GEN 0264 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000156700346
    emit_word(W_0146, f);
    // --- WORD 0147 @ 066223 ---
// GENERATED/FROM-LST trakh.lst:292 N_GEN 0265 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/FROM-LST trakh.lst:293 N_GEN 0266 КОМАНДА 05 24 00003  УИА   3(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000426400003
    emit_word(W_0147, f);
    // --- WORD 0148 @ 066224 ---
// GENERATED/FROM-LST trakh.lst:294 N_GEN 0267 КОМАНДА 01 010 0000 СЧ ЧВН(М1)
// GENERATED/FROM-LST trakh.lst:295 N_GEN 0268 КОМАНДА 00 011 0000  И     Е26П17
// GENERATED/N2 L: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/N2 R: +КОМАР/Е26П17=000427 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000200110427
    emit_word(W_0148, f);
    // --- WORD 0149 @ 066225 ---
// GENERATED/FROM-LST trakh.lst:296 N_GEN 0269 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST trakh.lst:297 N_GEN 0270 КОМАНДА 01 010 0000 СЧ ЧВН(М1)
// GENERATED/N2 R: +КОМАР/ЧВН=000002 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660034604100002
    emit_word(W_0149, f);
    // --- WORD 0150 @ 066226 ---
// GENERATED/FROM-LST trakh.lst:298 N_GEN 0271 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST trakh.lst:299 N_GEN 0272 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/N2 L: +КОМАР/Е48П17=000377 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011037754001027
    emit_word(W_0150, f);
    // --- WORD 0151 @ 066227 ---
// GENERATED/FROM-LST trakh.lst:300 N_GEN 0273 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:301 N_GEN 0274 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000154151027
    emit_word(W_0151, f);
    // --- WORD 0152 @ 066230 ---
// GENERATED/FROM-LST trakh.lst:302 N_GEN 0275 КОМАНДА 00 22 62100 МОДА ’62100’
// GENERATED/FROM-LST trakh.lst:303 N_GEN 0276 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226210010000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 066231 ---
// GENERATED/FROM-LST trakh.lst:304 N_GEN 0277 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST trakh.lst:305 N_GEN 0278 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000100420002
    emit_word(W_0153, f);
    // --- WORD 0154 @ 066232 ---
// GENERATED/FROM-LST trakh.lst:306 N_GEN 0279 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST trakh.lst:307 N_GEN 0280 КОМАНДА 05 24 00002  УИА   2(М5)
// GENERATED/N2 L: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045726400002
    emit_word(W_0154, f);
    // --- WORD 0155 @ 066233 ---
// GENERATED/FROM-LST trakh.lst:308 N_GEN 0281 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST trakh.lst:309 N_GEN 0282 КОМАНДА 13 30 00245 66245 ПБ
// G66245
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670034657000245
    emit_word(W_0155, f);
    // === SECTION: G66234 ===
    // --- WORD 0156 @ 066234 ---
// GENERATED/FROM-LST trakh.lst:310 N_GEN 0283 КОМАНДА 01 010 0000 G66234 СЧ
// ЗГЛМЛ(М1)
// GENERATED/FROM-LST trakh.lst:311 N_GEN 0284 КОМАНДА 13 011 1113 67113 И
// D67113
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000054111113
    emit_word(W_0156, f);
    // --- WORD 0157 @ 066235 ---
// GENERATED/FROM-LST trakh.lst:312 N_GEN 0285 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST trakh.lst:313 N_GEN 0286 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000156700346
    emit_word(W_0157, f);
    // --- WORD 0158 @ 066236 ---
// GENERATED/FROM-LST trakh.lst:314 N_GEN 0287 КОМАНДА 01 010 0000 СЧ ЗГЛМЛ(М1)
// GENERATED/FROM-LST trakh.lst:315 N_GEN 0288 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 L: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/N2 R: +КОМАР/Е1=000374 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110374
    emit_word(W_0158, f);
    // --- WORD 0159 @ 066237 ---
// GENERATED/FROM-LST trakh.lst:316 N_GEN 0289 КОМАНДА 05 24 00002  УИА   2(М5)
// GENERATED/FROM-LST trakh.lst:317 N_GEN 0290 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000256600346
    emit_word(W_0159, f);
    // --- WORD 0160 @ 066240 ---
// GENERATED/FROM-LST trakh.lst:318 N_GEN 0291 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:319 N_GEN 0292 КОМАНДА 00 22 62000 МОДА ’62000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000102262000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 066241 ---
// GENERATED/FROM-LST trakh.lst:320 N_GEN 0293 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST trakh.lst:321 N_GEN 0294 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000016500001
    emit_word(W_0161, f);
    // --- WORD 0162 @ 066242 ---
// GENERATED/FROM-LST trakh.lst:322 N_GEN 0295 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST trakh.lst:323 N_GEN 0296 КОМАНДА 13 005 1114 67114 ВЧ
// D67114
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000354051114
    emit_word(W_0162, f);
    // --- WORD 0163 @ 066243 ---
// GENERATED/FROM-LST trakh.lst:324 N_GEN 0297 КОМАНДА 05 24 00004  УИА   4(М5)
// GENERATED/FROM-LST trakh.lst:325 N_GEN 0298 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000422400000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 066244 ---
// GENERATED/FROM-LST trakh.lst:326 N_GEN 0299 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660034602200000
    emit_word(W_0164, f);
    // === SECTION: G66245 ===
    // --- WORD 0165 @ 066245 ---
// GENERATED/FROM-LST trakh.lst:328 N_GEN 0300 КОМАНДА 01 23 00000 G66245 МОД
// (М1)
// GENERATED/FROM-LST trakh.lst:329 N_GEN 0301 КОМАНДА 01 25 00000  СЛИА  (М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0630000006500000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 066246 ---
// GENERATED/FROM-LST trakh.lst:330 N_GEN 0302 КОМАНДА 13 30 00207 66207 ПБ
// G66207
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700020702200000
    emit_word(W_0166, f);
    // === SECTION: G66247 ===
    // --- WORD 0167 @ 066247 ---
// GENERATED/FROM-LST trakh.lst:332 N_GEN 0303 КОМАНДА 00 037 0007 G66247 РЖА 7
// GENERATED/FROM-LST trakh.lst:333 N_GEN 0304 КОМАНДА 05 24 00002  УИА   2(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000726400002
    emit_word(W_0167, f);
    // --- WORD 0168 @ 066250 ---
// GENERATED/FROM-LST trakh.lst:334 N_GEN 0305 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/FROM-LST trakh.lst:335 N_GEN 0306 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444000456700346
    emit_word(W_0168, f);
    // --- WORD 0169 @ 066251 ---
// GENERATED/FROM-LST trakh.lst:336 N_GEN 0307 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST trakh.lst:337 N_GEN 0308 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000026400001
    emit_word(W_0169, f);
    // --- WORD 0170 @ 066252 ---
// GENERATED/FROM-LST trakh.lst:338 N_GEN 0309 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST trakh.lst:341 N_GEN 0310 КОМАНДА 17 24 0000 УИА
// -ЧКАНАЛ+1(М17)
// GENERATED/N2 R: -КОМАР/ЧКАНАЛ=000063 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5670034676477716
    emit_word(W_0170, f);
    // === SECTION: G66253 ===
    // --- WORD 0171 @ 066253 ---
// GENERATED/FROM-LST trakh.lst:342 N_GEN 0311 КОМАНДА 17-01000001 G66253 СЧ
// АКТЛМЛ+ЧКАНАЛ-1(М17)
// GENERATED/FROM-LST trakh.lst:343 N_GEN 0312 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КОМАР/АКТЛМЛ=004006 +КОМАР/ЧКАНАЛ=000063 +extra 00000
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410407000110456
    emit_word(W_0171, f);
    // --- WORD 0172 @ 066254 ---
// GENERATED/FROM-LST trakh.lst:344 N_GEN 0313 КОМАНДА 13 26 00274 66274 ПО
// G66274
// GENERATED/FROM-LST trakh.lst:345 N_GEN 0314 КОМАНДА 05 24 00004  УИА   4(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660027426400004
    emit_word(W_0172, f);
    // --- WORD 0173 @ 066255 ---
// GENERATED/FROM-LST trakh.lst:346 N_GEN 0315 КОМАНДА 17 22 0000 МОДА
// ЧКАНАЛ(М17)
// GENERATED/FROM-LST trakh.lst:347 N_GEN 0316 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/N2 L: +КОМАР/ЧКАНАЛ=000063 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7620006322400000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 066256 ---
// GENERATED/FROM-LST trakh.lst:348 N_GEN 0317 КОМАНДА 03 34 66346 ПИО
// G66346(М3)
// GENERATED/FROM-LST trakh.lst:349 N_GEN 0318 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1746634614440016
    emit_word(W_0174, f);
    // === SECTION: G66257 ===
    // --- WORD 0175 @ 066257 ---
// GENERATED/FROM-LST trakh.lst:350 N_GEN 0319 КОМАНДА 00 22 62000 G66257 МОДА
// ’62000’
// GENERATED/FROM-LST trakh.lst:351 N_GEN 0320 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226200071107777
    emit_word(W_0175, f);
    // --- WORD 0176 @ 066260 ---
// GENERATED/FROM-LST trakh.lst:352 N_GEN 0321 КОМАНДА 17-01200001 НТЖ
// АКТЛМЛ+ЧКАНАЛ-1(М17)
// GENERATED/FROM-LST trakh.lst:353 N_GEN 0322 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: +КОМАР/АКТЛМЛ=004006 +КОМАР/ЧКАНАЛ=000063 +extra 20000
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7412407000110456
    emit_word(W_0176, f);
    // --- WORD 0177 @ 066261 ---
// GENERATED/FROM-LST trakh.lst:354 N_GEN 0323 КОМАНДА 13 26 00263 66263 ПО
// G66263
// GENERATED/FROM-LST trakh.lst:355 N_GEN 0324 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660026372577777
    emit_word(W_0177, f);
    // --- WORD 0178 @ 066262 ---
// GENERATED/FROM-LST trakh.lst:356 N_GEN 0325 КОМАНДА 16 35 66257 ПИНО
// G66257(М16)
// GENERATED/FROM-LST trakh.lst:357 N_GEN 0326 КОМАНДА 13 30 00346 66346 ПБ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7356625757000346
    emit_word(W_0178, f);
    // === SECTION: G66263 ===
    // --- WORD 0179 @ 066263 ---
// GENERATED/FROM-LST trakh.lst:358 N_GEN 0327 КОМАНДА 00 22 62000 G66263 МОДА
// ’62000’
// GENERATED/FROM-LST trakh.lst:359 N_GEN 0328 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226200071107777
    emit_word(W_0179, f);
    // --- WORD 0180 @ 066264 ---
// GENERATED/FROM-LST trakh.lst:360 N_GEN 0329 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST trakh.lst:361 N_GEN 0330 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000500400004
    emit_word(W_0180, f);
    // --- WORD 0181 @ 066265 ---
// GENERATED/FROM-LST trakh.lst:362 N_GEN 0331 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST trakh.lst:363 N_GEN 0332 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037001356600346
    emit_word(W_0181, f);
    // --- WORD 0182 @ 066266 ---
// GENERATED/FROM-LST trakh.lst:364 N_GEN 0333 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST trakh.lst:365 N_GEN 0334 КОМАНДА 00 22 62000 МОДА ’62000’
// GENERATED/N2 L: +КОМАР/Е48=000315 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015031502262000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 066267 ---
// GENERATED/FROM-LST trakh.lst:366 N_GEN 0335 КОМАНДА 16 100 7777 ЗП -1(М16)
// GENERATED/FROM-LST trakh.lst:367 N_GEN 0336 КОМАНДА 17 22 0000 МОДА
// ЧКАНАЛ(М17)
// GENERATED/N2 R: +КОМАР/ЧКАНАЛ=000063 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7100777776200063
    emit_word(W_0183, f);
    // --- WORD 0184 @ 066270 ---
// GENERATED/FROM-LST trakh.lst:368 N_GEN 0337 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST trakh.lst:369 N_GEN 0338 КОМАНДА 04 065 0000 Э65
// ТУСП-1(М4)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2240000020652222
    emit_word(W_0184, f);
    // --- WORD 0185 @ 066271 ---
// GENERATED/FROM-LST trakh.lst:370 N_GEN 0339 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST trakh.lst:371 N_GEN 0340 КОМАНДА 16 34 66346 ПИО
// G66346(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673466346
    emit_word(W_0185, f);
    // --- WORD 0186 @ 066272 ---
// GENERATED/FROM-LST trakh.lst:373 N_GEN 0341 КОМАНДА 16 065 0000 Э65
// ШЗНМБ(М16)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000070650051
    emit_word(W_0186, f);
    // --- WORD 0187 @ 066273 ---
// GENERATED/FROM-LST trakh.lst:374 N_GEN 0342 КОМАНДА 00 011 0000  И     Е47
// GENERATED/FROM-LST trakh.lst:375 N_GEN 0343 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/N2 L: +КОМАР/Е47=000316 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031656600346
    emit_word(W_0187, f);
    // === SECTION: G66274 ===
    // --- WORD 0188 @ 066274 ---
// GENERATED/FROM-LST trakh.lst:376 N_GEN 0344 КОМАНДА 17 37 66253 G66274 ЦИКЛ
// G66253(М17)
// GENERATED/FROM-LST trakh.lst:377 N_GEN 0345 КОМАНДА 03 34 66302 ПИО
// G66302(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7776625317466302
    emit_word(W_0188, f);
    // --- WORD 0189 @ 066275 ---
// GENERATED/FROM-LST trakh.lst:378 N_GEN 0346 КОМАНДА 05 24 00004  УИА   4(М5)
// GENERATED/FROM-LST trakh.lst:379 N_GEN 0347 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000414440016
    emit_word(W_0189, f);
    // === SECTION: G66276 ===
    // --- WORD 0190 @ 066276 ---
// GENERATED/FROM-LST trakh.lst:380 N_GEN 0348 КОМАНДА 00 22 62000 G66276 МОДА
// ’62000’
// GENERATED/FROM-LST trakh.lst:381 N_GEN 0349 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226200071107777
    emit_word(W_0190, f);
    // --- WORD 0191 @ 066277 ---
// GENERATED/FROM-LST trakh.lst:382 N_GEN 0350 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST trakh.lst:383 N_GEN 0351 КОМАНДА 00 037 0013  РЖА   11
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400370013
    emit_word(W_0191, f);
    // --- WORD 0192 @ 066300 ---
// GENERATED/FROM-LST trakh.lst:384 N_GEN 0352 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST trakh.lst:385 N_GEN 0353 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670034672577777
    emit_word(W_0192, f);
    // --- WORD 0193 @ 066301 ---
// GENERATED/FROM-LST trakh.lst:386 N_GEN 0354 КОМАНДА 16 35 66276 ПИНО
// G66276(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7356627602200000
    emit_word(W_0193, f);
    // === SECTION: G66302 ===
    // --- WORD 0194 @ 066302 ---
// GENERATED/FROM-LST trakh.lst:388 N_GEN 0355 КОМАНДА 03 34 66340 G66302 ПИО
// G66340(М3)
// GENERATED/FROM-LST trakh.lst:389 N_GEN 0356 КОМАНДА 03 044 0016 УИИ М16(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1746634014440016
    emit_word(W_0194, f);
    // === SECTION: G66303 ===
    // --- WORD 0195 @ 066303 ---
// GENERATED/FROM-LST trakh.lst:390 N_GEN 0357 КОМАНДА 00 22 62000 G66303 МОДА
// ’62000’
// GENERATED/FROM-LST trakh.lst:391 N_GEN 0358 КОМАНДА 16 110 7777 СЧ -1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226200071107777
    emit_word(W_0195, f);
    // --- WORD 0196 @ 066304 ---
// GENERATED/FROM-LST trakh.lst:392 N_GEN 0359 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST trakh.lst:393 N_GEN 0360 КОМАНДА 01 23 0000 МОД ЗГЛМЛ(М1)
// GENERATED/N2 R: NO ADDRESS for КОМАР/ЗГЛМЛ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000106300000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 066305 ---
// GENERATED/FROM-LST trakh.lst:394 N_GEN 0361 КОМАНДА 15 24 77777 УИА -1(М15)
// GENERATED/FROM-LST trakh.lst:395 N_GEN 0362 КОМАНДА 15 34 66337 ПИО
// G66337(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777767466337
    emit_word(W_0197, f);
    // --- WORD 0198 @ 066306 ---
// GENERATED/FROM-LST trakh.lst:396 N_GEN 0363 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000102200000
    emit_word(W_0198, f);
    // === SECTION: G66307 ===
    // --- WORD 0199 @ 066307 ---
// GENERATED/FROM-LST trakh.lst:398 N_GEN 0364 КОМАНДА 05 24 00006 G66307 УИА
// 6(М5)
// GENERATED/FROM-LST trakh.lst:399 N_GEN 0365 КОМАНДА 01 044 0004  УИИ   М4(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000604440004
    emit_word(W_0199, f);
    // --- WORD 0200 @ 066310 ---
// GENERATED/FROM-LST trakh.lst:400 N_GEN 0366 КОМАНДА 02 34 66346 ПИО
// G66346(М2)
// GENERATED/FROM-LST trakh.lst:401 N_GEN 0367 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1346634610440017
    emit_word(W_0200, f);
    // === SECTION: G66311 ===
    // --- WORD 0201 @ 066311 ---
// GENERATED/FROM-LST trakh.lst:402 N_GEN 0368 КОМАНДА 00 22 62100 G66311 МОДА
// ’62100’
// GENERATED/FROM-LST trakh.lst:403 N_GEN 0369 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226210075107777
    emit_word(W_0201, f);
    // --- WORD 0202 @ 066312 ---
// GENERATED/FROM-LST trakh.lst:406 N_GEN 0370 КОМАНДА 01 012 0000 НТЖ
// СВЕДМЛ(М1)
// GENERATED/FROM-LST trakh.lst:407 N_GEN 0371 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0412000000110456
    emit_word(W_0202, f);
    // --- WORD 0203 @ 066313 ---
// GENERATED/FROM-LST trakh.lst:408 N_GEN 0372 КОМАНДА 13 26 00315 66315 ПО
// G66315
// GENERATED/FROM-LST trakh.lst:409 N_GEN 0373 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660031576577777
    emit_word(W_0203, f);
    // --- WORD 0204 @ 066314 ---
// GENERATED/FROM-LST trakh.lst:410 N_GEN 0374 КОМАНДА 17 35 66311 ПИНО
// G66311(М17)
// GENERATED/FROM-LST trakh.lst:411 N_GEN 0375 КОМАНДА 13 30 00346 66346 ПБ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7756631157000346
    emit_word(W_0204, f);
    // === SECTION: G66315 ===
    // --- WORD 0205 @ 066315 ---
// GENERATED/FROM-LST trakh.lst:412 N_GEN 0376 КОМАНДА 00 22 62100 G66315 МОДА
// ’62100’
// GENERATED/FROM-LST trakh.lst:413 N_GEN 0377 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226210075107777
    emit_word(W_0205, f);
    // --- WORD 0206 @ 066316 ---
// GENERATED/FROM-LST trakh.lst:414 N_GEN 0378 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:415 N_GEN 0379 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102700400004
    emit_word(W_0206, f);
    // --- WORD 0207 @ 066317 ---
// GENERATED/FROM-LST trakh.lst:416 N_GEN 0380 КОМАНДА 00 011 0000  И     Е26П17
// GENERATED/FROM-LST trakh.lst:417 N_GEN 0381 КОМАНДА 13 000 1030 67030 ЗП
// D67030
// GENERATED/N2 L: +КОМАР/Е26П17=000427 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011042754001030
    emit_word(W_0207, f);
    // --- WORD 0208 @ 066320 ---
// GENERATED/FROM-LST trakh.lst:418 N_GEN 0382 КОМАНДА 05 24 00003  УИА   3(М5)
// GENERATED/FROM-LST trakh.lst:419 N_GEN 0383 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000356600346
    emit_word(W_0208, f);
    // --- WORD 0209 @ 066321 ---
// GENERATED/FROM-LST trakh.lst:420 N_GEN 0384 КОМАНДА 00 005 0000  ВЧ    Е17
// GENERATED/FROM-LST trakh.lst:421 N_GEN 0385 КОМАНДА 13 012 1030 67030 НТЖ
// D67030
// GENERATED/N2 L: +КОМАР/Е17=000354 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005035454121030
    emit_word(W_0209, f);
    // --- WORD 0210 @ 066322 ---
// GENERATED/FROM-LST trakh.lst:422 N_GEN 0386 КОМАНДА 13 012 1027 67027 НТЖ
// D67027
// GENERATED/FROM-LST trakh.lst:423 N_GEN 0387 КОМАНДА 00 22 62100 МОДА ’62100’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412102702262100
    emit_word(W_0210, f);
    // --- WORD 0211 @ 066323 ---
// GENERATED/FROM-LST trakh.lst:424 N_GEN 0388 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST trakh.lst:425 N_GEN 0389 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777754001027
    emit_word(W_0211, f);
    // --- WORD 0212 @ 066324 ---
// GENERATED/FROM-LST trakh.lst:426 N_GEN 0390 КОМАНДА 01 010 0000 СЧ СВЕДМЛ(М1)
// GENERATED/FROM-LST trakh.lst:427 N_GEN 0391 КОМАНДА 00 011 0000  И     Е24Е23
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е24Е23=000440 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110440
    emit_word(W_0212, f);
    // --- WORD 0213 @ 066325 ---
// GENERATED/FROM-LST trakh.lst:428 N_GEN 0392 КОМАНДА 13 26 00335 66335 ПО
// G66335
// GENERATED/FROM-LST trakh.lst:429 N_GEN 0393 КОМАНДА 13 010 1027 67027 СЧ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660033554101027
    emit_word(W_0213, f);
    // --- WORD 0214 @ 066326 ---
// GENERATED/FROM-LST trakh.lst:430 N_GEN 0394 КОМАНДА 00 011 0000  И     Е36П27
// GENERATED/FROM-LST trakh.lst:431 N_GEN 0395 КОМАНДА 13 000 1030 67030 ЗП
// D67030
// GENERATED/N2 L: +КОМАР/Е36П27=000417 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041754001030
    emit_word(W_0214, f);
    // --- WORD 0215 @ 066327 ---
// GENERATED/FROM-LST trakh.lst:432 N_GEN 0396 КОМАНДА 13 26 00346 66346 ПО
// G66346
// GENERATED/FROM-LST trakh.lst:433 N_GEN 0397 КОМАНДА 00 005 0000  ВЧ    Е27
// GENERATED/N2 R: +КОМАР/Е27=000342 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5660034600050342
    emit_word(W_0215, f);
    // --- WORD 0216 @ 066330 ---
// GENERATED/FROM-LST trakh.lst:434 N_GEN 0398 КОМАНДА 13 012 1030 67030 НТЖ
// D67030
// GENERATED/FROM-LST trakh.lst:435 N_GEN 0399 КОМАНДА 13 012 1027 67027 НТЖ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412103054121027
    emit_word(W_0216, f);
    // --- WORD 0217 @ 066331 ---
// GENERATED/FROM-LST trakh.lst:436 N_GEN 0400 КОМАНДА 00 22 62100 МОДА ’62100’
// GENERATED/FROM-LST trakh.lst:437 N_GEN 0401 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226210075007777
    emit_word(W_0217, f);
    // --- WORD 0218 @ 066332 ---
// GENERATED/FROM-LST trakh.lst:438 N_GEN 0402 КОМАНДА 00 011 0000  И     Е36П27
// GENERATED/FROM-LST trakh.lst:439 N_GEN 0403 КОМАНДА 13 26 00335 66335 ПО
// G66335
// GENERATED/N2 L: +КОМАР/Е36П27=000417 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011041756600335
    emit_word(W_0218, f);
    // --- WORD 0219 @ 066333 ---
// GENERATED/FROM-LST trakh.lst:440 N_GEN 0404 КОМАНДА 01 010 0000 СЧ СВЕДМЛ(М1)
// GENERATED/FROM-LST trakh.lst:441 N_GEN 0405 КОМАНДА 00 011 0000  И     Е24
// GENERATED/N2 L: NO ADDRESS for КОМАР/СВЕДМЛ
// GENERATED/N2 R: +КОМАР/Е24=000345 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110345
    emit_word(W_0219, f);
    // --- WORD 0220 @ 066334 ---
// GENERATED/FROM-LST trakh.lst:442 N_GEN 0406 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670034602200000
    emit_word(W_0220, f);
    // === SECTION: G66335 ===
    // --- WORD 0221 @ 066335 ---
// GENERATED/FROM-LST trakh.lst:444 N_GEN 0407 КОМАНДА 01 25 00002 G66335 СЛИА
// 2(М1)
// GENERATED/FROM-LST trakh.lst:445 N_GEN 0408 КОМАНДА 15 25 77776 СЛИА -2(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000266577776
    emit_word(W_0221, f);
    // --- WORD 0222 @ 066336 ---
// GENERATED/FROM-LST trakh.lst:446 N_GEN 0409 КОМАНДА 15 35 66307 ПИНО
// G66307(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6756630702200000
    emit_word(W_0222, f);
    // === SECTION: G66337 ===
    // --- WORD 0223 @ 066337 ---
// GENERATED/FROM-LST trakh.lst:448 N_GEN 0410 КОМАНДА 16 25 77777 G66337 СЛИА
// -1(М16)
// GENERATED/FROM-LST trakh.lst:449 N_GEN 0411 КОМАНДА 16 35 66303 ПИНО
// G66303(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777773566303
    emit_word(W_0223, f);
    // === SECTION: G66340 ===
    // --- WORD 0224 @ 066340 ---
// GENERATED/FROM-LST trakh.lst:450 N_GEN 0412 КОМАНДА 02 34 66356 G66340 ПИО
// G66356(М2)
// GENERATED/FROM-LST trakh.lst:451 N_GEN 0413 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1346635610440017
    emit_word(W_0224, f);
    // === SECTION: G66341 ===
    // --- WORD 0225 @ 066341 ---
// GENERATED/FROM-LST trakh.lst:452 N_GEN 0414 КОМАНДА 00 22 62100 G66341 МОДА
// ’62100’
// GENERATED/FROM-LST trakh.lst:453 N_GEN 0415 КОМАНДА 17 110 7777 СЧ -1(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226210075107777
    emit_word(W_0225, f);
    // --- WORD 0226 @ 066342 ---
// GENERATED/FROM-LST trakh.lst:454 N_GEN 0416 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST trakh.lst:455 N_GEN 0417 КОМАНДА 13 011 1102 67102 И
// D67102
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000454111102
    emit_word(W_0226, f);
    // --- WORD 0227 @ 066343 ---
// GENERATED/FROM-LST trakh.lst:456 N_GEN 0418 КОМАНДА 05 24 00003  УИА   3(М5)
// GENERATED/FROM-LST trakh.lst:457 N_GEN 0419 КОМАНДА 13 27 00346 66346 ПЕ
// G66346
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000356700346
    emit_word(W_0227, f);
    // --- WORD 0228 @ 066344 ---
// GENERATED/FROM-LST trakh.lst:458 N_GEN 0420 КОМАНДА 17 25 77777 СЛИА -1(М17)
// GENERATED/FROM-LST trakh.lst:459 N_GEN 0421 КОМАНДА 17 35 66341 ПИНО
// G66341(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777777566341
    emit_word(W_0228, f);
    // --- WORD 0229 @ 066345 ---
// GENERATED/FROM-LST trakh.lst:460 N_GEN 0422 КОМАНДА 13 30 00356 66356 ПБ
// G66356
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700035602200000
    emit_word(W_0229, f);
    // === SECTION: G66346 ===
    // --- WORD 0230 @ 066346 ---
// GENERATED/FROM-LST trakh.lst:462 N_GEN 0423 КОМАНДА 13 22 01060 67060 G66346
// МОДА D67060
// GENERATED/FROM-LST trakh.lst:463 N_GEN 0424 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620106024100000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 066347 ---
// GENERATED/FROM-LST trakh.lst:464 N_GEN 0425 КОМАНДА 13 000 1067 67067 ЗП
// D67067
// GENERATED/FROM-LST trakh.lst:465 N_GEN 0426 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400106700420004
    emit_word(W_0231, f);
    // --- WORD 0232 @ 066350 ---
// GENERATED/FROM-LST trakh.lst:466 N_GEN 0427 КОМАНДА 13 000 1071 67071 ЗП
// D67071
// GENERATED/FROM-LST trakh.lst:467 N_GEN 0428 КОМАНДА 13 064 1072 67072 Э64
// D67072
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400107154641072
    emit_word(W_0232, f);
    // --- WORD 0233 @ 066351 ---
// GENERATED/FROM-LST trakh.lst:471 N_GEN 0429 КОМАНДА 13 064 1075 67075 Э64
// D67075
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054641075
    emit_word(W_0233, f);
    // --- WORD 0234 @ 066352 ---
// GENERATED/FROM-LST trakh.lst:473 N_GEN 0430 КОМАНДА 13 064 1077 67077 Э64
// D67077
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054641077
    emit_word(W_0234, f);
    // --- WORD 0235 @ 066353 ---
// GENERATED/FROM-LST trakh.lst:474 N_GEN 0431 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST trakh.lst:475 N_GEN 0432 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/N2 R: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000001005752
    emit_word(W_0235, f);
    // --- WORD 0236 @ 066354 ---
// GENERATED/FROM-LST trakh.lst:477 N_GEN 0433 КОМАНДА 01 31 66722 ПВ G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0236, f);
    // --- WORD 0237 @ 066355 ---
// GENERATED/FROM-LST trakh.lst:478 N_GEN 0434 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST trakh.lst:479 N_GEN 0435 КОМАНДА 00 30  0000  ПБ    АРХОШ
// GENERATED/N2 R: +РА/АРХОШ=075743 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000003075743
    emit_word(W_0237, f);
    // === SECTION: G66356 ===
    // --- WORD 0238 @ 066356 ---
// GENERATED/FROM-LST trakh.lst:480 N_GEN 0436 КОМАНДА 13 010 0022 66022 G66356
// СЧ D66022
// GENERATED/FROM-LST trakh.lst:481 N_GEN 0437 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410002234110314
    emit_word(W_0238, f);
    // --- WORD 0239 @ 066357 ---
// GENERATED/FROM-LST trakh.lst:482 N_GEN 0438 КОМАНДА 13 27 00363 66363 ПЕ
// G66363
// GENERATED/FROM-LST trakh.lst:483 N_GEN 0439 КОМАНДА 13 010 0002 66002 СЧ
// D66002
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670036354100002
    emit_word(W_0239, f);
    // --- WORD 0240 @ 066360 ---
// GENERATED/FROM-LST trakh.lst:484 N_GEN 0440 КОМАНДА 00 011 0000  И     Е46
// GENERATED/FROM-LST trakh.lst:485 N_GEN 0441 КОМАНДА 13 26 00404 66404 ПО
// G66404
// GENERATED/N2 L: +КОМАР/Е46=000317 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011031756600404
    emit_word(W_0240, f);
    // --- WORD 0241 @ 066361 ---
// GENERATED/FROM-LST trakh.lst:486 N_GEN 0442 КОМАНДА 13 010 1040 67040 СЧ
// D67040
// GENERATED/FROM-LST trakh.lst:487 N_GEN 0443 КОМАНДА 13 011 0022 66022 И
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410104054110022
    emit_word(W_0241, f);
    // --- WORD 0242 @ 066362 ---
// GENERATED/FROM-LST trakh.lst:488 N_GEN 0444 КОМАНДА 13 26 00404 66404 ПО
// G66404
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660040402200000
    emit_word(W_0242, f);
    // === SECTION: G66363 ===
    // --- WORD 0243 @ 066363 ---
// GENERATED/FROM-LST trakh.lst:490 N_GEN 0445 КОМАНДА 13 010 1057 67057 G66363
// СЧ D67057
// GENERATED/FROM-LST trakh.lst:491 N_GEN 0446 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410105700110472
    emit_word(W_0243, f);
    // --- WORD 0244 @ 066364 ---
// GENERATED/FROM-LST trakh.lst:492 N_GEN 0447 КОМАНДА 00 012 0000  НТЖ   В5
// GENERATED/FROM-LST trakh.lst:493 N_GEN 0448 КОМАНДА 13 27 00366 66366 ПЕ
// G66366
// GENERATED/N2 L: +КОМАР/В5=000476 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012047656700366
    emit_word(W_0244, f);
    // --- WORD 0245 @ 066365 ---
// GENERATED/FROM-LST trakh.lst:494 N_GEN 0449 КОМАНДА 00 010 0000  СЧ    НОМРАБ
// GENERATED/FROM-LST trakh.lst:495 N_GEN 0450 КОМАНДА 13 000 1037 67037 ЗП
// D67037
// GENERATED/N2 L: +КОМАР/НОМРАБ=002413 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241354001037
    emit_word(W_0245, f);
    // === SECTION: G66366 ===
    // --- WORD 0246 @ 066366 ---
// GENERATED/FROM-LST trakh.lst:496 N_GEN 0451 КОМАНДА 13 010 1057 67057 G66366
// СЧ D67057
// GENERATED/FROM-LST trakh.lst:497 N_GEN 0452 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410105700110472
    emit_word(W_0246, f);
    // --- WORD 0247 @ 066367 ---
// GENERATED/FROM-LST trakh.lst:498 N_GEN 0453 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST trakh.lst:499 N_GEN 0454 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006454001027
    emit_word(W_0247, f);
    // --- WORD 0248 @ 066370 ---
// GENERATED/FROM-LST trakh.lst:500 N_GEN 0455 КОМАНДА 13 010 1056 67056 СЧ
// D67056
// GENERATED/FROM-LST trakh.lst:501 N_GEN 0456 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410105600360056
    emit_word(W_0248, f);
    // --- WORD 0249 @ 066371 ---
// GENERATED/FROM-LST trakh.lst:502 N_GEN 0457 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:503 N_GEN 0458 КОМАНДА 13 015 1115 67115 ИЛИ
// D67115
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102754151115
    emit_word(W_0249, f);
    // --- WORD 0250 @ 066372 ---
// GENERATED/FROM-LST trakh.lst:505 N_GEN 0459 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0250, f);
    // --- WORD 0251 @ 066373 ---
// GENERATED/FROM-LST trakh.lst:506 N_GEN 0460 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:507 N_GEN 0461 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103770000001
    emit_word(W_0251, f);
    // --- WORD 0252 @ 066374 ---
// GENERATED/FROM-LST trakh.lst:508 N_GEN 0462 КОМАНДА 13 010 1040 67040 СЧ
// D67040
// GENERATED/FROM-LST trakh.lst:509 N_GEN 0463 КОМАНДА 16 000 0002  ЗП    2(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410104070000002
    emit_word(W_0252, f);
    // --- WORD 0253 @ 066375 ---
// GENERATED/FROM-LST trakh.lst:511 N_GEN 0464 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0253, f);
    // --- WORD 0254 @ 066376 ---
// GENERATED/FROM-LST trakh.lst:512 N_GEN 0465 КОМАНДА 13 010 1057 67057 СЧ
// D67057
// GENERATED/FROM-LST trakh.lst:513 N_GEN 0466 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410105700110472
    emit_word(W_0254, f);
    // --- WORD 0255 @ 066377 ---
// GENERATED/FROM-LST trakh.lst:514 N_GEN 0467 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST trakh.lst:515 N_GEN 0468 КОМАНДА 13 26 00404 66404 ПО
// G66404
// GENERATED/N2 L: +КОМАР/Е1=000374 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037456600404
    emit_word(W_0255, f);
    // --- WORD 0256 @ 066400 ---
// GENERATED/FROM-LST trakh.lst:516 N_GEN 0469 КОМАНДА 00 012 0000  НТЖ   Е3
// GENERATED/FROM-LST trakh.lst:517 N_GEN 0470 КОМАНДА 13 26 00404 66404 ПО
// G66404
// GENERATED/N2 L: +КОМАР/Е3=000372 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012037256600404
    emit_word(W_0256, f);
    // --- WORD 0257 @ 066401 ---
// GENERATED/FROM-LST trakh.lst:518 N_GEN 0471 КОМАНДА 13 010 0022 66022 СЧ
// D66022
// GENERATED/FROM-LST trakh.lst:519 N_GEN 0472 КОМАНДА 07 015 0000 ИЛИ Е48-1(М7)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410002234150314
    emit_word(W_0257, f);
    // --- WORD 0258 @ 066402 ---
// GENERATED/FROM-LST trakh.lst:520 N_GEN 0473 КОМАНДА 07 012 0000 НТЖ Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:521 N_GEN 0474 КОМАНДА 13 015 0003 66003 ИЛИ
// D66003
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412031454150003
    emit_word(W_0258, f);
    // --- WORD 0259 @ 066403 ---
// GENERATED/FROM-LST trakh.lst:522 N_GEN 0475 КОМАНДА 13 000 0022 66022 ЗП
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400002202200000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 066404 ---
// GENERATED/FROM-LST trakh.lst:525 N_GEN 0476 КОМАНДА 01 31 66722 G66404 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0260, f);
    // --- WORD 0261 @ 066405 ---
// GENERATED/FROM-LST trakh.lst:527 N_GEN 0478 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:528 N_GEN 0479 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 066406 ---
// GENERATED/FROM-LST trakh.lst:529 N_GEN 0480 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:530 N_GEN 0481 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0262, f);
    // --- WORD 0263 @ 066407 ---
// GENERATED/FROM-LST trakh.lst:531 N_GEN 0482 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0263, f);
    // === SECTION: СВМАРС ===
    // --- WORD 0264 @ 066410 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 066411 ---
// GENERATED/FROM-LST trakh.lst:536 N_GEN 0484 КОМАНДА 00 30 0000 ПБ ВМАРС+1
// GENERATED/N2 L: +КОМАР/ВМАРС=000004 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300000502200000
    emit_word(W_0265, f);
    // === SECTION: НВМАРС ===
    // --- WORD 0266 @ 066412 ---
// GENERATED/FROM-LST trakh.lst:538 N_GEN 0485 КОМАНДА 00 30 66176 НВМАРС ПБ
// КВМАРС
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306617602200000
    emit_word(W_0266, f);
    // === SECTION: КИЗМКУ ===
    // --- WORD 0267 @ 066413 ---
// GENERATED/FROM-LST trakh.lst:540 N_GEN 0486 КОМАНДА 00 22 67037 КИЗМКУ МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:541 N_GEN 0487 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 066414 ---
// GENERATED/FROM-LST trakh.lst:542 N_GEN 0488 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:543 N_GEN 0489 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0268, f);
    // --- WORD 0269 @ 066415 ---
// GENERATED/FROM-LST trakh.lst:544 N_GEN 0490 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:545 N_GEN 0491 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0269, f);
    // --- WORD 0270 @ 066416 ---
// GENERATED/FROM-LST trakh.lst:547 N_GEN 0492 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0270, f);
    // --- WORD 0271 @ 066417 ---
// GENERATED/FROM-LST trakh.lst:548 N_GEN 0493 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:550 N_GEN 0495 КОМАНДА 13 010 0022 66022 СЧ
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600054100022
    emit_word(W_0271, f);
    // --- WORD 0272 @ 066420 ---
// GENERATED/FROM-LST trakh.lst:551 N_GEN 0496 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:552 N_GEN 0497 КОМАНДА 13 26 00434 66434 ПО
// G66434
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031456600434
    emit_word(W_0272, f);
    // --- WORD 0273 @ 066421 ---
// GENERATED/FROM-LST trakh.lst:553 N_GEN 0498 КОМАНДА 13 23 01060 67060 МОД
// D67060
// GENERATED/FROM-LST trakh.lst:554 N_GEN 0499 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630106072400000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 066422 ---
// GENERATED/FROM-LST trakh.lst:555 N_GEN 0500 КОМАНДА 16 010 0000 СЧ
// ТАБЛИС-НАЧБУФ(М16)
// GENERATED/FROM-LST trakh.lst:556 N_GEN 0501 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010170300200606
    emit_word(W_0274, f);
    // --- WORD 0275 @ 066423 ---
// GENERATED/FROM-LST trakh.lst:557 N_GEN 0502 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST trakh.lst:558 N_GEN 0503 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011654001027
    emit_word(W_0275, f);
    // --- WORD 0276 @ 066424 ---
// GENERATED/FROM-LST trakh.lst:559 N_GEN 0504 КОМАНДА 16 010 0000 СЧ
// ТАБЛИС-НАЧБУФ(М16)
// GENERATED/FROM-LST trakh.lst:560 N_GEN 0505 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/N2 L: +КОМАР/ТАБЛИС=001723 -КОМАР/НАЧБУФ=000020 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010170300110450
    emit_word(W_0276, f);
    // --- WORD 0277 @ 066425 ---
// GENERATED/FROM-LST trakh.lst:561 N_GEN 0506 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:562 N_GEN 0507 КОМАНДА 13 015 1116 67116 ИЛИ
// D67116
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102754151116
    emit_word(W_0277, f);
    // --- WORD 0278 @ 066426 ---
// GENERATED/FROM-LST trakh.lst:564 N_GEN 0508 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0278, f);
    // --- WORD 0279 @ 066427 ---
// GENERATED/FROM-LST trakh.lst:565 N_GEN 0509 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST trakh.lst:566 N_GEN 0510 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200200606
    emit_word(W_0279, f);
    // --- WORD 0280 @ 066430 ---
// GENERATED/FROM-LST trakh.lst:567 N_GEN 0511 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST trakh.lst:568 N_GEN 0512 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011654001027
    emit_word(W_0280, f);
    // --- WORD 0281 @ 066431 ---
// GENERATED/FROM-LST trakh.lst:569 N_GEN 0513 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST trakh.lst:570 N_GEN 0514 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110450
    emit_word(W_0281, f);
    // --- WORD 0282 @ 066432 ---
// GENERATED/FROM-LST trakh.lst:571 N_GEN 0515 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:572 N_GEN 0516 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102770000001
    emit_word(W_0282, f);
    // --- WORD 0283 @ 066433 ---
// GENERATED/FROM-LST trakh.lst:574 N_GEN 0517 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0283, f);
    // --- WORD 0284 @ 066434 ---
// GENERATED/FROM-LST trakh.lst:576 N_GEN 0518 КОМАНДА 01 31 66722 G66434 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0284, f);
    // --- WORD 0285 @ 066435 ---
// GENERATED/FROM-LST trakh.lst:578 N_GEN 0520 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:579 N_GEN 0521 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 066436 ---
// GENERATED/FROM-LST trakh.lst:580 N_GEN 0522 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:581 N_GEN 0523 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0286, f);
    // --- WORD 0287 @ 066437 ---
// GENERATED/FROM-LST trakh.lst:582 N_GEN 0524 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0287, f);
    // === SECTION: СИЗМКУ ===
    // --- WORD 0288 @ 066440 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 066441 ---
// GENERATED/FROM-LST trakh.lst:585 N_GEN 0526 КОМАНДА 00 30 0000 ПБ ИЗМКУ+1
// GENERATED/N2 L: +АРФА/ИЗМКУ=070762 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307076302200000
    emit_word(W_0289, f);
    // === SECTION: НИЗМКУ ===
    // --- WORD 0290 @ 066442 ---
// GENERATED/FROM-LST trakh.lst:587 N_GEN 0527 КОМАНДА 00 30 66413 НИЗМКУ ПБ
// КИЗМКУ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306641302200000
    emit_word(W_0290, f);
    // === SECTION: G66443 ===
    // --- WORD 0291 @ 066443 ---
// GENERATED/FROM-LST trakh.lst:589 N_GEN 0528 КОМАНДА 00 22 67037 G66443 МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:590 N_GEN 0529 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 066444 ---
// GENERATED/FROM-LST trakh.lst:591 N_GEN 0530 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:592 N_GEN 0531 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0292, f);
    // --- WORD 0293 @ 066445 ---
// GENERATED/FROM-LST trakh.lst:593 N_GEN 0532 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:594 N_GEN 0533 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0293, f);
    // --- WORD 0294 @ 066446 ---
// GENERATED/FROM-LST trakh.lst:596 N_GEN 0534 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0294, f);
    // --- WORD 0295 @ 066447 ---
// GENERATED/FROM-LST trakh.lst:597 N_GEN 0535 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:601 N_GEN 0537 КОМАНДА 13 010 0022 66022 СЧ
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600054100022
    emit_word(W_0295, f);
    // --- WORD 0296 @ 066450 ---
// GENERATED/FROM-LST trakh.lst:602 N_GEN 0538 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:603 N_GEN 0539 КОМАНДА 13 26 00457 66457 ПО
// G66457
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031456600457
    emit_word(W_0296, f);
    // --- WORD 0297 @ 066451 ---
// GENERATED/FROM-LST trakh.lst:604 N_GEN 0540 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST trakh.lst:605 N_GEN 0541 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400200606
    emit_word(W_0297, f);
    // --- WORD 0298 @ 066452 ---
// GENERATED/FROM-LST trakh.lst:606 N_GEN 0542 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST trakh.lst:607 N_GEN 0543 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011654001027
    emit_word(W_0298, f);
    // --- WORD 0299 @ 066453 ---
// GENERATED/FROM-LST trakh.lst:608 N_GEN 0544 КОМАНДА 00 010 0000  СЧ    РАБ
// GENERATED/FROM-LST trakh.lst:609 N_GEN 0545 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/N2 L: +КОМАР/РАБ=002404 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010240400110450
    emit_word(W_0299, f);
    // --- WORD 0300 @ 066454 ---
// GENERATED/FROM-LST trakh.lst:610 N_GEN 0546 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:611 N_GEN 0547 КОМАНДА 13 015 1117 67117 ИЛИ
// D67117
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102754151117
    emit_word(W_0300, f);
    // --- WORD 0301 @ 066455 ---
// GENERATED/FROM-LST trakh.lst:613 N_GEN 0548 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0301, f);
    // --- WORD 0302 @ 066456 ---
// GENERATED/FROM-LST trakh.lst:615 N_GEN 0549 КОМАНДА 15 31 66777 G66456 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0302, f);
    // --- WORD 0303 @ 066457 ---
// GENERATED/FROM-LST trakh.lst:617 N_GEN 0550 КОМАНДА 01 31 66722 G66457 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0303, f);
    // --- WORD 0304 @ 066460 ---
// GENERATED/FROM-LST trakh.lst:619 N_GEN 0552 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:620 N_GEN 0553 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 066461 ---
// GENERATED/FROM-LST trakh.lst:621 N_GEN 0554 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:622 N_GEN 0555 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0305, f);
    // --- WORD 0306 @ 066462 ---
// GENERATED/FROM-LST trakh.lst:623 N_GEN 0556 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0306, f);
    // === SECTION: D66463 ===
    // --- WORD 0307 @ 066463 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 066464 ---
// GENERATED/FROM-LST trakh.lst:626 N_GEN 0558 КОМАНДА 00 30 0000 ПБ ЗПБУЗ+1
// GENERATED/N2 L: +АРФА/ЗПБУЗ=071053 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307105402200000
    emit_word(W_0308, f);
    // === SECTION: G66465 ===
    // --- WORD 0309 @ 066465 ---
// GENERATED/FROM-LST trakh.lst:628 N_GEN 0559 КОМАНДА 00 30 66443 G66465 ПБ
// G66443
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306644302200000
    emit_word(W_0309, f);
    // === SECTION: G66466 ===
    // --- WORD 0310 @ 066466 ---
// GENERATED/FROM-LST trakh.lst:630 N_GEN 0560 КОМАНДА 00 22 67037 G66466 МОДА
// D67037
// GENERATED/FROM-LST trakh.lst:631 N_GEN 0561 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226703700000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 066467 ---
// GENERATED/FROM-LST trakh.lst:632 N_GEN 0562 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST trakh.lst:633 N_GEN 0563 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000002267040
    emit_word(W_0311, f);
    // --- WORD 0312 @ 066470 ---
// GENERATED/FROM-LST trakh.lst:634 N_GEN 0564 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:635 N_GEN 0565 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420001
    emit_word(W_0312, f);
    // --- WORD 0313 @ 066471 ---
// GENERATED/FROM-LST trakh.lst:637 N_GEN 0566 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166706
    emit_word(W_0313, f);
    // --- WORD 0314 @ 066472 ---
// GENERATED/FROM-LST trakh.lst:638 N_GEN 0567 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:640 N_GEN 0569 КОМАНДА 13 010 0022 66022 СЧ
// D66022
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600054100022
    emit_word(W_0314, f);
    // --- WORD 0315 @ 066473 ---
// GENERATED/FROM-LST trakh.lst:641 N_GEN 0570 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:642 N_GEN 0571 КОМАНДА 13 26 00604 66604 ПО
// G66604
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031456600604
    emit_word(W_0315, f);
    // --- WORD 0316 @ 066474 ---
// GENERATED/FROM-LST trakh.lst:643 N_GEN 0572 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST trakh.lst:644 N_GEN 0573 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000000102412
    emit_word(W_0316, f);
    // --- WORD 0317 @ 066475 ---
// GENERATED/FROM-LST trakh.lst:645 N_GEN 0574 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST trakh.lst:646 N_GEN 0575 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012400110457
    emit_word(W_0317, f);
    // --- WORD 0318 @ 066476 ---
// GENERATED/FROM-LST trakh.lst:647 N_GEN 0576 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST trakh.lst:648 N_GEN 0577 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000100102412
    emit_word(W_0318, f);
    // --- WORD 0319 @ 066477 ---
// GENERATED/FROM-LST trakh.lst:649 N_GEN 0578 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST trakh.lst:650 N_GEN 0579 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110472
    emit_word(W_0319, f);
    // --- WORD 0320 @ 066500 ---
// GENERATED/FROM-LST trakh.lst:651 N_GEN 0580 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST trakh.lst:652 N_GEN 0581 КОМАНДА 13 010 0010 66010 СЧ
// D66010
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000454100010
    emit_word(W_0320, f);
    // --- WORD 0321 @ 066501 ---
// GENERATED/FROM-LST trakh.lst:653 N_GEN 0582 КОМАНДА 04 011 0000 И Е48-24(М4)
// GENERATED/FROM-LST trakh.lst:654 N_GEN 0583 КОМАНДА 13 26 00604 66604 ПО
// G66604
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00030 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2011026556600604
    emit_word(W_0321, f);
    // --- WORD 0322 @ 066502 ---
// GENERATED/FROM-LST trakh.lst:655 N_GEN 0584 КОМАНДА 00 012 0000  НТЖ   Е46
// GENERATED/FROM-LST trakh.lst:656 N_GEN 0585 КОМАНДА 13 26 00524 66524 ПО
// G66524
// GENERATED/N2 L: +КОМАР/Е46=000317 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012031756600524
    emit_word(W_0322, f);
    // --- WORD 0323 @ 066503 ---
// GENERATED/FROM-LST trakh.lst:657 N_GEN 0586 КОМАНДА 13 012 1104 67104 НТЖ
// D67104
// GENERATED/FROM-LST trakh.lst:658 N_GEN 0587 КОМАНДА 13 26 00527 66527 ПО
// G66527
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412110456600527
    emit_word(W_0323, f);
    // === SECTION: G66504 ===
    // --- WORD 0324 @ 066504 ---
// GENERATED/FROM-LST trakh.lst:659 N_GEN 0588 КОМАНДА 13 010 0011 66011 G66504
// СЧ D66011
// GENERATED/FROM-LST trakh.lst:660 N_GEN 0589 КОМАНДА 04 011 0000 И Е48-24(М4)
// GENERATED/N2 R: +КОМАР/Е48=000315 -literal 00030 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410001120110265
    emit_word(W_0324, f);
    // --- WORD 0325 @ 066505 ---
// GENERATED/FROM-LST trakh.lst:661 N_GEN 0590 КОМАНДА 13 26 00540 66540 ПО
// G66540
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660054002200000
    emit_word(W_0325, f);
    // === SECTION: G66506 ===
    // --- WORD 0326 @ 066506 ---
// GENERATED/FROM-LST trakh.lst:663 N_GEN 0591 КОМАНДА 00 010 0000 G66506 СЧ
// ИСОБМ
// GENERATED/FROM-LST trakh.lst:666 N_GEN 0592 КОМАНДА 00 015 0000  ИЛИ   Е35П31
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/Е35П31=000421 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200150421
    emit_word(W_0326, f);
    // --- WORD 0327 @ 066507 ---
// GENERATED/FROM-LST trakh.lst:667 N_GEN 0593 КОМАНДА 00 012 0000  НТЖ   Е35П31
// GENERATED/FROM-LST trakh.lst:668 N_GEN 0594 КОМАНДА 13 015 0023 66023 ИЛИ
// D66023
// GENERATED/N2 L: +КОМАР/Е35П31=000421 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012042154150023
    emit_word(W_0327, f);
    // --- WORD 0328 @ 066510 ---
// GENERATED/FROM-LST trakh.lst:669 N_GEN 0595 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:670 N_GEN 0596 КОМАНДА 13 070 1027 67027 Э70
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102754701027
    emit_word(W_0328, f);
    // --- WORD 0329 @ 066511 ---
// GENERATED/FROM-LST trakh.lst:671 N_GEN 0597 КОМАНДА 16 24 76001 УИА
// ’76001’(М16)
// GENERATED/FROM-LST trakh.lst:672 N_GEN 0598 КОМАНДА 02 24 62000 УИА
// ’62000’(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247600112462000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 066512 ---
// GENERATED/FROM-LST trakh.lst:673 N_GEN 0599 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST trakh.lst:674 N_GEN 0600 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000026400000
    emit_word(W_0330, f);
    // === SECTION: G66513 ===
    // --- WORD 0331 @ 066513 ---
// GENERATED/FROM-LST trakh.lst:675 N_GEN 0601 КОМАНДА 01 010 0000 G66513 СЧ
// (М1)
// GENERATED/FROM-LST trakh.lst:676 N_GEN 0602 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000010120000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 066514 ---
// GENERATED/FROM-LST trakh.lst:677 N_GEN 0603 КОМАНДА 13 26 00515 66515 ПО
// G66515
// GENERATED/FROM-LST trakh.lst:678 N_GEN 0604 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660051516500001
    emit_word(W_0332, f);
    // === SECTION: G66515 ===
    // --- WORD 0333 @ 066515 ---
// GENERATED/FROM-LST trakh.lst:679 N_GEN 0605 КОМАНДА 01 25 00001 G66515 СЛИА
// 1(М1)
// GENERATED/FROM-LST trakh.lst:680 N_GEN 0606 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000112500001
    emit_word(W_0333, f);
    // --- WORD 0334 @ 066516 ---
// GENERATED/FROM-LST trakh.lst:681 N_GEN 0607 КОМАНДА 16 37 66513 ЦИКЛ
// G66513(М16)
// GENERATED/FROM-LST trakh.lst:682 N_GEN 0608 КОМАНДА 01 25 76000 СЛИА
// ’76000’(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7376651306576000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 066517 ---
// GENERATED/FROM-LST trakh.lst:683 N_GEN 0609 КОМАНДА 03 25 77730 СЛИА -40(М3)
// GENERATED/FROM-LST trakh.lst:684 N_GEN 0610 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657773000420003
    emit_word(W_0335, f);
    // --- WORD 0336 @ 066520 ---
// GENERATED/FROM-LST trakh.lst:685 N_GEN 0611 КОМАНДА 00 011 0000  И     Е15
// GENERATED/FROM-LST trakh.lst:686 N_GEN 0612 КОМАНДА 13 26 00522 66522 ПО
// G66522
// GENERATED/N2 L: +КОМАР/Е15=000356 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011035656600522
    emit_word(W_0336, f);
    // --- WORD 0337 @ 066521 ---
// GENERATED/FROM-LST trakh.lst:687 N_GEN 0613 КОМАНДА 03 25 00050  СЛИА  40(М3)
// GENERATED/FROM-LST trakh.lst:688 N_GEN 0614 КОМАНДА 13 30 00541 66541 ПБ
// G66541
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650005057000541
    emit_word(W_0337, f);
    // === SECTION: G66522 ===
    // --- WORD 0338 @ 066522 ---
// GENERATED/FROM-LST trakh.lst:689 N_GEN 0615 КОМАНДА 03 24 00005 G66522 УИА
// 5(М3)
// GENERATED/FROM-LST trakh.lst:690 N_GEN 0616 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000526400001
    emit_word(W_0338, f);
    // --- WORD 0339 @ 066523 ---
// GENERATED/FROM-LST trakh.lst:691 N_GEN 0617 КОМАНДА 13 30 00541 66541 ПБ
// G66541
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700054102200000
    emit_word(W_0339, f);
    // === SECTION: G66524 ===
    // --- WORD 0340 @ 066524 ---
// GENERATED/FROM-LST trakh.lst:693 N_GEN 0618 КОМАНДА 01 010 0000 G66524 СЧ
// (М1)
// GENERATED/FROM-LST trakh.lst:694 N_GEN 0619 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110500
    emit_word(W_0340, f);
    // --- WORD 0341 @ 066525 ---
// GENERATED/FROM-LST trakh.lst:695 N_GEN 0620 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST trakh.lst:696 N_GEN 0621 КОМАНДА 04 25 00070  СЛИА  56(М4)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000422500070
    emit_word(W_0341, f);
    // --- WORD 0342 @ 066526 ---
// GENERATED/FROM-LST trakh.lst:697 N_GEN 0622 КОМАНДА 13 30 00504 66504 ПБ
// G66504
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700050402200000
    emit_word(W_0342, f);
    // === SECTION: G66527 ===
    // --- WORD 0343 @ 066527 ---
// GENERATED/FROM-LST trakh.lst:699 N_GEN 0623 КОМАНДА 00 010 0000 G66527 СЧ
// ИСОБМ
// GENERATED/FROM-LST trakh.lst:700 N_GEN 0624 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200200606
    emit_word(W_0343, f);
    // --- WORD 0344 @ 066530 ---
// GENERATED/FROM-LST trakh.lst:701 N_GEN 0625 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST trakh.lst:702 N_GEN 0626 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014054001027
    emit_word(W_0344, f);
    // --- WORD 0345 @ 066531 ---
// GENERATED/FROM-LST trakh.lst:703 N_GEN 0627 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST trakh.lst:704 N_GEN 0628 КОМАНДА 13 26 00506 66506 ПО
// G66506
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120556600506
    emit_word(W_0345, f);
    // --- WORD 0346 @ 066532 ---
// GENERATED/FROM-LST trakh.lst:705 N_GEN 0629 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST trakh.lst:706 N_GEN 0630 КОМАНДА 13 006 1027 67027 ВЧОБ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014054061027
    emit_word(W_0346, f);
    // --- WORD 0347 @ 066533 ---
// GENERATED/FROM-LST trakh.lst:707 N_GEN 0631 КОМАНДА 04 24 00102 УИА ’102’(М4)
// GENERATED/FROM-LST trakh.lst:708 N_GEN 0632 КОМАНДА 13 26 00504 66504 ПО
// G66504
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240010256600504
    emit_word(W_0347, f);
    // --- WORD 0348 @ 066534 ---
// GENERATED/FROM-LST trakh.lst:709 N_GEN 0633 КОМАНДА 00 010 0000  СЧ    ПРАЗМ
// GENERATED/FROM-LST trakh.lst:710 N_GEN 0634 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/N2 L: +КОМАР/ПРАЗМ=001205 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010120500360120
    emit_word(W_0348, f);
    // --- WORD 0349 @ 066535 ---
// GENERATED/FROM-LST trakh.lst:711 N_GEN 0635 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/FROM-LST trakh.lst:712 N_GEN 0636 КОМАНДА 13 006 1027 67027 ВЧОБ
// D67027
// GENERATED/N2 L: +КОМАР/Е16П1=000453 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045354061027
    emit_word(W_0349, f);
    // --- WORD 0350 @ 066536 ---
// GENERATED/FROM-LST trakh.lst:713 N_GEN 0637 КОМАНДА 04 24 00101 УИА ’101’(М4)
// GENERATED/FROM-LST trakh.lst:714 N_GEN 0638 КОМАНДА 13 26 00504 66504 ПО
// G66504
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240010156600504
    emit_word(W_0350, f);
    // --- WORD 0351 @ 066537 ---
// GENERATED/FROM-LST trakh.lst:715 N_GEN 0639 КОМАНДА 04 24 00100  УИА   64(М4)
// GENERATED/FROM-LST trakh.lst:716 N_GEN 0640 КОМАНДА 13 30 00504 66504 ПБ
// G66504
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240010057000504
    emit_word(W_0351, f);
    // === SECTION: G66540 ===
    // --- WORD 0352 @ 066540 ---
// GENERATED/FROM-LST trakh.lst:717 N_GEN 0641 КОМАНДА 03 24 00000 G66540 УИА
// (М3)
// GENERATED/FROM-LST trakh.lst:718 N_GEN 0642 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000026400001
    emit_word(W_0352, f);
    // === SECTION: G66541 ===
    // --- WORD 0353 @ 066541 ---
// GENERATED/FROM-LST trakh.lst:719 N_GEN 0643 КОМАНДА 00 042 0003 G66541 СЧИ М3
// GENERATED/FROM-LST trakh.lst:720 N_GEN 0644 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300360077
    emit_word(W_0353, f);
    // --- WORD 0354 @ 066542 ---
// GENERATED/FROM-LST trakh.lst:721 N_GEN 0645 КОМАНДА 00 013 0000  СЛЦ   В6
// GENERATED/FROM-LST trakh.lst:722 N_GEN 0646 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/N2 L: +КОМАР/В6=000477 +extra 30000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013047754001027
    emit_word(W_0354, f);
    // --- WORD 0355 @ 066543 ---
// GENERATED/FROM-LST trakh.lst:723 N_GEN 0647 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST trakh.lst:724 N_GEN 0648 КОМАНДА 00 013 0000  СЛЦ   В3
// GENERATED/N2 R: +КОМАР/В3=000475 +extra 30000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000300130475
    emit_word(W_0355, f);
    // --- WORD 0356 @ 066544 ---
// GENERATED/FROM-LST trakh.lst:725 N_GEN 0649 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST trakh.lst:726 N_GEN 0650 КОМАНДА 13 013 1027 67027 СЛЦ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010254131027
    emit_word(W_0356, f);
    // --- WORD 0357 @ 066545 ---
// GENERATED/FROM-LST trakh.lst:727 N_GEN 0651 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:728 N_GEN 0652 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102700420005
    emit_word(W_0357, f);
    // --- WORD 0358 @ 066546 ---
// GENERATED/FROM-LST trakh.lst:731 N_GEN 0653 КОМАНДА 00 036 0035  СДА   64-35
// GENERATED/FROM-LST trakh.lst:732 N_GEN 0654 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003554151027
    emit_word(W_0358, f);
    // --- WORD 0359 @ 066547 ---
// GENERATED/FROM-LST trakh.lst:733 N_GEN 0655 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:734 N_GEN 0656 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/N2 R: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400102700102412
    emit_word(W_0359, f);
    // --- WORD 0360 @ 066550 ---
// GENERATED/FROM-LST trakh.lst:735 N_GEN 0657 КОМАНДА 00 020 0000  СБР   МАСКАЗ
// GENERATED/FROM-LST trakh.lst:736 N_GEN 0658 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/N2 L: +КОМАР/МАСКАЗ=000606 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0020060600360116
    emit_word(W_0360, f);
    // --- WORD 0361 @ 066551 ---
// GENERATED/FROM-LST trakh.lst:737 N_GEN 0659 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST trakh.lst:738 N_GEN 0660 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415102754001027
    emit_word(W_0361, f);
    // --- WORD 0362 @ 066552 ---
// GENERATED/FROM-LST trakh.lst:739 N_GEN 0661 КОМАНДА 00 010 0000  СЧ    ИСОБМ
// GENERATED/FROM-LST trakh.lst:740 N_GEN 0662 КОМАНДА 00 011 0000  И     Е18П13
// GENERATED/N2 L: +КОМАР/ИСОБМ=002412 +extra 00000
// GENERATED/N2 R: +КОМАР/Е18П13=000450 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010241200110450
    emit_word(W_0362, f);
    // --- WORD 0363 @ 066553 ---
// GENERATED/FROM-LST trakh.lst:741 N_GEN 0663 КОМАНДА 13 015 1120 67120 ИЛИ
// D67120
// GENERATED/FROM-LST trakh.lst:742 N_GEN 0664 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415112054151027
    emit_word(W_0363, f);
    // --- WORD 0364 @ 066554 ---
// GENERATED/FROM-LST trakh.lst:744 N_GEN 0665 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0364, f);
    // --- WORD 0365 @ 066555 ---
// GENERATED/FROM-LST trakh.lst:745 N_GEN 0666 КОМАНДА 16 22 00001  МОДА  1(М16)
// GENERATED/FROM-LST trakh.lst:746 N_GEN 0667 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000176400000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 066556 ---
// GENERATED/FROM-LST trakh.lst:747 N_GEN 0668 КОМАНДА 14 24 77774 УИА -4(М14)
// GENERATED/FROM-LST trakh.lst:748 N_GEN 0669 КОМАНДА 16 24 67042 УИА
// D67042(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777472467042
    emit_word(W_0366, f);
    // === SECTION: G66557 ===
    // --- WORD 0367 @ 066557 ---
// GENERATED/FROM-LST trakh.lst:749 N_GEN 0670 КОМАНДА 16 010 0000 G66557 СЧ
// (М16)
// GENERATED/FROM-LST trakh.lst:750 N_GEN 0671 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000360061
    emit_word(W_0367, f);
    // --- WORD 0368 @ 066560 ---
// GENERATED/FROM-LST trakh.lst:751 N_GEN 0672 КОМАНДА 16 015 0001  ИЛИ   1(М16)
// GENERATED/FROM-LST trakh.lst:752 N_GEN 0673 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000100360061
    emit_word(W_0368, f);
    // --- WORD 0369 @ 066561 ---
// GENERATED/FROM-LST trakh.lst:753 N_GEN 0674 КОМАНДА 16 015 0002  ИЛИ   2(М16)
// GENERATED/FROM-LST trakh.lst:754 N_GEN 0675 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000274000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 066562 ---
// GENERATED/FROM-LST trakh.lst:755 N_GEN 0676 КОМАНДА 16 25 00003  СЛИА  3(М16)
// GENERATED/FROM-LST trakh.lst:756 N_GEN 0677 КОМАНДА 14 37 66557 ЦИКЛ
// G66557(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000363766557
    emit_word(W_0370, f);
    // --- WORD 0371 @ 066563 ---
// GENERATED/FROM-LST trakh.lst:757 N_GEN 0678 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST trakh.lst:758 N_GEN 0679 КОМАНДА 00 011 0000  И     В7
// GENERATED/N2 R: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000000110500
    emit_word(W_0371, f);
    // --- WORD 0372 @ 066564 ---
// GENERATED/FROM-LST trakh.lst:759 N_GEN 0680 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/FROM-LST trakh.lst:760 N_GEN 0681 КОМАНДА 17 115 7773 ИЛИ -5(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002375157773
    emit_word(W_0372, f);
    // --- WORD 0373 @ 066565 ---
// GENERATED/FROM-LST trakh.lst:761 N_GEN 0682 КОМАНДА 17 100 7773 ЗП -5(М17)
// GENERATED/FROM-LST trakh.lst:762 N_GEN 0683 КОМАНДА 02 24 62000 УИА
// ’62000’(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777312462000
    emit_word(W_0373, f);
    // === SECTION: G66566 ===
    // --- WORD 0374 @ 066566 ---
// GENERATED/FROM-LST trakh.lst:763 N_GEN 0684 КОМАНДА 16 24 77720 G66566 УИА
// -48(М16)
// GENERATED/FROM-LST trakh.lst:764 N_GEN 0685 КОМАНДА 17 044 0015 УИИ М15(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247772074440015
    emit_word(W_0374, f);
    // --- WORD 0375 @ 066567 ---
// GENERATED/FROM-LST trakh.lst:765 N_GEN 0686 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST trakh.lst:766 N_GEN 0687 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000000
    emit_word(W_0375, f);
    // === SECTION: G66570 ===
    // --- WORD 0376 @ 066570 ---
// GENERATED/FROM-LST trakh.lst:767 N_GEN 0688 КОМАНДА 03 34 66603 G66570 ПИО
// G66603(М3)
// GENERATED/FROM-LST trakh.lst:768 N_GEN 0689 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1746660304100000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 066571 ---
// GENERATED/FROM-LST trakh.lst:769 N_GEN 0690 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST trakh.lst:770 N_GEN 0691 КОМАНДА 13 26 00601 66601 ПО
// G66601
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1012000056600601
    emit_word(W_0377, f);
    // --- WORD 0378 @ 066572 ---
// GENERATED/FROM-LST trakh.lst:771 N_GEN 0692 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST trakh.lst:772 N_GEN 0693 КОМАНДА 02 003 0000  СЧМ   (М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000010030000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 066573 ---
// GENERATED/FROM-LST trakh.lst:773 N_GEN 0694 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/FROM-LST trakh.lst:774 N_GEN 0695 КОМАНДА 16 25 00014 СЛИА 12(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657777772500014
    emit_word(W_0379, f);
    // --- WORD 0380 @ 066574 ---
// GENERATED/FROM-LST trakh.lst:775 N_GEN 0696 КОМАНДА 00 043 0001  СЧИМ  М1
// GENERATED/FROM-LST trakh.lst:776 N_GEN 0697 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0043000100110465
    emit_word(W_0380, f);
    // --- WORD 0381 @ 066575 ---
// GENERATED/FROM-LST trakh.lst:777 N_GEN 0698 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST trakh.lst:778 N_GEN 0699 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7036010064150000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 066576 ---
// GENERATED/FROM-LST trakh.lst:779 N_GEN 0700 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST trakh.lst:780 N_GEN 0701 КОМАНДА 16 35 66601 ПИНО
// G66601(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000073566601
    emit_word(W_0382, f);
    // --- WORD 0383 @ 066577 ---
// GENERATED/FROM-LST trakh.lst:781 N_GEN 0702 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST trakh.lst:782 N_GEN 0703 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000112500001
    emit_word(W_0383, f);
    // --- WORD 0384 @ 066600 ---
// GENERATED/FROM-LST trakh.lst:783 N_GEN 0704 КОМАНДА 13 30 00566 66566 ПБ
// G66566
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700056602200000
    emit_word(W_0384, f);
    // === SECTION: G66601 ===
    // --- WORD 0385 @ 066601 ---
// GENERATED/FROM-LST trakh.lst:785 N_GEN 0705 КОМАНДА 01 25 00001 G66601 СЛИА
// 1(М1)
// GENERATED/FROM-LST trakh.lst:786 N_GEN 0706 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000112500001
    emit_word(W_0385, f);
    // --- WORD 0386 @ 066602 ---
// GENERATED/FROM-LST trakh.lst:787 N_GEN 0707 КОМАНДА 13 30 00570 66570 ПБ
// G66570
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700057002200000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 066603 ---
// GENERATED/FROM-LST trakh.lst:790 N_GEN 0708 КОМАНДА 15 31 66777 G66603 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0387, f);
    // --- WORD 0388 @ 066604 ---
// GENERATED/FROM-LST trakh.lst:792 N_GEN 0709 КОМАНДА 01 31 66722 G66604 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0388, f);
    // --- WORD 0389 @ 066605 ---
// GENERATED/FROM-LST trakh.lst:796 N_GEN 0711 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:797 N_GEN 0712 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 066606 ---
// GENERATED/FROM-LST trakh.lst:798 N_GEN 0713 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:799 N_GEN 0714 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0390, f);
    // --- WORD 0391 @ 066607 ---
// GENERATED/FROM-LST trakh.lst:800 N_GEN 0715 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0391, f);
    // === SECTION: D66610 ===
    // --- WORD 0392 @ 066610 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 066611 ---
// GENERATED/FROM-LST trakh.lst:803 N_GEN 0717 КОМАНДА 00 30 0000 ПБ ЗАПЗП+1
// GENERATED/N2 L: +АРФА/ЗАПЗП=070622 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307062302200000
    emit_word(W_0393, f);
    // === SECTION: G66612 ===
    // --- WORD 0394 @ 066612 ---
// GENERATED/FROM-LST trakh.lst:805 N_GEN 0718 КОМАНДА 00 30 66466 G66612 ПБ
// G66466
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306646602200000
    emit_word(W_0394, f);
    // === SECTION: КВХАР0 ===
    // --- WORD 0395 @ 066613 ---
// GENERATED/FROM-LST trakh.lst:807 N_GEN 0719 КОМАНДА 15 044 0007 КВХАР0 УИИ
// М7(М15)
// GENERATED/FROM-LST trakh.lst:808 N_GEN 0720 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000702267037
    emit_word(W_0395, f);
    // --- WORD 0396 @ 066614 ---
// GENERATED/FROM-LST trakh.lst:809 N_GEN 0721 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:810 N_GEN 0722 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000310000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 066615 ---
// GENERATED/FROM-LST trakh.lst:811 N_GEN 0723 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:812 N_GEN 0724 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 066616 ---
// GENERATED/FROM-LST trakh.lst:813 N_GEN 0725 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:814 N_GEN 0726 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000107166706
    emit_word(W_0398, f);
    // --- WORD 0399 @ 066617 ---
// GENERATED/FROM-LST trakh.lst:815 N_GEN 0727 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:817 N_GEN 0729 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600070100000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 066620 ---
// GENERATED/FROM-LST trakh.lst:818 N_GEN 0730 КОМАНДА 13 000 1030 67030 ЗП
// D67030
// GENERATED/FROM-LST trakh.lst:819 N_GEN 0731 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103000360117
    emit_word(W_0400, f);
    // --- WORD 0401 @ 066621 ---
// GENERATED/FROM-LST trakh.lst:820 N_GEN 0732 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/FROM-LST trakh.lst:821 N_GEN 0733 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/N2 L: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047200400010
    emit_word(W_0401, f);
    // --- WORD 0402 @ 066622 ---
// GENERATED/FROM-LST trakh.lst:823 N_GEN 0734 КОМАНДА 17 31 67007 ПВ
// G67007(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077167007
    emit_word(W_0402, f);
    // === SECTION: G66623 ===
    // --- WORD 0403 @ 066623 ---
// GENERATED/FROM-LST trakh.lst:824 N_GEN 0735 КОМАНДА 13 26 00635 66635 G66623
// ПО G66635
// GENERATED/FROM-LST trakh.lst:825 N_GEN 0736 КОМАНДА 13 010 1030 67030 СЧ
// D67030
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660063554101030
    emit_word(W_0403, f);
    // --- WORD 0404 @ 066624 ---
// GENERATED/FROM-LST trakh.lst:826 N_GEN 0737 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST trakh.lst:827 N_GEN 0738 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/N2 L: +КОМАР/Е15П1=000456 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011045600360053
    emit_word(W_0404, f);
    // --- WORD 0405 @ 066625 ---
// GENERATED/FROM-LST trakh.lst:828 N_GEN 0739 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:829 N_GEN 0740 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102700420010
    emit_word(W_0405, f);
    // --- WORD 0406 @ 066626 ---
// GENERATED/FROM-LST trakh.lst:830 N_GEN 0741 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST trakh.lst:831 N_GEN 0742 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006454151027
    emit_word(W_0406, f);
    // --- WORD 0407 @ 066627 ---
// GENERATED/FROM-LST trakh.lst:832 N_GEN 0743 КОМАНДА 13 015 1121 67121 ИЛИ
// D67121
// GENERATED/FROM-LST trakh.lst:833 N_GEN 0744 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415112163166757
    emit_word(W_0407, f);
    // --- WORD 0408 @ 066630 ---
// GENERATED/FROM-LST trakh.lst:834 N_GEN 0745 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:835 N_GEN 0746 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103770000001
    emit_word(W_0408, f);
    // --- WORD 0409 @ 066631 ---
// GENERATED/FROM-LST trakh.lst:836 N_GEN 0747 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST trakh.lst:837 N_GEN 0748 КОМАНДА 07 23 0000 МОД
// ЗАДАЧИ-1(М7)
// GENERATED/N2 R: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7044001536300777
    emit_word(W_0409, f);
    // --- WORD 0410 @ 066632 ---
// GENERATED/FROM-LST trakh.lst:839 N_GEN 0749 КОМАНДА 00 065 0000  Э65   ТУСП-1
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000652222
    emit_word(W_0410, f);
    // --- WORD 0411 @ 066633 ---
// GENERATED/FROM-LST trakh.lst:840 N_GEN 0750 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST trakh.lst:841 N_GEN 0751 КОМАНДА 16 065 0000  Э65   (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001670650000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 066634 ---
// GENERATED/FROM-LST trakh.lst:842 N_GEN 0752 КОМАНДА 15 000 0002  ЗП    2(М15)
// GENERATED/FROM-LST trakh.lst:843 N_GEN 0753 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000267166777
    emit_word(W_0412, f);
    // --- WORD 0413 @ 066635 ---
// GENERATED/FROM-LST trakh.lst:845 N_GEN 0754 КОМАНДА 01 31 66722 G66635 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0413, f);
    // --- WORD 0414 @ 066636 ---
// GENERATED/FROM-LST trakh.lst:847 N_GEN 0756 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:848 N_GEN 0757 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 066637 ---
// GENERATED/FROM-LST trakh.lst:849 N_GEN 0758 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:850 N_GEN 0759 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0415, f);
    // --- WORD 0416 @ 066640 ---
// GENERATED/FROM-LST trakh.lst:851 N_GEN 0760 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0416, f);
    // === SECTION: СВХАР0 ===
    // --- WORD 0417 @ 066641 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 066642 ---
// GENERATED/FROM-LST trakh.lst:854 N_GEN 0762 КОМАНДА 00 30 0000 ПБ ВХАР0+1
// GENERATED/N2 L: +АРФА/ВХАР0=070000 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307000102200000
    emit_word(W_0418, f);
    // === SECTION: НВХАР0 ===
    // --- WORD 0419 @ 066643 ---
// GENERATED/FROM-LST trakh.lst:856 N_GEN 0763 КОМАНДА 00 30 66613 НВХАР0 ПБ
// КВХАР0
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306661302200000
    emit_word(W_0419, f);
    // === SECTION: G66644 ===
    // --- WORD 0420 @ 066644 ---
// GENERATED/FROM-LST trakh.lst:858 N_GEN 0764 КОМАНДА 15 044 0007 G66644 УИИ
// М7(М15)
// GENERATED/FROM-LST trakh.lst:861 N_GEN 0765 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000702267037
    emit_word(W_0420, f);
    // --- WORD 0421 @ 066645 ---
// GENERATED/FROM-LST trakh.lst:862 N_GEN 0766 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:863 N_GEN 0767 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000310000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 066646 ---
// GENERATED/FROM-LST trakh.lst:864 N_GEN 0768 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:865 N_GEN 0769 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 066647 ---
// GENERATED/FROM-LST trakh.lst:866 N_GEN 0770 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:867 N_GEN 0771 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000107166706
    emit_word(W_0423, f);
    // --- WORD 0424 @ 066650 ---
// GENERATED/FROM-LST trakh.lst:868 N_GEN 0772 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:870 N_GEN 0774 КОМАНДА 10 24 00100 УИА 64(М10)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600042400100
    emit_word(W_0424, f);
    // --- WORD 0425 @ 066651 ---
// GENERATED/FROM-LST trakh.lst:872 N_GEN 0775 КОМАНДА 17 31 67007 ПВ
// G67007(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077167007
    emit_word(W_0425, f);
    // --- WORD 0426 @ 066652 ---
// GENERATED/FROM-LST trakh.lst:873 N_GEN 0776 КОМАНДА 13 26 00656 66656 ПО
// G66656
// GENERATED/FROM-LST trakh.lst:874 N_GEN 0777 КОМАНДА 13 010 1122 67122 СЧ
// D67122
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660065654101122
    emit_word(W_0426, f);
    // --- WORD 0427 @ 066653 ---
// GENERATED/FROM-LST trakh.lst:876 N_GEN 0778 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0427, f);
    // --- WORD 0428 @ 066654 ---
// GENERATED/FROM-LST trakh.lst:877 N_GEN 0779 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:878 N_GEN 0780 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103770000001
    emit_word(W_0428, f);
    // --- WORD 0429 @ 066655 ---
// GENERATED/FROM-LST trakh.lst:880 N_GEN 0781 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0429, f);
    // --- WORD 0430 @ 066656 ---
// GENERATED/FROM-LST trakh.lst:882 N_GEN 0782 КОМАНДА 01 31 66722 G66656 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0430, f);
    // --- WORD 0431 @ 066657 ---
// GENERATED/FROM-LST trakh.lst:884 N_GEN 0784 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:885 N_GEN 0785 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 066660 ---
// GENERATED/FROM-LST trakh.lst:886 N_GEN 0786 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:887 N_GEN 0787 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0432, f);
    // --- WORD 0433 @ 066661 ---
// GENERATED/FROM-LST trakh.lst:888 N_GEN 0788 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0433, f);
    // === SECTION: D66662 ===
    // --- WORD 0434 @ 066662 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 066663 ---
// GENERATED/FROM-LST trakh.lst:891 N_GEN 0790 КОМАНДА 00 30 0000 ПБ ВХАР7+1
// GENERATED/N2 L: +АРФА/ВХАР7=070007 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307001002200000
    emit_word(W_0435, f);
    // === SECTION: G66664 ===
    // --- WORD 0436 @ 066664 ---
// GENERATED/FROM-LST trakh.lst:893 N_GEN 0791 КОМАНДА 00 30 66644 G66664 ПБ
// G66644
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306664402200000
    emit_word(W_0436, f);
    // === SECTION: G66665 ===
    // --- WORD 0437 @ 066665 ---
// GENERATED/FROM-LST trakh.lst:895 N_GEN 0792 КОМАНДА 15 044 0007 G66665 УИИ
// М7(М15)
// GENERATED/FROM-LST trakh.lst:896 N_GEN 0793 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000702267037
    emit_word(W_0437, f);
    // --- WORD 0438 @ 066666 ---
// GENERATED/FROM-LST trakh.lst:897 N_GEN 0794 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:898 N_GEN 0795 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000310000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 066667 ---
// GENERATED/FROM-LST trakh.lst:899 N_GEN 0796 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:900 N_GEN 0797 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 066670 ---
// GENERATED/FROM-LST trakh.lst:901 N_GEN 0798 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:902 N_GEN 0799 КОМАНДА 01 31 66706 ПВ G66706(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000107166706
    emit_word(W_0440, f);
    // --- WORD 0441 @ 066671 ---
// GENERATED/FROM-LST trakh.lst:903 N_GEN 0800 КОМАНДА 13 24 66000 УИА ТРАХ(М13)
// GENERATED/FROM-LST trakh.lst:905 N_GEN 0802 КОМАНДА 10 24 00101 УИА
// ’101’(М10)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5646600042400101
    emit_word(W_0441, f);
    // --- WORD 0442 @ 066672 ---
// GENERATED/FROM-LST trakh.lst:907 N_GEN 0803 КОМАНДА 17 31 67007 ПВ
// G67007(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077167007
    emit_word(W_0442, f);
    // --- WORD 0443 @ 066673 ---
// GENERATED/FROM-LST trakh.lst:908 N_GEN 0804 КОМАНДА 13 26 00677 66677 ПО
// G66677
// GENERATED/FROM-LST trakh.lst:909 N_GEN 0805 КОМАНДА 13 010 1123 67123 СЧ
// D67123
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660067754101123
    emit_word(W_0443, f);
    // --- WORD 0444 @ 066674 ---
// GENERATED/FROM-LST trakh.lst:911 N_GEN 0806 КОМАНДА 14 31 66757 ПВ
// G66757(М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063166757
    emit_word(W_0444, f);
    // --- WORD 0445 @ 066675 ---
// GENERATED/FROM-LST trakh.lst:912 N_GEN 0807 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:913 N_GEN 0808 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103770000001
    emit_word(W_0445, f);
    // --- WORD 0446 @ 066676 ---
// GENERATED/FROM-LST trakh.lst:915 N_GEN 0809 КОМАНДА 15 31 66777 ПВ
// G66777(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166777
    emit_word(W_0446, f);
    // --- WORD 0447 @ 066677 ---
// GENERATED/FROM-LST trakh.lst:917 N_GEN 0810 КОМАНДА 01 31 66722 G66677 ПВ
// G66722(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000007166722
    emit_word(W_0447, f);
    // --- WORD 0448 @ 066700 ---
// GENERATED/FROM-LST trakh.lst:919 N_GEN 0812 КОМАНДА 00 22 67040  МОДА  D67040
// GENERATED/FROM-LST trakh.lst:920 N_GEN 0813 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704000100000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 066701 ---
// GENERATED/FROM-LST trakh.lst:921 N_GEN 0814 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST trakh.lst:922 N_GEN 0815 КОМАНДА 00 22 67037  МОДА  D67037
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002267037
    emit_word(W_0449, f);
    // --- WORD 0450 @ 066702 ---
// GENERATED/FROM-LST trakh.lst:923 N_GEN 0816 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0450, f);
    // === SECTION: D66703 ===
    // --- WORD 0451 @ 066703 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 066704 ---
// GENERATED/FROM-LST trakh.lst:928 N_GEN 0818 КОМАНДА 00 30 0000 ПБ ВХАР8+1
// GENERATED/N2 L: +АРФА/ВХАР8=070010 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0307001102200000
    emit_word(W_0452, f);
    // === SECTION: G66705 ===
    // --- WORD 0453 @ 066705 ---
// GENERATED/FROM-LST trakh.lst:930 N_GEN 0819 КОМАНДА 00 30 66665 G66705 ПБ
// G66665
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0306666502200000
    emit_word(W_0453, f);
    // === SECTION: G66706 ===
    // --- WORD 0454 @ 066706 ---
// GENERATED/FROM-LST trakh.lst:932 N_GEN 0820 КОМАНДА 00 22 67042 G66706 МОДА
// D67042
// GENERATED/FROM-LST trakh.lst:933 N_GEN 0821 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226704200000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 066707 ---
// GENERATED/FROM-LST trakh.lst:934 N_GEN 0822 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trakh.lst:935 N_GEN 0823 КОМАНДА 00 22 67027  МОДА  D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000102267027
    emit_word(W_0455, f);
    // --- WORD 0456 @ 066710 ---
// GENERATED/FROM-LST trakh.lst:936 N_GEN 0824 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:937 N_GEN 0825 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000420017
    emit_word(W_0456, f);
    // --- WORD 0457 @ 066711 ---
// GENERATED/FROM-LST trakh.lst:938 N_GEN 0826 КОМАНДА 00 22 67060  МОДА  D67060
// GENERATED/FROM-LST trakh.lst:939 N_GEN 0827 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226706000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 066712 ---
// GENERATED/FROM-LST trakh.lst:940 N_GEN 0828 КОМАНДА 01 24 77764 УИА -12(М1)
// GENERATED/FROM-LST trakh.lst:941 N_GEN 0829 КОМАНДА 17 24 67043 УИА
// D67043(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647776476467043
    emit_word(W_0458, f);
    // --- WORD 0459 @ 066713 ---
// GENERATED/FROM-LST trakh.lst:942 N_GEN 0830 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000202200000
    emit_word(W_0459, f);
    // === SECTION: G66714 ===
    // --- WORD 0460 @ 066714 ---
// GENERATED/FROM-LST trakh.lst:944 N_GEN 0831 КОМАНДА 01 043 0017 G66714 СЧИМ
// М17(М1)
// GENERATED/FROM-LST trakh.lst:945 N_GEN 0832 КОМАНДА 01 37 66714 ЦИКЛ
// G66714(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0443001707766714
    emit_word(W_0460, f);
    // --- WORD 0461 @ 066715 ---
// GENERATED/FROM-LST trakh.lst:947 N_GEN 0833 КОМАНДА 00 053 0013  Э53   ’13’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530013
    emit_word(W_0461, f);
    // --- WORD 0462 @ 066716 ---
// GENERATED/FROM-LST trakh.lst:948 N_GEN 0834 КОМАНДА 00 23 67042  МОД   D67042
// GENERATED/FROM-LST trakh.lst:949 N_GEN 0835 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236704206400000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 066717 ---
// GENERATED/FROM-LST trakh.lst:950 N_GEN 0836 КОМАНДА 00 23 67057  МОД   D67057
// GENERATED/FROM-LST trakh.lst:951 N_GEN 0837 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236705772400000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 066720 ---
// GENERATED/FROM-LST trakh.lst:952 N_GEN 0838 КОМАНДА 00 23 67060  МОД   D67060
// GENERATED/FROM-LST trakh.lst:953 N_GEN 0839 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236706076400000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 066721 ---
// GENERATED/FROM-LST trakh.lst:954 N_GEN 0840 КОМАНДА 00 23 67027  МОД   D67027
// GENERATED/FROM-LST trakh.lst:955 N_GEN 0841 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236702703000000
    emit_word(W_0465, f);
    // === SECTION: G66722 ===
    // --- WORD 0466 @ 066722 ---
// GENERATED/FROM-LST trakh.lst:956 N_GEN 0842 КОМАНДА 00 042 0001 G66722 СЧИ М1
// GENERATED/FROM-LST trakh.lst:957 N_GEN 0843 КОМАНДА 00 22 67027  МОДА  D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000102267027
    emit_word(W_0466, f);
    // --- WORD 0467 @ 066723 ---
// GENERATED/FROM-LST trakh.lst:958 N_GEN 0844 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:959 N_GEN 0845 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000530014
    emit_word(W_0467, f);
    // --- WORD 0468 @ 066724 ---
// GENERATED/FROM-LST trakh.lst:960 N_GEN 0846 КОМАНДА 17 24 67057 УИА
// D67057(М17)
// GENERATED/FROM-LST trakh.lst:961 N_GEN 0847 КОМАНДА 01 24 00015  УИА   13(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7646705706400015
    emit_word(W_0468, f);
    // --- WORD 0469 @ 066725 ---
// GENERATED/FROM-LST trakh.lst:962 N_GEN 0848 КОМАНДА 00 22 67057  МОДА  D67057
// GENERATED/FROM-LST trakh.lst:963 N_GEN 0849 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226705700100000
    emit_word(W_0469, f);
    // === SECTION: G66726 ===
    // --- WORD 0470 @ 066726 ---
// GENERATED/FROM-LST trakh.lst:964 N_GEN 0850 КОМАНДА 01 041 0001 G66726 УИМ
// М1(М1)
// GENERATED/FROM-LST trakh.lst:965 N_GEN 0851 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0441000106577777
    emit_word(W_0470, f);
    // --- WORD 0471 @ 066727 ---
// GENERATED/FROM-LST trakh.lst:966 N_GEN 0852 КОМАНДА 01 35 66726 ПИНО
// G66726(М1)
// GENERATED/FROM-LST trakh.lst:967 N_GEN 0853 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0756672600400001
    emit_word(W_0471, f);
    // --- WORD 0472 @ 066730 ---
// GENERATED/FROM-LST trakh.lst:968 N_GEN 0854 КОМАНДА 00 23 67060  МОД   D67060
// GENERATED/FROM-LST trakh.lst:969 N_GEN 0855 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236706076400000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 066731 ---
// GENERATED/FROM-LST trakh.lst:970 N_GEN 0856 КОМАНДА 00 23 67027  МОД   D67027
// GENERATED/FROM-LST trakh.lst:971 N_GEN 0857 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0236702703000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 066732 ---
// GENERATED/FROM-LST trakh.lst:974 N_GEN 0859 КОМАНДА 00 065 0000 G66732 Э65
// ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000000651345
    emit_word(W_0474, f);
    // --- WORD 0475 @ 066733 ---
// GENERATED/FROM-LST trakh.lst:975 N_GEN 0860 КОМАНДА 00 036 0111  СДА   64+9
// GENERATED/FROM-LST trakh.lst:976 N_GEN 0861 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011100360075
    emit_word(W_0475, f);
    // --- WORD 0476 @ 066734 ---
// GENERATED/FROM-LST trakh.lst:977 N_GEN 0862 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:978 N_GEN 0863 КОМАНДА 00 065 0000  Э65   ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400102700650221
    emit_word(W_0476, f);
    // --- WORD 0477 @ 066735 ---
// GENERATED/FROM-LST trakh.lst:979 N_GEN 0864 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST trakh.lst:980 N_GEN 0865 КОМАНДА 00 020 0000  СБР   МАСДАТ
// GENERATED/N2 R: +КОМАР/МАСДАТ=000420 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001600200420
    emit_word(W_0477, f);
    // --- WORD 0478 @ 066736 ---
// GENERATED/FROM-LST trakh.lst:981 N_GEN 0866 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST trakh.lst:982 N_GEN 0867 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012054151027
    emit_word(W_0478, f);
    // --- WORD 0479 @ 066737 ---
// GENERATED/FROM-LST trakh.lst:983 N_GEN 0868 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:984 N_GEN 0869 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102700420016
    emit_word(W_0479, f);
    // --- WORD 0480 @ 066740 ---
// GENERATED/FROM-LST trakh.lst:985 N_GEN 0870 КОМАНДА 00 011 0000  И     В7
// GENERATED/FROM-LST trakh.lst:986 N_GEN 0871 КОМАНДА 13 015 1027 67027 ИЛИ
// D67027
// GENERATED/N2 L: +КОМАР/В7=000500 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011050054151027
    emit_word(W_0480, f);
    // --- WORD 0481 @ 066741 ---
// GENERATED/FROM-LST trakh.lst:987 N_GEN 0872 КОМАНДА 13 015 1105 67105 ИЛИ
// D67105
// GENERATED/FROM-LST trakh.lst:988 N_GEN 0873 КОМАНДА 00 22 60000 МОДА ’60000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5415110502260000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 066742 ---
// GENERATED/FROM-LST trakh.lst:991 N_GEN 0874 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST trakh.lst:992 N_GEN 0875 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000077000000
    emit_word(W_0482, f);
    // === SECTION: G66743 ===
    // --- WORD 0483 @ 066743 ---
// GENERATED/FROM-LST trakh.lst:993 N_GEN 0876 КОМАНДА 13 010 1033 67033 G66743
// СЧ D67033
// GENERATED/FROM-LST trakh.lst:994 N_GEN 0877 КОМАНДА 13 012 1035 67035 НТЖ
// D67035
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103354121035
    emit_word(W_0483, f);
    // --- WORD 0484 @ 066744 ---
// GENERATED/FROM-LST trakh.lst:995 N_GEN 0878 КОМАНДА 13 26 00756 66756 ПО
// G66756
// GENERATED/FROM-LST trakh.lst:996 N_GEN 0879 КОМАНДА 13 010 1033 67033 СЧ
// D67033
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660075654101033
    emit_word(W_0484, f);
    // --- WORD 0485 @ 066745 ---
// GENERATED/FROM-LST trakh.lst:997 N_GEN 0880 КОМАНДА 00 013 0000  СЛЦ   Е33
// GENERATED/N2 L: +КОМАР/Е33=000334 +extra 30000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013033402200000
    emit_word(W_0485, f);
    // === SECTION: G66746 ===
    // --- WORD 0486 @ 066746 ---
// GENERATED/FROM-LST trakh.lst:999 N_GEN 0881 КОМАНДА 13 000 1033 67033 G66746
// ЗП D67033
// GENERATED/FROM-LST trakh.lst:1000 N_GEN 0882 КОМАНДА 00 021 0000 РЗБ МАСКАЗ
// GENERATED/N2 R: +КОМАР/МАСКАЗ=000606 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400103300210606
    emit_word(W_0486, f);
    // --- WORD 0487 @ 066747 ---
// GENERATED/FROM-LST trakh.lst:1001 N_GEN 0883 КОМАНДА 13 015 0024 66024 ИЛИ
// D66024
// GENERATED/FROM-LST trakh.lst:1002 N_GEN 0884 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 R: +КОМАР/Е40=000325 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5415002400120325
    emit_word(W_0487, f);
    // --- WORD 0488 @ 066750 ---
// GENERATED/FROM-LST trakh.lst:1003 N_GEN 0885 КОМАНДА 13 000 1036 67036 ЗП
// D67036
// GENERATED/FROM-LST trakh.lst:1004 N_GEN 0886 КОМАНДА 16 24 76002 УИА
// ’76002’(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103672476002
    emit_word(W_0488, f);
    // --- WORD 0489 @ 066751 ---
// GENERATED/FROM-LST trakh.lst:1005 N_GEN 0887 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0489, f);
    // === SECTION: G66752 ===
    // --- WORD 0490 @ 066752 ---
// GENERATED/FROM-LST trakh.lst:1007 N_GEN 0888 КОМАНДА 00 22 60001 G66752 МОДА
// ’60001’
// GENERATED/FROM-LST trakh.lst:1008 N_GEN 0889 КОМАНДА 16 000 1776 ЗП
// ’1776’(М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0226000170001776
    emit_word(W_0490, f);
    // --- WORD 0491 @ 066753 ---
// GENERATED/FROM-LST trakh.lst:1009 N_GEN 0890 КОМАНДА 16 37 66752 ЦИКЛ
// G66752(М16)
// GENERATED/FROM-LST trakh.lst:1010 N_GEN 0891 КОМАНДА 17 31 66732 ПВ
// G66732(М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7376675277166732
    emit_word(W_0491, f);
    // === SECTION: G66754 ===
    // --- WORD 0492 @ 066754 ---
// GENERATED/FROM-LST trakh.lst:1011 N_GEN 0892 КОМАНДА 16 24 60001 G66754 УИА
// ’60001’(М16)
// GENERATED/FROM-LST trakh.lst:1012 N_GEN 0893 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7246000100420016
    emit_word(W_0492, f);
    // --- WORD 0493 @ 066755 ---
// GENERATED/FROM-LST trakh.lst:1013 N_GEN 0894 КОМАНДА 13 000 1041 67041 ЗП
// D67041
// GENERATED/FROM-LST trakh.lst:1014 N_GEN 0895 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400104167000000
    emit_word(W_0493, f);
    // === SECTION: G66756 ===
    // --- WORD 0494 @ 066756 ---
// GENERATED/FROM-LST trakh.lst:1015 N_GEN 0896 КОМАНДА 13 010 1034 67034 G66756
// СЧ D67034
// GENERATED/FROM-LST trakh.lst:1016 N_GEN 0897 КОМАНДА 13 30 00746 66746 ПБ
// G66746
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103457000746
    emit_word(W_0494, f);
    // === SECTION: G66757 ===
    // --- WORD 0495 @ 066757 ---
// GENERATED/FROM-LST trakh.lst:1017 N_GEN 0898 КОМАНДА 13 000 1031 67031 G66757
// ЗП D67031
// GENERATED/FROM-LST trakh.lst:1018 N_GEN 0899 КОМАНДА 13 23 01050 67050 МОД
// D67050
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400103156301050
    emit_word(W_0495, f);
    // --- WORD 0496 @ 066760 ---
// GENERATED/FROM-LST trakh.lst:1019 N_GEN 0900 КОМАНДА 00 010 0000 СЧ ЗАДАЧИ-1
// GENERATED/FROM-LST trakh.lst:1020 N_GEN 0901 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010077700110472
    emit_word(W_0496, f);
    // --- WORD 0497 @ 066761 ---
// GENERATED/FROM-LST trakh.lst:1021 N_GEN 0902 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST trakh.lst:1022 N_GEN 0903 КОМАНДА 13 015 1031 67031 ИЛИ
// D67031
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003454151031
    emit_word(W_0497, f);
    // === SECTION: G66762 ===
    // --- WORD 0498 @ 066762 ---
// GENERATED/FROM-LST trakh.lst:1023 N_GEN 0904 КОМАНДА 13 000 1031 67031 G66762
// ЗП D67031
// GENERATED/FROM-LST trakh.lst:1024 N_GEN 0905 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400103100110465
    emit_word(W_0498, f);
    // --- WORD 0499 @ 066763 ---
// GENERATED/FROM-LST trakh.lst:1025 N_GEN 0906 КОМАНДА 13 013 1041 67041 СЛЦ
// D67041
// GENERATED/FROM-LST trakh.lst:1026 N_GEN 0907 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5413104154001027
    emit_word(W_0499, f);
    // --- WORD 0500 @ 066764 ---
// GENERATED/FROM-LST trakh.lst:1027 N_GEN 0908 КОМАНДА 13 012 1041 67041 НТЖ
// D67041
// GENERATED/FROM-LST trakh.lst:1028 N_GEN 0909 КОМАНДА 00 011 0000 И Е15П11
// GENERATED/N2 R: +КОМАР/Е15П11=000457 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5412104100110457
    emit_word(W_0500, f);
    // --- WORD 0501 @ 066765 ---
// GENERATED/FROM-LST trakh.lst:1029 N_GEN 0910 КОМАНДА 13 26 00774 66774 ПО
// G66774
// GENERATED/FROM-LST trakh.lst:1030 N_GEN 0911 КОМАНДА 13 010 1027 67027 СЧ
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660077454101027
    emit_word(W_0501, f);
    // --- WORD 0502 @ 066766 ---
// GENERATED/FROM-LST trakh.lst:1031 N_GEN 0912 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST trakh.lst:1032 N_GEN 0913 КОМАНДА 13 26 00774 66774 ПО
// G66774
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046556600774
    emit_word(W_0502, f);
    // --- WORD 0503 @ 066767 ---
// GENERATED/FROM-LST trakh.lst:1033 N_GEN 0914 КОМАНДА 13 010 1041 67041 СЧ
// D67041
// GENERATED/FROM-LST trakh.lst:1034 N_GEN 0915 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410104100110465
    emit_word(W_0503, f);
    // --- WORD 0504 @ 066770 ---
// GENERATED/FROM-LST trakh.lst:1035 N_GEN 0916 КОМАНДА 00 006 0000  ВЧОБ  Е11
// GENERATED/FROM-LST trakh.lst:1036 N_GEN 0917 КОМАНДА 00 015 0000 ИЛИ Е48П43
// GENERATED/N2 L: +КОМАР/Е11=000362 +extra 60000
// GENERATED/N2 R: +КОМАР/Е48П43=000406 +extra 50000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006036200150406
    emit_word(W_0504, f);
    // --- WORD 0505 @ 066771 ---
// GENERATED/FROM-LST trakh.lst:1037 N_GEN 0918 КОМАНДА 13 23 01041 67041 МОД
// D67041
// GENERATED/FROM-LST trakh.lst:1038 N_GEN 0919 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630104100000000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 066772 ---
// GENERATED/FROM-LST trakh.lst:1040 N_GEN 0920 КОМАНДА 13 070 1036 67036 Э70
// D67036
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054701036
    emit_word(W_0506, f);
    // --- WORD 0507 @ 066773 ---
// GENERATED/FROM-LST trakh.lst:1042 N_GEN 0921 КОМАНДА 15 31 66743 ПВ
// G66743(М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067166743
    emit_word(W_0507, f);
    // === SECTION: G66774 ===
    // --- WORD 0508 @ 066774 ---
// GENERATED/FROM-LST trakh.lst:1043 N_GEN 0922 КОМАНДА 13 23 01041 67041 G66774
// МОД D67041
// GENERATED/FROM-LST trakh.lst:1044 N_GEN 0923 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630104172400000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 066775 ---
// GENERATED/FROM-LST trakh.lst:1045 N_GEN 0924 КОМАНДА 13 010 1031 67031 СЧ
// D67031
// GENERATED/FROM-LST trakh.lst:1046 N_GEN 0925 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103170000000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 066776 ---
// GENERATED/FROM-LST trakh.lst:1047 N_GEN 0926 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 066777 ---
// GENERATED/FROM-LST trakh.lst:1050 N_GEN 0927 КОМАНДА 13 070 1036 67036 G66777
// Э70 D67036
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000054701036
    emit_word(W_0511, f);
    // --- WORD 0512 @ 067000 ---
// GENERATED/FROM-LST trakh.lst:1051 N_GEN 0928 КОМАНДА 13 23 01041 67041 МОД
// D67041
// GENERATED/FROM-LST trakh.lst:1052 N_GEN 0929 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630104172400000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 067001 ---
// GENERATED/FROM-LST trakh.lst:1053 N_GEN 0930 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST trakh.lst:1056 N_GEN 0931 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110465
    emit_word(W_0513, f);
    // --- WORD 0514 @ 067002 ---
// GENERATED/FROM-LST trakh.lst:1057 N_GEN 0932 КОМАНДА 13 000 1027 67027 ЗП
// D67027
// GENERATED/FROM-LST trakh.lst:1058 N_GEN 0933 КОМАНДА 13 23 01027 67027 МОД
// D67027
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102756301027
    emit_word(W_0514, f);
    // --- WORD 0515 @ 067003 ---
// GENERATED/FROM-LST trakh.lst:1059 N_GEN 0934 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST trakh.lst:1060 N_GEN 0935 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000000420016
    emit_word(W_0515, f);
    // --- WORD 0516 @ 067004 ---
// GENERATED/FROM-LST trakh.lst:1061 N_GEN 0936 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST trakh.lst:1062 N_GEN 0937 КОМАНДА 13 26 00743 66743 ПО
// G66743
// GENERATED/N2 L: +КОМАР/Е10П1=000465 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046556600743
    emit_word(W_0516, f);
    // --- WORD 0517 @ 067005 ---
// GENERATED/FROM-LST trakh.lst:1063 N_GEN 0938 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST trakh.lst:1064 N_GEN 0939 КОМАНДА 13 000 1041 67041 ЗП
// D67041
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001654001041
    emit_word(W_0517, f);
    // --- WORD 0518 @ 067006 ---
// GENERATED/FROM-LST trakh.lst:1065 N_GEN 0940 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0518, f);
    // === SECTION: G67007 ===
    // --- WORD 0519 @ 067007 ---
// GENERATED/FROM-LST trakh.lst:1067 N_GEN 0941 КОМАНДА 15 044 0007 G67007 УИИ
// М7(М15)
// GENERATED/FROM-LST trakh.lst:1068 N_GEN 0942 КОМАНДА 13 010 0003 66003 СЧ
// D66003
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000754100003
    emit_word(W_0519, f);
    // --- WORD 0520 @ 067010 ---
// GENERATED/FROM-LST trakh.lst:1069 N_GEN 0943 КОМАНДА 07 011 0000 И Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:1070 N_GEN 0944 КОМАНДА 17 27 00000  ПЕ    (М17)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411031476700000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 067011 ---
// GENERATED/FROM-LST trakh.lst:1071 N_GEN 0945 КОМАНДА 07 010 0000 СЧ
// ЗАДАЧИ-1(М7)
// GENERATED/FROM-LST trakh.lst:1072 N_GEN 0946 КОМАНДА 00 011 0000  И     Е6П1
// GENERATED/N2 L: +КОМАР/ЗАДАЧИ=001000 -literal 00001 +extra 00000
// GENERATED/N2 R: +КОМАР/Е6П1=000472 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410077700110472
    emit_word(W_0521, f);
    // --- WORD 0522 @ 067012 ---
// GENERATED/FROM-LST trakh.lst:1073 N_GEN 0947 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST trakh.lst:1074 N_GEN 0948 КОМАНДА 00 010 0000  СЧ    Е48
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500100315
    emit_word(W_0522, f);
    // --- WORD 0523 @ 067013 ---
// GENERATED/FROM-LST trakh.lst:1075 N_GEN 0949 КОМАНДА 15 036 0077 СДА
// 64-1(М15)
// GENERATED/FROM-LST trakh.lst:1076 N_GEN 0950 КОМАНДА 13 011 0004 66004 И
// D66004
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436007754110004
    emit_word(W_0523, f);
    // --- WORD 0524 @ 067014 ---
// GENERATED/FROM-LST trakh.lst:1077 N_GEN 0951 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST trakh.lst:1078 N_GEN 0952 КОМАНДА 13 010 0005 66005 СЧ
// D66005
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000054100005
    emit_word(W_0524, f);
    // --- WORD 0525 @ 067015 ---
// GENERATED/FROM-LST trakh.lst:1079 N_GEN 0953 КОМАНДА 10 011 0000 И
// Е48-32(М10)
// GENERATED/FROM-LST trakh.lst:1080 N_GEN 0954 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00040 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4011025576600000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 067016 ---
// GENERATED/FROM-LST trakh.lst:1081 N_GEN 0955 КОМАНДА 00+01200063 НТЖ
// Е48-32+51
// GENERATED/FROM-LST trakh.lst:1082 N_GEN 0956 КОМАНДА 13 27 01025 67025 ПЕ
// G67025
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00040 +extra 20000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012034056701025
    emit_word(W_0526, f);
    // --- WORD 0527 @ 067017 ---
// GENERATED/FROM-LST trakh.lst:1083 N_GEN 0957 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:1084 N_GEN 0958 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410103700360152
    emit_word(W_0527, f);
    // --- WORD 0528 @ 067020 ---
// GENERATED/FROM-LST trakh.lst:1085 N_GEN 0959 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST trakh.lst:1086 N_GEN 0960 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +КОМАР/Е5П1=000473 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011047300400016
    emit_word(W_0528, f);
    // --- WORD 0529 @ 067021 ---
// GENERATED/FROM-LST trakh.lst:1087 N_GEN 0961 КОМАНДА 13 010 1037 67037 СЧ
// D67037
// GENERATED/FROM-LST trakh.lst:1088 N_GEN 0962 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410103700110315
    emit_word(W_0529, f);
    // --- WORD 0530 @ 067022 ---
// GENERATED/FROM-LST trakh.lst:1089 N_GEN 0963 КОМАНДА 13 26 01023 67023 ПО
// G67023
// GENERATED/FROM-LST trakh.lst:1090 N_GEN 0964 КОМАНДА 00 22 00001  МОДА  1
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660102302200001
    emit_word(W_0530, f);
    // === SECTION: G67023 ===
    // --- WORD 0531 @ 067023 ---
// GENERATED/FROM-LST trakh.lst:1091 N_GEN 0965 КОМАНДА 13 010 0006 G67023 СЧ
// 6(М13)
// GENERATED/FROM-LST trakh.lst:1092 N_GEN 0966 КОМАНДА 16 011 0000 И Е48(М16)
// GENERATED/N2 R: +КОМАР/Е48=000315 +extra 10000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410000670110315
    emit_word(W_0531, f);
    // --- WORD 0532 @ 067024 ---
// GENERATED/FROM-LST trakh.lst:1093 N_GEN 0967 КОМАНДА 17 26 00000  ПО    (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660000002200000
    emit_word(W_0532, f);
    // === SECTION: G67025 ===
    // --- WORD 0533 @ 067025 ---
// GENERATED/FROM-LST trakh.lst:1095 N_GEN 0968 КОМАНДА 07 010 0000 G67025 СЧ
// Е48-1(М7)
// GENERATED/FROM-LST trakh.lst:1096 N_GEN 0969 КОМАНДА 13 015 0022 66022 ИЛИ
// D66022
// GENERATED/N2 L: +КОМАР/Е48=000315 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410031454150022
    emit_word(W_0533, f);
    // --- WORD 0534 @ 067026 ---
// GENERATED/FROM-LST trakh.lst:1097 N_GEN 0970 КОМАНДА 13 000 0022 66022 ЗП
// D66022
// GENERATED/FROM-LST trakh.lst:1098 N_GEN 0971 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400002277000000
    emit_word(W_0534, f);
    // === SECTION: D67027 ===
    // --- WORD 0535 @ 067027 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0535, f);
    // === SECTION: D67030 ===
    // --- WORD 0536 @ 067030 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0536, f);
    // === SECTION: D67031 ===
    // --- WORD 0537 @ 067031 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 067032 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0538, f);
    // === SECTION: D67033 ===
    // --- WORD 0539 @ 067033 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0539, f);
    // === SECTION: D67034 ===
    // --- WORD 0540 @ 067034 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0540, f);
    // === SECTION: D67035 ===
    // --- WORD 0541 @ 067035 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0541, f);
    // === SECTION: D67036 ===
    // --- WORD 0542 @ 067036 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0542, f);
    // === SECTION: D67037 ===
    // --- WORD 0543 @ 067037 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0543, f);
    // === SECTION: D67040 ===
    // --- WORD 0544 @ 067040 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0544, f);
    // === SECTION: D67041 ===
    // --- WORD 0545 @ 067041 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0545, f);
    // === SECTION: D67042 ===
    // --- WORD 0546 @ 067042 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0546, f);
    // === SECTION: D67043 ===
    // --- WORD 0547 @ 067043 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0547, f);
    // === SECTION: D67044 ===
    // --- WORD 0548 @ 067044 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 067045 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 067046 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 067047 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0551, f);
    // === SECTION: D67050 ===
    // --- WORD 0552 @ 067050 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 067051 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 067052 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 067053 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 067054 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0556, f);
    // --- WORD 0557 @ 067055 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0557, f);
    // === SECTION: D67056 ===
    // --- WORD 0558 @ 067056 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0558, f);
    // === SECTION: D67057 ===
    // --- WORD 0559 @ 067057 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0559, f);
    // === SECTION: D67060 ===
    // --- WORD 0560 @ 067060 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 067061 ---
// GENERATED/FROM-LST trakh.lst:1116 N_GEN 0989 КОМАНДА 1322241700 007442 КОНД
// П’НЕ 0 В’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241700007442
    emit_word(W_0561, f);
    // === SECTION: D67062 ===
    // --- WORD 0562 @ 067062 ---
// GENERATED/FROM-LST trakh.lst:1117 N_GEN 0990 КОМАНДА 2100744710 027416 D67062
// КОНД П’L ЗАП.’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2100744710027416
    emit_word(W_0562, f);
    // --- WORD 0563 @ 067063 ---
// GENERATED/FROM-LST trakh.lst:1118 N_GEN 0991 КОМАНДА 1242705303 426463 КОНД
// П’КОЛ.НУ’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705303426463
    emit_word(W_0563, f);
    // --- WORD 0564 @ 067064 ---
// GENERATED/FROM-LST trakh.lst:1121 N_GEN 0992 КОМАНДА 1243105313 025417 КОНД
// П’КТЛМЛ ’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243105313025417
    emit_word(W_0564, f);
    // --- WORD 0565 @ 067065 ---
// GENERATED/FROM-LST trakh.lst:1122 N_GEN 0993 КОМАНДА 0042506212 626053 КОНД
// П’2КТЛМЛ’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042506212626053
    emit_word(W_0565, f);
    // --- WORD 0566 @ 067066 ---
// GENERATED/FROM-LST trakh.lst:1123 N_GEN 0994 КОМАНДА 1322241714 420064 КОНД
// П’НЕ ТАФ’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241714420064
    emit_word(W_0566, f);
    // === SECTION: D67067 ===
    // --- WORD 0567 @ 067067 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 067070 ---
// GENERATED/FROM-LST trakh.lst:1125 N_GEN 0996 КОМАНДА 7777777777 777777 КОНД
// В’7777777777777777’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0568, f);
    // === SECTION: D67071 ===
    // --- WORD 0569 @ 067071 ---
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0569, f);
    // === SECTION: D67072 ===
    // --- WORD 0570 @ 067072 ---
// GENERATED/FROM-LST trakh.lst:1127 N_GEN 0998 КОМАНДА 00 00 67067 D67072 КОНК
// А(D67067)
// GENERATED/FROM-LST trakh.lst:1128 N_GEN 0999 КОМАНДА 00 00 67071 КОНК
// А(D67071)
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006706700067071
    emit_word(W_0570, f);
    // --- WORD 0571 @ 067073 ---
// GENERATED/FROM-LST trakh.lst:1129 N_GEN 1000 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 067074 ---
// GENERATED/FROM-LST trakh.lst:1130 N_GEN 1001 КОМАНДА 1010000544 000000 КОНД
// В’1010000544000000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1010000544000000
    emit_word(W_0572, f);
    // === SECTION: D67075 ===
    // --- WORD 0573 @ 067075 ---
// GENERATED/FROM-LST trakh.lst:1131 N_GEN 1002 КОМАНДА 00 00 0000 D67075 ДК
// ’0’,АКТЛМЛ
// GENERATED/FROM-LST trakh.lst:1132 N_GEN 1003 КОМАНДА 00-00 00001 ДК
// ’0’,АКТЛМЛ+ЧКАНАЛ-1
// GENERATED/N2 L: +КОМАР/АКТЛМЛ=004006 +extra 00000
// GENERATED/N2 R: +КОМАР/АКТЛМЛ=004006 +КОМАР/ЧКАНАЛ=000063 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000400600004070
    emit_word(W_0573, f);
    // --- WORD 0574 @ 067076 ---
// GENERATED/FROM-LST trakh.lst:1133 N_GEN 1004 КОМАНДА 1024000544 070011 КОНД
// В’1024000544070011’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1024000544070011
    emit_word(W_0574, f);
    // === SECTION: D67077 ===
    // --- WORD 0575 @ 067077 ---
// GENERATED/FROM-LST trakh.lst:1134 N_GEN 1005 КОМАНДА 00 00 0000 D67077 ДК
// ’0’,АТАФ
// GENERATED/FROM-LST trakh.lst:1135 N_GEN 1006 КОМАНДА 00 00 0000 ДК ’0’,КОНТАФ
// GENERATED/N2 L: +КОМАР/АТАФ=004237 +extra 00000
// GENERATED/N2 R: +КОМАР/КОНТАФ=005776 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000423700005776
    emit_word(W_0575, f);
    // --- WORD 0576 @ 067100 ---
// GENERATED/FROM-LST trakh.lst:1136 N_GEN 1007 КОМАНДА 1002002050 320017 КОНД
// В’1002002050320017’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002002050320017
    emit_word(W_0576, f);
    // === SECTION: D67101 ===
    // --- WORD 0577 @ 067101 ---
// GENERATED/FROM-LST trakh.lst:1137 N_GEN 1008 КОМАНДА 0000000000 000032 D67101
// КОНД В’0000000000000032’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000032
    emit_word(W_0577, f);
    // === SECTION: D67102 ===
    // --- WORD 0578 @ 067102 ---
// GENERATED/FROM-LST trakh.lst:1138 N_GEN 1009 КОМАНДА 0000777777 600000 D67102
// КОНД В’0000777777600000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777777600000
    emit_word(W_0578, f);
    // === SECTION: D67103 ===
    // --- WORD 0579 @ 067103 ---
// GENERATED/FROM-LST trakh.lst:1139 N_GEN 1010 КОМАНДА 0200000000 000001 D67103
// КОНД П’800001’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200000000000001
    emit_word(W_0579, f);
    // === SECTION: D67104 ===
    // --- WORD 0580 @ 067104 ---
// GENERATED/FROM-LST trakh.lst:1140 N_GEN 1011 КОМАНДА 1000000200 000000 D67104
// КОНД П’А02000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000000200000000
    emit_word(W_0580, f);
    // === SECTION: D67105 ===
    // --- WORD 0581 @ 067105 ---
// GENERATED/FROM-LST trakh.lst:1141 N_GEN 1012 КОМАНДА 0443200000 000000 D67105
// КОНД В’0443200000000000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0443200000000000
    emit_word(W_0581, f);
    // === SECTION: D67106 ===
    // --- WORD 0582 @ 067106 ---
// GENERATED/FROM-LST trakh.lst:1142 N_GEN 1013 КОМАНДА 0100000000 000001 D67106
// КОНД П’400001’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100000000000001
    emit_word(W_0582, f);
    // === SECTION: D67107 ===
    // --- WORD 0583 @ 067107 ---
// GENERATED/FROM-LST trakh.lst:1143 N_GEN 1014 КОМАНДА 1500000000 000001 D67107
// КОНД П’Ф00001’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1500000000000001
    emit_word(W_0583, f);
    // === SECTION: D67110 ===
    // --- WORD 0584 @ 067110 ---
// GENERATED/FROM-LST trakh.lst:1144 N_GEN 1015 КОМАНДА 0000020060 176000 D67110
// КОНД В’0000020060176000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020060176000
    emit_word(W_0584, f);
    // === SECTION: D67111 ===
    // --- WORD 0585 @ 067111 ---
// GENERATED/FROM-LST trakh.lst:1145 N_GEN 1016 КОМАНДА 7770000077 770000 D67111
// КОНД В’7770000077770000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7770000077770000
    emit_word(W_0585, f);
    // === SECTION: D67112 ===
    // --- WORD 0586 @ 067112 ---
// GENERATED/FROM-LST trakh.lst:1146 N_GEN 1017 КОМАНДА 0000000040 000000 D67112
// КОНД В’0000000040000000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0586, f);
    // === SECTION: D67113 ===
    // --- WORD 0587 @ 067113 ---
// GENERATED/FROM-LST trakh.lst:1147 N_GEN 1018 КОМАНДА 7777777777 677600 D67113
// КОНД В’7777777777677600’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777677600
    emit_word(W_0587, f);
    // === SECTION: D67114 ===
    // --- WORD 0588 @ 067114 ---
// GENERATED/FROM-LST trakh.lst:1148 N_GEN 1019 КОМАНДА 00 00 00000 D67114 КОНК
// В’00000000’
// GENERATED/FROM-LST trakh.lst:1149 N_GEN 1020 КОМАНДА 00 00 0000 ДК
// ’0’,ЧКАНАЛ+2
// GENERATED/N2 R: +КОМАР/ЧКАНАЛ=000063 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000000000000065
    emit_word(W_0588, f);
    // === SECTION: D67115 ===
    // --- WORD 0589 @ 067115 ---
// GENERATED/FROM-LST trakh.lst:1150 N_GEN 1021 КОМАНДА 1100000000 000003 D67115
// КОНД П’Д00003’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1100000000000003
    emit_word(W_0589, f);
    // === SECTION: D67116 ===
    // --- WORD 0590 @ 067116 ---
// GENERATED/FROM-LST trakh.lst:1151 N_GEN 1022 КОМАНДА 1400000000 000002 D67116
// КОНД П’Р00002’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400000000000002
    emit_word(W_0590, f);
    // === SECTION: D67117 ===
    // --- WORD 0591 @ 067117 ---
// GENERATED/FROM-LST trakh.lst:1152 N_GEN 1023 КОМАНДА 0700000000 000001 D67117
// КОНД В’0700000000000001’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0700000000000001
    emit_word(W_0591, f);
    // === SECTION: D67120 ===
    // --- WORD 0592 @ 067120 ---
// GENERATED/FROM-LST trakh.lst:1153 N_GEN 1024 КОМАНДА 1300000000 000000 D67120
// КОНД П’М00000’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1300000000000000
    emit_word(W_0592, f);
    // === SECTION: D67121 ===
    // --- WORD 0593 @ 067121 ---
// GENERATED/FROM-LST trakh.lst:1154 N_GEN 1025 КОМАНДА 1000000000 000003 D67121
// КОНД П’А00003’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000000000000003
    emit_word(W_0593, f);
    // === SECTION: D67122 ===
    // --- WORD 0594 @ 067122 ---
// GENERATED/FROM-LST trakh.lst:1155 N_GEN 1026 КОМАНДА 1200000000 070002 D67122
// КОНД В’1200000000070002’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200000000070002
    emit_word(W_0594, f);
    // === SECTION: D67123 ===
    // --- WORD 0595 @ 067123 ---
// GENERATED/FROM-LST trakh.lst:1156 N_GEN 1027 КОМАНДА 1200000000 100002 D67123
// КОНД В’1200000000100002’
// GENERATED/FROM-LST: no trakh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200000000100002
    emit_word(W_0595, f);
    fclose(f);
    return 0;
}
