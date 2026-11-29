// kch_readable.c - editable C source for КЧ (Batch E).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kch.lst
// SHA256 LST : a0a174fd7a86ed57b160104ecb1630c31c41970a99d8c9eb55e2cfe717766549
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kch.be
// SHA256 BE  : f6383dae1899a496de69c8919f1db8935940b3052d420adb3dd0ddf898609248
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kch.be.tab
// SHA256 TAB : 2a5829f5349817a372b49bce3c58556adc9034c6405f6b2b901d85c4495dcab9
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kch.from_nano.bin
// SHA256 REF : bb2759a6e92a0d320d87d8223d691c28c4e414655a1fb87269dc7a08ce7243c0
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real kch.be lines are tagged
// COMMENT-SOURCE kch.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000272 (186 words, 1116 bytes), base 014000(8), src 'kch'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kch.lst / kch.be; owner/address from kch.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchE-port/kch.readable.c.bin";
static const char *SYM_INFSLP = "ИНФСЛП"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_STUSTR = "СТУСТР"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_PRIP = "ПРИП"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_YACHKCHMB = "ЯЧКЧМБ"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; kch.be ВНЕШ
static const char *SYM_SBOYB = "СБОЙБ"; // owner ВЗУ; kch.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; kch.be ВНЕШ
static const char *TEXT_00 = "0^ _ _ _ _ _";
// N_GEN 0081 kch.lst:22 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_01 = "*^ 4^ ⊃ _ 0^ J";
// N_GEN 0093 kch.lst:34 OBJECT 4630212200100103 [LST-TESTED]
static const char *TEXT_02 = "*^ 4^ ⊃ _ 0^ А";
// N_GEN 0116 kch.lst:59 OBJECT 4630212200100040 [LST-TESTED]
static const char *TEXT_03 = "2 _ ↑ 2 А .";
// N_GEN 0128 kch.lst:71 OBJECT 0040002100420016 [LST-PROVED]
static const char *TEXT_04 = "К ␤ 1 9 _ _";
// N_GEN 0132 kch.lst:75 OBJECT 1247600102200000 [LST-PROVED]
static const char *TEXT_05 = "+ _ _ * _ _";
// N_GEN 0133 kch.lst:77 OBJECT 0240000006200000 [LST-PROVED]
static const char *TEXT_06 = "+ _ 3 2 _ _";
// N_GEN 0137 kch.lst:83 OBJECT 0240000300400000 [LST-PROVED]
static const char *TEXT_07 = "*^ 4^ ⊃ _ _ 5";
// N_GEN 0147 kch.lst:93 OBJECT 4630212200000005 [LST-TESTED]
static const char *TEXT_08 = "2 А . *^ 4^ ⊃";
// N_GEN 0151 kch.lst:97 OBJECT 0042001646302122 [LST-TESTED]
static const char *TEXT_09 = "_ _ 3 + 4 3";
// N_GEN 0153 kch.lst:99 OBJECT 0000000302402003 [LST-PROVED]
static const char *TEXT_10 = "_ 0^ \" / 9 В";
// N_GEN 0163 kch.lst:109 OBJECT 0010013403004442 [LST-TESTED]
static const char *TEXT_11 = "_ 4^ Ч ␤ _ ′";
// N_GEN 0169 kch.lst:115 OBJECT 0010206737000137 [LST-TESTED]
static const char *TEXT_12 = "В F 6 2 А ,";
// N_GEN 0173 kch.lst:119 OBJECT 1044000600420015 [LST-PROVED]
static const char *TEXT_13 = "_ ↑^ W 2 _ 4";
// N_GEN 0175 kch.lst:121 OBJECT 0011051300400004 [LST-TESTED]
static const char *TEXT_14 = "*^ 4^ ⊃ Р 0^ ]";
// N_GEN 0181 kch.lst:127 OBJECT 4630212214100030 [LST-TESTED]
static const char *TEXT_15 = ">^ _ _ _ 4^ -^";
// N_GEN 0202 kch.lst:151 OBJECT 4740000000102213 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kch.lst КОМАНДА/N ГЕН; kch.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 186 // ДЛИНА ПРОГ=000272
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000103_INFSLP = 67;
// 0000103(8) ИНФСЛП owner ДИСП70; kch.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; kch.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; kch.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; kch.be ВНЕШ
static const int A_000515_P37 = 333; // 0000515(8) П37 owner ДИСП70; kch.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; kch.be ВНЕШ
static const int A_001737_STUSTR = 991;
// 0001737(8) СТУСТР owner ДИСП70; kch.be ВНЕШ
static const int A_002033_PRIP = 1051;
// 0002033(8) ПРИП owner ДИСП70; kch.be ВНЕШ
static const int A_002067_YACHKCHMB = 1079;
// 0002067(8) ЯЧКЧМБ owner ДИСП70; kch.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; kch.be ВНЕШ
static const int A_002213_SM = 1163; // 0002213(8) СМ owner ДИСП70; kch.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; kch.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; kch.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; kch.be ВНЕШ
static const int A_006611_SBOYB = 3465;
// 0006611(8) СБОЙБ owner ВЗУ; kch.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; kch.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0002 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0024 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0025 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0081 kch.lst:22 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 2199181590553;
// N_GEN 0083 kch.lst:24 OBJECT 0040001134000031 [LST-PROVED]
static const long long W_0041 = 11012346512358;
// N_GEN 0085 kch.lst:26 OBJECT 0240200300101746 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
static const long long W_0042 = 757222867942;
// N_GEN 0087 kch.lst:28 OBJECT 0013011600001746 [LST-TESTED] N2 R:
// +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
static const long long W_0043 = 549763154045;
// N_GEN 0089 kch.lst:30 OBJECT 0010000034000175 [LST-PROVED]
static const long long W_0044 = 133042343378944;
// N_GEN 0091 kch.lst:32 OBJECT 3620012547400000 [LST-PROVED]
static const long long W_0045 = 168793590497347;
// N_GEN 0093 kch.lst:34 OBJECT 4630212200100103 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0046 = 123147357061242;
// N_GEN 0095 kch.lst:36 OBJECT 3400017236200172 [LST-PROVED]
static const long long W_0047 = 239693535444992;
// N_GEN 0097 kch.lst:38 OBJECT 6640000002200000 [LST-PROVED]
static const long long W_0048 = 229248174428271;
// N_GEN 0098 kch.lst:40 OBJECT 6410000000110157 [LST-PROVED]
static const long long W_0049 = 2062708506625;
// N_GEN 0100 kch.lst:42 OBJECT 0036010300400001 [LST-PROVED]
static const long long W_0050 = 229248174428787;
// N_GEN 0102 kch.lst:44 OBJECT 6410000000111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0051 = 27487798087803;
// N_GEN 0104 kch.lst:46 OBJECT 0620000034150173 [LST-PROVED]
static const long long W_0052 = 123147438915584;
// N_GEN 0106 kch.lst:48 OBJECT 3400017726400000 [LST-PROVED]
static const long long W_0053 = 133042326601728;
// N_GEN 0108 kch.lst:50 OBJECT 3620012447400000 [LST-PROVED]
static const long long W_0054 = 10995173982213;
// N_GEN 0111 kch.lst:53 OBJECT 0240000334100005 [LST-PROVED]
static const long long W_0055 = 688812720133;
// N_GEN 0113 kch.lst:55 OBJECT 0012014034000005 [LST-PROVED]
static const long long W_0056 = 274878427627520;
// N_GEN 0115 kch.lst:57 OBJECT 7640003702200000 [LST-PROVED]
static const long long W_0057 = 168793590497312;
// N_GEN 0116 kch.lst:59 OBJECT 4630212200100040 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0058 = 264502398124102;
// N_GEN 0118 kch.lst:61 OBJECT 7411010336700106 [LST-PROVED]
static const long long W_0059 = 2336713908557;
// N_GEN 0120 kch.lst:63 OBJECT 0042001700120515 [LST-TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0060 = 2199241482294;
// N_GEN 0122 kch.lst:65 OBJECT 0040001500360066 [LST-PROVED]
static const long long W_0061 = 2199047962710;
// N_GEN 0124 kch.lst:67 OBJECT 0040000136200126 [LST-PROVED]
static const long long W_0062 = 257285720932494;
// N_GEN 0126 kch.lst:69 OBJECT 7240000000100216 [LST-TESTED] N2 R:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0063 = 2199308607502;
// N_GEN 0128 kch.lst:71 OBJECT 0040002100420016 [LST-PROVED]
static const long long W_0064 = 2062262730756;
// N_GEN 0130 kch.lst:73 OBJECT 0036005034000004 [LST-PROVED]
static const long long W_0065 = 46712081678336;
// N_GEN 0132 kch.lst:75 OBJECT 1247600102200000 [LST-PROVED]
static const long long W_0066 = 10995117916160;
// N_GEN 0133 kch.lst:77 OBJECT 0240000006200000 [LST-PROVED]
static const long long W_0067 = 35751291125760;
// N_GEN 0135 kch.lst:81 OBJECT 1010177700400000 [LST-PROVED]
static const long long W_0068 = 10995166740480;
// N_GEN 0137 kch.lst:83 OBJECT 0240000300400000 [LST-PROVED]
static const long long W_0069 = 133042017370112;
// N_GEN 0139 kch.lst:85 OBJECT 3620010213700000 [LST-PROVED]
static const long long W_0070 = 275977401933839;
// N_GEN 0141 kch.lst:87 OBJECT 7657777700420017 [LST-PROVED]
static const long long W_0071 = 689182572601;
// N_GEN 0143 kch.lst:89 OBJECT 0012016636700071 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0072 = 578595889248;
// N_GEN 0145 kch.lst:91 OBJECT 0010326700120140 [LST-TESTED] N2 L:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0073 = 168793590464517;
// N_GEN 0147 kch.lst:93 OBJECT 4630212200000005 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0074 = 9953753038848;
// N_GEN 0149 kch.lst:95 OBJECT 0220661172400000 [LST-TESTED] N2 L:
// +ВЗУ/СБОЙБ=006611 +extra 00000
static const long long W_0075 = 2336707150930;
// N_GEN 0151 kch.lst:97 OBJECT 0042001646302122 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0076 = 50988035;
// N_GEN 0153 kch.lst:99 OBJECT 0000000302402003 [LST-PROVED]
static const long long W_0077 = 158879478226930;
// N_GEN 0155 kch.lst:101 OBJECT 4410000267117762 [LST-TESTED] N2 L: +literal
// 00103 -literal 00001 +extra 00000
static const long long W_0078 = 133042985893888;
// N_GEN 0157 kch.lst:103 OBJECT 3620017372400000 [LST-PROVED]
static const long long W_0079 = 133042291736576;
// N_GEN 0159 kch.lst:105 OBJECT 3620012242400000 [LST-PROVED]
static const long long W_0080 = 143211841093635;
// N_GEN 0161 kch.lst:107 OBJECT 4044003272500003 [LST-PROVED]
static const long long W_0081 = 551300106530;
// N_GEN 0163 kch.lst:109 OBJECT 0010013403004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0082 = 551573915976;
// N_GEN 0165 kch.lst:111 OBJECT 0010015427404510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0083 = 100055515922512;
// N_GEN 0167 kch.lst:113 OBJECT 2657777537000120 [LST-PROVED]
static const long long W_0084 = 567866556511;
// N_GEN 0169 kch.lst:115 OBJECT 0010206737000137 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
static const long long W_0085 = 239711645597744;
// N_GEN 0171 kch.lst:117 OBJECT 6640206737000060 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
static const long long W_0086 = 37658374053901;
// N_GEN 0173 kch.lst:119 OBJECT 1044000600420015 [LST-PROVED]
static const long long W_0087 = 624028680196;
// N_GEN 0175 kch.lst:121 OBJECT 0011051300400004 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0088 = 2336680435778;
// N_GEN 0177 kch.lst:123 OBJECT 0042001500360102 [LST-PROVED]
static const long long W_0089 = 697714212867;
// N_GEN 0179 kch.lst:125 OBJECT 0012116300400003 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 20000
static const long long W_0090 = 168793593643032;
// N_GEN 0181 kch.lst:127 OBJECT 4630212214100030 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0091 = 71485888782428;
// N_GEN 0183 kch.lst:129 OBJECT 2020203300360134 [LST-TESTED] N2 L:
// +ДИСП70/ПРИП=002033 +extra 00000
static const long long W_0092 = 123145942631423;
// N_GEN 0185 kch.lst:131 OBJECT 3400004612501777 [LST-PROVED]
static const long long W_0093 = 2336503156774;
// N_GEN 0187 kch.lst:133 OBJECT 0042000234150046 [LST-PROVED]
static const long long W_0094 = 2062188871680;
// N_GEN 0189 kch.lst:135 OBJECT 0036004402200000 [LST-PROVED]
static const long long W_0095 = 123147332476987;
// N_GEN 0190 kch.lst:137 OBJECT 3400017100360073 [LST-PROVED]
static const long long W_0096 = 124316611039350;
// N_GEN 0192 kch.lst:139 OBJECT 3421026734150166 [LST-PROVED]
static const long long W_0097 = 97856542212226;
// N_GEN 0194 kch.lst:141 OBJECT 2620000034000202 [LST-PROVED]
static const long long W_0098 = 123697095577720;
// N_GEN 0196 kch.lst:143 OBJECT 3410017134210170 [LST-PROVED]
static const long long W_0099 = 124040657829888;
// N_GEN 0198 kch.lst:147 OBJECT 3415016726200000 [LST-PROVED]
static const long long W_0100 = 123147474501737;
// N_GEN 0200 kch.lst:149 OBJECT 3400020136200151 [LST-PROVED]
static const long long W_0101 = 173722837222539;
// N_GEN 0202 kch.lst:151 OBJECT 4740000000102213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0102 = 10995117916160;
// N_GEN 0204 kch.lst:153 OBJECT 0240000006200000 [LST-PROVED]
static const long long W_0103 = 105570280013827;
// N_GEN 0206 kch.lst:155 OBJECT 3000177702400003 [LST-PROVED]
static const long long W_0104 = 136341220818944;
// N_GEN 0208 kch.lst:157 OBJECT 3700015202200000 [LST-PROVED]
static const long long W_0105 = 567858466926;
// N_GEN 0209 kch.lst:159 OBJECT 0010206700110156 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
static const long long W_0106 = 135241783083192;
// N_GEN 0211 kch.lst:161 OBJECT 3660015634100270 [LST-PROVED]
static const long long W_0107 = 97856542212227;
// N_GEN 0213 kch.lst:163 OBJECT 2620000034000203 [LST-PROVED]
static const long long W_0108 = 99505860575310;
// N_GEN 0215 kch.lst:165 OBJECT 2650000336200116 [LST-PROVED]
static const long long W_0109 = 173722845315183;
// N_GEN 0217 kch.lst:167 OBJECT 4740000037000157 [LST-PROVED]
static const long long W_0110 = 123698170036331;
// N_GEN 0219 kch.lst:169 OBJECT 3410027137000153 [LST-PROVED]
static const long long W_0111 = 123697155317870;
// N_GEN 0222 kch.lst:172 OBJECT 3410017500120156 [LST-PROVED]
static const long long W_0112 = 135241145548925;
// N_GEN 0224 kch.lst:174 OBJECT 3660011034100175 [LST-PROVED]
static const long long W_0113 = 757834186877;
// N_GEN 0226 kch.lst:176 OBJECT 0013016234000175 [LST-PROVED]
static const long long W_0114 = 552138309649;
// N_GEN 0228 kch.lst:178 OBJECT 0010021600400021 [LST-TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0115 = 108027051017911;
// N_GEN 0230 kch.lst:180 OBJECT 3044000200103267 [LST-TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0116 = 688812720133;
// N_GEN 0232 kch.lst:182 OBJECT 0012014034000005 [LST-PROVED]
static const long long W_0117 = 136340600061952;
// N_GEN 0234 kch.lst:184 OBJECT 3700010502200000 [LST-PROVED]
static const long long W_0118 = 16492674416640;
// N_GEN 0235 kch.lst:186 OBJECT 0360000000000000 [LST-PROVED]
static const long long W_0119 = 4536006541312;
// N_GEN 0236 kch.lst:187 OBJECT 0102003703600000 [LST-PROVED]
static const long long W_0120 = 775;
// N_GEN 0237 kch.lst:188 OBJECT 0000000000001407 [LST-PROVED]
static const long long W_0121 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0122 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0123 = 36490697445120;
// N_GEN 0240 kch.lst:191 OBJECT 1023004703607400 [LST-PROVED]
static const long long W_0124 = 48576737775360;
// N_GEN 0241 kch.lst:192 OBJECT 1302704714607400 [LST-PROVED]
static const long long W_0125 = 0;
// N_GEN 0242 kch.lst:193 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0126 = 4463179271951;
// N_GEN 0243 kch.lst:194 OBJECT 0100745215607417 [LST-PROVED]
static const long long W_0127 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0128 = 18756374826767;
// N_GEN kch.lst:0 OBJECT 0420741703607417 [LST-PROVED]
static const long long W_0129 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0130 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0131 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0132 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0133 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0134 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0135 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0136 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0137 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0138 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0139 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0140 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0141 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0142 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0143 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0144 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0145 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0146 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0147 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0148 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0149 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0150 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0151 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0152 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0153 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0154 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0155 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0156 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0157 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0158 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0159 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0160 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0161 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0162 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0163 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0164 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0165 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0166 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0167 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0168 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0169 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0170 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0171 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0172 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0173 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0174 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0175 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0176 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0177 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0178 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0179 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0180 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0181 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0182 = 0;
// N_GEN kch.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0183 = 30182672135;
// N_GEN 0246 kch.lst:199 OBJECT 0000340701603407 [LST-PROVED]
static const long long W_0184 = 16686569685009;
// N_GEN 0247 kch.lst:200 OBJECT 0362644503600021 [LST-PROVED]
static const long long W_0185 = 16686722530065;
// N_GEN 0248 kch.lst:201 OBJECT 0362645612635421 [LST-PROVED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">^")) return 0x9e;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "⊃")) return 0x52;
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
    // --- WORD 0000 @ 014000 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 014001 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 014002 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 014003 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 014004 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 014005 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 014006 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 014007 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 014010 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 014011 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 014012 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 014013 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 014014 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 014015 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 014016 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 014017 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 014020 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 014021 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 014022 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 014023 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 014024 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 014025 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 014026 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 014027 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 014030 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 014031 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 014032 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 014033 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 014034 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 014035 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 014036 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 014037 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 014040 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 014041 ---
