// avrasp_readable.c - editable C source for АВРАСП (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/avrasp.lst
// SHA256 LST : 8b3af80cdfb242dd506c3be24f6bf1ab789ebd04f3862207d41a60bb9b44cfd5
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/avrasp.be
// SHA256 BE  : 89262d51fb6155cf3512eb77c2aa85a5d4f63505d03196099000474fb22f4172
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/avrasp.be.tab
// SHA256 TAB : ce5037e30703569816ab542e8cef748d954842f592e6e81db40d2d99a93ff162
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avrasp.from_nano.bin
// SHA256 REF : 76379ed54f3d77c66ca9779ea328ec744eb3cbe2c7ab35bba21c033e96ed3cd2
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/avrasp.etalon.bin
// SHA256 ETALON:
// 76379ed54f3d77c66ca9779ea328ec744eb3cbe2c7ab35bba21c033e96ed3cd2
// ЗОНА зонгп 430417 (0417, cache G0417-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real avrasp.be lines are tagged
// COMMENT-SOURCE avrasp.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=001766 (1014 words, 6084 bytes), base 010000(8), src 'avrasp'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: avrasp.lst / avrasp.be; owner/address from avrasp.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/avrasp.readable.c.bin";
static const char *SYM_DIP = "ДИП"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_N = "Н"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_YACHIUPR = "ЯЧИУПР"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_I = "И"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_YACHOTB = "ЯЧОТБ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_YACHCHP = "ЯЧЧП"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_YACHCHAV = "ЯЧЧАВ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_MCHPZ = "МЧПЗ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_TEREZA = "ТЕРЕЗА"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_AKH = "АХ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_SUMMAV = "СУММАВ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_PODCH = "ПОДЧ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_INFAV = "ИНФАВ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_EVAMOS = "ЕВАМОS"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_EZAR = "ЕЗАР"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_EIUPR = "ЕИУПР"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_ENROT = "ЕНРОТ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_EMARS = "ЕМАРС"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_ECHP = "ЕЧП"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_EOTB = "ЕОТБ"; // owner СОСТАВ; avrasp.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E44P41 = "Е44П41"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_ST175 = "СТ175"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_PR13 = "ПР13"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E46P48 = "Е46П48"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHKOK = "ШКОК"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_CH1D = "Ч1Д"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P6 = "П6"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P23 = "П23"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_NOMARS = "НОМАРС"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E44E43 = "Е44Е43"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E24P16 = "Е24П16"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHKIV = "ШКИВ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_RE2 = "РЭ2"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHKKZ = "ШККЗ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_TSL = "ТСЛ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHARKZ = "ШАРКЗ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E47P1 = "Е47П1"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_E48P24 = "Е48П24"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHMARS = "ШМАРС"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_SHARKZM = "ШАРКЗМ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; avrasp.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; avrasp.be ВНЕШ
static const char *SYM_ANVO1E = "АНВО1Е"; // owner ВЗУ; avrasp.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; avrasp.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; avrasp.be ВНЕШ
static const char *SYM_KZ = "КЗ"; // owner ХЛАМ; avrasp.be ВНЕШ
static const char *SYM_SHKRZ = "ШКРЗ"; // owner КАЧКА; avrasp.be ВНЕШ
static const char *SYM_SHKRDO = "ШКРДО"; // owner КИТ; avrasp.be ВНЕШ
static const char *SYM_DSTOP = "ДСТОП"; // owner КИТ; avrasp.be ВНЕШ
static const char *SYM_ENQMDS = "ЕNQМДС"; // owner ДИСКИ; avrasp.be ВНЕШ
static const char *SYM_SHZMD = "ШЗМД"; // owner ДИСКИ; avrasp.be ВНЕШ
static const char *SYM_OSVKMD = "ОСВКМД"; // owner ДИСКИ; avrasp.be ВНЕШ
static const char *SYM_SHKOTL = "ШКОТЛ"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHZNKT = "ШЗНКТ"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHZNKT1 = "ШЗНКТ1"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHKE71 = "ШКЭ71"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHKVYD = "ШКВЫД"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_SHTO = "ШТО"; // owner МОТТ; avrasp.be ВНЕШ
static const char *SYM_E48P45 = "Е48П45"; // owner МОТТ; avrasp.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 avrasp.lst:22 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 3";
// N_GEN 0084 avrasp.lst:25 OBJECT 0000000000000003 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ Ж";
// N_GEN 0086 avrasp.lst:27 OBJECT 0000000000000046 [PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0087 avrasp.lst:28 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_04 = "_ _ _ D 0^ _";
// N_GEN 0091 avrasp.lst:32 OBJECT 0000000017700000 [PROVED]
static const char *TEXT_05 = "_ 7 J^ _ _ _";
// N_GEN 0093 avrasp.lst:34 OBJECT 0000370300000000 [PROVED]
static const char *TEXT_06 = "_ _ _ 3 ]^ Д^";
// N_GEN 0097 avrasp.lst:38 OBJECT 0000000000714244 [PROVED]
static const char *TEXT_07 = "_ _ _ _ 0^ _";
// N_GEN 0099 avrasp.lst:40 OBJECT 0000000000100000 [PROVED]
static const char *TEXT_08 = "0^ _ _ _ _ _";
// N_GEN 0100 avrasp.lst:41 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_09 = "_ _ _ _ 1 F^";
// N_GEN 0104 avrasp.lst:45 OBJECT 0000000000000700 [PROVED]
static const char *TEXT_10 = "К _ Р ␤ _ \"";
// N_GEN 0105 avrasp.lst:46 OBJECT 1240006037000134 [PROVED]
static const char *TEXT_11 = "_ _ _ _ _ ⊃";
// N_GEN 0107 avrasp.lst:48 OBJECT 0000000000000122 [PROVED]
static const char *TEXT_12 = "_ 4 5^ 2 _ 6";
// N_GEN 0110 avrasp.lst:51 OBJECT 0000220500400006 [TESTED]
static const char *TEXT_13 = "2 _ 1 ⏨ 0^ Д";
// N_GEN 0118 avrasp.lst:59 OBJECT 0040000104100044 [PROVED]
static const char *TEXT_14 = "_ 6^ ] ⏨ ⏨^ Д";
// N_GEN 0124 avrasp.lst:65 OBJECT 0010303004110044 [TESTED]
static const char *TEXT_15 = "⏨ _ Д К _ _";
// N_GEN 0126 avrasp.lst:67 OBJECT 0400004412400000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: avrasp.lst КОМАНДА/N ГЕН; avrasp.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1014 // ДЛИНА ПРОГ=001766
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000001_DIP = 1; // 0000001(8) ДИП owner МОТТ; avrasp.be ВНЕШ
static const int A_000011_N = 9; // 0000011(8) Н owner МОТТ; avrasp.be ВНЕШ
static const int A_000026_YACHIUPR = 22;
// 0000026(8) ЯЧИУПР owner ДИСП70; avrasp.be ВНЕШ
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000033_I = 27; // 0000033(8) И owner ДИСП70; avrasp.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; avrasp.be ВНЕШ
static const int A_000051_YACHOTB = 41;
// 0000051(8) ЯЧОТБ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000051_YACHCHP = 41;
// 0000051(8) ЯЧЧП owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000052_YACHCHAV = 42;
// 0000052(8) ЯЧЧАВ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000056_MCHPZ = 46;
// 0000056(8) МЧПЗ owner ДИСП70; avrasp.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; avrasp.be ВНЕШ
static const int A_000075_TEREZA = 61;
// 0000075(8) ТЕРЕЗА owner ДИСП70; avrasp.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; avrasp.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; avrasp.be ВНЕШ
static const int A_000104_AKH = 68;
// 0000104(8) АХ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000106_SUMMAV = 70;
// 0000106(8) СУММАВ owner ДИСП70; avrasp.be ВНЕШ
static const int A_000113_PODCH = 75;
// 0000113(8) ПОДЧ owner ДИСП70; avrasp.be ВНЕШ
static const int A_000120_INFAV = 80;
// 0000120(8) ИНФАВ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000137_EVAMOS = 95;
// 0000137(8) ЕВАМОS owner ДИСП70; avrasp.be ВНЕШ
static const int A_000142_EZAR = 98;
// 0000142(8) ЕЗАР owner ДИСП70; avrasp.be ВНЕШ
static const int A_000143_EIUPR = 99;
// 0000143(8) ЕИУПР owner ДИСП70; avrasp.be ВНЕШ
static const int A_000152_ENROT = 106;
// 0000152(8) ЕНРОТ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; avrasp.be ВНЕШ
static const int A_000157_EMARS = 111;
// 0000157(8) ЕМАРС owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000161_ECHP = 113;
// 0000161(8) ЕЧП owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000162_EOTB = 114;
// 0000162(8) ЕОТБ owner СОСТАВ; avrasp.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; avrasp.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000167_E44P41 = 119;
// 0000167(8) Е44П41 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000175_ST175 = 125;
// 0000175(8) СТ175 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000217_PR13 = 143;
// 0000217(8) ПР13 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000220_E46P48 = 144;
// 0000220(8) Е46П48 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000233_SHKOK = 155;
// 0000233(8) ШКОК owner ДИСП70; avrasp.be ВНЕШ
static const int A_000245_CH1D = 165;
// 0000245(8) Ч1Д owner ДИСП70; avrasp.be ВНЕШ
static const int A_000373_P6 = 251;
// 0000373(8) П6 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000450_P23 = 296;
// 0000450(8) П23 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000465_NOMARS = 309;
// 0000465(8) НОМАРС owner ДИСП70; avrasp.be ВНЕШ
static const int A_000471_E44E43 = 313;
// 0000471(8) Е44Е43 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000507_E24P16 = 327;
// 0000507(8) Е24П16 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; avrasp.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; avrasp.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; avrasp.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; avrasp.be ВНЕШ
static const int A_002077_SHKIV = 1087;
// 0002077(8) ШКИВ owner ДИСП70; avrasp.be ВНЕШ
static const int A_002205_RE2 = 1157;
// 0002205(8) РЭ2 owner ДИСП70; avrasp.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; avrasp.be ВНЕШ
static const int A_002340_SHKKZ = 1248;
// 0002340(8) ШККЗ owner ДИСП70; avrasp.be ВНЕШ
static const int A_002365_TSL = 1269;
// 0002365(8) ТСЛ owner ДИСП70; avrasp.be ВНЕШ
static const int A_003006_SHARKZ = 1542;
// 0003006(8) ШАРКЗ owner ДИСП70; avrasp.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; avrasp.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; avrasp.be ВНЕШ
static const int A_003053_E47P1 = 1579;
// 0003053(8) Е47П1 owner ДИСП70; avrasp.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; avrasp.be ВНЕШ
static const int A_003310_E48P24 = 1736;
// 0003310(8) Е48П24 owner ДИСП70; avrasp.be ВНЕШ
static const int A_003361_SHMARS = 1777;
// 0003361(8) ШМАРС owner ДИСП70; avrasp.be ВНЕШ
static const int A_003453_SHARKZM = 1835;
// 0003453(8) ШАРКЗМ owner ДИСП70; avrasp.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; avrasp.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; avrasp.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; avrasp.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; avrasp.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; avrasp.be ВНЕШ
static const int A_005420_ANVO1E = 2832;
// 0005420(8) АНВО1Е owner ВЗУ; avrasp.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; avrasp.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; avrasp.be ВНЕШ
static const int A_067754_KZ = 28652;
// 0067754(8) КЗ owner ХЛАМ; avrasp.be ВНЕШ
static const int A_072103_SHKRZ = 29763;
// 0072103(8) ШКРЗ owner КАЧКА; avrasp.be ВНЕШ
static const int A_072312_SHKRDO = 29898;
// 0072312(8) ШКРДО owner КИТ; avrasp.be ВНЕШ
static const int A_072313_DSTOP = 29899;
// 0072313(8) ДСТОП owner КИТ; avrasp.be ВНЕШ
static const int A_073414_ENQMDS = 30476;
// 0073414(8) ЕNQМДС owner ДИСКИ; avrasp.be ВНЕШ
static const int A_073416_SHZMD = 30478;
// 0073416(8) ШЗМД owner ДИСКИ; avrasp.be ВНЕШ
static const int A_074120_OSVKMD = 30800;
// 0074120(8) ОСВКМД owner ДИСКИ; avrasp.be ВНЕШ
static const int A_077002_SHKOTL = 32258;
// 0077002(8) ШКОТЛ owner МОТТ; avrasp.be ВНЕШ
static const int A_077003_SHZNKT = 32259;
// 0077003(8) ШЗНКТ owner МОТТ; avrasp.be ВНЕШ
static const int A_077004_SHZNKT1 = 32260;
// 0077004(8) ШЗНКТ1 owner МОТТ; avrasp.be ВНЕШ
static const int A_077005_SHKE71 = 32261;
// 0077005(8) ШКЭ71 owner МОТТ; avrasp.be ВНЕШ
static const int A_077010_SHKVYD = 32264;
// 0077010(8) ШКВЫД owner МОТТ; avrasp.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; avrasp.be ВНЕШ
static const int A_077015_SHTO = 32269;
// 0077015(8) ШТО owner МОТТ; avrasp.be ВНЕШ
static const int A_077205_E48P45 = 32389;
// 0077205(8) Е48П45 owner МОТТ; avrasp.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0080 avrasp.lst:21 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 avrasp.lst:22 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 3;
// N_GEN 0084 avrasp.lst:25 OBJECT 0000000000000003 [PROVED]
static const long long W_0006 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 38;
// N_GEN 0086 avrasp.lst:27 OBJECT 0000000000000046 [PROVED]
static const long long W_0023 = 140737488355328;
// N_GEN 0087 avrasp.lst:28 OBJECT 4000000000000000 [PROVED]
static const long long W_0024 = 554008576076;
// N_GEN 0088 avrasp.lst:29 OBJECT 0010037537000114 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0025 = 0;
// N_GEN 0090 avrasp.lst:31 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 4161536;
// N_GEN 0091 avrasp.lst:32 OBJECT 0000000017700000 [PROVED]
static const long long W_0027 = 16557351571325;
// N_GEN 0092 avrasp.lst:33 OBJECT 0360741703607575 [PROVED]
static const long long W_0028 = 33336328192;
// N_GEN 0093 avrasp.lst:34 OBJECT 0000370300000000 [PROVED]
static const long long W_0029 = 204509170892904;
// N_GEN 0095 avrasp.lst:36 OBJECT 5640000037000150 [PROVED]
static const long long W_0030 = 235684;
// N_GEN 0097 avrasp.lst:38 OBJECT 0000000000714244 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0098 avrasp.lst:39 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 32768;
// N_GEN 0099 avrasp.lst:40 OBJECT 0000000000100000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0100 avrasp.lst:41 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0101 avrasp.lst:42 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0102 avrasp.lst:43 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0103 avrasp.lst:44 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 448;
// N_GEN 0104 avrasp.lst:45 OBJECT 0000000000000700 [PROVED]
static const long long W_0038 = 46180301799516;
// N_GEN 0105 avrasp.lst:46 OBJECT 1240006037000134 [PROVED]
static const long long W_0039 = 82;
// N_GEN 0107 avrasp.lst:48 OBJECT 0000000000000122 [PROVED]
static const long long W_0040 = 123145722397699;
// N_GEN 0108 avrasp.lst:49 OBJECT 3400003102402003 [PROVED]
static const long long W_0041 = 19411369990;
// N_GEN 0110 avrasp.lst:51 OBJECT 0000220500400006 [TESTED] N2 L:
// +ДИСП70/РЭ2=002205 +extra 00000
static const long long W_0042 = 257285838377068;
// N_GEN 0112 avrasp.lst:53 OBJECT 7240000700110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0043 = 12096732069823;
// N_GEN 0114 avrasp.lst:55 OBJECT 0260017532577677 [TESTED] N2 L:
// +ДИСП70/СТ175=000175 +extra 00000
static const long long W_0044 = 169324797002899;
// N_GEN 0116 avrasp.lst:57 OBJECT 4640000030102223 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +extra 00000
static const long long W_0045 = 2199041114148;
// N_GEN 0118 avrasp.lst:59 OBJECT 0040000104100044 [PROVED]
static const long long W_0046 = 2063346040834;
// N_GEN 0120 avrasp.lst:61 OBJECT 0036015100400002 [PROVED]
static const long long W_0047 = 123489562099762;
// N_GEN 0122 avrasp.lst:63 OBJECT 3405004736700062 [PROVED]
static const long long W_0048 = 575929356324;
// N_GEN 0124 avrasp.lst:65 OBJECT 0010303004110044 [TESTED] N2 L:
// +ДИСП70/Е41П1=003030 +extra 00000
static const long long W_0049 = 17592792776704;
// N_GEN 0126 avrasp.lst:67 OBJECT 0400004412400000 [PROVED]
static const long long W_0050 = 20066138619972;
// N_GEN 0129 avrasp.lst:70 OBJECT 0444000304100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0051 = 2063219786111;
// N_GEN 0131 avrasp.lst:72 OBJECT 0036014136700577 [PROVED]
static const long long W_0052 = 123145896854476;
// N_GEN 0133 avrasp.lst:74 OBJECT 3400004334001714 [PROVED]
static const long long W_0053 = 151732606877699;
// N_GEN 0135 avrasp.lst:76 OBJECT 4240000010440003 [PROVED]
static const long long W_0054 = 18142310994019;
// N_GEN 0137 avrasp.lst:78 OBJECT 0410002600110143 [TESTED] N2 L:
// +ДИСП70/ЯЧИУПР=000026 +extra 00000
static const long long W_0055 = 135240921153551;
// N_GEN 0139 avrasp.lst:82 OBJECT 3660007304100017 [PROVED]
static const long long W_0056 = 17592237457413;
// N_GEN 0141 avrasp.lst:84 OBJECT 0400000304100005 [PROVED]
static const long long W_0057 = 620456091653;
// N_GEN 0143 avrasp.lst:86 OBJECT 0011016604120005 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0058 = 17592278057175;
// N_GEN 0145 avrasp.lst:88 OBJECT 0400000537000327 [PROVED]
static const long long W_0059 = 18142629761651;
// N_GEN 0147 avrasp.lst:90 OBJECT 0410005100111163 [TESTED] N2 L:
// +СОСТАВ/ЯЧОТБ=000051 +extra 00000
static const long long W_0060 = 135790331494744;
// N_GEN 0149 avrasp.lst:92 OBJECT 3670004636200530 [PROVED]
static const long long W_0061 = 50577535533059;
// N_GEN 0151 avrasp.lst:94 OBJECT 1340000002400003 [PROVED]
static const long long W_0062 = 64870850633731;
// N_GEN 0153 avrasp.lst:96 OBJECT 1657775400420003 [PROVED]
static const long long W_0063 = 2062699692098;
// N_GEN 0155 avrasp.lst:98 OBJECT 0036010236700102 [PROVED]
static const long long W_0064 = 2336512585842;
// N_GEN 0157 avrasp.lst:100 OBJECT 0042000300130162 [PROVED]
static const long long W_0065 = 123145890103296;
// N_GEN 0159 avrasp.lst:102 OBJECT 3400004302200000 [PROVED]
static const long long W_0066 = 18142025781360;
// N_GEN 0160 avrasp.lst:104 OBJECT 0410000500110160 [PROVED]
static const long long W_0067 = 135241105702916;
// N_GEN 0162 avrasp.lst:106 OBJECT 3660010604100004 [PROVED]
static const long long W_0068 = 757893992566;
// N_GEN 0164 avrasp.lst:108 OBJECT 0013016600110166 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0069 = 17592254201859;
// N_GEN 0166 avrasp.lst:110 OBJECT 0400000404000003 [PROVED]
static const long long W_0070 = 18142545875022;
// N_GEN 0168 avrasp.lst:112 OBJECT 0410004400110116 [PROVED]
static const long long W_0071 = 135795313770531;
// N_GEN 0170 avrasp.lst:114 OBJECT 3670051734100043 [PROVED]
static const long long W_0072 = 135241473761394;
// N_GEN 0172 avrasp.lst:116 OBJECT 3660013400120162 [PROVED]
static const long long W_0073 = 135245794508801;
// N_GEN 0174 avrasp.lst:118 OBJECT 3660053542400001 [PROVED]
static const long long W_0074 = 133042348359680;
// N_GEN 0176 avrasp.lst:120 OBJECT 3620012572400000 [PROVED]
static const long long W_0075 = 123695653388312;
// N_GEN 0178 avrasp.lst:122 OBJECT 3410004336600030 [PROVED]
static const long long W_0076 = 2061987610627;
// N_GEN 0180 avrasp.lst:124 OBJECT 0036003002400003 [PROVED]
static const long long W_0077 = 123145907372037;
// N_GEN 0182 avrasp.lst:126 OBJECT 3400004404100005 [PROVED]
static const long long W_0078 = 620328845394;
// N_GEN 0184 avrasp.lst:128 OBJECT 0011015636600122 [PROVED]
static const long long W_0079 = 18142042644529;
// N_GEN 0186 avrasp.lst:130 OBJECT 0410000600360061 [PROVED]
static const long long W_0080 = 124039259541582;
// N_GEN 0188 avrasp.lst:132 OBJECT 3415004400150116 [PROVED]
static const long long W_0081 = 123145906880512;
// N_GEN 0190 avrasp.lst:134 OBJECT 3400004402200000 [PROVED]
static const long long W_0082 = 18142025781354;
// N_GEN 0191 avrasp.lst:136 OBJECT 0410000500110152 [PROVED]
static const long long W_0083 = 2062296338468;
// N_GEN 0193 avrasp.lst:138 OBJECT 0036005234150044 [PROVED]
static const long long W_0084 = 123145921757184;
// N_GEN 0195 avrasp.lst:140 OBJECT 3400004473000000 [PROVED]
static const long long W_0085 = 18485590622246;
// N_GEN 0197 avrasp.lst:142 OBJECT 0415000304000046 [PROVED]
static const long long W_0086 = 18142545875021;
// N_GEN 0199 avrasp.lst:146 OBJECT 0410004400110115 [PROVED]
static const long long W_0087 = 135242639474780;
// N_GEN 0201 avrasp.lst:148 OBJECT 3660024137000134 [PROVED]
static const long long W_0088 = 18485596913700;
// N_GEN 0203 avrasp.lst:150 OBJECT 0415000334000044 [PROVED]
static const long long W_0089 = 100055542006784;
// N_GEN 0205 avrasp.lst:152 OBJECT 2657777702402000 [PROVED]
static const long long W_0090 = 87960930877443;
// N_GEN 0207 avrasp.lst:154 OBJECT 2400000002400003 [PROVED]
static const long long W_0091 = 123695653421217;
// N_GEN 0209 avrasp.lst:156 OBJECT 3410004336700241 [PROVED]
static const long long W_0092 = 2336503144470;
// N_GEN 0211 avrasp.lst:158 OBJECT 0042000234120026 [PROVED]
static const long long W_0093 = 37658516226150;
// N_GEN 0213 avrasp.lst:160 OBJECT 1044001636700146 [PROVED]
static const long long W_0094 = 18142604230758;
// N_GEN 0215 avrasp.lst:162 OBJECT 0410004736600146 [PROVED]
static const long long W_0095 = 2062239707175;
// N_GEN 0217 avrasp.lst:164 OBJECT 0036004704130047 [PROVED]
static const long long W_0096 = 135791380567752;
// N_GEN 0219 avrasp.lst:166 OBJECT 3670014500113310 [TESTED] N2 R:
// +ДИСП70/Е48П24=003310 +extra 10000
static const long long W_0097 = 123145890594849;
// N_GEN 0221 avrasp.lst:168 OBJECT 3400004304100041 [PROVED]
static const long long W_0098 = 2062238736473;
// N_GEN 0223 avrasp.lst:170 OBJECT 0036004700360131 [PROVED]
static const long long W_0099 = 124039243759649;
// N_GEN 0225 avrasp.lst:172 OBJECT 3415004304000041 [PROVED]
static const long long W_0100 = 46180174790696;
// N_GEN 0227 avrasp.lst:174 OBJECT 1240005072400050 [PROVED]
static const long long W_0101 = 549756862503;
// N_GEN 0229 avrasp.lst:176 OBJECT 0010000004000047 [PROVED]
static const long long W_0102 = 258385029251083;
// N_GEN 0231 avrasp.lst:178 OBJECT 7257776370440013 [PROVED]
static const long long W_0103 = 248833474973707;
// N_GEN 0233 avrasp.lst:180 OBJECT 7045001670450013 [PROVED]
static const long long W_0104 = 11012346513137;
// N_GEN 0235 avrasp.lst:182 OBJECT 0240200300103361 [TESTED] N2 R:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0105 = 106447599870019;
// N_GEN 0237 avrasp.lst:184 OBJECT 3015010330120103 [PROVED]
static const long long W_0106 = 29814194201;
// N_GEN 0239 avrasp.lst:186 OBJECT 0000336104100031 [TESTED] N2 L:
// +ДИСП70/ШМАРС=003361 +extra 00000
static const long long W_0107 = 619959746682;
// N_GEN 0241 avrasp.lst:188 OBJECT 0011013036600172 [PROVED]
static const long long W_0108 = 18142361411668;
// N_GEN 0243 avrasp.lst:190 OBJECT 0410003100360124 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0109 = 624062234639;
// N_GEN 0245 avrasp.lst:192 OBJECT 0011051500400017 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0110 = 18142361325657;
// N_GEN 0247 avrasp.lst:194 OBJECT 0410003100110131 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0111 = 2063077605390;
// N_GEN 0249 avrasp.lst:196 OBJECT 0036013100400016 [PROVED]
static const long long W_0112 = 264433953974028;
// N_GEN 0251 avrasp.lst:198 OBJECT 7410012371123414 [TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +extra 20000
static const long long W_0113 = 250718932598787;
// N_GEN 0253 avrasp.lst:200 OBJECT 7100341472500003 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +extra 00000
static const long long W_0114 = 18142368665982;
// N_GEN 0255 avrasp.lst:202 OBJECT 0410003134110576 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0115 = 17592620451595;
// N_GEN 0257 avrasp.lst:204 OBJECT 0400003171103413 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0116 = 264502666559610;
// N_GEN 0259 avrasp.lst:206 OBJECT 7411012336700172 [PROVED]
static const long long W_0117 = 108027099514637;
// N_GEN 0261 avrasp.lst:208 OBJECT 3044000471103415 [TESTED] N2 R:
// +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 00000
static const long long W_0118 = 264777552142419;
// N_GEN 0263 avrasp.lst:212 OBJECT 7415012374120123 [PROVED]
static const long long W_0119 = 250718949769299;
// N_GEN 0265 avrasp.lst:214 OBJECT 7100341574100123 [TESTED] N2 L:
// +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 00000
static const long long W_0120 = 9895611791440;
// N_GEN 0267 avrasp.lst:217 OBJECT 0220000033174120 [TESTED] N2 R:
// +ДИСКИ/ОСВКМД=074120 +extra 00000
static const long long W_0121 = 72842746593280;
// N_GEN 0268 avrasp.lst:218 OBJECT 2044000602200000 [PROVED]
static const long long W_0122 = 133053790420992;
// N_GEN 0269 avrasp.lst:220 OBJECT 3620137772400000 [PROVED]
static const long long W_0123 = 133057236041728;
// N_GEN 0271 avrasp.lst:222 OBJECT 3620171522400000 [PROVED]
static const long long W_0124 = 123695515570175;
// N_GEN 0273 avrasp.lst:224 OBJECT 3410003321007777 [PROVED]
static const long long W_0125 = 187466713813003;
// N_GEN 0275 avrasp.lst:226 OBJECT 5247777670450013 [PROVED]
static const long long W_0126 = 133043153666048;
// N_GEN 0277 avrasp.lst:228 OBJECT 3620020572400000 [PROVED]
static const long long W_0127 = 194063802957827;
// N_GEN 0279 avrasp.lst:230 OBJECT 5410000002400003 [PROVED]
static const long long W_0128 = 70368749060097;
// N_GEN 0281 avrasp.lst:232 OBJECT 2000000022500001 [PROVED]
static const long long W_0129 = 205058943287423;
// N_GEN 0283 avrasp.lst:234 OBJECT 5650000136200177 [PROVED]
static const long long W_0130 = 192964306141184;
// N_GEN 0285 avrasp.lst:236 OBJECT 5370000073000000 [PROVED]
static const long long W_0131 = 258385156571275;
// N_GEN 0287 avrasp.lst:238 OBJECT 7257777336200213 [PROVED]
static const long long W_0132 = 262233531351175;
// N_GEN 0289 avrasp.lst:240 OBJECT 7350000037000207 [PROVED]
static const long long W_0133 = 187466483122190;
// N_GEN 0291 avrasp.lst:242 OBJECT 5247776110440016 [PROVED]
static const long long W_0134 = 258384619700355;
// N_GEN 0293 avrasp.lst:244 OBJECT 7257773336200203 [PROVED]
static const long long W_0135 = 262233524306000;
// N_GEN 0295 avrasp.lst:246 OBJECT 7350000004100120 [TESTED] N2 R:
// +СОСТАВ/ИНФАВ=000120 +extra 00000
static const long long W_0136 = 2062095028961;
// N_GEN 0297 avrasp.lst:248 OBJECT 0036003634211341 [PROVED]
static const long long W_0137 = 17592187125840;
// N_GEN 0299 avrasp.lst:250 OBJECT 0400000004100120 [TESTED] N2 R:
// +СОСТАВ/ИНФАВ=000120 +extra 00000
static const long long W_0138 = 2062866764512;
// N_GEN 0301 avrasp.lst:252 OBJECT 0036011434151340 [PROVED]
static const long long W_0139 = 123848557334527;
// N_GEN 0303 avrasp.lst:254 OBJECT 3412167521007777 [PROVED]
static const long long W_0140 = 133047042834432;
// N_GEN 0305 avrasp.lst:256 OBJECT 3620055556400000 [PROVED]
static const long long W_0141 = 81913650905088;
// N_GEN 0307 avrasp.lst:258 OBJECT 2250000204100000 [PROVED]
static const long long W_0142 = 123161684214737;
// N_GEN 0309 avrasp.lst:260 OBJECT 3400172034001721 [PROVED]
static const long long W_0143 = 133043053166592;
// N_GEN 0311 avrasp.lst:262 OBJECT 3620017773100000 [PROVED]
static const long long W_0144 = 187466498850827;
// N_GEN 0313 avrasp.lst:264 OBJECT 5247776204440013 [PROVED]
static const long long W_0145 = 72842898079747;
// N_GEN 0315 avrasp.lst:266 OBJECT 2044001704100003 [PROVED]
static const long long W_0146 = 17798412644353;
// N_GEN 0317 avrasp.lst:268 OBJECT 0403000404030001 [PROVED]
static const long long W_0147 = 2062641389674;
// N_GEN 0319 avrasp.lst:270 OBJECT 0036007700360152 [PROVED]
static const long long W_0148 = 193720569495551;
// N_GEN 0321 avrasp.lst:272 OBJECT 5403002556577777 [PROVED]
static const long long W_0149 = 133043401490432;
// N_GEN 0323 avrasp.lst:276 OBJECT 3620022453700000 [PROVED]
static const long long W_0150 = 17798714634263;
// N_GEN 0326 avrasp.lst:279 OBJECT 0403002604030027 [PROVED]
static const long long W_0151 = 2405315002378;
// N_GEN 0328 avrasp.lst:281 OBJECT 0043000774440012 [PROVED]
static const long long W_0152 = 188016478912543;
// N_GEN 0330 avrasp.lst:283 OBJECT 5257777734000037 [PROVED]
static const long long W_0153 = 2336630018201;
// N_GEN 0332 avrasp.lst:285 OBJECT 0042001200110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0154 = 2199198957729;
// N_GEN 0334 avrasp.lst:287 OBJECT 0040001236200241 [PROVED]
static const long long W_0155 = 156680408039447;
// N_GEN 0336 avrasp.lst:289 OBJECT 4350000004100027 [PROVED]
static const long long W_0156 = 123764216053774;
// N_GEN 0338 avrasp.lst:291 OBJECT 3411003210440016 [PROVED]
static const long long W_0157 = 258384435151034;
// N_GEN 0340 avrasp.lst:293 OBJECT 7257772036200272 [PROVED]
static const long long W_0158 = 261683775504545;
// N_GEN 0342 avrasp.lst:295 OBJECT 7340000036700241 [PROVED]
static const long long W_0159 = 2336495886385;
// N_GEN 0344 avrasp.lst:297 OBJECT 0042000200360061 [PROVED]
static const long long W_0160 = 18485926166551;
// N_GEN 0346 avrasp.lst:299 OBJECT 0415002704000027 [PROVED]
static const long long W_0161 = 18142025781366;
// N_GEN 0355 avrasp.lst:308 OBJECT 0410000500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0162 = 18279465746437;
// N_GEN 0357 avrasp.lst:310 OBJECT 0412000504000005 [PROVED]
static const long long W_0163 = 10376308457472;
// N_GEN 0359 avrasp.lst:312 OBJECT 0226775413400000 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0164 = 18142629761137;
// N_GEN 0361 avrasp.lst:314 OBJECT 0410005100110161 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧП=000051 +extra 00000
static const long long W_0165 = 13125087330266;
// N_GEN 0363 avrasp.lst:316 OBJECT 0276775412577732 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0166 = 10376308457472;
// N_GEN 0365 avrasp.lst:318 OBJECT 0226775413400000 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0167 = 47278984298518;
// N_GEN 0367 avrasp.lst:320 OBJECT 1257777704100026 [PROVED]
static const long long W_0168 = 631562567702;
// N_GEN 0369 avrasp.lst:322 OBJECT 0011141404000026 [TESTED] N2 L:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0169 = 18142327771916;
// N_GEN 0371 avrasp.lst:324 OBJECT 0410002700111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0170 = 17592579850429;
// N_GEN 0373 avrasp.lst:326 OBJECT 0400002736200275 [PROVED]
static const long long W_0171 = 50577535959076;
// N_GEN 0375 avrasp.lst:328 OBJECT 1340000004100044 [PROVED]
static const long long W_0172 = 2063345950842;
// N_GEN 0377 avrasp.lst:330 OBJECT 0036015100120172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0173 = 692933324780;
// N_GEN 0379 avrasp.lst:332 OBJECT 0012052602667754 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 20000
static const long long W_0174 = 18142629761138;
// N_GEN 0381 avrasp.lst:334 OBJECT 0410005100110162 [TESTED] N2 L:
// +СОСТАВ/ЯЧОТБ=000051 +extra 00000
static const long long W_0175 = 13125087330278;
// N_GEN 0383 avrasp.lst:336 OBJECT 0276775412577746 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0176 = 10376308457472;
// N_GEN 0385 avrasp.lst:338 OBJECT 0226775413400000 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0177 = 46730023862452;
// N_GEN 0387 avrasp.lst:342 OBJECT 1250005636200264 [PROVED]
static const long long W_0178 = 51127291772961;
// N_GEN 0389 avrasp.lst:344 OBJECT 1350000004100041 [PROVED]
static const long long W_0179 = 620036354028;
// N_GEN 0391 avrasp.lst:346 OBJECT 0011013502767754 [TESTED] N2 R:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0180 = 133044356677632;
// N_GEN 0393 avrasp.lst:348 OBJECT 3620031547500000 [PROVED]
static const long long W_0181 = 133044355629056;
// N_GEN 0395 avrasp.lst:350 OBJECT 3620031543500000 [PROVED]
static const long long W_0182 = 133044442365952;
// N_GEN 0397 avrasp.lst:352 OBJECT 3620032256400000 [PROVED]
static const long long W_0183 = 18142495559772;
// N_GEN 0399 avrasp.lst:354 OBJECT 0410004100150134 [PROVED]
static const long long W_0184 = 17592740773922;
// N_GEN 0401 avrasp.lst:356 OBJECT 0400004104100042 [PROVED]
static const long long W_0185 = 135794954891244;
// N_GEN 0403 avrasp.lst:358 OBJECT 3670047203067754 [TESTED] N2 R:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0186 = 18279767736343;
// N_GEN 0405 avrasp.lst:360 OBJECT 0412002704000027 [PROVED]
static const long long W_0187 = 2336495886385;
// N_GEN 0407 avrasp.lst:362 OBJECT 0042000200360061 [PROVED]
static const long long W_0188 = 46179496493216;
// N_GEN 0409 avrasp.lst:364 OBJECT 1240000037000240 [PROVED]
static const long long W_0189 = 18142495543388;
// N_GEN 0411 avrasp.lst:366 OBJECT 0410004100110134 [PROVED]
static const long long W_0190 = 13125084545358;
// N_GEN 0413 avrasp.lst:368 OBJECT 0276775400100516 [TESTED] N2 L:
// +ХЛАМ/КЗ=067754 +extra 00000
static const long long W_0191 = 2062541705238;
// N_GEN 0415 avrasp.lst:370 OBJECT 0036007104150026 [PROVED]
static const long long W_0192 = 17592731041974;
// N_GEN 0417 avrasp.lst:372 OBJECT 0400004037000266 [PROVED]
static const long long W_0193 = 133046424338432;
// N_GEN 0419 avrasp.lst:374 OBJECT 3620051067100000 [PROVED]
static const long long W_0194 = 274925428080836;
// N_GEN 0421 avrasp.lst:376 OBJECT 7640542036600304 [TESTED] N2 L:
// +ВЗУ/АНВО1Е=005420 +extra 00000
static const long long W_0195 = 133044459143168;
// N_GEN 0423 avrasp.lst:378 OBJECT 3620032356400000 [PROVED]
static const long long W_0196 = 18142512406616;
// N_GEN 0425 avrasp.lst:380 OBJECT 0410004200360130 [PROVED]
static const long long W_0197 = 620462342180;
// N_GEN 0427 avrasp.lst:382 OBJECT 0011016634000044 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0198 = 17592253276200;
// N_GEN 0429 avrasp.lst:384 OBJECT 0400000400360050 [PROVED]
static const long long W_0199 = 18279958577187;
// N_GEN 0431 avrasp.lst:386 OBJECT 0412004234000043 [PROVED]
static const long long W_0200 = 123695662227487;
// N_GEN 0433 avrasp.lst:388 OBJECT 3410004400360037 [PROVED]
static const long long W_0201 = 124314010570787;
// N_GEN 0435 avrasp.lst:390 OBJECT 3421003434150043 [PROVED]
static const long long W_0202 = 17592186078903;
// N_GEN 0437 avrasp.lst:392 OBJECT 0400000000103267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0203 = 620456103941;
// N_GEN 0439 avrasp.lst:394 OBJECT 0011016604150005 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0204 = 17592282251264;
// N_GEN 0441 avrasp.lst:396 OBJECT 0400000557000000 [PROVED]
static const long long W_0205 = 18142545961045;
// N_GEN 0443 avrasp.lst:398 OBJECT 0410004400360125 [PROVED]
static const long long W_0206 = 2199275995190;
// N_GEN 0445 avrasp.lst:400 OBJECT 0040001704100066 [PROVED]
static const long long W_0207 = 620077187283;
// N_GEN 0447 avrasp.lst:402 OBJECT 0011013736600323 [PROVED]
static const long long W_0208 = 18142000120019;
// N_GEN 0449 avrasp.lst:406 OBJECT 0410000336200323 [PROVED]
static const long long W_0209 = 222101356937433;
// N_GEN 0451 avrasp.lst:408 OBJECT 6240000037000331 [PROVED]
static const long long W_0210 = 549756862498;
// N_GEN 0453 avrasp.lst:410 OBJECT 0010000004000042 [PROVED]
static const long long W_0211 = 2336714915843;
// N_GEN 0455 avrasp.lst:412 OBJECT 0042001704000003 [PROVED]
static const long long W_0212 = 123711373639895;
// N_GEN 0457 avrasp.lst:414 OBJECT 3410171436600327 [PROVED]
static const long long W_0213 = 9895604865383;
// N_GEN 0459 avrasp.lst:417 OBJECT 0220000000644547 [PROVED]
static const long long W_0214 = 222101373714683;
// N_GEN 0460 avrasp.lst:418 OBJECT 6240000137000373 [PROVED]
static const long long W_0215 = 106104010612722;
// N_GEN 0462 avrasp.lst:420 OBJECT 3010010367117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0216 = 551132333874;
// N_GEN 0464 avrasp.lst:422 OBJECT 0010012203003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0217 = 2062255444060;
// N_GEN 0467 avrasp.lst:425 OBJECT 0036005000150134 [PROVED]
static const long long W_0218 = 17592188829715;
// N_GEN 0469 avrasp.lst:427 OBJECT 0400000012500023 [PROVED]
static const long long W_0219 = 2336495886385;
// N_GEN 0471 avrasp.lst:429 OBJECT 0042000200360061 [PROVED]
static const long long W_0220 = 18485926166551;
// N_GEN 0473 avrasp.lst:431 OBJECT 0415002704000027 [PROVED]
static const long long W_0221 = 18142327857231;
// N_GEN 0475 avrasp.lst:433 OBJECT 0410002700360117 [PROVED]
static const long long W_0222 = 624464887821;
// N_GEN 0477 avrasp.lst:435 OBJECT 0011054500400015 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0223 = 628994658371;
// N_GEN 0479 avrasp.lst:437 OBJECT 0011116300150103 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0224 = 1035003334720;
// N_GEN 0481 avrasp.lst:439 OBJECT 0017037300310100 [TESTED] N2 L:
// +ДИСП70/П6=000373 +extra 70000
static const long long W_0225 = 2199258275853;
// N_GEN 0483 avrasp.lst:441 OBJECT 0040001600420015 [PROVED]
static const long long W_0226 = 2062708506637;
// N_GEN 0485 avrasp.lst:443 OBJECT 0036010300400015 [PROVED]
static const long long W_0227 = 133044796162048;
// N_GEN 0487 avrasp.lst:445 OBJECT 3620034764100000 [PROVED]
static const long long W_0228 = 248353262702714;
// N_GEN 0489 avrasp.lst:447 OBJECT 7036010000110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0229 = 18485540290560;
// N_GEN 0491 avrasp.lst:449 OBJECT 0415000004000000 [PROVED]
static const long long W_0230 = 224300372656128;
// N_GEN 0493 avrasp.lst:451 OBJECT 6300000002200000 [PROVED]
static const long long W_0231 = 0;
// N_GEN 0494 avrasp.lst:453 OBJECT 0000000000000000 [PROVED]
static const long long W_0232 = 13331578486784;
// N_GEN 0495 avrasp.lst:454 OBJECT 0302000000000000 [PROVED]
static const long long W_0233 = 4257401848517;
// N_GEN 0496 avrasp.lst:455 OBJECT 0075750073141305 [PROVED]
static const long long W_0234 = 0;
// N_GEN 0497 avrasp.lst:456 OBJECT 0000000000000000 [PROVED]
static const long long W_0235 = 3985998335488;
// N_GEN 0498 avrasp.lst:457 OBJECT 0072002000747000 [PROVED]
static const long long W_0236 = 58;
// N_GEN 0499 avrasp.lst:458 OBJECT 0000000000000072 [PROVED]
static const long long W_0237 = 0;
// N_GEN 0500 avrasp.lst:459 OBJECT 0000000000000000 [PROVED]
static const long long W_0238 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 123695477608515;
// N_GEN 0501 avrasp.lst:460 OBJECT 3410003100150103 [PROVED]
static const long long W_0248 = 123145721956711;
// N_GEN 0503 avrasp.lst:462 OBJECT 3400003100644547 [PROVED]
static const long long W_0249 = 222101356183577;
// N_GEN 0505 avrasp.lst:464 OBJECT 6240000034100031 [PROVED]
static const long long W_0250 = 644973854745;
// N_GEN 0507 avrasp.lst:466 OBJECT 0011305334000031 [TESTED] N2 L:
// +ДИСП70/Е47П1=003053 +extra 10000
static const long long W_0251 = 549770266958;
// N_GEN 0509 avrasp.lst:468 OBJECT 0010000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0252 = 2062523957253;
// N_GEN 0511 avrasp.lst:472 OBJECT 0036007000400005 [PROVED]
static const long long W_0253 = 123145822527550;
// N_GEN 0513 avrasp.lst:474 OBJECT 3400003700360076 [PROVED]
static const long long W_0254 = 124054912684420;
// N_GEN 0515 avrasp.lst:476 OBJECT 3415171100150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0255 = 123161591712382;
// N_GEN 0517 avrasp.lst:478 OBJECT 3400171273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0256 = 101155070345216;
// N_GEN 0519 avrasp.lst:480 OBJECT 2700000002200000 [PROVED]
static const long long W_0257 = 133044527595520;
// N_GEN 0521 avrasp.lst:483 OBJECT 3620032763500000 [PROVED]
static const long long W_0258 = 11012347559997;
// N_GEN 0523 avrasp.lst:485 OBJECT 0240200304100075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0259 = 123161584271642;
// N_GEN 0525 avrasp.lst:487 OBJECT 3400171236600432 [PROVED]
static const long long W_0260 = 133053706534912;
// N_GEN 0527 avrasp.lst:489 OBJECT 3620137272400000 [PROVED]
static const long long W_0261 = 133045417541632;
// N_GEN 0529 avrasp.lst:491 OBJECT 3620041466400000 [PROVED]
static const long long W_0262 = 1307649900556;
// N_GEN 0531 avrasp.lst:493 OBJECT 0023016600400014 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0263 = 2061994349309;
// N_GEN 0533 avrasp.lst:495 OBJECT 0036003034151375 [PROVED]
static const long long W_0264 = 123158100328474;
// N_GEN 0535 avrasp.lst:497 OBJECT 3400137264440032 [PROVED]
static const long long W_0265 = 551300106530;
// N_GEN 0537 avrasp.lst:499 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0266 = 18143050203157;
// N_GEN 0539 avrasp.lst:501 OBJECT 0410010204000025 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0267 = 136343770955776;
// N_GEN 0541 avrasp.lst:503 OBJECT 3700040202200000 [PROVED]
static const long long W_0268 = 10995166740480;
// N_GEN 0543 avrasp.lst:506 OBJECT 0240000300400000 [PROVED]
static const long long W_0269 = 551697817667;
// N_GEN 0545 avrasp.lst:508 OBJECT 0010016360120103 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0270 = 123145873392643;
// N_GEN 0547 avrasp.lst:510 OBJECT 3400004202402003 [PROVED]
static const long long W_0271 = 5008090239010;
// N_GEN 0549 avrasp.lst:512 OBJECT 0110701134110042 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0272 = 4458328129597;
// N_GEN 0551 avrasp.lst:514 OBJECT 0100701104100075 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0273 = 123764349075517;
// N_GEN 0553 avrasp.lst:516 OBJECT 3411004204000075 [TESTED] N2 R:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0274 = 5008028373059;
// N_GEN 0555 avrasp.lst:518 OBJECT 0110700560110103 [TESTED] N2 L:
// +МОТТ/ШКЭ71=077005 +extra 00000
static const long long W_0275 = 5351596625412;
// N_GEN 0557 avrasp.lst:520 OBJECT 0115700401007004 [TESTED] N2 L:
// +МОТТ/ШЗНКТ1=077004 +extra 50000
static const long long W_0276 = 5007994822723;
// N_GEN 0559 avrasp.lst:522 OBJECT 0110700360120103 [TESTED] N2 L:
// +МОТТ/ШЗНКТ=077003 +extra 00000
static const long long W_0277 = 5351596625411;
// N_GEN 0561 avrasp.lst:524 OBJECT 0115700401007003 [TESTED] N2 L:
// +МОТТ/ШЗНКТ1=077004 +extra 50000
static const long long W_0278 = 211677286011646;
// N_GEN 0564 avrasp.lst:527 OBJECT 6010236534111376 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0279 = 211127530193866;
// N_GEN 0566 avrasp.lst:529 OBJECT 6000236534101712 [TESTED] N2 L:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0280 = 211794558714826;
// N_GEN 0568 avrasp.lst:531 OBJECT 6012010334001712 [PROVED]
static const long long W_0281 = 135794089787650;
// N_GEN 0570 avrasp.lst:533 OBJECT 3670040637000402 [PROVED]
static const long long W_0282 = 106103996194914;
// N_GEN 0572 avrasp.lst:537 OBJECT 3010010300120142 [TESTED] N2 R:
// +ДИСП70/ЕЗАР=000142 +extra 20000
static const long long W_0283 = 135245132234793;
// N_GEN 0574 avrasp.lst:539 OBJECT 3660046604100051 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0284 = 620345622817;
// N_GEN 0576 avrasp.lst:541 OBJECT 0011015736600441 [TESTED] N2 L:
// +СОСТАВ/ЕМАРС=000157 +extra 10000
static const long long W_0285 = 554956804171;
// N_GEN 0578 avrasp.lst:543 OBJECT 0010046600150113 [TESTED] N2 L:
// +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
static const long long W_0286 = 9895620151757;
// N_GEN 0580 avrasp.lst:546 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0287 = 580548350019;
// N_GEN 0582 avrasp.lst:548 OBJECT 0010345330150103 [TESTED] N2 L:
// +ДИСП70/ШАРКЗМ=003453 +extra 00000
static const long long W_0288 = 30794318118;
// N_GEN 0584 avrasp.lst:550 OBJECT 0000345337000446 [TESTED] N2 L:
// +ДИСП70/ШАРКЗМ=003453 +extra 00000
static const long long W_0289 = 18142629761092;
// N_GEN 0586 avrasp.lst:552 OBJECT 0410005100110104 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +extra 00000
static const long long W_0290 = 135245137477699;
// N_GEN 0588 avrasp.lst:554 OBJECT 3660046630100103 [PROVED]
static const long long W_0291 = 11012346533382;
// N_GEN 0590 avrasp.lst:556 OBJECT 0240200300153006 [TESTED] N2 R:
// +ДИСП70/ШАРКЗ=003006 +extra 50000
static const long long W_0292 = 25870501388;
// N_GEN 0592 avrasp.lst:558 OBJECT 0000300600103014 [TESTED] N2 L:
// +ДИСП70/ШАРКЗ=003006 +extra 00000
static const long long W_0293 = 9895620151757;
// N_GEN 0594 avrasp.lst:561 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0294 = 551691526211;
// N_GEN 0595 avrasp.lst:562 OBJECT 0010016330120103 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0295 = 123145888104402;
// N_GEN 0597 avrasp.lst:564 OBJECT 3400004272477722 [TESTED] N2 R:
// -ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0296 = 4966120984689;
// N_GEN 0599 avrasp.lst:566 OBJECT 0110210370110161 [TESTED] N2 L:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0297 = 135244978685121;
// N_GEN 0601 avrasp.lst:568 OBJECT 3660045472302301 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0298 = 551021482018;
// N_GEN 0603 avrasp.lst:570 OBJECT 0010011334110042 [TESTED] N2 L:
// +ДИСП70/ПОДЧ=000113 +extra 00000
static const long long W_0299 = 256756382957643;
// N_GEN 0605 avrasp.lst:572 OBJECT 7230230100000113 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
static const long long W_0300 = 133045888712704;
// N_GEN 0607 avrasp.lst:574 OBJECT 3620045073700000 [PROVED]
static const long long W_0301 = 552362610755;
// N_GEN 0609 avrasp.lst:576 OBJECT 0010023330110103 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0302 = 135793310990363;
// N_GEN 0611 avrasp.lst:578 OBJECT 3670033004100033 [TESTED] N2 R:
// +ДИСП70/И=000033 +extra 00000
static const long long W_0303 = 2063010402426;
// N_GEN 0613 avrasp.lst:580 OBJECT 0036012500110172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0304 = 2199258432579;
// N_GEN 0615 avrasp.lst:582 OBJECT 0040001601102103 [TESTED] N2 R:
// +КАЧКА/ШКРЗ=072103 +extra 00000
static const long long W_0305 = 246910195269940;
// N_GEN 0617 avrasp.lst:584 OBJECT 7011010236600464 [PROVED]
static const long long W_0306 = 2336697143376;
// N_GEN 0619 avrasp.lst:586 OBJECT 0042001600150120 [PROVED]
static const long long W_0307 = 9895620151757;
// N_GEN 0621 avrasp.lst:589 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0308 = 552362627139;
// N_GEN 0622 avrasp.lst:590 OBJECT 0010023330150103 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0309 = 2608595160;
// N_GEN 0624 avrasp.lst:592 OBJECT 0000023337000330 [TESTED] N2 L:
// +ДИСП70/ШКОК=000233 +extra 00000
static const long long W_0310 = 11012346512447;
// N_GEN 0626 avrasp.lst:594 OBJECT 0240200300102077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0311 = 895181915199;
// N_GEN 0628 avrasp.lst:596 OBJECT 0015015500002077 [TESTED] N2 R:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0312 = 570700124227;
// N_GEN 0630 avrasp.lst:598 OBJECT 0010234030150103 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0313 = 20946092326;
// N_GEN 0632 avrasp.lst:602 OBJECT 0000234037000446 [TESTED] N2 L:
// +ДИСП70/ШККЗ=002340 +extra 00000
static const long long W_0314 = 2062917796033;
// N_GEN 0634 avrasp.lst:604 OBJECT 0036011736700301 [PROVED]
static const long long W_0315 = 18142545961065;
// N_GEN 0636 avrasp.lst:606 OBJECT 0410004400360151 [PROVED]
static const long long W_0316 = 2199291363291;
// N_GEN 0638 avrasp.lst:608 OBJECT 0040001776577733 [PROVED]
static const long long W_0317 = 2336721928514;
// N_GEN 0640 avrasp.lst:610 OBJECT 0042001736600502 [PROVED]
static const long long W_0318 = 275977334824975;
// N_GEN 0642 avrasp.lst:612 OBJECT 7657777300420017 [PROVED]
static const long long W_0319 = 135245333561347;
// N_GEN 0644 avrasp.lst:614 OBJECT 3660050204100003 [PROVED]
static const long long W_0320 = 2062255444060;
// N_GEN 0646 avrasp.lst:616 OBJECT 0036005000150134 [PROVED]
static const long long W_0321 = 17592186634240;
// N_GEN 0648 avrasp.lst:618 OBJECT 0400000002200000 [PROVED]
static const long long W_0322 = 18142512414735;
// N_GEN 0649 avrasp.lst:620 OBJECT 0410004200400017 [PROVED]
static const long long W_0323 = 18142847864927;
// N_GEN 0651 avrasp.lst:622 OBJECT 0410006600110137 [TESTED] N2 L:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0324 = 135245407518941;
// N_GEN 0653 avrasp.lst:624 OBJECT 3660050636200335 [PROVED]
static const long long W_0325 = 9895618052096;
// N_GEN 0655 avrasp.lst:627 OBJECT 0220000063100000 [PROVED]
static const long long W_0326 = 133046424338432;
// N_GEN 0656 avrasp.lst:628 OBJECT 3620051067100000 [PROVED]
static const long long W_0327 = 135243461558483;
// N_GEN 0658 avrasp.lst:630 OBJECT 3660032237000323 [PROVED]
static const long long W_0328 = 18142646624361;
// N_GEN 0660 avrasp.lst:632 OBJECT 0410005200360151 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0329 = 240793047564330;
// N_GEN 0662 avrasp.lst:634 OBJECT 6660000004100052 [TESTED] N2 R:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0330 = 757147074892;
// N_GEN 0664 avrasp.lst:636 OBJECT 0013011136700514 [PROVED]
static const long long W_0331 = 18142646539800;
// N_GEN 0666 avrasp.lst:638 OBJECT 0410005200113030 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0332 = 17592905105408;
// N_GEN 0668 avrasp.lst:640 OBJECT 0400005267000000 [TESTED] N2 L:
// +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
static const long long W_0333 = 169324815384664;
// N_GEN 0670 avrasp.lst:642 OBJECT 4640000136200130 [PROVED]
static const long long W_0334 = 257285729026123;
// N_GEN 0672 avrasp.lst:644 OBJECT 7240000037000113 [PROVED]
static const long long W_0335 = 18142545961045;
// N_GEN 0674 avrasp.lst:646 OBJECT 0410004400360125 [PROVED]
static const long long W_0336 = 2199114514467;
// N_GEN 0676 avrasp.lst:648 OBJECT 0040000534100043 [PROVED]
static const long long W_0337 = 135245668065394;
// N_GEN 0678 avrasp.lst:650 OBJECT 3660052600120162 [PROVED]
static const long long W_0338 = 135795272982533;
// N_GEN 0680 avrasp.lst:652 OBJECT 3670051500420005 [PROVED]
static const long long W_0339 = 18004561330509;
// N_GEN 0682 avrasp.lst:654 OBJECT 0406000336700515 [PROVED]
static const long long W_0340 = 123489528512845;
// N_GEN 0684 avrasp.lst:656 OBJECT 3405004536600515 [PROVED]
static const long long W_0341 = 46179899146332;
// N_GEN 0686 avrasp.lst:658 OBJECT 1240003037000134 [PROVED]
static const long long W_0342 = 133046424338432;
// N_GEN 0688 avrasp.lst:660 OBJECT 3620051067100000 [PROVED]
static const long long W_0343 = 135795280969820;
// N_GEN 0690 avrasp.lst:662 OBJECT 3670051537000134 [PROVED]
static const long long W_0344 = 18143131598848;
// N_GEN 0692 avrasp.lst:666 OBJECT 0410010672400000 [TESTED] N2 L:
// +ДИСП70/СУММАВ=000106 +extra 00000
static const long long W_0345 = 2063219752989;
// N_GEN 0694 avrasp.lst:668 OBJECT 0036014136600035 [PROVED]
static const long long W_0346 = 2199275995141;
// N_GEN 0696 avrasp.lst:670 OBJECT 0040001704100005 [PROVED]
static const long long W_0347 = 620456091653;
// N_GEN 0698 avrasp.lst:672 OBJECT 0011016604120005 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0348 = 17592278057171;
// N_GEN 0700 avrasp.lst:674 OBJECT 0400000537000323 [PROVED]
static const long long W_0349 = 133046894985216;
// N_GEN 0702 avrasp.lst:676 OBJECT 3620054472400000 [PROVED]
static const long long W_0350 = 2336697212968;
// N_GEN 0704 avrasp.lst:678 OBJECT 0042001600360050 [PROVED]
static const long long W_0351 = 123145369542744;
// N_GEN 0706 avrasp.lst:680 OBJECT 3400000400360130 [PROVED]
static const long long W_0352 = 9895619107791;
// N_GEN 0708 avrasp.lst:683 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0353 = 18141992321037;
// N_GEN 0709 avrasp.lst:684 OBJECT 0410000300400015 [PROVED]
static const long long W_0354 = 551500775441;
// N_GEN 0711 avrasp.lst:686 OBJECT 0010015000400021 [PROVED]
static const long long W_0355 = 229248174981120;
// N_GEN 0713 avrasp.lst:688 OBJECT 6410000002200000 [PROVED]
static const long long W_0356 = 10995167657984;
// N_GEN 0714 avrasp.lst:690 OBJECT 0240000304000000 [PROVED]
static const long long W_0357 = 552155086865;
// N_GEN 0716 avrasp.lst:692 OBJECT 0010021700400021 [TESTED] N2 L:
// +ДИСП70/ПР13=000217 +extra 00000
static const long long W_0358 = 136340985937920;
// N_GEN 0718 avrasp.lst:694 OBJECT 3700013402200000 [PROVED]
static const long long W_0359 = 50677680128;
// N_GEN 0719 avrasp.lst:696 OBJECT 0000571450004000 [PROVED]
static const long long W_0360 = 0;
// N_GEN 0721 avrasp.lst:698 OBJECT 0000000000000000 [PROVED]
static const long long W_0361 = 54151216168960;
// N_GEN 0722 avrasp.lst:699 OBJECT 1424002000200000 [PROVED]
static const long long W_0362 = 38070858547200;
// N_GEN 0724 avrasp.lst:701 OBJECT 1052002000000000 [PROVED]
static const long long W_0363 = 0;
// N_GEN 0726 avrasp.lst:703 OBJECT 0000000000000000 [PROVED]
static const long long W_0364 = 35184464388115;
// N_GEN 0727 avrasp.lst:704 OBJECT 1000000540060023 [PROVED]
static const long long W_0365 = 16557638908679;
// N_GEN 0729 avrasp.lst:706 OBJECT 0360744013675407 [PROVED]
static const long long W_0366 = 66499199904379;
// N_GEN 0730 avrasp.lst:707 OBJECT 1707541514025173 [PROVED]
static const long long W_0367 = 21062544464168;
// N_GEN 0731 avrasp.lst:708 OBJECT 0462400136614450 [PROVED]
static const long long W_0368 = 2727826948987;
// N_GEN 0732 avrasp.lst:709 OBJECT 0047543712001573 [PROVED]
static const long long W_0369 = 40853804100392;
// N_GEN 0733 avrasp.lst:710 OBJECT 1122400436625450 [PROVED]
static const long long W_0370 = 6026663822971;
// N_GEN 0734 avrasp.lst:711 OBJECT 0127546112003173 [PROVED]
static const long long W_0371 = 60645063736616;
// N_GEN 0735 avrasp.lst:712 OBJECT 1562400736636450 [PROVED]
static const long long W_0372 = 1101579626497;
// N_GEN 0736 avrasp.lst:713 OBJECT 0020017320624001 [PROVED]
static const long long W_0373 = 1629019963650;
// N_GEN 0737 avrasp.lst:714 OBJECT 0027551112000402 [PROVED]
static const long long W_0374 = 135579903787899;
// N_GEN 0738 avrasp.lst:715 OBJECT 3664745000201573 [PROVED]
static const long long W_0375 = 93630304123739;
// N_GEN 0739 avrasp.lst:716 OBJECT 2522400101075533 [PROVED]
static const long long W_0376 = 43984852050216;
// N_GEN 0740 avrasp.lst:717 OBJECT 1200040536660450 [PROVED]
static const long long W_0377 = 1127351789569;
// N_GEN 0741 avrasp.lst:718 OBJECT 0020317331624001 [PROVED]
static const long long W_0378 = 8226693853216;
// N_GEN 0742 avrasp.lst:719 OBJECT 0167555512430040 [PROVED]
static const long long W_0379 = 135730213892407;
// N_GEN 0743 avrasp.lst:720 OBJECT 3667104713630467 [PROVED]
static const long long W_0380 = 134140418588672;
// N_GEN 0744 avrasp.lst:721 OBJECT 3640000000000000 [PROVED]
static const long long W_0381 = 67;
// N_GEN 0745 avrasp.lst:722 OBJECT 0000000000000103 [PROVED]
static const long long W_0382 = 281474843541503;
// N_GEN 0746 avrasp.lst:723 OBJECT 7777777003777777 [PROVED]
static const long long W_0383 = 2199068999680;
// N_GEN 0754 avrasp.lst:733 OBJECT 0040000256400000 [PROVED]
static const long long W_0384 = 133051457339392;
// N_GEN 0756 avrasp.lst:735 OBJECT 3620116466400000 [PROVED]
static const long long W_0385 = 2336694770639;
// N_GEN 0758 avrasp.lst:737 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0386 = 274877912842240;
// N_GEN 0760 avrasp.lst:739 OBJECT 7640000026400000 [PROVED]
static const long long W_0387 = 81913549287427;
// N_GEN 0762 avrasp.lst:741 OBJECT 2247777400370003 [PROVED]
static const long long W_0388 = 53326397870192;
// N_GEN 0766 avrasp.lst:745 OBJECT 1410000500110160 [PROVED]
static const long long W_0389 = 123161668157832;
// N_GEN 0768 avrasp.lst:747 OBJECT 3400171736600610 [PROVED]
static const long long W_0390 = 53326405210852;
// N_GEN 0770 avrasp.lst:749 OBJECT 1410000534111344 [PROVED]
static const long long W_0391 = 52776658403329;
// N_GEN 0772 avrasp.lst:751 OBJECT 1400000576400001 [PROVED]
static const long long W_0392 = 2336730185728;
// N_GEN 0774 avrasp.lst:753 OBJECT 0042001776200000 [PROVED]
static const long long W_0393 = 53188928471043;
// N_GEN 0776 avrasp.lst:755 OBJECT 1406000314000003 [PROVED]
static const long long W_0394 = 53326918049897;
// N_GEN 0778 avrasp.lst:757 OBJECT 1410004400360151 [PROVED]
static const long long W_0395 = 2199290789889;
// N_GEN 0780 avrasp.lst:759 OBJECT 0040001774440001 [PROVED]
static const long long W_0396 = 53327337659906;
// N_GEN 0782 avrasp.lst:761 OBJECT 1410007501117002 [TESTED] N2 L:
// +ДИСП70/ТЕРЕЗА=000075 +extra 00000
static const long long W_0397 = 1307657110491;
// N_GEN 0784 avrasp.lst:763 OBJECT 0023016634001733 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0398 = 2061994296284;
// N_GEN 0786 avrasp.lst:765 OBJECT 0036003034001734 [PROVED]
static const long long W_0399 = 186916989960192;
// N_GEN 0788 avrasp.lst:767 OBJECT 5240000062400000 [TESTED] N2 L: +literal
// 00001 -МОТТ/ДИП=000001 +extra 00000
static const long long W_0400 = 549763154909;
// N_GEN 0790 avrasp.lst:769 OBJECT 0010000034001735 [PROVED]
static const long long W_0401 = 123917816562653;
// N_GEN 0792 avrasp.lst:771 OBJECT 3413173534001735 [PROVED]
static const long long W_0402 = 11012309319680;
// N_GEN 0794 avrasp.lst:773 OBJECT 0240200062200000 [PROVED]
static const long long W_0403 = 35734145335299;
// N_GEN 0796 avrasp.lst:775 OBJECT 1010000102400003 [PROVED]
static const long long W_0404 = 222651129332113;
// N_GEN 0798 avrasp.lst:777 OBJECT 6250000136200621 [PROVED]
static const long long W_0405 = 192964298604968;
// N_GEN 0800 avrasp.lst:779 OBJECT 5370000036200650 [PROVED]
static const long long W_0406 = 86311670874513;
// N_GEN 0802 avrasp.lst:781 OBJECT 2350000036700621 [PROVED]
static const long long W_0407 = 11012298276864;
// N_GEN 0804 avrasp.lst:783 OBJECT 0240200010100000 [PROVED]
static const long long W_0408 = 11012353860573;
// N_GEN 0806 avrasp.lst:785 OBJECT 0240200334121735 [PROVED]
static const long long W_0409 = 135800073912321;
// N_GEN 0808 avrasp.lst:787 OBJECT 3670115312500001 [TESTED] N2 R:
// +МОТТ/ДИП=000001 +extra 00000
static const long long W_0410 = 2336498008076;
// N_GEN 0810 avrasp.lst:789 OBJECT 0042000210440014 [PROVED]
static const long long W_0411 = 53188925448257;
// N_GEN 0812 avrasp.lst:791 OBJECT 1406000300360101 [PROVED]
static const long long W_0412 = 29686486499746;
// N_GEN 0814 avrasp.lst:793 OBJECT 0657775436700642 [PROVED]
static const long long W_0413 = 11012298276865;
// N_GEN 0816 avrasp.lst:797 OBJECT 0240200010100001 [PROVED]
static const long long W_0414 = 10995169755139;
// N_GEN 0818 avrasp.lst:799 OBJECT 0240000314000003 [PROVED]
static const long long W_0415 = 2063068627472;
// N_GEN 0820 avrasp.lst:801 OBJECT 0036013036201020 [PROVED]
static const long long W_0416 = 32985356894793;
// N_GEN 0822 avrasp.lst:803 OBJECT 0740000036601111 [PROVED]
static const long long W_0417 = 345513132035;
// N_GEN 0824 avrasp.lst:805 OBJECT 0005016214000003 [PROVED]
static const long long W_0418 = 53326364409860;
// N_GEN 0826 avrasp.lst:807 OBJECT 1410000300400004 [PROVED]
static const long long W_0419 = 133048516083712;
// N_GEN 0828 avrasp.lst:809 OBJECT 3620070542400000 [PROVED]
static const long long W_0420 = 133048769839104;
// N_GEN 0830 avrasp.lst:811 OBJECT 3620072452400000 [PROVED]
static const long long W_0421 = 222651138318337;
// N_GEN 0832 avrasp.lst:813 OBJECT 6250000200420001 [PROVED]
static const long long W_0422 = 135796849508403;
// N_GEN 0834 avrasp.lst:815 OBJECT 3670065276400063 [PROVED]
static const long long W_0423 = 222651196637617;
// N_GEN 0836 avrasp.lst:817 OBJECT 6250000537000661 [PROVED]
static const long long W_0424 = 72842817961984;
// N_GEN 0838 avrasp.lst:819 OBJECT 2044001222400000 [PROVED]
static const long long W_0425 = 222651129528722;
// N_GEN 0840 avrasp.lst:821 OBJECT 6250000137000622 [PROVED]
static const long long W_0426 = 2062692253699;
// N_GEN 0842 avrasp.lst:823 OBJECT 0036010202400003 [PROVED]
static const long long W_0427 = 135799517118517;
// N_GEN 0844 avrasp.lst:825 OBJECT 3670111176500065 [PROVED]
static const long long W_0428 = 2336479027531;
// N_GEN 0846 avrasp.lst:827 OBJECT 0042000100120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0429 = 135247208022018;
// N_GEN 0848 avrasp.lst:829 OBJECT 3660066162500002 [PROVED]
static const long long W_0430 = 98956071403953;
// N_GEN 0850 avrasp.lst:831 OBJECT 2640000137000661 [PROVED]
static const long long W_0431 = 2130501599233;
// N_GEN 0852 avrasp.lst:833 OBJECT 0037001362500001 [PROVED]
static const long long W_0432 = 135796963835905;
// N_GEN 0854 avrasp.lst:835 OBJECT 3670066162500001 [PROVED]
static const long long W_0433 = 11012308762624;
// N_GEN 0856 avrasp.lst:837 OBJECT 0240200060100000 [PROVED]
static const long long W_0434 = 10995174670908;
// N_GEN 0858 avrasp.lst:839 OBJECT 0240000336601074 [PROVED]
static const long long W_0435 = 123161617695159;
// N_GEN 0860 avrasp.lst:841 OBJECT 3400171436200667 [PROVED]
static const long long W_0436 = 33535107833859;
// N_GEN 0862 avrasp.lst:843 OBJECT 0750000014120003 [PROVED]
static const long long W_0437 = 2199248733132;
// N_GEN 0864 avrasp.lst:845 OBJECT 0040001534101714 [PROVED]
static const long long W_0438 = 133048152522752;
// N_GEN 0866 avrasp.lst:847 OBJECT 3620065767500000 [PROVED]
static const long long W_0439 = 152832049278987;
// N_GEN 0868 avrasp.lst:849 OBJECT 4257777400370013 [PROVED]
static const long long W_0440 = 135249107374179;
// N_GEN 0870 avrasp.lst:851 OBJECT 3660104300050143 [PROVED]
static const long long W_0441 = 123161609887823;
// N_GEN 0872 avrasp.lst:853 OBJECT 3400171400360117 [PROVED]
static const long long W_0442 = 620463063612;
// N_GEN 0874 avrasp.lst:855 OBJECT 0011016636601074 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0443 = 123711365705747;
// N_GEN 0876 avrasp.lst:857 OBJECT 3410171400370023 [PROVED]
static const long long W_0444 = 135247475408895;
// N_GEN 0878 avrasp.lst:861 OBJECT 3660070156477777 [PROVED]
static const long long W_0445 = 551416799347;
// N_GEN 0880 avrasp.lst:863 OBJECT 0010014300120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0446 = 11012298555391;
// N_GEN 0882 avrasp.lst:865 OBJECT 0240200011137777 [TESTED] N2 R:
// -МОТТ/ДИП=000001 +extra 30000
static const long long W_0447 = 39651121954819;
// N_GEN 0884 avrasp.lst:867 OBJECT 1100777702400003 [TESTED] N2 L:
// -МОТТ/ДИП=000001 +extra 00000
static const long long W_0448 = 123711366168576;
// N_GEN 0886 avrasp.lst:869 OBJECT 3410171402200000 [PROVED]
static const long long W_0449 = 11012308729856;
// N_GEN 0887 avrasp.lst:871 OBJECT 0240200060000000 [PROVED]
static const long long W_0450 = 10995174539717;
// N_GEN 0889 avrasp.lst:873 OBJECT 0240000336200705 [PROVED]
static const long long W_0451 = 173722850459649;
// N_GEN 0891 avrasp.lst:875 OBJECT 4740000062500001 [PROVED]
static const long long W_0452 = 133048452481024;
// N_GEN 0893 avrasp.lst:877 OBJECT 3620070157700000 [PROVED]
static const long long W_0453 = 11012300374016;
// N_GEN 0895 avrasp.lst:879 OBJECT 0240200020100000 [PROVED]
static const long long W_0454 = 10995173950414;
// N_GEN 0897 avrasp.lst:881 OBJECT 0240000334001716 [PROVED]
static const long long W_0455 = 133049673711616;
// N_GEN 0899 avrasp.lst:883 OBJECT 3620101242400000 [PROVED]
static const long long W_0456 = 222101353693185;
// N_GEN 0901 avrasp.lst:885 OBJECT 6240000022500001 [PROVED]
static const long long W_0457 = 2336534233087;
// N_GEN 0903 avrasp.lst:887 OBJECT 0042000422577777 [PROVED]
static const long long W_0458 = 2062255444281;
// N_GEN 0905 avrasp.lst:889 OBJECT 0036005000150471 [TESTED] N2 R:
// +ДИСП70/Е44Е43=000471 +extra 50000
static const long long W_0459 = 123161626681345;
// N_GEN 0907 avrasp.lst:891 OBJECT 3400171500420001 [PROVED]
static const long long W_0460 = 135247781994827;
// N_GEN 0909 avrasp.lst:893 OBJECT 3660072400120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0461 = 188016491528215;
// N_GEN 0911 avrasp.lst:895 OBJECT 5260000014100027 [PROVED]
static const long long W_0462 = 620462396365;
// N_GEN 0913 avrasp.lst:897 OBJECT 0011016634151715 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0463 = 123161626579062;
// N_GEN 0915 avrasp.lst:899 OBJECT 3400171500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0464 = 53464141922327;
// N_GEN 0917 avrasp.lst:901 OBJECT 1412002714000027 [PROVED]
static const long long W_0465 = 53326397870186;
// N_GEN 0919 avrasp.lst:903 OBJECT 1410000500110152 [PROVED]
static const long long W_0466 = 135798300115919;
// N_GEN 0921 avrasp.lst:905 OBJECT 3670100134101717 [PROVED]
static const long long W_0467 = 135798524116968;
// N_GEN 0923 avrasp.lst:907 OBJECT 3670101662477750 [PROVED]
static const long long W_0468 = 123711411839076;
// N_GEN 0925 avrasp.lst:909 OBJECT 3410171660360144 [PROVED]
static const long long W_0469 = 624481665037;
// N_GEN 0927 avrasp.lst:911 OBJECT 0011054600400015 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0470 = 620270583818;
// N_GEN 0929 avrasp.lst:913 OBJECT 0011015300400012 [PROVED]
static const long long W_0471 = 135248016973837;
// N_GEN 0931 avrasp.lst:915 OBJECT 3660074200420015 [PROVED]
static const long long W_0472 = 2062708506637;
// N_GEN 0933 avrasp.lst:917 OBJECT 0036010300400015 [PROVED]
static const long long W_0473 = 123844886757858;
// N_GEN 0935 avrasp.lst:919 OBJECT 3412134236700742 [PROVED]
static const long long W_0474 = 152282384597966;
// N_GEN 0937 avrasp.lst:921 OBJECT 4250000134101716 [PROVED]
static const long long W_0475 = 213169300571086;
// N_GEN 0939 avrasp.lst:923 OBJECT 6036013034001716 [PROVED]
static const long long W_0476 = 2062255693445;
// N_GEN 0941 avrasp.lst:927 OBJECT 0036005001117205 [TESTED] N2 R:
// +МОТТ/Е48П45=077205 +extra 10000
static const long long W_0477 = 135248577876941;
// N_GEN 0943 avrasp.lst:929 OBJECT 3660100334151715 [PROVED]
static const long long W_0478 = 123161626574963;
// N_GEN 0945 avrasp.lst:931 OBJECT 3400171500100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0479 = 692688294862;
// N_GEN 0947 avrasp.lst:933 OBJECT 0012050734111716 [TESTED] N2 L:
// +ДИСП70/Е24П16=000507 +extra 20000
static const long long W_0480 = 894997418079;
// N_GEN 0949 avrasp.lst:935 OBJECT 0015014200150137 [PROVED]
static const long long W_0481 = 123161651446275;
// N_GEN 0951 avrasp.lst:937 OBJECT 3400171637001003 [PROVED]
static const long long W_0482 = 133049476874240;
// N_GEN 0953 avrasp.lst:939 OBJECT 3620077663500000 [PROVED]
static const long long W_0483 = 222650709901780;
// N_GEN 0955 avrasp.lst:941 OBJECT 6247775036200724 [PROVED]
static const long long W_0484 = 33535104786445;
// N_GEN 0957 avrasp.lst:943 OBJECT 0750000000420015 [PROVED]
static const long long W_0485 = 133049323782144;
// N_GEN 0960 avrasp.lst:946 OBJECT 3620076553500000 [PROVED]
static const long long W_0486 = 624062234638;
// N_GEN 0962 avrasp.lst:948 OBJECT 0011051500400016 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0487 = 895249064267;
// N_GEN 0964 avrasp.lst:950 OBJECT 0015016100120513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 20000
static const long long W_0488 = 135248235077645;
// N_GEN 0966 avrasp.lst:952 OBJECT 3660075700420015 [PROVED]
static const long long W_0489 = 349343252984;
// N_GEN 0968 avrasp.lst:954 OBJECT 0005052636600770 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 50000
static const long long W_0490 = 123711399256152;
// N_GEN 0970 avrasp.lst:956 OBJECT 3410171600360130 [PROVED]
static const long long W_0491 = 176542886002702;
// N_GEN 0972 avrasp.lst:958 OBJECT 5011023000400016 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0492 = 53326397870190;
// N_GEN 0974 avrasp.lst:960 OBJECT 1410000500110156 [PROVED]
static const long long W_0493 = 135249664770054;
// N_GEN 0976 avrasp.lst:962 OBJECT 3660110416300006 [PROVED]
static const long long W_0494 = 257835484840516;
// N_GEN 0978 avrasp.lst:964 OBJECT 7250000037001104 [PROVED]
static const long long W_0495 = 258385197023245;
// N_GEN 0980 avrasp.lst:966 OBJECT 7257777570440015 [PROVED]
static const long long W_0496 = 53326431518734;
// N_GEN 0982 avrasp.lst:968 OBJECT 1410000700400016 [PROVED]
static const long long W_0497 = 133049310117888;
// N_GEN 0984 avrasp.lst:970 OBJECT 3620076467400000 [PROVED]
static const long long W_0498 = 257835493629966;
// N_GEN 0986 avrasp.lst:972 OBJECT 7250000100420016 [PROVED]
static const long long W_0499 = 52776683700807;
// N_GEN 0988 avrasp.lst:974 OBJECT 1400000737001107 [PROVED]
static const long long W_0500 = 258385207099890;
// N_GEN 0990 avrasp.lst:976 OBJECT 7257777637000762 [PROVED]
static const long long W_0501 = 187466162151720;
// N_GEN 0992 avrasp.lst:978 OBJECT 5247773600120450 [TESTED] N2 L:
// +ДИСП70/П77777=000166 -ДИСП70/П7777=000230 +extra 00000
static const long long W_0502 = 135248151093362;
// N_GEN 0994 avrasp.lst:980 OBJECT 3660075200120162 [PROVED]
static const long long W_0503 = 135248464216061;
// N_GEN 0996 avrasp.lst:982 OBJECT 3660077452477775 [PROVED]
static const long long W_0504 = 123711423971911;
// N_GEN 0998 avrasp.lst:984 OBJECT 3410171736601107 [PROVED]
static const long long W_0505 = 2336690921500;
// N_GEN 1000 avrasp.lst:986 OBJECT 0042001550360034 [PROVED]
static const long long W_0506 = 895769169992;
// N_GEN 1002 avrasp.lst:988 OBJECT 0015022000150110 [TESTED] N2 L:
// +ДИСП70/Е46П48=000220 +extra 50000
static const long long W_0507 = 688410853857;
// N_GEN 1004 avrasp.lst:992 OBJECT 0012011037000741 [PROVED]
static const long long W_0508 = 53326397886570;
// N_GEN 1006 avrasp.lst:994 OBJECT 1410000500150152 [PROVED]
static const long long W_0509 = 52776650146375;
// N_GEN 1008 avrasp.lst:996 OBJECT 1400000537001107 [PROVED]
static const long long W_0510 = 133049525075968;
// N_GEN 1010 avrasp.lst:998 OBJECT 3620100153400000 [PROVED]
static const long long W_0511 = 2336680354088;
// N_GEN 1012 avrasp.lst:1000 OBJECT 0042001500120450 [TESTED] N2 R:
// +ДИСП70/П23=000450 +extra 20000
static const long long W_0512 = 2062682882575;
// N_GEN 1014 avrasp.lst:1002 OBJECT 0036010136601017 [PROVED]
static const long long W_0513 = 123711382392950;
// N_GEN 1016 avrasp.lst:1004 OBJECT 3410171500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0514 = 135798528212992;
// N_GEN 1018 avrasp.lst:1006 OBJECT 3670101702200000 [PROVED]
static const long long W_0515 = 123711401377801;
// N_GEN 1019 avrasp.lst:1008 OBJECT 3410171610440011 [PROVED]
static const long long W_0516 = 11012305584128;
// N_GEN 1021 avrasp.lst:1010 OBJECT 0240200044000000 [PROVED]
static const long long W_0517 = 11012346486849;
// N_GEN 1023 avrasp.lst:1012 OBJECT 0240200300020101 [PROVED]
static const long long W_0518 = 11012305584128;
// N_GEN 1025 avrasp.lst:1014 OBJECT 0240200044000000 [PROVED]
static const long long W_0519 = 11012346486855;
// N_GEN 1027 avrasp.lst:1016 OBJECT 0240200300020107 [PROVED]
static const long long W_0520 = 123711392481281;
// N_GEN 1029 avrasp.lst:1018 OBJECT 3410171546500001 [PROVED]
static const long long W_0521 = 2130363285504;
// N_GEN 1031 avrasp.lst:1020 OBJECT 0037000343000000 [PROVED]
static const long long W_0522 = 152282402128389;
// N_GEN 1033 avrasp.lst:1022 OBJECT 4250000237001005 [PROVED]
static const long long W_0523 = 11012305584128;
// N_GEN 1035 avrasp.lst:1024 OBJECT 0240200044000000 [PROVED]
static const long long W_0524 = 10995166748674;
// N_GEN 1037 avrasp.lst:1026 OBJECT 0240000300420002 [PROVED]
static const long long W_0525 = 52776616591944;
// N_GEN 1039 avrasp.lst:1028 OBJECT 1400000337001110 [PROVED]
static const long long W_0526 = 123707463828430;
// N_GEN 1041 avrasp.lst:1030 OBJECT 3410134334001716 [PROVED]
static const long long W_0527 = 152282385351171;
// N_GEN 1043 avrasp.lst:1032 OBJECT 4250000137001003 [PROVED]
static const long long W_0528 = 53326364315766;
// N_GEN 1045 avrasp.lst:1034 OBJECT 1410000300110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0529 = 123161646505987;
// N_GEN 1047 avrasp.lst:1036 OBJECT 3400171614120003 [PROVED]
static const long long W_0530 = 11012354540125;
// N_GEN 1049 avrasp.lst:1038 OBJECT 0240200336601135 [PROVED]
static const long long W_0531 = 2063063842819;
// N_GEN 1051 avrasp.lst:1040 OBJECT 0036013014000003 [PROVED]
static const long long W_0532 = 2063001649690;
// N_GEN 1053 avrasp.lst:1042 OBJECT 0036012436601032 [PROVED]
static const long long W_0533 = 691993182222;
// N_GEN 1055 avrasp.lst:1044 OBJECT 0012043600400016 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0534 = 53326368014343;
// N_GEN 1057 avrasp.lst:1046 OBJECT 1410000316200007 [PROVED]
static const long long W_0535 = 246290607800326;
// N_GEN 1059 avrasp.lst:1048 OBJECT 7000000014100006 [PROVED]
static const long long W_0536 = 52776611643397;
// N_GEN 1061 avrasp.lst:1050 OBJECT 1400000314100005 [PROVED]
static const long long W_0537 = 689043406853;
// N_GEN 1063 avrasp.lst:1052 OBJECT 0012015614000005 [PROVED]
static const long long W_0538 = 123711407194654;
// N_GEN 1065 avrasp.lst:1056 OBJECT 3410171636601036 [PROVED]
static const long long W_0539 = 53326699860086;
// N_GEN 1067 avrasp.lst:1058 OBJECT 1410002700110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0540 = 135798786655182;
// N_GEN 1069 avrasp.lst:1060 OBJECT 3670103634101716 [PROVED]
static const long long W_0541 = 53670300352535;
// N_GEN 1071 avrasp.lst:1062 OBJECT 1415002714000027 [PROVED]
static const long long W_0542 = 106104010612722;
// N_GEN 1073 avrasp.lst:1064 OBJECT 3010010367117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0543 = 123695611813955;
// N_GEN 1076 avrasp.lst:1067 OBJECT 3410004100120103 [PROVED]
static const long long W_0544 = 53533029171233;
// N_GEN 1078 avrasp.lst:1069 OBJECT 1413004114000041 [PROVED]
static const long long W_0545 = 550887227425;
// N_GEN 1080 avrasp.lst:1071 OBJECT 0010010334000041 [PROVED]
static const long long W_0546 = 136343066312704;
// N_GEN 1082 avrasp.lst:1073 OBJECT 3700033002200000 [PROVED]
static const long long W_0547 = 2063295615603;
// N_GEN 1084 avrasp.lst:1076 OBJECT 0036014600111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0548 = 2199258259521;
// N_GEN 1086 avrasp.lst:1078 OBJECT 0040001600360101 [PROVED]
static const long long W_0549 = 256735939625519;
// N_GEN 1088 avrasp.lst:1080 OBJECT 7227777636701057 [PROVED]
static const long long W_0550 = 123711365701726;
// N_GEN 1090 avrasp.lst:1082 OBJECT 3410171400360136 [PROVED]
static const long long W_0551 = 623281635883;
// N_GEN 1092 avrasp.lst:1084 OBJECT 0011043636601053 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0552 = 691993182221;
// N_GEN 1094 avrasp.lst:1086 OBJECT 0012043600400015 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0553 = 62672293888000;
// N_GEN 1096 avrasp.lst:1088 OBJECT 1620000764100000 [PROVED]
static const long long W_0554 = 133050317832192;
// N_GEN 1098 avrasp.lst:1090 OBJECT 3620106073500000 [PROVED]
static const long long W_0555 = 2062413771724;
// N_GEN 1100 avrasp.lst:1092 OBJECT 0036006134131714 [PROVED]
static const long long W_0556 = 2062909833230;
// N_GEN 1102 avrasp.lst:1094 OBJECT 0036011700400016 [PROVED]
static const long long W_0557 = 11012310859776;
// N_GEN 1104 avrasp.lst:1096 OBJECT 0240200070100000 [PROVED]
static const long long W_0558 = 10995174736432;
// N_GEN 1106 avrasp.lst:1098 OBJECT 0240000337001060 [PROVED]
static const long long W_0559 = 53326322074160;
// N_GEN 1108 avrasp.lst:1100 OBJECT 1410000037001060 [PROVED]
static const long long W_0560 = 123161633977292;
// N_GEN 1110 avrasp.lst:1102 OBJECT 3400171534271714 [PROVED]
static const long long W_0561 = 123711365701731;
// N_GEN 1112 avrasp.lst:1104 OBJECT 3410171400360143 [PROVED]
static const long long W_0562 = 624028680206;
// N_GEN 1114 avrasp.lst:1106 OBJECT 0011051300400016 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0563 = 256186216645365;
// N_GEN 1116 avrasp.lst:1108 OBJECT 7220000034101365 [PROVED]
static const long long W_0564 = 11012346486849;
// N_GEN 1118 avrasp.lst:1110 OBJECT 0240200300020101 [PROVED]
static const long long W_0565 = 123154879643641;
// N_GEN 1120 avrasp.lst:1112 OBJECT 3400107266477771 [PROVED]
static const long long W_0566 = 24707638;
// N_GEN 1122 avrasp.lst:1114 OBJECT 0000000136201066 [PROVED]
static const long long W_0567 = 245740848816199;
// N_GEN 1124 avrasp.lst:1116 OBJECT 6770000000020107 [PROVED]
static const long long W_0568 = 11012308762625;
// N_GEN 1126 avrasp.lst:1118 OBJECT 0240200060100001 [PROVED]
static const long long W_0569 = 10995178831871;
// N_GEN 1128 avrasp.lst:1122 OBJECT 0240000356477777 [PROVED]
static const long long W_0570 = 0;
// N_GEN 1130 avrasp.lst:1124 OBJECT 0000000000000000 [PROVED]
static const long long W_0571 = 2130362237381;
// N_GEN 1132 avrasp.lst:1126 OBJECT 0037000337000705 [PROVED]
static const long long W_0572 = 72842804265537;
// N_GEN 1134 avrasp.lst:1128 OBJECT 2044001136201101 [PROVED]
static const long long W_0573 = 32985352130565;
// N_GEN 1136 avrasp.lst:1130 OBJECT 0740000014450005 [PROVED]
static const long long W_0574 = 88511055172364;
// N_GEN 1138 avrasp.lst:1132 OBJECT 2410002600111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0575 = 87961310494837;
// N_GEN 1140 avrasp.lst:1134 OBJECT 2400002652500165 [PROVED]
static const long long W_0576 = 549764988928;
// N_GEN 1142 avrasp.lst:1136 OBJECT 0010000043000000 [PROVED]
static const long long W_0577 = 550887228365;
// N_GEN 1144 avrasp.lst:1138 OBJECT 0010010334001715 [PROVED]
static const long long W_0578 = 11012300374016;
// N_GEN 1146 avrasp.lst:1140 OBJECT 0240200020100000 [PROVED]
static const long long W_0579 = 11012354605573;
// N_GEN 1148 avrasp.lst:1142 OBJECT 0240200337001005 [PROVED]
static const long long W_0580 = 133050703708160;
// N_GEN 1150 avrasp.lst:1144 OBJECT 3620110773500000 [PROVED]
static const long long W_0581 = 123711399435909;
// N_GEN 1152 avrasp.lst:1146 OBJECT 3410171601117205 [TESTED] N2 R:
// +МОТТ/Е48П45=077205 +extra 10000
static const long long W_0582 = 5147610251760;
// N_GEN 1154 avrasp.lst:1148 OBJECT 0112720536600760 [TESTED] N2 L:
// +МОТТ/Е48П45=077205 +extra 20000
static const long long W_0583 = 133048769052672;
// N_GEN 1156 avrasp.lst:1150 OBJECT 3620072447400000 [PROVED]
static const long long W_0584 = 133050012696576;
// N_GEN 1158 avrasp.lst:1152 OBJECT 3620103657500000 [PROVED]
static const long long W_0585 = 53326733414488;
// N_GEN 1160 avrasp.lst:1154 OBJECT 1410003100110130 [PROVED]
static const long long W_0586 = 135800239038479;
// N_GEN 1162 avrasp.lst:1156 OBJECT 3670116500420017 [PROVED]
static const long long W_0587 = 692982947954;
// N_GEN 1164 avrasp.lst:1158 OBJECT 0012053100120162 [TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0588 = 135250432794910;
// N_GEN 1166 avrasp.lst:1160 OBJECT 3660116200120436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0589 = 135250447073278;
// N_GEN 1168 avrasp.lst:1162 OBJECT 3660116266477776 [PROVED]
static const long long W_0590 = 2336529440799;
// N_GEN 1170 avrasp.lst:1164 OBJECT 0042000400360037 [PROVED]
static const long long W_0591 = 124325990040145;
// N_GEN 1172 avrasp.lst:1166 OBJECT 3421134636201121 [PROVED]
static const long long W_0592 = 279275969904627;
// N_GEN 1174 avrasp.lst:1168 OBJECT 7740000076577763 [PROVED]
static const long long W_0593 = 124051312870348;
// N_GEN 1176 avrasp.lst:1170 OBJECT 3415136234001714 [PROVED]
static const long long W_0594 = 273778411634688;
// N_GEN 1178 avrasp.lst:1172 OBJECT 7620000076200000 [PROVED]
static const long long W_0595 = 133053791502336;
// N_GEN 1180 avrasp.lst:1174 OBJECT 3620137776500000 [PROVED]
static const long long W_0596 = 273778408980482;
// N_GEN 1182 avrasp.lst:1176 OBJECT 7620000064100002 [PROVED]
static const long long W_0597 = 133057228046339;
// N_GEN 1184 avrasp.lst:1178 OBJECT 3620171464000003 [PROVED]
static const long long W_0598 = 133050920828928;
// N_GEN 1186 avrasp.lst:1180 OBJECT 3620112467700000 [PROVED]
static const long long W_0599 = 123848560214991;
// N_GEN 1188 avrasp.lst:1182 OBJECT 3412167534001717 [PROVED]
static const long long W_0600 = 133051088240640;
// N_GEN 1190 avrasp.lst:1186 OBJECT 3620113666400000 [PROVED]
static const long long W_0601 = 11012298276870;
// N_GEN 1192 avrasp.lst:1188 OBJECT 0240200010100006 [PROVED]
static const long long W_0602 = 10995173950427;
// N_GEN 1194 avrasp.lst:1190 OBJECT 0240000334001733 [PROVED]
static const long long W_0603 = 2130630607458;
// N_GEN 1196 avrasp.lst:1192 OBJECT 0037002336601142 [PROVED]
static const long long W_0604 = 240243869221471;
// N_GEN 1198 avrasp.lst:1194 OBJECT 6650004237001137 [PROVED]
static const long long W_0605 = 133051239235584;
// N_GEN 1200 avrasp.lst:1196 OBJECT 3620114766400000 [PROVED]
static const long long W_0606 = 123707497382860;
// N_GEN 1202 avrasp.lst:1198 OBJECT 3410134534001714 [PROVED]
static const long long W_0607 = 123711617363979;
// N_GEN 1204 avrasp.lst:1200 OBJECT 3410173300370013 [PROVED]
static const long long W_0608 = 135799920271367;
// N_GEN 1206 avrasp.lst:1202 OBJECT 3670114200420007 [PROVED]
static const long long W_0609 = 123145822620403;
// N_GEN 1208 avrasp.lst:1204 OBJECT 3400003700645363 [PROVED]
static const long long W_0610 = 133057229750272;
// N_GEN 1210 avrasp.lst:1206 OBJECT 3620171472400000 [PROVED]
static const long long W_0611 = 231172763321292;
// N_GEN 1212 avrasp.lst:1208 OBJECT 6444003234101714 [PROVED]
static const long long W_0612 = 624052720604;
// N_GEN 1214 avrasp.lst:1210 OBJECT 0011051434151734 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0613 = 123161624084489;
// N_GEN 1216 avrasp.lst:1212 OBJECT 3400171466500011 [PROVED]
static const long long W_0614 = 551300106530;
// N_GEN 1218 avrasp.lst:1214 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0615 = 106103996470474;
// N_GEN 1220 avrasp.lst:1216 OBJECT 3010010301152312 [TESTED] N2 R:
// +КИТ/ШКРДО=072312 +extra 50000
static const long long W_0616 = 4418615674059;
// N_GEN 1222 avrasp.lst:1218 OBJECT 0100231201102313 [TESTED] N2 L:
// +КИТ/ШКРДО=072312 +extra 00000
static const long long W_0617 = 106447599870019;
// N_GEN 1224 avrasp.lst:1220 OBJECT 3015010330120103 [PROVED]
static const long long W_0618 = 4418640282143;
// N_GEN 1226 avrasp.lst:1222 OBJECT 0100231337001037 [TESTED] N2 L:
// +КИТ/ДСТОП=072313 +extra 00000
static const long long W_0619 = 10995174539849;
// N_GEN 1228 avrasp.lst:1224 OBJECT 0240000336201111 [PROVED]
static const long long W_0620 = 257285735727130;
// N_GEN 1230 avrasp.lst:1226 OBJECT 7240000070440032 [PROVED]
static const long long W_0621 = 133057112309760;
// N_GEN 1232 avrasp.lst:1228 OBJECT 3620170572400000 [PROVED]
static const long long W_0622 = 246840360472908;
// N_GEN 1234 avrasp.lst:1230 OBJECT 7010000000110514 [TESTED] N2 R:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0623 = 124055246077952;
// N_GEN 1236 avrasp.lst:1232 OBJECT 3415173470000000 [PROVED]
static const long long W_0624 = 63221973778432;
// N_GEN 1238 avrasp.lst:1234 OBJECT 1630000322400000 [PROVED]
static const long long W_0625 = 551300106530;
// N_GEN 1240 avrasp.lst:1236 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0626 = 266356893811715;
// N_GEN 1242 avrasp.lst:1238 OBJECT 7444001402402003 [PROVED]
static const long long W_0627 = 136350012080128;
// N_GEN 1244 avrasp.lst:1240 OBJECT 3700116602200000 [PROVED]
static const long long W_0628 = 222102648783478;
// N_GEN 1245 avrasp.lst:1242 OBJECT 6240011537001166 [PROVED]
static const long long W_0629 = 222102658089987;
// N_GEN 1247 avrasp.lst:1244 OBJECT 6240011602402003 [PROVED]
static const long long W_0630 = 133607237222400;
// N_GEN 1249 avrasp.lst:1246 OBJECT 3630173372400000 [PROVED]
static const long long W_0631 = 5008097595459;
// N_GEN 1251 avrasp.lst:1248 OBJECT 0110701170150103 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0632 = 4458327346696;
// N_GEN 1253 avrasp.lst:1252 OBJECT 0100701101107010 [TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0633 = 247185096613955;
// N_GEN 1255 avrasp.lst:1254 OBJECT 7015010370120103 [PROVED]
static const long long W_0634 = 4458310569485;
// N_GEN 1257 avrasp.lst:1256 OBJECT 0100701001107015 [TESTED] N2 L:
// +МОТТ/ШКВЫД=077010 +extra 00000
static const long long W_0635 = 247185082158605;
// N_GEN 1259 avrasp.lst:1258 OBJECT 7015010301007015 [TESTED] N2 R:
// +МОТТ/ШТО=077015 +extra 00000
static const long long W_0636 = 551534253119;
// N_GEN 1261 avrasp.lst:1260 OBJECT 0010015200152077 [TESTED] N2 L:
// +СОСТАВ/ЕНРОТ=000152 +extra 00000
static const long long W_0637 = 18236973068;
// N_GEN 1263 avrasp.lst:1262 OBJECT 0000207700420014 [TESTED] N2 L:
// +ДИСП70/ШКИВ=002077 +extra 00000
static const long long W_0638 = 124051438273781;
// N_GEN 1265 avrasp.lst:1264 OBJECT 3415137172302365 [TESTED] N2 R:
// +ДИСП70/ТСЛ=002365 +extra 00000
static const long long W_0639 = 159122023;
// N_GEN 1267 avrasp.lst:1266 OBJECT 0000001137001147 [TESTED] N2 L:
// +МОТТ/Н=000011 +extra 00000
static const long long W_0640 = 133057230798848;
// N_GEN 1272 avrasp.lst:1271 OBJECT 3620171476400000 [PROVED]
static const long long W_0641 = 123707539324928;
// N_GEN 1274 avrasp.lst:1273 OBJECT 3410134774000000 [PROVED]
static const long long W_0642 = 2062807990277;
// N_GEN 1276 avrasp.lst:1275 OBJECT 0036011074000005 [PROVED]
static const long long W_0643 = 11012300374016;
// N_GEN 1278 avrasp.lst:1277 OBJECT 0240200020100000 [PROVED]
static const long long W_0644 = 10995173950425;
// N_GEN 1280 avrasp.lst:1279 OBJECT 0240000334001731 [PROVED]
static const long long W_0645 = 2062262731738;
// N_GEN 1282 avrasp.lst:1281 OBJECT 0036005034001732 [PROVED]
static const long long W_0646 = 29137041948672;
// N_GEN 1284 avrasp.lst:1283 OBJECT 0647777702200000 [PROVED]
static const long long W_0647 = 27487798068186;
// N_GEN 1285 avrasp.lst:1285 OBJECT 0620000034101732 [PROVED]
static const long long W_0648 = 186917234311167;
// N_GEN 1287 avrasp.lst:1287 OBJECT 5240001726477777 [PROVED]
static const long long W_0649 = 619674403558;
// N_GEN 1289 avrasp.lst:1289 OBJECT 0011010736201346 [PROVED]
static const long long W_0650 = 222101353660535;
// N_GEN 1291 avrasp.lst:1291 OBJECT 6240000022400167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 00000
static const long long W_0651 = 135800654823428;
// N_GEN 1293 avrasp.lst:1293 OBJECT 3670121562500004 [PROVED]
static const long long W_0652 = 133053394059264;
// N_GEN 1295 avrasp.lst:1295 OBJECT 3620135022400000 [PROVED]
static const long long W_0653 = 27487798068186;
// N_GEN 1297 avrasp.lst:1297 OBJECT 0620000034101732 [PROVED]
static const long long W_0654 = 124326039835371;
// N_GEN 1299 avrasp.lst:1299 OBJECT 3421135134151353 [PROVED]
static const long long W_0655 = 27487798047706;
// N_GEN 1301 avrasp.lst:1301 OBJECT 0620000034031732 [PROVED]
static const long long W_0656 = 2062519701504;
// N_GEN 1303 avrasp.lst:1303 OBJECT 0036006760210000 [PROVED]
static const long long W_0657 = 71262113103872;
// N_GEN 1305 avrasp.lst:1305 OBJECT 2015000074000000 [PROVED]
static const long long W_0658 = 133051763884032;
// N_GEN 1307 avrasp.lst:1307 OBJECT 3620120707700000 [PROVED]
static const long long W_0659 = 123707615412889;
// N_GEN 1309 avrasp.lst:1309 OBJECT 3410135436201231 [PROVED]
static const long long W_0660 = 169324793835520;
// N_GEN 1311 avrasp.lst:1311 OBJECT 4640000014030000 [PROVED]
static const long long W_0661 = 123161843744769;
// N_GEN 1313 avrasp.lst:1313 OBJECT 3400173174440001 [PROVED]
static const long long W_0662 = 274877907070995;
// N_GEN 1315 avrasp.lst:1317 OBJECT 7640000000370023 [PROVED]
static const long long W_0663 = 135251081429003;
// N_GEN 1317 avrasp.lst:1319 OBJECT 3660123052400013 [PROVED]
static const long long W_0664 = 2336638108351;
// N_GEN 1319 avrasp.lst:1321 OBJECT 0042001237001277 [PROVED]
static const long long W_0665 = 53326314074144;
// N_GEN 1321 avrasp.lst:1323 OBJECT 1410000000370040 [PROVED]
static const long long W_0666 = 481036464132;
// N_GEN 1323 avrasp.lst:1325 OBJECT 0007000000370004 [PROVED]
static const long long W_0667 = 81913475399695;
// N_GEN 1325 avrasp.lst:1327 OBJECT 2247776746500017 [PROVED]
static const long long W_0668 = 135251304775681;
// N_GEN 1327 avrasp.lst:1329 OBJECT 3660124576400001 [PROVED]
static const long long W_0669 = 123161835229933;
// N_GEN 1329 avrasp.lst:1331 OBJECT 3400173134051355 [PROVED]
static const long long W_0670 = 135800993513482;
// N_GEN 1331 avrasp.lst:1333 OBJECT 3670124176500012 [PROVED]
static const long long W_0671 = 123711591084782;
// N_GEN 1333 avrasp.lst:1335 OBJECT 3410173134171356 [PROVED]
static const long long W_0672 = 136350666391552;
// N_GEN 1335 avrasp.lst:1337 OBJECT 3700123502200000 [PROVED]
static const long long W_0673 = 123711583703205;
// N_GEN 1336 avrasp.lst:1339 OBJECT 3410173100050245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 50000
static const long long W_0674 = 135251304841215;
// N_GEN 1338 avrasp.lst:1341 OBJECT 3660124576577777 [PROVED]
static const long long W_0675 = 123711591084781;
// N_GEN 1340 avrasp.lst:1343 OBJECT 3410173134171355 [PROVED]
static const long long W_0676 = 123161835995809;
// N_GEN 1342 avrasp.lst:1345 OBJECT 3400173137001241 [PROVED]
static const long long W_0677 = 2130361484249;
// N_GEN 1344 avrasp.lst:1347 OBJECT 0037000334101731 [PROVED]
static const long long W_0678 = 277075759390;
// N_GEN 1346 avrasp.lst:1349 OBJECT 0004020300110436 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0679 = 136351236816896;
// N_GEN 1348 avrasp.lst:1351 OBJECT 3700127702200000 [PROVED]
static const long long W_0680 = 123711600513155;
// N_GEN 1349 avrasp.lst:1353 OBJECT 3410173200150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0681 = 2130311144409;
// N_GEN 1351 avrasp.lst:1355 OBJECT 0037000034061731 [PROVED]
static const long long W_0682 = 124188667937753;
// N_GEN 1353 avrasp.lst:1357 OBJECT 3417135534001731 [PROVED]
static const long long W_0683 = 133052270346240;
// N_GEN 1355 avrasp.lst:1359 OBJECT 3620124523700000 [PROVED]
static const long long W_0684 = 186917154619402;
// N_GEN 1357 avrasp.lst:1361 OBJECT 5240001246500012 [PROVED]
static const long long W_0685 = 2130354249743;
// N_GEN 1359 avrasp.lst:1363 OBJECT 0037000300420017 [PROVED]
static const long long W_0686 = 620312068760;
// N_GEN 1361 avrasp.lst:1365 OBJECT 0011015536601230 [PROVED]
static const long long W_0687 = 186917161410575;
// N_GEN 1363 avrasp.lst:1367 OBJECT 5240001300420017 [PROVED]
static const long long W_0688 = 689174609935;
// N_GEN 1365 avrasp.lst:1369 OBJECT 0012016600400017 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0689 = 275427687662232;
// N_GEN 1367 avrasp.lst:1371 OBJECT 7650000137001230 [PROVED]
static const long long W_0690 = 266356870807542;
// N_GEN 1369 avrasp.lst:1373 OBJECT 7444001252577766 [PROVED]
static const long long W_0691 = 2336630104132;
// N_GEN 1371 avrasp.lst:1375 OBJECT 0042001200360104 [PROVED]
static const long long W_0692 = 620387934322;
// N_GEN 1373 avrasp.lst:1377 OBJECT 0011016200120162 [PROVED]
static const long long W_0693 = 135801340592138;
// N_GEN 1375 avrasp.lst:1381 OBJECT 3670126652500012 [PROVED]
static const long long W_0694 = 133052711600128;
// N_GEN 1377 avrasp.lst:1383 OBJECT 3620127747100000 [PROVED]
static const long long W_0695 = 133052057288704;
// N_GEN 1379 avrasp.lst:1385 OBJECT 3620123047100000 [PROVED]
static const long long W_0696 = 53326321288153;
// N_GEN 1381 avrasp.lst:1387 OBJECT 1410000034001731 [PROVED]
static const long long W_0697 = 133052849848320;
// N_GEN 1383 avrasp.lst:1389 OBJECT 3620130766400000 [PROVED]
static const long long W_0698 = 81913364644126;
// N_GEN 1385 avrasp.lst:1391 OBJECT 2247776100100436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0699 = 133052711600128;
// N_GEN 1387 avrasp.lst:1393 OBJECT 3620127747100000 [PROVED]
static const long long W_0700 = 133052795322368;
// N_GEN 1389 avrasp.lst:1395 OBJECT 3620130446400000 [PROVED]
static const long long W_0701 = 123711583805501;
// N_GEN 1391 avrasp.lst:1397 OBJECT 3410173100360075 [PROVED]
static const long long W_0702 = 123161827971072;
// N_GEN 1393 avrasp.lst:1399 OBJECT 3400173100310000 [PROVED]
static const long long W_0703 = 123161845727232;
// N_GEN 1395 avrasp.lst:1401 OBJECT 3400173204100000 [PROVED]
static const long long W_0704 = 2062531220442;
// N_GEN 1397 avrasp.lst:1403 OBJECT 0036007034151732 [PROVED]
static const long long W_0705 = 17592196071424;
// N_GEN 1399 avrasp.lst:1405 OBJECT 0400000046200000 [PROVED]
static const long long W_0706 = 105003366383611;
// N_GEN 1401 avrasp.lst:1407 OBJECT 2770000026477773 [PROVED]
static const long long W_0707 = 29137085136896;
// N_GEN 1403 avrasp.lst:1409 OBJECT 0650000147000000 [PROVED]
static const long long W_0708 = 133052672999424;
// N_GEN 1405 avrasp.lst:1411 OBJECT 3620127523700000 [PROVED]
static const long long W_0709 = 133051100823552;
// N_GEN 1407 avrasp.lst:1413 OBJECT 3620113746400000 [PROVED]
static const long long W_0710 = 123709863756479;
// N_GEN 1409 avrasp.lst:1415 OBJECT 3410156237001277 [PROVED]
static const long long W_0711 = 133057230798848;
// N_GEN 1411 avrasp.lst:1417 OBJECT 3620171476400000 [PROVED]
static const long long W_0712 = 123707673542656;
// N_GEN 1413 avrasp.lst:1419 OBJECT 3410135774000000 [PROVED]
static const long long W_0713 = 169876489109525;
// N_GEN 1415 avrasp.lst:1421 OBJECT 4650016362400025 [PROVED]
static const long long W_0714 = 81913531924480;
// N_GEN 1417 avrasp.lst:1423 OBJECT 2247777276200000 [PROVED]
static const long long W_0715 = 28587437129728;
// N_GEN 1419 avrasp.lst:1425 OBJECT 0640001002200000 [PROVED]
static const long long W_0716 = 62672175398912;
// N_GEN 1420 avrasp.lst:1427 OBJECT 1620000060100000 [PROVED]
static const long long W_0717 = 2062909804544;
// N_GEN 1422 avrasp.lst:1429 OBJECT 0036011700310000 [PROVED]
static const long long W_0718 = 124325982163063;
// N_GEN 1424 avrasp.lst:1431 OBJECT 3421134600150167 [TESTED] N2 R:
// +ДИСП70/Е44П41=000167 +extra 50000
static const long long W_0719 = 263882803970047;
// N_GEN 1426 avrasp.lst:1433 OBJECT 7400000062577777 [PROVED]
static const long long W_0720 = 133052924657664;
// N_GEN 1428 avrasp.lst:1435 OBJECT 3620131423700000 [PROVED]
static const long long W_0721 = 171523814522880;
// N_GEN 1430 avrasp.lst:1437 OBJECT 4700000002200000 [PROVED]
static const long long W_0722 = 123707690319872;
// N_GEN 1431 avrasp.lst:1439 OBJECT 3410136074000000 [PROVED]
static const long long W_0723 = 53326354842585;
// N_GEN 1433 avrasp.lst:1441 OBJECT 1410000234001731 [PROVED]
static const long long W_0724 = 133052631908352;
// N_GEN 1435 avrasp.lst:1443 OBJECT 3620127267100000 [PROVED]
static const long long W_0725 = 133057230798848;
// N_GEN 1437 avrasp.lst:1447 OBJECT 3620171476400000 [PROVED]
static const long long W_0726 = 53326548951119;
// N_GEN 1439 avrasp.lst:1449 OBJECT 1410001600360117 [PROVED]
static const long long W_0727 = 1717994328806;
// N_GEN 1441 avrasp.lst:1451 OBJECT 0031000034211346 [PROVED]
static const long long W_0728 = 895362924557;
// N_GEN 1443 avrasp.lst:1453 OBJECT 0015016762400015 [TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 50000
static const long long W_0729 = 52982733463624;
// N_GEN 1445 avrasp.lst:1455 OBJECT 1403000100360110 [PROVED]
static const long long W_0730 = 124325982232632;
// N_GEN 1447 avrasp.lst:1457 OBJECT 3421134600360070 [PROVED]
static const long long W_0731 = 124053453135920;
// N_GEN 1449 avrasp.lst:1459 OBJECT 3415156200360060 [PROVED]
static const long long W_0732 = 895365414920;
// N_GEN 1451 avrasp.lst:1461 OBJECT 0015016774000010 [TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 50000
static const long long W_0733 = 123707707097095;
// N_GEN 1453 avrasp.lst:1463 OBJECT 3410136174000007 [PROVED]
static const long long W_0734 = 81913523536478;
// N_GEN 1455 avrasp.lst:1465 OBJECT 2247777236201136 [PROVED]
static const long long W_0735 = 239693542982348;
// N_GEN 1457 avrasp.lst:1467 OBJECT 6640000037001314 [PROVED]
static const long long W_0736 = 16492674416655;
// N_GEN 1462 avrasp.lst:1472 OBJECT 0360000000000017 [PROVED]
static const long long W_0737 = 549755822079;
// N_GEN 1463 avrasp.lst:1473 OBJECT 0010000000017777 [PROVED]
static const long long W_0738 = 25;
// N_GEN 1465 avrasp.lst:1475 OBJECT 0000000000000031 [PROVED]
static const long long W_0739 = 250482492702720;
// N_GEN 1466 avrasp.lst:1476 OBJECT 7075000000000000 [PROVED]
static const long long W_0740 = 1073709056;
// N_GEN 1467 avrasp.lst:1477 OBJECT 0000007777700000 [PROVED]
static const long long W_0741 = 16540204269568;
// N_GEN 1468 avrasp.lst:1478 OBJECT 0360542100000000 [PROVED]
static const long long W_0742 = 30182672135;
// N_GEN 1469 avrasp.lst:1479 OBJECT 0000340701603407 [PROVED]
static const long long W_0743 = 16557351571242;
// N_GEN 1470 avrasp.lst:1480 OBJECT 0360741703607452 [PROVED]
static const long long W_0744 = 64424509440;
// N_GEN 1471 avrasp.lst:1481 OBJECT 0000740000000000 [PROVED]
static const long long W_0745 = 4412408583;
// N_GEN 1472 avrasp.lst:1482 OBJECT 0000040700001407 [PROVED]
static const long long W_0746 = 7696699295495;
// N_GEN 1473 avrasp.lst:1483 OBJECT 0160000701603407 [PROVED]
static const long long W_0747 = 16492675399680;
// N_GEN 1474 avrasp.lst:1484 OBJECT 0360000003600000 [PROVED]
static const long long W_0748 = 16557351579948;
// N_GEN 1475 avrasp.lst:1485 OBJECT 0360741703630454 [PROVED]
static const long long W_0749 = 150220776144896;
// N_GEN 1476 avrasp.lst:1486 OBJECT 4212000000000000 [PROVED]
static const long long W_0750 = 69114194218688;
// N_GEN 1477 avrasp.lst:1487 OBJECT 1755574677547300 [PROVED]
static const long long W_0751 = 16665279401743;
// N_GEN 1478 avrasp.lst:1488 OBJECT 0362406003607417 [PROVED]
static const long long W_0752 = 16557353741360;
// N_GEN 1479 avrasp.lst:1489 OBJECT 0360741714026060 [PROVED]
static const long long W_0753 = 16557351579690;
// N_GEN 1480 avrasp.lst:1490 OBJECT 0360741703630052 [PROVED]
static const long long W_0754 = 137438953472000;
// N_GEN 1481 avrasp.lst:1491 OBJECT 3720000000000000 [PROVED]
static const long long W_0755 = 50667195340;
// N_GEN 1482 avrasp.lst:1492 OBJECT 0000571400005714 [PROVED]
static const long long W_0756 = 8388608;
// N_GEN 1484 avrasp.lst:1494 OBJECT 0000000040000000 [PROVED]
static const long long W_0757 = 123848829370940;
// N_GEN 1485 avrasp.lst:1495 OBJECT 3412171536601074 [PROVED]
static const long long W_0758 = 123848829403708;
// N_GEN 1487 avrasp.lst:1497 OBJECT 3412171536701074 [PROVED]
static const long long W_0759 = 123505232020028;
// N_GEN 1489 avrasp.lst:1499 OBJECT 3405171536701074 [PROVED]
static const long long W_0760 = 123573951496764;
// N_GEN 1491 avrasp.lst:1501 OBJECT 3406171536701074 [PROVED]
static const long long W_0761 = 46373684576256;
// N_GEN 1493 avrasp.lst:1503 OBJECT 1242646677600000 [PROVED]
static const long long W_0762 = 0;
// N_GEN 1494 avrasp.lst:1504 OBJECT 0000000000000000 [PROVED]
static const long long W_0763 = 16703750679857;
// N_GEN 1495 avrasp.lst:1505 OBJECT 0363044510026461 [PROVED]
static const long long W_0764 = 36279588749312;
// N_GEN 1496 avrasp.lst:1506 OBJECT 1017740000000000 [PROVED]
static const long long W_0765 = 181163337014;
// N_GEN 1497 avrasp.lst:1507 OBJECT 0002505613222466 [PROVED]
static const long long W_0766 = 281406191173631;
// N_GEN 1498 avrasp.lst:1508 OBJECT 7776777403777777 [PROVED]
static const long long W_0767 = 16673837753654;
// N_GEN 1548 avrasp.lst:1560 OBJECT 0362505613222466 [PROVED]
static const long long W_0768 = 16660717379639;
// N_GEN avrasp.lst:0 OBJECT 0362344011020067 [PROVED]
static const long long W_0769 = 44045142265615;
// N_GEN avrasp.lst:0 OBJECT 1200741703607417 [PROVED]
static const long long W_0770 = 16647916823853;
// N_GEN 1549 avrasp.lst:1563 OBJECT 0362204512622455 [PROVED]
static const long long W_0771 = 44139633516559;
// N_GEN avrasp.lst:0 OBJECT 1202241713220017 [PROVED]
static const long long W_0772 = 49697791872783;
// N_GEN avrasp.lst:0 OBJECT 1323145316607417 [PROVED]
static const long long W_0773 = 16695161791791;
// N_GEN 1550 avrasp.lst:1566 OBJECT 0362744514022457 [PROVED]
static const long long W_0774 = 50762975882536;
// N_GEN avrasp.lst:0 OBJECT 1342545511226450 [PROVED]
static const long long W_0775 = 40746894954255;
// N_GEN avrasp.lst:0 OBJECT 1120744014607417 [PROVED]
static const long long W_0776 = 16729571921442;
// N_GEN 1551 avrasp.lst:1569 OBJECT 0363345014207042 [PROVED]
static const long long W_0777 = 16729755749931;
// N_GEN avrasp.lst:0 OBJECT 0363346311407053 [PROVED]
static const long long W_0778 = 44191759798031;
// N_GEN avrasp.lst:0 OBJECT 1203046211207417 [PROVED]
static const long long W_0779 = 16673837682210;
// N_GEN 1552 avrasp.lst:1572 OBJECT 0362505613007042 [PROVED]
static const long long W_0780 = 16729755749931;
// N_GEN avrasp.lst:0 OBJECT 0363346311407053 [PROVED]
static const long long W_0781 = 44191759798031;
// N_GEN avrasp.lst:0 OBJECT 1203046211207417 [PROVED]
static const long long W_0782 = 16660718104613;
// N_GEN 1553 avrasp.lst:1577 OBJECT 0362344013630045 [PROVED]
static const long long W_0783 = 62732999994400;
// N_GEN avrasp.lst:0 OBJECT 1620705213426040 [PROVED]
static const long long W_0784 = 49633179930383;
// N_GEN avrasp.lst:0 OBJECT 1322204003607417 [PROVED]
static const long long W_0785 = 16703886864928;
// N_GEN 1554 avrasp.lst:1580 OBJECT 0363045517431040 [PROVED]
static const long long W_0786 = 16691033878560;
// N_GEN avrasp.lst:0 OBJECT 0362705711230040 [PROVED]
static const long long W_0787 = 55173958216719;
// N_GEN avrasp.lst:0 OBJECT 1442706013426017 [PROVED]
static const long long W_0788 = 16673837756976;
// N_GEN 1555 avrasp.lst:1583 OBJECT 0362505613231060 [PROVED]
static const long long W_0789 = 50763209321006;
// N_GEN avrasp.lst:0 OBJECT 1342547303625056 [PROVED]
static const long long W_0790 = 48516707924495;
// N_GEN avrasp.lst:0 OBJECT 1302005511035017 [PROVED]
static const long long W_0791 = 16691068280877;
// N_GEN 1556 avrasp.lst:1586 OBJECT 0362706114420055 [PROVED]
static const long long W_0792 = 50723818515983;
// N_GEN avrasp.lst:0 OBJECT 1342101713627017 [PROVED]
static const long long W_0793 = 54112967331343;
// N_GEN avrasp.lst:0 OBJECT 1423345014407017 [PROVED]
static const long long W_0794 = 16691068280877;
// N_GEN 1557 avrasp.lst:1589 OBJECT 0362706114420055 [PROVED]
static const long long W_0795 = 50723818515983;
// N_GEN avrasp.lst:0 OBJECT 1342101713627017 [PROVED]
static const long long W_0796 = 43019181887247;
// N_GEN avrasp.lst:0 OBJECT 1162005703407417 [PROVED]
static const long long W_0797 = 16691068280877;
// N_GEN 1558 avrasp.lst:1592 OBJECT 0362706114420055 [PROVED]
static const long long W_0798 = 50723818515983;
// N_GEN avrasp.lst:0 OBJECT 1342101713627017 [PROVED]
static const long long W_0799 = 46386184654607;
// N_GEN avrasp.lst:0 OBJECT 1243004003607417 [PROVED]
static const long long W_0800 = 16660718298416;
// N_GEN 1559 avrasp.lst:1595 OBJECT 0362344014422460 [PROVED]
static const long long W_0801 = 55173404765998;
// N_GEN avrasp.lst:0 OBJECT 1442701714227456 [PROVED]
static const long long W_0802 = 16557351571215;
// N_GEN avrasp.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0803 = 16639678623268;
// N_GEN 1560 avrasp.lst:1598 OBJECT 0362107210427044 [PROVED]
static const long long W_0804 = 16660718104613;
// N_GEN avrasp.lst:0 OBJECT 0362344013630045 [PROVED]
static const long long W_0805 = 62831832534799;
// N_GEN avrasp.lst:0 OBJECT 1622245503607417 [PROVED]
static const long long W_0806 = 16686571926329;
// N_GEN 1561 avrasp.lst:1601 OBJECT 0362644514231471 [PROVED]
static const long long W_0807 = 15539865128752;
// N_GEN avrasp.lst:0 OBJECT 0342105011007460 [PROVED]
static const long long W_0808 = 35326881053199;
// N_GEN avrasp.lst:0 OBJECT 1002045614435017 [PROVED]
static const long long W_0809 = 16703868448040;
// N_GEN 1562 avrasp.lst:1604 OBJECT 0363045411226450 [PROVED]
static const long long W_0810 = 47490494571048;
// N_GEN avrasp.lst:0 OBJECT 1263047603621050 [PROVED]
static const long long W_0811 = 39647650521359;
// N_GEN avrasp.lst:0 OBJECT 1100746010020417 [PROVED]
static const long long W_0812 = 16703684487439;
// N_GEN 1563 avrasp.lst:1607 OBJECT 0363044113424417 [PROVED]
static const long long W_0813 = 35391422341664;
// N_GEN avrasp.lst:0 OBJECT 1003006512021040 [PROVED]
static const long long W_0814 = 16557351571215;
// N_GEN avrasp.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0815 = 16686569693998;
// N_GEN 1564 avrasp.lst:1610 OBJECT 0362644503621456 [PROVED]
static const long long W_0816 = 55035965349924;
// N_GEN avrasp.lst:0 OBJECT 1440701712420044 [PROVED]
static const long long W_0817 = 50779938098959;
// N_GEN avrasp.lst:0 OBJECT 1342744013007417 [PROVED]
static const long long W_0818 = 16686571982634;
// N_GEN 1565 avrasp.lst:1613 OBJECT 0362644514407452 [PROVED]
static const long long W_0819 = 50771716476705;
// N_GEN avrasp.lst:0 OBJECT 1342646610007441 [PROVED]
static const long long W_0820 = 59434431493135;
// N_GEN avrasp.lst:0 OBJECT 1540705013232017 [PROVED]
static const long long W_0821 = 16648015588384;
// N_GEN 1566 avrasp.lst:1616 OBJECT 0362205303426040 [PROVED]
static const long long W_0822 = 54087196483614;
// N_GEN avrasp.lst:0 OBJECT 1423045010420036 [PROVED]
static const long long W_0823 = 6605659705103;
// N_GEN avrasp.lst:0 OBJECT 0140100000007417 [PROVED]
static const long long W_0824 = 16647832801074;
// N_GEN 1567 avrasp.lst:1619 OBJECT 0362204012207462 [PROVED]
static const long long W_0825 = 52914705021455;
// N_GEN avrasp.lst:0 OBJECT 1402005214435017 [PROVED]
static const long long W_0826 = 16557351571215;
// N_GEN avrasp.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0827 = 16690799714361;
// N_GEN 1568 avrasp.lst:1622 OBJECT 0362704114020071 [PROVED]
static const long long W_0828 = 15573806032167;
// N_GEN avrasp.lst:0 OBJECT 0342501713222447 [PROVED]
static const long long W_0829 = 35364998490895;
// N_GEN avrasp.lst:0 OBJECT 1002501613025417 [PROVED]
static const long long W_0830 = 16691183362575;
// N_GEN 1569 avrasp.lst:1625 OBJECT 0362707003421017 [PROVED]
static const long long W_0831 = 44174611984683;
// N_GEN avrasp.lst:0 OBJECT 1202646403430453 [PROVED]
static const long long W_0832 = 15651568693775;
// N_GEN avrasp.lst:0 OBJECT 0343605214231017 [PROVED]
static const long long W_0833 = 16690799714361;
// N_GEN 1570 avrasp.lst:1628 OBJECT 0362704114020071 [PROVED]
static const long long W_0834 = 15573806032177;
// N_GEN avrasp.lst:0 OBJECT 0342501713222461 [PROVED]
static const long long W_0835 = 56320144256783;
// N_GEN avrasp.lst:0 OBJECT 1463441614227417 [PROVED]
static const long long W_0836 = 16660718104613;
// N_GEN 1571 avrasp.lst:1631 OBJECT 0362344013630045 [PROVED]
static const long long W_0837 = 62733301723442;
// N_GEN avrasp.lst:0 OBJECT 1620707412430462 [PROVED]
static const long long W_0838 = 52914704753679;
// N_GEN avrasp.lst:0 OBJECT 1402005213422017 [PROVED]
static const long long W_0839 = 16691185066282;
// N_GEN 1572 avrasp.lst:1634 OBJECT 0362707012020452 [PROVED]
static const long long W_0840 = 35249537617697;
// N_GEN avrasp.lst:0 OBJECT 1000745412607441 [PROVED]
static const long long W_0841 = 66181889984015;
// N_GEN avrasp.lst:0 OBJECT 1703045402603017 [PROVED]
static const long long W_0842 = 16665298478378;
// N_GEN 1573 avrasp.lst:1637 OBJECT 0362406114422452 [PROVED]
static const long long W_0843 = 47476822388773;
// N_GEN avrasp.lst:0 OBJECT 1262701710430045 [PROVED]
static const long long W_0844 = 48645052239631;
// N_GEN avrasp.lst:0 OBJECT 1303701703607417 [PROVED]
static const long long W_0845 = 16647832801068;
// N_GEN 1574 avrasp.lst:1642 OBJECT 0362204012207454 [PROVED]
static const long long W_0846 = 40897487703840;
// N_GEN avrasp.lst:0 OBJECT 1123106016407440 [PROVED]
static const long long W_0847 = 59576352968463;
// N_GEN avrasp.lst:0 OBJECT 1542746326607417 [PROVED]
static const long long W_0848 = 16665298478378;
// N_GEN 1575 avrasp.lst:1645 OBJECT 0362406114422452 [PROVED]
static const long long W_0849 = 15539999419406;
// N_GEN avrasp.lst:0 OBJECT 0342106011226016 [PROVED]
static const long long W_0850 = 51874870602255;
// N_GEN avrasp.lst:0 OBJECT 1362701717025017 [PROVED]
static const long long W_0851 = 16729571928846;
// N_GEN 1576 avrasp.lst:1648 OBJECT 0363345014225416 [PROVED]
static const long long W_0852 = 37633108356906;
// N_GEN avrasp.lst:0 OBJECT 1043504403427452 [PROVED]
static const long long W_0853 = 33002529293839;
// N_GEN avrasp.lst:0 OBJECT 0740200002203017 [PROVED]
static const long long W_0854 = 16691185066282;
// N_GEN 1577 avrasp.lst:1651 OBJECT 0362707012020452 [PROVED]
static const long long W_0855 = 35249537158945;
// N_GEN avrasp.lst:0 OBJECT 1000745411007441 [PROVED]
static const long long W_0856 = 66181889984015;
// N_GEN avrasp.lst:0 OBJECT 1703045402603017 [PROVED]
static const long long W_0857 = 16686571982636;
// N_GEN 1578 avrasp.lst:1654 OBJECT 0362644514407454 [PROVED]
static const long long W_0858 = 47343995927594;
// N_GEN avrasp.lst:0 OBJECT 1260744203636052 [PROVED]
static const long long W_0859 = 15599945191183;
// N_GEN avrasp.lst:0 OBJECT 0343004514207417 [PROVED]
static const long long W_0860 = 16638958905870;
// N_GEN 1579 avrasp.lst:1657 OBJECT 0362101717025016 [PROVED]
static const long long W_0861 = 52936294937136;
// N_GEN avrasp.lst:0 OBJECT 1402246103431060 [PROVED]
static const long long W_0862 = 35365264228879;
// N_GEN avrasp.lst:0 OBJECT 1002503600601017 [PROVED]
static const long long W_0863 = 16703886864928;
// N_GEN 1580 avrasp.lst:1660 OBJECT 0363045517431040 [PROVED]
static const long long W_0864 = 16695312464679;
// N_GEN avrasp.lst:0 OBJECT 0362745612635447 [PROVED]
static const long long W_0865 = 50724103917071;
// N_GEN avrasp.lst:0 OBJECT 1342104014407017 [PROVED]
static const long long W_0866 = 16647832801072;
// N_GEN 1581 avrasp.lst:1663 OBJECT 0362204012207460 [PROVED]
static const long long W_0867 = 35326343122748;
// N_GEN avrasp.lst:0 OBJECT 1002041610407474 [PROVED]
static const long long W_0868 = 46240425652495;
// N_GEN avrasp.lst:0 OBJECT 1240706011230417 [PROVED]
static const long long W_0869 = 16660718104613;
// N_GEN 1582 avrasp.lst:1666 OBJECT 0362344013630045 [PROVED]
static const long long W_0870 = 62733049409328;
// N_GEN avrasp.lst:0 OBJECT 1620705510027460 [PROVED]
static const long long W_0871 = 15539447278095;
// N_GEN avrasp.lst:0 OBJECT 0342101717025017 [PROVED]
static const long long W_0872 = 16691185066282;
// N_GEN 1583 avrasp.lst:1669 OBJECT 0362707012020452 [PROVED]
static const long long W_0873 = 35249536962337;
// N_GEN avrasp.lst:0 OBJECT 1000745410207441 [PROVED]
static const long long W_0874 = 66181889984015;
// N_GEN avrasp.lst:0 OBJECT 1703045402603017 [PROVED]
static const long long W_0875 = 16686570939696;
// N_GEN 1584 avrasp.lst:1672 OBJECT 0362644510422460 [PROVED]
static const long long W_0876 = 49727820205871;
// N_GEN avrasp.lst:0 OBJECT 1323505103607457 [PROVED]
static const long long W_0877 = 35391305104143;
// N_GEN avrasp.lst:0 OBJECT 1003005612635417 [PROVED]
static const long long W_0878 = 16647832801063;
// N_GEN 1585 avrasp.lst:1675 OBJECT 0362204012207447 [PROVED]
static const long long W_0879 = 35386909866767;
// N_GEN avrasp.lst:0 OBJECT 1002745014235417 [PROVED]
static const long long W_0880 = 49615716756239;
// N_GEN avrasp.lst:0 OBJECT 1322001713025417 [PROVED]
static const long long W_0881 = 16712374496122;
// N_GEN 1586 avrasp.lst:1678 OBJECT 0363144711225572 [PROVED]
static const long long W_0882 = 122;
// N_GEN 1587 avrasp.lst:1679 OBJECT 0000000000000172 [PROVED]
static const long long W_0883 = 0;
// N_GEN 1588 avrasp.lst:1680 OBJECT 0000000000000000 [PROVED]
static const long long W_0884 = 16631307782210;
// N_GEN 1589 avrasp.lst:1681 OBJECT 0362010714244102 [PROVED]
static const long long W_0885 = 75944502173528;
// N_GEN avrasp.lst:0 OBJECT 2121106504617530 [PROVED]
static const long long W_0886 = 58652576780047;
// N_GEN avrasp.lst:0 OBJECT 1525403600207417 [PROVED]
static const long long W_0887 = 16673837950253;
// N_GEN 1590 avrasp.lst:1684 OBJECT 0362505614022455 [PROVED]
static const long long W_0888 = 64949385895695;
// N_GEN avrasp.lst:0 OBJECT 1661106504617417 [PROVED]
static const long long W_0889 = 58339027324687;
// N_GEN avrasp.lst:0 OBJECT 1520743500007417 [PROVED]
static const long long W_0890 = 16678132064304;
// N_GEN 1591 avrasp.lst:1687 OBJECT 0362545610620060 [PROVED]
static const long long W_0891 = 44204542801171;
// N_GEN avrasp.lst:0 OBJECT 1203205404432423 [PROVED]
static const long long W_0892 = 34313802354447;
// N_GEN avrasp.lst:0 OBJECT 0763251600007417 [PROVED]
static const long long W_0893 = 16652480549429;
// N_GEN 1592 avrasp.lst:1690 OBJECT 0362246514011065 [PROVED]
static const long long W_0894 = 21024120065796;
// N_GEN avrasp.lst:0 OBJECT 0461741715247404 [PROVED]
static const long long W_0895 = 4462723665679;
// N_GEN avrasp.lst:0 OBJECT 0100741703607417 [PROVED]
static const long long W_0896 = 16673837753654;
// N_GEN 1594 avrasp.lst:1694 OBJECT 0362505613222466 [PROVED]
static const long long W_0897 = 16557755343904;
// N_GEN avrasp.lst:0 OBJECT 0360744710022040 [PROVED]
static const long long W_0898 = 60645190864655;
// N_GEN avrasp.lst:0 OBJECT 1562401703607417 [PROVED]
static const long long W_0899 = 16665231494705;
// N_GEN 1595 avrasp.lst:1697 OBJECT 0362405515007061 [PROVED]
static const long long W_0900 = 47339700959027;
// N_GEN avrasp.lst:0 OBJECT 1260704203633463 [PROVED]
static const long long W_0901 = 41842295451919;
// N_GEN avrasp.lst:0 OBJECT 1140705312030417 [PROVED]
static const long long W_0902 = 16678032323087;
// N_GEN 1596 avrasp.lst:1700 OBJECT 0362545014231017 [PROVED]
static const long long W_0903 = 37448829242935;
// N_GEN avrasp.lst:0 OBJECT 1040747412407067 [PROVED]
static const long long W_0904 = 56239076216591;
// N_GEN avrasp.lst:0 OBJECT 1462305612207417 [PROVED]
static const long long W_0905 = 16682193072424;
// N_GEN 1597 avrasp.lst:1703 OBJECT 0362604014230450 [PROVED]
static const long long W_0906 = 37448577257265;
// N_GEN avrasp.lst:0 OBJECT 1040745511207461 [PROVED]
static const long long W_0907 = 56320093982223;
// N_GEN avrasp.lst:0 OBJECT 1463441314407017 [PROVED]
static const long long W_0908 = 16703886863136;
// N_GEN 1598 avrasp.lst:1708 OBJECT 0363045517425440 [PROVED]
static const long long W_0909 = 54129725481771;
// N_GEN avrasp.lst:0 OBJECT 1423541703621453 [PROVED]
static const long long W_0910 = 35331158064655;
// N_GEN avrasp.lst:0 OBJECT 1002105510037017 [PROVED]
static const long long W_0911 = 16703684487439;
// N_GEN 1599 avrasp.lst:1711 OBJECT 0363044113424417 [PROVED]
static const long long W_0912 = 51883877020463;
// N_GEN avrasp.lst:0 OBJECT 1363005003631457 [PROVED]
static const long long W_0913 = 52828671193359;
// N_GEN avrasp.lst:0 OBJECT 1400604213430417 [PROVED]
static const long long W_0914 = 16703886864928;
// N_GEN 1600 avrasp.lst:1714 OBJECT 0363045517431040 [PROVED]
static const long long W_0915 = 16557688954914;
// N_GEN avrasp.lst:0 OBJECT 0360744312620042 [PROVED]
static const long long W_0916 = 49676280598287;
// N_GEN avrasp.lst:0 OBJECT 1322705103607417 [PROVED]
static const long long W_0917 = 16681686663183;
// N_GEN 1601 avrasp.lst:1717 OBJECT 0362600200400017 [PROVED]
static const long long W_0918 = 49637191787824;
// N_GEN avrasp.lst:0 OBJECT 1322241713622460 [PROVED]
static const long long W_0919 = 40837088747535;
// N_GEN avrasp.lst:0 OBJECT 1122204012620017 [PROVED]
static const long long W_0920 = 16729755754558;
// N_GEN 1602 avrasp.lst:1720 OBJECT 0363346311420076 [PROVED]
static const long long W_0921 = 16665231502896;
// N_GEN avrasp.lst:0 OBJECT 0362405515027060 [PROVED]
static const long long W_0922 = 48516859182607;
// N_GEN avrasp.lst:0 OBJECT 1302006612037017 [PROVED]
static const long long W_0923 = 16703684480290;
// N_GEN 1603 avrasp.lst:1723 OBJECT 0363044113406442 [PROVED]
static const long long W_0924 = 37542915739439;
// N_GEN avrasp.lst:0 OBJECT 1042244412007457 [PROVED]
static const long long W_0925 = 50642633437455;
// N_GEN avrasp.lst:0 OBJECT 1340745013230417 [PROVED]
static const long long W_0926 = 16751080321584;
// N_GEN 1604 avrasp.lst:1726 OBJECT 0363605214231060 [PROVED]
static const long long W_0927 = 15522618814259;
// N_GEN avrasp.lst:0 OBJECT 0341704413427463 [PROVED]
static const long long W_0928 = 54091053993743;
// N_GEN avrasp.lst:0 OBJECT 1423101603607417 [PROVED]
static const long long W_0929 = 16660717379639;
// N_GEN 1605 avrasp.lst:1729 OBJECT 0362344011020067 [PROVED]
static const long long W_0930 = 35249655328830;
// N_GEN avrasp.lst:0 OBJECT 1000746313630076 [PROVED]
static const long long W_0931 = 55113777417999;
// N_GEN avrasp.lst:0 OBJECT 1442005510007417 [PROVED]
static const long long W_0932 = 16686571982625;
// N_GEN 1606 avrasp.lst:1732 OBJECT 0362644514407441 [PROVED]
static const long long W_0933 = 50719942851087;
// N_GEN avrasp.lst:0 OBJECT 1342045013235017 [PROVED]
static const long long W_0934 = 54023141402639;
// N_GEN avrasp.lst:0 OBJECT 1422107611624017 [PROVED]
static const long long W_0935 = 16751077231887;
// N_GEN 1607 avrasp.lst:1735 OBJECT 0363605200406417 [PROVED]
static const long long W_0936 = 49675846362418;
// N_GEN avrasp.lst:0 OBJECT 1322701713222462 [PROVED]
static const long long W_0937 = 16751077166863;
// N_GEN avrasp.lst:0 OBJECT 0363605200207417 [PROVED]
static const long long W_0938 = 16686569695008;
// N_GEN 1608 avrasp.lst:1738 OBJECT 0362644503623440 [PROVED]
static const long long W_0939 = 46317583740175;
// N_GEN avrasp.lst:0 OBJECT 1242004710026417 [PROVED]
static const long long W_0940 = 55135303372303;
// N_GEN avrasp.lst:0 OBJECT 1442246013007017 [PROVED]
static const long long W_0941 = 16686571466288;
// N_GEN 1609 avrasp.lst:1741 OBJECT 0362644512427060 [PROVED]
static const long long W_0942 = 15591288086585;
// N_GEN avrasp.lst:0 OBJECT 0342704114020071 [PROVED]
static const long long W_0943 = 40875877273359;
// N_GEN avrasp.lst:0 OBJECT 1122645011207417 [PROVED]
static const long long W_0944 = 16690799720994;
// N_GEN 1610 avrasp.lst:1744 OBJECT 0362704114035042 [PROVED]
static const long long W_0945 = 16703702312744;
// N_GEN avrasp.lst:0 OBJECT 0363044217423450 [PROVED]
static const long long W_0946 = 16557351571215;
// N_GEN avrasp.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0947 = 16691183363887;
// N_GEN 1611 avrasp.lst:1747 OBJECT 0362707003423457 [PROVED]
static const long long W_0948 = 16686485810219;
// N_GEN avrasp.lst:0 OBJECT 0362644003626053 [PROVED]
static const long long W_0949 = 16557351571215;
// N_GEN avrasp.lst:0 OBJECT 0360741703607417 [PROVED]
static const long long W_0950 = 16695310627127;
// N_GEN 1612 avrasp.lst:1750 OBJECT 0362745603630467 [PROVED]
static const long long W_0951 = 44195456352256;
// N_GEN 1613 avrasp.lst:1751 OBJECT 1203101636400000 [PROVED]
static const long long W_0952 = 0;
// N_GEN 1614 avrasp.lst:1752 OBJECT 0000000000000000 [PROVED]
static const long long W_0953 = 16695310624544;
// N_GEN 1615 avrasp.lst:1753 OBJECT 0362745603623440 [PROVED]
static const long long W_0954 = 51739222867968;
// N_GEN 1616 avrasp.lst:1754 OBJECT 1360717200000000 [PROVED]
static const long long W_0955 = 0;
// N_GEN 1617 avrasp.lst:1755 OBJECT 0000000000000000 [PROVED]
static const long long W_0956 = 16673870477824;
// N_GEN 1618 avrasp.lst:1756 OBJECT 0362506010075000 [PROVED]
static const long long W_0957 = 117;
// N_GEN 1619 avrasp.lst:1757 OBJECT 0000000000000165 [PROVED]
static const long long W_0958 = 0;
// N_GEN 1620 avrasp.lst:1758 OBJECT 0000000000000000 [PROVED]
static const long long W_0959 = 16686571982632;
// N_GEN 1621 avrasp.lst:1759 OBJECT 0362644514407450 [PROVED]
static const long long W_0960 = 49701597422635;
// N_GEN avrasp.lst:0 OBJECT 1323201603622053 [PROVED]
static const long long W_0961 = 68234920471311;
// N_GEN avrasp.lst:0 OBJECT 1740745614425417 [PROVED]
static const long long W_0962 = 16652750429461;
// N_GEN 1622 avrasp.lst:1762 OBJECT 0362250521416425 [PROVED]
static const long long W_0963 = 50788829244686;
// N_GEN avrasp.lst:0 OBJECT 1343046210026416 [PROVED]
static const long long W_0964 = 23219652609551;
// N_GEN avrasp.lst:0 OBJECT 0521707711243017 [PROVED]
static const long long W_0965 = 172623536166;
// N_GEN 1623 avrasp.lst:1765 OBJECT 0002406112420046 [PROVED]
static const long long W_0966 = 40875877273384;
// N_GEN avrasp.lst:0 OBJECT 1122645011207450 [PROVED]
static const long long W_0967 = 49702136458254;
// N_GEN avrasp.lst:0 OBJECT 1323205614026016 [PROVED]
static const long long W_0968 = 16695312465663;
// N_GEN 1624 avrasp.lst:1768 OBJECT 0362745612637377 [PROVED]
static const long long W_0969 = 393292;
// N_GEN 1625 avrasp.lst:1771 OBJECT 0000000001400114 [PROVED]
static const long long W_0970 = 0;
// N_GEN 1626 avrasp.lst:1772 OBJECT 0000000000000000 [PROVED]
static const long long W_0971 = 0;
// N_GEN 1627 avrasp.lst:1773 OBJECT 0000000000000000 [PROVED]
static const long long W_0972 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN avrasp.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN 1775 avrasp.lst:1801 OBJECT 0000000000000000 [PROVED]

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
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "J^")) return 0xc3;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST avrasp.lst:21 N_GEN 0080 КОМАНДА 0000000000 000000 ИПЗ
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST avrasp.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // === SECTION: D10004 ===
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST avrasp.lst:25 N_GEN 0084 КОМАНДА 0000000000 000003 КОНД
// В’3’ БЛОК. ПРИП, ЗАЩИТЫ
// COMMENT-SOURCE avrasp.be:10 ЗАЩИТЫ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    // TEXT _ _ _ _ _ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: ПР38 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST avrasp.lst:27 N_GEN 0086 КОМАНДА 0000000000 000046 ПР38
// КОНД В’46’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000046
    // TEXT _ _ _ _ _ Ж
    emit_text_word(TEXT_02, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST avrasp.lst:28 N_GEN 0087 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ОШМ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST avrasp.lst:29 N_GEN 0088 КОМАНДА 00 010 0000 ОШМ СЧ П5
// ПРИЗНАК ОШИБКИ ПОЛЬЗОВ.
// GENERATED/FROM-LST avrasp.lst:30 N_GEN 0089 КОМАНДА 07 30 00114 10114 ПБ
// ФИНС1
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037537000114
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST avrasp.lst:31 N_GEN 0090 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: Е16П22 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST avrasp.lst:32 N_GEN 0091 КОМАНДА 0000000017 700000 Е16П22
// КОНД М15В’177’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000017700000
    // TEXT _ _ _ D 0^ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ЗВЕЗД ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST avrasp.lst:33 N_GEN 0092 КОМАНДА 0360741703 607575 ЗВЕЗД
// КОНД П’ 0’В’175’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607575
    emit_word(W_0027, f);
    // === SECTION: К3703 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST avrasp.lst:34 N_GEN 0093 КОМАНДА 0000370300 000000 К3703
// КОНД М24В’3703’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370300000000
    // TEXT _ 7 J^ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: Э74 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST avrasp.lst:36 N_GEN 0095 КОМАНДА 13 24 00000 Э74 УИА (М13)
// GENERATED/FROM-LST avrasp.lst:37 N_GEN 0096 КОМАНДА 07 30 00150 10150 ПБ БУФ
// COMMENT-SOURCE avrasp.be:20 С М13:=0
// PROVENANCE lst-code PROVED  OBJECT 5640000037000150
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST avrasp.lst:38 N_GEN 0097 КОМАНДА 0000000000 714244 КОНД
// В’714244’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000714244
    // TEXT _ _ _ 3 ]^ Д^
    emit_text_word(TEXT_06, f);
    // === SECTION: ДЛЯПЧ ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST avrasp.lst:39 N_GEN 0098 КОМАНДА 0000000000 000000 ДЛЯПЧ
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST avrasp.lst:40 N_GEN 0099 КОМАНДА 0000000000 100000 КОНД
// М15В’1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100000
    // TEXT _ _ _ _ 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST avrasp.lst:41 N_GEN 0100 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST avrasp.lst:42 N_GEN 0101 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST avrasp.lst:43 N_GEN 0102 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: ИНФСЛ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST avrasp.lst:44 N_GEN 0103 КОМАНДА 0000000000 000000 ИНФСЛ
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: П700 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST avrasp.lst:45 N_GEN 0104 КОМАНДА 0000000000 000700 П700
// КОНД М6В’7’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000700
    // TEXT _ _ _ _ 1 F^
    emit_text_word(TEXT_09, f);
    // === SECTION: СБМБ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST avrasp.lst:46 N_GEN 0105 КОМАНДА 02 24 00060 СБМБ УИА
// 48(М2)
// GENERATED/FROM-LST avrasp.lst:47 N_GEN 0106 КОМАНДА 07 30 00134 10134 ПБ
// ПРОВВР СБОЙ МБ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240006037000134
    // TEXT К _ Р ␤ _ "
    emit_text_word(TEXT_10, f);
    // === SECTION: П120 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST avrasp.lst:48 N_GEN 0107 КОМАНДА 0000000000 000122 П120
// КОНД В’122’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000122
    // TEXT _ _ _ _ _ ⊃
    emit_text_word(TEXT_11, f);
    // === SECTION: АВРСП ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST avrasp.lst:49 N_GEN 0108 КОМАНДА 07 000 0031 10031 АВРСП
// ЗП ИПЗ+25
// GENERATED/FROM-LST avrasp.lst:50 N_GEN 0109 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003102402003
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST avrasp.lst:51 N_GEN 0110 КОМАНДА 00 000 0000  ЗП    РЭ2
// GENERATED/FROM-LST avrasp.lst:52 N_GEN 0111 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/РЭ2=002205 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000220500400006
    // TEXT _ 4 5^ 2 _ 6
    emit_text_word(TEXT_12, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST avrasp.lst:53 N_GEN 0112 КОМАНДА 16 24 00007  УИА   7(М16)
// GENERATED/FROM-LST avrasp.lst:54 N_GEN 0113 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000700110154
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST avrasp.lst:55 N_GEN 0114 КОМАНДА 00 26 0000 ПО СТ175 СВС:
// СТ435 УХОД В АВРАСП ОТ НЕРЕЗИДЕНТА
// GENERATED/FROM-LST avrasp.lst:56 N_GEN 0115 КОМАНДА 06 25 0000 СЛИА -ПЗ-1(М6)
// GENERATED/N2 L: +ДИСП70/СТ175=000175 +extra 00000
// GENERATED/N2 R: -ДИСП70/ПЗ=000100 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260017532577677
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST avrasp.lst:57 N_GEN 0116 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST avrasp.lst:58 N_GEN 0117 КОМАНДА 06 010 0000 СЧ ТУСП(М6)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640000030102223
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST avrasp.lst:59 N_GEN 0118 КОМАНДА 00 040 0001 УИ М1 АИПЗ
// GENERATED/FROM-LST avrasp.lst:60 N_GEN 0119 КОМАНДА 01 010 0044  СЧ    36(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000104100044
    // TEXT 2 _ 1 ⏨ 0^ Д
    emit_text_word(TEXT_13, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST avrasp.lst:61 N_GEN 0120 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST avrasp.lst:62 N_GEN 0121 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015100400002
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST avrasp.lst:63 N_GEN 0122 КОМАНДА 07 005 0047 10047 ВЧ П120
// GENERATED/FROM-LST avrasp.lst:64 N_GEN 0123 КОМАНДА 07 27 00062 10062 ПЕ ВЕР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405004736700062
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST avrasp.lst:65 N_GEN 0124 КОМАНДА 00 010 0000  СЧ    Е41П1
// GENERATED/FROM-LST avrasp.lst:66 N_GEN 0125 КОМАНДА 01 011 0044  И     36(М1)
// GENERATED/N2 L: +ДИСП70/Е41П1=003030 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010303004110044
    // TEXT _ 6^ ] ⏨ ⏨^ Д
    emit_text_word(TEXT_14, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST avrasp.lst:67 N_GEN 0126 КОМАНДА 01 000 0044  ЗП    36(М1)
// GENERATED/FROM-LST avrasp.lst:68 N_GEN 0127 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004412400000
    // TEXT ⏨ _ Д К _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST avrasp.lst:70 N_GEN 0129 КОМАНДА 01 044 0003  УИИ   М3(М1)
// GENERATED/FROM-LST avrasp.lst:71 N_GEN 0130 КОМАНДА 01 010 0000 СЧ АВОС(М1)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444000304100104
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST avrasp.lst:72 N_GEN 0131 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST avrasp.lst:73 N_GEN 0132 КОМАНДА 07 27 00577 10577 ПЕ
// НАЧАЛО ОТЛАДЧИК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014136700577
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST avrasp.lst:74 N_GEN 0133 КОМАНДА 07 000 0043 10043 ЗП РЯ3
// GENERATED/FROM-LST avrasp.lst:75 N_GEN 0134 КОМАНДА 07 000 1714 11714 ЗП ПОЛЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004334001714
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST avrasp.lst:76 N_GEN 0135 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST avrasp.lst:77 N_GEN 0136 КОМАНДА 02 044 0003  УИИ   М3(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000010440003
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST avrasp.lst:78 N_GEN 0137 КОМАНДА 01 010 0000 СЧ ЯЧИУПР(М1)
// GENERATED/FROM-LST avrasp.lst:81 N_GEN 0138 КОМАНДА 00 011 0000  И     ЕИУПР
// GENERATED/N2 L: +ДИСП70/ЯЧИУПР=000026 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕИУПР=000143 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410002600110143
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST avrasp.lst:82 N_GEN 0139 КОМАНДА 07 26 00073 10073 ПО
// ВИДАВ
// GENERATED/FROM-LST avrasp.lst:83 N_GEN 0140 КОМАНДА 01 010 0017  СЧ    15(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660007304100017
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST avrasp.lst:84 N_GEN 0141 КОМАНДА 01 000 0003  ЗП    3(М1)
// GENERATED/FROM-LST avrasp.lst:85 N_GEN 0142 КОМАНДА 01 010 0005  СЧ    5(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000304100005
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST avrasp.lst:86 N_GEN 0143 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST avrasp.lst:87 N_GEN 0144 КОМАНДА 01 012 0005  НТЖ   5(М1)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016604120005
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST avrasp.lst:88 N_GEN 0145 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST avrasp.lst:89 N_GEN 0146 КОМАНДА 07 30 00327 10327 ПБ
// ВЫХОД1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000537000327
    emit_word(W_0058, f);
    // === SECTION: ВИДАВ ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST avrasp.lst:90 N_GEN 0147 КОМАНДА 01 010 0000 ВИДАВ СЧ
// ЯЧОТБ(М1)
// GENERATED/FROM-LST avrasp.lst:91 N_GEN 0148 КОМАНДА 00 011 0000 И П7 СВС:
// ЕОТБ (Е1)
// GENERATED/N2 L: +СОСТАВ/ЯЧОТБ=000051 +extra 00000
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005100111163
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST avrasp.lst:92 N_GEN 0149 КОМАНДА 07 27 00046 10046 ПЕ СБМБ
// *С СБОЙ МБ ПРИ ПОДКАЧКЕ
// GENERATED/FROM-LST avrasp.lst:93 N_GEN 0150 КОМАНДА 07 22 00530 10530 МОДА
// АПРЕ *С ПРИЧИНА ’КОНЕЦ ЗАДАЧИ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670004636200530
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST avrasp.lst:94 N_GEN 0151 КОМАНДА 02 34 00000 ПИО (М2) КЗ
// GENERATED/FROM-LST avrasp.lst:95 N_GEN 0152 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340000002400003
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST avrasp.lst:96 N_GEN 0153 КОМАНДА 03 25 77754 СЛИА
// -’24’(М3)
// GENERATED/FROM-LST avrasp.lst:97 N_GEN 0154 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1657775400420003
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST avrasp.lst:98 N_GEN 0155 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST avrasp.lst:99 N_GEN 0156 КОМАНДА 07 27 00102 10102 ПЕ
// НАДОС НЕ КК, НЕ СЧ, НЕ ЗП, НЕ КРА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010236700102
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST avrasp.lst:100 N_GEN 0157 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST avrasp.lst:101 N_GEN 0158 КОМАНДА 00 013 0162  СЛЦ   Е1
// COMMENT-SOURCE avrasp.be:82 НЕ КРА
// PROVENANCE lst-code PROVED  OBJECT 0042000300130162
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST avrasp.lst:102 N_GEN 0159 КОМАНДА 07 000 0043 10043 ЗП РЯ3
// *С РЯ3:=1∨2∨3∨4
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004302200000
    emit_word(W_0065, f);
    // === SECTION: НАДОС ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST avrasp.lst:104 N_GEN 0160 КОМАНДА 01 010 0005 НАДОС СЧ
// 5(М1)
// GENERATED/FROM-LST avrasp.lst:105 N_GEN 0161 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000500110160
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST avrasp.lst:106 N_GEN 0162 КОМАНДА 07 26 00106 10106 ПО
// НАДОСЛ
// GENERATED/FROM-LST avrasp.lst:107 N_GEN 0163 КОМАНДА 01 010 0004  СЧ    4(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660010604100004
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST avrasp.lst:108 N_GEN 0164 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/FROM-LST avrasp.lst:109 N_GEN 0165 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013016600110166
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST avrasp.lst:110 N_GEN 0166 КОМАНДА 01 000 0004 ЗП 4(М1)
// Э=Э-1
// GENERATED/FROM-LST avrasp.lst:111 N_GEN 0167 КОМАНДА 01 000 0003 ЗП 3(М1)
// АП=Э-1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000404000003
    emit_word(W_0069, f);
    // === SECTION: НАДОСЛ ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST avrasp.lst:112 N_GEN 0168 КОМАНДА 01 010 0044 НАДОСЛ СЧ
// 36(М1)
// GENERATED/FROM-LST avrasp.lst:113 N_GEN 0169 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400110116
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST avrasp.lst:114 N_GEN 0170 КОМАНДА 07 27 00517 10517 ПЕ
// ЕСПО *С ЕСТЬ СПО
// GENERATED/FROM-LST avrasp.lst:115 N_GEN 0171 КОМАНДА 07 010 0043 10043 СЧ РЯ3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670051734100043
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST avrasp.lst:116 N_GEN 0172 КОМАНДА 07 26 00134 10134 ПО
// ВИДПР НЕ КК, НЕ ЗП, НЕ СЧ, НЕ КРА
// GENERATED/FROM-LST avrasp.lst:117 N_GEN 0173 КОМАНДА 00 012 0162  НТЖ   Е1
// COMMENT-SOURCE avrasp.be:98 НЕ КРА
// PROVENANCE lst-code PROVED  OBJECT 3660013400120162
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST avrasp.lst:118 N_GEN 0174 КОМАНДА 07 26 00535 10535 ПО КК
// GENERATED/FROM-LST avrasp.lst:119 N_GEN 0175 КОМАНДА 10 24 00001 УИА 1(М10)
// ПРИЗНАК Э67
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660053542400001
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST avrasp.lst:120 N_GEN 0176 КОМАНДА 07 22 00125 10125 МОДА
// ФИНС2А
// GENERATED/FROM-LST avrasp.lst:121 N_GEN 0177 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620012572400000
    emit_word(W_0074, f);
    // === SECTION: ФИНС ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST avrasp.lst:122 N_GEN 0178 КОМАНДА 07 010 0043 10043 ФИНС
// СЧ РЯ3
// GENERATED/FROM-LST avrasp.lst:123 N_GEN 0179 КОМАНДА 07 26 00030 10030 ПО ОШМ
// *С НЕ ОСТАНОВ ДЛЯ СПО ИЛИ Э67
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004336600030
    emit_word(W_0075, f);
    // === SECTION: ФИНС1 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST avrasp.lst:124 N_GEN 0180 КОМАНДА 00 036 0030 ФИНС1 СДА
// 64-40
// GENERATED/FROM-LST avrasp.lst:125 N_GEN 0181 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003002400003
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST avrasp.lst:126 N_GEN 0182 КОМАНДА 07 000 0044 10044 ЗП
// ИНФСЛ *С 48÷41РР-ВИД АВОСТА
// GENERATED/FROM-LST avrasp.lst:127 N_GEN 0183 КОМАНДА 01 010 0005 СЧ 5(М1) И27
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004404100005
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST avrasp.lst:128 N_GEN 0184 КОМАНДА 00 011 0156 И Е5 ПРЕД.
// КОМАНДА МОД ИЛИ МОДА
// GENERATED/FROM-LST avrasp.lst:129 N_GEN 0185 КОМАНДА 07 26 00122 10122 ПО
// ФИНС2 *С ПРЕД. КОМАНДА НЕ МОД И НЕ МОДА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015636600122
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST avrasp.lst:130 N_GEN 0186 КОМАНДА 01 010 0006  СЧ    6(М1)
// GENERATED/FROM-LST avrasp.lst:131 N_GEN 0187 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000600360061
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST avrasp.lst:132 N_GEN 0188 КОМАНДА 07 015 0044 10044 ИЛИ
// ИНФСЛ
// GENERATED/FROM-LST avrasp.lst:133 N_GEN 0189 КОМАНДА 00 015 0116 ИЛИ Е37
// ПРИЗНАК ПРЕДЫД. КОМАНДА МОД ИЛИ МОДА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004400150116
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST avrasp.lst:134 N_GEN 0190 КОМАНДА 07 000 0044 10044 ЗП
// ИНФСЛ *С 30÷16РР-<М20>, Е37-ПРИЗНАК МОД(А)
// COMMENT-SOURCE avrasp.be:116 Е37-ПРИЗНАК МОД(А)
// PROVENANCE lst-code PROVED  OBJECT 3400004402200000
    emit_word(W_0081, f);
    // === SECTION: ФИНС2 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST avrasp.lst:136 N_GEN 0191 КОМАНДА 01 010 0005 ФИНС2 СЧ
// 5(М1)
// GENERATED/FROM-LST avrasp.lst:137 N_GEN 0192 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000500110152
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST avrasp.lst:138 N_GEN 0193 КОМАНДА 00 036 0052  СДА   64-22
// GENERATED/FROM-LST avrasp.lst:139 N_GEN 0194 КОМАНДА 07 015 0044 10044 ИЛИ
// ИНФСЛ *С Е9-ПРИЗНАК ПРАВОЙ ИЛИ ЛЕВ. ПОЛОВ.
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005234150044
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST avrasp.lst:140 N_GEN 0195 КОМАНДА 07 000 0044 10044 ЗП
// ИНФСЛ
// GENERATED/FROM-LST avrasp.lst:141 N_GEN 0196 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004473000000
    emit_word(W_0084, f);
    // === SECTION: ФИНС2А ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST avrasp.lst:142 N_GEN 0197 КОМАНДА 01 015 0003 ФИНС2А ИЛИ
// 3(М1)
// GENERATED/FROM-LST avrasp.lst:143 N_GEN 0198 КОМАНДА 01 000 0046 ЗП 38(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000304000046
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST avrasp.lst:146 N_GEN 0199 КОМАНДА 01 010 0044 СЧ 36(М1)
// GENERATED/FROM-LST avrasp.lst:147 N_GEN 0200 КОМАНДА 00 011 0115  И     Е38
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400110115
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST avrasp.lst:148 N_GEN 0201 КОМАНДА 07 26 00241 10241 ПО
// ВРВИПЗ *С НЕТ СТАНД. ВЫДАЧИ
// GENERATED/FROM-LST avrasp.lst:149 N_GEN 0202 КОМАНДА 07 30 00134 10134 ПБ
// ВИДПР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660024137000134
    emit_word(W_0087, f);
    // === SECTION: ЗПИНФ ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST avrasp.lst:150 N_GEN 0203 КОМАНДА 01 015 0003 ЗПИНФ ИЛИ
// 3(М1)
// GENERATED/FROM-LST avrasp.lst:151 N_GEN 0204 КОМАНДА 07 000 0044 10044 ЗП
// ИНФСЛ *С 15÷1РР-АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000334000044
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST avrasp.lst:152 N_GEN 0205 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST avrasp.lst:153 N_GEN 0206 КОМАНДА 00 24 02000 УИА ’2000’
// СНЯТИЕ БЛОКИР. ПРИПИСКИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777702402000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST avrasp.lst:154 N_GEN 0207 КОМАНДА 05 000 0000 ЗП (М5) *С
// СЛОВО В ПОЛЕ СПО
// GENERATED/FROM-LST avrasp.lst:155 N_GEN 0208 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400000002400003
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST avrasp.lst:156 N_GEN 0209 КОМАНДА 07 010 0043 10043 СЧ РЯ3
// GENERATED/FROM-LST avrasp.lst:157 N_GEN 0210 КОМАНДА 07 27 00241 10241 ПЕ
// ВРВИПЗ НА ГАШ. МОДИФ. 34 И 35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004336700241
    emit_word(W_0091, f);
    // === SECTION: ПРОВВР ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST avrasp.lst:158 N_GEN 0211 КОМАНДА 00 042 0002 ПРОВВР СЧИ
// М2
// GENERATED/FROM-LST avrasp.lst:159 N_GEN 0212 КОМАНДА 07 012 0026 10026 НТЖ
// ПР38
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000234120026
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST avrasp.lst:160 N_GEN 0213 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST avrasp.lst:161 N_GEN 0214 КОМАНДА 07 27 00146 10146 ПЕ
// ФТЕК2 *С ПРИЧИНА НЕ ’ИСТЕКЛО ВРЕМЯ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001636700146
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST avrasp.lst:162 N_GEN 0215 КОМАНДА 01 010 0047 СЧ 39(М1)
// ИСТЕКЛО ВРЕМЯ
// GENERATED/FROM-LST avrasp.lst:163 N_GEN 0216 КОМАНДА 07 26 00146 10146 ПО
// ФТЕК2 *С НЕТ РЕЗЕРВА ВРЕМЕНИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004736600146
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST avrasp.lst:164 N_GEN 0217 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST avrasp.lst:165 N_GEN 0218 КОМАНДА 01 013 0047 СЛЦ 39(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004704130047
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST avrasp.lst:166 N_GEN 0219 КОМАНДА 07 27 00145 10145 ПЕ
// СНЯТ ВРЕМЯ ИСТЕКЛО
// GENERATED/FROM-LST avrasp.lst:167 N_GEN 0220 КОМАНДА 00 011 0000 И Е48П24
// GENERATED/N2 R: +ДИСП70/Е48П24=003310 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670014500113310
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST avrasp.lst:168 N_GEN 0221 КОМАНДА 07 000 0043 10043 ЗП РЯ3
// GENERATED/FROM-LST avrasp.lst:169 N_GEN 0222 КОМАНДА 01 010 0041 СЧ 33(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004304100041
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST avrasp.lst:170 N_GEN 0223 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST avrasp.lst:171 N_GEN 0224 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004700360131
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST avrasp.lst:172 N_GEN 0225 КОМАНДА 07 015 0043 10043 ИЛИ
// РЯ3
// GENERATED/FROM-LST avrasp.lst:173 N_GEN 0226 КОМАНДА 01 000 0041 ЗП 33(М1) *С
// ОСТАТОК ВРЕМЕНИ-ПОЛЬЗОВ.
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004304000041
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST avrasp.lst:174 N_GEN 0227 КОМАНДА 02 24 00050 УИА 40(М2)
// *С ПРИЧИНА:ИСТЕКЛО ВРЕМЯ ПО ЭКС
// GENERATED/FROM-LST avrasp.lst:175 N_GEN 0228 КОМАНДА 16 24 00050 УИА 40(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240005072400050
    emit_word(W_0100, f);
    // === SECTION: СНЯТ ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST avrasp.lst:176 N_GEN 0229 КОМАНДА 00 010 0000 СНЯТ СЧ 0
// GENERATED/FROM-LST avrasp.lst:177 N_GEN 0230 КОМАНДА 01 000 0047 ЗП 39(М1) *С
// ГАШ. РЕЗЕРВА ВРЕМЕНИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000004000047
    emit_word(W_0101, f);
    // === SECTION: ФТЕК2 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST avrasp.lst:178 N_GEN 0231 КОМАНДА 16 25 77763 ФТЕК2 СЛИА
// -13(М16)
// GENERATED/FROM-LST avrasp.lst:179 N_GEN 0232 КОМАНДА 16 044 0013 УИИ М13(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257776370440013
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST avrasp.lst:180 N_GEN 0233 КОМАНДА 16 045 0016 СЛИ М16(М16)
// GENERATED/FROM-LST avrasp.lst:181 N_GEN 0234 КОМАНДА 16 045 0013 СЛИ М13(М16)
// *С М13-ОТНОС.АДРЕС РАСПЕЧАТКИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7045001670450013
    emit_word(W_0103, f);
    // === SECTION: БУФ ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST avrasp.lst:182 N_GEN 0235 КОМАНДА 00 24 02003 БУФ УИА 1027
// GENERATED/FROM-LST avrasp.lst:183 N_GEN 0236 КОМАНДА 00 010 0000  СЧ    ШМАРС
// GENERATED/N2 R: +ДИСП70/ШМАРС=003361 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300103361
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST avrasp.lst:184 N_GEN 0237 КОМАНДА 06 015 0103 ИЛИ Е48(М6)
// GENERATED/FROM-LST avrasp.lst:185 N_GEN 0238 КОМАНДА 06 012 0103 НТЖ Е48(М6)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015010330120103
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST avrasp.lst:186 N_GEN 0239 КОМАНДА 00 000 0000  ЗП    ШМАРС
// GENERATED/FROM-LST avrasp.lst:187 N_GEN 0240 КОМАНДА 01 010 0000 СЧ ИЗАХВ(М1)
// GENERATED/N2 L: +ДИСП70/ШМАРС=003361 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000336104100031
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST avrasp.lst:188 N_GEN 0241 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST avrasp.lst:189 N_GEN 0242 КОМАНДА 07 26 00172 10172 ПО
// БУФ1 ЕNQ НЕТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013036600172
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST avrasp.lst:190 N_GEN 0243 КОМАНДА 01 010 0000 СЧ ИЗАХВ(М1)
// GENERATED/FROM-LST avrasp.lst:191 N_GEN 0244 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410003100360124
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST avrasp.lst:192 N_GEN 0245 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST avrasp.lst:193 N_GEN 0246 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400017
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST avrasp.lst:194 N_GEN 0247 КОМАНДА 01 010 0000 СЧ ИЗАХВ(М1)
// GENERATED/FROM-LST avrasp.lst:195 N_GEN 0248 КОМАНДА 00 011 0131  И     Е26
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410003100110131
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST avrasp.lst:196 N_GEN 0249 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST avrasp.lst:197 N_GEN 0250 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013100400016
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST avrasp.lst:198 N_GEN 0251 КОМАНДА 17 010 0123 СЧ Е32(М17)
// GENERATED/FROM-LST avrasp.lst:199 N_GEN 0252 КОМАНДА 16 012 0000 НТЖ
// ЕNQМДС(М16)
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410012371123414
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST avrasp.lst:200 N_GEN 0253 КОМАНДА 16 000 0000 ЗП
// ЕNQМДС(М16)
// GENERATED/FROM-LST avrasp.lst:201 N_GEN 0254 КОМАНДА 16 25 00003 СЛИА 3(М16)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7100341472500003
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST avrasp.lst:202 N_GEN 0255 КОМАНДА 01 010 0000 СЧ ИЗАХВ(М1)
// GENERATED/FROM-LST avrasp.lst:203 N_GEN 0256 КОМАНДА 07 011 0576 10576 И
// О27П21
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410003134110576
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST avrasp.lst:204 N_GEN 0257 КОМАНДА 01 000 0000 ЗП ИЗАХВ(М1)
// GENERATED/FROM-LST avrasp.lst:205 N_GEN 0258 КОМАНДА 16 010 0000 СЧ
// ШЗМД-3(М16)
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/N2 R: +ДИСКИ/ШЗМД=073416 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400003171103413
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST avrasp.lst:206 N_GEN 0259 КОМАНДА 17 011 0123 И Е32(М17)
// GENERATED/FROM-LST avrasp.lst:207 N_GEN 0260 КОМАНДА 07 27 00172 10172 ПЕ
// БУФ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7411012336700172
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST avrasp.lst:208 N_GEN 0261 КОМАНДА 06 044 0004 УИИ М4(М6)
// GENERATED/FROM-LST avrasp.lst:211 N_GEN 0262 КОМАНДА 16 010 0000 СЧ
// ЕNQМДС+1(М16)
// GENERATED/N2 R: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3044000471103415
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST avrasp.lst:212 N_GEN 0263 КОМАНДА 17 015 0123 ИЛИ Е32(М17)
// GENERATED/FROM-LST avrasp.lst:213 N_GEN 0264 КОМАНДА 17 012 0123 НТЖ Е32(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415012374120123
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST avrasp.lst:214 N_GEN 0265 КОМАНДА 16 000 0000 ЗП
// ЕNQМДС+1(М16)
// GENERATED/FROM-LST avrasp.lst:215 N_GEN 0266 КОМАНДА 17 010 0123 СЧ Е32(М17)
// GENERATED/N2 L: +ДИСКИ/ЕNQМДС=073414 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7100341574100123
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST avrasp.lst:217 N_GEN 0267 КОМАНДА 06 31 0000 ПВ ОСВКМД(М6)
// GENERATED/N2 R: +ДИСКИ/ОСВКМД=074120 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000033174120
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST avrasp.lst:218 N_GEN 0268 КОМАНДА 04 044 0006 УИИ М6(М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000602200000
    emit_word(W_0121, f);
    // === SECTION: БУФ1 ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST avrasp.lst:220 N_GEN 0269 КОМАНДА 07 22 01377 11377 БУФ1
// МОДА РАСПЕЧ
// GENERATED/FROM-LST avrasp.lst:221 N_GEN 0270 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620137772400000
    emit_word(W_0122, f);
    // === SECTION: ФТЕК3 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST avrasp.lst:222 N_GEN 0271 КОМАНДА 07 22 01715 11715 ФТЕК3
// МОДА ПОЛЕ+1
// GENERATED/FROM-LST avrasp.lst:223 N_GEN 0272 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620171522400000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST avrasp.lst:224 N_GEN 0273 КОМАНДА 07 010 0033 10033 СЧ
// ЗВЕЗД
// GENERATED/FROM-LST avrasp.lst:225 N_GEN 0274 КОМАНДА 04 100 7777 ЗП -1(М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003321007777
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST avrasp.lst:226 N_GEN 0275 КОМАНДА 12 24 77776 УИА -2(М12)
// GENERATED/FROM-LST avrasp.lst:227 N_GEN 0276 КОМАНДА 16 045 0013 СЛИ М13(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777670450013
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST avrasp.lst:228 N_GEN 0277 КОМАНДА 07 22 00205 10205 МОДА
// ФТЕК5
// GENERATED/FROM-LST avrasp.lst:229 N_GEN 0278 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620020572400000
    emit_word(W_0126, f);
    // === SECTION: ПЕРЕС ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST avrasp.lst:230 N_GEN 0279 КОМАНДА 13 010 0000 ПЕРЕС СЧ
// (М13) БЛОК ПЕРЕСЫЛКИ
// GENERATED/FROM-LST avrasp.lst:231 N_GEN 0280 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410000002400003
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST avrasp.lst:232 N_GEN 0281 КОМАНДА 04 000 0000  ЗП    (М4)
// GENERATED/FROM-LST avrasp.lst:233 N_GEN 0282 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2000000022500001
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST avrasp.lst:234 N_GEN 0283 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST avrasp.lst:235 N_GEN 0284 КОМАНДА 07 22 00177 10177 МОДА
// ПЕРЕС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650000136200177
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST avrasp.lst:236 N_GEN 0285 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST avrasp.lst:237 N_GEN 0286 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370000073000000
    emit_word(W_0130, f);
    // === SECTION: ФТЕК7 ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST avrasp.lst:238 N_GEN 0287 КОМАНДА 16 25 77773 ФТЕК7 СЛИА
// -5(М16)
// GENERATED/FROM-LST avrasp.lst:239 N_GEN 0288 КОМАНДА 07 22 00213 10213 МОДА
// ФТЕК6
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777336200213
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST avrasp.lst:240 N_GEN 0289 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST avrasp.lst:241 N_GEN 0290 КОМАНДА 07 30 00207 10207 ПБ ФТЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350000037000207
    emit_word(W_0132, f);
    // === SECTION: ФТЕК5 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST avrasp.lst:242 N_GEN 0291 КОМАНДА 12 24 77761 ФТЕК5 УИА
// -15(М12)
// GENERATED/FROM-LST avrasp.lst:243 N_GEN 0292 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247776110440016
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST avrasp.lst:244 N_GEN 0293 КОМАНДА 16 25 77733 СЛИА
// -37(М16)
// GENERATED/FROM-LST avrasp.lst:245 N_GEN 0294 КОМАНДА 07 22 00203 10203 МОДА
// ФТЕК7
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257773336200203
    emit_word(W_0134, f);
    // === SECTION: ФТЕ ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST avrasp.lst:246 N_GEN 0295 КОМАНДА 16 35 00000 ФТЕ ПИНО
// (М16)
// GENERATED/FROM-LST avrasp.lst:247 N_GEN 0296 КОМАНДА 01 010 0000 СЧ ИНФАВ(М1)
// GENERATED/N2 R: +СОСТАВ/ИНФАВ=000120 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7350000004100120
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST avrasp.lst:248 N_GEN 0297 КОМАНДА 00 036 0036  СДА   64-34
// GENERATED/FROM-LST avrasp.lst:249 N_GEN 0298 КОМАНДА 07 021 1341 11341 РЗБ И6
// 0010000000017777
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003634211341
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST avrasp.lst:250 N_GEN 0299 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST avrasp.lst:251 N_GEN 0300 КОМАНДА 01 010 0000 СЧ ИНФАВ(М1)
// GENERATED/N2 R: +СОСТАВ/ИНФАВ=000120 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000004100120
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST avrasp.lst:252 N_GEN 0301 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST avrasp.lst:253 N_GEN 0302 КОМАНДА 07 015 1340 11340 ИЛИ
// D11340 =П’ 0000 ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011434151340
    emit_word(W_0138, f);
    // === SECTION: ФТЕК6 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST avrasp.lst:254 N_GEN 0303 КОМАНДА 07 012 1675 11675 ФТЕК6
// НТЖ ЕТХ1
// GENERATED/FROM-LST avrasp.lst:255 N_GEN 0304 КОМАНДА 04 100 7777 ЗП -1(М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412167521007777
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST avrasp.lst:256 N_GEN 0305 КОМАНДА 07 22 00555 10555 МОДА
// ЗАГОЛ
// GENERATED/FROM-LST avrasp.lst:257 N_GEN 0306 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620055556400000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST avrasp.lst:258 N_GEN 0307 КОМАНДА 04 25 00002  СЛИА  2(М4)
// GENERATED/FROM-LST avrasp.lst:259 N_GEN 0308 КОМАНДА 01 010 0000 СЧ (М1) *С
// <СМ> В МАССИВ ДЛЯ ПЕЧАТИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000204100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST avrasp.lst:260 N_GEN 0309 КОМАНДА 07 000 1720 11720 ЗП
// ПОЛЕ+4
// GENERATED/FROM-LST avrasp.lst:261 N_GEN 0310 КОМАНДА 07 000 1721 11721 ЗП
// ПОЛЕ+5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400172034001721
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST avrasp.lst:262 N_GEN 0311 КОМАНДА 07 22 00177 10177 МОДА
// ПЕРЕС *С ЗАСЫЛКА ЗАГОЛОВКА
// GENERATED/FROM-LST avrasp.lst:263 N_GEN 0312 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620017773100000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST avrasp.lst:264 N_GEN 0313 КОМАНДА 12 24 77762 УИА -14(М12)
// GENERATED/FROM-LST avrasp.lst:265 N_GEN 0314 КОМАНДА 01 044 0013 УИИ М13(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247776204440013
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST avrasp.lst:266 N_GEN 0315 КОМАНДА 04 044 0017 УИИ М17(М4)
// GENERATED/FROM-LST avrasp.lst:267 N_GEN 0316 КОМАНДА 01 010 0003 СЧ 3(М1) АП
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001704100003
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST avrasp.lst:268 N_GEN 0317 КОМАНДА 01 003 0004 СЧМ 4(М1) Э
// GENERATED/FROM-LST avrasp.lst:269 N_GEN 0318 КОМАНДА 01 003 0001 СЧМ 1(М1) РК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0403000404030001
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST avrasp.lst:270 N_GEN 0319 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST avrasp.lst:271 N_GEN 0320 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700360152
    emit_word(W_0147, f);
    // === SECTION: ПЕРЕС1 ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST avrasp.lst:272 N_GEN 0321 КОМАНДА 13 003 0025 ПЕРЕС1 СЧМ
// 21(М13)
// GENERATED/FROM-LST avrasp.lst:273 N_GEN 0322 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5403002556577777
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST avrasp.lst:276 N_GEN 0323 КОМАНДА 07 22 00224 10224 МОДА
// ПЕРЕС1
// GENERATED/FROM-LST avrasp.lst:277 N_GEN 0324 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620022453700000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST avrasp.lst:279 N_GEN 0326 КОМАНДА 01 003 0026 СЧМ 22(М1)
// GENERATED/FROM-LST avrasp.lst:280 N_GEN 0327 КОМАНДА 01 003 0027 СЧМ 23(М1)
// COMMENT-SOURCE avrasp.be:251 С КРА, ЗПСЧ
// PROVENANCE lst-code PROVED  OBJECT 0403002604030027
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST avrasp.lst:281 N_GEN 0328 КОМАНДА 00 043 0007  СЧИМ  М7
// GENERATED/FROM-LST avrasp.lst:282 N_GEN 0329 КОМАНДА 17 044 0012 УИИ М12(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000774440012
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST avrasp.lst:283 N_GEN 0330 КОМАНДА 12 25 77777 СЛИА -1(М12)
// GENERATED/FROM-LST avrasp.lst:284 N_GEN 0331 КОМАНДА 07 000 0037 10037 ЗП
// ДЛЯПЧ ПРИПИСКА ВТОРОМУ ЛИСТУ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777734000037
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST avrasp.lst:285 N_GEN 0332 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST avrasp.lst:286 N_GEN 0333 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200110231
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST avrasp.lst:287 N_GEN 0334 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST avrasp.lst:288 N_GEN 0335 КОМАНДА 07 22 00241 10241 МОДА
// ВРВИПЗ *С ЕСТЬ Э67
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001236200241
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST avrasp.lst:289 N_GEN 0336 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST avrasp.lst:290 N_GEN 0337 КОМАНДА 01 010 0027 СЧ 23(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4350000004100027
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST avrasp.lst:291 N_GEN 0338 КОМАНДА 07 011 0032 10032 И
// Е16П22
// GENERATED/FROM-LST avrasp.lst:292 N_GEN 0339 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411003210440016
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST avrasp.lst:293 N_GEN 0340 КОМАНДА 16 25 77720 СЛИА
// -48(М16)
// GENERATED/FROM-LST avrasp.lst:294 N_GEN 0341 КОМАНДА 07 22 00272 10272 МОДА
// БЫЛСББ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257772036200272
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST avrasp.lst:295 N_GEN 0342 КОМАНДА 16 34 00000 ПИО (М16) *С
// БЫЛ СБОЙ МБ
// GENERATED/FROM-LST avrasp.lst:296 N_GEN 0343 КОМАНДА 07 27 00241 10241 ПЕ
// ВРВИПЗ *С ПРИЧИНУ СНЯТИЯ НЕ ЗАНОСИТЬ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340000036700241
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST avrasp.lst:297 N_GEN 0344 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avrasp.lst:298 N_GEN 0345 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360061
    emit_word(W_0159, f);
    // === SECTION: ПРЧВИП ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST avrasp.lst:299 N_GEN 0346 КОМАНДА 01 015 0027 ПРЧВИП ИЛИ
// 23(М1)
// GENERATED/FROM-LST avrasp.lst:300 N_GEN 0347 КОМАНДА 01 000 0027 ЗП 23(М1) *С
// ПРИЧИНУ В ИПЗМ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415002704000027
    emit_word(W_0160, f);
    // === SECTION: ПРИК1 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST avrasp.lst:308 N_GEN 0355 КОМАНДА 01 010 0005 ПРИК1 СЧ
// 5(М1)
// GENERATED/FROM-LST avrasp.lst:309 N_GEN 0356 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE avrasp.be:275 СЧ ИПЗ+33
// COMMENT-SOURCE avrasp.be:276 НТЖ Е48
// COMMENT-SOURCE avrasp.be:277 СЛЦ 33(М1)
// COMMENT-SOURCE avrasp.be:278 ЗП 33(М1)        *С ВРЕМЯ АВРАСПА-ПОЛЬЗОВ.
// COMMENT-SOURCE avrasp.be:279 СЧ Е48
// COMMENT-SOURCE avrasp.be:280 ЗП ИПЗ+33
// PROVENANCE lst-reloc TESTED  OBJECT 0410000500110166
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST avrasp.lst:310 N_GEN 0357 КОМАНДА 01 012 0005  НТЖ   5(М1)
// GENERATED/FROM-LST avrasp.lst:311 N_GEN 0358 КОМАНДА 01 000 0005 ЗП 5(М1) *С
// ГАШЕНИЕ М27
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412000504000005
    emit_word(W_0162, f);
    // === SECTION: ВРВ1 ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST avrasp.lst:312 N_GEN 0359 КОМАНДА 00 22 0000 ВРВ1 МОДА КЗ
// GENERATED/FROM-LST avrasp.lst:313 N_GEN 0360 КОМАНДА 02 34 00000 ПИО (М2)
// КОНЕЦ ЗАДАЧИ
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0226775413400000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST avrasp.lst:314 N_GEN 0361 КОМАНДА 01 010 0000 СЧ ЯЧЧП(М1)
// GENERATED/FROM-LST avrasp.lst:315 N_GEN 0362 КОМАНДА 00 011 0000  И     ЕЧП
// GENERATED/N2 L: +СОСТАВ/ЯЧЧП=000051 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕЧП=000161 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005100110161
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST avrasp.lst:316 N_GEN 0363 КОМАНДА 00 27 0000 ПЕ КЗ БЫЛ
// СБОЙ, СНЯТЬ ЗАДАЧУ
// GENERATED/FROM-LST avrasp.lst:317 N_GEN 0364 КОМАНДА 02 25 77732 СЛИА -38(М2)
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// COMMENT-SOURCE avrasp.be:289 СНЯТЬ ЗАДАЧУ
// PROVENANCE lst-reloc TESTED  OBJECT 0276775412577732
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST avrasp.lst:318 N_GEN 0365 КОМАНДА 00 22  0000  МОДА  КЗ
// GENERATED/FROM-LST avrasp.lst:319 N_GEN 0366 КОМАНДА 02 34 00000 ПИО (М2)
// ИСТЕКЛО ВРЕМЯ
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0226775413400000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST avrasp.lst:320 N_GEN 0367 КОМАНДА 02 25 77777 СЛИА -1(М2)
// GENERATED/FROM-LST avrasp.lst:321 N_GEN 0368 КОМАНДА 01 010 0026 СЧ 22(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777704100026
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST avrasp.lst:322 N_GEN 0369 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/FROM-LST avrasp.lst:323 N_GEN 0370 КОМАНДА 01 000 0026 ЗП 22(М1) И
// 34:=0
// GENERATED/N2 L: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011141404000026
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST avrasp.lst:324 N_GEN 0371 КОМАНДА 01 010 0027 СЧ 23(М1)
// GENERATED/FROM-LST avrasp.lst:325 N_GEN 0372 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410002700111414
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST avrasp.lst:326 N_GEN 0373 КОМАНДА 01 000 0027 ЗП 23(М1)
// И35:=0
// GENERATED/FROM-LST avrasp.lst:327 N_GEN 0374 КОМАНДА 07 22 00275 10275 МОДА
// МЕТР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400002736200275
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST avrasp.lst:328 N_GEN 0375 КОМАНДА 02 34 00000 ПИО (М2) *С
// ПРИЧИНА ’ДАЙ МЕТРЫ’
// GENERATED/FROM-LST avrasp.lst:329 N_GEN 0376 КОМАНДА 01 010 0044 СЧ 36(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340000004100044
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST avrasp.lst:330 N_GEN 0377 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST avrasp.lst:331 N_GEN 0378 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015100120172
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST avrasp.lst:332 N_GEN 0379 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST avrasp.lst:333 N_GEN 0380 КОМАНДА 00 26 0000 ПО КЗ *С
// ИСТЕКЛИ МЕТРЫ
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 20000
// GENERATED/N2 R: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012052602667754
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST avrasp.lst:334 N_GEN 0381 КОМАНДА 01 010 0000 СЧ ЯЧОТБ(М1)
// GENERATED/FROM-LST avrasp.lst:335 N_GEN 0382 КОМАНДА 00 011 0000  И     ЕОТБ
// GENERATED/N2 L: +СОСТАВ/ЯЧОТБ=000051 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ЕОТБ=000162 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005100110162
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST avrasp.lst:336 N_GEN 0383 КОМАНДА 00 27 0000 ПЕ КЗ СБОЙ МБ
// ПРИ ПОДКАЧКЕ
// GENERATED/FROM-LST avrasp.lst:337 N_GEN 0384 КОМАНДА 02 25 77746 СЛИА -26(М2)
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0276775412577746
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST avrasp.lst:338 N_GEN 0385 КОМАНДА 00 22 0000 МОДА КЗ СБОЙ,
// ВВЕДИ СНОВА
// GENERATED/FROM-LST avrasp.lst:341 N_GEN 0386 КОМАНДА 02 34 00000  ПИО   (М2)
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// COMMENT-SOURCE avrasp.be:311 ВВЕДИ СНОВА
// PROVENANCE lst-reloc TESTED  OBJECT 0226775413400000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST avrasp.lst:342 N_GEN 0387 КОМАНДА 02 25 00056 СЛИА 46(М2)
// GENERATED/FROM-LST avrasp.lst:343 N_GEN 0388 КОМАНДА 07 22 00264 10264 МОДА
// АВ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250005636200264
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST avrasp.lst:344 N_GEN 0389 КОМАНДА 02 35 00000 ПИНО (М2) *С
// НЕ’СНЯТА ОПЕРАТОРОМ’
// GENERATED/FROM-LST avrasp.lst:345 N_GEN 0390 КОМАНДА 01 010 0041 СЧ 33(М1)
// СНЯТА ОПЕРАТОРОМ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1350000004100041
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST avrasp.lst:346 N_GEN 0391 КОМАНДА 00 011 0135  И     Е22
// GENERATED/FROM-LST avrasp.lst:347 N_GEN 0392 КОМАНДА 00 27 0000 ПЕ КЗ БЫЛ
// ППРИКАЗ О СНЯТИИ
// GENERATED/N2 R: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011013502767754
    emit_word(W_0179, f);
    // === SECTION: АВ1 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST avrasp.lst:348 N_GEN 0393 КОМАНДА 07 22 00315 10315 АВ1
// МОДА АУХСПО
// GENERATED/FROM-LST avrasp.lst:349 N_GEN 0394 КОМАНДА 11 35 00000 ПИНО (М11)
// ЕСТЬ СПО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031547500000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST avrasp.lst:350 N_GEN 0395 КОМАНДА 07 22 00315 10315 МОДА
// АУХСПО СПО НЕТ
// GENERATED/FROM-LST avrasp.lst:351 N_GEN 0396 КОМАНДА 10 35 00000 ПИНО (М10)
// ЕСТЬ Э67
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031543500000
    emit_word(W_0181, f);
    // === SECTION: АВ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST avrasp.lst:352 N_GEN 0397 КОМАНДА 07 22 00322 10322 АВ
// МОДА ГАШАВ
// GENERATED/FROM-LST avrasp.lst:353 N_GEN 0398 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620032256400000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST avrasp.lst:354 N_GEN 0399 КОМАНДА 01 010 0041 СЧ 33(М1)
// GENERATED/FROM-LST avrasp.lst:355 N_GEN 0400 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004100150134
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST avrasp.lst:356 N_GEN 0401 КОМАНДА 01 000 0041 ЗП 33(М1)
// GENERATED/FROM-LST avrasp.lst:357 N_GEN 0402 КОМАНДА 01 010 0042 СЧ 34(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004104100042
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST avrasp.lst:358 N_GEN 0403 КОМАНДА 07 27 00472 10472 ПЕ
// АВОСТ ЕСТЬ АВ. ВЫДАЧА
// GENERATED/FROM-LST avrasp.lst:359 N_GEN 0404 КОМАНДА 00 30 0000 ПБ КЗ НЕТ СПО
// И АВОСТНЫХ ВЫДАЧ
// GENERATED/N2 R: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670047203067754
    emit_word(W_0185, f);
    // === SECTION: БЫЛСББ ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST avrasp.lst:360 N_GEN 0405 КОМАНДА 01 012 0027 БЫЛСББ НТЖ
// 23(М1)
// GENERATED/FROM-LST avrasp.lst:361 N_GEN 0406 КОМАНДА 01 000 0027 ЗП 23(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412002704000027
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST avrasp.lst:362 N_GEN 0407 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avrasp.lst:363 N_GEN 0408 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360061
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST avrasp.lst:364 N_GEN 0409 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST avrasp.lst:365 N_GEN 0410 КОМАНДА 07 30 00240 10240 ПБ
// ПРЧВИП
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000037000240
    emit_word(W_0188, f);
    // === SECTION: МЕТР ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST avrasp.lst:366 N_GEN 0411 КОМАНДА 01 010 0041 МЕТР СЧ
// 33(М1)
// GENERATED/FROM-LST avrasp.lst:367 N_GEN 0412 КОМАНДА 00 011 0134  И     Е23
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004100110134
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST avrasp.lst:368 N_GEN 0413 КОМАНДА 00 27 0000 ПЕ КЗ *С ДАЙ
// МЕТРЫ НА АВ. ВЫДАЧЕ
// GENERATED/FROM-LST avrasp.lst:369 N_GEN 0414 КОМАНДА 00 010 0000  СЧ    П777
// GENERATED/N2 L: +ХЛАМ/КЗ=067754 +extra 00000
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0276775400100516
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST avrasp.lst:370 N_GEN 0415 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST avrasp.lst:371 N_GEN 0416 КОМАНДА 01 015 0026 ИЛИ 22(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007104150026
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST avrasp.lst:372 N_GEN 0417 КОМАНДА 01 000 0040 ЗП 32(М1)
// GENERATED/FROM-LST avrasp.lst:373 N_GEN 0418 КОМАНДА 07 30 00266 10266 ПБ АВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004037000266
    emit_word(W_0192, f);
    // === SECTION: АВОСТ2 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST avrasp.lst:374 N_GEN 0419 КОМАНДА 07 22 00510 10510 АВОСТ2
// МОДА СЧАВ
// GENERATED/FROM-LST avrasp.lst:375 N_GEN 0420 КОМАНДА 15 31 00000 ПВ (М15) *С
// НА СЧЕТЧИК АВОСТОВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620051067100000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST avrasp.lst:376 N_GEN 0421 КОМАНДА 17 24 0000 УИА
// АНВО1Е(М17) АДРЕС ВХОДА В ПРОГР. ОБМЕНА
// GENERATED/FROM-LST avrasp.lst:377 N_GEN 0422 КОМАНДА 07 26 00304 10304 ПО АУХ
// *С ПОСЛЕДНИЙ АВОСТ
// GENERATED/N2 L: +ВЗУ/АНВО1Е=005420 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640542036600304
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST avrasp.lst:378 N_GEN 0423 КОМАНДА 07 22 00323 10323 МОДА
// ВЫХОД *С М13:=ВЫХОД
// GENERATED/FROM-LST avrasp.lst:379 N_GEN 0424 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620032356400000
    emit_word(W_0195, f);
    // === SECTION: АУХ ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST avrasp.lst:380 N_GEN 0425 КОМАНДА 01 010 0042 АУХ СЧ
// 34(М1)
// GENERATED/FROM-LST avrasp.lst:381 N_GEN 0426 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004200360130
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST avrasp.lst:382 N_GEN 0427 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST avrasp.lst:383 N_GEN 0428 КОМАНДА 07 000 0044 10044 ЗП
// ИНФСЛ А ВХОДА В ПРОГР. АВ. ВЫДАЧИ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016634000044
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST avrasp.lst:384 N_GEN 0429 КОМАНДА 01 000 0004  ЗП    4(М1)
// GENERATED/FROM-LST avrasp.lst:385 N_GEN 0430 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000400360050
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST avrasp.lst:386 N_GEN 0431 КОМАНДА 01 012 0042 НТЖ 34(М1)
// GENERATED/FROM-LST avrasp.lst:387 N_GEN 0432 КОМАНДА 07 000 0043 10043 ЗП РЯ3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0412004234000043
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST avrasp.lst:388 N_GEN 0433 КОМАНДА 07 010 0044 10044 СЧ
// ИНФСЛ
// GENERATED/FROM-LST avrasp.lst:389 N_GEN 0434 КОМАНДА 00 036 0037  СДА   64-33
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004400360037
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST avrasp.lst:390 N_GEN 0435 КОМАНДА 07 021 0034 10034 РЗБ
// К3703
// GENERATED/FROM-LST avrasp.lst:391 N_GEN 0436 КОМАНДА 07 015 0043 10043 ИЛИ
// РЯ3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421003434150043
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST avrasp.lst:392 N_GEN 0437 КОМАНДА 01 000 0000 ЗП (М1) КУС
// ЧТ ПРОГР. АВ. ВЫДАЧИ
// GENERATED/FROM-LST avrasp.lst:393 N_GEN 0438 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000000103267
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST avrasp.lst:394 N_GEN 0439 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST avrasp.lst:395 N_GEN 0440 КОМАНДА 01 015 0005  ИЛИ   5(М1)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016604150005
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST avrasp.lst:396 N_GEN 0441 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST avrasp.lst:397 N_GEN 0442 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000557000000
    emit_word(W_0204, f);
    // === SECTION: АУХСПО ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST avrasp.lst:398 N_GEN 0443 КОМАНДА 01 010 0044 АУХСПО СЧ
// 36(М1)
// GENERATED/FROM-LST avrasp.lst:399 N_GEN 0444 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400360125
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST avrasp.lst:400 N_GEN 0445 КОМАНДА 00 040 0017 УИ М17 *С
// М17:=АДРЕС ВХОДА В СПО
// GENERATED/FROM-LST avrasp.lst:401 N_GEN 0446 КОМАНДА 01 010 0066 СЧ 54(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001704100066
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST avrasp.lst:402 N_GEN 0447 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST avrasp.lst:403 N_GEN 0448 КОМАНДА 07 26 00323 10323 ПО
// ВЫХОД
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013736600323
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST avrasp.lst:406 N_GEN 0449 КОМАНДА 01 010 0003  СЧ    3(М1)
// GENERATED/FROM-LST avrasp.lst:407 N_GEN 0450 КОМАНДА 07 22 00323 10323 МОДА
// ВЫХОД
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000336200323
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST avrasp.lst:408 N_GEN 0451 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST avrasp.lst:409 N_GEN 0452 КОМАНДА 07 30 00331 10331 ПБ
// G10331
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000037000331
    emit_word(W_0209, f);
    // === SECTION: ГАШАВ ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST avrasp.lst:410 N_GEN 0453 КОМАНДА 00 010 0000 ГАШАВ СЧ 0
// GENERATED/FROM-LST avrasp.lst:411 N_GEN 0454 КОМАНДА 01 000 0042 ЗП 34(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000004000042
    emit_word(W_0210, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST avrasp.lst:412 N_GEN 0455 КОМАНДА 00 042 0017 ВЫХОД СЧИ
// М17
// GENERATED/FROM-LST avrasp.lst:413 N_GEN 0456 КОМАНДА 01 000 0003  ЗП    3(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001704000003
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST avrasp.lst:414 N_GEN 0457 КОМАНДА 07 010 1714 11714 СЧ
// ПОЛЕ
// GENERATED/FROM-LST avrasp.lst:415 N_GEN 0458 КОМАНДА 07 26 00327 10327 ПО
// ВЫХОД1 НЕ ПЕЧАТАТЬ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171436600327
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST avrasp.lst:417 N_GEN 0459 КОМАНДА 00 064 4547 Э64
// ПЕЧ-АВРАСП+2048 ПЕЧ. АВ. ВЫДАЧИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000644547
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST avrasp.lst:418 N_GEN 0460 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST avrasp.lst:419 N_GEN 0461 КОМАНДА 07 30 00373 10373 ПБ ДКЗ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000137000373
    emit_word(W_0214, f);
    // === SECTION: ВЫХОД1 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST avrasp.lst:420 N_GEN 0462 КОМАНДА 06 010 0103 ВЫХОД1 СЧ
// Е48(М6)
// GENERATED/FROM-LST avrasp.lst:421 N_GEN 0463 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010010367117762
    emit_word(W_0215, f);
    // === SECTION: ВЫХАВ ===
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST avrasp.lst:422 N_GEN 0464 КОМАНДА 00 010 0122 ВЫХАВ СЧ Е33
// GENERATED/FROM-LST avrasp.lst:423 N_GEN 0465 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012203003462
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST avrasp.lst:425 N_GEN 0467 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST avrasp.lst:426 N_GEN 0468 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000150134
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST avrasp.lst:427 N_GEN 0469 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST avrasp.lst:428 N_GEN 0470 КОМАНДА 02 25 00023 СЛИА 19(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000012500023
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST avrasp.lst:429 N_GEN 0471 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avrasp.lst:430 N_GEN 0472 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000200360061
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST avrasp.lst:431 N_GEN 0473 КОМАНДА 01 015 0027 ИЛИ 23(М1)
// GENERATED/FROM-LST avrasp.lst:432 N_GEN 0474 КОМАНДА 01 000 0027 ЗП 23(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415002704000027
    emit_word(W_0220, f);
    // === SECTION: ЭГДР ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST avrasp.lst:433 N_GEN 0475 КОМАНДА 01 010 0027 ЭГДР СЧ
// 23(М1)
// GENERATED/FROM-LST avrasp.lst:434 N_GEN 0476 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410002700360117
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST avrasp.lst:435 N_GEN 0477 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST avrasp.lst:436 N_GEN 0478 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500400015
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST avrasp.lst:437 N_GEN 0479 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST avrasp.lst:438 N_GEN 0480 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300150103
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST avrasp.lst:439 N_GEN 0481 КОМАНДА 00 017 0000  УМН   П6
// GENERATED/FROM-LST avrasp.lst:440 N_GEN 0482 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П6=000373 +extra 70000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0017037300310100
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST avrasp.lst:441 N_GEN 0483 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST avrasp.lst:442 N_GEN 0484 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600420015
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST avrasp.lst:443 N_GEN 0485 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST avrasp.lst:444 N_GEN 0486 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300400015
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST avrasp.lst:445 N_GEN 0487 КОМАНДА 07 22 00347 10347 МОДА
// ТАБГДР
// GENERATED/FROM-LST avrasp.lst:446 N_GEN 0488 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620034764100000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST avrasp.lst:447 N_GEN 0489 КОМАНДА 16 036 0100 СДА 64(М16)
// GENERATED/FROM-LST avrasp.lst:448 N_GEN 0490 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7036010000110172
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST avrasp.lst:449 N_GEN 0491 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST avrasp.lst:450 N_GEN 0492 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000004000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST avrasp.lst:451 N_GEN 0493 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0230, f);
    // === SECTION: ТАБГДР ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST avrasp.lst:453 N_GEN 0494 КОМАНДА 0000000000 000000 ТАБГДР
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST avrasp.lst:454 N_GEN 0495 КОМАНДА 0302000000 000000 КОНД
// М36В’302’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0302000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST avrasp.lst:455 N_GEN 0496 КОМАНДА 0075750073 141305 КОНД
// В’75750073141305’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0075750073141305
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST avrasp.lst:456 N_GEN 0497 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST avrasp.lst:457 N_GEN 0498 КОМАНДА 0072002000 747000 КОНД
// В’72002000747000’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0072002000747000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST avrasp.lst:458 N_GEN 0499 КОМАНДА 0000000000 000072 КОНД
// В’72’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000072
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST avrasp.lst:459 N_GEN 0500 КОМАНДА 0000000000 000000 КОНД
// (10)В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // === SECTION: КЗ221 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST avrasp.lst:460 N_GEN 0501 КОМАНДА 07 010 0031 10031 КЗ221
// СЧ ИПЗ+25
// GENERATED/FROM-LST avrasp.lst:461 N_GEN 0502 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003100150103
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST avrasp.lst:462 N_GEN 0503 КОМАНДА 07 000 0031 10031 ЗП
// ИПЗ+25
// GENERATED/FROM-LST avrasp.lst:463 N_GEN 0504 КОМАНДА 00 064 4547 Э64
// ПЕЧ-АВРАСП+2048
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003100644547
    emit_word(W_0248, f);
    // === SECTION: КЗ222 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST avrasp.lst:464 N_GEN 0505 КОМАНДА 14 24 00000 КЗ222 УИА
// (М14)
// GENERATED/FROM-LST avrasp.lst:465 N_GEN 0506 КОМАНДА 07 010 0031 10031 СЧ
// ИПЗ+25
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000034100031
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST avrasp.lst:466 N_GEN 0507 КОМАНДА 00 011 0000  И     Е47П1
// GENERATED/FROM-LST avrasp.lst:467 N_GEN 0508 КОМАНДА 07 000 0031 10031 ЗП
// ИПЗ+25
// GENERATED/N2 L: +ДИСП70/Е47П1=003053 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011305334000031
    emit_word(W_0250, f);
    // === SECTION: ДКЗ ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST avrasp.lst:468 N_GEN 0509 КОМАНДА 00 010 0000 ДКЗ СЧ 0
// GENERATED/FROM-LST avrasp.lst:471 N_GEN 0510 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104516
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST avrasp.lst:472 N_GEN 0511 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avrasp.lst:473 N_GEN 0512 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400005
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST avrasp.lst:474 N_GEN 0513 КОМАНДА 07 000 0037 10037 ЗП
// ДЛЯПЧ
// GENERATED/FROM-LST avrasp.lst:475 N_GEN 0514 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003700360076
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST avrasp.lst:476 N_GEN 0515 КОМАНДА 07 015 1711 11711 ИЛИ
// КПЧКЗ ПЧКЗ
// GENERATED/FROM-LST avrasp.lst:477 N_GEN 0516 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415171100150604
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST avrasp.lst:478 N_GEN 0517 КОМАНДА 07 000 1712 11712 ЗП Р
// GENERATED/FROM-LST avrasp.lst:479 N_GEN 0518 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400171273105176
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST avrasp.lst:480 N_GEN 0519 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2700000002200000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST avrasp.lst:483 N_GEN 0521 КОМАНДА 07 22 00327 10327 МОДА
// ВЫХОД1
// GENERATED/FROM-LST avrasp.lst:484 N_GEN 0522 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620032763500000
    emit_word(W_0257, f);
    // === SECTION: НАПЧ1 ===
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST avrasp.lst:485 N_GEN 0523 КОМАНДА 00 24 02003 НАПЧ1 УИА
// 1027
// GENERATED/FROM-LST avrasp.lst:486 N_GEN 0524 КОМАНДА 01 010 0000 СЧ
// ТЕРЕЗА(М1)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200304100075
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST avrasp.lst:487 N_GEN 0525 КОМАНДА 07 000 1712 11712 ЗП Р
// GENERATED/FROM-LST avrasp.lst:488 N_GEN 0526 КОМАНДА 07 26 00432 10432 ПО ММ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171236600432
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST avrasp.lst:489 N_GEN 0527 КОМАНДА 07 22 01372 11372 МОДА
// ЕОС
// GENERATED/FROM-LST avrasp.lst:490 N_GEN 0528 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620137272400000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST avrasp.lst:491 N_GEN 0529 КОМАНДА 07 22 00414 10414 МОДА
// КУЗ
// GENERATED/FROM-LST avrasp.lst:492 N_GEN 0530 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620041466400000
    emit_word(W_0261, f);
    // === SECTION: КИЗ ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST avrasp.lst:493 N_GEN 0531 КОМАНДА 00 023 0000 КИЗ НЕД
// П77777
// GENERATED/FROM-LST avrasp.lst:494 N_GEN 0532 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016600400014
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST avrasp.lst:495 N_GEN 0533 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST avrasp.lst:496 N_GEN 0534 КОМАНДА 07 015 1375 11375 ИЛИ
// ЕОС1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003034151375
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST avrasp.lst:497 N_GEN 0535 КОМАНДА 07 000 1372 11372 ЗП ЕОС
// GENERATED/FROM-LST avrasp.lst:498 N_GEN 0536 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400137264440032
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST avrasp.lst:499 N_GEN 0537 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST avrasp.lst:500 N_GEN 0538 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0265, f);
    // === SECTION: УПРЯ ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST avrasp.lst:501 N_GEN 0539 КОМАНДА 01 010 0000 УПРЯ СЧ
// ЗОНЫ(М1)
// GENERATED/FROM-LST avrasp.lst:502 N_GEN 0540 КОМАНДА 01 000 0025 ЗП 21(М1) ЯЧ
// ИН ИЗ МАЛ КАТ
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010204000025
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST avrasp.lst:503 N_GEN 0541 КОМАНДА 07 30 00402 10402 ПБ
// НАПЧ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700040202200000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST avrasp.lst:506 N_GEN 0543 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:507 N_GEN 0544 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300400000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST avrasp.lst:508 N_GEN 0545 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST avrasp.lst:509 N_GEN 0546 КОМАНДА 14 012 0103 НТЖ Е48(М14)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016360120103
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST avrasp.lst:510 N_GEN 0547 КОМАНДА 07 000 0042 10042 ЗП РЯ1
// GENERATED/FROM-LST avrasp.lst:511 N_GEN 0548 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004202402003
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST avrasp.lst:512 N_GEN 0549 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST avrasp.lst:513 N_GEN 0550 КОМАНДА 07 011 0042 10042 И РЯ1
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110701134110042
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST avrasp.lst:514 N_GEN 0551 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST avrasp.lst:515 N_GEN 0552 КОМАНДА 01 010 0000 СЧ
// ТЕРЕЗА(М1)
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701104100075
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST avrasp.lst:516 N_GEN 0553 КОМАНДА 07 011 0042 10042 И РЯ1
// GENERATED/FROM-LST avrasp.lst:517 N_GEN 0554 КОМАНДА 01 000 0000 ЗП
// ТЕРЕЗА(М1)
// GENERATED/N2 R: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3411004204000075
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST avrasp.lst:518 N_GEN 0555 КОМАНДА 00 010 0000  СЧ    ШКЭ71
// GENERATED/FROM-LST avrasp.lst:519 N_GEN 0556 КОМАНДА 14 011 0103 И Е48(М14)
// GENERATED/N2 L: +МОТТ/ШКЭ71=077005 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110700560110103
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST avrasp.lst:520 N_GEN 0557 КОМАНДА 00 015 0000 ИЛИ ШЗНКТ1
// GENERATED/FROM-LST avrasp.lst:521 N_GEN 0558 КОМАНДА 00 000 0000 ЗП ШЗНКТ1
// GENERATED/N2 L: +МОТТ/ШЗНКТ1=077004 +extra 50000
// GENERATED/N2 R: +МОТТ/ШЗНКТ1=077004 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115700401007004
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST avrasp.lst:522 N_GEN 0559 КОМАНДА 00 010 0000  СЧ    ШЗНКТ
// GENERATED/FROM-LST avrasp.lst:523 N_GEN 0560 КОМАНДА 14 012 0103 НТЖ Е48(М14)
// GENERATED/N2 L: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110700360120103
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST avrasp.lst:524 N_GEN 0561 КОМАНДА 00 015 0000 ИЛИ ШЗНКТ1
// GENERATED/FROM-LST avrasp.lst:525 N_GEN 0562 КОМАНДА 00 000 0000  ЗП    ШЗНКТ
// GENERATED/N2 L: +МОТТ/ШЗНКТ1=077004 +extra 50000
// GENERATED/N2 R: +МОТТ/ШЗНКТ=077003 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115700401007003
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST avrasp.lst:527 N_GEN 0564 КОМАНДА 14 010 0000 СЧ ТСЛ(М14)
// GENERATED/FROM-LST avrasp.lst:528 N_GEN 0565 КОМАНДА 07 011 1376 11376 И ГЗ
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010236534111376
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST avrasp.lst:529 N_GEN 0566 КОМАНДА 14 000 0000 ЗП ТСЛ(М14)
// GENERATED/FROM-LST avrasp.lst:530 N_GEN 0567 КОМАНДА 07 010 1712 11712 СЧ Р
// GENERATED/N2 L: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000236534101712
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST avrasp.lst:531 N_GEN 0568 КОМАНДА 14 012 0103 НТЖ Е48(М14)
// GENERATED/FROM-LST avrasp.lst:532 N_GEN 0569 КОМАНДА 07 000 1712 11712 ЗП Р
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012010334001712
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST avrasp.lst:533 N_GEN 0570 КОМАНДА 07 27 00406 10406 ПЕ КИЗ
// GENERATED/FROM-LST avrasp.lst:536 N_GEN 0571 КОМАНДА 07 30 00402 10402 ПБ
// НАПЧ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670040637000402
    emit_word(W_0281, f);
    // === SECTION: ММ ===
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST avrasp.lst:537 N_GEN 0572 КОМАНДА 06 010 0103 ММ СЧ
// Е48(М6)
// GENERATED/FROM-LST avrasp.lst:538 N_GEN 0573 КОМАНДА 00 012 0000  НТЖ   ЕЗАР
// GENERATED/N2 R: +ДИСП70/ЕЗАР=000142 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010010300120142
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST avrasp.lst:539 N_GEN 0574 КОМАНДА 07 26 00466 10466 ПО КЗ2
// GENERATED/FROM-LST avrasp.lst:540 N_GEN 0575 КОМАНДА 01 010 0000 СЧ ШЗНМБ(М1)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660046604100051
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST avrasp.lst:541 N_GEN 0576 КОМАНДА 00 011 0000  И     ЕМАРС
// GENERATED/FROM-LST avrasp.lst:542 N_GEN 0577 КОМАНДА 07 26 00441 10441 ПО ММ8
// GENERATED/N2 L: +СОСТАВ/ЕМАРС=000157 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011015736600441
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST avrasp.lst:543 N_GEN 0578 КОМАНДА 00 010 0000 СЧ НОМАРС+1
// GENERATED/FROM-LST avrasp.lst:544 N_GEN 0579 КОМАНДА 00 015 0113  ИЛИ   Е40
// GENERATED/N2 L: +ДИСП70/НОМАРС=000465 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010046600150113
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST avrasp.lst:546 N_GEN 0580 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST avrasp.lst:548 N_GEN 0582 КОМАНДА 00 010 0000 СЧ ШАРКЗМ
// GENERATED/FROM-LST avrasp.lst:549 N_GEN 0583 КОМАНДА 06 015 0103 ИЛИ Е48(М6)
// GENERATED/N2 L: +ДИСП70/ШАРКЗМ=003453 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010345330150103
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST avrasp.lst:550 N_GEN 0584 КОМАНДА 00 000 0000 ЗП ШАРКЗМ
// GENERATED/FROM-LST avrasp.lst:551 N_GEN 0585 КОМАНДА 07 30 00446 10446 ПБ ММ1
// GENERATED/N2 L: +ДИСП70/ШАРКЗМ=003453 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000345337000446
    emit_word(W_0288, f);
    // === SECTION: ММ8 ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST avrasp.lst:552 N_GEN 0586 КОМАНДА 01 010 0000 ММ8 СЧ
// ШЗНМБ(М1)
// GENERATED/FROM-LST avrasp.lst:553 N_GEN 0587 КОМАНДА 00 011 0000  И     АХ
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +extra 00000
// GENERATED/N2 R: +СОСТАВ/АХ=000104 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005100110104
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST avrasp.lst:554 N_GEN 0588 КОМАНДА 07 26 00466 10466 ПО КЗ2
// GENERATED/FROM-LST avrasp.lst:555 N_GEN 0589 КОМАНДА 06 010 0103 СЧ Е48(М6)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660046630100103
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST avrasp.lst:556 N_GEN 0590 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST avrasp.lst:557 N_GEN 0591 КОМАНДА 00 015 0000  ИЛИ   ШАРКЗ
// GENERATED/N2 R: +ДИСП70/ШАРКЗ=003006 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300153006
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST avrasp.lst:558 N_GEN 0592 КОМАНДА 00 000 0000  ЗП    ШАРКЗ
// GENERATED/FROM-LST avrasp.lst:559 N_GEN 0593 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/N2 L: +ДИСП70/ШАРКЗ=003006 +extra 00000
// GENERATED/N2 R: +ДИСП70/СОБА40=003014 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000300600103014
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST avrasp.lst:561 N_GEN 0594 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0293, f);
    // === SECTION: ММ1 ===
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST avrasp.lst:562 N_GEN 0595 КОМАНДА 00 010 0000 ММ1 СЧ ВСЕЕД
// GENERATED/FROM-LST avrasp.lst:563 N_GEN 0596 КОМАНДА 06 012 0103 НТЖ Е48(М6)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016330120103
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST avrasp.lst:564 N_GEN 0597 КОМАНДА 07 000 0042 10042 ЗП РЯ1
// GENERATED/FROM-LST avrasp.lst:565 N_GEN 0598 КОМАНДА 16 24 0000 УИА
// -МЧПЗ(М16)
// GENERATED/N2 R: -ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004272477722
    emit_word(W_0295, f);
    // === SECTION: М ===
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST avrasp.lst:566 N_GEN 0599 КОМАНДА 00 010 0000 М СЧ ШКРЗ
// GENERATED/FROM-LST avrasp.lst:567 N_GEN 0600 КОМАНДА 16 011 0000 И
// Е48+МЧПЗ(М16)
// GENERATED/N2 L: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/N2 R: +literal 00103 +ДИСП70/МЧПЗ=000056 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110210370110161
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST avrasp.lst:568 N_GEN 0601 КОМАНДА 07 26 00454 10454 ПО МН
// GENERATED/FROM-LST avrasp.lst:569 N_GEN 0602 КОМАНДА 16 23 0000 МОД
// ТУСП+МЧПЗ(М16)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660045472302301
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST avrasp.lst:570 N_GEN 0603 КОМАНДА 00 010 0000  СЧ    ПОДЧ
// GENERATED/FROM-LST avrasp.lst:571 N_GEN 0604 КОМАНДА 07 011 0042 10042 И РЯ1
// GENERATED/N2 L: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011334110042
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST avrasp.lst:572 N_GEN 0605 КОМАНДА 16+23 0076 МОД
// ТУСП+МЧПЗ+НПЗ(М16)
// GENERATED/FROM-LST avrasp.lst:573 N_GEN 0606 КОМАНДА 00 000 0000  ЗП    ПОДЧ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 +ДИСП70/МЧПЗ=000056 +extra 00000
// GENERATED/N2 R: +ДИСП70/ПОДЧ=000113 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7230230100000113
    emit_word(W_0299, f);
    // === SECTION: МН ===
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST avrasp.lst:574 N_GEN 0607 КОМАНДА 07 22 00450 10450 МН
// МОДА М
// GENERATED/FROM-LST avrasp.lst:575 N_GEN 0608 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620045073700000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST avrasp.lst:576 N_GEN 0609 КОМАНДА 00 010 0000  СЧ    ШКОК
// GENERATED/FROM-LST avrasp.lst:577 N_GEN 0610 КОМАНДА 06 011 0103 И Е48(М6)
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023330110103
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST avrasp.lst:578 N_GEN 0611 КОМАНДА 07 27 00330 10330 ПЕ
// ВЫХАВ
// GENERATED/FROM-LST avrasp.lst:579 N_GEN 0612 КОМАНДА 01 010 0000  СЧ    И(М1)
// GENERATED/N2 R: +ДИСП70/И=000033 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670033004100033
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST avrasp.lst:580 N_GEN 0613 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST avrasp.lst:581 N_GEN 0614 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036012500110172
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST avrasp.lst:582 N_GEN 0615 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST avrasp.lst:583 N_GEN 0616 КОМАНДА 00 010 0000  СЧ    ШКРЗ
// GENERATED/N2 R: +КАЧКА/ШКРЗ=072103 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001601102103
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST avrasp.lst:584 N_GEN 0617 КОМАНДА 16 011 0102 И Е48-1(М16)
// GENERATED/FROM-LST avrasp.lst:585 N_GEN 0618 КОМАНДА 07 26 00464 10464 ПО Л
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7011010236600464
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST avrasp.lst:586 N_GEN 0619 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST avrasp.lst:587 N_GEN 0620 КОМАНДА 00 015 0120  ИЛИ   Е35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600150120
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST avrasp.lst:589 N_GEN 0621 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0307, f);
    // === SECTION: Л ===
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST avrasp.lst:590 N_GEN 0622 КОМАНДА 00 010 0000 Л СЧ ШКОК
// GENERATED/FROM-LST avrasp.lst:591 N_GEN 0623 КОМАНДА 06 015 0103 ИЛИ Е48(М6)
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010023330150103
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST avrasp.lst:592 N_GEN 0624 КОМАНДА 00 000 0000  ЗП    ШКОК
// GENERATED/FROM-LST avrasp.lst:593 N_GEN 0625 КОМАНДА 07 30 00330 10330 ПБ
// ВЫХАВ
// GENERATED/N2 L: +ДИСП70/ШКОК=000233 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000023337000330
    emit_word(W_0309, f);
    // === SECTION: КЗ2 ===
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST avrasp.lst:594 N_GEN 0626 КОМАНДА 00 24 02003 КЗ2 УИА 1027
// GENERATED/FROM-LST avrasp.lst:595 N_GEN 0627 КОМАНДА 00 010 0000  СЧ    ШКИВ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300102077
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST avrasp.lst:596 N_GEN 0628 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST avrasp.lst:597 N_GEN 0629 КОМАНДА 00 000 0000 ЗП ШКИВ КЗ
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015500002077
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST avrasp.lst:598 N_GEN 0630 КОМАНДА 00 010 0000  СЧ    ШККЗ
// GENERATED/FROM-LST avrasp.lst:601 N_GEN 0631 КОМАНДА 06 015 0103 ИЛИ Е48(М6)
// GENERATED/N2 L: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010234030150103
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST avrasp.lst:602 N_GEN 0632 КОМАНДА 00 000 0000  ЗП    ШККЗ
// GENERATED/FROM-LST avrasp.lst:603 N_GEN 0633 КОМАНДА 07 30 00446 10446 ПБ ММ1
// GENERATED/N2 L: +ДИСП70/ШККЗ=002340 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000234037000446
    emit_word(W_0313, f);
    // === SECTION: АВОСТ ===
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST avrasp.lst:604 N_GEN 0634 КОМАНДА 00 036 0117 АВОСТ СДА
// 64+15
// GENERATED/FROM-LST avrasp.lst:605 N_GEN 0635 КОМАНДА 07 27 00301 10301 ПЕ
// АВОСТ2 АВОСТ 2 РОДА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011736700301
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST avrasp.lst:606 N_GEN 0636 КОМАНДА 01 010 0044 СЧ 36(М1)
// GENERATED/FROM-LST avrasp.lst:607 N_GEN 0637 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400360151
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST avrasp.lst:608 N_GEN 0638 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST avrasp.lst:609 N_GEN 0639 КОМАНДА 17 25 77733 СЛИА
// -37(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001776577733
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST avrasp.lst:610 N_GEN 0640 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST avrasp.lst:611 N_GEN 0641 КОМАНДА 07 26 00502 10502 ПО О
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001736600502
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST avrasp.lst:612 N_GEN 0642 КОМАНДА 17 25 77773 СЛИА -5(М17)
// GENERATED/FROM-LST avrasp.lst:613 N_GEN 0643 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777300420017
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST avrasp.lst:614 N_GEN 0644 КОМАНДА 07 26 00502 10502 ПО О
// GENERATED/FROM-LST avrasp.lst:615 N_GEN 0645 КОМАНДА 01 010 0003  СЧ    3(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660050204100003
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST avrasp.lst:616 N_GEN 0646 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST avrasp.lst:617 N_GEN 0647 КОМАНДА 00 015 0134  ИЛИ   Е23
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000150134
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST avrasp.lst:618 N_GEN 0648 КОМАНДА 01 000 0000 ЗП (М1) ДЛЯ
// АЛГОЛА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000002200000
    emit_word(W_0321, f);
    // === SECTION: О ===
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST avrasp.lst:620 N_GEN 0649 КОМАНДА 01 010 0042 О СЧ 34(М1)
// GENERATED/FROM-LST avrasp.lst:621 N_GEN 0650 КОМАНДА 00 040 0017 УИ М17 АДРЕС
// ВХОДА В АВОСТ 1 РОДА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004200400017
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST avrasp.lst:622 N_GEN 0651 КОМАНДА 01 010 0000 СЧ ЯЧЭК(М1)
// GENERATED/FROM-LST avrasp.lst:623 N_GEN 0652 КОМАНДА 00 011 0000 И ЕВАМОS
// GENERATED/N2 L: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕВАМОS=000137 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410006600110137
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST avrasp.lst:624 N_GEN 0653 КОМАНДА 07 26 00506 10506 ПО
// АВОСТ1
// GENERATED/FROM-LST avrasp.lst:625 N_GEN 0654 КОМАНДА 07 22 00335 10335 МОДА
// ЭГДР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660050636200335
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST avrasp.lst:627 N_GEN 0655 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0325, f);
    // === SECTION: АВОСТ1 ===
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST avrasp.lst:628 N_GEN 0656 КОМАНДА 07 22 00510 10510 АВОСТ1
// МОДА СЧАВ
// GENERATED/FROM-LST avrasp.lst:629 N_GEN 0657 КОМАНДА 15 31 00000 ПВ (М15) *С
// НА СЧЕТЧИК АВОСТОВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620051067100000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST avrasp.lst:630 N_GEN 0658 КОМАНДА 07 26 00322 10322 ПО
// ГАШАВ *С ПОСЛЕДНИЙ АВОСТ
// GENERATED/FROM-LST avrasp.lst:631 N_GEN 0659 КОМАНДА 07 30 00323 10323 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660032237000323
    emit_word(W_0327, f);
    // === SECTION: СЧАВ ===
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST avrasp.lst:632 N_GEN 0660 КОМАНДА 01 010 0000 СЧАВ СЧ
// ЯЧЧАВ(М1)
// GENERATED/FROM-LST avrasp.lst:633 N_GEN 0661 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/N2 L: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005200360151
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST avrasp.lst:634 N_GEN 0662 КОМАНДА 15 26 00000 ПО (М15)
// АВОСТ ОДИН
// GENERATED/FROM-LST avrasp.lst:635 N_GEN 0663 КОМАНДА 01 010 0000 СЧ ЯЧЧАВ(М1)
// GENERATED/N2 R: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6660000004100052
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST avrasp.lst:636 N_GEN 0664 КОМАНДА 00 013 0111  СЛЦ   Е42
// GENERATED/FROM-LST avrasp.lst:637 N_GEN 0665 КОМАНДА 07 27 00514 10514 ПЕ ВХ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013011136700514
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST avrasp.lst:638 N_GEN 0666 КОМАНДА 01 010 0000 СЧ ЯЧЧАВ(М1)
// GENERATED/FROM-LST avrasp.lst:639 N_GEN 0667 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/N2 L: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005200113030
    emit_word(W_0331, f);
    // === SECTION: ВХ ===
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST avrasp.lst:640 N_GEN 0668 КОМАНДА 01 000 0000 ВХ ЗП
// ЯЧЧАВ(М1)
// GENERATED/FROM-LST avrasp.lst:641 N_GEN 0669 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/N2 L: +СОСТАВ/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400005267000000
    emit_word(W_0332, f);
    // === SECTION: ПРСПО ===
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST avrasp.lst:642 N_GEN 0670 КОМАНДА 11 24 00001 ПРСПО УИА
// 1(М11) ПРИЗНАК НАЛИЧИЯ СПО
// GENERATED/FROM-LST avrasp.lst:643 N_GEN 0671 КОМАНДА 07 22 00130 10130 МОДА
// ЗПИНФ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000136200130
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST avrasp.lst:644 N_GEN 0672 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST avrasp.lst:645 N_GEN 0673 КОМАНДА 07 30 00113 10113 ПБ
// ФИНС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000037000113
    emit_word(W_0334, f);
    // === SECTION: ЕСПО ===
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST avrasp.lst:646 N_GEN 0674 КОМАНДА 01 010 0044 ЕСПО СЧ
// 36(М1)
// GENERATED/FROM-LST avrasp.lst:647 N_GEN 0675 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004400360125
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST avrasp.lst:648 N_GEN 0676 КОМАНДА 00 040 0005 УИ М5 АДРЕС
// СПО
// GENERATED/FROM-LST avrasp.lst:649 N_GEN 0677 КОМАНДА 07 010 0043 10043 СЧ РЯ3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000534100043
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST avrasp.lst:650 N_GEN 0678 КОМАНДА 07 26 00526 10526 ПО ОШ
// ОШ. МАТЕМ
// GENERATED/FROM-LST avrasp.lst:651 N_GEN 0679 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660052600120162
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST avrasp.lst:652 N_GEN 0680 КОМАНДА 07 27 00515 10515 ПЕ
// ПРСПО НЕ КК
// GENERATED/FROM-LST avrasp.lst:653 N_GEN 0681 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670051500420005
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST avrasp.lst:654 N_GEN 0682 КОМАНДА 01 006 0003  ВЧОБ  3(М1)
// GENERATED/FROM-LST avrasp.lst:655 N_GEN 0683 КОМАНДА 07 27 00515 10515 ПЕ
// ПРСПО КК НЕ В СПО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0406000336700515
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST avrasp.lst:656 N_GEN 0684 КОМАНДА 07 005 0045 10045 ВЧ
// П700
// GENERATED/FROM-LST avrasp.lst:657 N_GEN 0685 КОМАНДА 07 26 00515 10515 ПО
// ПРСПО КК НЕ В СПО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405004536600515
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST avrasp.lst:658 N_GEN 0686 КОМАНДА 02 24 00030 УИА 24(М2)
// GENERATED/FROM-LST avrasp.lst:659 N_GEN 0687 КОМАНДА 07 30 00134 10134 ПБ
// ПРОВВР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240003037000134
    emit_word(W_0341, f);
    // === SECTION: ОШ ===
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST avrasp.lst:660 N_GEN 0688 КОМАНДА 07 22 00510 10510 ОШ
// МОДА СЧАВ
// GENERATED/FROM-LST avrasp.lst:661 N_GEN 0689 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620051067100000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST avrasp.lst:662 N_GEN 0690 КОМАНДА 07 27 00515 10515 ПЕ
// ПРСПО АВОСТ БУДЕТ ОБРАБОТАН
// GENERATED/FROM-LST avrasp.lst:663 N_GEN 0691 КОМАНДА 07 30 00134 10134 ПБ
// ВИДПР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670051537000134
    emit_word(W_0343, f);
    // === SECTION: АПРЕ ===
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST avrasp.lst:666 N_GEN 0692 КОМАНДА 01 010 0000 АПРЕ СЧ
// СУММАВ(М1)
// GENERATED/FROM-LST avrasp.lst:667 N_GEN 0693 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ДИСП70/СУММАВ=000106 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010672400000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST avrasp.lst:668 N_GEN 0694 КОМАНДА 00 036 0141  СДА   64+33
// GENERATED/FROM-LST avrasp.lst:669 N_GEN 0695 КОМАНДА 07 26 00035 10035 ПО Э74
// ЗАКОНЧИТЬ ЗАДАЧУ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036014136600035
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST avrasp.lst:670 N_GEN 0696 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST avrasp.lst:671 N_GEN 0697 КОМАНДА 01 010 0005  СЧ    5(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001704100005
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST avrasp.lst:672 N_GEN 0698 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST avrasp.lst:673 N_GEN 0699 КОМАНДА 01 012 0005  НТЖ   5(М1)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016604120005
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST avrasp.lst:674 N_GEN 0700 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST avrasp.lst:675 N_GEN 0701 КОМАНДА 07 30 00323 10323 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000537000323
    emit_word(W_0348, f);
    // === SECTION: КК ===
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST avrasp.lst:676 N_GEN 0702 КОМАНДА 07 22 00544 10544 КК
// МОДА ККМ
// GENERATED/FROM-LST avrasp.lst:677 N_GEN 0703 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620054472400000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST avrasp.lst:678 N_GEN 0704 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST avrasp.lst:679 N_GEN 0705 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360050
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST avrasp.lst:680 N_GEN 0706 КОМАНДА 07 000 0004 10004 ЗП
// D10004
// GENERATED/FROM-LST avrasp.lst:681 N_GEN 0707 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400000400360130
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST avrasp.lst:683 N_GEN 0708 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST avrasp.lst:684 N_GEN 0709 КОМАНДА 01 010 0003  СЧ    3(М1)
// GENERATED/FROM-LST avrasp.lst:685 N_GEN 0710 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000300400015
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST avrasp.lst:686 N_GEN 0711 КОМАНДА 00 010 0150  СЧ    Е11
// GENERATED/FROM-LST avrasp.lst:687 N_GEN 0712 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015000400021
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST avrasp.lst:688 N_GEN 0713 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000002200000
    emit_word(W_0355, f);
    // === SECTION: ККМ ===
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST avrasp.lst:690 N_GEN 0714 КОМАНДА 00 24 00003 ККМ УИА 3
// GENERATED/FROM-LST avrasp.lst:691 N_GEN 0715 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000304000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST avrasp.lst:692 N_GEN 0716 КОМАНДА 00 010 0000  СЧ    ПР13
// GENERATED/FROM-LST avrasp.lst:693 N_GEN 0717 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/N2 L: +ДИСП70/ПР13=000217 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010021700400021
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST avrasp.lst:694 N_GEN 0718 КОМАНДА 07 30 00134 10134 ПБ
// ВИДПР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700013402200000
    emit_word(W_0358, f);
    // === SECTION: ПЕЧ ===
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST avrasp.lst:696 N_GEN 0719 КОМАНДА 00 000 5714 ПЕЧ ЗП
// ПОЛЕ-АВРАСП+2048 НАЧАЛО МАССИВА
// GENERATED/FROM-LST avrasp.lst:697 N_GEN 0720 КОМАНДА 12 000 4000 ЗП 2048(М12)
// КОНЕЦ МАССИВА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000571450004000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST avrasp.lst:698 N_GEN 0721 КОМАНДА 0000000000 000000 КОНД
// В’0’ БЦ ПЕЧ. ТЕК ОБ ОШИБКЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST avrasp.lst:699 N_GEN 0722 КОМАНДА 03 02 40020 КОНК
// К’030240020’
// GENERATED/FROM-LST avrasp.lst:700 N_GEN 0723 КОМАНДА 00 02 00000 КОНК
// К’000200000’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1424002000200000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST avrasp.lst:701 N_GEN 0724 КОМАНДА 02 05 20020 КОНК
// К’020520020’
// GENERATED/FROM-LST avrasp.lst:702 N_GEN 0725 КОМАНДА 00 00 00000  КОНК  В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1052002000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST avrasp.lst:703 N_GEN 0726 КОМАНДА 0000000000 000000 КОНД
// В’0’ БЦ ПЕЧ. ЗАГОЛОВКА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST avrasp.lst:704 N_GEN 0727 КОМАНДА 02 00 00005 КОНК
// К’020000005’
// GENERATED/FROM-LST avrasp.lst:705 N_GEN 0728 КОМАНДА 10 00 60023 КОНК
// К’100060023’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000540060023
    emit_word(W_0364, f);
    // === SECTION: ЗАГОЛ ===
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST avrasp.lst:706 N_GEN 0729 КОМАНДА 0360744013 675407 ЗАГОЛ
// КОНД М32П’ ’М16П’АП’М8В’173’В’7’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360744013675407
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST avrasp.lst:707 N_GEN 0730 КОМАНДА 1707541514 025173 КОНД
// М40П’Э’М32В’173’М8П’,РК’В’173’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1707541514025173
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST avrasp.lst:708 N_GEN 0731 КОМАНДА 0462400136 614450 КОНД
// М40В’23’М24П’И1’М16В’173’П’*И’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0462400136614450
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST avrasp.lst:709 N_GEN 0732 КОМАНДА 0047543712 001573 КОНД
// М40П’2’М32В’173’М24В’37’М8П’И3’В’173’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0047543712001573
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST avrasp.lst:710 N_GEN 0733 КОМАНДА 1122400436 625450 КОНД
// М24П’ЕИ4’М16В’173’П’ЛИ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122400436625450
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST avrasp.lst:711 N_GEN 0734 КОМАНДА 0127546112 003173 КОНД
// М40П’5’М32В’173’М8П’СИ6’В’173’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0127546112003173
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST avrasp.lst:712 N_GEN 0735 КОМАНДА 1562400736 636450 КОНД
// М24П’ЧИ7’М16В’173’М8В’75’П’И’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562400736636450
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST avrasp.lst:713 N_GEN 0736 КОМАНДА 0020017320 624001 КОНД
// М32П’10’М24В’173’М16В’103’П’И1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020017320624001
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST avrasp.lst:714 N_GEN 0737 КОМАНДА 0027551112 000402 КОНД
// М40П’1’М32В’173’М24В’111’П’И12’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0027551112000402
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST avrasp.lst:715 N_GEN 0738 КОМАНДА 3664745000 201573 КОНД
// М40В’173’М32В’117’М8П’И13’В’173’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3664745000201573
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST avrasp.lst:716 N_GEN 0739 КОМАНДА 2522400101 075533 КОНД
// М40В’125’М16П’И14’М8В’173’В’133’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2522400101075533
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST avrasp.lst:717 N_GEN 0740 КОМАНДА 1200040536 660450 КОНД
// М24П’И15’М16В’173’М8В’141’П’И’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200040536660450
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST avrasp.lst:718 N_GEN 0741 КОМАНДА 0020317331 624001 КОНД
// М32П’16’М24В’173’М16В’147’П’И1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020317331624001
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST avrasp.lst:719 N_GEN 0742 КОМАНДА 0167555512 430040 КОНД
// М40П’7’М32В’173’М24В’155’П’КРА’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0167555512430040
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST avrasp.lst:720 N_GEN 0743 КОМАНДА 3667104713 630467 КОНД
// М40В’173’М32В’162’П’ЗПСЧ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3667104713630467
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST avrasp.lst:721 N_GEN 0744 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0380, f);
    // === SECTION: ПРИУПР ===
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST avrasp.lst:722 N_GEN 0745 КОМАНДА 0000000000 000103 ПРИУПР
// КОНД В’103’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000103
    emit_word(W_0381, f);
    // === SECTION: О27П21 ===
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST avrasp.lst:723 N_GEN 0746 КОМАНДА 7777777003 777777 О27П21
// КОНД В’-1’М20В’177’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777003777777
    emit_word(W_0382, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST avrasp.lst:733 N_GEN 0754 КОМАНДА 00 040 0002 НАЧАЛО УИ М2
// * В Е G I N *
// GENERATED/FROM-LST avrasp.lst:734 N_GEN 0755 КОМАНДА 13 24 00000 УИА (М13)
// М2:= АИПО. М4,М5,М13,М17:= 0.
// COMMENT-SOURCE avrasp.be:675 О Т Л А Д Ч И К   *
// COMMENT-SOURCE avrasp.be:676 БЛОК РЕАКЦИИ НА ОСТОНОВ В ПРОГРАММЕ
// ПОЛЬЗОВАТЕЛЯ*
// PROVENANCE lst-code PROVED  OBJECT 0040000256400000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST avrasp.lst:735 N_GEN 0756 КОМАНДА 07 22 01164 11164 МОДА
// АВАВ
// GENERATED/FROM-LST avrasp.lst:736 N_GEN 0757 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620116466400000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST avrasp.lst:737 N_GEN 0758 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST avrasp.lst:738 N_GEN 0759 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST avrasp.lst:739 N_GEN 0760 КОМАНДА 17 24 00000 УИА (М17)
// (М3 = АИПЗ, М6 = N ЗАДАЧИ)
// GENERATED/FROM-LST avrasp.lst:740 N_GEN 0761 КОМАНДА 05 24 00000  УИА   (М5)
// COMMENT-SOURCE avrasp.be:686 М6 = N ЗАДАЧИ)
// PROVENANCE lst-code PROVED  OBJECT 7640000026400000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST avrasp.lst:741 N_GEN 0762 КОМАНДА 04 24 77774 УИА -4(М4)
// GENERATED/FROM-LST avrasp.lst:743 N_GEN 0764 КОМАНДА 00 037 0003 РЖА 3
// БЛОКИРОВКА НОРМ.ОКРУГ.
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777400370003
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST avrasp.lst:745 N_GEN 0766 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST avrasp.lst:746 N_GEN 0767 КОМАНДА 00 011 0160 И Е3 РЕЖ.Э -
// 3Р М27
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000500110160
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST avrasp.lst:747 N_GEN 0768 КОМАНДА 07 000 1717 11717 ЗП S3
// GENERATED/FROM-LST avrasp.lst:748 N_GEN 0769 КОМАНДА 07 26 00610 10610 ПО НАЧ
// АВОСТ НЕ В ЭКСТРАКОДЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171736600610
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST avrasp.lst:749 N_GEN 0770 КОМАНДА 03 010 0005 СЧ 5(М3)
// S3≠0 - ПРИЗНАК АВОСТА В ЭКСТРАКОДЕ
// GENERATED/FROM-LST avrasp.lst:750 N_GEN 0771 КОМАНДА 07 011 1344 11344 И
// Е30П16 ГАШЕНИЕ М27, М33:=<М32>-1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000534111344
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST avrasp.lst:751 N_GEN 0772 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST avrasp.lst:752 N_GEN 0773 КОМАНДА 17 24 00001 УИА 1(М17)
// COMMENT-SOURCE avrasp.be:697 М33:=<М32>-1
// PROVENANCE lst-code PROVED  OBJECT 1400000576400001
    emit_word(W_0391, f);
    // === SECTION: НАЧ ===
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST avrasp.lst:753 N_GEN 0774 КОМАНДА 00 042 0017 НАЧ СЧИ М17
// М17:= N ПРИЧИНЫ ОСТАНОВА,М2:=АИПО
// GENERATED/FROM-LST avrasp.lst:754 N_GEN 0775 КОМАНДА 17 22 00000  МОДА  (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001776200000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST avrasp.lst:755 N_GEN 0776 КОМАНДА 03 006 0003  ВЧОБ  3(М3)
// GENERATED/FROM-LST avrasp.lst:756 N_GEN 0777 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1406000314000003
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST avrasp.lst:757 N_GEN 0778 КОМАНДА 03 010 0044 СЧ ’44’(М3)
// GENERATED/FROM-LST avrasp.lst:758 N_GEN 0779 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004400360151
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST avrasp.lst:759 N_GEN 0780 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST avrasp.lst:760 N_GEN 0781 КОМАНДА 17 044 0001 УИИ М1(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001774440001
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST avrasp.lst:761 N_GEN 0782 КОМАНДА 03 010 0000 СЧ
// ТЕРЕЗА(М3)
// GENERATED/FROM-LST avrasp.lst:762 N_GEN 0783 КОМАНДА 00 011 0000  И     ШКОТЛ
// GENERATED/N2 L: +ДИСП70/ТЕРЕЗА=000075 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКОТЛ=077002 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410007501117002
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST avrasp.lst:763 N_GEN 0784 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/FROM-LST avrasp.lst:764 N_GEN 0785 КОМАНДА 07 000 1733 11733 ЗП R2
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0023016634001733
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST avrasp.lst:765 N_GEN 0786 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST avrasp.lst:766 N_GEN 0787 КОМАНДА 07 000 1734 11734 ЗП S4
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003034001734
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST avrasp.lst:767 N_GEN 0788 КОМАНДА 12 24 0000 УИА
// 1-ДИП(М12)
// GENERATED/FROM-LST avrasp.lst:768 N_GEN 0789 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/N2 L: +literal 00001 -МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000062400000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST avrasp.lst:769 N_GEN 0790 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST avrasp.lst:770 N_GEN 0791 КОМАНДА 07 000 1735 11735 ЗП S5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001735
    emit_word(W_0400, f);
    // === SECTION: КСИ ===
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST avrasp.lst:771 N_GEN 0792 КОМАНДА 07 013 1735 11735 КСИ
// СЛЦ S5 КОНТРОЛЬНОЕ СУММИРОВАНИЕ ИНФОРМАЦИИ
// GENERATED/FROM-LST avrasp.lst:772 N_GEN 0793 КОМАНДА 07 000 1735 11735 ЗП S5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413173534001735
    emit_word(W_0401, f);
    // === SECTION: КСИ1 ===
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST avrasp.lst:773 N_GEN 0794 КОМАНДА 00 24 02000 КСИ1 УИА
// ’2000’ СЧИТЫВАНИЕ СЛОВА
// GENERATED/FROM-LST avrasp.lst:774 N_GEN 0795 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200062200000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST avrasp.lst:775 N_GEN 0796 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST avrasp.lst:776 N_GEN 0797 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000102400003
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST avrasp.lst:777 N_GEN 0798 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST avrasp.lst:778 N_GEN 0799 КОМАНДА 07 22 00621 10621 МОДА
// КСИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000136200621
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST avrasp.lst:779 N_GEN 0800 КОМАНДА 12 37 00000 ЦИКЛ (М12)
// ОСНОВНОЕ ПОЛЕ
// GENERATED/FROM-LST avrasp.lst:780 N_GEN 0801 КОМАНДА 07 22 00650 10650 МОДА
// КСИ2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370000036200650
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST avrasp.lst:781 N_GEN 0802 КОМАНДА 04 35 00000 ПИНО (М4) НЕ
// СУММИРОВАЛИ 5 СЛОВ ОСН.ПОЛЯ
// GENERATED/FROM-LST avrasp.lst:782 N_GEN 0803 КОМАНДА 07 27 00621 10621 ПЕ КСИ
// ИНФОРМАЦИЯ ОБ УЗЛАХ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350000036700621
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST avrasp.lst:783 N_GEN 0804 КОМАНДА 00 24 02000 УИА ’2000’
// ЗАКОНЧИЛИ СУММИРОВАНИЕ
// GENERATED/FROM-LST avrasp.lst:784 N_GEN 0805 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200010100000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST avrasp.lst:785 N_GEN 0806 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST avrasp.lst:786 N_GEN 0807 КОМАНДА 07 012 1735 11735 НТЖ S5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200334121735
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST avrasp.lst:787 N_GEN 0808 КОМАНДА 07 27 01153 11153 ПЕ
// АВАВ1 ИСКАЖЕНИЕ ИНФОРМАЦИОННОГО ПОЛЯ
// GENERATED/FROM-LST avrasp.lst:788 N_GEN 0809 КОМАНДА 02 25 0000 СЛИА ДИП(М2)
// М2:= АИПО + ДИП
// GENERATED/N2 R: +МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670115312500001
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST avrasp.lst:789 N_GEN 0810 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST avrasp.lst:790 N_GEN 0811 КОМАНДА 02 044 0014 УИИ М14(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000210440014
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST avrasp.lst:791 N_GEN 0812 КОМАНДА 03 006 0003  ВЧОБ  3(М3)
// GENERATED/FROM-LST avrasp.lst:792 N_GEN 0813 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1406000300360101
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST avrasp.lst:793 N_GEN 0814 КОМАНДА 01 25 77754 СЛИА -20(М1)
// GENERATED/FROM-LST avrasp.lst:796 N_GEN 0815 КОМАНДА 07 27 00642 10642 ПЕ АА
// АВОСТ НЕ НА ИПО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657775436700642
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST avrasp.lst:797 N_GEN 0816 КОМАНДА 00 24 02000 УИА ’2000’
// СЧИТЫВАНИЕ 1ГО СЛОВА
// GENERATED/FROM-LST avrasp.lst:798 N_GEN 0817 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200010100001
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST avrasp.lst:799 N_GEN 0818 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:800 N_GEN 0819 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000314000003
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST avrasp.lst:801 N_GEN 0820 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST avrasp.lst:802 N_GEN 0821 КОМАНДА 07 22 01020 11020 МОДА
// КК1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013036201020
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST avrasp.lst:803 N_GEN 0822 КОМАНДА 01 34 00000 ПИО (М1) КК
// НА ИПО
// GENERATED/FROM-LST avrasp.lst:804 N_GEN 0823 КОМАНДА 07 26 01111 11111 ПО
// СООБЩ АВОСТ ПРИ ВЫПОЛНЕНИИ НЕСТ.ДЕЙСТВ.
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740000036601111
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST avrasp.lst:805 N_GEN 0824 КОМАНДА 00 005 0162 ВЧ Е1
// ПОДПРАВКА АДРЕСА АВОСТА (М33)
// GENERATED/FROM-LST avrasp.lst:806 N_GEN 0825 КОМАНДА 03 000 0003  ЗП    3(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016214000003
    emit_word(W_0417, f);
    // === SECTION: АА ===
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST avrasp.lst:807 N_GEN 0826 КОМАНДА 03 010 0003 АА СЧ 3(М3)
// АНАЛИЗ АВОСТА
// GENERATED/FROM-LST avrasp.lst:808 N_GEN 0827 КОМАНДА 00 040 0004 УИ М4
// М4:=<М33>
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000300400004
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST avrasp.lst:809 N_GEN 0828 КОМАНДА 07 22 00705 10705 МОДА
// ОБРОС
// GENERATED/FROM-LST avrasp.lst:810 N_GEN 0829 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620070542400000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST avrasp.lst:811 N_GEN 0830 КОМАНДА 07 22 00724 10724 МОДА
// АК
// GENERATED/FROM-LST avrasp.lst:812 N_GEN 0831 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620072452400000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST avrasp.lst:813 N_GEN 0832 КОМАНДА 14 25 00002 СЛИА 2(М14)
// GENERATED/FROM-LST avrasp.lst:814 N_GEN 0833 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000200420001
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST avrasp.lst:815 N_GEN 0834 КОМАНДА 07 27 00652 10652 ПЕ
// НЕКОК
// GENERATED/FROM-LST avrasp.lst:816 N_GEN 0835 КОМАНДА 17 24 00063 УИА 51(М17)
// ЗАМЕНА N РАСПЕЧАТКИ (УЗЕЛ)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670065276400063
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST avrasp.lst:817 N_GEN 0836 КОМАНДА 14 25 00005 СЛИА 5(М14)
// GENERATED/FROM-LST avrasp.lst:818 N_GEN 0837 КОМАНДА 07 30 00661 10661 ПБ
// ССИПО НА ПОИСК ИНФОРМАЦИИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000537000661
    emit_word(W_0423, f);
    // === SECTION: КСИ2 ===
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST avrasp.lst:819 N_GEN 0838 КОМАНДА 04 044 0012 КСИ2 УИИ
// М12(М4) ПЕРЕСКОК ЧЕРЕЗ 2 СЛОВА
// GENERATED/FROM-LST avrasp.lst:820 N_GEN 0839 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001222400000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST avrasp.lst:821 N_GEN 0840 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST avrasp.lst:822 N_GEN 0841 КОМАНДА 07 30 00622 10622 ПБ
// КСИ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000137000622
    emit_word(W_0425, f);
    // === SECTION: НЕКОК ===
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST avrasp.lst:823 N_GEN 0842 КОМАНДА 00 036 0102 НЕКОК СДА
// 64+2
// GENERATED/FROM-LST avrasp.lst:824 N_GEN 0843 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010202400003
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST avrasp.lst:825 N_GEN 0844 КОМАНДА 07 27 01111 11111 ПЕ
// СООБЩ НЕ КК, КРА, ЗПСЧ
// GENERATED/FROM-LST avrasp.lst:826 N_GEN 0845 КОМАНДА 17 25 00065 СЛИА 53(М17)
// COMMENT-SOURCE avrasp.be:770 ЗПСЧ
// PROVENANCE lst-code PROVED  OBJECT 3670111176500065
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST avrasp.lst:827 N_GEN 0846 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST avrasp.lst:828 N_GEN 0847 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100120513
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST avrasp.lst:829 N_GEN 0848 КОМАНДА 07 26 00661 10661 ПО
// ССИПО ОСТАНОВ ПО КРА
// GENERATED/FROM-LST avrasp.lst:830 N_GEN 0849 КОМАНДА 14 25 00002 СЛИА 2(М14)
// ОСТАНОВ ПО ЗПСЧ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660066162500002
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST avrasp.lst:831 N_GEN 0850 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST avrasp.lst:832 N_GEN 0851 КОМАНДА 07 30 00661 10661 ПБ
// ССИПО НА ПОИСК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000137000661
    emit_word(W_0430, f);
    // === SECTION: ПИКУ ===
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST avrasp.lst:833 N_GEN 0852 КОМАНДА 00 037 0013 ПИКУ РЖА
// ’13’ АНАЛИЗ <S>
// GENERATED/FROM-LST avrasp.lst:834 N_GEN 0853 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037001362500001
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST avrasp.lst:835 N_GEN 0854 КОМАНДА 07 27 00661 10661 ПЕ
// ССИПО <S> - КРАТНЫЙ УЗЕЛ
// GENERATED/FROM-LST avrasp.lst:836 N_GEN 0855 КОМАНДА 14 25 00001 СЛИА 1(М14)
// <S> - УСЛОВНЫЙ УЗЕЛ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670066162500001
    emit_word(W_0432, f);
    // === SECTION: ССИПО ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST avrasp.lst:837 N_GEN 0856 КОМАНДА 00 24 02000 ССИПО УИА
// ’2000’ СЧИТЫВАНИЕ СЛОВА ИПО
// GENERATED/FROM-LST avrasp.lst:838 N_GEN 0857 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200060100000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST avrasp.lst:839 N_GEN 0858 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:840 N_GEN 0859 КОМАНДА 07 26 01074 11074 ПО
// СНЯТИЕ ИНФОРМАЦИИ НЕТ - ПРОСТОЙ ОСТАНОВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336601074
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST avrasp.lst:841 N_GEN 0860 КОМАНДА 07 000 1714 11714 ЗП S
// S:=СЛОВО ИПО
// GENERATED/FROM-LST avrasp.lst:842 N_GEN 0861 КОМАНДА 07 22 00667 10667 МОДА
// ЕСТЬИ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171436200667
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST avrasp.lst:843 N_GEN 0862 КОМАНДА 01 35 00000 ПИНО (М1) НЕ
// КК
// GENERATED/FROM-LST avrasp.lst:844 N_GEN 0863 КОМАНДА 03 012 0003 НТЖ 3(М3)
// ПОИСК ИНФОРМАЦИИ К УЗЛУ <М33>
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0750000014120003
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST avrasp.lst:845 N_GEN 0864 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST avrasp.lst:846 N_GEN 0865 КОМАНДА 07 010 1714 11714 СЧ S
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001534101714
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST avrasp.lst:847 N_GEN 0866 КОМАНДА 07 22 00657 10657 МОДА
// ПИКУ
// GENERATED/FROM-LST avrasp.lst:848 N_GEN 0867 КОМАНДА 15 35 00000 ПИНО (М15)
// <S> ≠ <М33>
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620065767500000
    emit_word(W_0438, f);
    // === SECTION: ЕСТЬИ ===
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST avrasp.lst:849 N_GEN 0868 КОМАНДА 10 25 77774 ЕСТЬИ СЛИА
// ЗАП-ОБРОС(М10) НАШЛИ ИНФОРМАЦИЮ К ОСТАНОВУ
// GENERATED/FROM-LST avrasp.lst:850 N_GEN 0869 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4257777400370013
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST avrasp.lst:851 N_GEN 0870 КОМАНДА 07 26 01043 11043 ПО
// УСОС ОСТАНОВ ПО УСЛОВИЮ
// GENERATED/FROM-LST avrasp.lst:852 N_GEN 0871 КОМАНДА 00 005 0143 ВЧ Е16
// КРАТНЫЙ ОСТАНОВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660104300050143
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST avrasp.lst:853 N_GEN 0872 КОМАНДА 07 000 1714 11714 ЗП S
// GENERATED/FROM-LST avrasp.lst:854 N_GEN 0873 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171400360117
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST avrasp.lst:855 N_GEN 0874 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST avrasp.lst:856 N_GEN 0875 КОМАНДА 07 26 01074 11074 ПО
// СНЯТИЕ КРАТНОСТЬ ИСЧЕРПАНА
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016636601074
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST avrasp.lst:857 N_GEN 0876 КОМАНДА 07 010 1714 11714 СЧ S
// УМЕНЬШЕНИЕ КРАТНОСТИ
// GENERATED/FROM-LST avrasp.lst:858 N_GEN 0877 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171400370023
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST avrasp.lst:861 N_GEN 0878 КОМАНДА 07 26 00701 10701 ПО ЗАП
// ’НОРМАЛЬНАЯ’КРАТНОСТЬ
// GENERATED/FROM-LST avrasp.lst:862 N_GEN 0879 КОМАНДА 13 24 77777 УИА -1(М13)
// ОСТАНОВ ТОЛЬКО ПОСЛЕ ИСЧЕРПАНИЯ КРАТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660070156477777
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST avrasp.lst:863 N_GEN 0880 КОМАНДА 00 010 0143 СЧ Е16
// ПОДПРАВКА КОНТР.СУММЫ ИПО
// GENERATED/FROM-LST avrasp.lst:864 N_GEN 0881 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014300120163
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST avrasp.lst:865 N_GEN 0882 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:866 N_GEN 0883 КОМАНДА 02 013 0000 СЛЦ -ДИП(М2)
// GENERATED/N2 R: -МОТТ/ДИП=000001 +extra 30000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200011137777
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST avrasp.lst:867 N_GEN 0884 КОМАНДА 02 000 0000 ЗП -ДИП(М2)
// GENERATED/FROM-LST avrasp.lst:868 N_GEN 0885 КОМАНДА 00 24 00003  УИА   3
// GENERATED/N2 L: -МОТТ/ДИП=000001 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1100777702400003
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST avrasp.lst:869 N_GEN 0886 КОМАНДА 07 010 1714 11714 СЧ S
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171402200000
    emit_word(W_0448, f);
    // === SECTION: ЗАП ===
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST avrasp.lst:871 N_GEN 0887 КОМАНДА 00 24 02000 ЗАП УИА
// ’2000’ ЗАПИСЬ НА ИПО
// GENERATED/FROM-LST avrasp.lst:872 N_GEN 0888 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200060000000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST avrasp.lst:873 N_GEN 0889 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:874 N_GEN 0890 КОМАНДА 07 22 00705 10705 МОДА
// ОБРОС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336200705
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST avrasp.lst:875 N_GEN 0891 КОМАНДА 11 34 00000 ПИО (М11)
// ОСТАНОВ НЕ СНЯТ
// GENERATED/FROM-LST avrasp.lst:876 N_GEN 0892 КОМАНДА 14 25 00001 СЛИА 1(М14)
// ГАШЕНИЕ ИНФОРМАЦИИ О СНЯТОМ ОСТАНОВЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740000062500001
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST avrasp.lst:877 N_GEN 0893 КОМАНДА 07 22 00701 10701 МОДА
// ЗАП
// GENERATED/FROM-LST avrasp.lst:878 N_GEN 0894 КОМАНДА 13 37 00000 ЦИКЛ (М13)
// УСЛОВНЫЙ ОСТАНОВ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620070157700000
    emit_word(W_0452, f);
    // === SECTION: ОБРОС ===
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST avrasp.lst:879 N_GEN 0895 КОМАНДА 00 24 02000 ОБРОС УИА
// ’2000’ S2:= << М33 >>
// GENERATED/FROM-LST avrasp.lst:880 N_GEN 0896 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST avrasp.lst:881 N_GEN 0897 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:882 N_GEN 0898 КОМАНДА 07 000 1716 11716 ЗП S2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001716
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST avrasp.lst:883 N_GEN 0899 КОМАНДА 07 22 01012 11012 МОДА
// ЗИПОН
// GENERATED/FROM-LST avrasp.lst:884 N_GEN 0900 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620101242400000
    emit_word(W_0455, f);
    // === SECTION: В ===
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST avrasp.lst:885 N_GEN 0901 КОМАНДА 14 24 00000 В УИА (М14)
// ПОДГОТОВКА КОМАНДЫ ВОЗВРАТА
// GENERATED/FROM-LST avrasp.lst:886 N_GEN 0902 КОМАНДА 04 25 00001 СЛИА 1(М4)
// S1:= 00 30 <М33>+1 00 00 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000022500001
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST avrasp.lst:887 N_GEN 0903 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST avrasp.lst:888 N_GEN 0904 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000422577777
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST avrasp.lst:889 N_GEN 0905 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST avrasp.lst:890 N_GEN 0906 КОМАНДА 00 015 0000 ИЛИ Е44Е43
// GENERATED/N2 R: +ДИСП70/Е44Е43=000471 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000150471
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST avrasp.lst:891 N_GEN 0907 КОМАНДА 07 000 1715 11715 ЗП S1
// GENERATED/FROM-LST avrasp.lst:892 N_GEN 0908 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171500420001
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST avrasp.lst:893 N_GEN 0909 КОМАНДА 07 26 00724 10724 ПО АК
// ОСТАНОВ ПО УЗЛУ
// GENERATED/FROM-LST avrasp.lst:894 N_GEN 0910 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660072400120513
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST avrasp.lst:895 N_GEN 0911 КОМАНДА 12 26 00000 ПО (М12)
// ОСТАНОВ ПО КРА
// GENERATED/FROM-LST avrasp.lst:896 N_GEN 0912 КОМАНДА 03 010 0027 СЧ 23(М3)
// ОСТАНОВ ПО ЗПСЧ - ГАШЕНИЕ М35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260000014100027
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST avrasp.lst:897 N_GEN 0913 КОМАНДА 00 011 0000 И П77777
// S1:= 00 30 <М33>+1 00 00 <М35>
// GENERATED/FROM-LST avrasp.lst:898 N_GEN 0914 КОМАНДА 07 015 1715 11715 ИЛИ S1
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016634151715
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST avrasp.lst:899 N_GEN 0915 КОМАНДА 07 000 1715 11715 ЗП S1
// GENERATED/FROM-LST avrasp.lst:900 N_GEN 0916 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400171500110166
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST avrasp.lst:901 N_GEN 0917 КОМАНДА 03 012 0027 НТЖ 23(М3)
// GENERATED/FROM-LST avrasp.lst:902 N_GEN 0918 КОМАНДА 03 000 0027 ЗП 23(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1412002714000027
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST avrasp.lst:903 N_GEN 0919 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST avrasp.lst:904 N_GEN 0920 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000500110152
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST avrasp.lst:905 N_GEN 0921 КОМАНДА 07 27 01001 11001 ПЕ
// ЗПСЧ ОСТАНОВ НА ПРАВОЙ.ПРК (9Р М27)=1
// GENERATED/FROM-LST avrasp.lst:906 N_GEN 0922 КОМАНДА 07 010 1717 11717 СЧ S3
// ПРК = 0
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670100134101717
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST avrasp.lst:907 N_GEN 0923 КОМАНДА 07 27 01016 11016 ПЕ
// ЗПЭ75 ОСТАНОВ ПО ЗАПИСИ В Э75
// GENERATED/FROM-LST avrasp.lst:908 N_GEN 0924 КОМАНДА 14 24 77750 УИА -24(М14)
// АНАЛИЗ ПРАВОЙ !
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670101662477750
    emit_word(W_0467, f);
    // === SECTION: АК ===
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST avrasp.lst:909 N_GEN 0925 КОМАНДА 07 010 1716 11716 АК СЧ
// S2 АНАЛИЗ СТРУКТУРЫ КОМАНДЫ
// GENERATED/FROM-LST avrasp.lst:910 N_GEN 0926 КОМАНДА 14 036 0144 СДА
// 64+36(М14) М15:= КОП
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171660360144
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST avrasp.lst:911 N_GEN 0927 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST avrasp.lst:912 N_GEN 0928 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054600400015
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST avrasp.lst:913 N_GEN 0929 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST avrasp.lst:914 N_GEN 0930 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015300400012
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST avrasp.lst:915 N_GEN 0931 КОМАНДА 07 26 00742 10742 ПО АК1
// КОМАНДА 1-Й СТРУКТУРЫ (М12 = 0)
// GENERATED/FROM-LST avrasp.lst:916 N_GEN 0932 КОМАНДА 00 042 0015 СЧИ М15 М12
// ≠ 0
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660074200420015
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST avrasp.lst:917 N_GEN 0933 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST avrasp.lst:918 N_GEN 0934 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010300400015
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST avrasp.lst:919 N_GEN 0935 КОМАНДА 07 012 1342 11342 НТЖ
// П31
// GENERATED/FROM-LST avrasp.lst:920 N_GEN 0936 КОМАНДА 07 27 00742 10742 ПЕ АК1
// НЕ 31 КОМАНДА (ПВ)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412134236700742
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST avrasp.lst:921 N_GEN 0937 КОМАНДА 10 25 00001 СЛИА
// ЗИПОКК-ЗИПОН(М10) ИЗМЕНЕНИЕ ВОЗВРАТА (ЧЕРЕЗ КК)
// GENERATED/FROM-LST avrasp.lst:922 N_GEN 0938 КОМАНДА 07 010 1716 11716 СЧ S2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000134101716
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST avrasp.lst:923 N_GEN 0939 КОМАНДА 14 036 0130 СДА
// 64+24(М14)
// GENERATED/FROM-LST avrasp.lst:926 N_GEN 0940 КОМАНДА 07 000 1716 11716 ЗП S2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6036013034001716
    emit_word(W_0475, f);
    // === SECTION: К ===
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST avrasp.lst:927 N_GEN 0941 КОМАНДА 00 036 0050 К СДА 64-24
// ПРИВЕЛИ К ОБЩЕМУ ВИДУ
// GENERATED/FROM-LST avrasp.lst:928 N_GEN 0942 КОМАНДА 00 011 0000 И Е48П45
// GENERATED/N2 R: +МОТТ/Е48П45=077205 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005001117205
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST avrasp.lst:929 N_GEN 0943 КОМАНДА 07 26 01003 11003 ПО
// ЗИПО N ИР-А =0 - НИЧЕГО НЕ МЕНЯЕМ
// GENERATED/FROM-LST avrasp.lst:930 N_GEN 0944 КОМАНДА 07 015 1715 11715 ИЛИ S1
// ЗАМЕНА ИР 31 АДРЕС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660100334151715
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST avrasp.lst:931 N_GEN 0945 КОМАНДА 07 000 1715 11715 ЗП S1
// НА 00 22 АДРЕС. N ИР-А -> S1
// GENERATED/FROM-LST avrasp.lst:932 N_GEN 0946 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400171500100163
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST avrasp.lst:933 N_GEN 0947 КОМАНДА 00 012 0000 НТЖ Е24П16
// GENERATED/FROM-LST avrasp.lst:934 N_GEN 0948 КОМАНДА 07 011 1716 11716 И S2
// GENERATED/N2 L: +ДИСП70/Е24П16=000507 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012050734111716
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST avrasp.lst:935 N_GEN 0949 КОМАНДА 00 015 0142  ИЛИ   Е17
// GENERATED/FROM-LST avrasp.lst:936 N_GEN 0950 КОМАНДА 00 015 0137  ИЛИ   Е20
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014200150137
    emit_word(W_0480, f);
    // === SECTION: АЗ ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST avrasp.lst:937 N_GEN 0951 КОМАНДА 07 000 1716 11716 АЗ ЗП
// S2 КОМАНДА ГОТОВА
// GENERATED/FROM-LST avrasp.lst:938 N_GEN 0952 КОМАНДА 07 30 01003 11003 ПБ
// ЗИПО АНАЛИЗ ЗАКОНЧЕН
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171637001003
    emit_word(W_0481, f);
    // === SECTION: АК1 ===
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST avrasp.lst:939 N_GEN 0953 КОМАНДА 07 22 00776 10776 АК1
// МОДА АПК
// GENERATED/FROM-LST avrasp.lst:940 N_GEN 0954 КОМАНДА 14 35 00000 ПИНО (М14)
// ПРАВАЯ КОМАНДА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620077663500000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST avrasp.lst:941 N_GEN 0955 КОМАНДА 14 24 77750 УИА -24(М14)
// GENERATED/FROM-LST avrasp.lst:942 N_GEN 0956 КОМАНДА 07 22 00724 10724 МОДА
// АК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247775036200724
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST avrasp.lst:943 N_GEN 0957 КОМАНДА 01 35 00000 ПИНО (М1)
// ОСТАНОВ ПО КРА - АНАЛИЗ ПРАВОЙ
// GENERATED/FROM-LST avrasp.lst:945 N_GEN 0959 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE avrasp.be:884 АНАЛИЗ ЛЕВОЙ КОМАНДЫ УЗЛА
// PROVENANCE lst-code PROVED  OBJECT 0750000000420015
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST avrasp.lst:946 N_GEN 0960 КОМАНДА 07 22 00765 10765 МОДА
// К2С
// GENERATED/FROM-LST avrasp.lst:947 N_GEN 0961 КОМАНДА 12 35 00000 ПИНО (М12)
// КОМАНДА 2Й СТРУКТУРЫ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620076553500000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST avrasp.lst:948 N_GEN 0962 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST avrasp.lst:949 N_GEN 0963 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400016
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST avrasp.lst:950 N_GEN 0964 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST avrasp.lst:951 N_GEN 0965 КОМАНДА 00 012 0000  НТЖ   П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016100120513
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST avrasp.lst:952 N_GEN 0966 КОМАНДА 07 26 00757 10757 ПО
// ПРМАГ2 ОПЕРАЦИИ ЗПМ,УИМ, СЧМ,СЧИМ
// GENERATED/FROM-LST avrasp.lst:953 N_GEN 0967 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE avrasp.be:892 СЧМ,СЧИМ
// PROVENANCE lst-code PROVED  OBJECT 3660075700420015
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST avrasp.lst:954 N_GEN 0968 КОМАНДА 00 005 0000  ВЧ    П30
// GENERATED/FROM-LST avrasp.lst:955 N_GEN 0969 КОМАНДА 07 26 00770 10770 ПО
// ЭКСТ НЕ МАГАЗИННАЯ КОМАНДА: КОП > 27
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005052636600770
    emit_word(W_0489, f);
    // === SECTION: ПРМАГ ===
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST avrasp.lst:956 N_GEN 0970 КОМАНДА 07 010 1716 11716 ПРМАГ
// СЧ S2 М16:=А
// GENERATED/FROM-LST avrasp.lst:957 N_GEN 0971 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171600360130
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST avrasp.lst:958 N_GEN 0972 КОМАНДА 12 011 0000 И П7777(М12)
// GENERATED/FROM-LST avrasp.lst:959 N_GEN 0973 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5011023000400016
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST avrasp.lst:960 N_GEN 0974 КОМАНДА 03 010 0005  СЧ    5(М3)
// GENERATED/FROM-LST avrasp.lst:961 N_GEN 0975 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000500110156
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST avrasp.lst:962 N_GEN 0976 КОМАНДА 07 26 01104 11104 ПО
// ПРМАГ1 ПРЕДЫДУЩАЯ КОМАНДА НЕ МОД(А)
// GENERATED/FROM-LST avrasp.lst:963 N_GEN 0977 КОМАНДА 03 23 00006 МОД 6(М3)
// М16:= А+<М20>
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660110416300006
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST avrasp.lst:964 N_GEN 0978 КОМАНДА 16 25 00000  СЛИА  (М16)
// GENERATED/FROM-LST avrasp.lst:965 N_GEN 0979 КОМАНДА 07 30 01104 11104 ПБ
// ПРМАГ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000037001104
    emit_word(W_0494, f);
    // === SECTION: ПРМАГ2 ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST avrasp.lst:966 N_GEN 0980 КОМАНДА 16 25 77775 ПРМАГ2 СЛИА
// -3(М16) ОПЕРАЦИИ 001,041(+),003,043(-)
// GENERATED/FROM-LST avrasp.lst:967 N_GEN 0981 КОМАНДА 16 044 0015 УИИ М15(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777570440015
    emit_word(W_0495, f);
    // === SECTION: МАГ ===
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST avrasp.lst:968 N_GEN 0982 КОМАНДА 03 010 0007 МАГ СЧ 7(М3)
// М16:= <М17> ИЗ ИЗПМ
// GENERATED/FROM-LST avrasp.lst:969 N_GEN 0983 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000700400016
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST avrasp.lst:970 N_GEN 0984 КОМАНДА 07 22 00764 10764 МОДА
// УММАГ
// GENERATED/FROM-LST avrasp.lst:971 N_GEN 0985 КОМАНДА 15 34 00000 ПИО (М15) ЗП
// ПО МАГАЗИНУ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620076467400000
    emit_word(W_0497, f);
    // === SECTION: УВМАГ ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST avrasp.lst:972 N_GEN 0986 КОМАНДА 16 25 00001 УВМАГ СЛИА
// 1(М16) М17:=М17+1 В ИПЗМ
// GENERATED/FROM-LST avrasp.lst:973 N_GEN 0987 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000100420016
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST avrasp.lst:974 N_GEN 0988 КОМАНДА 03 000 0007  ЗП    7(М3)
// GENERATED/FROM-LST avrasp.lst:975 N_GEN 0989 КОМАНДА 07 30 01107 11107 ПБ АС1
// НА АНАЛИЗ ПРАВОЙ КОМАНДЫ УЗЛА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000737001107
    emit_word(W_0499, f);
    // === SECTION: УММАГ ===
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST avrasp.lst:976 N_GEN 0990 КОМАНДА 16 25 77776 УММАГ СЛИА
// -2(М16) М17:=М17-2 В ИПЗМ
// GENERATED/FROM-LST avrasp.lst:977 N_GEN 0991 КОМАНДА 07 30 00762 10762 ПБ
// УВМАГ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777637000762
    emit_word(W_0500, f);
    // === SECTION: К2С ===
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST avrasp.lst:978 N_GEN 0992 КОМАНДА 12 24 0000 К2С УИА
// П77777-П7777(М12) ЛЕВАЯ КОМАНДА С ДЛИННЫМ АДРЕСОМ
// GENERATED/FROM-LST avrasp.lst:979 N_GEN 0993 КОМАНДА 00 012 0000  НТЖ   П23
// GENERATED/N2 L: +ДИСП70/П77777=000166 -ДИСП70/П7777=000230 +extra 00000
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247773600120450
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST avrasp.lst:980 N_GEN 0994 КОМАНДА 07 26 00752 10752 ПО
// ПРМАГ ЭТО МОД (23)
// GENERATED/FROM-LST avrasp.lst:981 N_GEN 0995 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660075200120162
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST avrasp.lst:982 N_GEN 0996 КОМАНДА 07 26 00774 10774 ПО
// МОДА ЭТО МОДА (22)
// GENERATED/FROM-LST avrasp.lst:983 N_GEN 0997 КОМАНДА 12 24 77775 УИА -3(М12)
// ВОЗМОЖНО Э20,Э21
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660077452477775
    emit_word(W_0503, f);
    // === SECTION: ЭКСТ ===
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST avrasp.lst:984 N_GEN 0998 КОМАНДА 07 010 1717 11717 ЭКСТ
// СЧ S3 ЛЕВАЯ КОМАНДА НЕ ЭКСТАКОД *
// GENERATED/FROM-LST avrasp.lst:985 N_GEN 0999 КОМАНДА 07 26 01107 11107 ПО АС1
// НЕТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171736601107
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST avrasp.lst:986 N_GEN 1000 КОМАНДА 00 042 0015 СЧИ М15
// ЗАМЕНА ИР ЭКС АДРЕС
// GENERATED/FROM-LST avrasp.lst:987 N_GEN 1001 КОМАНДА 12 036 0034 СДА
// 64-36(М12) НА 16 ЭКС С НУЛЕВЫМ АДРЕСОМ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001550360034
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST avrasp.lst:988 N_GEN 1002 КОМАНДА 00 015 0000 ИЛИ Е46П48
// GENERATED/FROM-LST avrasp.lst:991 N_GEN 1003 КОМАНДА 00 015 0110  ИЛИ   Е43
// GENERATED/N2 L: +ДИСП70/Е46П48=000220 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015022000150110
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST avrasp.lst:992 N_GEN 1004 КОМАНДА 00 012 0110  НТЖ   Е43
// GENERATED/FROM-LST avrasp.lst:993 N_GEN 1005 КОМАНДА 07 30 00741 10741 ПБ АЗ
// АНАЛИЗ ЗАКОНЧЕН
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012011037000741
    emit_word(W_0507, f);
    // === SECTION: МОДА ===
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST avrasp.lst:994 N_GEN 1006 КОМАНДА 03 010 0005 МОДА СЧ
// 5(М3) 22-Я УСПЕЛА ВЫПОЛНИТЬСЯ ДО КК
// GENERATED/FROM-LST avrasp.lst:995 N_GEN 1007 КОМАНДА 00 015 0152 ИЛИ Е9
// УСТАНОВКА ПРК - ПРОПУСТИМ 22-Ю
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000500150152
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST avrasp.lst:996 N_GEN 1008 КОМАНДА 03 000 0005  ЗП    5(М3)
// GENERATED/FROM-LST avrasp.lst:997 N_GEN 1009 КОМАНДА 07 30 01107 11107 ПБ АС1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000537001107
    emit_word(W_0509, f);
    // === SECTION: АПК ===
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST avrasp.lst:998 N_GEN 1010 КОМАНДА 07 22 01001 11001 АПК
// МОДА ЗПСЧ
// GENERATED/FROM-LST avrasp.lst:999 N_GEN 1011 КОМАНДА 12 34 00000 ПИО (М12)
// ПРАВАЯ КОМАНДА 1Й СТРУКТУРЫ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620100153400000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST avrasp.lst:1000 N_GEN 1012 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST avrasp.lst:1001 N_GEN 1013 КОМАНДА 00 012 0000  НТЖ   П23
// GENERATED/N2 R: +ДИСП70/П23=000450 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500120450
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST avrasp.lst:1002 N_GEN 1014 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST avrasp.lst:1003 N_GEN 1015 КОМАНДА 07 26 01017 11017 ПО
// ВОЗВКК ЭТО МОД(А)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010136601017
    emit_word(W_0512, f);
    // === SECTION: ЗПСЧ ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST avrasp.lst:1004 N_GEN 1016 КОМАНДА 07 010 1715 11715 ЗПСЧ
// СЧ S1 ЕСЛИ ОСТАНОВ ПО ЗПСЧ СНЯТ,
// GENERATED/FROM-LST avrasp.lst:1005 N_GEN 1017 КОМАНДА 00 011 0000 И П77777
// ВОЗВРАТ ЧЕРЕЗ КК НА ИПО НЕ НУЖЕН
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410171500110166
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST avrasp.lst:1006 N_GEN 1018 КОМАНДА 07 27 01017 11017 ПЕ
// ВОЗВКК ЗПСЧ НЕ СНЯТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670101702200000
    emit_word(W_0514, f);
    // === SECTION: ЗИПО ===
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST avrasp.lst:1008 N_GEN 1019 КОМАНДА 07 010 1716 11716 ЗИПО
// СЧ S2 ЗАПИСЬ ПОДГОТОВЛЕННЫХ КОМАНД НА ИПО
// GENERATED/FROM-LST avrasp.lst:1009 N_GEN 1020 КОМАНДА 02 044 0011 УИИ М11(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171610440011
    emit_word(W_0515, f);
    // === SECTION: ЗИПО1 ===
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST avrasp.lst:1010 N_GEN 1021 КОМАНДА 00 24 02000 ЗИПО1 УИА
// ’2000’ (ПОДКАЧКА ЛИСТА ИПО)
// GENERATED/FROM-LST avrasp.lst:1011 N_GEN 1022 КОМАНДА 11 000 0000 ЗП (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200044000000
    emit_word(W_0516, f);
    // === SECTION: ЗИПО2 ===
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST avrasp.lst:1012 N_GEN 1023 КОМАНДА 00 24 02003 ЗИПО2 УИА
// ’2003’ ЗАПИСЬ КОМАНДОЙ
// GENERATED/FROM-LST avrasp.lst:1013 N_GEN 1024 КОМАНДА 00 002 0101 РЕГ ’101’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST avrasp.lst:1014 N_GEN 1025 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:1015 N_GEN 1026 КОМАНДА 11 000 0000 ЗП (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200044000000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST avrasp.lst:1016 N_GEN 1027 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST avrasp.lst:1017 N_GEN 1028 КОМАНДА 00 002 0107 РЕГ ’107’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020107
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST avrasp.lst:1018 N_GEN 1029 КОМАНДА 07 010 1715 11715 СЧ S1
// GENERATED/FROM-LST avrasp.lst:1019 N_GEN 1030 КОМАНДА 11 25 00001 СЛИА 1(М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171546500001
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST avrasp.lst:1020 N_GEN 1031 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST avrasp.lst:1021 N_GEN 1032 КОМАНДА 10 30 00000 ПБ (М10)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000343000000
    emit_word(W_0521, f);
    // === SECTION: ЗИПОН ===
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST avrasp.lst:1022 N_GEN 1033 КОМАНДА 10 25 00002 ЗИПОН СЛИА
// ИЗМ33-ЗИПОН(М10) ЗАПИСЬ ВОЗВРАТА
// GENERATED/FROM-LST avrasp.lst:1023 N_GEN 1034 КОМАНДА 07 30 01005 11005 ПБ
// ЗИПО2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000237001005
    emit_word(W_0522, f);
    // === SECTION: ЗИПОКК ===
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST avrasp.lst:1024 N_GEN 1035 КОМАНДА 00 24 02000 ЗИПОКК УИА
// ’2000’ ЗАПИСЬ ЧИСЛОМ (КК НА ИПО)
// GENERATED/FROM-LST avrasp.lst:1025 N_GEN 1036 КОМАНДА 11 000 0000 ЗП (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200044000000
    emit_word(W_0523, f);
    // === SECTION: ИЗМ33 ===
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST avrasp.lst:1026 N_GEN 1037 КОМАНДА 00 24 00003 ИЗМ33 УИА 3
// GENERATED/FROM-LST avrasp.lst:1027 N_GEN 1038 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420002
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST avrasp.lst:1028 N_GEN 1039 КОМАНДА 03 000 0003 ЗП 3(М3)
// GENERATED/FROM-LST avrasp.lst:1029 N_GEN 1040 КОМАНДА 07 30 01110 11110 ПБ АС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000337001110
    emit_word(W_0525, f);
    // === SECTION: ЗПЭ75 ===
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST avrasp.lst:1030 N_GEN 1041 КОМАНДА 07 010 1343 11343 ЗПЭ75
// СЧ М16Э75 S2:= 16 075 0000 00 000 0000
// GENERATED/FROM-LST avrasp.lst:1031 N_GEN 1042 КОМАНДА 07 000 1716 11716 ЗП S2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410134334001716
    emit_word(W_0526, f);
    // === SECTION: ВОЗВКК ===
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST avrasp.lst:1032 N_GEN 1043 КОМАНДА 10 25 00001 ВОЗВКК СЛИА
// ЗИПОКК-ЗИПОН(М10) ВОЗВРАТ К МАТЕМАТИКУ
// GENERATED/FROM-LST avrasp.lst:1033 N_GEN 1044 КОМАНДА 07 30 01003 11003 ПБ
// ЗИПО ВОЗМОЖЕН ТОЛЬКО ЧЕРЕЗ КК НА ИПО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000137001003
    emit_word(W_0527, f);
    // === SECTION: КК1 ===
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST avrasp.lst:1034 N_GEN 1045 КОМАНДА 03 010 0003 КК1 СЧ
// 3(М3) КК НА ИПО => ВОЗВРАТ В ПРОГРАММУ
// GENERATED/FROM-LST avrasp.lst:1035 N_GEN 1046 КОМАНДА 00 011 0000 И П77777
// ПОЛЬЗОВАТЕЛЯ. ВОССТАНОВЛЕНИЕ М33
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410000300110166
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST avrasp.lst:1036 N_GEN 1047 КОМАНДА 07 000 1716 11716 ЗП S2
// GENERATED/FROM-LST avrasp.lst:1037 N_GEN 1048 КОМАНДА 03 012 0003 НТЖ 3(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171614120003
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST avrasp.lst:1038 N_GEN 1049 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST avrasp.lst:1039 N_GEN 1050 КОМАНДА 07 26 01135 11135 ПО
// КК2 ВЫПОЛНИЛИ НЕСТАНДАРТНОЕ ДЕЙСТВИЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200336601135
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST avrasp.lst:1040 N_GEN 1051 КОМАНДА 00 036 0130 СДА 64+24
// GENERATED/FROM-LST avrasp.lst:1041 N_GEN 1052 КОМАНДА 03 000 0003 ЗП 3(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013014000003
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST avrasp.lst:1042 N_GEN 1053 КОМАНДА 00 036 0124 СДА 64+20
// GENERATED/FROM-LST avrasp.lst:1043 N_GEN 1054 КОМАНДА 07 26 01032 11032 ПО
// ЗПСЧ1 КОМАНДЫ ПВ (31) НЕ БЫЛО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012436601032
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST avrasp.lst:1044 N_GEN 1055 КОМАНДА 00 012 0000 НТЖ П17
// М33:=<М20>,ИР:=<М33>+1,
// GENERATED/FROM-LST avrasp.lst:1045 N_GEN 1056 КОМАНДА 00 040 0016 УИ М16
// ГАШЕНИЕ ПРИК(РК) - В ИПЗМ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043600400016
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST avrasp.lst:1046 N_GEN 1057 КОМАНДА 03 010 0003 СЧ 3(М3)
// GENERATED/FROM-LST avrasp.lst:1047 N_GEN 1058 КОМАНДА 03 22 00007 МОДА 7(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000316200007
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST avrasp.lst:1048 N_GEN 1059 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST avrasp.lst:1049 N_GEN 1060 КОМАНДА 03 010 0006 СЧ 6(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000014100006
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST avrasp.lst:1050 N_GEN 1061 КОМАНДА 03 000 0003 ЗП 3(М3)
// GENERATED/FROM-LST avrasp.lst:1051 N_GEN 1062 КОМАНДА 03 010 0005 СЧ 5(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400000314100005
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST avrasp.lst:1052 N_GEN 1063 КОМАНДА 00 012 0156  НТЖ   Е5
// GENERATED/FROM-LST avrasp.lst:1053 N_GEN 1064 КОМАНДА 03 000 0005 ЗП 5(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012015614000005
    emit_word(W_0537, f);
    // === SECTION: ЗПСЧ1 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST avrasp.lst:1056 N_GEN 1065 КОМАНДА 07 010 1716 11716 ЗПСЧ1
// СЧ S2 ЧТО БЫЛО *
// GENERATED/FROM-LST avrasp.lst:1057 N_GEN 1066 КОМАНДА 07 26 01036 11036 ПО
// ОТЗ КРА,КК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171636601036
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST avrasp.lst:1058 N_GEN 1067 КОМАНДА 03 010 0027 СЧ 23(М3)
// ПОСЛЕ ЗПСЧ
// GENERATED/FROM-LST avrasp.lst:1059 N_GEN 1068 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410002700110166
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST avrasp.lst:1060 N_GEN 1069 КОМАНДА 07 27 01036 11036 ПЕ
// ОТЗ <М35> ≠0 => УСТАНОВИЛИ НОВЫЙ ЗПСЧ
// GENERATED/FROM-LST avrasp.lst:1061 N_GEN 1070 КОМАНДА 07 010 1716 11716 СЧ S2
// ВОССТАНОВЛЕНИЕ М35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670103634101716
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST avrasp.lst:1062 N_GEN 1071 КОМАНДА 03 015 0027 ИЛИ 23(М3)
// GENERATED/FROM-LST avrasp.lst:1063 N_GEN 1072 КОМАНДА 03 000 0027 ЗП 23(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415002714000027
    emit_word(W_0541, f);
    // === SECTION: ОТЗ ===
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST avrasp.lst:1064 N_GEN 1073 КОМАНДА 06 010 0103 ОТЗ СЧ
// Е48(М6) ОТКРЫТИЕ ЗАДАЧИ В ШГ
// GENERATED/FROM-LST avrasp.lst:1065 N_GEN 1074 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010010367117762
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST avrasp.lst:1067 N_GEN 1076 КОМАНДА 07 010 0041 10041 СЧ
// ИПЗ+33
// GENERATED/FROM-LST avrasp.lst:1068 N_GEN 1077 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST avrasp.lst:1069 N_GEN 1078 КОМАНДА 03 013 0041 СЛЦ 33(М3)
// GENERATED/FROM-LST avrasp.lst:1070 N_GEN 1079 КОМАНДА 03 000 0041 ЗП 33(М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413004114000041
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST avrasp.lst:1071 N_GEN 1080 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST avrasp.lst:1072 N_GEN 1081 КОМАНДА 07 000 0041 10041 ЗП
// ИПЗ+33
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST avrasp.lst:1073 N_GEN 1082 КОМАНДА 07 30 00330 10330 ПБ
// ВЫХАВ
// COMMENT-SOURCE avrasp.be:1009 БЛОК ПРОВЕРКИ ВЫПОЛНЕНИЯ УСЛОВИЯ ОСТАНОВА
// PROVENANCE lst-code PROVED  OBJECT 3700033002200000
    emit_word(W_0546, f);
    // === SECTION: УСОС ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST avrasp.lst:1076 N_GEN 1084 КОМАНДА 00 036 0146 УСОС СДА
// 64+38
// GENERATED/FROM-LST avrasp.lst:1077 N_GEN 1085 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014600111163
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST avrasp.lst:1078 N_GEN 1086 КОМАНДА 00 040 0016 УИ М16
// М16:= ИДЕНТИФИКАТОР ЛЕВОЙ ЧАСТИ
// GENERATED/FROM-LST avrasp.lst:1079 N_GEN 1087 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600360101
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST avrasp.lst:1080 N_GEN 1088 КОМАНДА 16 22 77776 МОДА
// -2(М16)
// GENERATED/FROM-LST avrasp.lst:1081 N_GEN 1089 КОМАНДА 07 27 01057 11057 ПЕ
// УСМ СМ,МР,РК
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7227777636701057
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST avrasp.lst:1082 N_GEN 1090 КОМАНДА 07 010 1714 11714 СЧ S
// АД,ИР
// GENERATED/FROM-LST avrasp.lst:1083 N_GEN 1091 КОМАНДА 00 036 0136 СДА 64+30
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171400360136
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST avrasp.lst:1084 N_GEN 1092 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST avrasp.lst:1085 N_GEN 1093 КОМАНДА 07 26 01053 11053 ПО
// УАД В УСЛОВИИ АДРЕС БЕЗ ИР-А
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043636601053
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST avrasp.lst:1086 N_GEN 1094 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST avrasp.lst:1087 N_GEN 1095 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043600400015
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST avrasp.lst:1088 N_GEN 1096 КОМАНДА 03 22 00007 МОДА 7(М3)
// GENERATED/FROM-LST avrasp.lst:1089 N_GEN 1097 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000764100000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST avrasp.lst:1090 N_GEN 1098 КОМАНДА 07 22 01060 11060 МОДА
// УСОС1
// GENERATED/FROM-LST avrasp.lst:1091 N_GEN 1099 КОМАНДА 16 35 00000 ПИНО (М16)
// ИР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620106073500000
    emit_word(W_0554, f);
    // === SECTION: УАД ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST avrasp.lst:1092 N_GEN 1100 КОМАНДА 00 036 0061 УАД СДА
// 64-15
// GENERATED/FROM-LST avrasp.lst:1093 N_GEN 1101 КОМАНДА 07 013 1714 11714 СЛЦ S
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006134131714
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST avrasp.lst:1094 N_GEN 1102 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST avrasp.lst:1095 N_GEN 1103 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700400016
    emit_word(W_0556, f);
    // === SECTION: УАД1 ===
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST avrasp.lst:1096 N_GEN 1104 КОМАНДА 00 24 02000 УАД1 УИА
// ’2000’ СЧИТЫВАНИЕ СЛОВА
// GENERATED/FROM-LST avrasp.lst:1097 N_GEN 1105 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200070100000
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST avrasp.lst:1098 N_GEN 1106 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:1099 N_GEN 1107 КОМАНДА 07 30 01060 11060 ПБ
// УСОС1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337001060
    emit_word(W_0558, f);
    // === SECTION: УСМ ===
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST avrasp.lst:1100 N_GEN 1108 КОМАНДА 03 010 0000 УСМ СЧ (М3)
// GENERATED/FROM-LST avrasp.lst:1101 N_GEN 1109 КОМАНДА 07 30 01060 11060 ПБ
// УСОС1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000037001060
    emit_word(W_0559, f);
    // === SECTION: УСОС1 ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST avrasp.lst:1102 N_GEN 1110 КОМАНДА 07 000 1715 11715 УСОС1
// ЗП S1 S1:= ЗНАЧЕНИЕ ЛЕВОЙ ЧАСТИ
// GENERATED/FROM-LST avrasp.lst:1103 N_GEN 1111 КОМАНДА 07 027 1714 11714 РЖ S
// (БЛОК.НОРМ.И ОКР.)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171534271714
    emit_word(W_0560, f);
    // === SECTION: УСОС2 ===
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST avrasp.lst:1104 N_GEN 1112 КОМАНДА 07 010 1714 11714 УСОС2
// СЧ S ВЫБОРКА ЗНАКА УСЛОВИЯ
// GENERATED/FROM-LST avrasp.lst:1105 N_GEN 1113 КОМАНДА 00 036 0143 СДА 64+35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410171400360143
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST avrasp.lst:1106 N_GEN 1114 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST avrasp.lst:1107 N_GEN 1115 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400016
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST avrasp.lst:1108 N_GEN 1116 КОМАНДА 16 22 00000 МОДА (М16)
// GENERATED/FROM-LST avrasp.lst:1109 N_GEN 1117 КОМАНДА 07 010 1365 11365 СЧ
// ПРУС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000034101365
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST avrasp.lst:1110 N_GEN 1118 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST avrasp.lst:1111 N_GEN 1119 КОМАНДА 00 002 0101 РЕГ ’101’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST avrasp.lst:1112 N_GEN 1120 КОМАНДА 07 000 1072 11072 ЗП
// УСОС3
// GENERATED/FROM-LST avrasp.lst:1113 N_GEN 1121 КОМАНДА 15 24 77771 УИА -7(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400107266477771
    emit_word(W_0565, f);
    // === SECTION: ВЫБРЗ ===
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST avrasp.lst:1114 N_GEN 1122 КОМАНДА 00 000 0001 ВЫБРЗ ЗП 1
// ВЫТАЛКИВАНИЕ БРЗ
// GENERATED/FROM-LST avrasp.lst:1115 N_GEN 1123 КОМАНДА 07 22 01066 11066 МОДА
// ВЫБРЗ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000136201066
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST avrasp.lst:1116 N_GEN 1124 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST avrasp.lst:1117 N_GEN 1125 КОМАНДА 00 002 0107 РЕГ ’107’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000000020107
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST avrasp.lst:1118 N_GEN 1126 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:1121 N_GEN 1127 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200060100001
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST avrasp.lst:1122 N_GEN 1128 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:1123 N_GEN 1129 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000356477777
    emit_word(W_0569, f);
    // === SECTION: УСОС3 ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST avrasp.lst:1124 N_GEN 1130 КОМАНДА 00 000 0000 УСОС3 ЗП 0
// ПОЛЕ ДЛЯ ПРОВЕРКИ УСЛОВИЯ
// GENERATED/FROM-LST avrasp.lst:1125 N_GEN 1131 КОМАНДА 00 000 0000 ЗП 0 (
// ВЫПОЛНЕНО => СНЯТИЕ )
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000000000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST avrasp.lst:1126 N_GEN 1132 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST avrasp.lst:1127 N_GEN 1133 КОМАНДА 07 30 00705 10705 ПБ
// ОБРОС УСЛОВИЕ НЕ ВЫПОЛНЕНО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000337000705
    emit_word(W_0571, f);
    // === SECTION: СНЯТИЕ ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST avrasp.lst:1128 N_GEN 1134 КОМАНДА 04 044 0011 СНЯТИЕ УИИ
// М11(М4) М11 ≠ 0 - ПРИЗНАК СНЯТИЯ ОСТАНОВА
// GENERATED/FROM-LST avrasp.lst:1129 N_GEN 1135 КОМАНДА 07 22 01101 11101 МОДА
// СНУ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001136201101
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST avrasp.lst:1130 N_GEN 1136 КОМАНДА 01 34 00000 ПИО (М1)
// СНИМАЕТСЯ УЗЕЛ
// GENERATED/FROM-LST avrasp.lst:1131 N_GEN 1137 КОМАНДА 03 045 0005 СЛИ М5(М3)
// КРА,ЗПСЧ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0740000014450005
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST avrasp.lst:1132 N_GEN 1138 КОМАНДА 05 010 0026 СЧ 22(М5)
// GENERATED/FROM-LST avrasp.lst:1133 N_GEN 1139 КОМАНДА 00 011 0000 И Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2410002600111414
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST avrasp.lst:1134 N_GEN 1140 КОМАНДА 05 000 0026 ЗП 22(М5)
// GENERATED/FROM-LST avrasp.lst:1135 N_GEN 1141 КОМАНДА 12 25 00165 СЛИА
// СООБЩ-АК(М12) ЕСЛИ КРА СНЯТ - ВЫПОЛНЯЕМ НА МЕСТЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2400002652500165
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST avrasp.lst:1136 N_GEN 1142 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST avrasp.lst:1137 N_GEN 1143 КОМАНДА 10 30 00000 ПБ (М10)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000043000000
    emit_word(W_0576, f);
    // === SECTION: СНУ ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST avrasp.lst:1138 N_GEN 1144 КОМАНДА 00 010 0103 СНУ СЧ Е48
// СМ:=<<М33>>.КОМАНДЫ СНЯТОГО
// GENERATED/FROM-LST avrasp.lst:1139 N_GEN 1145 КОМАНДА 07 000 1715 11715 ЗП S1
// УЗЛА ВЫПОЛНЯЮТСЯ НА СВОЕМ МЕСТЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334001715
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST avrasp.lst:1140 N_GEN 1146 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:1141 N_GEN 1147 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST avrasp.lst:1142 N_GEN 1148 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST avrasp.lst:1143 N_GEN 1149 КОМАНДА 07 30 01005 11005 ПБ
// ЗИПО2 НА ЗАПИСЬ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200337001005
    emit_word(W_0579, f);
    // === SECTION: ПРМАГ1 ===
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST avrasp.lst:1144 N_GEN 1150 КОМАНДА 07 22 01107 11107
// ПРМАГ1 МОДА АС1
// GENERATED/FROM-LST avrasp.lst:1145 N_GEN 1151 КОМАНДА 16 35 00000 ПИНО (М16)
// АИСП ≠ 0
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620110773500000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST avrasp.lst:1146 N_GEN 1152 КОМАНДА 07 010 1716 11716 СЧ S2
// GENERATED/FROM-LST avrasp.lst:1147 N_GEN 1153 КОМАНДА 00 011 0000 И Е48П45
// GENERATED/N2 R: +МОТТ/Е48П45=077205 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410171601117205
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST avrasp.lst:1148 N_GEN 1154 КОМАНДА 00 012 0000 НТЖ Е48П45
// GENERATED/FROM-LST avrasp.lst:1149 N_GEN 1155 КОМАНДА 07 26 00760 10760 ПО
// МАГ N ИР-А = ’17’
// GENERATED/N2 L: +МОТТ/Е48П45=077205 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112720536600760
    emit_word(W_0582, f);
    // === SECTION: АС1 ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST avrasp.lst:1150 N_GEN 1156 КОМАНДА 07 22 00724 10724 АС1
// МОДА АК
// GENERATED/FROM-LST avrasp.lst:1151 N_GEN 1157 КОМАНДА 11 34 00000 ПИО (М11)
// УЗЕЛ НЕ СНЯТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620072447400000
    emit_word(W_0583, f);
    // === SECTION: АС ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST avrasp.lst:1152 N_GEN 1158 КОМАНДА 07 22 01036 11036 АС
// МОДА ОТЗ
// GENERATED/FROM-LST avrasp.lst:1153 N_GEN 1159 КОМАНДА 13 35 00000 ПИНО (М13)
// СООБЩЕНИЕ НЕ ВЫДАВАТЬ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620103657500000
    emit_word(W_0584, f);
    // === SECTION: СООБЩ ===
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST avrasp.lst:1154 N_GEN 1160 КОМАНДА 03 010 0031 СООБЩ СЧ
// 25(М3) БЛОК ВЫДАЧИ НА ТЕРМИНАЛ
// GENERATED/FROM-LST avrasp.lst:1155 N_GEN 1161 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410003100110130
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST avrasp.lst:1156 N_GEN 1162 КОМАНДА 07 27 01165 11165 ПЕ
// ЕNQ
// GENERATED/FROM-LST avrasp.lst:1157 N_GEN 1163 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670116500420017
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST avrasp.lst:1158 N_GEN 1164 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/FROM-LST avrasp.lst:1159 N_GEN 1165 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012053100120162
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST avrasp.lst:1160 N_GEN 1166 КОМАНДА 07 26 01162 11162 ПО
// СПЕЦАВ
// GENERATED/FROM-LST avrasp.lst:1161 N_GEN 1167 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660116200120436
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST avrasp.lst:1162 N_GEN 1168 КОМАНДА 07 26 01162 11162 ПО
// СПЕЦАВ
// GENERATED/FROM-LST avrasp.lst:1163 N_GEN 1169 КОМАНДА 15 24 77776 УИА -2(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660116266477776
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST avrasp.lst:1164 N_GEN 1170 КОМАНДА 00 042 0004 СЧИ М4
// МОЖНО ВЫДАТЬ
// GENERATED/FROM-LST avrasp.lst:1165 N_GEN 1171 КОМАНДА 00 036 0037 СДА 64-33
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360037
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST avrasp.lst:1166 N_GEN 1172 КОМАНДА 07 021 1346 11346 РЗБ
// РАДР
// GENERATED/FROM-LST avrasp.lst:1167 N_GEN 1173 КОМАНДА 07 22 01121 11121 МОДА
// СОО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421134636201121
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST avrasp.lst:1168 N_GEN 1174 КОМАНДА 17 34 00000 ПИО (М17)
// КОНЕЦ ЗАДАЧИ
// GENERATED/FROM-LST avrasp.lst:1169 N_GEN 1175 КОМАНДА 17 25 77763 СЛИА
// -13(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7740000076577763
    emit_word(W_0592, f);
    // === SECTION: СОО ===
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST avrasp.lst:1170 N_GEN 1176 КОМАНДА 07 015 1362 11362 СОО
// ИЛИ Л175 ПОДГОТОВКА СООБЩЕНИЯ
// GENERATED/FROM-LST avrasp.lst:1171 N_GEN 1177 КОМАНДА 07 000 1714 11714 ЗП
// ПОЛЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415136234001714
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST avrasp.lst:1172 N_GEN 1178 КОМАНДА 17 22 00000 МОДА (М17)
// GENERATED/FROM-LST avrasp.lst:1173 N_GEN 1179 КОМАНДА 17 22 00000 МОДА (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000076200000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST avrasp.lst:1174 N_GEN 1180 КОМАНДА 07 22 01377 11377 МОДА
// РАСПЕЧ
// GENERATED/FROM-LST avrasp.lst:1175 N_GEN 1181 КОМАНДА 17 25 00000 СЛИА (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620137776500000
    emit_word(W_0595, f);
    // === SECTION: СООБ ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST avrasp.lst:1176 N_GEN 1182 КОМАНДА 17 22 00000 СООБ МОДА
// (М17) ПЕРЕНОС ТЕКСТА СООБЩЕНИЯ
// GENERATED/FROM-LST avrasp.lst:1177 N_GEN 1183 КОМАНДА 15 010 0002 СЧ 2(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620000064100002
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST avrasp.lst:1178 N_GEN 1184 КОМАНДА 07 22 01714 11714 МОДА
// ПОЛЕ
// GENERATED/FROM-LST avrasp.lst:1179 N_GEN 1185 КОМАНДА 15 000 0003 ЗП 3(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620171464000003
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST avrasp.lst:1180 N_GEN 1186 КОМАНДА 07 22 01124 11124 МОДА
// СООБ
// GENERATED/FROM-LST avrasp.lst:1181 N_GEN 1187 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620112467700000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST avrasp.lst:1182 N_GEN 1188 КОМАНДА 07 012 1675 11675 НТЖ
// ЕТХ1
// GENERATED/FROM-LST avrasp.lst:1183 N_GEN 1189 КОМАНДА 07 000 1717 11717 ЗП
// ПОЛЕ+3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412167534001717
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST avrasp.lst:1186 N_GEN 1190 КОМАНДА 07 22 01136 11136 МОДА
// ВТТ1
// GENERATED/FROM-LST avrasp.lst:1187 N_GEN 1191 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620113666400000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST avrasp.lst:1188 N_GEN 1192 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:1189 N_GEN 1193 КОМАНДА 02 010 0006 СЧ 6(М2)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200010100006
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST avrasp.lst:1190 N_GEN 1194 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:1191 N_GEN 1195 КОМАНДА 07 000 1733 11733 ЗП R2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001733
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST avrasp.lst:1192 N_GEN 1196 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/FROM-LST avrasp.lst:1193 N_GEN 1197 КОМАНДА 07 26 01142 11142 ПО
// ВТТ2 СИТУАЦИЮ НА ЭКРАН НЕ ВЫДАВАТЬ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002336601142
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST avrasp.lst:1194 N_GEN 1198 КОМАНДА 15 25 00042 СЛИА
// VIDЕО-ВТТ1(М15) ПОДПРАВКА А ВОЗВРАТА ПОСЛЕ ТВ40
// GENERATED/FROM-LST avrasp.lst:1195 N_GEN 1199 КОМАНДА 07 30 01137 11137 ПБ
// ВТТ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650004237001137
    emit_word(W_0604, f);
    // === SECTION: КК2 ===
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST avrasp.lst:1196 N_GEN 1200 КОМАНДА 07 22 01147 11147 КК2
// МОДА ИСК ПЕЧАТАЕМ ТОЛЬКО -.
// GENERATED/FROM-LST avrasp.lst:1197 N_GEN 1201 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620114766400000
    emit_word(W_0605, f);
    // === SECTION: ВТТ1 ===
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST avrasp.lst:1198 N_GEN 1202 КОМАНДА 07 010 1345 11345 ВТТ1
// СЧ МИС ПЕЧАТЬ МИНУСА
// GENERATED/FROM-LST avrasp.lst:1199 N_GEN 1203 КОМАНДА 07 000 1714 11714 ЗП
// ПОЛЕ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410134534001714
    emit_word(W_0606, f);
    // === SECTION: ВТТ ===
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST avrasp.lst:1200 N_GEN 1204 КОМАНДА 07 010 1733 11733 ВТТ
// СЧ R2 НУЖНА ЛИ ПАРАЛЛЕЛЬНАЯ ВЫДАЧА НА АЦПУ
// GENERATED/FROM-LST avrasp.lst:1201 N_GEN 1205 КОМАНДА 00 037 0013  РЖА   ’13’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173300370013
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST avrasp.lst:1202 N_GEN 1206 КОМАНДА 07 27 01142 11142 ПЕ
// ВТТ2 НЕТ - 48Р.6-ГО СЛОВА ИПО = 0
// GENERATED/FROM-LST avrasp.lst:1203 N_GEN 1207 КОМАНДА 00 042 0007 СЧИ М7
// ПЕЧАТЬ - Э64
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670114200420007
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST avrasp.lst:1204 N_GEN 1208 КОМАНДА 07 000 0037 10037 ЗП
// ДЛЯПЧ
// GENERATED/FROM-LST avrasp.lst:1205 N_GEN 1209 КОМАНДА 00 064 5363 Э64
// РRINТ-АВРАСП+2048
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003700645363
    emit_word(W_0609, f);
    // === SECTION: ВТТ2 ===
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST avrasp.lst:1206 N_GEN 1210 КОМАНДА 07 22 01714 11714 ВТТ2
// МОДА ПОЛЕ М16:= А ТЕКСТА
// GENERATED/FROM-LST avrasp.lst:1207 N_GEN 1211 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620171472400000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST avrasp.lst:1208 N_GEN 1212 КОМАНДА 15 044 0032 УИИ
// ’32’(М15) М32:= ВОЗВРАТ ИЗ ТВ40
// GENERATED/FROM-LST avrasp.lst:1209 N_GEN 1213 КОМАНДА 07 010 1714 11714 СЧ
// ПОЛЕ УСТАНОВКА N ТЕРМИНАЛА
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444003234101714
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST avrasp.lst:1210 N_GEN 1214 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/FROM-LST avrasp.lst:1211 N_GEN 1215 КОМАНДА 07 015 1734 11734 ИЛИ
// S4
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051434151734
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST avrasp.lst:1212 N_GEN 1216 КОМАНДА 07 000 1714 11714 ЗП
// ПОЛЕ
// GENERATED/FROM-LST avrasp.lst:1213 N_GEN 1217 КОМАНДА 15 25 00011 СЛИА
// ИСК-ВТТ1(М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400171466500011
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST avrasp.lst:1214 N_GEN 1218 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST avrasp.lst:1215 N_GEN 1219 КОМАНДА 00 30 0000 ПБ ТВ40
// ВЫДАЧА СТРОКИ
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0614, f);
    // === SECTION: ИСК ===
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST avrasp.lst:1216 N_GEN 1220 КОМАНДА 06 010 0103 ИСК СЧ
// Е48(М6) РАЗРЕШЕНИЕ НАБОРА ОЧЕРЕДНОЙ
// GENERATED/FROM-LST avrasp.lst:1217 N_GEN 1221 КОМАНДА 00 015 0000 ИЛИ ШКРДО
// ДИРЕКТИВЫ : Е ЗАДАЧИ->ШКРДО
// GENERATED/N2 R: +КИТ/ШКРДО=072312 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3010010301152312
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST avrasp.lst:1218 N_GEN 1222 КОМАНДА 00 000 0000 ЗП ШКРДО
// GENERATED/FROM-LST avrasp.lst:1219 N_GEN 1223 КОМАНДА 00 010 0000 СЧ ДСТОП
// ГАШЕНИЕ ПРИЗНАКА <СТОП> - СТРАХОВКА
// GENERATED/N2 L: +КИТ/ШКРДО=072312 +extra 00000
// GENERATED/N2 R: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100231201102313
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST avrasp.lst:1220 N_GEN 1224 КОМАНДА 06 015 0103 ИЛИ Е48(М6)
// ЕСЛИ ПОЛЬЗОВАТЕЛЬ НЕ ДОЖДАЛСЯ
// GENERATED/FROM-LST avrasp.lst:1221 N_GEN 1225 КОМАНДА 06 012 0103 НТЖ Е48(М6)
// ОСТАНОВА - СРАБОТАЛ <НРОТ>
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3015010330120103
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST avrasp.lst:1222 N_GEN 1226 КОМАНДА 00 000 0000 ЗП ДСТОП
// GENERATED/FROM-LST avrasp.lst:1223 N_GEN 1227 КОМАНДА 07 30 01037 11037 ПБ
// ВЫХ
// GENERATED/N2 L: +КИТ/ДСТОП=072313 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100231337001037
    emit_word(W_0618, f);
    // === SECTION: АВАВ1 ===
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST avrasp.lst:1224 N_GEN 1228 КОМАНДА 00 24 00003 АВАВ1 УИА 3
// СНТ.БЛПР. ВЫДАЧА СООБЩЕНИЯ: НЕТ ИПО
// GENERATED/FROM-LST avrasp.lst:1225 N_GEN 1229 КОМАНДА 07 22 01111 11111 МОДА
// СООБЩ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000336201111
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST avrasp.lst:1226 N_GEN 1230 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST avrasp.lst:1227 N_GEN 1231 КОМАНДА 16 044 0032 УИИ
// ’32’(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000070440032
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST avrasp.lst:1228 N_GEN 1232 КОМАНДА 07 22 01705 11705 МОДА
// САВ
// GENERATED/FROM-LST avrasp.lst:1229 N_GEN 1233 КОМАНДА 16 24 00000 УИА (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620170572400000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST avrasp.lst:1230 N_GEN 1234 КОМАНДА 16 010 0000 СЧ (М16)
// GENERATED/FROM-LST avrasp.lst:1231 N_GEN 1235 КОМАНДА 00 011 0000 И Е40П1
// GENERATED/N2 R: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010000000110514
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST avrasp.lst:1232 N_GEN 1236 КОМАНДА 07 015 1734 11734 ИЛИ
// S4
// GENERATED/FROM-LST avrasp.lst:1233 N_GEN 1237 КОМАНДА 16 000 0000 ЗП (М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415173470000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST avrasp.lst:1234 N_GEN 1238 КОМАНДА 03 23 00003 МОД 3(М3)
// GENERATED/FROM-LST avrasp.lst:1235 N_GEN 1239 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1630000322400000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST avrasp.lst:1236 N_GEN 1240 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST avrasp.lst:1237 N_GEN 1241 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0625, f);
    // === SECTION: СПЕЦАВ ===
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST avrasp.lst:1238 N_GEN 1242 КОМАНДА 17 044 0014 СПЕЦАВ УИИ
// М14(М17) М14:= НОМЕР АВОСТА
// GENERATED/FROM-LST avrasp.lst:1239 N_GEN 1243 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001402402003
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST avrasp.lst:1240 N_GEN 1244 КОМАНДА 07 30 01166 11166 ПБ
// ИМКНЦ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700116602200000
    emit_word(W_0627, f);
    // === SECTION: АВАВ ===
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST avrasp.lst:1242 N_GEN 1245 КОМАНДА 14 24 00115 АВАВ УИА
// 77(М14) М14:= 77
// GENERATED/FROM-LST avrasp.lst:1243 N_GEN 1246 КОМАНДА 07 30 01166 11166 ПБ
// ИМКНЦ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240011537001166
    emit_word(W_0628, f);
    // === SECTION: ЕNQ ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST avrasp.lst:1244 N_GEN 1247 КОМАНДА 14 24 00116 ЕNQ УИА
// 78(М14) М14:= 78
// GENERATED/FROM-LST avrasp.lst:1245 N_GEN 1248 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240011602402003
    emit_word(W_0629, f);
    // === SECTION: ИМКНЦ ===
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST avrasp.lst:1246 N_GEN 1249 КОМАНДА 07 23 01733 11733 ИМКНЦ
// МОД R2 ИММИТАЦИЯ ОПЕРАЦИИ < КНЦ > Е34->ШКИВ
// GENERATED/FROM-LST avrasp.lst:1247 N_GEN 1250 КОМАНДА 16 24 00000 УИА (М16)
// УСТАНОВКА ШЗПРИМ,ШКВЫД,ШТО.
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630173372400000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST avrasp.lst:1248 N_GEN 1251 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/FROM-LST avrasp.lst:1251 N_GEN 1252 КОМАНДА 16 015 0103 ИЛИ
// Е48(М16)
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110701170150103
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST avrasp.lst:1252 N_GEN 1253 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/FROM-LST avrasp.lst:1253 N_GEN 1254 КОМАНДА 00 010 0000 СЧ ШКВЫД
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/N2 R: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701101107010
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST avrasp.lst:1254 N_GEN 1255 КОМАНДА 16 015 0103 ИЛИ
// Е48(М16)
// GENERATED/FROM-LST avrasp.lst:1255 N_GEN 1256 КОМАНДА 16 012 0103 НТЖ
// Е48(М16)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015010370120103
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST avrasp.lst:1256 N_GEN 1257 КОМАНДА 00 000 0000 ЗП ШКВЫД
// GENERATED/FROM-LST avrasp.lst:1257 N_GEN 1258 КОМАНДА 00 010 0000  СЧ    ШТО
// GENERATED/N2 L: +МОТТ/ШКВЫД=077010 +extra 00000
// GENERATED/N2 R: +МОТТ/ШТО=077015 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100701001107015
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST avrasp.lst:1258 N_GEN 1259 КОМАНДА 16 015 0103 ИЛИ
// Е48(М16)
// GENERATED/FROM-LST avrasp.lst:1259 N_GEN 1260 КОМАНДА 00 000 0000  ЗП    ШТО
// GENERATED/N2 R: +МОТТ/ШТО=077015 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7015010301007015
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST avrasp.lst:1260 N_GEN 1261 КОМАНДА 00 010 0000 СЧ ЕНРОТ
// GENERATED/FROM-LST avrasp.lst:1261 N_GEN 1262 КОМАНДА 00 015 0000  ИЛИ   ШКИВ
// GENERATED/N2 L: +СОСТАВ/ЕНРОТ=000152 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШКИВ=002077 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015200152077
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST avrasp.lst:1262 N_GEN 1263 КОМАНДА 00 000 0000  ЗП    ШКИВ
// GENERATED/FROM-LST avrasp.lst:1263 N_GEN 1264 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/N2 L: +ДИСП70/ШКИВ=002077 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000207700420014
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST avrasp.lst:1264 N_GEN 1265 КОМАНДА 07 015 1371 11371 ИЛИ
// КНЦ
// GENERATED/FROM-LST avrasp.lst:1265 N_GEN 1266 КОМАНДА 16 23 0000 МОД ТСЛ(М16)
// GENERATED/N2 R: +ДИСП70/ТСЛ=002365 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3415137172302365
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST avrasp.lst:1266 N_GEN 1267 КОМАНДА 00 000 0000  ЗП    Н
// GENERATED/FROM-LST avrasp.lst:1267 N_GEN 1268 КОМАНДА 07 30 01147 11147 ПБ
// ИСК
// GENERATED/N2 L: +МОТТ/Н=000011 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000001137001147
    emit_word(W_0639, f);
    // === SECTION: VIDЕО ===
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST avrasp.lst:1271 N_GEN 1272 КОМАНДА 07 22 01714 11714 VIDЕО
// МОДА ПОЛЕ ВЫДАЧА 2-Й СТРОКИ
// GENERATED/FROM-LST avrasp.lst:1272 N_GEN 1273 КОМАНДА 17 24 00000 УИА (М17)
// *** КОМАНДА ***
// COMMENT-SOURCE avrasp.be:1196 БЛОК ВЫДАЧИ СИТУАЦИИ НА ЭКРАН V I D Е О Т О N-А
// - 3 4 0 *
// PROVENANCE lst-code PROVED  OBJECT 3620171476400000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST avrasp.lst:1273 N_GEN 1274 КОМАНДА 07 010 1347 11347 СЧ
// SРS5К
// GENERATED/FROM-LST avrasp.lst:1274 N_GEN 1275 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410134774000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST avrasp.lst:1275 N_GEN 1276 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST avrasp.lst:1276 N_GEN 1277 КОМАНДА 17 000 0005 ЗП 5(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011074000005
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST avrasp.lst:1277 N_GEN 1278 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST avrasp.lst:1278 N_GEN 1279 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200020100000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST avrasp.lst:1279 N_GEN 1280 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST avrasp.lst:1280 N_GEN 1281 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001731
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST avrasp.lst:1281 N_GEN 1282 КОМАНДА 00 036 0050 СДА 64-24
// GENERATED/FROM-LST avrasp.lst:1282 N_GEN 1283 КОМАНДА 07 000 1732 11732 ЗП R1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034001732
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST avrasp.lst:1283 N_GEN 1284 КОМАНДА 01 24 77777 УИА -1(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647777702200000
    emit_word(W_0646, f);
    // === SECTION: КОМ1 ===
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST avrasp.lst:1285 N_GEN 1285 КОМАНДА 01 22 00000 КОМ1 МОДА
// (М1)
// GENERATED/FROM-LST avrasp.lst:1286 N_GEN 1286 КОМАНДА 07 010 1732 11732 СЧ R1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000034101732
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST avrasp.lst:1287 N_GEN 1287 КОМАНДА 12 24 00017 УИА 15(М12)
// GENERATED/FROM-LST avrasp.lst:1288 N_GEN 1288 КОМАНДА 05 24 77777 УИА -1(М5)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240001726477777
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST avrasp.lst:1289 N_GEN 1289 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST avrasp.lst:1290 N_GEN 1290 КОМАНДА 07 22 01346 11346 МОДА
// РАДР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010736201346
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST avrasp.lst:1291 N_GEN 1291 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST avrasp.lst:1292 N_GEN 1292 КОМАНДА 04 24 0000 УИА
// Е44П41(М4)
// GENERATED/N2 R: +ДИСП70/Е44П41=000167 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6240000022400167
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST avrasp.lst:1293 N_GEN 1293 КОМАНДА 07 27 01215 11215 ПЕ
// КОМ2
// GENERATED/FROM-LST avrasp.lst:1294 N_GEN 1294 КОМАНДА 14 25 00004 СЛИА
// КРК1-РАДР(М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670121562500004
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST avrasp.lst:1295 N_GEN 1295 КОМАНДА 07 22 01350 11350 МОДА
// SР2
// GENERATED/FROM-LST avrasp.lst:1296 N_GEN 1296 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620135022400000
    emit_word(W_0652, f);
    // === SECTION: КОМ2 ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST avrasp.lst:1297 N_GEN 1297 КОМАНДА 01 22 00000 КОМ2 МОДА
// (М1)
// GENERATED/FROM-LST avrasp.lst:1298 N_GEN 1298 КОМАНДА 07 010 1732 11732 СЧ R1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000034101732
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST avrasp.lst:1299 N_GEN 1299 КОМАНДА 07 021 1351 11351 РЗБ
// КРК
// GENERATED/FROM-LST avrasp.lst:1300 N_GEN 1300 КОМАНДА 07 015 1353 11353 ИЛИ
// SР14
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421135134151353
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST avrasp.lst:1301 N_GEN 1301 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST avrasp.lst:1302 N_GEN 1302 КОМАНДА 07 003 1732 11732 СЧМ
// R1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000034031732
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST avrasp.lst:1303 N_GEN 1303 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST avrasp.lst:1304 N_GEN 1304 КОМАНДА 14 021 0000 РЗБ (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006760210000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST avrasp.lst:1305 N_GEN 1305 КОМАНДА 04 015 0000  ИЛИ   (М4)
// GENERATED/FROM-LST avrasp.lst:1306 N_GEN 1306 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2015000074000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST avrasp.lst:1307 N_GEN 1307 КОМАНДА 07 22 01207 11207 МОДА
// КОМ1
// GENERATED/FROM-LST avrasp.lst:1308 N_GEN 1308 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120707700000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST avrasp.lst:1309 N_GEN 1309 КОМАНДА 07 010 1354 11354 СЧ
// КСМ * СМ В ВИДЕ НОРМАЛИЗОВАННОГО ЧИСЛА *
// GENERATED/FROM-LST avrasp.lst:1310 N_GEN 1310 КОМАНДА 07 22 01231 11231 МОДА
// БРЧ3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410135436201231
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST avrasp.lst:1311 N_GEN 1311 КОМАНДА 11 24 00000 УИА (М11)
// GENERATED/FROM-LST avrasp.lst:1312 N_GEN 1312 КОМАНДА 03 003 0000  СЧМ   (М3)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000014030000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST avrasp.lst:1313 N_GEN 1313 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST avrasp.lst:1316 N_GEN 1314 КОМАНДА 17 044 0001 УИИ М1(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173174440001
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST avrasp.lst:1317 N_GEN 1315 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST avrasp.lst:1318 N_GEN 1316 КОМАНДА 00 037 0023  РЖА   ’23’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000000370023
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST avrasp.lst:1319 N_GEN 1317 КОМАНДА 07 26 01230 11230 ПО
// БРЧ2 <СМ> > 0
// GENERATED/FROM-LST avrasp.lst:1320 N_GEN 1318 КОМАНДА 12 24 00013 УИА 11(М12)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660123052400013
    emit_word(W_0663, f);
    // === SECTION: БРЧ2 ===
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST avrasp.lst:1321 N_GEN 1319 КОМАНДА 00 042 0012 БРЧ2 СЧИ
// М12
// GENERATED/FROM-LST avrasp.lst:1322 N_GEN 1320 КОМАНДА 07 30 01277 11277 ПБ ЗС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001237001277
    emit_word(W_0664, f);
    // === SECTION: БРЧ3 ===
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST avrasp.lst:1323 N_GEN 1321 КОМАНДА 03 010 0000 БРЧ3 СЧ
// (М3) НОРМАЛИЗАЦИЯ
// GENERATED/FROM-LST avrasp.lst:1324 N_GEN 1322 КОМАНДА 00 037 0040  РЖА   ’40’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000000370040
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST avrasp.lst:1325 N_GEN 1323 КОМАНДА 00 007 0000  ВЧАБ
// GENERATED/FROM-LST avrasp.lst:1326 N_GEN 1324 КОМАНДА 00 037 0004  РЖА   4
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0007000000370004
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST avrasp.lst:1327 N_GEN 1325 КОМАНДА 04 24 77767 УИА -9(М4)
// GENERATED/FROM-LST avrasp.lst:1328 N_GEN 1326 КОМАНДА 11 25 00017 СЛИА
// БРЧ7-БРЧ3(М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247776746500017
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST avrasp.lst:1329 N_GEN 1327 КОМАНДА 07 26 01245 11245 ПО
// БРЧ6 <СМ> = 0
// GENERATED/FROM-LST avrasp.lst:1330 N_GEN 1328 КОМАНДА 17 24 00001 УИА 1(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660124576400001
    emit_word(W_0668, f);
    // === SECTION: БРЧ4 ===
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST avrasp.lst:1331 N_GEN 1329 КОМАНДА 07 000 1731 11731 БРЧ4
// ЗП R
// GENERATED/FROM-LST avrasp.lst:1332 N_GEN 1330 КОМАНДА 07 005 1355 11355 ВЧ
// Ч10Д
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173134051355
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST avrasp.lst:1333 N_GEN 1331 КОМАНДА 07 27 01241 11241 ПЕ
// БРЧ5
// GENERATED/FROM-LST avrasp.lst:1334 N_GEN 1332 КОМАНДА 17 25 00012 СЛИА
// 10(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670124176500012
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST avrasp.lst:1335 N_GEN 1333 КОМАНДА 07 010 1731 11731 СЧ R
// GENERATED/FROM-LST avrasp.lst:1336 N_GEN 1334 КОМАНДА 07 017 1356 11356 УМН
// Ч10М10
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173134171356
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST avrasp.lst:1337 N_GEN 1335 КОМАНДА 07 30 01235 11235 ПБ
// БРЧ4
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700123502200000
    emit_word(W_0672, f);
    // === SECTION: БРЧ5 ===
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST avrasp.lst:1339 N_GEN 1336 КОМАНДА 07 010 1731 11731 БРЧ5
// СЧ R
// GENERATED/FROM-LST avrasp.lst:1340 N_GEN 1337 КОМАНДА 00 005 0000  ВЧ    Ч1Д
// GENERATED/N2 R: +ДИСП70/Ч1Д=000245 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410173100050245
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST avrasp.lst:1341 N_GEN 1338 КОМАНДА 07 26 01245 11245 ПО
// БРЧ6
// GENERATED/FROM-LST avrasp.lst:1342 N_GEN 1339 КОМАНДА 17 25 77777 СЛИА
// -1(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660124576577777
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST avrasp.lst:1343 N_GEN 1340 КОМАНДА 07 010 1731 11731 СЧ R
// GENERATED/FROM-LST avrasp.lst:1344 N_GEN 1341 КОМАНДА 07 017 1355 11355 УМН
// Ч10Д
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173134171355
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST avrasp.lst:1345 N_GEN 1342 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST avrasp.lst:1346 N_GEN 1343 КОМАНДА 07 30 01241 11241 ПБ
// БРЧ5
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173137001241
    emit_word(W_0676, f);
    // === SECTION: БРЧ6 ===
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST avrasp.lst:1347 N_GEN 1344 КОМАНДА 00 037 0003 БРЧ6 РЖА 3
// GENERATED/FROM-LST avrasp.lst:1348 N_GEN 1345 КОМАНДА 07 010 1731 11731 СЧ R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000334101731
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST avrasp.lst:1349 N_GEN 1346 КОМАНДА 00 004 0000  СЛ    ЭК9
// GENERATED/FROM-LST avrasp.lst:1350 N_GEN 1347 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 L: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004020300110436
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST avrasp.lst:1351 N_GEN 1348 КОМАНДА 07 30 01277 11277 ПБ ЗС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700127702200000
    emit_word(W_0679, f);
    // === SECTION: БРЧ7 ===
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST avrasp.lst:1353 N_GEN 1349 КОМАНДА 07 010 1732 11732 БРЧ7
// СЧ R1
// GENERATED/FROM-LST avrasp.lst:1354 N_GEN 1350 КОМАНДА 00 015 0000  ИЛИ   ЭК9
// GENERATED/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410173200150203
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST avrasp.lst:1355 N_GEN 1351 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST avrasp.lst:1356 N_GEN 1352 КОМАНДА 07 006 1731 11731 ВЧОБ
// R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000034061731
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST avrasp.lst:1357 N_GEN 1353 КОМАНДА 07 017 1355 11355 УМН
// Ч10Д
// GENERATED/FROM-LST avrasp.lst:1358 N_GEN 1354 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3417135534001731
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST avrasp.lst:1359 N_GEN 1355 КОМАНДА 07 22 01245 11245 МОДА
// БРЧ6
// GENERATED/FROM-LST avrasp.lst:1360 N_GEN 1356 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620124523700000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST avrasp.lst:1361 N_GEN 1357 КОМАНДА 12 24 00012 УИА 10(М12)
// GENERATED/FROM-LST avrasp.lst:1362 N_GEN 1358 КОМАНДА 11 25 00012 СЛИА
// БРЧ8А-БРЧ7(М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240001246500012
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST avrasp.lst:1363 N_GEN 1359 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST avrasp.lst:1364 N_GEN 1360 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000300420017
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST avrasp.lst:1365 N_GEN 1361 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST avrasp.lst:1366 N_GEN 1362 КОМАНДА 07 26 01230 11230 ПО
// БРЧ2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015536601230
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST avrasp.lst:1367 N_GEN 1363 КОМАНДА 12 24 00013 УИА 11(М12)
// GENERATED/FROM-LST avrasp.lst:1368 N_GEN 1364 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240001300420017
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST avrasp.lst:1369 N_GEN 1365 КОМАНДА 00 012 0000 НТЖ П77777
// GENERATED/FROM-LST avrasp.lst:1370 N_GEN 1366 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016600400017
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST avrasp.lst:1371 N_GEN 1367 КОМАНДА 17 25 00001 СЛИА 1(М17)
// GENERATED/FROM-LST avrasp.lst:1372 N_GEN 1368 КОМАНДА 07 30 01230 11230 ПБ
// БРЧ2
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000137001230
    emit_word(W_0689, f);
    // === SECTION: БРЧ8А ===
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST avrasp.lst:1373 N_GEN 1369 КОМАНДА 17 044 0012 БРЧ8А УИИ
// М12(М17)
// GENERATED/FROM-LST avrasp.lst:1374 N_GEN 1370 КОМАНДА 12 25 77766 СЛИА
// -10(М12)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001252577766
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST avrasp.lst:1375 N_GEN 1371 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST avrasp.lst:1376 N_GEN 1372 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360104
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST avrasp.lst:1377 N_GEN 1373 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST avrasp.lst:1378 N_GEN 1374 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200120162
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST avrasp.lst:1381 N_GEN 1375 КОМАНДА 07 27 01266 11266 ПЕ
// БРЧ9
// GENERATED/FROM-LST avrasp.lst:1382 N_GEN 1376 КОМАНДА 12 25 00012 СЛИА
// 10(М12)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670126652500012
    emit_word(W_0693, f);
    // === SECTION: БРЧ9 ===
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST avrasp.lst:1383 N_GEN 1377 КОМАНДА 07 22 01277 11277 БРЧ9
// МОДА ЗС
// GENERATED/FROM-LST avrasp.lst:1384 N_GEN 1378 КОМАНДА 11 31 00000 ПВ (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620127747100000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST avrasp.lst:1385 N_GEN 1379 КОМАНДА 07 22 01230 11230 МОДА
// БРЧ2
// GENERATED/FROM-LST avrasp.lst:1386 N_GEN 1380 КОМАНДА 11 31 00000 ПВ (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620123047100000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST avrasp.lst:1387 N_GEN 1381 КОМАНДА 03 010 0000 СЧ (М3) *
// СМ В ВИДЕ ВОСЬМИРИЧНОЙ КОНСТАНТЫ *
// GENERATED/FROM-LST avrasp.lst:1388 N_GEN 1382 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000034001731
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST avrasp.lst:1389 N_GEN 1383 КОМАНДА 07 22 01307 11307 МОДА
// VIDЕО1
// GENERATED/FROM-LST avrasp.lst:1390 N_GEN 1384 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620130766400000
    emit_word(W_0697, f);
    // === SECTION: БРС ===
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST avrasp.lst:1391 N_GEN 1385 КОМАНДА 04 24 77761 БРС УИА
// -15(М4) ДЛЯ СМ И РМР ( ’8’ - ВИД )
// GENERATED/FROM-LST avrasp.lst:1392 N_GEN 1386 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2247776100100436
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST avrasp.lst:1393 N_GEN 1387 КОМАНДА 07 22 01277 11277 МОДА
// ЗС
// GENERATED/FROM-LST avrasp.lst:1394 N_GEN 1388 КОМАНДА 11 31 00000 ПВ (М11)
// ПРОБЕЛ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620127747100000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST avrasp.lst:1395 N_GEN 1389 КОМАНДА 07 22 01304 11304 МОДА
// БРС1
// GENERATED/FROM-LST avrasp.lst:1396 N_GEN 1390 КОМАНДА 11 24 00000 УИА (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620130446400000
    emit_word(W_0700, f);
    // === SECTION: БРС2 ===
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST avrasp.lst:1397 N_GEN 1391 КОМАНДА 07 010 1731 11731 БРС2
// СЧ R ОЧЕРЕДНАЯ ЦИФРА
// GENERATED/FROM-LST avrasp.lst:1398 N_GEN 1392 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410173100360075
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST avrasp.lst:1399 N_GEN 1393 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST avrasp.lst:1400 N_GEN 1394 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173100310000
    emit_word(W_0702, f);
    // === SECTION: ЗС ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST avrasp.lst:1401 N_GEN 1395 КОМАНДА 07 000 1732 11732 ЗС ЗП
// R1 ЗАПИСЬ ОДИНОЧНОГО СИМВОЛА
// GENERATED/FROM-LST avrasp.lst:1402 N_GEN 1396 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400173204100000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST avrasp.lst:1403 N_GEN 1397 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST avrasp.lst:1404 N_GEN 1398 КОМАНДА 07 015 1732 11732 ИЛИ
// R1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034151732
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST avrasp.lst:1405 N_GEN 1399 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST avrasp.lst:1406 N_GEN 1400 КОМАНДА 11 22 00000 МОДА (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000046200000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST avrasp.lst:1407 N_GEN 1401 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST avrasp.lst:1408 N_GEN 1402 КОМАНДА 05 24 77773 УИА -5(М5)
// СЛОВО ГОТОВО
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770000026477773
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST avrasp.lst:1409 N_GEN 1403 КОМАНДА 01 25 00001 СЛИА 1(М1)
// GENERATED/FROM-LST avrasp.lst:1410 N_GEN 1404 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000147000000
    emit_word(W_0707, f);
    // === SECTION: БРС1 ===
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST avrasp.lst:1411 N_GEN 1405 КОМАНДА 07 22 01275 11275 БРС1
// МОДА БРС2 ЕЩЕ НЕ ВСЕ
// GENERATED/FROM-LST avrasp.lst:1412 N_GEN 1406 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620127523700000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST avrasp.lst:1413 N_GEN 1407 КОМАНДА 07 22 01137 11137 МОДА
// ВТТ ЕТХ. НА ВЫДАЧУ СТРОКИ
// GENERATED/FROM-LST avrasp.lst:1414 N_GEN 1408 КОМАНДА 11 24 00000 УИА (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620113746400000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST avrasp.lst:1415 N_GEN 1409 КОМАНДА 07 010 1562 11562 СЧ
// ЕТХ
// GENERATED/FROM-LST avrasp.lst:1416 N_GEN 1410 КОМАНДА 07 30 01277 11277 ПБ ЗС
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156237001277
    emit_word(W_0710, f);
    // === SECTION: VIDЕО1 ===
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST avrasp.lst:1417 N_GEN 1411 КОМАНДА 07 22 01714 11714
// VIDЕО1 МОДА ПОЛЕ ВЫДАЧА 3-Й СТРОКИ
// GENERATED/FROM-LST avrasp.lst:1418 N_GEN 1412 КОМАНДА 17 24 00000 УИА (М17)
// *** ИНДЕКС-РЕГИСТРЫ С 1 ПО 7 ***
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620171476400000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST avrasp.lst:1419 N_GEN 1413 КОМАНДА 07 010 1357 11357 СЧ
// КИР
// GENERATED/FROM-LST avrasp.lst:1420 N_GEN 1414 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410135774000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST avrasp.lst:1421 N_GEN 1415 КОМАНДА 11 25 00163 СЛИА
// РМР-ВТТ(М11)
// GENERATED/FROM-LST avrasp.lst:1422 N_GEN 1416 КОМАНДА 14 24 00025 УИА
// ’25’(М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650016362400025
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST avrasp.lst:1423 N_GEN 1417 КОМАНДА 04 24 77772 УИА -6(М4)
// GENERATED/FROM-LST avrasp.lst:1424 N_GEN 1418 КОМАНДА 17 22 00000 МОДА (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777276200000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST avrasp.lst:1425 N_GEN 1419 КОМАНДА 01 24 00010 УИА 8(М1)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640001002200000
    emit_word(W_0715, f);
    // === SECTION: ИР ===
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST avrasp.lst:1427 N_GEN 1420 КОМАНДА 03 22 00000 ИР МОДА
// (М3) ОЧЕРЕДНОЙ ИР
// GENERATED/FROM-LST avrasp.lst:1428 N_GEN 1421 КОМАНДА 14 010 0000 СЧ (М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1620000060100000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST avrasp.lst:1429 N_GEN 1422 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST avrasp.lst:1430 N_GEN 1423 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011700310000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST avrasp.lst:1431 N_GEN 1424 КОМАНДА 07 021 1346 11346 РЗБ
// РАДР
// GENERATED/FROM-LST avrasp.lst:1432 N_GEN 1425 КОМАНДА 00 015 0000 ИЛИ Е44П41
// GENERATED/N2 R: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3421134600150167
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST avrasp.lst:1433 N_GEN 1426 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST avrasp.lst:1434 N_GEN 1427 КОМАНДА 14 25 77777 СЛИА
// -1(М14)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000062577777
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST avrasp.lst:1435 N_GEN 1428 КОМАНДА 07 22 01314 11314 МОДА
// ИР
// GENERATED/FROM-LST avrasp.lst:1436 N_GEN 1429 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620131423700000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST avrasp.lst:1437 N_GEN 1430 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0721, f);
    // === SECTION: РМР ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST avrasp.lst:1439 N_GEN 1431 КОМАНДА 07 010 1360 11360 РМР
// СЧ КРМР *** РМР В ВОСЬМИРИЧНОМ ВИДЕ ***
// GENERATED/FROM-LST avrasp.lst:1440 N_GEN 1432 КОМАНДА 17 000 0000 ЗП (М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410136074000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST avrasp.lst:1441 N_GEN 1433 КОМАНДА 03 010 0002 СЧ 2(М3)
// GENERATED/FROM-LST avrasp.lst:1442 N_GEN 1434 КОМАНДА 07 000 1731 11731 ЗП R
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000234001731
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST avrasp.lst:1443 N_GEN 1435 КОМАНДА 07 22 01272 11272 МОДА
// БРС
// GENERATED/FROM-LST avrasp.lst:1446 N_GEN 1436 КОМАНДА 15 31 00000 ПВ (М15)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620127267100000
    emit_word(W_0724, f);
    // === SECTION: VIDЕО2 ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST avrasp.lst:1447 N_GEN 1437 КОМАНДА 07 22 01714 11714
// VIDЕО2 МОДА ПОЛЕ ВЫДАЧА 4-Й СТРОКИ
// GENERATED/FROM-LST avrasp.lst:1448 N_GEN 1438 КОМАНДА 17 24 00000 УИА (М17)
// *** ИНДЕКС-РЕГИСТРЫ С 10 ПО 17 ***
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620171476400000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST avrasp.lst:1449 N_GEN 1439 КОМАНДА 03 010 0016 СЧ ’16’(М3)
// GENERATED/FROM-LST avrasp.lst:1450 N_GEN 1440 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410001600360117
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST avrasp.lst:1451 N_GEN 1441 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST avrasp.lst:1452 N_GEN 1442 КОМАНДА 07 021 1346 11346 РЗБ
// РАДР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000034211346
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST avrasp.lst:1453 N_GEN 1443 КОМАНДА 00 015 0000 ИЛИ Е44П41
// GENERATED/FROM-LST avrasp.lst:1454 N_GEN 1444 КОМАНДА 14 24 00015 УИА
// ’15’(М14)
// GENERATED/N2 L: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016762400015
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST avrasp.lst:1455 N_GEN 1445 КОМАНДА 03 003 0001 СЧМ 1(М3)
// ПР.АУ
// GENERATED/FROM-LST avrasp.lst:1456 N_GEN 1446 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1403000100360110
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST avrasp.lst:1457 N_GEN 1447 КОМАНДА 07 021 1346 11346 РЗБ
// РАДР
// GENERATED/FROM-LST avrasp.lst:1458 N_GEN 1448 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3421134600360070
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST avrasp.lst:1459 N_GEN 1449 КОМАНДА 07 015 1562 11562 ИЛИ
// ЕТХ
// GENERATED/FROM-LST avrasp.lst:1460 N_GEN 1450 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415156200360060
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST avrasp.lst:1461 N_GEN 1451 КОМАНДА 00 015 0000 ИЛИ Е44П41
// GENERATED/FROM-LST avrasp.lst:1462 N_GEN 1452 КОМАНДА 17 000 0010 ЗП
// ’10’(М17)
// GENERATED/N2 L: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016774000010
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST avrasp.lst:1463 N_GEN 1453 КОМАНДА 07 010 1361 11361 СЧ РК
// GENERATED/FROM-LST avrasp.lst:1464 N_GEN 1454 КОМАНДА 17 000 0007 ЗП 7(М17)
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410136174000007
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST avrasp.lst:1465 N_GEN 1455 КОМАНДА 04 24 77772 УИА -6(М4)
// GENERATED/FROM-LST avrasp.lst:1466 N_GEN 1456 КОМАНДА 07 22 01136 11136 МОДА
// ВТТ1
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777236201136
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST avrasp.lst:1467 N_GEN 1457 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST avrasp.lst:1468 N_GEN 1458 КОМАНДА 07 30 01314 11314 ПБ ИР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000037001314
    emit_word(W_0735, f);
    // === SECTION: D11340 ===
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST avrasp.lst:1472 N_GEN 1462 КОМАНДА 0360000000 000017
// D11340 КОНД П’ 0000 ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0736, f);
    // === SECTION: И6 ===
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST avrasp.lst:1473 N_GEN 1463 КОМАНДА 0010000000 017777 И6
// КОНД В’0010000000017777’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000017777
    emit_word(W_0737, f);
    // === SECTION: П31 ===
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST avrasp.lst:1475 N_GEN 1465 КОМАНДА 0000000000 000031 П31
// КОНД В’31’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000031
    emit_word(W_0738, f);
    // === SECTION: М16Э75 ===
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST avrasp.lst:1476 N_GEN 1466 КОМАНДА 7075000000 000000
// М16Э75 КОНД М36В’7075’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7075000000000000
    emit_word(W_0739, f);
    // === SECTION: Е30П16 ===
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST avrasp.lst:1477 N_GEN 1467 КОМАНДА 0000007777 700000
// Е30П16 КОНД М15В’77777’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000007777700000
    emit_word(W_0740, f);
    // === SECTION: МИС ===
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST avrasp.lst:1478 N_GEN 1468 КОМАНДА 0360542100 000000 МИС
// КОНД М32П’ -’М24В’21’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360542100000000
    emit_word(W_0741, f);
    // === SECTION: РАДР ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST avrasp.lst:1479 N_GEN 1469 КОМАНДА 0000340701 603407 РАДР
// КОНД П’77777’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0742, f);
    // === SECTION: SРS5К ===
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST avrasp.lst:1480 N_GEN 1470 КОМАНДА 0360741703 607452 SРS5К
// КОНД П’ К’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607452
    emit_word(W_0743, f);
    // === SECTION: SР2 ===
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST avrasp.lst:1481 N_GEN 1471 КОМАНДА 0000740000 000000 SР2
// КОНД М32П’ ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000740000000000
    emit_word(W_0744, f);
    // === SECTION: КРК ===
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST avrasp.lst:1482 N_GEN 1472 КОМАНДА 0000040700 001407 КРК
// КОНД П’017037’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000040700001407
    emit_word(W_0745, f);
    // === SECTION: КРК1 ===
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST avrasp.lst:1483 N_GEN 1473 КОМАНДА 0160000701 603407 КРК1
// КОНД П’707777’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160000701603407
    emit_word(W_0746, f);
    // === SECTION: SР14 ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST avrasp.lst:1484 N_GEN 1474 КОМАНДА 0360000003 600000 SР14
// КОНД П’ 00 00’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000003600000
    emit_word(W_0747, f);
    // === SECTION: КСМ ===
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST avrasp.lst:1485 N_GEN 1475 КОМАНДА 0360741703 630454 КСМ
// КОНД П’ СМ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703630454
    emit_word(W_0748, f);
    // === SECTION: Ч10Д ===
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST avrasp.lst:1486 N_GEN 1476 КОМАНДА 4212000000 000000 Ч10Д
// КОНД Е’10’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0749, f);
    // === SECTION: Ч10М10 ===
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST avrasp.lst:1487 N_GEN 1477 КОМАНДА 1755574677 547300
// Ч10М10 КОНД Е’Е-10’В’176’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1755574677547300
    emit_word(W_0750, f);
    // === SECTION: КИР ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST avrasp.lst:1488 N_GEN 1478 КОМАНДА 0362406003 607417 КИР
// КОНД П’ ИР ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362406003607417
    emit_word(W_0751, f);
    // === SECTION: КРМР ===
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST avrasp.lst:1489 N_GEN 1479 КОМАНДА 0360741714 026060 КРМР
// КОНД П’ РМР’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741714026060
    emit_word(W_0752, f);
    // === SECTION: РК ===
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST avrasp.lst:1490 N_GEN 1480 КОМАНДА 0360741703 630052 РК
// КОНД П’ РК’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703630052
    emit_word(W_0753, f);
    // === SECTION: Л175 ===
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST avrasp.lst:1491 N_GEN 1481 КОМАНДА 3720000000 000000 Л175
// КОНД М40В’175’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3720000000000000
    emit_word(W_0754, f);
    // === SECTION: РRINТ ===
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST avrasp.lst:1492 N_GEN 1482 КОМАНДА 00 000 5714 РRINТ ЗП
// ПОЛЕ-АВРАСП+2048
// GENERATED/FROM-LST avrasp.lst:1493 N_GEN 1483 КОМАНДА 00 000 5714 ЗП
// ПОЛЕ-АВРАСП+2048
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000571400005714
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST avrasp.lst:1494 N_GEN 1484 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0756, f);
    // === SECTION: ПРУС ===
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST avrasp.lst:1495 N_GEN 1485 КОМАНДА 07 012 1715 11715 ПРУС
// НТЖ S1
// GENERATED/FROM-LST avrasp.lst:1496 N_GEN 1486 КОМАНДА 07 26 01074 11074 ПО
// СНЯТИЕ =
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412171536601074
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST avrasp.lst:1497 N_GEN 1487 КОМАНДА 07 012 1715 11715 НТЖ
// S1
// GENERATED/FROM-LST avrasp.lst:1498 N_GEN 1488 КОМАНДА 07 27 01074 11074 ПЕ
// СНЯТИЕ ≠
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412171536701074
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST avrasp.lst:1499 N_GEN 1489 КОМАНДА 07 005 1715 11715 ВЧ S1
// GENERATED/FROM-LST avrasp.lst:1500 N_GEN 1490 КОМАНДА 07 27 01074 11074 ПЕ
// СНЯТИЕ >
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405171536701074
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST avrasp.lst:1501 N_GEN 1491 КОМАНДА 07 006 1715 11715 ВЧОБ
// S1
// GENERATED/FROM-LST avrasp.lst:1502 N_GEN 1492 КОМАНДА 07 27 01074 11074 ПЕ
// СНЯТИЕ <
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406171536701074
    emit_word(W_0760, f);
    // === SECTION: КНЦ ===
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST avrasp.lst:1503 N_GEN 1493 КОМАНДА 1242646677 600000 КНЦ
// КОНД М24П’КНЦ’М16В’377’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242646677600000
    emit_word(W_0761, f);
    // === SECTION: ЕОС ===
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST avrasp.lst:1504 N_GEN 1494 КОМАНДА 0000000000 000000 ЕОС
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST avrasp.lst:1505 N_GEN 1495 КОМАНДА 0363044510 026461 КОНД
// П’ СЕАНС’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044510026461
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST avrasp.lst:1506 N_GEN 1496 КОМАНДА 1017740000 000000 КОНД
// М40П’А’М32В’377’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1017740000000000
    emit_word(W_0764, f);
    // === SECTION: ЕОС1 ===
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST avrasp.lst:1507 N_GEN 1497 КОМАНДА 0002505613 222466 ЕОС1
// КОНД П’КОНЕЦ’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002505613222466
    emit_word(W_0765, f);
    // === SECTION: ГЗ ===
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST avrasp.lst:1508 N_GEN 1498 КОМАНДА 7776777403 777777 ГЗ
// КОНД М20В’77’В’-1’М36В’1’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7776777403777777
    emit_word(W_0766, f);
    // === SECTION: РАСПЕЧ ===
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST avrasp.lst:1560 N_GEN 1548 КОМАНДА 0362505613 222466
// РАСПЕЧ ТЕКСТ П’ КОНЕЦ ЗАДАЧИ’ 0
// COMMENT-SOURCE avrasp.be:1430 О С О Б Е Н Н О С Т И   А П П А Р А Т У Р Ы
// COMMENT-SOURCE avrasp.be:1433 1.   КОНТРОЛЬ КОМАНДЫ (КК)
// COMMENT-SOURCE avrasp.be:1435 КК ПРОИСХОДИТ ТОЛЬКО НА ЛЕВОЙ КОМАНДЕ. ОТЛАДЧИК
// ПРОГРАММНЫМ
// COMMENT-SOURCE avrasp.be:1436 ПУТЕМ ИСКЛЮЧАЕТ ВОЗМОЖНОСТЬ ПЕРЕДАЧИ УПРАВЛЕНИЯ
// НА ПРАВУЮ
// COMMENT-SOURCE avrasp.be:1437 КОМАНДУ УЗЛА (СМ.П.2.1.). ИЗЛОЖЕННОЕ НИЖЕ
// ОТНОСИТСЯ ТОЛЬКО
// COMMENT-SOURCE avrasp.be:1438 К ЛЕВОЙ КОМАНДЕ УЗЛА.
// COMMENT-SOURCE avrasp.be:1440 1.1. КОМАНДА МОДА (22) ВЫПОЛНЯЕТСЯ,ФОРМИРУЕТСЯ
// ПРИК (5Р М27)
// COMMENT-SOURCE avrasp.be:1442 1.2. КОМАНДА МОД (23) ВО ВНИИП НЕ ИМЕЕТ
// ОСОБЕННОСТЕЙ,ЕСЛИ ОНА
// COMMENT-SOURCE avrasp.be:1443 НЕ МАГАЗИННАЯ (СМ.П.1.5.). В ДРУГИХ
// ОРГАНИЗАЦИЯХ: ЕСЛИ ПЕРЕД
// COMMENT-SOURCE avrasp.be:1444 НЕЙ СТОИТ КОМАНДА 22(23),ТО УКАЗАННЫЙ В НЕЙ
// АДРЕС УЖЕ ЗАНЕ-
// COMMENT-SOURCE avrasp.be:1445 СЕН НА М20
// COMMENT-SOURCE avrasp.be:1446 ИР 22(23) АДРЕС   -   М20 = К
// COMMENT-SOURCE avrasp.be:1447 ---------------
// COMMENT-SOURCE avrasp.be:1448 КК: ИР 23 АDRЕS   -   М20 = К + АDRЕS
// COMMENT-SOURCE avrasp.be:1450 1.3. КОМАНДА ПВ(31) УСТАНАВЛИВАЕТ ПРК.
// COMMENT-SOURCE avrasp.be:1452 1.4. ЭКСТРАКОДЫ ФОРМИРУЮТ М27 = 02007,НА М32
// ЗАНОСИТСЯ АДРЕС
// COMMENT-SOURCE avrasp.be:1453 ВОЗВРАТА,НА М16 - ИСПОЛНИТЕЛЬНЫЙ АДРЕС.
// COMMENT-SOURCE avrasp.be:1455 1.5. МАГАЗИННЫЕ КОМАНДЫ УСПЕВАЮТ ИЗМЕНИТЬ
// СЧЕТЧИК МАГАЗИНА.
// COMMENT-SOURCE avrasp.be:1459 2. ОСТАНОВ ПО СОВПАДЕНИЮ АДРЕСА КОМАНДЫ С
// СОДЕРЖИМЫМ М34
// COMMENT-SOURCE avrasp.be:1460 (КРА)
// COMMENT-SOURCE avrasp.be:1462 ПРИ ПЕРЕДАЧЕ УПРАВЛЕНИЯ НА ПРАВУЮ КОМАНДУ <М34>
// ПРЕРЫВАНИЕ
// COMMENT-SOURCE avrasp.be:1463 НЕ ВОЗНИКАЕТ,НО ПЕРВЫЙ ЖЕ АВОСТ (ПО ЛЮБОЙ
// ПРИЧИНЕ) ИДЕНТИФИ-
// COMMENT-SOURCE avrasp.be:1464 ЦИРУЕТСЯ КАК ОСТАНОВ ПО КРА (12Р ГРП). ПОЭТОМУ
// COMMENT-SOURCE avrasp.be:1466 2.1. ПРИМЕЧАНИЕ: ПРИ ОСТАНОВЕ ПО СОВПАДЕНИЮ
// АДРЕСА ЗАПИСИ(СЧИ
// COMMENT-SOURCE avrasp.be:1467 ТЫВАНИЯ) ОПЕРАНДА С СОДЕРЖИМЫМ М35 НА ЛЕВОЙ
// КОМАНДЕ,НА БУФЕРЕ
// COMMENT-SOURCE avrasp.be:1468 ОТЛАДЧИКА ВЫПОЛНЯЮТСЯ (ПРИ М35 = 0) И ЛЕВАЯ И
// ПРАВАЯ (!)
// COMMENT-SOURCE avrasp.be:1469 КОМАНДЫ.
// PROVENANCE lst-data PROVED  OBJECT 0362505613222466
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344011020067
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200741703607417
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST avrasp.lst:1563 N_GEN 1549 КОМАНДА 0362204512 622455 ТЕКСТ
// П’ ДЕЛЕНИЕ НА НУЛЬ’ 14
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362204512622455
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202241713220017
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323145316607417
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST avrasp.lst:1566 N_GEN 1550 КОМАНДА 0362744514 022457 ТЕКСТ
// П’ ПЕРЕПОЛНЕНИЕ АУ’ 15
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362744514022457
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342545511226450
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1120744014607417
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST avrasp.lst:1569 N_GEN 1551 КОМАНДА 0363345014 207042 ТЕКСТ
// П’ ЧИС.В ЧУЖ.ЛИСТЕ’ 16
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363345014207042
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363346311407053
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203046211207417
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST avrasp.lst:1572 N_GEN 1552 КОМАНДА 0362505613 007042 ТЕКСТ
// П’ КОМ.В ЧУЖ.ЛИСТЕ’ 17
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362505613007042
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363346311407053
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203046211207417
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST avrasp.lst:1577 N_GEN 1553 КОМАНДА 0362344013 630045 ТЕКСТ
// П’ ЗАПРЕЩ.КОМАНДА’ 18
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013630045
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1620705213426040
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322204003607417
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST avrasp.lst:1580 N_GEN 1554 КОМАНДА 0363045517 431040 ТЕКСТ
// П’ СНЯТА ОПЕРАТОРОМ’ 19
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045517431040
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362705711230040
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442706013426017
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST avrasp.lst:1583 N_GEN 1555 КОМАНДА 0362505613 231060 ТЕКСТ
// П’ КОНТРОЛЬ КОМАНДЫ’ 20
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362505613231060
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342547303625056
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302005511035017
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST avrasp.lst:1586 N_GEN 1556 КОМАНДА 0362706114 420055 ТЕКСТ
// П’ ОСТАНОВ ПО СЧИТ.’ 21
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362706114420055
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342101713627017
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423345014407017
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST avrasp.lst:1589 N_GEN 1557 КОМАНДА 0362706114 420055 ТЕКСТ
// П’ ОСТАНОВ ПО ЗАП.’ 22
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362706114420055
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342101713627017
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162005703407417
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST avrasp.lst:1592 N_GEN 1558 КОМАНДА 0362706114 420055 ТЕКСТ
// П’ ОСТАНОВ ПО КРА’ 23
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362706114420055
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342101713627017
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243004003607417
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST avrasp.lst:1595 N_GEN 1559 КОМАНДА 0362344014 422460 ТЕКСТ
// П’ ЗАТЕРТО СПО ’ 24
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344014422460
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442701714227456
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST avrasp.lst:1598 N_GEN 1560 КОМАНДА 0362107210 427044 ТЕКСТ
// П’ ВЫВОД ЗАПРЕЩЕН ’ 25
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362107210427044
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013630045
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1622245503607417
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST avrasp.lst:1601 N_GEN 1561 КОМАНДА 0362644514 231471 ТЕКСТ
// П’ НЕСУЩ.ВИД РАБОТЫ’ 26
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514231471
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342105011007460
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002045614435017
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST avrasp.lst:1604 N_GEN 1562 КОМАНДА 0363045411 226450 ТЕКСТ
// П’ СМЕНИЛСЯ ВИД РАБ’ 27
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045411226450
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1263047603621050
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1100746010020417
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST avrasp.lst:1607 N_GEN 1563 КОМАНДА 0363044113 424417 ТЕКСТ
// П’ СБОЙ АРХИВА ’ 28
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044113424417
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006512021040
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST avrasp.lst:1610 N_GEN 1564 КОМАНДА 0362644503 621456 ТЕКСТ
// П’ НЕ ГОТ. КАДОПАМ ’ 29
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644503621456
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1440701712420044
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342744013007417
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST avrasp.lst:1613 N_GEN 1565 КОМАНДА 0362644514 407452 ТЕКСТ
// П’ НЕТ КОНЦА БЦ.ИНФ’ 30
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407452
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342646610007441
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1540705013232017
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST avrasp.lst:1616 N_GEN 1566 КОМАНДА 0362205303 426040 ТЕКСТ
// П’ ДЛ.МАССИВА>6200’ 31
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362205303426040
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423045010420036
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140100000007417
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST avrasp.lst:1619 N_GEN 1567 КОМАНДА 0362204012 207462 ТЕКСТ
// П’ ДАЙ ТРАКТЫ ’ 32
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362204012207462
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402005214435017
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST avrasp.lst:1622 N_GEN 1568 КОМАНДА 0362704114 020071 ТЕКСТ
// П’ ОБРАЩ.К НЕЗАК.МЛ’ 33
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704114020071
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342501713222447
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002501613025417
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST avrasp.lst:1625 N_GEN 1569 КОМАНДА 0362707003 421017 ТЕКСТ
// П’ ОШ.В ИНФ.СЛ.ЭКСТ’ 34
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707003421017
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202646403430453
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343605214231017
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST avrasp.lst:1628 N_GEN 1570 КОМАНДА 0362704114 020071 ТЕКСТ
// П’ ОБРАЩ.К НЕСУЩ.СП’ 35
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704114020071
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342501713222461
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463441614227417
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST avrasp.lst:1631 N_GEN 1571 КОМАНДА 0362344013 630045 ТЕКСТ
// П’ ЗАПРЕЩ.ЭКСТРАКОД’ 36
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013630045
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1620707412430462
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402005213422017
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST avrasp.lst:1634 N_GEN 1572 КОМАНДА 0362707012 020452 ТЕКСТ
// П’ ОШИБКА МЛ БЭСМ-6’ 37
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707012020452
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000745412607441
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1703045402603017
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST avrasp.lst:1637 N_GEN 1573 КОМАНДА 0362406114 422452 ТЕКСТ
// П’ ИСТЕКЛО ВРЕМЯ’ 38
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362406114422452
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262701710430045
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1303701703607417
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST avrasp.lst:1642 N_GEN 1574 КОМАНДА 0362204012 207454 ТЕКСТ
// П’ ДАЙ МЕТРЫ АЦПУ!’ 39
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362204012207454
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123106016407440
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1542746326607417
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST avrasp.lst:1645 N_GEN 1575 КОМАНДА 0362406114 422452 ТЕКСТ
// П’ ИСТЕК.ВРЕМ.ПО ЭК’ 40
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362406114422452
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342106011226016
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362701717025017
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST avrasp.lst:1648 N_GEN 1576 КОМАНДА 0363345014 225416 ТЕКСТ
// П’ ЧИСЛ.ВЫД.ПК>4096’ 41
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363345014225416
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1043504403427452
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0740200002203017
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST avrasp.lst:1651 N_GEN 1577 КОМАНДА 0362707012 020452 ТЕКСТ
// П’ ОШИБКА МД БЭСМ-6’ 42
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707012020452
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000745411007441
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1703045402603017
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST avrasp.lst:1654 N_GEN 1578 КОМАНДА 0362644514 407454 ТЕКСТ
// П’ НЕТ МЛ В ЭК.РЕС’ 43
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407454
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1260744203636052
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0343004514207417
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST avrasp.lst:1657 N_GEN 1579 КОМАНДА 0362101717 025016 ТЕКСТ
// П’ В ЭК.РЕС.ТРАК>32’ 44
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362101717025016
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402246103431060
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002503600601017
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST avrasp.lst:1660 N_GEN 1580 КОМАНДА 0363045517 431040 ТЕКСТ
// П’ СНЯТА ПОЛЬЗОВАТ.’ 45
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045517431040
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745612635447
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342104014407017
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST avrasp.lst:1663 N_GEN 1581 КОМАНДА 0362204012 207460 ТЕКСТ
// П’ ДАЙ РАБ.В ЭК.РЕС’ 46
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362204012207460
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002041610407474
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240706011230417
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST avrasp.lst:1666 N_GEN 1582 КОМАНДА 0362344013 630045 ТЕКСТ
// П’ ЗАПРЕЩ.НАПР.В ЭК’ 47
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344013630045
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1620705510027460
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342101717025017
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST avrasp.lst:1669 N_GEN 1583 КОМАНДА 0362707012 020452 ТЕКСТ
// П’ ОШИБКА МБ БЭСМ-6’ 48
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707012020452
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000745410207441
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1703045402603017
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST avrasp.lst:1672 N_GEN 1584 КОМАНДА 0362644510 422460 ТЕКСТ
// П’ НЕВЕРНЫЙ ПАРОЛЬ’ 49
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644510422460
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323505103607457
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003005612635417
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST avrasp.lst:1675 N_GEN 1585 КОМАНДА 0362204012 207447 ТЕКСТ
// П’ ДАЙ ЗАПИСЬ НА МЛ’ 50
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362204012207447
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002745014235417
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322001713025417
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST avrasp.lst:1678 N_GEN 1586 КОМАНДА 0363144711 225572 КОНД
// М8П’ УЗЕЛ’В’172’ 51
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363144711225572
    emit_word(W_0881, f);
    // === SECTION: ЕТХ ===
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST avrasp.lst:1679 N_GEN 1587 КОМАНДА 0000000000 000172 ЕТХ
// КОНД В’172’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000172
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST avrasp.lst:1680 N_GEN 1588 КОМАНДА 0000000000 000000 КОНД
// В’0’ ПОРТИТСЯ ПРИ ВЫДАЧЕ НА ТЕРМИНАЛ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST avrasp.lst:1681 N_GEN 1589 КОМАНДА 0362010714 244102 ТЕКСТ
// П’ АRСSIN(Х):|Х|>1’ 52
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362010714244102
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2121106504617530
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1525403600207417
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST avrasp.lst:1684 N_GEN 1590 КОМАНДА 0362505614 022455 ТЕКСТ
// П’ КОРЕНЬ(Х): Х <0’ 53
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362505614022455
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1661106504617417
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1520743500007417
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST avrasp.lst:1687 N_GEN 1591 КОМАНДА 0362545610 620060 ТЕКСТ
// П’ ЛОГАРИФМ(Х):Х≤0’ 54
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362545610620060
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203205404432423
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0763251600007417
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST avrasp.lst:1690 N_GEN 1592 КОМАНДА 0362246514 011065 ТЕКСТ
// П’ ЕХР(Х): Х≥44’ 55
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362246514011065
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0461741715247404
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100741703607417
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST avrasp.lst:1694 N_GEN 1594 КОМАНДА 0362505613 222466 ТЕКСТ
// П’ КОНЕЦ ЗАДАЧИ ’ 56
// COMMENT-SOURCE avrasp.be:1519 свс: ТЕКСТ П’ ЧИСЛО ЗОН>200’    56
// PROVENANCE lst-data PROVED  OBJECT 0362505613222466
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360744710022040
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1562401703607417
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST avrasp.lst:1697 N_GEN 1595 КОМАНДА 0362405515 007061 ТЕКСТ
// П’ ИНФ.СЛ.В ЧУЖ.ЛИС’ 57
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362405515007061
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1260704203633463
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1140705312030417
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST avrasp.lst:1700 N_GEN 1596 КОМАНДА 0362545014 231017 ТЕКСТ
// П’ ЛИСТ В ЭК.ЧУЖОЙ’ 58
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362545014231017
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1040747412407067
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462305612207417
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST avrasp.lst:1703 N_GEN 1597 КОМАНДА 0362604014 230450 ТЕКСТ
// П’ МАССИВ НЕ СУЩ-Т.’ 59
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362604014230450
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1040745511207461
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463441314407017
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST avrasp.lst:1708 N_GEN 1598 КОМАНДА 0363045517 425440 ТЕКСТ
// П’ СНЯЛАСЬ ГЛАВНАЯ’ 60
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045517425440
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423541703621453
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002105510037017
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST avrasp.lst:1711 N_GEN 1599 КОМАНДА 0363044113 424417 ТЕКСТ
// П’ СБОЙ ПРИ УПР/ВОС’ 61
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044113424417
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005003631457
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1400604213430417
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST avrasp.lst:1714 N_GEN 1600 КОМАНДА 0363045517 431040 ТЕКСТ
// П’ СНЯТА ГЛАВНОЙ ’ 62
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045517431040
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360744312620042
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705103607417
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST avrasp.lst:1717 N_GEN 1601 КОМАНДА 0362600200 400017 ТЕКСТ
// П’ М220 НЕ ПЕРЕДАЛА’ 63
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362600200400017
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241713622460
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122204012620017
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST avrasp.lst:1720 N_GEN 1602 КОМАНДА 0363346311 420076 ТЕКСТ
// П’ ЧУЖАЯ ИНФОРМАЦИЯ’ 64
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363346311420076
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362405515027060
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1302006612037017
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST avrasp.lst:1723 N_GEN 1603 КОМАНДА 0363044113 406442 ТЕКСТ
// П’ СБО,ВВЕДИ ПО ИНС’ 65
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044113406442
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042244412007457
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1340745013230417
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST avrasp.lst:1726 N_GEN 1604 КОМАНДА 0363605214 231060 ТЕКСТ
// П’ ЭКСТР.>ДОПУСТ.’ 66
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363605214231060
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0341704413427463
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423101603607417
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST avrasp.lst:1729 N_GEN 1605 КОМАНДА 0362344011 020067 ТЕКСТ
// П’ ЗАДАЧА УПРЯТАНА’ 67
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362344011020067
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000746313630076
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442005510007417
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST avrasp.lst:1732 N_GEN 1606 КОМАНДА 0362644514 407441 ТЕКСТ
// П’ НЕТ БОБИНЫ СВЯЗИ’ 68
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407441
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045013235017
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422107611624017
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST avrasp.lst:1735 N_GEN 1607 КОМАНДА 0363605200 406417 ТЕКСТ
// П’ ЭК2, НО НЕТ ЭК1 ’ 69
// COMMENT-SOURCE avrasp.be:1533 НО НЕТ ЭК1 ’  69
// PROVENANCE lst-data PROVED  OBJECT 0363605200406417
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322701713222462
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363605200207417
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST avrasp.lst:1738 N_GEN 1608 КОМАНДА 0362644503 623440 ТЕКСТ
// П’ НЕ ЗАКАЗАН ТЕРМ.’ 70
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644503623440
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242004710026417
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442246013007017
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST avrasp.lst:1741 N_GEN 1609 КОМАНДА 0362644512 427060 ТЕКСТ
// П’ НЕКОР.ОБРАЩЕНИЕ’ 71
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644512427060
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0342704114020071
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645011207417
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST avrasp.lst:1744 N_GEN 1610 КОМАНДА 0362704114 035042 ТЕКСТ
// П’ ОБРЫВ СВЯЗИ ’ 72
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362704114035042
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363044217423450
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST avrasp.lst:1747 N_GEN 1611 КОМАНДА 0362707003 423457 ТЕКСТ
// П’ ОШ.ЗП НА МЛ ’ 73
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707003423457
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644003626053
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST avrasp.lst:1750 N_GEN 1612 КОМАНДА 0362745603 630467 КОНД
// П’ ПО СЧ’ 74
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745603630467
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST avrasp.lst:1751 N_GEN 1613 КОМАНДА 1203101636 400000 КОНД
// М24П’ИТ.’М16В’172’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1203101636400000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST avrasp.lst:1752 N_GEN 1614 КОМАНДА 0000000000 000000 КОНД
// В’0’ ПОРТИТСЯ ПРИ ВЫДАЧЕ НА ТЕРМИНАЛ
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST avrasp.lst:1753 N_GEN 1615 КОМАНДА 0362745603 623440 КОНД
// П’ ПО ЗА’ 75
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745603623440
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST avrasp.lst:1754 N_GEN 1616 КОМАНДА 1360717200 000000 КОНД
// М32П’П.’М24В’172’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1360717200000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST avrasp.lst:1755 N_GEN 1617 КОМАНДА 0000000000 000000 КОНД
// В’0’ ------- /// -------
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST avrasp.lst:1756 N_GEN 1618 КОМАНДА 0362506010 075000 КОНД
// М16П’ КРА’М8В’172’ 76
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362506010075000
    emit_word(W_0956, f);
    // === SECTION: ЕТХ1 ===
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST avrasp.lst:1757 N_GEN 1619 КОМАНДА 0000000000 000165 ЕТХ1
// КОНД В’165’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000165
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST avrasp.lst:1758 N_GEN 1620 КОМАНДА 0000000000 000000 КОНД
// В’0’ ------- /// -------
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST avrasp.lst:1759 N_GEN 1621 КОМАНДА 0362644514 407450 ТЕКСТ
// П’ НЕТ ИНФ. ДЛЯ ОТЛ’ 77
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362644514407450
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323201603622053
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1740745614425417
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST avrasp.lst:1762 N_GEN 1622 КОМАНДА 0362250521 416425 ТЕКСТ
// П’ ЕNQ<=ОСТАН.=>DЕQ’ 78
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362250521416425
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343046210026416
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0521707711243017
    emit_word(W_0964, f);
    // === SECTION: САВ ===
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST avrasp.lst:1765 N_GEN 1623 КОМАНДА 0002406112 420046 САВ
// ТЕКСТ П’0ИСКАЖЕНИЕ ИНФОРМ.’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0002406112420046
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122645011207450
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323205614026016
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST avrasp.lst:1768 N_GEN 1624 КОМАНДА 0362745612 637377 КОНД
// М8П’ ПОЛЯ’В’377’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362745612637377
    emit_word(W_0968, f);
    // === SECTION: КПЧКЗ ===
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST avrasp.lst:1771 N_GEN 1625 КОМАНДА 0000000001 400114 КПЧКЗ
// КОНД М17В’3’М2В’23’ 23 ТР
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001400114
    emit_word(W_0969, f);
    // === SECTION: Р ===
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST avrasp.lst:1772 N_GEN 1626 КОМАНДА 0000000000 000000 Р
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0970, f);
    // === SECTION: Р1 ===
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST avrasp.lst:1773 N_GEN 1627 КОМАНДА 0000000000 000000 Р1
// КОНД В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0971, f);
    // === SECTION: ПОЛЕ ===
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST avrasp.lst:1801 N_GEN 1775 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no avrasp.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1013, f);
    fclose(f);
    return 0;
}
