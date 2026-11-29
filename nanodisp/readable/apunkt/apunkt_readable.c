// apunkt_readable.c - editable C source for АПУНКТ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/apunkt.lst
// SHA256 LST : 9cbf9cfaa2f58f750df31d7d933ce5ec0e3dfb0000e89f13903ca060561cc347
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/apunkt.be
// SHA256 BE  : 24d8efd25c816f191715ab0238932988c6065dd668f93b6e9e01d29e74b601df
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/apunkt.be.tab
// SHA256 TAB : ca49d7d59e23a5105db9f48952c0ec27754e64f23d73b73616074844e0ab1879
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/apunkt.from_nano.bin
// SHA256 REF : 3721a114f1ca6a3edfc4abd13166c8e4b1731b92ee5571f04ad8c54e9ff9db39
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/apunkt.etalon.bin
// SHA256 ETALON:
// 3721a114f1ca6a3edfc4abd13166c8e4b1731b92ee5571f04ad8c54e9ff9db39
// ЗОНА зонгп 430535 (0535, cache G0535-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// apunkt.be has no real author comments.
// ДЛИНА ПРОГ=01650 (936 words, 5616 bytes), base 010000(8), src 'apunkt'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: apunkt.lst / apunkt.be; owner/address from apunkt.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/apunkt.readable.c.bin";
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_GUS = "ГУС"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_E35P31 = "Е35П31"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_SM = "СМ"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_I15 = "И15"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_I16 = "И16"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_I17 = "И17"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_NZAD = "НЗАД"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_EKBUD = "ЭКБУД"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_VISP3 = "ВИСП3"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_BMV = "БМВ"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_OBVNP1 = "ОБВНП1"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_TAYMER = "ТАЙМЕР"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_TV67 = "ТВ67"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_TV67A = "ТВ67А"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_EKVYH = "ЭКВЫХ"; // owner ДИСП70; apunkt.be ВНЕШ
static const char *SYM_ZAPEKS = "ЗАПЭКС"; // owner ВЗУ; apunkt.be ВНЕШ
static const char *SYM_ADEK = "АДЭК"; // owner ВЗУ; apunkt.be ВНЕШ
static const char *TEXT_00 = "2 А - 9 .^ L";
// N_GEN 0080 apunkt.lst:21 OBJECT 0042001302307104 [TESTED]
static const char *TEXT_01 = "Ы^ _ _ 1 0^ D";
// N_GEN 0084 apunkt.lst:25 OBJECT 5640000000300077 [PROVED]
static const char *TEXT_02 = "Э^ _ , 9 _ _";
// N_GEN 0094 apunkt.lst:35 OBJECT 5700001502200000 [PROVED]
static const char *TEXT_03 = "_ _ _ _ _ 8";
// N_GEN 0095 apunkt.lst:37 OBJECT 0000000000000010 [PROVED]
static const char *TEXT_04 = "_ 0^ _ _ _ _";
// N_GEN 0097 apunkt.lst:39 OBJECT 0010000000000000 [PROVED]
static const char *TEXT_05 = "_ 4^ -^ Э^ _ =";
// N_GEN 0103 apunkt.lst:46 OBJECT 0010221357000025 [TESTED]
static const char *TEXT_06 = "_ 0^ _ Э^ 3 ‘^";
// N_GEN 0105 apunkt.lst:48 OBJECT 0010000057001632 [PROVED]
static const char *TEXT_07 = "_ _ _ Э^ _ =";
// N_GEN 0107 apunkt.lst:50 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_08 = "_ _ _ Э^ _ =";
// N_GEN 0109 apunkt.lst:52 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_09 = "_ _ _ Э^ _ =";
// N_GEN 0111 apunkt.lst:54 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_10 = "_ _ _ Э^ _ =";
// N_GEN 0113 apunkt.lst:56 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_11 = "_ _ _ Э^ _ =";
// N_GEN 0115 apunkt.lst:58 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_12 = "_ _ _ Э^ _ =";
// N_GEN 0117 apunkt.lst:60 OBJECT 0000000057000025 [PROVED]
static const char *TEXT_13 = "+ 4 _ ∨^ 0^ _";
// N_GEN 0119 apunkt.lst:62 OBJECT 0240200064100000 [PROVED]
static const char *TEXT_14 = "+ _ 3 Р^ _ Ъ";
// N_GEN 0121 apunkt.lst:64 OBJECT 0240000354000135 [PROVED]
static const char *TEXT_15 = "2 А / Р^ _ °";
// N_GEN 0125 apunkt.lst:68 OBJECT 0042001454000136 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: apunkt.lst КОМАНДА/N ГЕН; apunkt.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 936 // ДЛИНА ПРОГ=01650
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; apunkt.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; apunkt.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; apunkt.be ВНЕШ
static const int A_000375_P5 = 253;
// 0000375(8) П5 owner ДИСП70; apunkt.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; apunkt.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; apunkt.be ВНЕШ
static const int A_000474_GUS = 316;
// 0000474(8) ГУС owner ДИСП70; apunkt.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; apunkt.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; apunkt.be ВНЕШ
static const int A_001422_E35P31 = 786;
// 0001422(8) Е35П31 owner ДИСП70; apunkt.be ВНЕШ
static const int A_002213_SM = 1163;
// 0002213(8) СМ owner ДИСП70; apunkt.be ВНЕШ
static const int A_002216_I15 = 1166;
// 0002216(8) И15 owner ДИСП70; apunkt.be ВНЕШ
static const int A_002217_I16 = 1167;
// 0002217(8) И16 owner ДИСП70; apunkt.be ВНЕШ
static const int A_002220_I17 = 1168;
// 0002220(8) И17 owner ДИСП70; apunkt.be ВНЕШ
static const int A_002222_NZAD = 1170;
// 0002222(8) НЗАД owner ДИСП70; apunkt.be ВНЕШ
static const int A_002653_EKBUD = 1451;
// 0002653(8) ЭКБУД owner ДИСП70; apunkt.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; apunkt.be ВНЕШ
static const int A_003546_VISP3 = 1894;
// 0003546(8) ВИСП3 owner ДИСП70; apunkt.be ВНЕШ
static const int A_003750_BMV = 2024;
// 0003750(8) БМВ owner ДИСП70; apunkt.be ВНЕШ
static const int A_003765_OBVNP1 = 2037;
// 0003765(8) ОБВНП1 owner ДИСП70; apunkt.be ВНЕШ
static const int A_004107_TAYMER = 2119;
// 0004107(8) ТАЙМЕР owner ДИСП70; apunkt.be ВНЕШ
static const int A_004405_TV67 = 2309;
// 0004405(8) ТВ67 owner ДИСП70; apunkt.be ВНЕШ
static const int A_004417_TV67A = 2319;
// 0004417(8) ТВ67А owner ДИСП70; apunkt.be ВНЕШ
static const int A_005000_EKVYH = 2560;
// 0005000(8) ЭКВЫХ owner ДИСП70; apunkt.be ВНЕШ
static const int A_007102_ZAPEKS = 3650;
// 0007102(8) ЗАПЭКС owner ВЗУ; apunkt.be ВНЕШ
static const int A_007104_ADEK = 3652;
// 0007104(8) АДЭК owner ВЗУ; apunkt.be ВНЕШ
static const long long W_0000 = 2336647384644;
// N_GEN 0080 apunkt.lst:21 OBJECT 0042001302307104 [TESTED] N2 R:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0001 = 1661570628;
// N_GEN 0082 apunkt.lst:23 OBJECT 0000014302307104 [TESTED] N2 R:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0002 = 204509162864703;
// N_GEN 0084 apunkt.lst:25 OBJECT 5640000000300077 [PROVED]
static const long long W_0003 = 193514197610499;
// N_GEN 0086 apunkt.lst:27 OBJECT 5400001100370003 [PROVED]
static const long long W_0004 = 2336697091215;
// N_GEN 0088 apunkt.lst:29 OBJECT 0042001600002217 [TESTED] N2 R:
// +ДИСП70/И16=002217 +extra 00000
static const long long W_0005 = 193926509854730;
// N_GEN 0090 apunkt.lst:31 OBJECT 5406001056700012 [PROVED]
static const long long W_0006 = 195094760718336;
// N_GEN 0092 apunkt.lst:33 OBJECT 5427001172200000 [PROVED]
static const long long W_0007 = 206708404715520;
// N_GEN 0094 apunkt.lst:35 OBJECT 5700001502200000 [PROVED]
static const long long W_0008 = 8;
// N_GEN 0095 apunkt.lst:37 OBJECT 0000000000000010 [PROVED]
static const long long W_0009 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 549755813888;
// N_GEN 0097 apunkt.lst:39 OBJECT 0010000000000000 [PROVED]
static const long long W_0011 = 195094746038272;
// N_GEN 0099 apunkt.lst:41 OBJECT 5427001102200000 [PROVED]
static const long long W_0012 = 257286325669442;
// N_GEN 0101 apunkt.lst:44 OBJECT 7240004403007102 [TESTED] N2 R:
// +ВЗУ/ЗАПЭКС=007102 +extra 00000
static const long long W_0013 = 569280036885;
// N_GEN 0103 apunkt.lst:46 OBJECT 0010221357000025 [TESTED] N2 L:
// +ДИСП70/СМ=002213 +extra 00000
static const long long W_0014 = 549768135578;
// N_GEN 0105 apunkt.lst:48 OBJECT 0010000057001632 [PROVED]
static const long long W_0015 = 12320789;
// N_GEN 0107 apunkt.lst:50 OBJECT 0000000057000025 [PROVED]
static const long long W_0016 = 12320789;
// N_GEN 0109 apunkt.lst:52 OBJECT 0000000057000025 [PROVED]
static const long long W_0017 = 12320789;
// N_GEN 0111 apunkt.lst:54 OBJECT 0000000057000025 [PROVED]
static const long long W_0018 = 12320789;
// N_GEN 0113 apunkt.lst:56 OBJECT 0000000057000025 [PROVED]
static const long long W_0019 = 12320789;
// N_GEN 0115 apunkt.lst:58 OBJECT 0000000057000025 [PROVED]
static const long long W_0020 = 12320789;
// N_GEN 0117 apunkt.lst:60 OBJECT 0000000057000025 [PROVED]
static const long long W_0021 = 11012309811200;
// N_GEN 0119 apunkt.lst:62 OBJECT 0240200064100000 [PROVED]
static const long long W_0022 = 10995178143837;
// N_GEN 0121 apunkt.lst:64 OBJECT 0240000354000135 [PROVED]
static const long long W_0023 = 620455133198;
// N_GEN 0123 apunkt.lst:66 OBJECT 0011016600400016 [TESTED] N2 L:
// +ДИСП70/Е15П1=000166 +extra 10000
static const long long W_0024 = 2336675070046;
// N_GEN 0125 apunkt.lst:68 OBJECT 0042001454000136 [PROVED]
static const long long W_0025 = 10995128893440;
// N_GEN 0127 apunkt.lst:70 OBJECT 0240000060100000 [PROVED]
static const long long W_0026 = 222668263555072;
// N_GEN 0129 apunkt.lst:72 OBJECT 6250177660100000 [PROVED]
static const long long W_0027 = 10995178176605;
// N_GEN 0131 apunkt.lst:74 OBJECT 0240000354100135 [PROVED]
static const long long W_0028 = 2063428354048;
// N_GEN 0133 apunkt.lst:76 OBJECT 0036015572400000 [PROVED]
static const long long W_0029 = 205609193046017;
// N_GEN 0135 apunkt.lst:78 OBJECT 5660003672400001 [PROVED]
static const long long W_0030 = 11012346486849;
// N_GEN 0137 apunkt.lst:82 OBJECT 0240200300020101 [PROVED]
static const long long W_0031 = 246874647822436;
// N_GEN 0139 apunkt.lst:84 OBJECT 7010377354000144 [TESTED] N2 L:
// +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
static const long long W_0032 = 194065511483387;
// N_GEN 0141 apunkt.lst:86 OBJECT 5410014570003773 [TESTED] N2 R:
// +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
static const long long W_0033 = 10995166748686;
// N_GEN 0143 apunkt.lst:88 OBJECT 0240000300420016 [PROVED]
static const long long W_0034 = 193515653594369;
// N_GEN 0145 apunkt.lst:90 OBJECT 5400013762476401 [PROVED]
static const long long W_0035 = 551679950944;
// N_GEN 0147 apunkt.lst:92 OBJECT 0010016254000140 [PROVED]
static const long long W_0036 = 549767348316;
// N_GEN 0149 apunkt.lst:94 OBJECT 0010000054000134 [PROVED]
static const long long W_0037 = 221014716842086;
// N_GEN 0151 apunkt.lst:96 OBJECT 6220137754000146 [PROVED]
static const long long W_0038 = 203410285494272;
// N_GEN 0153 apunkt.lst:98 OBJECT 5620004563700000 [PROVED]
static const long long W_0039 = 203424262651904;
// N_GEN 0155 apunkt.lst:100 OBJECT 5620154672400000 [PROVED]
static const long long W_0040 = 11012346617870;
// N_GEN 0157 apunkt.lst:102 OBJECT 0240200300420016 [PROVED]
static const long long W_0041 = 2199476379661;
// N_GEN 0159 apunkt.lst:104 OBJECT 0040003300420015 [PROVED]
static const long long W_0042 = 19574390878;
// N_GEN 0161 apunkt.lst:106 OBJECT 0000221656300136 [TESTED] N2 L:
// +ДИСП70/И15=002216 +extra 00000
static const long long W_0043 = 222101348950031;
// N_GEN 0163 apunkt.lst:108 OBJECT 6240000000420017 [PROVED]
static const long long W_0044 = 19595822775;
// N_GEN 0165 apunkt.lst:110 OBJECT 0000222000103267 [TESTED] N2 L:
// +ДИСП70/И17=002220 +extra 00000
static const long long W_0045 = 2199420699559;
// N_GEN 0167 apunkt.lst:112 OBJECT 0040002754101647 [PROVED]
static const long long W_0046 = 206159537537136;
// N_GEN 0169 apunkt.lst:114 OBJECT 5670010200100160 [PROVED]
static const long long W_0047 = 203961000898568;
// N_GEN 0171 apunkt.lst:116 OBJECT 5630013700330010 [PROVED]
static const long long W_0048 = 551649314887;
// N_GEN 0173 apunkt.lst:118 OBJECT 0010016067104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0049 = 555057451075;
// N_GEN 0175 apunkt.lst:120 OBJECT 0010047400110103 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0050 = 12126403986859;
// N_GEN 0177 apunkt.lst:122 OBJECT 0260354600102653 [TESTED] N2 L:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0051 = 10464989859906;
// N_GEN 0179 apunkt.lst:124 OBJECT 0230222200150102 [TESTED] N2 L:
// +ДИСП70/НЗАД=002222 +extra 00000
static const long long W_0052 = 24355275687;
// N_GEN 0181 apunkt.lst:126 OBJECT 0000265354001647 [TESTED] N2 L:
// +ДИСП70/ЭКБУД=002653 +extra 00000
static const long long W_0053 = 13225916170240;
// N_GEN 0183 apunkt.lst:128 OBJECT 0300354602200000 [TESTED] N2 L:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0054 = 194065530478680;
// N_GEN 0184 apunkt.lst:130 OBJECT 5410014700360130 [PROVED]
static const long long W_0055 = 620522233891;
// N_GEN 0186 apunkt.lst:132 OBJECT 0011017200360043 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0056 = 193515769331815;
// N_GEN 0188 apunkt.lst:134 OBJECT 5400014654100147 [PROVED]
static const long long W_0057 = 2062691635986;
// N_GEN 0190 apunkt.lst:136 OBJECT 0036010200111422 [TESTED] N2 R:
// +ДИСП70/Е35П31=001422 +extra 10000
static const long long W_0058 = 2062770294886;
// N_GEN 0192 apunkt.lst:138 OBJECT 0036010654150146 [PROVED]
static const long long W_0059 = 193515769331815;
// N_GEN 0194 apunkt.lst:140 OBJECT 5400014654100147 [PROVED]
static const long long W_0060 = 2063329169694;
// N_GEN 0196 apunkt.lst:142 OBJECT 0036015000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0061 = 2062334087270;
// N_GEN 0198 apunkt.lst:146 OBJECT 0036005454150146 [PROVED]
static const long long W_0062 = 193515770020753;
// N_GEN 0200 apunkt.lst:148 OBJECT 5400014656601621 [PROVED]
static const long long W_0063 = 552200082332;
// N_GEN 0202 apunkt.lst:150 OBJECT 0010022154111634 [TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0064 = 194409110962321;
// N_GEN 0204 apunkt.lst:152 OBJECT 5415014600000221 [TESTED] N2 R:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0065 = 206723017670656;
// N_GEN 0206 apunkt.lst:154 OBJECT 5700156402200000 [PROVED]
static const long long W_0066 = 551598983239;
// N_GEN 0207 apunkt.lst:156 OBJECT 0010015567104107 [TESTED] N2 R:
// +ДИСП70/ТАЙМЕР=004107 +extra 00000
static const long long W_0067 = 203961000820809;
// N_GEN 0209 apunkt.lst:158 OBJECT 5630013700100111 [PROVED]
static const long long W_0068 = 9895619102981;
// N_GEN 0211 apunkt.lst:160 OBJECT 0220000067104405 [TESTED] N2 R:
// +ДИСП70/ТВ67=004405 +extra 00000
static const long long W_0069 = 554012606559;
// N_GEN 0213 apunkt.lst:162 OBJECT 0010037556300137 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0070 = 1855560122368;
// N_GEN 0215 apunkt.lst:164 OBJECT 0033001000100000 [PROVED]
static const long long W_0071 = 193529733218620;
// N_GEN 0217 apunkt.lst:166 OBJECT 5400164700100474 [TESTED] N2 R:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0072 = 619600086886;
// N_GEN 0219 apunkt.lst:168 OBJECT 0011010302603546 [TESTED] N2 R:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0073 = 574100178066;
// N_GEN 0221 apunkt.lst:170 OBJECT 0010265302302222 [TESTED] N2 L:
// +ДИСП70/ЭКБУД=002653 +extra 00000
static const long long W_0074 = 894460495275;
// N_GEN 0223 apunkt.lst:172 OBJECT 0015010200002653 [TESTED] N2 R:
// +ДИСП70/ЭКБУД=002653 +extra 00000
static const long long W_0075 = 13225916170240;
// N_GEN 0225 apunkt.lst:174 OBJECT 0300354602200000 [TESTED] N2 L:
// +ДИСП70/ВИСП3=003546 +extra 00000
static const long long W_0076 = 10506647240704;
// N_GEN 0228 apunkt.lst:178 OBJECT 0230710476400000 [TESTED] N2 L:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0077 = 274329745078284;
// N_GEN 0231 apunkt.lst:181 OBJECT 7630013700334014 [PROVED]
static const long long W_0078 = 263884451315792;
// N_GEN 0233 apunkt.lst:183 OBJECT 7400014276700120 [PROVED]
static const long long W_0079 = 264434290983002;
// N_GEN 0235 apunkt.lst:185 OBJECT 7410014776600132 [PROVED]
static const long long W_0080 = 264434157223950;
// N_GEN 0237 apunkt.lst:187 OBJECT 7410014000400016 [PROVED]
static const long long W_0081 = 264571613546472;
// N_GEN 0239 apunkt.lst:189 OBJECT 7412014102603750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0082 = 266425661948002;
// N_GEN 0241 apunkt.lst:191 OBJECT 7445001674100142 [PROVED]
static const long long W_0083 = 274329694756888;
// N_GEN 0243 apunkt.lst:193 OBJECT 7630013400360030 [PROVED]
static const long long W_0084 = 247185683775590;
// N_GEN 0245 apunkt.lst:195 OBJECT 7015014670000146 [PROVED]
static const long long W_0085 = 264434090029167;
// N_GEN 0247 apunkt.lst:197 OBJECT 7410013400130157 [PROVED]
static const long long W_0086 = 263884334211417;
// N_GEN 0249 apunkt.lst:199 OBJECT 7400013400120531 [TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 20000
static const long long W_0087 = 276528700063836;
// N_GEN 0251 apunkt.lst:201 OBJECT 7670013274000134 [PROVED]
static const long long W_0088 = 264434157138034;
// N_GEN 0253 apunkt.lst:203 OBJECT 7410014000130162 [PROVED]
static const long long W_0089 = 263884401868800;
// N_GEN 0255 apunkt.lst:205 OBJECT 7400014002200000 [PROVED]
static const long long W_0090 = 554016800863;
// N_GEN 0257 apunkt.lst:208 OBJECT 0010037576300137 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 00000
static const long long W_0091 = 1855560878056;
// N_GEN 0259 apunkt.lst:212 OBJECT 0033001003003750 [TESTED] N2 R:
// +ДИСП70/БМВ=003750 +extra 00000
static const long long W_0092 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0093 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0094 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 765;
// N_GEN 0266 apunkt.lst:219 OBJECT 0000000000001375 [PROVED]
static const long long W_0098 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 10506631643212;
// N_GEN 0270 apunkt.lst:223 OBJECT 0230710403000114 [TESTED] N2 L:
// +ВЗУ/АДЭК=007104 +extra 00000
static const long long W_0102 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0129 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0130 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0131 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0136 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0137 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0138 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0139 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0140 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0141 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0142 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0143 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0144 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0145 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0146 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0147 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0148 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0149 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0256 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0257 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0258 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0259 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0260 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0261 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0262 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0263 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0264 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0267 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0268 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0269 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0271 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0273 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0274 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0275 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0276 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0277 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0278 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0279 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0280 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0281 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0282 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0283 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0284 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0285 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0286 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0287 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0288 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0290 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0291 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0292 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0293 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0294 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0295 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0296 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0297 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0298 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0299 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0300 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0301 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0302 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0303 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0304 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0305 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0306 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0307 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0309 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0310 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0311 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0323 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0324 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0329 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0330 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0331 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0332 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0333 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0334 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0335 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0347 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0385 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0386 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0387 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0388 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0392 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0395 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0396 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0397 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0401 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0404 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0407 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0408 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0409 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0414 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0415 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0416 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0417 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0419 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0420 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0421 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0422 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0423 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0424 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0425 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0426 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0427 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0428 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0429 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0431 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0433 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0434 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0435 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0436 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0437 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0438 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0439 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0440 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0441 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0442 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0443 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0447 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0448 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0449 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0450 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0454 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0455 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0456 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0457 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0458 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0459 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0460 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0461 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0462 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0463 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0464 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0465 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0466 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0467 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0468 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0469 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0470 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0471 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0472 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0473 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0474 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0475 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0476 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0477 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0478 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0479 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0480 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0486 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0487 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0488 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0489 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0490 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0492 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0493 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0494 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0495 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0496 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0497 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0498 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0499 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0502 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0503 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0504 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0505 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0506 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0507 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0510 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0511 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0512 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0513 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0514 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0515 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0516 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0517 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0518 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0519 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0520 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0521 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0522 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0523 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0524 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0525 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0526 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0527 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0528 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0529 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0530 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0531 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0532 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0533 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0534 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0535 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0536 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0537 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0538 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0539 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0540 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0541 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0542 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0543 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0545 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0546 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0547 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0548 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0549 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0550 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0551 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0552 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0553 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0554 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0555 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0556 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0557 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0558 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0559 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0560 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0561 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0562 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0563 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0564 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0565 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0566 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0567 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0568 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0569 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0570 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0571 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0572 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0573 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0574 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0575 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0576 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0577 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0578 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0579 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0580 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0581 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0582 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0583 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0584 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0585 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0586 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0587 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0588 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0589 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0590 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0591 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0592 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0593 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0594 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0595 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0596 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0597 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0598 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0599 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0600 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0601 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0602 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0603 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0604 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0605 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0606 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0607 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0608 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0609 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0610 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0611 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0612 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0613 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0614 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0615 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0616 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0617 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0618 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0639 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0640 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0641 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0642 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0643 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0648 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0649 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0650 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0656 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0682 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 194079501287463;
// N_GEN 0275 apunkt.lst:228 OBJECT 5410164756700047 [PROVED]
static const long long W_0871 = 555057451075;
// N_GEN 0277 apunkt.lst:230 OBJECT 0010047400110103 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0872 = 205609580503053;
// N_GEN 0279 apunkt.lst:232 OBJECT 5660006600420015 [PROVED]
static const long long W_0873 = 193515635114076;
// N_GEN 0281 apunkt.lst:234 OBJECT 5400013654100134 [PROVED]
static const long long W_0874 = 2062417973344;
// N_GEN 0283 apunkt.lst:236 OBJECT 0036006154150140 [PROVED]
static const long long W_0875 = 193515602149472;
// N_GEN 0285 apunkt.lst:238 OBJECT 5400013456300140 [PROVED]
static const long long W_0876 = 239693547012189;
// N_GEN 0287 apunkt.lst:240 OBJECT 6640000056300135 [PROVED]
static const long long W_0877 = 257285721554944;
// N_GEN 0289 apunkt.lst:242 OBJECT 7240000002400000 [PROVED]
static const long long W_0878 = 246290605277187;
// N_GEN 0291 apunkt.lst:244 OBJECT 7000000002400003 [PROVED]
static const long long W_0879 = 203424496746496;
// N_GEN 0293 apunkt.lst:246 OBJECT 5620156467400000 [PROVED]
static const long long W_0880 = 238594034794598;
// N_GEN 0295 apunkt.lst:248 OBJECT 6620000054100146 [PROVED]
static const long long W_0881 = 10995130499072;
// N_GEN 0297 apunkt.lst:250 OBJECT 0240000066200000 [PROVED]
static const long long W_0882 = 246290605277187;
// N_GEN 0299 apunkt.lst:252 OBJECT 7000000002400003 [PROVED]
static const long long W_0883 = 240793042027375;
// N_GEN 0301 apunkt.lst:254 OBJECT 6657777757001557 [PROVED]
static const long long W_0884 = 549806182502;
// N_GEN 0303 apunkt.lst:256 OBJECT 0010000300110146 [PROVED]
static const long long W_0885 = 205624003559527;
// N_GEN 0305 apunkt.lst:258 OBJECT 5660162154100147 [PROVED]
static const long long W_0886 = 240243206905896;
// N_GEN 0307 apunkt.lst:260 OBJECT 6647777300360050 [PROVED]
static const long long W_0887 = 194697808052326;
// N_GEN 0309 apunkt.lst:262 OBJECT 5421163554000146 [PROVED]
static const long long W_0888 = 2062792298782;
// N_GEN 0311 apunkt.lst:264 OBJECT 0036011000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0889 = 2130365670302;
// N_GEN 0313 apunkt.lst:266 OBJECT 0037000354061636 [PROVED]
static const long long W_0890 = 206173759373414;
// N_GEN 0315 apunkt.lst:268 OBJECT 5670162154100146 [PROVED]
static const long long W_0891 = 2062859407646;
// N_GEN 0317 apunkt.lst:270 OBJECT 0036011400110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0892 = 416573784977;
// N_GEN 0319 apunkt.lst:272 OBJECT 0006037556701621 [TESTED] N2 L:
// +ДИСП70/П5=000375 +extra 60000
static const long long W_0893 = 194065513701456;
// N_GEN 0321 apunkt.lst:276 OBJECT 5410014600360120 [PROVED]
static const long long W_0894 = 623285134238;
// N_GEN 0323 apunkt.lst:278 OBJECT 0011043654061636 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0895 = 206173759373414;
// N_GEN 0325 apunkt.lst:280 OBJECT 5670162154100146 [PROVED]
static const long long W_0896 = 193942028780433;
// N_GEN 0327 apunkt.lst:282 OBJECT 5406164556701621 [PROVED]
static const long long W_0897 = 194065513615646;
// N_GEN 0329 apunkt.lst:284 OBJECT 5410014600110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0898 = 2199269703782;
// N_GEN 0331 apunkt.lst:286 OBJECT 0040001654100146 [PROVED]
static const long long W_0899 = 2062736687206;
// N_GEN 0333 apunkt.lst:288 OBJECT 0036010454000146 [PROVED]
static const long long W_0900 = 194079501124491;
// N_GEN 0335 apunkt.lst:290 OBJECT 5410164756201613 [PROVED]
static const long long W_0901 = 261683779535775;
// N_GEN 0337 apunkt.lst:292 OBJECT 7340000056201637 [PROVED]
static const long long W_0902 = 229454428242855;
// N_GEN 0339 apunkt.lst:294 OBJECT 6413000554001647 [PROVED]
static const long long W_0903 = 258385228071812;
// N_GEN 0341 apunkt.lst:296 OBJECT 7257777757001604 [PROVED]
static const long long W_0904 = 11012346511650;
// N_GEN 0343 apunkt.lst:298 OBJECT 0240200300100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0905 = 895165137186;
// N_GEN 0345 apunkt.lst:300 OBJECT 0015015400000442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0906 = 10995178931088;
// N_GEN 0347 apunkt.lst:302 OBJECT 0240000357001620 [PROVED]
static const long long W_0907 = 203424714948608;
// N_GEN 0349 apunkt.lst:304 OBJECT 5620160167700000 [PROVED]
static const long long W_0908 = 193515757797666;
// N_GEN 0351 apunkt.lst:306 OBJECT 5400014600100442 [TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0909 = 620299486088;
// N_GEN 0353 apunkt.lst:308 OBJECT 0011015456601610 [PROVED]
static const long long W_0910 = 194065513599717;
// N_GEN 0355 apunkt.lst:310 OBJECT 5410014600051345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0911 = 193873242194833;
// N_GEN 0357 apunkt.lst:312 OBJECT 5405164156701621 [PROVED]
static const long long W_0912 = 194065513579237;
// N_GEN 0359 apunkt.lst:314 OBJECT 5410014600001345 [TESTED] N2 R:
// +ДИСП70/ВРЕМЯ=001345 +extra 00000
static const long long W_0913 = 11012346486849;
// N_GEN 0361 apunkt.lst:316 OBJECT 0240200300020101 [PROVED]
static const long long W_0914 = 194065492181087;
// N_GEN 0363 apunkt.lst:318 OBJECT 5410014456300137 [PROVED]
static const long long W_0915 = 34288009311;
// N_GEN 0365 apunkt.lst:320 OBJECT 0000377356300137 [TESTED] N2 L:
// +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
static const long long W_0916 = 550995003663;
// N_GEN 0367 apunkt.lst:322 OBJECT 0010011167104417 [TESTED] N2 R:
// +ДИСП70/ТВ67А=004417 +extra 00000
static const long long W_0917 = 555057451075;
// N_GEN 0369 apunkt.lst:324 OBJECT 0010047400110103 [TESTED] N2 L:
// +ДИСП70/ГУС=000474 +extra 00000
static const long long W_0918 = 188016488939520;
// N_GEN 0371 apunkt.lst:326 OBJECT 5260000002200000 [PROVED]
static const long long W_0919 = 203960998297600;
// N_GEN 0372 apunkt.lst:328 OBJECT 5630013666400000 [PROVED]
static const long long W_0920 = 203961080086528;
// N_GEN 0374 apunkt.lst:330 OBJECT 5630014356400000 [PROVED]
static const long long W_0921 = 13237089796096;
// N_GEN 0376 apunkt.lst:332 OBJECT 0300500002200000 [TESTED] N2 L:
// +ДИСП70/ЭКВЫХ=005000 +extra 00000
static const long long W_0922 = 203961000898568;
// N_GEN 0377 apunkt.lst:334 OBJECT 5630013700330010 [PROVED]
static const long long W_0923 = 206723604873216;
// N_GEN 0379 apunkt.lst:336 OBJECT 5700162702200000 [PROVED]
static const long long W_0924 = 246290621399039;
// N_GEN 0380 apunkt.lst:338 OBJECT 7000000077777777 [PROVED]
static const long long W_0925 = 4161407;
// N_GEN 0381 apunkt.lst:341 OBJECT 0000000017677577 [PROVED]
static const long long W_0926 = 9;
// N_GEN 0382 apunkt.lst:342 OBJECT 0000000000000011 [PROVED]
static const long long W_0927 = 50;
// N_GEN 0383 apunkt.lst:343 OBJECT 0000000000000062 [PROVED]
static const long long W_0928 = 500;
// N_GEN 0384 apunkt.lst:344 OBJECT 0000000000000764 [PROVED]
static const long long W_0929 = 3000;
// N_GEN 0385 apunkt.lst:345 OBJECT 0000000000005670 [PROVED]
static const long long W_0930 = 30000;
// N_GEN 0386 apunkt.lst:346 OBJECT 0000000000072460 [PROVED]
static const long long W_0931 = 180000;
// N_GEN 0387 apunkt.lst:347 OBJECT 0000000000537440 [PROVED]
static const long long W_0932 = 1800000;
// N_GEN 0388 apunkt.lst:348 OBJECT 0000000006673500 [PROVED]
static const long long W_0933 = 2316544;
// N_GEN 0389 apunkt.lst:349 OBJECT 0000000010654400 [PROVED]
static const long long W_0934 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN apunkt.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "∨^")) return 0xd0;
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
// GENERATED/FROM-LST apunkt.lst:21 N_GEN 0080 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST apunkt.lst:22 N_GEN 0081 КОМАНДА 00 23  0000  МОД   АДЭК
// GENERATED/N2 R: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001302307104
    // TEXT 2 А - 9 .^ L
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST apunkt.lst:23 N_GEN 0082 КОМАНДА 00 000 0143  ЗП    Е16
// GENERATED/FROM-LST apunkt.lst:24 N_GEN 0083 КОМАНДА 00 23  0000  МОД   АДЭК
// GENERATED/N2 R: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000014302307104
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST apunkt.lst:25 N_GEN 0084 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST apunkt.lst:26 N_GEN 0085 КОМАНДА 00 030 0077  СЧРЖ  ’77’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000300077
    // TEXT Ы^ _ _ 1 0^ D
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST apunkt.lst:27 N_GEN 0086 КОМАНДА 13 000 0011 10011 ЗП
// D10011
// GENERATED/FROM-LST apunkt.lst:28 N_GEN 0087 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400001100370003
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST apunkt.lst:29 N_GEN 0088 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST apunkt.lst:30 N_GEN 0089 КОМАНДА 00 000 0000  ЗП    И16
// GENERATED/N2 R: +ДИСП70/И16=002217 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001600002217
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST apunkt.lst:31 N_GEN 0090 КОМАНДА 13 006 0010 10010 ВЧОБ
// D10010
// GENERATED/FROM-LST apunkt.lst:32 N_GEN 0091 КОМАНДА 13 27 00012 10012 ПЕ
// G10012
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5406001056700012
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST apunkt.lst:33 N_GEN 0092 КОМАНДА 13 027 0011 10011 РЖ
// D10011
// GENERATED/FROM-LST apunkt.lst:34 N_GEN 0093 КОМАНДА 16 22 00000  МОДА  (М16)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5427001172200000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST apunkt.lst:35 N_GEN 0094 КОМАНДА 13 30 00015 10015 ПБ
// G10015
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700001502200000
    // TEXT Э^ _ , 9 _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: D10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST apunkt.lst:37 N_GEN 0095 КОМАНДА 0000000000 000010 D10010