// GENERATED/FROM-LST kch.lst:22 N_GEN 0081 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0034 @ 014042 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 014043 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 014044 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 014045 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 014046 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 014047 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 014050 ---
// GENERATED/FROM-LST kch.lst:24 N_GEN 0083 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST kch.lst:25 N_GEN 0084 КОМАНДА 07 000 0031  ЗП    25(М7)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001134000031
    emit_word(W_0040, f);
    // --- WORD 0041 @ 014051 ---
// GENERATED/FROM-LST kch.lst:26 N_GEN 0085 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST kch.lst:27 N_GEN 0086 КОМАНДА 00 010 0000  СЧ    СТУСТР+7
// GENERATED/N2 R: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200300101746
    emit_word(W_0041, f);
    // --- WORD 0042 @ 014052 ---
// GENERATED/FROM-LST kch.lst:28 N_GEN 0087 КОМАНДА 00 013 0116  СЛЦ   Е37
// GENERATED/FROM-LST kch.lst:29 N_GEN 0088 КОМАНДА 00 000 0000  ЗП    СТУСТР+7
// GENERATED/N2 R: +ДИСП70/СТУСТР=001737 +literal 00007 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013011600001746
    emit_word(W_0042, f);
    // --- WORD 0043 @ 014053 ---
