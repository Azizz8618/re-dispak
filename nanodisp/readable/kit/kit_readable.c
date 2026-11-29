// kit_readable.c - editable C source for КИТ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/kit.lst
// SHA256 LST : 7d4bdc3fedbddb1883d9de4f16dd301902b0448d792e2b44c57105cf07fce3c3
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/kit.be
// SHA256 BE  : dfd163ff297cbd3359c737cc1d02ffd9266e56da3e40e4b301f78f2f603b3925
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/kit.be.tab
// SHA256 TAB : 7d7fa841808689fbd5784736ca4010bc53d886a27b1dc526e06d6f574f222020
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/kit.from_nano.bin
// SHA256 REF : d5c1da0f8ac3984e19d191c7f26f3b19aa007f0fc655389b40394e35a3b133ca
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real kit.be lines are tagged
// COMMENT-SOURCE kit.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00706 (454 words, 2724 bytes), base 072104(8), src 'kit'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: kit.lst / kit.be; owner/address from kit.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-data/kit.readable.c.bin";
static const char *TEXT_00 = "_ _ _ _ _ ↑";
// N_GEN 0074 kit.lst:19 OBJECT 0000000000000021 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ 7 7 _";
// N_GEN 0086 kit.lst:31 OBJECT 0000000001603400 [LST-PROVED]
static const char *TEXT_02 = "∨^ 0^ _ _ _ _";
// N_GEN 0092 kit.lst:37 OBJECT 6410000000000000 [LST-PROVED]
static const char *TEXT_03 = "8^ А^ _ _ _ _";
// N_GEN 0093 kit.lst:38 OBJECT 4212000000000000 [LST-PROVED]
static const char *TEXT_04 = "+^ А^ _ _ _ _";
// N_GEN 0094 kit.lst:39 OBJECT 4252000000000000 [LST-PROVED]
static const char *TEXT_05 = "_ _ 3 F^ _ _";
// N_GEN 0095 kit.lst:40 OBJECT 0000000360000000 [LST-PROVED]
static const char *TEXT_06 = "_ _ 3 _ _ F^";
// N_GEN 0096 kit.lst:41 OBJECT 0000000300000300 [LST-PROVED]
static const char *TEXT_07 = "В В А _ _ _";
// N_GEN 0097 kit.lst:42 OBJECT 1042104000000000 [LST-PROVED]
static const char *TEXT_08 = "L L F _ _ _";
// N_GEN 0098 kit.lst:43 OBJECT 2104210000000000 [LST-PROVED]
static const char *TEXT_09 = "_ _ Ы 2 0^ 2";
// N_GEN 0103 kit.lst:48 OBJECT 0000007200500002 [LST-PROVED]
static const char *TEXT_10 = "F^ _ _ ×^ 4 7";
// N_GEN 0107 kit.lst:52 OBJECT 6000000045002007 [LST-PROVED]
static const char *TEXT_11 = "_ _ _ _ _ S";
// N_GEN 0120 kit.lst:65 OBJECT 0000000000000110 [LST-PROVED]
static const char *TEXT_12 = "_ ␤ _ 4 _ _";
// N_GEN 0124 kit.lst:69 OBJECT 0007600001000000 [LST-PROVED]
static const char *TEXT_13 = "_ 1 F^ _ _ _";
// N_GEN 0126 kit.lst:71 OBJECT 0000070000000000 [LST-PROVED]
static const char *TEXT_14 = "_ ;^ _ _ _ _";
// N_GEN 0145 kit.lst:92 OBJECT 0011300000000000 [LST-PROVED]
static const char *TEXT_15 = "1 А _ _ _ _";
// N_GEN 0146 kit.lst:93 OBJECT 0022000000000000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: kit.lst КОМАНДА/N ГЕН; kit.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 454 // ДЛИНА ПРОГ=00706
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 17;
// N_GEN 0074 kit.lst:19 OBJECT 0000000000000021 [LST-PROVED]
static const long long W_0001 = 0;
// N_GEN 0075 kit.lst:20 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0002 = 4278190080;
// N_GEN 0076 kit.lst:21 OBJECT 0000037700000000 [LST-PROVED]
static const long long W_0003 = 16711680;
// N_GEN 0077 kit.lst:22 OBJECT 0000000077600000 [LST-PROVED]
static const long long W_0004 = 65280;
// N_GEN 0078 kit.lst:23 OBJECT 0000000000177400 [LST-PROVED]
static const long long W_0005 = 255;
// N_GEN 0079 kit.lst:24 OBJECT 0000000000000377 [LST-PROVED]
static const long long W_0006 = 65280;
// N_GEN 0080 kit.lst:25 OBJECT 0000000000177400 [LST-PROVED]
static const long long W_0007 = 16711680;
// N_GEN 0081 kit.lst:26 OBJECT 0000000077600000 [LST-PROVED]
static const long long W_0008 = 4278190080;
// N_GEN 0082 kit.lst:27 OBJECT 0000037700000000 [LST-PROVED]
static const long long W_0009 = 1095216660480;
// N_GEN 0083 kit.lst:28 OBJECT 0017740000000000 [LST-PROVED]
static const long long W_0010 = 280375465082880;
// N_GEN 0084 kit.lst:29 OBJECT 7760000000000000 [LST-PROVED]
static const long long W_0011 = 253;
// N_GEN 0085 kit.lst:30 OBJECT 0000000000000375 [LST-PROVED]
static const long long W_0012 = 460544;
// N_GEN 0086 kit.lst:31 OBJECT 0000000001603400 [LST-PROVED]
static const long long W_0013 = 0;
// N_GEN 0087 kit.lst:32 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0014 = 16383;
// N_GEN 0088 kit.lst:33 OBJECT 0000000000037777 [LST-PROVED]
static const long long W_0015 = 33554431;
// N_GEN 0089 kit.lst:34 OBJECT 0000000177777777 [LST-PROVED]
static const long long W_0016 = 257035;
// N_GEN 0090 kit.lst:35 OBJECT 0000000000766013 [LST-PROVED]
static const long long W_0017 = 34358689799;
// N_GEN 0091 kit.lst:36 OBJECT 0000377774000007 [LST-PROVED]
static const long long W_0018 = 229248174391296;
// N_GEN 0092 kit.lst:37 OBJECT 6410000000000000 [LST-PROVED]
static const long long W_0019 = 150220776144896;
// N_GEN 0093 kit.lst:38 OBJECT 4212000000000000 [LST-PROVED]
static const long long W_0020 = 152419799400448;
// N_GEN 0094 kit.lst:39 OBJECT 4252000000000000 [LST-PROVED]
static const long long W_0021 = 62914560;
// N_GEN 0095 kit.lst:40 OBJECT 0000000360000000 [LST-PROVED]
static const long long W_0022 = 50331840;
// N_GEN 0096 kit.lst:41 OBJECT 0000000300000300 [LST-PROVED]
static const long long W_0023 = 37529961103360;
// N_GEN 0097 kit.lst:42 OBJECT 1042104000000000 [LST-PROVED]
static const long long W_0024 = 75059922206720;
// N_GEN 0098 kit.lst:43 OBJECT 2104210000000000 [LST-PROVED]
static const long long W_0025 = 279275953455104;
// N_GEN 0099 kit.lst:44 OBJECT 7740000000000000 [LST-PROVED]
static const long long W_0026 = 481036337152;
// N_GEN 0100 kit.lst:45 OBJECT 0007000000000000 [LST-PROVED]
static const long long W_0027 = 67100672;
// N_GEN 0101 kit.lst:46 OBJECT 0000000377760000 [LST-PROVED]
static const long long W_0028 = 67104768;
// N_GEN 0102 kit.lst:47 OBJECT 0000000377770000 [LST-PROVED]
static const long long W_0029 = 973242370;
// N_GEN 0103 kit.lst:48 OBJECT 0000007200500002 [LST-PROVED]
static const long long W_0030 = 281474972387327;
// N_GEN 0104 kit.lst:49 OBJECT 7777777757403777 [LST-PROVED]
static const long long W_0031 = 281474969891840;
// N_GEN 0105 kit.lst:50 OBJECT 7777777745772000 [LST-PROVED]
static const long long W_0032 = 4323328;
// N_GEN 0106 kit.lst:51 OBJECT 0000000020374000 [LST-PROVED]
static const long long W_0033 = 211106242233351;
// N_GEN 0107 kit.lst:52 OBJECT 6000000045002007 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN 0108 kit.lst:53 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0035 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0036 = 0;
// N_GEN 0109 kit.lst:54 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN 0110 kit.lst:55 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0039 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0040 = 0;
// N_GEN 0111 kit.lst:56 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0041 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0042 = 0;
// N_GEN 0112 kit.lst:57 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0043 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0044 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0045 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0046 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0047 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0048 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0049 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0050 = 0;
// N_GEN 0113 kit.lst:58 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0051 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0052 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0053 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0054 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0055 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0056 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0057 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0058 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0059 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0060 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0061 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0062 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0063 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0064 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0065 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0066 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0067 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0068 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0069 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0070 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0071 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0072 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0073 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0074 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0075 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0076 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0077 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0078 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0079 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0080 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0081 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0082 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0083 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0084 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0085 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0086 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0087 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0088 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0089 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0090 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0091 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0092 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0093 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0094 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0095 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0096 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0097 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0098 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0099 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0100 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0101 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0102 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0103 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0104 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0105 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0106 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0107 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0108 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0109 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0110 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0111 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0112 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0113 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0114 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0115 = 0;
// N_GEN 0115 kit.lst:60 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0116 = 0;
// N_GEN 0116 kit.lst:61 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0117 = 17179869183;
// N_GEN 0117 kit.lst:62 OBJECT 0000177777777777 [LST-PROVED]
static const long long W_0118 = 0;
// N_GEN 0118 kit.lst:63 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0119 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0120 = 0;
// N_GEN 0119 kit.lst:64 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0121 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0122 = 72;
// N_GEN 0120 kit.lst:65 OBJECT 0000000000000110 [LST-PROVED]
static const long long W_0123 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0124 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0125 = 0;
// N_GEN 0122 kit.lst:67 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0126 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0127 = 281474969238527;
// N_GEN 0123 kit.lst:68 OBJECT 7777777743375777 [LST-PROVED]
static const long long W_0128 = 532576206848;
// N_GEN 0124 kit.lst:69 OBJECT 0007600001000000 [LST-PROVED]
static const long long W_0129 = 68585259008;
// N_GEN 0125 kit.lst:70 OBJECT 0000777000000000 [LST-PROVED]
static const long long W_0130 = 7516192768;
// N_GEN 0126 kit.lst:71 OBJECT 0000070000000000 [LST-PROVED]
static const long long W_0131 = 0;
// N_GEN 0127 kit.lst:72 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0132 = 0;
// N_GEN 0128 kit.lst:73 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0133 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0134 = 0;
// N_GEN 0130 kit.lst:75 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0135 = 0;
// N_GEN 0131 kit.lst:76 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0136 = 0;
// N_GEN 0132 kit.lst:77 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0137 = 0;
// N_GEN 0133 kit.lst:78 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0138 = 0;
// N_GEN 0134 kit.lst:81 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0139 = 0;
// N_GEN 0135 kit.lst:82 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0140 = 0;
// N_GEN 0136 kit.lst:83 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0141 = 0;
// N_GEN 0137 kit.lst:84 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0142 = 0;
// N_GEN 0138 kit.lst:85 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0143 = 0;
// N_GEN 0139 kit.lst:86 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0144 = 0;
// N_GEN 0140 kit.lst:87 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0145 = 255;
// N_GEN 0141 kit.lst:88 OBJECT 0000000000000377 [LST-PROVED]
static const long long W_0146 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0147 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0148 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0149 = 644245094400;
// N_GEN 0145 kit.lst:92 OBJECT 0011300000000000 [LST-PROVED]
static const long long W_0150 = 1236950581248;
// N_GEN 0146 kit.lst:93 OBJECT 0022000000000000 [LST-PROVED]
static const long long W_0151 = 1855425871872;
// N_GEN 0147 kit.lst:94 OBJECT 0033000000000000 [LST-PROVED]
static const long long W_0152 = 2473901162496;
// N_GEN 0148 kit.lst:95 OBJECT 0044000000000000 [LST-PROVED]
static const long long W_0153 = 3092376453120;
// N_GEN 0149 kit.lst:96 OBJECT 0055000000000000 [LST-PROVED]
static const long long W_0154 = 3710851743744;
// N_GEN 0150 kit.lst:97 OBJECT 0066000000000000 [LST-PROVED]
static const long long W_0155 = 4329327034368;
// N_GEN 0151 kit.lst:98 OBJECT 0077000000000000 [LST-PROVED]
static const long long W_0156 = 4329327034368;
// N_GEN 0152 kit.lst:99 OBJECT 0077000000000000 [LST-PROVED]
static const long long W_0157 = 2;
// N_GEN 0153 kit.lst:100 OBJECT 0000000000000002 [LST-PROVED]
static const long long W_0158 = 6;
// N_GEN 0154 kit.lst:101 OBJECT 0000000000000006 [LST-PROVED]
static const long long W_0159 = 60;
// N_GEN 0155 kit.lst:102 OBJECT 0000000000000074 [LST-PROVED]
static const long long W_0160 = 112;
// N_GEN 0156 kit.lst:103 OBJECT 0000000000000160 [LST-PROVED]
static const long long W_0161 = 281474976710528;
// N_GEN 0157 kit.lst:104 OBJECT 7777777777777600 [LST-PROVED]
static const long long W_0162 = 281474976710528;
// N_GEN 0158 kit.lst:105 OBJECT 7777777777777600 [LST-PROVED]
static const long long W_0163 = 281474976710528;
// N_GEN 0159 kit.lst:106 OBJECT 7777777777777600 [LST-PROVED]
static const long long W_0164 = 281474976710528;
// N_GEN 0160 kit.lst:107 OBJECT 7777777777777600 [LST-PROVED]
static const long long W_0165 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0166 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0167 = 274876858368;
// N_GEN 0163 kit.lst:110 OBJECT 0003777774000000 [LST-PROVED]
static const long long W_0168 = 4096;
// N_GEN 0164 kit.lst:111 OBJECT 0000000000010000 [LST-PROVED]
static const long long W_0169 = 1024;
// N_GEN 0165 kit.lst:112 OBJECT 0000000000002000 [LST-PROVED]
static const long long W_0170 = 140737488356102;
// N_GEN 0166 kit.lst:113 OBJECT 4000000000001406 [LST-PROVED]
static const long long W_0171 = 281474976709630;
// N_GEN 0167 kit.lst:114 OBJECT 7777777777775776 [LST-PROVED]
static const long long W_0172 = 3848290698239;
// N_GEN 0168 kit.lst:115 OBJECT 0070000000001777 [LST-PROVED]
static const long long W_0173 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0174 = 3075;
// N_GEN 0170 kit.lst:117 OBJECT 0000000000006003 [LST-PROVED]
static const long long W_0175 = 1025;
// N_GEN 0171 kit.lst:118 OBJECT 0000000000002001 [LST-PROVED]
static const long long W_0176 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0177 = 66060288;
// N_GEN 0173 kit.lst:120 OBJECT 0000000374000000 [LST-PROVED]
static const long long W_0178 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0179 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0180 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0181 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0182 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0183 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0184 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0185 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0186 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0187 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0188 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0189 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0190 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0191 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0192 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0193 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0194 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0195 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0196 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0197 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0198 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0199 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0200 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0201 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0202 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0203 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0204 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0205 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0206 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0207 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0208 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0209 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0210 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0211 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0212 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0213 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0214 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0215 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0216 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0217 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0218 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0219 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0220 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0221 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0222 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0223 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0224 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0225 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0226 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0227 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0228 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0229 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0230 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0231 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0236 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0237 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0238 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0240 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0241 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0242 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0243 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0244 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0245 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0246 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0247 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0248 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0249 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0250 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0251 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0252 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0253 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0255 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0256 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0257 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0258 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0259 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0260 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0261 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0262 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0263 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0264 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0265 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0266 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0267 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0268 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0269 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0270 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0271 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0272 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0273 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0274 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0275 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0276 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0277 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0278 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0279 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0280 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0281 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0282 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0283 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0284 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0285 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0286 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0287 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0288 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0289 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0290 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0291 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0292 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0293 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0294 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0295 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0296 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0297 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0298 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0299 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0300 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0301 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0302 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0303 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0304 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0305 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0306 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0307 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0308 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0309 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0310 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0311 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0312 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0313 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0314 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0315 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0316 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0317 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0318 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0319 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0320 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0321 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0322 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0323 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0324 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0325 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0326 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0327 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0328 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0329 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0330 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0331 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0332 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0333 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0334 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0335 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0336 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0337 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0338 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0339 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0340 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0341 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0342 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0343 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0344 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0345 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0346 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0347 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0348 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0349 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0350 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0351 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0352 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0353 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0354 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0355 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0356 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0357 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0358 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0359 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0360 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0361 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0362 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0363 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0364 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0365 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0366 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0367 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0368 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0369 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0370 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0371 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0372 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0373 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0374 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0375 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0376 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0377 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0378 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0379 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0380 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0381 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0382 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0383 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0384 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0385 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0386 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0387 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0388 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0389 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0390 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0391 = 262528;
// N_GEN 0178 kit.lst:125 OBJECT 0000000001000600 [LST-PROVED]
static const long long W_0392 = 262536;
// N_GEN 0179 kit.lst:126 OBJECT 0000000001000610 [LST-PROVED]
static const long long W_0393 = 262540;
// N_GEN 0180 kit.lst:127 OBJECT 0000000001000614 [LST-PROVED]
static const long long W_0394 = 281474976710654;
// N_GEN 0181 kit.lst:128 OBJECT 7777777777777776 [LST-PROVED]
static const long long W_0395 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0396 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0397 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0398 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0399 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0400 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0401 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0402 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0403 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0404 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0405 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0406 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0407 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0408 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0409 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0410 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0411 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0412 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0413 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0414 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0415 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0416 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0417 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0418 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0419 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0420 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0421 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0422 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0423 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0424 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0425 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0426 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0427 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0428 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0429 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0430 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0431 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0432 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0433 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0434 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0435 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0436 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0437 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0438 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0439 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0440 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0441 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0442 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0443 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0444 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0445 = 46365198983216;
// N_GEN 0184 kit.lst:131 OBJECT 1242547515620060 [LST-PROVED]
static const long long W_0446 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0447 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0448 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0449 = 0;
// N_GEN kit.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0450 = 2181843386368;
// N_GEN 0189 kit.lst:136 OBJECT 0037600000000000 [LST-PROVED]
static const long long W_0451 = 224;
// N_GEN 0190 kit.lst:137 OBJECT 0000000000000340 [LST-PROVED]
static const long long W_0452 = 228698418577409;
// N_GEN 0191 kit.lst:138 OBJECT 6400000000000001 [LST-PROVED]
static const long long W_0453 = 4647419904;
// N_GEN 0192 kit.lst:139 OBJECT 0000042500400000 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, ";^")) return 0x96;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Ы")) return 0x3a;
    if (!strcmp(tok, "↑")) return 0x11;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
    // === SECTION: СТРЕЛА ===
    // --- WORD 0000 @ 072104 ---
