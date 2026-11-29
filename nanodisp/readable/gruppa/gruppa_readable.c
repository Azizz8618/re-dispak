// gruppa_readable.c - editable C source for ГРУППА (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gruppa.lst
// SHA256 LST : 990ac116b035d745b1cdc22bf61ac9a161746d0c00bcc79365a1173b3ae93509
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gruppa.be
// SHA256 BE  : 3fa7c1dc85db1b4eba916fa6f6f587c61cd5a9a381992c77db8c95b2119f1c44
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gruppa.be.tab
// SHA256 TAB : 5e2fa1909e4561ab1290bf5bde66ad0868e9b49cc988be875dc5a6bfdfb39f1b
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gruppa.from_nano.bin
// SHA256 REF : 66599642017b2229c966300a744f34db4a0da1c24d48409136d4b5bb3268d3d1
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real gruppa.be lines are tagged
// COMMENT-SOURCE gruppa.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000314 (204 words, 1224 bytes), base 073012(8), src 'gruppa'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gruppa.lst / gruppa.be; owner/address from gruppa.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/gruppa.readable.c.bin";
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P30 = "П30"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_OSPOD = "ОСПОД"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_MSHGP = "МШГП"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_RK = "РК"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_RMR = "РМР"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_BPU = "БПУ"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *SYM_ZAPVET = "ЗАПВЕТ"; // owner ДИСП70; gruppa.be ВНЕШ
static const char *TEXT_00 = "2 А , _ 4 .^";
// N_GEN 0050 gruppa.lst:61 OBJECT 0042001500002216 [LST-TESTED]
static const char *TEXT_01 = "_ ↑^ W 2 _ .";
// N_GEN 0056 gruppa.lst:67 OBJECT 0011051300400016 [LST-TESTED]
static const char *TEXT_02 = "9 1^ Э _ ⏨^ _";
// N_GEN 0070 gruppa.lst:83 OBJECT 0230047400110000 [LST-TESTED]
static const char *TEXT_03 = "_ 4^ -^ _ ↑^ >";
// N_GEN 0075 gruppa.lst:89 OBJECT 0010221300110436 [LST-TESTED]
static const char *TEXT_04 = "4 %^ ‘ 4 6 ‘";
// N_GEN 0093 gruppa.lst:109 OBJECT 0115303201003032 [LST-PROVED]
static const char *TEXT_05 = "/ _ _ 9 _ _";
// N_GEN 0109 gruppa.lst:126 OBJECT 0300000002200000 [LST-TESTED]
static const char *TEXT_06 = "_ ↑^ > 2 _ .";
// N_GEN 0111 gruppa.lst:129 OBJECT 0011043600400016 [LST-TESTED]
static const char *TEXT_07 = "1 Р _ 9 _ _";
// N_GEN 0115 gruppa.lst:133 OBJECT 0023000002200000 [LST-PROVED]
static const char *TEXT_08 = "_ ÷^ ,^ 2 _ ,";
// N_GEN 0120 gruppa.lst:139 OBJECT 0015221500400015 [LST-TESTED]
static const char *TEXT_09 = "4 6^ ‘ ∨^ ⏨^ I";
// N_GEN 0132 gruppa.lst:154 OBJECT 0110303264110102 [LST-PROVED]
static const char *TEXT_10 = "_ 0^ _ 4 6 ÷^";
// N_GEN 0139 gruppa.lst:162 OBJECT 0010000001003324 [LST-PROVED]
static const char *TEXT_11 = "_ 4^ -^ 4 ;^ !";
// N_GEN 0141 gruppa.lst:164 OBJECT 0010221301113133 [LST-TESTED]
static const char *TEXT_12 = "1 Р _ 4 6 ¬^";
// N_GEN 0193 gruppa.lst:219 OBJECT 0023000001003323 [LST-PROVED]
static const char *TEXT_13 = "2 А , 4 Ж^ ¬^";
// N_GEN 0195 gruppa.lst:221 OBJECT 0042001501123323 [LST-PROVED]
static const char *TEXT_14 = "_ 0^ _ _ 4 -^";
// N_GEN 0211 gruppa.lst:239 OBJECT 0010000000002213 [LST-TESTED]
static const char *TEXT_15 = "2 А ‘ 2 _ ’";
// N_GEN 0213 gruppa.lst:241 OBJECT 0042003200400033 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gruppa.lst КОМАНДА/N ГЕН; gruppa.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 204 // ДЛИНА ПРОГ=000314
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; gruppa.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; gruppa.be ВНЕШ
static const int A_000513_P3 = 331;
// 0000513(8) П3 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000526_P30 = 342;
// 0000526(8) П30 owner ДИСП70; gruppa.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; gruppa.be ВНЕШ
static const int A_001357_OSPOD = 751;
// 0001357(8) ОСПОД owner ДИСП70; gruppa.be ВНЕШ
static const int A_002202_MSHGP = 1154;
// 0002202(8) МШГП owner ДИСП70; gruppa.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; gruppa.be ВНЕШ
static const int A_002214_RK = 1164;
// 0002214(8) РК owner ДИСП70; gruppa.be ВНЕШ
static const int A_002215_RMR = 1165;
// 0002215(8) РМР owner ДИСП70; gruppa.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; gruppa.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; gruppa.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; gruppa.be ВНЕШ
static const int A_004201_BPU = 2177;
// 0004201(8) БПУ owner ДИСП70; gruppa.be ВНЕШ
static const int A_004715_ZAPVET = 2509;
// 0004715(8) ЗАПВЕТ owner ДИСП70; gruppa.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0001 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0002 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0006 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0024 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0025 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0029 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0033 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0034 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0035 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0037 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0039 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0041 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0042 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0043 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0044 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0045 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0046 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0051 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0056 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0057 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0058 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0059 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0060 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0061 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0062 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0067 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0068 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0069 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0070 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0071 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0072 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0073 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0074 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0075 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0076 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0077 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0078 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0079 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0080 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0081 = 281470681743360;
// N_GEN 0045 gruppa.lst:56 OBJECT 7777740000000000 [LST-PROVED]
static const long long W_0082 = 2336713868432;
// N_GEN 0048 gruppa.lst:59 OBJECT 0042001700002220 [LST-TESTED] N2 R:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0083 = 2336680313998;
// N_GEN 0050 gruppa.lst:61 OBJECT 0042001500002216 [LST-TESTED] N2 R:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0084 = 10465004093440;
// N_GEN 0052 gruppa.lst:63 OBJECT 0230222266400000 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0085 = 2336697217027;
// N_GEN 0054 gruppa.lst:65 OBJECT 0042001600370003 [LST-PROVED]
static const long long W_0086 = 624028680206;
// N_GEN 0056 gruppa.lst:67 OBJECT 0011051300400016 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0087 = 569283212898;
// N_GEN 0058 gruppa.lst:69 OBJECT 0010221373073142 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0088 = 551669233254;
// N_GEN 0060 gruppa.lst:71 OBJECT 0010016203073146 [LST-PROVED]
static const long long W_0089 = 623274391163;
// N_GEN 0062 gruppa.lst:73 OBJECT 0011043603073173 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0090 = 620522927748;
// N_GEN 0064 gruppa.lst:75 OBJECT 0011017203073204 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0091 = 623274391200;
// N_GEN 0066 gruppa.lst:77 OBJECT 0011043603073240 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0092 = 10450662100992;
// N_GEN 0070 gruppa.lst:83 OBJECT 0230047400110000 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0093 = 13702707314803;
// N_GEN 0072 gruppa.lst:85 OBJECT 0307315100100163 [LST-TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0094 = 13702942752768;
// N_GEN 0074 gruppa.lst:87 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0095 = 569267753246;
// N_GEN 0075 gruppa.lst:89 OBJECT 0010221300110436 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0096 = 2199273113098;
// N_GEN 0077 gruppa.lst:91 OBJECT 0040001671103012 [LST-PROVED]
static const long long W_0097 = 12603262840832;
// N_GEN 0079 gruppa.lst:93 OBJECT 0267315500230000 [LST-PROVED]
static const long long W_0098 = 13702942752768;
// N_GEN 0081 gruppa.lst:95 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0099 = 569267839046;
// N_GEN 0082 gruppa.lst:97 OBJECT 0010221300360106 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0100 = 624062854769;
// N_GEN 0084 gruppa.lst:99 OBJECT 0011051502673161 [LST-TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0101 = 2199274938710;
// N_GEN 0086 gruppa.lst:101 OBJECT 0040001700060526 [LST-TESTED] N2 R:
// +ДИСП70/П30=000526 +extra 60000
static const long long W_0102 = 12603347238912;
// N_GEN 0088 gruppa.lst:103 OBJECT 0267316202200000 [LST-PROVED]
static const long long W_0103 = 551803450999;
// N_GEN 0089 gruppa.lst:105 OBJECT 0010017203073167 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0104 = 229249296631306;
// N_GEN 0091 gruppa.lst:107 OBJECT 6410010271003012 [LST-PROVED]
static const long long W_0105 = 5317605983770;
// N_GEN 0093 gruppa.lst:109 OBJECT 0115303201003032 [LST-PROVED]
static const long long W_0106 = 264433668773403;
// N_GEN 0095 gruppa.lst:111 OBJECT 7410010271153033 [LST-PROVED]
static const long long W_0107 = 250714873954304;
// N_GEN 0097 gruppa.lst:113 OBJECT 7100303300100000 [LST-PROVED]
static const long long W_0108 = 13702942752768;
// N_GEN 0099 gruppa.lst:115 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0109 = 19511997580;
// N_GEN 0103 gruppa.lst:120 OBJECT 0000221300272214 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0110 = 10464972636160;
// N_GEN 0105 gruppa.lst:122 OBJECT 0230222076400000 [LST-TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0111 = 10464936984576;
// N_GEN 0107 gruppa.lst:124 OBJECT 0230221666400000 [LST-TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0112 = 13194140123136;
// N_GEN 0109 gruppa.lst:126 OBJECT 0300000002200000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0113 = 623273705486;
// N_GEN 0111 gruppa.lst:129 OBJECT 0011043600400016 [LST-TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0114 = 251264345273982;
// N_GEN 0113 gruppa.lst:131 OBJECT 7110301202673176 [LST-PROVED]
static const long long W_0115 = 1305670647808;
// N_GEN 0115 gruppa.lst:133 OBJECT 0023000002200000 [LST-PROVED]
static const long long W_0116 = 19560433179;
// N_GEN 0116 gruppa.lst:135 OBJECT 0000221571103033 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 00000
static const long long W_0117 = 1305670180922;
// N_GEN 0118 gruppa.lst:137 OBJECT 0023000000360072 [LST-PROVED]
static const long long W_0118 = 912898785293;
// N_GEN 0120 gruppa.lst:139 OBJECT 0015221500400015 [LST-TESTED] N2 L:
// +ДИСП70/РМР=002215 +extra 50000
static const long long W_0119 = 251265166647296;
// N_GEN 0122 gruppa.lst:141 OBJECT 7110307300120000 [LST-PROVED]
static const long long W_0120 = 251264911949838;
// N_GEN 0124 gruppa.lst:143 OBJECT 7110305364440016 [LST-PROVED]
static const long long W_0121 = 13702942752768;
// N_GEN 0126 gruppa.lst:147 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0122 = 2199275665033;
// N_GEN 0128 gruppa.lst:150 OBJECT 0040001702673211 [LST-PROVED]
static const long long W_0123 = 349386274441;
// N_GEN 0130 gruppa.lst:152 OBJECT 0005053102673211 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 50000
static const long long W_0124 = 4974022004802;
// N_GEN 0132 gruppa.lst:154 OBJECT 0110303264110102 [LST-PROVED]
static const long long W_0125 = 13153505149041;
// N_GEN 0134 gruppa.lst:156 OBJECT 0277321200100161 [LST-PROVED]
static const long long W_0126 = 13702942752768;
// N_GEN 0136 gruppa.lst:158 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0127 = 555544770167;
// N_GEN 0137 gruppa.lst:160 OBJECT 0010053103073167 [LST-TESTED] N2 L:
// +ДИСП70/П60=000531 +extra 00000
static const long long W_0128 = 549756077780;
// N_GEN 0139 gruppa.lst:162 OBJECT 0010000001003324 [LST-PROVED]
static const long long W_0129 = 569268016731;
// N_GEN 0141 gruppa.lst:164 OBJECT 0010221301113133 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0130 = 13153555744347;
// N_GEN 0143 gruppa.lst:166 OBJECT 0277321501103133 [LST-PROVED]
static const long long W_0131 = 19511980150;
// N_GEN 0145 gruppa.lst:168 OBJECT 0000221300230166 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0132 = 2199273113147;
// N_GEN 0147 gruppa.lst:170 OBJECT 0040001671103073 [LST-PROVED]
static const long long W_0133 = 689139144235;
// N_GEN 0149 gruppa.lst:172 OBJECT 0012016371153053 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0134 = 264502374037140;
// N_GEN 0151 gruppa.lst:174 OBJECT 7411010202773224 [LST-PROVED]
static const long long W_0135 = 229249296672266;
// N_GEN 0153 gruppa.lst:176 OBJECT 6410010271123012 [LST-PROVED]
static const long long W_0136 = 12603967702740;
// N_GEN 0155 gruppa.lst:178 OBJECT 0267322701103324 [LST-PROVED]
static const long long W_0137 = 247185082156756;
// N_GEN 0157 gruppa.lst:180 OBJECT 7015010301003324 [LST-PROVED]
static const long long W_0138 = 569282437187;
// N_GEN 0159 gruppa.lst:182 OBJECT 0010221370120103 [LST-TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0139 = 13153555744468;
// N_GEN 0161 gruppa.lst:184 OBJECT 0277321501103324 [LST-PROVED]
static const long long W_0140 = 13702942752768;
// N_GEN 0163 gruppa.lst:186 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0141 = 264433668761147;
// N_GEN 0165 gruppa.lst:189 OBJECT 7410010271123073 [LST-PROVED]
static const long long W_0142 = 250715426553922;
// N_GEN 0167 gruppa.lst:191 OBJECT 7100307374100102 [LST-PROVED]
static const long long W_0143 = 251334155269780;
// N_GEN 0169 gruppa.lst:193 OBJECT 7111311302673224 [LST-PROVED]
static const long long W_0144 = 251402888939083;
// N_GEN 0171 gruppa.lst:195 OBJECT 7112311371003113 [LST-PROVED]
static const long long W_0145 = 264433668773419;
// N_GEN 0173 gruppa.lst:197 OBJECT 7410010271153053 [LST-PROVED]
static const long long W_0146 = 250715158118466;
// N_GEN 0175 gruppa.lst:199 OBJECT 7100305374100102 [LST-PROVED]
static const long long W_0147 = 251608778933819;
// N_GEN 0177 gruppa.lst:201 OBJECT 7115307371003073 [LST-PROVED]
static const long long W_0148 = 2336695309851;
// N_GEN 0179 gruppa.lst:203 OBJECT 0042001571153033 [LST-PROVED]
static const long long W_0149 = 257795010857421;
// N_GEN 0181 gruppa.lst:205 OBJECT 7247322403004715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0150 = 2199273113098;
// N_GEN 0185 gruppa.lst:211 OBJECT 0040001671103012 [LST-PROVED]
static const long long W_0151 = 13153941357707;
// N_GEN 0187 gruppa.lst:213 OBJECT 0277324400102213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0152 = 619600115368;
// N_GEN 0189 gruppa.lst:215 OBJECT 0011010302673250 [LST-PROVED]
static const long long W_0153 = 551669233271;
// N_GEN 0191 gruppa.lst:217 OBJECT 0010016203073167 [LST-PROVED]
static const long long W_0154 = 1305670321875;
// N_GEN 0193 gruppa.lst:219 OBJECT 0023000001003323 [LST-PROVED]
static const long long W_0155 = 2336680617683;
// N_GEN 0195 gruppa.lst:221 OBJECT 0042001501123323 [LST-PROVED]
static const long long W_0156 = 13154176237690;
// N_GEN 0197 gruppa.lst:223 OBJECT 0277326200100172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 00000
static const long long W_0157 = 13702942752768;
// N_GEN 0199 gruppa.lst:225 OBJECT 0307316702200000 [LST-PROVED]
static const long long W_0158 = 229249296684619;
// N_GEN 0204 gruppa.lst:231 OBJECT 6410010271153113 [LST-PROVED]
static const long long W_0159 = 250715679817728;
// N_GEN 0206 gruppa.lst:233 OBJECT 7100311302200000 [LST-PROVED]
static const long long W_0160 = 2474287071983;
// N_GEN 0207 gruppa.lst:235 OBJECT 0044002700101357 [LST-TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0161 = 229592879071983;
// N_GEN 0209 gruppa.lst:237 OBJECT 6415010200001357 [LST-TESTED] N2 R:
// +ДИСП70/ОСПОД=001357 +extra 00000
static const long long W_0162 = 549755815051;
// N_GEN 0211 gruppa.lst:239 OBJECT 0010000000002213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0163 = 2336898547739;
// N_GEN 0213 gruppa.lst:241 OBJECT 0042003200400033 [LST-PROVED]
static const long long W_0164 = 10464989839426;
// N_GEN 0215 gruppa.lst:243 OBJECT 0230222200100102 [LST-TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0165 = 689124185218;
// N_GEN 0217 gruppa.lst:245 OBJECT 0012016300112202 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0166 = 19361695873;
// N_GEN 0219 gruppa.lst:247 OBJECT 0000220203004201 [LST-TESTED] N2 L:
// +ДИСП70/МШГП=002202 +extra 00000
static const long long W_0167 = 551652456055;
// N_GEN 0221 gruppa.lst:249 OBJECT 0010016103073167 [LST-PROVED]
static const long long W_0168 = 10450662096921;
// N_GEN 0223 gruppa.lst:251 OBJECT 0230047400100031 [LST-TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0169 = 619952469681;
// N_GEN 0225 gruppa.lst:253 OBJECT 0011013002773261 [LST-PROVED]
static const long long W_0170 = 251265180274754;
// N_GEN 0227 gruppa.lst:255 OBJECT 7110307364110102 [LST-PROVED]
static const long long W_0171 = 12604521088139;
// N_GEN 0229 gruppa.lst:257 OBJECT 0267327000102213 [LST-TESTED] N2 R:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0172 = 619600115368;
// N_GEN 0231 gruppa.lst:259 OBJECT 0011010302673250 [LST-PROVED]
static const long long W_0173 = 555309889143;
// N_GEN 0233 gruppa.lst:261 OBJECT 0010051303073167 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0174 = 229249296684587;
// N_GEN 0235 gruppa.lst:263 OBJECT 6410010271153053 [LST-PROVED]
static const long long W_0175 = 250715156021314;
// N_GEN 0237 gruppa.lst:265 OBJECT 7100305364100102 [LST-PROVED]
static const long long W_0176 = 251608778933819;
// N_GEN 0239 gruppa.lst:267 OBJECT 7115307371003073 [LST-PROVED]
static const long long W_0177 = 251264630052563;
// N_GEN 0241 gruppa.lst:269 OBJECT 7110303301153323 [LST-PROVED]
static const long long W_0178 = 257795379956173;
// N_GEN 0243 gruppa.lst:271 OBJECT 7247325203004715 [LST-TESTED] N2 R:
// +ДИСП70/ЗАПВЕТ=004715 +extra 00000
static const long long W_0179 = 549756077779;
// N_GEN 0246 gruppa.lst:276 OBJECT 0010000001003323 [LST-PROVED]
static const long long W_0180 = 4427391991808;
// N_GEN 0248 gruppa.lst:278 OBJECT 0100332510100000 [LST-PROVED]
static const long long W_0181 = 5043819116225;
// N_GEN 0250 gruppa.lst:280 OBJECT 0111313302773301 [LST-PROVED]
static const long long W_0182 = 4975099445248;
// N_GEN 0252 gruppa.lst:282 OBJECT 0110313302200000 [LST-PROVED]
static const long long W_0183 = 35184372166774;
// N_GEN 0253 gruppa.lst:284 OBJECT 1000000000230166 [LST-TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 30000
static const long long W_0184 = 2199273113098;
// N_GEN 0255 gruppa.lst:286 OBJECT 0040001671103012 [LST-PROVED]
static const long long W_0185 = 18211769382601;
// N_GEN 0257 gruppa.lst:288 OBJECT 0411010202673311 [LST-PROVED]
static const long long W_0186 = 251264909742146;
// N_GEN 0259 gruppa.lst:290 OBJECT 7110305354110102 [LST-PROVED]
static const long long W_0187 = 12604806530773;
// N_GEN 0261 gruppa.lst:292 OBJECT 0267331101003325 [LST-PROVED]
static const long long W_0188 = 251333886834377;
// N_GEN 0263 gruppa.lst:294 OBJECT 7111307302673311 [LST-PROVED]
static const long long W_0189 = 4427356963843;
// N_GEN 0265 gruppa.lst:296 OBJECT 0100332302402003 [LST-PROVED]
static const long long W_0190 = 251402620503611;
// N_GEN 0267 gruppa.lst:298 OBJECT 7112307371003073 [LST-PROVED]
static const long long W_0191 = 10995181322307;
// N_GEN 0269 gruppa.lst:300 OBJECT 0240000370100103 [LST-PROVED]
static const long long W_0192 = 35871568953344;
// N_GEN 0271 gruppa.lst:302 OBJECT 1012000010000000 [LST-PROVED]
static const long long W_0193 = 13154428159701;
// N_GEN 0273 gruppa.lst:304 OBJECT 0277330101103325 [LST-PROVED]
static const long long W_0194 = 135239930513107;
// N_GEN 0275 gruppa.lst:306 OBJECT 3660000001103323 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0195 = 135239945584625;
// N_GEN 0277 gruppa.lst:308 OBJECT 3660000072477761 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0196 = 251265429835842;
// N_GEN 0279 gruppa.lst:310 OBJECT 7110311254110102 [LST-PROVED]
static const long long W_0197 = 12604955197522;
// N_GEN 0281 gruppa.lst:312 OBJECT 0267332170100122 [LST-PROVED]
static const long long W_0198 = 36077727383552;
// N_GEN 0283 gruppa.lst:314 OBJECT 1015000010000000 [LST-PROVED]
static const long long W_0199 = 263843299229696;
// N_GEN 0285 gruppa.lst:316 OBJECT 7377331610100000 [LST-PROVED]
static const long long W_0200 = 135789694156800;
// N_GEN 0287 gruppa.lst:318 OBJECT 3670000037000000 [LST-TESTED] N2 L: NO TAB
// for ПРОЦЕС
static const long long W_0201 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0202 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0203 = 0;
// N_GEN gruppa.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "%^")) return 0xd6;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ";^")) return 0x96;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Ж^")) return 0xa6;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // === SECTION: ГЛГРУП ===
    // --- WORD 0000 @ 073012 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 073013 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 073014 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 073015 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 073016 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 073017 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 073020 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 073021 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 073022 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 073023 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 073024 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 073025 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 073026 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 073027 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 073030 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 073031 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: ШКГР ===
    // --- WORD 0016 @ 073032 ---