// GENERATED/FROM-LST kch.lst:30 N_GEN 0089 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST kch.lst:31 N_GEN 0090 КОМАНДА 07 000 0175 14175 ЗП СЧЕТКЧ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034000175
    emit_word(W_0043, f);
    // --- WORD 0044 @ 014054 ---
// GENERATED/FROM-LST kch.lst:32 N_GEN 0091 КОМАНДА 07 22 00125 14125 МОДА
// КЧОТМБ ВЫЗОВ НЕ ОТ ИМЕНИ ЗАДАЧИ: ИСПОРЧЕН
// GENERATED/FROM-LST kch.lst:33 N_GEN 0092 КОМАНДА 11 34 00000 ПИО (М11) ЛИСТ
// ПРИ ЗАПИСИ НА МБ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620012547400000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 014055 ---
// GENERATED/FROM-LST kch.lst:34 N_GEN 0093 КОМАНДА 11 23 0000 МОД ТУС-1(М11)
// GENERATED/FROM-LST kch.lst:35 N_GEN 0094 КОМАНДА 00 010 0000  СЧ    ИНФСЛП
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИНФСЛП=000103 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4630212200100103
    // TEXT *^ 4^ ⊃ _ 0^ J
    emit_text_word(TEXT_01, f);
    // --- WORD 0046 @ 014056 ---
