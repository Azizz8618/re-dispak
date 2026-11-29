// spoe67_readable.c - editable C source for СПОЭ67 (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/spoe67.lst
// SHA256 LST : dff2f2d15e1483d703f9ec02e31809c1b4ceb03c0b00a5b20030b02b55ca9104
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/spoe67.be
// SHA256 BE  : 9abff08cab3973674d9c69c6258950ff7c2223631323433ff7a0c83b7b5d7b99
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/spoe67.be.tab
// SHA256 TAB : 5c811c7a4b11881470f4fe2e9b82213f78347c22717cf8cc9c374f8eb414a8e6
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/spoe67.from_nano.bin
// SHA256 REF : 6fd30fbd4845abf62c42d61ccbb7959aca6e10d6bc033cc9ce8f9529b2cea6f2
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 012000(8), src 'spoe67'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: spoe67.lst / spoe67.be; owner/address from spoe67.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/spoe67.readable.c.bin";
static const char *SYM_YACHCHAV = "ЯЧЧАВ"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_YACHEK = "ЯЧЭК"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_EVAMOS = "ЕВАМОS"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_E41P1 = "Е41П1"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_BLISKV = "БЛИСКВ"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_ZANOSM = "ЗАНОСМ"; // owner ДИСП70; spoe67.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; spoe67.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; spoe67.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0004 spoe67.lst:19 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ 2 1 0^ 3";
// N_GEN 0006 spoe67.lst:21 OBJECT 0000000200300003 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ 2 _ !";
// N_GEN 0014 spoe67.lst:29 OBJECT 0000000000400133 [LST-PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0017 spoe67.lst:32 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_04 = "_ _ _ 6 _ ÷";
// N_GEN 0020 spoe67.lst:35 OBJECT 0000000001400124 [LST-PROVED]
static const char *TEXT_05 = "⏨ 0^ Д 2 _ 5";
// N_GEN 0029 spoe67.lst:44 OBJECT 0410004400400005 [LST-PROVED]
static const char *TEXT_06 = "2 _ 4 ⏨ 0^ Д";
// N_GEN 0041 spoe67.lst:56 OBJECT 0040000404100044 [LST-PROVED]
static const char *TEXT_07 = "9 _ _ Э 0^ _";
// N_GEN 0050 spoe67.lst:67 OBJECT 0220000017100000 [LST-PROVED]
static const char *TEXT_08 = "2 _ 2 ( F 3";
// N_GEN 0051 spoe67.lst:68 OBJECT 0040000204440003 [LST-PROVED]
static const char *TEXT_09 = "⏨ _ _ Ы 0^ 1";
// N_GEN 0055 spoe67.lst:72 OBJECT 0400000016500001 [LST-PROVED]
static const char *TEXT_10 = "⏨ _ 5 ⏨ 0^ _";
// N_GEN 0059 spoe67.lst:76 OBJECT 0400000504100000 [LST-PROVED]
static const char *TEXT_11 = "⏨ А^ 5 ⏨ _ 5";
// N_GEN 0063 spoe67.lst:82 OBJECT 0412000504000005 [LST-PROVED]
static const char *TEXT_12 = "2 А 2 + 4 3";
// N_GEN 0065 spoe67.lst:84 OBJECT 0042000202402003 [LST-PROVED]
static const char *TEXT_13 = "Р ∨^ ; Р _ ;";
// N_GEN 0067 spoe67.lst:86 OBJECT 1415002614000026 [LST-PROVED]
static const char *TEXT_14 = "⏨ _ Д ⏨ 0^ _";
// N_GEN 0081 spoe67.lst:102 OBJECT 0400004404100000 [LST-PROVED]
static const char *TEXT_15 = "⏨ _ Д + 4 3";
// N_GEN 0085 spoe67.lst:106 OBJECT 0400004402402003 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: spoe67.lst КОМАНДА/N ГЕН; spoe67.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000052_YACHCHAV = 42;
// 0000052(8) ЯЧЧАВ owner ДИСП70; spoe67.be ВНЕШ
static const int A_000066_YACHEK = 54;
// 0000066(8) ЯЧЭК owner ДИСП70; spoe67.be ВНЕШ
static const int A_000137_EVAMOS = 95;
// 0000137(8) ЕВАМОS owner ДИСП70; spoe67.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; spoe67.be ВНЕШ
static const int A_003030_E41P1 = 1560;
// 0003030(8) Е41П1 owner ДИСП70; spoe67.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; spoe67.be ВНЕШ
static const int A_004511_BLISKV = 2377;
// 0004511(8) БЛИСКВ owner ДИСП70; spoe67.be ВНЕШ
static const int A_004603_ZANOSM = 2435;
// 0004603(8) ЗАНОСМ owner ДИСП70; spoe67.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; spoe67.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; spoe67.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0003 spoe67.lst:18 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0004 spoe67.lst:19 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0005 spoe67.lst:20 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 33652739;
// N_GEN 0006 spoe67.lst:21 OBJECT 0000000200300003 [LST-PROVED]
static const long long W_0006 = 0;
// N_GEN 0007 spoe67.lst:22 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0007 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN 0008 spoe67.lst:23 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 141789151363072;
// N_GEN 0009 spoe67.lst:24 OBJECT 4017233400000000 [LST-PROVED]
static const long long W_0025 = 0;
// N_GEN 0010 spoe67.lst:25 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0026 = 141785460375552;
// N_GEN 0011 spoe67.lst:26 OBJECT 4017200000000000 [LST-PROVED]
static const long long W_0027 = 0;
// N_GEN 0012 spoe67.lst:27 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0028 = 0;
// N_GEN 0013 spoe67.lst:28 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0029 = 131163;
// N_GEN 0014 spoe67.lst:29 OBJECT 0000000000400133 [LST-PROVED]
static const long long W_0030 = 0;
// N_GEN 0015 spoe67.lst:30 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0031 = 0;
// N_GEN 0016 spoe67.lst:31 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0032 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 140737488355328;
// N_GEN 0017 spoe67.lst:32 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN 0018 spoe67.lst:33 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0035 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN 0019 spoe67.lst:34 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 393300;
// N_GEN 0020 spoe67.lst:35 OBJECT 0000000001400124 [LST-PROVED]
static const long long W_0038 = 280429299564544;
// N_GEN 0021 spoe67.lst:36 OBJECT 7760621062200000 [LST-PROVED]
static const long long W_0039 = 140799647353696;
// N_GEN 0022 spoe67.lst:37 OBJECT 4000717075605540 [LST-PROVED]
static const long long W_0040 = 123145880076313;
// N_GEN 0023 spoe67.lst:38 OBJECT 3400004234000031 [LST-PROVED]
static const long long W_0041 = 133591082239058;
// N_GEN 0025 spoe67.lst:40 OBJECT 3630003100102122 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0042 = 2199046979584;
// N_GEN 0027 spoe67.lst:42 OBJECT 0040000132400000 [LST-PROVED]
static const long long W_0043 = 18142545969157;
// N_GEN 0029 spoe67.lst:44 OBJECT 0410004400400005 [LST-PROVED]
static const long long W_0044 = 133042490212352;
// N_GEN 0031 spoe67.lst:46 OBJECT 3620013627500000 [LST-PROVED]
static const long long W_0045 = 2063010496517;
// N_GEN 0033 spoe67.lst:48 OBJECT 0036012500400005 [LST-PROVED]
static const long long W_0046 = 100055542431744;
// N_GEN 0035 spoe67.lst:50 OBJECT 2657777704100000 [LST-PROVED]
static const long long W_0047 = 135242077831170;
// N_GEN 0037 spoe67.lst:52 OBJECT 3660020000400002 [LST-PROVED]
static const long long W_0048 = 2062934540358;
// N_GEN 0039 spoe67.lst:54 OBJECT 0036012036600106 [LST-PROVED]
static const long long W_0049 = 2199091445796;
// N_GEN 0041 spoe67.lst:56 OBJECT 0040000404100044 [LST-PROVED]
static const long long W_0050 = 619791974520;
// N_GEN 0043 spoe67.lst:58 OBJECT 0011011636600170 [LST-PROVED]
static const long long W_0051 = 133042287837184;
// N_GEN 0045 spoe67.lst:60 OBJECT 3620012223500000 [LST-PROVED]
static const long long W_0052 = 117097972170752;
// N_GEN 0047 spoe67.lst:62 OBJECT 3247777702200000 [LST-PROVED]
static const long long W_0053 = 100055549280343;
// N_GEN 0048 spoe67.lst:64 OBJECT 2657777736200127 [LST-PROVED]
static const long long W_0054 = 9895608614912;
// N_GEN 0050 spoe67.lst:67 OBJECT 0220000017100000 [LST-PROVED]
static const long long W_0055 = 2199058006019;
// N_GEN 0051 spoe67.lst:68 OBJECT 0040000204440003 [LST-PROVED]
static const long long W_0056 = 133041954357248;
// N_GEN 0053 spoe67.lst:70 OBJECT 3620007633400000 [LST-PROVED]
static const long long W_0057 = 17592189878273;
// N_GEN 0055 spoe67.lst:72 OBJECT 0400000016500001 [LST-PROVED]
static const long long W_0058 = 18142033121420;
// N_GEN 0057 spoe67.lst:74 OBJECT 0410000534110214 [LST-PROVED]
static const long long W_0059 = 17592271011840;
// N_GEN 0059 spoe67.lst:76 OBJECT 0400000504100000 [LST-PROVED]
static const long long W_0060 = 2063010402399;
// N_GEN 0061 spoe67.lst:78 OBJECT 0036012500110137 [LST-PROVED]
static const long long W_0061 = 18279465746437;
// N_GEN 0063 spoe67.lst:82 OBJECT 0412000504000005 [LST-PROVED]
static const long long W_0062 = 2336496419843;
// N_GEN 0065 spoe67.lst:84 OBJECT 0042000202402003 [LST-PROVED]
static const long long W_0063 = 53670283575318;
// N_GEN 0067 spoe67.lst:86 OBJECT 1415002614000026 [LST-PROVED]
static const long long W_0064 = 10995174539317;
// N_GEN 0069 spoe67.lst:88 OBJECT 0240000336200065 [LST-PROVED]
static const long long W_0065 = 122595547086848;
// N_GEN 0071 spoe67.lst:90 OBJECT 3370000002200000 [LST-PROVED]
static const long long W_0066 = 11012361980291;
// N_GEN 0072 spoe67.lst:92 OBJECT 0240200373104603 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНОСМ=004603 +extra 00000
static const long long W_0067 = 133591082237954;
// N_GEN 0074 spoe67.lst:94 OBJECT 3630003100100002 [LST-TESTED] N2 R: +literal
// 00103 -literal 00001 +extra 00000
static const long long W_0068 = 9895619108850;
// N_GEN 0076 spoe67.lst:97 OBJECT 0220000067117762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0069 = 551551764809;
// N_GEN 0077 spoe67.lst:98 OBJECT 0010015303004511 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКВ=004511 +extra 00000
static const long long W_0070 = 18142553215115;
// N_GEN 0079 spoe67.lst:100 OBJECT 0410004434110213 [LST-PROVED]
static const long long W_0071 = 17592791105536;
// N_GEN 0081 spoe67.lst:102 OBJECT 0400004404100000 [LST-PROVED]
static const long long W_0072 = 2062306811940;
// N_GEN 0083 spoe67.lst:104 OBJECT 0036005304120044 [LST-PROVED]
static const long long W_0073 = 17592790680579;
// N_GEN 0085 spoe67.lst:106 OBJECT 0400004402402003 [LST-PROVED]
static const long long W_0074 = 18142318334090;
// N_GEN 0087 spoe67.lst:108 OBJECT 0410002634110212 [LST-PROVED]
static const long long W_0075 = 17592556224535;
// N_GEN 0089 spoe67.lst:110 OBJECT 0400002604100027 [LST-PROVED]
static const long long W_0076 = 123766093905943;
// N_GEN 0091 spoe67.lst:112 OBJECT 3411021204000027 [LST-PROVED]
static const long long W_0077 = 18142646539800;
// N_GEN 0093 spoe67.lst:114 OBJECT 0410005200113030 [LST-TESTED] N2 L:
// +ДИСП70/ЯЧЧАВ=000052 +extra 00000
static const long long W_0078 = 124040938258474;
// N_GEN 0095 spoe67.lst:116 OBJECT 3415021004000052 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧЧАВ=000052 +extra 00000
static const long long W_0079 = 10995166642272;
// N_GEN 0097 spoe67.lst:118 OBJECT 0240000300100140 [LST-PROVED]
static const long long W_0080 = 18485623169120;
// N_GEN 0099 spoe67.lst:120 OBJECT 0415000500120140 [LST-PROVED]
static const long long W_0081 = 17592278057026;
// N_GEN 0101 spoe67.lst:122 OBJECT 0400000537000102 [LST-PROVED]
static const long long W_0082 = 18141941981264;
// N_GEN 0103 spoe67.lst:124 OBJECT 0410000000360120 [LST-PROVED]
static const long long W_0083 = 17592286830671;
// N_GEN 0105 spoe67.lst:126 OBJECT 0400000600360117 [LST-PROVED]
static const long long W_0084 = 17592236515330;
// N_GEN 0107 spoe67.lst:128 OBJECT 0400000300420002 [LST-PROVED]
static const long long W_0085 = 17592328192091;
// N_GEN 0109 spoe67.lst:130 OBJECT 0400001036200133 [LST-PROVED]
static const long long W_0086 = 63771675000832;
// N_GEN 0111 spoe67.lst:132 OBJECT 1640000002200000 [LST-PROVED]
static const long long W_0087 = 133042934513664;
// N_GEN 0112 spoe67.lst:134 OBJECT 3620017066400000 [LST-PROVED]
static const long long W_0088 = 2336694770639;
// N_GEN 0114 spoe67.lst:136 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0089 = 11012301422592;
// N_GEN 0116 spoe67.lst:138 OBJECT 0240200024100000 [LST-PROVED]
static const long long W_0090 = 10995170541568;
// N_GEN 0118 spoe67.lst:140 OBJECT 0240000317000000 [LST-PROVED]
static const long long W_0091 = 17592186077294;
// N_GEN 0120 spoe67.lst:142 OBJECT 0400000000100156 [LST-PROVED]
static const long long W_0092 = 18485624176645;
// N_GEN 0122 spoe67.lst:146 OBJECT 0415000504000005 [LST-PROVED]
static const long long W_0093 = 136340549730304;
// N_GEN 0124 spoe67.lst:148 OBJECT 3700010202200000 [LST-PROVED]
static const long long W_0094 = 619792007288;
// N_GEN 0125 spoe67.lst:150 OBJECT 0011011636700170 [LST-PROVED]
static const long long W_0095 = 18142553215115;
// N_GEN 0127 spoe67.lst:152 OBJECT 0410004434110213 [LST-PROVED]
static const long long W_0096 = 17592791105540;
// N_GEN 0129 spoe67.lst:154 OBJECT 0400004404100004 [LST-PROVED]
static const long long W_0097 = 2062306824228;
// N_GEN 0131 spoe67.lst:156 OBJECT 0036005304150044 [LST-PROVED]
static const long long W_0098 = 17592797954135;
// N_GEN 0133 spoe67.lst:158 OBJECT 0400004436200127 [LST-PROVED]
static const long long W_0099 = 9895608614912;
// N_GEN 0135 spoe67.lst:161 OBJECT 0220000017100000 [LST-PROVED]
static const long long W_0100 = 123145889550427;
// N_GEN 0136 spoe67.lst:162 OBJECT 3400004300110133 [LST-PROVED]
static const long long W_0101 = 2062424264740;
// N_GEN 0138 spoe67.lst:164 OBJECT 0036006204150044 [LST-PROVED]
static const long long W_0102 = 17592791105590;
// N_GEN 0140 spoe67.lst:166 OBJECT 0400004404100066 [LST-TESTED] N2 R:
// +ДИСП70/ЯЧЭК=000066 +extra 00000
static const long long W_0103 = 620077187178;
// N_GEN 0142 spoe67.lst:168 OBJECT 0011013736600152 [LST-TESTED] N2 L:
// +ДИСП70/ЕВАМОS=000137 +extra 10000
static const long long W_0104 = 551340265507;
// N_GEN 0144 spoe67.lst:170 OBJECT 0010013634150043 [LST-PROVED]
static const long long W_0105 = 123145890103296;
// N_GEN 0146 spoe67.lst:172 OBJECT 3400004302200000 [LST-PROVED]
static const long long W_0106 = 123695645458434;
// N_GEN 0147 spoe67.lst:174 OBJECT 3410004300400002 [LST-PROVED]
static const long long W_0107 = 20066144915593;
// N_GEN 0149 spoe67.lst:176 OBJECT 0444000334110211 [LST-PROVED]
static const long long W_0108 = 135241846652929;
// N_GEN 0151 spoe67.lst:178 OBJECT 3660016216500001 [LST-PROVED]
static const long long W_0109 = 18142033121420;
// N_GEN 0153 spoe67.lst:180 OBJECT 0410000534110214 [LST-PROVED]
static const long long W_0110 = 17592277303331;
// N_GEN 0155 spoe67.lst:182 OBJECT 0400000534100043 [LST-PROVED]
static const long long W_0111 = 620052389982;
// N_GEN 0157 spoe67.lst:184 OBJECT 0011013600120136 [LST-PROVED]
static const long long W_0112 = 2062675922949;
// N_GEN 0159 spoe67.lst:186 OBJECT 0036010104150005 [LST-PROVED]
static const long long W_0113 = 17592270520320;
// N_GEN 0161 spoe67.lst:188 OBJECT 0400000502200000 [LST-PROVED]
static const long long W_0114 = 123695645450328;
// N_GEN 0162 spoe67.lst:190 OBJECT 3410004300360130 [LST-PROVED]
static const long long W_0115 = 2199098294395;
// N_GEN 0164 spoe67.lst:192 OBJECT 0040000436200173 [LST-PROVED]
static const long long W_0116 = 85761908015107;
// N_GEN 0166 spoe67.lst:194 OBJECT 2340000004000003 [LST-PROVED]
static const long long W_0117 = 11012349657110;
// N_GEN 0168 spoe67.lst:196 OBJECT 0240200314100026 [LST-PROVED]
static const long long W_0118 = 123766096003094;
// N_GEN 0170 spoe67.lst:198 OBJECT 3411021214000026 [LST-PROVED]
static const long long W_0119 = 10995174735934;
// N_GEN 0172 spoe67.lst:200 OBJECT 0240000337000076 [LST-PROVED]
static const long long W_0120 = 274878512119821;
// N_GEN 0174 spoe67.lst:202 OBJECT 7640004404440015 [LST-PROVED]
static const long long W_0121 = 9895620151164;
// N_GEN 0176 spoe67.lst:205 OBJECT 0220000073103574 [LST-TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0122 = 136340549730304;
// N_GEN 0177 spoe67.lst:206 OBJECT 3700010202200000 [LST-PROVED]
static const long long W_0123 = 18142580441091;
// N_GEN 0178 spoe67.lst:208 OBJECT 0410004604000003 [LST-PROVED]
static const long long W_0124 = 2062910750726;
// N_GEN 0180 spoe67.lst:212 OBJECT 0036011704000006 [LST-PROVED]
static const long long W_0125 = 2062775521386;
// N_GEN 0182 spoe67.lst:214 OBJECT 0036010700110152 [LST-PROVED]
static const long long W_0126 = 895199793157;
// N_GEN 0184 spoe67.lst:216 OBJECT 0015015604150005 [LST-PROVED]
static const long long W_0127 = 17592278057077;
// N_GEN 0186 spoe67.lst:218 OBJECT 0400000537000165 [LST-PROVED]
static const long long W_0128 = 18142545875022;
// N_GEN 0188 spoe67.lst:220 OBJECT 0410004400110116 [LST-PROVED]
static const long long W_0129 = 135241944563731;
// N_GEN 0190 spoe67.lst:222 OBJECT 3660017004100023 [LST-PROVED]
static const long long W_0130 = 2199115071575;
// N_GEN 0192 spoe67.lst:224 OBJECT 0040000536200127 [LST-PROVED]
static const long long W_0131 = 9895608614912;
// N_GEN 0194 spoe67.lst:227 OBJECT 0220000017100000 [LST-PROVED]
static const long long W_0132 = 11012346486855;
// N_GEN 0195 spoe67.lst:228 OBJECT 0240200300020107 [LST-PROVED]
static const long long W_0133 = 11012301389824;
// N_GEN 0197 spoe67.lst:230 OBJECT 0240200024000000 [LST-PROVED]
static const long long W_0134 = 11012346486849;
// N_GEN 0199 spoe67.lst:232 OBJECT 0240200300020101 [LST-PROVED]
static const long long W_0135 = 136340549730304;
// N_GEN 0201 spoe67.lst:234 OBJECT 3700010202200000 [LST-PROVED]
static const long long W_0136 = 112150186033152;
// N_GEN spoe67.lst:0 OBJECT 3140000000000000 [LST-PROVED]
static const long long W_0137 = 3145728;
// N_GEN spoe67.lst:0 OBJECT 0000000014000000 [LST-PROVED]
static const long long W_0138 = 281474976677888;
// N_GEN 0203 spoe67.lst:239 OBJECT 7777777777700000 [LST-PROVED]
static const long long W_0139 = 281200100900863;
// N_GEN 0204 spoe67.lst:240 OBJECT 7774000007777777 [LST-PROVED]
static const long long W_0140 = 281474976186367;
// N_GEN 0205 spoe67.lst:241 OBJECT 7777777775777777 [LST-PROVED]
static const long long W_0141 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0142 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0143 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0144 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0145 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0146 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0147 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0148 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0149 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0150 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0151 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0152 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0153 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0154 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0155 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0156 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0157 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0158 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0159 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0160 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0161 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0162 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0163 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0164 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0165 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0166 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0167 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0168 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0169 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0170 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0171 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0172 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0173 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0174 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0175 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0176 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0177 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0178 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0179 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0180 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0181 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0182 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0183 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0184 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0185 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0186 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0187 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0188 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0189 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0190 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0191 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0192 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0193 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0194 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0195 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0196 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0197 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0198 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0199 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0200 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0201 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0202 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0203 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0204 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0205 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0206 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0207 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0208 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0209 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0210 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0211 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0212 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0213 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0224 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0225 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0227 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0228 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0229 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0230 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0231 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0236 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0237 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0238 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0240 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0241 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0242 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0243 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0244 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0245 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0246 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0248 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0249 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0250 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0251 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0252 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0253 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN spoe67.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0255 = 252;
// N_GEN 0207 spoe67.lst:243 OBJECT 0000000000000374 [LST-PROVED]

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
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "Э")) return 0x3c;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // --- WORD 0000 @ 012000 ---
// GENERATED/FROM-LST spoe67.lst:18 N_GEN 0003 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 012001 ---
// GENERATED/FROM-LST spoe67.lst:19 N_GEN 0004 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ БЛ. РЕЖ. АУ 1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 012002 ---
// GENERATED/FROM-LST spoe67.lst:20 N_GEN 0005 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’ 3,4,2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 012003 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 012004 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 012005 ---
// GENERATED/FROM-LST spoe67.lst:21 N_GEN 0006 КОМАНДА 0000000200 300003 КОНД
// М15В’3’В’3’М24В’2’ 5
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000200300003
    // TEXT _ _ 2 1 0^ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 012006 ---
