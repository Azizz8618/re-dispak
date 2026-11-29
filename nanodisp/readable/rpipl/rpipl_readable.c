// rpipl_readable.c - editable C source for РПИПЛ (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/rpipl.lst
// SHA256 LST : 56fa0d21fba9049f543f4f50d6424823e4cb9f431eaa90c8ae983c0e9f585dd0
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/rpipl.be
// SHA256 BE  : 8358ea7bc7db94d5231f1b6c7aaffdbc8c763fd1fa34390192476d0bbdeee8da
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/rpipl.be.tab
// SHA256 TAB : c4d03c75534c43b41452a754e3a802d963086719b6d3fac4dfb16fa483f0d00c
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/rpipl.from_nano.bin
// SHA256 REF : ddd16bea94276369e8345de6538382d2f2e245e0eb231564de89be330933d5c5
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// ДЛИНА ПРОГ=00323 (211 words, 1266 bytes), base 010000(8), src 'rpipl'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: rpipl.lst / rpipl.be; owner/address from rpipl.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/rpipl.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_SHPEG = "ШПЭГ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_EPI = "ЕПИ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_EPER = "ЕПЕР"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P7777 = "П7777"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_SHKKT = "ШККТ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; rpipl.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; rpipl.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; rpipl.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; rpipl.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; rpipl.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0081 rpipl.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ _ / 0^";
// N_GEN 0085 rpipl.lst:26 OBJECT 0000000000006200 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ 2 _ !";
// N_GEN 0090 rpipl.lst:31 OBJECT 0000000000400133 [LST-PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0096 rpipl.lst:37 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_04 = "Л И С Т О М";
// N_GEN 0098 rpipl.lst:39 OBJECT 1262406114427054 [LST-PROVED]
static const char *TEXT_05 = "К Л Ю Ч Л И";
// N_GEN 0099 rpipl.lst:40 OBJECT 1242547515625450 [LST-PROVED]
static const char *TEXT_06 = "2 _ 2 9 _ _";
// N_GEN 0100 rpipl.lst:41 OBJECT 0040000202200000 [LST-PROVED]
static const char *TEXT_07 = "А 4^ ⊃ 2 _ 3";
// N_GEN 0101 rpipl.lst:43 OBJECT 1010212200400003 [LST-TESTED]
static const char *TEXT_08 = "Р 0^ И _ ⏨^ V";
// N_GEN 0111 rpipl.lst:53 OBJECT 1410005000110112 [LST-TESTED]
static const char *TEXT_09 = "2 А , \"^ ’^ ⩾^";
// N_GEN 0117 rpipl.lst:59 OBJECT 0042001567115717 [LST-TESTED]
static const char *TEXT_10 = "Р _ _ + 4 _";
// N_GEN 0123 rpipl.lst:65 OBJECT 1400000002402000 [LST-PROVED]
static const char *TEXT_11 = "F 0^ _ + _ 3";
// N_GEN 0125 rpipl.lst:67 OBJECT 2010000002400003 [LST-PROVED]
static const char *TEXT_12 = "Р 0^ S _ ⏨^ ◇";
// N_GEN 0147 rpipl.lst:91 OBJECT 1410011000110127 [LST-TESTED]
static const char *TEXT_13 = "␤ _ ⩽^ 9 _ _";
// N_GEN 0151 rpipl.lst:95 OBJECT 3700031602200000 [LST-PROVED]
static const char *TEXT_14 = "_ Б^ > 2 _ /";
// N_GEN 0156 rpipl.lst:101 OBJECT 0012043600400014 [LST-TESTED]
static const char *TEXT_15 = "Щ _ _ F^ 0^ 7";
// N_GEN 0158 rpipl.lst:103 OBJECT 1620000060100007 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: rpipl.lst КОМАНДА/N ГЕН; rpipl.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 211 // ДЛИНА ПРОГ=00323
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; rpipl.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; rpipl.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner ДИСП70; rpipl.be ВНЕШ
static const int A_000110_SHPEG = 72;
// 0000110(8) ШПЭГ owner ДИСП70; rpipl.be ВНЕШ
static const int A_000112_EPI = 74;
// 0000112(8) ЕПИ owner ДИСП70; rpipl.be ВНЕШ
static const int A_000113_EPER = 75;
// 0000113(8) ЕПЕР owner ДИСП70; rpipl.be ВНЕШ
static const int A_000154_EZP = 108;
// 0000154(8) ЕЗП owner ДИСП70; rpipl.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; rpipl.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000230_P7777 = 152;
// 0000230(8) П7777 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; rpipl.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; rpipl.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; rpipl.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; rpipl.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; rpipl.be ВНЕШ
static const int A_003315_SHKKT = 1741;
// 0003315(8) ШККТ owner ДИСП70; rpipl.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; rpipl.be ВНЕШ
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; rpipl.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; rpipl.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; rpipl.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; rpipl.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; rpipl.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; rpipl.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; rpipl.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; rpipl.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0080 rpipl.lst:21 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0081 rpipl.lst:22 OBJECT 0140000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN 0082 rpipl.lst:23 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0003 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN 0083 rpipl.lst:24 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0006 = 0;
// N_GEN 0084 rpipl.lst:25 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0007 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 3200;
// N_GEN 0085 rpipl.lst:26 OBJECT 0000000000006200 [LST-PROVED]
static const long long W_0023 = 0;
// N_GEN 0086 rpipl.lst:27 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0024 = 0;
// N_GEN 0087 rpipl.lst:28 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0025 = 0;
// N_GEN 0088 rpipl.lst:29 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0026 = 0;
// N_GEN 0089 rpipl.lst:30 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0027 = 131163;
// N_GEN 0090 rpipl.lst:31 OBJECT 0000000000400133 [LST-PROVED]
static const long long W_0028 = 0;
// N_GEN 0091 rpipl.lst:32 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0029 = 17575006175232;
// N_GEN 0092 rpipl.lst:33 OBJECT 0377600000000000 [LST-PROVED]
static const long long W_0030 = 0;
// N_GEN 0093 rpipl.lst:34 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0031 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 1010;
// N_GEN 0095 rpipl.lst:36 OBJECT 0000000000001762 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0096 rpipl.lst:37 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 47451624058412;
// N_GEN 0098 rpipl.lst:39 OBJECT 1262406114427054 [LST-PROVED]
static const long long W_0039 = 46365198986024;
// N_GEN 0099 rpipl.lst:40 OBJECT 1242547515625450 [LST-PROVED]
static const long long W_0040 = 2199057399808;
// N_GEN 0100 rpipl.lst:41 OBJECT 0040000202200000 [LST-PROVED]
static const long long W_0041 = 35752683634691;
// N_GEN 0101 rpipl.lst:43 OBJECT 1010212200400003 [LST-TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0042 = 274878732206088;
// N_GEN 0103 rpipl.lst:45 OBJECT 7640006114100010 [LST-PROVED]
static const long long W_0043 = 2199098294462;
// N_GEN 0105 rpipl.lst:47 OBJECT 0040000436200276 [LST-PROVED]
static const long long W_0044 = 239693534888992;
// N_GEN 0107 rpipl.lst:49 OBJECT 6640000000102040 [LST-TESTED] N2 R:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0045 = 620093997103;
// N_GEN 0109 rpipl.lst:51 OBJECT 0011014036700057 [LST-PROVED]
static const long long W_0046 = 53326985072714;
// N_GEN 0111 rpipl.lst:53 OBJECT 1410005000110112 [LST-TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0047 = 135240735555652;
// N_GEN 0113 rpipl.lst:55 OBJECT 3660006000100104 [LST-PROVED]
static const long long W_0048 = 124039132610588;
// N_GEN 0115 rpipl.lst:57 OBJECT 3415003434000034 [LST-PROVED]
static const long long W_0049 = 2336694770639;
// N_GEN 0117 rpipl.lst:59 OBJECT 0042001567115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0050 = 2336495800428;
// N_GEN 0119 rpipl.lst:61 OBJECT 0042000200110154 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0051 = 135240819441664;
// N_GEN 0121 rpipl.lst:63 OBJECT 3660006500100000 [LST-PROVED]
static const long long W_0052 = 52776558789632;
// N_GEN 0123 rpipl.lst:65 OBJECT 1400000002402000 [LST-PROVED]
static const long long W_0053 = 70918500646915;
// N_GEN 0125 rpipl.lst:67 OBJECT 2010000002400003 [LST-PROVED]
static const long long W_0054 = 123145721782387;
// N_GEN 0127 rpipl.lst:69 OBJECT 3400003100120163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0055 = 135790632894489;
// N_GEN 0129 rpipl.lst:71 OBJECT 3670007034000031 [LST-PROVED]
static const long long W_0056 = 123695484895268;
// N_GEN 0131 rpipl.lst:73 OBJECT 3410003134000044 [LST-PROVED]
static const long long W_0057 = 123695484948689;
// N_GEN 0133 rpipl.lst:75 OBJECT 3410003134150321 [LST-PROVED]
static const long long W_0058 = 123836003557475;
// N_GEN 0135 rpipl.lst:77 OBJECT 3412032100120143 [LST-PROVED]
static const long long W_0059 = 135243024597017;
// N_GEN 0137 rpipl.lst:81 OBJECT 3660027034100031 [LST-PROVED]
static const long long W_0060 = 2063312392819;
// N_GEN 0139 rpipl.lst:83 OBJECT 0036014700111163 [LST-TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0061 = 2199157514354;
// N_GEN 0141 rpipl.lst:85 OBJECT 0040001000120162 [LST-PROVED]
static const long long W_0062 = 2199191150657;
// N_GEN 0143 rpipl.lst:87 OBJECT 0040001200360101 [LST-PROVED]
static const long long W_0063 = 274878519017663;
// N_GEN 0145 rpipl.lst:89 OBJECT 7640004436700277 [LST-PROVED]
static const long long W_0064 = 53327521943639;
// N_GEN 0147 rpipl.lst:91 OBJECT 1410011000110127 [LST-TESTED] N2 L:
// +ДИСП70/ШПЭГ=000110 +extra 00000
static const long long W_0065 = 135790826487833;
// N_GEN 0149 rpipl.lst:93 OBJECT 3670010376400031 [LST-PROVED]
static const long long W_0066 = 136342898540544;
// N_GEN 0151 rpipl.lst:95 OBJECT 3700031602200000 [LST-PROVED]
static const long long W_0067 = 123695477678164;
// N_GEN 0152 rpipl.lst:97 OBJECT 3410003100360124 [LST-PROVED]
static const long long W_0068 = 623281635399;
// N_GEN 0154 rpipl.lst:99 OBJECT 0011043636600107 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0069 = 691993182220;
// N_GEN 0156 rpipl.lst:101 OBJECT 0012043600400014 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0070 = 62672175398919;
// N_GEN 0158 rpipl.lst:103 OBJECT 1620000060100007 [LST-PROVED]
static const long long W_0071 = 123901636022390;
// N_GEN 0160 rpipl.lst:105 OBJECT 3413003100110166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0072 = 123145738649604;
// N_GEN 0162 rpipl.lst:107 OBJECT 3400003200400004 [LST-PROVED]
static const long long W_0073 = 135790981054504;
// N_GEN 0164 rpipl.lst:109 OBJECT 3670011514100050 [LST-TESTED] N2 R:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0074 = 619741675696;
// N_GEN 0166 rpipl.lst:111 OBJECT 0011011336700260 [LST-TESTED] N2 L:
// +ДИСП70/ЕПЕР=000113 +extra 10000
static const long long W_0075 = 578967080962;
// N_GEN 0168 rpipl.lst:113 OBJECT 0010331510110002 [LST-TESTED] N2 L:
// +ДИСП70/ШККТ=003315 +extra 00000
static const long long W_0076 = 135792646946904;
// N_GEN 0170 rpipl.lst:115 OBJECT 3670026037000130 [LST-PROVED]
static const long long W_0077 = 123695477678168;
// N_GEN 0172 rpipl.lst:117 OBJECT 3410003100360130 [LST-PROVED]
static const long long W_0078 = 2199124041812;
// N_GEN 0174 rpipl.lst:119 OBJECT 0040000600360124 [LST-PROVED]
static const long long W_0079 = 135241322766622;
// N_GEN 0176 rpipl.lst:121 OBJECT 3660012300120436 [LST-TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0080 = 2199228317696;
// N_GEN 0178 rpipl.lst:123 OBJECT 0040001416200000 [LST-PROVED]
static const long long W_0081 = 211656105918477;
// N_GEN 0180 rpipl.lst:125 OBJECT 6010000700400015 [LST-PROVED]
static const long long W_0082 = 231241140469760;
// N_GEN 0182 rpipl.lst:127 OBJECT 6445000602200000 [LST-PROVED]
static const long long W_0083 = 133042392662016;
// N_GEN 0183 rpipl.lst:129 OBJECT 3620013043400000 [LST-PROVED]
static const long long W_0084 = 2336570236954;
// N_GEN 0185 rpipl.lst:131 OBJECT 0042000634060032 [LST-PROVED]
static const long long W_0085 = 620395987032;
// N_GEN 0187 rpipl.lst:133 OBJECT 0011016236700130 [LST-PROVED]
static const long long W_0086 = 123695494377586;
// N_GEN 0189 rpipl.lst:135 OBJECT 3410003200130162 [LST-PROVED]
static const long long W_0087 = 620462342170;
// N_GEN 0191 rpipl.lst:137 OBJECT 0011016634000032 [LST-TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0088 = 2336495800442;
// N_GEN 0193 rpipl.lst:139 OBJECT 0042000200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0089 = 2062557433965;
// N_GEN 0195 rpipl.lst:141 OBJECT 0036007200150155 [LST-PROVED]
static const long long W_0090 = 141632727941150;
// N_GEN 0197 rpipl.lst:143 OBJECT 4015016034000036 [LST-PROVED]
static const long long W_0091 = 567472590929;
// N_GEN 0199 rpipl.lst:147 OBJECT 0010204000110121 [LST-TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0092 = 123148833587298;
// N_GEN 0201 rpipl.lst:149 OBJECT 3400032236600142 [LST-PROVED]
static const long long W_0093 = 123695477592159;
// N_GEN 0203 rpipl.lst:151 OBJECT 3410003100110137 [LST-PROVED]
static const long long W_0094 = 123148833587298;
// N_GEN 0205 rpipl.lst:153 OBJECT 3400032236600142 [LST-PROVED]
static const long long W_0095 = 123695561564227;
// N_GEN 0207 rpipl.lst:155 OBJECT 3410003600360103 [LST-PROVED]
static const long long W_0096 = 2062607765835;
// N_GEN 0209 rpipl.lst:157 OBJECT 0036007500150513 [LST-TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 50000
static const long long W_0097 = 123145806217216;
// N_GEN 0211 rpipl.lst:159 OBJECT 3400003602200000 [LST-PROVED]
static const long long W_0098 = 123695575894350;
// N_GEN 0212 rpipl.lst:161 OBJECT 3410003667104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0099 = 10995166732344;
// N_GEN 0214 rpipl.lst:163 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0100 = 2199224705086;
// N_GEN 0216 rpipl.lst:165 OBJECT 0040001400360076 [LST-PROVED]
static const long long W_0101 = 899920429080;
// N_GEN 0218 rpipl.lst:167 OBJECT 0015060734000030 [LST-TESTED] N2 L:
// +ДИСП70/НОММЛ3=000607 +extra 50000
static const long long W_0102 = 123698589401193;
// N_GEN 0220 rpipl.lst:169 OBJECT 3410032236600151 [LST-PROVED]
static const long long W_0103 = 53327052267574;
// N_GEN 0222 rpipl.lst:171 OBJECT 1410005400360066 [LST-TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00003 +extra 00000
static const long long W_0104 = 136341220818944;
// N_GEN 0224 rpipl.lst:173 OBJECT 3700015202200000 [LST-PROVED]
static const long long W_0105 = 185817468272683;
// N_GEN 0225 rpipl.lst:175 OBJECT 5220000014100053 [LST-TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
static const long long W_0106 = 123764272234611;
// N_GEN 0228 rpipl.lst:178 OBJECT 3411003536700163 [LST-PROVED]
static const long long W_0107 = 133043814531072;
// N_GEN 0230 rpipl.lst:180 OBJECT 3620025523400000 [LST-PROVED]
static const long long W_0108 = 204509185441793;
// N_GEN 0232 rpipl.lst:182 OBJECT 5640000126400001 [LST-PROVED]
static const long long W_0109 = 133042633572352;
// N_GEN 0234 rpipl.lst:184 OBJECT 3620014672400000 [LST-PROVED]
static const long long W_0110 = 248764944236557;
// N_GEN 0236 rpipl.lst:186 OBJECT 7044003210440015 [LST-PROVED]
static const long long W_0111 = 141289123348494;
// N_GEN 0238 rpipl.lst:188 OBJECT 4010016000400016 [LST-PROVED]
static const long long W_0112 = 123698589401202;
// N_GEN 0240 rpipl.lst:190 OBJECT 3410032236600162 [LST-PROVED]
static const long long W_0113 = 555309203470;
// N_GEN 0242 rpipl.lst:192 OBJECT 0010051300400016 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0114 = 551014893858;
// N_GEN 0245 rpipl.lst:195 OBJECT 0010011303004442 [LST-TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0115 = 2062833156136;
// N_GEN 0247 rpipl.lst:197 OBJECT 0036011234000050 [LST-PROVED]
static const long long W_0116 = 133042942148608;
// N_GEN 0249 rpipl.lst:199 OBJECT 3620017123500000 [LST-PROVED]
static const long long W_0117 = 98956053872664;
// N_GEN 0252 rpipl.lst:202 OBJECT 2640000034100030 [LST-PROVED]
static const long long W_0118 = 123901903145598;
// N_GEN 0254 rpipl.lst:204 OBJECT 3413005073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0119 = 10995174539437;
// N_GEN 0256 rpipl.lst:206 OBJECT 0240000336200255 [LST-PROVED]
static const long long W_0120 = 257285729026158;
// N_GEN 0258 rpipl.lst:208 OBJECT 7240000037000156 [LST-PROVED]
static const long long W_0121 = 10995176734697;
// N_GEN 0260 rpipl.lst:212 OBJECT 0240000346477751 [LST-PROVED]
static const long long W_0122 = 211655988477967;
// N_GEN 0262 rpipl.lst:214 OBJECT 6010000000400017 [LST-PROVED]
static const long long W_0123 = 213649112924286;
// N_GEN 0264 rpipl.lst:216 OBJECT 6045001736700176 [LST-PROVED]
static const long long W_0124 = 53327383494657;
// N_GEN 0266 rpipl.lst:218 OBJECT 1410007760000001 [LST-TESTED] N2 L:
// +ДИСП70/ШИФРМ=000077 +extra 00000
static const long long W_0125 = 275427696902144;
// N_GEN 0268 rpipl.lst:220 OBJECT 7650000202200000 [LST-PROVED]
static const long long W_0126 = 2336713904281;
// N_GEN 0269 rpipl.lst:222 OBJECT 0042001700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0127 = 123833042043012;
// N_GEN 0271 rpipl.lst:224 OBJECT 3412004036700204 [LST-PROVED]
static const long long W_0128 = 123695602389020;
// N_GEN 0273 rpipl.lst:226 OBJECT 3410004034150034 [LST-PROVED]
static const long long W_0129 = 211106239905816;
// N_GEN 0275 rpipl.lst:228 OBJECT 6000000034100030 [LST-PROVED]
static const long long W_0130 = 123901903145598;
// N_GEN 0277 rpipl.lst:230 OBJECT 3413005073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0131 = 10995174735979;
// N_GEN 0279 rpipl.lst:232 OBJECT 0240000337000153 [LST-PROVED]
static const long long W_0132 = 133044143521792;
// N_GEN 0281 rpipl.lst:234 OBJECT 3620030072400000 [LST-PROVED]
static const long long W_0133 = 2336711547855;
// N_GEN 0283 rpipl.lst:236 OBJECT 0042001667115717 [LST-TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0134 = 266356710850575;
// N_GEN 0285 rpipl.lst:238 OBJECT 7444000110440017 [LST-PROVED]
static const long long W_0135 = 9895619102933;
// N_GEN 0287 rpipl.lst:241 OBJECT 0220000067104325 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0136 = 20066339521536;
// N_GEN 0288 rpipl.lst:242 OBJECT 0444001702402000 [LST-PROVED]
static const long long W_0137 = 106102872735747;
// N_GEN 0290 rpipl.lst:244 OBJECT 3010000002400003 [LST-PROVED]
static const long long W_0138 = 263882798596251;
// N_GEN 0292 rpipl.lst:246 OBJECT 7400000036200233 [LST-PROVED]
static const long long W_0139 = 156130651734016;
// N_GEN 0294 rpipl.lst:248 OBJECT 4340000002200000 [LST-PROVED]
static const long long W_0140 = 2336570253338;
// N_GEN 0295 rpipl.lst:250 OBJECT 0042000634120032 [LST-PROVED]
static const long long W_0141 = 135242723164324;
// N_GEN 0297 rpipl.lst:252 OBJECT 3660024636200244 [LST-PROVED]
static const long long W_0142 = 175372114755561;
// N_GEN 0299 rpipl.lst:254 OBJECT 4770000046477751 [LST-PROVED]
static const long long W_0143 = 133043667730432;
// N_GEN 0301 rpipl.lst:256 OBJECT 3620024443400000 [LST-PROVED]
static const long long W_0144 = 551101181975;
// N_GEN 0303 rpipl.lst:258 OBJECT 0010012014130027 [LST-PROVED]
static const long long W_0145 = 52776944132194;
// N_GEN 0305 rpipl.lst:260 OBJECT 1400002700360142 [LST-PROVED]
static const long long W_0146 = 621033521316;
// N_GEN 0307 rpipl.lst:262 OBJECT 0011023036700244 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0147 = 2336713904281;
// N_GEN 0309 rpipl.lst:264 OBJECT 0042001700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0148 = 124039137853440;
// N_GEN 0311 rpipl.lst:266 OBJECT 3415003460000000 [LST-PROVED]
static const long long W_0149 = 123695468163112;
// N_GEN 0313 rpipl.lst:268 OBJECT 3410003034130050 [LST-PROVED]
static const long long W_0150 = 9895620151934;
// N_GEN 0315 rpipl.lst:271 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0151 = 2336495800442;
// N_GEN 0316 rpipl.lst:272 OBJECT 0042000200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0152 = 2061960794136;
// N_GEN 0318 rpipl.lst:276 OBJECT 0036002634150030 [LST-PROVED]
static const long long W_0153 = 9895619103054;
// N_GEN 0320 rpipl.lst:279 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0154 = 274878602936526;
// N_GEN 0321 rpipl.lst:280 OBJECT 7640005137000316 [LST-PROVED]
static const long long W_0155 = 53326381101153;
// N_GEN 0323 rpipl.lst:282 OBJECT 1410000400130141 [LST-PROVED]
static const long long W_0156 = 52776625365073;
// N_GEN 0325 rpipl.lst:284 OBJECT 1400000400360121 [LST-PROVED]
static const long long W_0157 = 624062144854;
// N_GEN 0327 rpipl.lst:286 OBJECT 0011051500120526 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0158 = 135792038019076;
// N_GEN 0329 rpipl.lst:288 OBJECT 3670021414100004 [LST-PROVED]
static const long long W_0159 = 688755089502;
// N_GEN 0331 rpipl.lst:290 OBJECT 0012013500120136 [LST-PROVED]
static const long long W_0160 = 52776628420631;
// N_GEN 0333 rpipl.lst:292 OBJECT 1400000414100027 [LST-PROVED]
static const long long W_0161 = 757460893719;
// N_GEN 0335 rpipl.lst:294 OBJECT 0013013414000027 [LST-PROVED]
static const long long W_0162 = 2063027179672;
// N_GEN 0337 rpipl.lst:296 OBJECT 0036012600110230 [LST-TESTED] N2 R:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0163 = 135792042967187;
// N_GEN 0339 rpipl.lst:298 OBJECT 3670021437000223 [LST-PROVED]
static const long long W_0164 = 117098013261950;
// N_GEN 0341 rpipl.lst:300 OBJECT 3250000137000176 [LST-PROVED]
static const long long W_0165 = 549771542528;
// N_GEN 0343 rpipl.lst:302 OBJECT 0010000074000000 [LST-PROVED]
static const long long W_0166 = 133043785170944;
// N_GEN 0345 rpipl.lst:304 OBJECT 3620025343400000 [LST-PROVED]
static const long long W_0167 = 133043685654528;
// N_GEN 0347 rpipl.lst:306 OBJECT 3620024547700000 [LST-PROVED]
static const long long W_0168 = 551101181975;
// N_GEN 0349 rpipl.lst:308 OBJECT 0010012014130027 [LST-PROVED]
static const long long W_0169 = 52776944132194;
// N_GEN 0351 rpipl.lst:310 OBJECT 1400002700360142 [LST-PROVED]
static const long long W_0170 = 621033488531;
// N_GEN 0353 rpipl.lst:312 OBJECT 0011023036600223 [LST-TESTED] N2 L:
// +ДИСП70/П7777=000230 +extra 10000
static const long long W_0171 = 2336713904281;
// N_GEN 0355 rpipl.lst:314 OBJECT 0042001700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0172 = 124039137853440;
// N_GEN 0357 rpipl.lst:316 OBJECT 3415003460000000 [LST-PROVED]
static const long long W_0173 = 2336495886358;
// N_GEN 0360 rpipl.lst:319 OBJECT 0042000200360026 [LST-PROVED]
static const long long W_0174 = 124039065501720;
// N_GEN 0362 rpipl.lst:321 OBJECT 3415003034000030 [LST-PROVED]
static const long long W_0175 = 9895619103054;
// N_GEN 0364 rpipl.lst:324 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0176 = 2336495800428;
// N_GEN 0365 rpipl.lst:325 OBJECT 0042000200110154 [LST-TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0177 = 135792741613634;
// N_GEN 0367 rpipl.lst:327 OBJECT 3670026610100102 [LST-PROVED]
static const long long W_0178 = 9895619108848;
// N_GEN 0369 rpipl.lst:330 OBJECT 0220000067117760 [LST-TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0179 = 123695611813955;
// N_GEN 0370 rpipl.lst:331 OBJECT 3410004100120103 [LST-PROVED]
static const long long W_0180 = 53533029171233;
// N_GEN 0372 rpipl.lst:333 OBJECT 1413004114000041 [LST-PROVED]
static const long long W_0181 = 551350438216;
// N_GEN 0374 rpipl.lst:335 OBJECT 0010013703004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0182 = 35734169387187;
// N_GEN 0376 rpipl.lst:337 OBJECT 1010000236200263 [LST-TESTED] N2 L: +literal
// 00103 -literal 00001 +extra 00000
static const long long W_0183 = 239693535649778;
// N_GEN 0378 rpipl.lst:341 OBJECT 6640000003017762 [LST-TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0184 = 123695477592182;
// N_GEN 0380 rpipl.lst:343 OBJECT 3410003100110166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0185 = 53533016588314;
// N_GEN 0382 rpipl.lst:345 OBJECT 1413004034000032 [LST-PROVED]
static const long long W_0186 = 274878561292387;
// N_GEN 0384 rpipl.lst:347 OBJECT 7640004700110143 [LST-PROVED]
static const long long W_0187 = 135243142037530;
// N_GEN 0386 rpipl.lst:349 OBJECT 3660027734100032 [LST-PROVED]
static const long long W_0188 = 52777103130800;
// N_GEN 0388 rpipl.lst:351 OBJECT 1400004037000260 [LST-PROVED]
static const long long W_0189 = 274878351278271;
// N_GEN 0390 rpipl.lst:353 OBJECT 7640003237000277 [LST-PROVED]
static const long long W_0190 = 274878863835136;
// N_GEN 0392 rpipl.lst:355 OBJECT 7640007102200000 [LST-PROVED]
static const long long W_0191 = 53326456291534;
// N_GEN 0393 rpipl.lst:357 OBJECT 1410001037000316 [LST-PROVED]
static const long long W_0192 = 10995166642176;
// N_GEN 0395 rpipl.lst:359 OBJECT 0240000300100000 [LST-PROVED]
static const long long W_0193 = 263882798596289;
// N_GEN 0397 rpipl.lst:361 OBJECT 7400000036200301 [LST-PROVED]
static const long long W_0194 = 175372104663132;
// N_GEN 0399 rpipl.lst:363 OBJECT 4770000000100134 [LST-PROVED]
static const long long W_0195 = 133044221378560;
// N_GEN 0401 rpipl.lst:365 OBJECT 3620030543400000 [LST-PROVED]
static const long long W_0196 = 551098580992;
// N_GEN 0403 rpipl.lst:367 OBJECT 0010012002200000 [LST-PROVED]
static const long long W_0197 = 53532861399063;
// N_GEN 0404 rpipl.lst:369 OBJECT 1413002714000027 [LST-PROVED]
static const long long W_0198 = 2336713904281;
// N_GEN 0406 rpipl.lst:371 OBJECT 0042001700110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0199 = 124039137853440;
// N_GEN 0408 rpipl.lst:373 OBJECT 3415003460000000 [LST-PROVED]
static const long long W_0200 = 123695468163112;
// N_GEN 0410 rpipl.lst:375 OBJECT 3410003034130050 [LST-PROVED]
static const long long W_0201 = 9895620151934;
// N_GEN 0412 rpipl.lst:378 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0202 = 2336495800442;
// N_GEN 0413 rpipl.lst:379 OBJECT 0042000200110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0203 = 2061960794136;
// N_GEN 0415 rpipl.lst:381 OBJECT 0036002634150030 [LST-PROVED]
static const long long W_0204 = 9895619103054;
// N_GEN 0417 rpipl.lst:384 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0205 = 274878887395353;
// N_GEN 0419 rpipl.lst:386 OBJECT 7640007234100031 [LST-PROVED]
static const long long W_0206 = 52776566063280;
// N_GEN 0421 rpipl.lst:388 OBJECT 1400000036200260 [LST-PROVED]
static const long long W_0207 = 257285724192781;
// N_GEN 0423 rpipl.lst:390 OBJECT 7240000014440015 [LST-PROVED]
static const long long W_0208 = 13226285268992;
// N_GEN 0425 rpipl.lst:392 OBJECT 0300357402200000 [LST-TESTED] N2 L:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0209 = 228698418610175;
// N_GEN 0426 rpipl.lst:394 OBJECT 6400000000077777 [LST-PROVED]
static const long long W_0210 = 0;
// N_GEN rpipl.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Л")) return 0x2b;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "⊃")) return 0x52;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "◇")) return 0x57;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // FROM-LST/N2 tags are generated metadata; REF is the byte gate.
    // === SECTION: ИП ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST rpipl.lst:21 N_GEN 0080 КОМАНДА 0000000000 000000 ИП КОНД