// GENERATED/FROM-LST kch.lst:36 N_GEN 0095 КОМАНДА 07 000 0172 14172  ЗП    Р
// GENERATED/FROM-LST kch.lst:37 N_GEN 0096 КОМАНДА 07 22 00172 14172  МОДА  Р
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400017236200172
    emit_word(W_0046, f);
    // --- WORD 0047 @ 014057 ---
// GENERATED/FROM-LST kch.lst:38 N_GEN 0097 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000002200000
    emit_word(W_0047, f);
    // === SECTION: RА1 ===
    // --- WORD 0048 @ 014060 ---
// GENERATED/FROM-LST kch.lst:40 N_GEN 0098 КОМАНДА 15 010 0000 RА1 СЧ (М15)
// GENERATED/FROM-LST kch.lst:41 N_GEN 0099 КОМАНДА 00 011 0157  И     Е4
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000000110157
    emit_word(W_0048, f);
    // --- WORD 0049 @ 014061 ---
// GENERATED/FROM-LST kch.lst:42 N_GEN 0100 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST kch.lst:43 N_GEN 0101 КОМАНДА 00 040 0001 УИ М1
// ПРИЗНАК:0-БРЗ,1-МОЗУ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010300400001
    emit_word(W_0049, f);
    // --- WORD 0050 @ 014062 ---
// GENERATED/FROM-LST kch.lst:44 N_GEN 0102 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST kch.lst:45 N_GEN 0103 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410000000111163
    emit_word(W_0050, f);
    // --- WORD 0051 @ 014063 ---
// GENERATED/FROM-LST kch.lst:46 N_GEN 0104 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST kch.lst:47 N_GEN 0105 КОМАНДА 07 015 0173 14173  ИЛИ   РЯ1
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620000034150173
    emit_word(W_0051, f);
    // --- WORD 0052 @ 014064 ---
// GENERATED/FROM-LST kch.lst:48 N_GEN 0106 КОМАНДА 07 000 0177 14177 ЗП
// ТЕКСТ1+1
// GENERATED/FROM-LST kch.lst:49 N_GEN 0107 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400017726400000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 014065 ---
// GENERATED/FROM-LST kch.lst:50 N_GEN 0108 КОМАНДА 07 22 00124 14124 МОДА АДРЕС
// НА ЗАПИСЬ АДРЕСА В ТЕКСТ ДЛЯ ВЫДАЧИ
// GENERATED/FROM-LST kch.lst:51 N_GEN 0109 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620012447400000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 014066 ---
// GENERATED/FROM-LST kch.lst:53 N_GEN 0111 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kch.lst:54 N_GEN 0112 КОМАНДА 07 010 0005 14005 СЧ ИПЗ+5
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000334100005
    emit_word(W_0054, f);
    // --- WORD 0055 @ 014067 ---
// GENERATED/FROM-LST kch.lst:55 N_GEN 0113 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST kch.lst:56 N_GEN 0114 КОМАНДА 07 000 0005 14005 ЗП ИПЗ+5
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012014034000005
    emit_word(W_0055, f);
    // --- WORD 0056 @ 014070 ---
// GENERATED/FROM-LST kch.lst:57 N_GEN 0115 КОМАНДА 17 24 00037  УИА   31(М17)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7640003702200000
    emit_word(W_0056, f);
    // === SECTION: КПКЧ4 ===
    // --- WORD 0057 @ 014071 ---
// GENERATED/FROM-LST kch.lst:59 N_GEN 0116 КОМАНДА 11 23 0000 КПКЧ4 МОД
// ТУС-1(М11)
// GENERATED/FROM-LST kch.lst:60 N_GEN 0117 КОМАНДА 00 010 0040  СЧ    32
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4630212200100040
    // TEXT *^ 4^ ⊃ _ 0^ А
    emit_text_word(TEXT_02, f);
    // --- WORD 0058 @ 014072 ---
// GENERATED/FROM-LST kch.lst:61 N_GEN 0118 КОМАНДА 17 011 0103 И Е48(М17) ЛИСТ
// ПРИНАДЛЕЖИТ МАТ-КУ!
// GENERATED/FROM-LST kch.lst:62 N_GEN 0119 КОМАНДА 07 27 00106 14106 ПЕ КПКЧ2
// НЕТ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7411010336700106
    emit_word(W_0058, f);
    // --- WORD 0059 @ 014073 ---