// GENERATED/FROM-LST spoe67.lst:22 N_GEN 0007 КОМАНДА 0000000000 000000 КОНД
// (17)В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 012007 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 012010 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 012011 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 012012 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 012013 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 012014 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 012015 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 012016 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 012017 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 012020 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 012021 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 012022 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 012023 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 012024 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 012025 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 012026 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 012027 ---
// GENERATED/FROM-LST spoe67.lst:23 N_GEN 0008 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: ВКПСТТ ===
    // --- WORD 0024 @ 012030 ---
// GENERATED/FROM-LST spoe67.lst:24 N_GEN 0009 КОМАНДА 4017233400 000000 ВКПСТТ
// КОНД М47В’1’М32В’364’М24В’334’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4017233400000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 012031 ---
// GENERATED/FROM-LST spoe67.lst:25 N_GEN 0010 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: ВКТТ ===
    // --- WORD 0026 @ 012032 ---
// GENERATED/FROM-LST spoe67.lst:26 N_GEN 0011 КОМАНДА 4017200000 000000 ВКТТ
// КОНД М47В’1’М32В’364’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4017200000000000
    emit_word(W_0026, f);
    // === SECTION: ОР ===
    // --- WORD 0027 @ 012033 ---
// GENERATED/FROM-LST spoe67.lst:27 N_GEN 0012 КОМАНДА 0000000000 000000 ОР КОНД
// В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: РЯШК ===
    // --- WORD 0028 @ 012034 ---