// COMMENT-SOURCE gruppa.be:7 ГЛГРУП-0-Е СЛОВО-НОМЕР ГЛАВНОЙ З-ЧИ 0-Й ГРУППЫ
// ПОЗИЦИОННО
// COMMENT-SOURCE gruppa.be:8 1-Е СЛОВО-НОМЕР ГЛАВНОЙ З-ЧИ 1-Й ГРУППЫ ПОЗИЦИОННО
// COMMENT-SOURCE gruppa.be:9 15-Е СЛОВО-НОМЕР ГЛАВНОЙ З-ЧИ 15-Й Г-ПЫ ПОЗИЦИОННО
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // === SECTION: ГЛСОБГ ===
    // --- WORD 0017 @ 073033 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 073034 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 073035 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 073036 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 073037 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 073040 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 073041 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 073042 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 073043 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 073044 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 073045 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // --- WORD 0028 @ 073046 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 073047 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 073050 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 073051 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 073052 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // === SECTION: ЗАГРУП ===
    // --- WORD 0033 @ 073053 ---
// COMMENT-SOURCE gruppa.be:17 ГЛСОБГ-НОМЕР СОБЫТИЯ,КОТОРОЕ БУДЕТ ВОЗБУЖДАТЬСЯ В
// ГЛ.
// COMMENT-SOURCE gruppa.be:18 ЗА-ЧЕ ГРУППЫ ЗАДАЧ
// COMMENT-SOURCE gruppa.be:19 0-Е СЛОВО - НОМЕР СОБЫТИЯ ДЛЯ ГРУППЫ 0
// (48Р-СОБ.24Р.)
// COMMENT-SOURCE gruppa.be:20 1-Е СЛОВО - НОМЕР СОБЫТИЯ ДЛЯ ГРУППЫ 1
// COMMENT-SOURCE gruppa.be:21 15-Е СЛОВО - НОМЕР СОБЫТИЯ ДЛЯ ГРУППЫ 15Д.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 073054 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 073055 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 073056 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 073057 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 073060 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 073061 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 073062 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 073063 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // --- WORD 0042 @ 073064 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 073065 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 073066 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 073067 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 073070 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 073071 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 073072 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // === SECTION: ШКЗАПР ===
    // --- WORD 0049 @ 073073 ---