// КОНД П’8’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    // TEXT _ _ _ _ _ 8
    emit_text_word(TEXT_03, f);
    // === SECTION: D10011 ===
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // === SECTION: G10012 ===
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST apunkt.lst:39 N_GEN 0097 КОМАНДА 00 010 0000  G10012 СЧ
// GENERATED/FROM-LST apunkt.lst:40 N_GEN 0098 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000000000
    // TEXT _ 0^ _ _ _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST apunkt.lst:41 N_GEN 0099 КОМАНДА 13 027 0011 10011 РЖ
// D10011
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5427001102200000
    emit_word(W_0011, f);
    // === SECTION: G10014 ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST apunkt.lst:44 N_GEN 0101 КОМАНДА 16 24 00044 УИА ’44’(М16)
// GENERATED/FROM-LST apunkt.lst:45 N_GEN 0102 КОМАНДА 00 30  0000  ПБ    ЗАПЭКС
// GENERATED/N2 R: +ВЗУ/ЗАПЭКС=007102 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240004403007102
    emit_word(W_0012, f);
    // === SECTION: G10015 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST apunkt.lst:46 N_GEN 0103 КОМАНДА 00 010 0000 G10015 СЧ СМ
// GENERATED/FROM-LST apunkt.lst:47 N_GEN 0104 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/N2 L: +ДИСП70/СМ=002213 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010221357000025
    // TEXT _ 4^ -^ Э^ _ =
    emit_text_word(TEXT_05, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST apunkt.lst:48 N_GEN 0105 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST apunkt.lst:49 N_GEN 0106 КОМАНДА 13 30 01632 11632 ПБ
// G11632
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000057001632
    // TEXT _ 0^ _ Э^ 3 ‘^
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST apunkt.lst:50 N_GEN 0107 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:51 N_GEN 0108 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_07, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST apunkt.lst:52 N_GEN 0109 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:53 N_GEN 0110 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_08, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST apunkt.lst:54 N_GEN 0111 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:55 N_GEN 0112 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_09, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST apunkt.lst:56 N_GEN 0113 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:57 N_GEN 0114 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_10, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST apunkt.lst:58 N_GEN 0115 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:59 N_GEN 0116 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_11, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST apunkt.lst:60 N_GEN 0117 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST apunkt.lst:61 N_GEN 0118 КОМАНДА 13 30 00025 10025 ПБ
// G10025
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000057000025
    // TEXT _ _ _ Э^ _ =
    emit_text_word(TEXT_12, f);
    // === SECTION: G10025 ===
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST apunkt.lst:62 N_GEN 0119 КОМАНДА 00 24 02000 G10025 УИА
// ’2000’
// GENERATED/FROM-LST apunkt.lst:63 N_GEN 0120 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200064100000
    // TEXT + 4 _ ∨^ 0^ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST apunkt.lst:64 N_GEN 0121 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST apunkt.lst:65 N_GEN 0122 КОМАНДА 13 000 0135 10135 ЗП
// D10135
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000354000135
    // TEXT + _ 3 Р^ _ Ъ
    emit_text_word(TEXT_14, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST apunkt.lst:66 N_GEN 0123 КОМАНДА 00 011 0000  И     Е15П1
// GENERATED/FROM-LST apunkt.lst:67 N_GEN 0124 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/Е15П1=000166 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016600400016
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST apunkt.lst:68 N_GEN 0125 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST apunkt.lst:69 N_GEN 0126 КОМАНДА 13 000 0136 10136 ЗП
// D10136
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001454000136
    // TEXT 2 А / Р^ _ °
    emit_text_word(TEXT_15, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST apunkt.lst:70 N_GEN 0127 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST apunkt.lst:71 N_GEN 0128 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000060100000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST apunkt.lst:72 N_GEN 0129 КОМАНДА 14 25 01776 СЛИА
// ’1776’(М14)
// GENERATED/FROM-LST apunkt.lst:73 N_GEN 0130 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250177660100000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST apunkt.lst:74 N_GEN 0131 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST apunkt.lst:75 N_GEN 0132 КОМАНДА 13 010 0135 10135 СЧ
// D10135
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000354100135
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST apunkt.lst:76 N_GEN 0133 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST apunkt.lst:77 N_GEN 0134 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015572400000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST apunkt.lst:78 N_GEN 0135 КОМАНДА 13 26 00036 10036 ПО
// G10036
// GENERATED/FROM-LST apunkt.lst:81 N_GEN 0136 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660003672400001
    emit_word(W_0029, f);
    // === SECTION: G10036 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST apunkt.lst:82 N_GEN 0137 КОМАНДА 00 24 02003 G10036 УИА
// ’2003’
// GENERATED/FROM-LST apunkt.lst:83 N_GEN 0138 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST apunkt.lst:84 N_GEN 0139 КОМАНДА 16 010 0000 СЧ
// ОБВНП1+6(М16)
// GENERATED/FROM-LST apunkt.lst:85 N_GEN 0140 КОМАНДА 13 000 0144 10144 ЗП
// D10144
// GENERATED/N2 L: +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010377354000144
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST apunkt.lst:86 N_GEN 0141 КОМАНДА 13 010 0145 10145 СЧ
// D10145
// GENERATED/FROM-LST apunkt.lst:87 N_GEN 0142 КОМАНДА 16 000 0000 ЗП
// ОБВНП1+6(М16)
// GENERATED/N2 R: +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410014570003773
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST apunkt.lst:88 N_GEN 0143 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST apunkt.lst:89 N_GEN 0144 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300420016
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST apunkt.lst:90 N_GEN 0145 КОМАНДА 13 000 0137 10137 ЗП
// D10137
// GENERATED/FROM-LST apunkt.lst:91 N_GEN 0146 КОМАНДА 14 24 76401 УИА -767(М14)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400013762476401
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST apunkt.lst:92 N_GEN 0147 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST apunkt.lst:93 N_GEN 0148 КОМАНДА 13 000 0140 10140 ЗП
// D10140
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016254000140
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST apunkt.lst:94 N_GEN 0149 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST apunkt.lst:95 N_GEN 0150 КОМАНДА 13 000 0134 10134 ЗП
// D10134
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054000134
    emit_word(W_0036, f);
    // === SECTION: G10045 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST apunkt.lst:96 N_GEN 0151 КОМАНДА 14 22 01377 G10045 МОДА
// ’1377’(М14) !ШТАТНО
// GENERATED/FROM-LST apunkt.lst:97 N_GEN 0152 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220137754000146
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST apunkt.lst:98 N_GEN 0153 КОМАНДА 13 22 00045 10045 МОДА
// G10045
// GENERATED/FROM-LST apunkt.lst:99 N_GEN 0154 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620004563700000
    emit_word(W_0038, f);
    // === SECTION: G10047 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST apunkt.lst:100 N_GEN 0155 КОМАНДА 13 22 01546 11546 G10047
// МОДА G11546
// GENERATED/FROM-LST apunkt.lst:101 N_GEN 0156 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620154672400000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST apunkt.lst:102 N_GEN 0157 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST apunkt.lst:103 N_GEN 0158 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300420016
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST apunkt.lst:104 N_GEN 0159 КОМАНДА 00 040 0033  УИ    М33
// GENERATED/FROM-LST apunkt.lst:105 N_GEN 0160 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040003300420015
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST apunkt.lst:106 N_GEN 0161 КОМАНДА 00 000 0000  ЗП    И15
// GENERATED/FROM-LST apunkt.lst:107 N_GEN 0162 КОМАНДА 13 23 00136 10136 МОД
// D10136
// GENERATED/N2 L: +ДИСП70/И15=002216 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000221656300136
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST apunkt.lst:108 N_GEN 0163 КОМАНДА 14 24 00000 УИА 0(М14)
// GENERATED/FROM-LST apunkt.lst:109 N_GEN 0164 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000420017
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST apunkt.lst:110 N_GEN 0165 КОМАНДА 00 000 0000  ЗП    И17
// GENERATED/FROM-LST apunkt.lst:111 N_GEN 0166 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/N2 L: +ДИСП70/И17=002220 +extra 00000
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000222000103267
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST apunkt.lst:112 N_GEN 0167 КОМАНДА 00 040 0027  УИ    М27
// GENERATED/FROM-LST apunkt.lst:113 N_GEN 0168 КОМАНДА 13 010 1647 11647 СЧ
// D11647
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040002754101647
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST apunkt.lst:114 N_GEN 0169 КОМАНДА 13 27 00102 10102 ПЕ
// G10102
// GENERATED/FROM-LST apunkt.lst:115 N_GEN 0170 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670010200100160
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST apunkt.lst:116 N_GEN 0171 КОМАНДА 13 23 00137 10137 МОД
// D10137
// GENERATED/FROM-LST apunkt.lst:117 N_GEN 0172 КОМАНДА 00 033 0010  УВВ   ’10’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630013700330010
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST apunkt.lst:118 N_GEN 0173 КОМАНДА 00 010 0160  СЧ    Е3
// GENERATED/FROM-LST apunkt.lst:119 N_GEN 0174 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016067104107
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST apunkt.lst:120 N_GEN 0175 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST apunkt.lst:121 N_GEN 0176 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047400110103
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST apunkt.lst:122 N_GEN 0177 КОМАНДА 00 26  0000  ПО    ВИСП3
// GENERATED/FROM-LST apunkt.lst:123 N_GEN 0178 КОМАНДА 00 010 0000  СЧ    ЭКБУД
// GENERATED/N2 L: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЭКБУД=002653 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260354600102653
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST apunkt.lst:124 N_GEN 0179 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/FROM-LST apunkt.lst:125 N_GEN 0180 КОМАНДА 00 015 0102  ИЛИ   Е48-1
// GENERATED/N2 L: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230222200150102
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST apunkt.lst:126 N_GEN 0181 КОМАНДА 00 000 0000  ЗП    ЭКБУД
// GENERATED/FROM-LST apunkt.lst:127 N_GEN 0182 КОМАНДА 13 000 1647 11647 ЗП
// D11647
// GENERATED/N2 L: +ДИСП70/ЭКБУД=002653 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000265354001647
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST apunkt.lst:128 N_GEN 0183 КОМАНДА 00 30  0000  ПБ    ВИСП3
// GENERATED/N2 L: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300354602200000
    emit_word(W_0053, f);
    // === SECTION: G10066 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST apunkt.lst:130 N_GEN 0184 КОМАНДА 13 010 0147 10147 G10066
// СЧ БУФЕР+1
// GENERATED/FROM-LST apunkt.lst:131 N_GEN 0185 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410014700360130
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST apunkt.lst:132 N_GEN 0186 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST apunkt.lst:133 N_GEN 0187 КОМАНДА 00 036 0043  СДА   64-29
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200360043
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST apunkt.lst:134 N_GEN 0188 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:135 N_GEN 0189 КОМАНДА 13 010 0147 10147 СЧ
// БУФЕР+1
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400014654100147
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST apunkt.lst:136 N_GEN 0190 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST apunkt.lst:137 N_GEN 0191 КОМАНДА 00 011 0000 И Е35П31
// GENERATED/N2 R: +ДИСП70/Е35П31=001422 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036010200111422
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST apunkt.lst:138 N_GEN 0192 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST apunkt.lst:139 N_GEN 0193 КОМАНДА 13 015 0146 10146 ИЛИ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010654150146
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST apunkt.lst:140 N_GEN 0194 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:141 N_GEN 0195 КОМАНДА 13 010 0147 10147 СЧ
// БУФЕР+1
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400014654100147
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST apunkt.lst:142 N_GEN 0196 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST apunkt.lst:143 N_GEN 0197 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015000110436
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST apunkt.lst:146 N_GEN 0198 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST apunkt.lst:147 N_GEN 0199 КОМАНДА 13 015 0146 10146 ИЛИ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005454150146
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST apunkt.lst:148 N_GEN 0200 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:149 N_GEN 0201 КОМАНДА 13 26 01621 11621 ПО
// G11621
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400014656601621
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST apunkt.lst:150 N_GEN 0202 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST apunkt.lst:151 N_GEN 0203 КОМАНДА 13 011 1634 11634 И
// D11634
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022154111634
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST apunkt.lst:152 N_GEN 0204 КОМАНДА 13 015 0146 10146 ИЛИ
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:153 N_GEN 0205 КОМАНДА 00 000 0000  ЗП    ГОД
// GENERATED/N2 R: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5415014600000221
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST apunkt.lst:154 N_GEN 0206 КОМАНДА 13 30 01564 11564 ПБ
// G11564
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700156402200000
    emit_word(W_0065, f);
    // === SECTION: G10102 ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST apunkt.lst:156 N_GEN 0207 КОМАНДА 00 010 0155 G10102 СЧ Е6
// GENERATED/FROM-LST apunkt.lst:157 N_GEN 0208 КОМАНДА 15 31 0000 ПВ
// ТАЙМЕР(М15)
// GENERATED/N2 R: +ДИСП70/ТАЙМЕР=004107 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015567104107
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST apunkt.lst:158 N_GEN 0209 КОМАНДА 13 23 00137 10137 МОД
// D10137
// GENERATED/FROM-LST apunkt.lst:159 N_GEN 0210 КОМАНДА 00 010 0111  СЧ    Е42
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630013700100111
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST apunkt.lst:160 N_GEN 0211 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST apunkt.lst:161 N_GEN 0212 КОМАНДА 15 31 0000 ПВ ТВ67(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67=004405 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104405
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST apunkt.lst:162 N_GEN 0213 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/FROM-LST apunkt.lst:163 N_GEN 0214 КОМАНДА 13 23 00137 10137 МОД
// D10137
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037556300137
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST apunkt.lst:164 N_GEN 0215 КОМАНДА 00 033 0010  УВВ   ’10’
// GENERATED/FROM-LST apunkt.lst:165 N_GEN 0216 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033001000100000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST apunkt.lst:166 N_GEN 0217 КОМАНДА 13 000 1647 11647 ЗП
// D11647
// GENERATED/FROM-LST apunkt.lst:167 N_GEN 0218 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/N2 R: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400164700100474
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST apunkt.lst:168 N_GEN 0219 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST apunkt.lst:169 N_GEN 0220 КОМАНДА 00 26  0000  ПО    ВИСП3
// GENERATED/N2 R: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011010302603546
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST apunkt.lst:170 N_GEN 0221 КОМАНДА 00 010 0000  СЧ    ЭКБУД
// GENERATED/FROM-LST apunkt.lst:171 N_GEN 0222 КОМАНДА 00 23  0000  МОД   НЗАД
// GENERATED/N2 L: +ДИСП70/ЭКБУД=002653 +extra 00000
// GENERATED/N2 R: +ДИСП70/НЗАД=002222 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010265302302222
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST apunkt.lst:172 N_GEN 0223 КОМАНДА 00 015 0102  ИЛИ   Е48-1
// GENERATED/FROM-LST apunkt.lst:173 N_GEN 0224 КОМАНДА 00 000 0000  ЗП    ЭКБУД
// GENERATED/N2 R: +ДИСП70/ЭКБУД=002653 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010200002653
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST apunkt.lst:174 N_GEN 0225 КОМАНДА 00 30  0000  ПБ    ВИСП3
// GENERATED/N2 L: +ДИСП70/ВИСП3=003546 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300354602200000
    emit_word(W_0075, f);
    // === SECTION: G10114 ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST apunkt.lst:178 N_GEN 0228 КОМАНДА 00 23  0000  МОД   АДЭК
// GENERATED/FROM-LST apunkt.lst:179 N_GEN 0229 КОМАНДА 17 24 00000 УИА 0(М17)
// GENERATED/N2 L: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710476400000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST apunkt.lst:181 N_GEN 0231 КОМАНДА 17 23 00137 10137 МОД
// D10137
// GENERATED/FROM-LST apunkt.lst:182 N_GEN 0232 КОМАНДА 00 033 4014 УВВ ’4014’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630013700334014
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST apunkt.lst:183 N_GEN 0233 КОМАНДА 17 000 0142 10142 ЗП
// D10142
// GENERATED/FROM-LST apunkt.lst:184 N_GEN 0234 КОМАНДА 17 27 00120 10120 ПЕ
// G10120
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400014276700120
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST apunkt.lst:185 N_GEN 0235 КОМАНДА 17 010 0147 10147 СЧ
// БУФЕР+1
// GENERATED/FROM-LST apunkt.lst:186 N_GEN 0236 КОМАНДА 17 26 00132 10132 ПО
// G10132
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410014776600132
    emit_word(W_0079, f);
    // === SECTION: G10120 ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST apunkt.lst:187 N_GEN 0237 КОМАНДА 17 010 0140 10140 G10120
// СЧ D10140
// GENERATED/FROM-LST apunkt.lst:188 N_GEN 0238 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410014000400016
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST apunkt.lst:189 N_GEN 0239 КОМАНДА 17 012 0141 10141 НТЖ
// D10141
// GENERATED/FROM-LST apunkt.lst:190 N_GEN 0240 КОМАНДА 00 26  0000  ПО    БМВ
// GENERATED/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7412014102603750
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST apunkt.lst:191 N_GEN 0241 КОМАНДА 17 045 0016 СЛИ М16(М17)
// GENERATED/FROM-LST apunkt.lst:192 N_GEN 0242 КОМАНДА 17 010 0142 10142 СЧ
// D10142
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7445001674100142
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST apunkt.lst:193 N_GEN 0243 КОМАНДА 17 23 00134 10134 МОД
// D10134
// GENERATED/FROM-LST apunkt.lst:194 N_GEN 0244 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630013400360030
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST apunkt.lst:195 N_GEN 0245 КОМАНДА 16 015 0146 ИЛИ
// БУФЕР-АПУНКТ(М16)
// GENERATED/FROM-LST apunkt.lst:196 N_GEN 0246 КОМАНДА 16 000 0146 ЗП
// БУФЕР-АПУНКТ(М16)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015014670000146
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST apunkt.lst:197 N_GEN 0247 КОМАНДА 17 010 0134 10134 СЧ
// D10134
// GENERATED/FROM-LST apunkt.lst:198 N_GEN 0248 КОМАНДА 00 013 0157  СЛЦ   Е4
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410013400130157
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST apunkt.lst:199 N_GEN 0249 КОМАНДА 17 000 0134 10134 ЗП
// D10134
// GENERATED/FROM-LST apunkt.lst:200 N_GEN 0250 КОМАНДА 00 012 0000  НТЖ   П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 20000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7400013400120531
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST apunkt.lst:201 N_GEN 0251 КОМАНДА 17 27 00132 10132 ПЕ
// G10132
// GENERATED/FROM-LST apunkt.lst:202 N_GEN 0252 КОМАНДА 17 000 0134 10134 ЗП
// D10134
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7670013274000134
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST apunkt.lst:203 N_GEN 0253 КОМАНДА 17 010 0140 10140 СЧ
// D10140
// GENERATED/FROM-LST apunkt.lst:204 N_GEN 0254 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410014000130162
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST apunkt.lst:205 N_GEN 0255 КОМАНДА 17 000 0140 10140 ЗП
// D10140
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400014002200000
    emit_word(W_0089, f);
    // === SECTION: G10132 ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST apunkt.lst:208 N_GEN 0257 КОМАНДА 00 010 0000  СЧ    П5
// GENERATED/FROM-LST apunkt.lst:211 N_GEN 0258 КОМАНДА 17 23 00137 10137 МОД
// D10137
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010037576300137
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST apunkt.lst:212 N_GEN 0259 КОМАНДА 00 033 0010  УВВ   ’10’
// GENERATED/FROM-LST apunkt.lst:213 N_GEN 0260 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 R: +ДИСП70/БМВ=003750 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0033001003003750
    emit_word(W_0091, f);
    // === SECTION: D10134 ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // === SECTION: D10135 ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // === SECTION: D10136 ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // === SECTION: D10137 ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // === SECTION: D10140 ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // === SECTION: D10141 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST apunkt.lst:219 N_GEN 0266 КОМАНДА 0000000000 001375 D10141
// КОНД В’1375’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001375
    emit_word(W_0097, f);
    // === SECTION: D10142 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // === SECTION: D10143 ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // === SECTION: D10144 ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // === SECTION: D10145 ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST apunkt.lst:223 N_GEN 0270 КОМАНДА 00 23 0000 D10145 МОД
// АДЭК
// GENERATED/FROM-LST apunkt.lst:224 N_GEN 0271 КОМАНДА 00 30 00114 ПБ
// G10114-АПУНКТ
// GENERATED/N2 L: +ВЗУ/АДЭК=007104 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230710403000114
    emit_word(W_0101, f);
    // === SECTION: БУФЕР ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // === SECTION: G11546 ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST apunkt.lst:228 N_GEN 0275 КОМАНДА 13 010 1647 11647 G11546
// СЧ D11647
// GENERATED/FROM-LST apunkt.lst:229 N_GEN 0276 КОМАНДА 13 27 00047 10047 ПЕ
// G10047
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410164756700047
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST apunkt.lst:230 N_GEN 0277 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST apunkt.lst:231 N_GEN 0278 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047400110103
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST apunkt.lst:232 N_GEN 0279 КОМАНДА 13 26 00066 10066 ПО
// G10066
// GENERATED/FROM-LST apunkt.lst:233 N_GEN 0280 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660006600420015
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST apunkt.lst:234 N_GEN 0281 КОМАНДА 13 000 0136 10136 ЗП
// D10136
// GENERATED/FROM-LST apunkt.lst:235 N_GEN 0282 КОМАНДА 13 010 0134 10134 СЧ
// D10134
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400013654100134
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST apunkt.lst:236 N_GEN 0283 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST apunkt.lst:237 N_GEN 0284 КОМАНДА 13 015 0140 10140 ИЛИ
// D10140
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006154150140
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST apunkt.lst:238 N_GEN 0285 КОМАНДА 13 000 0134 10134 ЗП
// D10134
// GENERATED/FROM-LST apunkt.lst:239 N_GEN 0286 КОМАНДА 13 23 00140 10140 МОД
// D10140
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400013456300140
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST apunkt.lst:240 N_GEN 0287 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST apunkt.lst:241 N_GEN 0288 КОМАНДА 13 23 00135 10135 МОД
// D10135
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000056300135
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST apunkt.lst:242 N_GEN 0289 КОМАНДА 16 24 00000 УИА 0(М16)
// GENERATED/FROM-LST apunkt.lst:243 N_GEN 0290 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002400000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST apunkt.lst:244 N_GEN 0291 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST apunkt.lst:245 N_GEN 0292 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0878, f);
    // === SECTION: G11557 ===
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST apunkt.lst:246 N_GEN 0293 КОМАНДА 13 22 01564 11564 G11557
// МОДА G11564
// GENERATED/FROM-LST apunkt.lst:247 N_GEN 0294 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620156467400000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST apunkt.lst:248 N_GEN 0295 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST apunkt.lst:249 N_GEN 0296 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000054100146
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST apunkt.lst:250 N_GEN 0297 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST apunkt.lst:251 N_GEN 0298 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000066200000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST apunkt.lst:252 N_GEN 0299 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST apunkt.lst:253 N_GEN 0300 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST apunkt.lst:254 N_GEN 0301 КОМАНДА 15 25 77777 СЛИА -1(М15)
// GENERATED/FROM-LST apunkt.lst:255 N_GEN 0302 КОМАНДА 13 30 01557 11557 ПБ
// G11557
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777757001557
    emit_word(W_0883, f);
    // === SECTION: G11564 ===
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST apunkt.lst:256 N_GEN 0303 КОМАНДА 00 010 0003 G11564 СЧ 3
// GENERATED/FROM-LST apunkt.lst:257 N_GEN 0304 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000300110146
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST apunkt.lst:258 N_GEN 0305 КОМАНДА 13 26 01621 11621 ПО
// G11621
// GENERATED/FROM-LST apunkt.lst:259 N_GEN 0306 КОМАНДА 13 010 0147 10147 СЧ
// БУФЕР+1
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5660162154100147
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST apunkt.lst:260 N_GEN 0307 КОМАНДА 15 24 77773 УИА -5(М15)
// GENERATED/FROM-LST apunkt.lst:261 N_GEN 0308 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777300360050
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST apunkt.lst:262 N_GEN 0309 КОМАНДА 13 021 1635 11635 РЗБ
// D11635
// GENERATED/FROM-LST apunkt.lst:263 N_GEN 0310 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5421163554000146
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST apunkt.lst:264 N_GEN 0311 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST apunkt.lst:265 N_GEN 0312 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110436
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST apunkt.lst:266 N_GEN 0313 КОМАНДА 00 037 0003  РЖА   ’3’
// GENERATED/FROM-LST apunkt.lst:267 N_GEN 0314 КОМАНДА 13 006 1636 11636 ВЧОБ
// D11636
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000354061636
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST apunkt.lst:268 N_GEN 0315 КОМАНДА 13 27 01621 11621 ПЕ
// G11621
// GENERATED/FROM-LST apunkt.lst:269 N_GEN 0316 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670162154100146
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST apunkt.lst:270 N_GEN 0317 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST apunkt.lst:271 N_GEN 0318 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011400110436
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST apunkt.lst:272 N_GEN 0319 КОМАНДА 00 006 0000  ВЧОБ  П5
// GENERATED/FROM-LST apunkt.lst:273 N_GEN 0320 КОМАНДА 13 27 01621 11621 ПЕ
// G11621
// GENERATED/N2 L: +ДИСП70/П5=000375 +extra 60000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006037556701621
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST apunkt.lst:276 N_GEN 0321 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:277 N_GEN 0322 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410014600360120
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST apunkt.lst:278 N_GEN 0323 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST apunkt.lst:279 N_GEN 0324 КОМАНДА 13 006 1636 11636 ВЧОБ
// D11636
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043654061636
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST apunkt.lst:280 N_GEN 0325 КОМАНДА 13 27 01621 11621 ПЕ
// G11621
// GENERATED/FROM-LST apunkt.lst:281 N_GEN 0326 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5670162154100146
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST apunkt.lst:282 N_GEN 0327 КОМАНДА 13 006 1645 11645 ВЧОБ
// D11645
// GENERATED/FROM-LST apunkt.lst:283 N_GEN 0328 КОМАНДА 13 27 01621 11621 ПЕ
// G11621
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5406164556701621
    emit_word(W_0896, f);
    // === SECTION: G11601 ===
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST apunkt.lst:284 N_GEN 0329 КОМАНДА 13 010 0146 10146 G11601
// СЧ БУФЕР
// GENERATED/FROM-LST apunkt.lst:285 N_GEN 0330 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410014600110436
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST apunkt.lst:286 N_GEN 0331 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST apunkt.lst:287 N_GEN 0332 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001654100146
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST apunkt.lst:288 N_GEN 0333 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST apunkt.lst:289 N_GEN 0334 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010454000146
    emit_word(W_0899, f);
    // === SECTION: G11604 ===
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST apunkt.lst:290 N_GEN 0335 КОМАНДА 13 010 1647 11647 G11604
// СЧ D11647
// GENERATED/FROM-LST apunkt.lst:291 N_GEN 0336 КОМАНДА 13 22 01613 11613 МОДА
// G11613
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410164756201613
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST apunkt.lst:292 N_GEN 0337 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST apunkt.lst:293 N_GEN 0338 КОМАНДА 13 22 01637 11637 МОДА
// D11637
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340000056201637
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST apunkt.lst:294 N_GEN 0339 КОМАНДА 15 013 0005 СЛЦ 5(М15)
// GENERATED/FROM-LST apunkt.lst:295 N_GEN 0340 КОМАНДА 13 000 1647 11647 ЗП
// D11647
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6413000554001647
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST apunkt.lst:296 N_GEN 0341 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST apunkt.lst:297 N_GEN 0342 КОМАНДА 13 30 01604 11604 ПБ
// G11604
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777757001604
    emit_word(W_0903, f);
    // === SECTION: G11610 ===
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST apunkt.lst:298 N_GEN 0343 КОМАНДА 00 24 02003 G11610 УИА
// ’2003’
// GENERATED/FROM-LST apunkt.lst:299 N_GEN 0344 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100442
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST apunkt.lst:300 N_GEN 0345 КОМАНДА 00 015 0154  ИЛИ   Е7
// GENERATED/FROM-LST apunkt.lst:301 N_GEN 0346 КОМАНДА 00 000 0000 ЗП ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015400000442
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST apunkt.lst:302 N_GEN 0347 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST apunkt.lst:303 N_GEN 0348 КОМАНДА 13 30 01620 11620 ПБ
// G11620
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000357001620
    emit_word(W_0906, f);
    // === SECTION: G11613 ===
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST apunkt.lst:304 N_GEN 0349 КОМАНДА 13 22 01601 11601 G11613
// МОДА G11601
// GENERATED/FROM-LST apunkt.lst:305 N_GEN 0350 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5620160167700000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST apunkt.lst:306 N_GEN 0351 КОМАНДА 13 000 0146 10146 ЗП
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:307 N_GEN 0352 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5400014600100442
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST apunkt.lst:308 N_GEN 0353 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST apunkt.lst:309 N_GEN 0354 КОМАНДА 13 26 01610 11610 ПО
// G11610
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011015456601610
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST apunkt.lst:310 N_GEN 0355 КОМАНДА 13 010 0146 10146 СЧ
// БУФЕР
// GENERATED/FROM-LST apunkt.lst:311 N_GEN 0356 КОМАНДА 00 005 0000  ВЧ    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410014600051345
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST apunkt.lst:312 N_GEN 0357 КОМАНДА 13 005 1641 11641 ВЧ
// D11641
// GENERATED/FROM-LST apunkt.lst:313 N_GEN 0358 КОМАНДА 13 27 01621 11621 ПЕ
// G11621
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5405164156701621
    emit_word(W_0911, f);
    // === SECTION: G11620 ===
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST apunkt.lst:314 N_GEN 0359 КОМАНДА 13 010 0146 10146 G11620
// СЧ БУФЕР
// GENERATED/FROM-LST apunkt.lst:315 N_GEN 0360 КОМАНДА 00 000 0000  ЗП    ВРЕМЯ
// GENERATED/N2 R: +ДИСП70/ВРЕМЯ=001345 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5410014600001345
    emit_word(W_0912, f);
    // === SECTION: G11621 ===
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST apunkt.lst:316 N_GEN 0361 КОМАНДА 00 24 02003 G11621 УИА
// ’2003’
// GENERATED/FROM-LST apunkt.lst:317 N_GEN 0362 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300020101
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST apunkt.lst:318 N_GEN 0363 КОМАНДА 13 010 0144 10144 СЧ
// D10144
// GENERATED/FROM-LST apunkt.lst:319 N_GEN 0364 КОМАНДА 13 23 00137 10137 МОД
// D10137
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410014456300137
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST apunkt.lst:320 N_GEN 0365 КОМАНДА 00 000 0000 ЗП ОБВНП1+6
// GENERATED/FROM-LST apunkt.lst:321 N_GEN 0366 КОМАНДА 13 23 00137 10137 МОД
// D10137
// GENERATED/N2 L: +ДИСП70/ОБВНП1=003765 +literal 00006 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000377356300137
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST apunkt.lst:322 N_GEN 0367 КОМАНДА 00 010 0111  СЧ    Е42
// GENERATED/FROM-LST apunkt.lst:323 N_GEN 0368 КОМАНДА 15 31 0000 ПВ ТВ67А(М15)
// GENERATED/N2 R: +ДИСП70/ТВ67А=004417 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011167104417
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST apunkt.lst:324 N_GEN 0369 КОМАНДА 00 010 0000  СЧ    ГУС
// GENERATED/FROM-LST apunkt.lst:325 N_GEN 0370 КОМАНДА 00 011 0103  И     Е48
// GENERATED/N2 L: +ДИСП70/ГУС=000474 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010047400110103
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST apunkt.lst:326 N_GEN 0371 КОМАНДА 12 26 00000  ПО    (М12)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5260000002200000
    emit_word(W_0918, f);
    // === SECTION: G11627 ===
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST apunkt.lst:328 N_GEN 0372 КОМАНДА 13 23 00136 10136 G11627
// МОД D10136
// GENERATED/FROM-LST apunkt.lst:329 N_GEN 0373 КОМАНДА 15 24 00000 УИА 0(М15)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630013666400000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST apunkt.lst:330 N_GEN 0374 КОМАНДА 13 23 00143 10143 МОД
// D10143
// GENERATED/FROM-LST apunkt.lst:331 N_GEN 0375 КОМАНДА 13 24 00000 УИА 0(М13)
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630014356400000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST apunkt.lst:332 N_GEN 0376 КОМАНДА 00 30  0000  ПБ    ЭКВЫХ
// GENERATED/N2 L: +ДИСП70/ЭКВЫХ=005000 +extra 00000
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300500002200000
    emit_word(W_0921, f);
    // === SECTION: G11632 ===
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST apunkt.lst:334 N_GEN 0377 КОМАНДА 13 23 00137 10137 G11632
// МОД D10137
// GENERATED/FROM-LST apunkt.lst:335 N_GEN 0378 КОМАНДА 00 033 0010  УВВ   ’10’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5630013700330010
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST apunkt.lst:336 N_GEN 0379 КОМАНДА 13 30 01627 11627 ПБ
// G11627
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700162702200000
    emit_word(W_0923, f);
    // === SECTION: D11634 ===
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST apunkt.lst:338 N_GEN 0380 КОМАНДА 7000000077 777777 D11634
// КОНД В’7000000077777777’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7000000077777777
    emit_word(W_0924, f);
    // === SECTION: D11635 ===
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST apunkt.lst:341 N_GEN 0381 КОМАНДА 0000000017 677577 D11635
// КОНД В’0000000017677577’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000017677577
    emit_word(W_0925, f);
    // === SECTION: D11636 ===
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST apunkt.lst:342 N_GEN 0382 КОМАНДА 0000000000 000011 D11636
// КОНД П’000009’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0926, f);
    // === SECTION: D11637 ===
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST apunkt.lst:343 N_GEN 0383 КОМАНДА 0000000000 000062 D11637
// КОНД П’00000Т’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST apunkt.lst:344 N_GEN 0384 КОМАНДА 0000000000 000764 КОНД
// В’0000000000000764’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000764
    emit_word(W_0928, f);
    // === SECTION: D11641 ===
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST apunkt.lst:345 N_GEN 0385 КОМАНДА 0000000000 005670 D11641
// КОНД В’0000000000005670’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST apunkt.lst:346 N_GEN 0386 КОМАНДА 0000000000 072460 КОНД
// В’0000000000072460’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST apunkt.lst:347 N_GEN 0387 КОМАНДА 0000000000 537440 КОНД
// В’0000000000537440’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST apunkt.lst:348 N_GEN 0388 КОМАНДА 0000000006 673500 КОНД
// В’0000000006673500’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000006673500
    emit_word(W_0932, f);
    // === SECTION: D11645 ===
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST apunkt.lst:349 N_GEN 0389 КОМАНДА 0000000010 654400 D11645
// КОНД В’0000000010654400’
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000010654400
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // === SECTION: D11647 ===
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no apunkt.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    fclose(f);
    return 0;
}