// GENERATED/FROM-LST kit.lst:19 N_GEN 0074 КОМАНДА 0000000000 000021 СТРЕЛА
// КОНД П’↑’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000021
    // TEXT _ _ _ _ _ ↑
    emit_text_word(TEXT_00, f);
    // === SECTION: РЗМГЕС ===
    // --- WORD 0001 @ 072105 ---
// GENERATED/FROM-LST kit.lst:20 N_GEN 0075 КОМАНДА 0000000000 000000 РЗМГЕС
// КОНД В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0001, f);
    // === SECTION: Е32П25 ===
    // --- WORD 0002 @ 072106 ---
// GENERATED/FROM-LST kit.lst:21 N_GEN 0076 КОМАНДА 0000037700 000000 Е32П25
// КОНД М24В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000037700000000
    emit_word(W_0002, f);
    // === SECTION: Е24П17 ===
    // --- WORD 0003 @ 072107 ---
// GENERATED/FROM-LST kit.lst:22 N_GEN 0077 КОМАНДА 0000000077 600000 Е24П17
// КОНД М16В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077600000
    emit_word(W_0003, f);
    // === SECTION: Е16П9 ===
    // --- WORD 0004 @ 072110 ---
// GENERATED/FROM-LST kit.lst:23 N_GEN 0078 КОМАНДА 0000000000 177400 Е16П9 КОНД
// М8В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000177400
    emit_word(W_0004, f);
    // === SECTION: КОНСБР ===
    // --- WORD 0005 @ 072111 ---