// COMMENT-SOURCE gruppa.be:27 ЗАГРУП - ШКАЛЫ ЗАДАЧ ДЛЯ КАЖДОЙ ГРУППЫ ПОЗИЦИОННО
// COMMENT-SOURCE gruppa.be:28 0-Е СЛОВО-ШКАЛА ЗАДАЧ 0-Й ГРУППЫ
// COMMENT-SOURCE gruppa.be:29 1-Е СЛОВО-ШКАЛА ЗАДАЧ 1-Й ГРУППЫ И Т.Д.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 073074 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 073075 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 073076 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 073077 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 073100 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 073101 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 073102 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 073103 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 073104 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 073105 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 073106 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 073107 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 073110 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 073111 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 073112 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // === SECTION: ШКЖДУ ===
    // --- WORD 0065 @ 073113 ---
// COMMENT-SOURCE gruppa.be:35 ШКЗАПР-ШКАЛА ЗАПРОСОВ К ГЛАВНОЙ ЗАДАЧЕ СВОЕЙ
// ГРУППЫ
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 073114 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 073115 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 073116 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 073117 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 073120 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 073121 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 073122 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 073123 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 073124 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 073125 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 073126 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 073127 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 073130 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 073131 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 073132 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // === SECTION: Е48П33 ===
    // --- WORD 0081 @ 073133 ---
