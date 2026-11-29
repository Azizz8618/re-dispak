// espi80_readable.c - editable C source for ЕСПИ80 (batchF).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/espi80.lst
// SHA256 LST : 8167b3634e92799221b29f641dc393f34dffdb00cda13d26950778a6db2f79b5
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/espi80.be
// SHA256 BE  : 61ab697825e7ef3068fe1be62f8cf8a69bb0ca75a4c8e7d708ac32b25abf804c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/espi80.be.tab
// SHA256 TAB : 3d5aac93929bf46d2c4fe4f1d24717e84b9f8981fdf7bb42a99fd8ba8fb71469
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/espi80.from_nano.bin
// SHA256 REF : ef28650a4382cab8c5d7ce52c9df27df1d8f97f623fd4ea531eb138587b46af8
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/espi80.etalon.bin
// SHA256 ETALON:
// ef28650a4382cab8c5d7ce52c9df27df1d8f97f623fd4ea531eb138587b46af8
// ЗОНА зонгп 430717 (0717, cache G0717-L1, offset 0o1000).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=00374 (252 words, 1512 bytes), base 010000(8), src 'espi80'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: espi80.lst / espi80.be; owner/address from espi80.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchF-port/espi80.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_SHIFRATS = "ШИФРАЦ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_SHKPLAN = "ШКПЛАН"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_AZU = "АЗУ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_ESATS1 = "ЕСАЦ1"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ДИСП70; espi80.be ВНЕШ
static const char *SYM_ZG413 = "ЗГ413"; // owner ОСА; espi80.be ВНЕШ
static const char *SYM_CHITPL = "ЧИТПЛ"; // owner ОСА; espi80.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; espi80.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0113 espi80.lst:34 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ ’";
// N_GEN 0115 espi80.lst:36 OBJECT 0000000000000033 [PROVED]
static const char *TEXT_02 = "_ _ _ _ _ Ъ";
// N_GEN 0117 espi80.lst:38 OBJECT 0000000000000135 [PROVED]
static const char *TEXT_03 = "_ _ П А У К";
// N_GEN 0118 espi80.lst:39 OBJECT 0000005710031452 [PROVED]
static const char *TEXT_04 = "Р^ _ Е С П И";
// N_GEN 0119 espi80.lst:40 OBJECT 5400004514227450 [PROVED]
static const char *TEXT_05 = "_ 2 _ _ _ _";
// N_GEN 0120 espi80.lst:41 OBJECT 0000100000000000 [PROVED]
static const char *TEXT_06 = "_ _ _ 2 _ L";
// N_GEN 0121 espi80.lst:42 OBJECT 0000000000400104 [PROVED]
static const char *TEXT_07 = "0^ _ 0^ _ 0^ _";
// N_GEN 0123 espi80.lst:44 OBJECT 4000020000100000 [PROVED]
static const char *TEXT_08 = "0^ _ _ _ _ _";
// N_GEN 0126 espi80.lst:47 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_09 = "+ 4 3 _ 1^ 0^";
// N_GEN 0133 espi80.lst:54 OBJECT 0240200300100600 [TESTED]
static const char *TEXT_10 = "+ _ 3 _ 0^ ′";
// N_GEN 0143 espi80.lst:64 OBJECT 0240000300100137 [PROVED]
static const char *TEXT_11 = "2 _ , _ А^ _";
// N_GEN 0150 espi80.lst:71 OBJECT 0040001500120000 [PROVED]
static const char *TEXT_12 = ": 0^ _ , 0^ _";
// N_GEN 0162 espi80.lst:85 OBJECT 0770000003300000 [PROVED]
static const char *TEXT_13 = "_ ≡^ У^ _ 5 У^";
// N_GEN 0168 espi80.lst:91 OBJECT 0015266300002663 [TESTED]
static const char *TEXT_14 = "+ _ 3 _ 5^ У^";
// N_GEN 0170 espi80.lst:93 OBJECT 0240000300102663 [TESTED]
static const char *TEXT_15 = "9 _ _ Z^ 0^ _";
// N_GEN 0178 espi80.lst:102 OBJECT 0220000063100000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: espi80.lst КОМАНДА/N ГЕН; espi80.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 252 // ДЛИНА ПРОГ=00374
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; espi80.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; espi80.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; espi80.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; espi80.be ВНЕШ
static const int A_000600_SHIFRATS = 384;
// 0000600(8) ШИФРАЦ owner ДИСП70; espi80.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; espi80.be ВНЕШ
static const int A_000611_SHKPLAN = 393;
// 0000611(8) ШКПЛАН owner ДИСП70; espi80.be ВНЕШ
static const int A_001174_AZU = 636;
// 0001174(8) АЗУ owner ДИСП70; espi80.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; espi80.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; espi80.be ВНЕШ
static const int A_002663_ESATS1 = 1459;
// 0002663(8) ЕСАЦ1 owner ДИСП70; espi80.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; espi80.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; espi80.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; espi80.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; espi80.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ДИСП70; espi80.be ВНЕШ
static const int A_040413_ZG413 = 16651;
// 0040413(8) ЗГ413 owner ОСА; espi80.be ВНЕШ
static const int A_042126_CHITPL = 17494;
// 0042126(8) ЧИТПЛ owner ОСА; espi80.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; espi80.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0111 espi80.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0113 espi80.lst:34 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0114 espi80.lst:35 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 27;
// N_GEN 0115 espi80.lst:36 OBJECT 0000000000000033 [PROVED]
static const long long W_0023 = 0;
// N_GEN 0116 espi80.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 93;
// N_GEN 0117 espi80.lst:38 OBJECT 0000000000000135 [PROVED]
static const long long W_0025 = 790639402;
// N_GEN 0118 espi80.lst:39 OBJECT 0000005710031452 [PROVED]
static const long long W_0026 = 193514670468904;
// N_GEN 0119 espi80.lst:40 OBJECT 5400004514227450 [PROVED]
static const long long W_0027 = 8589934592;
// N_GEN 0120 espi80.lst:41 OBJECT 0000100000000000 [PROVED]
static const long long W_0028 = 131140;
// N_GEN 0121 espi80.lst:42 OBJECT 0000000000400104 [PROVED]
static const long long W_0029 = 0;
// N_GEN 0122 espi80.lst:43 OBJECT 0000000000000000 [PROVED]
static const long long W_0030 = 140739635871744;
// N_GEN 0123 espi80.lst:44 OBJECT 4000020000100000 [PROVED]
static const long long W_0031 = 32512;
// N_GEN 0124 espi80.lst:45 OBJECT 0000000000077400 [PROVED]
static const long long W_0032 = 224;
// N_GEN 0125 espi80.lst:46 OBJECT 0000000000000340 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0126 espi80.lst:47 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 4591944077093;
// N_GEN 0127 espi80.lst:48 OBJECT 0102644514407445 [PROVED]
static const long long W_0035 = 54078605299473;
// N_GEN 0128 espi80.lst:49 OBJECT 1422745003607421 [PROVED]
static const long long W_0036 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0037 = 4591941788466;
// N_GEN 0130 espi80.lst:51 OBJECT 0102644503621462 [PROVED]
static const long long W_0038 = 16652413380623;
// N_GEN 0131 espi80.lst:52 OBJECT 0362246113624017 [PROVED]
static const long long W_0039 = 252645137;
// N_GEN 0132 espi80.lst:53 OBJECT 0000001703607421 [PROVED]
static const long long W_0040 = 11012346511744;
// N_GEN 0133 espi80.lst:54 OBJECT 0240200300100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0041 = 895249023360;
// N_GEN 0135 espi80.lst:56 OBJECT 0015016100000600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0042 = 574241149177;
// N_GEN 0137 espi80.lst:58 OBJECT 0010266334110371 [TESTED] N2 L:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0043 = 29136730685498;
// N_GEN 0139 espi80.lst:60 OBJECT 0647775436700072 [PROVED]
static const long long W_0044 = 10464339296256;
// N_GEN 0141 espi80.lst:62 OBJECT 0230215316400000 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0045 = 10995166642271;
// N_GEN 0143 espi80.lst:64 OBJECT 0240000300100137 [PROVED]
static const long long W_0046 = 133041323900928;
// N_GEN 0146 espi80.lst:67 OBJECT 3620003066400000 [PROVED]
static const long long W_0047 = 10464350994699;
// N_GEN 0148 espi80.lst:69 OBJECT 0230215373100413 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0048 = 2199241400320;
// N_GEN 0150 espi80.lst:71 OBJECT 0040001500120000 [PROVED]
static const long long W_0049 = 135241822928901;
// N_GEN 0152 espi80.lst:73 OBJECT 3660016064100005 [PROVED]
static const long long W_0050 = 123145755435021;
// N_GEN 0154 espi80.lst:75 OBJECT 3400003300420015 [PROVED]
static const long long W_0051 = 10464352044118;
// N_GEN 0156 espi80.lst:77 OBJECT 0230215377102126 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0052 = 123695511146579;
// N_GEN 0158 espi80.lst:81 OBJECT 3410003300110123 [PROVED]
static const long long W_0053 = 135240860893229;
// N_GEN 0160 espi80.lst:83 OBJECT 3660006736200055 [PROVED]
static const long long W_0054 = 34634617159680;
// N_GEN 0162 espi80.lst:85 OBJECT 0770000003300000 [PROVED]
static const long long W_0055 = 11012353851419;
// N_GEN 0164 espi80.lst:87 OBJECT 0240200334100033 [PROVED]
static const long long W_0056 = 624481656880;
// N_GEN 0166 espi80.lst:89 OBJECT 0011054600360060 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0057 = 917831157171;
// N_GEN 0168 espi80.lst:91 OBJECT 0015266300002663 [TESTED] N2 L:
// +ДИСП70/ЕСАЦ1=002663 +extra 50000
static const long long W_0058 = 10995166643635;
// N_GEN 0170 espi80.lst:93 OBJECT 0240000300102663 [TESTED] N2 R:
// +ДИСП70/ЕСАЦ1=002663 +extra 00000
static const long long W_0059 = 2062926516582;
// N_GEN 0172 espi80.lst:95 OBJECT 0036012000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0060 = 894719492123;
// N_GEN 0174 espi80.lst:97 OBJECT 0015012134000033 [PROVED]
static const long long W_0061 = 204509170696316;
// N_GEN 0176 espi80.lst:99 OBJECT 5640000036200174 [PROVED]
static const long long W_0062 = 9895618052096;
// N_GEN 0178 espi80.lst:102 OBJECT 0220000063100000 [PROVED]
static const long long W_0063 = 2336654139421;
// N_GEN 0179 espi80.lst:103 OBJECT 0042001334120035 [PROVED]
static const long long W_0064 = 621050265674;
// N_GEN 0181 espi80.lst:105 OBJECT 0011023136600112 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0065 = 29136672849920;
// N_GEN 0183 espi80.lst:107 OBJECT 0647775102200000 [PROVED]
static const long long W_0066 = 141287252099296;
// N_GEN 0184 espi80.lst:109 OBJECT 4010000036200340 [PROVED]
static const long long W_0067 = 17592580997121;
// N_GEN 0186 espi80.lst:111 OBJECT 0400002742500001 [PROVED]
static const long long W_0068 = 205058943287420;
// N_GEN 0188 espi80.lst:113 OBJECT 5650000136200174 [PROVED]
static const long long W_0069 = 9895618052096;
// N_GEN 0190 espi80.lst:116 OBJECT 0220000063100000 [PROVED]
static const long long W_0070 = 133042016321536;
// N_GEN 0191 espi80.lst:117 OBJECT 3620010207700000 [PROVED]
static const long long W_0071 = 551676346526;
// N_GEN 0193 espi80.lst:119 OBJECT 0010016236200236 [PROVED]
static const long long W_0072 = 9895618052096;
// N_GEN 0195 espi80.lst:122 OBJECT 0220000063100000 [PROVED]
static const long long W_0073 = 136340499398656;
// N_GEN 0196 espi80.lst:123 OBJECT 3700007702200000 [PROVED]
static const long long W_0074 = 551694630938;
// N_GEN 0198 espi80.lst:126 OBJECT 0010016344000032 [TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0075 = 158329875849248;
// N_GEN 0200 espi80.lst:128 OBJECT 4400001400360040 [PROVED]
static const long long W_0076 = 158329892536435;
// N_GEN 0202 espi80.lst:130 OBJECT 4400001500100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0077 = 2062935916569;
// N_GEN 0204 espi80.lst:132 OBJECT 0036012044000031 [PROVED]
static const long long W_0078 = 551659569310;
// N_GEN 0206 espi80.lst:134 OBJECT 0010016136200236 [PROVED]
static const long long W_0079 = 9895618052096;
// N_GEN 0208 espi80.lst:137 OBJECT 0220000063100000 [PROVED]
static const long long W_0080 = 123695544700995;
// N_GEN 0209 espi80.lst:138 OBJECT 3410003500110103 [PROVED]
static const long long W_0081 = 135241365356541;
// N_GEN 0211 espi80.lst:140 OBJECT 3660012542477775 [PROVED]
static const long long W_0082 = 551659569310;
// N_GEN 0213 espi80.lst:142 OBJECT 0010016136200236 [PROVED]
static const long long W_0083 = 9895618052096;
// N_GEN 0215 espi80.lst:147 OBJECT 0220000063100000 [PROVED]
static const long long W_0084 = 133042292097024;
// N_GEN 0216 espi80.lst:148 OBJECT 3620012243700000 [PROVED]
static const long long W_0085 = 2336638042200;
// N_GEN 0218 espi80.lst:150 OBJECT 0042001236600130 [PROVED]
static const long long W_0086 = 551642792094;
// N_GEN 0220 espi80.lst:152 OBJECT 0010016036200236 [PROVED]
static const long long W_0087 = 9895618052096;
// N_GEN 0222 espi80.lst:155 OBJECT 0220000063100000 [PROVED]
static const long long W_0088 = 123695544700995;
// N_GEN 0223 espi80.lst:156 OBJECT 3410003500110103 [PROVED]
static const long long W_0089 = 135241699754089;
// N_GEN 0225 espi80.lst:158 OBJECT 3660015136200151 [PROVED]
static const long long W_0090 = 239693542785119;
// N_GEN 0227 espi80.lst:160 OBJECT 6640000036200137 [PROVED]
static const long long W_0091 = 257285721555971;
// N_GEN 0229 espi80.lst:162 OBJECT 7240000002402003 [PROVED]
static const long long W_0092 = 556198305905;
// N_GEN 0231 espi80.lst:164 OBJECT 0010060000120161 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0093 = 6456229914;
// N_GEN 0233 espi80.lst:166 OBJECT 0000060064440032 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0094 = 551300106530;
// N_GEN 0235 espi80.lst:168 OBJECT 0010013403004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0095 = 4462723665679;
// N_GEN 0237 espi80.lst:170 OBJECT 0100741703607417 [PROVED]
static const long long W_0096 = 58502642218293;
// N_GEN 0238 espi80.lst:171 OBJECT 1523246515232465 [PROVED]
static const long long W_0097 = 58502642218293;
// N_GEN 0239 espi80.lst:172 OBJECT 1523246515232465 [PROVED]
static const long long W_0098 = 16673634460977;
// N_GEN 0240 espi80.lst:173 OBJECT 0362504203622461 [PROVED]
static const long long W_0099 = 51849097842449;
// N_GEN 0241 espi80.lst:174 OBJECT 1362401703607421 [PROVED]
static const long long W_0100 = 11012346512357;
// N_GEN 0242 espi80.lst:175 OBJECT 0240200300101745 [TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0101 = 757424194533;
// N_GEN 0244 espi80.lst:177 OBJECT 0013013200001745 [TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
static const long long W_0102 = 556198318169;
// N_GEN 0246 espi80.lst:179 OBJECT 0010060000150131 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0103 = 6450380908;
// N_GEN 0248 espi80.lst:181 OBJECT 0000060036200154 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0104 = 227049151725568;
// N_GEN 0250 espi80.lst:183 OBJECT 6350000002200000 [PROVED]
static const long long W_0105 = 2336613326910;
// N_GEN 0251 espi80.lst:185 OBJECT 0042001100360076 [PROVED]
static const long long W_0106 = 9895619103054;
// N_GEN 0253 espi80.lst:188 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0107 = 123695542339918;
// N_GEN 0254 espi80.lst:189 OBJECT 3410003467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0108 = 11012346511753;
// N_GEN 0256 espi80.lst:191 OBJECT 0240200300100611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0109 = 895249023369;
// N_GEN 0258 espi80.lst:193 OBJECT 0015016100000611 [TESTED] N2 R:
// +ДИСП70/ШКПЛАН=000611 +extra 00000
static const long long W_0110 = 9895620151683;
// N_GEN 0260 espi80.lst:196 OBJECT 0220000073104603 [TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0111 = 551383992648;
// N_GEN 0261 espi80.lst:197 OBJECT 0010014103004510 [TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0112 = 556198301797;
// N_GEN 0263 espi80.lst:199 OBJECT 0010060000110145 [TESTED] N2 L:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0113 = 135790659698688;
// N_GEN 0265 espi80.lst:201 OBJECT 3670007202200000 [PROVED]
static const long long W_0114 = 133041492721664;
// N_GEN 0267 espi80.lst:204 OBJECT 3620004272400000 [PROVED]
static const long long W_0115 = 222101373714552;
// N_GEN 0269 espi80.lst:206 OBJECT 6240000137000170 [PROVED]
static const long long W_0116 = 123695511232536;
// N_GEN 0271 espi80.lst:208 OBJECT 3410003300360030 [PROVED]
static const long long W_0117 = 124317735104551;
// N_GEN 0273 espi80.lst:212 OBJECT 3421037234130047 [PROVED]
static const long long W_0118 = 123145969860608;
// N_GEN 0275 espi80.lst:214 OBJECT 3400004762400000 [PROVED]
static const long long W_0119 = 133041543053312;
// N_GEN 0277 espi80.lst:216 OBJECT 3620004572400000 [PROVED]
static const long long W_0120 = 133042598969344;
// N_GEN 0280 espi80.lst:219 OBJECT 3620014466400000 [PROVED]
static const long long W_0121 = 231172755980380;
// N_GEN 0282 espi80.lst:221 OBJECT 6444003200100134 [PROVED]
static const long long W_0122 = 13233365254144;
// N_GEN 0284 espi80.lst:223 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0123 = 551676543065;
// N_GEN 0285 espi80.lst:225 OBJECT 0010016237000131 [PROVED]
static const long long W_0124 = 133043083706368;
// N_GEN 0293 espi80.lst:233 OBJECT 3620020157500000 [PROVED]
static const long long W_0125 = 551682869582;
// N_GEN 0295 espi80.lst:235 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0126 = 2062523957256;
// N_GEN 0297 espi80.lst:237 OBJECT 0036007000400010 [PROVED]
static const long long W_0127 = 2062631882780;
// N_GEN 0299 espi80.lst:239 OBJECT 0036007634150034 [PROVED]
static const long long W_0128 = 899853320220;
// N_GEN 0301 espi80.lst:241 OBJECT 0015060334000034 [TESTED] N2 L:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0129 = 2336646795622;
// N_GEN 0303 espi80.lst:243 OBJECT 0042001300110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0130 = 223750616391691;
// N_GEN 0305 espi80.lst:245 OBJECT 6270000000420013 [PROVED]
static const long long W_0131 = 2062792298827;
// N_GEN 0307 espi80.lst:247 OBJECT 0036011000110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0132 = 124039140772478;
// N_GEN 0309 espi80.lst:249 OBJECT 3415003473105176 [TESTED] N2 R:
// +ДИСП70/ФИЗОБМ=005176 +extra 00000
static const long long W_0133 = 10995166748683;
// N_GEN 0311 espi80.lst:251 OBJECT 0240000300420013 [PROVED]
static const long long W_0134 = 135242221027072;
// N_GEN 0313 espi80.lst:253 OBJECT 3660021042577400 [PROVED]
static const long long W_0135 = 224300372656128;
// N_GEN 0315 espi80.lst:255 OBJECT 6300000002200000 [PROVED]
static const long long W_0136 = 141287251509277;
// N_GEN 0316 espi80.lst:257 OBJECT 4010000034000035 [PROVED]
static const long long W_0137 = 141287268356347;
// N_GEN 0318 espi80.lst:259 OBJECT 4010000134210373 [PROVED]
static const long long W_0138 = 123146921345025;
// N_GEN 0320 espi80.lst:261 OBJECT 3400014040100001 [PROVED]
static const long long W_0139 = 2062262800635;
// N_GEN 0322 espi80.lst:263 OBJECT 0036005034210373 [PROVED]
static const long long W_0140 = 123146929734016;
// N_GEN 0324 espi80.lst:265 OBJECT 3400014100100600 [TESTED] N2 R:
// +ДИСП70/ШИФРАЦ=000600 +extra 00000
static const long long W_0141 = 620177883259;
// N_GEN 0326 espi80.lst:267 OBJECT 0011014536700173 [PROVED]
static const long long W_0142 = 275427624648706;
// N_GEN 0329 espi80.lst:270 OBJECT 7647777556500002 [PROVED]
static const long long W_0143 = 123696676077591;
// N_GEN 0331 espi80.lst:272 OBJECT 3410014034000027 [PROVED]
static const long long W_0144 = 133044675149824;
// N_GEN 0333 espi80.lst:276 OBJECT 3620034046400000 [PROVED]
static const long long W_0145 = 123695444123704;
// N_GEN 0335 espi80.lst:278 OBJECT 3410002700360070 [PROVED]
static const long long W_0146 = 123145688289280;
// N_GEN 0337 espi80.lst:280 OBJECT 3400002700310000 [PROVED]
static const long long W_0147 = 2199272456187;
// N_GEN 0339 espi80.lst:282 OBJECT 0040001666477773 [PROVED]
static const long long W_0148 = 133044914651136;
// N_GEN 0341 espi80.lst:284 OBJECT 3620035670100000 [PROVED]
static const long long W_0149 = 234214475817032;
// N_GEN 0343 espi80.lst:286 OBJECT 6520211650360110 [TESTED] N2 L:
// +КИТ/КОНСБР=072111 +literal 00005 +extra 00000
static const long long W_0150 = 159223087366147;
// N_GEN 0345 espi80.lst:288 OBJECT 4415000344000003 [PROVED]
static const long long W_0151 = 169874587975828;
// N_GEN 0347 espi80.lst:290 OBJECT 4650000236200224 [PROVED]
static const long long W_0152 = 245740859981834;
// N_GEN 0349 espi80.lst:292 OBJECT 6770000052500012 [PROVED]
static const long long W_0153 = 133043339624448;
// N_GEN 0351 espi80.lst:294 OBJECT 3620022077700000 [PROVED]
static const long long W_0154 = 549772230647;
// N_GEN 0353 espi80.lst:296 OBJECT 0010000076477767 [PROVED]
static const long long W_0155 = 133044915666953;
// N_GEN 0355 espi80.lst:298 OBJECT 3620035674000011 [PROVED]
static const long long W_0156 = 133043524173824;
// N_GEN 0357 espi80.lst:300 OBJECT 3620023377700000 [PROVED]
static const long long W_0157 = 152282402128030;
// N_GEN 0359 espi80.lst:302 OBJECT 4250000237000236 [PROVED]
static const long long W_0158 = 2199048126626;
// N_GEN 0368 espi80.lst:311 OBJECT 0040000136700242 [PROVED]
static const long long W_0159 = 551682869582;
// N_GEN 0370 espi80.lst:313 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0160 = 2062523957257;
// N_GEN 0372 espi80.lst:315 OBJECT 0036007000400011 [PROVED]
static const long long W_0161 = 186916977377283;
// N_GEN 0374 espi80.lst:317 OBJECT 5240000002400003 [PROVED]
static const long long W_0162 = 2336479023216;
// N_GEN 0376 espi80.lst:319 OBJECT 0042000100110160 [PROVED]
static const long long W_0163 = 135793075167233;
// N_GEN 0378 espi80.lst:321 OBJECT 3670031200420001 [PROVED]
static const long long W_0164 = 620379209927;
// N_GEN 0380 espi80.lst:323 OBJECT 0011016136700307 [PROVED]
static const long long W_0165 = 2336638075049;
// N_GEN 0382 espi80.lst:325 OBJECT 0042001236700251 [PROVED]
static const long long W_0166 = 240239013068800;
// N_GEN 0384 espi80.lst:327 OBJECT 6647740102200000 [PROVED]
static const long long W_0167 = 168225292681471;
// N_GEN 0385 espi80.lst:329 OBJECT 4620000064000377 [PROVED]
static const long long W_0168 = 133043723403264;
// N_GEN 0387 espi80.lst:331 OBJECT 3620024767700000 [PROVED]
static const long long W_0169 = 29136881516768;
// N_GEN 0390 espi80.lst:334 OBJECT 0647776536200340 [PROVED]
static const long long W_0170 = 46179488956416;
// N_GEN 0392 espi80.lst:336 OBJECT 1240000002200000 [PROVED]
static const long long W_0171 = 35734128025656;
// N_GEN 0393 espi80.lst:338 OBJECT 1010000000360070 [PROVED]
static const long long W_0172 = 35184374218753;
// N_GEN 0395 espi80.lst:342 OBJECT 1000000010100001 [PROVED]
static const long long W_0173 = 2062391705601;
// N_GEN 0397 espi80.lst:344 OBJECT 0036006010000001 [PROVED]
static const long long W_0174 = 1717986955622;
// N_GEN 0399 espi80.lst:346 OBJECT 0031000000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0175 = 36077727383552;
// N_GEN 0401 espi80.lst:348 OBJECT 1015000010000000 [PROVED]
static const long long W_0176 = 46729285664939;
// N_GEN 0403 espi80.lst:350 OBJECT 1250000236200253 [PROVED]
static const long long W_0177 = 34634617978880;
// N_GEN 0405 espi80.lst:352 OBJECT 0770000006400000 [PROVED]
static const long long W_0178 = 63771679293439;
// N_GEN 0407 espi80.lst:354 OBJECT 1640000022477777 [PROVED]
static const long long W_0179 = 99505551245312;
// N_GEN 0409 espi80.lst:356 OBJECT 2647776102200000 [PROVED]
static const long long W_0180 = 2336519921686;
// N_GEN 0410 espi80.lst:358 OBJECT 0042000334120026 [PROVED]
static const long long W_0181 = 135243276255262;
// N_GEN 0412 espi80.lst:360 OBJECT 3660030734100036 [PROVED]
static const long long W_0182 = 123145689382914;
// N_GEN 0414 espi80.lst:362 OBJECT 3400002704440002 [PROVED]
static const long long W_0183 = 117097972170752;
// N_GEN 0416 espi80.lst:364 OBJECT 3247777702200000 [PROVED]
static const long long W_0184 = 123695444123714;
// N_GEN 0417 espi80.lst:366 OBJECT 3410002700360102 [PROVED]
static const long long W_0185 = 123145702506491;
// N_GEN 0419 espi80.lst:368 OBJECT 3400002766477773 [PROVED]
static const long long W_0186 = 45079984111840;
// N_GEN 0421 espi80.lst:370 OBJECT 1220000034100340 [PROVED]
static const long long W_0187 = 124313923026944;
// N_GEN 0423 espi80.lst:372 OBJECT 3421002716200000 [PROVED]
static const long long W_0188 = 159223031332864;
// N_GEN 0425 espi80.lst:374 OBJECT 4415000016200000 [PROVED]
static const long long W_0189 = 158329677086720;
// N_GEN 0427 espi80.lst:376 OBJECT 4400000012200000 [PROVED]
static const long long W_0190 = 123698816344125;
// N_GEN 0429 espi80.lst:378 OBJECT 3410034000360075 [PROVED]
static const long long W_0191 = 45079984079072;
// N_GEN 0431 espi80.lst:380 OBJECT 1220000034000340 [PROVED]
static const long long W_0192 = 123695444123713;
// N_GEN 0433 espi80.lst:382 OBJECT 3410002700360101 [PROVED]
static const long long W_0193 = 123145690972162;
// N_GEN 0435 espi80.lst:384 OBJECT 3400002712500002 [PROVED]
static const long long W_0194 = 133044042170368;
// N_GEN 0437 espi80.lst:386 OBJECT 3620027267700000 [PROVED]
static const long long W_0195 = 133044001275904;
// N_GEN 0439 espi80.lst:388 OBJECT 3620027033700000 [PROVED]
static const long long W_0196 = 64321454932148;
// N_GEN 0441 espi80.lst:390 OBJECT 1650000136200264 [PROVED]
static const long long W_0197 = 105003362156545;
// N_GEN 0443 espi80.lst:392 OBJECT 2770000006400001 [PROVED]
static const long long W_0198 = 133043915292672;
// N_GEN 0445 espi80.lst:394 OBJECT 3620026323700000 [PROVED]
static const long long W_0199 = 169875010650113;
// N_GEN 0448 espi80.lst:397 OBJECT 4650003352500001 [PROVED]
static const long long W_0200 = 2336630286117;
// N_GEN 0450 espi80.lst:399 OBJECT 0042001201123445 [TESTED] N2 R: NO OWNER for
// П11
static const long long W_0201 = 223750616842240;
// N_GEN 0452 espi80.lst:401 OBJECT 6270000002200000 [PROVED]
static const long long W_0202 = 123695478178923;
// N_GEN 0453 espi80.lst:403 OBJECT 3410003102302153 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0203 = 63771677593639;
// N_GEN 0455 espi80.lst:407 OBJECT 1640000014110047 [PROVED]
static const long long W_0204 = 123145721880585;
// N_GEN 0457 espi80.lst:409 OBJECT 3400003100420011 [PROVED]
static const long long W_0205 = 624481665025;
// N_GEN 0459 espi80.lst:411 OBJECT 0011054600400001 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0206 = 2062128566297;
// N_GEN 0461 espi80.lst:413 OBJECT 0036004034150031 [PROVED]
static const long long W_0207 = 123145721880585;
// N_GEN 0463 espi80.lst:415 OBJECT 3400003100420011 [PROVED]
static const long long W_0208 = 123764305625113;
// N_GEN 0465 espi80.lst:417 OBJECT 3411003736200031 [PROVED]
static const long long W_0209 = 239693535478891;
// N_GEN 0467 espi80.lst:419 OBJECT 6640000002302153 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0210 = 9895620149515;
// N_GEN 0469 espi80.lst:422 OBJECT 0220000073100413 [TESTED] N2 R:
// +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
static const long long W_0211 = 133041357455360;
// N_GEN 0470 espi80.lst:423 OBJECT 3620003266400000 [PROVED]
static const long long W_0212 = 123699219498091;
// N_GEN 0472 espi80.lst:425 OBJECT 3410037002302153 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0213 = 9895620149515;
// N_GEN 0474 espi80.lst:428 OBJECT 0220000073100413 [TESTED] N2 R:
// +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
static const long long W_0214 = 687202828404;
// N_GEN 0475 espi80.lst:429 OBJECT 0012000036600164 [PROVED]
static const long long W_0215 = 2199255023620;
// N_GEN 0477 espi80.lst:431 OBJECT 0040001564100004 [PROVED]
static const long long W_0216 = 2063194952038;
// N_GEN 0479 espi80.lst:433 OBJECT 0036014000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0217 = 2199056949261;
// N_GEN 0481 espi80.lst:435 OBJECT 0040000200420015 [PROVED]
static const long long W_0218 = 10464352044118;
// N_GEN 0483 espi80.lst:437 OBJECT 0230215377102126 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0219 = 2336503857268;
// N_GEN 0485 espi80.lst:439 OBJECT 0042000236700164 [PROVED]
static const long long W_0220 = 2336630026877;
// N_GEN 0487 espi80.lst:441 OBJECT 0042001200131175 [TESTED] N2 R:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 30000
static const long long W_0221 = 10698227712;
// N_GEN 0489 espi80.lst:443 OBJECT 0000117552400000 [TESTED] N2 L:
// +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
static const long long W_0222 = 2336620580895;
// N_GEN 0491 espi80.lst:445 OBJECT 0042001134110037 [PROVED]
static const long long W_0223 = 2199187619840;
// N_GEN 0493 espi80.lst:447 OBJECT 0040001163000000 [PROVED]
static const long long W_0224 = 0;
// N_GEN 0496 espi80.lst:450 OBJECT 0000000000000000 [PROVED]
static const long long W_0225 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN espi80.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 66811500675900;
// N_GEN 0497 espi80.lst:451 OBJECT 1714170360741474 [PROVED]
static const long long W_0239 = 66074185316376;
// N_GEN 0498 espi80.lst:452 OBJECT 1701403026034030 [PROVED]
static const long long W_0240 = 281201105683260;
// N_GEN 0499 espi80.lst:453 OBJECT 7774007400741474 [PROVED]
static const long long W_0241 = 66808270554879;
// N_GEN 0500 espi80.lst:454 OBJECT 1714140317003377 [PROVED]
static const long long W_0242 = 7694001248268;
// N_GEN 0501 espi80.lst:455 OBJECT 0157754615414014 [PROVED]
static const long long W_0243 = 66808283185404;
// N_GEN 0502 espi80.lst:456 OBJECT 1714140377140374 [PROVED]
static const long long W_0244 = 66811504410684;
// N_GEN 0503 espi80.lst:457 OBJECT 1714170377140074 [PROVED]
static const long long W_0245 = 52983120004095;
// N_GEN 0504 espi80.lst:458 OBJECT 1403003003001777 [PROVED]
static const long long W_0246 = 66811491828540;
// N_GEN 0505 espi80.lst:459 OBJECT 1714170317141474 [PROVED]
static const long long W_0247 = 65984652362556;
// N_GEN 0506 espi80.lst:460 OBJECT 1700147760741474 [PROVED]
static const long long W_0248 = 1572864;
// N_GEN 0507 espi80.lst:461 OBJECT 0000000006000000 [PROVED]
static const long long W_0249 = 16711680;
// N_GEN espi80.lst:0 OBJECT 0000000077600000 [PROVED]
static const long long W_0250 = 16557098926080;
// N_GEN espi80.lst:0 OBJECT 0360740000000000 [PROVED]
static const long long W_0251 = 16557351571215;
// N_GEN espi80.lst:0 OBJECT 0360741703607417 [PROVED]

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
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "≡^")) return 0xd5;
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
// GENERATED/FROM-LST espi80.lst:32 N_GEN 0111 КОМАНДА 0000000000 000000 ИПЗ
// КОНД В’0’ СМ
// COMMENT-SOURCE espi80.be:3
// ************************************************************** *
// COMMENT-SOURCE espi80.be:7
// ************************************************************** *
// COMMENT-SOURCE espi80.be:8 ВНЕШНИЕ ПЕРЕМЕННЫЕ
// COMMENT-SOURCE espi80.be:13
// ************************************************************** *
// COMMENT-SOURCE espi80.be:14 ВНЕШНИЕ КОНСТАНТЫ
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST espi80.lst:34 N_GEN 0113 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖАУ
// COMMENT-SOURCE espi80.be:18
// ************************************************************** *
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST espi80.lst:35 N_GEN 0114 КОМАНДА 0000000000 000000 КОНД
// (20)В’0’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: П33 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST espi80.lst:36 N_GEN 0115 КОМАНДА 0000000000 000033 П33
// КОНД В’33’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000033
    // TEXT _ _ _ _ _ ’
    emit_text_word(TEXT_01, f);
    // === SECTION: РЯ ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST espi80.lst:37 N_GEN 0116 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: ИМЯПИ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST espi80.lst:38 N_GEN 0117 КОМАНДА 0000000000 000135 ИМЯПИ