// GENERATED/FROM-LST spoe67.lst:28 N_GEN 0013 КОМАНДА 0000000000 000000 РЯШК
// КОНД В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: ИНФТТ ===
    // --- WORD 0029 @ 012035 ---
// GENERATED/FROM-LST spoe67.lst:29 N_GEN 0014 КОМАНДА 0000000000 400133 ИНФТТ
// КОНД М17В’1’В’133’ ЧТ,26ТР 3СЕКТОР
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400133
    // TEXT _ _ _ 2 _ !
    emit_text_word(TEXT_02, f);
    // --- WORD 0030 @ 012036 ---
// GENERATED/FROM-LST spoe67.lst:30 N_GEN 0015 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 012037 ---
// GENERATED/FROM-LST spoe67.lst:31 N_GEN 0016 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 012040 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 012041 ---
// GENERATED/FROM-LST spoe67.lst:32 N_GEN 0017 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ 33
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: СУММ ===
    // --- WORD 0034 @ 012042 ---
// GENERATED/FROM-LST spoe67.lst:33 N_GEN 0018 КОМАНДА 0000000000 000000 СУММ
// КОНД (2)В’0’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 012043 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 012044 ---
// GENERATED/FROM-LST spoe67.lst:34 N_GEN 0019 КОМАНДА 0000000000 000000 КОНД
// В’0’ 44
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: КУС ===
    // --- WORD 0037 @ 012045 ---