// GENERATED/FROM-LST kch.lst:63 N_GEN 0120 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST kch.lst:64 N_GEN 0121 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/N2 R: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700120515
    emit_word(W_0059, f);
    // --- WORD 0060 @ 014074 ---
// GENERATED/FROM-LST kch.lst:65 N_GEN 0122 КОМАНДА 00 040 0015 УИ М15 N ЛИСТА
// GENERATED/FROM-LST kch.lst:66 N_GEN 0123 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001500360066
    emit_word(W_0060, f);
    // --- WORD 0061 @ 014075 ---
// GENERATED/FROM-LST kch.lst:67 N_GEN 0124 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST kch.lst:68 N_GEN 0125 КОМАНДА 07 22 00126 14126 МОДА АКЧМ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000136200126
    emit_word(W_0061, f);
    // --- WORD 0062 @ 014076 ---
// GENERATED/FROM-LST kch.lst:69 N_GEN 0126 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST kch.lst:70 N_GEN 0127 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/N2 R: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240000000100216
    emit_word(W_0062, f);
    // --- WORD 0063 @ 014077 ---
// GENERATED/FROM-LST kch.lst:71 N_GEN 0128 КОМАНДА 00 040 0021  УИ    ’21’
// GENERATED/FROM-LST kch.lst:72 N_GEN 0129 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040002100420016
    // TEXT 2 _ ↑ 2 А .
    emit_text_word(TEXT_03, f);
    // --- WORD 0064 @ 014100 ---
// GENERATED/FROM-LST kch.lst:73 N_GEN 0130 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST kch.lst:74 N_GEN 0131 КОМАНДА 07 000 0004 ЗП 4(М7)
// АДР.УХОДА
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034000004
    emit_word(W_0064, f);
    // --- WORD 0065 @ 014101 ---
// GENERATED/FROM-LST kch.lst:75 N_GEN 0132 КОМАНДА 02 24 76001  УИА   -1023(М2)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1247600102200000
    // TEXT К ␤ 1 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: КПКЧ3 ===
    // --- WORD 0066 @ 014102 ---
// GENERATED/FROM-LST kch.lst:77 N_GEN 0133 КОМАНДА 00 24 00000  КПКЧ3  УИА   0
// GENERATED/FROM-LST kch.lst:78 N_GEN 0134 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000006200000
    // TEXT + _ _ * _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0067 @ 014103 ---
// GENERATED/FROM-LST kch.lst:81 N_GEN 0135 КОМАНДА 02 010 1777  СЧ    1023(М2)
// GENERATED/FROM-LST kch.lst:82 N_GEN 0136 КОМАНДА 00 040 0000  УИ    0
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010177700400000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 014104 ---
// GENERATED/FROM-LST kch.lst:83 N_GEN 0137 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST kch.lst:84 N_GEN 0138 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300400000
    // TEXT + _ 3 2 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: КПКЧ3А ===
    // --- WORD 0069 @ 014105 ---
// GENERATED/FROM-LST kch.lst:85 N_GEN 0139 КОМАНДА 07 22 00102 14102 КПКЧ3А
// МОДА КПКЧ3
// GENERATED/FROM-LST kch.lst:86 N_GEN 0140 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620010213700000
    emit_word(W_0069, f);
    // === SECTION: КПКЧ2 ===
    // --- WORD 0070 @ 014106 ---
// GENERATED/FROM-LST kch.lst:87 N_GEN 0141 КОМАНДА 17 25 77777 КПКЧ2 СЛИА
// -1(М17)
// GENERATED/FROM-LST kch.lst:88 N_GEN 0142 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7657777700420017
    emit_word(W_0070, f);
    // --- WORD 0071 @ 014107 ---
// GENERATED/FROM-LST kch.lst:89 N_GEN 0143 КОМАНДА 00 012 0000 НТЖ П77777 ВСЕ
// ЛИСТЫ ПРОВЕРЕНЫ!
// GENERATED/FROM-LST kch.lst:90 N_GEN 0144 КОМАНДА 07 27 00071 14071 ПЕ КПКЧ4
// НЕТ
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016636700071
    emit_word(W_0071, f);
    // === SECTION: КПКЧ8 ===
    // --- WORD 0072 @ 014110 ---
// GENERATED/FROM-LST kch.lst:91 N_GEN 0145 КОМАНДА 00 010 0000 КПКЧ8 СЧ ИВ25
// GENERATED/FROM-LST kch.lst:92 N_GEN 0146 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/N2 L: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010326700120140
    emit_word(W_0072, f);
    // --- WORD 0073 @ 014111 ---
// GENERATED/FROM-LST kch.lst:93 N_GEN 0147 КОМАНДА 11 23 0000 МОД ТУС-1(М11)
// GENERATED/FROM-LST kch.lst:94 N_GEN 0148 КОМАНДА 00 000 0005  ЗП    5
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4630212200000005
    // TEXT *^ 4^ ⊃ _ _ 5
    emit_text_word(TEXT_07, f);
    // --- WORD 0074 @ 014112 ---
// GENERATED/FROM-LST kch.lst:95 N_GEN 0149 КОМАНДА 00 22  0000  МОДА  СБОЙБ
// GENERATED/FROM-LST kch.lst:96 N_GEN 0150 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +ВЗУ/СБОЙБ=006611 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220661172400000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 014113 ---
// GENERATED/FROM-LST kch.lst:97 N_GEN 0151 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST kch.lst:98 N_GEN 0152 КОМАНДА 11 23 0000 МОД ТУС-1(М11)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001646302122
    // TEXT 2 А . *^ 4^ ⊃
    emit_text_word(TEXT_08, f);
    // --- WORD 0076 @ 014114 ---
// GENERATED/FROM-LST kch.lst:99 N_GEN 0153 КОМАНДА 00 000 0003 ЗП 3 АДР.ВХОДА
// GENERATED/FROM-LST kch.lst:100 N_GEN 0154 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0000000302402003
    // TEXT _ _ 3 + 4 3
    emit_text_word(TEXT_09, f);
    // --- WORD 0077 @ 014115 ---
// GENERATED/FROM-LST kch.lst:101 N_GEN 0155 КОМАНДА 11-010 0024 СЧ
// Е48-1-ПЗ(М11)
// GENERATED/FROM-LST kch.lst:102 N_GEN 0156 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 L: +literal 00103 -literal 00001 +extra 00000
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4410000267117762
    emit_word(W_0077, f);
    // === SECTION: КПКЧ8А ===
    // --- WORD 0078 @ 014116 ---