// GENERATED/FROM-LST gruppa.lst:56 N_GEN 0045 КОМАНДА 7777740000 000000 Е48П33
// КОНД М32В’-1’
// COMMENT-SOURCE gruppa.be:39 ШКЖДУ - ШКАЛА ЗАДАЧ,ЖДУЩИХ ПОДКЛЮЧЕНИЯ
// PROVENANCE lst-data LST-PROVED  OBJECT 7777740000000000
    emit_word(W_0081, f);
    // === SECTION: Э62ГРУ ===
    // --- WORD 0082 @ 073134 ---
// GENERATED/FROM-LST gruppa.lst:59 N_GEN 0048 КОМАНДА 00 042 0017 Э62ГРУ СЧИ
// М17
// GENERATED/FROM-LST gruppa.lst:60 N_GEN 0049 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/N2 R: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001700002220
    emit_word(W_0082, f);
    // --- WORD 0083 @ 073135 ---
// GENERATED/FROM-LST gruppa.lst:61 N_GEN 0050 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gruppa.lst:62 N_GEN 0051 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/N2 R: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500002216
    // TEXT 2 А , _ 4 .^
    emit_text_word(TEXT_00, f);
    // --- WORD 0084 @ 073136 ---
// GENERATED/FROM-LST gruppa.lst:63 N_GEN 0052 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST gruppa.lst:64 N_GEN 0053 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222266400000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 073137 ---
// GENERATED/FROM-LST gruppa.lst:65 N_GEN 0054 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST gruppa.lst:66 N_GEN 0055 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001600370003
    emit_word(W_0085, f);
    // --- WORD 0086 @ 073140 ---
// GENERATED/FROM-LST gruppa.lst:67 N_GEN 0056 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST gruppa.lst:68 N_GEN 0057 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051300400016
    // TEXT _ ↑^ W 2 _ .
    emit_text_word(TEXT_01, f);
    // --- WORD 0087 @ 073141 ---
// GENERATED/FROM-LST gruppa.lst:69 N_GEN 0058 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST gruppa.lst:70 N_GEN 0059 КОМАНДА 16 30 73142 ПБ ДЕШИФ(М16)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221373073142
    emit_word(W_0087, f);
    // === SECTION: ДЕШИФ ===
    // --- WORD 0088 @ 073142 ---
// GENERATED/FROM-LST gruppa.lst:71 N_GEN 0060 КОМАНДА 00 010 0162 ДЕШИФ СЧ Е1
// СВС: ЕРАЗР (Е5)
// GENERATED/FROM-LST gruppa.lst:72 N_GEN 0061 КОМАНДА 00 30 73146 ПБ Э6200
// ЭКСТРАКОД ОБ’ЯВЛЕНИЯ ГЛАВНОЙ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016203073146
    emit_word(W_0088, f);
    // --- WORD 0089 @ 073143 ---
// GENERATED/FROM-LST gruppa.lst:73 N_GEN 0062 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST gruppa.lst:74 N_GEN 0063 КОМАНДА 00 30 73173 ПБ Э6201
// ЭКСТРАКОД ПОКАЖИ ПАРАМЕТРЫ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043603073173
    emit_word(W_0089, f);
    // --- WORD 0090 @ 073144 ---
// GENERATED/FROM-LST gruppa.lst:75 N_GEN 0064 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST gruppa.lst:76 N_GEN 0065 КОМАНДА 00 30 73204 ПБ Э6202 ЭК-Д
// РАЗРЕШЕНИЯ ПОДКЛЮЧЕНИЯ
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017203073204
    emit_word(W_0090, f);
    // --- WORD 0091 @ 073145 ---
// GENERATED/FROM-LST gruppa.lst:77 N_GEN 0066 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST gruppa.lst:78 N_GEN 0067 КОМАНДА 00 30 73240  ПБ    Э6203
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043603073240
    emit_word(W_0091, f);
    // === SECTION: Э6200 ===
    // --- WORD 0092 @ 073146 ---
// GENERATED/FROM-LST gruppa.lst:83 N_GEN 0070 КОМАНДА 00 23 0000 Э6200 МОД ГУС
// GENERATED/FROM-LST gruppa.lst:84 N_GEN 0071 КОМАНДА 00 011 0000  И     0
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047400110000
    // TEXT 9 1^ Э _ ⏨^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0093 @ 073147 ---
// GENERATED/FROM-LST gruppa.lst:85 N_GEN 0072 КОМАНДА 00 30 73151 ПБ МОЖНО
// ВРЕМЕННО ПБ ВМЕСТО ПЕ
// GENERATED/FROM-LST gruppa.lst:86 N_GEN 0073 КОМАНДА 00 010 0000 СЧ ВСЕЕД НЕТ
// ПРАВ
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0307315100100163
    emit_word(W_0093, f);
    // --- WORD 0094 @ 073150 ---
// GENERATED/FROM-LST gruppa.lst:87 N_GEN 0074 КОМАНДА 00 30 73167  ПБ    ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0094, f);
    // === SECTION: МОЖНО ===
    // --- WORD 0095 @ 073151 ---
// GENERATED/FROM-LST gruppa.lst:89 N_GEN 0075 КОМАНДА 00 010 0000 МОЖНО СЧ СМ
// GENERATED/FROM-LST gruppa.lst:90 N_GEN 0076 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221300110436
    // TEXT _ 4^ -^ _ ↑^ >
    emit_text_word(TEXT_03, f);
    // --- WORD 0096 @ 073152 ---
// GENERATED/FROM-LST gruppa.lst:91 N_GEN 0077 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST gruppa.lst:92 N_GEN 0078 КОМАНДА 16 110 3012 СЧ
// ГЛГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001671103012
    emit_word(W_0096, f);
    // --- WORD 0097 @ 073153 ---
// GENERATED/FROM-LST gruppa.lst:93 N_GEN 0079 КОМАНДА 00 26 73155  ПО    РАЗРЕ
// GENERATED/FROM-LST gruppa.lst:94 N_GEN 0080 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267315500230000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 073154 ---
// GENERATED/FROM-LST gruppa.lst:95 N_GEN 0081 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// ГЛАВНАЯ УЖЕ ЕСТЬ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0098, f);
    // === SECTION: РАЗРЕ ===
    // --- WORD 0099 @ 073155 ---
// GENERATED/FROM-LST gruppa.lst:97 N_GEN 0082 КОМАНДА 00 010 0000 РАЗРЕ СЧ СМ
// GENERATED/FROM-LST gruppa.lst:98 N_GEN 0083 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221300360106
    emit_word(W_0099, f);
    // --- WORD 0100 @ 073156 ---
// GENERATED/FROM-LST gruppa.lst:99 N_GEN 0084 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST gruppa.lst:100 N_GEN 0085 КОМАНДА 00 26 73161 ПО НЕТСОБ
// GENERATED/N2 L: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011051502673161
    emit_word(W_0100, f);
    // --- WORD 0101 @ 073157 ---
// GENERATED/FROM-LST gruppa.lst:101 N_GEN 0086 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST gruppa.lst:102 N_GEN 0087 КОМАНДА 00 006 0000  ВЧОБ  П30
// GENERATED/N2 R: +ДИСП70/П30=000526 +extra 60000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001700060526
    emit_word(W_0101, f);
    // --- WORD 0102 @ 073160 ---
// GENERATED/FROM-LST gruppa.lst:103 N_GEN 0088 КОМАНДА 00 26 73162  ПО    СОБР
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267316202200000
    emit_word(W_0102, f);
    // === SECTION: НЕТСОБ ===
    // --- WORD 0103 @ 073161 ---
// GENERATED/FROM-LST gruppa.lst:105 N_GEN 0089 КОМАНДА 00 010 0000 НЕТСОБ СЧ
// П77 НЕВ.НОМЕР СОБЫТИЯ
// GENERATED/FROM-LST gruppa.lst:106 N_GEN 0090 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010017203073167
    emit_word(W_0103, f);
    // === SECTION: СОБР ===
    // --- WORD 0104 @ 073162 ---
// GENERATED/FROM-LST gruppa.lst:107 N_GEN 0091 КОМАНДА 15 010 0102 СОБР СЧ
// Е48-1(М15)
// GENERATED/FROM-LST gruppa.lst:108 N_GEN 0092 КОМАНДА 16 100 3012 ЗП
// ГЛГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010271003012
    emit_word(W_0104, f);
    // --- WORD 0105 @ 073163 ---
// GENERATED/FROM-LST gruppa.lst:109 N_GEN 0093 КОМАНДА 00 115 3032  ИЛИ   ШКГР
// GENERATED/FROM-LST gruppa.lst:110 N_GEN 0094 КОМАНДА 00 100 3032  ЗП    ШКГР
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0115303201003032
    // TEXT 4 %^ ‘ 4 6 ‘
    emit_text_word(TEXT_04, f);
    // --- WORD 0106 @ 073164 ---