// КОНД Х’5D’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000135
    // TEXT _ _ _ _ _ Ъ
    emit_text_word(TEXT_02, f);
    // === SECTION: КВИТ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST espi80.lst:39 N_GEN 0118 КОМАНДА 0000005710 031452 КВИТ
// КОНД П’00ПАУК’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000005710031452
    // TEXT _ _ П А У К
    emit_text_word(TEXT_03, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST espi80.lst:40 N_GEN 0119 КОМАНДА 5400004514 227450 КОНД
// П’ЕСПИ’М44В’13’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5400004514227450
    // TEXT Р^ _ Е С П И
    emit_text_word(TEXT_04, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST espi80.lst:41 N_GEN 0120 КОМАНДА 0000100000 000000 КОНД
// М33В’1’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000100000000000
    // TEXT _ 2 _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: КУСПИ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST espi80.lst:42 N_GEN 0121 КОМАНДА 0000000000 400104 КУСПИ
// КОНД В’400104’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000400104
    // TEXT _ _ _ 2 _ L
    emit_text_word(TEXT_06, f);
    // === SECTION: ПРДЛИН ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST espi80.lst:43 N_GEN 0122 КОМАНДА 0000000000 000000 ПРДЛИН
// КОНД В’0’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // === SECTION: МАКЕТ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST espi80.lst:44 N_GEN 0123 КОМАНДА 4000020000 100000 МАКЕТ
// КОНД В’4000020000100000’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000020000100000
    // TEXT 0^ _ 0^ _ 0^ _
    emit_text_word(TEXT_07, f);
    // === SECTION: Е15П9 ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST espi80.lst:45 N_GEN 0124 КОМАНДА 0000000000 077400 Е15П9
// КОНД В’77400’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000077400
    emit_word(W_0031, f);
    // === SECTION: П340 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST espi80.lst:46 N_GEN 0125 КОМАНДА 0000000000 000340 П340
// КОНД В’340’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000340
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST espi80.lst:47 N_GEN 0126 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ТНЕТПИ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST espi80.lst:48 N_GEN 0127 КОМАНДА 0102644514 407445 ТНЕТПИ
// КОНД П’4НЕТ Е’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0102644514407445
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST espi80.lst:49 N_GEN 0128 КОМАНДА 1422745003 607421 КОНД
// П’СПИ ↑’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1422745003607421
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ТНЕТГТ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST espi80.lst:51 N_GEN 0130 КОМАНДА 0102644503 621462 ТНЕТГТ
// КОНД П’4НЕ ГТ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0102644503621462
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST espi80.lst:52 N_GEN 0131 КОМАНДА 0362246113 624017 КОНД П’
// ЕСПИ ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362246113624017
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST espi80.lst:53 N_GEN 0132 КОМАНДА 0000001703 607421 КОНД
// П’00 ↑’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001703607421
    emit_word(W_0039, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST espi80.lst:54 N_GEN 0133 КОМАНДА 00 24 02003 НАЧАЛО УИА
// ’2003’
// GENERATED/FROM-LST espi80.lst:55 N_GEN 0134 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100600
    // TEXT + 4 3 _ 1^ 0^
    emit_text_word(TEXT_09, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST espi80.lst:56 N_GEN 0135 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST espi80.lst:57 N_GEN 0136 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// ЕСПИ80 В РАБОТЕ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016100000600
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST espi80.lst:58 N_GEN 0137 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST espi80.lst:59 N_GEN 0138 КОМАНДА 07 011 0371 10371 И
// =В’77600000’
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010266334110371
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST espi80.lst:60 N_GEN 0139 КОМАНДА 01 24 77754 УИА -20(М1)
// GENERATED/FROM-LST espi80.lst:61 N_GEN 0140 КОМАНДА 07 27 00072 10072 ПЕ
// G10072
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0647775436700072
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST espi80.lst:62 N_GEN 0141 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST espi80.lst:63 N_GEN 0142 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215316400000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST espi80.lst:64 N_GEN 0143 КОМАНДА 00 24 00003 ПРЕРЫВ УИА
// ’3’ УПР. ПРЕРЫВАНИЕ ЕСПИ
// GENERATED/FROM-LST espi80.lst:66 N_GEN 0145 КОМАНДА 00 010 0137  СЧ    Е20
// COMMENT-SOURCE espi80.be:50 через ПМ-6
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300100137
    // TEXT + _ 3 _ 0^ ′
    emit_text_word(TEXT_10, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST espi80.lst:67 N_GEN 0146 КОМАНДА 07 22 00030 10030 МОДА
// ИМЯПИ
// GENERATED/FROM-LST espi80.lst:68 N_GEN 0147 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620003066400000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST espi80.lst:69 N_GEN 0148 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST espi80.lst:70 N_GEN 0149 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215373100413
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST espi80.lst:71 N_GEN 0150 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST espi80.lst:72 N_GEN 0151 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001500120000
    // TEXT 2 _ , _ А^ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST espi80.lst:73 N_GEN 0152 КОМАНДА 07 26 00160 10160 ПО
// G10160
// GENERATED/FROM-LST espi80.lst:74 N_GEN 0153 КОМАНДА 15 010 0005  СЧ    5(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660016064100005
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST espi80.lst:75 N_GEN 0154 КОМАНДА 07 000 0033 10033 ЗП
// КВИТ+2
// GENERATED/FROM-LST espi80.lst:76 N_GEN 0155 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003300420015
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST espi80.lst:77 N_GEN 0156 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST espi80.lst:78 N_GEN 0157 КОМАНДА 17 31 0000 ПВ
// ЧИТПЛ-ОСА(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ОСА/ЧИТПЛ=042126 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215377102126
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST espi80.lst:81 N_GEN 0158 КОМАНДА 07 010 0033 10033 СЧ
// КВИТ+2
// GENERATED/FROM-LST espi80.lst:82 N_GEN 0159 КОМАНДА 00 011 0123  И     Е32
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300110123
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST espi80.lst:83 N_GEN 0160 КОМАНДА 07 26 00067 10067 ПО
// G10067
// GENERATED/FROM-LST espi80.lst:84 N_GEN 0161 КОМАНДА 07 22 00055 10055 МОДА
// ПРЕРЫВ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660006736200055
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST espi80.lst:85 N_GEN 0162 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST espi80.lst:86 N_GEN 0163 КОМАНДА 00 33 00000  СТОП
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0770000003300000
    // TEXT : 0^ _ , 0^ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G10067 ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST espi80.lst:87 N_GEN 0164 КОМАНДА 00 24 02003 G10067 УИА
// ’2003’
// GENERATED/FROM-LST espi80.lst:88 N_GEN 0165 КОМАНДА 07 010 0033 10033 СЧ
// КВИТ+2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200334100033
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST espi80.lst:89 N_GEN 0166 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST espi80.lst:90 N_GEN 0167 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600360060
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST espi80.lst:91 N_GEN 0168 КОМАНДА 00 015 0000  ИЛИ   ЕСАЦ1
// GENERATED/FROM-LST espi80.lst:92 N_GEN 0169 КОМАНДА 00 000 0000  ЗП    ЕСАЦ1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕСАЦ1=002663 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015266300002663
    // TEXT _ ≡^ У^ _ 5 У^
    emit_text_word(TEXT_13, f);
    // === SECTION: G10072 ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST espi80.lst:93 N_GEN 0170 КОМАНДА 00 24 00003 G10072 УИА
// ’3’
// GENERATED/FROM-LST espi80.lst:94 N_GEN 0171 КОМАНДА 00 010 0000  СЧ    ЕСАЦ1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕСАЦ1=002663 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300102663
    // TEXT + _ 3 _ 5^ У^
    emit_text_word(TEXT_14, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST espi80.lst:95 N_GEN 0172 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST espi80.lst:96 N_GEN 0173 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036012000110546
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST espi80.lst:97 N_GEN 0174 КОМАНДА 00 015 0121  ИЛИ   Е34
// GENERATED/FROM-LST espi80.lst:98 N_GEN 0175 КОМАНДА 07 000 0033 10033 ЗП
// КВИТ+2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015012134000033
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST espi80.lst:99 N_GEN 0176 КОМАНДА 13 24 00000 УИА (М13)
// ЗАНЕСЕНИЕ ПЕРФОКАРТЫ-
// GENERATED/FROM-LST espi80.lst:100 N_GEN 0177 КОМАНДА 07 22 00174 10174 МОДА
// ФИЗОПИ С ШИФРОМ ЗАДАЧИ НА-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000036200174
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST espi80.lst:102 N_GEN 0178 КОМАНДА 14 31 00000 ПВ (М14)
// АБЗАЦ ДЛЯ ПИЕС.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    // TEXT 9 _ _ Z^ 0^ _
    emit_text_word(TEXT_15, f);
    // === SECTION: ГЛЦИКЛ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST espi80.lst:103 N_GEN 0179 КОМАНДА 00 042 0013 ГЛЦИКЛ СЧИ
// М13 КОЛИЧЕСТВО ОБРАБОТАННЫХ СЛОВ С ТРАКТА.
// GENERATED/FROM-LST espi80.lst:104 N_GEN 0180 КОМАНДА 07 012 0035 10035 НТЖ
// ПРДЛИН ДЛИНА ИНФОРМАЦИИ НА ТРАКТЕ.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001334120035
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST espi80.lst:105 N_GEN 0181 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST espi80.lst:106 N_GEN 0182 КОМАНДА 07 26 00112 10112 ПО
// КОНТРА ИНФОРМАЦИЯ С ТРАКТА ВЫБРАНА.
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023136600112
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST espi80.lst:107 N_GEN 0183 КОМАНДА 01 24 77751 УИА -23(М1)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0647775102200000
    emit_word(W_0065, f);
    // === SECTION: ЗАПБУФ ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST espi80.lst:109 N_GEN 0184 КОМАНДА 10 010 0000 ЗАПБУФ СЧ
// (М10) ЦИКЛ-
// GENERATED/FROM-LST espi80.lst:110 N_GEN 0185 КОМАНДА 07 22 00340 10340 МОДА
// БУФПФК ПЕРЕПИСИ-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000036200340
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST espi80.lst:111 N_GEN 0186 КОМАНДА 01 000 0027 ЗП 23(М1)
// ИНФОРМАЦИИ-
// GENERATED/FROM-LST espi80.lst:112 N_GEN 0187 КОМАНДА 10 25 00001 СЛИА 1(М10)
// С АБЗАЦА-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0400002742500001
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST espi80.lst:113 N_GEN 0188 КОМАНДА 13 25 00001 СЛИА 1(М13)
// ПИБЭСМ-
// GENERATED/FROM-LST espi80.lst:114 N_GEN 0189 КОМАНДА 07 22 00174 10174 МОДА
// ФИЗОПИ НА БУФЕР ’БУФПФК’-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000136200174
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST espi80.lst:116 N_GEN 0190 КОМАНДА 14 31 00000 ПВ (М14)
// ДЛИНОЙ-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST espi80.lst:117 N_GEN 0191 КОМАНДА 07 22 00102 10102 МОДА
// ЗАПБУФ 24-
// GENERATED/FROM-LST espi80.lst:118 N_GEN 0192 КОМАНДА 01 37 00000 ЦИКЛ (М1)
// ЯЧЕЙКИ.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620010207700000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST espi80.lst:119 N_GEN 0193 КОМАНДА 00 010 0162 СЧ Е1 ЗАПИСЬ
// ОЧЕРЕДНОЙ-
// GENERATED/FROM-LST espi80.lst:120 N_GEN 0194 КОМАНДА 07 22 00236 10236 МОДА
// ФИЗОЕС ПЕРФОКАРТЫ НА-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016236200236
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST espi80.lst:122 N_GEN 0195 КОМАНДА 14 31 00000 ПВ (М14)
// БУФЕРНЫЙ АБЗАЦ ДЛЯ ПИЕС.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST espi80.lst:123 N_GEN 0196 КОМАНДА 07 30 00077 10077 ПБ
// ГЛЦИКЛ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700007702200000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST espi80.lst:126 N_GEN 0198 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST espi80.lst:127 N_GEN 0199 КОМАНДА 11 000 0032 ЗП 26(М11)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016344000032
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST espi80.lst:128 N_GEN 0200 КОМАНДА 11 000 0014 ЗП 12(М11)
// GENERATED/FROM-LST espi80.lst:129 N_GEN 0201 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400001400360040
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST espi80.lst:130 N_GEN 0202 КОМАНДА 11 000 0015 ЗП 13(М11)
// GENERATED/FROM-LST espi80.lst:131 N_GEN 0203 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4400001500100163
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST espi80.lst:132 N_GEN 0204 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST espi80.lst:133 N_GEN 0205 КОМАНДА 11 000 0031 ЗП 25(М11)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036012044000031
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST espi80.lst:134 N_GEN 0206 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST espi80.lst:135 N_GEN 0207 КОМАНДА 07 22 00236 10236 МОДА
// ФИЗОЕС ПИЕС ПЕРФОКАРТЫ-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016136200236
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST espi80.lst:137 N_GEN 0208 КОМАНДА 14 31 00000 ПВ (М14)
// РАЗДЕЛИТЕЛЯ.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST espi80.lst:138 N_GEN 0209 КОМАНДА 07 010 0035 10035 СЧ
// ПРДЛИН
// GENERATED/FROM-LST espi80.lst:139 N_GEN 0210 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003500110103
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST espi80.lst:140 N_GEN 0211 КОМАНДА 07 26 00125 10125 ПО
// G10125
// GENERATED/FROM-LST espi80.lst:141 N_GEN 0212 КОМАНДА 10 24 77775 УИА -3(М10)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660012542477775
    emit_word(W_0081, f);
    // === SECTION: ПУСТО4 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST espi80.lst:142 N_GEN 0213 КОМАНДА 00 010 0161 ПУСТО4 СЧ Е2
// НА АБЗАЦ ПИЕС-
// GENERATED/FROM-LST espi80.lst:143 N_GEN 0214 КОМАНДА 07 22 00236 10236 МОДА
// ФИЗОЕС ЗАПИСЫВАЮТСЯ ЧЕТЫРЕ-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016136200236
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST espi80.lst:147 N_GEN 0215 КОМАНДА 14 31 00000 ПВ (М14)
// ЧИСТЫЕ ПЕРФОКАРТЫ-
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST espi80.lst:148 N_GEN 0216 КОМАНДА 07 22 00122 10122 МОДА
// ПУСТО4 ПОСЛЕ ПОСЛЕДНЕЙ-
// GENERATED/FROM-LST espi80.lst:149 N_GEN 0217 КОМАНДА 10 37 00000 ЦИКЛ (М10)
// ПОРЦИИ ПЕРФОКАРТ.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620012243700000
    emit_word(W_0084, f);
    // === SECTION: G10125 ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST espi80.lst:150 N_GEN 0218 КОМАНДА 00 042 0012 G10125 СЧИ
// М12
// GENERATED/FROM-LST espi80.lst:151 N_GEN 0219 КОМАНДА 07 26 00130 10130 ПО
// G10130
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001236600130
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST espi80.lst:152 N_GEN 0220 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST espi80.lst:153 N_GEN 0221 КОМАНДА 07 22 00236 10236 МОДА
// ФИЗОЕС
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016036200236
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST espi80.lst:155 N_GEN 0222 КОМАНДА 14 31 00000  ПВ    (М14)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000063100000
    emit_word(W_0087, f);
    // === SECTION: G10130 ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST espi80.lst:156 N_GEN 0223 КОМАНДА 07 010 0035 10035 G10130
// СЧ ПРДЛИН
// GENERATED/FROM-LST espi80.lst:157 N_GEN 0224 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003500110103
    emit_word(W_0088, f);
    // === SECTION: G10131 ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST espi80.lst:158 N_GEN 0225 КОМАНДА 07 26 00151 10151 G10131
// ПО ДАЙБУФ
// GENERATED/FROM-LST espi80.lst:159 N_GEN 0226 КОМАНДА 07 22 00151 10151 МОДА
// ДАЙБУФ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660015136200151
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST espi80.lst:160 N_GEN 0227 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST espi80.lst:161 N_GEN 0228 КОМАНДА 07 22 00137 10137 МОДА
// ТКВ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000036200137
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST espi80.lst:162 N_GEN 0229 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST espi80.lst:163 N_GEN 0230 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000002402003
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST espi80.lst:164 N_GEN 0231 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST espi80.lst:165 N_GEN 0232 КОМАНДА 00 012 0161  НТЖ   Е2
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060000120161
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST espi80.lst:166 N_GEN 0233 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST espi80.lst:167 N_GEN 0234 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000060064440032
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST espi80.lst:168 N_GEN 0235 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST espi80.lst:169 N_GEN 0236 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    emit_word(W_0094, f);
    // === SECTION: ТКВ ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST espi80.lst:170 N_GEN 0237 КОМАНДА 0100741703 607417 ТКВ
// КОНД П’4 ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0100741703607417
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST espi80.lst:171 N_GEN 0238 КОМАНДА 1523246515 232465 КОНД
// П’ХХХХХХ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1523246515232465
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST espi80.lst:172 N_GEN 0239 КОМАНДА 1523246515 232465 КОНД
// П’ХХХХХХ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1523246515232465
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST espi80.lst:173 N_GEN 0240 КОМАНДА 0362504203 622461 КОНД
// П’ КВ ЕС’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0362504203622461
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST espi80.lst:174 N_GEN 0241 КОМАНДА 1362401703 607421 КОНД
// П’ПИ ↑’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1362401703607421
    emit_word(W_0099, f);
    // === SECTION: ВЫХОШ1 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST espi80.lst:175 N_GEN 0242 КОМАНДА 00 24 02003 ВЫХОШ1 УИА
// ’2003’
// GENERATED/FROM-LST espi80.lst:176 N_GEN 0243 КОМАНДА 00 010 0000 СЧ СТУСТР+6
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300101745
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST espi80.lst:177 N_GEN 0244 КОМАНДА 00 013 0132  СЛЦ   Е25
// GENERATED/FROM-LST espi80.lst:178 N_GEN 0245 КОМАНДА 00 000 0000 ЗП СТУСТР+6
// GENERATED/FROM-LST/N2 R: +ДИСП70/СТУСТР=001737 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0013013200001745
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST espi80.lst:179 N_GEN 0246 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST espi80.lst:180 N_GEN 0247 КОМАНДА 00 015 0131 ИЛИ Е26 СБОЙ
// ПИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060000150131
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST espi80.lst:181 N_GEN 0248 КОМАНДА 00 000 0000 ЗП ШИФРАЦ
// GENERATED/FROM-LST espi80.lst:182 N_GEN 0249 КОМАНДА 07 22 00154 10154 МОДА
// ВЫХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000060036200154
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST espi80.lst:183 N_GEN 0250 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6350000002200000
    emit_word(W_0104, f);
    // === SECTION: ДАЙБУФ ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST espi80.lst:185 N_GEN 0251 КОМАНДА 00 042 0011 ДАЙБУФ СЧИ
// М11
// GENERATED/FROM-LST espi80.lst:186 N_GEN 0252 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001100360076
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST espi80.lst:188 N_GEN 0253 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST espi80.lst:189 N_GEN 0254 КОМАНДА 07 010 0034 10034 СЧ
// КУСПИ
// GENERATED/FROM-LST espi80.lst:190 N_GEN 0255 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003467104516
    emit_word(W_0107, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST espi80.lst:191 N_GEN 0256 КОМАНДА 00 24 02003 ВЫХОД УИА
// ’2003’
// GENERATED/FROM-LST espi80.lst:192 N_GEN 0257 КОМАНДА 00 010 0000 СЧ ШКПЛАН
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240200300100611
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST espi80.lst:193 N_GEN 0258 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST espi80.lst:194 N_GEN 0259 КОМАНДА 00 000 0000 ЗП ШКПЛАН
// ДАЙ ТРАКТЫ ДЛЯ ПИ.
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШКПЛАН=000611 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015016100000611
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST espi80.lst:196 N_GEN 0260 КОМАНДА 16 31 0000 ПВ
// ЗАНОСМ(М16) ВРЕМЯ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073104603
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST espi80.lst:197 N_GEN 0261 КОМАНДА 00 010 0141  СЧ    Е18
// GENERATED/FROM-LST espi80.lst:198 N_GEN 0262 КОМАНДА 00 30 0000 ПБ БЛИСКН
// ОТКАЗ ОТ ЕСПИ80
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010014103004510
    emit_word(W_0111, f);
    // === SECTION: G10160 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST espi80.lst:199 N_GEN 0263 КОМАНДА 00 010 0000 G10160 СЧ
// ШИФРАЦ
// GENERATED/FROM-LST espi80.lst:200 N_GEN 0264 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010060000110145
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST espi80.lst:201 N_GEN 0265 КОМАНДА 07 27 00072 10072 ПЕ
// G10072
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670007202200000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST espi80.lst:204 N_GEN 0267 КОМАНДА 07 22 00042 10042 МОДА
// ТНЕТПИ
// GENERATED/FROM-LST espi80.lst:205 N_GEN 0268 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620004272400000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST espi80.lst:206 N_GEN 0269 КОМАНДА 14 24 00001 УИА 1(М14)
// GENERATED/FROM-LST espi80.lst:207 N_GEN 0270 КОМАНДА 07 30 00170 10170 ПБ
// ВЫДОПТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000137000170
    emit_word(W_0115, f);
    // === SECTION: НЕТГТ ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST espi80.lst:208 N_GEN 0271 КОМАНДА 07 010 0033 10033 НЕТГТ
// СЧ КВИТ+2
// GENERATED/FROM-LST espi80.lst:211 N_GEN 0272 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410003300360030
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST espi80.lst:212 N_GEN 0273 КОМАНДА 07 021 0372 10372 РЗБ
// =П’ 0000’
// GENERATED/FROM-LST espi80.lst:213 N_GEN 0274 КОМАНДА 07 013 0047 10047 СЛЦ
// ТНЕТГТ+2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421037234130047
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST espi80.lst:214 N_GEN 0275 КОМАНДА 07 000 0047 10047 ЗП
// ТНЕТГТ+2
// GENERATED/FROM-LST espi80.lst:215 N_GEN 0276 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400004762400000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST espi80.lst:216 N_GEN 0277 КОМАНДА 07 22 00045 10045 МОДА
// ТНЕТГТ
// GENERATED/FROM-LST espi80.lst:217 N_GEN 0278 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620004572400000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST espi80.lst:219 N_GEN 0280 КОМАНДА 07 22 00144 10144 МОДА
// ВЫХОШ1
// GENERATED/FROM-LST espi80.lst:220 N_GEN 0281 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620014466400000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST espi80.lst:221 N_GEN 0282 КОМАНДА 15 044 0032 УИИ М32(М15)
// GENERATED/FROM-LST espi80.lst:222 N_GEN 0283 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444003200100134
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST espi80.lst:223 N_GEN 0284 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    emit_word(W_0122, f);
    // === SECTION: ПРОПИ ===
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST espi80.lst:225 N_GEN 0285 КОМАНДА 00 010 0162 ПРОПИ СЧ Е1
// GENERATED/FROM-LST espi80.lst:226 N_GEN 0286 КОМАНДА 07 30 00131 10131 ПБ
// G10131
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016237000131
    emit_word(W_0123, f);
    // === SECTION: ФИЗОПИ ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST espi80.lst:233 N_GEN 0293 КОМАНДА 07 22 00201 10201 ФИЗОПИ
// МОДА ФИЗПИ1
// GENERATED/FROM-LST espi80.lst:234 N_GEN 0294 КОМАНДА 13 35 00000 ПИНО (М13)
// КУС ОБМЕНА СФОРМИРОВАН
// COMMENT-SOURCE espi80.be:193
// ************************************************************** *
// COMMENT-SOURCE espi80.be:194 П/П ПОДКАЧКИ (ПОСЕКТОРНО) ИНФОРМАЦИИ С МБ ДЛЯ
// ПИБЭСМ
// COMMENT-SOURCE espi80.be:195 М10-БАЗА АБЗАЦА ДЛЯ СЧИТАННОИ
// ИНФОРМАЦИИ;М13-КОЛИЧЕСТВО
// COMMENT-SOURCE espi80.be:196 ОБРАБОТАННЫХ СЛОВ С ТРАКТА;М14-ВОЗВРАТ ИЗ
// П/П;М11,М12,М15,М17-
// COMMENT-SOURCE espi80.be:197 РАБОЧИЕ МОДИФИКАТОРЫ (РМ),ИСПОЛЬЗУЕМЫЕ ТОЛЬКО
// ПРИ ОБРАБОТКЕ ИН Ф
// COMMENT-SOURCE espi80.be:198 С НУЛЕВОГО СЕКТОРА;М16-РМ.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620020157500000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST espi80.lst:235 N_GEN 0295 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST espi80.lst:236 N_GEN 0296 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАИ АБЗАЦ ДЛЯ ПИБЭСМ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST espi80.lst:237 N_GEN 0297 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST espi80.lst:238 N_GEN 0298 КОМАНДА 00 040 0010 УИ М10 АДРЕС
// АБЗАЦА ДЛЯ ПИБЭСМ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST espi80.lst:239 N_GEN 0299 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST espi80.lst:240 N_GEN 0300 КОМАНДА 07 015 0034 10034 ИЛИ
// КУСПИ 21 ТРАКТ С ИНФОРМАЦИЕЙ ДЛЯ ПИБЭСМ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007634150034
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST espi80.lst:241 N_GEN 0301 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST espi80.lst:242 N_GEN 0302 КОМАНДА 07 000 0034 10034 ЗП
// КУСПИ КУС ЧТЕНИЯ СЕКТОРА С 21 ТРАКТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015060334000034
    emit_word(W_0128, f);
    // === SECTION: ФИЗПИ1 ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST espi80.lst:243 N_GEN 0303 КОМАНДА 00 042 0013 ФИЗПИ1 СЧИ
// М13
// GENERATED/FROM-LST espi80.lst:244 N_GEN 0304 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001300110546
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST espi80.lst:245 N_GEN 0305 КОМАНДА 14 27 00000 ПЕ (М14)
// ИНФОРМАЦИЮ С АБЗАЦА ЕЩЕ НЕ ВЫБРАЛИ,ВЫХОД
// GENERATED/FROM-LST espi80.lst:246 N_GEN 0306 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6270000000420013
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST espi80.lst:247 N_GEN 0307 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST espi80.lst:248 N_GEN 0308 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011000110513
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST espi80.lst:249 N_GEN 0309 КОМАНДА 07 015 0034 10034 ИЛИ
// КУСПИ КУС ЧТЕНИЯ+НОМЕР СЕКТОРА
// GENERATED/FROM-LST espi80.lst:250 N_GEN 0310 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16) ЧТЕНИЕ ОЧЕРЕДНОГО СЕКТОРА
// GENERATED/FROM-LST/N2 R: +ДИСП70/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3415003473105176
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST espi80.lst:251 N_GEN 0311 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST espi80.lst:252 N_GEN 0312 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000300420013
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST espi80.lst:253 N_GEN 0313 КОМАНДА 07 26 00210 10210 ПО
// ФИЗПИ2 СЧИТАЛИ НУЛЕВОЙ СЕКТОР
// GENERATED/FROM-LST espi80.lst:254 N_GEN 0314 КОМАНДА 10 25 77400 СЛИА
// -256(М10)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660021042577400
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST espi80.lst:255 N_GEN 0315 КОМАНДА 14 30 00000 ПБ (М14)
// СЕКТОР НЕ НУЛЕВОИ,ВЫХОД
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0135, f);
    // === SECTION: ФИЗПИ2 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST espi80.lst:257 N_GEN 0316 КОМАНДА 10 010 0000 ФИЗПИ2 СЧ
// (М10) 48Р=1-ПОСЛЕДНИЙ ТРАКТ;1:10Р-КОЛИЧЕСТВО СЛОВ
// GENERATED/FROM-LST espi80.lst:258 N_GEN 0317 КОМАНДА 07 000 0035 10035 ЗП
// ПРДЛИН С ИНФОРМАЦИЕЙ НА ТРАКТЕ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000034000035
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST espi80.lst:259 N_GEN 0318 КОМАНДА 10 010 0001 СЧ 1(М10)
// ШИФР ЗАДАЧИ
// GENERATED/FROM-LST espi80.lst:260 N_GEN 0319 КОМАНДА 07 021 0373 10373 РЗБ
// =П’ ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000134210373
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST espi80.lst:261 N_GEN 0320 КОМАНДА 07 000 0140 10140 ЗП
// ТКВ+1 1- 6 ЦИФРЫ ШИФРА
// GENERATED/FROM-LST espi80.lst:262 N_GEN 0321 КОМАНДА 10 010 0001 СЧ 1(М10)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400014040100001
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST espi80.lst:263 N_GEN 0322 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST espi80.lst:264 N_GEN 0323 КОМАНДА 07 021 0373 10373 РЗБ
// =П’ ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005034210373
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST espi80.lst:265 N_GEN 0324 КОМАНДА 07 000 0141 10141 ЗП
// ТКВ+2 7-12 ЦИФРЫ ШИФРА
// GENERATED/FROM-LST espi80.lst:266 N_GEN 0325 КОМАНДА 00 010 0000 СЧ ШИФРАЦ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШИФРАЦ=000600 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3400014100100600
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST espi80.lst:267 N_GEN 0326 КОМАНДА 00 011 0145  И     Е14
// GENERATED/FROM-LST espi80.lst:268 N_GEN 0327 КОМАНДА 07 27 00173 10173 ПЕ
// ПРОПИ ДИРЕКТИВА ОПЕРАТОРА ’ПРО ПИ’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014536700173
    emit_word(W_0141, f);
    // === SECTION: ШИФР ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST espi80.lst:270 N_GEN 0329 КОМАНДА 17 24 77775 ШИФР УИА
// -3(М17)
// GENERATED/FROM-LST espi80.lst:271 N_GEN 0330 КОМАНДА 13 25 00002 СЛИА 2(М13)
// COMMENT-SOURCE espi80.be:234 ПЕРФОРАЦИЯ ШИФРА ЗАДАЧИ В НАЧАЛЕ ОЧЕРЕДНОЙ
// ПОРЦИИ ПФК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777556500002
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST espi80.lst:272 N_GEN 0331 КОМАНДА 07 010 0140 10140 СЧ
// ТКВ+1
// GENERATED/FROM-LST espi80.lst:273 N_GEN 0332 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410014034000027
    emit_word(W_0143, f);
    // === SECTION: ШИФР1 ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST espi80.lst:276 N_GEN 0333 КОМАНДА 07 22 00340 10340 ШИФР1
// МОДА БУФПФК 24 ЯЧЕЙКИ ДЛЯ ПФК В МАКЕТЕ ПИБЭСМ
// GENERATED/FROM-LST espi80.lst:277 N_GEN 0334 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620034046400000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST espi80.lst:278 N_GEN 0335 КОМАНДА 07 010 0027 10027 СЧ РЯ
// GENERATED/FROM-LST espi80.lst:279 N_GEN 0336 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410002700360070
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST espi80.lst:280 N_GEN 0337 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espi80.lst:281 N_GEN 0338 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400002700310000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST espi80.lst:282 N_GEN 0339 КОМАНДА 00 040 0016 УИ М16
// ОЧЕРЕДНАЯ ЦИФРА ШИФРА
// GENERATED/FROM-LST espi80.lst:283 N_GEN 0340 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001666477773
    emit_word(W_0147, f);
    // === SECTION: ШИФР2 ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST espi80.lst:284 N_GEN 0341 КОМАНДА 07 22 00356 10356 ШИФР2
// МОДА ЦИФРЫ
// GENERATED/FROM-LST espi80.lst:285 N_GEN 0342 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620035670100000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST espi80.lst:286 N_GEN 0343 КОМАНДА 15 020 0000 СБР
// КОНСБР+5(М15)
// GENERATED/FROM-LST espi80.lst:287 N_GEN 0344 КОМАНДА 12 036 0110 СДА
// 64+8(М12)
// GENERATED/FROM-LST/N2 L: +КИТ/КОНСБР=072111 +literal 00005 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6520211650360110
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST espi80.lst:288 N_GEN 0345 КОМАНДА 11 015 0003 ИЛИ 3(М11)
// GENERATED/FROM-LST espi80.lst:289 N_GEN 0346 КОМАНДА 11 000 0003 ЗП 3(М11)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4415000344000003
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST espi80.lst:290 N_GEN 0347 КОМАНДА 11 25 00002 СЛИА 2(М11)
// GENERATED/FROM-LST espi80.lst:291 N_GEN 0348 КОМАНДА 07 22 00224 10224 МОДА
// ШИФР2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650000236200224
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST espi80.lst:292 N_GEN 0349 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// НА ШЕСТЬ СТРОК ПФК
// GENERATED/FROM-LST espi80.lst:293 N_GEN 0350 КОМАНДА 12 25 00012 СЛИА 10(М12)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6770000052500012
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST espi80.lst:294 N_GEN 0351 КОМАНДА 07 22 00220 10220 МОДА
// ШИФР1
// GENERATED/FROM-LST espi80.lst:295 N_GEN 0352 КОМАНДА 17 37 00000 ЦИКЛ (М17)
// НА ЧЕТЫРЕ ЦИФРЫ ШИФРА
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620022077700000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST espi80.lst:296 N_GEN 0353 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST espi80.lst:297 N_GEN 0354 КОМАНДА 17 24 77767 УИА -9(М17)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000076477767
    emit_word(W_0154, f);
    // === SECTION: ЧИСТ10 ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST espi80.lst:298 N_GEN 0355 КОМАНДА 07 22 00356 10356 ЧИСТ10
// МОДА БУФПФК+14
// GENERATED/FROM-LST espi80.lst:299 N_GEN 0356 КОМАНДА 17 000 0011 ЗП 9(М17)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620035674000011
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST espi80.lst:300 N_GEN 0357 КОМАНДА 07 22 00233 10233 МОДА
// ЧИСТ10
// GENERATED/FROM-LST espi80.lst:301 N_GEN 0358 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620023377700000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST espi80.lst:302 N_GEN 0359 КОМАНДА 10 25 00002 СЛИА 2(М10)
// GENERATED/FROM-LST espi80.lst:303 N_GEN 0360 КОМАНДА 07 30 00236 10236 ПБ
// ФИЗОЕС
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4250000237000236
    emit_word(W_0157, f);
    // === SECTION: ФИЗОЕС ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST espi80.lst:311 N_GEN 0368 КОМАНДА 00 040 0001 ФИЗОЕС УИ М1
// GENERATED/FROM-LST espi80.lst:312 N_GEN 0369 КОМАНДА 07 27 00242 10242 ПЕ
// ФИЗЕС1 ОБРАЩЕНИЕ НЕ ИЗ ФИЗОПИ
// COMMENT-SOURCE espi80.be:267 КОНЕЦ П/П ФИЗОПИ
// COMMENT-SOURCE espi80.be:268
// ************************************************************** *
// COMMENT-SOURCE espi80.be:269 П/П ПЕРЕВОДА ИЗ ПИБЭСМ В ПИЕС С ВЫДАЧЕЙ НА ЕСПИ
// COMMENT-SOURCE espi80.be:270 ВХОД:СМ=Е1-ЗАПИСЬ НА АБЗАЦ ЕСПИ ОДНОЙ ПФК С
// ПЕРЕВОДОМ,
// COMMENT-SOURCE espi80.be:271 СМ=Е2-ЧИСТАЯ ПФК,СМ=Е3-ВЫТАЛКИВАНИЕ БУФЕРА.
// COMMENT-SOURCE espi80.be:272 М11-БАЗА АБЗАЦА ДЛЯ ПИЕС,М12-КОЛИЧЕСТВО ПФК В
// АБЗАЦЕ,
// COMMENT-SOURCE espi80.be:273 М14-ВОЗВРАТ ИЗ П/П,М1:М6,М15:М17-РМ.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000136700242
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST espi80.lst:313 N_GEN 0370 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST espi80.lst:314 N_GEN 0371 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ АБЗАЦ ДЛЯ ПИЕС
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST espi80.lst:315 N_GEN 0372 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST espi80.lst:316 N_GEN 0373 КОМАНДА 00 040 0011 УИ М11 АДРЕС
// АБЗАЦА ДЛЯ ПИЕС
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007000400011
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST espi80.lst:317 N_GEN 0374 КОМАНДА 12 24 00000 УИА (М12)
// ЧИСЛО ПФК:=0
// GENERATED/FROM-LST espi80.lst:318 N_GEN 0375 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000002400003
    emit_word(W_0161, f);
    // === SECTION: ФИЗЕС1 ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST espi80.lst:319 N_GEN 0376 КОМАНДА 00 042 0001 ФИЗЕС1 СЧИ
// М1
// GENERATED/FROM-LST espi80.lst:320 N_GEN 0377 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100110160
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST espi80.lst:321 N_GEN 0378 КОМАНДА 07 27 00312 10312 ПЕ
// ФИЗЕС9 БЕЗУСЛОВНОЕ ВЫТАЛКИВАНИЕ БУФЕРА
// GENERATED/FROM-LST espi80.lst:322 N_GEN 0379 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3670031200420001
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST espi80.lst:323 N_GEN 0380 КОМАНДА 00 011 0161  И     Е2
// GENERATED/FROM-LST espi80.lst:324 N_GEN 0381 КОМАНДА 07 27 00307 10307 ПЕ
// ФИЗЕС8 ЧИСТАЯ ПФК
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016136700307
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST espi80.lst:325 N_GEN 0382 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST espi80.lst:326 N_GEN 0383 КОМАНДА 07 27 00251 10251 ПЕ
// ФИЗЕС2 ПЕРЕВОД ИЗ ПИБЭСМ В ПИЕС
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001236700251
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST espi80.lst:327 N_GEN 0384 КОМАНДА 15 24 77401 УИА
// -255(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647740102200000
    emit_word(W_0166, f);
    // === SECTION: ЧИСТКА ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST espi80.lst:329 N_GEN 0385 КОМАНДА 11 22 00000 ЧИСТКА МОДА
// (М11) ОБНУЛЕНИЕ
// GENERATED/FROM-LST espi80.lst:330 N_GEN 0386 КОМАНДА 15 000 0377 ЗП 255(М15)
// АБЗАЦА
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4620000064000377
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST espi80.lst:331 N_GEN 0387 КОМАНДА 07 22 00247 10247 МОДА
// ЧИСТКА ПОД
// GENERATED/FROM-LST espi80.lst:332 N_GEN 0388 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// ПИЕС.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620024767700000
    emit_word(W_0168, f);
    // === SECTION: ФИЗЕС2 ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST espi80.lst:334 N_GEN 0390 КОМАНДА 01 24 77765 ФИЗЕС2 УИА
// -11(М1)
// GENERATED/FROM-LST espi80.lst:335 N_GEN 0391 КОМАНДА 07 22 00340 10340 МОДА
// БУФПФК
// COMMENT-SOURCE espi80.be:295 БЛОК ПЕРЕВОДА ИНФОРМАЦИИ ИЗ МАКЕТА ПИБЭСМ В ПИЕС
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0647776536200340
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST espi80.lst:336 N_GEN 0392 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000002200000
    emit_word(W_0170, f);
    // === SECTION: ФИЗЕС3 ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST espi80.lst:338 N_GEN 0393 КОМАНДА 02 010 0000 ФИЗЕС3 СЧ
// (М2)
// GENERATED/FROM-LST espi80.lst:341 N_GEN 0394 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1010000000360070
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST espi80.lst:342 N_GEN 0395 КОМАНДА 02 000 0000 ЗП (М2)
// А(I,48:9)=А(I,40:1)
// GENERATED/FROM-LST espi80.lst:343 N_GEN 0396 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1000000010100001
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST espi80.lst:344 N_GEN 0397 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST espi80.lst:345 N_GEN 0398 КОМАНДА 02 000 0001 ЗП 1(М2)
// А(I+1,48:17)=А(I+1,32:1)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006010000001
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST espi80.lst:346 N_GEN 0399 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST espi80.lst:347 N_GEN 0400 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0031000000110546
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST espi80.lst:348 N_GEN 0401 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST espi80.lst:349 N_GEN 0402 КОМАНДА 02 000 0000 ЗП (М2) А(I,
// ):=А(I, )V(А(I+1,40:33)’СДВ’+32)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1015000010000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST espi80.lst:350 N_GEN 0403 КОМАНДА 02 25 00002  СЛИА  2(М2)
// GENERATED/FROM-LST espi80.lst:351 N_GEN 0404 КОМАНДА 07 22 00253 10253 МОДА
// ФИЗЕС3
// COMMENT-SOURCE espi80.be:308 )V(А(I+1,40:33)’СДВ’+32)
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000236200253
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST espi80.lst:352 N_GEN 0405 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST espi80.lst:353 N_GEN 0406 КОМАНДА 01 24 00000 УИА (М1)
// I:=0
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0770000006400000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST espi80.lst:354 N_GEN 0407 КОМАНДА 03 24 00000 УИА (М3)
// К:=0
// GENERATED/FROM-LST espi80.lst:355 N_GEN 0408 КОМАНДА 04 24 77777 УИА -1(М4) 2
// РАЗА ЦИКЛ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000022477777
    emit_word(W_0178, f);
    // === SECTION: ФИЗЕС4 ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST espi80.lst:356 N_GEN 0409 КОМАНДА 05 24 77761 ФИЗЕС4 УИА
// -15(М5) 16 РАЗ ЦИКЛ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2647776102200000
    emit_word(W_0179, f);
    // === SECTION: ФИЗЕС5 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST espi80.lst:358 N_GEN 0410 КОМАНДА 00 042 0003 ФИЗЕС5 СЧИ
// М3
// GENERATED/FROM-LST espi80.lst:359 N_GEN 0411 КОМАНДА 07 012 0026 10026 НТЖ
// П33
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000334120026
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST espi80.lst:360 N_GEN 0412 КОМАНДА 07 26 00307 10307 ПО
// ФИЗЕС8 ПЕРЕВОД ОДНОЙ ПФК ЗАКОНЧЕН
// GENERATED/FROM-LST espi80.lst:361 N_GEN 0413 КОМАНДА 07 010 0036 10036 СЧ
// МАКЕТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3660030734100036
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST espi80.lst:362 N_GEN 0414 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espi80.lst:363 N_GEN 0415 КОМАНДА 01 044 0002 УИИ М2(М1)
// J:=I
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400002704440002
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST espi80.lst:364 N_GEN 0416 КОМАНДА 06 24 77777 УИА -1(М6) 2
// РАЗА ЦИКЛ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3247777702200000
    emit_word(W_0183, f);
    // === SECTION: ФИЗЕС6 ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST espi80.lst:366 N_GEN 0417 КОМАНДА 07 010 0027 10027 ФИЗЕС6
// СЧ РЯ
// GENERATED/FROM-LST espi80.lst:367 N_GEN 0418 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410002700360102
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST espi80.lst:368 N_GEN 0419 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espi80.lst:369 N_GEN 0420 КОМАНДА 15 24 77773 УИА -5(М15)
// 6 РАЗ ЦИКЛ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400002766477773
    emit_word(W_0185, f);
    // === SECTION: ФИЗЕС7 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST espi80.lst:370 N_GEN 0421 КОМАНДА 02 22 00000 ФИЗЕС7 МОДА
// (М2) J
// GENERATED/FROM-LST espi80.lst:371 N_GEN 0422 КОМАНДА 07 010 0340 10340 СЧ
// БУФПФК
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000034100340
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST espi80.lst:372 N_GEN 0423 КОМАНДА 07 021 0027 10027 РЗБ РЯ
// GENERATED/FROM-LST espi80.lst:373 N_GEN 0424 КОМАНДА 03 22 00000 МОДА (М3) К
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3421002716200000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST espi80.lst:374 N_GEN 0425 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST espi80.lst:375 N_GEN 0426 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4415000016200000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST espi80.lst:376 N_GEN 0427 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST espi80.lst:377 N_GEN 0428 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4400000012200000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST espi80.lst:378 N_GEN 0429 КОМАНДА 07 010 0340 10340 СЧ
// БУФПФК
// GENERATED/FROM-LST espi80.lst:379 N_GEN 0430 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410034000360075
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST espi80.lst:380 N_GEN 0431 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST espi80.lst:381 N_GEN 0432 КОМАНДА 07 000 0340 10340 ЗП
// БУФПФК
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1220000034000340
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST espi80.lst:382 N_GEN 0433 КОМАНДА 07 010 0027 10027 СЧ РЯ
// GENERATED/FROM-LST espi80.lst:383 N_GEN 0434 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410002700360101
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST espi80.lst:384 N_GEN 0435 КОМАНДА 07 000 0027 10027 ЗП РЯ
// GENERATED/FROM-LST espi80.lst:385 N_GEN 0436 КОМАНДА 02 25 00002 СЛИА 2(М2)
// J:=J+2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400002712500002
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST espi80.lst:386 N_GEN 0437 КОМАНДА 07 22 00272 10272 МОДА
// ФИЗЕС7
// GENERATED/FROM-LST espi80.lst:387 N_GEN 0438 КОМАНДА 15 37 00000 ЦИКЛ (М15)
// КОНЕЦ1;
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620027267700000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST espi80.lst:388 N_GEN 0439 КОМАНДА 07 22 00270 10270 МОДА
// ФИЗЕС6
// GENERATED/FROM-LST espi80.lst:389 N_GEN 0440 КОМАНДА 06 37 00000 ЦИКЛ (М6)
// КОНЕЦ2;
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620027033700000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST espi80.lst:390 N_GEN 0441 КОМАНДА 03 25 00001 СЛИА 1(М3)
// К:=К+1
// GENERATED/FROM-LST espi80.lst:391 N_GEN 0442 КОМАНДА 07 22 00264 10264 МОДА
// ФИЗЕС5
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1650000136200264
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST espi80.lst:392 N_GEN 0443 КОМАНДА 05 37 00000 ЦИКЛ (М5)
// КОНЕЦ3;
// GENERATED/FROM-LST espi80.lst:393 N_GEN 0444 КОМАНДА 01 24 00001 УИА 1(М1)
// I:=1
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2770000006400001
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST espi80.lst:394 N_GEN 0445 КОМАНДА 07 22 00263 10263 МОДА
// ФИЗЕС4
// GENERATED/FROM-LST espi80.lst:395 N_GEN 0446 КОМАНДА 04 37 00000 ЦИКЛ (М4)
// КОНЕЦ4; КОНЕЦ БЛОКА ПЕРЕВОДА.
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620026323700000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST espi80.lst:397 N_GEN 0448 КОМАНДА 11 25 00033 СЛИА 27(М11)
// GENERATED/FROM-LST espi80.lst:398 N_GEN 0449 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650003352500001
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST espi80.lst:399 N_GEN 0450 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST espi80.lst:400 N_GEN 0451 КОМАНДА 00 012 0000  НТЖ   П11
// GENERATED/FROM-LST/N2 R: NO OWNER for П11
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001201123445
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST espi80.lst:401 N_GEN 0452 КОМАНДА 14 27 00000  ПЕ    (М14)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6270000002200000
    emit_word(W_0201, f);
    // === SECTION: ФИЗЕС9 ===
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST espi80.lst:403 N_GEN 0453 КОМАНДА 07 010 0031 10031 ФИЗЕС9
// СЧ КВИТ
// GENERATED/FROM-LST espi80.lst:406 N_GEN 0454 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410003102302153
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST espi80.lst:407 N_GEN 0455 КОМАНДА 03 24 00000  УИА   0(М3)
// GENERATED/FROM-LST espi80.lst:408 N_GEN 0456 КОМАНДА 03 011 0047 И ’47’(М3)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1640000014110047
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST espi80.lst:409 N_GEN 0457 КОМАНДА 07 000 0031 10031 ЗП
// КВИТ
// GENERATED/FROM-LST espi80.lst:410 N_GEN 0458 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003100420011
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST espi80.lst:411 N_GEN 0459 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST espi80.lst:412 N_GEN 0460 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600400001
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST espi80.lst:413 N_GEN 0461 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST espi80.lst:414 N_GEN 0462 КОМАНДА 07 015 0031 10031 ИЛИ
// КВИТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036004034150031
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST espi80.lst:415 N_GEN 0463 КОМАНДА 07 000 0031 10031 ЗП
// КВИТ
// GENERATED/FROM-LST espi80.lst:416 N_GEN 0464 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3400003100420011
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST espi80.lst:417 N_GEN 0465 КОМАНДА 07 011 0037 10037 И
// Е15П9
// GENERATED/FROM-LST espi80.lst:418 N_GEN 0466 КОМАНДА 07 22 00031 10031 МОДА
// КВИТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3411003736200031
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST espi80.lst:419 N_GEN 0467 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST espi80.lst:420 N_GEN 0468 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6640000002302153
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST espi80.lst:422 N_GEN 0469 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16)
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073100413
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST espi80.lst:423 N_GEN 0470 КОМАНДА 07 22 00032 10032 МОДА
// КВИТ+1
// GENERATED/FROM-LST espi80.lst:424 N_GEN 0471 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3620003266400000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST espi80.lst:425 N_GEN 0472 КОМАНДА 07 010 0370 10370 СЧ
// Е21Е20
// GENERATED/FROM-LST espi80.lst:426 N_GEN 0473 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3410037002302153
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST espi80.lst:428 N_GEN 0474 КОМАНДА 16 31 0000 ПВ
// ЗГ413-ОСА(М16)
// GENERATED/FROM-LST/N2 R: +ОСА/ЗГ413=040413 -ОСА/ОСА=040000 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0220000073100413
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST espi80.lst:429 N_GEN 0475 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST espi80.lst:430 N_GEN 0476 КОМАНДА 07 26 00164 10164 ПО
// НЕТГТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012000036600164
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST espi80.lst:431 N_GEN 0477 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST espi80.lst:432 N_GEN 0478 КОМАНДА 15 010 0004 СЧ 4(М15)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001564100004
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST espi80.lst:433 N_GEN 0479 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST espi80.lst:434 N_GEN 0480 КОМАНДА 00 011 0000  И     Е8П1
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036014000110546
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST espi80.lst:435 N_GEN 0481 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST espi80.lst:436 N_GEN 0482 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000200420015
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST espi80.lst:437 N_GEN 0483 КОМАНДА 00+23 00031 МОД
// ТУС-1+’31’
// GENERATED/FROM-LST espi80.lst:438 N_GEN 0484 КОМАНДА 17+31 00004 ПВ
// ТУС-1+’4’(М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0230215377102126
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST espi80.lst:439 N_GEN 0485 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST espi80.lst:440 N_GEN 0486 КОМАНДА 07 27 00164 10164 ПЕ
// НЕТГТ
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000236700164
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST espi80.lst:441 N_GEN 0487 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST espi80.lst:442 N_GEN 0488 КОМАНДА 00 013 0000  СЛЦ   АЗУ+1
// GENERATED/FROM-LST/N2 R: +ДИСП70/АЗУ=001174 +literal 00001 +extra 30000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001200131175
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST espi80.lst:443 N_GEN 0489 КОМАНДА 00 000 0000 ЗП АЗУ+1
// КОЛИЧЕСТВО ВЫДАННЫХ ПФК НА ЕСПИ
// GENERATED/FROM-LST espi80.lst:444 N_GEN 0490 КОМАНДА 12 24 00000 УИА 0(М12)
// GENERATED/FROM-LST/N2 L: +ДИСП70/АЗУ=001174 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0000117552400000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST espi80.lst:445 N_GEN 0491 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST espi80.lst:446 N_GEN 0492 КОМАНДА 07 011 0037 10037 И
// Е15П9
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001134110037
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST espi80.lst:447 N_GEN 0493 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST espi80.lst:448 N_GEN 0494 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001163000000
    emit_word(W_0223, f);
    // === SECTION: БУФПФК ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST espi80.lst:450 N_GEN 0496 КОМАНДА 0000000000 000000 БУФПФК
// КОНД (14)В’0’
// COMMENT-SOURCE espi80.be:401 КОНЕЦ П/П ФИЗОЕС
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0237, f);
    // === SECTION: ЦИФРЫ ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST espi80.lst:451 N_GEN 0497 КОМАНДА 1714170360 741474 ЦИФРЫ
// КОНД В’1714170360741474’ 0
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1714170360741474
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST espi80.lst:452 N_GEN 0498 КОМАНДА 1701403026 034030 КОНД
// В’1701403026034030’ 1
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1701403026034030
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST espi80.lst:453 N_GEN 0499 КОМАНДА 7774007400 741474 КОНД
// В’7774007400741474’ 2
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7774007400741474
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST espi80.lst:454 N_GEN 0500 КОМАНДА 1714140317 003377 КОНД
// В’1714140317003377’ 3
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1714140317003377
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST espi80.lst:455 N_GEN 0501 КОМАНДА 0157754615 414014 КОНД
// В’0157754615414014’ 4
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0157754615414014
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST espi80.lst:456 N_GEN 0502 КОМАНДА 1714140377 140374 КОНД
// В’1714140377140374’ 5
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1714140377140374
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST espi80.lst:457 N_GEN 0503 КОМАНДА 1714170377 140074 КОНД
// В’1714170377140074’ 6
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1714170377140074
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST espi80.lst:458 N_GEN 0504 КОМАНДА 1403003003 001777 КОНД
// В’1403003003001777’ 7
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1403003003001777
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST espi80.lst:459 N_GEN 0505 КОМАНДА 1714170317 141474 КОНД
// В’1714170317141474’ 8
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1714170317141474
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST espi80.lst:460 N_GEN 0506 КОМАНДА 1700147760 741474 КОНД
// В’1700147760741474’ 9
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1700147760741474
    emit_word(W_0247, f);
    // === SECTION: Е21Е20 ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST espi80.lst:461 N_GEN 0507 КОМАНДА 0000000006 000000 Е21Е20
// КОНД М19В’3’
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000006000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360740000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no espi80.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0251, f);
    fclose(f);
    return 0;
}