// GENERATED/FROM-LST kch.lst:103 N_GEN 0157 КОМАНДА 07 22 00173 14173 КПКЧ8А
// МОДА ТЕКСТ1-3
// GENERATED/FROM-LST kch.lst:104 N_GEN 0158 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620017372400000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 014117 ---
// GENERATED/FROM-LST kch.lst:105 N_GEN 0159 КОМАНДА 07 22 00122 14122 МОДА
// ВЫХОД
// GENERATED/FROM-LST kch.lst:106 N_GEN 0160 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620012242400000
    emit_word(W_0079, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0080 @ 014120 ---
// GENERATED/FROM-LST kch.lst:107 N_GEN 0161 КОМАНДА 10 044 0032 ВЫХ1 УИИ
// М32(М10)
// GENERATED/FROM-LST kch.lst:108 N_GEN 0162 КОМАНДА 16 25 00003  СЛИА  3(М16)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4044003272500003
    emit_word(W_0080, f);
    // --- WORD 0081 @ 014121 ---
// GENERATED/FROM-LST kch.lst:109 N_GEN 0163 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST kch.lst:110 N_GEN 0164 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004442
    // TEXT _ 0^ " / 9 В
    emit_text_word(TEXT_10, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0082 @ 014122 ---
// GENERATED/FROM-LST kch.lst:111 N_GEN 0165 КОМАНДА 00 010 0154 ВЫХОД СЧ Е7
// GENERATED/FROM-LST kch.lst:112 N_GEN 0166 КОМАНДА 05 34 0000 ПИО БЛИСКН(М5)
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015427404510
    emit_word(W_0082, f);
    // --- WORD 0083 @ 014123 ---
// GENERATED/FROM-LST kch.lst:113 N_GEN 0167 КОМАНДА 05 25 77775  СЛИА  -3(М5)
// GENERATED/FROM-LST kch.lst:114 N_GEN 0168 КОМАНДА 07 30 00120 14120 ПБ ВЫХ1
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2657777537000120
    emit_word(W_0083, f);
    // === SECTION: АДРЕС ===
    // --- WORD 0084 @ 014124 ---
// GENERATED/FROM-LST kch.lst:115 N_GEN 0169 КОМАНДА 00 010 0000 АДРЕС СЧ ЯЧКЧМБ
// АДРЕС КЧ
// GENERATED/FROM-LST kch.lst:116 N_GEN 0170 КОМАНДА 07 30 00137 14137 ПБ АКЧМ1
// GENERATED/N2 L: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010206737000137
    // TEXT _ 4^ Ч ␤ _ ′
    emit_text_word(TEXT_11, f);
    // === SECTION: КЧОТМБ ===
    // --- WORD 0085 @ 014125 ---
// GENERATED/FROM-LST kch.lst:117 N_GEN 0171 КОМАНДА 15 24 0000 КЧОТМБ УИА
// ЯЧКЧМБ(М15)
// GENERATED/FROM-LST kch.lst:118 N_GEN 0172 КОМАНДА 07 30 00060 14060 ПБ RА1
// GENERATED/N2 L: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640206737000060
    emit_word(W_0085, f);
    // === SECTION: АКЧМ ===
    // --- WORD 0086 @ 014126 ---
// GENERATED/FROM-LST kch.lst:119 N_GEN 0173 КОМАНДА 02 044 0006 АКЧМ УИИ М6(М2)
// БЛОК ОБРАБОТКИ АВАРИИ
// GENERATED/FROM-LST kch.lst:120 N_GEN 0174 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1044000600420015
    // TEXT В F 6 2 А ,
    emit_text_word(TEXT_12, f);
    // --- WORD 0087 @ 014127 ---
// GENERATED/FROM-LST kch.lst:121 N_GEN 0175 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST kch.lst:122 N_GEN 0176 КОМАНДА 00 040 0004 УИ М4 N СТОЛБЦА
// КОП.РП
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400004
    // TEXT _ ↑^ W 2 _ 4
    emit_text_word(TEXT_13, f);
    // --- WORD 0088 @ 014130 ---
// GENERATED/FROM-LST kch.lst:123 N_GEN 0177 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST kch.lst:124 N_GEN 0178 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001500360102
    emit_word(W_0088, f);
    // --- WORD 0089 @ 014131 ---
// GENERATED/FROM-LST kch.lst:125 N_GEN 0179 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/FROM-LST kch.lst:126 N_GEN 0180 КОМАНДА 00 040 0003 УИ М3 N СТРОКИ
// КОП РП В ОБР.КОДЕ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 20000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012116300400003
    emit_word(W_0089, f);
    // --- WORD 0090 @ 014132 ---
// GENERATED/FROM-LST kch.lst:127 N_GEN 0181 КОМАНДА 11 23 0000 МОД ТУС-1(М11)
// GENERATED/FROM-LST kch.lst:128 N_GEN 0182 КОМАНДА 03 010 0030  СЧ    24(М3)
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4630212214100030
    // TEXT *^ 4^ ⊃ Р 0^ ]
    emit_text_word(TEXT_14, f);
    // --- WORD 0091 @ 014133 ---
// GENERATED/FROM-LST kch.lst:129 N_GEN 0183 КОМАНДА 04 020 0000  СБР   ПРИП(М4)
// GENERATED/FROM-LST kch.lst:130 N_GEN 0184 КОМАНДА 00 036 0134  СДА   64+28
// GENERATED/N2 L: +ДИСП70/ПРИП=002033 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2020203300360134
    emit_word(W_0091, f);
    // --- WORD 0092 @ 014134 ---
// GENERATED/FROM-LST kch.lst:131 N_GEN 0185 КОМАНДА 07 000 0046 14046 ЗП ИПЗ+38
// НОМ.ПАМЯТИ,НОМ.ФИЗ.ЛИСТА
// GENERATED/FROM-LST kch.lst:132 N_GEN 0186 КОМАНДА 02 25 01777  СЛИА  1023(М2)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004612501777
    emit_word(W_0092, f);
    // --- WORD 0093 @ 014135 ---
// GENERATED/FROM-LST kch.lst:133 N_GEN 0187 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST kch.lst:134 N_GEN 0188 КОМАНДА 07 015 0046 14046 ИЛИ
// ИПЗ+38
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000234150046
    emit_word(W_0093, f);
    // --- WORD 0094 @ 014136 ---
// GENERATED/FROM-LST kch.lst:135 N_GEN 0189 КОМАНДА 00 036 0044  СДА   64-28
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036004402200000
    emit_word(W_0094, f);
    // === SECTION: АКЧМ1 ===
    // --- WORD 0095 @ 014137 ---
// GENERATED/FROM-LST kch.lst:137 N_GEN 0190 КОМАНДА 07 000 0171 14171 АКЧМ1 ЗП
// РА
// GENERATED/FROM-LST kch.lst:138 N_GEN 0191 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400017100360073
    emit_word(W_0095, f);
    // --- WORD 0096 @ 014140 ---
// GENERATED/FROM-LST kch.lst:139 N_GEN 0192 КОМАНДА 07 021 0267 14267 РЗБ КОНСТ
// GENERATED/FROM-LST kch.lst:140 N_GEN 0193 КОМАНДА 07 015 0166 14166 ИЛИ ПРОБ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3421026734150166
    emit_word(W_0096, f);
    // --- WORD 0097 @ 014141 ---
// GENERATED/FROM-LST kch.lst:141 N_GEN 0194 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST kch.lst:142 N_GEN 0195 КОМАНДА 07 000 0202 14202 ЗП
// ТЕКСТ2+3
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2620000034000202
    emit_word(W_0097, f);
    // --- WORD 0098 @ 014142 ---
// GENERATED/FROM-LST kch.lst:143 N_GEN 0196 КОМАНДА 07 010 0171 14171  СЧ    РА
// GENERATED/FROM-LST kch.lst:146 N_GEN 0197 КОМАНДА 07 021 0170 14170 РЗБ КНС
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410017134210170
    emit_word(W_0098, f);
    // --- WORD 0099 @ 014143 ---
// GENERATED/FROM-LST kch.lst:147 N_GEN 0198 КОМАНДА 07 015 0167 14167 ИЛИ КИЧ
// GENERATED/FROM-LST kch.lst:148 N_GEN 0199 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415016726200000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 014144 ---
// GENERATED/FROM-LST kch.lst:149 N_GEN 0200 КОМАНДА 07 000 0201 14201 ЗП
// ТЕКСТ2+2
// GENERATED/FROM-LST kch.lst:150 N_GEN 0201 КОМАНДА 07 22 00151 14151 МОДА
// АДРЕС1 КЧ НЕ НА ПОЛЬЗОВАТЕЛЕ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400020136200151
    emit_word(W_0100, f);
    // --- WORD 0101 @ 014145 ---
// GENERATED/FROM-LST kch.lst:151 N_GEN 0202 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST kch.lst:152 N_GEN 0203 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4740000000102213
    // TEXT >^ _ _ _ 4^ -^
    emit_text_word(TEXT_15, f);
    // --- WORD 0102 @ 014146 ---
// GENERATED/FROM-LST kch.lst:153 N_GEN 0204 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST kch.lst:154 N_GEN 0205 КОМАНДА 01 22 00000  МОДА  (М1)
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000006200000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 014147 ---
// GENERATED/FROM-LST kch.lst:155 N_GEN 0206 КОМАНДА 06 000 1777  ЗП    1023(М6)
// GENERATED/FROM-LST kch.lst:156 N_GEN 0207 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3000177702400003
    emit_word(W_0103, f);
    // --- WORD 0104 @ 014150 ---
// GENERATED/FROM-LST kch.lst:157 N_GEN 0208 КОМАНДА 07 30 00152 14152 ПБ АКЧМ2
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700015202200000
    emit_word(W_0104, f);
    // === SECTION: АДРЕС1 ===
    // --- WORD 0105 @ 014151 ---
// GENERATED/FROM-LST kch.lst:159 N_GEN 0209 КОМАНДА 00 010 0000 АДРЕС1 СЧ
// ЯЧКЧМБ
// GENERATED/FROM-LST kch.lst:160 N_GEN 0210 КОМАНДА 00 011 0156  И     Е5
// GENERATED/N2 L: +ДИСП70/ЯЧКЧМБ=002067 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010206700110156
    emit_word(W_0105, f);
    // === SECTION: АКЧМ2 ===
    // --- WORD 0106 @ 014152 ---
// GENERATED/FROM-LST kch.lst:161 N_GEN 0211 КОМАНДА 07 26 00156 14156 АКЧМ2 ПО
// КПКЧ5 СОДЕРЖ.ЯЧЕЙКИ: НОЛЬ
// GENERATED/FROM-LST kch.lst:162 N_GEN 0212 КОМАНДА 07 010 0270 14270 СЧ КОНСТ1
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660015634100270
    emit_word(W_0106, f);
    // === SECTION: КПКЧ5А ===
    // --- WORD 0107 @ 014153 ---
// GENERATED/FROM-LST kch.lst:163 N_GEN 0213 КОМАНДА 05 22 00000 КПКЧ5А МОДА
// (М5)
// GENERATED/FROM-LST kch.lst:164 N_GEN 0214 КОМАНДА 07 000 0203 14203 ЗП
// ТЕКСТ2+4
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2620000034000203
    emit_word(W_0107, f);
    // --- WORD 0108 @ 014154 ---
// GENERATED/FROM-LST kch.lst:165 N_GEN 0215 КОМАНДА 05 25 00003  СЛИА  3(М5)
// GENERATED/FROM-LST kch.lst:166 N_GEN 0216 КОМАНДА 07 22 00116 14116 МОДА
// КПКЧ8А КЧ ПРИ ОБМЕНЕ С МБ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000336200116
    emit_word(W_0108, f);
    // --- WORD 0109 @ 014155 ---
// GENERATED/FROM-LST kch.lst:167 N_GEN 0217 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST kch.lst:168 N_GEN 0218 КОМАНДА 07 30 00157 14157 ПБ КПКЧ7
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4740000037000157
    emit_word(W_0109, f);
    // === SECTION: КПКЧ5 ===
    // --- WORD 0110 @ 014156 ---
// GENERATED/FROM-LST kch.lst:169 N_GEN 0219 КОМАНДА 07 010 0271 14271 КПКЧ5 СЧ
// КОНСТ3
// GENERATED/FROM-LST kch.lst:170 N_GEN 0220 КОМАНДА 07 30 00153 14153 ПБ КПКЧ5А
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410027137000153
    emit_word(W_0110, f);
    // === SECTION: КПКЧ7 ===
    // --- WORD 0111 @ 014157 ---
// GENERATED/FROM-LST kch.lst:172 N_GEN 0222 КОМАНДА 07 010 0175 14175 КПКЧ7 СЧ
// СЧЕТКЧ
// GENERATED/FROM-LST kch.lst:173 N_GEN 0223 КОМАНДА 00 012 0156 НТЖ Е5 СЧЕТЧИК
// КЧ =20!
// COMMENT-SOURCE kch.be:147 С СЧЕТЧИК ЧИСЛА КЧ
// PROVENANCE lst-code LST-PROVED  OBJECT 3410017500120156
    emit_word(W_0111, f);
    // --- WORD 0112 @ 014160 ---
// GENERATED/FROM-LST kch.lst:174 N_GEN 0224 КОМАНДА 07 26 00110 14110 ПО КПКЧ8
// *С СЧЕТЧИК=20
// GENERATED/FROM-LST kch.lst:175 N_GEN 0225 КОМАНДА 07 010 0175 14175 СЧ СЧЕТКЧ
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660011034100175
    emit_word(W_0112, f);
    // --- WORD 0113 @ 014161 ---
// GENERATED/FROM-LST kch.lst:176 N_GEN 0226 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST kch.lst:177 N_GEN 0227 КОМАНДА 07 000 0175 14175 ЗП СЧЕТКЧ
// УВЕЛИЧ.СЧЕТЧИК
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016234000175
    emit_word(W_0113, f);
    // --- WORD 0114 @ 014162 ---
// GENERATED/FROM-LST kch.lst:178 N_GEN 0228 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/FROM-LST kch.lst:179 N_GEN 0229 КОМАНДА 00 040 0021  УИ    ’21’
// GENERATED/N2 L: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010021600400021
    emit_word(W_0114, f);
    // --- WORD 0115 @ 014163 ---
// GENERATED/FROM-LST kch.lst:180 N_GEN 0230 КОМАНДА 06 044 0002  УИИ   М2(М6)
// GENERATED/FROM-LST kch.lst:181 N_GEN 0231 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3044000200103267
    emit_word(W_0115, f);
    // --- WORD 0116 @ 014164 ---
// GENERATED/FROM-LST kch.lst:182 N_GEN 0232 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST kch.lst:183 N_GEN 0233 КОМАНДА 07 000 0005 14005 ЗП ИПЗ+5
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0012014034000005
    emit_word(W_0116, f);
    // --- WORD 0117 @ 014165 ---
// GENERATED/FROM-LST kch.lst:184 N_GEN 0234 КОМАНДА 07 30 00105 14105 ПБ КПКЧ3А
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700010502200000
    emit_word(W_0117, f);
    // === SECTION: ПРОБ ===
    // --- WORD 0118 @ 014166 ---
// GENERATED/FROM-LST kch.lst:186 N_GEN 0235 КОМАНДА 0360000000 000000 ПРОБ КОНД
// М40В’17’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0360000000000000
    emit_word(W_0118, f);
    // === SECTION: КИЧ ===
    // --- WORD 0119 @ 014167 ---
// GENERATED/FROM-LST kch.lst:187 N_GEN 0236 КОМАНДА 0102003703 600000 КИЧ КОНД
// П’4А: 00’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0102003703600000
    emit_word(W_0119, f);
    // === SECTION: КНС ===
    // --- WORD 0120 @ 014170 ---
// GENERATED/FROM-LST kch.lst:188 N_GEN 0237 КОМАНДА 0000000000 001407 КНС КОНД
// В’1407’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001407
    emit_word(W_0120, f);
    // === SECTION: РА ===
    // --- WORD 0121 @ 014171 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // === SECTION: Р ===
    // --- WORD 0122 @ 014172 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0123 @ 014173 ---
// GENERATED/FROM-LST kch.lst:191 N_GEN 0240 КОМАНДА 1023004703 607400 РЯ1 КОНД
// П’БРЗ 0’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1023004703607400
    emit_word(W_0123, f);
    // --- WORD 0124 @ 014174 ---
// GENERATED/FROM-LST kch.lst:192 N_GEN 0241 КОМАНДА 1302704714 607400 КОНД
// П’МОЗУ 0’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1302704714607400
    emit_word(W_0124, f);
    // === SECTION: СЧЕТКЧ ===
    // --- WORD 0125 @ 014175 ---
// GENERATED/FROM-LST kch.lst:193 N_GEN 0242 КОМАНДА 0000000000 000000 СЧЕТКЧ
// КОНД В’0’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // === SECTION: ТЕКСТ1 ===
    // --- WORD 0126 @ 014176 ---
// GENERATED/FROM-LST kch.lst:194 N_GEN 0243 КОМАНДА 0100745215 607417 ТЕКСТ1
// ТЕКСТ П’4 КЧ 000000↑’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0100745215607417
    emit_word(W_0126, f);
    // --- WORD 0127 @ 014177 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 014200 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0420741703607417
    emit_word(W_0128, f);
    // --- WORD 0129 @ 014201 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 014202 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 014203 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 014204 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 014205 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 014206 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 014207 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 014210 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 014211 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 014212 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 014213 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 014214 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 014215 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 014216 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 014217 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 014220 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 014221 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 014222 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 014223 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 014224 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 014225 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 014226 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 014227 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 014230 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 014231 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 014232 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 014233 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 014234 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 014235 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 014236 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 014237 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 014240 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 014241 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 014242 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 014243 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 014244 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 014245 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 014246 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 014247 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 014250 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 014251 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 014252 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 014253 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 014254 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 014255 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 014256 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 014257 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 014260 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 014261 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 014262 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 014263 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 014264 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 014265 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 014266 ---
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0183 @ 014267 ---
// GENERATED/FROM-LST kch.lst:199 N_GEN 0246 КОМАНДА 0000340701 603407 КОНСТ
// КОНД П’077777’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000340701603407
    emit_word(W_0183, f);
    // === SECTION: КОНСТ1 ===
    // --- WORD 0184 @ 014270 ---
// GENERATED/FROM-LST kch.lst:200 N_GEN 0247 КОМАНДА 0362644503 600021 КОНСТ1
// КОНД П’ НЕ 0↑’
// GENERATED/FROM-LST: no kch.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0362644503600021
    emit_word(W_0184, f);
    // === SECTION: КОНСТ3 ===
    // --- WORD 0185 @ 014271 ---
// GENERATED/FROM-LST kch.lst:201 N_GEN 0248 КОМАНДА 0362645612 635421 КОНСТ3
// КОНД П’ НОЛЬ↑’
// COMMENT-SOURCE kch.be:181 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГО НЕТ
// PROVENANCE lst-data LST-PROVED  OBJECT 0362645612635421
    emit_word(W_0185, f);
    fclose(f);
    return 0;
}
