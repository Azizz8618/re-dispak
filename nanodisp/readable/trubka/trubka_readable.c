// trubka_readable.c - editable C source for ТРУБКА (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/trubka.lst
// SHA256 LST : 3cb62309914d8a3357515743d0418cd31efa2e33c122e3a3056c8d8bf87eed83
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/trubka.be
// SHA256 BE  : f18910984ff95fbfaadc4cfca7a3edcb2795780150b9d605f3a29dcfece8dc3f
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/trubka.be.tab
// SHA256 TAB : c764f6d7b0b9a66e645b359422eb6ba1e510561e0f1d2699584113a61f12972a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/trubka.from_nano.bin
// SHA256 REF : 425b2d7962314719c18f52462798891d39f208c74515fa97169a58fea14a17e6
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/trubka.etalon.bin
// SHA256 ETALON:
// 425b2d7962314719c18f52462798891d39f208c74515fa97169a58fea14a17e6
// ЗОНА зонгп 430413 (0413, cache G0413-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real trubka.be lines are tagged
// COMMENT-SOURCE trubka.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00441 (289 words, 1734 bytes), base 010000(8), src 'trubka'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: trubka.lst / trubka.be; owner/address from trubka.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/trubka.readable.c.bin";
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_ZHDET = "ЖДЕТ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_INF = "ИНФ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P3777 = "П3777"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P2007 = "П2007"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_K2013 = "К2013"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_NOMML = "НОММЛ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TZNML = "ТЗНМЛ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_E48P16 = "Е48П16"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_E48P9 = "Е48П9"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_IPZML = "ИПЗМЛ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_ZAKHVML = "ЗАХВМЛ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_SH1 = "Ш1"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_SOBA40 = "СОБА40"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_E42P1 = "Е42П1"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_VKH1220 = "ВХ1220"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_BNSO = "БНСО"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_SHZBUDS = "ШЗБУДС"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_RODON = "РОДОН"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TV18 = "ТВ18"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_IZ10V8 = "ИЗ10В8"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; trubka.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; trubka.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; trubka.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; trubka.be ВНЕШ
static const char *SYM_IZSHG = "ИЗШГ"; // owner ВИСП; trubka.be ВНЕШ
static const char *SYM_SHZANL7 = "ШЗАНЛ7"; // owner МОТТ; trubka.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0096 trubka.lst:41 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "0^ _ _ _ _ _";
// N_GEN 0101 trubka.lst:46 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_02 = "⏨ 4^ (^ 2 _ 2";
// N_GEN 0117 trubka.lst:62 OBJECT 0410222200400002 [TESTED]
static const char *TEXT_03 = "А 0^ 4 А _ 3";
// N_GEN 0119 trubka.lst:64 OBJECT 1010000410000003 [PROVED]
static const char *TEXT_04 = "А 0^ 5 _ )^ /";
// N_GEN 0121 trubka.lst:66 OBJECT 1010000500111414 [TESTED]
static const char *TEXT_05 = "А _ 5 А 0^ 8";
// N_GEN 0123 trubka.lst:68 OBJECT 1000000510100010 [PROVED]
static const char *TEXT_06 = "9 _ _ \"^ ’^ ⩾^";
// N_GEN 0129 trubka.lst:75 OBJECT 0220000067115717 [TESTED]
static const char *TEXT_07 = "Я 0^ _ А 0^ _";
// N_GEN 0132 trubka.lst:78 OBJECT 1750000010100000 [PROVED]
static const char *TEXT_08 = "_ ÷^ : _ Д^ :";
// N_GEN 0135 trubka.lst:81 OBJECT 0015203700122037 [TESTED]
static const char *TEXT_09 = "А 0^ _ _ ↑^ ‾";
// N_GEN 0141 trubka.lst:89 OBJECT 1010000000110515 [TESTED]
static const char *TEXT_10 = "_ Б^ ‾ 2 _ 4";
// N_GEN 0143 trubka.lst:91 OBJECT 0012051500400004 [TESTED]
static const char *TEXT_11 = "_ ↑^ % _ Б^ %";
// N_GEN 0145 trubka.lst:93 OBJECT 0011052600120526 [TESTED]
static const char *TEXT_12 = "А^ 0^ И + 4 3";
// N_GEN 0155 trubka.lst:103 OBJECT 5010005002402003 [PROVED]
static const char *TEXT_13 = "А 0^ А F ∨^ J";
// N_GEN 0157 trubka.lst:105 OBJECT 1010004020150103 [PROVED]
static const char *TEXT_14 = "А _ А 9 _ _";
// N_GEN 0159 trubka.lst:107 OBJECT 1000004002200000 [PROVED]
static const char *TEXT_15 = "_ ↑^ W 2 _ ,";
// N_GEN 0165 trubka.lst:114 OBJECT 0011051300400015 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: trubka.lst КОМАНДА/N ГЕН; trubka.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 289 // ДЛИНА ПРОГ=00441
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; trubka.be ВНЕШ
static const int A_000107_ZHDET = 71;
// 0000107(8) ЖДЕТ owner ДИСП70; trubka.be ВНЕШ
static const int A_000115_INF = 77;
// 0000115(8) ИНФ owner ДИСП70; trubka.be ВНЕШ
static const int A_000164_P3777 = 116;
// 0000164(8) П3777 owner ДИСП70; trubka.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; trubka.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; trubka.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; trubka.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; trubka.be ВНЕШ
static const int A_000433_P2007 = 283;
// 0000433(8) П2007 owner ДИСП70; trubka.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; trubka.be ВНЕШ
static const int A_000437_K2013 = 287;
// 0000437(8) К2013 owner ДИСП70; trubka.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; trubka.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; trubka.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; trubka.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; trubka.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; trubka.be ВНЕШ
static const int A_000605_NOMML = 389;
// 0000605(8) НОММЛ owner ДИСП70; trubka.be ВНЕШ
static const int A_000623_TZNML = 403;
// 0000623(8) ТЗНМЛ owner ДИСП70; trubka.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; trubka.be ВНЕШ
static const int A_001414_E48P16 = 780;
// 0001414(8) Е48П16 owner ДИСП70; trubka.be ВНЕШ
static const int A_001415_E48P9 = 781;
// 0001415(8) Е48П9 owner ДИСП70; trubka.be ВНЕШ
static const int A_002003_IPZML = 1027;
// 0002003(8) ИПЗМЛ owner ДИСП70; trubka.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; trubka.be ВНЕШ
static const int A_002063_ZAKHVML = 1075;
// 0002063(8) ЗАХВМЛ owner ДИСП70; trubka.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; trubka.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; trubka.be ВНЕШ
static const int A_003004_SH1 = 1540;
// 0003004(8) Ш1 owner ДИСП70; trubka.be ВНЕШ
static const int A_003014_SOBA40 = 1548;
// 0003014(8) СОБА40 owner ДИСП70; trubka.be ВНЕШ
static const int A_003057_E42P1 = 1583;
// 0003057(8) Е42П1 owner ДИСП70; trubka.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; trubka.be ВНЕШ
static const int A_003306_VKH1220 = 1734;
// 0003306(8) ВХ1220 owner ДИСП70; trubka.be ВНЕШ
static const int A_003307_BNSO = 1735;
// 0003307(8) БНСО owner ДИСП70; trubka.be ВНЕШ
static const int A_003325_SHZBUDS = 1749;
// 0003325(8) ШЗБУДС owner ДИСП70; trubka.be ВНЕШ
static const int A_003362_RODON = 1778;
// 0003362(8) РОДОН owner ДИСП70; trubka.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; trubka.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; trubka.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; trubka.be ВНЕШ
static const int A_004201_TV18 = 2177;
// 0004201(8) ТВ18 owner ДИСП70; trubka.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; trubka.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; trubka.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; trubka.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; trubka.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; trubka.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; trubka.be ВНЕШ
static const int A_004644_IZ10V8 = 2468;
// 0004644(8) ИЗ10В8 owner ДИСП70; trubka.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; trubka.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; trubka.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; trubka.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; trubka.be ВНЕШ
static const int A_017771_IZSHG = 8185;
// 0017771(8) ИЗШГ owner ВИСП; trubka.be ВНЕШ
static const int A_077622_SHZANL7 = 32658;
// 0077622(8) ШЗАНЛ7 owner МОТТ; trubka.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0001 = 6597069766656;
// N_GEN 0096 trubka.lst:41 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0003 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0099 trubka.lst:44 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0025 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0026 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0027 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0028 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0029 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0030 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0031 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0033 = 140737488355328;
// N_GEN 0101 trubka.lst:46 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0104 trubka.lst:49 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 0;
// N_GEN 0105 trubka.lst:50 OBJECT 0000000000000000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0106 trubka.lst:51 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 281406265622527;
// N_GEN 0107 trubka.lst:52 OBJECT 7777000037777777 [PROVED]
static const long long W_0038 = 0;
// N_GEN 0108 trubka.lst:53 OBJECT 0000000000000000 [PROVED]
static const long long W_0039 = 29647;
// N_GEN 0109 trubka.lst:54 OBJECT 0000000000071717 [PROVED]
static const long long W_0040 = 687202828473;
// N_GEN 0113 trubka.lst:58 OBJECT 0012000036600271 [PROVED]
static const long long W_0041 = 620522242049;
// N_GEN 0115 trubka.lst:60 OBJECT 0011017200400001 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0042 = 18161571332098;
// N_GEN 0117 trubka.lst:62 OBJECT 0410222200400002 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0043 = 35734197108739;
// N_GEN 0119 trubka.lst:64 OBJECT 1010000410000003 [PROVED]
static const long long W_0044 = 35734211826444;
// N_GEN 0121 trubka.lst:66 OBJECT 1010000500111414 [TESTED] N2 R:
// +ДИСП70/Е48П16=001414 +extra 10000
static const long long W_0045 = 35184458104840;
// N_GEN 0123 trubka.lst:68 OBJECT 1000000510100010 [PROVED]
static const long long W_0046 = 2199081517230;
// N_GEN 0125 trubka.lst:70 OBJECT 0040000336200256 [PROVED]
static const long long W_0047 = 239693534994445;
// N_GEN 0127 trubka.lst:72 OBJECT 6640000000420015 [PROVED]
static const long long W_0048 = 9895619107791;
// N_GEN 0129 trubka.lst:75 OBJECT 0220000067115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0049 = 64860456550542;
// N_GEN 0130 trubka.lst:76 OBJECT 1657660036200216 [PROVED]
static const long long W_0050 = 68719478865920;
// N_GEN 0132 trubka.lst:78 OBJECT 1750000010100000 [PROVED]
static const long long W_0051 = 911053202463;
// N_GEN 0135 trubka.lst:81 OBJECT 0015203700122037 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
static const long long W_0052 = 645040963619;
// N_GEN 0137 trubka.lst:85 OBJECT 0011305734000043 [TESTED] N2 L:
// +ДИСП70/Е42П1=003057 +extra 10000
static const long long W_0053 = 2062490402826;
// N_GEN 0139 trubka.lst:87 OBJECT 0036006600400012 [PROVED]
static const long long W_0054 = 35734127939917;
// N_GEN 0141 trubka.lst:89 OBJECT 1010000000110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0055 = 692781711364;
// N_GEN 0143 trubka.lst:91 OBJECT 0012051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0056 = 624213139798;
// N_GEN 0145 trubka.lst:93 OBJECT 0011052600120526 [TESTED] N2 L:
// +ДИСП70/П30=000526 +extra 10000
static const long long W_0057 = 2199124041795;
// N_GEN 0147 trubka.lst:95 OBJECT 0040000600360103 [PROVED]
static const long long W_0058 = 2199089971216;
// N_GEN 0149 trubka.lst:97 OBJECT 0040000376400020 [PROVED]
static const long long W_0059 = 123695645364318;
// N_GEN 0151 trubka.lst:99 OBJECT 3410004300110136 [PROVED]
static const long long W_0060 = 135790760428544;
// N_GEN 0153 trubka.lst:101 OBJECT 3670010002402000 [PROVED]
static const long long W_0061 = 176472288003075;
// N_GEN 0155 trubka.lst:103 OBJECT 5010005002402003 [PROVED]
static const long long W_0062 = 35734669021251;
// N_GEN 0157 trubka.lst:105 OBJECT 1010004020150103 [PROVED]
static const long long W_0063 = 35184909549568;
// N_GEN 0159 trubka.lst:107 OBJECT 1000004002200000 [PROVED]
static const long long W_0064 = 569385279510;
// N_GEN 0161 trubka.lst:110 OBJECT 0010222200360026 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0065 = 124039250051107;
// N_GEN 0163 trubka.lst:112 OBJECT 3415004334000043 [PROVED]
static const long long W_0066 = 624028680205;
// N_GEN 0165 trubka.lst:114 OBJECT 0011051300400015 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0067 = 2336529440834;
// N_GEN 0167 trubka.lst:116 OBJECT 0042000400360102 [PROVED]
static const long long W_0068 = 2199273406464;
// N_GEN 0169 trubka.lst:118 OBJECT 0040001672200000 [PROVED]
static const long long W_0069 = 35734544253979;
// N_GEN 0171 trubka.lst:120 OBJECT 1010003064202033 [TESTED] N2 R:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0070 = 1185938460707;
// N_GEN 0173 trubka.lst:122 OBJECT 0021203734150043 [TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
static const long long W_0071 = 123145889550428;
// N_GEN 0175 trubka.lst:124 OBJECT 3400004300110134 [PROVED]
static const long long W_0072 = 135791320793123;
// N_GEN 0177 trubka.lst:126 OBJECT 3670014134100043 [PROVED]
static const long long W_0073 = 895400059002;
// N_GEN 0179 trubka.lst:128 OBJECT 0015017200120172 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 50000
static const long long W_0074 = 898913796131;
// N_GEN 0181 trubka.lst:130 OBJECT 0015051334000043 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0075 = 1890106474496;
// N_GEN 0183 trubka.lst:132 OBJECT 0033402310000000 [PROVED]
static const long long W_0076 = 628994646269;
// N_GEN 0185 trubka.lst:134 OBJECT 0011116300120375 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0077 = 2199115202670;
// N_GEN 0187 trubka.lst:136 OBJECT 0040000536600156 [PROVED]
static const long long W_0078 = 123695645364321;
// N_GEN 0189 trubka.lst:138 OBJECT 3410004300110141 [PROVED]
static const long long W_0079 = 2062708506629;
// N_GEN 0191 trubka.lst:140 OBJECT 0036010300400005 [PROVED]
static const long long W_0080 = 135791186575395;
// N_GEN 0193 trubka.lst:142 OBJECT 3670013134100043 [PROVED]
static const long long W_0081 = 123765463384153;
// N_GEN 0195 trubka.lst:144 OBJECT 3411014436600131 [PROVED]
static const long long W_0082 = 240243173818368;
// N_GEN 0197 trubka.lst:146 OBJECT 6647777102200000 [PROVED]
static const long long W_0083 = 11012307222528;
// N_GEN 0198 trubka.lst:150 OBJECT 0240200052200000 [PROVED]
static const long long W_0084 = 233714924258307;
// N_GEN 0200 trubka.lst:152 OBJECT 6510777702402003 [PROVED]
static const long long W_0085 = 228699483471955;
// N_GEN 0202 trubka.lst:154 OBJECT 6400007736200123 [PROVED]
static const long long W_0086 = 245740863127545;
// N_GEN 0204 trubka.lst:156 OBJECT 6770000066477771 [PROVED]
static const long long W_0087 = 24707159;
// N_GEN 0206 trubka.lst:158 OBJECT 0000000136200127 [PROVED]
static const long long W_0088 = 245740849397760;
// N_GEN 0208 trubka.lst:160 OBJECT 6770000002200000 [PROVED]
static const long long W_0089 = 551280216325;
// N_GEN 0209 trubka.lst:162 OBJECT 0010013267104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0090 = 123695645437959;
// N_GEN 0211 trubka.lst:164 OBJECT 3410004300330007 [PROVED]
static const long long W_0091 = 133042644058112;
// N_GEN 0213 trubka.lst:166 OBJECT 3620014742400000 [PROVED]
static const long long W_0092 = 551716423751;
// N_GEN 0215 trubka.lst:168 OBJECT 0010016467104107 [TESTED] N2 L:
// +ДИСП70/П3777=000164 +extra 00000
static const long long W_0093 = 11012355014683;
// N_GEN 0217 trubka.lst:170 OBJECT 0240200340440033 [PROVED]
static const long long W_0094 = 578595979287;
// N_GEN 0219 trubka.lst:172 OBJECT 0010326700400027 [TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0095 = 551078725761;
// N_GEN 0221 trubka.lst:174 OBJECT 0010011666404201 [TESTED] N2 R:
// +ДИСП70/ТВ18=004201 +extra 00000
static const long long W_0096 = 13331461636096;
// N_GEN 0223 trubka.lst:176 OBJECT 0301777102200000 [TESTED] N2 L:
// +ВИСП/ИЗШГ=017771 +extra 00000
static const long long W_0097 = 123833084334202;
// N_GEN 0231 trubka.lst:185 OBJECT 3412004300150172 [TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 50000
static const long long W_0098 = 689248927779;
// N_GEN 0233 trubka.lst:187 OBJECT 0012017234000043 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 20000
static const long long W_0099 = 136340751056896;
// N_GEN 0235 trubka.lst:189 OBJECT 3700011602200000 [PROVED]
static const long long W_0100 = 2199024304128;
// N_GEN 0240 trubka.lst:195 OBJECT 0040000004000000 [PROVED]
static const long long W_0101 = 579585757251;
// N_GEN 0248 trubka.lst:203 OBJECT 0010336200150103 [TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0102 = 29830680071;
// N_GEN 0250 trubka.lst:205 OBJECT 0000336203007007 [TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0103 = 554556239943;
// N_GEN 0260 trubka.lst:217 OBJECT 0010043610130107 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0104 = 35185563305685;
// N_GEN 0262 trubka.lst:219 OBJECT 1000010700103325 [TESTED] N2 L:
// +ДИСП70/ЖДЕТ=000107 +extra 00000
static const long long W_0105 = 619792007277;
// N_GEN 0264 trubka.lst:221 OBJECT 0011011636700155 [PROVED]
static const long long W_0106 = 551737622528;
// N_GEN 0266 trubka.lst:223 OBJECT 0010016610000000 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0107 = 551280216335;
// N_GEN 0269 trubka.lst:226 OBJECT 0010013267104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0108 = 551668527129;
// N_GEN 0271 trubka.lst:228 OBJECT 0010016200330031 [PROVED]
static const long long W_0109 = 549770266695;
// N_GEN 0274 trubka.lst:231 OBJECT 0010000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0110 = 123695645364318;
// N_GEN 0283 trubka.lst:240 OBJECT 3410004300110136 [PROVED]
static const long long W_0111 = 135791600762912;
// N_GEN 0285 trubka.lst:242 OBJECT 3670016210100040 [PROVED]
static const long long W_0112 = 71057065115680;
// N_GEN 0287 trubka.lst:244 OBJECT 2012010310000040 [PROVED]
static const long long W_0113 = 107615710355480;
// N_GEN 0289 trubka.lst:246 OBJECT 3036007414020030 [PROVED]
static const long long W_0114 = 133043698139136;
// N_GEN 0291 trubka.lst:248 OBJECT 3620024627400000 [PROVED]
static const long long W_0115 = 116565419786275;
// N_GEN 0293 trubka.lst:250 OBJECT 3240200034100043 [PROVED]
static const long long W_0116 = 123765463384187;
// N_GEN 0295 trubka.lst:252 OBJECT 3411014436600173 [PROVED]
static const long long W_0117 = 81381101289485;
// N_GEN 0297 trubka.lst:254 OBJECT 2240200350440015 [TESTED] N2 L:
// +ДИСП70/ИПЗМЛ=002003 +extra 00000
static const long long W_0118 = 240791986012153;
// N_GEN 0299 trubka.lst:256 OBJECT 6657770062477771 [PROVED]
static const long long W_0119 = 152266149068800;
// N_GEN 0301 trubka.lst:258 OBJECT 4247607156400000 [PROVED]
static const long long W_0120 = 133043094061056;
// N_GEN 0303 trubka.lst:260 OBJECT 3620020227100000 [PROVED]
static const long long W_0121 = 123695645364318;
// N_GEN 0305 trubka.lst:262 OBJECT 3410004300110136 [PROVED]
static const long long W_0122 = 135791834103808;
// N_GEN 0307 trubka.lst:264 OBJECT 3670020002200000 [PROVED]
static const long long W_0123 = 123695645364298;
// N_GEN 0308 trubka.lst:266 OBJECT 3410004300110112 [PROVED]
static const long long W_0124 = 135242082550784;
// N_GEN 0310 trubka.lst:268 OBJECT 3660020022402000 [PROVED]
static const long long W_0125 = 178395992980481;
// N_GEN 0312 trubka.lst:270 OBJECT 5044001562476001 [PROVED]
static const long long W_0126 = 213580278546443;
// N_GEN 0314 trubka.lst:272 OBJECT 6044001050440013 [PROVED]
static const long long W_0127 = 133043094061056;
// N_GEN 0316 trubka.lst:274 OBJECT 3620020227100000 [PROVED]
static const long long W_0128 = 554571005969;
// N_GEN 0319 trubka.lst:277 OBJECT 0010043700400021 [TESTED] N2 L:
// +ДИСП70/К2013=000437 +extra 00000
static const long long W_0129 = 136342227451904;
// N_GEN 0321 trubka.lst:281 OBJECT 3700024602200000 [PROVED]
static const long long W_0130 = 133043209240576;
// N_GEN 0330 trubka.lst:291 OBJECT 3620021116400000 [PROVED]
static const long long W_0131 = 2336512663592;
// N_GEN 0332 trubka.lst:293 OBJECT 0042000300360050 [PROVED]
static const long long W_0132 = 123145370009600;
// N_GEN 0334 trubka.lst:295 OBJECT 3400000402200000 [PROVED]
static const long long W_0133 = 2336529448977;
// N_GEN 0335 trubka.lst:297 OBJECT 0042000400400021 [PROVED]
static const long long W_0134 = 203409659560959;
// N_GEN 0337 trubka.lst:299 OBJECT 5620000040101777 [PROVED]
static const long long W_0135 = 2199031185547;
// N_GEN 0339 trubka.lst:301 OBJECT 0040000036200213 [PROVED]
static const long long W_0136 = 209456965681152;
// N_GEN 0341 trubka.lst:303 OBJECT 5750000002200000 [PROVED]
static const long long W_0137 = 108027316862976;
// N_GEN 0343 trubka.lst:306 OBJECT 3044002166200000 [PROVED]
static const long long W_0138 = 140754652037120;
// N_GEN 0345 trubka.lst:308 OBJECT 4000177702200000 [PROVED]
static const long long W_0139 = 10995175686145;
// N_GEN 0346 trubka.lst:310 OBJECT 0240000342500001 [PROVED]
static const long long W_0140 = 133043151929344;
// N_GEN 0348 trubka.lst:312 OBJECT 3620020563700000 [PROVED]
static const long long W_0141 = 101155070345216;
// N_GEN 0350 trubka.lst:314 OBJECT 2700000002200000 [PROVED]
static const long long W_0142 = 2336528924708;
// N_GEN 0360 trubka.lst:325 OBJECT 0042000376400044 [PROVED]
static const long long W_0143 = 2062750023854;
// N_GEN 0362 trubka.lst:327 OBJECT 0036010536700256 [PROVED]
static const long long W_0144 = 35734454050855;
// N_GEN 0364 trubka.lst:329 OBJECT 1010002334120047 [PROVED]
static const long long W_0145 = 135792605405187;
// N_GEN 0366 trubka.lst:331 OBJECT 3670025600420003 [PROVED]
static const long long W_0146 = 620328878230;
// N_GEN 0368 trubka.lst:333 OBJECT 0011015636700226 [PROVED]
static const long long W_0147 = 133043377143808;
// N_GEN 0371 trubka.lst:336 OBJECT 3620022317000000 [PROVED]
static const long long W_0148 = 2336520667299;
// N_GEN 0378 trubka.lst:345 OBJECT 0042000337000243 [PROVED]
static const long long W_0149 = 2336520667299;
// N_GEN 0381 trubka.lst:348 OBJECT 0042000337000243 [PROVED]
static const long long W_0150 = 2336520667299;
// N_GEN 0384 trubka.lst:351 OBJECT 0042000337000243 [PROVED]
static const long long W_0151 = 35734136029357;
// N_GEN 0387 trubka.lst:354 OBJECT 1010000037000255 [PROVED]
static const long long W_0152 = 35734136029360;
// N_GEN 0390 trubka.lst:357 OBJECT 1010000037000260 [PROVED]
static const long long W_0153 = 35734136029381;
// N_GEN 0393 trubka.lst:360 OBJECT 1010000037000305 [PROVED]
static const long long W_0154 = 11012354605279;
// N_GEN 0396 trubka.lst:363 OBJECT 0240200337000337 [PROVED]
static const long long W_0155 = 549763940593;
// N_GEN 0405 trubka.lst:372 OBJECT 0010000037000361 [PROVED]
static const long long W_0156 = 35734136029462;
// N_GEN 0407 trubka.lst:374 OBJECT 1010000037000426 [PROVED]
static const long long W_0157 = 2336487112939;
// N_GEN 0411 trubka.lst:378 OBJECT 0042000137000353 [PROVED]
static const long long W_0158 = 35734136029358;
// N_GEN 0413 trubka.lst:380 OBJECT 1010000037000256 [PROVED]
static const long long W_0159 = 35734136029358;
// N_GEN 0415 trubka.lst:382 OBJECT 1010000037000256 [PROVED]
static const long long W_0160 = 35734136029358;
// N_GEN 0417 trubka.lst:384 OBJECT 1010000037000256 [PROVED]
static const long long W_0161 = 551676543217;
// N_GEN 0422 trubka.lst:389 OBJECT 0010016237000361 [PROVED]
static const long long W_0162 = 549763940593;
// N_GEN 0424 trubka.lst:391 OBJECT 0010000037000361 [PROVED]
static const long long W_0163 = 123149852737544;
// N_GEN 0433 trubka.lst:400 OBJECT 3400041716400010 [PROVED]
static const long long W_0164 = 578855567601;
// N_GEN 0435 trubka.lst:402 OBJECT 0010330636600361 [TESTED] N2 L:
// +ДИСП70/ВХ1220=003306 +extra 00000
static const long long W_0165 = 2199184474112;
// N_GEN 0437 trubka.lst:404 OBJECT 0040001147000000 [PROVED]
static const long long W_0166 = 123695611813955;
// N_GEN 0448 trubka.lst:417 OBJECT 3410004100120103 [PROVED]
static const long long W_0167 = 35940842078241;
// N_GEN 0450 trubka.lst:419 OBJECT 1013004110000041 [PROVED]
static const long long W_0168 = 550887227425;
// N_GEN 0452 trubka.lst:421 OBJECT 0010010334000041 [PROVED]
static const long long W_0169 = 18143063613426;
// N_GEN 0462 trubka.lst:431 OBJECT 0410010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0170 = 18161578577957;
// N_GEN 0464 trubka.lst:433 OBJECT 0410222234110045 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0171 = 17611815976960;
// N_GEN 0466 trubka.lst:435 OBJECT 0400222202200000 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0172 = 551065225010;
// N_GEN 0472 trubka.lst:442 OBJECT 0010011603003462 [TESTED] N2 R:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0173 = 1857162051750;
// N_GEN 0483 trubka.lst:453 OBJECT 0033014737000246 [PROVED]
static const long long W_0174 = 37658506856316;
// N_GEN 0491 trubka.lst:461 OBJECT 1044001573103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0175 = 11012354605225;
// N_GEN 0493 trubka.lst:463 OBJECT 0240200337000251 [PROVED]
static const long long W_0176 = 551565428991;
// N_GEN 0502 trubka.lst:472 OBJECT 0010015367104377 [TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0177 = 551548651591;
// N_GEN 0504 trubka.lst:476 OBJECT 0010015267104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0178 = 133042615746560;
// N_GEN 0506 trubka.lst:478 OBJECT 3620014566400000 [PROVED]
static const long long W_0179 = 2336680314610;
// N_GEN 0508 trubka.lst:480 OBJECT 0042001500003362 [TESTED] N2 R:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0180 = 133042476449792;
// N_GEN 0510 trubka.lst:482 OBJECT 3620013543100000 [PROVED]
static const long long W_0181 = 551565429003;
// N_GEN 0512 trubka.lst:484 OBJECT 0010015367104413 [TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0182 = 579585740867;
// N_GEN 0514 trubka.lst:486 OBJECT 0010336200110103 [TESTED] N2 L:
// +ДИСП70/РОДОН=003362 +extra 00000
static const long long W_0183 = 135792948740284;
// N_GEN 0516 trubka.lst:488 OBJECT 3670030236200274 [PROVED]
static const long long W_0184 = 239693542981818;
// N_GEN 0518 trubka.lst:490 OBJECT 6640000037000272 [PROVED]
static const long long W_0185 = 133043806928896;
// N_GEN 0525 trubka.lst:497 OBJECT 3620025466400000 [PROVED]
static const long long W_0186 = 231172763877651;
// N_GEN 0528 trubka.lst:500 OBJECT 6444003236200423 [PROVED]
static const long long W_0187 = 257285729026261;
// N_GEN 0530 trubka.lst:502 OBJECT 7240000037000325 [PROVED]
static const long long W_0188 = 35734211825782;
// N_GEN 0539 trubka.lst:511 OBJECT 1010000500110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0189 = 135792473178115;
// N_GEN 0541 trubka.lst:513 OBJECT 3670024610100003 [PROVED]
static const long long W_0190 = 620455047286;
// N_GEN 0543 trubka.lst:515 OBJECT 0011016600130166 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0191 = 35871617224822;
// N_GEN 0545 trubka.lst:517 OBJECT 1012000300110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0192 = 35871617777667;
// N_GEN 0547 trubka.lst:519 OBJECT 1012000302200003 [PROVED]
static const long long W_0193 = 35184380215462;
// N_GEN 0549 trubka.lst:521 OBJECT 1000000037000246 [PROVED]
static const long long W_0194 = 9895619102791;
// N_GEN 0552 trubka.lst:525 OBJECT 0220000067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0195 = 35734127910941;
// N_GEN 0553 trubka.lst:526 OBJECT 1010000000020035 [PROVED]
static const long long W_0196 = 136342227451904;
// N_GEN 0555 trubka.lst:528 OBJECT 3700024602200000 [PROVED]
static const long long W_0197 = 274878510960974;
// N_GEN 0562 trubka.lst:536 OBJECT 7640004400110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0198 = 123837336977622;
// N_GEN 0564 trubka.lst:540 OBJECT 3412044036600326 [PROVED]
static const long long W_0199 = 35734142355876;
// N_GEN 0566 trubka.lst:542 OBJECT 1010000067104644 [TESTED] N2 R:
// +ДИСП70/ИЗ10В8=004644 +extra 00000
static const long long W_0200 = 123145872859212;
// N_GEN 0568 trubka.lst:544 OBJECT 3400004200360114 [PROVED]
static const long long W_0201 = 135792621682593;
// N_GEN 0570 trubka.lst:546 OBJECT 3670025676477641 [PROVED]
static const long long W_0202 = 123695644320242;
// N_GEN 0572 trubka.lst:548 OBJECT 3410004274120762 [TESTED] N2 R:
// +ДИСП70/ТЗНМЛ=000623 +literal 00140 +extra 20000
static const long long W_0203 = 621033488606;
// N_GEN 0574 trubka.lst:550 OBJECT 0011023036600336 [TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0204 = 133044312702976;
// N_GEN 0576 trubka.lst:552 OBJECT 3620031277700000 [PROVED]
static const long long W_0205 = 2336479109142;
// N_GEN 0578 trubka.lst:554 OBJECT 0042000100360026 [PROVED]
static const long long W_0206 = 124318188097812;
// N_GEN 0580 trubka.lst:556 OBJECT 3421042534150424 [PROVED]
static const long long W_0207 = 123149834289152;
// N_GEN 0582 trubka.lst:558 OBJECT 3400041610100000 [PROVED]
static const long long W_0208 = 2062128582929;
// N_GEN 0584 trubka.lst:560 OBJECT 0036004034210421 [PROVED]
static const long long W_0209 = 124043226251535;
// N_GEN 0586 trubka.lst:562 OBJECT 3415042034000417 [PROVED]
static const long long W_0210 = 133044629012480;
// N_GEN 0588 trubka.lst:564 OBJECT 3620033566400000 [PROVED]
static const long long W_0211 = 231172763877645;
// N_GEN 0590 trubka.lst:566 OBJECT 6444003236200415 [PROVED]
static const long long W_0212 = 257285721489408;
// N_GEN 0592 trubka.lst:568 OBJECT 7240000002200000 [PROVED]
static const long long W_0213 = 551300106530;
// N_GEN 0598 trubka.lst:575 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0214 = 35734129575058;
// N_GEN 0606 trubka.lst:583 OBJECT 1010000006302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0215 = 1291879948;
// N_GEN 0608 trubka.lst:585 OBJECT 0000011500103014 [TESTED] N2 L:
// +ДИСП70/ИНФ=000115 +extra 00000
static const long long W_0216 = 9895620151757;
// N_GEN 0610 trubka.lst:588 OBJECT 0220000073104715 [TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0217 = 575593828418;
// N_GEN 0611 trubka.lst:589 OBJECT 0010300404150102 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0218 = 25839042561;
// N_GEN 0613 trubka.lst:591 OBJECT 0000300410100001 [TESTED] N2 L:
// +ДИСП70/Ш1=003004 +extra 00000
static const long long W_0219 = 631578349679;
// N_GEN 0615 trubka.lst:593 OBJECT 0011141500150157 [TESTED] N2 L:
// +ДИСП70/Е48П9=001415 +extra 10000
static const long long W_0220 = 35184396992684;
// N_GEN 0617 trubka.lst:595 OBJECT 1000000137000254 [PROVED]
static const long long W_0221 = 549763940545;
// N_GEN 0620 trubka.lst:598 OBJECT 0010000037000301 [PROVED]
static const long long W_0222 = 123833075630273;
// N_GEN 0623 trubka.lst:601 OBJECT 3412004237000301 [PROVED]
static const long long W_0223 = 567799415009;
// N_GEN 0630 trubka.lst:610 OBJECT 0010206336700341 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0224 = 18143057281252;
// N_GEN 0632 trubka.lst:612 OBJECT 0410010237000344 [PROVED]
static const long long W_0225 = 18211776692453;
// N_GEN 0634 trubka.lst:614 OBJECT 0411010236600345 [PROVED]
static const long long W_0226 = 705244733426;
// N_GEN 0636 trubka.lst:616 OBJECT 0012206367117762 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 20000
static const long long W_0227 = 549756403712;
// N_GEN 0638 trubka.lst:618 OBJECT 0010000002200000 [PROVED]
static const long long W_0228 = 18043633833;
// N_GEN 0639 trubka.lst:620 OBJECT 0000206337000251 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0229 = 567792422978;
// N_GEN 0642 trubka.lst:623 OBJECT 0010206304150102 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0230 = 18036097024;
// N_GEN 0644 trubka.lst:625 OBJECT 0000206302200000 [TESTED] N2 L:
// +ДИСП70/ЗАХВМЛ=002063 +extra 00000
static const long long W_0231 = 554503802998;
// N_GEN 0649 trubka.lst:631 OBJECT 0010043300110166 [TESTED] N2 L:
// +ДИСП70/П2007=000433 +extra 00000
static const long long W_0232 = 36077811269637;
// N_GEN 0651 trubka.lst:633 OBJECT 1015000510000005 [PROVED]
static const long long W_0233 = 239699574792205;
// N_GEN 0653 trubka.lst:635 OBJECT 6640055000420015 [PROVED]
static const long long W_0234 = 35184430547116;
// N_GEN 0655 trubka.lst:637 OBJECT 1000000337000254 [PROVED]
static const long long W_0235 = 123145722397699;
// N_GEN 0662 trubka.lst:644 OBJECT 3400003102402003 [PROVED]
static const long long W_0236 = 35735268806739;
// N_GEN 0664 trubka.lst:646 OBJECT 1010010400150123 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0237 = 35185513152512;
// N_GEN 0666 trubka.lst:648 OBJECT 1000010400640000 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0238 = 11012348608580;
// N_GEN 0668 trubka.lst:650 OBJECT 0240200310100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0239 = 688589373508;
// N_GEN 0670 trubka.lst:652 OBJECT 0012012310000104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0240 = 136342227451904;
// N_GEN 0672 trubka.lst:654 OBJECT 3700024602200000 [PROVED]
static const long long W_0241 = 64871066274126;
// N_GEN 0690 trubka.lst:675 OBJECT 1657777067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0242 = 10995166732344;
// N_GEN 0693 trubka.lst:678 OBJECT 0240000300360070 [PROVED]
static const long long W_0243 = 2199258259518;
// N_GEN 0695 trubka.lst:680 OBJECT 0040001600360076 [PROVED]
static const long long W_0244 = 123145880666361;
// N_GEN 0697 trubka.lst:682 OBJECT 3400004236200371 [PROVED]
static const long long W_0245 = 68719484129547;
// N_GEN 0699 trubka.lst:684 OBJECT 1750000034150413 [PROVED]
static const long long W_0246 = 123145872769413;
// N_GEN 0702 trubka.lst:687 OBJECT 3400004200100605 [TESTED] N2 R:
// +ДИСП70/НОММЛ=000605 +extra 00000
static const long long W_0247 = 123768381952034;
// N_GEN 0704 trubka.lst:689 OBJECT 3411042234150042 [PROVED]
static const long long W_0248 = 248764657568382;
// N_GEN 0706 trubka.lst:691 OBJECT 7044001103005176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0249 = 64871068737550;
// N_GEN 0714 trubka.lst:699 OBJECT 1657777100420016 [PROVED]
static const long long W_0250 = 29112205312;
// N_GEN 0716 trubka.lst:701 OBJECT 0000330716200000 [TESTED] N2 L:
// +ДИСП70/БНСО=003307 +extra 00000
static const long long W_0251 = 123905653080329;
// N_GEN 0718 trubka.lst:703 OBJECT 3413041034000411 [PROVED]
static const long long W_0252 = 123695636480255;
// N_GEN 0720 trubka.lst:705 OBJECT 3410004236200377 [PROVED]
static const long long W_0253 = 68169728315658;
// N_GEN 0722 trubka.lst:707 OBJECT 1740000034150412 [PROVED]
static const long long W_0254 = 899870884088;
// N_GEN 0724 trubka.lst:709 OBJECT 0015060437000370 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0255 = 124043159929078;
// N_GEN 0727 trubka.lst:712 OBJECT 3415041437000366 [PROVED]
static const long long W_0256 = 133595109523456;
// N_GEN 0729 trubka.lst:714 OBJECT 3630041103000000 [PROVED]
static const long long W_0257 = 551682869582;
// N_GEN 0733 trubka.lst:718 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0258 = 2062523957256;
// N_GEN 0735 trubka.lst:720 OBJECT 0036007000400010 [PROVED]
static const long long W_0259 = 2062624543108;
// N_GEN 0737 trubka.lst:722 OBJECT 0036007600150604 [TESTED] N2 R:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0260 = 124043059675150;
// N_GEN 0739 trubka.lst:724 OBJECT 3415040640440016 [PROVED]
static const long long W_0261 = 13239203725312;
// N_GEN 0741 trubka.lst:726 OBJECT 0300517602200000 [TESTED] N2 L:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0262 = 131090;
// N_GEN 0747 trubka.lst:735 OBJECT 0000000000400022 [PROVED]
static const long long W_0263 = 81;
// N_GEN 0748 trubka.lst:736 OBJECT 0000000000000121 [PROVED]
static const long long W_0264 = 273;
// N_GEN 0749 trubka.lst:737 OBJECT 0000000000000421 [PROVED]
static const long long W_0265 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 131126;
// N_GEN 0751 trubka.lst:739 OBJECT 0000000000400066 [PROVED]
static const long long W_0267 = 282444824576;
// N_GEN 0752 trubka.lst:740 OBJECT 0004070301400000 [PROVED]
static const long long W_0268 = 281119424512;
// N_GEN 0754 trubka.lst:742 OBJECT 0004056401400000 [PROVED]
static const long long W_0269 = 5717426835249;
// N_GEN 0762 trubka.lst:750 OBJECT 0123146114407461 [PROVED]
static const long long W_0270 = 52975052336655;
// N_GEN 0763 trubka.lst:751 OBJECT 1402706713227017 [PROVED]
static const long long W_0271 = 0;
// N_GEN trubka.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 36283883716625;
// N_GEN 0765 trubka.lst:753 OBJECT 1020000000000021 [PROVED]
static const long long W_0273 = 64677154560;
// N_GEN 0766 trubka.lst:754 OBJECT 0000741703607400 [PROVED]
static const long long W_0274 = 3848290698112;
// N_GEN 0767 trubka.lst:755 OBJECT 0070000000001600 [PROVED]
static const long long W_0275 = 2345757713169;
// N_GEN 0768 trubka.lst:756 OBJECT 0042105203421421 [PROVED]
static const long long W_0276 = 53013018968064;
// N_GEN 0769 trubka.lst:757 OBJECT 1403341612400000 [PROVED]
static const long long W_0277 = 1799;
// N_GEN 0770 trubka.lst:758 OBJECT 0000000000003407 [PROVED]
static const long long W_0278 = 624062234628;
// N_GEN 0781 trubka.lst:769 OBJECT 0011051500400004 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0279 = 5014677409858;
// N_GEN 0783 trubka.lst:771 OBJECT 0110762204150102 [TESTED] N2 L:
// +МОТТ/ШЗАНЛ7=077622 +extra 00000
static const long long W_0280 = 18280496201902;
// N_GEN 0785 trubka.lst:773 OBJECT 0412010236700256 [PROVED]
static const long long W_0281 = 2336529440822;
// N_GEN 0787 trubka.lst:775 OBJECT 0042000400360066 [PROVED]
static const long long W_0282 = 2199257743376;
// N_GEN 0789 trubka.lst:777 OBJECT 0040001576400020 [PROVED]
static const long long W_0283 = 11012309811240;
// N_GEN 0791 trubka.lst:779 OBJECT 0240200064100050 [PROVED]
static const long long W_0284 = 11012347560002;
// N_GEN 0793 trubka.lst:781 OBJECT 0240200304100102 [PROVED]
static const long long W_0285 = 4464920792979;
// N_GEN 0795 trubka.lst:783 OBJECT 0100762201107623 [TESTED] N2 L:
// +МОТТ/ШЗАНЛ7=077622 +extra 00000
static const long long W_0286 = 71263221714835;
// N_GEN 0797 trubka.lst:785 OBJECT 2015010301007623 [TESTED] N2 R:
// +МОТТ/ШЗАНЛ7=077622 +literal 00001 +extra 00000
static const long long W_0287 = 136342227451904;
// N_GEN 0799 trubka.lst:787 OBJECT 3700024602200000 [PROVED]
static const long long W_0288 = 238;
// N_GEN 0802 trubka.lst:791 OBJECT 0000000000000356 [PROVED]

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
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, ")^")) return 0x93;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Я")) return 0x3e;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⩾^")) return 0xcf;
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
// COMMENT-SOURCE trubka.be:2 МОДУЛЬ ТРУБКА – ОБСЛУЖИВАНИЕ ГРАФОПОСТРОИТЕЛЯ.
// COMMENT-SOURCE trubka.be:3 ОБЕСПЕЧИВАЕТ ПРИЁМ И ВЫДАЧУ ДАННЫХ ДЛЯ
// COMMENT-SOURCE trubka.be:4 ГРАФОПОСТРОИТЕЛЕЙ (БЕНСОН, КАЛКОМП И Т.П.),
// COMMENT-SOURCE trubka.be:5 А ТАКЖЕ ПОДДЕРЖКУ РАБОТЫ ЧЕРЕЗ К-71.
// COMMENT-SOURCE trubka.be:7 адрес загрузки модуля
// COMMENT-SOURCE trubka.be:8 секция констант (пусто)
// COMMENT-SOURCE trubka.be:9 секция данных (пусто)
// COMMENT-SOURCE trubka.be:10 секция команд
// COMMENT-SOURCE trubka.be:12 глоб. переменные конфигурации
// COMMENT-SOURCE trubka.be:13 комплекс К-71 включён
// COMMENT-SOURCE trubka.be:14 графопостроитель CALCOMP выкл.
// COMMENT-SOURCE trubka.be:16 1 = КУС зоны 730 (ГП1/ГП4) вместо 564
// COMMENT-SOURCE trubka.be:17 идентичная эталонному диску 2053
// COMMENT-SOURCE trubka.be:19 рабочий регистр модуля – М7
// COMMENT-SOURCE trubka.be:20 ИПЗ самого модуля ТРУБКА (начальное состояние)
// COMMENT-SOURCE trubka.be:21 0-е слово: СМ (сумматор) = 0
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST trubka.lst:41 N_GEN 0096 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// COMMENT-SOURCE trubka.be:22 1-е слово: РК = 3
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// COMMENT-SOURCE trubka.be:23 2-21 слова: М33,М32,М27,М21,
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST trubka.lst:44 N_GEN 0099 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE trubka.be:24 , М20..М1 (контекст задачи)
// COMMENT-SOURCE trubka.be:25 22-е слово: НЕ ЗАНИМАТЬ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// COMMENT-SOURCE trubka.be:26 23-31 слова: резерв
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST trubka.lst:46 N_GEN 0101 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// COMMENT-SOURCE trubka.be:27 32-е слово: бит 47 (признак)
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: РАБ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST trubka.lst:49 N_GEN 0104 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// COMMENT-SOURCE trubka.be:29 РАБОЧИЕ ЯЧЕЙКИ И КОНСТАНТЫ
// COMMENT-SOURCE trubka.be:30 рабочая ячейка (номер задачи/зоны)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: КУС7Н ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST trubka.lst:50 N_GEN 0105 КОМАНДА 0000000000 000000 КУС7Н
// КОНД В’0’
// COMMENT-SOURCE trubka.be:31 КУС для обмена с ГП
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST trubka.lst:51 N_GEN 0106 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE trubka.be:32 вторая часть КУС7Н
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: РУБИ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST trubka.lst:52 N_GEN 0107 КОМАНДА 7777000037 777777 РУБИ
// КОНД В’-1’М23В’17777’ , МАСКА: ВСЕ БИТЫ, КРОМЕ 23-1
// COMMENT-SOURCE trubka.be:33 кроме 23-1
// PROVENANCE lst-data PROVED  OBJECT 7777000037777777
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST trubka.lst:53 N_GEN 0108 КОМАНДА 0000000000 000000 КОНД
// В’0’
// COMMENT-SOURCE trubka.be:34 резерв
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: СОБР ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST trubka.lst:54 N_GEN 0109 КОМАНДА 0000000000 071717 СОБР
// КОНД В’71717’
// COMMENT-SOURCE trubka.be:35 код-пароль для проверки задачи
// PROVENANCE lst-data PROVED  OBJECT 0000000000071717
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST trubka.lst:58 N_GEN 0113 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST trubka.lst:59 N_GEN 0114 КОМАНДА 07 26 00271 10271 ПО
// ВЫДТТ
// COMMENT-SOURCE trubka.be:36 НИЖЕ – ТОЧКА ВХОДА ПОСЛЕ ЭКСТРАКОДА
// COMMENT-SOURCE trubka.be:37 (ВЫПОЛНЯЕТСЯ ПОСЛЕ ЗАГРУЗКИ МОДУЛЯ)
// COMMENT-SOURCE trubka.be:38 ЗП РАБ НОМ.ЗАДАЧИ
// COMMENT-SOURCE trubka.be:39 то это
// PROVENANCE lst-code PROVED  OBJECT 0012000036600271
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST trubka.lst:60 N_GEN 0115 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST trubka.lst:61 N_GEN 0116 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// COMMENT-SOURCE trubka.be:40 идём к ВЫДТТ
// COMMENT-SOURCE trubka.be:41 иначе выделить 6 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400001
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST trubka.lst:62 N_GEN 0117 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/FROM-LST trubka.lst:63 N_GEN 0118 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:42 М1 := номер задачи (0-63)
// COMMENT-SOURCE trubka.be:43 загрузить адрес ИПЗ задачи (ТУСП)
// PROVENANCE lst-reloc TESTED  OBJECT 0410222200400002
    // TEXT ⏨ 4^ (^ 2 _ 2
    emit_text_word(TEXT_02, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST trubka.lst:64 N_GEN 0119 КОМАНДА 02 010 0004  СЧ    4(М2)
// GENERATED/FROM-LST trubka.lst:65 N_GEN 0120 КОМАНДА 02 000 0003  ЗП    3(М2)
// COMMENT-SOURCE trubka.be:44 М2 := адрес ИПЗ пользователя
// COMMENT-SOURCE trubka.be:45 прочитать 4-е слово ИПЗ (М32)
// PROVENANCE lst-code PROVED  OBJECT 1010000410000003
    // TEXT А 0^ 4 А _ 3
    emit_text_word(TEXT_03, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST trubka.lst:66 N_GEN 0121 КОМАНДА 02 010 0005  СЧ    5(М2)
// GENERATED/FROM-LST trubka.lst:67 N_GEN 0122 КОМАНДА 00 011 0000  И     Е48П16
// GENERATED/N2 R: +ДИСП70/Е48П16=001414 +extra 10000
// COMMENT-SOURCE trubka.be:46 сохранить в 3-е (М33)
// COMMENT-SOURCE trubka.be:47 прочитать 5-е слово ИПЗ (М27)
// PROVENANCE lst-reloc TESTED  OBJECT 1010000500111414
    // TEXT А 0^ 5 _ )^ /
    emit_text_word(TEXT_04, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST trubka.lst:68 N_GEN 0123 КОМАНДА 02 000 0005  ЗП    5(М2)
// GENERATED/FROM-LST trubka.lst:69 N_GEN 0124 КОМАНДА 02 010 0010  СЧ    8(М2)
// COMMENT-SOURCE trubka.be:48 очистить старшие 16 бит
// COMMENT-SOURCE trubka.be:49 обновить М27 (разрешить прерывания)
// PROVENANCE lst-code PROVED  OBJECT 1000000510100010
    // TEXT А _ 5 А 0^ 8
    emit_text_word(TEXT_05, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST trubka.lst:70 N_GEN 0125 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST trubka.lst:71 N_GEN 0126 КОМАНДА 07 22 00256 10256 МОДА
// ЛИСТЧ
// COMMENT-SOURCE trubka.be:50 прочитать 8-е слово ИПЗ (М16)
// COMMENT-SOURCE trubka.be:51 М3 := номер физич. канала/листа
// PROVENANCE lst-code PROVED  OBJECT 0040000336200256
    emit_word(W_0046, f);
    // === SECTION: ВХГП2А ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST trubka.lst:72 N_GEN 0127 КОМАНДА 15 24 00000 ВХГП2А УИА
// (М15)
// GENERATED/FROM-LST trubka.lst:73 N_GEN 0128 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE trubka.be:52 подготовить адрес для возврата
// COMMENT-SOURCE trubka.be:53 М15 := адрес ЛИСТЧ
// PROVENANCE lst-code PROVED  OBJECT 6640000000420015
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST trubka.lst:75 N_GEN 0129 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067115717
    // TEXT 9 _ _ "^ ’^ ⩾^
    emit_text_word(TEXT_06, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST trubka.lst:76 N_GEN 0130 КОМАНДА 03 25 76600 СЛИА
// -’1200’(М3)
// GENERATED/FROM-LST trubka.lst:77 N_GEN 0131 КОМАНДА 07 22 00216 10216 МОДА
// Э5200
// COMMENT-SOURCE trubka.be:54 загрузить адрес
// COMMENT-SOURCE trubka.be:55 запросить доступ к странице
// COMMENT-SOURCE trubka.be:56 вычесть 1200₈ (проверка кода)
// PROVENANCE lst-code PROVED  OBJECT 1657660036200216
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST trubka.lst:78 N_GEN 0132 КОМАНДА 03 35 00000  ПИНО  (М3)
// GENERATED/FROM-LST trubka.lst:80 N_GEN 0134 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE trubka.be:57 то переход к Э5200
// COMMENT-SOURCE trubka.be:58 то к ЛИСТЧ
// COMMENT-SOURCE trubka.be:59 ФОРМИРОВАНИЕ КУС ДЛЯ ГП (ЭК 1200)
// PROVENANCE lst-code PROVED  OBJECT 1750000010100000
    // TEXT Я 0^ _ А 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST trubka.lst:81 N_GEN 0135 КОМАНДА 00 015 0000  ИЛИ   ПРИП+4
// GENERATED/FROM-LST trubka.lst:82 N_GEN 0136 КОМАНДА 00 012 0000  НТЖ   ПРИП+4
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 50000
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +literal 00004 +extra 20000
// COMMENT-SOURCE trubka.be:60 загрузить 0-е слово ИПЗ (СМ)
// COMMENT-SOURCE trubka.be:61 добавить маску приписки
// PROVENANCE lst-reloc TESTED  OBJECT 0015203700122037
    // TEXT _ ÷^ : _ Д^ :
    emit_text_word(TEXT_08, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST trubka.lst:85 N_GEN 0137 КОМАНДА 00 011 0000  И     Е42П1
// GENERATED/FROM-LST trubka.lst:86 N_GEN 0138 КОМАНДА 07 000 0043 10043 ЗП
// КУС7Н
// GENERATED/N2 L: +ДИСП70/Е42П1=003057 +extra 10000
// COMMENT-SOURCE trubka.be:62 сбросить её
// COMMENT-SOURCE trubka.be:63 выделить биты 42-1
// PROVENANCE lst-reloc TESTED  OBJECT 0011305734000043
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST trubka.lst:87 N_GEN 0139 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST trubka.lst:88 N_GEN 0140 КОМАНДА 00 040 0012  УИ    М12
// COMMENT-SOURCE trubka.be:64 сохранить начальный КУС
// COMMENT-SOURCE trubka.be:65 сдвинуть влево на 10
// PROVENANCE lst-code PROVED  OBJECT 0036006600400012
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST trubka.lst:89 N_GEN 0141 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:90 N_GEN 0142 КОМАНДА 00 011 0000  И     П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE trubka.be:66 М12 := номер физ. листа (или М16)
// COMMENT-SOURCE trubka.be:67 снова 0-е слово
// PROVENANCE lst-reloc TESTED  OBJECT 1010000000110515
    // TEXT А 0^ _ _ ↑^ ‾
    emit_text_word(TEXT_09, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST trubka.lst:91 N_GEN 0143 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST trubka.lst:92 N_GEN 0144 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 20000
// COMMENT-SOURCE trubka.be:68 выделить номер матем. листа (5 бит)
// COMMENT-SOURCE trubka.be:69 инвертировать (получить маску)
// PROVENANCE lst-reloc TESTED  OBJECT 0012051500400004
    // TEXT _ Б^ ‾ 2 _ 4
    emit_text_word(TEXT_10, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST trubka.lst:93 N_GEN 0145 КОМАНДА 00 011 0000  И     П30
// GENERATED/FROM-LST trubka.lst:94 N_GEN 0146 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/N2 L: +ДИСП70/П30=000526 +extra 10000
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 20000
// COMMENT-SOURCE trubka.be:70 М4 := номер листа (инвертированный)
// COMMENT-SOURCE trubka.be:71 выделить биты 30-31?
// PROVENANCE lst-reloc TESTED  OBJECT 0011052600120526
    // TEXT _ ↑^ % _ Б^ %
    emit_text_word(TEXT_11, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST trubka.lst:95 N_GEN 0147 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST trubka.lst:96 N_GEN 0148 КОМАНДА 00 036 0103  СДА   64+3
// COMMENT-SOURCE trubka.be:72 сбросить их
// COMMENT-SOURCE trubka.be:73 М6 := сдвиг для приписки
// PROVENANCE lst-code PROVED  OBJECT 0040000600360103
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST trubka.lst:97 N_GEN 0149 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST trubka.lst:98 N_GEN 0150 КОМАНДА 17 24 00020 УИА 16(М17)
// COMMENT-SOURCE trubka.be:74 сдвинуть вправо на 3
// COMMENT-SOURCE trubka.be:75 М3 := номер группы приписки
// PROVENANCE lst-code PROVED  OBJECT 0040000376400020
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST trubka.lst:99 N_GEN 0151 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:100 N_GEN 0152 КОМАНДА 00 011 0136  И     Е21
// COMMENT-SOURCE trubka.be:76 М17 := 16 (для сравнения)
// COMMENT-SOURCE trubka.be:77 проверить бит 21 (признак ГП?)
// PROVENANCE lst-code PROVED  OBJECT 3410004300110136
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST trubka.lst:101 N_GEN 0153 КОМАНДА 07 27 00100 10100 ПЕ
// G10100
// GENERATED/FROM-LST trubka.lst:102 N_GEN 0154 КОМАНДА 00 24 02000 УИА ’2000’
// COMMENT-SOURCE trubka.be:79 если установлен – пропустить
// PROVENANCE lst-code PROVED  OBJECT 3670010002402000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST trubka.lst:103 N_GEN 0155 КОМАНДА 12 010 0050 СЧ 40(М12)
// GENERATED/FROM-LST trubka.lst:104 N_GEN 0156 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE trubka.be:80 запрет прерываний
// COMMENT-SOURCE trubka.be:81 загрузить 40-е слово ИПЗ (УКАЗД)
// PROVENANCE lst-code PROVED  OBJECT 5010005002402003
    // TEXT А^ 0^ И + 4 3
    emit_text_word(TEXT_12, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST trubka.lst:105 N_GEN 0157 КОМАНДА 02 010 0040 СЧ 32(М2)
// GENERATED/FROM-LST trubka.lst:106 N_GEN 0158 КОМАНДА 04 015 0103 ИЛИ Е48(М4)
// COMMENT-SOURCE trubka.be:82 разрешить прерывания
// COMMENT-SOURCE trubka.be:83 загрузить 32-е слово ИПЗ (защита)
// PROVENANCE lst-code PROVED  OBJECT 1010004020150103
    // TEXT А 0^ А F ∨^ J
    emit_text_word(TEXT_13, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST trubka.lst:107 N_GEN 0159 КОМАНДА 02 000 0040 ЗП 32(М2)
// COMMENT-SOURCE trubka.be:84 установить бит защиты листа
// COMMENT-SOURCE trubka.be:85 ЗАКРЫТИЕ ЛИСТА (открытый ранее)
// PROVENANCE lst-code PROVED  OBJECT 1000004002200000
    // TEXT А _ А 9 _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST trubka.lst:110 N_GEN 0161 КОМАНДА 00 010 0000  СЧ    НЗАД
// GENERATED/FROM-LST trubka.lst:111 N_GEN 0162 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// COMMENT-SOURCE trubka.be:87 загрузить номер текущей задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0010222200360026
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST trubka.lst:112 N_GEN 0163 КОМАНДА 07 015 0043 10043 ИЛИ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:113 N_GEN 0164 КОМАНДА 07 000 0043 10043 ЗП
// КУС7Н
// COMMENT-SOURCE trubka.be:88 сдвинуть влево на 42
// COMMENT-SOURCE trubka.be:89 добавить к КУС
// PROVENANCE lst-code PROVED  OBJECT 3415004334000043
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST trubka.lst:114 N_GEN 0165 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST trubka.lst:115 N_GEN 0166 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// COMMENT-SOURCE trubka.be:90 сохранить полный КУС
// COMMENT-SOURCE trubka.be:91 выделить младшие 2 бита (тип)
// PROVENANCE lst-reloc TESTED  OBJECT 0011051300400015
    // TEXT _ ↑^ W 2 _ ,
    emit_text_word(TEXT_15, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST trubka.lst:116 N_GEN 0167 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST trubka.lst:117 N_GEN 0168 КОМАНДА 00 036 0102  СДА   64+2
// COMMENT-SOURCE trubka.be:92 М15 := тип сдвига
// COMMENT-SOURCE trubka.be:93 загрузить номер листа
// PROVENANCE lst-code PROVED  OBJECT 0042000400360102
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST trubka.lst:118 N_GEN 0169 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST trubka.lst:119 N_GEN 0170 КОМАНДА 16 22 00000  МОДА  (М16)
// COMMENT-SOURCE trubka.be:94 сдвинуть вправо на 2
// COMMENT-SOURCE trubka.be:95 М16 := сдвиг для приписки
// PROVENANCE lst-code PROVED  OBJECT 0040001672200000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST trubka.lst:120 N_GEN 0171 КОМАНДА 02 010 0030 СЧ 24(М2)
// GENERATED/FROM-LST trubka.lst:121 N_GEN 0172 КОМАНДА 15 020 0000 СБР
// ПРИП(М15)
// GENERATED/N2 R: +ДИСП70/ПРИП=002033 +extra 00000
// COMMENT-SOURCE trubka.be:96 модификация по М16
// COMMENT-SOURCE trubka.be:97 прочитать 24-е слово ИПЗ (приписка)
// PROVENANCE lst-reloc TESTED  OBJECT 1010003064202033
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST trubka.lst:122 N_GEN 0173 КОМАНДА 00 021 0000 РЗБ ПРИП+4
// GENERATED/FROM-LST trubka.lst:123 N_GEN 0174 КОМАНДА 07 015 0043 10043 ИЛИ
// КУС7Н
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +literal 00004 +extra 10000
// COMMENT-SOURCE trubka.be:98 сбросить биты по маске
// COMMENT-SOURCE trubka.be:99 разобрать по приписке+4
// PROVENANCE lst-reloc TESTED  OBJECT 0021203734150043
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST trubka.lst:124 N_GEN 0175 КОМАНДА 07 000 0043 10043 ЗП
// КУС7Н
// GENERATED/FROM-LST trubka.lst:125 N_GEN 0176 КОМАНДА 00 011 0134  И     Е23
// COMMENT-SOURCE trubka.be:100 добавить КУС
// COMMENT-SOURCE trubka.be:101 ФОРМ.КУС 7Н (готово)
// PROVENANCE lst-code PROVED  OBJECT 3400004300110134
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST trubka.lst:126 N_GEN 0177 КОМАНДА 07 27 00141 10141 ПЕ
// ОБМИНИ
// GENERATED/FROM-LST trubka.lst:127 N_GEN 0178 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// COMMENT-SOURCE trubka.be:102 проверить бит 23 (МЛ?)
// COMMENT-SOURCE trubka.be:103 если установлен – особый обмен
// PROVENANCE lst-code PROVED  OBJECT 3670014134100043
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST trubka.lst:128 N_GEN 0179 КОМАНДА 00 015 0000  ИЛИ   П77
// GENERATED/FROM-LST trubka.lst:129 N_GEN 0180 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 50000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE trubka.be:104 иначе: корректировка
// COMMENT-SOURCE trubka.be:105 установить биты 1-6
// PROVENANCE lst-reloc TESTED  OBJECT 0015017200120172
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST trubka.lst:130 N_GEN 0181 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/FROM-LST trubka.lst:131 N_GEN 0182 КОМАНДА 07 000 0043 10043 ЗП
// КУС7Н
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 50000
// COMMENT-SOURCE trubka.be:106 сбросить их
// COMMENT-SOURCE trubka.be:107 E2-БЛСЛСЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0015051334000043
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST trubka.lst:132 N_GEN 0183 КОМАНДА 00 033 4023 УВВ ’4023’
// GENERATED/FROM-LST trubka.lst:133 N_GEN 0184 КОМАНДА 02 000 0000  ЗП    (М2)
// COMMENT-SOURCE trubka.be:108 обновить КУС
// COMMENT-SOURCE trubka.be:109 опрос регистра состояния ГП
// PROVENANCE lst-code PROVED  OBJECT 0033402310000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST trubka.lst:134 N_GEN 0185 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST trubka.lst:135 N_GEN 0186 КОМАНДА 00 012 0000  НТЖ   П5
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 20000
// COMMENT-SOURCE trubka.be:110 сохранить в 0-е слово ИПЗ (СМ)
// COMMENT-SOURCE trubka.be:111 выделить младшие 3 бита
// PROVENANCE lst-reloc TESTED  OBJECT 0011116300120375
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST trubka.lst:136 N_GEN 0187 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST trubka.lst:137 N_GEN 0188 КОМАНДА 07 26 00156 10156 ПО
// ВЫХОД
// COMMENT-SOURCE trubka.be:112 сравнить с 5
// COMMENT-SOURCE trubka.be:113 М5 := результат
// PROVENANCE lst-code PROVED  OBJECT 0040000536600156
    emit_word(W_0077, f);
    // === SECTION: G10116 ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST trubka.lst:138 N_GEN 0189 КОМАНДА 07 010 0043 10043 G10116
// СЧ КУС7Н
// GENERATED/FROM-LST trubka.lst:139 N_GEN 0190 КОМАНДА 00 011 0141  И     Е18
// COMMENT-SOURCE trubka.be:114 если 0 – устройство в автономе
// COMMENT-SOURCE trubka.be:115 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004300110141
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST trubka.lst:140 N_GEN 0191 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST trubka.lst:141 N_GEN 0192 КОМАНДА 00 040 0005  УИ    М5
// COMMENT-SOURCE trubka.be:116 проверить бит 18 (чтение)
// COMMENT-SOURCE trubka.be:117 сдвинуть
// PROVENANCE lst-code PROVED  OBJECT 0036010300400005
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST trubka.lst:142 N_GEN 0193 КОМАНДА 07 27 00131 10131 ПЕ
// ОБМЕН
// GENERATED/FROM-LST trubka.lst:143 N_GEN 0194 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// COMMENT-SOURCE trubka.be:118 М5 := код операции (0/1)
// COMMENT-SOURCE trubka.be:119 если чтение – к обмену
// PROVENANCE lst-code PROVED  OBJECT 3670013134100043
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST trubka.lst:144 N_GEN 0195 КОМАНДА 07 011 0144 10144 И
// Е42Е21
// GENERATED/FROM-LST trubka.lst:145 N_GEN 0196 КОМАНДА 07 26 00131 10131 ПО
// ОБМЕН
// COMMENT-SOURCE trubka.be:120 иначе проверить биты 42 и 21
// COMMENT-SOURCE trubka.be:121 маска для проверки
// PROVENANCE lst-code PROVED  OBJECT 3411014436600131
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST trubka.lst:146 N_GEN 0197 КОМАНДА 15 24 77771 УИА -7(М15)
// COMMENT-SOURCE trubka.be:122 если пусто – к обмену
// COMMENT-SOURCE trubka.be:123 иначе: цикл очистки БРЗ
// PROVENANCE lst-code PROVED  OBJECT 6647777102200000
    emit_word(W_0082, f);
    // === SECTION: G10123 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST trubka.lst:150 N_GEN 0198 КОМАНДА 00 24 02000 G10123 УИА
// ’2000’
// GENERATED/FROM-LST trubka.lst:151 N_GEN 0199 КОМАНДА 12 22 00000 МОДА 0(М12)
// COMMENT-SOURCE trubka.be:124 запрет прерываний
// PROVENANCE lst-code PROVED  OBJECT 0240200052200000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST trubka.lst:152 N_GEN 0200 КОМАНДА 15 110 7777 СЧ -1(М15)
// GENERATED/FROM-LST trubka.lst:153 N_GEN 0201 КОМАНДА 00 24 02003 УИА ’2003’
// COMMENT-SOURCE trubka.be:125 модификация по М12
// COMMENT-SOURCE trubka.be:126 прочитать служебное слово
// PROVENANCE lst-code PROVED  OBJECT 6510777702402003
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST trubka.lst:154 N_GEN 0202 КОМАНДА 15 000 0077 ЗП ’77’(М15)
// GENERATED/FROM-LST trubka.lst:155 N_GEN 0203 КОМАНДА 07 22 00123 10123 МОДА
// G10123
// COMMENT-SOURCE trubka.be:127 разрешить прерывания
// COMMENT-SOURCE trubka.be:128 записать в область вывода
// PROVENANCE lst-code PROVED  OBJECT 6400007736200123
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST trubka.lst:156 N_GEN 0204 КОМАНДА 15 37 00000 ЦИКЛ 0(М15)
// GENERATED/FROM-LST trubka.lst:157 N_GEN 0205 КОМАНДА 15 24 77771 УИА -7(М15)
// COMMENT-SOURCE trubka.be:129 цикл
// COMMENT-SOURCE trubka.be:130 повторить 8 раз
// PROVENANCE lst-code PROVED  OBJECT 6770000066477771
    emit_word(W_0086, f);
    // === SECTION: G10127 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST trubka.lst:158 N_GEN 0206 КОМАНДА 00 000 0001 G10127 ЗП 1
// GENERATED/FROM-LST trubka.lst:159 N_GEN 0207 КОМАНДА 07 22 00127 10127 МОДА
// G10127
// COMMENT-SOURCE trubka.be:131 снова счётчик
// COMMENT-SOURCE trubka.be:132 очистка БРЗ
// PROVENANCE lst-code PROVED  OBJECT 0000000136200127
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST trubka.lst:160 N_GEN 0208 КОМАНДА 15 37 00000 ЦИКЛ 0(М15)
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000002200000
    emit_word(W_0088, f);
    // === SECTION: ОБМЕН ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST trubka.lst:162 N_GEN 0209 КОМАНДА 00 010 0132 ОБМЕН СЧ Е25
// GENERATED/FROM-LST trubka.lst:163 N_GEN 0210 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// COMMENT-SOURCE trubka.be:135 загрузить бит 25
// PROVENANCE lst-reloc TESTED  OBJECT 0010013267104405
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST trubka.lst:164 N_GEN 0211 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:165 N_GEN 0212 КОМАНДА 00 033 0007  УВВ   7
// COMMENT-SOURCE trubka.be:136 установить маску ГРП (разрешить)
// COMMENT-SOURCE trubka.be:137 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004300330007
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST trubka.lst:166 N_GEN 0213 КОМАНДА 07 22 00147 10147 МОДА
// ВЫХОД1
// GENERATED/FROM-LST trubka.lst:167 N_GEN 0214 КОМАНДА 10 24 00000  УИА   (М10)
// COMMENT-SOURCE trubka.be:138 выдать команду обмена с ГП
// COMMENT-SOURCE trubka.be:139 адрес возврата после прерывания
// PROVENANCE lst-code PROVED  OBJECT 3620014742400000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST trubka.lst:168 N_GEN 0215 КОМАНДА 00 010 0000  СЧ    П3777
// GENERATED/FROM-LST trubka.lst:169 N_GEN 0216 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 L: +ДИСП70/П3777=000164 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// COMMENT-SOURCE trubka.be:140 М10 := адрес ВЫХОД1
// COMMENT-SOURCE trubka.be:141 загрузить время ожидания (3777)
// PROVENANCE lst-reloc TESTED  OBJECT 0010016467104107
    emit_word(W_0092, f);
    // === SECTION: ИДК ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST trubka.lst:170 N_GEN 0217 КОМАНДА 00 24 02003 ИДК УИА
// ’2003’
// GENERATED/FROM-LST trubka.lst:171 N_GEN 0218 КОМАНДА 10 044 0033 УИИ
// ’33’(М10)
// COMMENT-SOURCE trubka.be:142 установить будильник
// COMMENT-SOURCE trubka.be:143 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240200340440033
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST trubka.lst:172 N_GEN 0219 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/FROM-LST trubka.lst:173 N_GEN 0220 КОМАНДА 00 040 0027  УИ    ’27’
// GENERATED/N2 L: +ДИСП70/ИВ25=003267 +extra 00000
// COMMENT-SOURCE trubka.be:144 сохранить адрес возврата в М33
// COMMENT-SOURCE trubka.be:145 загрузить конфигурацию прерывания
// PROVENANCE lst-reloc TESTED  OBJECT 0010326700400027
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST trubka.lst:174 N_GEN 0221 КОМАНДА 00 010 0116  СЧ    Е37
// GENERATED/FROM-LST trubka.lst:175 N_GEN 0222 КОМАНДА 15 24 0000 УИА ТВ18(М15)
// GENERATED/N2 R: +ДИСП70/ТВ18=004201 +extra 00000
// COMMENT-SOURCE trubka.be:146 установить М27 (ССП)
// COMMENT-SOURCE trubka.be:147 загрузить бит 37 (признак ГП)
// PROVENANCE lst-reloc TESTED  OBJECT 0010011666404201
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST trubka.lst:176 N_GEN 0223 КОМАНДА 00 30  0000  ПБ    ИЗШГ
// GENERATED/N2 L: +ВИСП/ИЗШГ=017771 +extra 00000
// COMMENT-SOURCE trubka.be:148 адрес перехода после обмена
// COMMENT-SOURCE trubka.be:149 удалить задачу из шкалы готовности
// COMMENT-SOURCE trubka.be:151 ОБМИНИ – ОСОБЫЙ РЕЖИМ ОБМЕНА (БИТ 23 В КУС).
// COMMENT-SOURCE trubka.be:152 КОРРЕКТИРУЕТ КУС7Н И ПЕРЕХОДИТ К G10116.
// COMMENT-SOURCE trubka.be:153 ВХОД: КУС7Н – СФОРМИРОВАННЫЙ КУС,
// COMMENT-SOURCE trubka.be:154 М5 – ПРИЗНАК (УСТАНОВЛЕН РАНЕЕ В G10116).
// PROVENANCE lst-reloc TESTED  OBJECT 0301777102200000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST trubka.lst:185 N_GEN 0231 КОМАНДА 07 012 0043 10043 НТЖ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:186 N_GEN 0232 КОМАНДА 00 015 0000  ИЛИ   П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 50000
// COMMENT-SOURCE trubka.be:156 выравнивание
// COMMENT-SOURCE trubka.be:157 инвертировать биты КУС
// PROVENANCE lst-reloc TESTED  OBJECT 3412004300150172
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST trubka.lst:187 N_GEN 0233 КОМАНДА 00 012 0000  НТЖ   П77
// GENERATED/FROM-LST trubka.lst:188 N_GEN 0234 КОМАНДА 07 000 0043 10043 ЗП
// КУС7Н
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 20000
// COMMENT-SOURCE trubka.be:158 установить биты 1-6
// COMMENT-SOURCE trubka.be:159 сбросить их
// PROVENANCE lst-reloc TESTED  OBJECT 0012017234000043
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST trubka.lst:189 N_GEN 0235 КОМАНДА 07 30 00116 10116 ПБ
// G10116
// COMMENT-SOURCE trubka.be:160 обновить КУС
// COMMENT-SOURCE trubka.be:161 перейти к проверке типа обмена
// COMMENT-SOURCE trubka.be:164 Е42Е21 – МАСКА БИТОВ 42 И 21 (ПРИЗНАКИ ГП).
// PROVENANCE lst-code PROVED  OBJECT 3700011602200000
    emit_word(W_0099, f);
    // === SECTION: Е42Е21 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST trubka.lst:195 N_GEN 0240 КОМАНДА 0040000004 000000 Е42Е21
// КОНД М41В’1’М20В’1’
// COMMENT-SOURCE trubka.be:166 маска: 41-й и 20-й разряды? (по
// PROVENANCE lst-data PROVED  OBJECT 0040000004000000
    emit_word(W_0100, f);
    // === SECTION: АВХОД ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST trubka.lst:203 N_GEN 0248 КОМАНДА 00 010 0000 АВХОД СЧ
// РОДОН
// GENERATED/FROM-LST trubka.lst:204 N_GEN 0249 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/РОДОН=003362 +extra 00000
// COMMENT-SOURCE trubka.be:167 , факту: биты 42 и 21, т.к. м41в'1'
// COMMENT-SOURCE trubka.be:168 , даёт 42-й разряд)
// COMMENT-SOURCE trubka.be:171 АВХОД – ВХОД ПО ПРЕРЫВАНИЮ ОТ ГРАФОПОСТРОИТЕЛЯ.
// COMMENT-SOURCE trubka.be:172 УСТАНАВЛИВАЕТ БИТ 48 В РОДОН И ПЕРЕХОДИТ К
// ВТРУБУ.
// COMMENT-SOURCE trubka.be:174 загрузить адрес обработчика ГП
// PROVENANCE lst-reloc TESTED  OBJECT 0010336200150103
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST trubka.lst:205 N_GEN 0250 КОМАНДА 00 000 0000  ЗП    РОДОН
// GENERATED/FROM-LST trubka.lst:206 N_GEN 0251 КОМАНДА 00 30 0000 ПБ ВТРУБУ
// GENERATED/N2 L: +ДИСП70/РОДОН=003362 +extra 00000
// GENERATED/N2 R: NO ADDRESS for МОТТ/ВТРУБУ
// COMMENT-SOURCE trubka.be:175 установить бит 48 (признак аварии)
// COMMENT-SOURCE trubka.be:176 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0000336203007007
    emit_word(W_0102, f);
    // === SECTION: ВЫХОД1 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST trubka.lst:217 N_GEN 0260 КОМАНДА 00 010 0000 ВЫХОД1 СЧ
// П17
// GENERATED/FROM-LST trubka.lst:218 N_GEN 0261 КОМАНДА 02 013 0000 СЛЦ ЖДЕТ(М2)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЖДЕТ=000107 +extra 30000
// COMMENT-SOURCE trubka.be:177 перейти к втрубу (в ВЗУ или МОТТ)
// COMMENT-SOURCE trubka.be:180 ВЫХОД1 – ОБРАБОТКА ЗАВЕРШЕНИЯ ОБМЕНА С ГП
// COMMENT-SOURCE trubka.be:181 (ПОСЛЕ ПРЕРЫВАНИЯ ИЛИ ПО БУДИЛЬНИКУ).
// COMMENT-SOURCE trubka.be:182 ФИКСИРУЕТ ПРОСТОЙ, СНИМАЕТ БУДИЛЬНИК, ОТКРЫВАЕТ
// ЛИСТ.
// COMMENT-SOURCE trubka.be:183 ВХОД: М2 – АДРЕС ИПЗ ЗАДАЧИ, М4 – НОМЕР ЛИСТА,
// COMMENT-SOURCE trubka.be:184 М5 – КОД ОПЕРАЦИИ (ИЗ G10116), М10 – АДРЕС
// ВОЗВРАТА.
// COMMENT-SOURCE trubka.be:186 загрузить константу 17₈
// PROVENANCE lst-reloc TESTED  OBJECT 0010043610130107
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST trubka.lst:219 N_GEN 0262 КОМАНДА 02 000 0000 ЗП ЖДЕТ(М2)
// GENERATED/FROM-LST trubka.lst:220 N_GEN 0263 КОМАНДА 00 010 0000 СЧ ШЗБУДС
// GENERATED/N2 L: +ДИСП70/ЖДЕТ=000107 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШЗБУДС=003325 +extra 00000
// COMMENT-SOURCE trubka.be:187 добавить к простою задачи
// COMMENT-SOURCE trubka.be:188 обновить счётчик простоев
// PROVENANCE lst-reloc TESTED  OBJECT 1000010700103325
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST trubka.lst:221 N_GEN 0264 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST trubka.lst:222 N_GEN 0265 КОМАНДА 07 27 00155 10155 ПЕ
// ВЫХОД2
// COMMENT-SOURCE trubka.be:189 загрузить шкалу заказов будильников
// COMMENT-SOURCE trubka.be:190 проверить бит 37 (был ли будильник)
// PROVENANCE lst-code PROVED  OBJECT 0011011636700155
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST trubka.lst:223 N_GEN 0266 КОМАНДА 00 010 0000 СЧ П77777
// GENERATED/FROM-LST trubka.lst:224 N_GEN 0267 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 00000
// COMMENT-SOURCE trubka.be:191 если был – к ВЫХОД2 (по прерыванию)
// COMMENT-SOURCE trubka.be:192 иначе: загрузить маску (все 15 бит)
// PROVENANCE lst-reloc TESTED  OBJECT 0010016610000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST trubka.lst:226 N_GEN 0269 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST trubka.lst:227 N_GEN 0270 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// COMMENT-SOURCE trubka.be:193 сохранить в 0-е слово ИПЗ (СМ) –
// COMMENT-SOURCE trubka.be:194 , ВОШЛИ ПО БУДИЛЬНИКУ (код ошибки)
// COMMENT-SOURCE trubka.be:195 загрузить бит 25 (маска ГП)
// PROVENANCE lst-reloc TESTED  OBJECT 0010013267104417
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST trubka.lst:228 N_GEN 0271 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST trubka.lst:229 N_GEN 0272 КОМАНДА 00 033 0031  УВВ   ’31’
// COMMENT-SOURCE trubka.be:196 гашение маски ГРП (снять прерывание)
// COMMENT-SOURCE trubka.be:197 загрузить бит 1
// PROVENANCE lst-code PROVED  OBJECT 0010016200330031
    emit_word(W_0108, f);
    // === SECTION: ВЫХОД2 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST trubka.lst:231 N_GEN 0274 КОМАНДА 00 010 0000 ВЫХОД2 СЧ 0
// GENERATED/FROM-LST trubka.lst:232 N_GEN 0275 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// COMMENT-SOURCE trubka.be:198 имитация прерывания (УСТ.РБУС7)
// COMMENT-SOURCE trubka.be:200 очистить СМ
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104107
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST trubka.lst:240 N_GEN 0283 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:241 N_GEN 0284 КОМАНДА 00 011 0136  И     Е21
// COMMENT-SOURCE trubka.be:201 СНЯТЬ БУДИЛЬНИК (отменить таймер)
// COMMENT-SOURCE trubka.be:204 ВЫХОД – ОБЩИЙ ВЫХОД ИЗ ОБРАБОТКИ ОБМЕНА С ГП.
// COMMENT-SOURCE trubka.be:205 СНИМАЕТ ЗАЩИТУ С ЛИСТА, ФОРМИРУЕТ ПРИПИСКУ,
// COMMENT-SOURCE trubka.be:206 ПЕРЕХОДИТ К ПОТОР (ЗАВЕРШЕНИЕ ДЛЯ ЗАДАЧИ).
// COMMENT-SOURCE trubka.be:208 точка выхода
// COMMENT-SOURCE trubka.be:209 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004300110136
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST trubka.lst:242 N_GEN 0285 КОМАНДА 07 27 00162 10162 ПЕ
// G10162
// GENERATED/FROM-LST trubka.lst:243 N_GEN 0286 КОМАНДА 02 010 0040 СЧ 32(М2)
// COMMENT-SOURCE trubka.be:210 проверить бит 21 (признак ГП)
// COMMENT-SOURCE trubka.be:211 если установлен – пропустить
// PROVENANCE lst-code PROVED  OBJECT 3670016210100040
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST trubka.lst:244 N_GEN 0287 КОМАНДА 04 012 0103 НТЖ Е48(М4)
// GENERATED/FROM-LST trubka.lst:245 N_GEN 0288 КОМАНДА 02 000 0040 ЗП 32(М2)
// COMMENT-SOURCE trubka.be:212 иначе: загрузить защиту листа
// COMMENT-SOURCE trubka.be:213 сбросить бит защиты (открыть лист)
// PROVENANCE lst-code PROVED  OBJECT 2012010310000040
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST trubka.lst:246 N_GEN 0289 КОМАНДА 06 036 0074 СДА 64-4(М6)
// GENERATED/FROM-LST trubka.lst:247 N_GEN 0290 КОМАНДА 03 002 0030 РЕГ ’30’(М3)
// COMMENT-SOURCE trubka.be:214 обновить
// COMMENT-SOURCE trubka.be:215 сдвинуть для приписки
// PROVENANCE lst-code PROVED  OBJECT 3036007414020030
    emit_word(W_0113, f);
    // === SECTION: G10162 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST trubka.lst:248 N_GEN 0291 КОМАНДА 07 22 00246 10246 G10162
// МОДА ПОТОР
// GENERATED/FROM-LST trubka.lst:249 N_GEN 0292 КОМАНДА 05 34 00000  ПИО   0(М5)
// COMMENT-SOURCE trubka.be:216 записать в регистр приписки 0
// COMMENT-SOURCE trubka.be:217 адрес возврата ПОТОР
// PROVENANCE lst-code PROVED  OBJECT 3620024627400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST trubka.lst:250 N_GEN 0293 КОМАНДА 06 24 02000 УИА 1024(М6)
// GENERATED/FROM-LST trubka.lst:251 N_GEN 0294 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// COMMENT-SOURCE trubka.be:218 если М5=0 – к ПОТОР (обычный выход)
// COMMENT-SOURCE trubka.be:219 иначе: М6 := 1024 (размер буфера)
// PROVENANCE lst-code PROVED  OBJECT 3240200034100043
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST trubka.lst:252 N_GEN 0295 КОМАНДА 07 011 0144 10144 И
// Е42Е21
// GENERATED/FROM-LST trubka.lst:253 N_GEN 0296 КОМАНДА 07 26 00173 10173 ПО
// G10173
// COMMENT-SOURCE trubka.be:220 загрузить КУС
// COMMENT-SOURCE trubka.be:221 проверить биты 42 и 21
// PROVENANCE lst-code PROVED  OBJECT 3411014436600173
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST trubka.lst:254 N_GEN 0297 КОМАНДА 04 24 0000 УИА ИПЗМЛ(М4)
// GENERATED/FROM-LST trubka.lst:255 N_GEN 0298 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/N2 L: +ДИСП70/ИПЗМЛ=002003 +extra 00000
// COMMENT-SOURCE trubka.be:222 если пусто – к G10173
// COMMENT-SOURCE trubka.be:223 М4 := адрес ИПЗ МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 2240200350440015
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST trubka.lst:256 N_GEN 0299 КОМАНДА 15 25 77700 СЛИА
// -64(М15)
// GENERATED/FROM-LST trubka.lst:257 N_GEN 0300 КОМАНДА 14 24 77771 УИА -7(М14)
// COMMENT-SOURCE trubka.be:224 М15 := номер физ. листа (М12)
// COMMENT-SOURCE trubka.be:225 скорректировать
// PROVENANCE lst-code PROVED  OBJECT 6657770062477771
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST trubka.lst:258 N_GEN 0301 КОМАНДА 10 24 76071 УИА
// ’76071’(М10)
// GENERATED/FROM-LST trubka.lst:259 N_GEN 0302 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE trubka.be:226 М14 := -7 (счётчик)
// COMMENT-SOURCE trubka.be:227 М10 := адрес буфера вывода
// PROVENANCE lst-code PROVED  OBJECT 4247607156400000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST trubka.lst:260 N_GEN 0303 КОМАНДА 07 22 00202 10202 МОДА
// G10202
// GENERATED/FROM-LST trubka.lst:261 N_GEN 0304 КОМАНДА 05 31 00000  ПВ    0(М5)
// COMMENT-SOURCE trubka.be:228 М13 := 0
// COMMENT-SOURCE trubka.be:229 вызов G10202 для копирования
// PROVENANCE lst-code PROVED  OBJECT 3620020227100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST trubka.lst:262 N_GEN 0305 КОМАНДА 07 010 0043 10043 СЧ
// КУС7Н
// GENERATED/FROM-LST trubka.lst:263 N_GEN 0306 КОМАНДА 00 011 0136  И     Е21
// COMMENT-SOURCE trubka.be:230 (через М5)
// COMMENT-SOURCE trubka.be:231 снова проверить бит 21
// PROVENANCE lst-code PROVED  OBJECT 3410004300110136
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST trubka.lst:264 N_GEN 0307 КОМАНДА 07 27 00200 10200 ПЕ
// G10200
// COMMENT-SOURCE trubka.be:233 если установлен – к G10200
// PROVENANCE lst-code PROVED  OBJECT 3670020002200000
    emit_word(W_0122, f);
    // === SECTION: G10173 ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST trubka.lst:266 N_GEN 0308 КОМАНДА 07 010 0043 10043 G10173
// СЧ КУС7Н
// GENERATED/FROM-LST trubka.lst:267 N_GEN 0309 КОМАНДА 00 011 0112  И     Е41
// COMMENT-SOURCE trubka.be:234 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004300110112
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST trubka.lst:268 N_GEN 0310 КОМАНДА 07 26 00200 10200 ПО
// G10200
// GENERATED/FROM-LST trubka.lst:269 N_GEN 0311 КОМАНДА 04 24 02000 УИА 1024(М4)
// COMMENT-SOURCE trubka.be:235 проверить бит 41 (признак большой ГП?)
// COMMENT-SOURCE trubka.be:236 если 0 – к G10200
// PROVENANCE lst-code PROVED  OBJECT 3660020022402000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST trubka.lst:270 N_GEN 0312 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST trubka.lst:271 N_GEN 0313 КОМАНДА 14 24 76001 УИА
// -1023(М14)
// COMMENT-SOURCE trubka.be:237 М4 := 1024
// COMMENT-SOURCE trubka.be:238 М15 := номер физ. листа
// PROVENANCE lst-code PROVED  OBJECT 5044001562476001
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST trubka.lst:272 N_GEN 0314 КОМАНДА 14 044 0010 УИИ М10(М14)
// GENERATED/FROM-LST trubka.lst:273 N_GEN 0315 КОМАНДА 12 044 0013 УИИ М13(М12)
// COMMENT-SOURCE trubka.be:239 М14 := -1023
// COMMENT-SOURCE trubka.be:240 М10 := -1023
// PROVENANCE lst-code PROVED  OBJECT 6044001050440013
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST trubka.lst:274 N_GEN 0316 КОМАНДА 07 22 00202 10202 МОДА
// G10202
// GENERATED/FROM-LST trubka.lst:275 N_GEN 0317 КОМАНДА 05 31 00000  ПВ    0(М5)
// COMMENT-SOURCE trubka.be:241 М13 := номер физ. листа
// COMMENT-SOURCE trubka.be:242 вызов G10202
// PROVENANCE lst-code PROVED  OBJECT 3620020227100000
    emit_word(W_0127, f);
    // === SECTION: G10200 ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST trubka.lst:277 N_GEN 0319 КОМАНДА 00 010 0000 G10200 СЧ
// К2013
// GENERATED/FROM-LST trubka.lst:280 N_GEN 0320 КОМАНДА 00 040 0021  УИ    М21
// GENERATED/N2 L: +ДИСП70/К2013=000437 +extra 00000
// COMMENT-SOURCE trubka.be:245 загрузить код 2013₈ (режим)
// PROVENANCE lst-reloc TESTED  OBJECT 0010043700400021
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST trubka.lst:281 N_GEN 0321 КОМАНДА 07 30 00246 10246 ПБ
// ПОТОР
// COMMENT-SOURCE trubka.be:246 записать в М21 (ССП)
// COMMENT-SOURCE trubka.be:247 перейти к завершению
// COMMENT-SOURCE trubka.be:250 G10202 – КОПИРОВАНИЕ ДАННЫХ МЕЖДУ ОБЛАСТЯМИ
// COMMENT-SOURCE trubka.be:251 ПАМЯТИ С УЧЁТОМ ПРИПИСКИ. ИСПОЛЬЗУЕТСЯ ДЛЯ
// COMMENT-SOURCE trubka.be:252 ПЕРЕНАПРАВЛЕНИЯ ВЫВОДА ГП.
// COMMENT-SOURCE trubka.be:253 ВХОД: М10 – АДРЕС ПРИЁМНИКА, М13 – АДРЕС
// ИСТОЧНИКА,
// COMMENT-SOURCE trubka.be:254 М14 – СЧЁТЧИК, М4 – ДЛИНА, М5 – АДРЕС ВОЗВРАТА.
// PROVENANCE lst-code PROVED  OBJECT 3700024602200000
    emit_word(W_0129, f);
    // === SECTION: G10202 ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST trubka.lst:291 N_GEN 0330 КОМАНДА 07 22 00211 G10202 МОДА
// ССЫЛКА-ТРУБКА(М7) , ВЫЧИСЛИТЬ АДРЕС ССЫЛКИ
// GENERATED/FROM-LST trubka.lst:292 N_GEN 0331 КОМАНДА 03 24 00000  УИА   (М3)
// COMMENT-SOURCE trubka.be:256 вычислить адрес ссылки
// PROVENANCE lst-code PROVED  OBJECT 3620021116400000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST trubka.lst:293 N_GEN 0332 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST trubka.lst:294 N_GEN 0333 КОМАНДА 00 036 0050  СДА   64-24
// COMMENT-SOURCE trubka.be:257 М3 := адрес ссылки
// COMMENT-SOURCE trubka.be:258 загрузить его
// PROVENANCE lst-code PROVED  OBJECT 0042000300360050
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST trubka.lst:295 N_GEN 0334 КОМАНДА 07 000 0004 10004 ЗП
// ТРУБКА+4
// COMMENT-SOURCE trubka.be:259 сдвинуть влево на 24
// COMMENT-SOURCE trubka.be:260 сохранить в 4-е слово ИПЗ модуля
// PROVENANCE lst-code PROVED  OBJECT 3400000402200000
    emit_word(W_0132, f);
    // === SECTION: G10205 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST trubka.lst:297 N_GEN 0335 КОМАНДА 00 042 0004 G10205 СЧИ
// М4
// GENERATED/FROM-LST trubka.lst:298 N_GEN 0336 КОМАНДА 00 040 0021  УИ    М21
// COMMENT-SOURCE trubka.be:261 загрузить длину
// PROVENANCE lst-code PROVED  OBJECT 0042000400400021
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST trubka.lst:299 N_GEN 0337 КОМАНДА 13 22 00000 МОДА 0(М13)
// GENERATED/FROM-LST trubka.lst:300 N_GEN 0338 КОМАНДА 10 010 1777 СЧ
// ’1777’(М10)
// COMMENT-SOURCE trubka.be:262 установить М21 (режим приписки)
// COMMENT-SOURCE trubka.be:263 модификация по источнику
// PROVENANCE lst-code PROVED  OBJECT 5620000040101777
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST trubka.lst:301 N_GEN 0339 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST trubka.lst:302 N_GEN 0340 КОМАНДА 07 22 00213 10213 МОДА
// G10213
// COMMENT-SOURCE trubka.be:264 прочитать слово из приёмника
// COMMENT-SOURCE trubka.be:265 сброс индекса
// PROVENANCE lst-code PROVED  OBJECT 0040000036200213
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST trubka.lst:303 N_GEN 0341 КОМАНДА 13 35 00000 ПИНО 0(М13)
// COMMENT-SOURCE trubka.be:266 адрес возврата G10213
// COMMENT-SOURCE trubka.be:267 если источник не нулевой – к G10213
// PROVENANCE lst-code PROVED  OBJECT 5750000002200000
    emit_word(W_0136, f);
    // === SECTION: ССЫЛКА ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST trubka.lst:306 N_GEN 0343 КОМАНДА 06 044 0021 УИИ М21(М6)
// GENERATED/FROM-LST trubka.lst:307 N_GEN 0344 КОМАНДА 15 22 00000 МОДА 0(М15)
// COMMENT-SOURCE trubka.be:268 ячейка-ссылка (адрес перехода)
// COMMENT-SOURCE trubka.be:269 восстановить М21
// PROVENANCE lst-code PROVED  OBJECT 3044002166200000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST trubka.lst:308 N_GEN 0345 КОМАНДА 10 000 1777 ЗП
// ’1777’(М10)
// COMMENT-SOURCE trubka.be:270 записать в источник
// COMMENT-SOURCE trubka.be:271 скопировать слово
// PROVENANCE lst-code PROVED  OBJECT 4000177702200000
    emit_word(W_0138, f);
    // === SECTION: G10213 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST trubka.lst:310 N_GEN 0346 КОМАНДА 00 24 00003 G10213 УИА
// ’3’
// GENERATED/FROM-LST trubka.lst:311 N_GEN 0347 КОМАНДА 10 25 00001 СЛИА 1(М10)
// COMMENT-SOURCE trubka.be:272 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000342500001
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST trubka.lst:312 N_GEN 0348 КОМАНДА 07 22 00205 10205 МОДА
// G10205
// GENERATED/FROM-LST trubka.lst:313 N_GEN 0349 КОМАНДА 14 37 00000 ЦИКЛ 0(М14)
// COMMENT-SOURCE trubka.be:273 увеличить адрес приёмника
// COMMENT-SOURCE trubka.be:274 цикл
// PROVENANCE lst-code PROVED  OBJECT 3620020563700000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST trubka.lst:314 N_GEN 0350 КОМАНДА 05 30 00000  ПБ    0(М5)
// COMMENT-SOURCE trubka.be:275 повторить М14 раз
// COMMENT-SOURCE trubka.be:276 возврат
// COMMENT-SOURCE trubka.be:278 Э5200 – ДИСПЕТЧЕР ЭКСТРАКОДОВ РАБОТЫ С ГП.
// COMMENT-SOURCE trubka.be:279 ВХОД: М2 – АДРЕС ИПЗ ПОЛЬЗОВАТЕЛЯ,
// COMMENT-SOURCE trubka.be:280 М3 – КОД ЭКСТРАКОДА (1200–1237₈),
// COMMENT-SOURCE trubka.be:281 РАБ – НОМЕР ЗАДАЧИ (ЗАПИСАН РАНЕЕ).
// COMMENT-SOURCE trubka.be:282 ПРОВЕРЯЕТ ДОПУСТИМОСТЬ КОДА, ПАРОЛЬ (СОБР)
// COMMENT-SOURCE trubka.be:283 И ПЕРЕДАЁТ УПРАВЛЕНИЕ НА СООТВЕТСТВУЮЩИЙ
// COMMENT-SOURCE trubka.be:284 ОБРАБОТЧИК.
// PROVENANCE lst-code PROVED  OBJECT 2700000002200000
    emit_word(W_0141, f);
    // === SECTION: Э5200 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST trubka.lst:325 N_GEN 0360 КОМАНДА 00 042 0003 Э5200 СЧИ М3
// GENERATED/FROM-LST trubka.lst:326 N_GEN 0361 КОМАНДА 17 24 00044 УИА 36(М17)
// COMMENT-SOURCE trubka.be:286 загрузить код экстракода
// PROVENANCE lst-code PROVED  OBJECT 0042000376400044
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST trubka.lst:327 N_GEN 0362 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST trubka.lst:328 N_GEN 0363 КОМАНДА 07 27 00256 10256 ПЕ
// ЛИСТЧ
// COMMENT-SOURCE trubka.be:287 М17 := 36 (код "запрещённый экстракод")
// COMMENT-SOURCE trubka.be:288 сдвиг вправо на 5 – выделить старшие биты
// PROVENANCE lst-code PROVED  OBJECT 0036010536700256
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST trubka.lst:329 N_GEN 0364 КОМАНДА 02 010 0023 СЧ 19(М2)
// GENERATED/FROM-LST trubka.lst:330 N_GEN 0365 КОМАНДА 07 012 0047 10047 НТЖ
// СОБР
// COMMENT-SOURCE trubka.be:289 если не 0 – код вне диапазона → авария
// COMMENT-SOURCE trubka.be:290 загрузить 19-е слово ИПЗ (М3 польз.)
// PROVENANCE lst-code PROVED  OBJECT 1010002334120047
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST trubka.lst:331 N_GEN 0366 КОМАНДА 07 27 00256 10256 ПЕ
// ЛИСТЧ
// GENERATED/FROM-LST trubka.lst:332 N_GEN 0367 КОМАНДА 00 042 0003  СЧИ   М3
// COMMENT-SOURCE trubka.be:291 сравнить с паролем 71717₈
// COMMENT-SOURCE trubka.be:292 не совпадает → аварийное завершение
// PROVENANCE lst-code PROVED  OBJECT 3670025600420003
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST trubka.lst:333 N_GEN 0368 КОМАНДА 00 011 0156  И     Е5
// GENERATED/FROM-LST trubka.lst:335 N_GEN 0370 КОМАНДА 07 27 00226 10226 ПЕ
// ЭК1203
// COMMENT-SOURCE trubka.be:293 снова код экстракода
// COMMENT-SOURCE trubka.be:294 проверить бит 5 (различает 1201–1207
// COMMENT-SOURCE trubka.be:295 , и 1220–1237)
// PROVENANCE lst-code PROVED  OBJECT 0011015636700226
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST trubka.lst:336 N_GEN 0371 КОМАНДА 07 22 00223 10223 МОДА
// ЭК1201-1
// GENERATED/FROM-LST trubka.lst:337 N_GEN 0372 КОМАНДА 03 30 00000  ПБ    (М3)
// COMMENT-SOURCE trubka.be:296 если бит 5=1 → к ЭК1203 (диапазон 1220–1237)
// COMMENT-SOURCE trubka.be:297 иначе: таблица переходов от ЭК1201
// PROVENANCE lst-code PROVED  OBJECT 3620022317000000
    emit_word(W_0147, f);
    // === SECTION: ЭК1201 ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST trubka.lst:345 N_GEN 0378 КОМАНДА 00 042 0003 ЭК1201 СЧИ
// М3
// GENERATED/FROM-LST trubka.lst:346 N_GEN 0379 КОМАНДА 07 30 00243 10243 ПБ
// Э1240
// COMMENT-SOURCE trubka.be:298 переход по адресу ЭК1201-1+М3
// COMMENT-SOURCE trubka.be:301 ЭК1201 – ПОДФУНКЦИЯ 1201 (ПЕРЕДАЧА УПРАВЛЕНИЯ).
// COMMENT-SOURCE trubka.be:302 В К-71 ИСПОЛЬЗУЕТСЯ ДЛЯ ОБОРУДОВАНИЯ НИТИ.
// COMMENT-SOURCE trubka.be:304 загрузить код
// PROVENANCE lst-code PROVED  OBJECT 0042000337000243
    emit_word(W_0148, f);
    // === SECTION: ЭК1202 ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST trubka.lst:348 N_GEN 0381 КОМАНДА 00 042 0003 ЭК1202 СЧИ
// М3
// GENERATED/FROM-LST trubka.lst:349 N_GEN 0382 КОМАНДА 07 30 00243 10243 ПБ
// Э1240
// COMMENT-SOURCE trubka.be:305 перейти к Э1240 (общий обработчик)
// COMMENT-SOURCE trubka.be:307 подфункция 1202
// PROVENANCE lst-code PROVED  OBJECT 0042000337000243
    emit_word(W_0149, f);
    // === SECTION: ЭК1203 ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST trubka.lst:351 N_GEN 0384 КОМАНДА 00 042 0003 ЭК1203 СЧИ
// М3
// GENERATED/FROM-LST trubka.lst:352 N_GEN 0385 КОМАНДА 07 30 00243 10243 ПБ
// Э1240
// COMMENT-SOURCE trubka.be:310 подфункция 1203 (начало диапазона КАРАТ)
// PROVENANCE lst-code PROVED  OBJECT 0042000337000243
    emit_word(W_0150, f);
    // === SECTION: ЭК1204 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST trubka.lst:354 N_GEN 0387 КОМАНДА 02 010 0000 ЭК1204 СЧ
// (М2)
// GENERATED/FROM-LST trubka.lst:355 N_GEN 0388 КОМАНДА 07 30 00255 10255 ПБ
// Э1204
// COMMENT-SOURCE trubka.be:311 для К-71 – общий обработчик
// COMMENT-SOURCE trubka.be:313 подфункция 1204: загрузить аргумент
// PROVENANCE lst-code PROVED  OBJECT 1010000037000255
    emit_word(W_0151, f);
    // === SECTION: ЭК1205 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST trubka.lst:357 N_GEN 0390 КОМАНДА 02 010 0000 ЭК1205 СЧ
// (М2)
// GENERATED/FROM-LST trubka.lst:358 N_GEN 0391 КОМАНДА 07 30 00260 10260 ПБ
// ГРАФИК
// COMMENT-SOURCE trubka.be:314 безусловный переход (заглушка/зацикливание)
// COMMENT-SOURCE trubka.be:316 подфункция 1205: загрузить аргумент
// PROVENANCE lst-code PROVED  OBJECT 1010000037000260
    emit_word(W_0152, f);
    // === SECTION: ЭК1206 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST trubka.lst:360 N_GEN 0393 КОМАНДА 02 010 0000 ЭК1206 СЧ
// (М2)
// GENERATED/FROM-LST trubka.lst:361 N_GEN 0394 КОМАНДА 07 30 00305 10305 ПБ
// БОБН
// COMMENT-SOURCE trubka.be:317 переход к ГРАФИК (построение графика)
// COMMENT-SOURCE trubka.be:319 подфункция 1206: загрузить аргумент
// PROVENANCE lst-code PROVED  OBJECT 1010000037000305
    emit_word(W_0153, f);
    // === SECTION: ЭК1207 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST trubka.lst:363 N_GEN 0396 КОМАНДА 00 24 02003 ЭК1207 УИА
// ’2003’
// GENERATED/FROM-LST trubka.lst:364 N_GEN 0397 КОМАНДА 07 30 00337 10337 ПБ
// ЗАХВ
// COMMENT-SOURCE trubka.be:320 переход к БОБН (обработка бобины)
// COMMENT-SOURCE trubka.be:322 подфункция 1207: блокировка прерываний
// PROVENANCE lst-code PROVED  OBJECT 0240200337000337
    emit_word(W_0154, f);
    // === SECTION: ВХГП2Б ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST trubka.lst:372 N_GEN 0405 КОМАНДА 00 010 0000 ВХГП2Б СЧ 0
// GENERATED/FROM-LST trubka.lst:373 N_GEN 0406 КОМАНДА 07 30 00361 10361 ПБ
// ГПНИТИ
// COMMENT-SOURCE trubka.be:323 переход к ЗАХВ (захват устройства)
// COMMENT-SOURCE trubka.be:325 В К-71 ВМЕСТО ГРАФОПОСТРОИТЕЛЯ
// COMMENT-SOURCE trubka.be:326 ИСПОЛЬЗУЕТСЯ ДРУГОЕ ОБОРУДОВАНИЕ ЛИБО
// COMMENT-SOURCE trubka.be:327 ОН ИСПОЛЬЗУЕТСЯ НЕ НАПРЯМУЮ.
// COMMENT-SOURCE trubka.be:329 если К-71 включён → .ДА
// COMMENT-SOURCE trubka.be:331 ШТАТНО: загрузить аргумент
// COMMENT-SOURCE trubka.be:332 переход к аварийному завершению
// COMMENT-SOURCE trubka.be:333 (дублирующая строка)
// COMMENT-SOURCE trubka.be:334 переход к ГРАИТМ (вариант штатного)
// COMMENT-SOURCE trubka.be:336 иначе → .ОБЩ
// COMMENT-SOURCE trubka.be:339 К-71: загрузить 0 (в СВС: (М2))
// PROVENANCE lst-code PROVED  OBJECT 0010000037000361
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST trubka.lst:374 N_GEN 0407 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:375 N_GEN 0408 КОМАНДА 07 30 00426 10426 ПБ
// ТИПТРМ
// COMMENT-SOURCE trubka.be:340 переход к гпнити (оборудование НИТИ)
// COMMENT-SOURCE trubka.be:341 рабочий вариант?
// PROVENANCE lst-code PROVED  OBJECT 1010000037000426
    emit_word(W_0156, f);
    // === SECTION: .ОБЩ ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST trubka.lst:378 N_GEN 0411 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trubka.lst:379 N_GEN 0412 КОМАНДА 07 30 00353 10353 ПБ
// ОТКВЫ
// COMMENT-SOURCE trubka.be:342 переход к типтрм (ГРАФАЛ)
// COMMENT-SOURCE trubka.be:345 загрузить номер задачи
// PROVENANCE lst-code PROVED  OBJECT 0042000137000353
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST trubka.lst:380 N_GEN 0413 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:381 N_GEN 0414 КОМАНДА 07 30 00256 10256 ПБ
// ЛИСТЧ
// COMMENT-SOURCE trubka.be:346 отказ от выдачи на АЦПУ
// COMMENT-SOURCE trubka.be:347 загрузить аргумент
// PROVENANCE lst-code PROVED  OBJECT 1010000037000256
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST trubka.lst:382 N_GEN 0415 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:383 N_GEN 0416 КОМАНДА 07 30 00256 10256 ПБ
// ЛИСТЧ
// COMMENT-SOURCE trubka.be:348 аварийное завершение
// PROVENANCE lst-code PROVED  OBJECT 1010000037000256
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST trubka.lst:384 N_GEN 0417 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:385 N_GEN 0418 КОМАНДА 07 30 00256 10256 ПБ
// ЛИСТЧ
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000037000256
    emit_word(W_0160, f);
    // === SECTION: Э1216 ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST trubka.lst:389 N_GEN 0422 КОМАНДА 00 010 0162 Э1216 СЧ Е1
// GENERATED/FROM-LST trubka.lst:390 N_GEN 0423 КОМАНДА 07 30 00361 10361 ПБ
// ГПНИТИ
// COMMENT-SOURCE trubka.be:354 если К-71 → .ДА1
// COMMENT-SOURCE trubka.be:355 штатно: загрузить аргумент
// COMMENT-SOURCE trubka.be:356 запрещено
// COMMENT-SOURCE trubka.be:358 Э1217
// COMMENT-SOURCE trubka.be:360 иначе → .ОБЩ1
// COMMENT-SOURCE trubka.be:362 К-71: загрузить бит 1
// PROVENANCE lst-code PROVED  OBJECT 0010016237000361
    emit_word(W_0161, f);
    // === SECTION: Э1217 ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST trubka.lst:391 N_GEN 0424 КОМАНДА 00 010 0000 Э1217 СЧ 0
// GENERATED/FROM-LST trubka.lst:392 N_GEN 0425 КОМАНДА 07 30 00361 10361 ПБ
// ГПНИТИ
// COMMENT-SOURCE trubka.be:363 переход к гпнити
// COMMENT-SOURCE trubka.be:364 К-71: очистить СМ
// PROVENANCE lst-code PROVED  OBJECT 0010000037000361
    emit_word(W_0162, f);
    // === SECTION: .ДА2 ===
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST trubka.lst:400 N_GEN 0433 КОМАНДА 07 000 0417 10417 ЗП
// КЛЮЧ
// GENERATED/FROM-LST trubka.lst:401 N_GEN 0434 КОМАНДА 03 24 00010  УИА   8(М3)
// COMMENT-SOURCE trubka.be:365 Э1217
// COMMENT-SOURCE trubka.be:368 метка ГРАИТМ (заглушка)
// COMMENT-SOURCE trubka.be:369 метка Э1240 (заглушка)
// COMMENT-SOURCE trubka.be:371 если К-71 → .ДА2
// COMMENT-SOURCE trubka.be:372 штатно: код 36 (запрещено)
// COMMENT-SOURCE trubka.be:373 аварийное завершение
// COMMENT-SOURCE trubka.be:375 иначе → .ОБЩ2
// COMMENT-SOURCE trubka.be:378 К-71: сохранить аргумент в КЛЮЧ
// PROVENANCE lst-code PROVED  OBJECT 3400041716400010
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST trubka.lst:402 N_GEN 0435 КОМАНДА 00 010 0000 СЧ ВХ1220
// GENERATED/FROM-LST trubka.lst:403 N_GEN 0436 КОМАНДА 07 26 00361 10361 ПО
// ГПНИТИ
// GENERATED/N2 L: +ДИСП70/ВХ1220=003306 +extra 00000
// COMMENT-SOURCE trubka.be:379 М3 := 8
// COMMENT-SOURCE trubka.be:380 загрузить адрес точки входа (ВХ1220)
// PROVENANCE lst-reloc TESTED  OBJECT 0010330636600361
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST trubka.lst:404 N_GEN 0437 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST trubka.lst:405 N_GEN 0438 КОМАНДА 11 30 00000  ПБ    (М11)
// COMMENT-SOURCE trubka.be:381 если 0 → гпнити
// COMMENT-SOURCE trubka.be:382 иначе сохранить адрес в М11
// PROVENANCE lst-code PROVED  OBJECT 0040001147000000
    emit_word(W_0165, f);
    // === SECTION: ПОТОР ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST trubka.lst:417 N_GEN 0448 КОМАНДА 07 010 0041 ПОТОР СЧ
// 33(М7)
// GENERATED/FROM-LST trubka.lst:418 N_GEN 0449 КОМАНДА 00 012 0103  НТЖ   Е48
// COMMENT-SOURCE trubka.be:383 перейти по адресу в М11
// COMMENT-SOURCE trubka.be:385 если К-71 → .ДА3
// COMMENT-SOURCE trubka.be:420 установить маску ПРП
// COMMENT-SOURCE trubka.be:421 загрузить бит 40
// COMMENT-SOURCE trubka.be:422 сохранить в будильнике ГП
// COMMENT-SOURCE trubka.be:423 загрузить предел (лимит)
// COMMENT-SOURCE trubka.be:424 выделить биты для ГП
// COMMENT-SOURCE trubka.be:425 сдвиг для получения таймера
// COMMENT-SOURCE trubka.be:426 М15 := значение таймера
// COMMENT-SOURCE trubka.be:427 загрузить код завершения
// COMMENT-SOURCE trubka.be:428 сохранить в буфере
// COMMENT-SOURCE trubka.be:432 ПОТОР – ЗАВЕРШЕНИЕ ОБМЕНА С ГП: СУММИРОВАНИЕ
// COMMENT-SOURCE trubka.be:433 ВРЕМЕНИ РАБОТЫ ГП В ИПЗ ЗАДАЧИ.
// COMMENT-SOURCE trubka.be:434 ВХОД: М7 – БАЗА МОДУЛЯ ТРУБКА,
// COMMENT-SOURCE trubka.be:435 М2 – АДРЕС ИПЗ ПОЛЬЗОВАТЕЛЯ.
// COMMENT-SOURCE trubka.be:437 загрузить время работы ГП из ИПЗ ТРУБКИ
// PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST trubka.lst:419 N_GEN 0450 КОМАНДА 02 013 0041 СЛЦ 33(М2)
// GENERATED/FROM-LST trubka.lst:420 N_GEN 0451 КОМАНДА 02 000 0041 ЗП 33(М2)
// COMMENT-SOURCE trubka.be:438 сбросить старший бит (признак)
// COMMENT-SOURCE trubka.be:439 прибавить к времени задачи
// PROVENANCE lst-code PROVED  OBJECT 1013004110000041
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST trubka.lst:421 N_GEN 0452 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST trubka.lst:422 N_GEN 0453 КОМАНДА 07 000 0041 ЗП 33(М7)
// COMMENT-SOURCE trubka.be:440 сохранить обновлённое время в ИПЗ задачи
// COMMENT-SOURCE trubka.be:441 установить старший бит
// PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0168, f);
    // === SECTION: ПОЛЬЗ ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST trubka.lst:431 N_GEN 0462 КОМАНДА 01 010 0102 ПОЛЬЗ СЧ
// Е48-1(М1)
// GENERATED/FROM-LST trubka.lst:432 N_GEN 0463 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE trubka.be:442 вернуть в ИПЗ ТРУБКИ (сброс признака)
// COMMENT-SOURCE trubka.be:445 ПОЛЬЗ – ВОЗВРАТ УПРАВЛЕНИЯ ПОЛЬЗОВАТЕЛЬСКОЙ
// ЗАДАЧЕ.
// COMMENT-SOURCE trubka.be:446 ВХОД: М1 – НОМЕР ЗАДАЧИ,
// COMMENT-SOURCE trubka.be:447 М2 – АДРЕС ИПЗ (ИСПОЛЬЗУЕТСЯ ПРИ ЗАПИСИ ТУСП).
// COMMENT-SOURCE trubka.be:448 ДЕЙСТВИЕ: УСТАНАВЛИВАЕТ БИТ ГОТОВНОСТИ (ВШГП),
// COMMENT-SOURCE trubka.be:449 ОЧИЩАЕТ ТУСП ПО МАСКЕ РУБИ.
// COMMENT-SOURCE trubka.be:451 сформировать маску задачи (М1)
// PROVENANCE lst-reloc TESTED  OBJECT 0410010267117762
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST trubka.lst:433 N_GEN 0464 КОМАНДА 01 010 0000 СЧ
// ТУСП-1(М1)
// GENERATED/FROM-LST trubka.lst:434 N_GEN 0465 КОМАНДА 07 011 0045 10045 И РУБИ
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:452 установить бит в шкале готовности польз.
// COMMENT-SOURCE trubka.be:453 загрузить ТУСП задачи
// PROVENANCE lst-reloc TESTED  OBJECT 0410222234110045
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST trubka.lst:435 N_GEN 0466 КОМАНДА 01 000 0000 ЗП
// ТУСП-1(М1)
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:454 сбросить биты 23-1 (маска РУБИ)
// COMMENT-SOURCE trubka.be:455 обновить (снять признак работы с ГП)
// COMMENT-SOURCE trubka.be:458 ОКОНЧ – ЗАВЕРШЕНИЕ МОДУЛЯ: ОТКАЗ ОТ НЕРЕЗИДЕНТА.
// COMMENT-SOURCE trubka.be:459 ЕСЛИ К-71 → ОТКАЗН, ИНАЧЕ → БЛИСКВ.
// PROVENANCE lst-reloc TESTED  OBJECT 0400222202200000
    emit_word(W_0171, f);
    // === SECTION: .ДА4 ===
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST trubka.lst:442 N_GEN 0472 КОМАНДА 00 010 0116 ОКОНЧ СЧ Е37
// GENERATED/FROM-LST trubka.lst:446 N_GEN 0476 КОМАНДА 00 30 0000 ПБ ОТКАЗН
// GENERATED/N2 R: +ДИСП70/ОТКАЗН=003462 +extra 00000
// COMMENT-SOURCE trubka.be:461 загрузить бит 37 (признак ГП)
// COMMENT-SOURCE trubka.be:463 если К-71 → .ДА4
// COMMENT-SOURCE trubka.be:464 штатно: освободить модуль без выгрузки
// COMMENT-SOURCE trubka.be:465 иначе → .ОБЩ4
// PROVENANCE lst-reloc TESTED  OBJECT 0010011603003462
    emit_word(W_0172, f);
    // === SECTION: Э1204 ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST trubka.lst:453 N_GEN 0483 КОМАНДА 00 033 0147 Э1204 УВВ
// ’147’
// GENERATED/FROM-LST trubka.lst:454 N_GEN 0484 КОМАНДА 07 30 00246 10246 ПБ
// ПОТОР
// COMMENT-SOURCE trubka.be:467 К-71: полный отказ от нерезидента
// COMMENT-SOURCE trubka.be:471 Э1204 – ЗАГЛУШКА ПОДФУНКЦИИ 1204.
// COMMENT-SOURCE trubka.be:472 ПРОСТО ВЫВОДИТ СЛОВО НА ТАБЛО И ВЫХОДИТ.
// COMMENT-SOURCE trubka.be:474 вывести на табло
// PROVENANCE lst-code PROVED  OBJECT 0033014737000246
    emit_word(W_0173, f);
    // === SECTION: ЛИСТЧ ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST trubka.lst:461 N_GEN 0491 КОМАНДА 02 044 0015 ЛИСТЧ УИИ
// М15(М2)
// GENERATED/FROM-LST trubka.lst:462 N_GEN 0492 КОМАНДА 16 31 0000 ПВ
// АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// COMMENT-SOURCE trubka.be:475 перейти к завершению
// COMMENT-SOURCE trubka.be:478 ЛИСТЧ – АВАРИЙНОЕ ЗАВЕРШЕНИЕ ЗАДАЧИ ПО ОШИБКЕ
// ГП.
// COMMENT-SOURCE trubka.be:479 ВЫЗЫВАЕТ АВОСТА И ВОЗВРАЩАЕТ УПРАВЛЕНИЕ
// ПОЛЬЗОВАТЕЛЮ.
// COMMENT-SOURCE trubka.be:480 ВХОД: М2 – АДРЕС ИПЗ ЗАДАЧИ.
// COMMENT-SOURCE trubka.be:482 М15 := адрес ИПЗ задачи
// PROVENANCE lst-reloc TESTED  OBJECT 1044001573103574
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST trubka.lst:463 N_GEN 0493 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST trubka.lst:464 N_GEN 0494 КОМАНДА 07 30 00251 10251 ПБ
// ПОЛЬЗ
// COMMENT-SOURCE trubka.be:483 вызов АВОСТА (аварийный останов)
// COMMENT-SOURCE trubka.be:484 блокировка прерываний
// PROVENANCE lst-code PROVED  OBJECT 0240200337000251
    emit_word(W_0175, f);
    // === SECTION: ГРАФИК ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST trubka.lst:472 N_GEN 0502 КОМАНДА 00 010 0153 ГРАФИК СЧ Е8
// GENERATED/FROM-LST trubka.lst:475 N_GEN 0503 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// COMMENT-SOURCE trubka.be:485 перейти к возврату польз. задаче
// COMMENT-SOURCE trubka.be:488 ГРАФИК – ПОСТРОЕНИЕ ГРАФИКА (ПОДФУНКЦИЯ 1205).
// COMMENT-SOURCE trubka.be:489 ВХОД: М1 – НОМЕР ЗАДАЧИ, М2 – АДРЕС ИПЗ.
// COMMENT-SOURCE trubka.be:490 ДЕЙСТВИЕ: ОТКРЫВАЕТ ПРП, УСТАНАВЛИВАЕТ ТАЙМЕР,
// COMMENT-SOURCE trubka.be:491 ЗАПУСКАЕТ ОЖИДАНИЕ.
// COMMENT-SOURCE trubka.be:493 загрузить бит 8 (9-й разряд ПРП)
// PROVENANCE lst-reloc TESTED  OBJECT 0010015367104377
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST trubka.lst:476 N_GEN 0504 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST trubka.lst:477 N_GEN 0505 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// COMMENT-SOURCE trubka.be:494 открыть 9-й разряд ПРП
// COMMENT-SOURCE trubka.be:495 загрузить бит 9 (10 секунд?)
// PROVENANCE lst-reloc TESTED  OBJECT 0010015267104107
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST trubka.lst:478 N_GEN 0506 КОМАНДА 07 22 00145 10145 МОДА
// АВХОД
// GENERATED/FROM-LST trubka.lst:479 N_GEN 0507 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE trubka.be:496 установить будильник
// COMMENT-SOURCE trubka.be:497 адрес обработчика прерывания
// PROVENANCE lst-code PROVED  OBJECT 3620014566400000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST trubka.lst:480 N_GEN 0508 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST trubka.lst:481 N_GEN 0509 КОМАНДА 00 000 0000  ЗП    РОДОН
// GENERATED/N2 R: +ДИСП70/РОДОН=003362 +extra 00000
// COMMENT-SOURCE trubka.be:498 М15 := АВХОД
// PROVENANCE lst-reloc TESTED  OBJECT 0042001500003362
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST trubka.lst:482 N_GEN 0510 КОМАНДА 07 22 00135 10135 МОДА
// ИДК
// GENERATED/FROM-LST trubka.lst:483 N_GEN 0511 КОМАНДА 10 31 00000  ПВ    (М10)
// COMMENT-SOURCE trubka.be:500 сохранить адрес в РОДОН
// COMMENT-SOURCE trubka.be:501 адрес перехода после обмена
// PROVENANCE lst-code PROVED  OBJECT 3620013543100000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST trubka.lst:484 N_GEN 0512 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST trubka.lst:485 N_GEN 0513 КОМАНДА 15 31 0000 ПВ
// ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// COMMENT-SOURCE trubka.be:502 вызов ИДК (ожидание)
// COMMENT-SOURCE trubka.be:503 загрузить бит 8
// PROVENANCE lst-reloc TESTED  OBJECT 0010015367104413
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST trubka.lst:486 N_GEN 0514 КОМАНДА 00 010 0000  СЧ    РОДОН
// GENERATED/FROM-LST trubka.lst:487 N_GEN 0515 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/РОДОН=003362 +extra 00000
// COMMENT-SOURCE trubka.be:504 гасить 9-й разряд ПРП
// COMMENT-SOURCE trubka.be:505 загрузить адрес обработчика
// PROVENANCE lst-reloc TESTED  OBJECT 0010336200110103
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST trubka.lst:488 N_GEN 0516 КОМАНДА 07 27 00302 10302 ПЕ
// БУДИЛ
// GENERATED/FROM-LST trubka.lst:489 N_GEN 0517 КОМАНДА 07 22 00274 10274 МОДА
// ПВЫД
// COMMENT-SOURCE trubka.be:506 проверить бит 48 (есть ли ответ?)
// COMMENT-SOURCE trubka.be:507 если ответ есть → БУДИЛ
// PROVENANCE lst-code PROVED  OBJECT 3670030236200274
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST trubka.lst:490 N_GEN 0518 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST trubka.lst:491 N_GEN 0519 КОМАНДА 07 30 00272 10272 ПБ
// ВЫДТ
// COMMENT-SOURCE trubka.be:508 иначе: подготовить выдачу
// COMMENT-SOURCE trubka.be:509 М15 := ПВЫД
// PROVENANCE lst-code PROVED  OBJECT 6640000037000272
    emit_word(W_0184, f);
    // === SECTION: ВЫДТТ ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST trubka.lst:497 N_GEN 0525 КОМАНДА 07 22 00254 10254 ВЫДТТ
// МОДА ОКОНЧ
// GENERATED/FROM-LST trubka.lst:498 N_GEN 0526 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE trubka.be:510 перейти к выдаче
// COMMENT-SOURCE trubka.be:513 ВЫДТТ – ТОЧКА ВХОДА ДЛЯ СЛУЖЕБНОЙ ВЫДАЧИ.
// COMMENT-SOURCE trubka.be:514 УСТАНАВЛИВАЕТ АДРЕС ОКОНЧ И ПЕРЕХОДИТ К ВЫДТ.
// COMMENT-SOURCE trubka.be:516 адрес завершения
// PROVENANCE lst-code PROVED  OBJECT 3620025466400000
    emit_word(W_0185, f);
    // === SECTION: ВЫДТ ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST trubka.lst:500 N_GEN 0528 КОМАНДА 15 044 0032 ВЫДТ УИИ
// ’32’(М15)
// GENERATED/FROM-LST trubka.lst:501 N_GEN 0529 КОМАНДА 07 22 00423 10423 МОДА
// ВКЛ
// COMMENT-SOURCE trubka.be:517 М15 := ОКОНЧ
// COMMENT-SOURCE trubka.be:519 сохранить адрес возврата в М32
// PROVENANCE lst-code PROVED  OBJECT 6444003236200423
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST trubka.lst:502 N_GEN 0530 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST trubka.lst:503 N_GEN 0531 КОМАНДА 07 30 00325 10325 ПБ
// ВЫДТ1
// COMMENT-SOURCE trubka.be:520 адрес сообщения ВКЛ
// COMMENT-SOURCE trubka.be:521 М16 := ВКЛ
// PROVENANCE lst-code PROVED  OBJECT 7240000037000325
    emit_word(W_0187, f);
    // === SECTION: ПВЫД ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST trubka.lst:511 N_GEN 0539 КОМАНДА 02 010 0005 ПВЫД СЧ
// 5(М2)
// GENERATED/FROM-LST trubka.lst:512 N_GEN 0540 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE trubka.be:522 переход к выдаче сообщения
// COMMENT-SOURCE trubka.be:525 ПВЫД – ПОДГОТОВКА ВЫДАЧИ: ЕСЛИ ЗАДАЧА ЖДЁТ,
// COMMENT-SOURCE trubka.be:526 ВЫЧИСЛЯЕТ ОСТАТОК И ВЫХОДИТ. ИНАЧЕ – ПРОСТО
// COMMENT-SOURCE trubka.be:527 ВОЗВРАЩАЕТ УПРАВЛЕНИЕ (ПОТОР).
// COMMENT-SOURCE trubka.be:528 ВХОД: М2 – АДРЕС ИПЗ, М10 – АДРЕС ВОЗВРАТА?
// (НЕТ)
// COMMENT-SOURCE trubka.be:530 загрузить 5-е слово ИПЗ (М27)
// PROVENANCE lst-reloc TESTED  OBJECT 1010000500110166
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST trubka.lst:513 N_GEN 0541 КОМАНДА 07 27 00246 10246 ПЕ
// ПОТОР
// GENERATED/FROM-LST trubka.lst:514 N_GEN 0542 КОМАНДА 02 010 0003  СЧ    3(М2)
// COMMENT-SOURCE trubka.be:531 выделить младшие 15 бит
// COMMENT-SOURCE trubka.be:532 выход
// PROVENANCE lst-code PROVED  OBJECT 3670024610100003
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST trubka.lst:515 N_GEN 0543 КОМАНДА 00 011 0000 И П77777
// GENERATED/FROM-LST trubka.lst:516 N_GEN 0544 КОМАНДА 00 013 0000 СЛЦ П77777
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// COMMENT-SOURCE trubka.be:533 загрузить 3-е слово ИПЗ (М33)
// COMMENT-SOURCE trubka.be:534 выделить младшие 15 бит
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600130166
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST trubka.lst:517 N_GEN 0545 КОМАНДА 02 012 0003  НТЖ   3(М2)
// GENERATED/FROM-LST trubka.lst:518 N_GEN 0546 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE trubka.be:535 добавить маску (для проверки)
// COMMENT-SOURCE trubka.be:536 сравнить с М33
// PROVENANCE lst-reloc TESTED  OBJECT 1012000300110166
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST trubka.lst:519 N_GEN 0547 КОМАНДА 02 012 0003  НТЖ   3(М2)
// GENERATED/FROM-LST trubka.lst:520 N_GEN 0548 КОМАНДА 00 22 00003  МОДА  3
// COMMENT-SOURCE trubka.be:537 маска
// COMMENT-SOURCE trubka.be:538 восстановить
// PROVENANCE lst-code PROVED  OBJECT 1012000302200003
    emit_word(W_0192, f);
    // === SECTION: ВЫХПОТ ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST trubka.lst:521 N_GEN 0549 КОМАНДА 02 000 0000 ВЫХПОТ ЗП
// (М2)
// GENERATED/FROM-LST trubka.lst:522 N_GEN 0550 КОМАНДА 07 30 00246 10246 ПБ
// ПОТОР
// COMMENT-SOURCE trubka.be:539 модификация на 3
// COMMENT-SOURCE trubka.be:540 сохранить в 0-е слово ИПЗ (СМ)
// PROVENANCE lst-code PROVED  OBJECT 1000000037000246
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST trubka.lst:525 N_GEN 0552 КОМАНДА 15 31 0000 БУДИЛ ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// COMMENT-SOURCE trubka.be:541 перейти к завершению
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104107
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST trubka.lst:526 N_GEN 0553 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:527 N_GEN 0554 КОМАНДА 00 002 0035  РЕГ   ’35’
// COMMENT-SOURCE trubka.be:543 снять будильник
// COMMENT-SOURCE trubka.be:544 загрузить 0-е слово ИПЗ (СМ)
// PROVENANCE lst-code PROVED  OBJECT 1010000000020035
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST trubka.lst:528 N_GEN 0555 КОМАНДА 07 30 00246 10246 ВХГП2В
// ПБ ПОТОР
// COMMENT-SOURCE trubka.be:545 записать в М35 (адрес останова?)
// COMMENT-SOURCE trubka.be:546 переход к ПОТОР
// COMMENT-SOURCE trubka.be:549 БОБН – ОБРАБОТКА ЗАПРОСА К БОБИНЕ (ПОДФУНКЦИЯ
// 1206).
// COMMENT-SOURCE trubka.be:550 ПРОВЕРЯЕТ АРХИВНЫЙ КОД, ИНАЧЕ ИЩЕТ БОБИНУ В
// ТЗНМЛ.
// COMMENT-SOURCE trubka.be:551 ВХОД: М1 – НОМЕР ЗАДАЧИ, М2 – АДРЕС ИПЗ, (М2) –
// АРГУМЕНТ.
// PROVENANCE lst-code PROVED  OBJECT 3700024602200000
    emit_word(W_0196, f);
    // === SECTION: БОБН ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST trubka.lst:536 N_GEN 0562 КОМАНДА 17 24 00044 БОБН УИА
// 36(М17)
// GENERATED/FROM-LST trubka.lst:537 N_GEN 0563 КОМАНДА 00 011 0000  И     П777
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// COMMENT-SOURCE trubka.be:553 код 36 (запрещено)
// PROVENANCE lst-reloc TESTED  OBJECT 7640004400110516
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST trubka.lst:540 N_GEN 0564 КОМАНДА 07 012 0440 10440 НТЖ
// ПРОАРХ
// GENERATED/FROM-LST trubka.lst:541 N_GEN 0565 КОМАНДА 07 26 00326 10326 ПО
// ВАРХ
// COMMENT-SOURCE trubka.be:554 выделить младшие 9 бит
// COMMENT-SOURCE trubka.be:555 сравнить с признаком архива
// PROVENANCE lst-code PROVED  OBJECT 3412044036600326
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST trubka.lst:542 N_GEN 0566 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST trubka.lst:543 N_GEN 0567 КОМАНДА 15 31 0000 ПВ
// ИЗ10В8(М15)
// GENERATED/N2 R: +ДИСП70/ИЗ10В8=004644 +extra 00000
// COMMENT-SOURCE trubka.be:556 если совпадает → ВАРХ
// COMMENT-SOURCE trubka.be:557 загрузить аргумент (номер бобины)
// PROVENANCE lst-reloc TESTED  OBJECT 1010000067104644
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST trubka.lst:544 N_GEN 0568 КОМАНДА 07 000 0042 10042 ЗП РАБ
// GENERATED/FROM-LST trubka.lst:545 N_GEN 0569 КОМАНДА 00 036 0114  СДА   64+12
// COMMENT-SOURCE trubka.be:558 перевести из 10-й в 8-ю систему
// COMMENT-SOURCE trubka.be:559 сохранить в РАБ
// PROVENANCE lst-code PROVED  OBJECT 3400004200360114
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST trubka.lst:546 N_GEN 0570 КОМАНДА 07 27 00256 10256 ПЕ
// ЛИСТЧ
// GENERATED/FROM-LST trubka.lst:547 N_GEN 0571 КОМАНДА 17 24 77641 УИА
// -А+1(М17)
// COMMENT-SOURCE trubka.be:560 проверить старшие биты
// COMMENT-SOURCE trubka.be:561 если не 0 – авария
// PROVENANCE lst-code PROVED  OBJECT 3670025676477641
    emit_word(W_0201, f);
    // === SECTION: ИЩИ ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST trubka.lst:548 N_GEN 0572 КОМАНДА 07 010 0042 10042 ИЩИ СЧ
// РАБ
// GENERATED/FROM-LST trubka.lst:549 N_GEN 0573 КОМАНДА 17-01200001 НТЖ
// ТЗНМЛ+А-1(М17)
// GENERATED/N2 R: +ДИСП70/ТЗНМЛ=000623 +literal 00140 +extra 20000
// COMMENT-SOURCE trubka.be:562 М17 := -А+1 (число бобин)
// COMMENT-SOURCE trubka.be:563 цикл поиска бобины
// PROVENANCE lst-reloc TESTED  OBJECT 3410004274120762
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST trubka.lst:550 N_GEN 0574 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST trubka.lst:551 N_GEN 0575 КОМАНДА 07 26 00336 10336 ПО
// НАШЛИ
// GENERATED/N2 L: +ДИСП70/П7777=000230 +extra 10000
// COMMENT-SOURCE trubka.be:564 сравнить с таблицей занятости МЛ
// COMMENT-SOURCE trubka.be:565 по маске
// PROVENANCE lst-reloc TESTED  OBJECT 0011023036600336
    emit_word(W_0203, f);
    // === SECTION: ВХГП2Г ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST trubka.lst:552 N_GEN 0576 КОМАНДА 07 22 00312 10312 ВХГП2Г
// МОДА ИЩИ
// GENERATED/FROM-LST trubka.lst:553 N_GEN 0577 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// COMMENT-SOURCE trubka.be:566 если совпало → НАШЛИ
// COMMENT-SOURCE trubka.be:567 цикл
// PROVENANCE lst-code PROVED  OBJECT 3620031277700000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST trubka.lst:554 N_GEN 0578 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST trubka.lst:555 N_GEN 0579 КОМАНДА 00 036 0026  СДА   64-42
// COMMENT-SOURCE trubka.be:568 продолжить поиск
// COMMENT-SOURCE trubka.be:569 не найдено: загрузить номер задачи
// PROVENANCE lst-code PROVED  OBJECT 0042000100360026
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST trubka.lst:556 N_GEN 0580 КОМАНДА 07 021 0425 10425 РЗБ
// МИС
// GENERATED/FROM-LST trubka.lst:557 N_GEN 0581 КОМАНДА 07 015 0424 10424 ИЛИ
// КИН
// COMMENT-SOURCE trubka.be:570 сдвинуть влево на 42
// COMMENT-SOURCE trubka.be:571 разобрать маской МИС
// PROVENANCE lst-code PROVED  OBJECT 3421042534150424
    emit_word(W_0206, f);
    // === SECTION: ВХГП2Д ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST trubka.lst:558 N_GEN 0582 КОМАНДА 07 000 0416 10416 ВХГП2Д
// ЗП СРМГ+1
// GENERATED/FROM-LST trubka.lst:559 N_GEN 0583 КОМАНДА 02 010 0000  СЧ    (М2)
// COMMENT-SOURCE trubka.be:572 добавить код КИН
// COMMENT-SOURCE trubka.be:573 сохранить в сообщение (1-е слово)
// PROVENANCE lst-code PROVED  OBJECT 3400041610100000
    emit_word(W_0207, f);
    // === SECTION: ВХГП2Е ===
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST trubka.lst:560 N_GEN 0584 КОМАНДА 00 036 0040 ВХГП2Е СДА
// 64-32
// GENERATED/FROM-LST trubka.lst:561 N_GEN 0585 КОМАНДА 07 021 0421 10421 РЗБ
// РЗБ
// COMMENT-SOURCE trubka.be:574 загрузить аргумент (номер бобины)
// COMMENT-SOURCE trubka.be:575 сдвинуть влево на 32
// PROVENANCE lst-code PROVED  OBJECT 0036004034210421
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST trubka.lst:562 N_GEN 0586 КОМАНДА 07 015 0420 10420 ИЛИ
// СРМГ+3
// GENERATED/FROM-LST trubka.lst:563 N_GEN 0587 КОМАНДА 07 000 0417 10417 ЗП
// СРМГ+2
// COMMENT-SOURCE trubka.be:576 разобрать маской РЗБ
// COMMENT-SOURCE trubka.be:577 добавить к сообщению
// PROVENANCE lst-code PROVED  OBJECT 3415042034000417
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST trubka.lst:564 N_GEN 0588 КОМАНДА 07 22 00335 10335 МОДА
// ВВЫД
// GENERATED/FROM-LST trubka.lst:565 N_GEN 0589 КОМАНДА 15 24 00000  УИА   (М15)
// COMMENT-SOURCE trubka.be:578 сохранить (2-е слово)
// COMMENT-SOURCE trubka.be:579 адрес возврата ВВЫД
// PROVENANCE lst-code PROVED  OBJECT 3620033566400000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST trubka.lst:566 N_GEN 0590 КОМАНДА 15 044 0032 УИИ
// ’32’(М15)
// GENERATED/FROM-LST trubka.lst:567 N_GEN 0591 КОМАНДА 07 22 00415 10415 МОДА
// СРМГ
// COMMENT-SOURCE trubka.be:580 М15 := ВВЫД
// COMMENT-SOURCE trubka.be:581 установить М32
// PROVENANCE lst-code PROVED  OBJECT 6444003236200415
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST trubka.lst:568 N_GEN 0592 КОМАНДА 16 24 00000  УИА   (М16)
// COMMENT-SOURCE trubka.be:582 адрес сообщения
// COMMENT-SOURCE trubka.be:583 М16 := СРМГ
// COMMENT-SOURCE trubka.be:586 ВЫДТ1 – ВЫЗОВ НЕРЕЗИДЕНТА ДЛЯ ВЫДАЧИ СООБЩЕНИЯ.
// COMMENT-SOURCE trubka.be:587 ВХОД: М15 – АДРЕС ВОЗВРАТА, М16 – АДРЕС
// СООБЩЕНИЯ.
// PROVENANCE lst-code PROVED  OBJECT 7240000002200000
    emit_word(W_0212, f);
    // === SECTION: ВЫДТ1 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST trubka.lst:575 N_GEN 0598 КОМАНДА 00 010 0134 ВЫДТ1 СЧ Е23
// GENERATED/FROM-LST trubka.lst:576 N_GEN 0599 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// COMMENT-SOURCE trubka.be:589 загрузить бит 23 (код для ТВ40)
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0213, f);
    // === SECTION: ВАРХ ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST trubka.lst:583 N_GEN 0606 КОМАНДА 02 010 0000 ВАРХ СЧ (М2)
// GENERATED/FROM-LST trubka.lst:584 N_GEN 0607 КОМАНДА 01 23 0000 МОД
// ТУСП-1(М1)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:590 вызвать нерезидент
// COMMENT-SOURCE trubka.be:593 ВАРХ – ОБРАБОТКА АРХИВНОГО ЗАПРОСА.
// COMMENT-SOURCE trubka.be:594 ПЕРЕДАЁТ ИНФОРМАЦИЮ ЧЕРЕЗ ИНФ И УСТАНАВЛИВАЕТ
// COMMENT-SOURCE trubka.be:595 СОБЫТИЕ ДЛЯ ЗАДАЧИ.
// COMMENT-SOURCE trubka.be:597 загрузить аргумент
// PROVENANCE lst-reloc TESTED  OBJECT 1010000006302222
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST trubka.lst:585 N_GEN 0608 КОМАНДА 00 000 0000  ЗП    ИНФ
// GENERATED/FROM-LST trubka.lst:586 N_GEN 0609 КОМАНДА 00 010 0000 СЧ СОБА40
// GENERATED/N2 L: +ДИСП70/ИНФ=000115 +extra 00000
// GENERATED/N2 R: +ДИСП70/СОБА40=003014 +extra 00000
// COMMENT-SOURCE trubka.be:598 записать в ИНФ (индивидуальное поле)
// PROVENANCE lst-reloc TESTED  OBJECT 0000011500103014
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST trubka.lst:588 N_GEN 0610 КОМАНДА 16 31 0000 ПВ
// ЗАПВЕТ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no trubka.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104715
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST trubka.lst:589 N_GEN 0611 КОМАНДА 00 010 0000  СЧ    Ш1
// GENERATED/FROM-LST trubka.lst:590 N_GEN 0612 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// COMMENT-SOURCE trubka.be:600 загрузить код события архива (СОБА40)
// COMMENT-SOURCE trubka.be:601 установить событие
// COMMENT-SOURCE trubka.be:602 загрузить шкалу ожидания
// PROVENANCE lst-reloc TESTED  OBJECT 0010300404150102
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST trubka.lst:591 N_GEN 0613 КОМАНДА 00 000 0000  ЗП    Ш1
// GENERATED/FROM-LST trubka.lst:592 N_GEN 0614 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/N2 L: +ДИСП70/Ш1=003004 +extra 00000
// COMMENT-SOURCE trubka.be:603 установить бит задачи
// COMMENT-SOURCE trubka.be:604 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 0000300410100001
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST trubka.lst:593 N_GEN 0615 КОМАНДА 00 011 0000  И     Е48П9
// GENERATED/FROM-LST trubka.lst:594 N_GEN 0616 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/N2 L: +ДИСП70/Е48П9=001415 +extra 10000
// COMMENT-SOURCE trubka.be:605 загрузить 1-е слово ИПЗ (РК)
// COMMENT-SOURCE trubka.be:606 выделить старшие биты
// PROVENANCE lst-reloc TESTED  OBJECT 0011141500150157
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST trubka.lst:595 N_GEN 0617 КОМАНДА 02 000 0001  ЗП    1(М2)
// GENERATED/FROM-LST trubka.lst:596 N_GEN 0618 КОМАНДА 07 30 00254 10254 ПБ
// ОКОНЧ
// COMMENT-SOURCE trubka.be:607 установить бит 4
// COMMENT-SOURCE trubka.be:608 обновить РК
// PROVENANCE lst-code PROVED  OBJECT 1000000137000254
    emit_word(W_0220, f);
    // === SECTION: ВВЫД ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST trubka.lst:598 N_GEN 0620 КОМАНДА 00 010 0000 ВВЫД СЧ 0
// GENERATED/FROM-LST trubka.lst:599 N_GEN 0621 КОМАНДА 07 30 00301 10301 ПБ
// ВЫХПОТ
// COMMENT-SOURCE trubka.be:609 перейти к завершению
// COMMENT-SOURCE trubka.be:611 загрузить 0
// PROVENANCE lst-code PROVED  OBJECT 0010000037000301
    emit_word(W_0221, f);
    // === SECTION: НАШЛИ ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST trubka.lst:601 N_GEN 0623 КОМАНДА 07 012 0042 10042 НАШЛИ
// НТЖ РАБ
// GENERATED/FROM-LST trubka.lst:602 N_GEN 0624 КОМАНДА 07 30 00301 10301 ПБ
// ВЫХПОТ
// COMMENT-SOURCE trubka.be:612 перейти к выходу
// COMMENT-SOURCE trubka.be:614 найденная бобина: сравнить
// PROVENANCE lst-code PROVED  OBJECT 3412004237000301
    emit_word(W_0222, f);
    // === SECTION: ЗАХВ ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST trubka.lst:610 N_GEN 0630 КОМАНДА 00 010 0000 ЗАХВ СЧ
// ЗАХВМЛ
// GENERATED/FROM-LST trubka.lst:611 N_GEN 0631 КОМАНДА 07 27 00341 10341 ПЕ
// ЗАХ1
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// COMMENT-SOURCE trubka.be:615 перейти к выходу
// COMMENT-SOURCE trubka.be:618 БЕНСОН – ЗАХВАТ/ОСВОБОЖДЕНИЕ ГРАФОПОСТРОИТЕЛЯ
// COMMENT-SOURCE trubka.be:619 БЕНСОН. ВХОД: М1 – НОМЕР ЗАДАЧИ.
// COMMENT-SOURCE trubka.be:621 загрузить шкалу захвата МЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0010206336700341
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST trubka.lst:612 N_GEN 0632 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST trubka.lst:613 N_GEN 0633 КОМАНДА 07 30 00344 10344 ПБ
// ЗАХ2
// COMMENT-SOURCE trubka.be:622 если не 0 – кто-то уже захватил
// COMMENT-SOURCE trubka.be:623 иначе: сформировать маску задачи
// PROVENANCE lst-code PROVED  OBJECT 0410010237000344
    emit_word(W_0224, f);
    // === SECTION: ЗАХ1 ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST trubka.lst:614 N_GEN 0634 КОМАНДА 01 011 0102 ЗАХ1 И
// Е48-1(М1)
// GENERATED/FROM-LST trubka.lst:615 N_GEN 0635 КОМАНДА 07 26 00345 10345 ПО
// ЗАХ3
// COMMENT-SOURCE trubka.be:624 перейти к захвату
// COMMENT-SOURCE trubka.be:625 наша ли задача
// PROVENANCE lst-code PROVED  OBJECT 0411010236600345
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST trubka.lst:616 N_GEN 0636 КОМАНДА 00 012 0000 НТЖ ЗАХВМЛ
// GENERATED/FROM-LST trubka.lst:617 N_GEN 0637 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 20000
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// COMMENT-SOURCE trubka.be:626 ждать
// COMMENT-SOURCE trubka.be:627 наша: сбросить бит (освободить)
// PROVENANCE lst-reloc TESTED  OBJECT 0012206367117762
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST trubka.lst:618 N_GEN 0638 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE trubka.be:628 вернуть в готовность
// COMMENT-SOURCE trubka.be:629 очистить
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0227, f);
    // === SECTION: ЗАХ2 ===
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST trubka.lst:620 N_GEN 0639 КОМАНДА 00 000 0000 ЗАХ2 ЗП
// ЗАХВМЛ
// GENERATED/FROM-LST trubka.lst:621 N_GEN 0640 КОМАНДА 07 30 00251 10251 ПБ
// ПОЛЬЗ
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// COMMENT-SOURCE trubka.be:630 сохранить новое состояние захвата
// PROVENANCE lst-reloc TESTED  OBJECT 0000206337000251
    emit_word(W_0228, f);
    // === SECTION: ЗАХ3 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST trubka.lst:623 N_GEN 0642 КОМАНДА 00 010 0000 ЗАХ3 СЧ
// ЗАХВМЛ
// GENERATED/FROM-LST trubka.lst:624 N_GEN 0643 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// COMMENT-SOURCE trubka.be:631 перейти к возврату польз.
// COMMENT-SOURCE trubka.be:633 чужая задача: установить бит ожидания
// PROVENANCE lst-reloc TESTED  OBJECT 0010206304150102
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST trubka.lst:625 N_GEN 0644 КОМАНДА 00 000 0000 ЗП ЗАХВМЛ
// GENERATED/N2 L: +ДИСП70/ЗАХВМЛ=002063 +extra 00000
// COMMENT-SOURCE trubka.be:635 обновить (задача будет ждать)
// COMMENT-SOURCE trubka.be:637 ЗАКРО – ЗАКРЫТИЕ ЗАДАЧИ (ОЖИДАНИЕ ОСВОБОЖДЕНИЯ).
// COMMENT-SOURCE trubka.be:638 УСТАНАВЛИВАЕТ М27 = 2007, М33 = 550.
// PROVENANCE lst-reloc TESTED  OBJECT 0000206302200000
    emit_word(W_0230, f);
    // === SECTION: ЗАКРО ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST trubka.lst:631 N_GEN 0649 КОМАНДА 00 010 0000 ЗАКРО СЧ
// П2007
// GENERATED/FROM-LST trubka.lst:632 N_GEN 0650 КОМАНДА 00 011 0000 И П77777
// GENERATED/N2 L: +ДИСП70/П2007=000433 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE trubka.be:640 загрузить код 2007₈
// PROVENANCE lst-reloc TESTED  OBJECT 0010043300110166
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST trubka.lst:633 N_GEN 0651 КОМАНДА 02 015 0005  ИЛИ   5(М2)
// GENERATED/FROM-LST trubka.lst:634 N_GEN 0652 КОМАНДА 02 000 0005  ЗП    5(М2)
// COMMENT-SOURCE trubka.be:641 выделить младшие 15 бит
// COMMENT-SOURCE trubka.be:642 добавить к 5-му слову ИПЗ (М27)
// PROVENANCE lst-code PROVED  OBJECT 1015000510000005
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST trubka.lst:635 N_GEN 0653 КОМАНДА 15 24 00550 УИА
// ’550’(М15)
// GENERATED/FROM-LST trubka.lst:636 N_GEN 0654 КОМАНДА 00 042 0015  СЧИ   М15
// COMMENT-SOURCE trubka.be:643 обновить (режим ожидания)
// COMMENT-SOURCE trubka.be:644 адрес 550
// PROVENANCE lst-code PROVED  OBJECT 6640055000420015
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST trubka.lst:637 N_GEN 0655 КОМАНДА 02 000 0003  ЗП    3(М2)
// GENERATED/FROM-LST trubka.lst:638 N_GEN 0656 КОМАНДА 07 30 00254 10254 ПБ
// ОКОНЧ
// COMMENT-SOURCE trubka.be:646 сохранить в М33 (адрес возврата)
// PROVENANCE lst-code PROVED  OBJECT 1000000337000254
    emit_word(W_0234, f);
    // === SECTION: ОТКВЫ ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST trubka.lst:644 N_GEN 0662 КОМАНДА 07 000 0031 ОТКВЫ ЗП
// 25(М7)
// GENERATED/FROM-LST trubka.lst:645 N_GEN 0663 КОМАНДА 00 24 02003  УИА   1027
// COMMENT-SOURCE trubka.be:647 перейти к завершению
// COMMENT-SOURCE trubka.be:650 ОТКВЫ – ОТКАЗ ОТ ВЫДАЧИ НА АЦПУ.
// COMMENT-SOURCE trubka.be:651 ВЫЗЫВАЕТСЯ ИЗ ЗАДАЧИ (ПОДФУНКЦИЯ?).
// COMMENT-SOURCE trubka.be:653 сохранить аргумент в 25-е слово ИПЗ
// PROVENANCE lst-code PROVED  OBJECT 3400003102402003
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST trubka.lst:646 N_GEN 0664 КОМАНДА 02 010 0000 СЧ АВОС(М2)
// GENERATED/FROM-LST trubka.lst:647 N_GEN 0665 КОМАНДА 00 015 0123  ИЛИ   Е32
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE trubka.be:654 блокировка прерываний
// COMMENT-SOURCE trubka.be:655 загрузить АВОС (аварийное слово)
// PROVENANCE lst-reloc TESTED  OBJECT 1010010400150123
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST trubka.lst:648 N_GEN 0666 КОМАНДА 02 000 0000 ЗП АВОС(М2)
// GENERATED/FROM-LST trubka.lst:649 N_GEN 0667 КОМАНДА 00 064 0000  Э64   0
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE trubka.be:656 установить бит 32
// COMMENT-SOURCE trubka.be:657 обновить
// PROVENANCE lst-reloc TESTED  OBJECT 1000010400640000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST trubka.lst:650 N_GEN 0668 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST trubka.lst:651 N_GEN 0669 КОМАНДА 02 010 0000 СЧ АВОС(М2)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE trubka.be:658 выполнить Э64 (управление АЦПУ)
// COMMENT-SOURCE trubka.be:659 блокировка прерываний
// PROVENANCE lst-reloc TESTED  OBJECT 0240200310100104
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST trubka.lst:652 N_GEN 0670 КОМАНДА 00 012 0123  НТЖ   Е32
// GENERATED/FROM-LST trubka.lst:653 N_GEN 0671 КОМАНДА 02 000 0000 ЗП АВОС(М2)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// COMMENT-SOURCE trubka.be:660 сбросить бит 32
// PROVENANCE lst-reloc TESTED  OBJECT 0012012310000104
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST trubka.lst:654 N_GEN 0672 КОМАНДА 07 30 00246 10246 ПБ
// ПОТОР
// COMMENT-SOURCE trubka.be:662 обновить
// COMMENT-SOURCE trubka.be:663 перейти к завершению
// COMMENT-SOURCE trubka.be:665 переход к .ДА5
// COMMENT-SOURCE trubka.be:666 иначе – к общему блоку .ОБЩ5
// COMMENT-SOURCE trubka.be:669 **Подготовка к обмену с ГП
// COMMENT-SOURCE trubka.be:670 ** по схеме НИТИ N3
// COMMENT-SOURCE trubka.be:673 гпнити – ПОДГОТОВКА ФИЗИЧЕСКОГО ОБМЕНА С ГП
// COMMENT-SOURCE trubka.be:674 ПО СХЕМЕ НИТИ (ВАРИАНТ N3). ИСПОЛЬЗУЕТСЯ ДЛЯ
// COMMENT-SOURCE trubka.be:675 ЗАГРУЗКИ НЕРЕЗИДЕНТОВ ГП С МЛ/МБ.
// COMMENT-SOURCE trubka.be:676 ВХОД: М3 – номер схемы подключения ГП по эк
// (1201..1217),
// COMMENT-SOURCE trubka.be:677 М1 – НОМЕР ЗАДАЧИ,
// COMMENT-SOURCE trubka.be:678 М2 – АДРЕС ИПЗ ПОЛЬЗОВАТЕЛЯ,
// COMMENT-SOURCE trubka.be:679 М16 – АДРЕС ФИЗИЧЕСКОГО ЛИСТА (ПОСЛЕ ТБУФ).
// COMMENT-SOURCE trubka.be:680 ВЫХОД: ВЫЗОВ ФИЗОБМ С СФОРМИРОВАННЫМ КУС.
// PROVENANCE lst-code PROVED  OBJECT 3700024602200000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST trubka.lst:675 N_GEN 0690 КОМАНДА 03 25 77770 ГПНИТИ СЛИА
// -8(М3)
// GENERATED/FROM-LST trubka.lst:677 N_GEN 0692 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE trubka.be:682 уменьшить код подфункции на 8
// COMMENT-SOURCE trubka.be:683 , (получить индекс 0..7)
// PROVENANCE lst-reloc TESTED  OBJECT 1657777067104516
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST trubka.lst:678 N_GEN 0693 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST trubka.lst:679 N_GEN 0694 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE trubka.be:684 запросить лист ОЗУ через ТБУФ
// COMMENT-SOURCE trubka.be:685 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST trubka.lst:680 N_GEN 0695 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST trubka.lst:681 N_GEN 0696 КОМАНДА 00 036 0076  СДА   64-2
// COMMENT-SOURCE trubka.be:686 выделить адрес листа (старшие разряды)
// COMMENT-SOURCE trubka.be:687 М16 := адрес физического листа
// PROVENANCE lst-code PROVED  OBJECT 0040001600360076
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST trubka.lst:682 N_GEN 0697 КОМАНДА 07 000 0042 10042 ЗП РАБ
// GENERATED/FROM-LST trubka.lst:683 N_GEN 0698 КОМАНДА 07 22 00371 10371 МОДА
// НЕРЕЗ
// COMMENT-SOURCE trubka.be:688 сдвинуть для формирования КУС
// COMMENT-SOURCE trubka.be:689 сохранить в РАБ (базовый КУС)
// PROVENANCE lst-code PROVED  OBJECT 3400004236200371
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST trubka.lst:684 N_GEN 0699 КОМАНДА 03 35 00000  ПИНО  0(М3)
// GENERATED/FROM-LST trubka.lst:685 N_GEN 0700 КОМАНДА 07 015 0413 10413 ИЛИ
// ПАРОЛЬ
// COMMENT-SOURCE trubka.be:690 адрес метки нерез
// COMMENT-SOURCE trubka.be:691 если М3 ≠ 0 → переход к нерез
// PROVENANCE lst-code PROVED  OBJECT 1750000034150413
    emit_word(W_0245, f);
    // === SECTION: ПРОВЕР ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST trubka.lst:687 N_GEN 0702 КОМАНДА 07 000 0042 10042 ПРОВЕР
// ЗП РАБ
// GENERATED/FROM-LST trubka.lst:688 N_GEN 0703 КОМАНДА 00 010 0000  СЧ    НОММЛ
// GENERATED/N2 R: +ДИСП70/НОММЛ=000605 +extra 00000
// COMMENT-SOURCE trubka.be:692 иначе добавить КУС пароля
// COMMENT-SOURCE trubka.be:694 сохранить сформированный КУС в РАБ
// PROVENANCE lst-reloc TESTED  OBJECT 3400004200100605
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST trubka.lst:689 N_GEN 0704 КОМАНДА 07 011 0422 10422 И МАС
// GENERATED/FROM-LST trubka.lst:690 N_GEN 0705 КОМАНДА 07 015 0042 10042 ИЛИ
// РАБ
// COMMENT-SOURCE trubka.be:695 загрузить номер системной МЛ
// COMMENT-SOURCE trubka.be:696 выделить направление/устройство (МАС)
// PROVENANCE lst-code PROVED  OBJECT 3411042234150042
    emit_word(W_0247, f);
    // === SECTION: НАФИЗ ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST trubka.lst:691 N_GEN 0706 КОМАНДА 16 044 0011 НАФИЗ УИИ
// М11(М16)
// GENERATED/FROM-LST trubka.lst:692 N_GEN 0707 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE trubka.be:697 добавить базовый КУС
// COMMENT-SOURCE trubka.be:698 сохранить адрес листа в М11
// PROVENANCE lst-reloc TESTED  OBJECT 7044001103005176
    emit_word(W_0248, f);
    // === SECTION: НЕРЕЗ ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST trubka.lst:699 N_GEN 0714 КОМАНДА 03 25 77771 НЕРЕЗ СЛИА
// -7(М3)
// GENERATED/FROM-LST trubka.lst:700 N_GEN 0715 КОМАНДА 00 042 0016  СЧИ   М16
// COMMENT-SOURCE trubka.be:699 выполнить физический обмен (ВЗУ)
// COMMENT-SOURCE trubka.be:702 нерез – ЗАГРУЗКА НЕРЕЗИДЕНТА ГП (ГП5 ИЛИ ГП3)
// COMMENT-SOURCE trubka.be:703 ПО ТАБЛИЦЕ ТРАКТОВ. ВХОД: М3 – ИНДЕКС (0..7),
// COMMENT-SOURCE trubka.be:704 М16 – АДРЕС ФИЗИЧЕСКОГО ЛИСТА, РАБ – КУС.
// COMMENT-SOURCE trubka.be:706 скорректировать индекс (сдвиг)
// PROVENANCE lst-code PROVED  OBJECT 1657777100420016
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST trubka.lst:701 N_GEN 0716 КОМАНДА 00 000 0000  ЗП    БНСО
// GENERATED/FROM-LST trubka.lst:702 N_GEN 0717 КОМАНДА 03 22 00000  МОДА  0(М3)
// GENERATED/N2 L: +ДИСП70/БНСО=003307 +extra 00000
// COMMENT-SOURCE trubka.be:707 загрузить адрес листа
// COMMENT-SOURCE trubka.be:708 сохранить как БНСО (готовность ГП)
// PROVENANCE lst-reloc TESTED  OBJECT 0000330716200000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST trubka.lst:703 N_GEN 0718 КОМАНДА 07 013 0410 СЛЦ
// П421-ТРУБКА(М7) , ДОБАВИТЬ СМЕЩЕНИЕ ТРАКТА 421
// GENERATED/FROM-LST trubka.lst:704 N_GEN 0719 КОМАНДА 07 000 0411 10411 ЗП
// ТРБ7ЯЧ
// COMMENT-SOURCE trubka.be:709 модификация по индексу
// COMMENT-SOURCE trubka.be:710 добавить смещение тракта 421
// PROVENANCE lst-code PROVED  OBJECT 3413041034000411
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST trubka.lst:705 N_GEN 0720 КОМАНДА 07 010 0042 10042 СЧ РАБ
// GENERATED/FROM-LST trubka.lst:706 N_GEN 0721 КОМАНДА 07 22 00377 10377 МОДА
// ЗАГ564
// COMMENT-SOURCE trubka.be:711 сохранить в трб7яч
// COMMENT-SOURCE trubka.be:712 загрузить КУС
// PROVENANCE lst-code PROVED  OBJECT 3410004236200377
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST trubka.lst:707 N_GEN 0722 КОМАНДА 03 34 00000  ПИО   0(М3)
// GENERATED/FROM-LST trubka.lst:708 N_GEN 0723 КОМАНДА 07 015 0412 10412 ИЛИ
// КУСГП5 ГП5
// COMMENT-SOURCE trubka.be:713 адрес заг564
// COMMENT-SOURCE trubka.be:714 если М3=0 → переход к заг564
// PROVENANCE lst-code PROVED  OBJECT 1740000034150412
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST trubka.lst:709 N_GEN 0724 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/FROM-LST trubka.lst:710 N_GEN 0725 КОМАНДА 07 30 00370 10370 ПБ
// НАФИЗ
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE trubka.be:715 иначе добавить КУС ГП5 (400066)
// COMMENT-SOURCE trubka.be:716 добавить номер программного МБ
// PROVENANCE lst-reloc TESTED  OBJECT 0015060437000370
    emit_word(W_0254, f);
    // === SECTION: ЗАГ564 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST trubka.lst:712 N_GEN 0727 КОМАНДА 07 015 0414 10414 ЗАГ564
// ИЛИ КУС564
// GENERATED/FROM-LST trubka.lst:713 N_GEN 0728 КОМАНДА 07 30 00366 10366 ПБ
// ПРОВЕР
// COMMENT-SOURCE trubka.be:717 перейти к физическому обмену
// COMMENT-SOURCE trubka.be:719 добавить КУС 564 (4056401400000)
// PROVENANCE lst-code PROVED  OBJECT 3415041437000366
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST trubka.lst:714 N_GEN 0729 КОМАНДА 07 23 00411 10411 МОД
// ТРБ7ЯЧ
// GENERATED/FROM-LST trubka.lst:715 N_GEN 0730 КОМАНДА 00 30 00000  ПБ    0
// COMMENT-SOURCE trubka.be:720 перейти к провер (сборка КУС)
// COMMENT-SOURCE trubka.be:721 (данные: модификация по адресу)
// PROVENANCE lst-code PROVED  OBJECT 3630041103000000
    emit_word(W_0256, f);
    // === SECTION: ГПНЕИС ===
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST trubka.lst:718 N_GEN 0733 КОМАНДА 00 010 0162 ГПНЕИС СЧ Е1
// GENERATED/FROM-LST trubka.lst:719 N_GEN 0734 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE trubka.be:722 (переход по адресу 0? – заглушка)
// COMMENT-SOURCE trubka.be:724 Нет передачи упр. на участок далее
// COMMENT-SOURCE trubka.be:725 код 1 (нет устройства?)
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST trubka.lst:720 N_GEN 0735 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST trubka.lst:721 N_GEN 0736 КОМАНДА 00 040 0010  УИ    М10
// COMMENT-SOURCE trubka.be:726 запросить лист
// COMMENT-SOURCE trubka.be:727 выделить адрес листа
// PROVENANCE lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST trubka.lst:722 N_GEN 0737 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST trubka.lst:723 N_GEN 0738 КОМАНДА 00 015 0000 ИЛИ НОММБ1
// GENERATED/N2 R: +ДИСП70/НОММБ1=000604 +extra 50000
// COMMENT-SOURCE trubka.be:728 М10 := адрес листа
// COMMENT-SOURCE trubka.be:729 сформировать КУС
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600150604
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST trubka.lst:724 N_GEN 0739 КОМАНДА 07 015 0406 10406 ИЛИ
// КУСГП3
// GENERATED/FROM-LST trubka.lst:725 N_GEN 0740 КОМАНДА 10 044 0016 УИИ М16(М10)
// COMMENT-SOURCE trubka.be:730 добавить номер МБ
// COMMENT-SOURCE trubka.be:731 добавить КУС ГП3 (400022)
// PROVENANCE lst-code PROVED  OBJECT 3415040640440016
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST trubka.lst:726 N_GEN 0741 КОМАНДА 00 30 0000 ПБ ФИЗОБМ
// GENERATED/N2 L: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// COMMENT-SOURCE trubka.be:732 восстановить адрес листа в М16
// COMMENT-SOURCE trubka.be:733 выполнить физический обмен
// COMMENT-SOURCE trubka.be:734 ** конец неисп. участка
// COMMENT-SOURCE trubka.be:737 КОНСТАНТЫ ДЛЯ ОБМЕНА С ГП ПО СХЕМЕ НИТИ
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0261, f);
    // === SECTION: КУСГП3 ===
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST trubka.lst:735 N_GEN 0747 КОМАНДА 0000000000 400022 КУСГП3
// КОНД В’400022’
// COMMENT-SOURCE trubka.be:739 кус ГП3 с МБ
// PROVENANCE lst-data PROVED  OBJECT 0000000000400022
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST trubka.lst:736 N_GEN 0748 КОМАНДА 0000000000 000121 КОНД
// В’121’ + 24 N ТРАКТА 30 ТРАКТ , НОМЕР ТРАКТА (1 2
// COMMENT-SOURCE trubka.be:740 номер тракта (121+24)
// PROVENANCE lst-data PROVED  OBJECT 0000000000000121
    emit_word(W_0263, f);
    // === SECTION: П421 ===
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST trubka.lst:737 N_GEN 0749 КОМАНДА 0000000000 000421 П421
// КОНД В’421’
// COMMENT-SOURCE trubka.be:741 смещение тракта 421
// PROVENANCE lst-data PROVED  OBJECT 0000000000000421
    emit_word(W_0264, f);
    // === SECTION: ТРБ7ЯЧ ===
    // --- WORD 0265 @ 010411 ---
// COMMENT-SOURCE trubka.be:742 рабочая ячейка адреса тракта
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0265, f);
    // === SECTION: КУСГП5 ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST trubka.lst:739 N_GEN 0751 КОМАНДА 0000000000 400066 КУСГП5
// КОНД В’400066’
// COMMENT-SOURCE trubka.be:743 кус ГП5 на МБ
// PROVENANCE lst-data PROVED  OBJECT 0000000000400066
    emit_word(W_0266, f);
    // === SECTION: ПАРОЛЬ ===
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST trubka.lst:740 N_GEN 0752 КОМАНДА 0004070301 400000 ПАРОЛЬ
// КОНД В’4070301400000’ , ПАРОЛИ МД/МЛ (ДЛЯ ПРОВЕРКИ)
// COMMENT-SOURCE trubka.be:744 пароли МД/МЛ (для проверки)
// PROVENANCE lst-data PROVED  OBJECT 0004070301400000
    emit_word(W_0267, f);
    // === SECTION: КУС564 ===
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST trubka.lst:742 N_GEN 0754 КОМАНДА 0004056401 400000 КУС564
// КОНД В’4056401400000’ , КУС ЗОНЫ 564 (НЕРЕЗ. ГП
// COMMENT-SOURCE trubka.be:745 RPG → КУС зоны 730
// COMMENT-SOURCE trubka.be:746 КУС зоны 564 (нерез. ГП?)
// PROVENANCE lst-data PROVED  OBJECT 0004056401400000
    emit_word(W_0268, f);
    // === SECTION: СРМГ ===
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST trubka.lst:750 N_GEN 0762 КОМАНДА 0123146114 407461 СРМГ
// КОНД П’5УСТ С’
// COMMENT-SOURCE trubka.be:747 иначе → конец
// COMMENT-SOURCE trubka.be:749 КУС зоны 730 (ГП1/ГП4)
// COMMENT-SOURCE trubka.be:754 ДАННЫЕ ДЛЯ СООБЩЕНИЙ И РАБОТЫ С ГП
// COMMENT-SOURCE trubka.be:756 сообщение "УСТ С"
// PROVENANCE lst-data PROVED  OBJECT 0123146114407461
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST trubka.lst:751 N_GEN 0763 КОМАНДА 1402706713 227017 КОНД
// П’РОЧНО ’
// COMMENT-SOURCE trubka.be:757 сообщение "РОЧНО "
// PROVENANCE lst-data PROVED  OBJECT 1402706713227017
    emit_word(W_0270, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0271 @ 010417 ---
// COMMENT-SOURCE trubka.be:758 ячейка для ключа (К-71)
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST trubka.lst:753 N_GEN 0765 КОМАНДА 1020000000 000021 КОНД
// П’Б0000↑’
// COMMENT-SOURCE trubka.be:759 завершение сообщения
// PROVENANCE lst-data PROVED  OBJECT 1020000000000021
    emit_word(W_0272, f);
    // === SECTION: РЗБ ===
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST trubka.lst:754 N_GEN 0766 КОМАНДА 0000741703 607400 РЗБ
// КОНД П’0 0’
// COMMENT-SOURCE trubka.be:760 маска разборки (для БОБН)
// PROVENANCE lst-data PROVED  OBJECT 0000741703607400
    emit_word(W_0273, f);
    // === SECTION: МАС ===
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST trubka.lst:755 N_GEN 0767 КОМАНДА 0070000000 001600 МАС
// КОНД В’0070000000001600’ , МАСКА НАПРАВЛЕНИЯ/УСТРОЙС Т
// COMMENT-SOURCE trubka.be:761 маска направления/устройства
// PROVENANCE lst-data PROVED  OBJECT 0070000000001600
    emit_word(W_0274, f);
    // === SECTION: ВКЛ ===
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST trubka.lst:756 N_GEN 0768 КОМАНДА 0042105203 421421 ВКЛ
// КОНД П’2ВК.Г↑’
// COMMENT-SOURCE trubka.be:762 сообщение "ВК.Г"
// PROVENANCE lst-data PROVED  OBJECT 0042105203421421
    emit_word(W_0275, f);
    // === SECTION: КИН ===
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST trubka.lst:757 N_GEN 0769 КОМАНДА 1403341612 400000 КИН
// КОНД П’РЧ.К00’
// COMMENT-SOURCE trubka.be:763 сообщение "РЧ.К00"
// PROVENANCE lst-data PROVED  OBJECT 1403341612400000
    emit_word(W_0276, f);
    // === SECTION: МИС ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST trubka.lst:758 N_GEN 0770 КОМАНДА 0000000000 003407 МИС
// КОНД П’000077’
// COMMENT-SOURCE trubka.be:764 маска номера задачи (для СРМГ)
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0277, f);
    // === SECTION: ТИПТРМ ===
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST trubka.lst:769 N_GEN 0781 КОМАНДА 00 011 0000 ТИПТРМ И П37
// GENERATED/FROM-LST trubka.lst:770 N_GEN 0782 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// COMMENT-SOURCE trubka.be:766 если К-71 → .ДА6
// COMMENT-SOURCE trubka.be:767 иначе → .ОБЩ6
// COMMENT-SOURCE trubka.be:771 типтрм – ПОМЕТКА ЛИСТА КАК ЗАНЯТОГО ДЛЯ ДКС.
// COMMENT-SOURCE trubka.be:772 ИСПОЛЬЗУЕТСЯ ПРИ РАБОТЕ С ТЕРМИНАЛАМИ ЧЕРЕЗ
// COMMENT-SOURCE trubka.be:773 АППАРАТУРУ К-71. ВХОД: М1 – НОМЕР ЗАДАЧИ,
// COMMENT-SOURCE trubka.be:774 М4 – НОМЕР ЛИСТА, М2 – АДРЕС ИПЗ ПОЛЬЗ.
// COMMENT-SOURCE trubka.be:775 ВЫХОД: ШЗАНЛ7 И ШЗАНЛ7+1 ОБНОВЛЕНЫ.
// COMMENT-SOURCE trubka.be:777 выделить номер листа (5 бит)
// PROVENANCE lst-reloc TESTED  OBJECT 0011051500400004
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST trubka.lst:771 N_GEN 0783 КОМАНДА 00 010 0000 СЧ ШЗАНЛ7
// GENERATED/FROM-LST trubka.lst:772 N_GEN 0784 КОМАНДА 01 015 0102 ИЛИ
// Е48-1(М1)
// GENERATED/N2 L: +МОТТ/ШЗАНЛ7=077622 +extra 00000
// COMMENT-SOURCE trubka.be:778 М4 := номер листа
// COMMENT-SOURCE trubka.be:779 загрузить шкалу занятости листов ДКС
// PROVENANCE lst-reloc TESTED  OBJECT 0110762204150102
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST trubka.lst:773 N_GEN 0785 КОМАНДА 01 012 0102 НТЖ
// Е48-1(М1)
// GENERATED/FROM-LST trubka.lst:774 N_GEN 0786 КОМАНДА 07 27 00256 10256 ПЕ
// ЛИСТЧ
// COMMENT-SOURCE trubka.be:780 установить бит задачи
// COMMENT-SOURCE trubka.be:781 сбросить его (проверка?)
// PROVENANCE lst-code PROVED  OBJECT 0412010236700256
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST trubka.lst:775 N_GEN 0787 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST trubka.lst:776 N_GEN 0788 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE trubka.be:782 если уже занято – авария
// COMMENT-SOURCE trubka.be:783 загрузить номер листа
// PROVENANCE lst-code PROVED  OBJECT 0042000400360066
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST trubka.lst:777 N_GEN 0789 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST trubka.lst:778 N_GEN 0790 КОМАНДА 17 24 00020 УИА 16(М17)
// COMMENT-SOURCE trubka.be:784 сдвинуть влево на 10 (в поле)
// COMMENT-SOURCE trubka.be:785 М15 := сдвинутое значение
// PROVENANCE lst-code PROVED  OBJECT 0040001576400020
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST trubka.lst:779 N_GEN 0791 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST trubka.lst:780 N_GEN 0792 КОМАНДА 15 010 0050 СЧ 40(М15)
// COMMENT-SOURCE trubka.be:786 М17 := 16 (счётчик)
// COMMENT-SOURCE trubka.be:787 запрет прерываний
// PROVENANCE lst-code PROVED  OBJECT 0240200064100050
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST trubka.lst:781 N_GEN 0793 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST trubka.lst:782 N_GEN 0794 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// COMMENT-SOURCE trubka.be:788 прочитать 40-е слово (УКАЗД)
// COMMENT-SOURCE trubka.be:789 разрешить прерывания
// PROVENANCE lst-code PROVED  OBJECT 0240200304100102
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST trubka.lst:783 N_GEN 0795 КОМАНДА 00 000 0000 ЗП ШЗАНЛ7
// GENERATED/FROM-LST trubka.lst:784 N_GEN 0796 КОМАНДА 00 010 0000 СЧ ШЗАНЛ7+1
// GENERATED/N2 L: +МОТТ/ШЗАНЛ7=077622 +extra 00000
// GENERATED/N2 R: +МОТТ/ШЗАНЛ7=077622 +literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:790 маска задачи
// COMMENT-SOURCE trubka.be:791 отметить задачу в шкале
// PROVENANCE lst-reloc TESTED  OBJECT 0100762201107623
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST trubka.lst:785 N_GEN 0797 КОМАНДА 04 015 0103 ИЛИ Е48(М4)
// GENERATED/FROM-LST trubka.lst:786 N_GEN 0798 КОМАНДА 00 000 0000 ЗП ШЗАНЛ7+1
// GENERATED/N2 R: +МОТТ/ШЗАНЛ7=077622 +literal 00001 +extra 00000
// COMMENT-SOURCE trubka.be:792 загрузить второе слово шкалы
// COMMENT-SOURCE trubka.be:793 установить бит листа
// PROVENANCE lst-reloc TESTED  OBJECT 2015010301007623
    emit_word(W_0286, f);
    // === SECTION: .ОБЩ6 ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST trubka.lst:787 N_GEN 0799 КОМАНДА 07 30 00246 10246 ПБ
// ПОТОР
// COMMENT-SOURCE trubka.be:794 обновить
// COMMENT-SOURCE trubka.be:795 перейти к завершению
// PROVENANCE lst-code PROVED  OBJECT 3700024602200000
    emit_word(W_0287, f);
    // === SECTION: ПРОАРХ ===
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST trubka.lst:791 N_GEN 0802 КОМАНДА 0000000000 000356 ПРОАРХ
// КОНД Х’ЕЕ’
// COMMENT-SOURCE trubka.be:798 признак архивного запроса (для БОБН)
// COMMENT-SOURCE trubka.be:841 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГО НЕТ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000356
    emit_word(W_0288, f);
    fclose(f);
    return 0;
}
