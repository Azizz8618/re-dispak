// pibesm_readable.c - editable C source for ПИБЭСМ (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/pibesm.lst
// SHA256 LST : 681a9ab0e06fe6f36a536b7aca1c974484dae22b4a5ccf77178b019254b48a25
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/pibesm.be
// SHA256 BE  : 23b758b47e704e6a765480d4cc9eea4ad7d664ea2749ebbd2e3d11eca17a152a
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/pibesm.be.tab
// SHA256 TAB : 5eb9c27fdd76e1f3aac7920617bf9d5a260e99a5010cf6f88dea66279fa02357
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/pibesm.from_nano.bin
// SHA256 REF : 5b55ebfc5a6d1f204339e7d93ecc98abcc2833bb7c3fecdbbe29bc160c2c7a49
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// pibesm.be has no real author comments.
// ДЛИНА ПРОГ=000400 (256 words, 1536 bytes), base 010000(8), src 'pibesm'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: pibesm.lst / pibesm.be; owner/address from pibesm.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/pibesm.readable.c.bin";
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_E18P1 = "Е18П1"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P50 = "П50"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_P32 = "П32"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_NSTPRP = "НСТПРП"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_VISP3 = "ВИСП3"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_PEREV = "ПЕРЕВ"; // owner ДИСП70; pibesm.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; pibesm.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; pibesm.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; pibesm.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 pibesm.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ Ш И Ф Р";
// N_GEN 0092 pibesm.lst:33 OBJECT 0000007012032060 [LST-PROVED]
static const char *TEXT_02 = "З А Д А Ч И";
// N_GEN 0093 pibesm.lst:34 OBJECT 1162004410033450 [LST-PROVED]
static const char *TEXT_03 = "4 С М Е Н И";
// N_GEN 0096 pibesm.lst:37 OBJECT 0103045411226450 [LST-PROVED]
static const char *TEXT_04 = "_ _ _ _ _ 9";
// N_GEN 0100 pibesm.lst:41 OBJECT 0000000000000011 [LST-PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0101 pibesm.lst:42 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_06 = "2 _ , ( ∨ ,";
// N_GEN 0135 pibesm.lst:76 OBJECT 0040001504450015 [LST-PROVED]
static const char *TEXT_07 = "( ∨ , ∨^ 0^ ;";
// N_GEN 0137 pibesm.lst:78 OBJECT 0445001564100026 [LST-PROVED]
static const char *TEXT_08 = "2 _ , ( ∨ ,";
// N_GEN 0162 pibesm.lst:107 OBJECT 0040001504450015 [LST-PROVED]
static const char *TEXT_09 = "_ Б^ Z ∨^ А^ ;";
// N_GEN 0170 pibesm.lst:115 OBJECT 0012051464120026 [LST-TESTED]
static const char *TEXT_10 = "_ ↑^ Z 1 Р _";
// N_GEN 0172 pibesm.lst:117 OBJECT 0011051400230000 [LST-TESTED]
static const char *TEXT_11 = "_ Б^ Z ∨^ А^ [";
// N_GEN 0180 pibesm.lst:125 OBJECT 0012051464120027 [LST-TESTED]
static const char *TEXT_12 = "_ ↑^ Z 1 Р _";
// N_GEN 0182 pibesm.lst:127 OBJECT 0011051400230000 [LST-TESTED]
static const char *TEXT_13 = "2 _ 1 / 8 1^";
// N_GEN 0225 pibesm.lst:173 OBJECT 0040000103004201 [LST-TESTED]
static const char *TEXT_14 = "F^ 0^ _ 9^ _ _";
// N_GEN 0271 pibesm.lst:221 OBJECT 6010000042200000 [LST-PROVED]
static const char *TEXT_15 = "⏨ _ [ V^ 0^ 1";
// N_GEN 0273 pibesm.lst:223 OBJECT 0400002762500001 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: pibesm.lst КОМАНДА/N ГЕН; pibesm.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=000400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; pibesm.be ВНЕШ
static const int A_000506_E18P1 = 326;
// 0000506(8) Е18П1 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000530_P50 = 344;
// 0000530(8) П50 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; pibesm.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; pibesm.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; pibesm.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; pibesm.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; pibesm.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; pibesm.be ВНЕШ
static const int A_001166_P32 = 630;
// 0001166(8) П32 owner ДИСП70; pibesm.be ВНЕШ
static const int A_001171_NSTPRP = 633;
// 0001171(8) НСТПРП owner ДИСП70; pibesm.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; pibesm.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; pibesm.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; pibesm.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; pibesm.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; pibesm.be ВНЕШ
static const int A_003546_VISP3 = 1894;
// 0003546(8) ВИСП3 owner ДИСП70; pibesm.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; pibesm.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; pibesm.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; pibesm.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; pibesm.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; pibesm.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; pibesm.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; pibesm.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; pibesm.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; pibesm.be ВНЕШ
static const int A_004634_PEREV = 2460;
// 0004634(8) ПЕРЕВ owner ДИСП70; pibesm.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; pibesm.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; pibesm.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; pibesm.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 pibesm.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 4462723665679;
// N_GEN 0091 pibesm.lst:32 OBJECT 0100741703607417 [LST-PROVED]
static const long long W_0024 = 942158896;
// N_GEN 0092 pibesm.lst:33 OBJECT 0000007012032060 [LST-PROVED]
static const long long W_0025 = 43018998527784;
// N_GEN 0093 pibesm.lst:34 OBJECT 1162004410033450 [LST-PROVED]
static const long long W_0026 = 16557353345551;
// N_GEN 0094 pibesm.lst:35 OBJECT 0360741712421017 [LST-PROVED]
static const long long W_0027 = 16695209689105;
// N_GEN 0095 pibesm.lst:36 OBJECT 0362745002600021 [LST-PROVED]
static const long long W_0028 = 4609240542504;
// N_GEN 0096 pibesm.lst:37 OBJECT 0103045411226450 [LST-PROVED]
static const long long W_0029 = 16695209689103;
// N_GEN 0097 pibesm.lst:38 OBJECT 0362745002600017 [LST-PROVED]
static const long long W_0030 = 46239869566993;
// N_GEN 0098 pibesm.lst:39 OBJECT 1240701700000021 [LST-PROVED]
static const long long W_0031 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 9;
// N_GEN 0100 pibesm.lst:41 OBJECT 0000000000000011 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0101 pibesm.lst:42 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 4591941788466;
// N_GEN 0106 pibesm.lst:47 OBJECT 0102644503621462 [LST-PROVED]
static const long long W_0039 = 16695209955089;
// N_GEN 0107 pibesm.lst:48 OBJECT 0362745003607421 [LST-PROVED]
static const long long W_0040 = 11012354605282;
// N_GEN 0111 pibesm.lst:52 OBJECT 0240200337000342 [LST-PROVED]
static const long long W_0041 = 560390244619;
// N_GEN 0115 pibesm.lst:56 OBJECT 0010117167104413 [LST-TESTED] N2 L:
// +ДИСП70/НСТПРП=001171 +extra 00000
static const long long W_0042 = 2130354144369;
// N_GEN 0117 pibesm.lst:58 OBJECT 0037000300102161 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0043 = 2199275053057;
// N_GEN 0119 pibesm.lst:60 OBJECT 0040001700420001 [LST-PROVED]
static const long long W_0044 = 263882940645397;
// N_GEN 0121 pibesm.lst:62 OBJECT 7400001074100025 [LST-PROVED]
static const long long W_0045 = 2199055794211;
// N_GEN 0123 pibesm.lst:64 OBJECT 0040000174100043 [LST-PROVED]
static const long long W_0046 = 276527978643487;
// N_GEN 0125 pibesm.lst:66 OBJECT 7670005774000037 [LST-PROVED]
static const long long W_0047 = 264432815046670;
// N_GEN 0127 pibesm.lst:68 OBJECT 7410002000400016 [LST-PROVED]
static const long long W_0048 = 560375828806;
// N_GEN 0129 pibesm.lst:70 OBJECT 0010117100110506 [LST-TESTED] N2 L:
// +ДИСП70/НСТПРП=001171 +extra 00000
static const long long W_0049 = 275978458792050;
// N_GEN 0131 pibesm.lst:72 OBJECT 7660007600100162 [LST-PROVED]
static const long long W_0050 = 263883393630222;
// N_GEN 0133 pibesm.lst:74 OBJECT 7400004374100016 [LST-PROVED]
static const long long W_0051 = 2199242559501;
// N_GEN 0135 pibesm.lst:76 OBJECT 0040001504450015 [LST-PROVED]
static const long long W_0052 = 20135038451734;
// N_GEN 0137 pibesm.lst:78 OBJECT 0445001564100026 [LST-PROVED]
static const long long W_0053 = 248147943219284;
// N_GEN 0139 pibesm.lst:82 OBJECT 7033016200360124 [LST-PROVED]
static const long long W_0054 = 248147973537815;
// N_GEN 0141 pibesm.lst:84 OBJECT 7033016364100027 [LST-PROVED]
static const long long W_0055 = 248147909672960;
// N_GEN 0143 pibesm.lst:86 OBJECT 7033016000400000 [LST-PROVED]
static const long long W_0056 = 2063008378993;
// N_GEN 0145 pibesm.lst:88 OBJECT 0036012470330161 [LST-PROVED]
static const long long W_0057 = 274328453152863;
// N_GEN 0147 pibesm.lst:90 OBJECT 7630002200100137 [LST-PROVED]
static const long long W_0058 = 9895619102975;
// N_GEN 0150 pibesm.lst:94 OBJECT 0220000067104377 [LST-TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0059 = 2336494714901;
// N_GEN 0151 pibesm.lst:95 OBJECT 0042000174000025 [LST-PROVED]
static const long long W_0060 = 264432680828929;
// N_GEN 0153 pibesm.lst:97 OBJECT 7410001000400001 [LST-PROVED]
static const long long W_0061 = 13228097208320;
// N_GEN 0155 pibesm.lst:99 OBJECT 0300375002200000 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0062 = 567472676900;
// N_GEN 0156 pibesm.lst:101 OBJECT 0010204000360044 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0063 = 264776747880516;
// N_GEN 0158 pibesm.lst:103 OBJECT 7415004400110104 [LST-PROVED]
static const long long W_0064 = 276528515547149;
// N_GEN 0160 pibesm.lst:105 OBJECT 7670011774100015 [LST-PROVED]
static const long long W_0065 = 2199242559501;
// N_GEN 0162 pibesm.lst:107 OBJECT 0040001504450015 [LST-PROVED]
static const long long W_0066 = 20135039580275;
// N_GEN 0164 pibesm.lst:109 OBJECT 0445001570334163 [LST-PROVED]
static const long long W_0067 = 2062338228233;
// N_GEN 0166 pibesm.lst:111 OBJECT 0036005474000011 [LST-PROVED]
static const long long W_0068 = 248182318616585;
// N_GEN 0168 pibesm.lst:113 OBJECT 7033416274150011 [LST-PROVED]
static const long long W_0069 = 692778475542;
// N_GEN 0170 pibesm.lst:115 OBJECT 0012051464120026 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 20000
static const long long W_0070 = 624045404160;
// N_GEN 0172 pibesm.lst:117 OBJECT 0011051400230000 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0071 = 276528481024113;
// N_GEN 0174 pibesm.lst:119 OBJECT 7670011570334161 [LST-PROVED]
static const long long W_0072 = 2062338228233;
// N_GEN 0176 pibesm.lst:121 OBJECT 0036005474000011 [LST-PROVED]
static const long long W_0073 = 248182285062153;
// N_GEN 0178 pibesm.lst:123 OBJECT 7033416074150011 [LST-PROVED]
static const long long W_0074 = 692778475543;
// N_GEN 0180 pibesm.lst:125 OBJECT 0012051464120027 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 20000
static const long long W_0075 = 624045404160;
// N_GEN 0182 pibesm.lst:127 OBJECT 0011051400230000 [LST-TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0076 = 275978744017240;
// N_GEN 0184 pibesm.lst:129 OBJECT 7660011700130530 [LST-TESTED] N2 R:
// +ДИСП70/П50=000530 +extra 30000
static const long long W_0077 = 345475383394;
// N_GEN 0186 pibesm.lst:131 OBJECT 0005015774000142 [LST-PROVED]
static const long long W_0078 = 550962724895;
// N_GEN 0188 pibesm.lst:133 OBJECT 0010010774000037 [LST-PROVED]
static const long long W_0079 = 274328453152865;
// N_GEN 0190 pibesm.lst:135 OBJECT 7630002200100141 [LST-PROVED]
static const long long W_0080 = 273779370459136;
// N_GEN 0192 pibesm.lst:137 OBJECT 7620007207700000 [LST-PROVED]
static const long long W_0081 = 29136856842877;
// N_GEN 0194 pibesm.lst:139 OBJECT 0647776400101175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0082 = 757826847357;
// N_GEN 0196 pibesm.lst:141 OBJECT 0013016200001175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0083 = 264432780312611;
// N_GEN 0198 pibesm.lst:143 OBJECT 7410001574000043 [LST-PROVED]
static const long long W_0084 = 264432797089805;
// N_GEN 0200 pibesm.lst:147 OBJECT 7410001674000015 [LST-PROVED]
static const long long W_0085 = 264433149411342;
// N_GEN 0202 pibesm.lst:149 OBJECT 7410004374000016 [LST-PROVED]
static const long long W_0086 = 549771542563;
// N_GEN 0204 pibesm.lst:151 OBJECT 0010000074000043 [LST-PROVED]
static const long long W_0087 = 264433083023451;
// N_GEN 0206 pibesm.lst:153 OBJECT 7410003776600133 [LST-PROVED]
static const long long W_0088 = 264639291064354;
// N_GEN 0208 pibesm.lst:155 OBJECT 7413004274000042 [LST-PROVED]
static const long long W_0089 = 275979012440177;
// N_GEN 0210 pibesm.lst:157 OBJECT 7660013700100161 [LST-PROVED]
static const long long W_0090 = 263883160354816;
// N_GEN 0212 pibesm.lst:159 OBJECT 7400002602200000 [LST-PROVED]
static const long long W_0091 = 264432932028511;
// N_GEN 0213 pibesm.lst:161 OBJECT 7410002676600137 [LST-PROVED]
static const long long W_0092 = 345525714966;
// N_GEN 0215 pibesm.lst:163 OBJECT 0005016274000026 [LST-PROVED]
static const long long W_0093 = 264433099702290;
// N_GEN 0217 pibesm.lst:165 OBJECT 7410004076300022 [LST-PROVED]
static const long long W_0094 = 1857254326351;
// N_GEN 0219 pibesm.lst:167 OBJECT 0033015477000117 [LST-PROVED]
static const long long W_0095 = 551383257380;
// N_GEN 0221 pibesm.lst:169 OBJECT 0010014100150444 [LST-TESTED] N2 R:
// +ДИСП70/ШГ=000444 +extra 50000
static const long long W_0096 = 4914708488;
// N_GEN 0223 pibesm.lst:171 OBJECT 0000044474100010 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0097 = 2199040821377;
// N_GEN 0225 pibesm.lst:173 OBJECT 0040000103004201 [LST-TESTED] N2 R:
// +ДИСП70/БПУ=004201 +extra 00000
static const long long W_0098 = 123145762635815;
// N_GEN 0229 pibesm.lst:177 OBJECT 3400003334000047 [LST-PROVED]
static const long long W_0099 = 697764454512;
// N_GEN 0231 pibesm.lst:179 OBJECT 0012116600120160 [LST-TESTED] N2 L:
// +ДИСП70/П32=001166 +extra 20000
static const long long W_0100 = 123145801072639;
// N_GEN 0233 pibesm.lst:181 OBJECT 3400003556477777 [LST-PROVED]
static const long long W_0101 = 133045156741120;
// N_GEN 0235 pibesm.lst:183 OBJECT 3620037523500000 [LST-PROVED]
static const long long W_0102 = 551682869582;
// N_GEN 0237 pibesm.lst:185 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0103 = 10995166732344;
// N_GEN 0239 pibesm.lst:187 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0104 = 2199226318825;
// N_GEN 0241 pibesm.lst:189 OBJECT 0040001406477751 [LST-PROVED]
static const long long W_0105 = 2062631882943;
// N_GEN 0243 pibesm.lst:191 OBJECT 0036007634150277 [LST-PROVED]
static const long long W_0106 = 899853320229;
// N_GEN 0245 pibesm.lst:193 OBJECT 0015060334000045 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0107 = 2336512663624;
// N_GEN 0247 pibesm.lst:195 OBJECT 0042000300360110 [LST-PROVED]
static const long long W_0108 = 624035942437;
// N_GEN 0249 pibesm.lst:197 OBJECT 0011051334150045 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0109 = 123145938569854;
// N_GEN 0251 pibesm.lst:199 OBJECT 3400004573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0110 = 10995173982245;
// N_GEN 0253 pibesm.lst:201 OBJECT 0240000334100045 [LST-PROVED]
static const long long W_0111 = 624036642933;
// N_GEN 0255 pibesm.lst:203 OBJECT 0011051336700165 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0112 = 211655995686948;
// N_GEN 0257 pibesm.lst:205 OBJECT 6010000034000044 [LST-PROVED]
static const long long W_0113 = 211656012464227;
// N_GEN 0259 pibesm.lst:207 OBJECT 6010000134000143 [LST-PROVED]
static const long long W_0114 = 556198301797;
// N_GEN 0261 pibesm.lst:211 OBJECT 0010060000110145 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0115 = 135792756400130;
// N_GEN 0263 pibesm.lst:213 OBJECT 3670026700420002 [LST-PROVED]
static const long long W_0116 = 620345622764;
// N_GEN 0265 pibesm.lst:215 OBJECT 0011015736600354 [LST-PROVED]
static const long long W_0117 = 2336512577894;
// N_GEN 0267 pibesm.lst:217 OBJECT 0042000300110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0118 = 2199272968204;
// N_GEN 0269 pibesm.lst:219 OBJECT 0040001670450014 [LST-PROVED]
static const long long W_0119 = 211655997325312;
// N_GEN 0271 pibesm.lst:221 OBJECT 6010000042200000 [LST-PROVED]
static const long long W_0120 = 17592585191425;
// N_GEN 0273 pibesm.lst:223 OBJECT 0400002762500001 [LST-PROVED]
static const long long W_0121 = 64321447141379;
// N_GEN 0275 pibesm.lst:225 OBJECT 1650000100420003 [LST-PROVED]
static const long long W_0122 = 123833101095065;
// N_GEN 0277 pibesm.lst:227 OBJECT 3412004400110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0123 = 135791802744836;
// N_GEN 0279 pibesm.lst:229 OBJECT 3670017612500004 [LST-PROVED]
static const long long W_0124 = 123695662141507;
// N_GEN 0281 pibesm.lst:231 OBJECT 3410004400110103 [LST-PROVED]
static const long long W_0125 = 135242046930946;
// N_GEN 0283 pibesm.lst:233 OBJECT 3660017612500002 [LST-PROVED]
static const long long W_0126 = 133043492716544;
// N_GEN 0285 pibesm.lst:235 OBJECT 3620023207700000 [LST-PROVED]
static const long long W_0127 = 10995166722114;
// N_GEN 0287 pibesm.lst:237 OBJECT 0240000300334102 [LST-PROVED]
static const long long W_0128 = 88581074550930;
// N_GEN 0289 pibesm.lst:239 OBJECT 2411014336700222 [LST-PROVED]
static const long long W_0129 = 133041555636224;
// N_GEN 0291 pibesm.lst:241 OBJECT 3620004652400000 [LST-PROVED]
static const long long W_0130 = 123695693334862;
// N_GEN 0293 pibesm.lst:243 OBJECT 3410004567104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0131 = 566482743386;
// N_GEN 0295 pibesm.lst:245 OBJECT 0010174500130132 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0132 = 16737517582;
// N_GEN 0297 pibesm.lst:247 OBJECT 0000174550440016 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0133 = 133043236503552;
// N_GEN 0299 pibesm.lst:249 OBJECT 3620021266400000 [LST-PROVED]
static const long long W_0134 = 11012346511744;
// N_GEN 0301 pibesm.lst:251 OBJECT 0240200300100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0135 = 894846370176;
// N_GEN 0303 pibesm.lst:253 OBJECT 0015013100000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0136 = 29136283385882;
// N_GEN 0305 pibesm.lst:255 OBJECT 0647772164440032 [LST-PROVED]
static const long long W_0137 = 551300106530;
// N_GEN 0307 pibesm.lst:257 OBJECT 0010013403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0138 = 549763743946;
// N_GEN 0309 pibesm.lst:259 OBJECT 0010000036200312 [LST-PROVED]
static const long long W_0139 = 17592982503562;
// N_GEN 0311 pibesm.lst:261 OBJECT 0400005736200212 [LST-PROVED]
static const long long W_0140 = 34634624401550;
// N_GEN 0313 pibesm.lst:263 OBJECT 0770000037000216 [LST-PROVED]
static const long long W_0141 = 123695693334862;
// N_GEN 0315 pibesm.lst:265 OBJECT 3410004567104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0142 = 11012346511753;
// N_GEN 0317 pibesm.lst:267 OBJECT 0240200300100611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0143 = 895249023369;
// N_GEN 0319 pibesm.lst:269 OBJECT 0015016100000611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0144 = 9895620151683;
// N_GEN 0321 pibesm.lst:272 OBJECT 0220000073104603 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0145 = 551383992648;
// N_GEN 0322 pibesm.lst:273 OBJECT 0010014103004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0146 = 29136873619570;
// N_GEN 0324 pibesm.lst:277 OBJECT 0647776500100162 [LST-PROVED]
static const long long W_0147 = 123145877041260;
// N_GEN 0326 pibesm.lst:279 OBJECT 3400004220330154 [LST-PROVED]
static const long long W_0148 = 70920141834495;
// N_GEN 0328 pibesm.lst:281 OBJECT 2010014167104377 [LST-TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0149 = 551531874375;
// N_GEN 0330 pibesm.lst:283 OBJECT 0010015167104107 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0150 = 549763153955;
// N_GEN 0332 pibesm.lst:285 OBJECT 0010000034000043 [LST-PROVED]
static const long long W_0151 = 123145685729287;
// N_GEN 0334 pibesm.lst:287 OBJECT 3400002666500007 [LST-PROVED]
static const long long W_0152 = 231172772758131;
// N_GEN 0336 pibesm.lst:289 OBJECT 6444003300101163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0153 = 2199409919846;
// N_GEN 0338 pibesm.lst:291 OBJECT 0040002703003546 [LST-TESTED] N2 R:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0154 = 2336512577894;
// N_GEN 0340 pibesm.lst:293 OBJECT 0042000300110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0155 = 135791695822592;
// N_GEN 0342 pibesm.lst:295 OBJECT 3670016762577400 [LST-PROVED]
static const long long W_0156 = 2336671662185;
// N_GEN 0344 pibesm.lst:297 OBJECT 0042001437000151 [LST-PROVED]
static const long long W_0157 = 549770266695;
// N_GEN 0346 pibesm.lst:299 OBJECT 0010000067104107 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0158 = 10995170836575;
// N_GEN 0348 pibesm.lst:301 OBJECT 0240000320100137 [LST-PROVED]
static const long long W_0159 = 71263724802676;
// N_GEN 0350 pibesm.lst:303 OBJECT 2015014100111164 [LST-TESTED] N2 R:
// +ДИСП70/МПРП=001164 +extra 10000
static const long long W_0160 = 135242656055425;
// N_GEN 0352 pibesm.lst:305 OBJECT 3660024236200201 [LST-PROVED]
static const long long W_0161 = 239693535643915;
// N_GEN 0354 pibesm.lst:307 OBJECT 6640000003004413 [LST-TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0162 = 123695628587075;
// N_GEN 0356 pibesm.lst:309 OBJECT 3410004200110103 [LST-PROVED]
static const long long W_0163 = 135242756161634;
// N_GEN 0358 pibesm.lst:311 OBJECT 3660025034100142 [LST-PROVED]
static const long long W_0164 = 9895619103132;
// N_GEN 0360 pibesm.lst:314 OBJECT 0220000067104634 [LST-TESTED] N2 R:
// +ДИСП70/ПЕРЕВ=004634 +extra 00000
static const long long W_0165 = 2062531219486;
// N_GEN 0361 pibesm.lst:315 OBJECT 0036007034150036 [LST-PROVED]
static const long long W_0166 = 123145813557276;
// N_GEN 0363 pibesm.lst:317 OBJECT 3400003636200034 [LST-PROVED]
static const long long W_0167 = 186916984848514;
// N_GEN 0365 pibesm.lst:319 OBJECT 5240000037000202 [LST-PROVED]
static const long long W_0168 = 29136672399362;
// N_GEN 0367 pibesm.lst:321 OBJECT 0647775100420002 [LST-PROVED]
static const long long W_0169 = 620362399898;
// N_GEN 0369 pibesm.lst:323 OBJECT 0011016036600232 [LST-PROVED]
static const long long W_0170 = 549764792320;
// N_GEN 0371 pibesm.lst:325 OBJECT 0010000042200000 [LST-PROVED]
static const long long W_0171 = 17592579850410;
// N_GEN 0373 pibesm.lst:327 OBJECT 0400002736200252 [LST-PROVED]
static const long long W_0172 = 34634631643113;
// N_GEN 0375 pibesm.lst:329 OBJECT 0770000072477751 [LST-PROVED]
static const long long W_0173 = 2336495800429;
// N_GEN 0377 pibesm.lst:331 OBJECT 0042000200110155 [LST-PROVED]
static const long long W_0174 = 135242959585280;
// N_GEN 0379 pibesm.lst:333 OBJECT 3660026444100000 [LST-PROVED]
static const long long W_0175 = 692001145009;
// N_GEN 0381 pibesm.lst:335 OBJECT 0012043636700261 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0176 = 47278471250047;
// N_GEN 0383 pibesm.lst:337 OBJECT 1257774037000177 [LST-PROVED]
static const long long W_0177 = 554563076096;
// N_GEN 0385 pibesm.lst:341 OBJECT 0010043642200000 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0178 = 246290998427825;
// N_GEN 0387 pibesm.lst:343 OBJECT 7000002736200261 [LST-PROVED]
static const long long W_0179 = 263333042978943;
// N_GEN 0389 pibesm.lst:345 OBJECT 7370000037000177 [LST-PROVED]
static const long long W_0180 = 2336495800433;
// N_GEN 0391 pibesm.lst:347 OBJECT 0042000200110161 [LST-PROVED]
static const long long W_0181 = 135242303733887;
// N_GEN 0393 pibesm.lst:349 OBJECT 3660021536200177 [LST-PROVED]
static const long long W_0182 = 210556477308928;
// N_GEN 0395 pibesm.lst:351 OBJECT 5770000002200000 [LST-PROVED]
static const long long W_0183 = 123695693334862;
// N_GEN 0396 pibesm.lst:353 OBJECT 3410004567104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0184 = 123696719404676;
// N_GEN 0398 pibesm.lst:355 OBJECT 3410014301217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0185 = 123145712336995;
// N_GEN 0400 pibesm.lst:357 OBJECT 3400003034100143 [LST-PROVED]
static const long long W_0186 = 2062255726212;
// N_GEN 0402 pibesm.lst:359 OBJECT 0036005001217204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 10000
static const long long W_0187 = 123145729671191;
// N_GEN 0404 pibesm.lst:361 OBJECT 3400003136200027 [LST-PROVED]
static const long long W_0188 = 257285735251926;
// N_GEN 0406 pibesm.lst:363 OBJECT 7240000066577726 [LST-PROVED]
static const long long W_0189 = 556198305905;
// N_GEN 0408 pibesm.lst:365 OBJECT 0010060000120161 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0190 = 6450577544;
// N_GEN 0410 pibesm.lst:367 OBJECT 0000060037000210 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0191 = 131140;
// N_GEN 0412 pibesm.lst:369 OBJECT 0000000000400104 [LST-PROVED]
static const long long W_0192 = 66811500675900;
// N_GEN 0413 pibesm.lst:370 OBJECT 1714170360741474 [LST-PROVED]
static const long long W_0193 = 66074185316376;
// N_GEN 0414 pibesm.lst:371 OBJECT 1701403026034030 [LST-PROVED]
static const long long W_0194 = 281201105683260;
// N_GEN 0415 pibesm.lst:372 OBJECT 7774007400741474 [LST-PROVED]
static const long long W_0195 = 66808270554879;
// N_GEN 0416 pibesm.lst:373 OBJECT 1714140317003377 [LST-PROVED]
static const long long W_0196 = 7694001248268;
// N_GEN 0417 pibesm.lst:374 OBJECT 0157754615414014 [LST-PROVED]
static const long long W_0197 = 66808283185404;
// N_GEN 0418 pibesm.lst:375 OBJECT 1714140377140374 [LST-PROVED]
static const long long W_0198 = 66811504410684;
// N_GEN 0419 pibesm.lst:376 OBJECT 1714170377140074 [LST-PROVED]
static const long long W_0199 = 52983120004095;
// N_GEN 0420 pibesm.lst:377 OBJECT 1403003003001777 [LST-PROVED]
static const long long W_0200 = 66811491828540;
// N_GEN 0421 pibesm.lst:378 OBJECT 1714170317141474 [LST-PROVED]
static const long long W_0201 = 65984652362556;
// N_GEN 0422 pibesm.lst:379 OBJECT 1700147760741474 [LST-PROVED]
static const long long W_0202 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0203 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0204 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0205 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0206 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0207 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0208 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0209 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0210 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0211 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0212 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0213 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0224 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0225 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 556198318193;
// N_GEN 0425 pibesm.lst:382 OBJECT 0010060000150161 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0227 = 6450381002;
// N_GEN 0427 pibesm.lst:384 OBJECT 0000060036200312 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0228 = 151732612563170;
// N_GEN 0429 pibesm.lst:386 OBJECT 4240000036200342 [LST-PROVED]
static const long long W_0229 = 169324794478594;
// N_GEN 0431 pibesm.lst:388 OBJECT 4640000016400002 [LST-PROVED]
static const long long W_0230 = 563395727462;
// N_GEN 0433 pibesm.lst:390 OBJECT 0010145500110146 [LST-TESTED] N2 L:
// +ДИСП70/МГРП=001455 +extra 00000
static const long long W_0231 = 2062859501572;
// N_GEN 0435 pibesm.lst:392 OBJECT 0036011400400004 [LST-PROVED]
static const long long W_0232 = 2062641397765;
// N_GEN 0437 pibesm.lst:394 OBJECT 0036007700400005 [LST-PROVED]
static const long long W_0233 = 2062641397766;
// N_GEN 0439 pibesm.lst:396 OBJECT 0036007700400006 [LST-PROVED]
static const long long W_0234 = 46180025360442;
// N_GEN 0441 pibesm.lst:398 OBJECT 1240004000360072 [LST-PROVED]
static const long long W_0235 = 124039116619874;
// N_GEN 0443 pibesm.lst:400 OBJECT 3415003337000142 [LST-PROVED]
static const long long W_0236 = 46729394814973;
// N_GEN 0445 pibesm.lst:402 OBJECT 1250001076477775 [LST-PROVED]
static const long long W_0237 = 123696719192124;
// N_GEN 0447 pibesm.lst:406 OBJECT 3410014300360074 [LST-PROVED]
static const long long W_0238 = 123146963357696;
// N_GEN 0449 pibesm.lst:408 OBJECT 3400014300310000 [LST-PROVED]
static const long long W_0239 = 2199272456187;
// N_GEN 0451 pibesm.lst:410 OBJECT 0040001666477773 [LST-PROVED]
static const long long W_0240 = 133044142899200;
// N_GEN 0453 pibesm.lst:412 OBJECT 3620030070100000 [LST-PROVED]
static const long long W_0241 = 234214475817032;
// N_GEN 0455 pibesm.lst:414 OBJECT 6520211650360110 [LST-TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0242 = 141630967382023;
// N_GEN 0457 pibesm.lst:416 OBJECT 4015000740000007 [LST-PROVED]
static const long long W_0243 = 152282401931504;
// N_GEN 0459 pibesm.lst:418 OBJECT 4250000236200360 [LST-PROVED]
static const long long W_0244 = 245740859981834;
// N_GEN 0461 pibesm.lst:420 OBJECT 6770000052500012 [LST-PROVED]
static const long long W_0245 = 133044305002496;
// N_GEN 0463 pibesm.lst:422 OBJECT 3620031242400000 [LST-PROVED]
static const long long W_0246 = 133044899905536;
// N_GEN 0465 pibesm.lst:424 OBJECT 3620035577700000 [LST-PROVED]
static const long long W_0247 = 211656012464227;
// N_GEN 0467 pibesm.lst:426 OBJECT 6010000134000143 [LST-PROVED]
static const long long W_0248 = 222651146305786;
// N_GEN 0469 pibesm.lst:428 OBJECT 6250000237000372 [LST-PROVED]
static const long long W_0249 = 0;
// N_GEN pibesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0250 = 549757452311;
// N_GEN 0472 pibesm.lst:431 OBJECT 0010000006200027 [LST-PROVED]
static const long long W_0251 = 158329682329850;
// N_GEN 0474 pibesm.lst:433 OBJECT 4400000036200372 [LST-PROVED]
static const long long W_0252 = 34634624401535;
// N_GEN 0476 pibesm.lst:435 OBJECT 0770000037000177 [LST-PROVED]
static const long long W_0253 = 567472590926;
// N_GEN 0478 pibesm.lst:437 OBJECT 0010204000110116 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0254 = 135241649422364;
// N_GEN 0480 pibesm.lst:439 OBJECT 3660014636200034 [LST-PROVED]
static const long long W_0255 = 257285729026181;
// N_GEN 0482 pibesm.lst:441 OBJECT 7240000037000205 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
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
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST pibesm.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖАУ
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // === SECTION: D10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // === SECTION: D10011 ===
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // === SECTION: D10015 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: D10016 ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: D10020 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // === SECTION: D10022 ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // === SECTION: D10025 ===
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: D10026 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // === SECTION: ПРОБ5 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST pibesm.lst:32 N_GEN 0091 КОМАНДА 0100741703 607417 ПРОБ5
// КОНД П’4 ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0100741703607417
    emit_word(W_0023, f);
    // === SECTION: ТШИФР ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST pibesm.lst:33 N_GEN 0092 КОМАНДА 0000007012 032060 ТШИФР