// GENERATED/FROM-LST kit.lst:24 N_GEN 0079 КОМАНДА 0000000000 000377 КОНСБР
// КОНД В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000377
    emit_word(W_0005, f);
    // --- WORD 0006 @ 072112 ---
// GENERATED/FROM-LST kit.lst:25 N_GEN 0080 КОМАНДА 0000000000 177400 КОНД
// М8В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000177400
    emit_word(W_0006, f);
    // --- WORD 0007 @ 072113 ---
// GENERATED/FROM-LST kit.lst:26 N_GEN 0081 КОМАНДА 0000000077 600000 КОНД
// М16В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000077600000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 072114 ---
// GENERATED/FROM-LST kit.lst:27 N_GEN 0082 КОМАНДА 0000037700 000000 КОНД
// М24В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000037700000000
    emit_word(W_0008, f);
    // === SECTION: Е40П33 ===
    // --- WORD 0009 @ 072115 ---
// GENERATED/FROM-LST kit.lst:28 N_GEN 0083 КОМАНДА 0017740000 000000 Е40П33
// КОНД М32В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0017740000000000
    emit_word(W_0009, f);
    // === SECTION: Е48П41 ===
    // --- WORD 0010 @ 072116 ---
// GENERATED/FROM-LST kit.lst:29 N_GEN 0084 КОМАНДА 7760000000 000000 Е48П41
// КОНД М40В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7760000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 072117 ---
// GENERATED/FROM-LST kit.lst:30 N_GEN 0085 КОМАНДА 0000000000 000375 КОНД
// В’0000000000000375’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000375
    emit_word(W_0011, f);
    // --- WORD 0012 @ 072120 ---