// GENERATED/FROM-LST spoe67.lst:35 N_GEN 0020 КОМАНДА 0000000001 400124 КУС
// КОНД М2В’25’М17В’3’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000001400124
    // TEXT _ _ _ 6 _ ÷
    emit_text_word(TEXT_04, f);
    // === SECTION: НОМЕ ===
    // --- WORD 0038 @ 012046 ---
// GENERATED/FROM-LST spoe67.lst:36 N_GEN 0021 КОМАНДА 7760621062 200000 НОМЕ
// КОНД М40В’377’М32В’14’М24В’210’М16В’311’ ТАНДЕМ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7760621062200000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 012047 ---
// GENERATED/FROM-LST spoe67.lst:37 N_GEN 0022 КОМАНДА 4000717075 605540 КОНД
// В’4000717075605540’ НОМЕ.<-.I
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000717075605540
    emit_word(W_0039, f);
    // === SECTION: Э67 ===
    // --- WORD 0040 @ 012050 ---
// GENERATED/FROM-LST spoe67.lst:38 N_GEN 0023 КОМАНДА 07 000 0042 12042 Э67 ЗП
// СУММ УПРЯТ. СУММАТОРА
// GENERATED/FROM-LST spoe67.lst:39 N_GEN 0024 КОМАНДА 07 000 0031  ЗП    25(М7)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004234000031
    emit_word(W_0040, f);
    // --- WORD 0041 @ 012051 ---
// GENERATED/FROM-LST spoe67.lst:40 N_GEN 0025 КОМАНДА 07 23 00031  МОД   25(М7)
// GENERATED/FROM-LST spoe67.lst:41 N_GEN 0026 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630003100102122
    emit_word(W_0041, f);
    // --- WORD 0042 @ 012052 ---
// GENERATED/FROM-LST spoe67.lst:42 N_GEN 0027 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST spoe67.lst:43 N_GEN 0028 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000132400000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 012053 ---
// GENERATED/FROM-LST spoe67.lst:44 N_GEN 0029 КОМАНДА 01 010 0044 СЧ 36(М1)
// СОД. 16 ИР
// GENERATED/FROM-LST spoe67.lst:45 N_GEN 0030 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410004400400005
    // TEXT ⏨ 0^ Д 2 _ 5
    emit_text_word(TEXT_05, f);
    // --- WORD 0044 @ 012054 ---
// GENERATED/FROM-LST spoe67.lst:46 N_GEN 0031 КОМАНДА 07 22 00136 12136 МОДА АБ
// GENERATED/FROM-LST spoe67.lst:47 N_GEN 0032 КОМАНДА 05 35 00000 ПИНО (М5)
// ЕСЛИ ЭКСТР. НЕ ИЗ СПО
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620013627500000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 012055 ---
// GENERATED/FROM-LST spoe67.lst:48 N_GEN 0033 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST spoe67.lst:49 N_GEN 0034 КОМАНДА 00 040 0005 УИ М5 АДРЕС
// ЯЧЕЙКИ С ИНФОРМАЦ.
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036012500400005
    emit_word(W_0045, f);
    // --- WORD 0046 @ 012056 ---
// GENERATED/FROM-LST spoe67.lst:50 N_GEN 0035 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST spoe67.lst:51 N_GEN 0036 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2657777704100000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 012057 ---
// GENERATED/FROM-LST spoe67.lst:52 N_GEN 0037 КОМАНДА 07 26 00200 12200 ПО
// ЗАНЧИС
// GENERATED/FROM-LST spoe67.lst:53 N_GEN 0038 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660020000400002
    emit_word(W_0047, f);
    // --- WORD 0048 @ 012060 ---
// GENERATED/FROM-LST spoe67.lst:54 N_GEN 0039 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST spoe67.lst:55 N_GEN 0040 КОМАНДА 07 26 00106 12106 ПО Б
// ЕСЛИ БЫЛ АДРЕС ВХОДА В СПО
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036012036600106
    emit_word(W_0048, f);
    // --- WORD 0049 @ 012061 ---
// GENERATED/FROM-LST spoe67.lst:56 N_GEN 0041 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST spoe67.lst:57 N_GEN 0042 КОМАНДА 01 010 0044  СЧ    36(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000404100044
    // TEXT 2 _ 4 ⏨ 0^ Д
    emit_text_word(TEXT_06, f);
    // --- WORD 0050 @ 012062 ---
// GENERATED/FROM-LST spoe67.lst:58 N_GEN 0043 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST spoe67.lst:59 N_GEN 0044 КОМАНДА 07 26 00170 12170 ПО
// ОШИБКА
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011011636600170
    emit_word(W_0050, f);
    // --- WORD 0051 @ 012063 ---
// GENERATED/FROM-LST spoe67.lst:60 N_GEN 0045 КОМАНДА 07 22 00122 12122 МОДА
// АБ1
// GENERATED/FROM-LST spoe67.lst:61 N_GEN 0046 КОМАНДА 04 35 00000 ПИНО (М4) ЭТО
// БЫЛ ВХОД В ПРОГР. МАТЕМ.
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620012223500000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 012064 ---
// GENERATED/FROM-LST spoe67.lst:62 N_GEN 0047 КОМАНДА 06 24 77777  УИА   -1(М6)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3247777702200000
    emit_word(W_0052, f);
    // === SECTION: В5 ===
    // --- WORD 0053 @ 012065 ---
// GENERATED/FROM-LST spoe67.lst:64 N_GEN 0048 КОМАНДА 05 25 77777 В5 СЛИА
// -1(М5)
// GENERATED/FROM-LST spoe67.lst:65 N_GEN 0049 КОМАНДА 07 22 00127 12127 МОДА
// АБ4
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2657777736200127
    emit_word(W_0053, f);
    // --- WORD 0054 @ 012066 ---