// GENERATED/FROM-LST gruppa.lst:111 N_GEN 0095 КОМАНДА 17 010 0102 СЧ
// Е48-1(М17)
// GENERATED/FROM-LST gruppa.lst:112 N_GEN 0096 КОМАНДА 16 115 3033 ИЛИ
// ГЛСОБГ(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410010271153033
    emit_word(W_0106, f);
    // --- WORD 0107 @ 073165 ---
// GENERATED/FROM-LST gruppa.lst:113 N_GEN 0097 КОМАНДА 16 100 3033 ЗП
// ГЛСОБГ(М16)
// GENERATED/FROM-LST gruppa.lst:114 N_GEN 0098 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100303300100000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 073166 ---
// GENERATED/FROM-LST gruppa.lst:115 N_GEN 0099 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// COMMENT-SOURCE gruppa.be:97 ВЫХОД ИЗ ЭКСТРАКОДА
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0108, f);
    // === SECTION: ЭКВЫХО ===
    // --- WORD 0109 @ 073167 ---
// GENERATED/FROM-LST gruppa.lst:120 N_GEN 0103 КОМАНДА 00 000 0000 ЭКВЫХО ЗП СМ
// GENERATED/FROM-LST gruppa.lst:121 N_GEN 0104 КОМАНДА 00 027 0000  РЖ    РК
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/РК=002214 +extra 70000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221300272214
    emit_word(W_0109, f);
    // --- WORD 0110 @ 073170 ---
// GENERATED/FROM-LST gruppa.lst:122 N_GEN 0105 КОМАНДА 00 23  0000  МОД   И17
// GENERATED/FROM-LST gruppa.lst:123 N_GEN 0106 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222076400000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 073171 ---
// GENERATED/FROM-LST gruppa.lst:124 N_GEN 0107 КОМАНДА 00 23  0000  МОД   И15
// GENERATED/FROM-LST gruppa.lst:125 N_GEN 0108 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230221666400000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 073172 ---
// GENERATED/FROM-LST gruppa.lst:126 N_GEN 0109 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0300000002200000
    // TEXT / _ _ 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: Э6201 ===
    // --- WORD 0113 @ 073173 ---
// GENERATED/FROM-LST gruppa.lst:129 N_GEN 0111 КОМАНДА 00 011 0000 Э6201 И П17
// GENERATED/FROM-LST gruppa.lst:130 N_GEN 0112 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011043600400016
    // TEXT _ ↑^ > 2 _ .
    emit_text_word(TEXT_06, f);
    // --- WORD 0114 @ 073174 ---
// GENERATED/FROM-LST gruppa.lst:131 N_GEN 0113 КОМАНДА 16 110 3012 СЧ
// ГЛГРУП(М16)
// GENERATED/FROM-LST gruppa.lst:132 N_GEN 0114 КОМАНДА 00 26 73176  ПО    ГЛНЕТ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110301202673176
    emit_word(W_0114, f);
    // --- WORD 0115 @ 073175 ---
// GENERATED/FROM-LST gruppa.lst:133 N_GEN 0115 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000002200000
    // TEXT 1 Р _ 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: ГЛНЕТ ===
    // --- WORD 0116 @ 073176 ---
// GENERATED/FROM-LST gruppa.lst:135 N_GEN 0116 КОМАНДА 00 000 0000 ГЛНЕТ ЗП РМР
// GENERATED/FROM-LST gruppa.lst:136 N_GEN 0117 КОМАНДА 16 110 3033 СЧ
// ГЛСОБГ(М16)
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221571103033
    emit_word(W_0116, f);
    // --- WORD 0117 @ 073177 ---
// GENERATED/FROM-LST gruppa.lst:137 N_GEN 0118 КОМАНДА 00 023 0000  НЕД   0
// GENERATED/FROM-LST gruppa.lst:138 N_GEN 0119 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000360072
    emit_word(W_0117, f);
    // --- WORD 0118 @ 073200 ---
// GENERATED/FROM-LST gruppa.lst:139 N_GEN 0120 КОМАНДА 00 015 0000  ИЛИ   РМР
// GENERATED/FROM-LST gruppa.lst:140 N_GEN 0121 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/РМР=002215 +extra 50000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015221500400015
    // TEXT _ ÷^ ,^ 2 _ ,
    emit_text_word(TEXT_08, f);
    // --- WORD 0119 @ 073201 ---
// GENERATED/FROM-LST gruppa.lst:141 N_GEN 0122 КОМАНДА 16 110 3073 СЧ
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:142 N_GEN 0123 КОМАНДА 00 012 0000  НТЖ   0
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110307300120000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 073202 ---
// GENERATED/FROM-LST gruppa.lst:143 N_GEN 0124 КОМАНДА 16 110 3053 СЧ
// ЗАГРУП(М16)
// GENERATED/FROM-LST gruppa.lst:146 N_GEN 0125 КОМАНДА 15 044 0016 УИИ М16(М15)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110305364440016
    emit_word(W_0120, f);
    // --- WORD 0121 @ 073203 ---
// GENERATED/FROM-LST gruppa.lst:147 N_GEN 0126 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0121, f);
    // === SECTION: Э6202 ===
    // --- WORD 0122 @ 073204 ---
// GENERATED/FROM-LST gruppa.lst:150 N_GEN 0128 КОМАНДА 00 040 0017 Э6202 УИ М17
// GENERATED/FROM-LST gruppa.lst:151 N_GEN 0129 КОМАНДА 00 26 73211  ПО    ММ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001702673211
    emit_word(W_0122, f);
    // --- WORD 0123 @ 073205 ---
// GENERATED/FROM-LST gruppa.lst:152 N_GEN 0130 КОМАНДА 00 005 0000  ВЧ    П60
// GENERATED/FROM-LST gruppa.lst:153 N_GEN 0131 КОМАНДА 00 26 73211  ПО    ММ
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 50000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005053102673211
    emit_word(W_0123, f);
    // --- WORD 0124 @ 073206 ---
// GENERATED/FROM-LST gruppa.lst:154 N_GEN 0132 КОМАНДА 00 110 3032  СЧ    ШКГР
// GENERATED/FROM-LST gruppa.lst:155 N_GEN 0133 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0110303264110102
    // TEXT 4 6^ ‘ ∨^ ⏨^ I
    emit_text_word(TEXT_09, f);
    // --- WORD 0125 @ 073207 ---
// GENERATED/FROM-LST gruppa.lst:156 N_GEN 0134 КОМАНДА 00 27 73212 ПЕ УЖЕНОР
// GENERATED/FROM-LST gruppa.lst:157 N_GEN 0135 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277321200100161
    emit_word(W_0125, f);
    // --- WORD 0126 @ 073210 ---
// GENERATED/FROM-LST gruppa.lst:158 N_GEN 0136 КОМАНДА 00 30 73167 ПБ ЭКВЫХО НЕ
// ГЛАВНАЯ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0126, f);
    // === SECTION: ММ ===
    // --- WORD 0127 @ 073211 ---
// GENERATED/FROM-LST gruppa.lst:160 N_GEN 0137 КОМАНДА 00 010 0000 ММ СЧ П60
// GENERATED/FROM-LST gruppa.lst:161 N_GEN 0138 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/N2 L: +ДИСП70/П60=000531 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010053103073167
    emit_word(W_0127, f);
    // === SECTION: УЖЕНОР ===
    // --- WORD 0128 @ 073212 ---
// GENERATED/FROM-LST gruppa.lst:162 N_GEN 0139 КОМАНДА 00 010 0000 УЖЕНОР СЧ 0
// GENERATED/FROM-LST gruppa.lst:163 N_GEN 0140 КОМАНДА 00 100 3324  ЗП    Р
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000001003324
    // TEXT _ 0^ _ 4 6 ÷^
    emit_text_word(TEXT_10, f);
    // --- WORD 0129 @ 073213 ---
// GENERATED/FROM-LST gruppa.lst:164 N_GEN 0141 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/FROM-LST gruppa.lst:165 N_GEN 0142 КОМАНДА 00 111 3133 И Е48П33
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221301113133
    // TEXT _ 4^ -^ 4 ;^ !
    emit_text_word(TEXT_11, f);
    // --- WORD 0130 @ 073214 ---
// GENERATED/FROM-LST gruppa.lst:166 N_GEN 0143 КОМАНДА 00 27 73215  ПЕ    ЕСКЗ
// GENERATED/FROM-LST gruppa.lst:167 N_GEN 0144 КОМАНДА 00 110 3133 СЧ Е48П33
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277321501103133
    emit_word(W_0130, f);
    // === SECTION: ЕСКЗ ===
    // --- WORD 0131 @ 073215 ---