// GENERATED/FROM-LST kit.lst:31 N_GEN 0086 КОМАНДА 0000000001 603400 КОНД
// П’000770’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001603400
    // TEXT _ _ _ 7 7 _
    emit_text_word(TEXT_01, f);
    // === SECTION: ТРТЕСТ ===
    // --- WORD 0013 @ 072121 ---
// GENERATED/FROM-LST kit.lst:32 N_GEN 0087 КОМАНДА 0000000000 000000 ТРТЕСТ
// КОНД В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // === SECTION: Е14П1 ===
    // --- WORD 0014 @ 072122 ---
// GENERATED/FROM-LST kit.lst:33 N_GEN 0088 КОМАНДА 0000000000 037777 Е14П1 КОНД
// В’0000000000037777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000037777
    emit_word(W_0014, f);
    // === SECTION: Е1П25 ===
    // --- WORD 0015 @ 072123 ---
// GENERATED/FROM-LST kit.lst:34 N_GEN 0089 КОМАНДА 0000000177 777777 Е1П25 КОНД
// В’177777777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000177777777
    emit_word(W_0015, f);
    // === SECTION: КУСБУФ ===
    // --- WORD 0016 @ 072124 ---
// GENERATED/FROM-LST kit.lst:35 N_GEN 0090 КОМАНДА 0000000000 766013 КУСБУФ
// КОНД М17В’1’М12В’36’М10В’3’М2В’2’В’3’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000766013
    emit_word(W_0016, f);
    // === SECTION: КСБГОД ===
    // --- WORD 0017 @ 072125 ---
// GENERATED/FROM-LST kit.lst:36 N_GEN 0091 КОМАНДА 0000377774 000007 КСБГОД
// КОНД М20В’77777’В’7’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000377774000007
    emit_word(W_0017, f);
    // === SECTION: ЛС641 ===
    // --- WORD 0018 @ 072126 ---
// GENERATED/FROM-LST kit.lst:37 N_GEN 0092 КОМАНДА 6410000000 000000 ЛС641 КОНД
// М39В’641’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 6410000000000000
    // TEXT ∨^ 0^ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: Ч10 ===
    // --- WORD 0019 @ 072127 ---
// GENERATED/FROM-LST kit.lst:38 N_GEN 0093 КОМАНДА 4212000000 000000 Ч10 КОНД
// Е’10’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4212000000000000
    // TEXT 8^ А^ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: Ч20 ===
    // --- WORD 0020 @ 072130 ---
// GENERATED/FROM-LST kit.lst:39 N_GEN 0094 КОМАНДА 4252000000 000000 Ч20 КОНД
// Е’20’ НЕ РАЗД С Ч10
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4252000000000000
    // TEXT +^ А^ _ _ _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0021 @ 072131 ---
// GENERATED/FROM-LST kit.lst:40 N_GEN 0095 КОМАНДА 0000000360 000000 КОНД
// В’0000000360000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000360000000
    // TEXT _ _ 3 F^ _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0022 @ 072132 ---
// GENERATED/FROM-LST kit.lst:41 N_GEN 0096 КОМАНДА 0000000300 000300 КОНД
// В’0000000300000300’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000300000300
    // TEXT _ _ 3 _ _ F^
    emit_text_word(TEXT_06, f);
    // === SECTION: Е34Е30 ===
    // --- WORD 0023 @ 072133 ---
// GENERATED/FROM-LST kit.lst:42 N_GEN 0097 КОМАНДА 1042104000 000000 Е34Е30
// КОНД М29В’210421’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1042104000000000
    // TEXT В В А _ _ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0024 @ 072134 ---
