// espl_readable.c - editable C source for ЕСПЛ (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/espl.lst
// SHA256 LST : 8561906f2a1d552c3adde9ec1d83b30b66d91426fbd77a713d16b0e7ff803828
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/espl.be
// SHA256 BE  : 088d67a4ec267eb97a1bb490b099e8d142bfddd1cc6bb219ece6d961d7b31c2c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/espl.be.tab
// SHA256 TAB : c7dce99cbfbc638190b8333750bb895f29842a3fca1bad1282d817d48225a571
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/espl.from_nano.bin
// SHA256 REF : 8f79b37d0599564c15737353fb6f5e2c08b363fb7b4f3f6ef43048c64174a193
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00311 (201 words, 1206 bytes), base 010000(8), src 'espl'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: espl.lst / espl.be; owner/address from espl.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/espl.readable.c.bin";
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_ESATS1 = "ЕСАЦ1"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; espl.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; espl.be ВНЕШ
static const char *SYM_ZG413 = "ЗГ413"; // owner ОСА; espl.be ВНЕШ
static const char *SYM_CHITPL = "ЧИТПЛ"; // owner ОСА; espl.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 espl.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ _ _ ’";
// N_GEN 0083 espl.lst:24 OBJECT 0000000000000033 [LST-PROVED]
static const char *TEXT_02 = "_ _ П А У К";
// N_GEN 0086 espl.lst:27 OBJECT 0000005710031452 [LST-PROVED]
static const char *TEXT_03 = "Р^ _ Е С П Л";
// N_GEN 0087 espl.lst:28 OBJECT 5400004514227453 [LST-PROVED]
static const char *TEXT_04 = "_ 2 _ _ _ _";
// N_GEN 0088 espl.lst:29 OBJECT 0000100000000000 [LST-PROVED]
static const char *TEXT_05 = "_ _ _ 2 _ Z";
// N_GEN 0089 espl.lst:30 OBJECT 0000000000400114 [LST-PROVED]
static const char *TEXT_06 = "0^ _ 0^ _ 0^ _";
// N_GEN 0091 espl.lst:32 OBJECT 4000020000100000 [LST-PROVED]
static const char *TEXT_07 = "0^ _ _ _ _ _";
// N_GEN 0094 espl.lst:35 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_08 = "+ 4 3 _ 1^ 0^";
// N_GEN 0101 espl.lst:42 OBJECT 0240200300100600 [LST-TESTED]
static const char *TEXT_09 = "+ _ 3 _ 0^ ′";
// N_GEN 0111 espl.lst:52 OBJECT 0240000300100137 [LST-PROVED]
static const char *TEXT_10 = "2 _ , _ А^ _";
// N_GEN 0117 espl.lst:58 OBJECT 0040001500120000 [LST-PROVED]
static const char *TEXT_11 = ": 0^ _ , 0^ _";
// N_GEN 0129 espl.lst:70 OBJECT 0770000003300000 [LST-PROVED]
static const char *TEXT_12 = "_ ≡^ У^ _ 5 У^";
// N_GEN 0135 espl.lst:76 OBJECT 0015266300002663 [LST-TESTED]
static const char *TEXT_13 = "+ _ 3 _ 5^ У^";
// N_GEN 0137 espl.lst:78 OBJECT 0240000300102663 [LST-TESTED]
static const char *TEXT_14 = "_ 5^ У^ _ А^ R";
// N_GEN 0152 espl.lst:96 OBJECT 0010266300120107 [LST-TESTED]
static const char *TEXT_15 = "_ 5 У^ ⊃^ F ‘";
// N_GEN 0154 espl.lst:98 OBJECT 0000266364440032 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: espl.lst КОМАНДА/N ГЕН; espl.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 201 // ДЛИНА ПРОГ=00311
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; espl.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; espl.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; espl.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; espl.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; espl.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; espl.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; espl.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; espl.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; espl.be ВНЕШ
static const int A_002663_ESATS1 = 1459;
// 0002663(8) ЕСАЦ1 owner ДИСП70; espl.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; espl.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; espl.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; espl.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; espl.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; espl.be ВНЕШ
static const int A_040413_ZG413 = 16651;
// 0040413(8) ЗГ413 owner ОСА; espl.be ВНЕШ
static const int A_042126_CHITPL = 17494;
// 0042126(8) ЧИТПЛ owner ОСА; espl.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0080 espl.lst:21 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 espl.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0082 espl.lst:23 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 27;
// N_GEN 0083 espl.lst:24 OBJECT 0000000000000033 [LST-PROVED]
static const long long W_0023 = 0;
// N_GEN 0084 espl.lst:25 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 123;
// N_GEN 0085 espl.lst:26 OBJECT 0000000000000173 [LST-PROVED]
static const long long W_0025 = 790639402;
// N_GEN 0086 espl.lst:27 OBJECT 0000005710031452 [LST-PROVED]
static const long long W_0026 = 193514670468907;
// N_GEN 0087 espl.lst:28 OBJECT 5400004514227453 [LST-PROVED]
static const long long W_0027 = 8589934592;
// N_GEN 0088 espl.lst:29 OBJECT 0000100000000000 [LST-PROVED]
static const long long W_0028 = 131148;
// N_GEN 0089 espl.lst:30 OBJECT 0000000000400114 [LST-PROVED]
static const long long W_0029 = 0;
// N_GEN 0090 espl.lst:31 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0030 = 140739635871744;
// N_GEN 0091 espl.lst:32 OBJECT 4000020000100000 [LST-PROVED]
static const long long W_0031 = 32512;
// N_GEN 0092 espl.lst:33 OBJECT 0000000000077400 [LST-PROVED]
static const long long W_0032 = 224;
// N_GEN 0093 espl.lst:34 OBJECT 0000000000000340 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0094 espl.lst:35 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 4591944077093;
// N_GEN 0095 espl.lst:36 OBJECT 0102644514407445 [LST-PROVED]
static const long long W_0035 = 54078655631121;
// N_GEN 0096 espl.lst:37 OBJECT 1422745303607421 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN espl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 4591941788466;
// N_GEN 0098 espl.lst:39 OBJECT 0102644503621462 [LST-PROVED]
static const long long W_0038 = 16652413381391;
// N_GEN 0099 espl.lst:40 OBJECT 0362246113625417 [LST-PROVED]
static const long long W_0039 = 252645137;
// N_GEN 0100 espl.lst:41 OBJECT 0000001703607421 [LST-PROVED]
static const long long W_0040 = 11012346511744;
// N_GEN 0101 espl.lst:42 OBJECT 0240200300100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0041 = 895215468928;
// N_GEN 0103 espl.lst:44 OBJECT 0015015700000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0042 = 10464339296256;
// N_GEN 0105 espl.lst:46 OBJECT 0230215316400000 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0043 = 29136722625971;
// N_GEN 0107 espl.lst:48 OBJECT 0647775400102663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0044 = 123767107584058;
// N_GEN 0109 espl.lst:50 OBJECT 3411030636700072 [LST-PROVED]
static const long long W_0045 = 10995166642271;
// N_GEN 0111 espl.lst:52 OBJECT 0240000300100137 [LST-PROVED]
static const long long W_0046 = 133041323900928;
// N_GEN 0113 espl.lst:54 OBJECT 3620003066400000 [LST-PROVED]
static const long long W_0047 = 10464350994699;
// N_GEN 0115 espl.lst:56 OBJECT 0230215373100413 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0048 = 2199241400320;
// N_GEN 0117 espl.lst:58 OBJECT 0040001500120000 [LST-PROVED]
static const long long W_0049 = 135241420275717;
// N_GEN 0119 espl.lst:60 OBJECT 3660013064100005 [LST-PROVED]
static const long long W_0050 = 123145755435021;
// N_GEN 0121 espl.lst:62 OBJECT 3400003300420015 [LST-PROVED]
static const long long W_0051 = 10464352044118;
// N_GEN 0123 espl.lst:64 OBJECT 0230215377102126 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0052 = 123695511146579;
// N_GEN 0125 espl.lst:66 OBJECT 3410003300110123 [LST-PROVED]
static const long long W_0053 = 135240860893229;
// N_GEN 0127 espl.lst:68 OBJECT 3660006736200055 [LST-PROVED]
static const long long W_0054 = 34634617159680;
// N_GEN 0129 espl.lst:70 OBJECT 0770000003300000 [LST-PROVED]
static const long long W_0055 = 11012353851419;
// N_GEN 0131 espl.lst:72 OBJECT 0240200334100033 [LST-PROVED]
static const long long W_0056 = 624481656888;
// N_GEN 0133 espl.lst:74 OBJECT 0011054600360070 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0057 = 917831157171;
// N_GEN 0135 espl.lst:76 OBJECT 0015266300002663 [LST-TESTED] N2 L:
// +ДИСП70/ЕСАЦ1=002663 +extra 50000
static const long long W_0058 = 10995166643635;
// N_GEN 0137 espl.lst:78 OBJECT 0240000300102663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0059 = 2062792298854;
// N_GEN 0139 espl.lst:82 OBJECT 0036011000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0060 = 894719492123;
// N_GEN 0141 espl.lst:84 OBJECT 0015012134000033 [LST-PROVED]
static const long long W_0061 = 136341120155648;
// N_GEN 0143 espl.lst:86 OBJECT 3700014402200000 [LST-PROVED]
static const long long W_0062 = 123695544700995;
// N_GEN 0144 espl.lst:88 OBJECT 3410003500110103 [LST-PROVED]
static const long long W_0063 = 135241330655301;
// N_GEN 0146 espl.lst:90 OBJECT 3660012336200105 [LST-PROVED]
static const long long W_0064 = 239693542785096;
// N_GEN 0148 espl.lst:92 OBJECT 6640000036200110 [LST-PROVED]
static const long long W_0065 = 257285721555971;
// N_GEN 0150 espl.lst:94 OBJECT 7240000002402003 [LST-PROVED]
static const long long W_0066 = 574233813063;
// N_GEN 0152 espl.lst:96 OBJECT 0010266300120107 [LST-TESTED] N2 L:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0067 = 24491737114;
// N_GEN 0154 espl.lst:98 OBJECT 0000266364440032 [LST-TESTED] N2 L:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0068 = 551300106530;
// N_GEN 0156 espl.lst:100 OBJECT 0010013403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0069 = 10995116310912;
// N_GEN 0158 espl.lst:102 OBJECT 0240000000100600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0070 = 689057038720;
// N_GEN 0160 espl.lst:104 OBJECT 0012015700000600 [LST-TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0071 = 136340834942976;
// N_GEN 0162 espl.lst:106 OBJECT 3700012302200000 [LST-PROVED]
static const long long W_0072 = 4462723665679;
// N_GEN 0163 espl.lst:108 OBJECT 0100741703607417 [LST-PROVED]
static const long long W_0073 = 58502642218293;
// N_GEN 0164 espl.lst:109 OBJECT 1523246515232465 [LST-PROVED]
static const long long W_0074 = 58502642218293;
// N_GEN 0165 espl.lst:110 OBJECT 1523246515232465 [LST-PROVED]
static const long long W_0075 = 16673634460977;
// N_GEN 0166 espl.lst:111 OBJECT 0362504203622461 [LST-PROVED]
static const long long W_0076 = 51861730103057;
// N_GEN 0167 espl.lst:112 OBJECT 1362540000007421 [LST-PROVED]
static const long long W_0077 = 11012346512357;
// N_GEN 0168 espl.lst:113 OBJECT 0240200300101745 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0078 = 757222867941;
// N_GEN 0170 espl.lst:115 OBJECT 0013011600001745 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0079 = 556198318167;
// N_GEN 0172 espl.lst:117 OBJECT 0010060000150127 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0080 = 6442485171;
// N_GEN 0174 espl.lst:119 OBJECT 0000060000102663 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0081 = 688385951155;
// N_GEN 0176 espl.lst:121 OBJECT 0012010700002663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0082 = 133042329780224;
// N_GEN 0178 espl.lst:123 OBJECT 3620012463500000 [LST-PROVED]
static const long long W_0083 = 123695542339918;
// N_GEN 0181 espl.lst:126 OBJECT 3410003467104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0084 = 11012346511753;
// N_GEN 0183 espl.lst:128 OBJECT 0240200300100611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0085 = 895215468937;
// N_GEN 0185 espl.lst:130 OBJECT 0015015700000611 [LST-TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0086 = 9895620151683;
// N_GEN 0187 espl.lst:133 OBJECT 0220000073104603 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0087 = 551316883784;
// N_GEN 0188 espl.lst:134 OBJECT 0010013503004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0088 = 556198301795;
// N_GEN 0191 espl.lst:137 OBJECT 0010060000110143 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0089 = 135790659698688;
// N_GEN 0193 espl.lst:139 OBJECT 3670007202200000 [LST-PROVED]
static const long long W_0090 = 133041492721664;
// N_GEN 0195 espl.lst:142 OBJECT 3620004272400000 [LST-PROVED]
static const long long W_0091 = 222101373714528;
// N_GEN 0197 espl.lst:146 OBJECT 6240000137000140 [LST-PROVED]
static const long long W_0092 = 123695511232536;
// N_GEN 0199 espl.lst:148 OBJECT 3410003300360030 [LST-PROVED]
static const long long W_0093 = 124316879466535;
// N_GEN 0201 espl.lst:150 OBJECT 3421030734130047 [LST-PROVED]
static const long long W_0094 = 123145969860608;
// N_GEN 0203 espl.lst:152 OBJECT 3400004762400000 [LST-PROVED]
static const long long W_0095 = 133041543053312;
// N_GEN 0205 espl.lst:154 OBJECT 3620004572400000 [LST-PROVED]
static const long long W_0096 = 133042213093376;
// N_GEN 0207 espl.lst:156 OBJECT 3620011566400000 [LST-PROVED]
static const long long W_0097 = 231172755980380;
// N_GEN 0209 espl.lst:158 OBJECT 6444003200100134 [LST-PROVED]
static const long long W_0098 = 13233365254144;
// N_GEN 0211 espl.lst:160 OBJECT 0300444202200000 [LST-TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0099 = 551676543039;
// N_GEN 0212 espl.lst:162 OBJECT 0010016237000077 [LST-PROVED]
static const long long W_0100 = 551682869582;
// N_GEN 0215 espl.lst:165 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0101 = 2062523957257;
// N_GEN 0217 espl.lst:167 OBJECT 0036007000400011 [LST-PROVED]
static const long long W_0102 = 2062631882780;
// N_GEN 0219 espl.lst:169 OBJECT 0036007634150034 [LST-PROVED]
static const long long W_0103 = 899853320220;
// N_GEN 0221 espl.lst:171 OBJECT 0015060334000034 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0104 = 9895620151934;
// N_GEN 0223 espl.lst:174 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0105 = 10995178799104;
// N_GEN 0224 espl.lst:175 OBJECT 0240000356400000 [LST-PROVED]
static const long long W_0106 = 158879454400712;
// N_GEN 0226 espl.lst:177 OBJECT 4410000134210310 [LST-PROVED]
static const long long W_0107 = 123146536517633;
// N_GEN 0228 espl.lst:179 OBJECT 3400011144100001 [LST-PROVED]
static const long long W_0108 = 2062262800584;
// N_GEN 0230 espl.lst:181 OBJECT 0036005034210310 [LST-PROVED]
static const long long W_0109 = 123146553294848;
// N_GEN 0232 espl.lst:183 OBJECT 3400011244100000 [LST-PROVED]
static const long long W_0110 = 123145788981252;
// N_GEN 0234 espl.lst:185 OBJECT 3400003500400004 [LST-PROVED]
static const long long W_0111 = 556198301795;
// N_GEN 0236 espl.lst:187 OBJECT 0010060000110143 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0112 = 135791347008947;
// N_GEN 0238 espl.lst:189 OBJECT 3670014300102663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0113 = 619674566788;
// N_GEN 0240 espl.lst:191 OBJECT 0011010736700204 [LST-PROVED]
static const long long W_0114 = 29135984427008;
// N_GEN 0242 espl.lst:193 OBJECT 0647770000100000 [LST-PROVED]
static const long long W_0115 = 168225280098368;
// N_GEN 0244 espl.lst:195 OBJECT 4620000004000100 [LST-PROVED]
static const long long W_0116 = 133042838405120;
// N_GEN 0246 espl.lst:197 OBJECT 3620016307700000 [LST-PROVED]
static const long long W_0117 = 29136880959561;
// N_GEN 0248 espl.lst:199 OBJECT 0647776534100111 [LST-PROVED]
static const long long W_0118 = 123145688221107;
// N_GEN 0250 espl.lst:201 OBJECT 3400002700102663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0119 = 894544381363;
// N_GEN 0252 espl.lst:203 OBJECT 0015010700002663 [LST-TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0120 = 64321346928640;
// N_GEN 0254 espl.lst:205 OBJECT 1647777302200000 [LST-PROVED]
static const long long W_0121 = 123695444123704;
// N_GEN 0255 espl.lst:207 OBJECT 3410002700360070 [LST-PROVED]
static const long long W_0122 = 123145688289280;
// N_GEN 0257 espl.lst:211 OBJECT 3400002700310000 [LST-PROVED]
static const long long W_0123 = 2199064740027;
// N_GEN 0259 espl.lst:213 OBJECT 0040000236200273 [LST-PROVED]
static const long long W_0124 = 35734137929728;
// N_GEN 0261 espl.lst:215 OBJECT 1010000046200000 [LST-PROVED]
static const long long W_0125 = 17592714068096;
// N_GEN 0263 espl.lst:217 OBJECT 0400003736200200 [LST-PROVED]
static const long long W_0126 = 69818992197627;
// N_GEN 0265 espl.lst:219 OBJECT 1770000016477773 [LST-PROVED]
static const long long W_0127 = 123696306978839;
// N_GEN 0267 espl.lst:221 OBJECT 3410011234000027 [LST-PROVED]
static const long long W_0128 = 133042939068416;
// N_GEN 0269 espl.lst:223 OBJECT 3620017107700000 [LST-PROVED]
static const long long W_0129 = 551575683238;
// N_GEN 0271 espl.lst:225 OBJECT 0010015436200246 [LST-PROVED]
static const long long W_0130 = 9895613857792;
// N_GEN 0273 espl.lst:228 OBJECT 0220000043100000 [LST-PROVED]
static const long long W_0131 = 123695543388798;
// N_GEN 0274 espl.lst:229 OBJECT 3410003473105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0132 = 10995168345859;
// N_GEN 0276 espl.lst:231 OBJECT 0240000306477403 [LST-PROVED]
static const long long W_0133 = 168225280131327;
// N_GEN 0278 espl.lst:233 OBJECT 4620000004100377 [LST-PROVED]
static const long long W_0134 = 168225280098557;
// N_GEN 0280 espl.lst:235 OBJECT 4620000004000375 [LST-PROVED]
static const long long W_0135 = 133043140395008;
// N_GEN 0282 espl.lst:237 OBJECT 3620020507700000 [LST-PROVED]
static const long long W_0136 = 205063214137344;
// N_GEN 0284 espl.lst:239 OBJECT 5650040002200000 [LST-PROVED]
static const long long W_0137 = 2336654098455;
// N_GEN 0285 espl.lst:241 OBJECT 0042001334000027 [LST-PROVED]
static const long long W_0138 = 2336536678423;
// N_GEN 0287 espl.lst:243 OBJECT 0042000434050027 [LST-PROVED]
static const long long W_0139 = 135792236306443;
// N_GEN 0289 espl.lst:245 OBJECT 3670023000420013 [LST-PROVED]
static const long long W_0140 = 688981213326;
// N_GEN 0291 espl.lst:247 OBJECT 0012015236600216 [LST-PROVED]
static const long long W_0141 = 28591571861647;
// N_GEN 0293 espl.lst:249 OBJECT 0640037637000217 [LST-PROVED]
static const long long W_0142 = 28591597879296;
// N_GEN 0295 espl.lst:251 OBJECT 0640040002200000 [LST-PROVED]
static const long long W_0143 = 2336479039592;
// N_GEN 0296 espl.lst:253 OBJECT 0042000100150150 [LST-PROVED]
static const long long W_0144 = 133043701186560;
// N_GEN 0298 espl.lst:255 OBJECT 3620024643100000 [LST-PROVED]
static const long long W_0145 = 2336646881352;
// N_GEN 0300 espl.lst:257 OBJECT 0042001300360110 [LST-PROVED]
static const long long W_0146 = 624035942428;
// N_GEN 0302 espl.lst:259 OBJECT 0011051334150034 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0147 = 9895620151934;
// N_GEN 0304 espl.lst:262 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0148 = 10995178832128;
// N_GEN 0305 espl.lst:263 OBJECT 0240000356500400 [LST-PROVED]
static const long long W_0149 = 2336654139421;
// N_GEN 0307 espl.lst:265 OBJECT 0042001334120035 [LST-PROVED]
static const long long W_0150 = 621050298505;
// N_GEN 0309 espl.lst:267 OBJECT 0011023136700211 [LST-TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0151 = 135242581606400;
// N_GEN 0311 espl.lst:269 OBJECT 3660023602200000 [LST-PROVED]
static const long long W_0152 = 205604379566091;
// N_GEN 0312 espl.lst:271 OBJECT 5657740000420013 [LST-PROVED]
static const long long W_0153 = 135792281944066;
// N_GEN 0314 espl.lst:273 OBJECT 3670023256500002 [LST-PROVED]
static const long long W_0154 = 2336654098455;
// N_GEN 0316 espl.lst:277 OBJECT 0042001334000027 [LST-PROVED]
static const long long W_0155 = 123695552024599;
// N_GEN 0318 espl.lst:279 OBJECT 3410003534050027 [LST-PROVED]
static const long long W_0156 = 895105958054;
// N_GEN 0321 espl.lst:282 OBJECT 0015015036200246 [LST-PROVED]
static const long long W_0157 = 9895613857792;
// N_GEN 0323 espl.lst:285 OBJECT 0220000043100000 [LST-PROVED]
static const long long W_0158 = 123695544700995;
// N_GEN 0324 espl.lst:286 OBJECT 3410003500110103 [LST-PROVED]
static const long long W_0159 = 135241324462016;
// N_GEN 0326 espl.lst:288 OBJECT 3660012306477700 [LST-PROVED]
static const long long W_0160 = 549756403712;
// N_GEN 0329 espl.lst:291 OBJECT 0010000002200000 [LST-PROVED]
static const long long W_0161 = 168225280098368;
// N_GEN 0330 espl.lst:293 OBJECT 4620000004000100 [LST-PROVED]
static const long long W_0162 = 133043610157056;
// N_GEN 0332 espl.lst:295 OBJECT 3620024107700000 [LST-PROVED]
static const long long W_0163 = 551575683238;
// N_GEN 0334 espl.lst:297 OBJECT 0010015436200246 [LST-PROVED]
static const long long W_0164 = 9895613857792;
// N_GEN 0336 espl.lst:300 OBJECT 0220000043100000 [LST-PROVED]
static const long long W_0165 = 136340482621440;
// N_GEN 0337 espl.lst:301 OBJECT 3700007602200000 [LST-PROVED]
static const long long W_0166 = 123145695559705;
// N_GEN 0338 espl.lst:303 OBJECT 3400002734100031 [LST-PROVED]
static const long long W_0167 = 53395695075353;
// N_GEN 0340 espl.lst:305 OBJECT 1411004734000031 [LST-PROVED]
static const long long W_0168 = 123695444037785;
// N_GEN 0342 espl.lst:307 OBJECT 3410002700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0169 = 2062128566297;
// N_GEN 0344 espl.lst:309 OBJECT 0036004034150031 [LST-PROVED]
static const long long W_0170 = 123145721880585;
// N_GEN 0346 espl.lst:311 OBJECT 3400003100420011 [LST-PROVED]
static const long long W_0171 = 123764305625113;
// N_GEN 0348 espl.lst:313 OBJECT 3411003736200031 [LST-PROVED]
static const long long W_0172 = 239693535478891;
// N_GEN 0350 espl.lst:315 OBJECT 6640000002302153 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0173 = 9895620149515;
// N_GEN 0352 espl.lst:318 OBJECT 0220000073100413 [LST-TESTED] N2 R:
// +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
static const long long W_0174 = 133041357455360;
// N_GEN 0353 espl.lst:319 OBJECT 3620003266400000 [LST-PROVED]
static const long long W_0175 = 123698363860075;
// N_GEN 0355 espl.lst:321 OBJECT 3410030502302153 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0176 = 9895620149515;
// N_GEN 0357 espl.lst:324 OBJECT 0220000073100413 [LST-TESTED] N2 R:
// +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
static const long long W_0177 = 687202828380;
// N_GEN 0358 espl.lst:325 OBJECT 0012000036600134 [LST-PROVED]
static const long long W_0178 = 2199255023620;
// N_GEN 0360 espl.lst:327 OBJECT 0040001564100004 [LST-PROVED]
static const long long W_0179 = 2063194952038;
// N_GEN 0362 espl.lst:329 OBJECT 0036014000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0180 = 2199056949261;
// N_GEN 0364 espl.lst:331 OBJECT 0040000200420015 [LST-PROVED]
static const long long W_0181 = 10464352044118;
// N_GEN 0366 espl.lst:333 OBJECT 0230215377102126 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0182 = 2336503857244;
// N_GEN 0368 espl.lst:335 OBJECT 0042000236700134 [LST-PROVED]
static const long long W_0183 = 123695444037736;
// N_GEN 0370 espl.lst:337 OBJECT 3410002700110150 [LST-PROVED]
static const long long W_0184 = 152832116294269;
// N_GEN 0372 espl.lst:341 OBJECT 4260000000101175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0185 = 757675852413;
// N_GEN 0374 espl.lst:343 OBJECT 0013015100001175 [LST-TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0186 = 153931628478464;
// N_GEN 0376 espl.lst:345 OBJECT 4300000002200000 [LST-PROVED]
static const long long W_0187 = 235999502;
// N_GEN 0378 espl.lst:348 OBJECT 0000001604210416 [LST-PROVED]
static const long long W_0188 = 2079;
// N_GEN 0379 espl.lst:349 OBJECT 0000000000004037 [LST-PROVED]
static const long long W_0189 = 152245513;
// N_GEN 0380 espl.lst:350 OBJECT 0000001104612411 [LST-PROVED]
static const long long W_0190 = 303110422;
// N_GEN 0381 espl.lst:351 OBJECT 0000002204214426 [LST-PROVED]
static const long long W_0191 = 33950239;
// N_GEN 0382 espl.lst:352 OBJECT 0000000201405037 [LST-PROVED]
static const long long W_0192 = 487920914;
// N_GEN 0383 espl.lst:353 OBJECT 0000003505212422 [LST-PROVED]
static const long long W_0193 = 236262674;
// N_GEN 0384 espl.lst:354 OBJECT 0000001605212422 [LST-PROVED]
static const long long W_0194 = 286397464;
// N_GEN 0385 espl.lst:355 OBJECT 0000002104412030 [LST-PROVED]
static const long long W_0195 = 169153802;
// N_GEN 0386 espl.lst:356 OBJECT 0000001205212412 [LST-PROVED]
static const long long W_0196 = 152376590;
// N_GEN 0387 espl.lst:357 OBJECT 0000001105212416 [LST-PROVED]
static const long long W_0197 = 1572864;
// N_GEN 0388 espl.lst:358 OBJECT 0000000006000000 [LST-PROVED]
static const long long W_0198 = 65280;
// N_GEN espl.lst:0 OBJECT 0000000000177400 [LST-PROVED]
static const long long W_0199 = 16557098926080;
// N_GEN espl.lst:0 OBJECT 0360740000000000 [LST-PROVED]
static const long long W_0200 = 16557351571215;
// N_GEN espl.lst:0 OBJECT 0360741703607417 [LST-PROVED]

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
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "≡^")) return 0xd5;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // === SECTION: ИПЗ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST espl.lst:21 N_GEN 0080 КОМАНДА 0000000000 000000 ИПЗ КОНД
// В’0’ СМ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST espl.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖАУ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST espl.lst:23 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД
// (20)В’0’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: П33 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST espl.lst:24 N_GEN 0083 КОМАНДА 0000000000 000033 П33 КОНД
// В’33’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000033
    // TEXT _ _ _ _ _ ’
    emit_text_word(TEXT_01, f);
    // === SECTION: РЯ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST espl.lst:25 N_GEN 0084 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: ИМЯПЛ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST espl.lst:26 N_GEN 0085 КОМАНДА 0000000000 000173 ИМЯПЛ