// GENERATED/FROM-LST gruppa.lst:168 N_GEN 0145 КОМАНДА 00 000 0000 ЕСКЗ ЗП СМ
// GENERATED/FROM-LST gruppa.lst:169 N_GEN 0146 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000221300230166
    emit_word(W_0131, f);
    // --- WORD 0132 @ 073216 ---
// GENERATED/FROM-LST gruppa.lst:170 N_GEN 0147 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST gruppa.lst:171 N_GEN 0148 КОМАНДА 16 110 3073 СЧ
// ШКЗАПР(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001671103073
    emit_word(W_0132, f);
    // --- WORD 0133 @ 073217 ---
// GENERATED/FROM-LST gruppa.lst:172 N_GEN 0149 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST gruppa.lst:173 N_GEN 0150 КОМАНДА 16 115 3053 ИЛИ
// ЗАГРУП(М16)
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016371153053
    emit_word(W_0133, f);
    // --- WORD 0134 @ 073220 ---
// GENERATED/FROM-LST gruppa.lst:174 N_GEN 0151 КОМАНДА 17 011 0102 И Е48-1(М17)
// GENERATED/FROM-LST gruppa.lst:175 N_GEN 0152 КОМАНДА 00 27 73224  ПЕ    РЕШЕН
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7411010202773224
    emit_word(W_0134, f);
    // --- WORD 0135 @ 073221 ---
// GENERATED/FROM-LST gruppa.lst:176 N_GEN 0153 КОМАНДА 15 010 0102 СЧ
// Е48-1(М15)
// GENERATED/FROM-LST gruppa.lst:177 N_GEN 0154 КОМАНДА 16 112 3012 НТЖ
// ГЛГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010271123012
    emit_word(W_0135, f);
    // --- WORD 0136 @ 073222 ---
// GENERATED/FROM-LST gruppa.lst:178 N_GEN 0155 КОМАНДА 00 26 73227  ПО    ЭТАГЛ
// GENERATED/FROM-LST gruppa.lst:179 N_GEN 0156 КОМАНДА 00 110 3324  СЧ    Р
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267322701103324
    emit_word(W_0136, f);
    // --- WORD 0137 @ 073223 ---
// GENERATED/FROM-LST gruppa.lst:180 N_GEN 0157 КОМАНДА 16 015 0103 ИЛИ Е48(М16)
// GENERATED/FROM-LST gruppa.lst:181 N_GEN 0158 КОМАНДА 00 100 3324  ЗП    Р
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7015010301003324
    emit_word(W_0137, f);
    // === SECTION: РЕШЕН ===
    // --- WORD 0138 @ 073224 ---
// GENERATED/FROM-LST gruppa.lst:182 N_GEN 0159 КОМАНДА 00 010 0000 РЕШЕН СЧ СМ
// GENERATED/FROM-LST gruppa.lst:183 N_GEN 0160 КОМАНДА 16 012 0103 НТЖ Е48(М16)
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010221370120103
    emit_word(W_0138, f);
    // --- WORD 0139 @ 073225 ---
// GENERATED/FROM-LST gruppa.lst:184 N_GEN 0161 КОМАНДА 00 27 73215  ПЕ    ЕСКЗ
// GENERATED/FROM-LST gruppa.lst:185 N_GEN 0162 КОМАНДА 00 110 3324  СЧ    Р
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277321501103324
    emit_word(W_0139, f);
    // --- WORD 0140 @ 073226 ---
// GENERATED/FROM-LST gruppa.lst:186 N_GEN 0163 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0140, f);
    // === SECTION: ЭТАГЛ ===
    // --- WORD 0141 @ 073227 ---
// GENERATED/FROM-LST gruppa.lst:189 N_GEN 0165 КОМАНДА 17 010 0102 ЭТАГЛ СЧ
// Е48-1(М17)
// GENERATED/FROM-LST gruppa.lst:190 N_GEN 0166 КОМАНДА 16 112 3073 НТЖ
// ШКЗАПР(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410010271123073
    emit_word(W_0141, f);
    // --- WORD 0142 @ 073230 ---
// GENERATED/FROM-LST gruppa.lst:191 N_GEN 0167 КОМАНДА 16 100 3073 ЗП
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:192 N_GEN 0168 КОМАНДА 17 010 0102 СЧ
// Е48-1(М17)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100307374100102
    emit_word(W_0142, f);
    // --- WORD 0143 @ 073231 ---
// GENERATED/FROM-LST gruppa.lst:193 N_GEN 0169 КОМАНДА 16 111 3113 И ШКЖДУ(М16)
// GENERATED/FROM-LST gruppa.lst:194 N_GEN 0170 КОМАНДА 00 26 73224  ПО    РЕШЕН
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7111311302673224
    emit_word(W_0143, f);
    // --- WORD 0144 @ 073232 ---
// GENERATED/FROM-LST gruppa.lst:195 N_GEN 0171 КОМАНДА 16 112 3113 НТЖ
// ШКЖДУ(М16)
// GENERATED/FROM-LST gruppa.lst:196 N_GEN 0172 КОМАНДА 16 100 3113 ЗП
// ШКЖДУ(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7112311371003113
    emit_word(W_0144, f);
    // --- WORD 0145 @ 073233 ---
// GENERATED/FROM-LST gruppa.lst:197 N_GEN 0173 КОМАНДА 17 010 0102 СЧ
// Е48-1(М17)
// GENERATED/FROM-LST gruppa.lst:198 N_GEN 0174 КОМАНДА 16 115 3053 ИЛИ
// ЗАГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7410010271153053
    emit_word(W_0145, f);
    // --- WORD 0146 @ 073234 ---
// GENERATED/FROM-LST gruppa.lst:199 N_GEN 0175 КОМАНДА 16 100 3053 ЗП
// ЗАГРУП(М16)
// GENERATED/FROM-LST gruppa.lst:200 N_GEN 0176 КОМАНДА 17 010 0102 СЧ
// Е48-1(М17)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100305374100102
    emit_word(W_0146, f);
    // --- WORD 0147 @ 073235 ---
// GENERATED/FROM-LST gruppa.lst:201 N_GEN 0177 КОМАНДА 16 115 3073 ИЛИ
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:202 N_GEN 0178 КОМАНДА 16 100 3073 ЗП
// ШКЗАПР(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7115307371003073
    emit_word(W_0147, f);
    // --- WORD 0148 @ 073236 ---
// GENERATED/FROM-LST gruppa.lst:203 N_GEN 0179 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gruppa.lst:204 N_GEN 0180 КОМАНДА 16 115 3033 ИЛИ
// ГЛСОБГ(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001571153033
    emit_word(W_0148, f);
    // --- WORD 0149 @ 073237 ---
// GENERATED/FROM-LST gruppa.lst:205 N_GEN 0181 КОМАНДА 16 24 73224 УИА
// РЕШЕН(М16)
// GENERATED/FROM-LST gruppa.lst:206 N_GEN 0182 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7247322403004715
    emit_word(W_0149, f);
    // === SECTION: Э6203 ===
    // --- WORD 0150 @ 073240 ---
// GENERATED/FROM-LST gruppa.lst:211 N_GEN 0185 КОМАНДА 00 040 0016 Э6203 УИ М16
// ГРУППА
// GENERATED/FROM-LST gruppa.lst:212 N_GEN 0186 КОМАНДА 16 110 3012 СЧ
// ГЛГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001671103012
    emit_word(W_0150, f);
    // --- WORD 0151 @ 073241 ---
// GENERATED/FROM-LST gruppa.lst:213 N_GEN 0187 КОМАНДА 00 27 73244 ПЕ ЕСГЛАВ
// GENERATED/FROM-LST gruppa.lst:214 N_GEN 0188 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277324400102213
    emit_word(W_0151, f);
    // --- WORD 0152 @ 073242 ---
// GENERATED/FROM-LST gruppa.lst:215 N_GEN 0189 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST gruppa.lst:216 N_GEN 0190 КОМАНДА 00 26 73250  ПО    ЖДИ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010302673250
    emit_word(W_0152, f);
    // --- WORD 0153 @ 073243 ---
// GENERATED/FROM-LST gruppa.lst:217 N_GEN 0191 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST gruppa.lst:218 N_GEN 0192 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016203073167
    emit_word(W_0153, f);
    // === SECTION: ЕСГЛАВ ===
    // --- WORD 0154 @ 073244 ---
// GENERATED/FROM-LST gruppa.lst:219 N_GEN 0193 КОМАНДА 00 023 0000 ЕСГЛАВ НЕД 0
// GENERATED/FROM-LST gruppa.lst:220 N_GEN 0194 КОМАНДА 00 100 3323  ЗП    РАБ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000001003323
    // TEXT 1 Р _ 4 6 ¬^
    emit_text_word(TEXT_12, f);
    // --- WORD 0155 @ 073245 ---