// GENERATED/FROM-LST kit.lst:43 N_GEN 0098 КОМАНДА 2104210000 000000 КОНД
// М30В’210421’ НЕ РАЗД С Е34Е30
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2104210000000000
    // TEXT L L F _ _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: Е48П42 ===
    // --- WORD 0025 @ 072135 ---
// GENERATED/FROM-LST kit.lst:44 N_GEN 0099 КОМАНДА 7740000000 000000 Е48П42
// КОНД М41В’177’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7740000000000000
    emit_word(W_0025, f);
    // === SECTION: Е39П37 ===
    // --- WORD 0026 @ 072136 ---
// GENERATED/FROM-LST kit.lst:45 N_GEN 0100 КОМАНДА 0007000000 000000 Е39П37
// КОНД М36В’7’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0007000000000000
    emit_word(W_0026, f);
    // === SECTION: Е26П14 ===
    // --- WORD 0027 @ 072137 ---
// GENERATED/FROM-LST kit.lst:46 N_GEN 0101 КОМАНДА 0000000377 760000 Е26П14
// КОНД М13В’17777’ НЕ РАЗД С Е26П13
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000377760000
    emit_word(W_0027, f);
    // === SECTION: Е26П13 ===
    // --- WORD 0028 @ 072140 ---
// GENERATED/FROM-LST kit.lst:47 N_GEN 0102 КОМАНДА 0000000377 770000 Е26П13
// КОНД М12В’37777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000377770000
    emit_word(W_0028, f);
    // === SECTION: КИ ===
    // --- WORD 0029 @ 072141 ---
// GENERATED/FROM-LST kit.lst:48 N_GEN 0103 КОМАНДА 0000007200 500002 КИ КОНД
// М24В’72’М15В’5’В’2’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000007200500002
    // TEXT _ _ Ы 2 0^ 2
    emit_text_word(TEXT_09, f);
    // === SECTION: КГАШЛ ===
    // --- WORD 0030 @ 072142 ---
// GENERATED/FROM-LST kit.lst:49 N_GEN 0104 КОМАНДА 7777777757 403777 КГАШЛ КОНД
// В’-1’М22В’1’М11В’77’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777757403777
    emit_word(W_0030, f);
    // === SECTION: КГАШК ===
    // --- WORD 0031 @ 072143 ---
// GENERATED/FROM-LST kit.lst:50 N_GEN 0105 КОМАНДА 7777777745 772000 КГАШК КОНД
// В’-1’М21В’3’М19В’1’М11В’1’В’1777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777745772000
    emit_word(W_0031, f);
    // === SECTION: КРСТР ===
    // --- WORD 0032 @ 072144 ---
// GENERATED/FROM-LST kit.lst:51 N_GEN 0106 КОМАНДА 0000000020 374000 КРСТР КОНД
// М22В’1’М11В’77’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000020374000
    emit_word(W_0032, f);
    // === SECTION: КРЗБТР ===
    // --- WORD 0033 @ 072145 ---
// GENERATED/FROM-LST kit.lst:52 N_GEN 0107 КОМАНДА 6000000045 002007 КРЗБТР
// КОНД М46В’3’М23В’1’М20В’1’М18В’1’М10В’1’В’7’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 6000000045002007
    // TEXT F^ _ _ ×^ 4 7
    emit_text_word(TEXT_10, f);
    // === SECTION: ЯПРМД ===
    // --- WORD 0034 @ 072146 ---
// GENERATED/FROM-LST kit.lst:53 N_GEN 0108 КОМАНДА 0000000000 000000 ЯПРМД КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // --- WORD 0035 @ 072147 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // === SECTION: КОМТР ===
    // --- WORD 0036 @ 072150 ---
// GENERATED/FROM-LST kit.lst:54 N_GEN 0109 КОМАНДА 0000000000 000000 КОМТР КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 072151 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // === SECTION: ОЖОСВ ===
    // --- WORD 0038 @ 072152 ---
// GENERATED/FROM-LST kit.lst:55 N_GEN 0110 КОМАНДА 0000000000 000000 ОЖОСВ КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 072153 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: ШОЧНМД ===
    // --- WORD 0040 @ 072154 ---
// GENERATED/FROM-LST kit.lst:56 N_GEN 0111 КОМАНДА 0000000000 000000 ШОЧНМД
// КОНД (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0040, f);
    // --- WORD 0041 @ 072155 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0041, f);
    // === SECTION: ШОЧЛ ===
    // --- WORD 0042 @ 072156 ---
// GENERATED/FROM-LST kit.lst:57 N_GEN 0112 КОМАНДА 0000000000 000000 ШОЧЛ КОНД
// (8)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 072157 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 072160 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 072161 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 072162 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 072163 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 072164 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 072165 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0049, f);
    // === SECTION: ШОЧМД ===
    // --- WORD 0050 @ 072166 ---
// GENERATED/FROM-LST kit.lst:58 N_GEN 0113 КОМАНДА 0000000000 000000 ШОЧМД КОНД
// (64)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 072167 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 072170 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 072171 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0053, f);
    // --- WORD 0054 @ 072172 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 072173 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0055, f);
    // --- WORD 0056 @ 072174 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0056, f);
    // --- WORD 0057 @ 072175 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 072176 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 072177 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 072200 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 072201 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0061, f);
    // --- WORD 0062 @ 072202 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 072203 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 072204 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 072205 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 072206 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 072207 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 072210 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 072211 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 072212 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 072213 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 072214 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 072215 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 072216 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 072217 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 072220 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 072221 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 072222 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    // --- WORD 0079 @ 072223 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 072224 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 072225 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0081, f);
    // --- WORD 0082 @ 072226 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 072227 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 072230 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 072231 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 072232 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 072233 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 072234 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 072235 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 072236 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 072237 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 072240 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 072241 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 072242 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 072243 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 072244 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 072245 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 072246 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 072247 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 072250 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 072251 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 072252 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 072253 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 072254 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 072255 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 072256 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 072257 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 072260 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 072261 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 072262 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 072263 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 072264 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 072265 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // === SECTION: СИСТ ===
    // --- WORD 0114 @ 072266 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // === SECTION: БУДП ===
    // --- WORD 0115 @ 072267 ---
// GENERATED/FROM-LST kit.lst:60 N_GEN 0115 КОМАНДА 0000000000 000000 БУДП КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // === SECTION: БУДЗП ===
    // --- WORD 0116 @ 072270 ---