// КОНД Х’7В’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000173
    emit_word(W_0024, f);
    // === SECTION: КВИТ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST espl.lst:27 N_GEN 0086 КОМАНДА 0000005710 031452 КВИТ КОНД
// П’00ПАУК’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000005710031452
    // TEXT _ _ П А У К
    emit_text_word(TEXT_02, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST espl.lst:28 N_GEN 0087 КОМАНДА 5400004514 227453 КОНД
// П’ЕСПЛ’М44В’13’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 5400004514227453
    // TEXT Р^ _ Е С П Л
    emit_text_word(TEXT_03, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST espl.lst:29 N_GEN 0088 КОМАНДА 0000100000 000000 КОНД
// М33В’1’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000100000000000
    // TEXT _ 2 _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: КУСПЛ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST espl.lst:30 N_GEN 0089 КОМАНДА 0000000000 400114 КУСПЛ
// КОНД В’400114’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400114
    // TEXT _ _ _ 2 _ Z
    emit_text_word(TEXT_05, f);
    // === SECTION: ПРДЛИН ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST espl.lst:31 N_GEN 0090 КОМАНДА 0000000000 000000 ПРДЛИН
// КОНД В’0’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: МАКЕ1 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST espl.lst:32 N_GEN 0091 КОМАНДА 4000020000 100000 МАКЕ1
// КОНД В’4000020000100000’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000020000100000
    // TEXT 0^ _ 0^ _ 0^ _
    emit_text_word(TEXT_06, f);
    // === SECTION: Е15П9 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST espl.lst:33 N_GEN 0092 КОМАНДА 0000000000 077400 Е15П9
// КОНД В’77400’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000077400
    emit_word(W_0031, f);
    // === SECTION: П340 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST espl.lst:34 N_GEN 0093 КОМАНДА 0000000000 000340 П340 КОНД
// В’340’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000340
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST espl.lst:35 N_GEN 0094 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: ТНЕТПЛ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST espl.lst:36 N_GEN 0095 КОМАНДА 0102644514 407445 ТНЕТПЛ
// КОНД П’4НЕТ Е’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0102644514407445
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST espl.lst:37 N_GEN 0096 КОМАНДА 1422745303 607421 КОНД
// П’СПЛ ↑’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1422745303607421
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ТНЕТГТ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST espl.lst:39 N_GEN 0098 КОМАНДА 0102644503 621462 ТНЕТГТ
// КОНД П’4НЕ ГТ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0102644503621462
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST espl.lst:40 N_GEN 0099 КОМАНДА 0362246113 625417 КОНД П’
// ЕСПЛ ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0362246113625417
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST espl.lst:41 N_GEN 0100 КОМАНДА 0000001703 607421 КОНД П’00
// ↑’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001703607421
    emit_word(W_0039, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST espl.lst:42 N_GEN 0101 КОМАНДА 00 24 02003 НАЧАЛО УИА
// ’2003’ ПЛ В РАБОТЕ
// GENERATED/FROM-LST espl.lst:43 N_GEN 0102 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100600
    // TEXT + 4 3 _ 1^ 0^
    emit_text_word(TEXT_08, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST espl.lst:44 N_GEN 0103 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST espl.lst:45 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015700000600
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST espl.lst:46 N_GEN 0105 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// ОСА
// GENERATED/FROM-LST espl.lst:47 N_GEN 0106 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230215316400000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST espl.lst:48 N_GEN 0107 КОМАНДА 01 24 77754  УИА   -20(М1)
// GENERATED/FROM-LST espl.lst:49 N_GEN 0108 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0647775400102663
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST espl.lst:50 N_GEN 0109 КОМАНДА 07 011 0306 10306 И
// =В’177400’
// GENERATED/FROM-LST espl.lst:51 N_GEN 0110 КОМАНДА 07 27 00072 10072 ПЕ ПРОП1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3411030636700072
    emit_word(W_0044, f);
    // === SECTION: НАЧАЛ1 ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST espl.lst:52 N_GEN 0111 КОМАНДА 00 24 00003 НАЧАЛ1 УИА ’3’
// GENERATED/FROM-LST espl.lst:53 N_GEN 0112 КОМАНДА 00 010 0137  СЧ    Е20
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300100137
    // TEXT + _ 3 _ 0^ ′
    emit_text_word(TEXT_09, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST espl.lst:54 N_GEN 0113 КОМАНДА 07 22 00030 10030 МОДА
// ИМЯПЛ
// GENERATED/FROM-LST espl.lst:55 N_GEN 0114 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620003066400000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST espl.lst:56 N_GEN 0115 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// GENERATED/FROM-LST espl.lst:57 N_GEN 0116 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16) ЗАГЛУШКА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230215373100413
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST espl.lst:58 N_GEN 0117 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST espl.lst:59 N_GEN 0118 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001500120000
    // TEXT 2 _ , _ А^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST espl.lst:60 N_GEN 0119 КОМАНДА 07 26 00130 10130 ПО ПРОПУС
// GENERATED/FROM-LST espl.lst:61 N_GEN 0120 КОМАНДА 15 010 0005  СЧ    5(М15)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660013064100005
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST espl.lst:62 N_GEN 0121 КОМАНДА 07 000 0033 10033 ЗП КВИТ+2
// GENERATED/FROM-LST espl.lst:63 N_GEN 0122 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003300420015
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST espl.lst:64 N_GEN 0123 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// GENERATED/FROM-LST espl.lst:65 N_GEN 0124 КОМАНДА 17 31 0000 ПВ
// ЧИТПЛ-ОСА(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЧИТПЛ=042126 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230215377102126
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST espl.lst:66 N_GEN 0125 КОМАНДА 07 010 0033 10033 СЧ КВИТ+2
// GENERATED/FROM-LST espl.lst:67 N_GEN 0126 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003300110123
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST espl.lst:68 N_GEN 0127 КОМАНДА 07 26 00067 10067 ПО G10067
// GENERATED/FROM-LST espl.lst:69 N_GEN 0128 КОМАНДА 07 22 00055 10055 МОДА
// НАЧАЛ1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660006736200055
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST espl.lst:70 N_GEN 0129 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST espl.lst:71 N_GEN 0130 КОМАНДА 00 33 00000  СТОП
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0770000003300000
    // TEXT : 0^ _ , 0^ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G10067 ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST espl.lst:72 N_GEN 0131 КОМАНДА 00 24 02003 G10067 УИА
// ’2003’
// GENERATED/FROM-LST espl.lst:73 N_GEN 0132 КОМАНДА 07 010 0033 10033 СЧ КВИТ+2
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200334100033
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST espl.lst:74 N_GEN 0133 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST espl.lst:75 N_GEN 0134 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054600360070
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST espl.lst:76 N_GEN 0135 КОМАНДА 00 015 0000  ИЛИ   ЕСАЦ1
// GENERATED/FROM-LST espl.lst:77 N_GEN 0136 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСАЦ1=002663 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015266300002663
    // TEXT _ ≡^ У^ _ 5 У^
    emit_text_word(TEXT_12, f);
    // === SECTION: ПРОП1 ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST espl.lst:78 N_GEN 0137 КОМАНДА 00 24 00003 ПРОП1 УИА ’3’
// GENERATED/FROM-LST espl.lst:81 N_GEN 0138 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300102663
    // TEXT + _ 3 _ 5^ У^
    emit_text_word(TEXT_13, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST espl.lst:82 N_GEN 0139 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST espl.lst:83 N_GEN 0140 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036011000110546
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST espl.lst:84 N_GEN 0141 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST espl.lst:85 N_GEN 0142 КОМАНДА 07 000 0033 10033 ЗП КВИТ+2
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015012134000033
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST espl.lst:86 N_GEN 0143 КОМАНДА 07 30 00144 10144 ПБ ДАЙБУФ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700014402200000
    emit_word(W_0061, f);
    // === SECTION: КОНТР1 ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST espl.lst:88 N_GEN 0144 КОМАНДА 07 010 0035 10035 КОНТР1 СЧ
// ПРДЛИН
// GENERATED/FROM-LST espl.lst:89 N_GEN 0145 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003500110103
    emit_word(W_0062, f);
    // === SECTION: ВЫДАЧА ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST espl.lst:90 N_GEN 0146 КОМАНДА 07 26 00123 10123 ВЫДАЧА ПО
// ВЫХОД
// GENERATED/FROM-LST espl.lst:91 N_GEN 0147 КОМАНДА 07 22 00105 10105 МОДА
// СВОБОД
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660012336200105
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST espl.lst:92 N_GEN 0148 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST espl.lst:93 N_GEN 0149 КОМАНДА 07 22 00110 10110 МОДА ТКВ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6640000036200110
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST espl.lst:94 N_GEN 0150 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST espl.lst:95 N_GEN 0151 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000002402003
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST espl.lst:96 N_GEN 0152 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST espl.lst:97 N_GEN 0153 КОМАНДА 00 012 0107  НТЖ   Е44
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010266300120107
    // TEXT _ 5^ У^ _ А^ R
    emit_text_word(TEXT_14, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST espl.lst:98 N_GEN 0154 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/FROM-LST espl.lst:99 N_GEN 0155 КОМАНДА 15 044 0032 УИИ М32(М15)
// АДР. ВОЗВРАТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000266364440032
    // TEXT _ 5 У^ ⊃^ F ‘
    emit_text_word(TEXT_15, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST espl.lst:100 N_GEN 0156 КОМАНДА 00 010 0134 СЧ Е23 ВЫВОД
// НА ТТ
// GENERATED/FROM-LST espl.lst:101 N_GEN 0157 КОМАНДА 00 30 0000 ПБ ТВ40 ПЕРЕХОД
// НА ВЫЗОВ НЕРЕЗИДЕНТА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004442
    emit_word(W_0068, f);
    // === SECTION: СВОБОД ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST espl.lst:102 N_GEN 0158 КОМАНДА 00 24 00000  СВОБОД УИА
// GENERATED/FROM-LST espl.lst:103 N_GEN 0159 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000000100600
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST espl.lst:104 N_GEN 0160 КОМАНДА 00 012 0157  НТЖ   Е4
// GENERATED/FROM-LST espl.lst:105 N_GEN 0161 КОМАНДА 00 000 0000 ЗП ШИФРАЦ ПЛ
// СВОБОДЕН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012015700000600
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST espl.lst:106 N_GEN 0162 КОМАНДА 07 30 00123 10123 ПБ ВЫХОД
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700012302200000
    emit_word(W_0071, f);
    // === SECTION: ТКВ ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST espl.lst:108 N_GEN 0163 КОМАНДА 0100741703 607417 ТКВ КОНД
// П’4 ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0100741703607417
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST espl.lst:109 N_GEN 0164 КОМАНДА 1523246515 232465 КОНД
// П’ХХХХХХ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1523246515232465
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST espl.lst:110 N_GEN 0165 КОМАНДА 1523246515 232465 КОНД
// П’ХХХХХХ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1523246515232465
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST espl.lst:111 N_GEN 0166 КОМАНДА 0362504203 622461 КОНД П’
// КВ ЕС’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0362504203622461
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST espl.lst:112 N_GEN 0167 КОМАНДА 1362540000 007421 КОНД
// П’ПЛ00 ↑’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1362540000007421
    emit_word(W_0076, f);
    // === SECTION: СТАТСБ ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST espl.lst:113 N_GEN 0168 КОМАНДА 00 24 02003 СТАТСБ УИА
// ’2003’
// GENERATED/FROM-LST espl.lst:114 N_GEN 0169 КОМАНДА 00 010 0000 СЧ СТУСТР+6
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300101745
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST espl.lst:115 N_GEN 0170 КОМАНДА 00 013 0116  СЛЦ   Е37
// GENERATED/FROM-LST espl.lst:116 N_GEN 0171 КОМАНДА 00 000 0000 ЗП СТУСТР+6 В
// СТАТИСТИКУ СБОЕВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013011600001745
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST espl.lst:117 N_GEN 0172 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST espl.lst:118 N_GEN 0173 КОМАНДА 00 015 0127  ИЛИ   Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000150127
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST espl.lst:119 N_GEN 0174 КОМАНДА 00 000 0000 ЗП ШИФРАЦ СБОЙ
// ПЛ
// GENERATED/FROM-LST espl.lst:120 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0000060000102663
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST espl.lst:121 N_GEN 0176 КОМАНДА 00 012 0107  НТЖ   Е44
// GENERATED/FROM-LST espl.lst:122 N_GEN 0177 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012010700002663
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST espl.lst:123 N_GEN 0178 КОМАНДА 07 22 00124 10124 МОДА
// КОНВЫД
// GENERATED/FROM-LST espl.lst:124 N_GEN 0179 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620012463500000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST espl.lst:126 N_GEN 0181 КОМАНДА 07 010 0034 10034 СЧ КУСПЛ
// GENERATED/FROM-LST espl.lst:127 N_GEN 0182 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003467104516
    emit_word(W_0083, f);
    // === SECTION: КОНВЫД ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST espl.lst:128 N_GEN 0183 КОМАНДА 00 24 02003 КОНВЫД УИА
// ’2003’ ЗАКОНЧИЛИ ВЫДАЧУ
// GENERATED/FROM-LST espl.lst:129 N_GEN 0184 КОМАНДА 00 010 0000  СЧ    ШКПЛАН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300100611
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST espl.lst:130 N_GEN 0185 КОМАНДА 00 015 0157  ИЛИ   Е4
// GENERATED/FROM-LST espl.lst:131 N_GEN 0186 КОМАНДА 00 000 0000 ЗП ШКПЛАН ДАЙ
// ТРАКТ ДЛЯ ПЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015015700000611
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST espl.lst:133 N_GEN 0187 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(М16)
// ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073104603
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST espl.lst:134 N_GEN 0188 КОМАНДА 00 010 0135  СЧ    Е22
// GENERATED/FROM-LST espl.lst:135 N_GEN 0189 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013503004510
    emit_word(W_0087, f);
    // === SECTION: ПРОПУС ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST espl.lst:137 N_GEN 0191 КОМАНДА 00 010 0000 ПРОПУС СЧ
// ШИФРАЦ
// GENERATED/FROM-LST espl.lst:138 N_GEN 0192 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000110143
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST espl.lst:139 N_GEN 0193 КОМАНДА 07 27 00072 10072 ПЕ ПРОП1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670007202200000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST espl.lst:142 N_GEN 0195 КОМАНДА 07 22 00042 10042 МОДА
// ТНЕТПЛ
// GENERATED/FROM-LST espl.lst:143 N_GEN 0196 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620004272400000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST espl.lst:146 N_GEN 0197 КОМАНДА 14 24 00001  УИА   1(М14)
// GENERATED/FROM-LST espl.lst:147 N_GEN 0198 КОМАНДА 07 30 00140 10140 ПБ
// G10140
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6240000137000140
    emit_word(W_0091, f);
    // === SECTION: G10134 ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST espl.lst:148 N_GEN 0199 КОМАНДА 07 010 0033 10033 G10134
// СЧ КВИТ+2
// GENERATED/FROM-LST espl.lst:149 N_GEN 0200 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003300360030
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST espl.lst:150 N_GEN 0201 КОМАНДА 07 021 0307 10307 РЗБ =П’
// 0000’
// GENERATED/FROM-LST espl.lst:151 N_GEN 0202 КОМАНДА 07 013 0047 10047 СЛЦ
// ТНЕТГТ+2
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3421030734130047
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST espl.lst:152 N_GEN 0203 КОМАНДА 07 000 0047 10047 ЗП
// ТНЕТГТ+2
// GENERATED/FROM-LST espl.lst:153 N_GEN 0204 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004762400000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST espl.lst:154 N_GEN 0205 КОМАНДА 07 22 00045 10045 МОДА
// ТНЕТГТ
// GENERATED/FROM-LST espl.lst:155 N_GEN 0206 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620004572400000
    emit_word(W_0095, f);
    // === SECTION: G10140 ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST espl.lst:156 N_GEN 0207 КОМАНДА 07 22 00115 10115 G10140
// МОДА СТАТСБ
// GENERATED/FROM-LST espl.lst:157 N_GEN 0208 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620011566400000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST espl.lst:158 N_GEN 0209 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST espl.lst:159 N_GEN 0210 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6444003200100134
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST espl.lst:160 N_GEN 0211 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300444202200000
    emit_word(W_0098, f);
    // === SECTION: ПРОПЛ ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST espl.lst:162 N_GEN 0212 КОМАНДА 00 010 0162 ПРОПЛ СЧ Е1
// GENERATED/FROM-LST espl.lst:163 N_GEN 0213 КОМАНДА 07 30 00077 10077 ПБ
// ВЫДАЧА
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010016237000077
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST espl.lst:165 N_GEN 0215 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST espl.lst:166 N_GEN 0216 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ АБЗАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST espl.lst:167 N_GEN 0217 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST espl.lst:168 N_GEN 0218 КОМАНДА 00 040 0011 УИ М11 АБЗАЦ
// ДЛЯ ЕСПЛ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400011
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST espl.lst:169 N_GEN 0219 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST espl.lst:170 N_GEN 0220 КОМАНДА 07 015 0034 10034 ИЛИ
// КУСПЛ 23 ТРАКТ ДЛЯ ЕСПЛ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007634150034
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST espl.lst:171 N_GEN 0221 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST espl.lst:172 N_GEN 0222 КОМАНДА 07 000 0034 10034 ЗП КУСПЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060334000034
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST espl.lst:174 N_GEN 0223 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// 0 АБЗАЦ
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST espl.lst:175 N_GEN 0224 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST espl.lst:176 N_GEN 0225 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000356400000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST espl.lst:177 N_GEN 0226 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST espl.lst:178 N_GEN 0227 КОМАНДА 07 021 0310 10310 РЗБ =П’
// ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4410000134210310
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST espl.lst:179 N_GEN 0228 КОМАНДА 07 000 0111 10111 ЗП ТКВ+1
// 7 -12 ЦИФРЫ ШИФРА
// GENERATED/FROM-LST espl.lst:180 N_GEN 0229 КОМАНДА 11 010 0001  СЧ    1(М11)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400011144100001
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST espl.lst:181 N_GEN 0230 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST espl.lst:182 N_GEN 0231 КОМАНДА 07 021 0310 10310 РЗБ =П’
// ’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036005034210310
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST espl.lst:183 N_GEN 0232 КОМАНДА 07 000 0112 10112 ЗП ТКВ+2
// 1 - 6 ЦИФРЫ ШИФРА
// GENERATED/FROM-LST espl.lst:184 N_GEN 0233 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400011244100000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST espl.lst:185 N_GEN 0234 КОМАНДА 07 000 0035 10035 ЗП
// ПРДЛИН
// GENERATED/FROM-LST espl.lst:186 N_GEN 0235 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003500400004
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST espl.lst:187 N_GEN 0236 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST espl.lst:188 N_GEN 0237 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010060000110143
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST espl.lst:189 N_GEN 0238 КОМАНДА 07 27 00143 10143 ПЕ ПРОПЛ
// ДИРЕКТИВА ОПЕРАТОРА ’ПРО ПЛ’
// GENERATED/FROM-LST espl.lst:190 N_GEN 0239 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670014300102663
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST espl.lst:191 N_GEN 0240 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST espl.lst:192 N_GEN 0241 КОМАНДА 07 27 00204 10204 ПЕ
// ФИЗПЛ1 ШИФР ВЫДАН
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011010736700204
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST espl.lst:193 N_GEN 0242 КОМАНДА 01 24 77700  УИА   -64(М1)
// GENERATED/FROM-LST espl.lst:194 N_GEN 0243 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0647770000100000
    emit_word(W_0114, f);
    // === SECTION: ЧИСТ64 ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST espl.lst:195 N_GEN 0244 КОМАНДА 11 22 00000 ЧИСТ64 МОДА
// (М11)
// GENERATED/FROM-LST espl.lst:196 N_GEN 0245 КОМАНДА 01 000 0100  ЗП    64(М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4620000004000100
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST espl.lst:197 N_GEN 0246 КОМАНДА 07 22 00163 10163 МОДА
// ЧИСТ64
// GENERATED/FROM-LST espl.lst:198 N_GEN 0247 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620016307700000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST espl.lst:199 N_GEN 0248 КОМАНДА 01 24 77765  УИА   -11(М1)
// GENERATED/FROM-LST espl.lst:200 N_GEN 0249 КОМАНДА 07 010 0111 10111 СЧ ТКВ+1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0647776534100111
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST espl.lst:201 N_GEN 0250 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espl.lst:202 N_GEN 0251 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400002700102663
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST espl.lst:203 N_GEN 0252 КОМАНДА 00 015 0107  ИЛИ   Е44
// GENERATED/FROM-LST espl.lst:204 N_GEN 0253 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015010700002663
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST espl.lst:205 N_GEN 0254 КОМАНДА 03 24 77773  УИА   -5(М3)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1647777302200000
    emit_word(W_0120, f);
    // === SECTION: ШИФР ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST espl.lst:207 N_GEN 0255 КОМАНДА 07 010 0027 10027 ШИФР СЧ
// РЯ
// GENERATED/FROM-LST espl.lst:208 N_GEN 0256 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410002700360070
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST espl.lst:211 N_GEN 0257 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espl.lst:212 N_GEN 0258 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400002700310000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST espl.lst:213 N_GEN 0259 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST espl.lst:214 N_GEN 0260 КОМАНДА 07 22 00273 10273 МОДА
// ЦИФРЫ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000236200273
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST espl.lst:215 N_GEN 0261 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST espl.lst:216 N_GEN 0262 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1010000046200000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST espl.lst:217 N_GEN 0263 КОМАНДА 01 000 0037  ЗП    31(М1)
// GENERATED/FROM-LST espl.lst:218 N_GEN 0264 КОМАНДА 07 22 00200 10200 МОДА
// ПРОП
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400003736200200
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST espl.lst:219 N_GEN 0265 КОМАНДА 03 37 00000  ЦИКЛ  (М3)
// GENERATED/FROM-LST espl.lst:220 N_GEN 0266 КОМАНДА 03 24 77773  УИА   -5(М3)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1770000016477773
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST espl.lst:221 N_GEN 0267 КОМАНДА 07 010 0112 10112 СЧ ТКВ+2
// GENERATED/FROM-LST espl.lst:222 N_GEN 0268 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410011234000027
    emit_word(W_0127, f);
    // === SECTION: ПРОП ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST espl.lst:223 N_GEN 0269 КОМАНДА 07 22 00171 10171 ПРОП
// МОДА ШИФР
// GENERATED/FROM-LST espl.lst:224 N_GEN 0270 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620017107700000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST espl.lst:225 N_GEN 0271 КОМАНДА 00 010 0154 СЧ Е7
// ПЕРФОРАЦИЯ
// GENERATED/FROM-LST espl.lst:226 N_GEN 0272 КОМАНДА 07 22 00246 10246 МОДА
// ВЫВПМ6 ШИФРА
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010015436200246
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST espl.lst:228 N_GEN 0273 КОМАНДА 10 31 00000 ПВ (М10)
// ЗАДАЧИ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000043100000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST espl.lst:229 N_GEN 0274 КОМАНДА 07 010 0034 10034 СЧ КУСПЛ
// GENERATED/FROM-LST espl.lst:230 N_GEN 0275 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003473105176
    emit_word(W_0131, f);
    // === SECTION: ФИЗПЛ1 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST espl.lst:231 N_GEN 0276 КОМАНДА 00 24 00003 ФИЗПЛ1 УИА 3
// GENERATED/FROM-LST espl.lst:232 N_GEN 0277 КОМАНДА 01 24 77403 УИА -253(М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000306477403
    emit_word(W_0132, f);
    // === SECTION: ФИЗПЛ2 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST espl.lst:233 N_GEN 0278 КОМАНДА 11 22 00000 ФИЗПЛ2 МОДА
// (М11) ЦИКЛ ПЕРЕПИСИ-
// GENERATED/FROM-LST espl.lst:234 N_GEN 0279 КОМАНДА 01 010 0377 СЧ 255(М1)
// ИНФОРМАЦИИ-
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4620000004100377
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST espl.lst:235 N_GEN 0280 КОМАНДА 11 22 00000 МОДА (М11) ДЛЯ
// ЕСПЛ-
// GENERATED/FROM-LST espl.lst:236 N_GEN 0281 КОМАНДА 01 000 0375 ЗП 253(М1)
// СЧИТАННОЙ С-
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4620000004000375
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST espl.lst:237 N_GEN 0282 КОМАНДА 07 22 00205 10205 МОДА
// ФИЗПЛ2 НУЛЕВОГО СЕКТОРА-
// GENERATED/FROM-LST espl.lst:238 N_GEN 0283 КОМАНДА 01 37 00000 ЦИКЛ (М1) В
// НАЧАЛО АБЗАЦА.
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620020507700000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST espl.lst:239 N_GEN 0284 КОМАНДА 13 25 00400 СЛИА 256(М13)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5650040002200000
    emit_word(W_0136, f);
    // === SECTION: ГЛЦИКЛ ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST espl.lst:241 N_GEN 0285 КОМАНДА 00 042 0013 ГЛЦИКЛ СЧИ М13
// GENERATED/FROM-LST espl.lst:242 N_GEN 0286 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001334000027
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST espl.lst:243 N_GEN 0287 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST espl.lst:244 N_GEN 0288 КОМАНДА 07 005 0027 10027 ВЧ РЯ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000434050027
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST espl.lst:245 N_GEN 0289 КОМАНДА 07 27 00230 10230 ПЕ ГЛЦ3
// СЕКТОР ПОСЛЕДНИЙ
// GENERATED/FROM-LST espl.lst:246 N_GEN 0290 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670023000420013
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST espl.lst:247 N_GEN 0291 КОМАНДА 00 012 0152  НТЖ   Е9
// GENERATED/FROM-LST espl.lst:248 N_GEN 0292 КОМАНДА 07 26 00216 10216 ПО ГЛЦ1
// (СВС:ПЕ) НЕ 0-ОЙ СЕКТОР
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012015236600216
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST espl.lst:249 N_GEN 0293 КОМАНДА 01 24 00376  УИА   254(М1)
// GENERATED/FROM-LST espl.lst:250 N_GEN 0294 КОМАНДА 07 30 00217 10217 ПБ ГЛЦ2
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0640037637000217
    emit_word(W_0141, f);
    // === SECTION: ГЛЦ1 ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST espl.lst:251 N_GEN 0295 КОМАНДА 01 24 00400 ГЛЦ1 УИА
// 256(М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0640040002200000
    emit_word(W_0142, f);
    // === SECTION: ГЛЦ2 ===
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST espl.lst:253 N_GEN 0296 КОМАНДА 00 042 0001 ГЛЦ2 СЧИ М1
// GENERATED/FROM-LST espl.lst:254 N_GEN 0297 КОМАНДА 00 015 0150  ИЛИ   Е11
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000100150150
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST espl.lst:255 N_GEN 0298 КОМАНДА 07 22 00246 10246 МОДА
// ВЫВПМ6
// GENERATED/FROM-LST espl.lst:256 N_GEN 0299 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620024643100000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST espl.lst:257 N_GEN 0300 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST espl.lst:258 N_GEN 0301 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360110
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST espl.lst:259 N_GEN 0302 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST espl.lst:260 N_GEN 0303 КОМАНДА 07 015 0034 10034 ИЛИ
// КУСПЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051334150034
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST espl.lst:262 N_GEN 0304 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST espl.lst:263 N_GEN 0305 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST espl.lst:264 N_GEN 0306 КОМАНДА 13 25 00400 СЛИА 256(М13)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000356500400
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST espl.lst:265 N_GEN 0307 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST espl.lst:266 N_GEN 0308 КОМАНДА 07 012 0035 10035 НТЖ
// ПРДЛИН
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001334120035
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST espl.lst:267 N_GEN 0309 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST espl.lst:268 N_GEN 0310 КОМАНДА 07 27 00211 10211 ПЕ
// ГЛЦИКЛ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023136700211
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST espl.lst:269 N_GEN 0311 КОМАНДА 07 26 00236 10236 ПО
// КОНТРА КОНЕЦ ТРАКТА
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660023602200000
    emit_word(W_0151, f);
    // === SECTION: ГЛЦ3 ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST espl.lst:271 N_GEN 0312 КОМАНДА 13 25 77400 ГЛЦ3 СЛИА
// -256(М13)
// GENERATED/FROM-LST espl.lst:272 N_GEN 0313 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5657740000420013
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST espl.lst:273 N_GEN 0314 КОМАНДА 07 27 00232 10232 ПЕ ГЛЦ4
// GENERATED/FROM-LST espl.lst:276 N_GEN 0315 КОМАНДА 13 25 00002  СЛИА  2(М13)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670023256500002
    emit_word(W_0153, f);
    // === SECTION: ГЛЦ4 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST espl.lst:277 N_GEN 0316 КОМАНДА 00 042 0013 ГЛЦ4 СЧИ М13
// GENERATED/FROM-LST espl.lst:278 N_GEN 0317 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042001334000027
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST espl.lst:279 N_GEN 0318 КОМАНДА 07 010 0035 10035 СЧ
// ПРДЛИН
// GENERATED/FROM-LST espl.lst:281 N_GEN 0320 КОМАНДА 07 005 0027 10027 ВЧ РЯ
// COMMENT-SOURCE espl.be:245 И П7777
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003534050027
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST espl.lst:282 N_GEN 0321 КОМАНДА 00 015 0150  ИЛИ   Е11
// GENERATED/FROM-LST espl.lst:283 N_GEN 0322 КОМАНДА 07 22 00246 10246 МОДА
// ВЫВПМ6
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015015036200246
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST espl.lst:285 N_GEN 0323 КОМАНДА 10 31 00000  ПВ    (М10)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000043100000
    emit_word(W_0157, f);
    // === SECTION: КОНТРА ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST espl.lst:286 N_GEN 0324 КОМАНДА 07 010 0035 10035 КОНТРА
// СЧ ПРДЛИН
// GENERATED/FROM-LST espl.lst:287 N_GEN 0325 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003500110103
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST espl.lst:288 N_GEN 0326 КОМАНДА 07 26 00123 10123 ПО ВЫХОД
// GENERATED/FROM-LST espl.lst:290 N_GEN 0328 КОМАНДА 01 24 77700  УИА   -64(М1)
// COMMENT-SOURCE espl.be:253 ТРАКТ ПОСЛЕДНИЙ
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660012306477700
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST espl.lst:291 N_GEN 0329 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000002200000
    emit_word(W_0160, f);
    // === SECTION: ЧИСТКА ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST espl.lst:293 N_GEN 0330 КОМАНДА 11 22 00000 ЧИСТКА МОДА
// (М11)
// GENERATED/FROM-LST espl.lst:294 N_GEN 0331 КОМАНДА 01 000 0100  ЗП    64(М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4620000004000100
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST espl.lst:295 N_GEN 0332 КОМАНДА 07 22 00241 10241 МОДА
// ЧИСТКА
// GENERATED/FROM-LST espl.lst:296 N_GEN 0333 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620024107700000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST espl.lst:297 N_GEN 0334 КОМАНДА 00 010 0154  СЧ    Е7
// GENERATED/FROM-LST espl.lst:298 N_GEN 0335 КОМАНДА 07 22 00246 10246 МОДА
// ВЫВПМ6 ПЕРФОРАЦИЯ-
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010015436200246
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST espl.lst:300 N_GEN 0336 КОМАНДА 10 31 00000 ПВ (М10)
// СИНХРОДОРОЖКИ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000043100000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST espl.lst:301 N_GEN 0337 КОМАНДА 07 30 00076 10076 ПБ
// КОНТР1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700007602200000
    emit_word(W_0165, f);
    // === SECTION: ВЫВПМ6 ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST espl.lst:303 N_GEN 0338 КОМАНДА 07 000 0027 10027 ВЫВПМ6
// ЗП РЯ
// GENERATED/FROM-LST espl.lst:304 N_GEN 0339 КОМАНДА 07 010 0031 10031 СЧ КВИТ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400002734100031
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST espl.lst:305 N_GEN 0340 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST espl.lst:306 N_GEN 0341 КОМАНДА 07 000 0031 10031 ЗП КВИТ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1411004734000031
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST espl.lst:307 N_GEN 0342 КОМАНДА 07 010 0027 10027 СЧ РЯ
// GENERATED/FROM-LST espl.lst:308 N_GEN 0343 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410002700110231
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST espl.lst:309 N_GEN 0344 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST espl.lst:310 N_GEN 0345 КОМАНДА 07 015 0031 10031 ИЛИ КВИТ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036004034150031
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST espl.lst:311 N_GEN 0346 КОМАНДА 07 000 0031 10031 ЗП КВИТ
// GENERATED/FROM-LST espl.lst:312 N_GEN 0347 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003100420011
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST espl.lst:313 N_GEN 0348 КОМАНДА 07 011 0037 10037 И Е15П9
// GENERATED/FROM-LST espl.lst:314 N_GEN 0349 КОМАНДА 07 22 00031 10031 МОДА
// КВИТ
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3411003736200031
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST espl.lst:315 N_GEN 0350 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST espl.lst:316 N_GEN 0351 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// У НАС ЗДЕСЬ СВЯЗЬ7
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000002302153
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST espl.lst:318 N_GEN 0352 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16) ОС-117/А НЕ РАБОТАЕТ ПМ-6
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073100413
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST espl.lst:319 N_GEN 0353 КОМАНДА 07 22 00032 10032 МОДА
// КВИТ+1
// GENERATED/FROM-LST espl.lst:320 N_GEN 0354 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620003266400000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST espl.lst:321 N_GEN 0355 КОМАНДА 07 010 0305 10305 СЧ
// D10305
// GENERATED/FROM-LST espl.lst:322 N_GEN 0356 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410030502302153
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST espl.lst:324 N_GEN 0357 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16)
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073100413
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST espl.lst:325 N_GEN 0358 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST espl.lst:326 N_GEN 0359 КОМАНДА 07 26 00134 10134 ПО
// G10134
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012000036600134
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST espl.lst:327 N_GEN 0360 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST espl.lst:328 N_GEN 0361 КОМАНДА 15 010 0004  СЧ    4(М15)
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001564100004
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST espl.lst:329 N_GEN 0362 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST espl.lst:330 N_GEN 0363 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014000110546
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST espl.lst:331 N_GEN 0364 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST espl.lst:332 N_GEN 0365 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000200420015
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST espl.lst:333 N_GEN 0366 КОМАНДА 00+23 00031 МОД ТУС-1+’31’
// GENERATED/FROM-LST espl.lst:334 N_GEN 0367 КОМАНДА 17 31 0000 ПВ
// ЧИТПЛ-ОСА(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЧИТПЛ=042126 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0230215377102126
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST espl.lst:335 N_GEN 0368 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST espl.lst:336 N_GEN 0369 КОМАНДА 07 27 00134 10134 ПЕ
// G10134
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000236700134
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST espl.lst:337 N_GEN 0370 КОМАНДА 07 010 0027 10027 СЧ РЯ
// СВС:РЯ1
// GENERATED/FROM-LST espl.lst:338 N_GEN 0371 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410002700110150
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST espl.lst:341 N_GEN 0372 КОМАНДА 10 26 00000  ПО    (М10)
// GENERATED/FROM-LST espl.lst:342 N_GEN 0373 КОМАНДА 00 010 0000  СЧ    АЗУ+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 4260000000101175
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST espl.lst:343 N_GEN 0374 КОМАНДА 00 013 0151  СЛЦ   Е10
// GENERATED/FROM-LST espl.lst:344 N_GEN 0375 КОМАНДА 00 000 0000  ЗП    АЗУ+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0013015100001175
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST espl.lst:345 N_GEN 0376 КОМАНДА 10 30 00000 ПБ (М10) ВЫХОД
// ИЗ П/П
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4300000002200000
    emit_word(W_0186, f);
    // === SECTION: ЦИФРЫ ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST espl.lst:348 N_GEN 0378 КОМАНДА 0000001604 210416 ЦИФРЫ
// КОНД Х’Е11110Е’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001604210416
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST espl.lst:349 N_GEN 0379 КОМАНДА 0000000000 004037 КОНД
// Х’81F’ 1
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000004037
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST espl.lst:350 N_GEN 0380 КОМАНДА 0000001104 612411 КОНД
// Х’9131509’ 2
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001104612411
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST espl.lst:351 N_GEN 0381 КОМАНДА 0000002204 214426 КОНД
// Х’12111916’ 3
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000002204214426
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST espl.lst:352 N_GEN 0382 КОМАНДА 0000000201 405037 КОНД
// Х’2060А1F’ 4
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000201405037
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST espl.lst:353 N_GEN 0383 КОМАНДА 0000003505 212422 КОНД
// Х’1D151512’ 5
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000003505212422
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST espl.lst:354 N_GEN 0384 КОМАНДА 0000001605 212422 КОНД
// Х’Е151512’ 6
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001605212422
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST espl.lst:355 N_GEN 0385 КОМАНДА 0000002104 412030 КОНД
// Х’11121418’ 7
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000002104412030
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST espl.lst:356 N_GEN 0386 КОМАНДА 0000001205 212412 КОНД
// Х’А15150А’ 8
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001205212412
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST espl.lst:357 N_GEN 0387 КОМАНДА 0000001105 212416 КОНД
// Х’915150Е’ 9
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000001105212416
    emit_word(W_0196, f);
    // === SECTION: D10305 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST espl.lst:358 N_GEN 0388 КОМАНДА 0000000006 000000 D10305
// КОНД В’0000000006000000’
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000006000000
    emit_word(W_0197, f);
    // === SECTION: ОСА ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000177400
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0360740000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no espl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0360741703607417
    emit_word(W_0200, f);
    fclose(f);
    return 0;
}