// GENERATED/FROM-LST gruppa.lst:221 N_GEN 0195 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gruppa.lst:222 N_GEN 0196 КОМАНДА 00 112 3323  НТЖ   РАБ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001501123323
    // TEXT 2 А , 4 Ж^ ¬^
    emit_text_word(TEXT_13, f);
    // --- WORD 0156 @ 073246 ---
// GENERATED/FROM-LST gruppa.lst:223 N_GEN 0197 КОМАНДА 00 27 73262  ПЕ    НОРМ
// GENERATED/FROM-LST gruppa.lst:224 N_GEN 0198 КОМАНДА 00 010 0000  СЧ    П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0277326200100172
    emit_word(W_0156, f);
    // --- WORD 0157 @ 073247 ---
// GENERATED/FROM-LST gruppa.lst:225 N_GEN 0199 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0307316702200000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 073250 ---
// GENERATED/FROM-LST gruppa.lst:231 N_GEN 0204 КОМАНДА 15 010 0102 СЧ
// Е48-1(М15)
// GENERATED/FROM-LST gruppa.lst:232 N_GEN 0205 КОМАНДА 16 115 3113 ИЛИ
// ШКЖДУ(М16)
// COMMENT-SOURCE gruppa.be:197 СЧ Е27
// COMMENT-SOURCE gruppa.be:198 ИЛИ ШКИВ
// COMMENT-SOURCE gruppa.be:199 ЗП ШКИВ
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010271153113
    emit_word(W_0158, f);
    // --- WORD 0159 @ 073251 ---
// GENERATED/FROM-LST gruppa.lst:233 N_GEN 0206 КОМАНДА 16 100 3113 ЗП
// ШКЖДУ(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100311302200000
    emit_word(W_0159, f);
    // === SECTION: ЗАКРОЙ ===
    // --- WORD 0160 @ 073252 ---
// GENERATED/FROM-LST gruppa.lst:235 N_GEN 0207 КОМАНДА 00 044 0027 ЗАКРОЙ УИИ
// М27
// GENERATED/FROM-LST gruppa.lst:236 N_GEN 0208 КОМАНДА 00 010 0000  СЧ    ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0044002700101357
    emit_word(W_0160, f);
    // --- WORD 0161 @ 073253 ---
// GENERATED/FROM-LST gruppa.lst:237 N_GEN 0209 КОМАНДА 15 015 0102 ИЛИ
// Е48-1(М15)
// GENERATED/FROM-LST gruppa.lst:238 N_GEN 0210 КОМАНДА 00 000 0000  ЗП    ОСПОД
// GENERATED/N2 R: +ДИСП70/ОСПОД=001357 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6415010200001357
    emit_word(W_0161, f);
    // --- WORD 0162 @ 073254 ---
// GENERATED/FROM-LST gruppa.lst:239 N_GEN 0211 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gruppa.lst:240 N_GEN 0212 КОМАНДА 00 000 0000  ЗП    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000002213
    // TEXT _ 0^ _ _ 4 -^
    emit_text_word(TEXT_14, f);
    // --- WORD 0163 @ 073255 ---
// GENERATED/FROM-LST gruppa.lst:241 N_GEN 0213 КОМАНДА 00 042 0032  СЧИ   М32
// GENERATED/FROM-LST gruppa.lst:242 N_GEN 0214 КОМАНДА 00 040 0033  УИ    М33
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042003200400033
    // TEXT 2 А ‘ 2 _ ’
    emit_text_word(TEXT_15, f);
    // --- WORD 0164 @ 073256 ---
// GENERATED/FROM-LST gruppa.lst:243 N_GEN 0215 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST gruppa.lst:244 N_GEN 0216 КОМАНДА 00 010 0102 СЧ Е48-1
// ПРОЩЕ ПО (М15)
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230222200100102
    emit_word(W_0164, f);
    // --- WORD 0165 @ 073257 ---
// GENERATED/FROM-LST gruppa.lst:245 N_GEN 0217 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST gruppa.lst:246 N_GEN 0218 КОМАНДА 00 011 0000  И     МШГП
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/N2 R: +ДИСП70/МШГП=002202 +extra 10000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016300112202
    emit_word(W_0165, f);
    // --- WORD 0166 @ 073260 ---
// GENERATED/FROM-LST gruppa.lst:247 N_GEN 0219 КОМАНДА 00 000 0000  ЗП    МШГП
// GENERATED/FROM-LST gruppa.lst:248 N_GEN 0220 КОМАНДА 00 30  0000  ПБ    БПУ
// GENERATED/N2 L: +ДИСП70/МШГП=002202 +extra 00000
// GENERATED/N2 R: +ДИСП70/БПУ=004201 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000220203004201
    emit_word(W_0166, f);
    // === SECTION: ЗАХВАТ ===
    // --- WORD 0167 @ 073261 ---
// GENERATED/FROM-LST gruppa.lst:249 N_GEN 0221 КОМАНДА 00 010 0161 ЗАХВАТ СЧ Е2
// GENERATED/FROM-LST gruppa.lst:250 N_GEN 0222 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016103073167
    emit_word(W_0167, f);
    // === SECTION: НОРМ ===
    // --- WORD 0168 @ 073262 ---
// GENERATED/FROM-LST gruppa.lst:251 N_GEN 0223 КОМАНДА 00 23 0000 НОРМ МОД ГУС
// GENERATED/FROM-LST gruppa.lst:252 N_GEN 0224 КОМАНДА 00 010 0031  СЧ    25
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0230047400100031
    emit_word(W_0168, f);
    // --- WORD 0169 @ 073263 ---
// GENERATED/FROM-LST gruppa.lst:253 N_GEN 0225 КОМАНДА 00 011 0130  И     Е27
// GENERATED/FROM-LST gruppa.lst:254 N_GEN 0226 КОМАНДА 00 27 73261 ПЕ ЗАХВАТ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011013002773261
    emit_word(W_0169, f);
    // --- WORD 0170 @ 073264 ---
// GENERATED/FROM-LST gruppa.lst:255 N_GEN 0227 КОМАНДА 16 110 3073 СЧ
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:256 N_GEN 0228 КОМАНДА 15 011 0102 И Е48-1(М15)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110307364110102
    emit_word(W_0170, f);
    // --- WORD 0171 @ 073265 ---
// GENERATED/FROM-LST gruppa.lst:257 N_GEN 0229 КОМАНДА 00 26 73270  ПО    ОКЕЙ
// GENERATED/FROM-LST gruppa.lst:258 N_GEN 0230 КОМАНДА 00 010 0000  СЧ    СМ
// GENERATED/N2 R: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0267327000102213
    emit_word(W_0171, f);
    // --- WORD 0172 @ 073266 ---
// GENERATED/FROM-LST gruppa.lst:259 N_GEN 0231 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST gruppa.lst:260 N_GEN 0232 КОМАНДА 00 26 73250  ПО    ЖДИ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010302673250
    emit_word(W_0172, f);
    // --- WORD 0173 @ 073267 ---
// GENERATED/FROM-LST gruppa.lst:261 N_GEN 0233 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST gruppa.lst:262 N_GEN 0234 КОМАНДА 00 30 73167 ПБ ЭКВЫХО
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010051303073167
    emit_word(W_0173, f);
    // === SECTION: ОКЕЙ ===
    // --- WORD 0174 @ 073270 ---
// GENERATED/FROM-LST gruppa.lst:263 N_GEN 0235 КОМАНДА 15 010 0102 ОКЕЙ СЧ
// Е48-1(М15)
// GENERATED/FROM-LST gruppa.lst:264 N_GEN 0236 КОМАНДА 16 115 3053 ИЛИ
// ЗАГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410010271153053
    emit_word(W_0174, f);
    // --- WORD 0175 @ 073271 ---
// GENERATED/FROM-LST gruppa.lst:265 N_GEN 0237 КОМАНДА 16 100 3053 ЗП
// ЗАГРУП(М16)
// GENERATED/FROM-LST gruppa.lst:266 N_GEN 0238 КОМАНДА 15 010 0102 СЧ
// Е48-1(М15)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7100305364100102
    emit_word(W_0175, f);
    // --- WORD 0176 @ 073272 ---
// GENERATED/FROM-LST gruppa.lst:267 N_GEN 0239 КОМАНДА 16 115 3073 ИЛИ
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:268 N_GEN 0240 КОМАНДА 16 100 3073 ЗП
// ШКЗАПР(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7115307371003073
    emit_word(W_0176, f);
    // --- WORD 0177 @ 073273 ---
// GENERATED/FROM-LST gruppa.lst:269 N_GEN 0241 КОМАНДА 16 110 3033 СЧ
// ГЛСОБГ(М16)
// GENERATED/FROM-LST gruppa.lst:270 N_GEN 0242 КОМАНДА 00 115 3323  ИЛИ   РАБ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110303301153323
    emit_word(W_0177, f);
    // --- WORD 0178 @ 073274 ---