// GENERATED/FROM-LST kit.lst:61 N_GEN 0116 КОМАНДА 0000000000 000000 БУДЗП КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // === SECTION: Е34П1 ===
    // --- WORD 0117 @ 072271 ---
// GENERATED/FROM-LST kit.lst:62 N_GEN 0117 КОМАНДА 0000177777 777777 Е34П1 КОНД
// В’-1’М34В’-1’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000177777777777
    emit_word(W_0117, f);
    // === SECTION: БУДНБ ===
    // --- WORD 0118 @ 072272 ---
// GENERATED/FROM-LST kit.lst:63 N_GEN 0118 КОМАНДА 0000000000 000000 БУДНБ КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 072273 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // === SECTION: ШИМЛ ===
    // --- WORD 0120 @ 072274 ---
// GENERATED/FROM-LST kit.lst:64 N_GEN 0119 КОМАНДА 0000000000 000000 ШИМЛ КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 072275 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // === SECTION: Е7Е4 ===
    // --- WORD 0122 @ 072276 ---
// GENERATED/FROM-LST kit.lst:65 N_GEN 0120 КОМАНДА 0000000000 000110 Е7Е4 КОНД
// В’110’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000110
    // TEXT _ _ _ _ _ S
    emit_text_word(TEXT_11, f);
    // --- WORD 0123 @ 072277 ---
// COMMENT-SOURCE kit.be:51 неясно
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 072300 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // === SECTION: ЧСТР ===
    // --- WORD 0125 @ 072301 ---
// GENERATED/FROM-LST kit.lst:67 N_GEN 0122 КОМАНДА 0000000000 000000 ЧСТР КОНД
// (2)В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 072302 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // === SECTION: НЕН ===
    // --- WORD 0127 @ 072303 ---
// GENERATED/FROM-LST kit.lst:68 N_GEN 0123 КОМАНДА 7777777743 375777 НЕН КОНД
// М20В’7’М17В’1’М10В’1’В’-1’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777743375777
    emit_word(W_0127, f);
    // === SECTION: ЗОБ ===
    // --- WORD 0128 @ 072304 ---
// GENERATED/FROM-LST kit.lst:69 N_GEN 0124 КОМАНДА 0007600001 000000 ЗОБ КОНД
// М34В’37’М18В’1’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0007600001000000
    // TEXT _ ␤ _ 4 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ЗКАТ ===
    // --- WORD 0129 @ 072305 ---
// GENERATED/FROM-LST kit.lst:70 N_GEN 0125 КОМАНДА 0000777000 000000 ЗКАТ КОНД
// М24В’7770’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000777000000000
    emit_word(W_0129, f);
    // === SECTION: ДЕЛ ===
    // --- WORD 0130 @ 072306 ---
// GENERATED/FROM-LST kit.lst:71 N_GEN 0126 КОМАНДА 0000070000 000000 ДЕЛ КОНД
// М24В’700’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000070000000000
    // TEXT _ 1 F^ _ _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: РАЗГОН ===
    // --- WORD 0131 @ 072307 ---
// GENERATED/FROM-LST kit.lst:72 N_GEN 0127 КОМАНДА 0000000000 000000 РАЗГОН
// КОНД В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0132 @ 072310 ---
// GENERATED/FROM-LST kit.lst:73 N_GEN 0128 КОМАНДА 0000000000 000000 ВЫХОД КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // === SECTION: ТАСТЗ ===
    // --- WORD 0133 @ 072311 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // === SECTION: ШКРДО ===
    // --- WORD 0134 @ 072312 ---
// GENERATED/FROM-LST kit.lst:75 N_GEN 0130 КОМАНДА 0000000000 000000 ШКРДО КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // === SECTION: ДСТОП ===
    // --- WORD 0135 @ 072313 ---
// GENERATED/FROM-LST kit.lst:76 N_GEN 0131 КОМАНДА 0000000000 000000 ДСТОП КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // === SECTION: ПЕРЕ2 ===
    // --- WORD 0136 @ 072314 ---
// GENERATED/FROM-LST kit.lst:77 N_GEN 0132 КОМАНДА 0000000000 000000 ПЕРЕ2 КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // === SECTION: СМЕМЛ ===
    // --- WORD 0137 @ 072315 ---
// GENERATED/FROM-LST kit.lst:78 N_GEN 0133 КОМАНДА 0000000000 000000 СМЕМЛ КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // === SECTION: ЕС5017 ===
    // --- WORD 0138 @ 072316 ---
// GENERATED/FROM-LST kit.lst:81 N_GEN 0134 КОМАНДА 0000000000 000000 ЕС5017
// КОНД В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // === SECTION: ПЛОТН ===
    // --- WORD 0139 @ 072317 ---
// GENERATED/FROM-LST kit.lst:82 N_GEN 0135 КОМАНДА 0000000000 000000 ПЛОТН КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // === SECTION: ДОП ===
    // --- WORD 0140 @ 072320 ---
// GENERATED/FROM-LST kit.lst:83 N_GEN 0136 КОМАНДА 0000000000 000000 ДОП КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // === SECTION: ДОПВР ===
    // --- WORD 0141 @ 072321 ---
// GENERATED/FROM-LST kit.lst:84 N_GEN 0137 КОМАНДА 0000000000 000000 ДОПВР КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // === SECTION: ЗАКАЗ ===
    // --- WORD 0142 @ 072322 ---
// GENERATED/FROM-LST kit.lst:85 N_GEN 0138 КОМАНДА 0000000000 000000 ЗАКАЗ КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // === SECTION: КУС5 ===
    // --- WORD 0143 @ 072323 ---
// GENERATED/FROM-LST kit.lst:86 N_GEN 0139 КОМАНДА 0000000000 000000 КУС5 КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // === SECTION: КУСДВ ===
    // --- WORD 0144 @ 072324 ---
// GENERATED/FROM-LST kit.lst:87 N_GEN 0140 КОМАНДА 0000000000 000000 КУСДВ КОНД
// В’0’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // === SECTION: МГЗ ===
    // --- WORD 0145 @ 072325 ---
// GENERATED/FROM-LST kit.lst:88 N_GEN 0141 КОМАНДА 0000000000 000377 МГЗ КОНД
// В’377’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000377
    emit_word(W_0145, f);
    // === SECTION: ШКОР ===
    // --- WORD 0146 @ 072326 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // === SECTION: ШКЗ ===
    // --- WORD 0147 @ 072327 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // === SECTION: ШКВМК ===
    // --- WORD 0148 @ 072330 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // === SECTION: МПРЗ ===
    // --- WORD 0149 @ 072331 ---