// В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST rpipl.lst:22 N_GEN 0081 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА=3
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST rpipl.lst:23 N_GEN 0082 КОМАНДА 0000000000 000000 КОНД
// (3)В’0’ РМР,И33,И32
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST rpipl.lst:24 N_GEN 0083 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST rpipl.lst:25 N_GEN 0084 КОМАНДА 0000000000 000000 КОНД
// (16)В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: П6200 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST rpipl.lst:26 N_GEN 0085 КОМАНДА 0000000000 006200 П6200
// КОНД В’6200’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000006200
    // TEXT _ _ _ _ / 0^
    emit_text_word(TEXT_01, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST rpipl.lst:27 N_GEN 0086 КОМАНДА 0000000000 000000 КОНД
// В’0’ НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: РЯ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST rpipl.lst:28 N_GEN 0087 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: ИНФСЛМ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST rpipl.lst:29 N_GEN 0088 КОМАНДА 0000000000 000000 ИНФСЛМ
// КОНД В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: АКМ ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST rpipl.lst:30 N_GEN 0089 КОМАНДА 0000000000 000000 АКМ КОНД
// В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: ИНФТТ ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST rpipl.lst:31 N_GEN 0090 КОМАНДА 0000000000 400133 ИНФТТ
// КОНД М17В’1’В’133’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000400133
    // TEXT _ _ _ 2 _ !
    emit_text_word(TEXT_02, f);
    // === SECTION: НУЛЯЧ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST rpipl.lst:32 N_GEN 0091 КОМАНДА 0000000000 000000 НУЛЯЧ
// КОНД В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: Е44П35 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST rpipl.lst:33 N_GEN 0092 КОМАНДА 0377600000 000000 Е44П35
// КОНД М34В’1777’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0377600000000000
    emit_word(W_0029, f);
    // === SECTION: РР ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST rpipl.lst:34 N_GEN 0093 КОМАНДА 0000000000 000000 РР КОНД
// В’0’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: П1762 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST rpipl.lst:36 N_GEN 0095 КОМАНДА 0000000000 001762 П1762
// КОНД В’1762’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 0000000000001762
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST rpipl.lst:37 N_GEN 0096 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: ПЛИСТ ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST rpipl.lst:39 N_GEN 0098 КОМАНДА 1262406114 427054 ПЛИСТ
// КОНД П’ЛИСТОМ’ ДЛЯ СВС
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1262406114427054
    // TEXT Л И С Т О М
    emit_text_word(TEXT_04, f);
    // === SECTION: КЛЮЧЛИ ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST rpipl.lst:40 N_GEN 0099 КОМАНДА 1242547515 625450 КЛЮЧЛИ
// КОНД П’КЛЮЧЛИ’ ДЛЯ СВС
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 1242547515625450
    // TEXT К Л Ю Ч Л И
    emit_text_word(TEXT_05, f);
    // === SECTION: РПП ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST rpipl.lst:41 N_GEN 0100 КОМАНДА 00 040 0002 РПП УИ М2
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000202200000
    // TEXT 2 _ 2 9 _ _
    emit_text_word(TEXT_06, f);
    // === SECTION: НЕСВЗ ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST rpipl.lst:43 N_GEN 0101 КОМАНДА 02 010 0000 НЕСВЗ СЧ
// ТУС-1(М2)
// GENERATED/FROM-LST rpipl.lst:44 N_GEN 0102 КОМАНДА 00 040 0003 УИ М3 А ИПЗ
// МАТЕМ.
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010212200400003
    // TEXT А 4^ ⊃ 2 _ 3
    emit_text_word(TEXT_07, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST rpipl.lst:45 N_GEN 0103 КОМАНДА 17 24 00061  УИА   49(М17)
// GENERATED/FROM-LST rpipl.lst:46 N_GEN 0104 КОМАНДА 03 010 0010  СЧ    8(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640006114100010
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST rpipl.lst:47 N_GEN 0105 КОМАНДА 00 040 0004 УИ М4 А
// ИНФ.СЛОВА К Э71
// GENERATED/FROM-LST rpipl.lst:48 N_GEN 0106 КОМАНДА 07 22 00276 10276 МОДА
// РПП97
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000436200276
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST rpipl.lst:49 N_GEN 0107 КОМАНДА 15 24 00000 УИА (М15) А
// ВХОДА,ЕСЛИ ИНФ.СЛОВО НЕ ПРИНАДЛ.
// GENERATED/FROM-LST rpipl.lst:50 N_GEN 0108 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000000102040
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST rpipl.lst:51 N_GEN 0109 КОМАНДА 00 011 0140  И     Е19
// GENERATED/FROM-LST rpipl.lst:52 N_GEN 0110 КОМАНДА 07 27 00057 10057 ПЕ
// НЕТКОН ВСЕ ПИ РАБОТАЮТ БЕЗ КОНТРОЛЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011014036700057
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST rpipl.lst:53 N_GEN 0111 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST rpipl.lst:54 N_GEN 0112 КОМАНДА 00 011 0000  И     ЕПИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕПИ=000112 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005000110112
    // TEXT Р 0^ И _ ⏨^ V
    emit_text_word(TEXT_08, f);
    // === SECTION: НЕТКОН ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST rpipl.lst:55 N_GEN 0113 КОМАНДА 07 26 00060 10060 НЕТКОН
// ПО НЕТЕСТ НЕ ТЕСТОВЫЙ РЕЖИМ
// GENERATED/FROM-LST rpipl.lst:56 N_GEN 0114 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660006000100104
    emit_word(W_0047, f);
    // === SECTION: НЕТЕСТ ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST rpipl.lst:57 N_GEN 0115 КОМАНДА 07 015 0034 10034 НЕТЕСТ
// ИЛИ НУЛЯЧ
// GENERATED/FROM-LST rpipl.lst:58 N_GEN 0116 КОМАНДА 07 000 0034 10034 ЗП НУЛЯЧ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3415003434000034
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST rpipl.lst:59 N_GEN 0117 КОМАНДА 00 042 0015 СЧИ М15 ПАМЯТИ
// МАТЕМ.
// GENERATED/FROM-LST rpipl.lst:60 N_GEN 0118 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001567115717
    // TEXT 2 А , "^ ’^ ⩾^
    emit_text_word(TEXT_09, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST rpipl.lst:61 N_GEN 0119 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST rpipl.lst:62 N_GEN 0120 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110154
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST rpipl.lst:63 N_GEN 0121 КОМАНДА 07 26 00065 10065 ПО СЛУЖЗ
// ОТ СЛУЖ.ЗАДАЧИ
// GENERATED/FROM-LST rpipl.lst:64 N_GEN 0122 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660006500100000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST rpipl.lst:65 N_GEN 0123 КОМАНДА 03 000 0000  ЗП    (М3)
// GENERATED/FROM-LST rpipl.lst:66 N_GEN 0124 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000002402000
    // TEXT Р _ _ + 4 _
    emit_text_word(TEXT_10, f);
    // === SECTION: СЛУЖЗ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST rpipl.lst:67 N_GEN 0125 КОМАНДА 04 010 0000 СЛУЖЗ СЧ (М4)
// GENERATED/FROM-LST rpipl.lst:68 N_GEN 0126 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2010000002400003
    // TEXT F 0^ _ + _ 3
    emit_text_word(TEXT_11, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST rpipl.lst:69 N_GEN 0127 КОМАНДА 07 000 0031 10031 ЗП
// ИНФСЛМ ИНФ.СЛОВО ЭК.071
// GENERATED/FROM-LST rpipl.lst:70 N_GEN 0128 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3400003100120163
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST rpipl.lst:71 N_GEN 0129 КОМАНДА 07 27 00070 10070  ПЕ    С
// GENERATED/FROM-LST rpipl.lst:72 N_GEN 0130 КОМАНДА 07 000 0031 10031 ЗП
// ИНФСЛМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670007034000031
    emit_word(W_0055, f);
    // === SECTION: С ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST rpipl.lst:73 N_GEN 0131 КОМАНДА 07 010 0031 10031 С СЧ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:74 N_GEN 0132 КОМАНДА 07 000 0044  ЗП    36(М7)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003134000044
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST rpipl.lst:75 N_GEN 0133 КОМАНДА 07 010 0031 10031 СЧ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:76 N_GEN 0134 КОМАНДА 07 015 0321 10321 ИЛИ КБУМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003134150321
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST rpipl.lst:77 N_GEN 0135 КОМАНДА 07 012 0321 10321 НТЖ КБУМ
// GENERATED/FROM-LST rpipl.lst:78 N_GEN 0136 КОМАНДА 00 012 0143  НТЖ   Е16
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3412032100120143
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST rpipl.lst:81 N_GEN 0137 КОМАНДА 07 26 00270 10270 ПО
// ЛИМИТБ
// GENERATED/FROM-LST rpipl.lst:82 N_GEN 0138 КОМАНДА 07 010 0031 10031 СЧ
// ИНФСЛМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660027034100031
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST rpipl.lst:83 N_GEN 0139 КОМАНДА 00 036 0147  СДА   64+39
// GENERATED/FROM-LST rpipl.lst:84 N_GEN 0140 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036014700111163
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST rpipl.lst:85 N_GEN 0141 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST rpipl.lst:86 N_GEN 0142 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001000120162
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST rpipl.lst:87 N_GEN 0143 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST rpipl.lst:88 N_GEN 0144 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001200360101
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST rpipl.lst:89 N_GEN 0145 КОМАНДА 17 24 00044  УИА   36(М17)
// GENERATED/FROM-LST rpipl.lst:90 N_GEN 0146 КОМАНДА 07 27 00277 10277 ПЕ
// РПП97А ЗАПРЕЩ. ЭКСТ.
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640004436700277
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST rpipl.lst:91 N_GEN 0147 КОМАНДА 03 010 0000 СЧ ШПЭГ(М3)
// GENERATED/FROM-LST rpipl.lst:92 N_GEN 0148 КОМАНДА 00 011 0127  И     Е28
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШПЭГ=000110 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410011000110127
    // TEXT Р 0^ S _ ⏨^ ◇
    emit_text_word(TEXT_12, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST rpipl.lst:93 N_GEN 0149 КОМАНДА 07 27 00103 10103 ПЕ С1
// GENERATED/FROM-LST rpipl.lst:94 N_GEN 0150 КОМАНДА 17 24 00031  УИА   25(М17)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670010376400031
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST rpipl.lst:95 N_GEN 0151 КОМАНДА 07 30 00316 10316 ПБ
// РПП99А
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700031602200000
    // TEXT ␤ _ ⩽^ 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: С1 ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST rpipl.lst:97 N_GEN 0152 КОМАНДА 07 010 0031 10031 С1 СЧ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:98 N_GEN 0153 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003100360124
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST rpipl.lst:99 N_GEN 0154 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST rpipl.lst:100 N_GEN 0155 КОМАНДА 07 26 00107 10107 ПО РП1
// ИР=0
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043636600107
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST rpipl.lst:101 N_GEN 0156 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST rpipl.lst:102 N_GEN 0157 КОМАНДА 00 040 0014 УИ М14 НОМЕР
// ИР А КОН.В ОБР.КОДЕ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0012043600400014
    // TEXT _ Б^ > 2 _ /
    emit_text_word(TEXT_14, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST rpipl.lst:103 N_GEN 0158 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST rpipl.lst:104 N_GEN 0159 КОМАНДА 14 010 0007 СЧ 7(М14)
// СОДЕРЖ.ИР
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1620000060100007
    // TEXT Щ _ _ F^ 0^ 7
    emit_text_word(TEXT_15, f);
    // === SECTION: РП1 ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST rpipl.lst:105 N_GEN 0160 КОМАНДА 07 013 0031 10031 РП1 СЛЦ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:106 N_GEN 0161 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3413003100110166
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST rpipl.lst:107 N_GEN 0162 КОМАНДА 07 000 0032 10032 ЗП АКМ
// А КОНЕЧ.ИНФОРМ.МАССИВА ДЛЯ ВЫДАЧИ
// GENERATED/FROM-LST rpipl.lst:108 N_GEN 0163 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003200400004
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST rpipl.lst:109 N_GEN 0164 КОМАНДА 07 27 00115 10115 ПЕ НЕКМ
// НЕ Э71 С КОНЦОМ
// GENERATED/FROM-LST rpipl.lst:110 N_GEN 0165 КОМАНДА 03 010 0000 СЧ УКАЗД(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3670011514100050
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST rpipl.lst:111 N_GEN 0166 КОМАНДА 00 011 0000  И     ЕПЕР
// GENERATED/FROM-LST rpipl.lst:112 N_GEN 0167 КОМАНДА 07 27 00260 10260 ПЕ
// ВЫХОД ПРИ ПЕРЕХВАТЕ ИГНОРИРОВАТЬ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЕПЕР=000113 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011011336700260
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST rpipl.lst:113 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    ШККТ
// GENERATED/FROM-LST rpipl.lst:114 N_GEN 0169 КОМАНДА 02-011 0025 И
// Е48-1-ПЗ(М2)
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШККТ=003315 +extra 00000
// GENERATED/FROM-LST/N2 R: +literal 00103 -literal 00001 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010331510110002
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST rpipl.lst:115 N_GEN 0170 КОМАНДА 07 27 00260 10260 ПЕ
// ВЫХОД ЗАДАЧА С КТ
// GENERATED/FROM-LST rpipl.lst:116 N_GEN 0171 КОМАНДА 07 30 00130 10130 ПБ
// РПП1А
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670026037000130
    emit_word(W_0076, f);
    // === SECTION: НЕКМ ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST rpipl.lst:117 N_GEN 0172 КОМАНДА 07 010 0031 10031 НЕКМ СЧ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:118 N_GEN 0173 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003100360130
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST rpipl.lst:119 N_GEN 0174 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST rpipl.lst:120 N_GEN 0175 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040000600360124
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST rpipl.lst:121 N_GEN 0176 КОМАНДА 07 26 00123 10123 ПО РП2
// ИР НЕТ
// GENERATED/FROM-LST rpipl.lst:122 N_GEN 0177 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3660012300120436
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST rpipl.lst:123 N_GEN 0178 КОМАНДА 00 040 0014 УИ М14 НОМЕР
// ИР А НАЧ.МАССИВА
// GENERATED/FROM-LST rpipl.lst:124 N_GEN 0179 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001416200000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST rpipl.lst:125 N_GEN 0180 КОМАНДА 14 010 0007 СЧ 7(М14)
// СОДЕРЖ.ИР
// GENERATED/FROM-LST rpipl.lst:126 N_GEN 0181 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6010000700400015
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST rpipl.lst:127 N_GEN 0182 КОМАНДА 15 045 0006 СЛИ М6(М15) А
// НАЧ.МАССИВА ДЛЯ ВЫДАЧИ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6445000602200000
    emit_word(W_0082, f);
    // === SECTION: РП2 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST rpipl.lst:129 N_GEN 0183 КОМАНДА 07 22 00130 10130 РП2
// МОДА РПП1А НА ПЛ
// GENERATED/FROM-LST rpipl.lst:130 N_GEN 0184 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620013043400000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST rpipl.lst:131 N_GEN 0185 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST rpipl.lst:132 N_GEN 0186 КОМАНДА 07 006 0032 10032 ВЧОБ
// АКМ ПОДПРАВКА ДЛИНЫ ВЫДАЧИ НА ПИ ДО ЧЕТ-
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000634060032
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST rpipl.lst:133 N_GEN 0187 КОМАНДА 00 011 0162 И Е1 НОГО
// ЧИСЛА СЛОВ
// GENERATED/FROM-LST rpipl.lst:134 N_GEN 0188 КОМАНДА 07 27 00130 10130 ПЕ
// РПП1А ЧИСЛО ЧЕТНОЕ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0011016236700130
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST rpipl.lst:135 N_GEN 0189 КОМАНДА 07 010 0032 10032 СЧ АКМ
// GENERATED/FROM-LST rpipl.lst:136 N_GEN 0190 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003200130162
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST rpipl.lst:137 N_GEN 0191 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST rpipl.lst:138 N_GEN 0192 КОМАНДА 07 000 0032 10032 ЗП АКМ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011016634000032
    emit_word(W_0087, f);
    // === SECTION: РПП1А ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST rpipl.lst:139 N_GEN 0193 КОМАНДА 00 042 0002 РПП1А СЧИ М2
// GENERATED/FROM-LST rpipl.lst:140 N_GEN 0194 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110172
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST rpipl.lst:141 N_GEN 0195 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST rpipl.lst:142 N_GEN 0196 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036007200150155
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST rpipl.lst:143 N_GEN 0197 КОМАНДА 10 015 0160 ИЛИ Е3(М10)
// GENERATED/FROM-LST rpipl.lst:146 N_GEN 0198 КОМАНДА 07 000 0036 10036 ЗП РР
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4015016034000036
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST rpipl.lst:147 N_GEN 0199 КОМАНДА 00 010 0000 СЧ ПРЕДЕЛ ГП
// GENERATED/FROM-LST rpipl.lst:148 N_GEN 0200 КОМАНДА 00 011 0121  И     Е34
// GENERATED/FROM-LST/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010204000110121
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST rpipl.lst:149 N_GEN 0201 КОМАНДА 07 000 0322 10322 ЗП
// D10322
// GENERATED/FROM-LST rpipl.lst:150 N_GEN 0202 КОМАНДА 07 26 00142 10142 ПО НОРМ
// НЕТ ГП В ВЦ СВС: ВЫХОД
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400032236600142
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST rpipl.lst:151 N_GEN 0203 КОМАНДА 07 010 0031 10031 СЧ
// ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:152 N_GEN 0204 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003100110137
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST rpipl.lst:153 N_GEN 0205 КОМАНДА 07 000 0322 10322 ЗП
// D10322
// GENERATED/FROM-LST rpipl.lst:154 N_GEN 0206 КОМАНДА 07 26 00142 10142 ПО НОРМ
// ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400032236600142
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST rpipl.lst:155 N_GEN 0207 КОМАНДА 07 010 0036 10036 СЧ РР
// GENERATED/FROM-LST rpipl.lst:156 N_GEN 0208 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003600360103
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST rpipl.lst:157 N_GEN 0209 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST rpipl.lst:158 N_GEN 0210 КОМАНДА 00 015 0000  ИЛИ   КОНЛИС
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007500150513
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST rpipl.lst:159 N_GEN 0211 КОМАНДА 07 000 0036 10036 ЗП РР
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3400003602200000
    emit_word(W_0097, f);
    // === SECTION: НОРМ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST rpipl.lst:161 N_GEN 0212 КОМАНДА 07 010 0036 10036 НОРМ СЧ
// РР
// GENERATED/FROM-LST rpipl.lst:162 N_GEN 0213 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ДАЙ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003667104516
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST rpipl.lst:163 N_GEN 0214 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST rpipl.lst:164 N_GEN 0215 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST rpipl.lst:165 N_GEN 0216 КОМАНДА 00 040 0014 УИ М14 А
// БУФЕРА
// GENERATED/FROM-LST rpipl.lst:166 N_GEN 0217 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0040001400360076
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST rpipl.lst:167 N_GEN 0218 КОМАНДА 00 015 0000  ИЛИ   НОММЛ3
// GENERATED/FROM-LST rpipl.lst:168 N_GEN 0219 КОМАНДА 07 000 0030 10030 ЗП РЯ
// КУС БЕЗ НОМЕРА ЗОНЫ
// GENERATED/FROM-LST/N2 L: +ДИСП70/НОММЛ3=000607 +extra 50000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0015060734000030
    emit_word(W_0101, f);
    // === SECTION: ДЗ ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST rpipl.lst:169 N_GEN 0220 КОМАНДА 07 010 0322 10322 ДЗ СЧ
// D10322
// GENERATED/FROM-LST rpipl.lst:170 N_GEN 0221 КОМАНДА 07 26 00151 10151 ПО
// ДАЛИЗ1 ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410032236600151
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST rpipl.lst:171 N_GEN 0222 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ+3(М3)
// GENERATED/FROM-LST rpipl.lst:172 N_GEN 0223 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00003 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410005400360066
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST rpipl.lst:173 N_GEN 0224 КОМАНДА 07 30 00152 10152 ПБ
// ДАЛИЗ2
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3700015202200000
    emit_word(W_0104, f);
    // === SECTION: ДАЛИЗ1 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST rpipl.lst:175 N_GEN 0225 КОМАНДА 12 22 00000 ДАЛИЗ1 МОДА
// (М12)
// GENERATED/FROM-LST rpipl.lst:176 N_GEN 0226 КОМАНДА 03 010 0000 СЧ
// ШЗНМБ+2(М3)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 5220000014100053
    emit_word(W_0105, f);
    // === SECTION: ДАЛИЗ2 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST rpipl.lst:178 N_GEN 0228 КОМАНДА 07 011 0035 10035 И
// Е44П35
// GENERATED/FROM-LST rpipl.lst:179 N_GEN 0229 КОМАНДА 07 27 00163 10163 ПЕ ЕС
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3411003536700163
    emit_word(W_0106, f);
    // === SECTION: ЗАЗОН ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST rpipl.lst:180 N_GEN 0230 КОМАНДА 07 22 00255 10255 ЗАЗОН
// МОДА ВЫХО
// GENERATED/FROM-LST rpipl.lst:181 N_GEN 0231 КОМАНДА 04 34 00000 ПИО (М4)
// ЧАСТ.КОНЕЦ ВЫДАЧИ:ВЫДАВАТЬ НЕЧЕГО
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620025523400000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST rpipl.lst:182 N_GEN 0232 КОМАНДА 13 24 00001 УИА 1(М13)
// ПРИЗ:НЕ ЧИТАТЬ ЗОНУ
// GENERATED/FROM-LST rpipl.lst:183 N_GEN 0233 КОМАНДА 05 24 00001 УИА 1(М5) НЕ
// КЗ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 5640000126400001
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST rpipl.lst:184 N_GEN 0234 КОМАНДА 07 22 00146 10146 МОДА ДЗ
// GENERATED/FROM-LST rpipl.lst:185 N_GEN 0235 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620014672400000
    emit_word(W_0109, f);
    // === SECTION: ТТРАКТ ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST rpipl.lst:186 N_GEN 0236 КОМАНДА 16 044 0032 ТТРАКТ УИИ
// ’32’(М16) ВОЗВР.ПОСЛЕ ОБРАЩ.К ТТРАКТУ
// GENERATED/FROM-LST rpipl.lst:187 N_GEN 0237 КОМАНДА 02 044 0015 УИИ М15(М2)
// НОМЕР ЗАДАЧИ МАТЕМАТИКА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7044003210440015
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST rpipl.lst:188 N_GEN 0238 КОМАНДА 10 010 0160 СЧ Е3(М10)
// GENERATED/FROM-LST rpipl.lst:189 N_GEN 0239 КОМАНДА 00 040 0016 УИ М16
// 4-ПЛ,2-ПИ:ВИД РАБОТЫ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4010016000400016
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST rpipl.lst:190 N_GEN 0240 КОМАНДА 07 010 0322 10322 СЧ
// D10322
// GENERATED/FROM-LST rpipl.lst:191 N_GEN 0241 КОМАНДА 07 26 00162 10162 ПО
// ЕСТЬЗ1 ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410032236600162
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST rpipl.lst:192 N_GEN 0242 КОМАНДА 00 010 0000 СЧ П3 ГП
// GENERATED/FROM-LST rpipl.lst:193 N_GEN 0243 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010051300400016
    emit_word(W_0113, f);
    // === SECTION: ЕСТЬЗ1 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST rpipl.lst:195 N_GEN 0245 КОМАНДА 00 010 0113 ЕСТЬЗ1 СЧ Е40
// GENERATED/FROM-LST rpipl.lst:196 N_GEN 0246 КОМАНДА 00 30 0000 ПБ ТВ40
// ОБРАЩ.К ТТРАКТУ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010011303004442
    emit_word(W_0114, f);
    // === SECTION: ЕС ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST rpipl.lst:197 N_GEN 0247 КОМАНДА 00 036 0112 ЕС СДА 64+10
// GENERATED/FROM-LST rpipl.lst:198 N_GEN 0248 КОМАНДА 07 000 0050 10050 ЗП РПП
// НОМЕР ЗОНЫ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036011234000050
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST rpipl.lst:199 N_GEN 0249 КОМАНДА 07 22 00171 10171 МОДА
// НОВАЯЗ
// GENERATED/FROM-LST rpipl.lst:200 N_GEN 0250 КОМАНДА 04 35 00000 ПИНО (М4) НЕ
// КЗ ЧАСТИЧНОЙ ВЫДАЧИ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620017123500000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST rpipl.lst:202 N_GEN 0252 КОМАНДА 05 24 00000 УИА (М5)
// ПРИЗН.КЗ
// GENERATED/FROM-LST rpipl.lst:203 N_GEN 0253 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 2640000034100030
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST rpipl.lst:204 N_GEN 0254 КОМАНДА 07 013 0050 10050 СЛЦ РПП
// GENERATED/FROM-LST rpipl.lst:205 N_GEN 0255 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3413005073105176
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST rpipl.lst:206 N_GEN 0256 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST rpipl.lst:207 N_GEN 0257 КОМАНДА 07 22 00255 10255 МОДА
// ВЫХО
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000336200255
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST rpipl.lst:208 N_GEN 0258 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST rpipl.lst:211 N_GEN 0259 КОМАНДА 07 30 00156 10156 ПБ
// ТТРАКТ СООБЩ.О КОНЕЧНОЙ ВЫДАЧЕ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000037000156
    emit_word(W_0120, f);
    // === SECTION: НОВАЯЗ ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST rpipl.lst:212 N_GEN 0260 КОМАНДА 00 24 00003 НОВАЯЗ УИА 3
// GENERATED/FROM-LST rpipl.lst:213 N_GEN 0261 КОМАНДА 11 24 77751 УИА -23(М11)
// ДЛЯ ЗАПОЛН.ОДНОЙ П/К
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000346477751
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST rpipl.lst:214 N_GEN 0262 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST rpipl.lst:215 N_GEN 0263 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6010000000400017
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST rpipl.lst:216 N_GEN 0264 КОМАНДА 14 045 0017 СЛИ М17(М14)
// GENERATED/FROM-LST rpipl.lst:217 N_GEN 0265 КОМАНДА 07 27 00176 10176 ПЕ РПП2
// ИНФ.В ЗОНЕ ЕСТЬ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6045001736700176
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST rpipl.lst:218 N_GEN 0266 КОМАНДА 03 010 0000 СЧ ШИФРМ(М3)
// GENERATED/FROM-LST rpipl.lst:219 N_GEN 0267 КОМАНДА 14 000 0001 ЗП 1(М14)
// ШИФР ЗАДАЧИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1410007760000001
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST rpipl.lst:220 N_GEN 0268 КОМАНДА 17 25 00002 СЛИА 2(М17) А
// СВОБ.МЕСТА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7650000202200000
    emit_word(W_0125, f);
    // === SECTION: РПП2 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST rpipl.lst:222 N_GEN 0269 КОМАНДА 00 042 0017 РПП2 СЧИ М17
// GENERATED/FROM-LST rpipl.lst:223 N_GEN 0270 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700110231
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST rpipl.lst:224 N_GEN 0271 КОМАНДА 07 012 0040 10040 НТЖ
// П1762
// GENERATED/FROM-LST rpipl.lst:225 N_GEN 0272 КОМАНДА 07 27 00204 10204 ПЕ РПП3
// <42 П/К
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3412004036700204
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST rpipl.lst:226 N_GEN 0273 КОМАНДА 07 010 0040 10040 СЧ
// П1762
// GENERATED/FROM-LST rpipl.lst:227 N_GEN 0274 КОМАНДА 07 015 0034 10034 ИЛИ
// НУЛЯЧ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410004034150034
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST rpipl.lst:228 N_GEN 0275 КОМАНДА 14 000 0000 ЗП (М14)
// ДЛИНА БУФЕРА
// GENERATED/FROM-LST rpipl.lst:229 N_GEN 0276 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 6000000034100030
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST rpipl.lst:230 N_GEN 0277 КОМАНДА 07 013 0050 10050 СЛЦ РПП
// GENERATED/FROM-LST rpipl.lst:231 N_GEN 0278 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ ЗОНЫ НА ДИСК
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3413005073105176
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST rpipl.lst:232 N_GEN 0279 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST rpipl.lst:233 N_GEN 0280 КОМАНДА 07 30 00153 10153 ПБ
// ЗАЗОН ЗА НОВОЙ ЗОНОЙ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000337000153
    emit_word(W_0131, f);
    // === SECTION: РПП3 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST rpipl.lst:234 N_GEN 0281 КОМАНДА 07 22 00300 10300 РПП3
// МОДА РПП99
// GENERATED/FROM-LST rpipl.lst:235 N_GEN 0282 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620030072400000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST rpipl.lst:236 N_GEN 0283 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST rpipl.lst:237 N_GEN 0284 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001667115717
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST rpipl.lst:238 N_GEN 0285 КОМАНДА 17 044 0001 УИИ М1(М17)
// GENERATED/FROM-LST rpipl.lst:239 N_GEN 0286 КОМАНДА 02 044 0017 УИИ М17(М2)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7444000110440017
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST rpipl.lst:241 N_GEN 0287 КОМАНДА 15 31 0000 ПВ ЗАНПР(М15)
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104325
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST rpipl.lst:242 N_GEN 0288 КОМАНДА 01 044 0017 УИИ М17(М1)
// GENERATED/FROM-LST rpipl.lst:243 N_GEN 0289 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0444001702402000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST rpipl.lst:244 N_GEN 0290 КОМАНДА 06 010 0000 СЧ (М6) СЛОВО
// МАССИВА
// GENERATED/FROM-LST rpipl.lst:245 N_GEN 0291 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3010000002400003
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST rpipl.lst:246 N_GEN 0292 КОМАНДА 17 000 0000 ЗП (М17) НА
// БУФЕР
// GENERATED/FROM-LST rpipl.lst:247 N_GEN 0293 КОМАНДА 07 22 00233 10233 МОДА
// ТПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7400000036200233
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST rpipl.lst:248 N_GEN 0294 КОМАНДА 10 34 00000  ПИО   (М10)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4340000002200000
    emit_word(W_0139, f);
    // === SECTION: НП ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST rpipl.lst:250 N_GEN 0295 КОМАНДА 00 042 0006 НП СЧИ М6
// GENERATED/FROM-LST rpipl.lst:251 N_GEN 0296 КОМАНДА 07 012 0032 10032 НТЖ АКМ
// МАССИВ КОНЧИЛСЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000634120032
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST rpipl.lst:252 N_GEN 0297 КОМАНДА 07 26 00246 10246 ПО РПП4
// ДА
// GENERATED/FROM-LST rpipl.lst:253 N_GEN 0298 КОМАНДА 07 22 00244 10244 МОДА
// РПП3В
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660024636200244
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST rpipl.lst:254 N_GEN 0299 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// П/К ПРИНЯТА НА БУФЕР
// GENERATED/FROM-LST rpipl.lst:255 N_GEN 0300 КОМАНДА 11 24 77751 УИА -23(М11)
// ДЛЯ ПОДСЧЕТА ЧИСЛА П/К
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4770000046477751
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST rpipl.lst:256 N_GEN 0301 КОМАНДА 07 22 00244 10244 МОДА
// РПП3В
// GENERATED/FROM-LST rpipl.lst:257 N_GEN 0302 КОМАНДА 10 34 00000 ПИО (М10)
// ВЫВОД НА ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620024443400000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST rpipl.lst:258 N_GEN 0303 КОМАНДА 00 010 0120 СЧ Е35
// СЧЕТЧИК П/К НА ПЛ
// GENERATED/FROM-LST rpipl.lst:259 N_GEN 0304 КОМАНДА 03 013 0027  СЛЦ   23(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010012014130027
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST rpipl.lst:260 N_GEN 0305 КОМАНДА 03 000 0027 ЗП 23(М3) НА
// ИПЗ ЗАДАЧИ МАТЕМАТИКА
// GENERATED/FROM-LST rpipl.lst:261 N_GEN 0306 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400002700360142
    emit_word(W_0145, f);
    // === SECTION: РППП3 ===
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST rpipl.lst:262 N_GEN 0307 КОМАНДА 00 011 0000 РППП3 И П7777
// GENERATED/FROM-LST rpipl.lst:263 N_GEN 0308 КОМАНДА 07 27 00244 10244 ПЕ
// РПП3В ЧИСЛО П/К<4096
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023036700244
    emit_word(W_0146, f);
    // === SECTION: РППП3А ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST rpipl.lst:264 N_GEN 0309 КОМАНДА 00 042 0017 РППП3А СЧИ
// М17
// GENERATED/FROM-LST rpipl.lst:265 N_GEN 0310 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700110231
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST rpipl.lst:266 N_GEN 0311 КОМАНДА 07 015 0034 10034 ИЛИ
// НУЛЯЧ
// GENERATED/FROM-LST rpipl.lst:267 N_GEN 0312 КОМАНДА 14 000 0000 ЗП (М14)
// ДЛИНА МАССИВА НА БУФЕРЕ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3415003460000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST rpipl.lst:268 N_GEN 0313 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST rpipl.lst:269 N_GEN 0314 КОМАНДА 07 013 0050 10050 СЛЦ РПП
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003034130050
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST rpipl.lst:271 N_GEN 0315 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ НА ДИСК
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST rpipl.lst:272 N_GEN 0316 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST rpipl.lst:273 N_GEN 0317 КОМАНДА 00 011 0000 И П77 ТУПО
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110172
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST rpipl.lst:276 N_GEN 0318 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST rpipl.lst:277 N_GEN 0319 КОМАНДА 07 015 0030 10030 ИЛИ РЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036002634150030
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST rpipl.lst:279 N_GEN 0320 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST rpipl.lst:280 N_GEN 0321 КОМАНДА 17 24 00051 УИА 41(М17)
// ТЕКСТ:ЧИСЛО ПК>4096
// GENERATED/FROM-LST rpipl.lst:281 N_GEN 0322 КОМАНДА 07 30 00316 10316 ПБ
// РПП99А НА ВЫБРОС ЗАДАЧИ МАТЕМ.
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640005137000316
    emit_word(W_0154, f);
    // === SECTION: ТПЛ ===
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST rpipl.lst:282 N_GEN 0323 КОМАНДА 03 010 0004 ТПЛ СЧ 4(М3)
// GENERATED/FROM-LST rpipl.lst:283 N_GEN 0324 КОМАНДА 00 013 0141  СЛЦ   Е18
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410000400130141
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST rpipl.lst:284 N_GEN 0325 КОМАНДА 03 000 0004  ЗП    4(М3)
// GENERATED/FROM-LST rpipl.lst:285 N_GEN 0326 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000400360121
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST rpipl.lst:286 N_GEN 0327 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST rpipl.lst:287 N_GEN 0328 КОМАНДА 00 012 0000  НТЖ   П30
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П30=000526 +extra 20000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051500120526
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST rpipl.lst:288 N_GEN 0329 КОМАНДА 07 27 00214 10214 ПЕ НП
// GENERATED/FROM-LST rpipl.lst:289 N_GEN 0330 КОМАНДА 03 010 0004  СЧ    4(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670021414100004
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST rpipl.lst:290 N_GEN 0331 КОМАНДА 00 012 0135  НТЖ   Е22
// GENERATED/FROM-LST rpipl.lst:291 N_GEN 0332 КОМАНДА 00 012 0136  НТЖ   Е21
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0012013500120136
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST rpipl.lst:292 N_GEN 0333 КОМАНДА 03 000 0004  ЗП    4(М3)
// GENERATED/FROM-LST rpipl.lst:293 N_GEN 0334 КОМАНДА 03 010 0027  СЧ    23(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000414100027
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST rpipl.lst:294 N_GEN 0335 КОМАНДА 00 013 0134  СЛЦ   Е23
// GENERATED/FROM-LST rpipl.lst:295 N_GEN 0336 КОМАНДА 03 000 0027  ЗП    23(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0013013414000027
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST rpipl.lst:296 N_GEN 0337 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST rpipl.lst:297 N_GEN 0338 КОМАНДА 00 011 0000  И     П7777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0036012600110230
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST rpipl.lst:298 N_GEN 0339 КОМАНДА 07 27 00214 10214 ПЕ НП
// GENERATED/FROM-LST rpipl.lst:299 N_GEN 0340 КОМАНДА 07 30 00223 10223 ПБ
// РППП3А
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670021437000223
    emit_word(W_0163, f);
    // === SECTION: РПП3В ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST rpipl.lst:300 N_GEN 0341 КОМАНДА 06 25 00001 РПП3В СЛИА
// 1(М6)
// GENERATED/FROM-LST rpipl.lst:301 N_GEN 0342 КОМАНДА 07 30 00176 10176 ПБ РПП2
// НА ПЕРЕСЫЛКУ ВСЕГО МАССИВА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3250000137000176
    emit_word(W_0164, f);
    // === SECTION: РПП7 ===
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST rpipl.lst:302 N_GEN 0343 КОМАНДА 00 010 0000 РПП7 СЧ 0
// GENERATED/FROM-LST rpipl.lst:303 N_GEN 0344 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010000074000000
    emit_word(W_0165, f);
    // === SECTION: РПП4 ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST rpipl.lst:304 N_GEN 0345 КОМАНДА 07 22 00253 10253 РПП4
// МОДА Р
// GENERATED/FROM-LST rpipl.lst:305 N_GEN 0346 КОМАНДА 10 34 00000 ПИО (М10)
// ВЫВОД НА ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620025343400000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST rpipl.lst:306 N_GEN 0347 КОМАНДА 07 22 00245 10245 МОДА
// РПП7
// GENERATED/FROM-LST rpipl.lst:307 N_GEN 0348 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// П/К ЗАПОЛНЕНА НЕ ВСЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620024547700000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST rpipl.lst:308 N_GEN 0349 КОМАНДА 00 010 0120 СЧ Е35
// НЕТ,ПЛ.СЧЕТЧИК П/К НА ПЛ
// GENERATED/FROM-LST rpipl.lst:309 N_GEN 0350 КОМАНДА 03 013 0027  СЛЦ   23(М3)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010012014130027
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST rpipl.lst:310 N_GEN 0351 КОМАНДА 03 000 0027 ЗП 23(М3) НА
// ИПЗ ЗАДАЧИ МАТЕМАТИКА
// GENERATED/FROM-LST rpipl.lst:311 N_GEN 0352 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400002700360142
    emit_word(W_0169, f);
    // === SECTION: РПП4А ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST rpipl.lst:312 N_GEN 0353 КОМАНДА 00 011 0000 РПП4А И П7777
// GENERATED/FROM-LST rpipl.lst:313 N_GEN 0354 КОМАНДА 07 26 00223 10223 ПО
// РППП3А ЧИСЛО ПК>4096
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7777=000230 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0011023036600223
    emit_word(W_0170, f);
    // === SECTION: Р ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST rpipl.lst:314 N_GEN 0355 КОМАНДА 00 042 0017 Р СЧИ М17
// GENERATED/FROM-LST rpipl.lst:315 N_GEN 0356 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700110231
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST rpipl.lst:316 N_GEN 0357 КОМАНДА 07 015 0034 10034 ИЛИ
// НУЛЯЧ
// GENERATED/FROM-LST rpipl.lst:317 N_GEN 0358 КОМАНДА 14 000 0000 ЗП (М14)
// ДЛИНА БУФЕРА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3415003460000000
    emit_word(W_0172, f);
    // === SECTION: ВЫЙ ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST rpipl.lst:319 N_GEN 0360 КОМАНДА 00 042 0002 ВЫЙ СЧИ М2
// GENERATED/FROM-LST rpipl.lst:320 N_GEN 0361 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360026
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST rpipl.lst:321 N_GEN 0362 КОМАНДА 07 015 0030 10030 ИЛИ РЯ
// GENERATED/FROM-LST rpipl.lst:322 N_GEN 0363 КОМАНДА 07 000 0030 10030 ЗП РЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3415003034000030
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST rpipl.lst:324 N_GEN 0364 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0175, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST rpipl.lst:325 N_GEN 0365 КОМАНДА 00 042 0002 ВЫХОД СЧИ М2
// GENERATED/FROM-LST rpipl.lst:326 N_GEN 0366 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110154
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST rpipl.lst:327 N_GEN 0367 КОМАНДА 07 27 00266 10266 ПЕ
// ПОЛЬЗ
// GENERATED/FROM-LST rpipl.lst:328 N_GEN 0368 КОМАНДА 02 010 0102 СЧ Е48-1(М2)
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3670026610100102
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST rpipl.lst:330 N_GEN 0369 КОМАНДА 15 31 0000 ПВ ВШГ(М15)
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067117760
    emit_word(W_0178, f);
    // === SECTION: ВЫХ1 ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST rpipl.lst:331 N_GEN 0370 КОМАНДА 07 010 0041 ВЫХ1 СЧ
// 33(М7)
// GENERATED/FROM-LST rpipl.lst:332 N_GEN 0371 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410004100120103
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST rpipl.lst:333 N_GEN 0372 КОМАНДА 03 013 0041  СЛЦ   33(М3)
// GENERATED/FROM-LST rpipl.lst:334 N_GEN 0373 КОМАНДА 03 000 0041 ЗП 33(М3)
// ВРЕМЯ РАБОТЫ РПИПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1413004114000041
    emit_word(W_0180, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST rpipl.lst:335 N_GEN 0374 КОМАНДА 00 010 0137 ВЫХ СЧ Е20
// GENERATED/FROM-LST rpipl.lst:336 N_GEN 0375 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/FROM-LST/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013703004510
    emit_word(W_0181, f);
    // === SECTION: ПОЛЬЗ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST rpipl.lst:337 N_GEN 0376 КОМАНДА 02-010 0025 ПОЛЬЗ СЧ
// Е48-1-ПЗ(М2)
// GENERATED/FROM-LST rpipl.lst:338 N_GEN 0377 КОМАНДА 07 22 00263 10263 МОДА
// ВЫХ1
// GENERATED/FROM-LST/N2 L: +literal 00103 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 1010000236200263
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST rpipl.lst:341 N_GEN 0378 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST rpipl.lst:342 N_GEN 0379 КОМАНДА 00 30  0000  ПБ    ВШГП
// GENERATED/FROM-LST/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000003017762
    emit_word(W_0183, f);
    // === SECTION: ЛИМИТБ ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST rpipl.lst:343 N_GEN 0380 КОМАНДА 07 010 0031 10031 ЛИМИТБ
// СЧ ИНФСЛМ
// GENERATED/FROM-LST rpipl.lst:344 N_GEN 0381 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 3410003100110166
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST rpipl.lst:345 N_GEN 0382 КОМАНДА 03 013 0040  СЛЦ   32(М3)
// GENERATED/FROM-LST rpipl.lst:346 N_GEN 0383 КОМАНДА 07 000 0032 10032 ЗП АКМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1413004034000032
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST rpipl.lst:347 N_GEN 0384 КОМАНДА 17 24 00047 УИА 39(М17)
// GENERATED/FROM-LST rpipl.lst:348 N_GEN 0385 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640004700110143
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST rpipl.lst:349 N_GEN 0386 КОМАНДА 07 26 00277 10277 ПО
// РПП97А
// GENERATED/FROM-LST rpipl.lst:350 N_GEN 0387 КОМАНДА 07 010 0032 10032 СЧ АКМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3660027734100032
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST rpipl.lst:351 N_GEN 0388 КОМАНДА 03 000 0040  ЗП    32(М3)
// GENERATED/FROM-LST rpipl.lst:352 N_GEN 0389 КОМАНДА 07 30 00260 10260 ПБ
// ВЫХОД
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400004037000260
    emit_word(W_0188, f);
    // === SECTION: ОШИНС2 ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST rpipl.lst:353 N_GEN 0390 КОМАНДА 17 24 00032 ОШИНС2 УИА
// 26(М17)
// GENERATED/FROM-LST rpipl.lst:354 N_GEN 0391 КОМАНДА 07 30 00277 10277 ПБ
// РПП97А
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640003237000277
    emit_word(W_0189, f);
    // === SECTION: РПП97 ===
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST rpipl.lst:355 N_GEN 0392 КОМАНДА 17 24 00071 РПП97 УИА
// 57(М17) ИНФ.СЛОВО В ЧУЖОМ ЛИСТЕ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640007102200000
    emit_word(W_0190, f);
    // === SECTION: РПП97А ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST rpipl.lst:357 N_GEN 0393 КОМАНДА 03 010 0010 РПП97А СЧ
// 8(М3)
// GENERATED/FROM-LST rpipl.lst:358 N_GEN 0394 КОМАНДА 07 30 00316 10316 ПБ
// РПП99А НА ВЫДАЧУ ТЕКСТА В АВОСТ.РАСПЕЧ.
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1410001037000316
    emit_word(W_0191, f);
    // === SECTION: РПП99 ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST rpipl.lst:359 N_GEN 0395 КОМАНДА 00 24 00003 РПП99 УИА 3
// ВЫХОД ИЗ НЕРЕЗ.ПРИ ЧУЖ.ЛИСТЕ МАССИВА
// GENERATED/FROM-LST rpipl.lst:360 N_GEN 0396 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0240000300100000
    emit_word(W_0192, f);
    // === SECTION: РПП991 ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST rpipl.lst:361 N_GEN 0397 КОМАНДА 17 000 0000 РПП991 ЗП
// (М17) В СЛУЧАЕ АВОСТА ДОПОЛНЕНИЕ П/К НУЛЯМ
// GENERATED/FROM-LST rpipl.lst:362 N_GEN 0398 КОМАНДА 07 22 00301 10301 МОДА
// РПП991
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7400000036200301
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST rpipl.lst:363 N_GEN 0399 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST rpipl.lst:364 N_GEN 0400 КОМАНДА 00 010 0134 СЧ Е23
// СЧЕТЧИК П/К НА ПИ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 4770000000100134
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST rpipl.lst:365 N_GEN 0401 КОМАНДА 07 22 00305 10305 МОДА
// РПП992
// GENERATED/FROM-LST rpipl.lst:366 N_GEN 0402 КОМАНДА 10 34 00000 ПИО (М10)
// ВЫДАЧА НА ПЛ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3620030543400000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST rpipl.lst:367 N_GEN 0403 КОМАНДА 00 010 0120  СЧ    Е35
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0010012002200000
    emit_word(W_0196, f);
    // === SECTION: РПП992 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST rpipl.lst:369 N_GEN 0404 КОМАНДА 03 013 0027 РПП992 СЛЦ
// 23(М3)
// GENERATED/FROM-LST rpipl.lst:370 N_GEN 0405 КОМАНДА 03 000 0027 ЗП 23(М3) НА
// ИПЗ МАТЕМАТИКА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1413002714000027
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST rpipl.lst:371 N_GEN 0406 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST rpipl.lst:372 N_GEN 0407 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700110231
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST rpipl.lst:373 N_GEN 0408 КОМАНДА 07 015 0034 10034 ИЛИ
// НУЛЯЧ
// GENERATED/FROM-LST rpipl.lst:374 N_GEN 0409 КОМАНДА 14 000 0000 ЗП (М14)
// ДЛИНА БУФЕРА
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3415003460000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST rpipl.lst:375 N_GEN 0410 КОМАНДА 07 010 0030 10030 СЧ РЯ
// GENERATED/FROM-LST rpipl.lst:376 N_GEN 0411 КОМАНДА 07 013 0050 10050 СЛЦ РПП
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 3410003034130050
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST rpipl.lst:378 N_GEN 0412 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ НА ДИСК
// GENERATED/FROM-LST/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST rpipl.lst:379 N_GEN 0413 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST rpipl.lst:380 N_GEN 0414 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110172
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST rpipl.lst:381 N_GEN 0415 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST rpipl.lst:382 N_GEN 0416 КОМАНДА 07 015 0030 10030 ИЛИ РЯ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 0036002634150030
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST rpipl.lst:384 N_GEN 0417 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ ЛИСТ
// GENERATED/FROM-LST/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST rpipl.lst:386 N_GEN 0419 КОМАНДА 17 24 00072 УИА 58(М17)
// GENERATED/FROM-LST rpipl.lst:387 N_GEN 0420 КОМАНДА 07 010 0031 10031 СЧ
// ИНФСЛМ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7640007234100031
    emit_word(W_0205, f);
    // === SECTION: РПП99А ===
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST rpipl.lst:388 N_GEN 0421 КОМАНДА 03 000 0000 РПП99А ЗП
// (М3) ИНФ.СЛОВО ЭК.071 НА СМ
// GENERATED/FROM-LST rpipl.lst:389 N_GEN 0422 КОМАНДА 07 22 00260 10260 МОДА
// ВЫХОД
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 1400000036200260
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST rpipl.lst:390 N_GEN 0423 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST rpipl.lst:391 N_GEN 0424 КОМАНДА 03 044 0015 УИИ М15(М3)
// АМПЗ
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code LST-PROVED  OBJECT 7240000014440015
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST rpipl.lst:392 N_GEN 0425 КОМАНДА 00 30  0000  ПБ    АВОСТА
// GENERATED/FROM-LST/N2 L: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc LST-TESTED  OBJECT 0300357402200000
    emit_word(W_0208, f);
    // === SECTION: КБУМ ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST rpipl.lst:394 N_GEN 0426 КОМАНДА 6400000000 077777 КБУМ
// КОНД М44В’15’В’77777’
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data LST-PROVED  OBJECT 6400000000077777
    emit_word(W_0209, f);
    // === SECTION: D10322 ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no rpipl.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill UNVERIFIED OBJECT
// 0000000000000000
    emit_word(W_0210, f);
    fclose(f);
    return 0;
}
