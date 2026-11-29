// plbesm_readable.c - editable C source for ПЛБЭСМ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/plbesm.lst
// SHA256 LST : 77124a7d0a8cd3f2a8eac70bb8ce819fd9ac33b4445f5c338c62e0a00a7b75f2
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/plbesm.be
// SHA256 BE  : b66da55540f3cd14034368d9eec2518e8f9bd4f15f238759fb9c6165e5683c27
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/plbesm.be.tab
// SHA256 TAB : 18454665614ebd1a3147b62a04c419355996d4edf7217c389565532cb03fb06f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/plbesm.from_nano.bin
// SHA256 REF : 9a3bdd787a123b7f6f49a5b16708a21625e1db8e896b2dfebbba5211fc2a6f9f
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// plbesm.be has no real author comments.
// ДЛИНА ПРОГ=000400 (256 words, 1536 bytes), base 010000(8), src 'plbesm'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: plbesm.lst / plbesm.be; owner/address from plbesm.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/plbesm.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_SHG = "ШГ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_MPRP = "МПРП"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_MGRP = "МГРП"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_SHKDT = "ШКДТ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_USTPRP = "УСТПРП"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_GASHPRP = "ГАШПРП"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_TBUF13 = "ТБУФ13"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; plbesm.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; plbesm.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 plbesm.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ Ш И Ф Р";
// N_GEN 0093 plbesm.lst:34 OBJECT 0000007012032060 [LST-PROVED]
static const char *TEXT_02 = "З А Д А Ч И";
// N_GEN 0094 plbesm.lst:35 OBJECT 1162004410033450 [LST-PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0098 plbesm.lst:39 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_04 = "_ _ _ 2 _ Z";
// N_GEN 0100 plbesm.lst:41 OBJECT 0000000000400114 [LST-PROVED]
static const char *TEXT_05 = "+ 4 3 _ 1^ 0^";
// N_GEN 0105 plbesm.lst:46 OBJECT 0240200300100600 [LST-TESTED]
static const char *TEXT_06 = "_ 1 0^ _ 3^ Н";
// N_GEN 0111 plbesm.lst:52 OBJECT 0000060000101455 [LST-TESTED]
static const char *TEXT_07 = "К _ А _ 4^ А";
// N_GEN 0121 plbesm.lst:62 OBJECT 1240004000102040 [LST-TESTED]
static const char *TEXT_08 = "_ 1^ В _ ∨^ J";
// N_GEN 0137 plbesm.lst:78 OBJECT 0010044200150103 [LST-TESTED]
static const char *TEXT_09 = "Я^ 0^ _ 9 _ _";
// N_GEN 0161 plbesm.lst:104 OBJECT 5750000002200000 [LST-PROVED]
static const char *TEXT_10 = "F^ 0^ _ _ ⏨^ J";
// N_GEN 0163 plbesm.lst:107 OBJECT 6010000000110103 [LST-PROVED]
static const char *TEXT_11 = "Ы^ 0^ 2 F^ 0^ 1";
// N_GEN 0169 plbesm.lst:113 OBJECT 5650000260100001 [LST-PROVED]
static const char *TEXT_12 = "+ _ 3 ␤ _ >^";
// N_GEN 0177 plbesm.lst:121 OBJECT 0240000337000236 [LST-PROVED]
static const char *TEXT_13 = "А^ _ _ К^ 0^ 1";
// N_GEN 0207 plbesm.lst:153 OBJECT 5000000052500001 [LST-PROVED]
static const char *TEXT_14 = "К^ 0^ + F^ 0^ 1";
// N_GEN 0211 plbesm.lst:157 OBJECT 5250001260100001 [LST-PROVED]
static const char *TEXT_15 = "А^ _ _ V^ 0^ 1";
// N_GEN 0221 plbesm.lst:167 OBJECT 5000000062500001 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: plbesm.lst КОМАНДА/N ГЕН; plbesm.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=000400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; plbesm.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; plbesm.be ВНЕШ
static const int A_000444_SHG = 292;
// 0000444(8) ШГ owner ДИСП70; plbesm.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; plbesm.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; plbesm.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; plbesm.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; plbesm.be ВНЕШ
static const int A_001164_MPRP = 628;
// 0001164(8) МПРП owner ДИСП70; plbesm.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; plbesm.be ВНЕШ
static const int A_001455_MGRP = 813;
// 0001455(8) МГРП owner ДИСП70; plbesm.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; plbesm.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; plbesm.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; plbesm.be ВНЕШ
static const int A_003327_SHKDT = 1751;
// 0003327(8) ШКДТ owner ДИСП70; plbesm.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; plbesm.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; plbesm.be ВНЕШ
static const int A_004377_USTPRP = 2303;
// 0004377(8) УСТПРП owner ДИСП70; plbesm.be ВНЕШ
static const int A_004413_GASHPRP = 2315;
// 0004413(8) ГАШПРП owner ДИСП70; plbesm.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; plbesm.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; plbesm.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; plbesm.be ВНЕШ
static const int A_004540_TBUF13 = 2400;
// 0004540(8) ТБУФ13 owner ДИСП70; plbesm.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; plbesm.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; plbesm.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 plbesm.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 4591941788466;
// N_GEN 0088 plbesm.lst:29 OBJECT 0102644503621462 [LST-PROVED]
static const long long W_0024 = 16695260417807;
// N_GEN 0089 plbesm.lst:30 OBJECT 0362745304207417 [LST-PROVED]
static const long long W_0025 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 4462723665679;
// N_GEN 0092 plbesm.lst:33 OBJECT 0100741703607417 [LST-PROVED]
static const long long W_0028 = 942158896;
// N_GEN 0093 plbesm.lst:34 OBJECT 0000007012032060 [LST-PROVED]
static const long long W_0029 = 43018998527784;
// N_GEN 0094 plbesm.lst:35 OBJECT 1162004410033450 [LST-PROVED]
static const long long W_0030 = 16673634463008;
// N_GEN 0095 plbesm.lst:36 OBJECT 0362504203626440 [LST-PROVED]
static const long long W_0031 = 16695260020753;
// N_GEN 0096 plbesm.lst:37 OBJECT 0362745302600021 [LST-PROVED]
static const long long W_0032 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0098 plbesm.lst:39 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 131148;
// N_GEN 0100 plbesm.lst:41 OBJECT 0000000000400114 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 16557351571215;
// N_GEN 0102 plbesm.lst:43 OBJECT 0360741703607417 [LST-PROVED]
static const long long W_0038 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 16695260020753;
// N_GEN 0104 plbesm.lst:45 OBJECT 0362745302600021 [LST-PROVED]
static const long long W_0040 = 11012346511744;
// N_GEN 0105 plbesm.lst:46 OBJECT 0240200300100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0041 = 620344901654;
// N_GEN 0107 plbesm.lst:48 OBJECT 0011015734000026 [LST-PROVED]
static const long long W_0042 = 556198318191;
// N_GEN 0109 plbesm.lst:50 OBJECT 0010060000150157 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0043 = 6442484525;
// N_GEN 0111 plbesm.lst:52 OBJECT 0000060000101455 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0044 = 620203466827;
// N_GEN 0113 plbesm.lst:54 OBJECT 0011014700360113 [LST-PROVED]
static const long long W_0045 = 2199090487352;
// N_GEN 0115 plbesm.lst:56 OBJECT 0040000400360070 [LST-PROVED]
static const long long W_0046 = 124039317159960;
// N_GEN 0117 plbesm.lst:58 OBJECT 3415004734000030 [LST-PROVED]
static const long long W_0047 = 204509170106399;
// N_GEN 0119 plbesm.lst:60 OBJECT 5640000034000037 [LST-PROVED]
static const long long W_0048 = 46180025271328;
// N_GEN 0121 plbesm.lst:62 OBJECT 1240004000102040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0049 = 2063446704136;
// N_GEN 0123 plbesm.lst:64 OBJECT 0036015700400010 [LST-PROVED]
static const long long W_0050 = 135240920105250;
// N_GEN 0125 plbesm.lst:66 OBJECT 3660007300100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0051 = 2063453966358;
// N_GEN 0127 plbesm.lst:68 OBJECT 0036015734150026 [LST-PROVED]
static const long long W_0052 = 123145671442722;
// N_GEN 0129 plbesm.lst:70 OBJECT 3400002600100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0053 = 619607457851;
// N_GEN 0131 plbesm.lst:72 OBJECT 0011010336700073 [LST-PROVED]
static const long long W_0054 = 551538503800;
// N_GEN 0133 plbesm.lst:74 OBJECT 0010015220330170 [LST-PROVED]
static const long long W_0055 = 551615760455;
// N_GEN 0135 plbesm.lst:76 OBJECT 0010015667104107 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0056 = 554621259843;
// N_GEN 0137 plbesm.lst:78 OBJECT 0010044200150103 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0057 = 4873322555;
// N_GEN 0139 plbesm.lst:82 OBJECT 0000044236200073 [LST-TESTED] N2 L:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0058 = 257285721688416;
// N_GEN 0141 plbesm.lst:84 OBJECT 7240000003004540 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0059 = 551682869582;
// N_GEN 0143 plbesm.lst:86 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0060 = 10995177783233;
// N_GEN 0145 plbesm.lst:88 OBJECT 0240000352477701 [LST-PROVED]
static const long long W_0061 = 2062523957260;
// N_GEN 0147 plbesm.lst:90 OBJECT 0036007000400014 [LST-PROVED]
static const long long W_0062 = 2062631882787;
// N_GEN 0149 plbesm.lst:92 OBJECT 0036007634150043 [LST-PROVED]
static const long long W_0063 = 899853320226;
// N_GEN 0151 plbesm.lst:94 OBJECT 0015060334000042 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0064 = 2336646881352;
// N_GEN 0153 plbesm.lst:96 OBJECT 0042001300360110 [LST-PROVED]
static const long long W_0065 = 624035942434;
// N_GEN 0155 plbesm.lst:98 OBJECT 0011051334150042 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0066 = 123145888238206;
// N_GEN 0157 plbesm.lst:100 OBJECT 3400004273105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0067 = 10995174539359;
// N_GEN 0159 plbesm.lst:102 OBJECT 0240000336200137 [LST-PROVED]
static const long long W_0068 = 209456965681152;
// N_GEN 0161 plbesm.lst:104 OBJECT 5750000002200000 [LST-PROVED]
static const long long W_0069 = 211655988383811;
// N_GEN 0163 plbesm.lst:107 OBJECT 6010000000110103 [LST-PROVED]
static const long long W_0070 = 135241124184066;
// N_GEN 0165 plbesm.lst:109 OBJECT 3660010712500002 [LST-PROVED]
static const long long W_0071 = 211793434640409;
// N_GEN 0167 plbesm.lst:111 OBJECT 6012000034000031 [LST-PROVED]
static const long long W_0072 = 205058964750337;
// N_GEN 0169 plbesm.lst:113 OBJECT 5650000260100001 [LST-PROVED]
static const long long W_0073 = 123145738551680;
// N_GEN 0171 plbesm.lst:115 OBJECT 3400003200100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0074 = 620144296013;
// N_GEN 0173 plbesm.lst:117 OBJECT 0011014336600115 [LST-PROVED]
static const long long W_0075 = 123695643003214;
// N_GEN 0175 plbesm.lst:119 OBJECT 3410004267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0076 = 10995174736030;
// N_GEN 0177 plbesm.lst:121 OBJECT 0240000337000236 [LST-PROVED]
static const long long W_0077 = 549806182513;
// N_GEN 0179 plbesm.lst:123 OBJECT 0010000300110161 [LST-PROVED]
static const long long W_0078 = 135791287238678;
// N_GEN 0181 plbesm.lst:125 OBJECT 3670013734100026 [LST-PROVED]
static const long long W_0079 = 620345622610;
// N_GEN 0183 plbesm.lst:127 OBJECT 0011015736600122 [LST-PROVED]
static const long long W_0080 = 133042510102528;
// N_GEN 0185 plbesm.lst:129 OBJECT 3620013743400000 [LST-PROVED]
static const long long W_0081 = 123695427260530;
// N_GEN 0187 plbesm.lst:131 OBJECT 3410002600110162 [LST-PROVED]
static const long long W_0082 = 135791283699701;
// N_GEN 0189 plbesm.lst:133 OBJECT 3670013716477765 [LST-PROVED]
static const long long W_0083 = 123695494455356;
// N_GEN 0191 plbesm.lst:135 OBJECT 3410003200360074 [LST-PROVED]
static const long long W_0084 = 123145738620928;
// N_GEN 0193 plbesm.lst:137 OBJECT 3400003200310000 [LST-PROVED]
static const long long W_0085 = 2062674952206;
// N_GEN 0195 plbesm.lst:139 OBJECT 0036010100400016 [LST-PROVED]
static const long long W_0086 = 1717987041391;
// N_GEN 0197 plbesm.lst:141 OBJECT 0031000000360157 [LST-PROVED]
static const long long W_0087 = 2199047962806;
// N_GEN 0199 plbesm.lst:143 OBJECT 0040000136200266 [LST-PROVED]
static const long long W_0088 = 246840368365658;
// N_GEN 0201 plbesm.lst:147 OBJECT 7010000036200132 [LST-PROVED]
static const long long W_0089 = 33535104770088;
// N_GEN 0203 plbesm.lst:149 OBJECT 0750000000360050 [LST-PROVED]
static const long long W_0090 = 124316578021630;
// N_GEN 0205 plbesm.lst:151 OBJECT 3421026536200376 [LST-PROVED]
static const long long W_0091 = 175921871618049;
// N_GEN 0207 plbesm.lst:153 OBJECT 5000000052500001 [LST-PROVED]
static const long long W_0092 = 133042303631360;
// N_GEN 0209 plbesm.lst:155 OBJECT 3620012317700000 [LST-PROVED]
static const long long W_0093 = 187466912923649;
// N_GEN 0211 plbesm.lst:157 OBJECT 5250001260100001 [LST-PROVED]
static const long long W_0094 = 123145746645098;
// N_GEN 0213 plbesm.lst:159 OBJECT 3400003237000152 [LST-PROVED]
static const long long W_0095 = 2336654135485;
// N_GEN 0215 plbesm.lst:161 OBJECT 0042001334110275 [LST-PROVED]
static const long long W_0096 = 2199272968204;
// N_GEN 0217 plbesm.lst:163 OBJECT 0040001670450014 [LST-PROVED]
static const long long W_0097 = 211655996276990;
// N_GEN 0219 plbesm.lst:165 OBJECT 6010000036200376 [LST-PROVED]
static const long long W_0098 = 175921873715201;
// N_GEN 0221 plbesm.lst:167 OBJECT 5000000062500001 [LST-PROVED]
static const long long W_0099 = 205058935496715;
// N_GEN 0223 plbesm.lst:169 OBJECT 5650000100420013 [LST-PROVED]
static const long long W_0100 = 123832924602473;
// N_GEN 0225 plbesm.lst:171 OBJECT 3412003136700151 [LST-PROVED]
static const long long W_0101 = 46729319415914;
// N_GEN 0227 plbesm.lst:173 OBJECT 1250000437000152 [LST-PROVED]
static const long long W_0102 = 2336654135485;
// N_GEN 0229 plbesm.lst:175 OBJECT 0042001334110275 [LST-PROVED]
static const long long W_0103 = 135791326723840;
// N_GEN 0231 plbesm.lst:177 OBJECT 3670014162577400 [LST-PROVED]
static const long long W_0104 = 2336671662142;
// N_GEN 0233 plbesm.lst:179 OBJECT 0042001437000076 [LST-PROVED]
static const long long W_0105 = 133042629738496;
// N_GEN 0235 plbesm.lst:181 OBJECT 3620014653700000 [LST-PROVED]
static const long long W_0106 = 123695643003214;
// N_GEN 0237 plbesm.lst:183 OBJECT 3410004267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0107 = 1890893561859;
// N_GEN 0239 plbesm.lst:185 OBJECT 0033410202400003 [LST-PROVED]
static const long long W_0108 = 70988955582629;
// N_GEN 0241 plbesm.lst:187 OBJECT 2011014736600245 [LST-PROVED]
static const long long W_0109 = 99505726357695;
// N_GEN 0243 plbesm.lst:189 OBJECT 2647777336200277 [LST-PROVED]
static const long long W_0110 = 116548243718208;
// N_GEN 0245 plbesm.lst:191 OBJECT 3240000052500100 [LST-PROVED]
static const long long W_0111 = 2336637321238;
// N_GEN 0247 plbesm.lst:193 OBJECT 0042001234000026 [LST-PROVED]
static const long long W_0112 = 133042828869632;
// N_GEN 0249 plbesm.lst:195 OBJECT 3620016243400000 [LST-PROVED]
static const long long W_0113 = 99505702240256;
// N_GEN 0251 plbesm.lst:197 OBJECT 2647777202200000 [LST-PROVED]
static const long long W_0114 = 70920175388927;
// N_GEN 0252 plbesm.lst:199 OBJECT 2010014367104377 [LST-TESTED] N2 R:
// +ДИСП70/УСТПРП=004377 +extra 00000
static const long long W_0115 = 551531874375;
// N_GEN 0254 plbesm.lst:201 OBJECT 0010015167104107 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0116 = 133043321438208;
// N_GEN 0256 plbesm.lst:203 OBJECT 3620021772400000 [LST-PROVED]
static const long long W_0117 = 156720678600704;
// N_GEN 0258 plbesm.lst:205 OBJECT 4350454030100000 [LST-TESTED] N2 L:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0118 = 2062530117632;
// N_GEN 0260 plbesm.lst:207 OBJECT 0036007030000000 [LST-PROVED]
static const long long W_0119 = 1717994299581;
// N_GEN 0262 plbesm.lst:211 OBJECT 0031000034120275 [LST-PROVED]
static const long long W_0120 = 72226184104288;
// N_GEN 0264 plbesm.lst:213 OBJECT 2033017003004540 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ13=004540 +extra 00000
static const long long W_0121 = 2130354144365;
// N_GEN 0268 plbesm.lst:217 OBJECT 0037000300102155 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 +literal 00032 +extra 00000
static const long long W_0122 = 2199274948317;
// N_GEN 0270 plbesm.lst:219 OBJECT 0040001700103335 [LST-TESTED] N2 R:
// +ДИСП70/ШКДТ=003327 +literal 00006 +extra 00000
static const long long W_0123 = 894913480413;
// N_GEN 0272 plbesm.lst:221 OBJECT 0015013500003335 [LST-TESTED] N2 R:
// +ДИСП70/ШКДТ=003327 +literal 00006 +extra 00000
static const long long W_0124 = 264432831823885;
// N_GEN 0274 plbesm.lst:223 OBJECT 7410002100400015 [LST-PROVED]
static const long long W_0125 = 264432815046670;
// N_GEN 0276 plbesm.lst:225 OBJECT 7410002000400016 [LST-PROVED]
static const long long W_0126 = 273780624556032;
// N_GEN 0278 plbesm.lst:227 OBJECT 7620020467700000 [LST-PROVED]
static const long long W_0127 = 257835493524093;
// N_GEN 0280 plbesm.lst:229 OBJECT 7250000100101175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0128 = 757675852413;
// N_GEN 0282 plbesm.lst:231 OBJECT 0013015100001175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0129 = 240243222544406;
// N_GEN 0284 plbesm.lst:233 OBJECT 6647777374100026 [LST-PROVED]
static const long long W_0130 = 345525714966;
// N_GEN 0286 plbesm.lst:235 OBJECT 0005016274000026 [LST-PROVED]
static const long long W_0131 = 264432932028555;
// N_GEN 0288 plbesm.lst:237 OBJECT 7410002676600213 [LST-PROVED]
static const long long W_0132 = 246840360558648;
// N_GEN 0290 plbesm.lst:239 OBJECT 7010000000360070 [LST-PROVED]
static const long long W_0133 = 246290604724224;
// N_GEN 0292 plbesm.lst:241 OBJECT 7000000000310000 [LST-PROVED]
static const long long W_0134 = 274328401780925;
// N_GEN 0294 plbesm.lst:243 OBJECT 7630001674120275 [LST-PROVED]
static const long long W_0135 = 274328453230712;
// N_GEN 0296 plbesm.lst:245 OBJECT 7630002200330170 [LST-PROVED]
static const long long W_0136 = 2336696041489;
// N_GEN 0298 plbesm.lst:247 OBJECT 0042001574000021 [LST-PROVED]
static const long long W_0137 = 2336712818704;
// N_GEN 0300 plbesm.lst:249 OBJECT 0042001674000020 [LST-PROVED]
static const long long W_0138 = 13228097208320;
// N_GEN 0302 plbesm.lst:251 OBJECT 0300375002200000 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0139 = 554654814301;
// N_GEN 0303 plbesm.lst:253 OBJECT 0010044400150135 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0140 = 4915298322;
// N_GEN 0305 plbesm.lst:255 OBJECT 0000044476300022 [LST-TESTED] N2 L:
// +ДИСП70/ШГ=000444 +extra 00000
static const long long W_0141 = 551431211275;
// N_GEN 0307 plbesm.lst:257 OBJECT 0010014367104413 [LST-TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0142 = 13228097208320;
// N_GEN 0309 plbesm.lst:259 OBJECT 0300375002200000 [LST-TESTED] N2 L:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0143 = 549770266695;
// N_GEN 0312 plbesm.lst:263 OBJECT 0010000067104107 [LST-TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0144 = 560296136803;
// N_GEN 0314 plbesm.lst:265 OBJECT 0010116420110143 [LST-TESTED] N2 L:
// +ДИСП70/МПРП=001164 +extra 00000
static const long long W_0145 = 135242410920203;
// N_GEN 0316 plbesm.lst:267 OBJECT 3660022367104413 [LST-TESTED] N2 R:
// +ДИСП70/ГАШПРП=004413 +extra 00000
static const long long W_0146 = 136342210674688;
// N_GEN 0318 plbesm.lst:269 OBJECT 3700024502200000 [LST-PROVED]
static const long long W_0147 = 2336496418819;
// N_GEN 0319 plbesm.lst:271 OBJECT 0042000202400003 [LST-PROVED]
static const long long W_0148 = 620362399803;
// N_GEN 0321 plbesm.lst:273 OBJECT 0011016036600073 [LST-PROVED]
static const long long W_0149 = 2336495800433;
// N_GEN 0323 plbesm.lst:277 OBJECT 0042000200110161 [LST-PROVED]
static const long long W_0150 = 135242899922946;
// N_GEN 0325 plbesm.lst:279 OBJECT 3660026100420002 [LST-PROVED]
static const long long W_0151 = 620312068254;
// N_GEN 0327 plbesm.lst:281 OBJECT 0011015536600236 [LST-PROVED]
static const long long W_0152 = 47278474297312;
// N_GEN 0329 plbesm.lst:283 OBJECT 1257774052477740 [LST-PROVED]
static const long long W_0153 = 549806182513;
// N_GEN 0331 plbesm.lst:285 OBJECT 0010000300110161 [LST-PROVED]
static const long long W_0154 = 135791481225331;
// N_GEN 0333 plbesm.lst:287 OBJECT 3670015300100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0155 = 123148849643732;
// N_GEN 0335 plbesm.lst:289 OBJECT 3400032334000324 [LST-PROVED]
static const long long W_0156 = 123148883198166;
// N_GEN 0337 plbesm.lst:291 OBJECT 3400032534000326 [LST-PROVED]
static const long long W_0157 = 136341237596160;
// N_GEN 0339 plbesm.lst:293 OBJECT 3700015302200000 [LST-PROVED]
static const long long W_0158 = 123695501742117;
// N_GEN 0340 plbesm.lst:295 OBJECT 3410003234210045 [LST-PROVED]
static const long long W_0159 = 123145779445786;
// N_GEN 0342 plbesm.lst:297 OBJECT 3400003434100032 [LST-PROVED]
static const long long W_0160 = 2062262800421;
// N_GEN 0344 plbesm.lst:299 OBJECT 0036005034210045 [LST-PROVED]
static const long long W_0161 = 123145804185627;
// N_GEN 0346 plbesm.lst:301 OBJECT 3400003572400033 [LST-PROVED]
static const long long W_0162 = 11012346511744;
// N_GEN 0348 plbesm.lst:303 OBJECT 0240200300100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0163 = 689057038720;
// N_GEN 0350 plbesm.lst:305 OBJECT 0012015700000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0164 = 136342277783552;
// N_GEN 0352 plbesm.lst:307 OBJECT 3700025102200000 [LST-PROVED]
static const long long W_0165 = 257286107431939;
// N_GEN 0353 plbesm.lst:309 OBJECT 7240002702402003 [LST-PROVED]
static const long long W_0166 = 566482743374;
// N_GEN 0355 plbesm.lst:311 OBJECT 0010174500130116 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0167 = 16726917504;
// N_GEN 0357 plbesm.lst:313 OBJECT 0000174500100600 [LST-TESTED] N2 L:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0168 = 894812815744;
// N_GEN 0359 plbesm.lst:315 OBJECT 0015012700000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0169 = 133043840483328;
// N_GEN 0361 plbesm.lst:317 OBJECT 3620025666400000 [LST-PROVED]
static const long long W_0170 = 231172763439118;
// N_GEN 0363 plbesm.lst:319 OBJECT 6444003234450016 [LST-PROVED]
static const long long W_0171 = 551308626210;
// N_GEN 0365 plbesm.lst:321 OBJECT 0010013443404442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0172 = 551521726584;
// N_GEN 0367 plbesm.lst:323 OBJECT 0010015120330170 [LST-PROVED]
static const long long W_0173 = 551300106530;
// N_GEN 0369 plbesm.lst:325 OBJECT 0010013403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0174 = 133043885834240;
// N_GEN 0371 plbesm.lst:327 OBJECT 3620026143400000 [LST-PROVED]
static const long long W_0175 = 11012346511650;
// N_GEN 0373 plbesm.lst:329 OBJECT 0240200300100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0176 = 688318841122;
// N_GEN 0375 plbesm.lst:331 OBJECT 0012010300000442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0177 = 11012346511753;
// N_GEN 0377 plbesm.lst:333 OBJECT 0240200300100611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0178 = 895215468937;
// N_GEN 0379 plbesm.lst:335 OBJECT 0015015700000611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0179 = 9895620151683;
// N_GEN 0381 plbesm.lst:337 OBJECT 0220000073104603 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0180 = 551316883784;
// N_GEN 0383 plbesm.lst:341 OBJECT 0010013503004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0181 = 1061109567;
// N_GEN 0385 plbesm.lst:343 OBJECT 0000007717637477 [LST-PROVED]
static const long long W_0182 = 170728690766;
// N_GEN 0386 plbesm.lst:344 OBJECT 0002370016212116 [LST-PROVED]
static const long long W_0183 = 40773387654482;
// N_GEN 0387 plbesm.lst:345 OBJECT 1121251322312522 [LST-PROVED]
static const long long W_0184 = 102620880191775;
// N_GEN 0388 plbesm.lst:346 OBJECT 2725251107040437 [LST-PROVED]
static const long long W_0185 = 75390688777549;
// N_GEN 0389 plbesm.lst:347 OBJECT 2111050316252515 [LST-PROVED]
static const long long W_0186 = 27854174246218;
// N_GEN 0390 plbesm.lst:348 OBJECT 0625251612252512 [LST-PROVED]
static const long long W_0187 = 281474959937535;
// N_GEN 0391 plbesm.lst:349 OBJECT 7777777700007777 [LST-PROVED]
static const long long W_0188 = 4190208;
// N_GEN 0392 plbesm.lst:350 OBJECT 0000000017770000 [LST-PROVED]
static const long long W_0189 = 255;
// N_GEN 0393 plbesm.lst:351 OBJECT 0000000000000377 [LST-PROVED]
static const long long W_0190 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0191 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0192 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0193 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0194 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0195 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0196 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0197 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0198 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0199 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0200 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0201 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0202 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0203 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0204 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0205 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0206 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0207 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0208 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0209 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0210 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0211 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0212 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0213 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0224 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0225 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0227 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0228 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0229 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0230 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0231 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0236 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0237 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0238 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0240 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0241 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0242 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0243 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0244 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0245 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0246 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0248 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0249 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0250 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0251 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0252 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0253 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0255 = 0;
// N_GEN plbesm.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST plbesm.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// П’600000’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: D10016 ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: D10020 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // === SECTION: D10021 ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // === SECTION: D10022 ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: D10026 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST plbesm.lst:29 N_GEN 0088 КОМАНДА 0102644503 621462 КОНД
// П’4НЕ ГТ’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0102644503621462
    emit_word(W_0023, f);
    // === SECTION: D10030 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST plbesm.lst:30 N_GEN 0089 КОМАНДА 0362745304 207417 D10030