// GENERATED/FROM-LST kit.lst:92 N_GEN 0145 КОМАНДА 0011300000 000000 МПРЗ КОНД
// В’0011300000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0011300000000000
    // TEXT _ ;^ _ _ _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0150 @ 072332 ---
// GENERATED/FROM-LST kit.lst:93 N_GEN 0146 КОМАНДА 0022000000 000000 КОНД
// П’1А0000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0022000000000000
    // TEXT 1 А _ _ _ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0151 @ 072333 ---
// GENERATED/FROM-LST kit.lst:94 N_GEN 0147 КОМАНДА 0033000000 000000 КОНД
// В’0033000000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0033000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 072334 ---
// GENERATED/FROM-LST kit.lst:95 N_GEN 0148 КОМАНДА 0044000000 000000 КОНД
// П’2F0000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0044000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 072335 ---
// GENERATED/FROM-LST kit.lst:96 N_GEN 0149 КОМАНДА 0055000000 000000 КОНД
// В’0055000000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0055000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 072336 ---
// GENERATED/FROM-LST kit.lst:97 N_GEN 0150 КОМАНДА 0066000000 000000 КОНД
// В’0066000000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0066000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 072337 ---
// GENERATED/FROM-LST kit.lst:98 N_GEN 0151 КОМАНДА 0077000000 000000 КОНД
// В’0077000000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 072340 ---
// GENERATED/FROM-LST kit.lst:99 N_GEN 0152 КОМАНДА 0077000000 000000 КОНД
// В’0077000000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0077000000000000
    emit_word(W_0156, f);
    // === SECTION: МПЗС ===
    // --- WORD 0157 @ 072341 ---
// GENERATED/FROM-LST kit.lst:100 N_GEN 0153 КОМАНДА 0000000000 000002 МПЗС КОНД
// П’000002’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000002
    emit_word(W_0157, f);
    // --- WORD 0158 @ 072342 ---
// GENERATED/FROM-LST kit.lst:101 N_GEN 0154 КОМАНДА 0000000000 000006 КОНД
// П’000006’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000006
    emit_word(W_0158, f);
    // --- WORD 0159 @ 072343 ---
// GENERATED/FROM-LST kit.lst:102 N_GEN 0155 КОМАНДА 0000000000 000074 КОНД
// П’00000Э’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000074
    emit_word(W_0159, f);
    // --- WORD 0160 @ 072344 ---
// GENERATED/FROM-LST kit.lst:103 N_GEN 0156 КОМАНДА 0000000000 000160 КОНД
// В’0000000000000160’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000160
    emit_word(W_0160, f);
    // --- WORD 0161 @ 072345 ---
// GENERATED/FROM-LST kit.lst:104 N_GEN 0157 КОМАНДА 7777777777 777600 КОНД
// В’7777777777777600’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777600
    emit_word(W_0161, f);
    // --- WORD 0162 @ 072346 ---
// GENERATED/FROM-LST kit.lst:105 N_GEN 0158 КОМАНДА 7777777777 777600 КОНД
// В’7777777777777600’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777600
    emit_word(W_0162, f);
    // --- WORD 0163 @ 072347 ---
// GENERATED/FROM-LST kit.lst:106 N_GEN 0159 КОМАНДА 7777777777 777600 КОНД
// В’7777777777777600’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777600
    emit_word(W_0163, f);
    // --- WORD 0164 @ 072350 ---
// GENERATED/FROM-LST kit.lst:107 N_GEN 0160 КОМАНДА 7777777777 777600 КОНД
// В’7777777777777600’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777600
    emit_word(W_0164, f);
    // === SECTION: СЧЕ ===
    // --- WORD 0165 @ 072351 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // === SECTION: ЗАК ===
    // --- WORD 0166 @ 072352 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // === SECTION: ТОПЛИС ===
    // --- WORD 0167 @ 072353 ---
// GENERATED/FROM-LST kit.lst:110 N_GEN 0163 КОМАНДА 0003777774 000000 ТОПЛИС
// КОНД М20В’777777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0003777774000000
    emit_word(W_0167, f);
    // === SECTION: АКТБД ===
    // --- WORD 0168 @ 072354 ---
// GENERATED/FROM-LST kit.lst:111 N_GEN 0164 КОМАНДА 0000000000 010000 АКТБД
// КОНД В’10000’ 3 ЛИСТ
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000010000
    emit_word(W_0168, f);
    // === SECTION: АКТОП ===
    // --- WORD 0169 @ 072355 ---
// GENERATED/FROM-LST kit.lst:112 N_GEN 0165 КОМАНДА 0000000000 002000 АКТОП
// КОНД В’2000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 072356 ---
// GENERATED/FROM-LST kit.lst:113 N_GEN 0166 КОМАНДА 4000000000 001406 КОНД
// В’4000000000001406’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000001406
    emit_word(W_0170, f);
    // --- WORD 0171 @ 072357 ---
// GENERATED/FROM-LST kit.lst:114 N_GEN 0167 КОМАНДА 7777777777 775776 КОНД
// В’7777777777775776’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777775776
    emit_word(W_0171, f);
    // --- WORD 0172 @ 072360 ---
// GENERATED/FROM-LST kit.lst:115 N_GEN 0168 КОМАНДА 0070000000 001777 КОНД
// В’0070000000001777’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0070000000001777
    emit_word(W_0172, f);
    // --- WORD 0173 @ 072361 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 072362 ---
// GENERATED/FROM-LST kit.lst:117 N_GEN 0170 КОМАНДА 0000000000 006003 КОНД
// П’0000/3’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000006003
    emit_word(W_0174, f);
    // --- WORD 0175 @ 072363 ---
// GENERATED/FROM-LST kit.lst:118 N_GEN 0171 КОМАНДА 0000000000 002001 КОНД
// П’000041’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000002001
    emit_word(W_0175, f);
    // --- WORD 0176 @ 072364 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // === SECTION: Е26П21 ===
    // --- WORD 0177 @ 072365 ---