// GENERATED/FROM-LST spoe67.lst:67 N_GEN 0050 КОМАНДА 03 31 00000 ПВ (М3) НА
// СЧИТ. ЯЧЕЙКИ СПО-1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000017100000
    // TEXT 9 _ _ Э 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0055 @ 012067 ---
// GENERATED/FROM-LST spoe67.lst:68 N_GEN 0051 КОМАНДА 00 040 0002 УИ М2 АДРЕС
// ОСТАНОВА НА РЕГ.
// GENERATED/FROM-LST spoe67.lst:69 N_GEN 0052 КОМАНДА 01 044 0003  УИИ   М3(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000204440003
    // TEXT 2 _ 2 ( F 3
    emit_text_word(TEXT_08, f);
    // --- WORD 0056 @ 012070 ---
// GENERATED/FROM-LST spoe67.lst:70 N_GEN 0053 КОМАНДА 07 22 00076 12076 МОДА В3
// GENERATED/FROM-LST spoe67.lst:71 N_GEN 0054 КОМАНДА 06 34 00000 ПИО (М6) ЕСЛИ
// ЭТО КРА.
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620007633400000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 012071 ---
// GENERATED/FROM-LST spoe67.lst:72 N_GEN 0055 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST spoe67.lst:73 N_GEN 0056 КОМАНДА 03 25 00001 СЛИА 1(М3)
// ДЛЯ СЧИТ.
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000016500001
    // TEXT ⏨ _ _ Ы 0^ 1
    emit_text_word(TEXT_09, f);
    // --- WORD 0058 @ 012072 ---
// GENERATED/FROM-LST spoe67.lst:74 N_GEN 0057 КОМАНДА 01 010 0005  СЧ    5(М1)
// GENERATED/FROM-LST spoe67.lst:75 N_GEN 0058 КОМАНДА 07 011 0214 12214 И С3
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410000534110214
    emit_word(W_0058, f);
    // --- WORD 0059 @ 012073 ---
// GENERATED/FROM-LST spoe67.lst:76 N_GEN 0059 КОМАНДА 01 000 0005 ЗП 5(М1)
// ЗАНУЛ. ПРИЗН. СЧИТ.В ИПЗ
// GENERATED/FROM-LST spoe67.lst:77 N_GEN 0060 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000504100000
    // TEXT ⏨ _ 5 ⏨ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0060 @ 012074 ---
// GENERATED/FROM-LST spoe67.lst:78 N_GEN 0061 КОМАНДА 00 036 0125  СДА   64+21
// GENERATED/FROM-LST spoe67.lst:81 N_GEN 0062 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036012500110137
    emit_word(W_0060, f);
    // --- WORD 0061 @ 012075 ---
// GENERATED/FROM-LST spoe67.lst:82 N_GEN 0063 КОМАНДА 01 012 0005  НТЖ   5(М1)
// GENERATED/FROM-LST spoe67.lst:83 N_GEN 0064 КОМАНДА 01 000 0005 ЗП 5(М1) ЗАМ.
// ПРИЗН. СЧ ИЛИ ЗП В ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0412000504000005
    // TEXT ⏨ А^ 5 ⏨ _ 5
    emit_text_word(TEXT_11, f);
    // === SECTION: В3 ===
    // --- WORD 0062 @ 012076 ---
// GENERATED/FROM-LST spoe67.lst:84 N_GEN 0065 КОМАНДА 00 042 0002 В3 СЧИ М2
// GENERATED/FROM-LST spoe67.lst:85 N_GEN 0066 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000202402003
    // TEXT 2 А 2 + 4 3
    emit_text_word(TEXT_12, f);
    // --- WORD 0063 @ 012077 ---
// GENERATED/FROM-LST spoe67.lst:86 N_GEN 0067 КОМАНДА 03 015 0026  ИЛИ   22(М3)
// GENERATED/FROM-LST spoe67.lst:87 N_GEN 0068 КОМАНДА 03 000 0026 ЗП 22(М3)
// ЗАНЕСЕН.АДРЕСА ПРЕРЫВ.В ИПЗ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1415002614000026
    // TEXT Р ∨^ ; Р _ ;
    emit_text_word(TEXT_13, f);
    // --- WORD 0064 @ 012100 ---
// GENERATED/FROM-LST spoe67.lst:88 N_GEN 0069 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spoe67.lst:89 N_GEN 0070 КОМАНДА 07 22 00065 12065 МОДА В5
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200065
    emit_word(W_0064, f);
    // --- WORD 0065 @ 012101 ---
// GENERATED/FROM-LST spoe67.lst:90 N_GEN 0071 КОМАНДА 06 37 00000 ЦИКЛ (М6)
// ЕСЛИ БЫЛО СЧИТ. ИЛИ ЗП
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3370000002200000
    emit_word(W_0065, f);
    // === SECTION: В1 ===
    // --- WORD 0066 @ 012102 ---
// GENERATED/FROM-LST spoe67.lst:92 N_GEN 0072 КОМАНДА 00 24 02003 В1 УИА ’2003’
// GENERATED/FROM-LST spoe67.lst:93 N_GEN 0073 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(14)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНОСМ=004603 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200373104603
    emit_word(W_0066, f);
    // --- WORD 0067 @ 012103 ---
// GENERATED/FROM-LST spoe67.lst:94 N_GEN 0074 КОМАНДА 07 23 00031  МОД   25(М7)
// GENERATED/FROM-LST spoe67.lst:95 N_GEN 0075 КОМАНДА 00-010 0021 СЧ Е48-1-ПЗ
// GENERATED/FROM-LST/N2 R: +literal 00103 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3630003100100002
    emit_word(W_0067, f);
    // --- WORD 0068 @ 012104 ---