// КОНД П’00ШИФР’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000007012032060
    // TEXT _ _ Ш И Ф Р
    emit_text_word(TEXT_01, f);
    // === SECTION: ТЗАДАЧ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST pibesm.lst:34 N_GEN 0093 КОМАНДА 1162004410 033450 ТЗАДАЧ
// КОНД П’ЗАДАЧИ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1162004410033450
    // TEXT З А Д А Ч И
    emit_text_word(TEXT_02, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST pibesm.lst:35 N_GEN 0094 КОМАНДА 0360741712 421017 КОНД П’
// КВ ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360741712421017
    emit_word(W_0026, f);
    // === SECTION: ТПИ0 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST pibesm.lst:36 N_GEN 0095 КОМАНДА 0362745002 600021 ТПИ0
// КОНД П’ ПИ-0↑’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745002600021
    emit_word(W_0027, f);
    // === SECTION: ТСМЕНИ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST pibesm.lst:37 N_GEN 0096 КОМАНДА 0103045411 226450 ТСМЕНИ
// КОНД П’4СМЕНИ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0103045411226450
    // TEXT 4 С М Е Н И
    emit_text_word(TEXT_03, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST pibesm.lst:38 N_GEN 0097 КОМАНДА 0362745002 600017 КОНД П’
// ПИ-0 ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745002600017
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST pibesm.lst:39 N_GEN 0098 КОМАНДА 1240701700 000021 КОНД
// П’К. 00↑’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1240701700000021
    emit_word(W_0030, f);
    // === SECTION: D10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: D10040 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST pibesm.lst:41 N_GEN 0100 КОМАНДА 0000000000 000011 D10040
// КОНД П’000009’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000011
    // TEXT _ _ _ _ _ 9
    emit_text_word(TEXT_04, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST pibesm.lst:42 N_GEN 0101 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: D10042 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: D10043 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: D10044 ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: D10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: ТНЕГТ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST pibesm.lst:47 N_GEN 0106 КОМАНДА 0102644503 621462 ТНЕГТ
// КОНД П’4НЕ ГТ’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0102644503621462
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST pibesm.lst:48 N_GEN 0107 КОМАНДА 0362745003 607421 КОНД П’
// ПИ ↑’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745003607421
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST pibesm.lst:52 N_GEN 0111 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST pibesm.lst:53 N_GEN 0112 КОМАНДА 07 30 00342 10342 ПБ
// G10342
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240200337000342
    emit_word(W_0040, f);
    // === SECTION: ПИ12 ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST pibesm.lst:56 N_GEN 0115 КОМАНДА 00 010 0000 ПИ12 СЧ
// НСТПРП
// GENERATED/FROM-LST pibesm.lst:57 N_GEN 0116 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 L: +ДИСП70/НСТПРП=001171 +extra 00000
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010117167104413
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST pibesm.lst:58 N_GEN 0117 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST pibesm.lst:59 N_GEN 0118 КОМАНДА 00+01000037 СЧ ТУС-1+’37’
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0037000300102161
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST pibesm.lst:60 N_GEN 0119 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST pibesm.lst:61 N_GEN 0120 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001700420001
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST pibesm.lst:62 N_GEN 0121 КОМАНДА 17 000 0010 10010 ЗП
// D10010
// GENERATED/FROM-LST pibesm.lst:63 N_GEN 0122 КОМАНДА 17 010 0025 10025 СЧ
// D10025
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400001074100025
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST pibesm.lst:64 N_GEN 0123 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST pibesm.lst:65 N_GEN 0124 КОМАНДА 17 010 0043 10043 СЧ
// D10043
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000174100043
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST pibesm.lst:66 N_GEN 0125 КОМАНДА 17 27 00057 10057 ПЕ
// G10057
// GENERATED/FROM-LST pibesm.lst:67 N_GEN 0126 КОМАНДА 17 000 0037 10037 ЗП
// D10037
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7670005774000037
    emit_word(W_0046, f);
    // === SECTION: G10057 ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST pibesm.lst:68 N_GEN 0127 КОМАНДА 17 010 0020 10020 G10057
// СЧ D10020
// GENERATED/FROM-LST pibesm.lst:69 N_GEN 0128 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002000400016
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST pibesm.lst:70 N_GEN 0129 КОМАНДА 00 010 0000  СЧ    НСТПРП
// GENERATED/FROM-LST pibesm.lst:71 N_GEN 0130 КОМАНДА 00 011 0000  И     Е18П1
// GENERATED/N2 L: +ДИСП70/НСТПРП=001171 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е18П1=000506 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010117100110506
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST pibesm.lst:72 N_GEN 0131 КОМАНДА 17 26 00076 10076 ПО
// G10076
// GENERATED/FROM-LST pibesm.lst:73 N_GEN 0132 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7660007600100162
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST pibesm.lst:74 N_GEN 0133 КОМАНДА 17 000 0043 10043 ЗП
// D10043
// GENERATED/FROM-LST pibesm.lst:75 N_GEN 0134 КОМАНДА 17 010 0016 10016 СЧ
// D10016
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400004374100016
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST pibesm.lst:76 N_GEN 0135 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST pibesm.lst:77 N_GEN 0136 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001504450015
    // TEXT 2 _ , ( ∨ ,
    emit_text_word(TEXT_06, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST pibesm.lst:78 N_GEN 0137 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST pibesm.lst:81 N_GEN 0138 КОМАНДА 15 010 0026 СЧ 22(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0445001564100026
    // TEXT ( ∨ , ∨^ 0^ ;
    emit_text_word(TEXT_07, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST pibesm.lst:82 N_GEN 0139 КОМАНДА 16 033 0162 УВВ
// ’162’(М16)
// GENERATED/FROM-LST pibesm.lst:83 N_GEN 0140 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7033016200360124
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST pibesm.lst:84 N_GEN 0141 КОМАНДА 16 033 0163 УВВ
// ’163’(М16)
// GENERATED/FROM-LST pibesm.lst:85 N_GEN 0142 КОМАНДА 15 010 0027 СЧ 23(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7033016364100027
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST pibesm.lst:86 N_GEN 0143 КОМАНДА 16 033 0160 УВВ
// ’160’(М16)
// GENERATED/FROM-LST pibesm.lst:87 N_GEN 0144 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7033016000400000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST pibesm.lst:88 N_GEN 0145 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST pibesm.lst:89 N_GEN 0146 КОМАНДА 16 033 0161 УВВ
// ’161’(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036012470330161
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST pibesm.lst:90 N_GEN 0147 КОМАНДА 17 23 00022 10022 МОД
// D10022
// GENERATED/FROM-LST pibesm.lst:91 N_GEN 0148 КОМАНДА 00 010 0137  СЧ    Е20
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7630002200100137
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST pibesm.lst:94 N_GEN 0150 КОМАНДА 15 31 0000 ПВ УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104377
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST pibesm.lst:95 N_GEN 0151 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST pibesm.lst:96 N_GEN 0152 КОМАНДА 17 000 0025 10025 ЗП
// D10025
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000174000025
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST pibesm.lst:97 N_GEN 0153 КОМАНДА 17 010 0010 10010 СЧ
// D10010
// GENERATED/FROM-LST pibesm.lst:98 N_GEN 0154 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410001000400001
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST pibesm.lst:99 N_GEN 0155 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300375002200000
    emit_word(W_0061, f);
    // === SECTION: G10076 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST pibesm.lst:101 N_GEN 0156 КОМАНДА 00 010 0000 G10076 СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST pibesm.lst:102 N_GEN 0157 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000360044
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST pibesm.lst:103 N_GEN 0158 КОМАНДА 17 015 0044 10044 ИЛИ
// D10044
// GENERATED/FROM-LST pibesm.lst:104 N_GEN 0159 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7415004400110104
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST pibesm.lst:105 N_GEN 0160 КОМАНДА 17 27 00117 10117 ПЕ
// G10117
// GENERATED/FROM-LST pibesm.lst:106 N_GEN 0161 КОМАНДА 17 010 0015 10015 СЧ
// D10015
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7670011774100015
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST pibesm.lst:107 N_GEN 0162 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST pibesm.lst:108 N_GEN 0163 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001504450015
    // TEXT 2 _ , ( ∨ ,
    emit_text_word(TEXT_08, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST pibesm.lst:109 N_GEN 0164 КОМАНДА 01 045 0015 СЛИ М15(М1)
// GENERATED/FROM-LST pibesm.lst:110 N_GEN 0165 КОМАНДА 16 033 4163 УВВ
// ’4163’(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0445001570334163
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST pibesm.lst:111 N_GEN 0166 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST pibesm.lst:112 N_GEN 0167 КОМАНДА 17 000 0011 10011 ЗП
// D10011
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005474000011
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST pibesm.lst:113 N_GEN 0168 КОМАНДА 16 033 4162 УВВ
// ’4162’(М16)
// GENERATED/FROM-LST pibesm.lst:114 N_GEN 0169 КОМАНДА 17 015 0011 10011 ИЛИ
// D10011
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7033416274150011
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST pibesm.lst:115 N_GEN 0170 КОМАНДА 00 012 0000  НТЖ   Е40П1
// GENERATED/FROM-LST pibesm.lst:116 N_GEN 0171 КОМАНДА 15 012 0026 НТЖ 22(М15)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 20000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051464120026
    // TEXT _ Б^ Z ∨^ А^ ;
    emit_text_word(TEXT_09, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST pibesm.lst:117 N_GEN 0172 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST pibesm.lst:118 N_GEN 0173 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051400230000
    // TEXT _ ↑^ Z 1 Р _
    emit_text_word(TEXT_10, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST pibesm.lst:119 N_GEN 0174 КОМАНДА 17 27 00115 10115 ПЕ
// G10115
// GENERATED/FROM-LST pibesm.lst:120 N_GEN 0175 КОМАНДА 16 033 4161 УВВ
// ’4161’(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7670011570334161
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST pibesm.lst:121 N_GEN 0176 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST pibesm.lst:122 N_GEN 0177 КОМАНДА 17 000 0011 10011 ЗП
// D10011
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005474000011
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST pibesm.lst:123 N_GEN 0178 КОМАНДА 16 033 4160 УВВ
// ’4160’(М16)
// GENERATED/FROM-LST pibesm.lst:124 N_GEN 0179 КОМАНДА 17 015 0011 10011 ИЛИ
// D10011
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7033416074150011
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST pibesm.lst:125 N_GEN 0180 КОМАНДА 00 012 0000  НТЖ   Е40П1
// GENERATED/FROM-LST pibesm.lst:126 N_GEN 0181 КОМАНДА 15 012 0027 НТЖ 23(М15)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 20000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012051464120027
    // TEXT _ Б^ Z ∨^ А^ [
    emit_text_word(TEXT_11, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST pibesm.lst:127 N_GEN 0182 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST pibesm.lst:128 N_GEN 0183 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051400230000
    // TEXT _ ↑^ Z 1 Р _
    emit_text_word(TEXT_12, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST pibesm.lst:129 N_GEN 0184 КОМАНДА 17 26 00117 10117 ПО
// G10117
// GENERATED/FROM-LST pibesm.lst:130 N_GEN 0185 КОМАНДА 00 013 0000  СЛЦ   П50
// GENERATED/N2 R: +ДИСП70/П50=000530 +extra 30000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7660011700130530
    emit_word(W_0076, f);
    // === SECTION: G10115 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST pibesm.lst:131 N_GEN 0186 КОМАНДА 00 005 0157 G10115 ВЧ Е4
// GENERATED/FROM-LST pibesm.lst:132 N_GEN 0187 КОМАНДА 17 000 0142 10142 ЗП
// G10142
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005015774000142
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST pibesm.lst:133 N_GEN 0188 КОМАНДА 00 010 0107  СЧ    Е44
// GENERATED/FROM-LST pibesm.lst:134 N_GEN 0189 КОМАНДА 17 000 0037 10037 ЗП
// D10037
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010010774000037
    emit_word(W_0078, f);
    // === SECTION: G10117 ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST pibesm.lst:135 N_GEN 0190 КОМАНДА 17 23 00022 10022 G10117
// МОД D10022
// GENERATED/FROM-LST pibesm.lst:136 N_GEN 0191 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7630002200100141
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST pibesm.lst:137 N_GEN 0192 КОМАНДА 17 22 00072 10072 МОДА
// G10072
// GENERATED/FROM-LST pibesm.lst:138 N_GEN 0193 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7620007207700000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST pibesm.lst:139 N_GEN 0194 КОМАНДА 01 24 77764 УИА -12(М1)
// GENERATED/FROM-LST pibesm.lst:140 N_GEN 0195 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0647776400101175
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST pibesm.lst:141 N_GEN 0196 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST pibesm.lst:142 N_GEN 0197 КОМАНДА 00 000 0000  ЗП    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013016200001175
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST pibesm.lst:143 N_GEN 0198 КОМАНДА 17 010 0015 10015 СЧ
// D10015
// GENERATED/FROM-LST pibesm.lst:146 N_GEN 0199 КОМАНДА 17 000 0043 10043 ЗП
// D10043
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410001574000043
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST pibesm.lst:147 N_GEN 0200 КОМАНДА 17 010 0016 10016 СЧ
// D10016
// GENERATED/FROM-LST pibesm.lst:148 N_GEN 0201 КОМАНДА 17 000 0015 10015 ЗП
// D10015
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410001674000015
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST pibesm.lst:149 N_GEN 0202 КОМАНДА 17 010 0043 10043 СЧ
// D10043
// GENERATED/FROM-LST pibesm.lst:150 N_GEN 0203 КОМАНДА 17 000 0016 10016 ЗП
// D10016
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410004374000016
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST pibesm.lst:151 N_GEN 0204 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pibesm.lst:152 N_GEN 0205 КОМАНДА 17 000 0043 10043 ЗП
// D10043
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000074000043
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST pibesm.lst:153 N_GEN 0206 КОМАНДА 17 010 0037 10037 СЧ
// D10037
// GENERATED/FROM-LST pibesm.lst:154 N_GEN 0207 КОМАНДА 17 26 00133 10133 ПО
// G10133
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410003776600133
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST pibesm.lst:155 N_GEN 0208 КОМАНДА 17 013 0042 10042 СЛЦ
// D10042
// GENERATED/FROM-LST pibesm.lst:156 N_GEN 0209 КОМАНДА 17 000 0042 10042 ЗП
// D10042
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7413004274000042
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST pibesm.lst:157 N_GEN 0210 КОМАНДА 17 26 00137 10137 ПО
// G10137
// GENERATED/FROM-LST pibesm.lst:158 N_GEN 0211 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7660013700100161
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST pibesm.lst:159 N_GEN 0212 КОМАНДА 17 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400002602200000
    emit_word(W_0090, f);
    // === SECTION: G10133 ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST pibesm.lst:161 N_GEN 0213 КОМАНДА 17 010 0026 10026 G10133
// СЧ D10026
// GENERATED/FROM-LST pibesm.lst:162 N_GEN 0214 КОМАНДА 17 26 00137 10137 ПО
// G10137
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002676600137
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST pibesm.lst:163 N_GEN 0215 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST pibesm.lst:164 N_GEN 0216 КОМАНДА 17 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005016274000026
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST pibesm.lst:165 N_GEN 0217 КОМАНДА 17 010 0040 10040 СЧ
// D10040
// GENERATED/FROM-LST pibesm.lst:166 N_GEN 0218 КОМАНДА 17 23 00022 10022 МОД
// D10022
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410004076300022
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST pibesm.lst:167 N_GEN 0219 КОМАНДА 00 033 0154  УВВ   ’154’
// GENERATED/FROM-LST pibesm.lst:168 N_GEN 0220 КОМАНДА 17 30 00117 10117 ПБ
// G10117
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033015477000117
    emit_word(W_0094, f);
    // === SECTION: G10137 ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST pibesm.lst:169 N_GEN 0221 КОМАНДА 00 010 0141 G10137 СЧ
// Е18
// GENERATED/FROM-LST pibesm.lst:170 N_GEN 0222 КОМАНДА 00 015 0000  ИЛИ   ШГ
// GENERATED/N2 R: +ДИСП70/ШГ=000444 +extra 50000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014100150444
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST pibesm.lst:171 N_GEN 0223 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST pibesm.lst:172 N_GEN 0224 КОМАНДА 17 010 0010 10010 СЧ
// D10010
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044474100010
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST pibesm.lst:173 N_GEN 0225 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST pibesm.lst:174 N_GEN 0226 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000103004201
    // TEXT 2 _ 1 / 8 1^
    emit_text_word(TEXT_13, f);
    // === SECTION: G10142 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST pibesm.lst:177 N_GEN 0229 КОМАНДА 07 000 0033 10033 G10142
// ЗП ТПИ0
// GENERATED/FROM-LST pibesm.lst:178 N_GEN 0230 КОМАНДА 07 000 0047 10047 ЗП
// ТНЕГТ+1
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003334000047
    emit_word(W_0098, f);
    // === SECTION: D10143 ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST pibesm.lst:179 N_GEN 0231 КОМАНДА 00 012 0000 D10143 НТЖ
// П32
// GENERATED/FROM-LST pibesm.lst:180 N_GEN 0232 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/N2 L: +ДИСП70/П32=001166 +extra 20000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012116600120160
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST pibesm.lst:181 N_GEN 0233 КОМАНДА 07 000 0035 10035 ЗП
// ТСМЕНИ+1
// GENERATED/FROM-LST pibesm.lst:182 N_GEN 0234 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003556477777
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST pibesm.lst:183 N_GEN 0235 КОМАНДА 07 22 00375 10375 МОДА
// G10375
// GENERATED/FROM-LST pibesm.lst:184 N_GEN 0236 КОМАНДА 04 35 00000  ПИНО  0(М4)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620037523500000
    emit_word(W_0101, f);
    // === SECTION: G10146 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST pibesm.lst:185 N_GEN 0237 КОМАНДА 00 010 0162 G10146 СЧ Е1
// GENERATED/FROM-LST pibesm.lst:186 N_GEN 0238 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST pibesm.lst:187 N_GEN 0239 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pibesm.lst:188 N_GEN 0240 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST pibesm.lst:189 N_GEN 0241 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST pibesm.lst:190 N_GEN 0242 КОМАНДА 01 24 77751 УИА -23(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001406477751
    emit_word(W_0104, f);
    // === SECTION: G10151 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST pibesm.lst:191 N_GEN 0243 КОМАНДА 00 036 0076 G10151 СДА
// 64-2
// GENERATED/FROM-LST pibesm.lst:192 N_GEN 0244 КОМАНДА 07 015 0277 10277 ИЛИ
// D10277
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634150277
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST pibesm.lst:193 N_GEN 0245 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST pibesm.lst:194 N_GEN 0246 КОМАНДА 07 000 0045 10045 ЗП
// D10045
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060334000045
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST pibesm.lst:195 N_GEN 0247 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST pibesm.lst:196 N_GEN 0248 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000300360110
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST pibesm.lst:197 N_GEN 0249 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST pibesm.lst:198 N_GEN 0250 КОМАНДА 07 015 0045 10045 ИЛИ
// D10045
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051334150045
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST pibesm.lst:199 N_GEN 0251 КОМАНДА 07 000 0045 10045 ЗП
// D10045
// GENERATED/FROM-LST pibesm.lst:200 N_GEN 0252 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004573105176
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST pibesm.lst:201 N_GEN 0253 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pibesm.lst:202 N_GEN 0254 КОМАНДА 07 010 0045 10045 СЧ
// D10045
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100045
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST pibesm.lst:203 N_GEN 0255 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST pibesm.lst:204 N_GEN 0256 КОМАНДА 07 27 00165 10165 ПЕ
// G10165
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051336700165
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST pibesm.lst:205 N_GEN 0257 КОМАНДА 14 010 0000 СЧ 0(М14)
// GENERATED/FROM-LST pibesm.lst:206 N_GEN 0258 КОМАНДА 07 000 0044 10044 ЗП
// D10044
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000034000044
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST pibesm.lst:207 N_GEN 0259 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST pibesm.lst:208 N_GEN 0260 КОМАНДА 07 000 0143 10143 ЗП
// D10143
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000134000143
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST pibesm.lst:211 N_GEN 0261 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST pibesm.lst:212 N_GEN 0262 КОМАНДА 00 011 0145  И     Е14
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000110145
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST pibesm.lst:213 N_GEN 0263 КОМАНДА 07 27 00267 10267 ПЕ
// G10267
// GENERATED/FROM-LST pibesm.lst:214 N_GEN 0264 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670026700420002
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST pibesm.lst:215 N_GEN 0265 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST pibesm.lst:216 N_GEN 0266 КОМАНДА 07 26 00354 10354 ПО
// G10354
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015736600354
    emit_word(W_0116, f);
    // === SECTION: G10165 ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST pibesm.lst:217 N_GEN 0267 КОМАНДА 00 042 0003 G10165 СЧИ
// М3
// GENERATED/FROM-LST pibesm.lst:218 N_GEN 0268 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000300110546
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST pibesm.lst:219 N_GEN 0269 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST pibesm.lst:220 N_GEN 0270 КОМАНДА 16 045 0014 СЛИ М14(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670450014
    emit_word(W_0118, f);
    // === SECTION: G10167 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST pibesm.lst:221 N_GEN 0271 КОМАНДА 14 010 0000 G10167 СЧ
// 0(М14)
// GENERATED/FROM-LST pibesm.lst:222 N_GEN 0272 КОМАНДА 10 22 00000 МОДА 0(М10)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000042200000
    // TEXT F^ 0^ _ 9^ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST pibesm.lst:223 N_GEN 0273 КОМАНДА 01 000 0027 ЗП 23(М1)
// GENERATED/FROM-LST pibesm.lst:224 N_GEN 0274 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400002762500001
    // TEXT ⏨ _ [ V^ 0^ 1
    emit_text_word(TEXT_15, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST pibesm.lst:225 N_GEN 0275 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST pibesm.lst:226 N_GEN 0276 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1650000100420003
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST pibesm.lst:227 N_GEN 0277 КОМАНДА 07 012 0044 10044 НТЖ
// D10044
// GENERATED/FROM-LST pibesm.lst:228 N_GEN 0278 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3412004400110231
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST pibesm.lst:229 N_GEN 0279 КОМАНДА 07 27 00176 10176 ПЕ
// G10176
// GENERATED/FROM-LST pibesm.lst:230 N_GEN 0280 КОМАНДА 02 25 00004  СЛИА  4(М2)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670017612500004
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST pibesm.lst:231 N_GEN 0281 КОМАНДА 07 010 0044 10044 СЧ
// D10044
// GENERATED/FROM-LST pibesm.lst:232 N_GEN 0282 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004400110103
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST pibesm.lst:233 N_GEN 0283 КОМАНДА 07 26 00176 10176 ПО
// G10176
// GENERATED/FROM-LST pibesm.lst:234 N_GEN 0284 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660017612500002
    emit_word(W_0125, f);
    // === SECTION: G10176 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST pibesm.lst:235 N_GEN 0285 КОМАНДА 07 22 00232 10232 G10176
// МОДА G10232
// GENERATED/FROM-LST pibesm.lst:236 N_GEN 0286 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023207700000
    emit_word(W_0126, f);
    // === SECTION: G10177 ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST pibesm.lst:237 N_GEN 0287 КОМАНДА 00 24 00003 G10177 УИА
// ’3’
// GENERATED/FROM-LST pibesm.lst:238 N_GEN 0288 КОМАНДА 00 033 4102 УВВ ’4102’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300334102
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST pibesm.lst:239 N_GEN 0289 КОМАНДА 05 011 0143 И Е16(М5)
// GENERATED/FROM-LST pibesm.lst:240 N_GEN 0290 КОМАНДА 07 27 00222 10222 ПЕ
// G10222
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2411014336700222
    emit_word(W_0128, f);
    // === SECTION: G10201 ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST pibesm.lst:241 N_GEN 0291 КОМАНДА 07 22 00046 10046 G10201
// МОДА ТНЕГТ
// GENERATED/FROM-LST pibesm.lst:242 N_GEN 0292 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620004652400000
    emit_word(W_0129, f);
    // === SECTION: G10202 ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST pibesm.lst:243 N_GEN 0293 КОМАНДА 07 010 0045 10045 G10202
// СЧ D10045
// GENERATED/FROM-LST pibesm.lst:244 N_GEN 0294 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004567104516
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST pibesm.lst:245 N_GEN 0295 КОМАНДА 00 010 0000 СЧ СТУСТР+6
// GENERATED/FROM-LST pibesm.lst:246 N_GEN 0296 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010174500130132
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST pibesm.lst:247 N_GEN 0297 КОМАНДА 00 000 0000 ЗП СТУСТР+6
// GENERATED/FROM-LST pibesm.lst:248 N_GEN 0298 КОМАНДА 12 044 0016 УИИ М16(М12)
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000174550440016
    emit_word(W_0132, f);
    // === SECTION: G10205 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST pibesm.lst:249 N_GEN 0299 КОМАНДА 07 22 00212 10212 G10205
// МОДА G10212
// GENERATED/FROM-LST pibesm.lst:250 N_GEN 0300 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620021266400000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST pibesm.lst:251 N_GEN 0301 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST pibesm.lst:252 N_GEN 0302 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100600
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST pibesm.lst:253 N_GEN 0303 КОМАНДА 00 015 0131  ИЛИ   Е26
// GENERATED/FROM-LST pibesm.lst:254 N_GEN 0304 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013100000600
    emit_word(W_0135, f);
    // === SECTION: G10210 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST pibesm.lst:255 N_GEN 0305 КОМАНДА 01 24 77721 G10210 УИА
// -47(М1)
// GENERATED/FROM-LST pibesm.lst:256 N_GEN 0306 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0647772164440032
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST pibesm.lst:257 N_GEN 0307 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST pibesm.lst:258 N_GEN 0308 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004442
    emit_word(W_0137, f);
    // === SECTION: G10212 ===
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST pibesm.lst:259 N_GEN 0309 КОМАНДА 00 010 0000 G10212 СЧ 0
// GENERATED/FROM-LST pibesm.lst:260 N_GEN 0310 КОМАНДА 07 22 00312 10312 МОДА
// D10312
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000036200312
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST pibesm.lst:261 N_GEN 0311 КОМАНДА 01 000 0057 ЗП ’57’(М1)
// GENERATED/FROM-LST pibesm.lst:262 N_GEN 0312 КОМАНДА 07 22 00212 10212 МОДА
// G10212
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400005736200212
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST pibesm.lst:263 N_GEN 0313 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST pibesm.lst:264 N_GEN 0314 КОМАНДА 07 30 00216 10216 ПБ
// G10216
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0770000037000216
    emit_word(W_0140, f);
    // === SECTION: G10215 ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST pibesm.lst:265 N_GEN 0315 КОМАНДА 07 010 0045 10045 G10215
// СЧ D10045
// GENERATED/FROM-LST pibesm.lst:266 N_GEN 0316 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004567104516
    emit_word(W_0141, f);
    // === SECTION: G10216 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST pibesm.lst:267 N_GEN 0317 КОМАНДА 00 24 02003 G10216 УИА
// ’2003’
// GENERATED/FROM-LST pibesm.lst:268 N_GEN 0318 КОМАНДА 00 010 0000 СЧ ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100611
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST pibesm.lst:269 N_GEN 0319 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST pibesm.lst:270 N_GEN 0320 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015016100000611
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST pibesm.lst:272 N_GEN 0321 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104603
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST pibesm.lst:273 N_GEN 0322 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST pibesm.lst:276 N_GEN 0323 КОМАНДА 00 30 0000 ПБ БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014103004510
    emit_word(W_0145, f);
    // === SECTION: G10222 ===
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST pibesm.lst:277 N_GEN 0324 КОМАНДА 01 24 77765 G10222 УИА
// -11(М1)
// GENERATED/FROM-LST pibesm.lst:278 N_GEN 0325 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0647776500100162
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST pibesm.lst:279 N_GEN 0326 КОМАНДА 07 000 0042 10042 ЗП
// D10042
// GENERATED/FROM-LST pibesm.lst:280 N_GEN 0327 КОМАНДА 04 033 0154 УВВ
// ’154’(М4)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004220330154
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST pibesm.lst:281 N_GEN 0328 КОМАНДА 04 010 0141 СЧ Е18(М4)
// GENERATED/FROM-LST pibesm.lst:282 N_GEN 0329 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010014167104377
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST pibesm.lst:283 N_GEN 0330 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST pibesm.lst:284 N_GEN 0331 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015167104107
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST pibesm.lst:285 N_GEN 0332 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST pibesm.lst:286 N_GEN 0333 КОМАНДА 07 000 0043 10043 ЗП
// D10043
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034000043
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST pibesm.lst:287 N_GEN 0334 КОМАНДА 07 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST pibesm.lst:288 N_GEN 0335 КОМАНДА 15 25 00007 СЛИА 7(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400002666500007
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST pibesm.lst:289 N_GEN 0336 КОМАНДА 15 044 0033 УИИ М33(М15)
// GENERATED/FROM-LST pibesm.lst:290 N_GEN 0337 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6444003300101163
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST pibesm.lst:291 N_GEN 0338 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/FROM-LST pibesm.lst:292 N_GEN 0339 КОМАНДА 00 30  0000  ПБ    ВИСП3
// GENERATED/N2 R: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040002703003546
    emit_word(W_0153, f);
    // === SECTION: G10232 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST pibesm.lst:293 N_GEN 0340 КОМАНДА 00 042 0003 G10232 СЧИ
// М3
// GENERATED/FROM-LST pibesm.lst:294 N_GEN 0341 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000300110546
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST pibesm.lst:295 N_GEN 0342 КОМАНДА 07 27 00167 10167 ПЕ
// G10167
// GENERATED/FROM-LST pibesm.lst:296 N_GEN 0343 КОМАНДА 14 25 77400 СЛИА
// ’77400’(М14) !ШТАТНО
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670016762577400
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST pibesm.lst:297 N_GEN 0344 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST pibesm.lst:298 N_GEN 0345 КОМАНДА 07 30 00151 10151 ПБ
// G10151
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001437000151
    emit_word(W_0156, f);
    // === SECTION: G10235 ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST pibesm.lst:299 N_GEN 0346 КОМАНДА 00 010 0000 G10235 СЧ 0
// GENERATED/FROM-LST pibesm.lst:300 N_GEN 0347 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104107
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST pibesm.lst:301 N_GEN 0348 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST pibesm.lst:302 N_GEN 0349 КОМАНДА 04 010 0137 СЧ Е20(М4)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000320100137
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST pibesm.lst:303 N_GEN 0350 КОМАНДА 04 015 0141 ИЛИ Е18(М4)
// GENERATED/FROM-LST pibesm.lst:304 N_GEN 0351 КОМАНДА 00 011 0000  И     МПРП
// GENERATED/N2 R: +ДИСП70/МПРП=001164 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2015014100111164
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST pibesm.lst:305 N_GEN 0352 КОМАНДА 07 26 00242 10242 ПО
// G10242
// GENERATED/FROM-LST pibesm.lst:306 N_GEN 0353 КОМАНДА 07 22 00201 10201 МОДА
// G10201
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660024236200201
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST pibesm.lst:307 N_GEN 0354 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST pibesm.lst:308 N_GEN 0355 КОМАНДА 00 30 0000 ПБ ГАШПРП
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000003004413
    emit_word(W_0161, f);
    // === SECTION: G10242 ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST pibesm.lst:309 N_GEN 0356 КОМАНДА 07 010 0042 10042 G10242
// СЧ D10042
// GENERATED/FROM-LST pibesm.lst:310 N_GEN 0357 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004200110103
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST pibesm.lst:311 N_GEN 0358 КОМАНДА 07 26 00250 10250 ПО
// G10250
// GENERATED/FROM-LST pibesm.lst:312 N_GEN 0359 КОМАНДА 07 010 0142 10142 СЧ
// G10142
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660025034100142
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST pibesm.lst:314 N_GEN 0360 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: +ДИСП70/ПЕРЕВ=004634 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104634
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST pibesm.lst:315 N_GEN 0361 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST pibesm.lst:316 N_GEN 0362 КОМАНДА 07 015 0036 10036 ИЛИ
// ТСМЕНИ+2
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007034150036
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST pibesm.lst:317 N_GEN 0363 КОМАНДА 07 000 0036 10036 ЗП
// ТСМЕНИ+2
// GENERATED/FROM-LST pibesm.lst:318 N_GEN 0364 КОМАНДА 07 22 00034 10034 МОДА
// ТСМЕНИ
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003636200034
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST pibesm.lst:319 N_GEN 0365 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST pibesm.lst:320 N_GEN 0366 КОМАНДА 07 30 00202 10202 ПБ
// G10202
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000037000202
    emit_word(W_0167, f);
    // === SECTION: G10250 ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST pibesm.lst:321 N_GEN 0367 КОМАНДА 01 24 77751 G10250 УИА
// -23(М1)
// GENERATED/FROM-LST pibesm.lst:322 N_GEN 0368 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0647775100420002
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST pibesm.lst:323 N_GEN 0369 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST pibesm.lst:324 N_GEN 0370 КОМАНДА 07 26 00232 10232 ПО
// G10232
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016036600232
    emit_word(W_0169, f);
    // === SECTION: G10252 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST pibesm.lst:325 N_GEN 0371 КОМАНДА 00 010 0000 G10252 СЧ 0
// GENERATED/FROM-LST pibesm.lst:326 N_GEN 0372 КОМАНДА 10 22 00000 МОДА 0(М10)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000042200000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST pibesm.lst:327 N_GEN 0373 КОМАНДА 01 000 0027 ЗП 23(М1)
// GENERATED/FROM-LST pibesm.lst:328 N_GEN 0374 КОМАНДА 07 22 00252 10252 МОДА
// G10252
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400002736200252
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST pibesm.lst:329 N_GEN 0375 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST pibesm.lst:330 N_GEN 0376 КОМАНДА 16 24 77751 УИА -23(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0770000072477751
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST pibesm.lst:331 N_GEN 0377 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST pibesm.lst:332 N_GEN 0378 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200110155
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST pibesm.lst:333 N_GEN 0379 КОМАНДА 07 26 00264 10264 ПО
// G10264
// GENERATED/FROM-LST pibesm.lst:334 N_GEN 0380 КОМАНДА 11 010 0000 СЧ 0(М11)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660026444100000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST pibesm.lst:335 N_GEN 0381 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST pibesm.lst:336 N_GEN 0382 КОМАНДА 07 27 00261 10261 ПЕ
// G10261
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012043636700261
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST pibesm.lst:337 N_GEN 0383 КОМАНДА 02 25 77740 СЛИА -32(М2)
// GENERATED/FROM-LST pibesm.lst:338 N_GEN 0384 КОМАНДА 07 30 00177 10177 ПБ
// G10177
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257774037000177
    emit_word(W_0176, f);
    // === SECTION: G10261 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST pibesm.lst:341 N_GEN 0385 КОМАНДА 00 010 0000 G10261 СЧ
// П17
// GENERATED/FROM-LST pibesm.lst:342 N_GEN 0386 КОМАНДА 10 22 00000 МОДА 0(М10)
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010043642200000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST pibesm.lst:343 N_GEN 0387 КОМАНДА 16 000 0027 ЗП 23(М16)
// GENERATED/FROM-LST pibesm.lst:344 N_GEN 0388 КОМАНДА 07 22 00261 10261 МОДА
// G10261
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000002736200261
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST pibesm.lst:345 N_GEN 0389 КОМАНДА 16 37 00000 ЦИКЛ 0(М16)
// GENERATED/FROM-LST pibesm.lst:346 N_GEN 0390 КОМАНДА 07 30 00177 10177 ПБ
// G10177
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7370000037000177
    emit_word(W_0179, f);
    // === SECTION: G10264 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST pibesm.lst:347 N_GEN 0391 КОМАНДА 00 042 0002 G10264 СЧИ
// М2
// GENERATED/FROM-LST pibesm.lst:348 N_GEN 0392 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200110161
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST pibesm.lst:349 N_GEN 0393 КОМАНДА 07 26 00215 10215 ПО
// G10215
// GENERATED/FROM-LST pibesm.lst:350 N_GEN 0394 КОМАНДА 07 22 00177 10177 МОДА
// G10177
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660021536200177
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST pibesm.lst:351 N_GEN 0395 КОМАНДА 13 37 00000 ЦИКЛ 0(М13)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5770000002200000
    emit_word(W_0182, f);
    // === SECTION: G10267 ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST pibesm.lst:353 N_GEN 0396 КОМАНДА 07 010 0045 10045 G10267
// СЧ D10045
// GENERATED/FROM-LST pibesm.lst:354 N_GEN 0397 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004567104516
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST pibesm.lst:355 N_GEN 0398 КОМАНДА 07 010 0143 10143 СЧ
// D10143
// GENERATED/FROM-LST pibesm.lst:356 N_GEN 0399 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410014301217204
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST pibesm.lst:357 N_GEN 0400 КОМАНДА 07 000 0030 10030 ЗП
// ТШИФР
// GENERATED/FROM-LST pibesm.lst:358 N_GEN 0401 КОМАНДА 07 010 0143 10143 СЧ
// D10143
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003034100143
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST pibesm.lst:359 N_GEN 0402 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST pibesm.lst:360 N_GEN 0403 КОМАНДА 00 021 0000  РЗБ   ПРОБ6
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 10000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036005001217204
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST pibesm.lst:361 N_GEN 0404 КОМАНДА 07 000 0031 10031 ЗП
// ТЗАДАЧ
// GENERATED/FROM-LST pibesm.lst:362 N_GEN 0405 КОМАНДА 07 22 00027 10027 МОДА
// ПРОБ5
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003136200027
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST pibesm.lst:363 N_GEN 0406 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST pibesm.lst:364 N_GEN 0407 КОМАНДА 15 25 77726 СЛИА
// -42(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240000066577726
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST pibesm.lst:365 N_GEN 0408 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST pibesm.lst:366 N_GEN 0409 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000120161
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST pibesm.lst:367 N_GEN 0410 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST pibesm.lst:368 N_GEN 0411 КОМАНДА 07 30 00210 10210 ПБ
// G10210
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060037000210
    emit_word(W_0190, f);
    // === SECTION: D10277 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST pibesm.lst:369 N_GEN 0412 КОМАНДА 0000000000 400104 D10277
// КОНД П’00020L’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400104
    emit_word(W_0191, f);
    // === SECTION: ЦИФРЫ ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST pibesm.lst:370 N_GEN 0413 КОМАНДА 1714170360 741474 ЦИФРЫ
// КОНД В’1714170360741474’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1714170360741474
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST pibesm.lst:371 N_GEN 0414 КОМАНДА 1701403026 034030 КОНД
// В’1701403026034030’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1701403026034030
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST pibesm.lst:372 N_GEN 0415 КОМАНДА 7774007400 741474 КОНД
// В’7774007400741474’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7774007400741474
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST pibesm.lst:373 N_GEN 0416 КОМАНДА 1714140317 003377 КОНД
// В’1714140317003377’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1714140317003377
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST pibesm.lst:374 N_GEN 0417 КОМАНДА 0157754615 414014 КОНД
// В’0157754615414014’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0157754615414014
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST pibesm.lst:375 N_GEN 0418 КОМАНДА 1714140377 140374 КОНД
// В’1714140377140374’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1714140377140374
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST pibesm.lst:376 N_GEN 0419 КОМАНДА 1714170377 140074 КОНД
// В’1714170377140074’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1714170377140074
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST pibesm.lst:377 N_GEN 0420 КОМАНДА 1403003003 001777 КОНД
// В’1403003003001777’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1403003003001777
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST pibesm.lst:378 N_GEN 0421 КОМАНДА 1714170317 141474 КОНД
// В’1714170317141474’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1714170317141474
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST pibesm.lst:379 N_GEN 0422 КОМАНДА 1700147760 741474 КОНД
// В’1700147760741474’
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1700147760741474
    emit_word(W_0201, f);
    // === SECTION: D10312 ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // === SECTION: D10321 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: G10342 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST pibesm.lst:382 N_GEN 0425 КОМАНДА 00 010 0000 G10342 СЧ
// ШИФРАЦ
// GENERATED/FROM-LST pibesm.lst:383 N_GEN 0426 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000150161
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST pibesm.lst:384 N_GEN 0427 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST pibesm.lst:385 N_GEN 0428 КОМАНДА 07 22 00312 10312 МОДА
// D10312
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060036200312
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST pibesm.lst:386 N_GEN 0429 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST pibesm.lst:387 N_GEN 0430 КОМАНДА 07 22 00342 10342 МОДА
// G10342
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000036200342
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST pibesm.lst:388 N_GEN 0431 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST pibesm.lst:389 N_GEN 0432 КОМАНДА 03 24 00002  УИА   2(М3)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000016400002
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST pibesm.lst:390 N_GEN 0433 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/FROM-LST pibesm.lst:391 N_GEN 0434 КОМАНДА 00 011 0146  И     Е13
// GENERATED/N2 L: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010145500110146
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST pibesm.lst:392 N_GEN 0435 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST pibesm.lst:393 N_GEN 0436 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011400400004
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST pibesm.lst:394 N_GEN 0437 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST pibesm.lst:395 N_GEN 0438 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400005
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST pibesm.lst:396 N_GEN 0439 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST pibesm.lst:397 N_GEN 0440 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007700400006
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST pibesm.lst:398 N_GEN 0441 КОМАНДА 02 24 00040 УИА ’40’(М2)
// GENERATED/FROM-LST pibesm.lst:399 N_GEN 0442 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240004000360072
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST pibesm.lst:400 N_GEN 0443 КОМАНДА 07 015 0033 10033 ИЛИ
// ТПИ0
// GENERATED/FROM-LST pibesm.lst:401 N_GEN 0444 КОМАНДА 07 30 00142 10142 ПБ
// G10142
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415003337000142
    emit_word(W_0235, f);
    // === SECTION: G10354 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST pibesm.lst:402 N_GEN 0445 КОМАНДА 02 25 00010 G10354 СЛИА
// 8(М2)
// GENERATED/FROM-LST pibesm.lst:403 N_GEN 0446 КОМАНДА 17 24 77775 УИА -3(М17)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250001076477775
    emit_word(W_0236, f);
    // === SECTION: G10355 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST pibesm.lst:406 N_GEN 0447 КОМАНДА 07 010 0143 10143 G10355
// СЧ D10143
// GENERATED/FROM-LST pibesm.lst:407 N_GEN 0448 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410014300360074
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST pibesm.lst:408 N_GEN 0449 КОМАНДА 07 000 0143 10143 ЗП
// D10143
// GENERATED/FROM-LST pibesm.lst:409 N_GEN 0450 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400014300310000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST pibesm.lst:410 N_GEN 0451 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST pibesm.lst:411 N_GEN 0452 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001666477773
    emit_word(W_0239, f);
    // === SECTION: G10360 ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST pibesm.lst:412 N_GEN 0453 КОМАНДА 07 22 00300 10300 G10360
// МОДА ЦИФРЫ
// GENERATED/FROM-LST pibesm.lst:413 N_GEN 0454 КОМАНДА 16 010 0000 СЧ 0(М16)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620030070100000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST pibesm.lst:414 N_GEN 0455 КОМАНДА 15 020 0000 СБР
// Е48П41(М15)
// GENERATED/FROM-LST pibesm.lst:415 N_GEN 0456 КОМАНДА 12 036 0110 СДА
// 64+8(М12)
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6520211650360110
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST pibesm.lst:416 N_GEN 0457 КОМАНДА 10 015 0007 ИЛИ 7(М10)
// GENERATED/FROM-LST pibesm.lst:417 N_GEN 0458 КОМАНДА 10 000 0007 ЗП 7(М10)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4015000740000007
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST pibesm.lst:418 N_GEN 0459 КОМАНДА 10 25 00002 СЛИА 2(М10)
// GENERATED/FROM-LST pibesm.lst:419 N_GEN 0460 КОМАНДА 07 22 00360 10360 МОДА
// G10360
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4250000236200360
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST pibesm.lst:420 N_GEN 0461 КОМАНДА 15 37 00000 ЦИКЛ 0(М15)
// GENERATED/FROM-LST pibesm.lst:421 N_GEN 0462 КОМАНДА 12 25 00012 СЛИА 10(М12)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6770000052500012
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST pibesm.lst:422 N_GEN 0463 КОМАНДА 07 22 00312 10312 МОДА
// D10312
// GENERATED/FROM-LST pibesm.lst:423 N_GEN 0464 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620031242400000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST pibesm.lst:424 N_GEN 0465 КОМАНДА 07 22 00355 10355 МОДА
// G10355
// GENERATED/FROM-LST pibesm.lst:425 N_GEN 0466 КОМАНДА 17 37 00000 ЦИКЛ 0(М17)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620035577700000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST pibesm.lst:426 N_GEN 0467 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST pibesm.lst:427 N_GEN 0468 КОМАНДА 07 000 0143 10143 ЗП
// D10143
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000134000143
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST pibesm.lst:428 N_GEN 0469 КОМАНДА 14 25 00002 СЛИА 2(М14)
// GENERATED/FROM-LST pibesm.lst:429 N_GEN 0470 КОМАНДА 07 30 00372 10372 ПБ
// G10372
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6250000237000372
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // === SECTION: G10372 ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST pibesm.lst:431 N_GEN 0472 КОМАНДА 00 010 0000 G10372 СЧ 0
// GENERATED/FROM-LST pibesm.lst:432 N_GEN 0473 КОМАНДА 01 22 00027 МОДА 23(М1)
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000006200027
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST pibesm.lst:433 N_GEN 0474 КОМАНДА 11 000 0000 ЗП 0(М11)
// GENERATED/FROM-LST pibesm.lst:434 N_GEN 0475 КОМАНДА 07 22 00372 10372 МОДА
// G10372
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4400000036200372
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST pibesm.lst:435 N_GEN 0476 КОМАНДА 01 37 00000  ЦИКЛ  0(М1)
// GENERATED/FROM-LST pibesm.lst:436 N_GEN 0477 КОМАНДА 07 30 00177 10177 ПБ
// G10177
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0770000037000177
    emit_word(W_0252, f);
    // === SECTION: G10375 ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST pibesm.lst:437 N_GEN 0478 КОМАНДА 00 010 0000 G10375 СЧ
// ПРЕДЕЛ
// GENERATED/FROM-LST pibesm.lst:438 N_GEN 0479 КОМАНДА 00 011 0116  И     Е37
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110116
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST pibesm.lst:439 N_GEN 0480 КОМАНДА 07 26 00146 10146 ПО
// G10146
// GENERATED/FROM-LST pibesm.lst:440 N_GEN 0481 КОМАНДА 07 22 00034 10034 МОДА
// ТСМЕНИ
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660014636200034
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST pibesm.lst:441 N_GEN 0482 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST pibesm.lst:442 N_GEN 0483 КОМАНДА 07 30 00205 10205 ПБ
// G10205
// GENERATED/FROM-LST: no pibesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240000037000205
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