// GENERATED/FROM-LST kit.lst:120 N_GEN 0173 КОМАНДА 0000000374 000000 Е26П21
// КОНД В’0000000374000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000374000000
    emit_word(W_0177, f);
    // === SECTION: ТБЛ ===
    // --- WORD 0178 @ 072366 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 072367 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 072370 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 072371 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 072372 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 072373 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 072374 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 072375 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 072376 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 072377 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 072400 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 072401 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 072402 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 072403 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 072404 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 072405 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 072406 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 072407 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 072410 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 072411 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 072412 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 072413 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 072414 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 072415 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 072416 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 072417 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 072420 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 072421 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 072422 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 072423 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 072424 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 072425 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 072426 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 072427 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 072430 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 072431 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 072432 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 072433 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 072434 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 072435 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 072436 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 072437 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 072440 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 072441 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 072442 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 072443 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 072444 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 072445 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // === SECTION: ШОЧН2 ===
    // --- WORD 0226 @ 072446 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 072447 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 072450 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // === SECTION: ИПЗ56 ===
    // --- WORD 0229 @ 072451 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 072452 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 072453 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 072454 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 072455 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 072456 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 072457 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 072460 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 072461 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 072462 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 072463 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 072464 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 072465 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 072466 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 072467 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 072470 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 072471 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 072472 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 072473 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 072474 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 072475 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 072476 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 072477 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 072500 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 072501 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 072502 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 072503 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 072504 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 072505 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 072506 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 072507 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 072510 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 072511 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 072512 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 072513 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 072514 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 072515 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 072516 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 072517 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 072520 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 072521 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 072522 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 072523 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 072524 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 072525 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 072526 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 072527 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 072530 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 072531 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 072532 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 072533 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 072534 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 072535 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 072536 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 072537 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 072540 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 072541 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 072542 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 072543 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 072544 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 072545 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 072546 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 072547 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 072550 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 072551 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 072552 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 072553 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 072554 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 072555 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 072556 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 072557 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 072560 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 072561 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 072562 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 072563 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 072564 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 072565 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 072566 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 072567 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 072570 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 072571 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0309, f);
    // === SECTION: ИПЗ57 ===
    // --- WORD 0310 @ 072572 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 072573 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 072574 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 072575 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 072576 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 072577 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 072600 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 072601 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 072602 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 072603 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 072604 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 072605 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 072606 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 072607 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 072610 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 072611 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 072612 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 072613 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 072614 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 072615 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 072616 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 072617 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 072620 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 072621 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 072622 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 072623 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 072624 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 072625 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 072626 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 072627 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 072630 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 072631 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 072632 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 072633 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 072634 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 072635 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 072636 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 072637 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 072640 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 072641 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 072642 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 072643 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 072644 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 072645 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 072646 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 072647 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 072650 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 072651 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 072652 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 072653 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 072654 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 072655 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 072656 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 072657 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 072660 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 072661 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 072662 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 072663 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 072664 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 072665 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 072666 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 072667 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 072670 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 072671 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 072672 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 072673 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 072674 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 072675 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 072676 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 072677 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 072700 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 072701 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 072702 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 072703 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 072704 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 072705 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 072706 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 072707 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 072710 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 072711 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 072712 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // === SECTION: КУМБ ===
    // --- WORD 0391 @ 072713 ---
// GENERATED/FROM-LST kit.lst:125 N_GEN 0178 КОМАНДА 0000000001 000600 КУМБ КОНД
// В’0000000001000600’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001000600
    emit_word(W_0391, f);
    // === SECTION: КУКУМБ ===
    // --- WORD 0392 @ 072714 ---
// GENERATED/FROM-LST kit.lst:126 N_GEN 0179 КОМАНДА 0000000001 000610 КУКУМБ
// КОНД В’0000000001000610’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001000610
    emit_word(W_0392, f);
    // === SECTION: КУКУМ1 ===
    // --- WORD 0393 @ 072715 ---
// GENERATED/FROM-LST kit.lst:127 N_GEN 0180 КОМАНДА 0000000001 000614 КУКУМ1
// КОНД В’0000000001000614’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001000614
    emit_word(W_0393, f);
    // === SECTION: Е48П2 ===
    // --- WORD 0394 @ 072716 ---
// GENERATED/FROM-LST kit.lst:128 N_GEN 0181 КОМАНДА 7777777777 777776 Е48П2
// КОНД В’1’В’-1’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7777777777777776
    emit_word(W_0394, f);
    // --- WORD 0395 @ 072717 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 072720 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // === SECTION: ВППС ===
    // --- WORD 0397 @ 072721 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 072722 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 072723 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 072724 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 072725 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 072726 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 072727 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 072730 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 072731 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 072732 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 072733 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 072734 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 072735 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 072736 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 072737 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 072740 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 072741 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 072742 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 072743 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 072744 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 072745 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 072746 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 072747 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 072750 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 072751 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 072752 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 072753 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 072754 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 072755 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 072756 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 072757 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 072760 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 072761 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 072762 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 072763 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 072764 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 072765 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 072766 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 072767 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 072770 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 072771 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 072772 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 072773 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 072774 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 072775 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 072776 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 072777 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 073000 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0444, f);
    // === SECTION: КЛЮЧАР ===
    // --- WORD 0445 @ 073001 ---
// GENERATED/FROM-LST kit.lst:131 N_GEN 0184 КОМАНДА 1242547515 620060 КЛЮЧАР
// КОНД П’КЛЮЧАР’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1242547515620060
    emit_word(W_0445, f);
    // === SECTION: СМ2 ===
    // --- WORD 0446 @ 073002 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0446, f);
    // === SECTION: РМР2 ===
    // --- WORD 0447 @ 073003 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0447, f);
    // === SECTION: И152 ===
    // --- WORD 0448 @ 073004 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0448, f);
    // === SECTION: РМР3 ===
    // --- WORD 0449 @ 073005 ---
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0449, f);
    // === SECTION: ВИОЛМ ===
    // --- WORD 0450 @ 073006 ---
// GENERATED/FROM-LST kit.lst:136 N_GEN 0189 КОМАНДА 0037600000 000000 ВИОЛМ
// КОНД В’0037600000000000’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0037600000000000
    emit_word(W_0450, f);
    // === SECTION: П340 ===
    // --- WORD 0451 @ 073007 ---
// GENERATED/FROM-LST kit.lst:137 N_GEN 0190 КОМАНДА 0000000000 000340 П340 КОНД
// В’0000000000000340’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000340
    emit_word(W_0451, f);
    // === SECTION: С6401 ===
    // --- WORD 0452 @ 073010 ---
// GENERATED/FROM-LST kit.lst:138 N_GEN 0191 КОМАНДА 6400000000 000001 С6401
// КОНД В’6400000000000001’
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 6400000000000001
    emit_word(W_0452, f);
    // === SECTION: КУС63 ===
    // --- WORD 0453 @ 073011 ---
// GENERATED/FROM-LST kit.lst:139 N_GEN 0192 КОМАНДА 0000042500 400000 КУС63
// КОНД В’0000042500400000’ КУС ПЕРЕХ.
// GENERATED/FROM-LST: no kit.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000042500400000
    emit_word(W_0453, f);
    fclose(f);
    return 0;
}