// GENERATED/FROM-LST spoe67.lst:97 N_GEN 0076 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067117762
    emit_word(W_0068, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0069 @ 012105 ---
// GENERATED/FROM-LST spoe67.lst:98 N_GEN 0077 КОМАНДА 00 010 0153 ВЫХ СЧ Е8
// GENERATED/FROM-LST spoe67.lst:99 N_GEN 0078 КОМАНДА 00 30  0000  ПБ    БЛИСКВ
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКВ=004511 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015303004511
    emit_word(W_0069, f);
    // === SECTION: Б ===
    // --- WORD 0070 @ 012106 ---
// GENERATED/FROM-LST spoe67.lst:100 N_GEN 0079 КОМАНДА 01 010 0044 Б СЧ 36(М1)
// ЗАПОМИНАНИЕ АДРЕСА ВХОДА В СПО
// GENERATED/FROM-LST spoe67.lst:101 N_GEN 0080 КОМАНДА 07 011 0213 12213 И С1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410004434110213
    emit_word(W_0070, f);
    // --- WORD 0071 @ 012107 ---
// GENERATED/FROM-LST spoe67.lst:102 N_GEN 0081 КОМАНДА 01 000 0044 ЗП 36(М1)
// GENERATED/FROM-LST spoe67.lst:103 N_GEN 0082 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400004404100000
    // TEXT ⏨ _ Д ⏨ 0^ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0072 @ 012110 ---
// GENERATED/FROM-LST spoe67.lst:104 N_GEN 0083 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST spoe67.lst:105 N_GEN 0084 КОМАНДА 01 012 0044 НТЖ 36(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036005304120044
    emit_word(W_0072, f);
    // --- WORD 0073 @ 012111 ---
// GENERATED/FROM-LST spoe67.lst:106 N_GEN 0085 КОМАНДА 01 000 0044 ЗП 36(М1)
// GENERATED/FROM-LST spoe67.lst:107 N_GEN 0086 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400004402402003
    // TEXT ⏨ _ Д + 4 3
    emit_text_word(TEXT_15, f);
    // --- WORD 0074 @ 012112 ---
// GENERATED/FROM-LST spoe67.lst:108 N_GEN 0087 КОМАНДА 01 010 0026 СЧ 22(М1)
// ЧИСТКА И 34
// GENERATED/FROM-LST spoe67.lst:109 N_GEN 0088 КОМАНДА 07 011 0212 12212 И С2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410002634110212
    emit_word(W_0074, f);
    // --- WORD 0075 @ 012113 ---
// GENERATED/FROM-LST spoe67.lst:110 N_GEN 0089 КОМАНДА 01 000 0026 ЗП 22(М1)
// GENERATED/FROM-LST spoe67.lst:111 N_GEN 0090 КОМАНДА 01 010 0027 СЧ 23(М1)
// ЧИСТКА И 35
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400002604100027
    emit_word(W_0075, f);
    // --- WORD 0076 @ 012114 ---
// GENERATED/FROM-LST spoe67.lst:112 N_GEN 0091 КОМАНДА 07 011 0212 12212 И С2
// GENERATED/FROM-LST spoe67.lst:113 N_GEN 0092 КОМАНДА 01 000 0027 ЗП 23(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3411021204000027
    emit_word(W_0076, f);
    // --- WORD 0077 @ 012115 ---
// GENERATED/FROM-LST spoe67.lst:114 N_GEN 0093 КОМАНДА 01 010 0000 СЧ ЯЧЧАВ(М1)
// GENERATED/FROM-LST spoe67.lst:115 N_GEN 0094 КОМАНДА 00 011 0000  И     Е41П1
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е41П1=003030 +extra 10000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0410005200113030
    emit_word(W_0077, f);
    // --- WORD 0078 @ 012116 ---
// GENERATED/FROM-LST spoe67.lst:116 N_GEN 0095 КОМАНДА 07 015 0210 12210 ИЛИ
// =М41В’63’
// GENERATED/FROM-LST spoe67.lst:117 N_GEN 0096 КОМАНДА 01 000 0000 ЗП ЯЧЧАВ(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧЧАВ=000052 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3415021004000052
    emit_word(W_0078, f);
    // --- WORD 0079 @ 012117 ---
// GENERATED/FROM-LST spoe67.lst:118 N_GEN 0097 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spoe67.lst:119 N_GEN 0098 КОМАНДА 00 010 0140  СЧ    Е19
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300100140
    emit_word(W_0079, f);
    // --- WORD 0080 @ 012120 ---
// GENERATED/FROM-LST spoe67.lst:120 N_GEN 0099 КОМАНДА 01 015 0005  ИЛИ   5(М1)
// GENERATED/FROM-LST spoe67.lst:121 N_GEN 0100 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0415000500120140
    emit_word(W_0080, f);
    // --- WORD 0081 @ 012121 ---
// GENERATED/FROM-LST spoe67.lst:122 N_GEN 0101 КОМАНДА 01 000 0005 ЗП 5(М1)
// УБР. ОСТ. ПО КОНТРОЛЮ
// GENERATED/FROM-LST spoe67.lst:123 N_GEN 0102 КОМАНДА 07 30 00102 12102 ПБ В1
// НА ВЫХОД ИЗ НЕРЕЗИД.
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000537000102
    emit_word(W_0081, f);
    // === SECTION: АБ1 ===
    // --- WORD 0082 @ 012122 ---
// GENERATED/FROM-LST spoe67.lst:124 N_GEN 0103 КОМАНДА 01 010 0000 АБ1 СЧ (М1)
// GENERATED/FROM-LST spoe67.lst:125 N_GEN 0104 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410000000360120
    emit_word(W_0082, f);
    // --- WORD 0083 @ 012123 ---
// GENERATED/FROM-LST spoe67.lst:126 N_GEN 0105 КОМАНДА 01 000 0006 ЗП 6(М1)
// АДРЕС ДОБ. НА ИР 20
// GENERATED/FROM-LST spoe67.lst:127 N_GEN 0106 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000600360117
    emit_word(W_0083, f);
    // --- WORD 0084 @ 012124 ---
// GENERATED/FROM-LST spoe67.lst:128 N_GEN 0107 КОМАНДА 01 000 0003  ЗП    3(М1)
// GENERATED/FROM-LST spoe67.lst:129 N_GEN 0108 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000300420002
    emit_word(W_0084, f);
    // --- WORD 0085 @ 012125 ---
// GENERATED/FROM-LST spoe67.lst:130 N_GEN 0109 КОМАНДА 01 000 0010 ЗП 8(М1)
// ВОССТ. 16 ИР
// GENERATED/FROM-LST spoe67.lst:131 N_GEN 0110 КОМАНДА 07 22 00133 12133 МОДА
// АБ2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400001036200133
    emit_word(W_0085, f);
    // --- WORD 0086 @ 012126 ---
// GENERATED/FROM-LST spoe67.lst:132 N_GEN 0111 КОМАНДА 03 24 00000 УИА (М3)
// АДРЕС ВЫХОДА ИЗ БЛОКА
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1640000002200000
    emit_word(W_0086, f);
    // === SECTION: АБ4 ===
    // --- WORD 0087 @ 012127 ---
// GENERATED/FROM-LST spoe67.lst:134 N_GEN 0112 КОМАНДА 07 22 00170 12170 АБ4
// МОДА ОШИБКА БЛОК ВЫБОРКИ ЧИСЛА ОТ МАТЕМАТИКА
// GENERATED/FROM-LST spoe67.lst:135 N_GEN 0113 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620017066400000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 012130 ---
// GENERATED/FROM-LST spoe67.lst:136 N_GEN 0114 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST spoe67.lst:137 N_GEN 0115 КОМАНДА 15 31 0000 ПВ
// ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    emit_word(W_0088, f);
    // --- WORD 0089 @ 012131 ---
// GENERATED/FROM-LST spoe67.lst:138 N_GEN 0116 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST spoe67.lst:139 N_GEN 0117 КОМАНДА 05 010 0000  СЧ    (М5)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200024100000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 012132 ---
// GENERATED/FROM-LST spoe67.lst:140 N_GEN 0118 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spoe67.lst:141 N_GEN 0119 КОМАНДА 03 30 00000  ПБ    (М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000317000000
    emit_word(W_0090, f);
    // === SECTION: АБ2 ===
    // --- WORD 0091 @ 012133 ---
// GENERATED/FROM-LST spoe67.lst:142 N_GEN 0120 КОМАНДА 01 000 0000 АБ2 ЗП (М1)
// GENERATED/FROM-LST spoe67.lst:143 N_GEN 0121 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000000100156
    emit_word(W_0091, f);
    // --- WORD 0092 @ 012134 ---
// GENERATED/FROM-LST spoe67.lst:146 N_GEN 0122 КОМАНДА 01 015 0005 ИЛИ 5(М1)
// ПРИЗНАК ТОГО ЧТО БЫЛА 22(23)КОМ.
// GENERATED/FROM-LST spoe67.lst:147 N_GEN 0123 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0415000504000005
    emit_word(W_0092, f);
    // --- WORD 0093 @ 012135 ---
// GENERATED/FROM-LST spoe67.lst:148 N_GEN 0124 КОМАНДА 07 30 00102 12102 ПБ В1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700010202200000
    emit_word(W_0093, f);
    // === SECTION: АБ ===
    // --- WORD 0094 @ 012136 ---
// GENERATED/FROM-LST spoe67.lst:150 N_GEN 0125 КОМАНДА 00 011 0116 АБ И Е37
// GENERATED/FROM-LST spoe67.lst:151 N_GEN 0126 КОМАНДА 07 27 00170 12170 ПЕ
// ОШИБКА
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011011636700170
    emit_word(W_0094, f);
    // --- WORD 0095 @ 012137 ---
// GENERATED/FROM-LST spoe67.lst:152 N_GEN 0127 КОМАНДА 01 010 0044 СЧ 36(М1)
// GENERATED/FROM-LST spoe67.lst:153 N_GEN 0128 КОМАНДА 07 011 0213 12213 И С1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410004434110213
    emit_word(W_0095, f);
    // --- WORD 0096 @ 012140 ---
// GENERATED/FROM-LST spoe67.lst:154 N_GEN 0129 КОМАНДА 01 000 0044 ЗП 36(М1)
// GENERATED/FROM-LST spoe67.lst:155 N_GEN 0130 КОМАНДА 01 010 0004  СЧ    4(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400004404100004
    emit_word(W_0096, f);
    // --- WORD 0097 @ 012141 ---
// GENERATED/FROM-LST spoe67.lst:156 N_GEN 0131 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST spoe67.lst:157 N_GEN 0132 КОМАНДА 01 015 0044 ИЛИ 36(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036005304150044
    emit_word(W_0097, f);
    // --- WORD 0098 @ 012142 ---
// GENERATED/FROM-LST spoe67.lst:158 N_GEN 0133 КОМАНДА 01 000 0044 ЗП 36(М1)
// АДРЕС ВОЗВРАТА ПРИ ОСТАНОВКАХВЫБ
// GENERATED/FROM-LST spoe67.lst:159 N_GEN 0134 КОМАНДА 07 22 00127 12127 МОДА
// АБ4
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400004436200127
    emit_word(W_0098, f);
    // --- WORD 0099 @ 012143 ---
// GENERATED/FROM-LST spoe67.lst:161 N_GEN 0135 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000017100000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 012144 ---
// GENERATED/FROM-LST spoe67.lst:162 N_GEN 0136 КОМАНДА 07 000 0043 12043 ЗП
// СУММ+1
// GENERATED/FROM-LST spoe67.lst:163 N_GEN 0137 КОМАНДА 00 011 0133 И Е24
// ПРИЗНАК ВЫД. СТАНД. ИНФОРМАЦИИ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004300110133
    emit_word(W_0100, f);
    // --- WORD 0101 @ 012145 ---
// GENERATED/FROM-LST spoe67.lst:164 N_GEN 0138 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST spoe67.lst:165 N_GEN 0139 КОМАНДА 01 015 0044 ИЛИ 36(М1)
// 38 РАЗРЯД ИПЗ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036006204150044
    emit_word(W_0101, f);
    // --- WORD 0102 @ 012146 ---
// GENERATED/FROM-LST spoe67.lst:166 N_GEN 0140 КОМАНДА 01 000 0044 ЗП 36(М1)
// GENERATED/FROM-LST spoe67.lst:167 N_GEN 0141 КОМАНДА 01 010 0000 СЧ ЯЧЭК(М1)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЯЧЭК=000066 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0400004404100066
    emit_word(W_0102, f);
    // --- WORD 0103 @ 012147 ---
// GENERATED/FROM-LST spoe67.lst:168 N_GEN 0142 КОМАНДА 00 011 0000 И ЕВАМОS
// GENERATED/FROM-LST spoe67.lst:169 N_GEN 0143 КОМАНДА 07 26 00152 12152 ПО
// ОБХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕВАМОS=000137 +extra 10000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011013736600152
    emit_word(W_0103, f);
    // --- WORD 0104 @ 012150 ---
// GENERATED/FROM-LST spoe67.lst:170 N_GEN 0144 КОМАНДА 00 010 0136  СЧ    Е21
// GENERATED/FROM-LST spoe67.lst:171 N_GEN 0145 КОМАНДА 07 015 0043 12043 ИЛИ
// СУММ+1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010013634150043
    emit_word(W_0104, f);
    // --- WORD 0105 @ 012151 ---
// GENERATED/FROM-LST spoe67.lst:172 N_GEN 0146 КОМАНДА 07 000 0043 12043 ЗП
// СУММ+1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400004302200000
    emit_word(W_0105, f);
    // === SECTION: ОБХОД ===
    // --- WORD 0106 @ 012152 ---
// GENERATED/FROM-LST spoe67.lst:174 N_GEN 0147 КОМАНДА 07 010 0043 12043 ОБХОД
// СЧ СУММ+1
// GENERATED/FROM-LST spoe67.lst:175 N_GEN 0148 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410004300400002
    emit_word(W_0106, f);
    // --- WORD 0107 @ 012153 ---
// GENERATED/FROM-LST spoe67.lst:176 N_GEN 0149 КОМАНДА 01 044 0003 УИИ М3(М1)
// GENERATED/FROM-LST spoe67.lst:177 N_GEN 0150 КОМАНДА 07 011 0211 12211 И
// =М20В’3’ ЭТО КРА ИЛИ ЗП
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0444000334110211
    emit_word(W_0107, f);
    // --- WORD 0108 @ 012154 ---
// GENERATED/FROM-LST spoe67.lst:178 N_GEN 0151 КОМАНДА 07 26 00162 12162 ПО АБ5
// GENERATED/FROM-LST spoe67.lst:179 N_GEN 0152 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660016216500001
    emit_word(W_0108, f);
    // --- WORD 0109 @ 012155 ---
// GENERATED/FROM-LST spoe67.lst:180 N_GEN 0153 КОМАНДА 01 010 0005  СЧ    5(М1)
// GENERATED/FROM-LST spoe67.lst:181 N_GEN 0154 КОМАНДА 07 011 0214 12214 И С3
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410000534110214
    emit_word(W_0109, f);
    // --- WORD 0110 @ 012156 ---
// GENERATED/FROM-LST spoe67.lst:182 N_GEN 0155 КОМАНДА 01 000 0005 ЗП 5(М1)
// ЗАНЕС. ПРИЗН. СЧ В ИР 21
// GENERATED/FROM-LST spoe67.lst:183 N_GEN 0156 КОМАНДА 07 010 0043 12043 СЧ
// СУММ+1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000534100043
    emit_word(W_0110, f);
    // --- WORD 0111 @ 012157 ---
// GENERATED/FROM-LST spoe67.lst:184 N_GEN 0157 КОМАНДА 00 011 0136  И     Е21
// GENERATED/FROM-LST spoe67.lst:185 N_GEN 0158 КОМАНДА 00 012 0136  НТЖ   Е21
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011013600120136
    emit_word(W_0111, f);
    // --- WORD 0112 @ 012160 ---
// GENERATED/FROM-LST spoe67.lst:186 N_GEN 0159 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST spoe67.lst:187 N_GEN 0160 КОМАНДА 01 015 0005  ИЛИ   5(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010104150005
    emit_word(W_0112, f);
    // --- WORD 0113 @ 012161 ---
// GENERATED/FROM-LST spoe67.lst:188 N_GEN 0161 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000502200000
    emit_word(W_0113, f);
    // === SECTION: АБ5 ===
    // --- WORD 0114 @ 012162 ---
// GENERATED/FROM-LST spoe67.lst:190 N_GEN 0162 КОМАНДА 07 010 0043 12043 АБ5 СЧ
// СУММ+1
// GENERATED/FROM-LST spoe67.lst:191 N_GEN 0163 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410004300360130
    emit_word(W_0114, f);
    // --- WORD 0115 @ 012163 ---
// GENERATED/FROM-LST spoe67.lst:192 N_GEN 0164 КОМАНДА 00 040 0004 УИ М4 АДРЕС
// ВХОДА В ПРОГР.МАТЕМ.
// GENERATED/FROM-LST spoe67.lst:193 N_GEN 0165 КОМАНДА 07 22 00173 12173 МОДА
// А3
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000436200173
    emit_word(W_0115, f);
    // --- WORD 0116 @ 012164 ---
// GENERATED/FROM-LST spoe67.lst:194 N_GEN 0166 КОМАНДА 04 34 00000 ПИО (М4)
// ЕСЛИ ПРОДОЛЖ. ЗАДАЧУ
// GENERATED/FROM-LST spoe67.lst:195 N_GEN 0167 КОМАНДА 01 000 0003  ЗП    3(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2340000004000003
    emit_word(W_0116, f);
    // === SECTION: АБ7 ===
    // --- WORD 0117 @ 012165 ---
// GENERATED/FROM-LST spoe67.lst:196 N_GEN 0168 КОМАНДА 00 24 02003 АБ7 УИА
// ’2003’
// GENERATED/FROM-LST spoe67.lst:197 N_GEN 0169 КОМАНДА 03 010 0026 СЧ 22(М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200314100026
    emit_word(W_0117, f);
    // --- WORD 0118 @ 012166 ---
// GENERATED/FROM-LST spoe67.lst:198 N_GEN 0170 КОМАНДА 07 011 0212 12212 И С2
// GENERATED/FROM-LST spoe67.lst:199 N_GEN 0171 КОМАНДА 03 000 0026 ЗП 22(М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3411021214000026
    emit_word(W_0118, f);
    // --- WORD 0119 @ 012167 ---
// GENERATED/FROM-LST spoe67.lst:200 N_GEN 0172 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST spoe67.lst:201 N_GEN 0173 КОМАНДА 07 30 00076 12076 ПБ В3
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000337000076
    emit_word(W_0119, f);
    // === SECTION: ОШИБКА ===
    // --- WORD 0120 @ 012170 ---
// GENERATED/FROM-LST spoe67.lst:202 N_GEN 0174 КОМАНДА 17 24 00044 ОШИБКА УИА
// 36(М17) ОШ. НА ПЕЧАТЬ
// GENERATED/FROM-LST spoe67.lst:203 N_GEN 0175 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640004404440015
    emit_word(W_0120, f);
    // --- WORD 0121 @ 012171 ---
// GENERATED/FROM-LST spoe67.lst:205 N_GEN 0176 КОМАНДА 16 31 0000 ПВ
// АВОСТА(М16)
// GENERATED/FROM-LST/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073103574
    emit_word(W_0121, f);
    // --- WORD 0122 @ 012172 ---
// GENERATED/FROM-LST spoe67.lst:206 N_GEN 0177 КОМАНДА 07 30 00102 12102 ПБ В1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700010202200000
    emit_word(W_0122, f);
    // === SECTION: А3 ===
    // --- WORD 0123 @ 012173 ---
// GENERATED/FROM-LST spoe67.lst:208 N_GEN 0178 КОМАНДА 01 010 0046 А3 СЧ 38(М1)
// GENERATED/FROM-LST spoe67.lst:211 N_GEN 0179 КОМАНДА 01 000 0003  ЗП    3(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410004604000003
    emit_word(W_0123, f);
    // --- WORD 0124 @ 012174 ---
// GENERATED/FROM-LST spoe67.lst:212 N_GEN 0180 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST spoe67.lst:213 N_GEN 0181 КОМАНДА 01 000 0006 ЗП 6(М1) ИР
// 20
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036011704000006
    emit_word(W_0124, f);
    // --- WORD 0125 @ 012175 ---
// GENERATED/FROM-LST spoe67.lst:214 N_GEN 0182 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST spoe67.lst:215 N_GEN 0183 КОМАНДА 00 011 0152 И Е9 ПРИЗНАК
// ПРАВ. ИЛИ ЛЕВ. КОМАНДЫ
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036010700110152
    emit_word(W_0125, f);
    // --- WORD 0126 @ 012176 ---
// GENERATED/FROM-LST spoe67.lst:216 N_GEN 0184 КОМАНДА 00 015 0156  ИЛИ   Е5
// GENERATED/FROM-LST spoe67.lst:217 N_GEN 0185 КОМАНДА 01 015 0005  ИЛИ   5(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0015015604150005
    emit_word(W_0126, f);
    // --- WORD 0127 @ 012177 ---
// GENERATED/FROM-LST spoe67.lst:218 N_GEN 0186 КОМАНДА 01 000 0005  ЗП    5(М1)
// GENERATED/FROM-LST spoe67.lst:219 N_GEN 0187 КОМАНДА 07 30 00165 12165 ПБ АБ7
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0400000537000165
    emit_word(W_0127, f);
    // === SECTION: ЗАНЧИС ===
    // --- WORD 0128 @ 012200 ---
// GENERATED/FROM-LST spoe67.lst:220 N_GEN 0188 КОМАНДА 01 010 0044 ЗАНЧИС СЧ
// 36(М1)
// GENERATED/FROM-LST spoe67.lst:221 N_GEN 0189 КОМАНДА 00 011 0116  И     Е37
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0410004400110116
    emit_word(W_0128, f);
    // --- WORD 0129 @ 012201 ---
// GENERATED/FROM-LST spoe67.lst:222 N_GEN 0190 КОМАНДА 07 26 00170 12170 ПО
// ОШИБКА НЕТ СПО
// GENERATED/FROM-LST spoe67.lst:223 N_GEN 0191 КОМАНДА 01 010 0023 СЧ 19(М1)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660017004100023
    emit_word(W_0129, f);
    // --- WORD 0130 @ 012202 ---
// GENERATED/FROM-LST spoe67.lst:224 N_GEN 0192 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST spoe67.lst:225 N_GEN 0193 КОМАНДА 07 22 00127 12127 МОДА
// АБ4
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000536200127
    emit_word(W_0130, f);
    // --- WORD 0131 @ 012203 ---
// GENERATED/FROM-LST spoe67.lst:227 N_GEN 0194 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0220000017100000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 012204 ---
// GENERATED/FROM-LST spoe67.lst:228 N_GEN 0195 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST spoe67.lst:229 N_GEN 0196 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200300020107
    emit_word(W_0132, f);
    // --- WORD 0133 @ 012205 ---
// GENERATED/FROM-LST spoe67.lst:230 N_GEN 0197 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST spoe67.lst:231 N_GEN 0198 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200024000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 012206 ---
// GENERATED/FROM-LST spoe67.lst:232 N_GEN 0199 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST spoe67.lst:233 N_GEN 0200 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240200300020101
    emit_word(W_0134, f);
    // --- WORD 0135 @ 012207 ---
// GENERATED/FROM-LST spoe67.lst:234 N_GEN 0201 КОМАНДА 07 30 00102 12102 ПБ В1
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700010202200000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 012210 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 3140000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 012211 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000014000000
    emit_word(W_0137, f);
    // === SECTION: С2 ===
    // --- WORD 0138 @ 012212 ---
// GENERATED/FROM-LST spoe67.lst:239 N_GEN 0203 КОМАНДА 7777777777 700000 С2
// КОНД М15В’-1’ 34
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7777777777700000
    emit_word(W_0138, f);
    // === SECTION: С1 ===
    // --- WORD 0139 @ 012213 ---
// GENERATED/FROM-LST spoe67.lst:240 N_GEN 0204 КОМАНДА 7774000007 777777 С1
// КОНД В’-1’М21В’377777’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7774000007777777
    emit_word(W_0139, f);
    // === SECTION: С3 ===
    // --- WORD 0140 @ 012214 ---
// GENERATED/FROM-LST spoe67.lst:241 N_GEN 0205 КОМАНДА 7777777775 777777 С3
// КОНД В’-1’М19В’1’ 36
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 7777777775777777
    emit_word(W_0140, f);
    // --- WORD 0141 @ 012215 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 012216 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 012217 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 012220 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 012221 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 012222 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 012223 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 012224 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 012225 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 012226 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 012227 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 012230 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 012231 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 012232 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 012233 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 012234 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 012235 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 012236 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 012237 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 012240 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 012241 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 012242 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 012243 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 012244 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 012245 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 012246 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 012247 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 012250 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 012251 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 012252 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 012253 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 012254 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 012255 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 012256 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 012257 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 012260 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 012261 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 012262 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 012263 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 012264 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 012265 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 012266 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 012267 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 012270 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 012271 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 012272 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 012273 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 012274 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 012275 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 012276 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 012277 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 012300 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 012301 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 012302 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 012303 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 012304 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 012305 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 012306 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 012307 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 012310 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 012311 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 012312 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 012313 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 012314 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 012315 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 012316 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 012317 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 012320 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 012321 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 012322 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 012323 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 012324 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 012325 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 012326 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 012327 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 012330 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 012331 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 012332 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 012333 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 012334 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 012335 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 012336 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 012337 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 012340 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 012341 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 012342 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 012343 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 012344 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 012345 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 012346 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 012347 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 012350 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 012351 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 012352 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 012353 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 012354 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 012355 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 012356 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 012357 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 012360 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 012361 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 012362 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 012363 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 012364 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 012365 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 012366 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 012367 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 012370 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 012371 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 012372 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 012373 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 012374 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 012375 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 012376 ---
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 012377 ---
// GENERATED/FROM-LST spoe67.lst:243 N_GEN 0207 КОМАНДА 0000000000 000374 П374
// КОНД В’374’
// GENERATED/FROM-LST: no spoe67.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000374
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