// КОНД П’ ПЛ↑ ’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745304207417
    emit_word(W_0024, f);
    // === SECTION: D10031 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: D10032 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST plbesm.lst:33 N_GEN 0092 КОМАНДА 0100741703 607417 КОНД
// П’4 ’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0100741703607417
    emit_word(W_0027, f);
    // === SECTION: D10034 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST plbesm.lst:34 N_GEN 0093 КОМАНДА 0000007012 032060 D10034
// КОНД П’00ШИФР’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000007012032060
    // TEXT _ _ Ш И Ф Р
    emit_text_word(TEXT_01, f);
    // === SECTION: D10035 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST plbesm.lst:35 N_GEN 0094 КОМАНДА 1162004410 033450 D10035
// КОНД П’ЗАДАЧИ’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1162004410033450
    // TEXT З А Д А Ч И
    emit_text_word(TEXT_02, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST plbesm.lst:36 N_GEN 0095 КОМАНДА 0362504203 626440 КОНД П’
// КВ НА’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362504203626440
    emit_word(W_0030, f);
    // === SECTION: D10037 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST plbesm.lst:37 N_GEN 0096 КОМАНДА 0362745302 600021 D10037
// КОНД П’ ПЛ-0↑’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745302600021
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST plbesm.lst:39 N_GEN 0098 КОМАНДА 4000000000 000000 КОНД
// В’4000000000000000’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: D10042 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: D10043 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST plbesm.lst:41 N_GEN 0100 КОМАНДА 0000000000 400114 D10043
// КОНД П’00020Z’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400114
    // TEXT _ _ _ 2 _ Z
    emit_text_word(TEXT_04, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: D10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST plbesm.lst:43 N_GEN 0102 КОМАНДА 0360741703 607417 D10045
// КОНД П’ ’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360741703607417
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: D10047 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST plbesm.lst:45 N_GEN 0104 КОМАНДА 0362745302 600021 D10047
// КОНД П’ ПЛ-0↑’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362745302600021
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST plbesm.lst:46 N_GEN 0105 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST plbesm.lst:47 N_GEN 0106 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100600
    // TEXT + 4 3 _ 1^ 0^
    emit_text_word(TEXT_05, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST plbesm.lst:48 N_GEN 0107 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST plbesm.lst:49 N_GEN 0108 КОМАНДА 07 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015734000026
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST plbesm.lst:50 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST plbesm.lst:51 N_GEN 0110 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000150157
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST plbesm.lst:52 N_GEN 0111 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/FROM-LST plbesm.lst:53 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/N2 R: +ДИСП70/МГРП=001455 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060000101455
    // TEXT _ 1 0^ _ 3^ Н
    emit_text_word(TEXT_06, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST plbesm.lst:54 N_GEN 0113 КОМАНДА 00 011 0147  И     Е12
// GENERATED/FROM-LST plbesm.lst:55 N_GEN 0114 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014700360113
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST plbesm.lst:56 N_GEN 0115 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST plbesm.lst:57 N_GEN 0116 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400360070
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST plbesm.lst:58 N_GEN 0117 КОМАНДА 07 015 0047 10047 ИЛИ
// D10047
// GENERATED/FROM-LST plbesm.lst:59 N_GEN 0118 КОМАНДА 07 000 0030 10030 ЗП
// D10030
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004734000030
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST plbesm.lst:60 N_GEN 0119 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST plbesm.lst:61 N_GEN 0120 КОМАНДА 07 000 0037 10037 ЗП
// D10037
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5640000034000037
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST plbesm.lst:62 N_GEN 0121 КОМАНДА 02 24 00040 УИА ’40’(М2)
// GENERATED/FROM-LST plbesm.lst:63 N_GEN 0122 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240004000102040
    // TEXT К _ А _ 4^ А
    emit_text_word(TEXT_07, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST plbesm.lst:64 N_GEN 0123 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST plbesm.lst:65 N_GEN 0124 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015700400010
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST plbesm.lst:66 N_GEN 0125 КОМАНДА 07 26 00073 10073 ПО
// G10073
// GENERATED/FROM-LST plbesm.lst:67 N_GEN 0126 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660007300100442
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST plbesm.lst:68 N_GEN 0127 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST plbesm.lst:69 N_GEN 0128 КОМАНДА 07 015 0026 10026 ИЛИ
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015734150026
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST plbesm.lst:70 N_GEN 0129 КОМАНДА 07 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST plbesm.lst:71 N_GEN 0130 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400002600100442
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST plbesm.lst:72 N_GEN 0131 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST plbesm.lst:73 N_GEN 0132 КОМАНДА 07 27 00073 10073 ПЕ
// G10073
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010336700073
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST plbesm.lst:74 N_GEN 0133 КОМАНДА 00 010 0152  СЧ    Е9
// GENERATED/FROM-LST plbesm.lst:75 N_GEN 0134 КОМАНДА 04 033 0170 УВВ ’170’(М4)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010015220330170
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST plbesm.lst:76 N_GEN 0135 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST plbesm.lst:77 N_GEN 0136 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015667104107
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST plbesm.lst:78 N_GEN 0137 КОМАНДА 00 010 0000  СЧ    ЗАНЯТА
// GENERATED/FROM-LST plbesm.lst:81 N_GEN 0138 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044200150103
    // TEXT _ 1^ В _ ∨^ J
    emit_text_word(TEXT_08, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST plbesm.lst:82 N_GEN 0139 КОМАНДА 00 000 0000  ЗП    ЗАНЯТА
// GENERATED/FROM-LST plbesm.lst:83 N_GEN 0140 КОМАНДА 07 22 00073 10073 МОДА
// G10073
// GENERATED/N2 L: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044236200073
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST plbesm.lst:84 N_GEN 0141 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST plbesm.lst:85 N_GEN 0142 КОМАНДА 00 30  0000  ПБ    ТБУФ13
// GENERATED/N2 R: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000003004540
    emit_word(W_0058, f);
    // === SECTION: G10073 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST plbesm.lst:86 N_GEN 0143 КОМАНДА 00 010 0162 G10073 СЧ Е1
// GENERATED/FROM-LST plbesm.lst:87 N_GEN 0144 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST plbesm.lst:88 N_GEN 0145 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST plbesm.lst:89 N_GEN 0146 КОМАНДА 12 24 77701 УИА -63(М12)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000352477701
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST plbesm.lst:90 N_GEN 0147 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST plbesm.lst:91 N_GEN 0148 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400014
    emit_word(W_0061, f);
    // === SECTION: G10076 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST plbesm.lst:92 N_GEN 0149 КОМАНДА 00 036 0076 G10076 СДА
// 64-2
// GENERATED/FROM-LST plbesm.lst:93 N_GEN 0150 КОМАНДА 07 015 0043 10043 ИЛИ
// D10043
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007634150043
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST plbesm.lst:94 N_GEN 0151 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST plbesm.lst:95 N_GEN 0152 КОМАНДА 07 000 0042 10042 ЗП
// D10042
// GENERATED/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060334000042
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST plbesm.lst:96 N_GEN 0153 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST plbesm.lst:97 N_GEN 0154 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360110
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST plbesm.lst:98 N_GEN 0155 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST plbesm.lst:99 N_GEN 0156 КОМАНДА 07 015 0042 10042 ИЛИ
// D10042
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051334150042
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST plbesm.lst:100 N_GEN 0157 КОМАНДА 07 000 0042 10042 ЗП
// D10042
// GENERATED/FROM-LST plbesm.lst:101 N_GEN 0158 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004273105176
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST plbesm.lst:102 N_GEN 0159 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST plbesm.lst:103 N_GEN 0160 КОМАНДА 07 22 00137 10137 МОДА
// G10137
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200137
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST plbesm.lst:104 N_GEN 0161 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5750000002200000
    // TEXT Я^ 0^ _ 9 _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST plbesm.lst:107 N_GEN 0163 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST plbesm.lst:108 N_GEN 0164 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000000110103
    // TEXT F^ 0^ _ _ ⏨^ J
    emit_text_word(TEXT_10, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST plbesm.lst:109 N_GEN 0165 КОМАНДА 07 26 00107 10107 ПО
// G10107
// GENERATED/FROM-LST plbesm.lst:110 N_GEN 0166 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660010712500002
    emit_word(W_0070, f);
    // === SECTION: G10107 ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST plbesm.lst:111 N_GEN 0167 КОМАНДА 14 012 0000 G10107 НТЖ
// (М14)
// GENERATED/FROM-LST plbesm.lst:112 N_GEN 0168 КОМАНДА 07 000 0031 10031 ЗП
// D10031
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6012000034000031
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST plbesm.lst:113 N_GEN 0169 КОМАНДА 13 25 00002 СЛИА 2(М13)
// GENERATED/FROM-LST plbesm.lst:114 N_GEN 0170 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000260100001
    // TEXT Ы^ 0^ 2 F^ 0^ 1
    emit_text_word(TEXT_11, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST plbesm.lst:115 N_GEN 0171 КОМАНДА 07 000 0032 10032 ЗП
// D10032
// GENERATED/FROM-LST plbesm.lst:116 N_GEN 0172 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003200100600
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST plbesm.lst:117 N_GEN 0173 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST plbesm.lst:118 N_GEN 0174 КОМАНДА 07 26 00115 10115 ПО
// G10115
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011014336600115
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST plbesm.lst:119 N_GEN 0175 КОМАНДА 07 010 0042 10042 СЧ
// D10042
// GENERATED/FROM-LST plbesm.lst:120 N_GEN 0176 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004267104516
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST plbesm.lst:121 N_GEN 0177 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST plbesm.lst:122 N_GEN 0178 КОМАНДА 07 30 00236 10236 ПБ
// G10236
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000337000236
    // TEXT + _ 3 ␤ _ >^
    emit_text_word(TEXT_12, f);
    // === SECTION: G10115 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST plbesm.lst:123 N_GEN 0179 КОМАНДА 00 010 0003 G10115 СЧ 3
// GENERATED/FROM-LST plbesm.lst:124 N_GEN 0180 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000300110161
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST plbesm.lst:125 N_GEN 0181 КОМАНДА 07 27 00137 10137 ПЕ
// G10137
// GENERATED/FROM-LST plbesm.lst:126 N_GEN 0182 КОМАНДА 07 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670013734100026
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST plbesm.lst:127 N_GEN 0183 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST plbesm.lst:128 N_GEN 0184 КОМАНДА 07 26 00122 10122 ПО
// G10122
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015736600122
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST plbesm.lst:129 N_GEN 0185 КОМАНДА 07 22 00137 10137 МОДА
// G10137
// GENERATED/FROM-LST plbesm.lst:130 N_GEN 0186 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620013743400000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST plbesm.lst:131 N_GEN 0187 КОМАНДА 07 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST plbesm.lst:132 N_GEN 0188 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410002600110162
    emit_word(W_0081, f);
    // === SECTION: G10122 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST plbesm.lst:133 N_GEN 0189 КОМАНДА 07 27 00137 10137 G10122
// ПЕ G10137
// GENERATED/FROM-LST plbesm.lst:134 N_GEN 0190 КОМАНДА 03 24 77765 УИА -11(М3)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670013716477765
    emit_word(W_0082, f);
    // === SECTION: G10123 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST plbesm.lst:135 N_GEN 0191 КОМАНДА 07 010 0032 10032 G10123
// СЧ D10032
// GENERATED/FROM-LST plbesm.lst:136 N_GEN 0192 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003200360074
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST plbesm.lst:137 N_GEN 0193 КОМАНДА 07 000 0032 10032 ЗП
// D10032
// GENERATED/FROM-LST plbesm.lst:138 N_GEN 0194 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003200310000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST plbesm.lst:139 N_GEN 0195 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST plbesm.lst:140 N_GEN 0196 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010100400016
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST plbesm.lst:141 N_GEN 0197 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST plbesm.lst:142 N_GEN 0198 КОМАНДА 00 036 0157  СДА   64+47
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031000000360157
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST plbesm.lst:143 N_GEN 0199 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST plbesm.lst:146 N_GEN 0200 КОМАНДА 07 22 00266 10266 МОДА
// ЦИФРЫ
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000136200266
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST plbesm.lst:147 N_GEN 0201 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST plbesm.lst:148 N_GEN 0202 КОМАНДА 07 22 00132 10132 МОДА
// G10132
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000036200132
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST plbesm.lst:149 N_GEN 0203 КОМАНДА 01 35 00000  ПИНО  (М1)
// GENERATED/FROM-LST plbesm.lst:150 N_GEN 0204 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0750000000360050
    emit_word(W_0089, f);
    // === SECTION: G10132 ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST plbesm.lst:151 N_GEN 0205 КОМАНДА 07 021 0265 10265 G10132
// РЗБ ЦИФРЫ-1
// GENERATED/FROM-LST plbesm.lst:152 N_GEN 0206 КОМАНДА 07 22 00376 10376 МОДА
// ПЛБЭСМ+254
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421026536200376
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST plbesm.lst:153 N_GEN 0207 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST plbesm.lst:154 N_GEN 0208 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000052500001
    // TEXT А^ _ _ К^ 0^ 1
    emit_text_word(TEXT_13, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST plbesm.lst:155 N_GEN 0209 КОМАНДА 07 22 00123 10123 МОДА
// G10123
// GENERATED/FROM-LST plbesm.lst:156 N_GEN 0210 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620012317700000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST plbesm.lst:157 N_GEN 0211 КОМАНДА 12 25 00012 СЛИА 10(М12)
// GENERATED/FROM-LST plbesm.lst:158 N_GEN 0212 КОМАНДА 14 010 0001 СЧ 1(М14)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5250001260100001
    // TEXT К^ 0^ + F^ 0^ 1
    emit_text_word(TEXT_14, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST plbesm.lst:159 N_GEN 0213 КОМАНДА 07 000 0032 10032 ЗП
// D10032
// GENERATED/FROM-LST plbesm.lst:160 N_GEN 0214 КОМАНДА 07 30 00152 10152 ПБ
// G10152
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003237000152
    emit_word(W_0094, f);
    // === SECTION: G10137 ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST plbesm.lst:161 N_GEN 0215 КОМАНДА 00 042 0013 G10137 СЧИ
// М13
// GENERATED/FROM-LST plbesm.lst:162 N_GEN 0216 КОМАНДА 07 011 0275 10275 И
// D10275
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001334110275
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST plbesm.lst:163 N_GEN 0217 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST plbesm.lst:164 N_GEN 0218 КОМАНДА 16 045 0014 СЛИ М14(М16)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001670450014
    emit_word(W_0096, f);
    // === SECTION: G10141 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST plbesm.lst:165 N_GEN 0219 КОМАНДА 14 010 0000 G10141 СЧ
// (М14)
// GENERATED/FROM-LST plbesm.lst:166 N_GEN 0220 КОМАНДА 07 22 00376 10376 МОДА
// ПЛБЭСМ+254
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000036200376
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST plbesm.lst:167 N_GEN 0221 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST plbesm.lst:168 N_GEN 0222 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000000062500001
    // TEXT А^ _ _ V^ 0^ 1
    emit_text_word(TEXT_15, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST plbesm.lst:169 N_GEN 0223 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST plbesm.lst:170 N_GEN 0224 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000100420013
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST plbesm.lst:171 N_GEN 0225 КОМАНДА 07 012 0031 10031 НТЖ
// D10031
// GENERATED/FROM-LST plbesm.lst:172 N_GEN 0226 КОМАНДА 07 27 00151 10151 ПЕ
// G10151
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3412003136700151
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST plbesm.lst:173 N_GEN 0227 КОМАНДА 02 25 00004  СЛИА  4(М2)
// GENERATED/FROM-LST plbesm.lst:174 N_GEN 0228 КОМАНДА 07 30 00152 10152 ПБ
// G10152
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250000437000152
    emit_word(W_0101, f);
    // === SECTION: G10146 ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST plbesm.lst:175 N_GEN 0229 КОМАНДА 00 042 0013 G10146 СЧИ
// М13
// GENERATED/FROM-LST plbesm.lst:176 N_GEN 0230 КОМАНДА 07 011 0275 10275 И
// D10275
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001334110275
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST plbesm.lst:177 N_GEN 0231 КОМАНДА 07 27 00141 10141 ПЕ
// G10141
// GENERATED/FROM-LST plbesm.lst:178 N_GEN 0232 КОМАНДА 14 25 77400 СЛИА
// ’77400’(М14) !ШТАТНО
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670014162577400
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST plbesm.lst:179 N_GEN 0233 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST plbesm.lst:180 N_GEN 0234 КОМАНДА 07 30 00076 10076 ПБ
// G10076
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001437000076
    emit_word(W_0104, f);
    // === SECTION: G10151 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST plbesm.lst:181 N_GEN 0235 КОМАНДА 07 22 00146 10146 G10151
// МОДА G10146
// GENERATED/FROM-LST plbesm.lst:182 N_GEN 0236 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620014653700000
    emit_word(W_0105, f);
    // === SECTION: G10152 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST plbesm.lst:183 N_GEN 0237 КОМАНДА 07 010 0042 10042 G10152
// СЧ D10042
// GENERATED/FROM-LST plbesm.lst:184 N_GEN 0238 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004267104516
    emit_word(W_0106, f);
    // === SECTION: G10153 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST plbesm.lst:185 N_GEN 0239 КОМАНДА 00 033 4102 G10153 УВВ
// ’4102’
// GENERATED/FROM-LST plbesm.lst:186 N_GEN 0240 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0033410202400003
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST plbesm.lst:187 N_GEN 0241 КОМАНДА 04 011 0147 И Е12(М4)
// GENERATED/FROM-LST plbesm.lst:188 N_GEN 0242 КОМАНДА 07 26 00245 10245 ПО
// G10245
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2011014736600245
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST plbesm.lst:189 N_GEN 0243 КОМАНДА 05 24 77773 УИА -5(М5)
// GENERATED/FROM-LST plbesm.lst:190 N_GEN 0244 КОМАНДА 07 22 00277 10277 МОДА
// D10277
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2647777336200277
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST plbesm.lst:191 N_GEN 0245 КОМАНДА 06 24 00000  УИА   0(М6)
// GENERATED/FROM-LST plbesm.lst:192 N_GEN 0246 КОМАНДА 12 25 00100 СЛИА 64(М12)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3240000052500100
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST plbesm.lst:193 N_GEN 0247 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST plbesm.lst:194 N_GEN 0248 КОМАНДА 07 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001234000026
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST plbesm.lst:195 N_GEN 0249 КОМАНДА 07 22 00162 10162 МОДА
// G10162
// GENERATED/FROM-LST plbesm.lst:196 N_GEN 0250 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620016243400000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST plbesm.lst:197 N_GEN 0251 КОМАНДА 05 24 77772 УИА -6(М5)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2647777202200000
    emit_word(W_0113, f);
    // === SECTION: G10162 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST plbesm.lst:199 N_GEN 0252 КОМАНДА 04 010 0143 G10162 СЧ
// Е16(М4)
// GENERATED/FROM-LST plbesm.lst:200 N_GEN 0253 КОМАНДА 15 31 0000 ПВ
// УСТПРП(М15)
// GENERATED/N2 R: +ДИСП70/УСТПРП=004377 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2010014367104377
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST plbesm.lst:201 N_GEN 0254 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST plbesm.lst:202 N_GEN 0255 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015167104107
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST plbesm.lst:203 N_GEN 0256 КОМАНДА 07 22 00217 10217 МОДА
// G10217
// GENERATED/FROM-LST plbesm.lst:204 N_GEN 0257 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620021772400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST plbesm.lst:205 N_GEN 0258 КОМАНДА 10 35 0000 ПИНО
// ТБУФ13(М10)
// GENERATED/FROM-LST plbesm.lst:206 N_GEN 0259 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/N2 L: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4350454030100000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST plbesm.lst:207 N_GEN 0260 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST plbesm.lst:208 N_GEN 0261 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007030000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST plbesm.lst:211 N_GEN 0262 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST plbesm.lst:212 N_GEN 0263 КОМАНДА 07 012 0275 10275 НТЖ
// D10275
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0031000034120275
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST plbesm.lst:213 N_GEN 0264 КОМАНДА 04 033 0170 УВВ
// ’170’(М4)
// GENERATED/FROM-LST plbesm.lst:214 N_GEN 0265 КОМАНДА 00 30 0000 ПБ ТБУФ13
// GENERATED/N2 R: +ДИСП70/ТБУФ13=004540 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2033017003004540
    emit_word(W_0120, f);
    // === SECTION: G10171 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST plbesm.lst:217 N_GEN 0268 КОМАНДА 00 037 0003 G10171 РЖА
// ’3’
// GENERATED/FROM-LST plbesm.lst:218 N_GEN 0269 КОМАНДА 00 010 0000 СЧ ТУС+26
// GENERATED/N2 R: +ДИСП70/ТУС=002123 +literal 00032 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0037000300102155
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST plbesm.lst:219 N_GEN 0270 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST plbesm.lst:220 N_GEN 0271 КОМАНДА 00 010 0000 СЧ ШКДТ+6
// GENERATED/N2 R: +ДИСП70/ШКДТ=003327 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001700103335
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST plbesm.lst:221 N_GEN 0272 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/FROM-LST plbesm.lst:222 N_GEN 0273 КОМАНДА 00 000 0000 ЗП ШКДТ+6
// GENERATED/N2 R: +ДИСП70/ШКДТ=003327 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015013500003335
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST plbesm.lst:223 N_GEN 0274 КОМАНДА 17 010 0021 10021 СЧ
// D10021
// GENERATED/FROM-LST plbesm.lst:224 N_GEN 0275 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002100400015
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST plbesm.lst:225 N_GEN 0276 КОМАНДА 17 010 0020 10020 СЧ
// D10020
// GENERATED/FROM-LST plbesm.lst:226 N_GEN 0277 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002000400016
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST plbesm.lst:227 N_GEN 0278 КОМАНДА 17 22 00204 10204 МОДА
// G10204
// GENERATED/FROM-LST plbesm.lst:228 N_GEN 0279 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7620020467700000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST plbesm.lst:229 N_GEN 0280 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST plbesm.lst:230 N_GEN 0281 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7250000100101175
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST plbesm.lst:231 N_GEN 0282 КОМАНДА 00 013 0151  СЛЦ   Е10
// GENERATED/FROM-LST plbesm.lst:232 N_GEN 0283 КОМАНДА 00 000 0000  ЗП    АЗУ+1
// GENERATED/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013015100001175
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST plbesm.lst:233 N_GEN 0284 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST plbesm.lst:234 N_GEN 0285 КОМАНДА 17 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6647777374100026
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST plbesm.lst:235 N_GEN 0286 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST plbesm.lst:236 N_GEN 0287 КОМАНДА 17 000 0026 10026 ЗП
// D10026
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0005016274000026
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST plbesm.lst:237 N_GEN 0288 КОМАНДА 17 010 0026 10026 СЧ
// D10026
// GENERATED/FROM-LST plbesm.lst:238 N_GEN 0289 КОМАНДА 17 26 00213 10213 ПО
// G10213
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410002676600213
    emit_word(W_0131, f);
    // === SECTION: G10204 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST plbesm.lst:239 N_GEN 0290 КОМАНДА 16 010 0000 G10204 СЧ
// (М16)
// GENERATED/FROM-LST plbesm.lst:240 N_GEN 0291 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7010000000360070
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST plbesm.lst:241 N_GEN 0292 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST plbesm.lst:242 N_GEN 0293 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000000310000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST plbesm.lst:243 N_GEN 0294 КОМАНДА 17 23 00016 10016 МОД
// D10016
// GENERATED/FROM-LST plbesm.lst:244 N_GEN 0295 КОМАНДА 17 012 0275 10275 НТЖ
// D10275
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7630001674120275
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST plbesm.lst:245 N_GEN 0296 КОМАНДА 17 23 00022 10022 МОД
// D10022
// GENERATED/FROM-LST plbesm.lst:246 N_GEN 0297 КОМАНДА 00 033 0170  УВВ   ’170’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7630002200330170
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST plbesm.lst:247 N_GEN 0298 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST plbesm.lst:248 N_GEN 0299 КОМАНДА 17 000 0021 10021 ЗП
// D10021
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001574000021
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST plbesm.lst:249 N_GEN 0300 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST plbesm.lst:250 N_GEN 0301 КОМАНДА 17 000 0020 10020 ЗП
// D10020
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001674000020
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST plbesm.lst:251 N_GEN 0302 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300375002200000
    emit_word(W_0138, f);
    // === SECTION: G10213 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST plbesm.lst:253 N_GEN 0303 КОМАНДА 00 010 0000 G10213 СЧ ШГ
// GENERATED/FROM-LST plbesm.lst:254 N_GEN 0304 КОМАНДА 00 015 0135  ИЛИ   Е22
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010044400150135
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST plbesm.lst:255 N_GEN 0305 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST plbesm.lst:256 N_GEN 0306 КОМАНДА 17 23 00022 10022 МОД
// D10022
// GENERATED/N2 L: +ДИСП70/ШГ=000444 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000044476300022
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST plbesm.lst:257 N_GEN 0307 КОМАНДА 00 010 0143  СЧ    Е16
// GENERATED/FROM-LST plbesm.lst:258 N_GEN 0308 КОМАНДА 15 31 0000 ПВ
// ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014367104413
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST plbesm.lst:259 N_GEN 0309 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300375002200000
    emit_word(W_0142, f);
    // === SECTION: G10217 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST plbesm.lst:263 N_GEN 0312 КОМАНДА 00 010 0000  G10217 СЧ
// GENERATED/FROM-LST plbesm.lst:264 N_GEN 0313 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104107
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST plbesm.lst:265 N_GEN 0314 КОМАНДА 00 010 0000  СЧ    МПРП
// GENERATED/FROM-LST plbesm.lst:266 N_GEN 0315 КОМАНДА 04 011 0143 И Е16(М4)
// GENERATED/N2 L: +ДИСП70/МПРП=001164 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010116420110143
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST plbesm.lst:267 N_GEN 0316 КОМАНДА 07 26 00223 10223 ПО
// G10223
// GENERATED/FROM-LST plbesm.lst:268 N_GEN 0317 КОМАНДА 15 31 0000 ПВ
// ГАШПРП(М15)
// GENERATED/N2 R: +ДИСП70/ГАШПРП=004413 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660022367104413
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST plbesm.lst:269 N_GEN 0318 КОМАНДА 07 30 00245 10245 ПБ
// G10245
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700024502200000
    emit_word(W_0146, f);
    // === SECTION: G10223 ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST plbesm.lst:271 N_GEN 0319 КОМАНДА 00 042 0002 G10223 СЧИ
// М2
// GENERATED/FROM-LST plbesm.lst:272 N_GEN 0320 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000202400003
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST plbesm.lst:273 N_GEN 0321 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST plbesm.lst:276 N_GEN 0322 КОМАНДА 07 26 00073 10073 ПО
// G10073
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011016036600073
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST plbesm.lst:277 N_GEN 0323 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST plbesm.lst:278 N_GEN 0324 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200110161
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST plbesm.lst:279 N_GEN 0325 КОМАНДА 07 26 00261 10261 ПО
// G10261
// GENERATED/FROM-LST plbesm.lst:280 N_GEN 0326 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660026100420002
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST plbesm.lst:281 N_GEN 0327 КОМАНДА 00 011 0155  И     Е6
// GENERATED/FROM-LST plbesm.lst:282 N_GEN 0328 КОМАНДА 07 26 00236 10236 ПО
// G10236
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015536600236
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST plbesm.lst:283 N_GEN 0329 КОМАНДА 02 25 77740 СЛИА -32(М2)
// GENERATED/FROM-LST plbesm.lst:284 N_GEN 0330 КОМАНДА 12 24 77740 УИА -32(М12)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1257774052477740
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST plbesm.lst:285 N_GEN 0331 КОМАНДА 00 010 0003  СЧ    3
// GENERATED/FROM-LST plbesm.lst:286 N_GEN 0332 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000300110161
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST plbesm.lst:287 N_GEN 0333 КОМАНДА 07 27 00153 10153 ПЕ
// G10153
// GENERATED/FROM-LST plbesm.lst:288 N_GEN 0334 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670015300100163
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST plbesm.lst:289 N_GEN 0335 КОМАНДА 07 000 0323 10323 ЗП
// D10323
// GENERATED/FROM-LST plbesm.lst:290 N_GEN 0336 КОМАНДА 07 000 0324 10324 ЗП
// D10324
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400032334000324
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST plbesm.lst:291 N_GEN 0337 КОМАНДА 07 000 0325 10325 ЗП
// D10325
// GENERATED/FROM-LST plbesm.lst:292 N_GEN 0338 КОМАНДА 07 000 0326 10326 ЗП
// D10326
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400032534000326
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST plbesm.lst:293 N_GEN 0339 КОМАНДА 07 30 00153 10153 ПБ
// G10153
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700015302200000
    emit_word(W_0157, f);
    // === SECTION: G10236 ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST plbesm.lst:295 N_GEN 0340 КОМАНДА 07 010 0032 10032 G10236
// СЧ D10032
// GENERATED/FROM-LST plbesm.lst:296 N_GEN 0341 КОМАНДА 07 021 0045 10045 РЗБ
// D10045
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410003234210045
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST plbesm.lst:297 N_GEN 0342 КОМАНДА 07 000 0034 10034 ЗП
// D10034
// GENERATED/FROM-LST plbesm.lst:298 N_GEN 0343 КОМАНДА 07 010 0032 10032 СЧ
// D10032
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003434100032
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST plbesm.lst:299 N_GEN 0344 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST plbesm.lst:300 N_GEN 0345 КОМАНДА 07 021 0045 10045 РЗБ
// D10045
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034210045
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST plbesm.lst:301 N_GEN 0346 КОМАНДА 07 000 0035 10035 ЗП
// D10035
// GENERATED/FROM-LST plbesm.lst:302 N_GEN 0347 КОМАНДА 16 24 00033 УИА 27(М16)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400003572400033
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST plbesm.lst:303 N_GEN 0348 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST plbesm.lst:304 N_GEN 0349 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100600
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST plbesm.lst:305 N_GEN 0350 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST plbesm.lst:306 N_GEN 0351 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012015700000600
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST plbesm.lst:307 N_GEN 0352 КОМАНДА 07 30 00251 10251 ПБ
// G10251
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700025102200000
    emit_word(W_0164, f);
    // === SECTION: G10245 ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST plbesm.lst:309 N_GEN 0353 КОМАНДА 16 24 00027 G10245 УИА
// 23(М16)
// GENERATED/FROM-LST plbesm.lst:310 N_GEN 0354 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240002702402003
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST plbesm.lst:311 N_GEN 0355 КОМАНДА 00 010 0000 СЧ СТУСТР+6
// GENERATED/FROM-LST plbesm.lst:312 N_GEN 0356 КОМАНДА 00 013 0116  СЛЦ   Е37
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010174500130116
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST plbesm.lst:313 N_GEN 0357 КОМАНДА 00 000 0000 ЗП СТУСТР+6
// GENERATED/FROM-LST plbesm.lst:314 N_GEN 0358 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/N2 L: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000174500100600
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST plbesm.lst:315 N_GEN 0359 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/FROM-LST plbesm.lst:316 N_GEN 0360 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015012700000600
    emit_word(W_0168, f);
    // === SECTION: G10251 ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST plbesm.lst:317 N_GEN 0361 КОМАНДА 07 22 00256 10256 G10251
// МОДА G10256
// GENERATED/FROM-LST plbesm.lst:318 N_GEN 0362 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620025666400000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST plbesm.lst:319 N_GEN 0363 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST plbesm.lst:320 N_GEN 0364 КОМАНДА 07 045 0016 СЛИ М16(М7)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6444003234450016
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST plbesm.lst:321 N_GEN 0365 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST plbesm.lst:322 N_GEN 0366 КОМАНДА 10 34 0000 ПИО ТВ40(М10)
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013443404442
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST plbesm.lst:323 N_GEN 0367 КОМАНДА 00 010 0151  СЧ    Е10
// GENERATED/FROM-LST plbesm.lst:324 N_GEN 0368 КОМАНДА 04 033 0170 УВВ
// ’170’(М4)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010015120330170
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST plbesm.lst:325 N_GEN 0369 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST plbesm.lst:326 N_GEN 0370 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004442
    emit_word(W_0173, f);
    // === SECTION: G10256 ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST plbesm.lst:327 N_GEN 0371 КОМАНДА 07 22 00261 10261 G10256
// МОДА G10261
// GENERATED/FROM-LST plbesm.lst:328 N_GEN 0372 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620026143400000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST plbesm.lst:329 N_GEN 0373 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST plbesm.lst:330 N_GEN 0374 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100442
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST plbesm.lst:331 N_GEN 0375 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST plbesm.lst:332 N_GEN 0376 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012010300000442
    emit_word(W_0176, f);
    // === SECTION: G10261 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST plbesm.lst:333 N_GEN 0377 КОМАНДА 00 24 02003 G10261 УИА
// ’2003’
// GENERATED/FROM-LST plbesm.lst:334 N_GEN 0378 КОМАНДА 00 010 0000 СЧ ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100611
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST plbesm.lst:335 N_GEN 0379 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST plbesm.lst:336 N_GEN 0380 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// GENERATED/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015700000611
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST plbesm.lst:337 N_GEN 0381 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST plbesm.lst:338 N_GEN 0382 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16)
// GENERATED/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104603
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST plbesm.lst:341 N_GEN 0383 КОМАНДА 00 010 0135  СЧ    Е22
// GENERATED/FROM-LST plbesm.lst:342 N_GEN 0384 КОМАНДА 00 30 0000 ПБ БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013503004510
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST plbesm.lst:343 N_GEN 0385 КОМАНДА 0000007717 637477 КОНД
// П’00DDDD’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000007717637477
    emit_word(W_0181, f);
    // === SECTION: ЦИФРЫ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST plbesm.lst:344 N_GEN 0386 КОМАНДА 0002370016 212116 ЦИФРЫ
// КОНД В’0002370016212116’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0002370016212116
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST plbesm.lst:345 N_GEN 0387 КОМАНДА 1121251322 312522 КОНД
// В’1121251322312522’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1121251322312522
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST plbesm.lst:346 N_GEN 0388 КОМАНДА 2725251107 040437 КОНД
// В’2725251107040437’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2725251107040437
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST plbesm.lst:347 N_GEN 0389 КОМАНДА 2111050316 252515 КОНД
// В’2111050316252515’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2111050316252515
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST plbesm.lst:348 N_GEN 0390 КОМАНДА 0625251612 252512 КОНД
// В’0625251612252512’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0625251612252512
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST plbesm.lst:349 N_GEN 0391 КОМАНДА 7777777700 007777 КОНД
// В’7777777700007777’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777700007777
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST plbesm.lst:350 N_GEN 0392 КОМАНДА 0000000017 770000 КОНД
// В’0000000017770000’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000017770000
    emit_word(W_0188, f);
    // === SECTION: D10275 ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST plbesm.lst:351 N_GEN 0393 КОМАНДА 0000000000 000377 D10275
// КОНД В’0000000000000377’
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000377
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: D10277 ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // === SECTION: D10323 ===
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // === SECTION: D10324 ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // === SECTION: D10325 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // === SECTION: D10326 ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST: no plbesm.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