// GENERATED/FROM-LST gruppa.lst:271 N_GEN 0243 КОМАНДА 16 24 73252 УИА
// ЗАКРОЙ(М16)
// GENERATED/FROM-LST gruppa.lst:272 N_GEN 0244 КОМАНДА 00 30 0000 ПБ ЗАПВЕТ
// GENERATED/N2 R: +ДИСП70/ЗАПВЕТ=004715 +extra 00000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7247325203004715
    emit_word(W_0178, f);
    // === SECTION: ВХ31 ===
    // --- WORD 0179 @ 073275 ---
// GENERATED/FROM-LST gruppa.lst:276 N_GEN 0246 КОМАНДА 00 010 0000 ВХ31 СЧ 0
// GENERATED/FROM-LST gruppa.lst:277 N_GEN 0247 КОМАНДА 00 100 3323  ЗП    РАБ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000001003323
    emit_word(W_0179, f);
    // --- WORD 0180 @ 073276 ---
// GENERATED/FROM-LST gruppa.lst:278 N_GEN 0248 КОМАНДА 00 100 3325  ЗП    Р17
// GENERATED/FROM-LST gruppa.lst:279 N_GEN 0249 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100332510100000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 073277 ---
// GENERATED/FROM-LST gruppa.lst:280 N_GEN 0250 КОМАНДА 00 111 3133 И Е48П33
// GENERATED/FROM-LST gruppa.lst:281 N_GEN 0251 КОМАНДА 00 27 73301  ПЕ    ЕСЗ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0111313302773301
    emit_word(W_0181, f);
    // --- WORD 0182 @ 073300 ---
// GENERATED/FROM-LST gruppa.lst:282 N_GEN 0252 КОМАНДА 00 110 3133 СЧ Е48П33
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0110313302200000
    emit_word(W_0182, f);
    // === SECTION: ЕСЗ ===
    // --- WORD 0183 @ 073301 ---
// GENERATED/FROM-LST gruppa.lst:284 N_GEN 0253 КОМАНДА 02 000 0000 ЕСЗ ЗП (М2)
// GENERATED/FROM-LST gruppa.lst:285 N_GEN 0254 КОМАНДА 00 023 0000 НЕД П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 30000
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1000000000230166
    emit_word(W_0183, f);
    // --- WORD 0184 @ 073302 ---
// GENERATED/FROM-LST gruppa.lst:286 N_GEN 0255 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST gruppa.lst:287 N_GEN 0256 КОМАНДА 16 110 3012 СЧ
// ГЛГРУП(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001671103012
    emit_word(W_0184, f);
    // --- WORD 0185 @ 073303 ---
// GENERATED/FROM-LST gruppa.lst:288 N_GEN 0257 КОМАНДА 01 011 0102 И Е48-1(М1)
// GENERATED/FROM-LST gruppa.lst:289 N_GEN 0258 КОМАНДА 00 26 73311  ПО    СЛЗ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0411010202673311
    emit_word(W_0185, f);
    // --- WORD 0186 @ 073304 ---
// GENERATED/FROM-LST gruppa.lst:290 N_GEN 0259 КОМАНДА 16 110 3053 СЧ
// ЗАГРУП(М16)
// GENERATED/FROM-LST gruppa.lst:291 N_GEN 0260 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110305354110102
    emit_word(W_0186, f);
    // --- WORD 0187 @ 073305 ---
// GENERATED/FROM-LST gruppa.lst:292 N_GEN 0261 КОМАНДА 00 26 73311  ПО    СЛЗ
// GENERATED/FROM-LST gruppa.lst:293 N_GEN 0262 КОМАНДА 00 100 3325  ЗП    Р17
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267331101003325
    emit_word(W_0187, f);
    // --- WORD 0188 @ 073306 ---
// GENERATED/FROM-LST gruppa.lst:294 N_GEN 0263 КОМАНДА 16 111 3073 И
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:295 N_GEN 0264 КОМАНДА 00 26 73311  ПО    СЛЗ
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7111307302673311
    emit_word(W_0188, f);
    // --- WORD 0189 @ 073307 ---
// GENERATED/FROM-LST gruppa.lst:296 N_GEN 0265 КОМАНДА 00 100 3323  ЗП    РАБ
// GENERATED/FROM-LST gruppa.lst:297 N_GEN 0266 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0100332302402003
    emit_word(W_0189, f);
    // --- WORD 0190 @ 073310 ---
// GENERATED/FROM-LST gruppa.lst:298 N_GEN 0267 КОМАНДА 16 112 3073 НТЖ
// ШКЗАПР(М16)
// GENERATED/FROM-LST gruppa.lst:299 N_GEN 0268 КОМАНДА 16 100 3073 ЗП
// ШКЗАПР(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7112307371003073
    emit_word(W_0190, f);
    // === SECTION: СЛЗ ===
    // --- WORD 0191 @ 073311 ---
// GENERATED/FROM-LST gruppa.lst:300 N_GEN 0269 КОМАНДА 00 24 00003 СЛЗ УИА 3
// GENERATED/FROM-LST gruppa.lst:301 N_GEN 0270 КОМАНДА 16 010 0103 СЧ Е48(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000370100103
    emit_word(W_0191, f);
    // --- WORD 0192 @ 073312 ---
// GENERATED/FROM-LST gruppa.lst:302 N_GEN 0271 КОМАНДА 02 012 0000  НТЖ   (М2)
// GENERATED/FROM-LST gruppa.lst:303 N_GEN 0272 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1012000010000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 073313 ---
// GENERATED/FROM-LST gruppa.lst:304 N_GEN 0273 КОМАНДА 00 27 73301  ПЕ    ЕСЗ
// GENERATED/FROM-LST gruppa.lst:305 N_GEN 0274 КОМАНДА 00 110 3325  СЧ    Р17
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0277330101103325
    emit_word(W_0193, f);
    // --- WORD 0194 @ 073314 ---
// GENERATED/FROM-LST gruppa.lst:306 N_GEN 0275 КОМАНДА 07 26 0000 ПО
// НЕТГЛ-П(М7)
// GENERATED/FROM-LST gruppa.lst:307 N_GEN 0276 КОМАНДА 00 110 3323  СЧ    РАБ
// GENERATED/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660000001103323
    emit_word(W_0194, f);
    // --- WORD 0195 @ 073315 ---
// GENERATED/FROM-LST gruppa.lst:308 N_GEN 0277 КОМАНДА 07 26 0000 ПО ЧЛИ-П(М7)
// З-ЧА НЕ БЫЛА ОС-НА
// GENERATED/FROM-LST gruppa.lst:309 N_GEN 0278 КОМАНДА 16 24 77761 УИА -15(М16)
// GENERATED/N2 L: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660000072477761
    emit_word(W_0195, f);
    // === SECTION: СС ===
    // --- WORD 0196 @ 073316 ---
// GENERATED/FROM-LST gruppa.lst:310 N_GEN 0279 КОМАНДА 16 110 3112 СС СЧ
// ШКЗАПР+15(М16)
// GENERATED/FROM-LST gruppa.lst:311 N_GEN 0280 КОМАНДА 13 011 0102 И Е48-1(М13)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7110311254110102
    emit_word(W_0196, f);
    // --- WORD 0197 @ 073317 ---
// GENERATED/FROM-LST gruppa.lst:312 N_GEN 0281 КОМАНДА 00 26 73321  ПО    НЕТЗА
// GENERATED/FROM-LST gruppa.lst:313 N_GEN 0282 КОМАНДА 16 010 0122 СЧ
// Е48+15(М16)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0267332170100122
    emit_word(W_0197, f);
    // --- WORD 0198 @ 073320 ---
// GENERATED/FROM-LST gruppa.lst:314 N_GEN 0283 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST gruppa.lst:315 N_GEN 0284 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1015000010000000
    emit_word(W_0198, f);
    // === SECTION: НЕТЗА ===
    // --- WORD 0199 @ 073321 ---
// GENERATED/FROM-LST gruppa.lst:316 N_GEN 0285 КОМАНДА 16 37 73316 НЕТЗА ЦИКЛ
// СС(М16)
// GENERATED/FROM-LST gruppa.lst:317 N_GEN 0286 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7377331610100000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 073322 ---
// GENERATED/FROM-LST gruppa.lst:318 N_GEN 0287 КОМАНДА 07 27 0000 ПЕ
// ВЫХОД-П(М7)
// GENERATED/FROM-LST gruppa.lst:319 N_GEN 0288 КОМАНДА 07 30 0000 ПБ МШ-П(М7)
// GENERATED/N2 L: NO TAB for ПРОЦЕС
// GENERATED/N2 R: NO TAB for ПРОЦЕС
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670000037000000
    emit_word(W_0200, f);
    // === SECTION: РАБ ===
    // --- WORD 0201 @ 073323 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // === SECTION: Р ===
    // --- WORD 0202 @ 073324 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // === SECTION: Р17 ===
    // --- WORD 0203 @ 073325 ---
// GENERATED/FROM-LST: no gruppa.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    fclose(f);
    return 0;
}
