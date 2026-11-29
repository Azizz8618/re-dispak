// bac_readable.c - editable C source for БАЦ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/bac.lst
// SHA256 LST : f1b259d99b316115905d15b4c9dcbe4679a274c671b3c9c81ed2675d845696d1
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/bac.be
// SHA256 BE  : a649be24083dd27b7f7bf2cfa72c0f1aadf2ecd716f3cdb6a715f07b5e3ef25c
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/bac.be.tab
// SHA256 TAB : 689128eaa09d348c4ce2f0fa46dd390530d021b7e9246e47d0aabf09bc2b3976
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bac.from_nano.bin
// SHA256 REF : 93dbebfc8918b8ed254f19c85888a76060d1a08571de4dcb5b3d829bd7cb35bb
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bac.etalon.bin
// SHA256 ETALON:
// 93dbebfc8918b8ed254f19c85888a76060d1a08571de4dcb5b3d829bd7cb35bb
// ЗОНА зонгп 430513 (0513, cache G0513-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real bac.be lines are tagged
// COMMENT-SOURCE bac.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01777 (1023 words, 6138 bytes), base 006000(8), src 'bac'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: bac.lst / bac.be; owner/address from bac.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/serp-port/bac.readable.c.bin";
static const char *SYM_E10P1 = "Е10П1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E7P1 = "Е7П1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E4P1 = "Е4П1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E26 = "Е26"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E19 = "Е19"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E11 = "Е11"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E8 = "Е8"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E2 = "Е2"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_V3 = "В3"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_E5P1 = "Е5П1"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_P1PD1P = "П1ПD1П"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_P4710 = "П4710"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_P67 = "П67"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_M40ETKH = "М40ЕТХ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_PROGPB = "ПРОГПБ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_VVCHIS = "ВВЧИС"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_POVBOB = "ПОВБОБ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_ZAKHVAT = "ЗАХВАТ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_DAYZP = "ДАЙЗП"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_OBL = "ОБЛ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_CHISLO = "ЧИСЛО"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_DLOBL = "ДЛОБЛ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_PCHEST = "ПЧЕСТЬ"; // owner СЕРП; bac.be ВНЕШ
static const char *SYM_BFVV = "БФВВ"; // owner СЕРП; bac.be ВНЕШ
static const char *TEXT_00 = "К^ _ _ Э^ 2^ G";
// N_GEN 0032 bac.lst:21 OBJECT 5240000057101101 [TESTED]
static const char *TEXT_01 = "4 0^ _ Э^ 2^ F^";
// N_GEN 0034 bac.lst:23 OBJECT 0110000057101300 [TESTED]
static const char *TEXT_02 = "4 0^ < 4 3 ‘^";
// N_GEN 0038 bac.lst:27 OBJECT 0110003501001632 [TESTED]
static const char *TEXT_03 = "9 _ _ Z^ 1^ Д^";
// N_GEN 0040 bac.lst:29 OBJECT 0220000063100644 [TESTED]
static const char *TEXT_04 = "4 3 ⏨^ - / 9";
// N_GEN 0042 bac.lst:31 OBJECT 0100162002606011 [PROVED]
static const char *TEXT_05 = "4 0^ < 4 3 ⏨^";
// N_GEN 0046 bac.lst:35 OBJECT 0110003501001620 [TESTED]
static const char *TEXT_06 = "÷^ 3 [^ ′^ /^ /";
// N_GEN 0054 bac.lst:43 OBJECT 6500162767706014 [PROVED]
static const char *TEXT_07 = "+^ _ 1 _ Р 7";
// N_GEN 0056 bac.lst:45 OBJECT 4240000100030007 [TESTED]
static const char *TEXT_08 = "_ ∨^ Ж 4 3 (^";
// N_GEN 0058 bac.lst:47 OBJECT 0015004601001622 [TESTED]
static const char *TEXT_09 = "_ 0^ _ \"^ .^ Ч^";
// N_GEN 0060 bac.lst:49 OBJECT 0010000067107267 [PROVED]
static const char *TEXT_10 = "4 3 [^ 4 3^ ’^";
// N_GEN 0066 bac.lst:55 OBJECT 0100162701101633 [PROVED]
static const char *TEXT_11 = "_ ⏨^ * _ А^ ‾";
// N_GEN 0068 bac.lst:57 OBJECT 0011003100120115 [TESTED]
static const char *TEXT_12 = "- / [ А^ 0^ 1";
// N_GEN 0070 bac.lst:59 OBJECT 0260602750100001 [PROVED]
static const char *TEXT_13 = "_ /^ Б 3 °^ Щ^";
// N_GEN 0081 bac.lst:71 OBJECT 0010604100757271 [PROVED]
static const char *TEXT_14 = "+^ _ 1 К _ _";
// N_GEN 0083 bac.lst:73 OBJECT 4240000112400000 [PROVED]
static const char *TEXT_15 = "2 А _ 4 3 0^";
// N_GEN 0085 bac.lst:75 OBJECT 0042000001001600 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: bac.lst КОМАНДА/N ГЕН; bac.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1023 // ДЛИНА ПРОГ=01777
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000004_E10P1 = 4; // 0000004(8) Е10П1 owner СЕРП; bac.be ВНЕШ
static const int A_000007_E7P1 = 7; // 0000007(8) Е7П1 owner СЕРП; bac.be ВНЕШ
static const int A_000031_E24P1 = 25;
// 0000031(8) Е24П1 owner СЕРП; bac.be ВНЕШ
static const int A_000032_E4P1 = 26; // 0000032(8) Е4П1 owner СЕРП; bac.be ВНЕШ
static const int A_000046_E40 = 38; // 0000046(8) Е40 owner СЕРП; bac.be ВНЕШ
static const int A_000064_E26 = 52; // 0000064(8) Е26 owner СЕРП; bac.be ВНЕШ
static const int A_000065_E25 = 53; // 0000065(8) Е25 owner СЕРП; bac.be ВНЕШ
static const int A_000073_E19 = 59; // 0000073(8) Е19 owner СЕРП; bac.be ВНЕШ
static const int A_000103_E11 = 67; // 0000103(8) Е11 owner СЕРП; bac.be ВНЕШ
static const int A_000106_E8 = 70; // 0000106(8) Е8 owner СЕРП; bac.be ВНЕШ
static const int A_000114_E2 = 76; // 0000114(8) Е2 owner СЕРП; bac.be ВНЕШ
static const int A_000115_E1 = 77; // 0000115(8) Е1 owner СЕРП; bac.be ВНЕШ
static const int A_000116_V3 = 78; // 0000116(8) В3 owner СЕРП; bac.be ВНЕШ
static const int A_000143_E5P1 = 99; // 0000143(8) Е5П1 owner СЕРП; bac.be ВНЕШ
static const int A_000145_VSEED = 101;
// 0000145(8) ВСЕЕД owner СЕРП; bac.be ВНЕШ
static const int A_000146_P1PD1P = 102;
// 0000146(8) П1ПD1П owner СЕРП; bac.be ВНЕШ
static const int A_000153_P4710 = 107;
// 0000153(8) П4710 owner СЕРП; bac.be ВНЕШ
static const int A_000160_P67 = 112; // 0000160(8) П67 owner СЕРП; bac.be ВНЕШ
static const int A_000164_M40ETKH = 116;
// 0000164(8) М40ЕТХ owner СЕРП; bac.be ВНЕШ
static const int A_000644_PROGPB = 420;
// 0000644(8) ПРОГПБ owner СЕРП; bac.be ВНЕШ
static const int A_000653_VVCHIS = 427;
// 0000653(8) ВВЧИС owner СЕРП; bac.be ВНЕШ
static const int A_001101_POVBOB = 577;
// 0001101(8) ПОВБОБ owner СЕРП; bac.be ВНЕШ
static const int A_001300_ZAKHVAT = 704;
// 0001300(8) ЗАХВАТ owner СЕРП; bac.be ВНЕШ
static const int A_001344_DAYZP = 740;
// 0001344(8) ДАЙЗП owner СЕРП; bac.be ВНЕШ
static const int A_070000_OBL = 28672; // 0070000(8) ОБЛ owner СЕРП; bac.be ВНЕШ
static const int A_070035_CHISLO = 28701;
// 0070035(8) ЧИСЛО owner СЕРП; bac.be ВНЕШ
static const int A_070050_DLOBL = 28712;
// 0070050(8) ДЛОБЛ owner СЕРП; bac.be ВНЕШ
static const int A_070077_PCHEST = 28735;
// 0070077(8) ПЧЕСТЬ owner СЕРП; bac.be ВНЕШ
static const int A_071400_BFVV = 29440;
// 0071400(8) БФВВ owner СЕРП; bac.be ВНЕШ
static const long long W_0000 = 2130367512996;
// N_GEN 0030 bac.lst:19 OBJECT 0037000363100644 [TESTED] N2 R:
// +СЕРП/ПРОГПБ=000644 +extra 00000
static const long long W_0001 = 186916989076033;
// N_GEN 0032 bac.lst:21 OBJECT 5240000057101101 [TESTED] N2 R:
// +СЕРП/ПОВБОБ=001101 +extra 00000
static const long long W_0002 = 4947814679232;
// N_GEN 0034 bac.lst:23 OBJECT 0110000057101300 [TESTED] N2 L: +СЕРП/ОБЛ=070000
// +extra 00000
static const long long W_0003 = 9895617004260;
// N_GEN 0036 bac.lst:25 OBJECT 0220000057101344 [TESTED] N2 R:
// +СЕРП/ДАЙЗП=001344 +extra 00000
static const long long W_0004 = 4948289127322;
// N_GEN 0038 bac.lst:27 OBJECT 0110003501001632 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0005 = 9895618052516;
// N_GEN 0040 bac.lst:29 OBJECT 0220000063100644 [TESTED] N2 R:
// +СЕРП/ПРОГПБ=000644 +extra 00000
static const long long W_0006 = 4413348056073;
// N_GEN 0042 bac.lst:31 OBJECT 0100162002606011 [PROVED]
static const long long W_0007 = 257285751079339;
// N_GEN 0044 bac.lst:33 OBJECT 7240000163100653 [TESTED] N2 R:
// +СЕРП/ВВЧИС=000653 +extra 00000
static const long long W_0008 = 4948289127312;
// N_GEN 0046 bac.lst:35 OBJECT 0110003501001620 [TESTED] N2 L:
// +СЕРП/ЧИСЛО=070035 +extra 00000
static const long long W_0009 = 2336714130329;
// N_GEN 0048 bac.lst:37 OBJECT 0042001701001631 [PROVED]
static const long long W_0010 = 275374828982128;
// N_GEN 0050 bac.lst:39 OBJECT 7647166267107560 [PROVED]
static const long long W_0011 = 240243223592960;
// N_GEN 0052 bac.lst:41 OBJECT 6647777400100000 [PROVED]
static const long long W_0012 = 233111898000396;
// N_GEN 0054 bac.lst:43 OBJECT 6500162767706014 [PROVED]
static const long long W_0013 = 151732621422599;
// N_GEN 0056 bac.lst:45 OBJECT 4240000100030007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 30000
static const long long W_0014 = 893990994834;
// N_GEN 0058 bac.lst:47 OBJECT 0015004601001622 [TESTED] N2 L: +СЕРП/Е40=000046
// +extra 50000
static const long long W_0015 = 549770268343;
// N_GEN 0060 bac.lst:49 OBJECT 0010000067107267 [PROVED]
static const long long W_0016 = 4413532004440;
// N_GEN 0062 bac.lst:51 OBJECT 0100163300360130 [PROVED]
static const long long W_0017 = 4413129261155;
// N_GEN 0064 bac.lst:53 OBJECT 0100160300100143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 00000
static const long long W_0018 = 4413465068443;
// N_GEN 0066 bac.lst:55 OBJECT 0100162701101633 [PROVED]
static const long long W_0019 = 618894762061;
// N_GEN 0068 bac.lst:57 OBJECT 0011003100120115 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0020 = 12146563907585;
// N_GEN 0070 bac.lst:59 OBJECT 0260602750100001 [PROVED]
static const long long W_0021 = 2062372933632;
// N_GEN 0072 bac.lst:61 OBJECT 0036005700310000 [PROVED]
static const long long W_0022 = 2062826405888;
// N_GEN 0074 bac.lst:63 OBJECT 0036011202200000 [PROVED]
static const long long W_0023 = 275977402518554;
// N_GEN 0075 bac.lst:65 OBJECT 7657777702606032 [PROVED]
static const long long W_0024 = 4413543055359;
// N_GEN 0077 bac.lst:67 OBJECT 0100163352477777 [PROVED]
static const long long W_0025 = 275427693989572;
// N_GEN 0079 bac.lst:69 OBJECT 7650000167107304 [PROVED]
static const long long W_0026 = 601849323193;
// N_GEN 0081 bac.lst:71 OBJECT 0010604100757271 [PROVED]
static const long long W_0027 = 151732624162816;
// N_GEN 0083 bac.lst:73 OBJECT 4240000112400000 [PROVED]
static const long long W_0028 = 2336462472064;
// N_GEN 0085 bac.lst:75 OBJECT 0042000001001600 [PROVED]
static const long long W_0029 = 4413095936898;
// N_GEN 0087 bac.lst:77 OBJECT 0100160101001602 [PROVED]
static const long long W_0030 = 4413599027081;
// N_GEN 0089 bac.lst:81 OBJECT 0100163700107611 [PROVED]
static const long long W_0031 = 187410910318437;
// N_GEN 0091 bac.lst:83 OBJECT 5247140057107545 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0032 = 12696360324916;
// N_GEN 0093 bac.lst:85 OBJECT 0270603203007464 [PROVED]
static const long long W_0033 = 263882801840124;
// N_GEN 0096 bac.lst:88 OBJECT 7400000052477774 [PROVED]
static const long long W_0034 = 551450575746;
// N_GEN 0098 bac.lst:90 OBJECT 0010014501001602 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 00000
static const long long W_0035 = 28587333554009;
// N_GEN 0100 bac.lst:92 OBJECT 0640000167107531 [PROVED]
static const long long W_0036 = 752257463192;
// N_GEN 0102 bac.lst:94 OBJECT 0012744602371630 [PROVED]
static const long long W_0037 = 10497940979712;
// N_GEN 0104 bac.lst:96 OBJECT 0230607602600000 [PROVED]
static const long long W_0038 = 222154295381049;
// N_GEN 0106 bac.lst:98 OBJECT 6240612367106071 [PROVED]
static const long long W_0039 = 9895619104525;
// N_GEN 0108 bac.lst:100 OBJECT 0220000067107415 [PROVED]
static const long long W_0040 = 10941832465472;
// N_GEN 0110 bac.lst:102 OBJECT 0237163002306100 [PROVED]
static const long long W_0041 = 12644383982464;
// N_GEN 0112 bac.lst:104 OBJECT 0270000001001600 [PROVED]
static const long long W_0042 = 208959652532057;
// N_GEN 0114 bac.lst:106 OBJECT 5740606567107531 [PROVED]
static const long long W_0043 = 752257535029;
// N_GEN 0116 bac.lst:108 OBJECT 0012744602606065 [PROVED]
static const long long W_0044 = 222153792064569;
// N_GEN 0118 bac.lst:110 OBJECT 6240606567106071 [PROVED]
static const long long W_0045 = 9895619104525;
// N_GEN 0120 bac.lst:112 OBJECT 0220000067107415 [PROVED]
static const long long W_0046 = 10941832465474;
// N_GEN 0122 bac.lst:114 OBJECT 0237163002306102 [PROVED]
static const long long W_0047 = 12644383982465;
// N_GEN 0124 bac.lst:116 OBJECT 0270000001001601 [PROVED]
static const long long W_0048 = 9895620152388;
// N_GEN 0126 bac.lst:118 OBJECT 0220000073106104 [PROVED]
static const long long W_0049 = 208959652532057;
// N_GEN 0128 bac.lst:120 OBJECT 5740606567107531 [PROVED]
static const long long W_0050 = 752257535029;
// N_GEN 0130 bac.lst:122 OBJECT 0012744602606065 [PROVED]
static const long long W_0051 = 222153792064569;
// N_GEN 0132 bac.lst:124 OBJECT 6240606567106071 [PROVED]
static const long long W_0052 = 239745847004941;
// N_GEN 0134 bac.lst:126 OBJECT 6640605603007415 [PROVED]
static const long long W_0053 = 4963238087764;
// N_GEN 0137 bac.lst:129 OBJECT 0110163002606124 [PROVED]
static const long long W_0054 = 204561151987565;
// N_GEN 0140 bac.lst:132 OBJECT 5640603263107555 [PROVED]
static const long long W_0055 = 43018998524175;
// N_GEN 0142 bac.lst:134 OBJECT 1162004410024417 [PROVED]
static const long long W_0056 = 50720076212223;
// N_GEN 0143 bac.lst:135 OBJECT 1342046010023777 [PROVED]
static const long long W_0057 = 10941847175168;
// N_GEN 0144 bac.lst:136 OBJECT 0237163072400000 [PROVED]
static const long long W_0058 = 238594038857728;
// N_GEN 0146 bac.lst:138 OBJECT 6620000073500000 [PROVED]
static const long long W_0059 = 739772170240;
// N_GEN 0148 bac.lst:140 OBJECT 0012607566700000 [PROVED]
static const long long W_0060 = 46179535290368;
// N_GEN 0150 bac.lst:142 OBJECT 1240000263000000 [PROVED]
static const long long W_0061 = 222;
// N_GEN 0152 bac.lst:146 OBJECT 0000000000000336 [PROVED]
static const long long W_0062 = 3155;
// N_GEN 0153 bac.lst:147 OBJECT 0000000000006123 [PROVED]
static const long long W_0063 = 3126;
// N_GEN 0155 bac.lst:149 OBJECT 0000000000006066 [PROVED]
static const long long W_0064 = 3145;
// N_GEN 0157 bac.lst:151 OBJECT 0000000000006111 [PROVED]
static const long long W_0065 = 3240;
// N_GEN 0159 bac.lst:153 OBJECT 0000000000006250 [PROVED]
static const long long W_0066 = 3145;
// N_GEN 0161 bac.lst:155 OBJECT 0000000000006111 [PROVED]
static const long long W_0067 = 3243;
// N_GEN 0163 bac.lst:157 OBJECT 0000000000006253 [PROVED]
static const long long W_0068 = 4962851771264;
// N_GEN 0165 bac.lst:159 OBJECT 0110160101051600 [PROVED]
static const long long W_0069 = 258385244720154;
// N_GEN 0167 bac.lst:161 OBJECT 7260000056406032 [PROVED]
static const long long W_0070 = 9895618056045;
// N_GEN 0169 bac.lst:163 OBJECT 0220000063107555 [PROVED]
static const long long W_0071 = 50818290296864;
// N_GEN 0171 bac.lst:165 OBJECT 1343401611024040 [PROVED]
static const long long W_0072 = 51815142796799;
// N_GEN 0172 bac.lst:166 OBJECT 1362004713426777 [PROVED]
static const long long W_0073 = 204561151987565;
// N_GEN 0173 bac.lst:167 OBJECT 5640603263107555 [PROVED]
static const long long W_0074 = 49637508394543;
// N_GEN 0175 bac.lst:169 OBJECT 1322244203427057 [PROVED]
static const long long W_0075 = 40888628487423;
// N_GEN 0176 bac.lst:170 OBJECT 1123004013222377 [PROVED]
static const long long W_0076 = 222595234037758;
// N_GEN 0177 bac.lst:171 OBJECT 6247137566477776 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 -literal 00003 +extra 00000
static const long long W_0077 = 229301103624959;
// N_GEN 0179 bac.lst:173 OBJECT 6410612265001377 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 -literal 00001 +extra 00000
static const long long W_0078 = 245793680294004;
// N_GEN 0181 bac.lst:175 OBJECT 6770611500100164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0079 = 211106300432237;
// N_GEN 0183 bac.lst:177 OBJECT 6000000403007555 [PROVED]
static const long long W_0080 = 49637509902381;
// N_GEN 0185 bac.lst:179 OBJECT 1322244211230055 [PROVED]
static const long long W_0081 = 35450914483756;
// N_GEN 0186 bac.lst:180 OBJECT 1003701712427054 [PROVED]
static const long long W_0082 = 35378251697935;
// N_GEN 0187 bac.lst:181 OBJECT 1002644410007417 [PROVED]
static const long long W_0083 = 550175507329;
// N_GEN 0188 bac.lst:182 OBJECT 0010003101001601 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0084 = 134140422557114;
// N_GEN 0190 bac.lst:184 OBJECT 3640000017106672 [PROVED]
static const long long W_0085 = 85813894974490;
// N_GEN 0192 bac.lst:186 OBJECT 2340603256406032 [PROVED]
static const long long W_0086 = 9895618056045;
// N_GEN 0194 bac.lst:188 OBJECT 0220000063107555 [PROVED]
static const long long W_0087 = 49637776896306;
// N_GEN 0196 bac.lst:190 OBJECT 1322246203630462 [PROVED]
static const long long W_0088 = 52974847983616;
// N_GEN 0197 bac.lst:191 OBJECT 1402705277600000 [PROVED]
static const long long W_0089 = 9895619104601;
// N_GEN 0198 bac.lst:192 OBJECT 0220000067107531 [PROVED]
static const long long W_0090 = 752269003802;
// N_GEN 0200 bac.lst:194 OBJECT 0012744656406032 [PROVED]
static const long long W_0091 = 12147457036045;
// N_GEN 0202 bac.lst:196 OBJECT 0260611467107415 [PROVED]
static const long long W_0092 = 12697148326784;
// N_GEN 0204 bac.lst:198 OBJECT 0270611101001600 [PROVED]
static const long long W_0093 = 208960390729561;
// N_GEN 0206 bac.lst:200 OBJECT 5740614167107531 [PROVED]
static const long long W_0094 = 9895619104525;
// N_GEN 0208 bac.lst:202 OBJECT 0220000067107415 [PROVED]
static const long long W_0095 = 12697148326785;
// N_GEN 0210 bac.lst:204 OBJECT 0270611101001601 [PROVED]
static const long long W_0096 = 209509744938052;
// N_GEN 0212 bac.lst:206 OBJECT 5750611173106104 [PROVED]
static const long long W_0097 = 134140439334330;
// N_GEN 0214 bac.lst:208 OBJECT 3640000117106672 [PROVED]
static const long long W_0098 = 239746836860003;
// N_GEN 0216 bac.lst:212 OBJECT 6640615103006143 [PROVED]
static const long long W_0099 = 4963053538409;
// N_GEN 0218 bac.lst:214 OBJECT 0110161502606151 [PROVED]
static const long long W_0100 = 4756677037184;
// N_GEN 0220 bac.lst:216 OBJECT 0105160002706200 [PROVED]
static const long long W_0101 = 687209119744;
// N_GEN 0222 bac.lst:218 OBJECT 0012000066600000 [PROVED]
static const long long W_0102 = 4962852211840;
// N_GEN 0224 bac.lst:220 OBJECT 0110160102606200 [PROVED]
static const long long W_0103 = 4756895140992;
// N_GEN 0226 bac.lst:222 OBJECT 0105161502706200 [PROVED]
static const long long W_0104 = 241892558700544;
// N_GEN 0228 bac.lst:224 OBJECT 6700000002200000 [PROVED]
static const long long W_0105 = 4963003206741;
// N_GEN 0229 bac.lst:226 OBJECT 0110161202606125 [PROVED]
static const long long W_0106 = 151732619087543;
// N_GEN 0231 bac.lst:228 OBJECT 4240000067107267 [PROVED]
static const long long W_0107 = 4413263741834;
// N_GEN 0233 bac.lst:230 OBJECT 0100161301101612 [PROVED]
static const long long W_0108 = 688487337084;
// N_GEN 0235 bac.lst:232 OBJECT 0012011502606174 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 20000
static const long long W_0109 = 4963019316788;
// N_GEN 0237 bac.lst:234 OBJECT 0110161300157064 [PROVED]
static const long long W_0110 = 175921860739979;
// N_GEN 0239 bac.lst:236 OBJECT 5000000001101613 [PROVED]
static const long long W_0111 = 2062372933632;
// N_GEN 0241 bac.lst:238 OBJECT 0036005700310000 [PROVED]
static const long long W_0112 = 9895619104439;
// N_GEN 0243 bac.lst:240 OBJECT 0220000067107267 [PROVED]
static const long long W_0113 = 954371976757;
// N_GEN 0245 bac.lst:242 OBJECT 0015706500127065 [PROVED]
static const long long W_0114 = 4619421916725;
// N_GEN 0247 bac.lst:244 OBJECT 0103161300117065 [PROVED]
static const long long W_0115 = 264776154349568;
// N_GEN 0249 bac.lst:246 OBJECT 7415000050000000 [PROVED]
static const long long W_0116 = 4963019382862;
// N_GEN 0251 bac.lst:248 OBJECT 0110161300360116 [PROVED]
static const long long W_0117 = 679511065482;
// N_GEN 0253 bac.lst:250 OBJECT 0011706601001612 [PROVED]
static const long long W_0118 = 81363874909879;
// N_GEN 0255 bac.lst:252 OBJECT 2240000067107267 [PROVED]
static const long long W_0119 = 954355199540;
// N_GEN 0257 bac.lst:254 OBJECT 0015706400127064 [PROVED]
static const long long W_0120 = 4619421916724;
// N_GEN 0259 bac.lst:256 OBJECT 0103161300117064 [PROVED]
static const long long W_0121 = 264776154349568;
// N_GEN 0261 bac.lst:258 OBJECT 7415000050000000 [PROVED]
static const long long W_0122 = 4413277900520;
// N_GEN 0263 bac.lst:260 OBJECT 0100161367107350 [PROVED]
static const long long W_0123 = 239746836860003;
// N_GEN 0265 bac.lst:262 OBJECT 6640615103006143 [PROVED]
static const long long W_0124 = 4963019382862;
// N_GEN 0267 bac.lst:264 OBJECT 0110161300360116 [PROVED]
static const long long W_0125 = 679510843469;
// N_GEN 0269 bac.lst:266 OBJECT 0011706600120115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 20000
static const long long W_0126 = 12698070843469;
// N_GEN 0271 bac.lst:268 OBJECT 0270620000100115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0127 = 180388610444416;
// N_GEN 0273 bac.lst:270 OBJECT 5100777703006200 [PROVED]
static const long long W_0128 = 86364641722364;
// N_GEN 0275 bac.lst:272 OBJECT 2350612562477774 [PROVED]
static const long long W_0129 = 216069437066374;
// N_GEN 0277 bac.lst:276 OBJECT 6110162602606206 [PROVED]
static const long long W_0130 = 619113581702;
// N_GEN 0279 bac.lst:278 OBJECT 0011004602706206 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 10000
static const long long W_0131 = 216069436383270;
// N_GEN 0281 bac.lst:280 OBJECT 6110162600120046 [TESTED] N2 R:
// +СЕРП/Е40=000046 +extra 20000
static const long long W_0132 = 215519680569382;
// N_GEN 0283 bac.lst:282 OBJECT 6100162600120046 [TESTED] N2 R:
// +СЕРП/Е40=000046 +extra 20000
static const long long W_0133 = 9895617007313;
// N_GEN 0285 bac.lst:284 OBJECT 0220000057107321 [PROVED]
static const long long W_0134 = 228202366927775;
// N_GEN 0287 bac.lst:286 OBJECT 6370620101101637 [PROVED]
static const long long W_0135 = 12146604028800;
// N_GEN 0289 bac.lst:288 OBJECT 0260603201131600 [PROVED]
static const long long W_0136 = 13248145981440;
// N_GEN 0291 bac.lst:290 OBJECT 0300622302200000 [PROVED]
static const long long W_0137 = 4962885305247;
// N_GEN 0292 bac.lst:292 OBJECT 0110160301001637 [PROVED]
static const long long W_0138 = 9895619104601;
// N_GEN 0294 bac.lst:294 OBJECT 0220000067107531 [PROVED]
static const long long W_0139 = 752257535136;
// N_GEN 0296 bac.lst:296 OBJECT 0012744602606240 [PROVED]
static const long long W_0140 = 9895619104525;
// N_GEN 0298 bac.lst:298 OBJECT 0220000067107415 [PROVED]
static const long long W_0141 = 12697148326784;
// N_GEN 0300 bac.lst:300 OBJECT 0270611101001600 [PROVED]
static const long long W_0142 = 208961229590361;
// N_GEN 0302 bac.lst:302 OBJECT 5740622367107531 [PROVED]
static const long long W_0143 = 752257535123;
// N_GEN 0304 bac.lst:304 OBJECT 0012744602606223 [PROVED]
static const long long W_0144 = 9895619104525;
// N_GEN 0306 bac.lst:306 OBJECT 0220000067107415 [PROVED]
static const long long W_0145 = 12697148326815;
// N_GEN 0308 bac.lst:308 OBJECT 0270611101001637 [PROVED]
static const long long W_0146 = 4962835300352;
// N_GEN 0310 bac.lst:310 OBJECT 0110160002200000 [PROVED]
static const long long W_0147 = 4413079019608;
// N_GEN 0311 bac.lst:312 OBJECT 0100160000360130 [PROVED]
static const long long W_0148 = 12702047306624;
// N_GEN 0313 bac.lst:314 OBJECT 0270655501101600 [PROVED]
static const long long W_0149 = 205058126541568;
// N_GEN 0315 bac.lst:316 OBJECT 5647772062471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0150 = 64319313972986;
// N_GEN 0317 bac.lst:318 OBJECT 1647760167107372 [PROVED]
static const long long W_0151 = 4962849165038;
// N_GEN 0319 bac.lst:320 OBJECT 0110160067107356 [PROVED]
static const long long W_0152 = 29686808343296;
// N_GEN 0321 bac.lst:322 OBJECT 0657777752471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0153 = 550207524653;
// N_GEN 0323 bac.lst:324 OBJECT 0010003273107455 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0154 = 614833360685;
// N_GEN 0325 bac.lst:326 OBJECT 0010744673107455 [PROVED]
static const long long W_0155 = 176471628615525;
// N_GEN 0327 bac.lst:328 OBJECT 5010000057107545 [PROVED]
static const long long W_0156 = 178395973025840;
// N_GEN 0329 bac.lst:330 OBJECT 5044001446400060 [PROVED]
static const long long W_0157 = 205058128777000;
// N_GEN 0331 bac.lst:332 OBJECT 5647772073107450 [PROVED]
static const long long W_0158 = 98956046544678;
// N_GEN 0333 bac.lst:334 OBJECT 2640000000127446 [PROVED]
static const long long W_0159 = 12146604510484;
// N_GEN 0335 bac.lst:336 OBJECT 0260603203006424 [PROVED]
static const long long W_0160 = 4962885305247;
// N_GEN 0337 bac.lst:338 OBJECT 0110160301001637 [PROVED]
static const long long W_0161 = 549770268343;
// N_GEN 0339 bac.lst:342 OBJECT 0010000067107267 [PROVED]
static const long long W_0162 = 688487337127;
// N_GEN 0341 bac.lst:344 OBJECT 0012011502606247 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 20000
static const long long W_0163 = 176471633158191;
// N_GEN 0343 bac.lst:346 OBJECT 5010000100360057 [PROVED]
static const long long W_0164 = 1718001372855;
// N_GEN 0345 bac.lst:348 OBJECT 0031000067107267 [PROVED]
static const long long W_0165 = 4413277900520;
// N_GEN 0347 bac.lst:350 OBJECT 0100161367107350 [PROVED]
static const long long W_0166 = 5169514024083;
// N_GEN 0349 bac.lst:352 OBJECT 0113163703006223 [PROVED]
static const long long W_0167 = 4963355593875;
// N_GEN 0351 bac.lst:354 OBJECT 0110163703006223 [PROVED]
static const long long W_0168 = 170423910042697;
// N_GEN 0353 bac.lst:356 OBJECT 4657775047506111 [PROVED]
static const long long W_0169 = 169874949156889;
// N_GEN 0355 bac.lst:358 OBJECT 4650003000030031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 30000
static const long long W_0170 = 4481815740416;
// N_GEN 0357 bac.lst:360 OBJECT 0101160102200000 [PROVED]
static const long long W_0171 = 477312058245;
// N_GEN 0358 bac.lst:362 OBJECT 0006744201001605 [PROVED]
static const long long W_0172 = 222597995954176;
// N_GEN 0360 bac.lst:364 OBJECT 6247164236400000 [PROVED]
static const long long W_0173 = 10941477027840;
// N_GEN 0362 bac.lst:366 OBJECT 0237160266400000 [PROVED]
static const long long W_0174 = 549756076932;
// N_GEN 0364 bac.lst:368 OBJECT 0010000001001604 [PROVED]
static const long long W_0175 = 4413633134592;
// N_GEN 0366 bac.lst:370 OBJECT 0100164102200000 [PROVED]
static const long long W_0176 = 205058119204818;
// N_GEN 0367 bac.lst:372 OBJECT 5647772026477722 [PROVED]
static const long long W_0177 = 9895620153128;
// N_GEN 0369 bac.lst:374 OBJECT 0220000073107450 [PROVED]
static const long long W_0178 = 752257535199;
// N_GEN 0371 bac.lst:376 OBJECT 0012744602606337 [PROVED]
static const long long W_0179 = 752257115013;
// N_GEN 0373 bac.lst:378 OBJECT 0012744601121605 [PROVED]
static const long long W_0180 = 12149238047621;
// N_GEN 0375 bac.lst:380 OBJECT 0260626701121605 [PROVED]
static const long long W_0181 = 9895620153133;
// N_GEN 0377 bac.lst:382 OBJECT 0220000073107455 [PROVED]
static const long long W_0182 = 105057870417119;
// N_GEN 0379 bac.lst:384 OBJECT 2770626103006337 [PROVED]
static const long long W_0183 = 99506574204933;
// N_GEN 0381 bac.lst:386 OBJECT 2650005600420005 [PROVED]
static const long long W_0184 = 244146254803882;
// N_GEN 0383 bac.lst:388 OBJECT 6740627262471652 [PROVED]
static const long long W_0185 = 2062255980544;
// N_GEN 0385 bac.lst:390 OBJECT 0036005002200000 [PROVED]
static const long long W_0186 = 5306499466116;
// N_GEN 0386 bac.lst:392 OBJECT 0115160401001604 [PROVED]
static const long long W_0187 = 245795342909440;
// N_GEN 0388 bac.lst:394 OBJECT 6770626006400000 [PROVED]
static const long long W_0188 = 9895608618426;
// N_GEN 0390 bac.lst:396 OBJECT 0220000017106672 [PROVED]
static const long long W_0189 = 86364628747138;
// N_GEN 0392 bac.lst:398 OBJECT 2350612501101602 [PROVED]
static const long long W_0190 = 12149406105600;
// N_GEN 0394 bac.lst:400 OBJECT 0260630102200000 [PROVED]
static const long long W_0191 = 4962901942360;
// N_GEN 0395 bac.lst:402 OBJECT 0110160400360130 [PROVED]
static const long long W_0192 = 2199107731456;
// N_GEN 0397 bac.lst:406 OBJECT 0040000502200000 [PROVED]
static const long long W_0193 = 116549041681152;
// N_GEN 0398 bac.lst:408 OBJECT 3240006016471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0194 = 46729241690112;
// N_GEN 0400 bac.lst:410 OBJECT 1247777766400000 [PROVED]
static const long long W_0195 = 204509981340578;
// N_GEN 0402 bac.lst:412 OBJECT 5640006062471642 [PROVED]
static const long long W_0196 = 108027171717130;
// N_GEN 0404 bac.lst:414 OBJECT 3044001114440012 [PROVED]
static const long long W_0197 = 9895620153128;
// N_GEN 0406 bac.lst:416 OBJECT 0220000073107450 [PROVED]
static const long long W_0198 = 244696232271898;
// N_GEN 0408 bac.lst:418 OBJECT 6750631000120032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0199 = 12699229028352;
// N_GEN 0410 bac.lst:420 OBJECT 0270630502200000 [PROVED]
static const long long W_0200 = 90435059073030;
// N_GEN 0411 bac.lst:422 OBJECT 2444001544440006 [PROVED]
static const long long W_0201 = 178395814723585;
// N_GEN 0413 bac.lst:424 OBJECT 5044000312500001 [PROVED]
static const long long W_0202 = 209511939440688;
// N_GEN 0415 bac.lst:426 OBJECT 5750631456400060 [PROVED]
static const long long W_0203 = 222651121991680;
// N_GEN 0417 bac.lst:428 OBJECT 6250000102200000 [PROVED]
static const long long W_0204 = 244146777132840;
// N_GEN 0418 bac.lst:430 OBJECT 6740633173107450 [PROVED]
static const long long W_0205 = 205608540220979;
// N_GEN 0420 bac.lst:432 OBJECT 5657777000127063 [PROVED]
static const long long W_0206 = 12149707550259;
// N_GEN 0422 bac.lst:434 OBJECT 0260632300127063 [PROVED]
static const long long W_0207 = 211312402620480;
// N_GEN 0424 bac.lst:436 OBJECT 6003000054360100 [PROVED]
static const long long W_0208 = 683553103872;
// N_GEN 0426 bac.lst:438 OBJECT 0011744674120000 [PROVED]
static const long long W_0209 = 12699209236479;
// N_GEN 0428 bac.lst:440 OBJECT 0270630366577777 [PROVED]
static const long long W_0210 = 13249068728320;
// N_GEN 0430 bac.lst:442 OBJECT 0300631202200000 [PROVED]
static const long long W_0211 = 81363879985152;
// N_GEN 0431 bac.lst:444 OBJECT 2240000112400000 [PROVED]
static const long long W_0212 = 9895608618495;
// N_GEN 0433 bac.lst:446 OBJECT 0220000017106777 [PROVED]
static const long long W_0213 = 85816684872609;
// N_GEN 0435 bac.lst:448 OBJECT 2340630101101641 [PROVED]
static const long long W_0214 = 12150031122432;
// N_GEN 0437 bac.lst:450 OBJECT 0260634622400000 [PROVED]
static const long long W_0215 = 4962869021824;
// N_GEN 0439 bac.lst:452 OBJECT 0110160202706200 [PROVED]
static const long long W_0216 = 13246115938304;
// N_GEN 0441 bac.lst:454 OBJECT 0300603202200000 [PROVED]
static const long long W_0217 = 551047922593;
// N_GEN 0442 bac.lst:456 OBJECT 0010011501001641 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0218 = 4962869021930;
// N_GEN 0444 bac.lst:458 OBJECT 0110160202706352 [PROVED]
static const long long W_0219 = 222595284504413;
// N_GEN 0446 bac.lst:460 OBJECT 6247140067107535 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0220 = 81363879985152;
// N_GEN 0448 bac.lst:462 OBJECT 2240000112400000 [PROVED]
static const long long W_0221 = 9895608618495;
// N_GEN 0450 bac.lst:464 OBJECT 0220000017106777 [PROVED]
static const long long W_0222 = 86363639385281;
// N_GEN 0452 bac.lst:466 OBJECT 2350603203006301 [PROVED]
static const long long W_0223 = 4962918719512;
// N_GEN 0454 bac.lst:468 OBJECT 0110160500360030 [PROVED]
static const long long W_0224 = 895316135141;
// N_GEN 0456 bac.lst:472 OBJECT 0015016500006345 [TESTED] N2 L:
// +СЕРП/М40ЕТХ=000164 +literal 00001 +extra 50000
static const long long W_0225 = 204561151987565;
// N_GEN 0458 bac.lst:474 OBJECT 5640603263107555 [PROVED]
static const long long W_0226 = 49637776896032;
// N_GEN 0460 bac.lst:476 OBJECT 1322246203630040 [PROVED]
static const long long W_0227 = 43036195891250;
// N_GEN 0461 bac.lst:477 OBJECT 1162204512624062 [PROVED]
static const long long W_0228 = 40867654995727;
// N_GEN 0462 bac.lst:478 OBJECT 1122547603607417 [PROVED]
static const long long W_0229 = 0;
// N_GEN bac.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 204561151987565;
// N_GEN 0464 bac.lst:480 OBJECT 5640603263107555 [PROVED]
static const long long W_0231 = 50720076211983;
// N_GEN 0466 bac.lst:482 OBJECT 1342046010023417 [PROVED]
static const long long W_0232 = 49637191655465;
// N_GEN 0467 bac.lst:483 OBJECT 1322241713220051 [PROVED]
static const long long W_0233 = 39742104076288;
// N_GEN 0468 bac.lst:484 OBJECT 1102245577600000 [PROVED]
static const long long W_0234 = 257286116360198;
// N_GEN 0469 bac.lst:485 OBJECT 7240002744440006 [PROVED]
static const long long W_0235 = 178395812528128;
// N_GEN 0471 bac.lst:487 OBJECT 5044000302200000 [PROVED]
static const long long W_0236 = 258385230725888;
// N_GEN 0472 bac.lst:489 OBJECT 7257777771101400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0237 = 250701685886188;
// N_GEN 0474 bac.lst:491 OBJECT 7100141073506354 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00010 +extra 00000
static const long long W_0238 = 169325607154440;
// N_GEN 0476 bac.lst:493 OBJECT 4640006052471410 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +literal 00010 +extra 00000
static const long long W_0239 = 205058126541568;
// N_GEN 0478 bac.lst:495 OBJECT 5647772062471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0240 = 9895620153128;
// N_GEN 0480 bac.lst:497 OBJECT 0220000073107450 [PROVED]
static const long long W_0241 = 263882806169389;
// N_GEN 0482 bac.lst:499 OBJECT 7400000073107455 [PROVED]
static const long long W_0242 = 264432546521114;
// N_GEN 0484 bac.lst:501 OBJECT 7410000000120032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0243 = 12699950448640;
// N_GEN 0486 bac.lst:503 OBJECT 0270636002200000 [PROVED]
static const long long W_0244 = 50633233960744;
// N_GEN 0487 bac.lst:505 OBJECT 1340636773107450 [PROVED]
static const long long W_0245 = 9895620153133;
// N_GEN 0489 bac.lst:507 OBJECT 0220000073107455 [PROVED]
static const long long W_0246 = 47278984006900;
// N_GEN 0491 bac.lst:509 OBJECT 1257777703006364 [PROVED]
static const long long W_0247 = 169325607154602;
// N_GEN 0493 bac.lst:511 OBJECT 4640006052471652 [PROVED]
static const long long W_0248 = 10941510582272;
// N_GEN 0495 bac.lst:513 OBJECT 0237160466400000 [PROVED]
static const long long W_0249 = 244147364335400;
// N_GEN 0497 bac.lst:515 OBJECT 6740637473107450 [PROVED]
static const long long W_0250 = 240793045208877;
// N_GEN 0499 bac.lst:517 OBJECT 6657777773107455 [PROVED]
static const long long W_0251 = 13249857257472;
// N_GEN 0501 bac.lst:519 OBJECT 0300637102200000 [PROVED]
static const long long W_0252 = 108027171717130;
// N_GEN 0502 bac.lst:521 OBJECT 3044001114440012 [PROVED]
static const long long W_0253 = 187466867343360;
// N_GEN 0504 bac.lst:523 OBJECT 5250001002200000 [PROVED]
static const long long W_0254 = 9895620153128;
// N_GEN 0505 bac.lst:525 OBJECT 0220000073107450 [PROVED]
static const long long W_0255 = 263882806169389;
// N_GEN 0507 bac.lst:527 OBJECT 7400000073107455 [PROVED]
static const long long W_0256 = 264432546524723;
// N_GEN 0509 bac.lst:529 OBJECT 7410000000127063 [PROVED]
static const long long W_0257 = 12700196995064;
// N_GEN 0511 bac.lst:531 OBJECT 0270637656577770 [PROVED]
static const long long W_0258 = 614833360685;
// N_GEN 0513 bac.lst:533 OBJECT 0010744673107455 [PROVED]
static const long long W_0259 = 187410898256769;
// N_GEN 0515 bac.lst:537 OBJECT 5247140001101601 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0260 = 4413633334538;
// N_GEN 0517 bac.lst:539 OBJECT 0100164103006412 [PROVED]
static const long long W_0261 = 81363885228032;
// N_GEN 0519 bac.lst:541 OBJECT 2240000136400000 [PROVED]
static const long long W_0262 = 28587302618017;
// N_GEN 0521 bac.lst:543 OBJECT 0640000001101641 [PROVED]
static const long long W_0263 = 4413099642367;
// N_GEN 0523 bac.lst:545 OBJECT 0100160117106777 [PROVED]
static const long long W_0264 = 82463360420992;
// N_GEN 0525 bac.lst:547 OBJECT 2257777723406200 [PROVED]
static const long long W_0265 = 13248884178944;
// N_GEN 0527 bac.lst:549 OBJECT 0300627702200000 [PROVED]
static const long long W_0266 = 169325610438413;
// N_GEN 0528 bac.lst:551 OBJECT 4640006067107415 [PROVED]
static const long long W_0267 = 195988177947674;
// N_GEN 0530 bac.lst:553 OBJECT 5444001556406032 [PROVED]
static const long long W_0268 = 12697198436352;
// N_GEN 0532 bac.lst:555 OBJECT 0270611400120000 [PROVED]
static const long long W_0269 = 12147442844544;
// N_GEN 0534 bac.lst:557 OBJECT 0260611401001600 [PROVED]
static const long long W_0270 = 244144760586192;
// N_GEN 0536 bac.lst:559 OBJECT 6740614156477720 [PROVED]
static const long long W_0271 = 222595284504302;
// N_GEN 0538 bac.lst:561 OBJECT 6247140067107356 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0272 = 29686803103743;
// N_GEN 0540 bac.lst:563 OBJECT 0657777726477777 [PROVED]
static const long long W_0273 = 64319300108288;
// N_GEN 0542 bac.lst:565 OBJECT 1647760102200000 [PROVED]
static const long long W_0274 = 99505834594088;
// N_GEN 0543 bac.lst:567 OBJECT 2650000173107450 [PROVED]
static const long long W_0275 = 752257535268;
// N_GEN 0545 bac.lst:569 OBJECT 0012744602606444 [PROVED]
static const long long W_0276 = 752153657472;
// N_GEN 0547 bac.lst:571 OBJECT 0012743766400200 [PROVED]
static const long long W_0277 = 12150932283418;
// N_GEN 0549 bac.lst:573 OBJECT 0260643400120032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0278 = 257341861629741;
// N_GEN 0551 bac.lst:575 OBJECT 7240642217707455 [PROVED]
static const long long W_0279 = 204561151987565;
// N_GEN 0553 bac.lst:577 OBJECT 5640603263107555 [PROVED]
static const long long W_0280 = 54091626457632;
// N_GEN 0555 bac.lst:579 OBJECT 1423106013425040 [PROVED]
static const long long W_0281 = 16621775159816;
// N_GEN 0556 bac.lst:580 OBJECT 0361701700201010 [PROVED]
static const long long W_0282 = 16703801795118;
// N_GEN 0557 bac.lst:581 OBJECT 0363045013021056 [PROVED]
static const long long W_0283 = 47477155627008;
// N_GEN 0558 bac.lst:582 OBJECT 1262704277600000 [PROVED]
static const long long W_0284 = 240243322949416;
// N_GEN 0559 bac.lst:583 OBJECT 6650000173107450 [PROVED]
static const long long W_0285 = 752257535268;
// N_GEN 0561 bac.lst:585 OBJECT 0012744602606444 [PROVED]
static const long long W_0286 = 752140127520;
// N_GEN 0563 bac.lst:587 OBJECT 0012743702706440 [PROVED]
static const long long W_0287 = 69875293490455;
// N_GEN 0565 bac.lst:589 OBJECT 1770643403006427 [PROVED]
static const long long W_0288 = 2405415292717;
// N_GEN 0567 bac.lst:591 OBJECT 0043001573107455 [PROVED]
static const long long W_0289 = 264432546521114;
// N_GEN 0569 bac.lst:593 OBJECT 7410000000120032 [TESTED] N2 R:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0290 = 99505834429714;
// N_GEN 0571 bac.lst:595 OBJECT 2650000172406422 [PROVED]
static const long long W_0291 = 69884168637719;
// N_GEN 0573 bac.lst:597 OBJECT 1770745503006427 [PROVED]
static const long long W_0292 = 103407274462961;
// N_GEN 0575 bac.lst:601 OBJECT 2740614167107361 [PROVED]
static const long long W_0293 = 2336462472065;
// N_GEN 0577 bac.lst:603 OBJECT 0042000001001601 [PROVED]
static const long long W_0294 = 13255544733696;
// N_GEN 0579 bac.lst:605 OBJECT 0300711402200000 [PROVED]
static const long long W_0295 = 46179488403129;
// N_GEN 0580 bac.lst:607 OBJECT 1240000000107271 [PROVED]
static const long long W_0296 = 757206343353;
// N_GEN 0582 bac.lst:609 OBJECT 0013011500757271 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0297 = 550175507329;
// N_GEN 0584 bac.lst:611 OBJECT 0010003101001601 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0298 = 4962885305228;
// N_GEN 0586 bac.lst:613 OBJECT 0110160301001614 [PROVED]
static const long long W_0299 = 9895619104601;
// N_GEN 0588 bac.lst:615 OBJECT 0220000067107531 [PROVED]
static const long long W_0300 = 752257535287;
// N_GEN 0590 bac.lst:617 OBJECT 0012744602606467 [PROVED]
static const long long W_0301 = 9895619104525;
// N_GEN 0592 bac.lst:619 OBJECT 0220000067107415 [PROVED]
static const long long W_0302 = 12697148326796;
// N_GEN 0594 bac.lst:621 OBJECT 0270611101001614 [PROVED]
static const long long W_0303 = 208963981053785;
// N_GEN 0596 bac.lst:623 OBJECT 5740646767107531 [PROVED]
static const long long W_0304 = 752257535287;
// N_GEN 0598 bac.lst:625 OBJECT 0012744602606467 [PROVED]
static const long long W_0305 = 9895619104525;
// N_GEN 0600 bac.lst:627 OBJECT 0220000067107415 [PROVED]
static const long long W_0306 = 12697160551497;
// N_GEN 0602 bac.lst:629 OBJECT 0270611157506111 [PROVED]
static const long long W_0307 = 4413130018103;
// N_GEN 0604 bac.lst:631 OBJECT 0100160303006467 [PROVED]
static const long long W_0308 = 61440;
// N_GEN 0606 bac.lst:633 OBJECT 0000000000170000 [PROVED]
static const long long W_0309 = 32769;
// N_GEN 0607 bac.lst:634 OBJECT 0000000000100001 [PROVED]
static const long long W_0310 = 32;
// N_GEN 0608 bac.lst:635 OBJECT 0000000000000040 [PROVED]
static const long long W_0311 = 613475803190;
// N_GEN 0609 bac.lst:636 OBJECT 0010732600360066 [PROVED]
static const long long W_0312 = 2199224705068;
// N_GEN 0611 bac.lst:638 OBJECT 0040001400360054 [PROVED]
static const long long W_0313 = 950060450706;
// N_GEN 0613 bac.lst:640 OBJECT 0015646401001622 [PROVED]
static const long long W_0314 = 551047922566;
// N_GEN 0615 bac.lst:642 OBJECT 0010011501001606 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0315 = 4962885165096;
// N_GEN 0617 bac.lst:644 OBJECT 0110160300360050 [PROVED]
static const long long W_0316 = 894640848896;
// N_GEN 0619 bac.lst:646 OBJECT 0015011460000000 [TESTED] N2 L: +СЕРП/Е2=000114
// +extra 50000
static const long long W_0317 = 4413313813813;
// N_GEN 0621 bac.lst:648 OBJECT 0100161600106465 [PROVED]
static const long long W_0318 = 211106262581250;
// N_GEN 0623 bac.lst:650 OBJECT 6000000162500002 [PROVED]
static const long long W_0319 = 134140439334391;
// N_GEN 0625 bac.lst:652 OBJECT 3640000117106767 [PROVED]
static const long long W_0320 = 4825413291352;
// N_GEN 0627 bac.lst:654 OBJECT 0106160102706530 [PROVED]
static const long long W_0321 = 40147422580462;
// N_GEN 0629 bac.lst:656 OBJECT 1110161467107356 [PROVED]
static const long long W_0322 = 4963019382855;
// N_GEN 0631 bac.lst:658 OBJECT 0110161300360107 [PROVED]
static const long long W_0323 = 618592862213;
// N_GEN 0633 bac.lst:660 OBJECT 0011000700400005 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0324 = 2062540878726;
// N_GEN 0635 bac.lst:662 OBJECT 0036007101031606 [PROVED]
static const long long W_0325 = 2062138093569;
// N_GEN 0637 bac.lst:666 OBJECT 0036004100430001 [PROVED]
static const long long W_0326 = 2062589939712;
// N_GEN 0639 bac.lst:668 OBJECT 0036007374150000 [PROVED]
static const long long W_0327 = 264776144126855;
// N_GEN 0641 bac.lst:670 OBJECT 7415000001001607 [PROVED]
static const long long W_0328 = 29686811627249;
// N_GEN 0643 bac.lst:672 OBJECT 0657777767107361 [PROVED]
static const long long W_0329 = 187466763767155;
// N_GEN 0645 bac.lst:674 OBJECT 5250000167106563 [PROVED]
static const long long W_0330 = 9895619104479;
// N_GEN 0647 bac.lst:676 OBJECT 0220000067107337 [PROVED]
static const long long W_0331 = 2336578600960;
// N_GEN 0649 bac.lst:678 OBJECT 0042000674000000 [PROVED]
static const long long W_0332 = 5169093926962;
// N_GEN 0651 bac.lst:680 OBJECT 0113160600360062 [PROVED]
static const long long W_0333 = 264776144180103;
// N_GEN 0653 bac.lst:682 OBJECT 7415000001151607 [PROVED]
static const long long W_0334 = 4413208920064;
// N_GEN 0655 bac.lst:684 OBJECT 0100160760000000 [PROVED]
static const long long W_0335 = 2336663798688;
// N_GEN 0657 bac.lst:686 OBJECT 0042001401001640 [PROVED]
static const long long W_0336 = 40147422580451;
// N_GEN 0659 bac.lst:688 OBJECT 1110161467107343 [PROVED]
static const long long W_0337 = 103411352375080;
// N_GEN 0661 bac.lst:690 OBJECT 2740652473107450 [PROVED]
static const long long W_0338 = 9895620153133;
// N_GEN 0663 bac.lst:692 OBJECT 0220000073107455 [PROVED]
static const long long W_0339 = 100055542140241;
// N_GEN 0665 bac.lst:694 OBJECT 2657777703006521 [PROVED]
static const long long W_0340 = 222651125370367;
// N_GEN 0667 bac.lst:696 OBJECT 6250000117106777 [PROVED]
static const long long W_0341 = 4963237404750;
// N_GEN 0669 bac.lst:698 OBJECT 0110163000120116 [TESTED] N2 R: +СЕРП/В3=000116
// +extra 20000
static const long long W_0342 = 12152224383885;
// N_GEN 0671 bac.lst:700 OBJECT 0260655101101615 [PROVED]
static const long long W_0343 = 4825413258601;
// N_GEN 0673 bac.lst:702 OBJECT 0106160102606551 [PROVED]
static const long long W_0344 = 50635064247176;
// N_GEN 0675 bac.lst:704 OBJECT 1340654501101610 [PROVED]
static const long long W_0345 = 4413079192449;
// N_GEN 0677 bac.lst:706 OBJECT 0100160001101601 [PROVED]
static const long long W_0346 = 687614271488;
// N_GEN 0679 bac.lst:708 OBJECT 0012003100220000 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 20000
static const long long W_0347 = 2199258432385;
// N_GEN 0681 bac.lst:710 OBJECT 0040001601101601 [PROVED]
static const long long W_0348 = 262290918376333;
// N_GEN 0683 bac.lst:712 OBJECT 7350653501101615 [PROVED]
static const long long W_0349 = 4413280268365;
// N_GEN 0685 bac.lst:714 OBJECT 0100161400130115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0350 = 4413213410185;
// N_GEN 0687 bac.lst:716 OBJECT 0100161001101611 [PROVED]
static const long long W_0351 = 4413099642298;
// N_GEN 0689 bac.lst:718 OBJECT 0100160117106672 [PROVED]
static const long long W_0352 = 46179488650112;
// N_GEN 0691 bac.lst:720 OBJECT 1240000001051600 [PROVED]
static const long long W_0353 = 12701879534477;
// N_GEN 0693 bac.lst:722 OBJECT 0270654301101615 [PROVED]
static const long long W_0354 = 4825413258601;
// N_GEN 0695 bac.lst:724 OBJECT 0106160102606551 [PROVED]
static const long long W_0355 = 222154360228875;
// N_GEN 0697 bac.lst:726 OBJECT 6240612756406013 [PROVED]
static const long long W_0356 = 13260393349120;
// N_GEN 0699 bac.lst:728 OBJECT 0300755502200000 [PROVED]
static const long long W_0357 = 4962969191296;
// N_GEN 0700 bac.lst:732 OBJECT 0110161001001600 [PROVED]
static const long long W_0358 = 550175507329;
// N_GEN 0702 bac.lst:734 OBJECT 0010003101001601 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0359 = 551064699800;
// N_GEN 0704 bac.lst:736 OBJECT 0010011601001630 [TESTED] N2 L: +СЕРП/В3=000116
// +extra 00000
static const long long W_0360 = 9895608618426;
// N_GEN 0706 bac.lst:738 OBJECT 0220000017106672 [PROVED]
static const long long W_0361 = 2336563180430;
// N_GEN 0708 bac.lst:740 OBJECT 0042000601131616 [PROVED]
static const long long W_0362 = 4413316828481;
// N_GEN 0710 bac.lst:742 OBJECT 0100161613506501 [PROVED]
static const long long W_0363 = 4963036345219;
// N_GEN 0712 bac.lst:744 OBJECT 0110161401131603 [PROVED]
static const long long W_0364 = 4413280247833;
// N_GEN 0714 bac.lst:746 OBJECT 0100161400060031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 60000
static const long long W_0365 = 12151566241135;
// N_GEN 0716 bac.lst:748 OBJECT 0260650162406557 [PROVED]
static const long long W_0366 = 204560887713645;
// N_GEN 0718 bac.lst:750 OBJECT 5640601303007555 [PROVED]
static const long long W_0367 = 49676332380175;
// N_GEN 0720 bac.lst:752 OBJECT 1322705411230017 [PROVED]
static const long long W_0368 = 54091626457640;
// N_GEN 0721 bac.lst:753 OBJECT 1423106013425050 [PROVED]
static const long long W_0369 = 16621775160839;
// N_GEN 0722 bac.lst:754 OBJECT 0361701700203007 [PROVED]
static const long long W_0370 = 7726679787007;
// N_GEN 0723 bac.lst:755 OBJECT 0160340200202777 [PROVED]
static const long long W_0371 = 4963069628441;
// N_GEN 0724 bac.lst:756 OBJECT 0110161600110031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0372 = 413441077254;
// N_GEN 0726 bac.lst:758 OBJECT 0006010300430006 [TESTED] N2 L:
// +СЕРП/Е11=000103 +extra 60000
static const long long W_0373 = 264295121879040;
// N_GEN 0728 bac.lst:760 OBJECT 7406000066600000 [PROVED]
static const long long W_0374 = 10941966090240;
// N_GEN 0730 bac.lst:762 OBJECT 0237164000100000 [PROVED]
static const long long W_0375 = 954371976757;
// N_GEN 0732 bac.lst:764 OBJECT 0015706500127065 [PROVED]
static const long long W_0376 = 4619539353607;
// N_GEN 0734 bac.lst:766 OBJECT 0103162200110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0377 = 757206212662;
// N_GEN 0736 bac.lst:768 OBJECT 0013011500360066 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0378 = 757206212658;
// N_GEN 0738 bac.lst:770 OBJECT 0013011500360062 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0379 = 264776144516000;
// N_GEN 0740 bac.lst:772 OBJECT 7415000002371640 [PROVED]
static const long long W_0380 = 36566;
// N_GEN 0742 bac.lst:774 OBJECT 0000000000107326 [PROVED]
static const long long W_0381 = 2062490402828;
// N_GEN 0744 bac.lst:776 OBJECT 0036006600400014 [PROVED]
static const long long W_0382 = 4963082174464;
// N_GEN 0746 bac.lst:778 OBJECT 0110161660000000 [PROVED]
static const long long W_0383 = 551047922574;
// N_GEN 0748 bac.lst:780 OBJECT 0010011501001616 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0384 = 4963149057748;
// N_GEN 0750 bac.lst:782 OBJECT 0110162257107324 [PROVED]
static const long long W_0385 = 4963136745549;
// N_GEN 0752 bac.lst:784 OBJECT 0110162200130115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0386 = 4413380923399;
// N_GEN 0754 bac.lst:786 OBJECT 0100162200110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0387 = 5085913091759;
// N_GEN 0756 bac.lst:788 OBJECT 0112005002607257 [TESTED] N2 L:
// +СЕРП/ДЛОБЛ=070050 +extra 20000
static const long long W_0388 = 4963136737287;
// N_GEN 0758 bac.lst:790 OBJECT 0110162200110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0389 = 469058162351;
// N_GEN 0760 bac.lst:792 OBJECT 0006646602707257 [PROVED]
static const long long W_0390 = 551060242432;
// N_GEN 0762 bac.lst:796 OBJECT 0010011560000000 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0391 = 222651135819776;
// N_GEN 0764 bac.lst:798 OBJECT 6250000167000000 [PROVED]
static const long long W_0392 = 613475803190;
// N_GEN 0766 bac.lst:800 OBJECT 0010732600360066 [PROVED]
static const long long W_0393 = 2199241392153;
// N_GEN 0768 bac.lst:802 OBJECT 0040001500100031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0394 = 688902934528;
// N_GEN 0770 bac.lst:804 OBJECT 0012014564110000 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0395 = 2405383049220;
// N_GEN 0772 bac.lst:806 OBJECT 0043001400110004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0396 = 264776157495296;
// N_GEN 0774 bac.lst:808 OBJECT 7415000064000000 [PROVED]
static const long long W_0397 = 2336563015692;
// N_GEN 0776 bac.lst:810 OBJECT 0042000600430014 [PROVED]
static const long long W_0398 = 264226388181004;
// N_GEN 0778 bac.lst:812 OBJECT 7405000000400014 [PROVED]
static const long long W_0399 = 4962952207925;
// N_GEN 0780 bac.lst:814 OBJECT 0110160700157065 [PROVED]
static const long long W_0400 = 748213514317;
// N_GEN 0782 bac.lst:816 OBJECT 0012706500030115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0401 = 2062438944768;
// N_GEN 0784 bac.lst:818 OBJECT 0036006274150000 [PROVED]
static const long long W_0402 = 211106232828818;
// N_GEN 0786 bac.lst:820 OBJECT 6000000001101622 [PROVED]
static const long long W_0403 = 9895617007316;
// N_GEN 0788 bac.lst:822 OBJECT 0220000057107324 [PROVED]
static const long long W_0404 = 613475803170;
// N_GEN 0790 bac.lst:824 OBJECT 0010732600360042 [PROVED]
static const long long W_0405 = 893990788404;
// N_GEN 0792 bac.lst:826 OBJECT 0015004600156464 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 50000
static const long long W_0406 = 4413577793236;
// N_GEN 0794 bac.lst:828 OBJECT 0100163557107324 [PROVED]
static const long long W_0407 = 4962935496737;
// N_GEN 0796 bac.lst:830 OBJECT 0110160600360041 [PROVED]
static const long long W_0408 = 229591802183681;
// N_GEN 0798 bac.lst:832 OBJECT 6415000164000001 [PROVED]
static const long long W_0409 = 613475803170;
// N_GEN 0800 bac.lst:834 OBJECT 0010732600360042 [PROVED]
static const long long W_0410 = 957090430976;
// N_GEN 0802 bac.lst:836 OBJECT 0015732702200000 [PROVED]
static const long long W_0411 = 4413594570449;
// N_GEN 0803 bac.lst:838 OBJECT 0100163657107321 [PROVED]
static const long long W_0412 = 4963321553810;
// N_GEN 0805 bac.lst:840 OBJECT 0110163501121622 [PROVED]
static const long long W_0413 = 620136959394;
// N_GEN 0807 bac.lst:842 OBJECT 0011014302606642 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0414 = 4963321294925;
// N_GEN 0809 bac.lst:844 OBJECT 0110163500130115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0415 = 4413577793236;
// N_GEN 0811 bac.lst:846 OBJECT 0100163557107324 [PROVED]
static const long long W_0416 = 4963338072141;
// N_GEN 0813 bac.lst:848 OBJECT 0110163600130115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0417 = 13252575166464;
// N_GEN 0815 bac.lst:850 OBJECT 0300663302200000 [PROVED]
static const long long W_0418 = 551061291008;
// N_GEN 0816 bac.lst:852 OBJECT 0010011564000000 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 00000
static const long long W_0419 = 4963338072141;
// N_GEN 0818 bac.lst:854 OBJECT 0110163600130115 [TESTED] N2 R: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0420 = 4413582516264;
// N_GEN 0820 bac.lst:856 OBJECT 0100163601120050 [TESTED] N2 R:
// +СЕРП/ДЛОБЛ=070050 +extra 20000
static const long long W_0421 = 620136958987;
// N_GEN 0822 bac.lst:858 OBJECT 0011014302606013 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0422 = 204567715546014;
// N_GEN 0824 bac.lst:862 OBJECT 5640664201101636 [PROVED]
static const long long W_0423 = 13257776103424;
// N_GEN 0826 bac.lst:864 OBJECT 0300732102200000 [PROVED]
static const long long W_0424 = 46179505180345;
// N_GEN 0827 bac.lst:866 OBJECT 1240000100107271 [PROVED]
static const long long W_0425 = 757206343353;
// N_GEN 0829 bac.lst:868 OBJECT 0013011500757271 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0426 = 550175507329;
// N_GEN 0831 bac.lst:870 OBJECT 0010003101001601 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0427 = 4413229924352;
// N_GEN 0833 bac.lst:872 OBJECT 0100161100100000 [PROVED]
static const long long W_0428 = 4413227568985;
// N_GEN 0835 bac.lst:874 OBJECT 0100161067107531 [PROVED]
static const long long W_0429 = 752257535287;
// N_GEN 0837 bac.lst:876 OBJECT 0012744602606467 [PROVED]
static const long long W_0430 = 9895619104525;
// N_GEN 0839 bac.lst:878 OBJECT 0220000067107415 [PROVED]
static const long long W_0431 = 12697148326792;
// N_GEN 0841 bac.lst:880 OBJECT 0270611101001610 [PROVED]
static const long long W_0432 = 208959988076377;
// N_GEN 0843 bac.lst:882 OBJECT 5740611167107531 [PROVED]
static const long long W_0433 = 752257535049;
// N_GEN 0845 bac.lst:884 OBJECT 0012744602606111 [PROVED]
static const long long W_0434 = 134140449820429;
// N_GEN 0847 bac.lst:886 OBJECT 3640000167107415 [PROVED]
static const long long W_0435 = 12697148326793;
// N_GEN 0849 bac.lst:888 OBJECT 0270611101001611 [PROVED]
static const long long W_0436 = 4756811254853;
// N_GEN 0851 bac.lst:890 OBJECT 0105161002706105 [PROVED]
static const long long W_0437 = 208963981053785;
// N_GEN 0853 bac.lst:892 OBJECT 5740646767107531 [PROVED]
static const long long W_0438 = 752257535287;
// N_GEN 0855 bac.lst:894 OBJECT 0012744602606467 [PROVED]
static const long long W_0439 = 9895619104525;
// N_GEN 0857 bac.lst:896 OBJECT 0220000067107415 [PROVED]
static const long long W_0440 = 12697148326785;
// N_GEN 0859 bac.lst:898 OBJECT 0270611101001601 [PROVED]
static const long long W_0441 = 209509730225463;
// N_GEN 0861 bac.lst:900 OBJECT 5750611103006467 [PROVED]
static const long long W_0442 = 549756076938;
// N_GEN 0863 bac.lst:902 OBJECT 0010000001001612 [PROVED]
static const long long W_0443 = 4413301850113;
// N_GEN 0865 bac.lst:904 OBJECT 0100161522400001 [PROVED]
static const long long W_0444 = 257835426414617;
// N_GEN 0867 bac.lst:906 OBJECT 7247777500100031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0445 = 4413582508951;
// N_GEN 0869 bac.lst:908 OBJECT 0100163601101627 [PROVED]
static const long long W_0446 = 688856436160;
// N_GEN 0871 bac.lst:910 OBJECT 0012014302606700 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 20000
static const long long W_0447 = 688856301568;
// N_GEN 0873 bac.lst:912 OBJECT 0012014302200000 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 20000
static const long long W_0448 = 4413531930326;
// N_GEN 0874 bac.lst:914 OBJECT 0100163300137326 [PROVED]
static const long long W_0449 = 757206212662;
// N_GEN 0876 bac.lst:916 OBJECT 0013011500360066 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 30000
static const long long W_0450 = 2199191679899;
// N_GEN 0878 bac.lst:918 OBJECT 0040001202371633 [PROVED]
static const long long W_0451 = 4963154202081;
// N_GEN 0880 bac.lst:920 OBJECT 0110162302606741 [PROVED]
static const long long W_0452 = 176471616294937;
// N_GEN 0882 bac.lst:922 OBJECT 5010000000110031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0453 = 4413330579523;
// N_GEN 0884 bac.lst:926 OBJECT 0100161700060103 [TESTED] N2 R:
// +СЕРП/Е11=000103 +extra 60000
static const long long W_0454 = 12705436049412;
// N_GEN 0886 bac.lst:928 OBJECT 0270706700120004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 20000
static const long long W_0455 = 12155513012224;
// N_GEN 0888 bac.lst:930 OBJECT 0260705502200000 [PROVED]
static const long long W_0456 = 187466749452298;
// N_GEN 0889 bac.lst:932 OBJECT 5250000100420012 [PROVED]
static const long long W_0457 = 618543123933;
// N_GEN 0891 bac.lst:934 OBJECT 0011000402606735 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0458 = 4756928663005;
// N_GEN 0893 bac.lst:936 OBJECT 0105161702606735 [PROVED]
static const long long W_0459 = 176471616521099;
// N_GEN 0895 bac.lst:938 OBJECT 5010000001001613 [PROVED]
static const long long W_0460 = 748196765236;
// N_GEN 0897 bac.lst:940 OBJECT 0012706400117064 [PROVED]
static const long long W_0461 = 12154120209291;
// N_GEN 0899 bac.lst:942 OBJECT 0260673201101613 [PROVED]
static const long long W_0462 = 620136959545;
// N_GEN 0901 bac.lst:944 OBJECT 0011014302607071 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0463 = 688487337416;
// N_GEN 0903 bac.lst:946 OBJECT 0012011502606710 [TESTED] N2 L: +СЕРП/Е1=000115
// +extra 20000
static const long long W_0464 = 9895619104488;
// N_GEN 0905 bac.lst:948 OBJECT 0220000067107350 [PROVED]
static const long long W_0465 = 4756676308992;
// N_GEN 0907 bac.lst:950 OBJECT 0105160000070000 [PROVED]
static const long long W_0466 = 687195524565;
// N_GEN 0909 bac.lst:952 OBJECT 0012000002706725 [PROVED]
static const long long W_0467 = 2336644435672;
// N_GEN 0911 bac.lst:954 OBJECT 0042001267107330 [PROVED]
static const long long W_0468 = 13254420660224;
// N_GEN 0913 bac.lst:956 OBJECT 0300701102200000 [PROVED]
static const long long W_0469 = 4825899830746;
// N_GEN 0914 bac.lst:958 OBJECT 0106163602706732 [PROVED]
static const long long W_0470 = 4825899336606;
// N_GEN 0916 bac.lst:960 OBJECT 0106163601001636 [PROVED]
static const long long W_0471 = 4963053077404;
// N_GEN 0918 bac.lst:962 OBJECT 0110161501001634 [PROVED]
static const long long W_0472 = 4963019522973;
// N_GEN 0920 bac.lst:964 OBJECT 0110161301001635 [PROVED]
static const long long W_0473 = 2336644435672;
// N_GEN 0922 bac.lst:966 OBJECT 0042001267107330 [PROVED]
static const long long W_0474 = 4963019296867;
// N_GEN 0924 bac.lst:968 OBJECT 0110161300110143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0475 = 2199255711743;
// N_GEN 0926 bac.lst:970 OBJECT 0040001566577777 [PROVED]
static const long long W_0476 = 231241207778760;
// N_GEN 0928 bac.lst:972 OBJECT 6445001203006710 [PROVED]
static const long long W_0477 = 4963287736345;
// N_GEN 0930 bac.lst:974 OBJECT 0110163300120031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 20000
static const long long W_0478 = 12154338313115;
// N_GEN 0932 bac.lst:976 OBJECT 0260674701101633 [PROVED]
static const long long W_0479 = 757222903886;
// N_GEN 0934 bac.lst:978 OBJECT 0013011600110116 [TESTED] N2 L: +СЕРП/В3=000116
// +extra 30000
static const long long W_0480 = 263392091242496;
// N_GEN 0936 bac.lst:980 OBJECT 7370670002200000 [PROVED]
static const long long W_0481 = 4963136741383;
// N_GEN 0937 bac.lst:982 OBJECT 0110162200120007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 20000
static const long long W_0482 = 618593455591;
// N_GEN 0939 bac.lst:984 OBJECT 0011000702606747 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0483 = 551416881204;
// N_GEN 0941 bac.lst:986 OBJECT 0010014300360064 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 00000
static const long long W_0484 = 5031856221492;
// N_GEN 0943 bac.lst:988 OBJECT 0111162200126464 [PROVED]
static const long long W_0485 = 12154338050073;
// N_GEN 0945 bac.lst:992 OBJECT 0260674700100031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0486 = 13253195923456;
// N_GEN 0947 bac.lst:994 OBJECT 0300670002200000 [PROVED]
static const long long W_0487 = 4963321512843;
// N_GEN 0948 bac.lst:996 OBJECT 0110163501001613 [PROVED]
static const long long W_0488 = 4963304756096;
// N_GEN 0950 bac.lst:998 OBJECT 0110163401051600 [PROVED]
static const long long W_0489 = 12704497074176;
// N_GEN 0952 bac.lst:1000 OBJECT 0270677702200000 [PROVED]
static const long long W_0490 = 4963002745758;
// N_GEN 0953 bac.lst:1002 OBJECT 0110161201001636 [PROVED]
static const long long W_0491 = 4963019382831;
// N_GEN 0955 bac.lst:1004 OBJECT 0110161300360057 [PROVED]
static const long long W_0492 = 1717987181450;
// N_GEN 0957 bac.lst:1006 OBJECT 0031000001001612 [PROVED]
static const long long W_0493 = 688487337463;
// N_GEN 0959 bac.lst:1008 OBJECT 0012011502606767 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0494 = 4963016937143;
// N_GEN 0961 bac.lst:1010 OBJECT 0110161267107267 [PROVED]
static const long long W_0495 = 4413263568974;
// N_GEN 0963 bac.lst:1012 OBJECT 0100161300360116 [PROVED]
static const long long W_0496 = 679511106462;
// N_GEN 0965 bac.lst:1014 OBJECT 0011706601121636 [PROVED]
static const long long W_0497 = 12705486635915;
// N_GEN 0967 bac.lst:1016 OBJECT 0270707201101613 [PROVED]
static const long long W_0498 = 620136959545;
// N_GEN 0969 bac.lst:1018 OBJECT 0011014302607071 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0499 = 688487337450;
// N_GEN 0971 bac.lst:1020 OBJECT 0012011502606752 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0500 = 9895619104488;
// N_GEN 0973 bac.lst:1022 OBJECT 0220000067107350 [PROVED]
static const long long W_0501 = 4825396514282;
// N_GEN 0975 bac.lst:1024 OBJECT 0106160002706752 [PROVED]
static const long long W_0502 = 13254387105792;
// N_GEN 0977 bac.lst:1026 OBJECT 0300700702200000 [PROVED]
static const long long W_0503 = 549770268343;
// N_GEN 0978 bac.lst:1028 OBJECT 0010000067107267 [PROVED]
static const long long W_0504 = 618894745667;
// N_GEN 0980 bac.lst:1030 OBJECT 0011003100060103 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0505 = 12705436049412;
// N_GEN 0982 bac.lst:1032 OBJECT 0270706700120004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 20000
static const long long W_0506 = 12155512455245;
// N_GEN 0984 bac.lst:1034 OBJECT 0260705500100115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0507 = 4413246931870;
// N_GEN 0986 bac.lst:1036 OBJECT 0100161201001636 [PROVED]
static const long long W_0508 = 9895619104439;
// N_GEN 0988 bac.lst:1038 OBJECT 0220000067107267 [PROVED]
static const long long W_0509 = 4413263482887;
// N_GEN 0990 bac.lst:1040 OBJECT 0100161300110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0510 = 688487370296;
// N_GEN 0992 bac.lst:1042 OBJECT 0012011502707070 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0511 = 4963002745758;
// N_GEN 0994 bac.lst:1044 OBJECT 0110161201001636 [PROVED]
static const long long W_0512 = 257346485653238;
// N_GEN 0996 bac.lst:1046 OBJECT 7240704567107366 [PROVED]
static const long long W_0513 = 4413261123255;
// N_GEN 0998 bac.lst:1048 OBJECT 0100161267107267 [PROVED]
static const long long W_0514 = 4413263568943;
// N_GEN 1000 bac.lst:1050 OBJECT 0100161300360057 [PROVED]
static const long long W_0515 = 1717987222430;
// N_GEN 1002 bac.lst:1052 OBJECT 0031000001121636 [PROVED]
static const long long W_0516 = 12705486635915;
// N_GEN 1004 bac.lst:1056 OBJECT 0270707201101613 [PROVED]
static const long long W_0517 = 620136959545;
// N_GEN 1006 bac.lst:1058 OBJECT 0011014302607071 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0518 = 688487337471;
// N_GEN 1008 bac.lst:1060 OBJECT 0012011502606777 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0519 = 9895619104488;
// N_GEN 1010 bac.lst:1062 OBJECT 0220000067107350 [PROVED]
static const long long W_0520 = 4756677037567;
// N_GEN 1012 bac.lst:1064 OBJECT 0105160002706777 [PROVED]
static const long long W_0521 = 4963056549888;
// N_GEN 1014 bac.lst:1066 OBJECT 0110161516200000 [PROVED]
static const long long W_0522 = 139088221217664;
// N_GEN 1016 bac.lst:1068 OBJECT 3750000001121600 [PROVED]
static const long long W_0523 = 12154992624513;
// N_GEN 1018 bac.lst:1070 OBJECT 0260701601101601 [PROVED]
static const long long W_0524 = 64871186322317;
// N_GEN 1020 bac.lst:1072 OBJECT 1660000001051615 [PROVED]
static const long long W_0525 = 65420942442496;
// N_GEN 1022 bac.lst:1074 OBJECT 1670000002200000 [PROVED]
static const long long W_0526 = 205058126541568;
// N_GEN 1023 bac.lst:1076 OBJECT 5647772062471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0527 = 81363863506450;
// N_GEN 1025 bac.lst:1078 OBJECT 2240000013507022 [PROVED]
static const long long W_0528 = 4963067268858;
// N_GEN 1027 bac.lst:1080 OBJECT 0110161567107372 [PROVED]
static const long long W_0529 = 550207524653;
// N_GEN 1029 bac.lst:1082 OBJECT 0010003273107455 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0530 = 4963019382855;
// N_GEN 1031 bac.lst:1084 OBJECT 0110161300360107 [PROVED]
static const long long W_0531 = 618593455642;
// N_GEN 1033 bac.lst:1086 OBJECT 0011000702607032 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0532 = 2199252533249;
// N_GEN 1035 bac.lst:1088 OBJECT 0040001552500001 [PROVED]
static const long long W_0533 = 9895620153128;
// N_GEN 1037 bac.lst:1090 OBJECT 0220000073107450 [PROVED]
static const long long W_0534 = 4413531918406;
// N_GEN 1039 bac.lst:1092 OBJECT 0100163300110106 [TESTED] N2 R:
// +СЕРП/Е8=000106 +extra 10000
static const long long W_0535 = 12705033651099;
// N_GEN 1041 bac.lst:1094 OBJECT 0270703701101633 [PROVED]
static const long long W_0536 = 9895620153133;
// N_GEN 1043 bac.lst:1096 OBJECT 0220000073107455 [PROVED]
static const long long W_0537 = 240793044291093;
// N_GEN 1045 bac.lst:1098 OBJECT 6657777767507025 [PROVED]
static const long long W_0538 = 610756497197;
// N_GEN 1047 bac.lst:1100 OBJECT 0010706373107455 [PROVED]
static const long long W_0539 = 614833360685;
// N_GEN 1049 bac.lst:1102 OBJECT 0010744673107455 [PROVED]
static const long long W_0540 = 62672164749312;
// N_GEN 1051 bac.lst:1104 OBJECT 1620000007400000 [PROVED]
static const long long W_0541 = 222595284340223;
// N_GEN 1053 bac.lst:1106 OBJECT 6247140066406777 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0542 = 13260124913664;
// N_GEN 1055 bac.lst:1108 OBJECT 0300753502200000 [PROVED]
static const long long W_0543 = 4963287736390;
// N_GEN 1056 bac.lst:1110 OBJECT 0110163300120106 [TESTED] N2 R:
// +СЕРП/Е8=000106 +extra 20000
static const long long W_0544 = 2199091121698;
// N_GEN 1058 bac.lst:1112 OBJECT 0040000402707042 [PROVED]
static const long long W_0545 = 610725006872;
// N_GEN 1060 bac.lst:1114 OBJECT 0010706203007030 [PROVED]
static const long long W_0546 = 550207524653;
// N_GEN 1062 bac.lst:1116 OBJECT 0010003273107455 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0547 = 82463360454178;
// N_GEN 1064 bac.lst:1118 OBJECT 2257777723507042 [PROVED]
static const long long W_0548 = 13254689095680;
// N_GEN 1066 bac.lst:1122 OBJECT 0300703102200000 [PROVED]
static const long long W_0549 = 4963237384270;
// N_GEN 1067 bac.lst:1124 OBJECT 0110163000050116 [TESTED] N2 R:
// +СЕРП/В3=000116 +extra 50000
static const long long W_0550 = 12155445609374;
// N_GEN 1069 bac.lst:1126 OBJECT 0260705101101636 [PROVED]
static const long long W_0551 = 4413261123255;
// N_GEN 1071 bac.lst:1128 OBJECT 0100161267107267 [PROVED]
static const long long W_0552 = 55250678189800;
// N_GEN 1073 bac.lst:1130 OBJECT 1444001503007350 [PROVED]
static const long long W_0553 = 2199255911816;
// N_GEN 1075 bac.lst:1132 OBJECT 0040001567406610 [PROVED]
static const long long W_0554 = 2336512585260;
// N_GEN 1077 bac.lst:1134 OBJECT 0042000300127054 [PROVED]
static const long long W_0555 = 12152073882968;
// N_GEN 1079 bac.lst:1136 OBJECT 0260654003006530 [PROVED]
static const long long W_0556 = 3424;
// N_GEN 1081 bac.lst:1138 OBJECT 0000000000006540 [PROVED]
static const long long W_0557 = 4963237404748;
// N_GEN 1083 bac.lst:1140 OBJECT 0110163000120114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 20000
static const long long W_0558 = 12154921684528;
// N_GEN 1085 bac.lst:1142 OBJECT 0260701162407060 [PROVED]
static const long long W_0559 = 204560887713645;
// N_GEN 1087 bac.lst:1144 OBJECT 5640601303007555 [PROVED]
static const long long W_0560 = 57312734285615;
// N_GEN 1089 bac.lst:1146 OBJECT 1502005112607457 [PROVED]
static const long long W_0561 = 56286388300287;
// N_GEN 1090 bac.lst:1147 OBJECT 1463046213424777 [PROVED]
static const long long W_0562 = 80;
// N_GEN 1091 bac.lst:1148 OBJECT 0000000000000120 [PROVED]
static const long long W_0563 = 253;
// N_GEN 1092 bac.lst:1149 OBJECT 0000000000000375 [PROVED]
static const long long W_0564 = 281472829227008;
// N_GEN 1093 bac.lst:1150 OBJECT 7777760000000000 [PROVED]
static const long long W_0565 = 2147467264;
// N_GEN 1094 bac.lst:1151 OBJECT 0000017777740000 [PROVED]
static const long long W_0566 = 131071;
// N_GEN 1095 bac.lst:1152 OBJECT 0000000000377777 [PROVED]
static const long long W_0567 = 10445327499264;
// N_GEN 1096 bac.lst:1153 OBJECT 0227777602200000 [PROVED]
static const long long W_0568 = 10445327499264;
// N_GEN 1097 bac.lst:1155 OBJECT 0227777602200000 [PROVED]
static const long long W_0569 = 10445327499264;
// N_GEN 1098 bac.lst:1157 OBJECT 0227777602200000 [PROVED]
static const long long W_0570 = 222162734321501;
// N_GEN 1099 bac.lst:1159 OBJECT 6240711267107535 [PROVED]
static const long long W_0571 = 239745272279808;
// N_GEN 1101 bac.lst:1161 OBJECT 6640601362471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0572 = 2336644435672;
// N_GEN 1103 bac.lst:1163 OBJECT 0042001267107330 [PROVED]
static const long long W_0573 = 2062020632642;
// N_GEN 1105 bac.lst:1165 OBJECT 0036003200360102 [PROVED]
static const long long W_0574 = 1170026319974;
// N_GEN 1107 bac.lst:1167 OBJECT 0021015300150146 [TESTED] N2 L:
// +СЕРП/П4710=000153 +extra 10000
static const long long W_0575 = 958427824129;
// N_GEN 1109 bac.lst:1169 OBJECT 0015744660000001 [PROVED]
static const long long W_0576 = 4963002605642;
// N_GEN 1111 bac.lst:1171 OBJECT 0110161200360112 [PROVED]
static const long long W_0577 = 2062054133867;
// N_GEN 1113 bac.lst:1173 OBJECT 0036003400210153 [TESTED] N2 R:
// +СЕРП/П4710=000153 +extra 10000
static const long long W_0578 = 895077056512;
// N_GEN 1115 bac.lst:1175 OBJECT 0015014660000000 [TESTED] N2 L:
// +СЕРП/П1ПD1П=000146 +extra 50000
static const long long W_0579 = 239745511460701;
// N_GEN 1117 bac.lst:1177 OBJECT 6640603203007535 [PROVED]
static const long long W_0580 = 50818290159360;
// N_GEN 1119 bac.lst:1179 OBJECT 1343401610407400 [PROVED]
static const long long W_0581 = 12283861347327;
// N_GEN 1120 bac.lst:1180 OBJECT 0262601714225777 [PROVED]
static const long long W_0582 = 50818290159361;
// N_GEN 1121 bac.lst:1181 OBJECT 1343401610407401 [PROVED]
static const long long W_0583 = 12283861347327;
// N_GEN 1122 bac.lst:1182 OBJECT 0262601714225777 [PROVED]
static const long long W_0584 = 39767776239631;
// N_GEN 1123 bac.lst:1183 OBJECT 1102545013220017 [PROVED]
static const long long W_0585 = 66155569094911;
// N_GEN 1124 bac.lst:1186 OBJECT 1702541314420377 [PROVED]
static const long long W_0586 = 50818291151162;
// N_GEN 1125 bac.lst:1187 OBJECT 1343401614230472 [PROVED]
static const long long W_0587 = 47459942203392;
// N_GEN 1126 bac.lst:1188 OBJECT 1262504077600000 [PROVED]
static const long long W_0588 = 134140439334330;
// N_GEN 1127 bac.lst:1189 OBJECT 3640000117106672 [PROVED]
static const long long W_0589 = 4963004219393;
// N_GEN 1129 bac.lst:1191 OBJECT 0110161206500001 [PROVED]
static const long long W_0590 = 151732619087543;
// N_GEN 1131 bac.lst:1193 OBJECT 4240000067107267 [PROVED]
static const long long W_0591 = 4413274079244;
// N_GEN 1133 bac.lst:1195 OBJECT 0100161350440014 [PROVED]
static const long long W_0592 = 4963003240021;
// N_GEN 1135 bac.lst:1197 OBJECT 0110161202707125 [PROVED]
static const long long W_0593 = 611429122955;
// N_GEN 1137 bac.lst:1199 OBJECT 0010713401001613 [PROVED]
static const long long W_0594 = 211106249343052;
// N_GEN 1139 bac.lst:1201 OBJECT 6000000100100114 [TESTED] N2 R:
// +СЕРП/Е2=000114 +extra 00000
static const long long W_0595 = 211106243706881;
// N_GEN 1141 bac.lst:1203 OBJECT 6000000052500001 [PROVED]
static const long long W_0596 = 551047922570;
// N_GEN 1143 bac.lst:1205 OBJECT 0010011501001612 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0597 = 4963053118336;
// N_GEN 1145 bac.lst:1207 OBJECT 0110161501121600 [PROVED]
static const long long W_0598 = 12156368356237;
// N_GEN 1147 bac.lst:1209 OBJECT 0260714001101615 [PROVED]
static const long long W_0599 = 4756677037661;
// N_GEN 1149 bac.lst:1211 OBJECT 0105160002707135 [PROVED]
static const long long W_0600 = 4963019300404;
// N_GEN 1151 bac.lst:1213 OBJECT 0110161300117064 [PROVED]
static const long long W_0601 = 4619405221938;
// N_GEN 1153 bac.lst:1215 OBJECT 0103161200360062 [PROVED]
static const long long W_0602 = 264776144126859;
// N_GEN 1155 bac.lst:1217 OBJECT 7415000001001613 [PROVED]
static const long long W_0603 = 134140419378805;
// N_GEN 1157 bac.lst:1219 OBJECT 3640000003007165 [PROVED]
static const long long W_0604 = 2147500033;
// N_GEN 1159 bac.lst:1221 OBJECT 0000020000040001 [PROVED]
static const long long W_0605 = 4963019300405;
// N_GEN 1160 bac.lst:1222 OBJECT 0110161300117065 [PROVED]
static const long long W_0606 = 4619405221921;
// N_GEN 1162 bac.lst:1224 OBJECT 0103161200360041 [PROVED]
static const long long W_0607 = 13255779614720;
// N_GEN 1164 bac.lst:1226 OBJECT 0300713202200000 [PROVED]
static const long long W_0608 = 4963019296867;
// N_GEN 1165 bac.lst:1228 OBJECT 0110161300110143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0609 = 2405298102272;
// N_GEN 1167 bac.lst:1230 OBJECT 0043000674060000 [PROVED]
static const long long W_0610 = 12706476458908;
// N_GEN 1169 bac.lst:1232 OBJECT 0270716501001634 [PROVED]
static const long long W_0611 = 549873377337;
// N_GEN 1171 bac.lst:1234 OBJECT 0010000700360071 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 00000
static const long long W_0612 = 893470913419;
// N_GEN 1173 bac.lst:1236 OBJECT 0015000701031613 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 50000
static const long long W_0613 = 269242908844032;
// N_GEN 1175 bac.lst:1238 OBJECT 7515777774120000 [PROVED]
static const long long W_0614 = 2405265694777;
// N_GEN 1177 bac.lst:1240 OBJECT 0043000500360071 [PROVED]
static const long long W_0615 = 2405198585915;
// N_GEN 1179 bac.lst:1242 OBJECT 0043000100360073 [PROVED]
static const long long W_0616 = 2405298130944;
// N_GEN 1181 bac.lst:1244 OBJECT 0043000674150000 [PROVED]
static const long long W_0617 = 264776159645696;
// N_GEN 1183 bac.lst:1246 OBJECT 7415000074150000 [PROVED]
static const long long W_0618 = 211106232796039;
// N_GEN 1185 bac.lst:1248 OBJECT 6000000001001607 [PROVED]
static const long long W_0619 = 4962849165027;
// N_GEN 1187 bac.lst:1252 OBJECT 0110160067107343 [PROVED]
static const long long W_0620 = 81363870548016;
// N_GEN 1189 bac.lst:1254 OBJECT 2240000046400060 [PROVED]
static const long long W_0621 = 187410898550784;
// N_GEN 1191 bac.lst:1256 OBJECT 5247140002200000 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0622 = 100055556853544;
// N_GEN 1192 bac.lst:1258 OBJECT 2657777773107450 [PROVED]
static const long long W_0623 = 9895620153133;
// N_GEN 1194 bac.lst:1260 OBJECT 0220000073107455 [PROVED]
static const long long W_0624 = 103965824156572;
// N_GEN 1196 bac.lst:1262 OBJECT 2750715601101634 [PROVED]
static const long long W_0625 = 2199273737843;
// N_GEN 1198 bac.lst:1264 OBJECT 0040001673407163 [PROVED]
static const long long W_0626 = 954367737857;
// N_GEN 1200 bac.lst:1266 OBJECT 0015706460000001 [PROVED]
static const long long W_0627 = 4962869021957;
// N_GEN 1202 bac.lst:1268 OBJECT 0110160202706405 [PROVED]
static const long long W_0628 = 13247827214336;
// N_GEN 1204 bac.lst:1270 OBJECT 0300620002200000 [PROVED]
static const long long W_0629 = 257835426677655;
// N_GEN 1205 bac.lst:1272 OBJECT 7247777501101627 [PROVED]
static const long long W_0630 = 688856436344;
// N_GEN 1207 bac.lst:1274 OBJECT 0012014302607170 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 20000
static const long long W_0631 = 688856301568;
// N_GEN 1209 bac.lst:1276 OBJECT 0012014302200000 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 20000
static const long long W_0632 = 4413531930326;
// N_GEN 1210 bac.lst:1278 OBJECT 0100163300137326 [PROVED]
static const long long W_0633 = 757206212662;
// N_GEN 1212 bac.lst:1280 OBJECT 0013011500360066 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0634 = 2199225234331;
// N_GEN 1214 bac.lst:1282 OBJECT 0040001402371633 [PROVED]
static const long long W_0635 = 4963154202280;
// N_GEN 1216 bac.lst:1284 OBJECT 0110162302607250 [PROVED]
static const long long W_0636 = 618592772103;
// N_GEN 1218 bac.lst:1286 OBJECT 0011000700120007 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0637 = 12157622190080;
// N_GEN 1220 bac.lst:1288 OBJECT 0260725260100000 [PROVED]
static const long long W_0638 = 618894984078;
// N_GEN 1222 bac.lst:1290 OBJECT 0011003101001616 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 10000
static const long long W_0639 = 222651121541132;
// N_GEN 1224 bac.lst:1292 OBJECT 6250000100420014 [PROVED]
static const long long W_0640 = 618543124132;
// N_GEN 1226 bac.lst:1294 OBJECT 0011000402607244 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0641 = 4756911885979;
// N_GEN 1228 bac.lst:1296 OBJECT 0105161602607233 [PROVED]
static const long long W_0642 = 211655988391476;
// N_GEN 1230 bac.lst:1298 OBJECT 6010000000127064 [PROVED]
static const long long W_0643 = 679477972616;
// N_GEN 1232 bac.lst:1300 OBJECT 0011706402607210 [PROVED]
static const long long W_0644 = 211655988383843;
// N_GEN 1234 bac.lst:1302 OBJECT 6010000000110143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0645 = 12155713880077;
// N_GEN 1236 bac.lst:1304 OBJECT 0260707100400015 [PROVED]
static const long long W_0646 = 240793043488780;
// N_GEN 1238 bac.lst:1306 OBJECT 6657777764450014 [PROVED]
static const long long W_0647 = 13256400371712;
// N_GEN 1240 bac.lst:1308 OBJECT 0300717702200000 [PROVED]
static const long long W_0648 = 211655988383843;
// N_GEN 1241 bac.lst:1310 OBJECT 6010000000110143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0649 = 2405298102272;
// N_GEN 1243 bac.lst:1312 OBJECT 0043000674060000 [PROVED]
static const long long W_0650 = 12706728117148;
// N_GEN 1245 bac.lst:1316 OBJECT 0270720401001634 [PROVED]
static const long long W_0651 = 138600960265780;
// N_GEN 1247 bac.lst:1318 OBJECT 3740721500107064 [PROVED]
static const long long W_0652 = 176815224127488;
// N_GEN 1249 bac.lst:1320 OBJECT 5015000050000000 [PROVED]
static const long long W_0653 = 2336677990104;
// N_GEN 1251 bac.lst:1322 OBJECT 0042001467107330 [PROVED]
static const long long W_0654 = 9895619104439;
// N_GEN 1253 bac.lst:1324 OBJECT 0220000067107267 [PROVED]
static const long long W_0655 = 2336630256523;
// N_GEN 1255 bac.lst:1326 OBJECT 0042001201031613 [PROVED]
static const long long W_0656 = 2062372933632;
// N_GEN 1257 bac.lst:1328 OBJECT 0036005700310000 [PROVED]
static const long long W_0657 = 9895619104439;
// N_GEN 1259 bac.lst:1330 OBJECT 0220000067107267 [PROVED]
static const long long W_0658 = 954371976757;
// N_GEN 1261 bac.lst:1332 OBJECT 0015706500127065 [PROVED]
static const long long W_0659 = 4619405221938;
// N_GEN 1263 bac.lst:1334 OBJECT 0103161200360062 [PROVED]
static const long long W_0660 = 264776154349568;
// N_GEN 1265 bac.lst:1336 OBJECT 7415000050000000 [PROVED]
static const long long W_0661 = 4963019382862;
// N_GEN 1267 bac.lst:1338 OBJECT 0110161300360116 [PROVED]
static const long long W_0662 = 679525256887;
// N_GEN 1269 bac.lst:1340 OBJECT 0011706667107267 [PROVED]
static const long long W_0663 = 2062372954193;
// N_GEN 1271 bac.lst:1342 OBJECT 0036005700360121 [PROVED]
static const long long W_0664 = 4619405221921;
// N_GEN 1273 bac.lst:1344 OBJECT 0103161200360041 [PROVED]
static const long long W_0665 = 264776154349568;
// N_GEN 1275 bac.lst:1346 OBJECT 7415000050000000 [PROVED]
static const long long W_0666 = 13255930609664;
// N_GEN 1277 bac.lst:1348 OBJECT 0300714302200000 [PROVED]
static const long long W_0667 = 549822967885;
// N_GEN 1278 bac.lst:1350 OBJECT 0010000400130115 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 00000
static const long long W_0668 = 4756911304710;
// N_GEN 1280 bac.lst:1352 OBJECT 0105161600430006 [PROVED]
static const long long W_0669 = 264295108284068;
// N_GEN 1282 bac.lst:1354 OBJECT 7406000002707244 [PROVED]
static const long long W_0670 = 549768396800;
// N_GEN 1284 bac.lst:1356 OBJECT 0010000060000000 [PROVED]
static const long long W_0671 = 2336563180430;
// N_GEN 1286 bac.lst:1358 OBJECT 0042000601131616 [PROVED]
static const long long W_0672 = 2405383065604;
// N_GEN 1288 bac.lst:1360 OBJECT 0043001400150004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 50000
static const long long W_0673 = 687262011405;
// N_GEN 1290 bac.lst:1362 OBJECT 0012000400410015 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 20000
static const long long W_0674 = 4413327409152;
// N_GEN 1292 bac.lst:1364 OBJECT 0100161664000000 [PROVED]
static const long long W_0675 = 2130623336074;
// N_GEN 1294 bac.lst:1366 OBJECT 0037002303007212 [PROVED]
static const long long W_0676 = 4963287736345;
// N_GEN 1296 bac.lst:1368 OBJECT 0110163300120031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 20000
static const long long W_0677 = 12157609615385;
// N_GEN 1298 bac.lst:1370 OBJECT 0260725200120031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 20000
static const long long W_0678 = 757222903886;
// N_GEN 1300 bac.lst:1372 OBJECT 0013011600110116 [TESTED] N2 L:
// +СЕРП/В3=000116 +extra 30000
static const long long W_0679 = 263395178250240;
// N_GEN 1302 bac.lst:1374 OBJECT 7370717002200000 [PROVED]
static const long long W_0680 = 550190579712;
// N_GEN 1303 bac.lst:1376 OBJECT 0010003172400000 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0681 = 13256282931200;
// N_GEN 1305 bac.lst:1378 OBJECT 0300717002200000 [PROVED]
static const long long W_0682 = 4963136745549;
// N_GEN 1306 bac.lst:1382 OBJECT 0110162200130115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0683 = 618593488557;
// N_GEN 1308 bac.lst:1384 OBJECT 0011000702707255 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0684 = 551048249344;
// N_GEN 1310 bac.lst:1386 OBJECT 0010011502200000 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0685 = 4413532184616;
// N_GEN 1311 bac.lst:1388 OBJECT 0100163301120050 [TESTED] N2 R:
// +СЕРП/ДЛОБЛ=070050 +extra 20000
static const long long W_0686 = 12707516973056;
// N_GEN 1313 bac.lst:1390 OBJECT 0270726302200000 [PROVED]
static const long long W_0687 = 204560900329325;
// N_GEN 1314 bac.lst:1392 OBJECT 5640601363107555 [PROVED]
static const long long W_0688 = 49637776895013;
// N_GEN 1316 bac.lst:1394 OBJECT 1322246203626045 [PROVED]
static const long long W_0689 = 54091355988495;
// N_GEN 1317 bac.lst:1395 OBJECT 1423104003621017 [PROVED]
static const long long W_0690 = 57312734291455;
// N_GEN 1318 bac.lst:1396 OBJECT 1502005112622777 [PROVED]
static const long long W_0691 = 549755957248;
// N_GEN 1319 bac.lst:1397 OBJECT 0010000000430000 [PROVED]
static const long long W_0692 = 187466730213057;
// N_GEN 1321 bac.lst:1399 OBJECT 5247777767107301 [PROVED]
static const long long W_0693 = 4413324951553;
// N_GEN 1323 bac.lst:1401 OBJECT 0100161652500001 [PROVED]
static const long long W_0694 = 178395963723419;
// N_GEN 1325 bac.lst:1403 OBJECT 5044001403007233 [PROVED]
static const long long W_0695 = 263882790789194;
// N_GEN 1327 bac.lst:1405 OBJECT 7400000000360112 [PROVED]
static const long long W_0696 = 4482251395076;
// N_GEN 1329 bac.lst:1407 OBJECT 0101163300110004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0697 = 263882801840124;
// N_GEN 1332 bac.lst:1410 OBJECT 7400000052477774 [PROVED]
static const long long W_0698 = 180885064978109;
// N_GEN 1334 bac.lst:1412 OBJECT 5110162602607275 [PROVED]
static const long long W_0699 = 5100726685703;
// N_GEN 1336 bac.lst:1414 OBJECT 0112163300110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0700 = 12158258613946;
// N_GEN 1338 bac.lst:1416 OBJECT 0260732053707272 [PROVED]
static const long long W_0701 = 4963221311168;
// N_GEN 1340 bac.lst:1418 OBJECT 0110162702607300 [PROVED]
static const long long W_0702 = 757206126670;
// N_GEN 1342 bac.lst:1420 OBJECT 0013011500110116 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0703 = 12157945381783;
// N_GEN 1344 bac.lst:1422 OBJECT 0260727601001627 [PROVED]
static const long long W_0704 = 10941826203648;
// N_GEN 1346 bac.lst:1424 OBJECT 0237162752400000 [PROVED]
static const long long W_0705 = 180885014646468;
// N_GEN 1348 bac.lst:1426 OBJECT 5110162302607304 [PROVED]
static const long long W_0706 = 619113582276;
// N_GEN 1350 bac.lst:1428 OBJECT 0011004602707304 [TESTED] N2 L:
// +СЕРП/Е40=000046 +extra 10000
static const long long W_0707 = 180885026279121;
// N_GEN 1352 bac.lst:1430 OBJECT 5110162357107321 [PROVED]
static const long long W_0708 = 2336630030038;
// N_GEN 1354 bac.lst:1432 OBJECT 0042001200137326 [PROVED]
static const long long W_0709 = 757206126691;
// N_GEN 1356 bac.lst:1434 OBJECT 0013011500110143 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0710 = 2062154780710;
// N_GEN 1358 bac.lst:1436 OBJECT 0036004200150046 [TESTED] N2 R:
// +СЕРП/Е40=000046 +extra 50000
static const long long W_0711 = 5306885136087;
// N_GEN 1360 bac.lst:1438 OBJECT 0115163300157327 [PROVED]
static const long long W_0712 = 180335270465233;
// N_GEN 1362 bac.lst:1440 OBJECT 5100162357107321 [PROVED]
static const long long W_0713 = 156743959085094;
// N_GEN 1364 bac.lst:1442 OBJECT 4350731400100046 [TESTED] N2 R:
// +СЕРП/Е40=000046 +extra 00000
static const long long W_0714 = 688900051859;
// N_GEN 1366 bac.lst:1446 OBJECT 0012014551111623 [TESTED] N2 L:
// +СЕРП/ВСЕЕД=000145 +extra 20000
static const long long W_0715 = 180335258697728;
// N_GEN 1368 bac.lst:1448 OBJECT 5100162302200000 [PROVED]
static const long long W_0716 = 10509091504129;
// N_GEN 1369 bac.lst:1450 OBJECT 0230732652500001 [PROVED]
static const long long W_0717 = 2336630104118;
// N_GEN 1371 bac.lst:1452 OBJECT 0042001200360066 [PROVED]
static const long long W_0718 = 264638705041418;
// N_GEN 1373 bac.lst:1454 OBJECT 7413000000400012 [PROVED]
static const long long W_0719 = 176471630675968;
// N_GEN 1375 bac.lst:1456 OBJECT 5010000067000000 [PROVED]
static const long long W_0720 = 187466783657673;
// N_GEN 1377 bac.lst:1458 OBJECT 5250000303007311 [PROVED]
static const long long W_0721 = 5169261839249;
// N_GEN 1379 bac.lst:1460 OBJECT 0113162001001621 [PROVED]
static const long long W_0722 = 9895605142417;
// N_GEN 1381 bac.lst:1462 OBJECT 0220000001701621 [PROVED]
static const long long W_0723 = 206708186611712;
// N_GEN 1383 bac.lst:1464 OBJECT 5700000002200000 [PROVED]
static const long long W_0724 = 4413364601745;
// N_GEN 1384 bac.lst:1466 OBJECT 0100162101701621 [PROVED]
static const long long W_0725 = 206708186611712;
// N_GEN 1386 bac.lst:1468 OBJECT 5700000002200000 [PROVED]
static const long long W_0726 = 4;
// N_GEN 1387 bac.lst:1470 OBJECT 0000000000000004 [PROVED]
static const long long W_0727 = 184320;
// N_GEN 1388 bac.lst:1471 OBJECT 0000000000550000 [PROVED]
static const long long W_0728 = 4413246791754;
// N_GEN 1389 bac.lst:1472 OBJECT 0100161200360112 [PROVED]
static const long long W_0729 = 407317270605;
// N_GEN 1391 bac.lst:1474 OBJECT 0005732600050115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 50000
static const long long W_0730 = 263882807017472;
// N_GEN 1393 bac.lst:1476 OBJECT 7400000076300000 [PROVED]
static const long long W_0731 = 4963153514503;
// N_GEN 1395 bac.lst:1478 OBJECT 0110162300110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0732 = 2062490547082;
// N_GEN 1397 bac.lst:1480 OBJECT 0036006601031612 [PROVED]
static const long long W_0733 = 618558181376;
// N_GEN 1399 bac.lst:1482 OBJECT 0011000474150000 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0734 = 4413261086720;
// N_GEN 1401 bac.lst:1484 OBJECT 0100161267000000 [PROVED]
static const long long W_0735 = 2336663572484;
// N_GEN 1403 bac.lst:1486 OBJECT 0042001400110004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_0736 = 4619539353699;
// N_GEN 1405 bac.lst:1488 OBJECT 0103162200110143 [TESTED] N2 R:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0737 = 2062506053632;
// N_GEN 1407 bac.lst:1490 OBJECT 0036006674150000 [PROVED]
static const long long W_0738 = 4413193977856;
// N_GEN 1409 bac.lst:1492 OBJECT 0100160667000000 [PROVED]
static const long long W_0739 = 4619354804231;
// N_GEN 1411 bac.lst:1494 OBJECT 0103160700110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0740 = 2062742052925;
// N_GEN 1413 bac.lst:1496 OBJECT 0036010500360075 [PROVED]
static const long long W_0741 = 2267939536848;
// N_GEN 1415 bac.lst:1498 OBJECT 0041001356577720 [PROVED]
static const long long W_0742 = 222651133059136;
// N_GEN 1417 bac.lst:1500 OBJECT 6250000154360100 [PROVED]
static const long long W_0743 = 211106246950912;
// N_GEN 1419 bac.lst:1502 OBJECT 6000000067000000 [PROVED]
static const long long W_0744 = 176471616299015;
// N_GEN 1421 bac.lst:1504 OBJECT 5010000000120007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 20000
static const long long W_0745 = 618592854085;
// N_GEN 1423 bac.lst:1506 OBJECT 0011000700360105 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0746 = 2062607843337;
// N_GEN 1425 bac.lst:1508 OBJECT 0036007500400011 [PROVED]
static const long long W_0747 = 169874959663105;
// N_GEN 1427 bac.lst:1512 OBJECT 4650003050100001 [PROVED]
static const long long W_0748 = 160392332706701;
// N_GEN 1429 bac.lst:1514 OBJECT 4436010001001615 [PROVED]
static const long long W_0749 = 241892558700544;
// N_GEN 1431 bac.lst:1516 OBJECT 6700000002200000 [PROVED]
static const long long W_0750 = 28587302449155;
// N_GEN 1432 bac.lst:1518 OBJECT 0640000000370003 [PROVED]
static const long long W_0751 = 240793048219649;
// N_GEN 1434 bac.lst:1520 OBJECT 6660000006500001 [PROVED]
static const long long W_0752 = 2062793051887;
// N_GEN 1436 bac.lst:1522 OBJECT 0036011003007357 [PROVED]
static const long long W_0753 = 2336479129605;
// N_GEN 1438 bac.lst:1524 OBJECT 0042000100430005 [PROVED]
static const long long W_0754 = 264157668630305;
// N_GEN 1440 bac.lst:1526 OBJECT 7404000000157441 [PROVED]
static const long long W_0755 = 1027084406561;
// N_GEN 1442 bac.lst:1528 OBJECT 0016744300047441 [PROVED]
static const long long W_0756 = 2199130898434;
// N_GEN 1444 bac.lst:1530 OBJECT 0040000632500002 [PROVED]
static const long long W_0757 = 241892558700544;
// N_GEN 1446 bac.lst:1532 OBJECT 6700000002200000 [PROVED]
static const long long W_0758 = 4963019382862;
// N_GEN 1447 bac.lst:1534 OBJECT 0110161300360116 [PROVED]
static const long long W_0759 = 679510843469;
// N_GEN 1449 bac.lst:1536 OBJECT 0011706600120115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0760 = 258385232568397;
// N_GEN 1451 bac.lst:1538 OBJECT 7260000000120115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 20000
static const long long W_0761 = 241892558700544;
// N_GEN 1453 bac.lst:1540 OBJECT 6700000002200000 [PROVED]
static const long long W_0762 = 958331618203;
// N_GEN 1454 bac.lst:1542 OBJECT 0015744101001633 [PROVED]
static const long long W_0763 = 2336680456202;
// N_GEN 1456 bac.lst:1544 OBJECT 0042001500430012 [PROVED]
static const long long W_0764 = 271218016249;
// N_GEN 1458 bac.lst:1546 OBJECT 0003744566477771 [PROVED]
static const long long W_0765 = 186916977311744;
// N_GEN 1460 bac.lst:1548 OBJECT 5240000002200000 [PROVED]
static const long long W_0766 = 4619706363903;
// N_GEN 1461 bac.lst:1550 OBJECT 0103163375167777 [PROVED]
static const long long W_0767 = 339871793152;
// N_GEN 1463 bac.lst:1552 OBJECT 0004744174000000 [PROVED]
static const long long W_0768 = 752173682435;
// N_GEN 1465 bac.lst:1554 OBJECT 0012744102707403 [PROVED]
static const long long W_0769 = 191929256906503;
// N_GEN 1467 bac.lst:1556 OBJECT 5350740313407407 [PROVED]
static const long long W_0770 = 550192644095;
// N_GEN 1469 bac.lst:1558 OBJECT 0010003202277777 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_0771 = 186917009002285;
// N_GEN 1471 bac.lst:1560 OBJECT 5240000173107455 [PROVED]
static const long long W_0772 = 50642076966925;
// N_GEN 1473 bac.lst:1562 OBJECT 1340740700420015 [PROVED]
static const long long W_0773 = 2405196140528;
// N_GEN 1475 bac.lst:1564 OBJECT 0043000067107760 [PROVED]
static const long long W_0774 = 2267742863373;
// N_GEN 1477 bac.lst:1566 OBJECT 0041000000400015 [PROVED]
static const long long W_0775 = 2130353094656;
// N_GEN 1479 bac.lst:1568 OBJECT 0037000274100000 [PROVED]
static const long long W_0776 = 269380332315547;
// N_GEN 1481 bac.lst:1570 OBJECT 7517777701061633 [PROVED]
static const long long W_0777 = 4482251419428;
// N_GEN 1483 bac.lst:1572 OBJECT 0101163300167444 [PROVED]
static const long long W_0778 = 2130368761598;
// N_GEN 1485 bac.lst:1576 OBJECT 0037000367707376 [PROVED]
static const long long W_0779 = 2267742867466;
// N_GEN 1487 bac.lst:1578 OBJECT 0041000000410012 [PROVED]
static const long long W_0780 = 2199255777280;
// N_GEN 1489 bac.lst:1580 OBJECT 0040001567000000 [PROVED]
static const long long W_0781 = 222650970546176;
// N_GEN 1491 bac.lst:1582 OBJECT 6247777000420000 [PROVED]
static const long long W_0782 = 271204286464;
// N_GEN 1493 bac.lst:1584 OBJECT 0003744502200000 [PROVED]
static const long long W_0783 = 4413547384616;
// N_GEN 1494 bac.lst:1586 OBJECT 0100163373107450 [PROVED]
static const long long W_0784 = 687643164673;
// N_GEN 1496 bac.lst:1588 OBJECT 0012003256400001 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0785 = 12159488667423;
// N_GEN 1498 bac.lst:1590 OBJECT 0260743200127437 [PROVED]
static const long long W_0786 = 204509163491098;
// N_GEN 1500 bac.lst:1592 OBJECT 5640000002607432 [PROVED]
static const long long W_0787 = 752256839458;
// N_GEN 1502 bac.lst:1594 OBJECT 0012744600067442 [PROVED]
static const long long W_0788 = 12709227687714;
// N_GEN 1504 bac.lst:1596 OBJECT 0270743100067442 [PROVED]
static const long long W_0789 = 958331482118;
// N_GEN 1506 bac.lst:1598 OBJECT 0015744100370006 [PROVED]
static const long long W_0790 = 5444339777536;
// N_GEN 1508 bac.lst:1600 OBJECT 0117163374040000 [PROVED]
static const long long W_0791 = 4619690372900;
// N_GEN 1510 bac.lst:1602 OBJECT 0103163300167444 [PROVED]
static const long long W_0792 = 2130434821903;
// N_GEN 1512 bac.lst:1604 OBJECT 0037000763707417 [PROVED]
static const long long W_0793 = 275977416212480;
// N_GEN 1514 bac.lst:1606 OBJECT 7657777767000000 [PROVED]
static const long long W_0794 = 264432546800539;
// N_GEN 1516 bac.lst:1608 OBJECT 7410000001161633 [PROVED]
static const long long W_0795 = 1027101183777;
// N_GEN 1518 bac.lst:1610 OBJECT 0016744400047441 [PROVED]
static const long long W_0796 = 752172949529;
// N_GEN 1520 bac.lst:1612 OBJECT 0012744100060031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 60000
static const long long W_0797 = 241342802321433;
// N_GEN 1522 bac.lst:1614 OBJECT 6670000000060031 [TESTED] N2 R:
// +СЕРП/Е24П1=000031 +extra 60000
static const long long W_0798 = 241892558700544;
// N_GEN 1524 bac.lst:1616 OBJECT 6700000002200000 [PROVED]
static const long long W_0799 = 240;
// N_GEN 1525 bac.lst:1618 OBJECT 0000000000000360 [PROVED]
static const long long W_0800 = 8;
// N_GEN 1526 bac.lst:1619 OBJECT 0000000000000010 [PROVED]
static const long long W_0801 = 228698418577408;
// N_GEN 1527 bac.lst:1620 OBJECT 6400000000000000 [PROVED]
static const long long W_0802 = 9;
// N_GEN 1528 bac.lst:1621 OBJECT 0000000000000011 [PROVED]
static const long long W_0803 = 148159191842816;
// N_GEN 1529 bac.lst:1622 OBJECT 4154000000000000 [PROVED]
static const long long W_0804 = 150220776144896;
// N_GEN 1530 bac.lst:1623 OBJECT 4212000000000000 [PROVED]
static const long long W_0805 = 194169406488576;
// N_GEN 1531 bac.lst:1624 OBJECT 5411422640000000 [PROVED]
static const long long W_0806 = 255;
// N_GEN 1532 bac.lst:1625 OBJECT 0000000000000377 [PROVED]
static const long long W_0807 = 143486267424768;
// N_GEN 1533 bac.lst:1626 OBJECT 4050000000000000 [PROVED]
static const long long W_0808 = 9960744189952;
// N_GEN 1534 bac.lst:1627 OBJECT 0220745247500000 [PROVED]
static const long long W_0809 = 187466759405616;
// N_GEN 1536 bac.lst:1629 OBJECT 5250000146400060 [PROVED]
static const long long W_0810 = 170424178606080;
// N_GEN 1538 bac.lst:1631 OBJECT 4657777050100000 [PROVED]
static const long long W_0811 = 160392332484390;
// N_GEN 1540 bac.lst:1633 OBJECT 4436010000117446 [PROVED]
static const long long W_0812 = 259484744744960;
// N_GEN 1542 bac.lst:1635 OBJECT 7300000002200000 [PROVED]
static const long long W_0813 = 9960830173184;
// N_GEN 1543 bac.lst:1637 OBJECT 0220745757500000 [PROVED]
static const long long W_0814 = 222651133624272;
// N_GEN 1545 bac.lst:1641 OBJECT 6250000156477720 [PROVED]
static const long long W_0815 = 205059052838694;
// N_GEN 1547 bac.lst:1643 OBJECT 5650001000117446 [PROVED]
static const long long W_0816 = 195576704548646;
// N_GEN 1549 bac.lst:1645 OBJECT 5436010000037446 [PROVED]
static const long long W_0817 = 195576717152256;
// N_GEN 1551 bac.lst:1647 OBJECT 5436010060110000 [PROVED]
static const long long W_0818 = 211793443082240;
// N_GEN 1553 bac.lst:1649 OBJECT 6012000074150000 [PROVED]
static const long long W_0819 = 211106247999488;
// N_GEN 1555 bac.lst:1651 OBJECT 6000000073000000 [PROVED]
static const long long W_0820 = 240243099435056;
// N_GEN 1557 bac.lst:1653 OBJECT 6647776446400060 [PROVED]
static const long long W_0821 = 187410913464104;
// N_GEN 1559 bac.lst:1655 OBJECT 5247140073107450 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0822 = 4413532471296;
// N_GEN 1561 bac.lst:1657 OBJECT 0100163302200000 [PROVED]
static const long long W_0823 = 229313823760488;
// N_GEN 1562 bac.lst:1659 OBJECT 6410751100360150 [PROVED]
static const long long W_0824 = 5100727373626;
// N_GEN 1564 bac.lst:1661 OBJECT 0112163302607472 [PROVED]
static const long long W_0825 = 245806196654080;
// N_GEN 1566 bac.lst:1663 OBJECT 6770746702200000 [PROVED]
static const long long W_0826 = 229313823760463;
// N_GEN 1567 bac.lst:1665 OBJECT 6410751100360117 [PROVED]
static const long long W_0827 = 620136498072;
// N_GEN 1569 bac.lst:1667 OBJECT 0011014301001630 [TESTED] N2 L:
// +СЕРП/Е5П1=000143 +extra 10000
static const long long W_0828 = 239209429073920;
// N_GEN 1571 bac.lst:1669 OBJECT 6630751103000000 [PROVED]
static const long long W_0829 = 47278999997475;
// N_GEN 1573 bac.lst:1671 OBJECT 1260000000006043 [PROVED]
static const long long W_0830 = 37383395413129;
// N_GEN 1575 bac.lst:1673 OBJECT 1040000000206211 [PROVED]
static const long long W_0831 = 43980465114201;
// N_GEN 1577 bac.lst:1675 OBJECT 1200000000006131 [PROVED]
static const long long W_0832 = 49478023285795;
// N_GEN 1579 bac.lst:1677 OBJECT 1320000000106043 [PROVED]
static const long long W_0833 = 42880953519138;
// N_GEN 1581 bac.lst:1679 OBJECT 1160000000106042 [PROVED]
static const long long W_0834 = 53876069895592;
// N_GEN 1583 bac.lst:1681 OBJECT 1420000000406650 [PROVED]
static const long long W_0835 = 51677046607143;
// N_GEN 1585 bac.lst:1683 OBJECT 1360000000306447 [PROVED]
static const long long W_0836 = 46179488370506;
// N_GEN 1587 bac.lst:1685 OBJECT 1240000000007512 [PROVED]
static const long long W_0837 = 35184372092754;
// N_GEN 1589 bac.lst:1687 OBJECT 1000000000007522 [PROVED]
static const long long W_0838 = 81363860459350;
// N_GEN 1591 bac.lst:1689 OBJECT 2240000000007526 [PROVED]
static const long long W_0839 = 57174604648332;
// N_GEN 1593 bac.lst:1691 OBJECT 1500000000007614 [PROVED]
static const long long W_0840 = 280375465151648;
// N_GEN 1595 bac.lst:1693 OBJECT 7760000000206240 [PROVED]
static const long long W_0841 = 160528697724170;
// N_GEN 1597 bac.lst:1695 OBJECT 4440000000206412 [PROVED]
static const long long W_0842 = 10941865000960;
// N_GEN 1599 bac.lst:1697 OBJECT 0237163176400000 [PROVED]
static const long long W_0843 = 9895604891472;
// N_GEN 1601 bac.lst:1699 OBJECT 0220000000727520 [PROVED]
static const long long W_0844 = 9895604891471;
// N_GEN 1603 bac.lst:1701 OBJECT 0220000000727517 [PROVED]
static const long long W_0845 = 9895604891473;
// N_GEN 1605 bac.lst:1703 OBJECT 0220000000727521 [PROVED]
static const long long W_0846 = 186916977511424;
// N_GEN 1607 bac.lst:1707 OBJECT 5240000003006000 [PROVED]
static const long long W_0847 = 144034949496832;
// N_GEN 1609 bac.lst:1709 OBJECT 4057770000000000 [PROVED]
static const long long W_0848 = 171523813933056;
// N_GEN 1610 bac.lst:1710 OBJECT 4700000000000000 [PROVED]
static const long long W_0849 = 280349151168;
// N_GEN 1611 bac.lst:1711 OBJECT 0004050607107700 [PROVED]
static const long long W_0850 = 551047921727;
// N_GEN 1612 bac.lst:1712 OBJECT 0010011501000077 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0851 = 753045593941;
// N_GEN 1614 bac.lst:1714 OBJECT 0012752500757525 [PROVED]
static const long long W_0852 = 619767341118;
// N_GEN 1616 bac.lst:1716 OBJECT 0011011500620076 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 10000
static const long long W_0853 = 13246115348481;
// N_GEN 1619 bac.lst:1719 OBJECT 0300603200000001 [PROVED]
static const long long W_0854 = 551047704408;
// N_GEN 1621 bac.lst:1721 OBJECT 0010011500127530 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0855 = 65901693978;
// N_GEN 1623 bac.lst:1723 OBJECT 0000753003006032 [PROVED]
static const long long W_0856 = 0;
// N_GEN 1625 bac.lst:1725 OBJECT 0000000000000000 [PROVED]
static const long long W_0857 = 9895620153128;
// N_GEN 1626 bac.lst:1726 OBJECT 0220000073107450 [PROVED]
static const long long W_0858 = 687631699801;
// N_GEN 1628 bac.lst:1728 OBJECT 0012003202607531 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0859 = 687641100296;
// N_GEN 1630 bac.lst:1730 OBJECT 0012003246500010 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 20000
static const long long W_0860 = 241892558700544;
// N_GEN 1632 bac.lst:1732 OBJECT 6700000002200000 [PROVED]
static const long long W_0861 = 615657475936;
// N_GEN 1633 bac.lst:1734 OBJECT 0010753002707540 [PROVED]
static const long long W_0862 = 9895617007469;
// N_GEN 1635 bac.lst:1736 OBJECT 0220000057107555 [PROVED]
static const long long W_0863 = 12696360124416;
// N_GEN 1637 bac.lst:1738 OBJECT 0270603202200000 [PROVED]
static const long long W_0864 = 10511211827041;
// N_GEN 1638 bac.lst:1740 OBJECT 0230752503007541 [PROVED]
static const long long W_0865 = 9895604866915;
// N_GEN 1640 bac.lst:1742 OBJECT 0220000000647543 [PROVED]
static const long long W_0866 = 241892558700544;
// N_GEN 1642 bac.lst:1744 OBJECT 6700000002200000 [PROVED]
static const long long W_0867 = 211106245115904;
// N_GEN 1643 bac.lst:1746 OBJECT 6000000060000000 [PROVED]
static const long long W_0868 = 8388608;
// N_GEN 1644 bac.lst:1747 OBJECT 0000000040000000 [PROVED]
static const long long W_0869 = 175921860681605;
// N_GEN 1645 bac.lst:1748 OBJECT 5000000000717605 [PROVED]
static const long long W_0870 = 9895604887431;
// N_GEN 1647 bac.lst:1750 OBJECT 0220000000717607 [PROVED]
static const long long W_0871 = 619376771072;
// N_GEN 1649 bac.lst:1752 OBJECT 0011006556700000 [TESTED] N2 L:
// +СЕРП/Е25=000065 +extra 10000
static const long long W_0872 = 616495583115;
// N_GEN 1651 bac.lst:1754 OBJECT 0010761200007613 [PROVED]
static const long long W_0873 = 9895604887428;
// N_GEN 1653 bac.lst:1756 OBJECT 0220000000717604 [PROVED]
static const long long W_0874 = 616445452354;
// N_GEN 1655 bac.lst:1758 OBJECT 0010760700620102 [PROVED]
static const long long W_0875 = 9895604887431;
// N_GEN 1657 bac.lst:1760 OBJECT 0220000000717607 [PROVED]
static const long long W_0876 = 549768134656;
// N_GEN 1659 bac.lst:1762 OBJECT 0010000057000000 [PROVED]
static const long long W_0877 = 9895604887430;
// N_GEN 1661 bac.lst:1764 OBJECT 0220000000717606 [PROVED]
static const long long W_0878 = 9895604887431;
// N_GEN 1663 bac.lst:1766 OBJECT 0220000000717607 [PROVED]
static const long long W_0879 = 619376803840;
// N_GEN 1665 bac.lst:1768 OBJECT 0011006557000000 [TESTED] N2 L:
// +СЕРП/Е25=000065 +extra 10000
static const long long W_0880 = 187410897997704;
// N_GEN 1667 bac.lst:1772 OBJECT 5247140000107610 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0881 = 12710838505573;
// N_GEN 1669 bac.lst:1774 OBJECT 0270757100710145 [TESTED] N2 R:
// +СЕРП/ВСЕЕД=000145 +extra 10000
static const long long W_0882 = 1305685786624;
// N_GEN 1671 bac.lst:1776 OBJECT 0023000074000000 [PROVED]
static const long long W_0883 = 2062456774533;
// N_GEN 1673 bac.lst:1778 OBJECT 0036006400157605 [PROVED]
static const long long W_0884 = 66655924102;
// N_GEN 1675 bac.lst:1780 OBJECT 0000760500127606 [PROVED]
static const long long W_0885 = 66672701316;
// N_GEN 1677 bac.lst:1782 OBJECT 0000760600127604 [PROVED]
static const long long W_0886 = 135358635911;
// N_GEN 1679 bac.lst:1784 OBJECT 0001760400157607 [PROVED]
static const long long W_0887 = 66689486900;
// N_GEN 1681 bac.lst:1786 OBJECT 0000760700150064 [TESTED] N2 R:
// +СЕРП/Е26=000064 +extra 50000
static const long long W_0888 = 66706800640;
// N_GEN 1683 bac.lst:1788 OBJECT 0000761002200000 [PROVED]
static const long long W_0889 = 257285818027897;
// N_GEN 1684 bac.lst:1790 OBJECT 7240000562407571 [PROVED]
static const long long W_0890 = 2336697254015;
// N_GEN 1686 bac.lst:1792 OBJECT 0042001600500177 [PROVED]
static const long long W_0891 = 12710889394048;
// N_GEN 1688 bac.lst:1794 OBJECT 0270757403007600 [PROVED]
static const long long W_0892 = 616390496101;
// N_GEN 1690 bac.lst:1796 OBJECT 0010760357107545 [PROVED]
static const long long W_0893 = 176471616381032;
// N_GEN 1692 bac.lst:1798 OBJECT 5010000000360150 [PROVED]
static const long long W_0894 = 752257568586;
// N_GEN 1694 bac.lst:1800 OBJECT 0012744602707512 [PROVED]
static const long long W_0895 = 224300372656128;
// N_GEN 1696 bac.lst:1802 OBJECT 6300000002200000 [PROVED]
static const long long W_0896 = 222167920839990;
// N_GEN 1697 bac.lst:1804 OBJECT 6240760000106466 [PROVED]
static const long long W_0897 = 894343217279;
// N_GEN 1699 bac.lst:1806 OBJECT 0015007300500177 [TESTED] N2 L:
// +СЕРП/Е19=000073 +extra 50000
static const long long W_0898 = 12710903021568;
// N_GEN 1701 bac.lst:1808 OBJECT 0270757467000000 [PROVED]
static const long long W_0899 = 49684805651455;
// N_GEN 1703 bac.lst:1810 OBJECT 1323004514205777 [PROVED]
static const long long W_0900 = 211997635383243;
// N_GEN 1704 bac.lst:1811 OBJECT 6014761360007713 [PROVED]
static const long long W_0901 = 177846016540694;
// N_GEN 1706 bac.lst:1813 OBJECT 5034000051000026 [PROVED]
static const long long W_0902 = 106377756278870;
// N_GEN 1707 bac.lst:1814 OBJECT 3014000030000126 [PROVED]
static const long long W_0903 = 5497558138880;
// N_GEN 1708 bac.lst:1815 OBJECT 0120000000000000 [PROVED]
static const long long W_0904 = 0;
// N_GEN 1709 bac.lst:1816 OBJECT 0000000000000000 [PROVED]
static const long long W_0905 = 12614302171136;
// N_GEN 1710 bac.lst:1817 OBJECT 0267437700000000 [PROVED]
static const long long W_0906 = 17012348682240;
// N_GEN 1711 bac.lst:1818 OBJECT 0367437700000000 [PROVED]
static const long long W_0907 = 0;
// N_GEN 1712 bac.lst:1819 OBJECT 0000000000000000 [PROVED]
static const long long W_0908 = 550175507329;
// N_GEN 1713 bac.lst:1820 OBJECT 0010003101001601 [TESTED] N2 L:
// +СЕРП/Е24П1=000031 +extra 00000
static const long long W_0909 = 46179523624960;
// N_GEN 1715 bac.lst:1822 OBJECT 1240000206400000 [PROVED]
static const long long W_0910 = 134140422557114;
// N_GEN 1717 bac.lst:1824 OBJECT 3640000017106672 [PROVED]
static const long long W_0911 = 86364628487865;
// N_GEN 1719 bac.lst:1826 OBJECT 2350612500107271 [PROVED]
static const long long W_0912 = 757206343353;
// N_GEN 1721 bac.lst:1828 OBJECT 0013011500757271 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0913 = 613475803190;
// N_GEN 1723 bac.lst:1830 OBJECT 0010732600360066 [PROVED]
static const long long W_0914 = 2199124041772;
// N_GEN 1725 bac.lst:1832 OBJECT 0040000600360054 [PROVED]
static const long long W_0915 = 950060450706;
// N_GEN 1727 bac.lst:1836 OBJECT 0015646401001622 [PROVED]
static const long long W_0916 = 99504997597184;
// N_GEN 1729 bac.lst:1838 OBJECT 2647772002200000 [PROVED]
static const long long W_0917 = 549756076961;
// N_GEN 1730 bac.lst:1840 OBJECT 0010000001001641 [PROVED]
static const long long W_0918 = 616831127459;
// N_GEN 1732 bac.lst:1842 OBJECT 0010763600007643 [PROVED]
static const long long W_0919 = 10941985619963;
// N_GEN 1734 bac.lst:1844 OBJECT 0237164112477773 [PROVED]
static const long long W_0920 = 4960689368998;
// N_GEN 1736 bac.lst:1846 OBJECT 0110140010127646 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0921 = 12161689554840;
// N_GEN 1738 bac.lst:1848 OBJECT 0260763513707630 [PROVED]
static const long long W_0922 = 10941985587200;
// N_GEN 1740 bac.lst:1850 OBJECT 0237164112400000 [PROVED]
static const long long W_0923 = 47278919126961;
// N_GEN 1742 bac.lst:1852 OBJECT 1257777313407661 [PROVED]
static const long long W_0924 = 46729328857027;
// N_GEN 1744 bac.lst:1854 OBJECT 1250000503007703 [PROVED]
static const long long W_0925 = 275374817415084;
// N_GEN 1746 bac.lst:1856 OBJECT 7647166213007654 [PROVED]
static const long long W_0926 = 27784683201807;
// N_GEN 1748 bac.lst:1858 OBJECT 0624244013022417 [PROVED]
static const long long W_0927 = 27634443241517;
// N_GEN 1749 bac.lst:1859 OBJECT 0622104513044055 [PROVED]
static const long long W_0928 = 46373673588567;
// N_GEN 1750 bac.lst:1860 OBJECT 1242646625653527 [PROVED]
static const long long W_0929 = 99330332175917;
// N_GEN 1751 bac.lst:1861 OBJECT 2645344512427055 [PROVED]
static const long long W_0930 = 40863093564726;
// N_GEN 1752 bac.lst:1862 OBJECT 1122505613222466 [PROVED]
static const long long W_0931 = 27784683201807;
// N_GEN 1753 bac.lst:1863 OBJECT 0624244013022417 [PROVED]
static const long long W_0932 = 13245882112281;
// N_GEN 1754 bac.lst:1864 OBJECT 0300601406214431 [PROVED]
static const long long W_0933 = 13245881651730;
// N_GEN 1755 bac.lst:1865 OBJECT 0300601404411022 [PROVED]
static const long long W_0934 = 13245881717523;
// N_GEN 1756 bac.lst:1866 OBJECT 0300601404611423 [PROVED]
static const long long W_0935 = 46179539488707;
// N_GEN 1757 bac.lst:1867 OBJECT 1240000303007703 [PROVED]
static const long long W_0936 = 46179539488707;
// N_GEN 1759 bac.lst:1869 OBJECT 1240000303007703 [PROVED]
static const long long W_0937 = 616915799990;
// N_GEN 1761 bac.lst:1871 OBJECT 0010764303007666 [PROVED]
static const long long W_0938 = 46179489157041;
// N_GEN 1763 bac.lst:1873 OBJECT 1240000003007661 [PROVED]
static const long long W_0939 = 46179573043118;
// N_GEN 1765 bac.lst:1875 OBJECT 1240000503007656 [PROVED]
static const long long W_0940 = 4963388481624;
// N_GEN 1767 bac.lst:1877 OBJECT 0110164100360130 [PROVED]
static const long long W_0941 = 4413633335217;
// N_GEN 1769 bac.lst:1879 OBJECT 0100164103007661 [PROVED]
static const long long W_0942 = 4963388481576;
// N_GEN 1771 bac.lst:1881 OBJECT 0110164100360050 [PROVED]
static const long long W_0943 = 2405231022080;
// N_GEN 1773 bac.lst:1883 OBJECT 0043000274150000 [PROVED]
static const long long W_0944 = 4413633134592;
// N_GEN 1775 bac.lst:1885 OBJECT 0100164102200000 [PROVED]
static const long long W_0945 = 90435022372876;
// N_GEN 1776 bac.lst:1887 OBJECT 2444001330440014 [PROVED]
static const long long W_0946 = 46179526770689;
// N_GEN 1778 bac.lst:1889 OBJECT 1240000222400001 [PROVED]
static const long long W_0947 = 195988044267526;
// N_GEN 1780 bac.lst:1891 OBJECT 5444000560440006 [PROVED]
static const long long W_0948 = 9895608618495;
// N_GEN 1782 bac.lst:1893 OBJECT 0220000017106777 [PROVED]
static const long long W_0949 = 85828865626058;
// N_GEN 1784 bac.lst:1895 OBJECT 2340762703007712 [PROVED]
static const long long W_0950 = 616915054494;
// N_GEN 1786 bac.lst:1897 OBJECT 0010764300127636 [PROVED]
static const long long W_0951 = 12711945605023;
// N_GEN 1788 bac.lst:1901 OBJECT 0270767300107637 [PROVED]
static const long long W_0952 = 67159228493;
// N_GEN 1790 bac.lst:1903 OBJECT 0000764300100115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0953 = 4413635297280;
// N_GEN 1792 bac.lst:1905 OBJECT 0100164112400000 [PROVED]
static const long long W_0954 = 13261836189696;
// N_GEN 1794 bac.lst:1907 OBJECT 0300770302200000 [PROVED]
static const long long W_0955 = 616915054495;
// N_GEN 1795 bac.lst:1909 OBJECT 0010764300127637 [PROVED]
static const long long W_0956 = 12712029491104;
// N_GEN 1797 bac.lst:1911 OBJECT 0270770000107640 [PROVED]
static const long long W_0957 = 67159228416;
// N_GEN 1799 bac.lst:1913 OBJECT 0000764300100000 [PROVED]
static const long long W_0958 = 4413635297281;
// N_GEN 1801 bac.lst:1915 OBJECT 0100164112400001 [PROVED]
static const long long W_0959 = 13261836189696;
// N_GEN 1803 bac.lst:1917 OBJECT 0300770302200000 [PROVED]
static const long long W_0960 = 616847904675;
// N_GEN 1804 bac.lst:1919 OBJECT 0010763700007643 [PROVED]
static const long long W_0961 = 551047922593;
// N_GEN 1806 bac.lst:1921 OBJECT 0010011501001641 [TESTED] N2 L:
// +СЕРП/Е1=000115 +extra 00000
static const long long W_0962 = 46179489157059;
// N_GEN 1808 bac.lst:1923 OBJECT 1240000003007703 [PROVED]
static const long long W_0963 = 90435022372876;
// N_GEN 1810 bac.lst:1925 OBJECT 2444001330440014 [PROVED]
static const long long W_0964 = 169325607154432;
// N_GEN 1812 bac.lst:1927 OBJECT 4640006052471400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0965 = 64320239632384;
// N_GEN 1814 bac.lst:1929 OBJECT 1647767102200000 [PROVED]
static const long long W_0966 = 9895620153128;
// N_GEN 1815 bac.lst:1931 OBJECT 0220000073107450 [PROVED]
static const long long W_0967 = 748180705255;
// N_GEN 1817 bac.lst:1933 OBJECT 0012706302707747 [PROVED]
static const long long W_0968 = 47278986235882;
// N_GEN 1819 bac.lst:1935 OBJECT 1257777713407752 [PROVED]
static const long long W_0969 = 618423684909;
// N_GEN 1821 bac.lst:1937 OBJECT 0010777473107455 [PROVED]
static const long long W_0970 = 47278980894704;
// N_GEN 1823 bac.lst:1939 OBJECT 1257777667107760 [PROVED]
static const long long W_0971 = 51194704330747;
// N_GEN 1825 bac.lst:1941 OBJECT 1350766212477773 [PROVED]
static const long long W_0972 = 10941987684352;
// N_GEN 1827 bac.lst:1943 OBJECT 0237164122400000 [PROVED]
static const long long W_0973 = 70987167862573;
// N_GEN 1829 bac.lst:1945 OBJECT 2010777473107455 [PROVED]
static const long long W_0974 = 9895619104752;
// N_GEN 1831 bac.lst:1947 OBJECT 0220000067107760 [PROVED]
static const long long W_0975 = 52294671273940;
// N_GEN 1833 bac.lst:1949 OBJECT 1370771523407724 [PROVED]
static const long long W_0976 = 616898495232;
// N_GEN 1835 bac.lst:1951 OBJECT 0010764201001400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0977 = 610741116952;
// N_GEN 1837 bac.lst:1953 OBJECT 0010706300360030 [PROVED]
static const long long W_0978 = 4410959872005;
// N_GEN 1839 bac.lst:1955 OBJECT 0100140154440005 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
static const long long W_0979 = 213580235149205;
// N_GEN 1841 bac.lst:1957 OBJECT 6044000603007625 [PROVED]
static const long long W_0980 = 4963149057748;
// N_GEN 1843 bac.lst:1959 OBJECT 0110162257107324 [PROVED]
static const long long W_0981 = 239693535150994;
// N_GEN 1845 bac.lst:1961 OBJECT 6640000001101622 [PROVED]
static const long long W_0982 = 618592776269;
// N_GEN 1847 bac.lst:1963 OBJECT 0011000700130115 [TESTED] N2 L:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_0983 = 2062406443002;
// N_GEN 1849 bac.lst:1967 OBJECT 0036006100157772 [PROVED]
static const long long W_0984 = 4413532049345;
// N_GEN 1851 bac.lst:1969 OBJECT 0100163300507701 [PROVED]
static const long long W_0985 = 222595270774752;
// N_GEN 1853 bac.lst:1971 OBJECT 6247140002607740 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0986 = 5100727406562;
// N_GEN 1855 bac.lst:1973 OBJECT 0112163302707742 [PROVED]
static const long long W_0987 = 2336697212962;
// N_GEN 1857 bac.lst:1975 OBJECT 0042001600360042 [PROVED]
static const long long W_0988 = 1170110210046;
// N_GEN 1859 bac.lst:1977 OBJECT 0021016000157776 [TESTED] N2 L:
// +СЕРП/П67=000160 +extra 10000
static const long long W_0989 = 211106232565876;
// N_GEN 1861 bac.lst:1979 OBJECT 6000000000100164 [TESTED] N2 R:
// +СЕРП/М40ЕТХ=000164 +extra 00000
static const long long W_0990 = 211106261502987;
// N_GEN 1863 bac.lst:1981 OBJECT 6000000156406013 [PROVED]
static const long long W_0991 = 13260393349120;
// N_GEN 1865 bac.lst:1983 OBJECT 0300755502200000 [PROVED]
static const long long W_0992 = 614717362112;
// N_GEN 1866 bac.lst:1985 OBJECT 0010744000507700 [PROVED]
static const long long W_0993 = 13262188511232;
// N_GEN 1868 bac.lst:1987 OBJECT 0300773002200000 [PROVED]
static const long long W_0994 = 4960687349827;
// N_GEN 1869 bac.lst:1989 OBJECT 0110140000360103 [TESTED] N2 L:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_0995 = 412316905549;
// N_GEN 1871 bac.lst:1991 OBJECT 0006000000130115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_0996 = 2199187518200;
// N_GEN 1873 bac.lst:1993 OBJECT 0040001162471370 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 -literal 00010 +extra 00000
static const long long W_0997 = 222651267977069;
// N_GEN 1875 bac.lst:1995 OBJECT 6250001157107555 [PROVED]
static const long long W_0998 = 175440371911691;
// N_GEN 1877 bac.lst:1997 OBJECT 4770774503006013 [PROVED]
static const long long W_0999 = 748195450669;
// N_GEN 1879 bac.lst:1999 OBJECT 0012706373107455 [PROVED]
static const long long W_1000 = 9895619104752;
// N_GEN 1881 bac.lst:2001 OBJECT 0220000067107760 [PROVED]
static const long long W_1001 = 69886735552492;
// N_GEN 1883 bac.lst:2003 OBJECT 1770770603007754 [PROVED]
static const long long W_1002 = 550207524653;
// N_GEN 1885 bac.lst:2005 OBJECT 0010003273107455 [TESTED] N2 L:
// +СЕРП/Е4П1=000032 +extra 00000
static const long long W_1003 = 9895619104752;
// N_GEN 1887 bac.lst:2007 OBJECT 0220000067107760 [PROVED]
static const long long W_1004 = 69887341494274;
// N_GEN 1889 bac.lst:2009 OBJECT 1770775212400002 [PROVED]
static const long long W_1005 = 4963067268858;
// N_GEN 1891 bac.lst:2011 OBJECT 0110161567107372 [PROVED]
static const long long W_1006 = 618423684909;
// N_GEN 1893 bac.lst:2013 OBJECT 0010777473107455 [PROVED]
static const long long W_1007 = 239760946499568;
// N_GEN 1895 bac.lst:2015 OBJECT 6640766203007760 [PROVED]
static const long long W_1008 = 238594035712000;
// N_GEN 1897 bac.lst:2017 OBJECT 6620000057500000 [PROVED]
static const long long W_1009 = 2336663572484;
// N_GEN 1899 bac.lst:2019 OBJECT 0042001400110004 [TESTED] N2 R:
// +СЕРП/Е10П1=000004 +extra 10000
static const long long W_1010 = 687276261376;
// N_GEN 1901 bac.lst:2021 OBJECT 0012000466700000 [TESTED] N2 L:
// +СЕРП/Е10П1=000004 +extra 20000
static const long long W_1011 = 4963149057748;
// N_GEN 1903 bac.lst:2023 OBJECT 0110162257107324 [PROVED]
static const long long W_1012 = 4963136745549;
// N_GEN 1905 bac.lst:2025 OBJECT 0110162200130115 [TESTED] N2 R:
// +СЕРП/Е1=000115 +extra 30000
static const long long W_1013 = 4413380923399;
// N_GEN 1907 bac.lst:2027 OBJECT 0100162200110007 [TESTED] N2 R:
// +СЕРП/Е7П1=000007 +extra 10000
static const long long W_1014 = 743936036527;
// N_GEN 1909 bac.lst:2031 OBJECT 0012646602607257 [PROVED]
static const long long W_1015 = 613475803190;
// N_GEN 1911 bac.lst:2033 OBJECT 0010732600360066 [PROVED]
static const long long W_1016 = 2199236804560;
// N_GEN 1913 bac.lst:2035 OBJECT 0040001456477720 [PROVED]
static const long long W_1017 = 241892558700544;
// N_GEN 1915 bac.lst:2037 OBJECT 6700000002200000 [PROVED]
static const long long W_1018 = 278305290850299;
// N_GEN 1916 bac.lst:2039 OBJECT 7721700000007773 [PROVED]
static const long long W_1019 = 55156725019392;
// N_GEN 1918 bac.lst:2041 OBJECT 1442505500071400 [TESTED] N2 R:
// +СЕРП/БФВВ=071400 +extra 00000
static const long long W_1020 = 225;
// N_GEN 1920 bac.lst:2043 OBJECT 0000000000000341 [PROVED]
static const long long W_1021 = 226;
// N_GEN 1921 bac.lst:2044 OBJECT 0000000000000342 [PROVED]
static const long long W_1022 = 57222100942848;
// N_GEN 1922 bac.lst:2045 OBJECT 1500541700000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "°^")) return 0xde;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Д^")) return 0xa4;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Ч^")) return 0xb7;
    if (!strcmp(tok, "Щ^")) return 0xb9;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "’^")) return 0x9b;
    if (!strcmp(tok, "′^")) return 0xdf;
    if (!strcmp(tok, "‾")) return 0x4d;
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
    // --- WORD 0000 @ 006000 ---
// GENERATED/FROM-LST bac.lst:19 N_GEN 0030 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST bac.lst:20 N_GEN 0031 КОМАНДА 14 31 0000 ПВ ПРОГПБ(М14)
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// COMMENT-SOURCE bac.be:1 * Р Е Д А К Т О Р *
// PROVENANCE lst-reloc TESTED  OBJECT 0037000363100644
    emit_word(W_0000, f);
    // --- WORD 0001 @ 006001 ---
// GENERATED/FROM-LST bac.lst:21 N_GEN 0032 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST bac.lst:22 N_GEN 0033 КОМАНДА 13 31 0000 ПВ ПОВБОБ(М13)
// GENERATED/N2 R: +СЕРП/ПОВБОБ=001101 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5240000057101101
    // TEXT К^ _ _ Э^ 2^ G
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 006002 ---
// GENERATED/FROM-LST bac.lst:23 N_GEN 0034 КОМАНДА 00 010 0000  СЧ    ОБЛ
// GENERATED/FROM-LST bac.lst:24 N_GEN 0035 КОМАНДА 13 31 0000 ПВ ЗАХВАТ(М13)
// GENERATED/N2 L: +СЕРП/ОБЛ=070000 +extra 00000
// GENERATED/N2 R: +СЕРП/ЗАХВАТ=001300 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110000057101300
    // TEXT 4 0^ _ Э^ 2^ F^
    emit_text_word(TEXT_01, f);
    // --- WORD 0003 @ 006003 ---
// GENERATED/FROM-LST bac.lst:25 N_GEN 0036 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:26 N_GEN 0037 КОМАНДА 13 31 0000 ПВ ДАЙЗП(М13)
// GENERATED/N2 R: +СЕРП/ДАЙЗП=001344 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000057101344
    emit_word(W_0003, f);
    // --- WORD 0004 @ 006004 ---
// GENERATED/FROM-LST bac.lst:27 N_GEN 0038 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/FROM-LST bac.lst:28 N_GEN 0039 КОМАНДА 00 100 1632  ЗП    ’71632’
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003501001632
    // TEXT 4 0^ < 4 3 ‘^
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 006005 ---
// GENERATED/FROM-LST bac.lst:29 N_GEN 0040 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:30 N_GEN 0041 КОМАНДА 14 31 0000 ПВ ПРОГПБ(М14)
// GENERATED/N2 R: +СЕРП/ПРОГПБ=000644 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000063100644
    // TEXT 9 _ _ Z^ 1^ Д^
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 006006 ---
// GENERATED/FROM-LST bac.lst:31 N_GEN 0042 КОМАНДА 00 100 1620  ЗП    ’71620’
// GENERATED/FROM-LST bac.lst:32 N_GEN 0043 КОМАНДА 00 26 06011  ПО    G06011
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100162002606011
    // TEXT 4 3 ⏨^ - / 9
    emit_text_word(TEXT_04, f);
    // --- WORD 0007 @ 006007 ---
// GENERATED/FROM-LST bac.lst:33 N_GEN 0044 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST bac.lst:34 N_GEN 0045 КОМАНДА 14 31 0000 ПВ ВВЧИС(М14)
// GENERATED/N2 R: +СЕРП/ВВЧИС=000653 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7240000163100653
    emit_word(W_0007, f);
    // --- WORD 0008 @ 006010 ---
// GENERATED/FROM-LST bac.lst:35 N_GEN 0046 КОМАНДА 00 010 0000  СЧ    ЧИСЛО
// GENERATED/FROM-LST bac.lst:36 N_GEN 0047 КОМАНДА 00 100 1620  ЗП    ’71620’
// GENERATED/N2 L: +СЕРП/ЧИСЛО=070035 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110003501001620
    // TEXT 4 0^ < 4 3 ⏨^
    emit_text_word(TEXT_05, f);
    // === SECTION: G06011 ===
    // --- WORD 0009 @ 006011 ---
// GENERATED/FROM-LST bac.lst:37 N_GEN 0048 КОМАНДА 00 042 0017 G06011 СЧИ М17
// GENERATED/FROM-LST bac.lst:38 N_GEN 0049 КОМАНДА 00 100 1631  ЗП    ’71631’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001701001631
    emit_word(W_0009, f);
    // --- WORD 0010 @ 006012 ---
// GENERATED/FROM-LST bac.lst:39 N_GEN 0050 КОМАНДА 17 24 71662 УИА ’71662’(М17)
// GENERATED/FROM-LST bac.lst:40 N_GEN 0051 КОМАНДА 15 31 07560 ПВ G07560(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647166267107560
    emit_word(W_0010, f);
    // === SECTION: G06013 ===
    // --- WORD 0011 @ 006013 ---
// GENERATED/FROM-LST bac.lst:41 N_GEN 0052 КОМАНДА 15 24 77774 G06013 УИА
// -4(М15)
// GENERATED/FROM-LST bac.lst:42 N_GEN 0053 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647777400100000
    emit_word(W_0011, f);
    // === SECTION: G06014 ===
    // --- WORD 0012 @ 006014 ---
// GENERATED/FROM-LST bac.lst:43 N_GEN 0054 КОМАНДА 15 100 1627 G06014 ЗП
// ’71627’(М15)
// GENERATED/FROM-LST bac.lst:44 N_GEN 0055 КОМАНДА 15 37 06014 ЦИКЛ G06014(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6500162767706014
    // TEXT ÷^ 3 [^ ′^ /^ /
    emit_text_word(TEXT_06, f);
    // --- WORD 0013 @ 006015 ---
// GENERATED/FROM-LST bac.lst:45 N_GEN 0056 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST bac.lst:46 N_GEN 0057 КОМАНДА 00 003 0000  СЧМ   Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4240000100030007
    // TEXT +^ _ 1 _ Р 7
    emit_text_word(TEXT_07, f);
    // --- WORD 0014 @ 006016 ---
// GENERATED/FROM-LST bac.lst:47 N_GEN 0058 КОМАНДА 00 015 0000  ИЛИ   Е40
// GENERATED/FROM-LST bac.lst:48 N_GEN 0059 КОМАНДА 00 100 1622  ЗП    ’71622’
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015004601001622
    // TEXT _ ∨^ Ж 4 3 (^
    emit_text_word(TEXT_08, f);
    // --- WORD 0015 @ 006017 ---
// GENERATED/FROM-LST bac.lst:49 N_GEN 0060 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bac.lst:50 N_GEN 0061 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000067107267
    // TEXT _ 0^ _ "^ .^ Ч^
    emit_text_word(TEXT_09, f);
    // --- WORD 0016 @ 006020 ---
// GENERATED/FROM-LST bac.lst:51 N_GEN 0062 КОМАНДА 00 100 1633  ЗП    ’71633’
// GENERATED/FROM-LST bac.lst:52 N_GEN 0063 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163300360130
    emit_word(W_0016, f);
    // --- WORD 0017 @ 006021 ---
// GENERATED/FROM-LST bac.lst:53 N_GEN 0064 КОМАНДА 00 100 1603  ЗП    ’71603’
// GENERATED/FROM-LST bac.lst:54 N_GEN 0065 КОМАНДА 00 010 0000  СЧ    Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100160300100143
    emit_word(W_0017, f);
    // --- WORD 0018 @ 006022 ---
// GENERATED/FROM-LST bac.lst:55 N_GEN 0066 КОМАНДА 00 100 1627  ЗП    ’71627’
// GENERATED/FROM-LST bac.lst:56 N_GEN 0067 КОМАНДА 00 110 1633  СЧ    ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100162701101633
    // TEXT 4 3 [^ 4 3^ ’^
    emit_text_word(TEXT_10, f);
    // --- WORD 0019 @ 006023 ---
// GENERATED/FROM-LST bac.lst:57 N_GEN 0068 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST bac.lst:58 N_GEN 0069 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003100120115
    // TEXT _ ⏨^ * _ А^ ‾
    emit_text_word(TEXT_11, f);
    // --- WORD 0020 @ 006024 ---
// GENERATED/FROM-LST bac.lst:59 N_GEN 0070 КОМАНДА 00 26 06027  ПО    G06027
// GENERATED/FROM-LST bac.lst:60 N_GEN 0071 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260602750100001
    // TEXT - / [ А^ 0^ 1
    emit_text_word(TEXT_12, f);
    // --- WORD 0021 @ 006025 ---
// GENERATED/FROM-LST bac.lst:61 N_GEN 0072 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST bac.lst:62 N_GEN 0073 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005700310000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 006026 ---
// GENERATED/FROM-LST bac.lst:63 N_GEN 0074 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011202200000
    emit_word(W_0022, f);
    // === SECTION: G06027 ===
    // --- WORD 0023 @ 006027 ---
// GENERATED/FROM-LST bac.lst:65 N_GEN 0075 КОМАНДА 17 25 77777 G06027 СЛИА
// -1(М17)
// GENERATED/FROM-LST bac.lst:66 N_GEN 0076 КОМАНДА 00 26 06032  ПО    G06032
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7657777702606032
    emit_word(W_0023, f);
    // --- WORD 0024 @ 006030 ---
// GENERATED/FROM-LST bac.lst:67 N_GEN 0077 КОМАНДА 00 100 1633  ЗП    ’71633’
// GENERATED/FROM-LST bac.lst:68 N_GEN 0078 КОМАНДА 12 24 77777  УИА   -1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163352477777
    emit_word(W_0024, f);
    // --- WORD 0025 @ 006031 ---
// GENERATED/FROM-LST bac.lst:69 N_GEN 0079 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST bac.lst:70 N_GEN 0080 КОМАНДА 15 31 07304 ПВ G07304(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000167107304
    emit_word(W_0025, f);
    // === SECTION: G06032 ===
    // --- WORD 0026 @ 006032 ---
// GENERATED/FROM-LST bac.lst:71 N_GEN 0081 КОМАНДА 00 010 6041 G06032 СЧ D06041
// GENERATED/FROM-LST bac.lst:72 N_GEN 0082 КОМАНДА 00 075 7271  Э75   D07271
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010604100757271
    // TEXT _ /^ Б 3 °^ Щ^
    emit_text_word(TEXT_13, f);
    // --- WORD 0027 @ 006033 ---
// GENERATED/FROM-LST bac.lst:73 N_GEN 0083 КОМАНДА 10 24 00001  УИА   1(М10)
// GENERATED/FROM-LST bac.lst:74 N_GEN 0084 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000112400000
    // TEXT +^ _ 1 К _ _
    emit_text_word(TEXT_14, f);
    // --- WORD 0028 @ 006034 ---
// GENERATED/FROM-LST bac.lst:75 N_GEN 0085 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST bac.lst:76 N_GEN 0086 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000001001600
    // TEXT 2 А _ 4 3 0^
    emit_text_word(TEXT_15, f);
    // --- WORD 0029 @ 006035 ---
// GENERATED/FROM-LST bac.lst:77 N_GEN 0087 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST bac.lst:78 N_GEN 0088 КОМАНДА 00 100 1602  ЗП    ’71602’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160101001602
    emit_word(W_0029, f);
    // --- WORD 0030 @ 006036 ---
// GENERATED/FROM-LST bac.lst:81 N_GEN 0089 КОМАНДА 00 100 1637  ЗП    ’71637’
// GENERATED/FROM-LST bac.lst:82 N_GEN 0090 КОМАНДА 00 010 7611  СЧ    D07611
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163700107611
    emit_word(W_0030, f);
    // --- WORD 0031 @ 006037 ---
// GENERATED/FROM-LST bac.lst:83 N_GEN 0091 КОМАНДА 12 24  0000  УИА   БФВВ(М12)
// GENERATED/FROM-LST bac.lst:84 N_GEN 0092 КОМАНДА 13 31 07545 ПВ G07545(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247140057107545
    emit_word(W_0031, f);
    // === SECTION: G06040 ===
    // --- WORD 0032 @ 006040 ---
// GENERATED/FROM-LST bac.lst:85 N_GEN 0093 КОМАНДА 00 27 06032 G06040 ПЕ G06032
// GENERATED/FROM-LST bac.lst:86 N_GEN 0094 КОМАНДА 00 30 07464  ПБ    G07464
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270603203007464
    emit_word(W_0032, f);
    // === SECTION: D06041 ===
    // --- WORD 0033 @ 006041 ---
// GENERATED/FROM-LST bac.lst:88 N_GEN 0096 КОМАНДА 17 000 0000 D06041 ЗП (М17)
// GENERATED/FROM-LST bac.lst:89 N_GEN 0097 КОМАНДА 12 24 77774  УИА   -4(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000052477774
    emit_word(W_0033, f);
    // === SECTION: G06042 ===
    // --- WORD 0034 @ 006042 ---
// GENERATED/FROM-LST bac.lst:90 N_GEN 0098 КОМАНДА 00 010 0000 G06042 СЧ ВСЕЕД
// GENERATED/FROM-LST bac.lst:91 N_GEN 0099 КОМАНДА 00 100 1602  ЗП    ’71602’
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014501001602
    emit_word(W_0034, f);
    // === SECTION: G06043 ===
    // --- WORD 0035 @ 006043 ---
// GENERATED/FROM-LST bac.lst:92 N_GEN 0100 КОМАНДА 01 24 00001 G06043 УИА 1(М1)
// GENERATED/FROM-LST bac.lst:93 N_GEN 0101 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000167107531
    emit_word(W_0035, f);
    // --- WORD 0036 @ 006044 ---
// GENERATED/FROM-LST bac.lst:94 N_GEN 0102 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:95 N_GEN 0103 КОМАНДА 00 23 71630  МОД   ’71630’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602371630
    emit_word(W_0036, f);
    // --- WORD 0037 @ 006045 ---
// GENERATED/FROM-LST bac.lst:96 N_GEN 0104 КОМАНДА 00 23 06076  МОД   D06075+1
// GENERATED/FROM-LST bac.lst:97 N_GEN 0105 КОМАНДА 00 26 00000  ПО
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230607602600000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 006046 ---
// GENERATED/FROM-LST bac.lst:98 N_GEN 0106 КОМАНДА 14 24 06123 УИА G06123(М14)
// GENERATED/FROM-LST bac.lst:99 N_GEN 0107 КОМАНДА 15 31 06071 ПВ G06071(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240612367106071
    emit_word(W_0038, f);
    // --- WORD 0039 @ 006047 ---
// GENERATED/FROM-LST bac.lst:100 N_GEN 0108 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:101 N_GEN 0109 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0039, f);
    // --- WORD 0040 @ 006050 ---
// GENERATED/FROM-LST bac.lst:102 N_GEN 0110 КОМАНДА 00 23 71630  МОД   ’71630’
// GENERATED/FROM-LST bac.lst:103 N_GEN 0111 КОМАНДА 00 23 06100  МОД   D06075+3
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237163002306100
    emit_word(W_0040, f);
    // --- WORD 0041 @ 006051 ---
// GENERATED/FROM-LST bac.lst:104 N_GEN 0112 КОМАНДА 00 27 00000  ПЕ
// GENERATED/FROM-LST bac.lst:105 N_GEN 0113 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270000001001600
    emit_word(W_0041, f);
    // --- WORD 0042 @ 006052 ---
// GENERATED/FROM-LST bac.lst:106 N_GEN 0114 КОМАНДА 13 34 06065 ПИО G06065(М13)
// GENERATED/FROM-LST bac.lst:107 N_GEN 0115 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740606567107531
    emit_word(W_0042, f);
    // --- WORD 0043 @ 006053 ---
// GENERATED/FROM-LST bac.lst:108 N_GEN 0116 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:109 N_GEN 0117 КОМАНДА 00 26 06065  ПО    G06065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606065
    emit_word(W_0043, f);
    // --- WORD 0044 @ 006054 ---
// GENERATED/FROM-LST bac.lst:110 N_GEN 0118 КОМАНДА 14 24 06065 УИА G06065(М14)
// GENERATED/FROM-LST bac.lst:111 N_GEN 0119 КОМАНДА 15 31 06071 ПВ G06071(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240606567106071
    emit_word(W_0044, f);
    // --- WORD 0045 @ 006055 ---
// GENERATED/FROM-LST bac.lst:112 N_GEN 0120 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:113 N_GEN 0121 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0045, f);
    // === SECTION: G06056 ===
    // --- WORD 0046 @ 006056 ---
// GENERATED/FROM-LST bac.lst:114 N_GEN 0122 КОМАНДА 00 23 71630 G06056 МОД
// ’71630’
// GENERATED/FROM-LST bac.lst:115 N_GEN 0123 КОМАНДА 00 23 06102  МОД   D06075+5
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237163002306102
    emit_word(W_0046, f);
    // --- WORD 0047 @ 006057 ---
// GENERATED/FROM-LST bac.lst:116 N_GEN 0124 КОМАНДА 00 27 00000  ПЕ
// GENERATED/FROM-LST bac.lst:117 N_GEN 0125 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270000001001601
    emit_word(W_0047, f);
    // --- WORD 0048 @ 006060 ---
// GENERATED/FROM-LST bac.lst:118 N_GEN 0126 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:119 N_GEN 0127 КОМАНДА 16 31 06104 ПВ G06104(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073106104
    emit_word(W_0048, f);
    // === SECTION: G06061 ===
    // --- WORD 0049 @ 006061 ---
// GENERATED/FROM-LST bac.lst:120 N_GEN 0128 КОМАНДА 13 34 06065 G06061 ПИО
// G06065(М13)
// GENERATED/FROM-LST bac.lst:121 N_GEN 0129 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740606567107531
    emit_word(W_0049, f);
    // === SECTION: G06062 ===
    // --- WORD 0050 @ 006062 ---
// GENERATED/FROM-LST bac.lst:122 N_GEN 0130 КОМАНДА 00 012 7446 G06062 НТЖ
// D07446
// GENERATED/FROM-LST bac.lst:123 N_GEN 0131 КОМАНДА 00 26 06065  ПО    G06065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606065
    emit_word(W_0050, f);
    // --- WORD 0051 @ 006063 ---
// GENERATED/FROM-LST bac.lst:124 N_GEN 0132 КОМАНДА 14 24 06065 УИА G06065(М14)
// GENERATED/FROM-LST bac.lst:125 N_GEN 0133 КОМАНДА 15 31 06071 ПВ G06071(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240606567106071
    emit_word(W_0051, f);
    // === SECTION: G06064 ===
    // --- WORD 0052 @ 006064 ---
// GENERATED/FROM-LST bac.lst:126 N_GEN 0134 КОМАНДА 15 24 06056 G06064 УИА
// G06056(М15)
// GENERATED/FROM-LST bac.lst:127 N_GEN 0135 КОМАНДА 00 30 07415  ПБ    G07415
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640605603007415
    emit_word(W_0052, f);
    // === SECTION: G06065 ===
    // --- WORD 0053 @ 006065 ---
// GENERATED/FROM-LST bac.lst:129 N_GEN 0137 КОМАНДА 00 110 1630 G06065 СЧ
// ’71630’
// GENERATED/FROM-LST bac.lst:130 N_GEN 0138 КОМАНДА 00 26 06124  ПО    G06124
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110163002606124
    emit_word(W_0053, f);
    // === SECTION: D06066 ===
    // --- WORD 0054 @ 006066 ---
// GENERATED/FROM-LST bac.lst:132 N_GEN 0140 КОМАНДА 13 24 06032 D06066 УИА
// G06032(М13)
// GENERATED/FROM-LST bac.lst:133 N_GEN 0141 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640603263107555
    emit_word(W_0054, f);
    // --- WORD 0055 @ 006067 ---
// GENERATED/FROM-LST bac.lst:134 N_GEN 0142 КОМАНДА 1162004410 024417 КОНД
// П’ЗАДАЙ ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410024417
    emit_word(W_0055, f);
    // --- WORD 0056 @ 006070 ---
// GENERATED/FROM-LST bac.lst:135 N_GEN 0143 КОМАНДА 1342046010 023777 КОНД
// П’ОБРАЗ0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342046010023777
    emit_word(W_0056, f);
    // === SECTION: G06071 ===
    // --- WORD 0057 @ 006071 ---
// GENERATED/FROM-LST bac.lst:136 N_GEN 0144 КОМАНДА 00 23 71630 G06071 МОД
// ’71630’
// GENERATED/FROM-LST bac.lst:137 N_GEN 0145 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237163072400000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 006072 ---
// GENERATED/FROM-LST bac.lst:138 N_GEN 0146 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST bac.lst:139 N_GEN 0147 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000073500000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 006073 ---
// GENERATED/FROM-LST bac.lst:140 N_GEN 0148 КОМАНДА 00 012 6075  НТЖ   D06075
// GENERATED/FROM-LST bac.lst:141 N_GEN 0149 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012607566700000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 006074 ---
// GENERATED/FROM-LST bac.lst:142 N_GEN 0150 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST bac.lst:143 N_GEN 0151 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000263000000
    emit_word(W_0060, f);
    // === SECTION: D06075 ===
    // --- WORD 0061 @ 006075 ---
// GENERATED/FROM-LST bac.lst:146 N_GEN 0152 КОМАНДА 0000000000 000336 D06075
// КОНД В’0000000000000336’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000336
    emit_word(W_0061, f);
    // --- WORD 0062 @ 006076 ---
// GENERATED/FROM-LST bac.lst:147 N_GEN 0153 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:148 N_GEN 0154 КОМАНДА 00 00 06123 КОНК А(G06123)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006123
    emit_word(W_0062, f);
    // --- WORD 0063 @ 006077 ---
// GENERATED/FROM-LST bac.lst:149 N_GEN 0155 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:150 N_GEN 0156 КОМАНДА 00 00 06066 КОНК А(D06066)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006066
    emit_word(W_0063, f);
    // --- WORD 0064 @ 006100 ---
// GENERATED/FROM-LST bac.lst:151 N_GEN 0157 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:152 N_GEN 0158 КОМАНДА 00 00 06111 КОНК А(G06111)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006111
    emit_word(W_0064, f);
    // --- WORD 0065 @ 006101 ---
// GENERATED/FROM-LST bac.lst:153 N_GEN 0159 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:154 N_GEN 0160 КОМАНДА 00 00 06250 КОНК А(G06250)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006250
    emit_word(W_0065, f);
    // --- WORD 0066 @ 006102 ---
// GENERATED/FROM-LST bac.lst:155 N_GEN 0161 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:156 N_GEN 0162 КОМАНДА 00 00 06111 КОНК А(G06111)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006111
    emit_word(W_0066, f);
    // --- WORD 0067 @ 006103 ---
// GENERATED/FROM-LST bac.lst:157 N_GEN 0163 КОМАНДА 00 00 00000 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:158 N_GEN 0164 КОМАНДА 00 00 06253 КОНК А(G06253)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006253
    emit_word(W_0067, f);
    // === SECTION: G06104 ===
    // --- WORD 0068 @ 006104 ---
// GENERATED/FROM-LST bac.lst:159 N_GEN 0165 КОМАНДА 00 110 1601 G06104 СЧ
// ’71601’
// GENERATED/FROM-LST bac.lst:160 N_GEN 0166 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160101051600
    emit_word(W_0068, f);
    // === SECTION: G06105 ===
    // --- WORD 0069 @ 006105 ---
// GENERATED/FROM-LST bac.lst:161 N_GEN 0167 КОМАНДА 16 26 00000 G06105 ПО (М16)
// GENERATED/FROM-LST bac.lst:162 N_GEN 0168 КОМАНДА 13 24 06032 УИА G06032(М13)
// COMMENT-SOURCE bac.be:141 ВОЗВРАТ ПО М16
// PROVENANCE lst-code PROVED  OBJECT 7260000056406032
    emit_word(W_0069, f);
    // --- WORD 0070 @ 006106 ---
// GENERATED/FROM-LST bac.lst:163 N_GEN 0169 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:164 N_GEN 0170 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063107555
    emit_word(W_0070, f);
    // --- WORD 0071 @ 006107 ---
// GENERATED/FROM-LST bac.lst:165 N_GEN 0171 КОМАНДА 1343401611 024040 КОНД
// П’ОШ.ДИА’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401611024040
    emit_word(W_0071, f);
    // --- WORD 0072 @ 006110 ---
// GENERATED/FROM-LST bac.lst:166 N_GEN 0172 КОМАНДА 1362004713 426777 КОНД
// П’ПАЗОН0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362004713426777
    emit_word(W_0072, f);
    // === SECTION: G06111 ===
    // --- WORD 0073 @ 006111 ---
// GENERATED/FROM-LST bac.lst:167 N_GEN 0173 КОМАНДА 13 24 06032 G06111 УИА
// G06032(М13)
// GENERATED/FROM-LST bac.lst:168 N_GEN 0174 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640603263107555
    emit_word(W_0073, f);
    // --- WORD 0074 @ 006112 ---
// GENERATED/FROM-LST bac.lst:169 N_GEN 0175 КОМАНДА 1322244203 427057 КОНД
// П’НЕВ.ОП’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244203427057
    emit_word(W_0074, f);
    // --- WORD 0075 @ 006113 ---
// GENERATED/FROM-LST bac.lst:170 N_GEN 0176 КОМАНДА 1123004013 222377 КОНД
// П’ЕРАНД0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123004013222377
    emit_word(W_0075, f);
    // === SECTION: G06114 ===
    // --- WORD 0076 @ 006114 ---
// GENERATED/FROM-LST bac.lst:171 N_GEN 0177 КОМАНДА 14 24 0000 G06114 УИА
// БФВВ-3(М14)
// GENERATED/FROM-LST bac.lst:172 N_GEN 0178 КОМАНДА 15 24 77776  УИА   -2(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 -literal 00003 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247137566477776
    emit_word(W_0076, f);
    // === SECTION: G06115 ===
    // --- WORD 0077 @ 006115 ---
// GENERATED/FROM-LST bac.lst:173 N_GEN 0179 КОМАНДА 15 010 6122 G06115 СЧ
// D06120+2(М15)
// GENERATED/FROM-LST bac.lst:174 N_GEN 0180 КОМАНДА 15 000 0000 ЗП БФВВ-1(М15)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410612265001377
    emit_word(W_0077, f);
    // --- WORD 0078 @ 006116 ---
// GENERATED/FROM-LST bac.lst:175 N_GEN 0181 КОМАНДА 15 37 06115 ЦИКЛ
// G06115(М15)
// GENERATED/FROM-LST bac.lst:176 N_GEN 0182 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770611500100164
    emit_word(W_0078, f);
    // --- WORD 0079 @ 006117 ---
// GENERATED/FROM-LST bac.lst:177 N_GEN 0183 КОМАНДА 14 000 0004  ЗП    4(М14)
// GENERATED/FROM-LST bac.lst:178 N_GEN 0184 КОМАНДА 00 30 07555  ПБ    G07555
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000403007555
    emit_word(W_0079, f);
    // === SECTION: D06120 ===
    // --- WORD 0080 @ 006120 ---
// GENERATED/FROM-LST bac.lst:179 N_GEN 0185 КОМАНДА 1322244211 230055 D06120
// КОНД П’НЕВЕРН’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322244211230055
    emit_word(W_0080, f);
    // --- WORD 0081 @ 006121 ---
// GENERATED/FROM-LST bac.lst:180 N_GEN 0186 КОМАНДА 1003701712 427054 КОНД П’АЯ
// КОМ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003701712427054
    emit_word(W_0081, f);
    // --- WORD 0082 @ 006122 ---
// GENERATED/FROM-LST bac.lst:181 N_GEN 0187 КОМАНДА 1002644410 007417 КОНД
// П’АНДА ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1002644410007417
    emit_word(W_0082, f);
    // === SECTION: G06123 ===
    // --- WORD 0083 @ 006123 ---
// GENERATED/FROM-LST bac.lst:182 N_GEN 0188 КОМАНДА 00 010 0000 G06123 СЧ Е24П1
// GENERATED/FROM-LST bac.lst:183 N_GEN 0189 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003101001601
    emit_word(W_0083, f);
    // === SECTION: G06124 ===
    // --- WORD 0084 @ 006124 ---
// GENERATED/FROM-LST bac.lst:184 N_GEN 0190 КОМАНДА 07 24 00000 G06124 УИА (М7)
// GENERATED/FROM-LST bac.lst:185 N_GEN 0191 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000017106672
    emit_word(W_0084, f);
    // === SECTION: G06125 ===
    // --- WORD 0085 @ 006125 ---
// GENERATED/FROM-LST bac.lst:186 N_GEN 0192 КОМАНДА 04 34 06032 G06125 ПИО
// G06032(М4)
// GENERATED/FROM-LST bac.lst:187 N_GEN 0193 КОМАНДА 13 24 06032 УИА G06032(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340603256406032
    emit_word(W_0085, f);
    // --- WORD 0086 @ 006126 ---
// GENERATED/FROM-LST bac.lst:188 N_GEN 0194 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:189 N_GEN 0195 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000063107555
    emit_word(W_0086, f);
    // === SECTION: НСТРОК ===
    // --- WORD 0087 @ 006127 ---
// GENERATED/FROM-LST bac.lst:190 N_GEN 0196 КОМАНДА 1322246203 630462 НСТРОК
// КОНД П’НЕТ СТ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203630462
    emit_word(W_0087, f);
    // --- WORD 0088 @ 006130 ---
// GENERATED/FROM-LST bac.lst:191 N_GEN 0197 КОМАНДА 1402705277 600000 КОНД
// П’РОК000’М16В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402705277600000
    emit_word(W_0088, f);
    // === SECTION: G06131 ===
    // --- WORD 0089 @ 006131 ---
// GENERATED/FROM-LST bac.lst:192 N_GEN 0198 КОМАНДА 00 22 00000  G06131 МОДА
// GENERATED/FROM-LST bac.lst:193 N_GEN 0199 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107531
    emit_word(W_0089, f);
    // --- WORD 0090 @ 006132 ---
// GENERATED/FROM-LST bac.lst:194 N_GEN 0200 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:195 N_GEN 0201 КОМАНДА 13 24 06032 УИА G06032(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744656406032
    emit_word(W_0090, f);
    // --- WORD 0091 @ 006133 ---
// GENERATED/FROM-LST bac.lst:196 N_GEN 0202 КОМАНДА 00 26 06114  ПО    G06114
// GENERATED/FROM-LST bac.lst:197 N_GEN 0203 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260611467107415
    emit_word(W_0091, f);
    // --- WORD 0092 @ 006134 ---
// GENERATED/FROM-LST bac.lst:198 N_GEN 0204 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:199 N_GEN 0205 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001600
    emit_word(W_0092, f);
    // --- WORD 0093 @ 006135 ---
// GENERATED/FROM-LST bac.lst:200 N_GEN 0206 КОМАНДА 13 34 06141 ПИО G06141(М13)
// GENERATED/FROM-LST bac.lst:201 N_GEN 0207 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740614167107531
    emit_word(W_0093, f);
    // --- WORD 0094 @ 006136 ---
// GENERATED/FROM-LST bac.lst:202 N_GEN 0208 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:203 N_GEN 0209 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0094, f);
    // --- WORD 0095 @ 006137 ---
// GENERATED/FROM-LST bac.lst:204 N_GEN 0210 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:205 N_GEN 0211 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001601
    emit_word(W_0095, f);
    // --- WORD 0096 @ 006140 ---
// GENERATED/FROM-LST bac.lst:206 N_GEN 0212 КОМАНДА 13 35 06111 ПИНО
// G06111(М13)
// GENERATED/FROM-LST bac.lst:207 N_GEN 0213 КОМАНДА 16 31 06104 ПВ G06104(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5750611173106104
    emit_word(W_0096, f);
    // === SECTION: G06141 ===
    // --- WORD 0097 @ 006141 ---
// GENERATED/FROM-LST bac.lst:208 N_GEN 0214 КОМАНДА 07 24 00001 G06141 УИА
// 1(М7)
// GENERATED/FROM-LST bac.lst:211 N_GEN 0215 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000117106672
    emit_word(W_0097, f);
    // --- WORD 0098 @ 006142 ---
// GENERATED/FROM-LST bac.lst:212 N_GEN 0216 КОМАНДА 15 24 06151 УИА G06151(М15)
// GENERATED/FROM-LST bac.lst:213 N_GEN 0217 КОМАНДА 00 30 06143  ПБ    G06143
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640615103006143
    emit_word(W_0098, f);
    // === SECTION: G06143 ===
    // --- WORD 0099 @ 006143 ---
// GENERATED/FROM-LST bac.lst:214 N_GEN 0218 КОМАНДА 00 110 1615 G06143 СЧ
// ’71615’
// GENERATED/FROM-LST bac.lst:215 N_GEN 0219 КОМАНДА 00 26 06151  ПО    G06151
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161502606151
    emit_word(W_0099, f);
    // --- WORD 0100 @ 006144 ---
// GENERATED/FROM-LST bac.lst:216 N_GEN 0220 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST bac.lst:217 N_GEN 0221 КОМАНДА 00 27 06200  ПЕ    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105160002706200
    emit_word(W_0100, f);
    // --- WORD 0101 @ 006145 ---
// GENERATED/FROM-LST bac.lst:218 N_GEN 0222 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST bac.lst:219 N_GEN 0223 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000066600000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 006146 ---
// GENERATED/FROM-LST bac.lst:220 N_GEN 0224 КОМАНДА 00 110 1601  СЧ    ’71601’
// GENERATED/FROM-LST bac.lst:221 N_GEN 0225 КОМАНДА 00 26 06200  ПО    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160102606200
    emit_word(W_0102, f);
    // --- WORD 0103 @ 006147 ---
// GENERATED/FROM-LST bac.lst:222 N_GEN 0226 КОМАНДА 00 105 1615  ВЧ    ’71615’
// GENERATED/FROM-LST bac.lst:223 N_GEN 0227 КОМАНДА 00 27 06200  ПЕ    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105161502706200
    emit_word(W_0103, f);
    // --- WORD 0104 @ 006150 ---
// GENERATED/FROM-LST bac.lst:224 N_GEN 0228 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0104, f);
    // === SECTION: G06151 ===
    // --- WORD 0105 @ 006151 ---
// GENERATED/FROM-LST bac.lst:226 N_GEN 0229 КОМАНДА 00 110 1612 G06151 СЧ
// ’71612’
// GENERATED/FROM-LST bac.lst:227 N_GEN 0230 КОМАНДА 00 26 06125  ПО    G06125
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161202606125
    emit_word(W_0105, f);
    // --- WORD 0106 @ 006152 ---
// GENERATED/FROM-LST bac.lst:228 N_GEN 0231 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST bac.lst:229 N_GEN 0232 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000067107267
    emit_word(W_0106, f);
    // --- WORD 0107 @ 006153 ---
// GENERATED/FROM-LST bac.lst:230 N_GEN 0233 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:231 N_GEN 0234 КОМАНДА 00 110 1612  СЧ    ’71612’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161301101612
    emit_word(W_0107, f);
    // --- WORD 0108 @ 006154 ---
// GENERATED/FROM-LST bac.lst:232 N_GEN 0235 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:233 N_GEN 0236 КОМАНДА 00 26 06174  ПО    G06174
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606174
    emit_word(W_0108, f);
    // --- WORD 0109 @ 006155 ---
// GENERATED/FROM-LST bac.lst:234 N_GEN 0237 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:235 N_GEN 0238 КОМАНДА 00 015 7064  ИЛИ   D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300157064
    emit_word(W_0109, f);
    // --- WORD 0110 @ 006156 ---
// GENERATED/FROM-LST bac.lst:236 N_GEN 0239 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST bac.lst:237 N_GEN 0240 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000001101613
    emit_word(W_0110, f);
    // --- WORD 0111 @ 006157 ---
// GENERATED/FROM-LST bac.lst:238 N_GEN 0241 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST bac.lst:239 N_GEN 0242 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005700310000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 006160 ---
// GENERATED/FROM-LST bac.lst:240 N_GEN 0243 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:241 N_GEN 0244 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107267
    emit_word(W_0112, f);
    // --- WORD 0113 @ 006161 ---
// GENERATED/FROM-LST bac.lst:242 N_GEN 0245 КОМАНДА 00 015 7065  ИЛИ   D07065
// GENERATED/FROM-LST bac.lst:243 N_GEN 0246 КОМАНДА 00 012 7065  НТЖ   D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015706500127065
    emit_word(W_0113, f);
    // --- WORD 0114 @ 006162 ---
// GENERATED/FROM-LST bac.lst:244 N_GEN 0247 КОМАНДА 00 103 1613  СЧМ   ’71613’
// GENERATED/FROM-LST bac.lst:245 N_GEN 0248 КОМАНДА 00 011 7065  И     D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103161300117065
    emit_word(W_0114, f);
    // --- WORD 0115 @ 006163 ---
// GENERATED/FROM-LST bac.lst:246 N_GEN 0249 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:247 N_GEN 0250 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000050000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 006164 ---
// GENERATED/FROM-LST bac.lst:248 N_GEN 0251 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:249 N_GEN 0252 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360116
    emit_word(W_0116, f);
    // --- WORD 0117 @ 006165 ---
// GENERATED/FROM-LST bac.lst:250 N_GEN 0253 КОМАНДА 00 011 7066  И     D07066
// GENERATED/FROM-LST bac.lst:251 N_GEN 0254 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011706601001612
    emit_word(W_0117, f);
    // --- WORD 0118 @ 006166 ---
// GENERATED/FROM-LST bac.lst:252 N_GEN 0255 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST bac.lst:253 N_GEN 0256 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000067107267
    emit_word(W_0118, f);
    // --- WORD 0119 @ 006167 ---
// GENERATED/FROM-LST bac.lst:254 N_GEN 0257 КОМАНДА 00 015 7064  ИЛИ   D07064
// GENERATED/FROM-LST bac.lst:255 N_GEN 0258 КОМАНДА 00 012 7064  НТЖ   D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015706400127064
    emit_word(W_0119, f);
    // --- WORD 0120 @ 006170 ---
// GENERATED/FROM-LST bac.lst:256 N_GEN 0259 КОМАНДА 00 103 1613  СЧМ   ’71613’
// GENERATED/FROM-LST bac.lst:257 N_GEN 0260 КОМАНДА 00 011 7064  И     D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103161300117064
    emit_word(W_0120, f);
    // --- WORD 0121 @ 006171 ---
// GENERATED/FROM-LST bac.lst:258 N_GEN 0261 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:259 N_GEN 0262 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000050000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 006172 ---
// GENERATED/FROM-LST bac.lst:260 N_GEN 0263 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:261 N_GEN 0264 КОМАНДА 15 31 07350 ПВ G07350(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161367107350
    emit_word(W_0122, f);
    // --- WORD 0123 @ 006173 ---
// GENERATED/FROM-LST bac.lst:262 N_GEN 0265 КОМАНДА 15 24 06151 УИА G06151(М15)
// GENERATED/FROM-LST bac.lst:263 N_GEN 0266 КОМАНДА 00 30 06143  ПБ    G06143
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640615103006143
    emit_word(W_0123, f);
    // === SECTION: G06174 ===
    // --- WORD 0124 @ 006174 ---
// GENERATED/FROM-LST bac.lst:264 N_GEN 0267 КОМАНДА 00 110 1613 G06174 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:265 N_GEN 0268 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360116
    emit_word(W_0124, f);
    // --- WORD 0125 @ 006175 ---
// GENERATED/FROM-LST bac.lst:266 N_GEN 0269 КОМАНДА 00 011 7066  И     D07066
// GENERATED/FROM-LST bac.lst:267 N_GEN 0270 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011706600120115
    emit_word(W_0125, f);
    // --- WORD 0126 @ 006176 ---
// GENERATED/FROM-LST bac.lst:268 N_GEN 0271 КОМАНДА 00 27 06200  ПЕ    G06200
// GENERATED/FROM-LST bac.lst:269 N_GEN 0272 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270620000100115
    emit_word(W_0126, f);
    // --- WORD 0127 @ 006177 ---
// GENERATED/FROM-LST bac.lst:270 N_GEN 0273 КОМАНДА 12 100 7777  ЗП    -1(М12)
// GENERATED/FROM-LST bac.lst:271 N_GEN 0274 КОМАНДА 00 30 06200  ПБ    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5100777703006200
    emit_word(W_0127, f);
    // === SECTION: G06200 ===
    // --- WORD 0128 @ 006200 ---
// GENERATED/FROM-LST bac.lst:272 N_GEN 0275 КОМАНДА 04 35 06125 G06200 ПИНО
// G06125(М4)
// GENERATED/FROM-LST bac.lst:273 N_GEN 0276 КОМАНДА 14 24 77774  УИА   -4(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350612562477774
    emit_word(W_0128, f);
    // === SECTION: G06201 ===
    // --- WORD 0129 @ 006201 ---
// GENERATED/FROM-LST bac.lst:276 N_GEN 0277 КОМАНДА 14 110 1626 G06201 СЧ
// ’71626’(М14)
// GENERATED/FROM-LST bac.lst:277 N_GEN 0278 КОМАНДА 00 26 06206  ПО    G06206
// COMMENT-SOURCE bac.be:251 ЛИСТЫ , КОТОРЫЕ ПОМЕЧЕНЫ
// PROVENANCE lst-code PROVED  OBJECT 6110162602606206
    emit_word(W_0129, f);
    // --- WORD 0130 @ 006202 ---
// GENERATED/FROM-LST bac.lst:278 N_GEN 0279 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST bac.lst:279 N_GEN 0280 КОМАНДА 00 27 06206  ПЕ    G06206
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 10000
// COMMENT-SOURCE bac.be:252 ЗАПИСЫВ. НА ВН.НОСИТЕЛЬ
// PROVENANCE lst-reloc TESTED  OBJECT 0011004602706206
    emit_word(W_0130, f);
    // --- WORD 0131 @ 006203 ---
// GENERATED/FROM-LST bac.lst:280 N_GEN 0281 КОМАНДА 14 110 1626 СЧ ’71626’(М14)
// GENERATED/FROM-LST bac.lst:281 N_GEN 0282 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6110162600120046
    emit_word(W_0131, f);
    // --- WORD 0132 @ 006204 ---
// GENERATED/FROM-LST bac.lst:282 N_GEN 0283 КОМАНДА 14 100 1626 ЗП ’71626’(М14)
// GENERATED/FROM-LST bac.lst:283 N_GEN 0284 КОМАНДА 00 012 0000  НТЖ   Е40
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6100162600120046
    emit_word(W_0132, f);
    // --- WORD 0133 @ 006205 ---
// GENERATED/FROM-LST bac.lst:284 N_GEN 0285 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:285 N_GEN 0286 КОМАНДА 13 31 07321 ПВ G07321(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057107321
    emit_word(W_0133, f);
    // === SECTION: G06206 ===
    // --- WORD 0134 @ 006206 ---
// GENERATED/FROM-LST bac.lst:286 N_GEN 0287 КОМАНДА 14 37 06201 G06206 ЦИКЛ
// G06201(М14)
// GENERATED/FROM-LST bac.lst:287 N_GEN 0288 КОМАНДА 00 110 1637  СЧ    ’71637’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370620101101637
    emit_word(W_0134, f);
    // --- WORD 0135 @ 006207 ---
// GENERATED/FROM-LST bac.lst:288 N_GEN 0289 КОМАНДА 00 26 06032  ПО    G06032
// GENERATED/FROM-LST bac.lst:289 N_GEN 0290 КОМАНДА 00 113 1600  СЛЦ   ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260603201131600
    emit_word(W_0135, f);
    // --- WORD 0136 @ 006210 ---
// GENERATED/FROM-LST bac.lst:290 N_GEN 0291 КОМАНДА 00 30 06223  ПБ    G06223
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300622302200000
    emit_word(W_0136, f);
    // === SECTION: G06211 ===
    // --- WORD 0137 @ 006211 ---
// GENERATED/FROM-LST bac.lst:292 N_GEN 0292 КОМАНДА 00 110 1603 G06211 СЧ
// ’71603’
// GENERATED/FROM-LST bac.lst:293 N_GEN 0293 КОМАНДА 00 100 1637  ЗП    ’71637’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160301001637
    emit_word(W_0137, f);
    // --- WORD 0138 @ 006212 ---
// GENERATED/FROM-LST bac.lst:294 N_GEN 0294 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:295 N_GEN 0295 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107531
    emit_word(W_0138, f);
    // --- WORD 0139 @ 006213 ---
// GENERATED/FROM-LST bac.lst:296 N_GEN 0296 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:297 N_GEN 0297 КОМАНДА 00 26 06240  ПО    G06240
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606240
    emit_word(W_0139, f);
    // --- WORD 0140 @ 006214 ---
// GENERATED/FROM-LST bac.lst:298 N_GEN 0298 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:299 N_GEN 0299 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0140, f);
    // --- WORD 0141 @ 006215 ---
// GENERATED/FROM-LST bac.lst:300 N_GEN 0300 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:301 N_GEN 0301 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001600
    emit_word(W_0141, f);
    // --- WORD 0142 @ 006216 ---
// GENERATED/FROM-LST bac.lst:302 N_GEN 0302 КОМАНДА 13 34 06223 ПИО G06223(М13)
// GENERATED/FROM-LST bac.lst:303 N_GEN 0303 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740622367107531
    emit_word(W_0142, f);
    // --- WORD 0143 @ 006217 ---
// GENERATED/FROM-LST bac.lst:304 N_GEN 0304 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:305 N_GEN 0305 КОМАНДА 00 26 06223  ПО    G06223
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606223
    emit_word(W_0143, f);
    // --- WORD 0144 @ 006220 ---
// GENERATED/FROM-LST bac.lst:306 N_GEN 0306 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:307 N_GEN 0307 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0144, f);
    // --- WORD 0145 @ 006221 ---
// GENERATED/FROM-LST bac.lst:308 N_GEN 0308 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:309 N_GEN 0309 КОМАНДА 00 100 1637  ЗП    ’71637’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001637
    emit_word(W_0145, f);
    // --- WORD 0146 @ 006222 ---
// GENERATED/FROM-LST bac.lst:310 N_GEN 0310 КОМАНДА 00 110 1600  СЧ    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160002200000
    emit_word(W_0146, f);
    // === SECTION: G06223 ===
    // --- WORD 0147 @ 006223 ---
// GENERATED/FROM-LST bac.lst:312 N_GEN 0311 КОМАНДА 00 100 1600 G06223 ЗП
// ’71600’
// GENERATED/FROM-LST bac.lst:313 N_GEN 0312 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160000360130
    emit_word(W_0147, f);
    // --- WORD 0148 @ 006224 ---
// GENERATED/FROM-LST bac.lst:314 N_GEN 0313 КОМАНДА 00 27 06555  ПЕ    G06555
// GENERATED/FROM-LST bac.lst:315 N_GEN 0314 КОМАНДА 00 110 1600  СЧ    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270655501101600
    emit_word(W_0148, f);
    // --- WORD 0149 @ 006225 ---
// GENERATED/FROM-LST bac.lst:316 N_GEN 0315 КОМАНДА 13 24 77720  УИА   -48(М13)
// GENERATED/FROM-LST bac.lst:317 N_GEN 0316 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647772062471400
    emit_word(W_0149, f);
    // --- WORD 0150 @ 006226 ---
// GENERATED/FROM-LST bac.lst:318 N_GEN 0317 КОМАНДА 03 24 77601 УИА ’77601’(М3)
// GENERATED/FROM-LST bac.lst:319 N_GEN 0318 КОМАНДА 15 31 07372 ПВ G07372(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647760167107372
    emit_word(W_0150, f);
    // --- WORD 0151 @ 006227 ---
// GENERATED/FROM-LST bac.lst:320 N_GEN 0319 КОМАНДА 00 110 1600  СЧ    ’71600’
// GENERATED/FROM-LST bac.lst:321 N_GEN 0320 КОМАНДА 15 31 07356 ПВ G07356(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160067107356
    emit_word(W_0151, f);
    // --- WORD 0152 @ 006230 ---
// GENERATED/FROM-LST bac.lst:322 N_GEN 0321 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST bac.lst:323 N_GEN 0322 КОМАНДА 12 24 0000 УИА БФВВ(М12)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0657777752471400
    emit_word(W_0152, f);
    // --- WORD 0153 @ 006231 ---
// GENERATED/FROM-LST bac.lst:324 N_GEN 0323 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST bac.lst:325 N_GEN 0324 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003273107455
    emit_word(W_0153, f);
    // --- WORD 0154 @ 006232 ---
// GENERATED/FROM-LST bac.lst:326 N_GEN 0325 КОМАНДА 00 010 7446  СЧ    D07446
// GENERATED/FROM-LST bac.lst:327 N_GEN 0326 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010744673107455
    emit_word(W_0154, f);
    // --- WORD 0155 @ 006233 ---
// GENERATED/FROM-LST bac.lst:328 N_GEN 0327 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST bac.lst:329 N_GEN 0328 КОМАНДА 13 31 07545 ПВ G07545(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000057107545
    emit_word(W_0155, f);
    // --- WORD 0156 @ 006234 ---
// GENERATED/FROM-LST bac.lst:330 N_GEN 0329 КОМАНДА 12 044 0014  УИИ   М14(М12)
// GENERATED/FROM-LST bac.lst:331 N_GEN 0330 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001446400060
    emit_word(W_0156, f);
    // --- WORD 0157 @ 006235 ---
// GENERATED/FROM-LST bac.lst:332 N_GEN 0331 КОМАНДА 13 24 77720  УИА   -48(М13)
// GENERATED/FROM-LST bac.lst:333 N_GEN 0332 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647772073107450
    emit_word(W_0157, f);
    // --- WORD 0158 @ 006236 ---
// GENERATED/FROM-LST bac.lst:334 N_GEN 0333 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST bac.lst:335 N_GEN 0334 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000000127446
    emit_word(W_0158, f);
    // --- WORD 0159 @ 006237 ---
// GENERATED/FROM-LST bac.lst:336 N_GEN 0335 КОМАНДА 00 26 06032  ПО    G06032
// GENERATED/FROM-LST bac.lst:337 N_GEN 0336 КОМАНДА 00 30 06424  ПБ    G06424
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260603203006424
    emit_word(W_0159, f);
    // === SECTION: G06240 ===
    // --- WORD 0160 @ 006240 ---
// GENERATED/FROM-LST bac.lst:338 N_GEN 0337 КОМАНДА 00 110 1603 G06240 СЧ
// ’71603’
// GENERATED/FROM-LST bac.lst:341 N_GEN 0338 КОМАНДА 00 100 1637  ЗП    ’71637’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160301001637
    emit_word(W_0160, f);
    // --- WORD 0161 @ 006241 ---
// GENERATED/FROM-LST bac.lst:342 N_GEN 0339 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bac.lst:343 N_GEN 0340 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000067107267
    emit_word(W_0161, f);
    // --- WORD 0162 @ 006242 ---
// GENERATED/FROM-LST bac.lst:344 N_GEN 0341 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:345 N_GEN 0342 КОМАНДА 00 26 06247  ПО    G06247
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606247
    emit_word(W_0162, f);
    // --- WORD 0163 @ 006243 ---
// GENERATED/FROM-LST bac.lst:346 N_GEN 0343 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST bac.lst:347 N_GEN 0344 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000100360057
    emit_word(W_0163, f);
    // --- WORD 0164 @ 006244 ---
// GENERATED/FROM-LST bac.lst:348 N_GEN 0345 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bac.lst:349 N_GEN 0346 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000067107267
    emit_word(W_0164, f);
    // --- WORD 0165 @ 006245 ---
// GENERATED/FROM-LST bac.lst:350 N_GEN 0347 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:351 N_GEN 0348 КОМАНДА 15 31 07350 ПВ G07350(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161367107350
    emit_word(W_0165, f);
    // --- WORD 0166 @ 006246 ---
// GENERATED/FROM-LST bac.lst:352 N_GEN 0349 КОМАНДА 00 113 1637  СЛЦ   ’71637’
// GENERATED/FROM-LST bac.lst:353 N_GEN 0350 КОМАНДА 00 30 06223  ПБ    G06223
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0113163703006223
    emit_word(W_0166, f);
    // === SECTION: G06247 ===
    // --- WORD 0167 @ 006247 ---
// GENERATED/FROM-LST bac.lst:354 N_GEN 0351 КОМАНДА 00 110 1637 G06247 СЧ
// ’71637’
// GENERATED/FROM-LST bac.lst:355 N_GEN 0352 КОМАНДА 00 30 06223  ПБ    G06223
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110163703006223
    emit_word(W_0167, f);
    // === SECTION: G06250 ===
    // --- WORD 0168 @ 006250 ---
// GENERATED/FROM-LST bac.lst:356 N_GEN 0353 КОМАНДА 11 25 77750 G06250 СЛИА
// -24(М11)
// GENERATED/FROM-LST bac.lst:357 N_GEN 0354 КОМАНДА 11 35 06111 ПИНО
// G06111(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657775047506111
    emit_word(W_0168, f);
    // --- WORD 0169 @ 006251 ---
// GENERATED/FROM-LST bac.lst:358 N_GEN 0355 КОМАНДА 11 25 00030  СЛИА  24(М11)
// GENERATED/FROM-LST bac.lst:359 N_GEN 0356 КОМАНДА 00 003 0000  СЧМ   Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4650003000030031
    emit_word(W_0169, f);
    // --- WORD 0170 @ 006252 ---
// GENERATED/FROM-LST bac.lst:360 N_GEN 0357 КОМАНДА 00 101 1601  ЗПМ   ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0101160102200000
    emit_word(W_0170, f);
    // === SECTION: G06253 ===
    // --- WORD 0171 @ 006253 ---
// GENERATED/FROM-LST bac.lst:362 N_GEN 0358 КОМАНДА 00 006 7442 G06253 ВЧОБ
// D07442
// GENERATED/FROM-LST bac.lst:363 N_GEN 0359 КОМАНДА 00 100 1605  ЗП    ’71605’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006744201001605
    emit_word(W_0171, f);
    // --- WORD 0172 @ 006254 ---
// GENERATED/FROM-LST bac.lst:364 N_GEN 0360 КОМАНДА 14 24 71642 УИА
// ’71642’(М14)
// GENERATED/FROM-LST bac.lst:365 N_GEN 0361 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247164236400000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 006255 ---
// GENERATED/FROM-LST bac.lst:366 N_GEN 0362 КОМАНДА 00 23 71602  МОД   ’71602’
// GENERATED/FROM-LST bac.lst:367 N_GEN 0363 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237160266400000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 006256 ---
// GENERATED/FROM-LST bac.lst:368 N_GEN 0364 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bac.lst:369 N_GEN 0365 КОМАНДА 00 100 1604  ЗП    ’71604’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001604
    emit_word(W_0174, f);
    // --- WORD 0175 @ 006257 ---
// GENERATED/FROM-LST bac.lst:370 N_GEN 0366 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164102200000
    emit_word(W_0175, f);
    // === SECTION: G06260 ===
    // --- WORD 0176 @ 006260 ---
// GENERATED/FROM-LST bac.lst:372 N_GEN 0367 КОМАНДА 13 24 77720 G06260 УИА
// -48(М13)
// GENERATED/FROM-LST bac.lst:373 N_GEN 0368 КОМАНДА 05 24 77722  УИА   -46(М5)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647772026477722
    emit_word(W_0176, f);
    // === SECTION: G06261 ===
    // --- WORD 0177 @ 006261 ---
// GENERATED/FROM-LST bac.lst:374 N_GEN 0369 КОМАНДА 00 22 00000  G06261 МОДА
// GENERATED/FROM-LST bac.lst:375 N_GEN 0370 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0177, f);
    // --- WORD 0178 @ 006262 ---
// GENERATED/FROM-LST bac.lst:376 N_GEN 0371 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:377 N_GEN 0372 КОМАНДА 00 26 06337  ПО    G06337
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606337
    emit_word(W_0178, f);
    // --- WORD 0179 @ 006263 ---
// GENERATED/FROM-LST bac.lst:378 N_GEN 0373 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:379 N_GEN 0374 КОМАНДА 00 112 1605  НТЖ   ’71605’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744601121605
    emit_word(W_0179, f);
    // --- WORD 0180 @ 006264 ---
// GENERATED/FROM-LST bac.lst:380 N_GEN 0375 КОМАНДА 00 26 06267  ПО    G06267
// GENERATED/FROM-LST bac.lst:381 N_GEN 0376 КОМАНДА 00 112 1605  НТЖ   ’71605’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260626701121605
    emit_word(W_0180, f);
    // --- WORD 0181 @ 006265 ---
// GENERATED/FROM-LST bac.lst:382 N_GEN 0377 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:383 N_GEN 0378 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107455
    emit_word(W_0181, f);
    // --- WORD 0182 @ 006266 ---
// GENERATED/FROM-LST bac.lst:384 N_GEN 0379 КОМАНДА 05 37 06261 ЦИКЛ G06261(М5)
// GENERATED/FROM-LST bac.lst:385 N_GEN 0380 КОМАНДА 00 30 06337  ПБ    G06337
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770626103006337
    emit_word(W_0182, f);
    // === SECTION: G06267 ===
    // --- WORD 0183 @ 006267 ---
// GENERATED/FROM-LST bac.lst:386 N_GEN 0381 КОМАНДА 05 25 00056 G06267 СЛИА
// 46(М5)
// GENERATED/FROM-LST bac.lst:387 N_GEN 0382 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650005600420005
    emit_word(W_0183, f);
    // --- WORD 0184 @ 006270 ---
// GENERATED/FROM-LST bac.lst:388 N_GEN 0383 КОМАНДА 15 34 06272 ПИО G06272(М15)
// GENERATED/FROM-LST bac.lst:389 N_GEN 0384 КОМАНДА 14 24 71652 УИА
// ’71652’(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740627262471652
    emit_word(W_0184, f);
    // --- WORD 0185 @ 006271 ---
// GENERATED/FROM-LST bac.lst:390 N_GEN 0385 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005002200000
    emit_word(W_0185, f);
    // === SECTION: G06272 ===
    // --- WORD 0186 @ 006272 ---
// GENERATED/FROM-LST bac.lst:392 N_GEN 0386 КОМАНДА 00 115 1604 G06272 ИЛИ
// ’71604’
// GENERATED/FROM-LST bac.lst:393 N_GEN 0387 КОМАНДА 00 100 1604  ЗП    ’71604’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115160401001604
    emit_word(W_0186, f);
    // --- WORD 0187 @ 006273 ---
// GENERATED/FROM-LST bac.lst:394 N_GEN 0388 КОМАНДА 15 37 06260 ЦИКЛ
// G06260(М15)
// GENERATED/FROM-LST bac.lst:395 N_GEN 0389 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770626006400000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 006274 ---
// GENERATED/FROM-LST bac.lst:396 N_GEN 0390 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:397 N_GEN 0391 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000017106672
    emit_word(W_0188, f);
    // --- WORD 0189 @ 006275 ---
// GENERATED/FROM-LST bac.lst:398 N_GEN 0392 КОМАНДА 04 35 06125 ПИНО G06125(М4)
// GENERATED/FROM-LST bac.lst:399 N_GEN 0393 КОМАНДА 00 110 1602  СЧ    ’71602’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350612501101602
    emit_word(W_0189, f);
    // --- WORD 0190 @ 006276 ---
// GENERATED/FROM-LST bac.lst:400 N_GEN 0394 КОМАНДА 00 26 06301  ПО    G06301
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260630102200000
    emit_word(W_0190, f);
    // === SECTION: G06277 ===
    // --- WORD 0191 @ 006277 ---
// GENERATED/FROM-LST bac.lst:402 N_GEN 0395 КОМАНДА 00 110 1604 G06277 СЧ
// ’71604’
// GENERATED/FROM-LST bac.lst:403 N_GEN 0396 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160400360130
    emit_word(W_0191, f);
    // --- WORD 0192 @ 006300 ---
// GENERATED/FROM-LST bac.lst:406 N_GEN 0397 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502200000
    emit_word(W_0192, f);
    // === SECTION: G06301 ===
    // --- WORD 0193 @ 006301 ---
// GENERATED/FROM-LST bac.lst:408 N_GEN 0398 КОМАНДА 06 24 00060 G06301 УИА
// 48(М6)
// GENERATED/FROM-LST bac.lst:409 N_GEN 0399 КОМАНДА 03 24  0000  УИА   БФВВ(М3)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3240006016471400
    emit_word(W_0193, f);
    // --- WORD 0194 @ 006302 ---
// GENERATED/FROM-LST bac.lst:410 N_GEN 0400 КОМАНДА 02 24 77777  УИА   -1(М2)
// GENERATED/FROM-LST bac.lst:411 N_GEN 0401 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1247777766400000
    emit_word(W_0194, f);
    // === SECTION: G06303 ===
    // --- WORD 0195 @ 006303 ---
// GENERATED/FROM-LST bac.lst:412 N_GEN 0402 КОМАНДА 13 24 00060 G06303 УИА
// 48(М13)
// GENERATED/FROM-LST bac.lst:413 N_GEN 0403 КОМАНДА 14 24 71642 УИА
// ’71642’(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640006062471642
    emit_word(W_0195, f);
    // --- WORD 0196 @ 006304 ---
// GENERATED/FROM-LST bac.lst:414 N_GEN 0404 КОМАНДА 06 044 0011  УИИ   М11(М6)
// GENERATED/FROM-LST bac.lst:415 N_GEN 0405 КОМАНДА 03 044 0012  УИИ   М12(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001114440012
    emit_word(W_0196, f);
    // === SECTION: G06305 ===
    // --- WORD 0197 @ 006305 ---
// GENERATED/FROM-LST bac.lst:416 N_GEN 0406 КОМАНДА 00 22 00000  G06305 МОДА
// GENERATED/FROM-LST bac.lst:417 N_GEN 0407 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0197, f);
    // --- WORD 0198 @ 006306 ---
// GENERATED/FROM-LST bac.lst:418 N_GEN 0408 КОМАНДА 15 35 06310 ПИНО
// G06310(М15)
// GENERATED/FROM-LST bac.lst:419 N_GEN 0409 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6750631000120032
    emit_word(W_0198, f);
    // --- WORD 0199 @ 006307 ---
// GENERATED/FROM-LST bac.lst:420 N_GEN 0410 КОМАНДА 00 27 06305  ПЕ    G06305
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270630502200000
    emit_word(W_0199, f);
    // === SECTION: G06310 ===
    // --- WORD 0200 @ 006310 ---
// GENERATED/FROM-LST bac.lst:422 N_GEN 0411 КОМАНДА 05 044 0015 G06310 УИИ
// М15(М5)
// GENERATED/FROM-LST bac.lst:423 N_GEN 0412 КОМАНДА 11 044 0006  УИИ   М6(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001544440006
    emit_word(W_0200, f);
    // --- WORD 0201 @ 006311 ---
// GENERATED/FROM-LST bac.lst:424 N_GEN 0413 КОМАНДА 12 044 0003  УИИ   М3(М12)
// GENERATED/FROM-LST bac.lst:425 N_GEN 0414 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044000312500001
    emit_word(W_0201, f);
    // === SECTION: G06312 ===
    // --- WORD 0202 @ 006312 ---
// GENERATED/FROM-LST bac.lst:426 N_GEN 0415 КОМАНДА 13 35 06314 G06312 ПИНО
// G06314(М13)
// GENERATED/FROM-LST bac.lst:427 N_GEN 0416 КОМАНДА 13 24 00060  УИА   48(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5750631456400060
    emit_word(W_0202, f);
    // --- WORD 0203 @ 006313 ---
// GENERATED/FROM-LST bac.lst:428 N_GEN 0417 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000102200000
    emit_word(W_0203, f);
    // === SECTION: G06314 ===
    // --- WORD 0204 @ 006314 ---
// GENERATED/FROM-LST bac.lst:430 N_GEN 0418 КОМАНДА 15 34 06331 G06314 ПИО
// G06331(М15)
// GENERATED/FROM-LST bac.lst:431 N_GEN 0419 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740633173107450
    emit_word(W_0204, f);
    // --- WORD 0205 @ 006315 ---
// GENERATED/FROM-LST bac.lst:432 N_GEN 0420 КОМАНДА 13 25 77770  СЛИА  -8(М13)
// GENERATED/FROM-LST bac.lst:433 N_GEN 0421 КОМАНДА 00 012 7063  НТЖ   D07063
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657777000127063
    emit_word(W_0205, f);
    // --- WORD 0206 @ 006316 ---
// GENERATED/FROM-LST bac.lst:434 N_GEN 0422 КОМАНДА 00 26 06323  ПО    G06323
// GENERATED/FROM-LST bac.lst:435 N_GEN 0423 КОМАНДА 00 012 7063  НТЖ   D07063
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260632300127063
    emit_word(W_0206, f);
    // --- WORD 0207 @ 006317 ---
// GENERATED/FROM-LST bac.lst:436 N_GEN 0424 КОМАНДА 14 003 0000  СЧМ   (М14)
// GENERATED/FROM-LST bac.lst:437 N_GEN 0425 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6003000054360100
    emit_word(W_0207, f);
    // --- WORD 0208 @ 006320 ---
// GENERATED/FROM-LST bac.lst:438 N_GEN 0426 КОМАНДА 00 011 7446  И     D07446
// GENERATED/FROM-LST bac.lst:439 N_GEN 0427 КОМАНДА 17 012 0000  НТЖ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011744674120000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 006321 ---
// GENERATED/FROM-LST bac.lst:440 N_GEN 0428 КОМАНДА 00 27 06303  ПЕ    G06303
// GENERATED/FROM-LST bac.lst:441 N_GEN 0429 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270630366577777
    emit_word(W_0209, f);
    // --- WORD 0210 @ 006322 ---
// GENERATED/FROM-LST bac.lst:442 N_GEN 0430 КОМАНДА 00 30 06312  ПБ    G06312
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300631202200000
    emit_word(W_0210, f);
    // === SECTION: G06323 ===
    // --- WORD 0211 @ 006323 ---
// GENERATED/FROM-LST bac.lst:444 N_GEN 0431 КОМАНДА 04 24 00001 G06323 УИА
// 1(М4)
// GENERATED/FROM-LST bac.lst:445 N_GEN 0432 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000112400000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 006324 ---
// GENERATED/FROM-LST bac.lst:446 N_GEN 0433 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:447 N_GEN 0434 КОМАНДА 03 31 06777 ПВ G06777(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000017106777
    emit_word(W_0212, f);
    // --- WORD 0213 @ 006325 ---
// GENERATED/FROM-LST bac.lst:448 N_GEN 0435 КОМАНДА 04 34 06301 ПИО G06301(М4)
// GENERATED/FROM-LST bac.lst:449 N_GEN 0436 КОМАНДА 00 110 1641  СЧ    ’71641’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340630101101641
    emit_word(W_0213, f);
    // --- WORD 0214 @ 006326 ---
// GENERATED/FROM-LST bac.lst:450 N_GEN 0437 КОМАНДА 00 26 06346  ПО    G06346
// GENERATED/FROM-LST bac.lst:451 N_GEN 0438 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260634622400000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 006327 ---
// GENERATED/FROM-LST bac.lst:452 N_GEN 0439 КОМАНДА 00 110 1602  СЧ    ’71602’
// GENERATED/FROM-LST bac.lst:453 N_GEN 0440 КОМАНДА 00 27 06200  ПЕ    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160202706200
    emit_word(W_0215, f);
    // --- WORD 0216 @ 006330 ---
// GENERATED/FROM-LST bac.lst:454 N_GEN 0441 КОМАНДА 00 30 06032  ПБ    G06032
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300603202200000
    emit_word(W_0216, f);
    // === SECTION: G06331 ===
    // --- WORD 0217 @ 006331 ---
// GENERATED/FROM-LST bac.lst:456 N_GEN 0442 КОМАНДА 00 010 0000 G06331 СЧ Е1
// GENERATED/FROM-LST bac.lst:457 N_GEN 0443 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501001641
    emit_word(W_0217, f);
    // --- WORD 0218 @ 006332 ---
// GENERATED/FROM-LST bac.lst:458 N_GEN 0444 КОМАНДА 00 110 1602  СЧ    ’71602’
// GENERATED/FROM-LST bac.lst:459 N_GEN 0445 КОМАНДА 00 27 06352  ПЕ    G06352
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160202706352
    emit_word(W_0218, f);
    // --- WORD 0219 @ 006333 ---
// GENERATED/FROM-LST bac.lst:460 N_GEN 0446 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/FROM-LST bac.lst:461 N_GEN 0447 КОМАНДА 15 31 07535 ПВ G07535(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247140067107535
    emit_word(W_0219, f);
    // --- WORD 0220 @ 006334 ---
// GENERATED/FROM-LST bac.lst:462 N_GEN 0448 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST bac.lst:463 N_GEN 0449 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000112400000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 006335 ---
// GENERATED/FROM-LST bac.lst:464 N_GEN 0450 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:465 N_GEN 0451 КОМАНДА 03 31 06777 ПВ G06777(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000017106777
    emit_word(W_0221, f);
    // --- WORD 0222 @ 006336 ---
// GENERATED/FROM-LST bac.lst:466 N_GEN 0452 КОМАНДА 04 35 06032 ПИНО G06032(М4)
// GENERATED/FROM-LST bac.lst:467 N_GEN 0453 КОМАНДА 00 30 06301  ПБ    G06301
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350603203006301
    emit_word(W_0222, f);
    // === SECTION: G06337 ===
    // --- WORD 0223 @ 006337 ---
// GENERATED/FROM-LST bac.lst:468 N_GEN 0454 КОМАНДА 00 110 1605 G06337 СЧ
// ’71605’
// GENERATED/FROM-LST bac.lst:471 N_GEN 0455 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160500360030
    emit_word(W_0223, f);
    // --- WORD 0224 @ 006340 ---
// GENERATED/FROM-LST bac.lst:472 N_GEN 0456 КОМАНДА 00 015 0000  ИЛИ   М40ЕТХ+1
// GENERATED/FROM-LST bac.lst:473 N_GEN 0457 КОМАНДА 00 000 6345  ЗП    D06345
// GENERATED/N2 L: +СЕРП/М40ЕТХ=000164 +literal 00001 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015016500006345
    emit_word(W_0224, f);
    // --- WORD 0225 @ 006341 ---
// GENERATED/FROM-LST bac.lst:474 N_GEN 0458 КОМАНДА 13 24 06032 УИА G06032(М13)
// GENERATED/FROM-LST bac.lst:475 N_GEN 0459 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640603263107555
    emit_word(W_0225, f);
    // --- WORD 0226 @ 006342 ---
// GENERATED/FROM-LST bac.lst:476 N_GEN 0460 КОМАНДА 1322246203 630040 КОНД
// П’НЕТ РА’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203630040
    emit_word(W_0226, f);
    // --- WORD 0227 @ 006343 ---
// GENERATED/FROM-LST bac.lst:477 N_GEN 0461 КОМАНДА 1162204512 624062 КОНД
// П’ЗДЕЛИТ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162204512624062
    emit_word(W_0227, f);
    // --- WORD 0228 @ 006344 ---
// GENERATED/FROM-LST bac.lst:478 N_GEN 0462 КОМАНДА 1122547603 607417 КОНД
// П’ЕЛЯ ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122547603607417
    emit_word(W_0228, f);
    // === SECTION: D06345 ===
    // --- WORD 0229 @ 006345 ---
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // === SECTION: G06346 ===
    // --- WORD 0230 @ 006346 ---
// GENERATED/FROM-LST bac.lst:480 N_GEN 0464 КОМАНДА 13 24 06032 G06346 УИА
// G06032(М13)
// GENERATED/FROM-LST bac.lst:481 N_GEN 0465 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640603263107555
    emit_word(W_0230, f);
    // --- WORD 0231 @ 006347 ---
// GENERATED/FROM-LST bac.lst:482 N_GEN 0466 КОМАНДА 1342046010 023417 КОНД
// П’ОБРАЗ ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342046010023417
    emit_word(W_0231, f);
    // --- WORD 0232 @ 006350 ---
// GENERATED/FROM-LST bac.lst:483 N_GEN 0467 КОМАНДА 1322241713 220051 КОНД П’НЕ
// НАЙ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322241713220051
    emit_word(W_0232, f);
    // --- WORD 0233 @ 006351 ---
// GENERATED/FROM-LST bac.lst:484 N_GEN 0468 КОМАНДА 1102245577 600000 КОНД
// П’ДЕН000’М16В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102245577600000
    emit_word(W_0233, f);
    // === SECTION: G06352 ===
    // --- WORD 0234 @ 006352 ---
// GENERATED/FROM-LST bac.lst:485 N_GEN 0469 КОМАНДА 16 24 00027 G06352 УИА
// 23(М16)
// GENERATED/FROM-LST bac.lst:486 N_GEN 0470 КОМАНДА 11 044 0006  УИИ   М6(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002744440006
    emit_word(W_0234, f);
    // --- WORD 0235 @ 006353 ---
// GENERATED/FROM-LST bac.lst:487 N_GEN 0471 КОМАНДА 12 044 0003  УИИ   М3(М12)
// COMMENT-SOURCE bac.be:445 М5 - ЧИСЛО СИМВОЛОВ В ОБРАЗЕ
// PROVENANCE lst-code PROVED  OBJECT 5044000302200000
    emit_word(W_0235, f);
    // === SECTION: G06354 ===
    // --- WORD 0236 @ 006354 ---
// GENERATED/FROM-LST bac.lst:489 N_GEN 0472 КОМАНДА 16 25 77777 G06354 СЛИА
// -1(М16)
// GENERATED/FROM-LST bac.lst:490 N_GEN 0473 КОМАНДА 16 010 0000 СЧ БФВВ(М16)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// COMMENT-SOURCE bac.be:446 И5 - ЧИСЛО СИМВОЛОВ В ЗАМЕНЕ
// PROVENANCE lst-reloc TESTED  OBJECT 7257777771101400
    emit_word(W_0236, f);
    // --- WORD 0237 @ 006355 ---
// GENERATED/FROM-LST bac.lst:491 N_GEN 0474 КОМАНДА 16 000 0000 ЗП БФВВ+8(М16)
// GENERATED/FROM-LST bac.lst:492 N_GEN 0475 КОМАНДА 16 35 06354 ПИНО
// G06354(М16)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00010 +extra 00000
// COMMENT-SOURCE bac.be:447 В БУФЕРЕ - СТРОКА С НАЙДЕННЫМ ОБРАЗОМ
// COMMENT-SOURCE bac.be:448 СДВИГАЮ БУФЕР ВПРАВО НА 8 СЛОВ (ЧТОБЫ ВМЕСТ.ЗАМЕНА)
// PROVENANCE lst-reloc TESTED  OBJECT 7100141073506354
    emit_word(W_0237, f);
    // --- WORD 0238 @ 006356 ---
// GENERATED/FROM-LST bac.lst:493 N_GEN 0476 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST bac.lst:494 N_GEN 0477 КОМАНДА 12 24 0000 УИА БФВВ+8(М12)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640006052471410
    emit_word(W_0238, f);
    // --- WORD 0239 @ 006357 ---
// GENERATED/FROM-LST bac.lst:495 N_GEN 0478 КОМАНДА 13 24 77720  УИА   -48(М13)
// GENERATED/FROM-LST bac.lst:496 N_GEN 0479 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647772062471400
    emit_word(W_0239, f);
    // === SECTION: G06360 ===
    // --- WORD 0240 @ 006360 ---
// GENERATED/FROM-LST bac.lst:497 N_GEN 0480 КОМАНДА 00 22 00000  G06360 МОДА
// GENERATED/FROM-LST bac.lst:498 N_GEN 0481 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0240, f);
    // --- WORD 0241 @ 006361 ---
// GENERATED/FROM-LST bac.lst:499 N_GEN 0482 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST bac.lst:500 N_GEN 0483 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073107455
    emit_word(W_0241, f);
    // --- WORD 0242 @ 006362 ---
// GENERATED/FROM-LST bac.lst:501 N_GEN 0484 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST bac.lst:502 N_GEN 0485 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410000000120032
    emit_word(W_0242, f);
    // --- WORD 0243 @ 006363 ---
// GENERATED/FROM-LST bac.lst:503 N_GEN 0486 КОМАНДА 00 27 06360  ПЕ    G06360
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270636002200000
    emit_word(W_0243, f);
    // === SECTION: G06364 ===
    // --- WORD 0244 @ 006364 ---
// GENERATED/FROM-LST bac.lst:505 N_GEN 0487 КОМАНДА 02 34 06367 G06364 ПИО
// G06367(М2)
// GENERATED/FROM-LST bac.lst:506 N_GEN 0488 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340636773107450
    emit_word(W_0244, f);
    // --- WORD 0245 @ 006365 ---
// GENERATED/FROM-LST bac.lst:507 N_GEN 0489 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:508 N_GEN 0490 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107455
    emit_word(W_0245, f);
    // --- WORD 0246 @ 006366 ---
// GENERATED/FROM-LST bac.lst:509 N_GEN 0491 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST bac.lst:510 N_GEN 0492 КОМАНДА 00 30 06364  ПБ    G06364
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777703006364
    emit_word(W_0246, f);
    // === SECTION: G06367 ===
    // --- WORD 0247 @ 006367 ---
// GENERATED/FROM-LST bac.lst:511 N_GEN 0493 КОМАНДА 11 24 00060 G06367 УИА
// 48(М11)
// GENERATED/FROM-LST bac.lst:512 N_GEN 0494 КОМАНДА 12 24 71652 УИА
// ’71652’(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640006052471652
    emit_word(W_0247, f);
    // --- WORD 0248 @ 006370 ---
// GENERATED/FROM-LST bac.lst:513 N_GEN 0495 КОМАНДА 00 23 71604  МОД   ’71604’
// GENERATED/FROM-LST bac.lst:514 N_GEN 0496 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237160466400000
    emit_word(W_0248, f);
    // === SECTION: G06371 ===
    // --- WORD 0249 @ 006371 ---
// GENERATED/FROM-LST bac.lst:515 N_GEN 0497 КОМАНДА 15 34 06374 G06371 ПИО
// G06374(М15)
// GENERATED/FROM-LST bac.lst:516 N_GEN 0498 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740637473107450
    emit_word(W_0249, f);
    // --- WORD 0250 @ 006372 ---
// GENERATED/FROM-LST bac.lst:517 N_GEN 0499 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST bac.lst:518 N_GEN 0500 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777773107455
    emit_word(W_0250, f);
    // --- WORD 0251 @ 006373 ---
// GENERATED/FROM-LST bac.lst:519 N_GEN 0501 КОМАНДА 00 30 06371  ПБ    G06371
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300637102200000
    emit_word(W_0251, f);
    // === SECTION: G06374 ===
    // --- WORD 0252 @ 006374 ---
// GENERATED/FROM-LST bac.lst:521 N_GEN 0502 КОМАНДА 06 044 0011 G06374 УИИ
// М11(М6)
// GENERATED/FROM-LST bac.lst:522 N_GEN 0503 КОМАНДА 03 044 0012  УИИ   М12(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001114440012
    emit_word(W_0252, f);
    // --- WORD 0253 @ 006375 ---
// GENERATED/FROM-LST bac.lst:523 N_GEN 0504 КОМАНДА 12 25 00010  СЛИА  8(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250001002200000
    emit_word(W_0253, f);
    // === SECTION: G06376 ===
    // --- WORD 0254 @ 006376 ---
// GENERATED/FROM-LST bac.lst:525 N_GEN 0505 КОМАНДА 00 22 00000  G06376 МОДА
// GENERATED/FROM-LST bac.lst:526 N_GEN 0506 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0254, f);
    // --- WORD 0255 @ 006377 ---
// GENERATED/FROM-LST bac.lst:527 N_GEN 0507 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST bac.lst:528 N_GEN 0508 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000073107455
    emit_word(W_0255, f);
    // --- WORD 0256 @ 006400 ---
// GENERATED/FROM-LST bac.lst:529 N_GEN 0509 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST bac.lst:530 N_GEN 0510 КОМАНДА 00 012 7063  НТЖ   D07063
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410000000127063
    emit_word(W_0256, f);
    // --- WORD 0257 @ 006401 ---
// GENERATED/FROM-LST bac.lst:531 N_GEN 0511 КОМАНДА 00 27 06376  ПЕ    G06376
// GENERATED/FROM-LST bac.lst:532 N_GEN 0512 КОМАНДА 13 25 77770  СЛИА  -8(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270637656577770
    emit_word(W_0257, f);
    // --- WORD 0258 @ 006402 ---
// GENERATED/FROM-LST bac.lst:533 N_GEN 0513 КОМАНДА 00 010 7446  СЧ    D07446
// GENERATED/FROM-LST bac.lst:536 N_GEN 0514 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010744673107455
    emit_word(W_0258, f);
    // --- WORD 0259 @ 006403 ---
// GENERATED/FROM-LST bac.lst:537 N_GEN 0515 КОМАНДА 12 24 0000 УИА БФВВ(М12)
// GENERATED/FROM-LST bac.lst:538 N_GEN 0516 КОМАНДА 00 110 1601  СЧ    ’71601’
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247140001101601
    emit_word(W_0259, f);
    // --- WORD 0260 @ 006404 ---
// GENERATED/FROM-LST bac.lst:539 N_GEN 0517 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST bac.lst:540 N_GEN 0518 КОМАНДА 00 30 06412  ПБ    G06412
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164103006412
    emit_word(W_0260, f);
    // === SECTION: G06405 ===
    // --- WORD 0261 @ 006405 ---
// GENERATED/FROM-LST bac.lst:541 N_GEN 0519 КОМАНДА 04 24 00001 G06405 УИА
// 1(М4)
// GENERATED/FROM-LST bac.lst:542 N_GEN 0520 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000136400000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 006406 ---
// GENERATED/FROM-LST bac.lst:543 N_GEN 0521 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST bac.lst:544 N_GEN 0522 КОМАНДА 00 110 1641  СЧ    ’71641’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000001101641
    emit_word(W_0262, f);
    // --- WORD 0263 @ 006407 ---
// GENERATED/FROM-LST bac.lst:545 N_GEN 0523 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST bac.lst:546 N_GEN 0524 КОМАНДА 03 31 06777 ПВ G06777(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160117106777
    emit_word(W_0263, f);
    // --- WORD 0264 @ 006410 ---
// GENERATED/FROM-LST bac.lst:547 N_GEN 0525 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST bac.lst:548 N_GEN 0526 КОМАНДА 04 34 06200 ПИО G06200(М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777723406200
    emit_word(W_0264, f);
    // --- WORD 0265 @ 006411 ---
// GENERATED/FROM-LST bac.lst:549 N_GEN 0527 КОМАНДА 00 30 06277  ПБ    G06277
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300627702200000
    emit_word(W_0265, f);
    // === SECTION: G06412 ===
    // --- WORD 0266 @ 006412 ---
// GENERATED/FROM-LST bac.lst:551 N_GEN 0528 КОМАНДА 11 24 00060 G06412 УИА
// 48(М11)
// GENERATED/FROM-LST bac.lst:552 N_GEN 0529 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640006067107415
    emit_word(W_0266, f);
    // --- WORD 0267 @ 006413 ---
// GENERATED/FROM-LST bac.lst:553 N_GEN 0530 КОМАНДА 13 044 0015  УИИ   М15(М13)
// GENERATED/FROM-LST bac.lst:554 N_GEN 0531 КОМАНДА 13 24 06032 УИА G06032(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001556406032
    emit_word(W_0267, f);
    // --- WORD 0268 @ 006414 ---
// GENERATED/FROM-LST bac.lst:555 N_GEN 0532 КОМАНДА 00 27 06114  ПЕ    G06114
// GENERATED/FROM-LST bac.lst:556 N_GEN 0533 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611400120000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 006415 ---
// GENERATED/FROM-LST bac.lst:557 N_GEN 0534 КОМАНДА 00 26 06114  ПО    G06114
// GENERATED/FROM-LST bac.lst:558 N_GEN 0535 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260611401001600
    emit_word(W_0269, f);
    // --- WORD 0270 @ 006416 ---
// GENERATED/FROM-LST bac.lst:559 N_GEN 0536 КОМАНДА 15 34 06141 ПИО G06141(М15)
// GENERATED/FROM-LST bac.lst:560 N_GEN 0537 КОМАНДА 13 24 77720  УИА   -48(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740614156477720
    emit_word(W_0270, f);
    // --- WORD 0271 @ 006417 ---
// GENERATED/FROM-LST bac.lst:561 N_GEN 0538 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/FROM-LST bac.lst:562 N_GEN 0539 КОМАНДА 15 31 07356 ПВ G07356(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247140067107356
    emit_word(W_0271, f);
    // --- WORD 0272 @ 006420 ---
// GENERATED/FROM-LST bac.lst:563 N_GEN 0540 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST bac.lst:564 N_GEN 0541 КОМАНДА 05 24 77777  УИА   -1(М5)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657777726477777
    emit_word(W_0272, f);
    // --- WORD 0273 @ 006421 ---
// GENERATED/FROM-LST bac.lst:565 N_GEN 0542 КОМАНДА 03 24 77601 УИА ’77601’(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647760102200000
    emit_word(W_0273, f);
    // === SECTION: G06422 ===
    // --- WORD 0274 @ 006422 ---
// GENERATED/FROM-LST bac.lst:567 N_GEN 0543 КОМАНДА 05 25 00001 G06422 СЛИА
// 1(М5)
// GENERATED/FROM-LST bac.lst:568 N_GEN 0544 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000173107450
    emit_word(W_0274, f);
    // --- WORD 0275 @ 006423 ---
// GENERATED/FROM-LST bac.lst:569 N_GEN 0545 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:570 N_GEN 0546 КОМАНДА 00 26 06444  ПО    G06444
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606444
    emit_word(W_0275, f);
    // === SECTION: G06424 ===
    // --- WORD 0276 @ 006424 ---
// GENERATED/FROM-LST bac.lst:571 N_GEN 0547 КОМАНДА 00 012 7437 G06424 НТЖ
// D07437
// GENERATED/FROM-LST bac.lst:572 N_GEN 0548 КОМАНДА 15 24 00200 УИА ’200’(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012743766400200
    emit_word(W_0276, f);
    // --- WORD 0277 @ 006425 ---
// GENERATED/FROM-LST bac.lst:573 N_GEN 0549 КОМАНДА 00 26 06434  ПО    G06434
// GENERATED/FROM-LST bac.lst:574 N_GEN 0550 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260643400120032
    emit_word(W_0277, f);
    // --- WORD 0278 @ 006426 ---
// GENERATED/FROM-LST bac.lst:575 N_GEN 0551 КОМАНДА 16 24 06422 УИА G06422(М16)
// GENERATED/FROM-LST bac.lst:576 N_GEN 0552 КОМАНДА 03 37 07455 ЦИКЛ G07455(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240642217707455
    emit_word(W_0278, f);
    // === SECTION: G06427 ===
    // --- WORD 0279 @ 006427 ---
// GENERATED/FROM-LST bac.lst:577 N_GEN 0553 КОМАНДА 13 24 06032 G06427 УИА
// G06032(М13)
// GENERATED/FROM-LST bac.lst:578 N_GEN 0554 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640603263107555
    emit_word(W_0279, f);
    // --- WORD 0280 @ 006430 ---
// GENERATED/FROM-LST bac.lst:579 N_GEN 0555 КОМАНДА 1423106013 425040 КОНД
// П’СТРОКА’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423106013425040
    emit_word(W_0280, f);
    // --- WORD 0281 @ 006431 ---
// GENERATED/FROM-LST bac.lst:580 N_GEN 0556 КОМАНДА 0361701700 201010 КОНД П’ >
// 128’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361701700201010
    emit_word(W_0281, f);
    // --- WORD 0282 @ 006432 ---
// GENERATED/FROM-LST bac.lst:581 N_GEN 0557 КОМАНДА 0363045013 021056 КОНД П’
// СИМВО’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363045013021056
    emit_word(W_0282, f);
    // --- WORD 0283 @ 006433 ---
// GENERATED/FROM-LST bac.lst:582 N_GEN 0558 КОМАНДА 1262704277 600000 КОНД
// П’ЛОВ000’М16В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262704277600000
    emit_word(W_0283, f);
    // === SECTION: G06434 ===
    // --- WORD 0284 @ 006434 ---
// GENERATED/FROM-LST bac.lst:583 N_GEN 0559 КОМАНДА 15 25 00001 G06434 СЛИА
// 1(М15)
// GENERATED/FROM-LST bac.lst:584 N_GEN 0560 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000173107450
    emit_word(W_0284, f);
    // --- WORD 0285 @ 006435 ---
// GENERATED/FROM-LST bac.lst:585 N_GEN 0561 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:586 N_GEN 0562 КОМАНДА 00 26 06444  ПО    G06444
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606444
    emit_word(W_0285, f);
    // --- WORD 0286 @ 006436 ---
// GENERATED/FROM-LST bac.lst:587 N_GEN 0563 КОМАНДА 00 012 7437  НТЖ   D07437
// GENERATED/FROM-LST bac.lst:588 N_GEN 0564 КОМАНДА 00 27 06440  ПЕ    G06440
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012743702706440
    emit_word(W_0286, f);
    // --- WORD 0287 @ 006437 ---
// GENERATED/FROM-LST bac.lst:589 N_GEN 0565 КОМАНДА 03 37 06434 ЦИКЛ G06434(М3)
// GENERATED/FROM-LST bac.lst:590 N_GEN 0566 КОМАНДА 00 30 06427  ПБ    G06427
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770643403006427
    emit_word(W_0287, f);
    // === SECTION: G06440 ===
    // --- WORD 0288 @ 006440 ---
// GENERATED/FROM-LST bac.lst:591 N_GEN 0567 КОМАНДА 00 043 0015 G06440 СЧИМ М15
// GENERATED/FROM-LST bac.lst:592 N_GEN 0568 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043001573107455
    emit_word(W_0288, f);
    // --- WORD 0289 @ 006441 ---
// GENERATED/FROM-LST bac.lst:593 N_GEN 0569 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST bac.lst:594 N_GEN 0570 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/N2 R: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410000000120032
    emit_word(W_0289, f);
    // --- WORD 0290 @ 006442 ---
// GENERATED/FROM-LST bac.lst:595 N_GEN 0571 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST bac.lst:596 N_GEN 0572 КОМАНДА 16 24 06422 УИА G06422(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000172406422
    emit_word(W_0290, f);
    // --- WORD 0291 @ 006443 ---
// GENERATED/FROM-LST bac.lst:597 N_GEN 0573 КОМАНДА 03 37 07455 ЦИКЛ G07455(М3)
// GENERATED/FROM-LST bac.lst:598 N_GEN 0574 КОМАНДА 00 30 06427  ПБ    G06427
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770745503006427
    emit_word(W_0291, f);
    // === SECTION: G06444 ===
    // --- WORD 0292 @ 006444 ---
// GENERATED/FROM-LST bac.lst:601 N_GEN 0575 КОМАНДА 05 34 06141 G06444 ПИО
// G06141(М5)
// GENERATED/FROM-LST bac.lst:602 N_GEN 0576 КОМАНДА 15 31 07361 ПВ G07361(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2740614167107361
    emit_word(W_0292, f);
    // --- WORD 0293 @ 006445 ---
// GENERATED/FROM-LST bac.lst:603 N_GEN 0577 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST bac.lst:604 N_GEN 0578 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000001001601
    emit_word(W_0293, f);
    // --- WORD 0294 @ 006446 ---
// GENERATED/FROM-LST bac.lst:605 N_GEN 0579 КОМАНДА 00 30 07114  ПБ    G07114
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300711402200000
    emit_word(W_0294, f);
    // === SECTION: G06447 ===
    // --- WORD 0295 @ 006447 ---
// GENERATED/FROM-LST bac.lst:607 N_GEN 0580 КОМАНДА 02 24 00000 G06447 УИА (М2)
// GENERATED/FROM-LST bac.lst:608 N_GEN 0581 КОМАНДА 00 010 7271  СЧ    D07271
// COMMENT-SOURCE bac.be:554 ИСКЛЮЧАЕМ СТРОКУ С ЭТИМ НОМЕРОМ
// PROVENANCE lst-code PROVED  OBJECT 1240000000107271
    emit_word(W_0295, f);
    // --- WORD 0296 @ 006450 ---
// GENERATED/FROM-LST bac.lst:609 N_GEN 0582 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:610 N_GEN 0583 КОМАНДА 00 075 7271  Э75   D07271
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500757271
    emit_word(W_0296, f);
    // --- WORD 0297 @ 006451 ---
// GENERATED/FROM-LST bac.lst:611 N_GEN 0584 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST bac.lst:612 N_GEN 0585 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003101001601
    emit_word(W_0297, f);
    // --- WORD 0298 @ 006452 ---
// GENERATED/FROM-LST bac.lst:613 N_GEN 0586 КОМАНДА 00 110 1603  СЧ    ’71603’
// GENERATED/FROM-LST bac.lst:614 N_GEN 0587 КОМАНДА 00 100 1614  ЗП    ’71614’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160301001614
    emit_word(W_0298, f);
    // --- WORD 0299 @ 006453 ---
// GENERATED/FROM-LST bac.lst:615 N_GEN 0588 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:616 N_GEN 0589 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107531
    emit_word(W_0299, f);
    // --- WORD 0300 @ 006454 ---
// GENERATED/FROM-LST bac.lst:617 N_GEN 0590 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:618 N_GEN 0591 КОМАНДА 00 26 06467  ПО    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606467
    emit_word(W_0300, f);
    // --- WORD 0301 @ 006455 ---
// GENERATED/FROM-LST bac.lst:619 N_GEN 0592 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:620 N_GEN 0593 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0301, f);
    // --- WORD 0302 @ 006456 ---
// GENERATED/FROM-LST bac.lst:621 N_GEN 0594 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:622 N_GEN 0595 КОМАНДА 00 100 1614  ЗП    ’71614’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001614
    emit_word(W_0302, f);
    // --- WORD 0303 @ 006457 ---
// GENERATED/FROM-LST bac.lst:623 N_GEN 0596 КОМАНДА 13 34 06467 ПИО G06467(М13)
// GENERATED/FROM-LST bac.lst:624 N_GEN 0597 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740646767107531
    emit_word(W_0303, f);
    // --- WORD 0304 @ 006460 ---
// GENERATED/FROM-LST bac.lst:625 N_GEN 0598 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:626 N_GEN 0599 КОМАНДА 00 26 06467  ПО    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606467
    emit_word(W_0304, f);
    // --- WORD 0305 @ 006461 ---
// GENERATED/FROM-LST bac.lst:627 N_GEN 0600 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:628 N_GEN 0601 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0305, f);
    // --- WORD 0306 @ 006462 ---
// GENERATED/FROM-LST bac.lst:629 N_GEN 0602 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:630 N_GEN 0603 КОМАНДА 13 35 06111 ПИНО
// G06111(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611157506111
    emit_word(W_0306, f);
    // --- WORD 0307 @ 006463 ---
// GENERATED/FROM-LST bac.lst:631 N_GEN 0604 КОМАНДА 00 100 1603  ЗП    ’71603’
// GENERATED/FROM-LST bac.lst:632 N_GEN 0605 КОМАНДА 00 30 06467  ПБ    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160303006467
    emit_word(W_0307, f);
    // === SECTION: D06464 ===
    // --- WORD 0308 @ 006464 ---
// GENERATED/FROM-LST bac.lst:633 N_GEN 0606 КОМАНДА 0000000000 170000 D06464
// КОНД В’0000000000170000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000170000
    emit_word(W_0308, f);
    // === SECTION: D06465 ===
    // --- WORD 0309 @ 006465 ---
// GENERATED/FROM-LST bac.lst:634 N_GEN 0607 КОМАНДА 0000000000 100001 D06465
// КОНД В’0000000000100001’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100001
    emit_word(W_0309, f);
    // === SECTION: D06466 ===
    // --- WORD 0310 @ 006466 ---
// GENERATED/FROM-LST bac.lst:635 N_GEN 0608 КОМАНДА 0000000000 000040 D06466
// КОНД П’00000А’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0310, f);
    // === SECTION: G06467 ===
    // --- WORD 0311 @ 006467 ---
// GENERATED/FROM-LST bac.lst:636 N_GEN 0609 КОМАНДА 00 010 7326 G06467 СЧ
// D07326
// GENERATED/FROM-LST bac.lst:637 N_GEN 0610 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732600360066
    emit_word(W_0311, f);
    // --- WORD 0312 @ 006470 ---
// GENERATED/FROM-LST bac.lst:638 N_GEN 0611 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST bac.lst:639 N_GEN 0612 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400360054
    emit_word(W_0312, f);
    // --- WORD 0313 @ 006471 ---
// GENERATED/FROM-LST bac.lst:640 N_GEN 0613 КОМАНДА 00 015 6464  ИЛИ   D06464
// GENERATED/FROM-LST bac.lst:641 N_GEN 0614 КОМАНДА 00 100 1622  ЗП    ’71622’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015646401001622
    emit_word(W_0313, f);
    // --- WORD 0314 @ 006472 ---
// GENERATED/FROM-LST bac.lst:642 N_GEN 0615 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST bac.lst:643 N_GEN 0616 КОМАНДА 00 100 1606  ЗП    ’71606’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501001606
    emit_word(W_0314, f);
    // --- WORD 0315 @ 006473 ---
// GENERATED/FROM-LST bac.lst:644 N_GEN 0617 КОМАНДА 00 110 1603  СЧ    ’71603’
// GENERATED/FROM-LST bac.lst:645 N_GEN 0618 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160300360050
    emit_word(W_0315, f);
    // --- WORD 0316 @ 006474 ---
// GENERATED/FROM-LST bac.lst:646 N_GEN 0619 КОМАНДА 00 015 0000  ИЛИ   Е2
// GENERATED/FROM-LST bac.lst:647 N_GEN 0620 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +СЕРП/Е2=000114 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015011460000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 006475 ---
// GENERATED/FROM-LST bac.lst:648 N_GEN 0621 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/FROM-LST bac.lst:649 N_GEN 0622 КОМАНДА 00 010 6465  СЧ    D06465
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161600106465
    emit_word(W_0317, f);
    // --- WORD 0318 @ 006476 ---
// GENERATED/FROM-LST bac.lst:650 N_GEN 0623 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST bac.lst:651 N_GEN 0624 КОМАНДА 14 25 00002  СЛИА  2(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000162500002
    emit_word(W_0318, f);
    // --- WORD 0319 @ 006477 ---
// GENERATED/FROM-LST bac.lst:652 N_GEN 0625 КОМАНДА 07 24 00001  УИА   1(М7)
// GENERATED/FROM-LST bac.lst:653 N_GEN 0626 КОМАНДА 03 31 06767 ПВ G06767(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000117106767
    emit_word(W_0319, f);
    // --- WORD 0320 @ 006500 ---
// GENERATED/FROM-LST bac.lst:654 N_GEN 0627 КОМАНДА 00 106 1601  ВЧОБ  ’71601’
// GENERATED/FROM-LST bac.lst:655 N_GEN 0628 КОМАНДА 00 27 06530  ПЕ    G06530
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106160102706530
    emit_word(W_0320, f);
    // === SECTION: G06501 ===
    // --- WORD 0321 @ 006501 ---
// GENERATED/FROM-LST bac.lst:656 N_GEN 0629 КОМАНДА 02 110 1614 G06501 СЧ
// ’71614’(М2)
// GENERATED/FROM-LST bac.lst:657 N_GEN 0630 КОМАНДА 15 31 07356 ПВ G07356(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1110161467107356
    emit_word(W_0321, f);
    // === SECTION: G06502 ===
    // --- WORD 0322 @ 006502 ---
// GENERATED/FROM-LST bac.lst:658 N_GEN 0631 КОМАНДА 00 110 1613 G06502 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:659 N_GEN 0632 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360107
    emit_word(W_0322, f);
    // --- WORD 0323 @ 006503 ---
// GENERATED/FROM-LST bac.lst:660 N_GEN 0633 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:661 N_GEN 0634 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// COMMENT-SOURCE bac.be:606 СОЗДАЛ ПОКА ПУСТОЙ ФАЙЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0011000700400005
    emit_word(W_0323, f);
    // --- WORD 0324 @ 006504 ---
// GENERATED/FROM-LST bac.lst:662 N_GEN 0635 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST bac.lst:663 N_GEN 0636 КОМАНДА 00 103 1606  СЧМ   ’71606’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007101031606
    emit_word(W_0324, f);
    // --- WORD 0325 @ 006505 ---
// GENERATED/FROM-LST bac.lst:666 N_GEN 0637 КОМАНДА 00 036 0041  СДА   64-31
// GENERATED/FROM-LST bac.lst:667 N_GEN 0638 КОМАНДА 00 043 0001  СЧИМ  М1
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036004100430001
    emit_word(W_0325, f);
    // --- WORD 0326 @ 006506 ---
// GENERATED/FROM-LST bac.lst:668 N_GEN 0639 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST bac.lst:669 N_GEN 0640 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007374150000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 006507 ---
// GENERATED/FROM-LST bac.lst:670 N_GEN 0641 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:671 N_GEN 0642 КОМАНДА 00 100 1607  ЗП    ’71607’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000001001607
    emit_word(W_0327, f);
    // --- WORD 0328 @ 006510 ---
// GENERATED/FROM-LST bac.lst:672 N_GEN 0643 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST bac.lst:673 N_GEN 0644 КОМАНДА 15 31 07361 ПВ G07361(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657777767107361
    emit_word(W_0328, f);
    // === SECTION: G06511 ===
    // --- WORD 0329 @ 006511 ---
// GENERATED/FROM-LST bac.lst:674 N_GEN 0645 КОМАНДА 12 25 00001 G06511 СЛИА
// 1(М12)
// GENERATED/FROM-LST bac.lst:675 N_GEN 0646 КОМАНДА 15 31 06563 ПВ G06563(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000167106563
    emit_word(W_0329, f);
    // === SECTION: G06512 ===
    // --- WORD 0330 @ 006512 ---
// GENERATED/FROM-LST bac.lst:676 N_GEN 0647 КОМАНДА 00 22 00000  G06512 МОДА
// GENERATED/FROM-LST bac.lst:677 N_GEN 0648 КОМАНДА 15 31 07337 ПВ G07337(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107337
    emit_word(W_0330, f);
    // === SECTION: G06513 ===
    // --- WORD 0331 @ 006513 ---
// GENERATED/FROM-LST bac.lst:678 N_GEN 0649 КОМАНДА 00 042 0006 G06513 СЧИ М6
// GENERATED/FROM-LST bac.lst:679 N_GEN 0650 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000674000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 006514 ---
// GENERATED/FROM-LST bac.lst:680 N_GEN 0651 КОМАНДА 00 113 1606  СЛЦ   ’71606’
// GENERATED/FROM-LST bac.lst:681 N_GEN 0652 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0113160600360062
    emit_word(W_0332, f);
    // --- WORD 0333 @ 006515 ---
// GENERATED/FROM-LST bac.lst:682 N_GEN 0653 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:683 N_GEN 0654 КОМАНДА 00 115 1607  ИЛИ   ’71607’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000001151607
    emit_word(W_0333, f);
    // --- WORD 0334 @ 006516 ---
// GENERATED/FROM-LST bac.lst:684 N_GEN 0655 КОМАНДА 00 100 1607  ЗП    ’71607’
// GENERATED/FROM-LST bac.lst:685 N_GEN 0656 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160760000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 006517 ---
// GENERATED/FROM-LST bac.lst:686 N_GEN 0657 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST bac.lst:687 N_GEN 0658 КОМАНДА 00 100 1640  ЗП    ’71640’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001401001640
    emit_word(W_0335, f);
    // --- WORD 0336 @ 006520 ---
// GENERATED/FROM-LST bac.lst:688 N_GEN 0659 КОМАНДА 02 110 1614 СЧ ’71614’(М2)
// GENERATED/FROM-LST bac.lst:689 N_GEN 0660 КОМАНДА 15 31 07343 ПВ G07343(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1110161467107343
    emit_word(W_0336, f);
    // === SECTION: G06521 ===
    // --- WORD 0337 @ 006521 ---
// GENERATED/FROM-LST bac.lst:690 N_GEN 0661 КОМАНДА 05 34 06524 G06521 ПИО
// G06524(М5)
// GENERATED/FROM-LST bac.lst:691 N_GEN 0662 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2740652473107450
    emit_word(W_0337, f);
    // --- WORD 0338 @ 006522 ---
// GENERATED/FROM-LST bac.lst:692 N_GEN 0663 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:693 N_GEN 0664 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107455
    emit_word(W_0338, f);
    // --- WORD 0339 @ 006523 ---
// GENERATED/FROM-LST bac.lst:694 N_GEN 0665 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST bac.lst:695 N_GEN 0666 КОМАНДА 00 30 06521  ПБ    G06521
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777703006521
    emit_word(W_0339, f);
    // === SECTION: G06524 ===
    // --- WORD 0340 @ 006524 ---
// GENERATED/FROM-LST bac.lst:696 N_GEN 0667 КОМАНДА 14 25 00001 G06524 СЛИА
// 1(М14)
// GENERATED/FROM-LST bac.lst:697 N_GEN 0668 КОМАНДА 03 31 06777 ПВ G06777(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000117106777
    emit_word(W_0340, f);
    // --- WORD 0341 @ 006525 ---
// GENERATED/FROM-LST bac.lst:698 N_GEN 0669 КОМАНДА 00 110 1630  СЧ    ’71630’
// GENERATED/FROM-LST bac.lst:699 N_GEN 0670 КОМАНДА 00 012 0000  НТЖ   В3
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163000120116
    emit_word(W_0341, f);
    // --- WORD 0342 @ 006526 ---
// GENERATED/FROM-LST bac.lst:700 N_GEN 0671 КОМАНДА 00 26 06551  ПО    G06551
// GENERATED/FROM-LST bac.lst:701 N_GEN 0672 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260655101101615
    emit_word(W_0342, f);
    // --- WORD 0343 @ 006527 ---
// GENERATED/FROM-LST bac.lst:702 N_GEN 0673 КОМАНДА 00 106 1601  ВЧОБ  ’71601’
// GENERATED/FROM-LST bac.lst:703 N_GEN 0674 КОМАНДА 00 26 06551  ПО    G06551
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106160102606551
    emit_word(W_0343, f);
    // === SECTION: G06530 ===
    // --- WORD 0344 @ 006530 ---
// GENERATED/FROM-LST bac.lst:704 N_GEN 0675 КОМАНДА 02 34 06545 G06530 ПИО
// G06545(М2)
// GENERATED/FROM-LST bac.lst:705 N_GEN 0676 КОМАНДА 00 110 1610  СЧ    ’71610’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340654501101610
    emit_word(W_0344, f);
    // --- WORD 0345 @ 006531 ---
// GENERATED/FROM-LST bac.lst:706 N_GEN 0677 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST bac.lst:707 N_GEN 0678 КОМАНДА 00 110 1601  СЧ    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160001101601
    emit_word(W_0345, f);
    // --- WORD 0346 @ 006532 ---
// GENERATED/FROM-LST bac.lst:708 N_GEN 0679 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/FROM-LST bac.lst:709 N_GEN 0680 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003100220000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 006533 ---
// GENERATED/FROM-LST bac.lst:710 N_GEN 0681 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST bac.lst:711 N_GEN 0682 КОМАНДА 00 110 1601  СЧ    ’71601’
// COMMENT-SOURCE bac.be:654 ЗА КОТОРЫМ СЛИВАТЬ
// PROVENANCE lst-code PROVED  OBJECT 0040001601101601
    emit_word(W_0347, f);
    // --- WORD 0348 @ 006534 ---
// GENERATED/FROM-LST bac.lst:712 N_GEN 0683 КОМАНДА 16 35 06535 ПИНО
// G06535(М16)
// GENERATED/FROM-LST bac.lst:713 N_GEN 0684 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350653501101615
    emit_word(W_0348, f);
    // === SECTION: G06535 ===
    // --- WORD 0349 @ 006535 ---
// GENERATED/FROM-LST bac.lst:714 N_GEN 0685 КОМАНДА 00 100 1614 G06535 ЗП
// ’71614’
// GENERATED/FROM-LST bac.lst:715 N_GEN 0686 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100161400130115
    emit_word(W_0349, f);
    // --- WORD 0350 @ 006536 ---
// GENERATED/FROM-LST bac.lst:716 N_GEN 0687 КОМАНДА 00 100 1610  ЗП    ’71610’
// GENERATED/FROM-LST bac.lst:717 N_GEN 0688 КОМАНДА 00 110 1611  СЧ    ’71611’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161001101611
    emit_word(W_0350, f);
    // --- WORD 0351 @ 006537 ---
// GENERATED/FROM-LST bac.lst:718 N_GEN 0689 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST bac.lst:719 N_GEN 0690 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160117106672
    emit_word(W_0351, f);
    // === SECTION: G06540 ===
    // --- WORD 0352 @ 006540 ---
// GENERATED/FROM-LST bac.lst:720 N_GEN 0691 КОМАНДА 02 24 00000 G06540 УИА (М2)
// GENERATED/FROM-LST bac.lst:721 N_GEN 0692 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000001051600
    emit_word(W_0352, f);
    // --- WORD 0353 @ 006541 ---
// GENERATED/FROM-LST bac.lst:722 N_GEN 0693 КОМАНДА 00 27 06543  ПЕ    G06543
// GENERATED/FROM-LST bac.lst:723 N_GEN 0694 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270654301101615
    emit_word(W_0353, f);
    // --- WORD 0354 @ 006542 ---
// GENERATED/FROM-LST bac.lst:724 N_GEN 0695 КОМАНДА 00 106 1601  ВЧОБ  ’71601’
// GENERATED/FROM-LST bac.lst:725 N_GEN 0696 КОМАНДА 00 26 06551  ПО    G06551
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106160102606551
    emit_word(W_0354, f);
    // === SECTION: G06543 ===
    // --- WORD 0355 @ 006543 ---
// GENERATED/FROM-LST bac.lst:726 N_GEN 0697 КОМАНДА 14 24 06127 G06543 УИА
// НСТРОК(М14)
// GENERATED/FROM-LST bac.lst:727 N_GEN 0698 КОМАНДА 13 24 06013 УИА G06013(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240612756406013
    emit_word(W_0355, f);
    // --- WORD 0356 @ 006544 ---
// GENERATED/FROM-LST bac.lst:728 N_GEN 0699 КОМАНДА 00 30 07555  ПБ    G07555
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300755502200000
    emit_word(W_0356, f);
    // === SECTION: G06545 ===
    // --- WORD 0357 @ 006545 ---
// GENERATED/FROM-LST bac.lst:732 N_GEN 0700 КОМАНДА 00 110 1610 G06545 СЧ
// ’71610’
// GENERATED/FROM-LST bac.lst:733 N_GEN 0701 КОМАНДА 00 100 1600  ЗП    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161001001600
    emit_word(W_0357, f);
    // --- WORD 0358 @ 006546 ---
// GENERATED/FROM-LST bac.lst:734 N_GEN 0702 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST bac.lst:735 N_GEN 0703 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003101001601
    emit_word(W_0358, f);
    // --- WORD 0359 @ 006547 ---
// GENERATED/FROM-LST bac.lst:736 N_GEN 0704 КОМАНДА 00 010 0000  СЧ    В3
// GENERATED/FROM-LST bac.lst:737 N_GEN 0705 КОМАНДА 00 100 1630  ЗП    ’71630’
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011601001630
    emit_word(W_0359, f);
    // --- WORD 0360 @ 006550 ---
// GENERATED/FROM-LST bac.lst:738 N_GEN 0706 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:739 N_GEN 0707 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000017106672
    emit_word(W_0360, f);
    // === SECTION: G06551 ===
    // --- WORD 0361 @ 006551 ---
// GENERATED/FROM-LST bac.lst:740 N_GEN 0708 КОМАНДА 00 042 0006 G06551 СЧИ М6
// GENERATED/FROM-LST bac.lst:741 N_GEN 0709 КОМАНДА 00 113 1616  СЛЦ   ’71616’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000601131616
    emit_word(W_0361, f);
    // --- WORD 0362 @ 006552 ---
// GENERATED/FROM-LST bac.lst:742 N_GEN 0710 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/FROM-LST bac.lst:743 N_GEN 0711 КОМАНДА 02 35 06501 ПИНО G06501(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161613506501
    emit_word(W_0362, f);
    // --- WORD 0363 @ 006553 ---
// GENERATED/FROM-LST bac.lst:744 N_GEN 0712 КОМАНДА 00 110 1614  СЧ    ’71614’
// GENERATED/FROM-LST bac.lst:745 N_GEN 0713 КОМАНДА 00 113 1603  СЛЦ   ’71603’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161401131603
    emit_word(W_0363, f);
    // --- WORD 0364 @ 006554 ---
// GENERATED/FROM-LST bac.lst:746 N_GEN 0714 КОМАНДА 00 100 1614  ЗП    ’71614’
// GENERATED/FROM-LST bac.lst:747 N_GEN 0715 КОМАНДА 00 006 0000  ВЧОБ  Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 60000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100161400060031
    emit_word(W_0364, f);
    // === SECTION: G06555 ===
    // --- WORD 0365 @ 006555 ---
// GENERATED/FROM-LST bac.lst:748 N_GEN 0716 КОМАНДА 00 26 06501 G06555 ПО
// G06501
// GENERATED/FROM-LST bac.lst:749 N_GEN 0717 КОМАНДА 14 24 06557 УИА
// G06555+2(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260650162406557
    emit_word(W_0365, f);
    // --- WORD 0366 @ 006556 ---
// GENERATED/FROM-LST bac.lst:750 N_GEN 0718 КОМАНДА 13 24 06013 УИА G06013(М13)
// GENERATED/FROM-LST bac.lst:751 N_GEN 0719 КОМАНДА 00 30 07555  ПБ    G07555
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640601303007555
    emit_word(W_0366, f);
    // --- WORD 0367 @ 006557 ---
// GENERATED/FROM-LST bac.lst:752 N_GEN 0720 КОМАНДА 1322705411 230017 КОНД
// П’НОМЕР ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322705411230017
    emit_word(W_0367, f);
    // --- WORD 0368 @ 006560 ---
// GENERATED/FROM-LST bac.lst:753 N_GEN 0721 КОМАНДА 1423106013 425050 КОНД
// П’СТРОКИ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423106013425050
    emit_word(W_0368, f);
    // --- WORD 0369 @ 006561 ---
// GENERATED/FROM-LST bac.lst:754 N_GEN 0722 КОМАНДА 0361701700 203007 КОНД П’ >
// 167’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0361701700203007
    emit_word(W_0369, f);
    // --- WORD 0370 @ 006562 ---
// GENERATED/FROM-LST bac.lst:755 N_GEN 0723 КОМАНДА 0160340200 202777 КОНД
// П’772150’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340200202777
    emit_word(W_0370, f);
    // === SECTION: G06563 ===
    // --- WORD 0371 @ 006563 ---
// GENERATED/FROM-LST bac.lst:756 N_GEN 0724 КОМАНДА 00 110 1616 G06563 СЧ
// ’71616’
// GENERATED/FROM-LST bac.lst:757 N_GEN 0725 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110161600110031
    emit_word(W_0371, f);
    // --- WORD 0372 @ 006564 ---
// GENERATED/FROM-LST bac.lst:758 N_GEN 0726 КОМАНДА 00 006 0000  ВЧОБ  Е11
// GENERATED/FROM-LST bac.lst:759 N_GEN 0727 КОМАНДА 00 043 0006  СЧИМ  М6
// GENERATED/N2 L: +СЕРП/Е11=000103 +extra 60000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006010300430006
    emit_word(W_0372, f);
    // --- WORD 0373 @ 006565 ---
// GENERATED/FROM-LST bac.lst:760 N_GEN 0728 КОМАНДА 17 006 0000  ВЧОБ  (М17)
// GENERATED/FROM-LST bac.lst:761 N_GEN 0729 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7406000066600000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 006566 ---
// GENERATED/FROM-LST bac.lst:762 N_GEN 0730 КОМАНДА 00 23 71640  МОД   ’71640’
// GENERATED/FROM-LST bac.lst:763 N_GEN 0731 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237164000100000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 006567 ---
// GENERATED/FROM-LST bac.lst:764 N_GEN 0732 КОМАНДА 00 015 7065  ИЛИ   D07065
// GENERATED/FROM-LST bac.lst:765 N_GEN 0733 КОМАНДА 00 012 7065  НТЖ   D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015706500127065
    emit_word(W_0375, f);
    // --- WORD 0376 @ 006570 ---
// GENERATED/FROM-LST bac.lst:766 N_GEN 0734 КОМАНДА 00 103 1622  СЧМ   ’71622’
// GENERATED/FROM-LST bac.lst:767 N_GEN 0735 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0103162200110007
    emit_word(W_0376, f);
    // --- WORD 0377 @ 006571 ---
// GENERATED/FROM-LST bac.lst:768 N_GEN 0736 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:769 N_GEN 0737 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500360066
    emit_word(W_0377, f);
    // --- WORD 0378 @ 006572 ---
// GENERATED/FROM-LST bac.lst:770 N_GEN 0738 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:771 N_GEN 0739 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500360062
    emit_word(W_0378, f);
    // --- WORD 0379 @ 006573 ---
// GENERATED/FROM-LST bac.lst:772 N_GEN 0740 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:773 N_GEN 0741 КОМАНДА 00 23 71640  МОД   ’71640’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000002371640
    emit_word(W_0379, f);
    // --- WORD 0380 @ 006574 ---
// GENERATED/FROM-LST bac.lst:774 N_GEN 0742 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST bac.lst:775 N_GEN 0743 КОМАНДА 00 010 7326  СЧ    D07326
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000107326
    emit_word(W_0380, f);
    // --- WORD 0381 @ 006575 ---
// GENERATED/FROM-LST bac.lst:776 N_GEN 0744 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST bac.lst:777 N_GEN 0745 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006600400014
    emit_word(W_0381, f);
    // --- WORD 0382 @ 006576 ---
// GENERATED/FROM-LST bac.lst:778 N_GEN 0746 КОМАНДА 00 110 1616  СЧ    ’71616’
// GENERATED/FROM-LST bac.lst:779 N_GEN 0747 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161660000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 006577 ---
// GENERATED/FROM-LST bac.lst:780 N_GEN 0748 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST bac.lst:781 N_GEN 0749 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501001616
    emit_word(W_0383, f);
    // --- WORD 0384 @ 006600 ---
// GENERATED/FROM-LST bac.lst:782 N_GEN 0750 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST bac.lst:783 N_GEN 0751 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110162257107324
    emit_word(W_0384, f);
    // --- WORD 0385 @ 006601 ---
// GENERATED/FROM-LST bac.lst:784 N_GEN 0752 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST bac.lst:785 N_GEN 0753 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162200130115
    emit_word(W_0385, f);
    // --- WORD 0386 @ 006602 ---
// GENERATED/FROM-LST bac.lst:786 N_GEN 0754 КОМАНДА 00 100 1622  ЗП    ’71622’
// GENERATED/FROM-LST bac.lst:787 N_GEN 0755 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100162200110007
    emit_word(W_0386, f);
    // --- WORD 0387 @ 006603 ---
// GENERATED/FROM-LST bac.lst:788 N_GEN 0756 КОМАНДА 00 012 0000  НТЖ   ДЛОБЛ
// GENERATED/FROM-LST bac.lst:789 N_GEN 0757 КОМАНДА 00 26 07257  ПО    G07257
// GENERATED/N2 L: +СЕРП/ДЛОБЛ=070050 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112005002607257
    emit_word(W_0387, f);
    // --- WORD 0388 @ 006604 ---
// GENERATED/FROM-LST bac.lst:790 N_GEN 0758 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST bac.lst:791 N_GEN 0759 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162200110007
    emit_word(W_0388, f);
    // --- WORD 0389 @ 006605 ---
// GENERATED/FROM-LST bac.lst:792 N_GEN 0760 КОМАНДА 00 006 6466  ВЧОБ  D06466
// GENERATED/FROM-LST bac.lst:793 N_GEN 0761 КОМАНДА 00 27 07257  ПЕ    G07257
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006646602707257
    emit_word(W_0389, f);
    // --- WORD 0390 @ 006606 ---
// GENERATED/FROM-LST bac.lst:796 N_GEN 0762 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST bac.lst:797 N_GEN 0763 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011560000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 006607 ---
// GENERATED/FROM-LST bac.lst:798 N_GEN 0764 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST bac.lst:799 N_GEN 0765 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000167000000
    emit_word(W_0391, f);
    // === SECTION: G06610 ===
    // --- WORD 0392 @ 006610 ---
// GENERATED/FROM-LST bac.lst:800 N_GEN 0766 КОМАНДА 00 010 7326 G06610 СЧ
// D07326
// GENERATED/FROM-LST bac.lst:801 N_GEN 0767 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732600360066
    emit_word(W_0392, f);
    // --- WORD 0393 @ 006611 ---
// GENERATED/FROM-LST bac.lst:802 N_GEN 0768 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bac.lst:803 N_GEN 0769 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 00000
// COMMENT-SOURCE bac.be:742 ( НЕОХОТА ОТБИРАТЬ РЕСУРСЫ МБ МАШИНЫ )
// PROVENANCE lst-reloc TESTED  OBJECT 0040001500100031
    emit_word(W_0393, f);
    // --- WORD 0394 @ 006612 ---
// GENERATED/FROM-LST bac.lst:804 N_GEN 0770 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST bac.lst:805 N_GEN 0771 КОМАНДА 15 011 0000  И     (М15)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014564110000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 006613 ---
// GENERATED/FROM-LST bac.lst:806 N_GEN 0772 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST bac.lst:807 N_GEN 0773 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0043001400110004
    emit_word(W_0395, f);
    // --- WORD 0396 @ 006614 ---
// GENERATED/FROM-LST bac.lst:808 N_GEN 0774 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:809 N_GEN 0775 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000064000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 006615 ---
// GENERATED/FROM-LST bac.lst:810 N_GEN 0776 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST bac.lst:811 N_GEN 0777 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600430014
    emit_word(W_0397, f);
    // --- WORD 0398 @ 006616 ---
// GENERATED/FROM-LST bac.lst:812 N_GEN 0778 КОМАНДА 17 005 0000  ВЧ    (М17)
// GENERATED/FROM-LST bac.lst:813 N_GEN 0779 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7405000000400014
    emit_word(W_0398, f);
    // --- WORD 0399 @ 006617 ---
// GENERATED/FROM-LST bac.lst:814 N_GEN 0780 КОМАНДА 00 110 1607  СЧ    ’71607’
// GENERATED/FROM-LST bac.lst:815 N_GEN 0781 КОМАНДА 00 015 7065  ИЛИ   D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160700157065
    emit_word(W_0399, f);
    // --- WORD 0400 @ 006620 ---
// GENERATED/FROM-LST bac.lst:816 N_GEN 0782 КОМАНДА 00 012 7065  НТЖ   D07065
// GENERATED/FROM-LST bac.lst:817 N_GEN 0783 КОМАНДА 00 003 0000  СЧМ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012706500030115
    emit_word(W_0400, f);
    // --- WORD 0401 @ 006621 ---
// GENERATED/FROM-LST bac.lst:818 N_GEN 0784 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST bac.lst:819 N_GEN 0785 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006274150000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 006622 ---
// GENERATED/FROM-LST bac.lst:820 N_GEN 0786 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:821 N_GEN 0787 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000001101622
    emit_word(W_0402, f);
    // --- WORD 0403 @ 006623 ---
// GENERATED/FROM-LST bac.lst:822 N_GEN 0788 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:823 N_GEN 0789 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057107324
    emit_word(W_0403, f);
    // --- WORD 0404 @ 006624 ---
// GENERATED/FROM-LST bac.lst:824 N_GEN 0790 КОМАНДА 00 010 7326  СЧ    D07326
// GENERATED/FROM-LST bac.lst:825 N_GEN 0791 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732600360042
    emit_word(W_0404, f);
    // --- WORD 0405 @ 006625 ---
// GENERATED/FROM-LST bac.lst:826 N_GEN 0792 КОМАНДА 00 015 0000  ИЛИ   Е40
// GENERATED/FROM-LST bac.lst:827 N_GEN 0793 КОМАНДА 00 015 6464  ИЛИ   D06464
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015004600156464
    emit_word(W_0405, f);
    // --- WORD 0406 @ 006626 ---
// GENERATED/FROM-LST bac.lst:828 N_GEN 0794 КОМАНДА 00 100 1635  ЗП    ’71635’
// GENERATED/FROM-LST bac.lst:829 N_GEN 0795 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163557107324
    emit_word(W_0406, f);
    // --- WORD 0407 @ 006627 ---
// GENERATED/FROM-LST bac.lst:830 N_GEN 0796 КОМАНДА 00 110 1606  СЧ    ’71606’
// GENERATED/FROM-LST bac.lst:831 N_GEN 0797 КОМАНДА 00 036 0041  СДА   64-31
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160600360041
    emit_word(W_0407, f);
    // --- WORD 0408 @ 006630 ---
// GENERATED/FROM-LST bac.lst:832 N_GEN 0798 КОМАНДА 15 015 0001  ИЛИ   1(М15)
// GENERATED/FROM-LST bac.lst:833 N_GEN 0799 КОМАНДА 15 000 0001  ЗП    1(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415000164000001
    emit_word(W_0408, f);
    // --- WORD 0409 @ 006631 ---
// GENERATED/FROM-LST bac.lst:834 N_GEN 0800 КОМАНДА 00 010 7326  СЧ    D07326
// GENERATED/FROM-LST bac.lst:835 N_GEN 0801 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732600360042
    emit_word(W_0409, f);
    // --- WORD 0410 @ 006632 ---
// GENERATED/FROM-LST bac.lst:836 N_GEN 0802 КОМАНДА 00 015 7327  ИЛИ   D07327
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015732702200000
    emit_word(W_0410, f);
    // === SECTION: G06633 ===
    // --- WORD 0411 @ 006633 ---
// GENERATED/FROM-LST bac.lst:838 N_GEN 0803 КОМАНДА 00 100 1636 G06633 ЗП
// ’71636’
// GENERATED/FROM-LST bac.lst:839 N_GEN 0804 КОМАНДА 13 31 07321 ПВ G07321(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163657107321
    emit_word(W_0411, f);
    // --- WORD 0412 @ 006634 ---
// GENERATED/FROM-LST bac.lst:840 N_GEN 0805 КОМАНДА 00 110 1635  СЧ    ’71635’
// GENERATED/FROM-LST bac.lst:841 N_GEN 0806 КОМАНДА 00 112 1622  НТЖ   ’71622’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110163501121622
    emit_word(W_0412, f);
    // --- WORD 0413 @ 006635 ---
// GENERATED/FROM-LST bac.lst:842 N_GEN 0807 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:843 N_GEN 0808 КОМАНДА 00 26 06642  ПО    G06642
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014302606642
    emit_word(W_0413, f);
    // --- WORD 0414 @ 006636 ---
// GENERATED/FROM-LST bac.lst:844 N_GEN 0809 КОМАНДА 00 110 1635  СЧ    ’71635’
// GENERATED/FROM-LST bac.lst:845 N_GEN 0810 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// COMMENT-SOURCE bac.be:783 ЗАПИСЬ НОВОГО ТЕКСТА В ФАЙЛ
// PROVENANCE lst-reloc TESTED  OBJECT 0110163500130115
    emit_word(W_0414, f);
    // --- WORD 0415 @ 006637 ---
// GENERATED/FROM-LST bac.lst:846 N_GEN 0811 КОМАНДА 00 100 1635  ЗП    ’71635’
// GENERATED/FROM-LST bac.lst:847 N_GEN 0812 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163557107324
    emit_word(W_0415, f);
    // --- WORD 0416 @ 006640 ---
// GENERATED/FROM-LST bac.lst:848 N_GEN 0813 КОМАНДА 00 110 1636  СЧ    ’71636’
// GENERATED/FROM-LST bac.lst:849 N_GEN 0814 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163600130115
    emit_word(W_0416, f);
    // --- WORD 0417 @ 006641 ---
// GENERATED/FROM-LST bac.lst:850 N_GEN 0815 КОМАНДА 00 30 06633  ПБ    G06633
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300663302200000
    emit_word(W_0417, f);
    // === SECTION: G06642 ===
    // --- WORD 0418 @ 006642 ---
// GENERATED/FROM-LST bac.lst:852 N_GEN 0816 КОМАНДА 00 010 0000 G06642 СЧ Е1
// GENERATED/FROM-LST bac.lst:853 N_GEN 0817 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011564000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 006643 ---
// GENERATED/FROM-LST bac.lst:854 N_GEN 0818 КОМАНДА 00 110 1636  СЧ    ’71636’
// GENERATED/FROM-LST bac.lst:855 N_GEN 0819 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163600130115
    emit_word(W_0419, f);
    // --- WORD 0420 @ 006644 ---
// GENERATED/FROM-LST bac.lst:856 N_GEN 0820 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST bac.lst:857 N_GEN 0821 КОМАНДА 00 012 0000  НТЖ   ДЛОБЛ
// GENERATED/N2 R: +СЕРП/ДЛОБЛ=070050 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100163601120050
    emit_word(W_0420, f);
    // --- WORD 0421 @ 006645 ---
// GENERATED/FROM-LST bac.lst:858 N_GEN 0822 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:861 N_GEN 0823 КОМАНДА 00 26 06013  ПО    G06013
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014302606013
    emit_word(W_0421, f);
    // --- WORD 0422 @ 006646 ---
// GENERATED/FROM-LST bac.lst:862 N_GEN 0824 КОМАНДА 13 24 06642 УИА G06642(М13)
// GENERATED/FROM-LST bac.lst:863 N_GEN 0825 КОМАНДА 00 110 1636  СЧ    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640664201101636
    emit_word(W_0422, f);
    // --- WORD 0423 @ 006647 ---
// GENERATED/FROM-LST bac.lst:864 N_GEN 0826 КОМАНДА 00 30 07321  ПБ    G07321
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300732102200000
    emit_word(W_0423, f);
    // === SECTION: G06650 ===
    // --- WORD 0424 @ 006650 ---
// GENERATED/FROM-LST bac.lst:866 N_GEN 0827 КОМАНДА 02 24 00001 G06650 УИА
// 1(М2)
// GENERATED/FROM-LST bac.lst:867 N_GEN 0828 КОМАНДА 00 010 7271  СЧ    D07271
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000100107271
    emit_word(W_0424, f);
    // --- WORD 0425 @ 006651 ---
// GENERATED/FROM-LST bac.lst:868 N_GEN 0829 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:869 N_GEN 0830 КОМАНДА 00 075 7271  Э75   D07271
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500757271
    emit_word(W_0425, f);
    // --- WORD 0426 @ 006652 ---
// GENERATED/FROM-LST bac.lst:870 N_GEN 0831 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/FROM-LST bac.lst:871 N_GEN 0832 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003101001601
    emit_word(W_0426, f);
    // --- WORD 0427 @ 006653 ---
// GENERATED/FROM-LST bac.lst:872 N_GEN 0833 КОМАНДА 00 100 1611  ЗП    ’71611’
// GENERATED/FROM-LST bac.lst:873 N_GEN 0834 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161100100000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 006654 ---
// GENERATED/FROM-LST bac.lst:874 N_GEN 0835 КОМАНДА 00 100 1610  ЗП    ’71610’
// GENERATED/FROM-LST bac.lst:875 N_GEN 0836 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161067107531
    emit_word(W_0428, f);
    // --- WORD 0429 @ 006655 ---
// GENERATED/FROM-LST bac.lst:876 N_GEN 0837 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:877 N_GEN 0838 КОМАНДА 00 26 06467  ПО    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606467
    emit_word(W_0429, f);
    // --- WORD 0430 @ 006656 ---
// GENERATED/FROM-LST bac.lst:878 N_GEN 0839 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:879 N_GEN 0840 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0430, f);
    // --- WORD 0431 @ 006657 ---
// GENERATED/FROM-LST bac.lst:880 N_GEN 0841 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:881 N_GEN 0842 КОМАНДА 00 100 1610  ЗП    ’71610’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001610
    emit_word(W_0431, f);
    // --- WORD 0432 @ 006660 ---
// GENERATED/FROM-LST bac.lst:882 N_GEN 0843 КОМАНДА 13 34 06111 ПИО G06111(М13)
// GENERATED/FROM-LST bac.lst:883 N_GEN 0844 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740611167107531
    emit_word(W_0432, f);
    // --- WORD 0433 @ 006661 ---
// GENERATED/FROM-LST bac.lst:884 N_GEN 0845 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:885 N_GEN 0846 КОМАНДА 00 26 06111  ПО    G06111
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606111
    emit_word(W_0433, f);
    // --- WORD 0434 @ 006662 ---
// GENERATED/FROM-LST bac.lst:886 N_GEN 0847 КОМАНДА 07 24 00001  УИА   1(М7)
// GENERATED/FROM-LST bac.lst:887 N_GEN 0848 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000167107415
    emit_word(W_0434, f);
    // --- WORD 0435 @ 006663 ---
// GENERATED/FROM-LST bac.lst:888 N_GEN 0849 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:889 N_GEN 0850 КОМАНДА 00 100 1611  ЗП    ’71611’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001611
    emit_word(W_0435, f);
    // --- WORD 0436 @ 006664 ---
// GENERATED/FROM-LST bac.lst:890 N_GEN 0851 КОМАНДА 00 105 1610  ВЧ    ’71610’
// GENERATED/FROM-LST bac.lst:891 N_GEN 0852 КОМАНДА 00 27 06105  ПЕ    G06105
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105161002706105
    emit_word(W_0436, f);
    // --- WORD 0437 @ 006665 ---
// GENERATED/FROM-LST bac.lst:892 N_GEN 0853 КОМАНДА 13 34 06467 ПИО G06467(М13)
// GENERATED/FROM-LST bac.lst:893 N_GEN 0854 КОМАНДА 15 31 07531 ПВ G07531(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740646767107531
    emit_word(W_0437, f);
    // --- WORD 0438 @ 006666 ---
// GENERATED/FROM-LST bac.lst:894 N_GEN 0855 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:895 N_GEN 0856 КОМАНДА 00 26 06467  ПО    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602606467
    emit_word(W_0438, f);
    // --- WORD 0439 @ 006667 ---
// GENERATED/FROM-LST bac.lst:896 N_GEN 0857 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:897 N_GEN 0858 КОМАНДА 15 31 07415 ПВ G07415(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107415
    emit_word(W_0439, f);
    // --- WORD 0440 @ 006670 ---
// GENERATED/FROM-LST bac.lst:898 N_GEN 0859 КОМАНДА 00 27 06111  ПЕ    G06111
// GENERATED/FROM-LST bac.lst:899 N_GEN 0860 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270611101001601
    emit_word(W_0440, f);
    // --- WORD 0441 @ 006671 ---
// GENERATED/FROM-LST bac.lst:900 N_GEN 0861 КОМАНДА 13 35 06111 ПИНО
// G06111(М13)
// GENERATED/FROM-LST bac.lst:901 N_GEN 0862 КОМАНДА 00 30 06467  ПБ    G06467
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5750611103006467
    emit_word(W_0441, f);
    // === SECTION: G06672 ===
    // --- WORD 0442 @ 006672 ---
// GENERATED/FROM-LST bac.lst:902 N_GEN 0863 КОМАНДА 00 010 0000  G06672 СЧ
// GENERATED/FROM-LST bac.lst:903 N_GEN 0864 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001612
    emit_word(W_0442, f);
    // --- WORD 0443 @ 006673 ---
// GENERATED/FROM-LST bac.lst:904 N_GEN 0865 КОМАНДА 00 100 1615  ЗП    ’71615’
// GENERATED/FROM-LST bac.lst:905 N_GEN 0866 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161522400001
    emit_word(W_0443, f);
    // --- WORD 0444 @ 006674 ---
// GENERATED/FROM-LST bac.lst:906 N_GEN 0867 КОМАНДА 16 24 77775  УИА   -3(М16)
// GENERATED/FROM-LST bac.lst:907 N_GEN 0868 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7247777500100031
    emit_word(W_0444, f);
    // --- WORD 0445 @ 006675 ---
// GENERATED/FROM-LST bac.lst:908 N_GEN 0869 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST bac.lst:909 N_GEN 0870 КОМАНДА 00 110 1627  СЧ    ’71627’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163601101627
    emit_word(W_0445, f);
    // --- WORD 0446 @ 006676 ---
// GENERATED/FROM-LST bac.lst:910 N_GEN 0871 КОМАНДА 00 012 0000  НТЖ   Е5П1
// GENERATED/FROM-LST bac.lst:911 N_GEN 0872 КОМАНДА 00 26 06700  ПО    G06700
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014302606700
    emit_word(W_0446, f);
    // --- WORD 0447 @ 006677 ---
// GENERATED/FROM-LST bac.lst:912 N_GEN 0873 КОМАНДА 00 012 0000  НТЖ   Е5П1
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014302200000
    emit_word(W_0447, f);
    // === SECTION: G06700 ===
    // --- WORD 0448 @ 006700 ---
// GENERATED/FROM-LST bac.lst:914 N_GEN 0874 КОМАНДА 00 100 1633 G06700 ЗП
// ’71633’
// GENERATED/FROM-LST bac.lst:915 N_GEN 0875 КОМАНДА 00 013 7326  СЛЦ   D07326
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163300137326
    emit_word(W_0448, f);
    // --- WORD 0449 @ 006701 ---
// GENERATED/FROM-LST bac.lst:916 N_GEN 0876 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:917 N_GEN 0877 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500360066
    emit_word(W_0449, f);
    // --- WORD 0450 @ 006702 ---
// GENERATED/FROM-LST bac.lst:918 N_GEN 0878 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST bac.lst:919 N_GEN 0879 КОМАНДА 00 23 71633  МОД   ’71633’
// COMMENT-SOURCE bac.be:851 КОД ОТВЕТА ПРИ ОШ.СТРУКТУРЫ НА М15
// COMMENT-SOURCE bac.be:852 0 - ДЛИНА ЭЛ-ТА ЗАПИСИ =0
// PROVENANCE lst-code PROVED  OBJECT 0040001202371633
    emit_word(W_0450, f);
    // --- WORD 0451 @ 006703 ---
// GENERATED/FROM-LST bac.lst:920 N_GEN 0880 КОМАНДА 00 110 1623  СЧ    ’71623’
// GENERATED/FROM-LST bac.lst:921 N_GEN 0881 КОМАНДА 00 26 06741  ПО    G06741
// COMMENT-SOURCE bac.be:853 1 - НЕТ НОМЕРА СТРОКИ
// COMMENT-SOURCE bac.be:854 2 - ДЛИНА 1 - ГО СЛОВА 0 ЗОНЫ
// PROVENANCE lst-code PROVED  OBJECT 0110162302606741
    emit_word(W_0451, f);
    // --- WORD 0452 @ 006704 ---
// GENERATED/FROM-LST bac.lst:922 N_GEN 0882 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST bac.lst:923 N_GEN 0883 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 10000
// COMMENT-SOURCE bac.be:855 3 - НЕВЕРНАЯ ССЫЛКА
// COMMENT-SOURCE bac.be:856 М7 = 0  -  БУДЕТ ВЫДАЧА СТРОК НА VТ
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000110031
    emit_word(W_0452, f);
    // --- WORD 0453 @ 006705 ---
// GENERATED/FROM-LST bac.lst:926 N_GEN 0884 КОМАНДА 00 100 1617  ЗП    ’71617’
// GENERATED/FROM-LST bac.lst:927 N_GEN 0885 КОМАНДА 00 006 0000  ВЧОБ  Е11
// GENERATED/N2 R: +СЕРП/Е11=000103 +extra 60000
// COMMENT-SOURCE bac.be:857 ПРИ ВЫХОДЕ  М4 = 0  -  БЫЛА ВЫДАЧА
// COMMENT-SOURCE bac.be:858 ВОЗВРАТ ПО М3
// PROVENANCE lst-reloc TESTED  OBJECT 0100161700060103
    emit_word(W_0453, f);
    // --- WORD 0454 @ 006706 ---
// GENERATED/FROM-LST bac.lst:928 N_GEN 0886 КОМАНДА 00 27 07067  ПЕ    G07067
// GENERATED/FROM-LST bac.lst:929 N_GEN 0887 КОМАНДА 00 012 0000  НТЖ   Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270706700120004
    emit_word(W_0454, f);
    // --- WORD 0455 @ 006707 ---
// GENERATED/FROM-LST bac.lst:930 N_GEN 0888 КОМАНДА 00 26 07055  ПО    G07055
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260705502200000
    emit_word(W_0455, f);
    // === SECTION: G06710 ===
    // --- WORD 0456 @ 006710 ---
// GENERATED/FROM-LST bac.lst:932 N_GEN 0889 КОМАНДА 12 25 00001 G06710 СЛИА
// 1(М12)
// GENERATED/FROM-LST bac.lst:933 N_GEN 0890 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000100420012
    emit_word(W_0456, f);
    // --- WORD 0457 @ 006711 ---
// GENERATED/FROM-LST bac.lst:934 N_GEN 0891 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST bac.lst:935 N_GEN 0892 КОМАНДА 00 26 06735  ПО    G06735
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000402606735
    emit_word(W_0457, f);
    // --- WORD 0458 @ 006712 ---
// GENERATED/FROM-LST bac.lst:936 N_GEN 0893 КОМАНДА 00 105 1617  ВЧ    ’71617’
// GENERATED/FROM-LST bac.lst:937 N_GEN 0894 КОМАНДА 00 26 06735  ПО    G06735
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105161702606735
    emit_word(W_0458, f);
    // --- WORD 0459 @ 006713 ---
// GENERATED/FROM-LST bac.lst:938 N_GEN 0895 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST bac.lst:939 N_GEN 0896 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000001001613
    emit_word(W_0459, f);
    // --- WORD 0460 @ 006714 ---
// GENERATED/FROM-LST bac.lst:940 N_GEN 0897 КОМАНДА 00 012 7064  НТЖ   D07064
// GENERATED/FROM-LST bac.lst:941 N_GEN 0898 КОМАНДА 00 011 7064  И     D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012706400117064
    emit_word(W_0460, f);
    // --- WORD 0461 @ 006715 ---
// GENERATED/FROM-LST bac.lst:942 N_GEN 0899 КОМАНДА 00 26 06732  ПО    G06732
// GENERATED/FROM-LST bac.lst:943 N_GEN 0900 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260673201101613
    emit_word(W_0461, f);
    // --- WORD 0462 @ 006716 ---
// GENERATED/FROM-LST bac.lst:944 N_GEN 0901 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:945 N_GEN 0902 КОМАНДА 00 26 07071  ПО    G07071
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014302607071
    emit_word(W_0462, f);
    // --- WORD 0463 @ 006717 ---
// GENERATED/FROM-LST bac.lst:946 N_GEN 0903 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:947 N_GEN 0904 КОМАНДА 00 26 06710  ПО    G06710
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606710
    emit_word(W_0463, f);
    // --- WORD 0464 @ 006720 ---
// GENERATED/FROM-LST bac.lst:948 N_GEN 0905 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:949 N_GEN 0906 КОМАНДА 15 31 07350 ПВ G07350(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107350
    emit_word(W_0464, f);
    // === SECTION: G06721 ===
    // --- WORD 0465 @ 006721 ---
// GENERATED/FROM-LST bac.lst:950 N_GEN 0907 КОМАНДА 00 105 1600 G06721 ВЧ
// ’71600’
// GENERATED/FROM-LST bac.lst:951 N_GEN 0908 КОМАНДА 00 007 0000  ВЧАБ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105160000070000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 006722 ---
// GENERATED/FROM-LST bac.lst:952 N_GEN 0909 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST bac.lst:953 N_GEN 0910 КОМАНДА 00 27 06725  ПЕ    G06725
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000002706725
    emit_word(W_0466, f);
    // --- WORD 0467 @ 006723 ---
// GENERATED/FROM-LST bac.lst:954 N_GEN 0911 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST bac.lst:955 N_GEN 0912 КОМАНДА 15 31 07330 ПВ G07330(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001267107330
    emit_word(W_0467, f);
    // === SECTION: G06724 ===
    // --- WORD 0468 @ 006724 ---
// GENERATED/FROM-LST bac.lst:956 N_GEN 0913 КОМАНДА 00 30 07011 G06724 ПБ
// G07011
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300701102200000
    emit_word(W_0468, f);
    // === SECTION: G06725 ===
    // --- WORD 0469 @ 006725 ---
// GENERATED/FROM-LST bac.lst:958 N_GEN 0914 КОМАНДА 00 106 1636 G06725 ВЧОБ
// ’71636’
// GENERATED/FROM-LST bac.lst:959 N_GEN 0915 КОМАНДА 00 27 06732  ПЕ    G06732
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106163602706732
    emit_word(W_0469, f);
    // --- WORD 0470 @ 006726 ---
// GENERATED/FROM-LST bac.lst:960 N_GEN 0916 КОМАНДА 00 106 1636  ВЧОБ  ’71636’
// GENERATED/FROM-LST bac.lst:961 N_GEN 0917 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106163601001636
    emit_word(W_0470, f);
    // --- WORD 0471 @ 006727 ---
// GENERATED/FROM-LST bac.lst:962 N_GEN 0918 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST bac.lst:963 N_GEN 0919 КОМАНДА 00 100 1634  ЗП    ’71634’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161501001634
    emit_word(W_0471, f);
    // --- WORD 0472 @ 006730 ---
// GENERATED/FROM-LST bac.lst:964 N_GEN 0920 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:965 N_GEN 0921 КОМАНДА 00 100 1635  ЗП    ’71635’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161301001635
    emit_word(W_0472, f);
    // --- WORD 0473 @ 006731 ---
// GENERATED/FROM-LST bac.lst:966 N_GEN 0922 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST bac.lst:967 N_GEN 0923 КОМАНДА 15 31 07330 ПВ G07330(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001267107330
    emit_word(W_0473, f);
    // === SECTION: G06732 ===
    // --- WORD 0474 @ 006732 ---
// GENERATED/FROM-LST bac.lst:968 N_GEN 0924 КОМАНДА 00 110 1613 G06732 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:969 N_GEN 0925 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110161300110143
    emit_word(W_0474, f);
    // --- WORD 0475 @ 006733 ---
// GENERATED/FROM-LST bac.lst:970 N_GEN 0926 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bac.lst:971 N_GEN 0927 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001566577777
    emit_word(W_0475, f);
    // --- WORD 0476 @ 006734 ---
// GENERATED/FROM-LST bac.lst:972 N_GEN 0928 КОМАНДА 15 045 0012  СЛИ   М12(М15)
// GENERATED/FROM-LST bac.lst:973 N_GEN 0929 КОМАНДА 00 30 06710  ПБ    G06710
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001203006710
    emit_word(W_0476, f);
    // === SECTION: G06735 ===
    // --- WORD 0477 @ 006735 ---
// GENERATED/FROM-LST bac.lst:974 N_GEN 0930 КОМАНДА 00 110 1633 G06735 СЧ
// ’71633’
// GENERATED/FROM-LST bac.lst:975 N_GEN 0931 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163300120031
    emit_word(W_0477, f);
    // --- WORD 0478 @ 006736 ---
// GENERATED/FROM-LST bac.lst:976 N_GEN 0932 КОМАНДА 00 26 06747  ПО    G06747
// GENERATED/FROM-LST bac.lst:977 N_GEN 0933 КОМАНДА 00 110 1633  СЧ    ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260674701101633
    emit_word(W_0478, f);
    // --- WORD 0479 @ 006737 ---
// GENERATED/FROM-LST bac.lst:978 N_GEN 0934 КОМАНДА 00 013 0000  СЛЦ   В3
// GENERATED/FROM-LST bac.lst:979 N_GEN 0935 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 30000
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011600110116
    emit_word(W_0479, f);
    // --- WORD 0480 @ 006740 ---
// GENERATED/FROM-LST bac.lst:980 N_GEN 0936 КОМАНДА 16 37 06700 ЦИКЛ
// G06700(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370670002200000
    emit_word(W_0480, f);
    // === SECTION: G06741 ===
    // --- WORD 0481 @ 006741 ---
// GENERATED/FROM-LST bac.lst:982 N_GEN 0937 КОМАНДА 00 110 1622 G06741 СЧ
// ’71622’
// GENERATED/FROM-LST bac.lst:983 N_GEN 0938 КОМАНДА 00 012 0000  НТЖ   Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162200120007
    emit_word(W_0481, f);
    // --- WORD 0482 @ 006742 ---
// GENERATED/FROM-LST bac.lst:984 N_GEN 0939 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:985 N_GEN 0940 КОМАНДА 00 26 06747  ПО    G06747
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000702606747
    emit_word(W_0482, f);
    // --- WORD 0483 @ 006743 ---
// GENERATED/FROM-LST bac.lst:986 N_GEN 0941 КОМАНДА 00 010 0000  СЧ    Е5П1
// GENERATED/FROM-LST bac.lst:987 N_GEN 0942 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014300360064
    emit_word(W_0483, f);
    // --- WORD 0484 @ 006744 ---
// GENERATED/FROM-LST bac.lst:988 N_GEN 0943 КОМАНДА 00 111 1622  И     ’71622’
// GENERATED/FROM-LST bac.lst:991 N_GEN 0944 КОМАНДА 00 012 6464  НТЖ   D06464
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0111162200126464
    emit_word(W_0484, f);
    // --- WORD 0485 @ 006745 ---
// GENERATED/FROM-LST bac.lst:992 N_GEN 0945 КОМАНДА 00 26 06747  ПО    G06747
// GENERATED/FROM-LST bac.lst:993 N_GEN 0946 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260674700100031
    emit_word(W_0485, f);
    // --- WORD 0486 @ 006746 ---
// GENERATED/FROM-LST bac.lst:994 N_GEN 0947 КОМАНДА 00 30 06700  ПБ    G06700
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300670002200000
    emit_word(W_0486, f);
    // === SECTION: G06747 ===
    // --- WORD 0487 @ 006747 ---
// GENERATED/FROM-LST bac.lst:996 N_GEN 0948 КОМАНДА 00 110 1635 G06747 СЧ
// ’71635’
// GENERATED/FROM-LST bac.lst:997 N_GEN 0949 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110163501001613
    emit_word(W_0487, f);
    // --- WORD 0488 @ 006750 ---
// GENERATED/FROM-LST bac.lst:998 N_GEN 0950 КОМАНДА 00 110 1634  СЧ    ’71634’
// GENERATED/FROM-LST bac.lst:999 N_GEN 0951 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110163401051600
    emit_word(W_0488, f);
    // --- WORD 0489 @ 006751 ---
// GENERATED/FROM-LST bac.lst:1000 N_GEN 0952 КОМАНДА 00 27 06777  ПЕ    G06777
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270677702200000
    emit_word(W_0489, f);
    // === SECTION: G06752 ===
    // --- WORD 0490 @ 006752 ---
// GENERATED/FROM-LST bac.lst:1002 N_GEN 0953 КОМАНДА 00 110 1612 G06752 СЧ
// ’71612’
// GENERATED/FROM-LST bac.lst:1003 N_GEN 0954 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161201001636
    emit_word(W_0490, f);
    // --- WORD 0491 @ 006753 ---
// GENERATED/FROM-LST bac.lst:1004 N_GEN 0955 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:1005 N_GEN 0956 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360057
    emit_word(W_0491, f);
    // --- WORD 0492 @ 006754 ---
// GENERATED/FROM-LST bac.lst:1006 N_GEN 0957 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bac.lst:1007 N_GEN 0958 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000001001612
    emit_word(W_0492, f);
    // --- WORD 0493 @ 006755 ---
// GENERATED/FROM-LST bac.lst:1008 N_GEN 0959 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:1009 N_GEN 0960 КОМАНДА 00 26 06767  ПО    G06767
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606767
    emit_word(W_0493, f);
    // --- WORD 0494 @ 006756 ---
// GENERATED/FROM-LST bac.lst:1010 N_GEN 0961 КОМАНДА 00 110 1612  СЧ    ’71612’
// GENERATED/FROM-LST bac.lst:1011 N_GEN 0962 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161267107267
    emit_word(W_0494, f);
    // --- WORD 0495 @ 006757 ---
// GENERATED/FROM-LST bac.lst:1012 N_GEN 0963 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:1013 N_GEN 0964 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161300360116
    emit_word(W_0495, f);
    // --- WORD 0496 @ 006760 ---
// GENERATED/FROM-LST bac.lst:1014 N_GEN 0965 КОМАНДА 00 011 7066  И     D07066
// GENERATED/FROM-LST bac.lst:1015 N_GEN 0966 КОМАНДА 00 112 1636  НТЖ   ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011706601121636
    emit_word(W_0496, f);
    // --- WORD 0497 @ 006761 ---
// GENERATED/FROM-LST bac.lst:1016 N_GEN 0967 КОМАНДА 00 27 07072  ПЕ    G07072
// GENERATED/FROM-LST bac.lst:1017 N_GEN 0968 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270707201101613
    emit_word(W_0497, f);
    // --- WORD 0498 @ 006762 ---
// GENERATED/FROM-LST bac.lst:1018 N_GEN 0969 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:1019 N_GEN 0970 КОМАНДА 00 26 07071  ПО    G07071
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014302607071
    emit_word(W_0498, f);
    // --- WORD 0499 @ 006763 ---
// GENERATED/FROM-LST bac.lst:1020 N_GEN 0971 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:1021 N_GEN 0972 КОМАНДА 00 26 06752  ПО    G06752
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606752
    emit_word(W_0499, f);
    // --- WORD 0500 @ 006764 ---
// GENERATED/FROM-LST bac.lst:1022 N_GEN 0973 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1023 N_GEN 0974 КОМАНДА 15 31 07350 ПВ G07350(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107350
    emit_word(W_0500, f);
    // --- WORD 0501 @ 006765 ---
// GENERATED/FROM-LST bac.lst:1024 N_GEN 0975 КОМАНДА 00 106 1600  ВЧОБ  ’71600’
// GENERATED/FROM-LST bac.lst:1025 N_GEN 0976 КОМАНДА 00 27 06752  ПЕ    G06752
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0106160002706752
    emit_word(W_0501, f);
    // --- WORD 0502 @ 006766 ---
// GENERATED/FROM-LST bac.lst:1026 N_GEN 0977 КОМАНДА 00 30 07007  ПБ    G07007
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300700702200000
    emit_word(W_0502, f);
    // === SECTION: G06767 ===
    // --- WORD 0503 @ 006767 ---
// GENERATED/FROM-LST bac.lst:1028 N_GEN 0978 КОМАНДА 00 010 0000  G06767 СЧ
// GENERATED/FROM-LST bac.lst:1029 N_GEN 0979 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000067107267
    emit_word(W_0503, f);
    // --- WORD 0504 @ 006770 ---
// GENERATED/FROM-LST bac.lst:1030 N_GEN 0980 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST bac.lst:1031 N_GEN 0981 КОМАНДА 00 006 0000  ВЧОБ  Е11
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/N2 R: +СЕРП/Е11=000103 +extra 60000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003100060103
    emit_word(W_0504, f);
    // --- WORD 0505 @ 006771 ---
// GENERATED/FROM-LST bac.lst:1032 N_GEN 0982 КОМАНДА 00 27 07067  ПЕ    G07067
// GENERATED/FROM-LST bac.lst:1033 N_GEN 0983 КОМАНДА 00 012 0000  НТЖ   Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270706700120004
    emit_word(W_0505, f);
    // --- WORD 0506 @ 006772 ---
// GENERATED/FROM-LST bac.lst:1034 N_GEN 0984 КОМАНДА 00 26 07055  ПО    G07055
// GENERATED/FROM-LST bac.lst:1035 N_GEN 0985 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260705500100115
    emit_word(W_0506, f);
    // --- WORD 0507 @ 006773 ---
// GENERATED/FROM-LST bac.lst:1036 N_GEN 0986 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST bac.lst:1037 N_GEN 0987 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161201001636
    emit_word(W_0507, f);
    // --- WORD 0508 @ 006774 ---
// GENERATED/FROM-LST bac.lst:1038 N_GEN 0988 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1039 N_GEN 0989 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107267
    emit_word(W_0508, f);
    // --- WORD 0509 @ 006775 ---
// GENERATED/FROM-LST bac.lst:1040 N_GEN 0990 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:1041 N_GEN 0991 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100161300110007
    emit_word(W_0509, f);
    // --- WORD 0510 @ 006776 ---
// GENERATED/FROM-LST bac.lst:1042 N_GEN 0992 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:1043 N_GEN 0993 КОМАНДА 00 27 07070  ПЕ    G07070
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502707070
    emit_word(W_0510, f);
    // === SECTION: G06777 ===
    // --- WORD 0511 @ 006777 ---
// GENERATED/FROM-LST bac.lst:1044 N_GEN 0994 КОМАНДА 00 110 1612 G06777 СЧ
// ’71612’
// GENERATED/FROM-LST bac.lst:1045 N_GEN 0995 КОМАНДА 00 100 1636  ЗП    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161201001636
    emit_word(W_0511, f);
    // --- WORD 0512 @ 007000 ---
// GENERATED/FROM-LST bac.lst:1046 N_GEN 0996 КОМАНДА 16 24 07045 УИА
// G07045(М16)
// GENERATED/FROM-LST bac.lst:1047 N_GEN 0997 КОМАНДА 15 31 07366 ПВ G07366(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240704567107366
    emit_word(W_0512, f);
    // === SECTION: G07001 ===
    // --- WORD 0513 @ 007001 ---
// GENERATED/FROM-LST bac.lst:1048 N_GEN 0998 КОМАНДА 00 100 1612 G07001 ЗП
// ’71612’
// GENERATED/FROM-LST bac.lst:1049 N_GEN 0999 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161267107267
    emit_word(W_0513, f);
    // === SECTION: G07002 ===
    // --- WORD 0514 @ 007002 ---
// GENERATED/FROM-LST bac.lst:1050 N_GEN 1000 КОМАНДА 00 100 1613 G07002 ЗП
// ’71613’
// GENERATED/FROM-LST bac.lst:1051 N_GEN 1001 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161300360057
    emit_word(W_0514, f);
    // --- WORD 0515 @ 007003 ---
// GENERATED/FROM-LST bac.lst:1052 N_GEN 1002 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST bac.lst:1053 N_GEN 1003 КОМАНДА 00 112 1636  НТЖ   ’71636’
// COMMENT-SOURCE bac.be:976 ЛИБО ОБРАЩЕНИЕ К ПОСТР С НАЧНОМ = 0
// PROVENANCE lst-code PROVED  OBJECT 0031000001121636
    emit_word(W_0515, f);
    // --- WORD 0516 @ 007004 ---
// GENERATED/FROM-LST bac.lst:1056 N_GEN 1004 КОМАНДА 00 27 07072  ПЕ    G07072
// GENERATED/FROM-LST bac.lst:1057 N_GEN 1005 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270707201101613
    emit_word(W_0516, f);
    // --- WORD 0517 @ 007005 ---
// GENERATED/FROM-LST bac.lst:1058 N_GEN 1006 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:1059 N_GEN 1007 КОМАНДА 00 26 07071  ПО    G07071
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014302607071
    emit_word(W_0517, f);
    // --- WORD 0518 @ 007006 ---
// GENERATED/FROM-LST bac.lst:1060 N_GEN 1008 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST bac.lst:1061 N_GEN 1009 КОМАНДА 00 26 06777  ПО    G06777
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011502606777
    emit_word(W_0518, f);
    // === SECTION: G07007 ===
    // --- WORD 0519 @ 007007 ---
// GENERATED/FROM-LST bac.lst:1062 N_GEN 1010 КОМАНДА 00 22 00000  G07007 МОДА
// GENERATED/FROM-LST bac.lst:1063 N_GEN 1011 КОМАНДА 15 31 07350 ПВ G07350(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107350
    emit_word(W_0519, f);
    // --- WORD 0520 @ 007010 ---
// GENERATED/FROM-LST bac.lst:1064 N_GEN 1012 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST bac.lst:1065 N_GEN 1013 КОМАНДА 00 27 06777  ПЕ    G06777
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105160002706777
    emit_word(W_0520, f);
    // === SECTION: G07011 ===
    // --- WORD 0521 @ 007011 ---
// GENERATED/FROM-LST bac.lst:1066 N_GEN 1014 КОМАНДА 00 110 1615 G07011 СЧ
// ’71615’
// GENERATED/FROM-LST bac.lst:1067 N_GEN 1015 КОМАНДА 03 22 00000  МОДА  (М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161516200000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 007012 ---
// GENERATED/FROM-LST bac.lst:1068 N_GEN 1016 КОМАНДА 07 35 00000  ПИНО  (М7)
// GENERATED/FROM-LST bac.lst:1069 N_GEN 1017 КОМАНДА 00 112 1600  НТЖ   ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3750000001121600
    emit_word(W_0522, f);
    // --- WORD 0523 @ 007013 ---
// GENERATED/FROM-LST bac.lst:1070 N_GEN 1018 КОМАНДА 00 26 07016  ПО    G07016
// GENERATED/FROM-LST bac.lst:1071 N_GEN 1019 КОМАНДА 00 110 1601  СЧ    ’71601’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260701601101601
    emit_word(W_0523, f);
    // --- WORD 0524 @ 007014 ---
// GENERATED/FROM-LST bac.lst:1072 N_GEN 1020 КОМАНДА 03 26 00000  ПО    (М3)
// GENERATED/FROM-LST bac.lst:1073 N_GEN 1021 КОМАНДА 00 105 1615  ВЧ    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1660000001051615
    emit_word(W_0524, f);
    // --- WORD 0525 @ 007015 ---
// GENERATED/FROM-LST bac.lst:1074 N_GEN 1022 КОМАНДА 03 27 00000  ПЕ    (М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1670000002200000
    emit_word(W_0525, f);
    // === SECTION: G07016 ===
    // --- WORD 0526 @ 007016 ---
// GENERATED/FROM-LST bac.lst:1076 N_GEN 1023 КОМАНДА 13 24 77720 G07016 УИА
// -48(М13)
// GENERATED/FROM-LST bac.lst:1077 N_GEN 1024 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5647772062471400
    emit_word(W_0526, f);
    // --- WORD 0527 @ 007017 ---
// GENERATED/FROM-LST bac.lst:1078 N_GEN 1025 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST bac.lst:1079 N_GEN 1026 КОМАНДА 02 35 07022 ПИНО
// G07022(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000013507022
    emit_word(W_0527, f);
    // --- WORD 0528 @ 007020 ---
// GENERATED/FROM-LST bac.lst:1080 N_GEN 1027 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST bac.lst:1081 N_GEN 1028 КОМАНДА 15 31 07372 ПВ G07372(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161567107372
    emit_word(W_0528, f);
    // --- WORD 0529 @ 007021 ---
// GENERATED/FROM-LST bac.lst:1082 N_GEN 1029 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST bac.lst:1083 N_GEN 1030 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003273107455
    emit_word(W_0529, f);
    // === SECTION: G07022 ===
    // --- WORD 0530 @ 007022 ---
// GENERATED/FROM-LST bac.lst:1084 N_GEN 1031 КОМАНДА 00 110 1613 G07022 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:1085 N_GEN 1032 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360107
    emit_word(W_0530, f);
    // --- WORD 0531 @ 007023 ---
// GENERATED/FROM-LST bac.lst:1086 N_GEN 1033 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:1087 N_GEN 1034 КОМАНДА 00 26 07032  ПО    G07032
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000702607032
    emit_word(W_0531, f);
    // --- WORD 0532 @ 007024 ---
// GENERATED/FROM-LST bac.lst:1088 N_GEN 1035 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bac.lst:1089 N_GEN 1036 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001552500001
    emit_word(W_0532, f);
    // === SECTION: G07025 ===
    // --- WORD 0533 @ 007025 ---
// GENERATED/FROM-LST bac.lst:1090 N_GEN 1037 КОМАНДА 00 22 00000  G07025 МОДА
// GENERATED/FROM-LST bac.lst:1091 N_GEN 1038 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0533, f);
    // --- WORD 0534 @ 007026 ---
// GENERATED/FROM-LST bac.lst:1092 N_GEN 1039 КОМАНДА 00 100 1633  ЗП    ’71633’
// GENERATED/FROM-LST bac.lst:1093 N_GEN 1040 КОМАНДА 00 011 0000  И     Е8
// GENERATED/N2 R: +СЕРП/Е8=000106 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100163300110106
    emit_word(W_0534, f);
    // --- WORD 0535 @ 007027 ---
// GENERATED/FROM-LST bac.lst:1094 N_GEN 1041 КОМАНДА 00 27 07037  ПЕ    G07037
// GENERATED/FROM-LST bac.lst:1095 N_GEN 1042 КОМАНДА 00 110 1633  СЧ    ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270703701101633
    emit_word(W_0535, f);
    // === SECTION: G07030 ===
    // --- WORD 0536 @ 007030 ---
// GENERATED/FROM-LST bac.lst:1096 N_GEN 1043 КОМАНДА 00 22 00000  G07030 МОДА
// GENERATED/FROM-LST bac.lst:1097 N_GEN 1044 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107455
    emit_word(W_0536, f);
    // === SECTION: G07031 ===
    // --- WORD 0537 @ 007031 ---
// GENERATED/FROM-LST bac.lst:1098 N_GEN 1045 КОМАНДА 15 25 77777 G07031 СЛИА
// -1(М15)
// GENERATED/FROM-LST bac.lst:1099 N_GEN 1046 КОМАНДА 15 35 07025 ПИНО
// G07025(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777767507025
    emit_word(W_0537, f);
    // === SECTION: G07032 ===
    // --- WORD 0538 @ 007032 ---
// GENERATED/FROM-LST bac.lst:1100 N_GEN 1047 КОМАНДА 00 010 7063 G07032 СЧ
// D07063
// GENERATED/FROM-LST bac.lst:1101 N_GEN 1048 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010706373107455
    emit_word(W_0538, f);
    // --- WORD 0539 @ 007033 ---
// GENERATED/FROM-LST bac.lst:1102 N_GEN 1049 КОМАНДА 00 010 7446  СЧ    D07446
// GENERATED/FROM-LST bac.lst:1103 N_GEN 1050 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010744673107455
    emit_word(W_0539, f);
    // === SECTION: G07034 ===
    // --- WORD 0540 @ 007034 ---
// GENERATED/FROM-LST bac.lst:1104 N_GEN 1051 КОМАНДА 03 22 00000 G07034 МОДА
// (М3)
// GENERATED/FROM-LST bac.lst:1105 N_GEN 1052 КОМАНДА 01 34 00000  ПИО   (М1)
// COMMENT-SOURCE bac.be:1024 М12 - АДРЕС ИНФ.СЛОВА СТРОКИ В ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 1620000007400000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 007035 ---
// GENERATED/FROM-LST bac.lst:1106 N_GEN 1053 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/FROM-LST bac.lst:1107 N_GEN 1054 КОМАНДА 15 24 06777 УИА
// G06777(М15)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247140066406777
    emit_word(W_0541, f);
    // --- WORD 0542 @ 007036 ---
// GENERATED/FROM-LST bac.lst:1108 N_GEN 1055 КОМАНДА 00 30 07535  ПБ    G07535
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300753502200000
    emit_word(W_0542, f);
    // === SECTION: G07037 ===
    // --- WORD 0543 @ 007037 ---
// GENERATED/FROM-LST bac.lst:1110 N_GEN 1056 КОМАНДА 00 110 1633 G07037 СЧ
// ’71633’
// GENERATED/FROM-LST bac.lst:1111 N_GEN 1057 КОМАНДА 00 012 0000  НТЖ   Е8
// GENERATED/N2 R: +СЕРП/Е8=000106 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163300120106
    emit_word(W_0543, f);
    // --- WORD 0544 @ 007040 ---
// GENERATED/FROM-LST bac.lst:1112 N_GEN 1058 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST bac.lst:1113 N_GEN 1059 КОМАНДА 00 27 07042  ПЕ    G07042
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000402707042
    emit_word(W_0544, f);
    // --- WORD 0545 @ 007041 ---
// GENERATED/FROM-LST bac.lst:1114 N_GEN 1060 КОМАНДА 00 010 7062  СЧ    D07062
// GENERATED/FROM-LST bac.lst:1115 N_GEN 1061 КОМАНДА 00 30 07030  ПБ    G07030
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010706203007030
    emit_word(W_0545, f);
    // === SECTION: G07042 ===
    // --- WORD 0546 @ 007042 ---
// GENERATED/FROM-LST bac.lst:1116 N_GEN 1062 КОМАНДА 00 010 0000 G07042 СЧ Е4П1
// GENERATED/FROM-LST bac.lst:1117 N_GEN 1063 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003273107455
    emit_word(W_0546, f);
    // --- WORD 0547 @ 007043 ---
// GENERATED/FROM-LST bac.lst:1118 N_GEN 1064 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST bac.lst:1121 N_GEN 1065 КОМАНДА 04 35 07042 ПИНО
// G07042(М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777723507042
    emit_word(W_0547, f);
    // --- WORD 0548 @ 007044 ---
// GENERATED/FROM-LST bac.lst:1122 N_GEN 1066 КОМАНДА 00 30 07031  ПБ    G07031
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300703102200000
    emit_word(W_0548, f);
    // === SECTION: G07045 ===
    // --- WORD 0549 @ 007045 ---
// GENERATED/FROM-LST bac.lst:1124 N_GEN 1067 КОМАНДА 00 110 1630 G07045 СЧ
// ’71630’
// GENERATED/FROM-LST bac.lst:1125 N_GEN 1068 КОМАНДА 00 005 0000  ВЧ    В3
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163000050116
    emit_word(W_0549, f);
    // --- WORD 0550 @ 007046 ---
// GENERATED/FROM-LST bac.lst:1126 N_GEN 1069 КОМАНДА 00 26 07051  ПО    G07051
// GENERATED/FROM-LST bac.lst:1127 N_GEN 1070 КОМАНДА 00 110 1636  СЧ    ’71636’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260705101101636
    emit_word(W_0550, f);
    // --- WORD 0551 @ 007047 ---
// GENERATED/FROM-LST bac.lst:1128 N_GEN 1071 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST bac.lst:1129 N_GEN 1072 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161267107267
    emit_word(W_0551, f);
    // --- WORD 0552 @ 007050 ---
// GENERATED/FROM-LST bac.lst:1130 N_GEN 1073 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST bac.lst:1131 N_GEN 1074 КОМАНДА 00 30 07350  ПБ    G07350
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001503007350
    emit_word(W_0552, f);
    // === SECTION: G07051 ===
    // --- WORD 0553 @ 007051 ---
// GENERATED/FROM-LST bac.lst:1132 N_GEN 1075 КОМАНДА 00 040 0015 G07051 УИ М15
// GENERATED/FROM-LST bac.lst:1133 N_GEN 1076 КОМАНДА 15 34 06610 ПИО
// G06610(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001567406610
    emit_word(W_0553, f);
    // --- WORD 0554 @ 007052 ---
// GENERATED/FROM-LST bac.lst:1134 N_GEN 1077 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST bac.lst:1135 N_GEN 1078 КОМАНДА 00 012 7054  НТЖ   D07054
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300127054
    emit_word(W_0554, f);
    // --- WORD 0555 @ 007053 ---
// GENERATED/FROM-LST bac.lst:1136 N_GEN 1079 КОМАНДА 00 26 06540  ПО    G06540
// GENERATED/FROM-LST bac.lst:1137 N_GEN 1080 КОМАНДА 00 30 06530  ПБ    G06530
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260654003006530
    emit_word(W_0555, f);
    // === SECTION: D07054 ===
    // --- WORD 0556 @ 007054 ---
// GENERATED/FROM-LST bac.lst:1138 N_GEN 1081 КОМАНДА 00 00 00000 D07054 КОНК
// В’00000000’
// GENERATED/FROM-LST bac.lst:1139 N_GEN 1082 КОМАНДА 00 00 06540 КОНК А(G06540)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000006540
    emit_word(W_0556, f);
    // === SECTION: G07055 ===
    // --- WORD 0557 @ 007055 ---
// GENERATED/FROM-LST bac.lst:1140 N_GEN 1083 КОМАНДА 00 110 1630 G07055 СЧ
// ’71630’
// GENERATED/FROM-LST bac.lst:1141 N_GEN 1084 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163000120114
    emit_word(W_0557, f);
    // --- WORD 0558 @ 007056 ---
// GENERATED/FROM-LST bac.lst:1142 N_GEN 1085 КОМАНДА 00 26 07011  ПО    G07011
// GENERATED/FROM-LST bac.lst:1143 N_GEN 1086 КОМАНДА 14 24 07060 УИА
// G07055+3(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260701162407060
    emit_word(W_0558, f);
    // --- WORD 0559 @ 007057 ---
// GENERATED/FROM-LST bac.lst:1144 N_GEN 1087 КОМАНДА 13 24 06013 УИА
// G06013(М13)
// GENERATED/FROM-LST bac.lst:1145 N_GEN 1088 КОМАНДА 00 30 07555  ПБ    G07555
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640601303007555
    emit_word(W_0559, f);
    // --- WORD 0560 @ 007060 ---
// GENERATED/FROM-LST bac.lst:1146 N_GEN 1089 КОМАНДА 1502005112 607457 КОНД
// П’ФАЙЛ П’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502005112607457
    emit_word(W_0560, f);
    // --- WORD 0561 @ 007061 ---
// GENERATED/FROM-LST bac.lst:1147 N_GEN 1090 КОМАНДА 1463046213 424777 КОНД
// П’УСТОЙ0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1463046213424777
    emit_word(W_0561, f);
    // === SECTION: D07062 ===
    // --- WORD 0562 @ 007062 ---
// GENERATED/FROM-LST bac.lst:1148 N_GEN 1091 КОМАНДА 0000000000 000120 D07062
// КОНД В’0000000000000120’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000120
    emit_word(W_0562, f);
    // === SECTION: D07063 ===
    // --- WORD 0563 @ 007063 ---
// GENERATED/FROM-LST bac.lst:1149 N_GEN 1092 КОМАНДА 0000000000 000375 D07063
// КОНД В’0000000000000375’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000375
    emit_word(W_0563, f);
    // === SECTION: D07064 ===
    // --- WORD 0564 @ 007064 ---
// GENERATED/FROM-LST bac.lst:1150 N_GEN 1093 КОМАНДА 7777760000 000000 D07064
// КОНД В’7777760000000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777760000000000
    emit_word(W_0564, f);
    // === SECTION: D07065 ===
    // --- WORD 0565 @ 007065 ---
// GENERATED/FROM-LST bac.lst:1151 N_GEN 1094 КОМАНДА 0000017777 740000 D07065
// КОНД В’0000017777740000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000017777740000
    emit_word(W_0565, f);
    // === SECTION: D07066 ===
    // --- WORD 0566 @ 007066 ---
// GENERATED/FROM-LST bac.lst:1152 N_GEN 1095 КОМАНДА 0000000000 377777 D07066
// КОНД В’0000000000377777’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000377777
    emit_word(W_0566, f);
    // === SECTION: G07067 ===
    // --- WORD 0567 @ 007067 ---
// GENERATED/FROM-LST bac.lst:1153 N_GEN 1096 КОМАНДА 00 22 77776 G07067 МОДА -2
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0227777602200000
    emit_word(W_0567, f);
    // === SECTION: G07070 ===
    // --- WORD 0568 @ 007070 ---
// GENERATED/FROM-LST bac.lst:1155 N_GEN 1097 КОМАНДА 00 22 77776 G07070 МОДА -2
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0227777602200000
    emit_word(W_0568, f);
    // === SECTION: G07071 ===
    // --- WORD 0569 @ 007071 ---
// GENERATED/FROM-LST bac.lst:1157 N_GEN 1098 КОМАНДА 00 22 77776 G07071 МОДА -2
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0227777602200000
    emit_word(W_0569, f);
    // === SECTION: G07072 ===
    // --- WORD 0570 @ 007072 ---
// GENERATED/FROM-LST bac.lst:1159 N_GEN 1099 КОМАНДА 14 24 07112 G07072 УИА
// G07072+16(М14)
// GENERATED/FROM-LST bac.lst:1160 N_GEN 1100 КОМАНДА 15 31 07535 ПВ G07535(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240711267107535
    emit_word(W_0570, f);
    // --- WORD 0571 @ 007073 ---
// GENERATED/FROM-LST bac.lst:1161 N_GEN 1101 КОМАНДА 15 24 06013 УИА
// G06013(М15)
// GENERATED/FROM-LST bac.lst:1162 N_GEN 1102 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640601362471400
    emit_word(W_0571, f);
    // --- WORD 0572 @ 007074 ---
// GENERATED/FROM-LST bac.lst:1163 N_GEN 1103 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST bac.lst:1164 N_GEN 1104 КОМАНДА 15 31 07330 ПВ G07330(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001267107330
    emit_word(W_0572, f);
    // --- WORD 0573 @ 007075 ---
// GENERATED/FROM-LST bac.lst:1165 N_GEN 1105 КОМАНДА 00 036 0032  СДА   64-38
// GENERATED/FROM-LST bac.lst:1166 N_GEN 1106 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003200360102
    emit_word(W_0573, f);
    // --- WORD 0574 @ 007076 ---
// GENERATED/FROM-LST bac.lst:1167 N_GEN 1107 КОМАНДА 00 021 0000  РЗБ   П4710
// GENERATED/FROM-LST bac.lst:1168 N_GEN 1108 КОМАНДА 00 015 0000  ИЛИ   П1ПD1П
// GENERATED/N2 L: +СЕРП/П4710=000153 +extra 10000
// GENERATED/N2 R: +СЕРП/П1ПD1П=000146 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021015300150146
    emit_word(W_0574, f);
    // --- WORD 0575 @ 007077 ---
// GENERATED/FROM-LST bac.lst:1169 N_GEN 1109 КОМАНДА 00 015 7446  ИЛИ   D07446
// GENERATED/FROM-LST bac.lst:1170 N_GEN 1110 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015744660000001
    emit_word(W_0575, f);
    // --- WORD 0576 @ 007100 ---
// GENERATED/FROM-LST bac.lst:1171 N_GEN 1111 КОМАНДА 00 110 1612  СЧ    ’71612’
// GENERATED/FROM-LST bac.lst:1172 N_GEN 1112 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161200360112
    emit_word(W_0576, f);
    // --- WORD 0577 @ 007101 ---
// GENERATED/FROM-LST bac.lst:1173 N_GEN 1113 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST bac.lst:1174 N_GEN 1114 КОМАНДА 00 021 0000  РЗБ   П4710
// GENERATED/N2 R: +СЕРП/П4710=000153 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036003400210153
    emit_word(W_0577, f);
    // --- WORD 0578 @ 007102 ---
// GENERATED/FROM-LST bac.lst:1175 N_GEN 1115 КОМАНДА 00 015 0000  ИЛИ   П1ПD1П
// GENERATED/FROM-LST bac.lst:1176 N_GEN 1116 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: +СЕРП/П1ПD1П=000146 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014660000000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 007103 ---
// GENERATED/FROM-LST bac.lst:1177 N_GEN 1117 КОМАНДА 15 24 06032 УИА
// G06032(М15)
// GENERATED/FROM-LST bac.lst:1178 N_GEN 1118 КОМАНДА 00 30 07535  ПБ    G07535
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640603203007535
    emit_word(W_0579, f);
    // --- WORD 0580 @ 007104 ---
// GENERATED/FROM-LST bac.lst:1179 N_GEN 1119 КОМАНДА 1343401610 407400 КОНД
// П’ОШ.В 0’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407400
    emit_word(W_0580, f);
    // --- WORD 0581 @ 007105 ---
// GENERATED/FROM-LST bac.lst:1180 N_GEN 1120 КОМАНДА 0262601714 225777 КОНД
// П’-М СЛ0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0262601714225777
    emit_word(W_0581, f);
    // --- WORD 0582 @ 007106 ---
// GENERATED/FROM-LST bac.lst:1181 N_GEN 1121 КОМАНДА 1343401610 407401 КОНД
// П’ОШ.В 1’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407401
    emit_word(W_0582, f);
    // --- WORD 0583 @ 007107 ---
// GENERATED/FROM-LST bac.lst:1182 N_GEN 1122 КОМАНДА 0262601714 225777 КОНД
// П’-М СЛ0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0262601714225777
    emit_word(W_0583, f);
    // --- WORD 0584 @ 007110 ---
// GENERATED/FROM-LST bac.lst:1183 N_GEN 1123 КОМАНДА 1102545013 220017 КОНД
// П’ДЛИНА ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102545013220017
    emit_word(W_0584, f);
    // --- WORD 0585 @ 007111 ---
// GENERATED/FROM-LST bac.lst:1186 N_GEN 1124 КОМАНДА 1702541314 420377 КОНД
// П’ЭЛ-ТА0’В’377’
// COMMENT-SOURCE bac.be:1098 * * * * * * * * * * * * * *
// PROVENANCE lst-data PROVED  OBJECT 1702541314420377
    emit_word(W_0585, f);
    // --- WORD 0586 @ 007112 ---
// GENERATED/FROM-LST bac.lst:1187 N_GEN 1125 КОМАНДА 1343401614 230472 КОНД
// П’ОШ.ССЫ’
// COMMENT-SOURCE bac.be:1099 НОМПЕР И НОМЕР НЕ РАЗДЕЛЯТЬ
// PROVENANCE lst-data PROVED  OBJECT 1343401614230472
    emit_word(W_0586, f);
    // --- WORD 0587 @ 007113 ---
// GENERATED/FROM-LST bac.lst:1188 N_GEN 1126 КОМАНДА 1262504077 600000 КОНД
// П’ЛКА000’М16В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1262504077600000
    emit_word(W_0587, f);
    // === SECTION: G07114 ===
    // --- WORD 0588 @ 007114 ---
// GENERATED/FROM-LST bac.lst:1189 N_GEN 1127 КОМАНДА 07 24 00001 G07114 УИА
// 1(М7)
// GENERATED/FROM-LST bac.lst:1190 N_GEN 1128 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000117106672
    emit_word(W_0588, f);
    // --- WORD 0589 @ 007115 ---
// GENERATED/FROM-LST bac.lst:1191 N_GEN 1129 КОМАНДА 00 110 1612  СЧ    ’71612’
// GENERATED/FROM-LST bac.lst:1192 N_GEN 1130 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161206500001
    emit_word(W_0589, f);
    // --- WORD 0590 @ 007116 ---
// GENERATED/FROM-LST bac.lst:1193 N_GEN 1131 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST bac.lst:1194 N_GEN 1132 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000067107267
    emit_word(W_0590, f);
    // --- WORD 0591 @ 007117 ---
// GENERATED/FROM-LST bac.lst:1195 N_GEN 1133 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST bac.lst:1196 N_GEN 1134 КОМАНДА 12 044 0014 УИИ М14(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161350440014
    emit_word(W_0591, f);
    // --- WORD 0592 @ 007120 ---
// GENERATED/FROM-LST bac.lst:1197 N_GEN 1135 КОМАНДА 00 110 1612  СЧ    ’71612’
// GENERATED/FROM-LST bac.lst:1198 N_GEN 1136 КОМАНДА 00 27 07125  ПЕ    G07125
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161202707125
    emit_word(W_0592, f);
    // --- WORD 0593 @ 007121 ---
// GENERATED/FROM-LST bac.lst:1199 N_GEN 1137 КОМАНДА 00 010 7134  СЧ    D07134
// GENERATED/FROM-LST bac.lst:1200 N_GEN 1138 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010713401001613
    emit_word(W_0593, f);
    // --- WORD 0594 @ 007122 ---
// GENERATED/FROM-LST bac.lst:1201 N_GEN 1139 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST bac.lst:1202 N_GEN 1140 КОМАНДА 00 010 0000  СЧ    Е2
// GENERATED/N2 R: +СЕРП/Е2=000114 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000000100100114
    emit_word(W_0594, f);
    // --- WORD 0595 @ 007123 ---
// GENERATED/FROM-LST bac.lst:1203 N_GEN 1141 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:1204 N_GEN 1142 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000052500001
    emit_word(W_0595, f);
    // --- WORD 0596 @ 007124 ---
// GENERATED/FROM-LST bac.lst:1205 N_GEN 1143 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST bac.lst:1206 N_GEN 1144 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501001612
    emit_word(W_0596, f);
    // === SECTION: G07125 ===
    // --- WORD 0597 @ 007125 ---
// GENERATED/FROM-LST bac.lst:1207 N_GEN 1145 КОМАНДА 00 110 1615 G07125 СЧ
// ’71615’
// GENERATED/FROM-LST bac.lst:1208 N_GEN 1146 КОМАНДА 00 112 1600  НТЖ   ’71600’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161501121600
    emit_word(W_0597, f);
    // --- WORD 0598 @ 007126 ---
// GENERATED/FROM-LST bac.lst:1209 N_GEN 1147 КОМАНДА 00 26 07140  ПО    G07140
// GENERATED/FROM-LST bac.lst:1210 N_GEN 1148 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260714001101615
    emit_word(W_0598, f);
    // --- WORD 0599 @ 007127 ---
// GENERATED/FROM-LST bac.lst:1211 N_GEN 1149 КОМАНДА 00 105 1600  ВЧ    ’71600’
// GENERATED/FROM-LST bac.lst:1212 N_GEN 1150 КОМАНДА 00 27 07135  ПЕ    G07135
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105160002707135
    emit_word(W_0599, f);
    // --- WORD 0600 @ 007130 ---
// GENERATED/FROM-LST bac.lst:1213 N_GEN 1151 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:1214 N_GEN 1152 КОМАНДА 00 011 7064  И     D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300117064
    emit_word(W_0600, f);
    // --- WORD 0601 @ 007131 ---
// GENERATED/FROM-LST bac.lst:1215 N_GEN 1153 КОМАНДА 00 103 1612  СЧМ   ’71612’
// GENERATED/FROM-LST bac.lst:1216 N_GEN 1154 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103161200360062
    emit_word(W_0601, f);
    // === SECTION: G07132 ===
    // --- WORD 0602 @ 007132 ---
// GENERATED/FROM-LST bac.lst:1217 N_GEN 1155 КОМАНДА 17 015 0000 G07132 ИЛИ
// (М17)
// GENERATED/FROM-LST bac.lst:1218 N_GEN 1156 КОМАНДА 00 100 1613  ЗП    ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000001001613
    emit_word(W_0602, f);
    // --- WORD 0603 @ 007133 ---
// GENERATED/FROM-LST bac.lst:1219 N_GEN 1157 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST bac.lst:1220 N_GEN 1158 КОМАНДА 00 30 07165  ПБ    G07165
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000003007165
    emit_word(W_0603, f);
    // === SECTION: D07134 ===
    // --- WORD 0604 @ 007134 ---
// GENERATED/FROM-LST bac.lst:1221 N_GEN 1159 КОМАНДА 0000020000 040001 D07134
// КОНД В’0000020000040001’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020000040001
    emit_word(W_0604, f);
    // === SECTION: G07135 ===
    // --- WORD 0605 @ 007135 ---
// GENERATED/FROM-LST bac.lst:1222 N_GEN 1160 КОМАНДА 00 110 1613 G07135 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:1223 N_GEN 1161 КОМАНДА 00 011 7065  И     D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300117065
    emit_word(W_0605, f);
    // --- WORD 0606 @ 007136 ---
// GENERATED/FROM-LST bac.lst:1224 N_GEN 1162 КОМАНДА 00 103 1612  СЧМ   ’71612’
// GENERATED/FROM-LST bac.lst:1225 N_GEN 1163 КОМАНДА 00 036 0041  СДА   64-31
// COMMENT-SOURCE bac.be:1136 М5 - ЧИСЛО БАЙТ В СТРОКЕ
// PROVENANCE lst-code PROVED  OBJECT 0103161200360041
    emit_word(W_0606, f);
    // --- WORD 0607 @ 007137 ---
// GENERATED/FROM-LST bac.lst:1226 N_GEN 1164 КОМАНДА 00 30 07132  ПБ    G07132
// COMMENT-SOURCE bac.be:1137 М6 - ДЛИНА ЭЛ-ТА ЗАПИСИ
// PROVENANCE lst-code PROVED  OBJECT 0300713202200000
    emit_word(W_0607, f);
    // === SECTION: G07140 ===
    // --- WORD 0608 @ 007140 ---
// GENERATED/FROM-LST bac.lst:1228 N_GEN 1165 КОМАНДА 00 110 1613 G07140 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:1229 N_GEN 1166 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110161300110143
    emit_word(W_0608, f);
    // --- WORD 0609 @ 007141 ---
// GENERATED/FROM-LST bac.lst:1230 N_GEN 1167 КОМАНДА 00 043 0006  СЧИМ  М6
// GENERATED/FROM-LST bac.lst:1231 N_GEN 1168 КОМАНДА 17 006 0000  ВЧОБ  (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000674060000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 007142 ---
// GENERATED/FROM-LST bac.lst:1232 N_GEN 1169 КОМАНДА 00 27 07165  ПЕ    G07165
// GENERATED/FROM-LST bac.lst:1233 N_GEN 1170 КОМАНДА 00 100 1634  ЗП    ’71634’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270716501001634
    emit_word(W_0610, f);
    // === SECTION: G07143 ===
    // --- WORD 0611 @ 007143 ---
// GENERATED/FROM-LST bac.lst:1234 N_GEN 1171 КОМАНДА 00 010 0000 G07143 СЧ Е7П1
// GENERATED/FROM-LST bac.lst:1235 N_GEN 1172 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000700360071
    emit_word(W_0611, f);
    // --- WORD 0612 @ 007144 ---
// GENERATED/FROM-LST bac.lst:1236 N_GEN 1173 КОМАНДА 00 015 0000  ИЛИ   Е7П1
// GENERATED/FROM-LST bac.lst:1237 N_GEN 1174 КОМАНДА 00 103 1613  СЧМ   ’71613’
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015000701031613
    emit_word(W_0612, f);
    // --- WORD 0613 @ 007145 ---
// GENERATED/FROM-LST bac.lst:1238 N_GEN 1175 КОМАНДА 17 115 7777  ИЛИ   -1(М17)
// GENERATED/FROM-LST bac.lst:1239 N_GEN 1176 КОМАНДА 17 012 0000  НТЖ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7515777774120000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 007146 ---
// GENERATED/FROM-LST bac.lst:1240 N_GEN 1177 КОМАНДА 00 043 0005  СЧИМ  М5
// GENERATED/FROM-LST bac.lst:1241 N_GEN 1178 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000500360071
    emit_word(W_0614, f);
    // --- WORD 0615 @ 007147 ---
// GENERATED/FROM-LST bac.lst:1242 N_GEN 1179 КОМАНДА 00 043 0001  СЧИМ  М1
// GENERATED/FROM-LST bac.lst:1243 N_GEN 1180 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000100360073
    emit_word(W_0615, f);
    // --- WORD 0616 @ 007150 ---
// GENERATED/FROM-LST bac.lst:1244 N_GEN 1181 КОМАНДА 00 043 0006  СЧИМ  М6
// GENERATED/FROM-LST bac.lst:1245 N_GEN 1182 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000674150000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 007151 ---
// GENERATED/FROM-LST bac.lst:1246 N_GEN 1183 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:1247 N_GEN 1184 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000074150000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 007152 ---
// GENERATED/FROM-LST bac.lst:1248 N_GEN 1185 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:1251 N_GEN 1186 КОМАНДА 00 100 1607  ЗП    ’71607’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000001001607
    emit_word(W_0618, f);
    // --- WORD 0619 @ 007153 ---
// GENERATED/FROM-LST bac.lst:1252 N_GEN 1187 КОМАНДА 00 110 1600  СЧ    ’71600’
// GENERATED/FROM-LST bac.lst:1253 N_GEN 1188 КОМАНДА 15 31 07343 ПВ G07343(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160067107343
    emit_word(W_0619, f);
    // --- WORD 0620 @ 007154 ---
// GENERATED/FROM-LST bac.lst:1254 N_GEN 1189 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST bac.lst:1255 N_GEN 1190 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000046400060
    emit_word(W_0620, f);
    // --- WORD 0621 @ 007155 ---
// GENERATED/FROM-LST bac.lst:1256 N_GEN 1191 КОМАНДА 12 24 0000 УИА БФВВ(М12)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247140002200000
    emit_word(W_0621, f);
    // === SECTION: G07156 ===
    // --- WORD 0622 @ 007156 ---
// GENERATED/FROM-LST bac.lst:1258 N_GEN 1192 КОМАНДА 05 25 77777 G07156 СЛИА
// -1(М5)
// GENERATED/FROM-LST bac.lst:1259 N_GEN 1193 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777773107450
    emit_word(W_0622, f);
    // --- WORD 0623 @ 007157 ---
// GENERATED/FROM-LST bac.lst:1260 N_GEN 1194 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1261 N_GEN 1195 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107455
    emit_word(W_0623, f);
    // --- WORD 0624 @ 007160 ---
// GENERATED/FROM-LST bac.lst:1262 N_GEN 1196 КОМАНДА 05 35 07156 ПИНО
// G07156(М5)
// GENERATED/FROM-LST bac.lst:1263 N_GEN 1197 КОМАНДА 00 110 1634  СЧ    ’71634’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2750715601101634
    emit_word(W_0624, f);
    // --- WORD 0625 @ 007161 ---
// GENERATED/FROM-LST bac.lst:1264 N_GEN 1198 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST bac.lst:1265 N_GEN 1199 КОМАНДА 16 34 07163 ПИО
// G07163(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001673407163
    emit_word(W_0625, f);
    // --- WORD 0626 @ 007162 ---
// GENERATED/FROM-LST bac.lst:1266 N_GEN 1200 КОМАНДА 00 015 7064  ИЛИ   D07064
// GENERATED/FROM-LST bac.lst:1267 N_GEN 1201 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015706460000001
    emit_word(W_0626, f);
    // === SECTION: G07163 ===
    // --- WORD 0627 @ 007163 ---
// GENERATED/FROM-LST bac.lst:1268 N_GEN 1202 КОМАНДА 00 110 1602 G07163 СЧ
// ’71602’
// GENERATED/FROM-LST bac.lst:1269 N_GEN 1203 КОМАНДА 00 27 06405  ПЕ    G06405
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110160202706405
    emit_word(W_0627, f);
    // --- WORD 0628 @ 007164 ---
// GENERATED/FROM-LST bac.lst:1270 N_GEN 1204 КОМАНДА 00 30 06200  ПБ    G06200
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300620002200000
    emit_word(W_0628, f);
    // === SECTION: G07165 ===
    // --- WORD 0629 @ 007165 ---
// GENERATED/FROM-LST bac.lst:1272 N_GEN 1205 КОМАНДА 16 24 77775 G07165 УИА
// -3(М16)
// GENERATED/FROM-LST bac.lst:1273 N_GEN 1206 КОМАНДА 00 110 1627  СЧ    ’71627’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777501101627
    emit_word(W_0629, f);
    // --- WORD 0630 @ 007166 ---
// GENERATED/FROM-LST bac.lst:1274 N_GEN 1207 КОМАНДА 00 012 0000  НТЖ   Е5П1
// GENERATED/FROM-LST bac.lst:1275 N_GEN 1208 КОМАНДА 00 26 07170  ПО    G07170
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014302607170
    emit_word(W_0630, f);
    // --- WORD 0631 @ 007167 ---
// GENERATED/FROM-LST bac.lst:1276 N_GEN 1209 КОМАНДА 00 012 0000  НТЖ   Е5П1
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012014302200000
    emit_word(W_0631, f);
    // === SECTION: G07170 ===
    // --- WORD 0632 @ 007170 ---
// GENERATED/FROM-LST bac.lst:1278 N_GEN 1210 КОМАНДА 00 100 1633 G07170 ЗП
// ’71633’
// GENERATED/FROM-LST bac.lst:1279 N_GEN 1211 КОМАНДА 00 013 7326  СЛЦ   D07326
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163300137326
    emit_word(W_0632, f);
    // --- WORD 0633 @ 007171 ---
// GENERATED/FROM-LST bac.lst:1280 N_GEN 1212 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:1281 N_GEN 1213 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500360066
    emit_word(W_0633, f);
    // --- WORD 0634 @ 007172 ---
// GENERATED/FROM-LST bac.lst:1282 N_GEN 1214 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST bac.lst:1283 N_GEN 1215 КОМАНДА 00 23 71633  МОД   ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001402371633
    emit_word(W_0634, f);
    // --- WORD 0635 @ 007173 ---
// GENERATED/FROM-LST bac.lst:1284 N_GEN 1216 КОМАНДА 00 110 1623  СЧ    ’71623’
// GENERATED/FROM-LST bac.lst:1285 N_GEN 1217 КОМАНДА 00 26 07250  ПО    G07250
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110162302607250
    emit_word(W_0635, f);
    // --- WORD 0636 @ 007174 ---
// GENERATED/FROM-LST bac.lst:1286 N_GEN 1218 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:1287 N_GEN 1219 КОМАНДА 00 012 0000  НТЖ   Е7П1
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000700120007
    emit_word(W_0636, f);
    // --- WORD 0637 @ 007175 ---
// GENERATED/FROM-LST bac.lst:1288 N_GEN 1220 КОМАНДА 00 26 07252  ПО    G07252
// GENERATED/FROM-LST bac.lst:1289 N_GEN 1221 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260725260100000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 007176 ---
// GENERATED/FROM-LST bac.lst:1290 N_GEN 1222 КОМАНДА 00 011 0000  И     Е24П1
// GENERATED/FROM-LST bac.lst:1291 N_GEN 1223 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011003101001616
    emit_word(W_0638, f);
    // === SECTION: G07177 ===
    // --- WORD 0639 @ 007177 ---
// GENERATED/FROM-LST bac.lst:1292 N_GEN 1224 КОМАНДА 14 25 00001 G07177 СЛИА
// 1(М14)
// GENERATED/FROM-LST bac.lst:1293 N_GEN 1225 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000100420014
    emit_word(W_0639, f);
    // --- WORD 0640 @ 007200 ---
// GENERATED/FROM-LST bac.lst:1294 N_GEN 1226 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST bac.lst:1295 N_GEN 1227 КОМАНДА 00 26 07244  ПО    G07244
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000402607244
    emit_word(W_0640, f);
    // --- WORD 0641 @ 007201 ---
// GENERATED/FROM-LST bac.lst:1296 N_GEN 1228 КОМАНДА 00 105 1616  ВЧ    ’71616’
// GENERATED/FROM-LST bac.lst:1297 N_GEN 1229 КОМАНДА 00 26 07233  ПО    G07233
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105161602607233
    emit_word(W_0641, f);
    // --- WORD 0642 @ 007202 ---
// GENERATED/FROM-LST bac.lst:1298 N_GEN 1230 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST bac.lst:1299 N_GEN 1231 КОМАНДА 00 012 7064  НТЖ   D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000000127064
    emit_word(W_0642, f);
    // --- WORD 0643 @ 007203 ---
// GENERATED/FROM-LST bac.lst:1300 N_GEN 1232 КОМАНДА 00 011 7064  И     D07064
// GENERATED/FROM-LST bac.lst:1301 N_GEN 1233 КОМАНДА 00 26 07210  ПО    G07210
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011706402607210
    emit_word(W_0643, f);
    // === SECTION: G07204 ===
    // --- WORD 0644 @ 007204 ---
// GENERATED/FROM-LST bac.lst:1302 N_GEN 1234 КОМАНДА 14 010 0000 G07204 СЧ
// (М14)
// GENERATED/FROM-LST bac.lst:1303 N_GEN 1235 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000000110143
    emit_word(W_0644, f);
    // --- WORD 0645 @ 007205 ---
// GENERATED/FROM-LST bac.lst:1304 N_GEN 1236 КОМАНДА 00 26 07071  ПО    G07071
// GENERATED/FROM-LST bac.lst:1305 N_GEN 1237 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260707100400015
    emit_word(W_0645, f);
    // --- WORD 0646 @ 007206 ---
// GENERATED/FROM-LST bac.lst:1306 N_GEN 1238 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST bac.lst:1307 N_GEN 1239 КОМАНДА 15 045 0014 СЛИ М14(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777764450014
    emit_word(W_0646, f);
    // --- WORD 0647 @ 007207 ---
// GENERATED/FROM-LST bac.lst:1308 N_GEN 1240 КОМАНДА 00 30 07177  ПБ    G07177
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300717702200000
    emit_word(W_0647, f);
    // === SECTION: G07210 ===
    // --- WORD 0648 @ 007210 ---
// GENERATED/FROM-LST bac.lst:1310 N_GEN 1241 КОМАНДА 14 010 0000 G07210 СЧ
// (М14)
// GENERATED/FROM-LST bac.lst:1311 N_GEN 1242 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6010000000110143
    emit_word(W_0648, f);
    // --- WORD 0649 @ 007211 ---
// GENERATED/FROM-LST bac.lst:1312 N_GEN 1243 КОМАНДА 00 043 0006  СЧИМ  М6
// GENERATED/FROM-LST bac.lst:1313 N_GEN 1244 КОМАНДА 17 006 0000  ВЧОБ  (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000674060000
    emit_word(W_0649, f);
    // === SECTION: G07212 ===
    // --- WORD 0650 @ 007212 ---
// GENERATED/FROM-LST bac.lst:1316 N_GEN 1245 КОМАНДА 00 27 07204 G07212 ПЕ
// G07204
// GENERATED/FROM-LST bac.lst:1317 N_GEN 1246 КОМАНДА 00 100 1634  ЗП    ’71634’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270720401001634
    emit_word(W_0650, f);
    // --- WORD 0651 @ 007213 ---
// GENERATED/FROM-LST bac.lst:1318 N_GEN 1247 КОМАНДА 07 34 07215 ПИО G07215(М7)
// GENERATED/FROM-LST bac.lst:1319 N_GEN 1248 КОМАНДА 00 010 7064  СЧ    D07064
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3740721500107064
    emit_word(W_0651, f);
    // --- WORD 0652 @ 007214 ---
// GENERATED/FROM-LST bac.lst:1320 N_GEN 1249 КОМАНДА 12 015 0000  ИЛИ   (М12)
// GENERATED/FROM-LST bac.lst:1321 N_GEN 1250 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5015000050000000
    emit_word(W_0652, f);
    // === SECTION: G07215 ===
    // --- WORD 0653 @ 007215 ---
// GENERATED/FROM-LST bac.lst:1322 N_GEN 1251 КОМАНДА 00 042 0014 G07215 СЧИ М14
// GENERATED/FROM-LST bac.lst:1323 N_GEN 1252 КОМАНДА 15 31 07330 ПВ G07330(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001467107330
    emit_word(W_0653, f);
    // --- WORD 0654 @ 007216 ---
// GENERATED/FROM-LST bac.lst:1324 N_GEN 1253 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1325 N_GEN 1254 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107267
    emit_word(W_0654, f);
    // --- WORD 0655 @ 007217 ---
// GENERATED/FROM-LST bac.lst:1326 N_GEN 1255 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST bac.lst:1327 N_GEN 1256 КОМАНДА 00 103 1613  СЧМ   ’71613’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001201031613
    emit_word(W_0655, f);
    // --- WORD 0656 @ 007220 ---
// GENERATED/FROM-LST bac.lst:1328 N_GEN 1257 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST bac.lst:1329 N_GEN 1258 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005700310000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 007221 ---
// GENERATED/FROM-LST bac.lst:1330 N_GEN 1259 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1331 N_GEN 1260 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107267
    emit_word(W_0657, f);
    // --- WORD 0658 @ 007222 ---
// GENERATED/FROM-LST bac.lst:1332 N_GEN 1261 КОМАНДА 00 015 7065  ИЛИ   D07065
// GENERATED/FROM-LST bac.lst:1333 N_GEN 1262 КОМАНДА 00 012 7065  НТЖ   D07065
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015706500127065
    emit_word(W_0658, f);
    // --- WORD 0659 @ 007223 ---
// GENERATED/FROM-LST bac.lst:1334 N_GEN 1263 КОМАНДА 00 103 1612  СЧМ   ’71612’
// GENERATED/FROM-LST bac.lst:1335 N_GEN 1264 КОМАНДА 00 036 0062  СДА   64-14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103161200360062
    emit_word(W_0659, f);
    // --- WORD 0660 @ 007224 ---
// GENERATED/FROM-LST bac.lst:1336 N_GEN 1265 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:1337 N_GEN 1266 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000050000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 007225 ---
// GENERATED/FROM-LST bac.lst:1338 N_GEN 1267 КОМАНДА 00 110 1613  СЧ    ’71613’
// GENERATED/FROM-LST bac.lst:1339 N_GEN 1268 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360116
    emit_word(W_0661, f);
    // --- WORD 0662 @ 007226 ---
// GENERATED/FROM-LST bac.lst:1340 N_GEN 1269 КОМАНДА 00 011 7066  И     D07066
// GENERATED/FROM-LST bac.lst:1341 N_GEN 1270 КОМАНДА 15 31 07267 ПВ G07267(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011706667107267
    emit_word(W_0662, f);
    // --- WORD 0663 @ 007227 ---
// GENERATED/FROM-LST bac.lst:1342 N_GEN 1271 КОМАНДА 00 036 0057  СДА   64-17
// GENERATED/FROM-LST bac.lst:1343 N_GEN 1272 КОМАНДА 00 036 0121  СДА   64+17
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005700360121
    emit_word(W_0663, f);
    // --- WORD 0664 @ 007230 ---
// GENERATED/FROM-LST bac.lst:1344 N_GEN 1273 КОМАНДА 00 103 1612  СЧМ   ’71612’
// GENERATED/FROM-LST bac.lst:1345 N_GEN 1274 КОМАНДА 00 036 0041  СДА   64-31
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103161200360041
    emit_word(W_0664, f);
    // --- WORD 0665 @ 007231 ---
// GENERATED/FROM-LST bac.lst:1346 N_GEN 1275 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST bac.lst:1347 N_GEN 1276 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7415000050000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 007232 ---
// GENERATED/FROM-LST bac.lst:1348 N_GEN 1277 КОМАНДА 00 30 07143  ПБ    G07143
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300714302200000
    emit_word(W_0666, f);
    // === SECTION: G07233 ===
    // --- WORD 0667 @ 007233 ---
// GENERATED/FROM-LST bac.lst:1350 N_GEN 1278 КОМАНДА 00 010 0000 G07233 СЧ
// Е10П1
// GENERATED/FROM-LST bac.lst:1351 N_GEN 1279 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 00000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000400130115
    emit_word(W_0667, f);
    // --- WORD 0668 @ 007234 ---
// GENERATED/FROM-LST bac.lst:1352 N_GEN 1280 КОМАНДА 00 105 1616  ВЧ    ’71616’
// GENERATED/FROM-LST bac.lst:1353 N_GEN 1281 КОМАНДА 00 043 0006  СЧИМ  М6
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0105161600430006
    emit_word(W_0668, f);
    // --- WORD 0669 @ 007235 ---
// GENERATED/FROM-LST bac.lst:1354 N_GEN 1282 КОМАНДА 17 006 0000  ВЧОБ  (М17)
// GENERATED/FROM-LST bac.lst:1355 N_GEN 1283 КОМАНДА 00 27 07244  ПЕ    G07244
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7406000002707244
    emit_word(W_0669, f);
    // --- WORD 0670 @ 007236 ---
// GENERATED/FROM-LST bac.lst:1356 N_GEN 1284 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bac.lst:1357 N_GEN 1285 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 007237 ---
// GENERATED/FROM-LST bac.lst:1358 N_GEN 1286 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST bac.lst:1359 N_GEN 1287 КОМАНДА 00 113 1616  СЛЦ   ’71616’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000601131616
    emit_word(W_0671, f);
    // --- WORD 0672 @ 007240 ---
// GENERATED/FROM-LST bac.lst:1360 N_GEN 1288 КОМАНДА 00 043 0014  СЧИМ  М14
// GENERATED/FROM-LST bac.lst:1361 N_GEN 1289 КОМАНДА 00 015 0000  ИЛИ   Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0043001400150004
    emit_word(W_0672, f);
    // --- WORD 0673 @ 007241 ---
// GENERATED/FROM-LST bac.lst:1362 N_GEN 1290 КОМАНДА 00 012 0000  НТЖ   Е10П1
// GENERATED/FROM-LST bac.lst:1363 N_GEN 1291 КОМАНДА 00 041 0015  УИМ   М15
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012000400410015
    emit_word(W_0673, f);
    // --- WORD 0674 @ 007242 ---
// GENERATED/FROM-LST bac.lst:1364 N_GEN 1292 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/FROM-LST bac.lst:1365 N_GEN 1293 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161664000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 007243 ---
// GENERATED/FROM-LST bac.lst:1366 N_GEN 1294 КОМАНДА 00 037 0023  РЖА   19
// GENERATED/FROM-LST bac.lst:1367 N_GEN 1295 КОМАНДА 00 30 07212  ПБ    G07212
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002303007212
    emit_word(W_0675, f);
    // === SECTION: G07244 ===
    // --- WORD 0676 @ 007244 ---
// GENERATED/FROM-LST bac.lst:1368 N_GEN 1296 КОМАНДА 00 110 1633 G07244 СЧ
// ’71633’
// GENERATED/FROM-LST bac.lst:1369 N_GEN 1297 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110163300120031
    emit_word(W_0676, f);
    // --- WORD 0677 @ 007245 ---
// GENERATED/FROM-LST bac.lst:1370 N_GEN 1298 КОМАНДА 00 26 07252  ПО    G07252
// GENERATED/FROM-LST bac.lst:1371 N_GEN 1299 КОМАНДА 00 012 0000  НТЖ   Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0260725200120031
    emit_word(W_0677, f);
    // --- WORD 0678 @ 007246 ---
// GENERATED/FROM-LST bac.lst:1372 N_GEN 1300 КОМАНДА 00 013 0000  СЛЦ   В3
// GENERATED/FROM-LST bac.lst:1373 N_GEN 1301 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +СЕРП/В3=000116 +extra 30000
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011600110116
    emit_word(W_0678, f);
    // --- WORD 0679 @ 007247 ---
// GENERATED/FROM-LST bac.lst:1374 N_GEN 1302 КОМАНДА 16 37 07170 ЦИКЛ
// G07170(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370717002200000
    emit_word(W_0679, f);
    // === SECTION: G07250 ===
    // --- WORD 0680 @ 007250 ---
// GENERATED/FROM-LST bac.lst:1376 N_GEN 1303 КОМАНДА 00 010 0000 G07250 СЧ
// Е24П1
// GENERATED/FROM-LST bac.lst:1377 N_GEN 1304 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003172400000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 007251 ---
// GENERATED/FROM-LST bac.lst:1378 N_GEN 1305 КОМАНДА 00 30 07170  ПБ    G07170
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300717002200000
    emit_word(W_0681, f);
    // === SECTION: G07252 ===
    // --- WORD 0682 @ 007252 ---
// GENERATED/FROM-LST bac.lst:1382 N_GEN 1306 КОМАНДА 00 110 1622 G07252 СЧ
// ’71622’
// GENERATED/FROM-LST bac.lst:1383 N_GEN 1307 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162200130115
    emit_word(W_0682, f);
    // --- WORD 0683 @ 007253 ---
// GENERATED/FROM-LST bac.lst:1384 N_GEN 1308 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:1385 N_GEN 1309 КОМАНДА 00 27 07255  ПЕ    G07255
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000702707255
    emit_word(W_0683, f);
    // --- WORD 0684 @ 007254 ---
// GENERATED/FROM-LST bac.lst:1386 N_GEN 1310 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011502200000
    emit_word(W_0684, f);
    // === SECTION: G07255 ===
    // --- WORD 0685 @ 007255 ---
// GENERATED/FROM-LST bac.lst:1388 N_GEN 1311 КОМАНДА 00 100 1633 G07255 ЗП
// ’71633’
// GENERATED/FROM-LST bac.lst:1389 N_GEN 1312 КОМАНДА 00 012 0000  НТЖ   ДЛОБЛ
// GENERATED/N2 R: +СЕРП/ДЛОБЛ=070050 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100163301120050
    emit_word(W_0685, f);
    // --- WORD 0686 @ 007256 ---
// GENERATED/FROM-LST bac.lst:1390 N_GEN 1313 КОМАНДА 00 27 07263  ПЕ    G07263
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270726302200000
    emit_word(W_0686, f);
    // === SECTION: G07257 ===
    // --- WORD 0687 @ 007257 ---
// GENERATED/FROM-LST bac.lst:1392 N_GEN 1314 КОМАНДА 13 24 06013 G07257 УИА
// G06013(М13)
// GENERATED/FROM-LST bac.lst:1393 N_GEN 1315 КОМАНДА 14 31 07555 ПВ G07555(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640601363107555
    emit_word(W_0687, f);
    // --- WORD 0688 @ 007260 ---
// GENERATED/FROM-LST bac.lst:1394 N_GEN 1316 КОМАНДА 1322246203 626045 КОНД
// П’НЕТ МЕ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246203626045
    emit_word(W_0688, f);
    // --- WORD 0689 @ 007261 ---
// GENERATED/FROM-LST bac.lst:1395 N_GEN 1317 КОМАНДА 1423104003 621017 КОНД
// П’СТА В ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423104003621017
    emit_word(W_0689, f);
    // --- WORD 0690 @ 007262 ---
// GENERATED/FROM-LST bac.lst:1396 N_GEN 1318 КОМАНДА 1502005112 622777 КОНД
// П’ФАЙЛЕ0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1502005112622777
    emit_word(W_0690, f);
    // === SECTION: G07263 ===
    // --- WORD 0691 @ 007263 ---
// GENERATED/FROM-LST bac.lst:1397 N_GEN 1319 КОМАНДА 00 010 0000  G07263 СЧ
// GENERATED/FROM-LST bac.lst:1398 N_GEN 1320 КОМАНДА 00 043 0000  СЧИМ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000430000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 007264 ---
// GENERATED/FROM-LST bac.lst:1399 N_GEN 1321 КОМАНДА 12 24 77777  УИА   -1(М12)
// GENERATED/FROM-LST bac.lst:1400 N_GEN 1322 КОМАНДА 15 31 07301 ПВ G07301(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777767107301
    emit_word(W_0692, f);
    // --- WORD 0693 @ 007265 ---
// GENERATED/FROM-LST bac.lst:1401 N_GEN 1323 КОМАНДА 00 100 1616  ЗП    ’71616’
// GENERATED/FROM-LST bac.lst:1402 N_GEN 1324 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161652500001
    emit_word(W_0693, f);
    // --- WORD 0694 @ 007266 ---
// GENERATED/FROM-LST bac.lst:1403 N_GEN 1325 КОМАНДА 12 044 0014 УИИ М14(М12)
// GENERATED/FROM-LST bac.lst:1404 N_GEN 1326 КОМАНДА 00 30 07233  ПБ    G07233
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001403007233
    emit_word(W_0694, f);
    // === SECTION: G07267 ===
    // --- WORD 0695 @ 007267 ---
// GENERATED/FROM-LST bac.lst:1405 N_GEN 1327 КОМАНДА 17 000 0000 G07267 ЗП
// (М17)
// GENERATED/FROM-LST bac.lst:1406 N_GEN 1328 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000000360112
    emit_word(W_0695, f);
    // --- WORD 0696 @ 007270 ---
// GENERATED/FROM-LST bac.lst:1407 N_GEN 1329 КОМАНДА 00 101 1633  ЗПМ   ’71633’
// GENERATED/FROM-LST bac.lst:1408 N_GEN 1330 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0101163300110004
    emit_word(W_0696, f);
    // === SECTION: D07271 ===
    // --- WORD 0697 @ 007271 ---
// GENERATED/FROM-LST bac.lst:1410 N_GEN 1332 КОМАНДА 17 000 0000 D07271 ЗП
// (М17)
// GENERATED/FROM-LST bac.lst:1411 N_GEN 1333 КОМАНДА 12 24 77774  УИА   -4(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000052477774
    emit_word(W_0697, f);
    // === SECTION: G07272 ===
    // --- WORD 0698 @ 007272 ---
// GENERATED/FROM-LST bac.lst:1412 N_GEN 1334 КОМАНДА 12 110 1626 G07272 СЧ
// ’71626’(М12)
// GENERATED/FROM-LST bac.lst:1413 N_GEN 1335 КОМАНДА 00 26 07275  ПО    G07275
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5110162602607275
    emit_word(W_0698, f);
    // --- WORD 0699 @ 007273 ---
// GENERATED/FROM-LST bac.lst:1414 N_GEN 1336 КОМАНДА 00 112 1633  НТЖ   ’71633’
// GENERATED/FROM-LST bac.lst:1415 N_GEN 1337 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0112163300110007
    emit_word(W_0699, f);
    // --- WORD 0700 @ 007274 ---
// GENERATED/FROM-LST bac.lst:1416 N_GEN 1338 КОМАНДА 00 26 07320  ПО    G07320
// GENERATED/FROM-LST bac.lst:1417 N_GEN 1339 КОМАНДА 12 37 07272 ЦИКЛ
// G07272(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260732053707272
    emit_word(W_0700, f);
    // === SECTION: G07275 ===
    // --- WORD 0701 @ 007275 ---
// GENERATED/FROM-LST bac.lst:1418 N_GEN 1340 КОМАНДА 00 110 1627 G07275 СЧ
// ’71627’
// GENERATED/FROM-LST bac.lst:1419 N_GEN 1341 КОМАНДА 00 26 07300  ПО    G07300
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110162702607300
    emit_word(W_0701, f);
    // === SECTION: G07276 ===
    // --- WORD 0702 @ 007276 ---
// GENERATED/FROM-LST bac.lst:1420 N_GEN 1342 КОМАНДА 00 013 0000 G07276 СЛЦ Е1
// GENERATED/FROM-LST bac.lst:1421 N_GEN 1343 КОМАНДА 00 011 0000  И     В3
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/N2 R: +СЕРП/В3=000116 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500110116
    emit_word(W_0702, f);
    // --- WORD 0703 @ 007277 ---
// GENERATED/FROM-LST bac.lst:1422 N_GEN 1344 КОМАНДА 00 26 07276  ПО    G07276
// GENERATED/FROM-LST bac.lst:1423 N_GEN 1345 КОМАНДА 00 100 1627  ЗП    ’71627’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260727601001627
    emit_word(W_0703, f);
    // === SECTION: G07300 ===
    // --- WORD 0704 @ 007300 ---
// GENERATED/FROM-LST bac.lst:1424 N_GEN 1346 КОМАНДА 00 23 71627 G07300 МОД
// ’71627’
// GENERATED/FROM-LST bac.lst:1425 N_GEN 1347 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237162752400000
    emit_word(W_0704, f);
    // === SECTION: G07301 ===
    // --- WORD 0705 @ 007301 ---
// GENERATED/FROM-LST bac.lst:1426 N_GEN 1348 КОМАНДА 12 110 1623 G07301 СЧ
// ’71623’(М12)
// GENERATED/FROM-LST bac.lst:1427 N_GEN 1349 КОМАНДА 00 26 07304  ПО    G07304
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5110162302607304
    emit_word(W_0705, f);
    // --- WORD 0706 @ 007302 ---
// GENERATED/FROM-LST bac.lst:1428 N_GEN 1350 КОМАНДА 00 011 0000  И     Е40
// GENERATED/FROM-LST bac.lst:1429 N_GEN 1351 КОМАНДА 00 27 07304  ПЕ    G07304
// GENERATED/N2 L: +СЕРП/Е40=000046 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011004602707304
    emit_word(W_0706, f);
    // --- WORD 0707 @ 007303 ---
// GENERATED/FROM-LST bac.lst:1430 N_GEN 1352 КОМАНДА 12 110 1623 СЧ
// ’71623’(М12)
// GENERATED/FROM-LST bac.lst:1431 N_GEN 1353 КОМАНДА 13 31 07321 ПВ G07321(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5110162357107321
    emit_word(W_0707, f);
    // === SECTION: G07304 ===
    // --- WORD 0708 @ 007304 ---
// GENERATED/FROM-LST bac.lst:1432 N_GEN 1354 КОМАНДА 00 042 0012 G07304 СЧИ М12
// GENERATED/FROM-LST bac.lst:1433 N_GEN 1355 КОМАНДА 00 013 7326  СЛЦ   D07326
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200137326
    emit_word(W_0708, f);
    // --- WORD 0709 @ 007305 ---
// GENERATED/FROM-LST bac.lst:1434 N_GEN 1356 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:1435 N_GEN 1357 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500110143
    emit_word(W_0709, f);
    // --- WORD 0710 @ 007306 ---
// GENERATED/FROM-LST bac.lst:1436 N_GEN 1358 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST bac.lst:1437 N_GEN 1359 КОМАНДА 00 015 0000  ИЛИ   Е40
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036004200150046
    emit_word(W_0710, f);
    // --- WORD 0711 @ 007307 ---
// GENERATED/FROM-LST bac.lst:1438 N_GEN 1360 КОМАНДА 00 115 1633  ИЛИ   ’71633’
// GENERATED/FROM-LST bac.lst:1439 N_GEN 1361 КОМАНДА 00 015 7327  ИЛИ   D07327
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0115163300157327
    emit_word(W_0711, f);
    // --- WORD 0712 @ 007310 ---
// GENERATED/FROM-LST bac.lst:1440 N_GEN 1362 КОМАНДА 12 100 1623 ЗП
// ’71623’(М12)
// GENERATED/FROM-LST bac.lst:1441 N_GEN 1363 КОМАНДА 13 31 07321 ПВ G07321(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5100162357107321
    emit_word(W_0712, f);
    // === SECTION: G07311 ===
    // --- WORD 0713 @ 007311 ---
// GENERATED/FROM-LST bac.lst:1442 N_GEN 1364 КОМАНДА 10 35 07314 G07311 ПИНО
// G07314(М10)
// GENERATED/FROM-LST bac.lst:1443 N_GEN 1365 КОМАНДА 00 010 0000  СЧ    Е40
// GENERATED/N2 R: +СЕРП/Е40=000046 +extra 00000
// COMMENT-SOURCE bac.be:1337 ВХОД: НА СМ - АДРЕС СЛ.СЛ. НА ДИСКЕ
// COMMENT-SOURCE bac.be:1338 М10 = 0   - ЛИСТ МЕТИТСЯ ДЛЯ ЗАПИСИ
// PROVENANCE lst-reloc TESTED  OBJECT 4350731400100046
    emit_word(W_0713, f);
    // --- WORD 0714 @ 007312 ---
// GENERATED/FROM-LST bac.lst:1446 N_GEN 1366 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST bac.lst:1447 N_GEN 1367 КОМАНДА 12 111 1623 И ’71623’(М12)
// GENERATED/N2 L: +СЕРП/ВСЕЕД=000145 +extra 20000
// COMMENT-SOURCE bac.be:1339 РАБОЧАЯ ЯЧЕЙКА Р
// COMMENT-SOURCE bac.be:1340 ВОЗВРАТ ПО М15
// PROVENANCE lst-reloc TESTED  OBJECT 0012014551111623
    emit_word(W_0714, f);
    // --- WORD 0715 @ 007313 ---
// GENERATED/FROM-LST bac.lst:1448 N_GEN 1368 КОМАНДА 12 100 1623 ЗП
// ’71623’(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5100162302200000
    emit_word(W_0715, f);
    // === SECTION: G07314 ===
    // --- WORD 0716 @ 007314 ---
// GENERATED/FROM-LST bac.lst:1450 N_GEN 1369 КОМАНДА 00 23 07326 G07314 МОД
// D07326
// GENERATED/FROM-LST bac.lst:1451 N_GEN 1370 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230732652500001
    emit_word(W_0716, f);
    // --- WORD 0717 @ 007315 ---
// GENERATED/FROM-LST bac.lst:1452 N_GEN 1371 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST bac.lst:1453 N_GEN 1372 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360066
    emit_word(W_0717, f);
    // --- WORD 0718 @ 007316 ---
// GENERATED/FROM-LST bac.lst:1454 N_GEN 1373 КОМАНДА 17 013 0000  СЛЦ   (М17)
// GENERATED/FROM-LST bac.lst:1455 N_GEN 1374 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7413000000400012
    emit_word(W_0718, f);
    // --- WORD 0719 @ 007317 ---
// GENERATED/FROM-LST bac.lst:1456 N_GEN 1375 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST bac.lst:1457 N_GEN 1376 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000067000000
    emit_word(W_0719, f);
    // === SECTION: G07320 ===
    // --- WORD 0720 @ 007320 ---
// GENERATED/FROM-LST bac.lst:1458 N_GEN 1377 КОМАНДА 12 25 00003 G07320 СЛИА
// 3(М12)
// GENERATED/FROM-LST bac.lst:1459 N_GEN 1378 КОМАНДА 00 30 07311  ПБ    G07311
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000303007311
    emit_word(W_0720, f);
    // === SECTION: G07321 ===
    // --- WORD 0721 @ 007321 ---
// GENERATED/FROM-LST bac.lst:1460 N_GEN 1379 КОМАНДА 00 113 1620 G07321 СЛЦ
// ’71620’
// GENERATED/FROM-LST bac.lst:1461 N_GEN 1380 КОМАНДА 00 100 1621  ЗП    ’71621’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0113162001001621
    emit_word(W_0721, f);
    // --- WORD 0722 @ 007322 ---
// GENERATED/FROM-LST bac.lst:1462 N_GEN 1381 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1463 N_GEN 1382 КОМАНДА 00 170 1621  Э70   ’71621’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001701621
    emit_word(W_0722, f);
    // --- WORD 0723 @ 007323 ---
// GENERATED/FROM-LST bac.lst:1464 N_GEN 1383 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0723, f);
    // === SECTION: G07324 ===
    // --- WORD 0724 @ 007324 ---
// GENERATED/FROM-LST bac.lst:1466 N_GEN 1384 КОМАНДА 00 100 1621 G07324 ЗП
// ’71621’
// GENERATED/FROM-LST bac.lst:1467 N_GEN 1385 КОМАНДА 00 170 1621  Э70   ’71621’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100162101701621
    emit_word(W_0724, f);
    // --- WORD 0725 @ 007325 ---
// GENERATED/FROM-LST bac.lst:1468 N_GEN 1386 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5700000002200000
    emit_word(W_0725, f);
    // === SECTION: D07326 ===
    // --- WORD 0726 @ 007326 ---
// GENERATED/FROM-LST bac.lst:1470 N_GEN 1387 КОМАНДА 0000000000 000004 D07326
// КОНД П’000004’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000004
    emit_word(W_0726, f);
    // === SECTION: D07327 ===
    // --- WORD 0727 @ 007327 ---
// GENERATED/FROM-LST bac.lst:1471 N_GEN 1388 КОМАНДА 0000000000 550000 D07327
// КОНД В’0000000000550000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000550000
    emit_word(W_0727, f);
    // === SECTION: G07330 ===
    // --- WORD 0728 @ 007330 ---
// GENERATED/FROM-LST bac.lst:1472 N_GEN 1389 КОМАНДА 00 100 1612 G07330 ЗП
// ’71612’
// GENERATED/FROM-LST bac.lst:1473 N_GEN 1390 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161200360112
    emit_word(W_0728, f);
    // --- WORD 0729 @ 007331 ---
// GENERATED/FROM-LST bac.lst:1474 N_GEN 1391 КОМАНДА 00 005 7326  ВЧ    D07326
// GENERATED/FROM-LST bac.lst:1475 N_GEN 1392 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005732600050115
    emit_word(W_0729, f);
    // --- WORD 0730 @ 007332 ---
// GENERATED/FROM-LST bac.lst:1476 N_GEN 1393 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST bac.lst:1477 N_GEN 1394 КОМАНДА 17 23 00000  МОД   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400000076300000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 007333 ---
// GENERATED/FROM-LST bac.lst:1478 N_GEN 1395 КОМАНДА 00 110 1623  СЧ    ’71623’
// GENERATED/FROM-LST bac.lst:1479 N_GEN 1396 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162300110007
    emit_word(W_0731, f);
    // --- WORD 0732 @ 007334 ---
// GENERATED/FROM-LST bac.lst:1480 N_GEN 1397 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST bac.lst:1481 N_GEN 1398 КОМАНДА 00 103 1612  СЧМ   ’71612’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006601031612
    emit_word(W_0732, f);
    // --- WORD 0733 @ 007335 ---
// GENERATED/FROM-LST bac.lst:1482 N_GEN 1399 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/FROM-LST bac.lst:1483 N_GEN 1400 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000474150000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 007336 ---
// GENERATED/FROM-LST bac.lst:1484 N_GEN 1401 КОМАНДА 00 100 1612  ЗП    ’71612’
// GENERATED/FROM-LST bac.lst:1485 N_GEN 1402 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100161267000000
    emit_word(W_0734, f);
    // === SECTION: G07337 ===
    // --- WORD 0735 @ 007337 ---
// GENERATED/FROM-LST bac.lst:1486 N_GEN 1403 КОМАНДА 00 042 0014 G07337 СЧИ М14
// GENERATED/FROM-LST bac.lst:1487 N_GEN 1404 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400110004
    emit_word(W_0735, f);
    // --- WORD 0736 @ 007340 ---
// GENERATED/FROM-LST bac.lst:1488 N_GEN 1405 КОМАНДА 00 103 1622  СЧМ   ’71622’
// GENERATED/FROM-LST bac.lst:1489 N_GEN 1406 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/N2 R: +СЕРП/Е5П1=000143 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0103162200110143
    emit_word(W_0736, f);
    // --- WORD 0737 @ 007341 ---
// GENERATED/FROM-LST bac.lst:1490 N_GEN 1407 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST bac.lst:1491 N_GEN 1408 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006674150000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 007342 ---
// GENERATED/FROM-LST bac.lst:1492 N_GEN 1409 КОМАНДА 00 100 1606  ЗП    ’71606’
// GENERATED/FROM-LST bac.lst:1493 N_GEN 1410 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100160667000000
    emit_word(W_0738, f);
    // === SECTION: G07343 ===
    // --- WORD 0739 @ 007343 ---
// GENERATED/FROM-LST bac.lst:1494 N_GEN 1411 КОМАНДА 00 103 1607 G07343 СЧМ
// ’71607’
// GENERATED/FROM-LST bac.lst:1495 N_GEN 1412 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0103160700110007
    emit_word(W_0739, f);
    // --- WORD 0740 @ 007344 ---
// GENERATED/FROM-LST bac.lst:1496 N_GEN 1413 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST bac.lst:1497 N_GEN 1414 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500360075
    emit_word(W_0740, f);
    // --- WORD 0741 @ 007345 ---
// GENERATED/FROM-LST bac.lst:1498 N_GEN 1415 КОМАНДА 00 041 0013  УИМ   М13
// GENERATED/FROM-LST bac.lst:1499 N_GEN 1416 КОМАНДА 13 25 77720 СЛИА -48(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041001356577720
    emit_word(W_0741, f);
    // --- WORD 0742 @ 007346 ---
// GENERATED/FROM-LST bac.lst:1500 N_GEN 1417 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST bac.lst:1501 N_GEN 1418 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000154360100
    emit_word(W_0742, f);
    // --- WORD 0743 @ 007347 ---
// GENERATED/FROM-LST bac.lst:1502 N_GEN 1419 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:1503 N_GEN 1420 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000067000000
    emit_word(W_0743, f);
    // === SECTION: G07350 ===
    // --- WORD 0744 @ 007350 ---
// GENERATED/FROM-LST bac.lst:1504 N_GEN 1421 КОМАНДА 12 010 0000 G07350 СЧ
// (М12)
// GENERATED/FROM-LST bac.lst:1505 N_GEN 1422 КОМАНДА 00 012 0000  НТЖ   Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5010000000120007
    emit_word(W_0744, f);
    // --- WORD 0745 @ 007351 ---
// GENERATED/FROM-LST bac.lst:1506 N_GEN 1423 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:1507 N_GEN 1424 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000700360105
    emit_word(W_0745, f);
    // --- WORD 0746 @ 007352 ---
// GENERATED/FROM-LST bac.lst:1508 N_GEN 1425 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST bac.lst:1511 N_GEN 1426 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400011
    emit_word(W_0746, f);
    // --- WORD 0747 @ 007353 ---
// GENERATED/FROM-LST bac.lst:1512 N_GEN 1427 КОМАНДА 11 25 00030  СЛИА  24(М11)
// GENERATED/FROM-LST bac.lst:1513 N_GEN 1428 КОМАНДА 12 010 0001  СЧ    1(М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4650003050100001
    emit_word(W_0747, f);
    // --- WORD 0748 @ 007354 ---
// GENERATED/FROM-LST bac.lst:1514 N_GEN 1429 КОМАНДА 11 036 0100  СДА   64(М11)
// GENERATED/FROM-LST bac.lst:1515 N_GEN 1430 КОМАНДА 00 100 1615  ЗП    ’71615’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4436010001001615
    emit_word(W_0748, f);
    // --- WORD 0749 @ 007355 ---
// GENERATED/FROM-LST bac.lst:1516 N_GEN 1431 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE bac.be:1404 * * * НЕ  РАЗДЕЛЯТЬ * * *
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0749, f);
    // === SECTION: G07356 ===
    // --- WORD 0750 @ 007356 ---
// GENERATED/FROM-LST bac.lst:1518 N_GEN 1432 КОМАНДА 01 24 00000 G07356 УИА
// (М1)
// GENERATED/FROM-LST bac.lst:1519 N_GEN 1433 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640000000370003
    emit_word(W_0750, f);
    // === SECTION: G07357 ===
    // --- WORD 0751 @ 007357 ---
// GENERATED/FROM-LST bac.lst:1520 N_GEN 1434 КОМАНДА 15 26 00000 G07357 ПО
// (М15)
// GENERATED/FROM-LST bac.lst:1521 N_GEN 1435 КОМАНДА 01 25 00001  СЛИА  1(М1)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000006500001
    emit_word(W_0751, f);
    // --- WORD 0752 @ 007360 ---
// GENERATED/FROM-LST bac.lst:1522 N_GEN 1436 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST bac.lst:1523 N_GEN 1437 КОМАНДА 00 30 07357  ПБ    G07357
// COMMENT-SOURCE bac.be:1409 * * * * * * * * * * * * *
// PROVENANCE lst-code PROVED  OBJECT 0036011003007357
    emit_word(W_0752, f);
    // === SECTION: G07361 ===
    // --- WORD 0753 @ 007361 ---
// GENERATED/FROM-LST bac.lst:1524 N_GEN 1438 КОМАНДА 00 042 0001 G07361 СЧИ М1
// GENERATED/FROM-LST bac.lst:1525 N_GEN 1439 КОМАНДА 00 043 0005  СЧИМ  М5
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100430005
    emit_word(W_0753, f);
    // --- WORD 0754 @ 007362 ---
// GENERATED/FROM-LST bac.lst:1526 N_GEN 1440 КОМАНДА 17 004 0000  СЛ    (М17)
// GENERATED/FROM-LST bac.lst:1527 N_GEN 1441 КОМАНДА 00 015 7441  ИЛИ   D07441
// COMMENT-SOURCE bac.be:1414 СМ - АДРЕС СЛОВА В ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 7404000000157441
    emit_word(W_0754, f);
    // --- WORD 0755 @ 007363 ---
// GENERATED/FROM-LST bac.lst:1528 N_GEN 1442 КОМАНДА 00 016 7443  ДЕЛ   D07443
// GENERATED/FROM-LST bac.lst:1529 N_GEN 1443 КОМАНДА 00 004 7441  СЛ    D07441
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0016744300047441
    emit_word(W_0755, f);
    // --- WORD 0756 @ 007364 ---
// GENERATED/FROM-LST bac.lst:1530 N_GEN 1444 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST bac.lst:1531 N_GEN 1445 КОМАНДА 06 25 00002  СЛИА  2(М6)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000632500002
    emit_word(W_0756, f);
    // --- WORD 0757 @ 007365 ---
// GENERATED/FROM-LST bac.lst:1532 N_GEN 1446 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0757, f);
    // === SECTION: G07366 ===
    // --- WORD 0758 @ 007366 ---
// GENERATED/FROM-LST bac.lst:1534 N_GEN 1447 КОМАНДА 00 110 1613 G07366 СЧ
// ’71613’
// GENERATED/FROM-LST bac.lst:1535 N_GEN 1448 КОМАНДА 00 036 0116  СДА   64+14
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161300360116
    emit_word(W_0758, f);
    // --- WORD 0759 @ 007367 ---
// GENERATED/FROM-LST bac.lst:1536 N_GEN 1449 КОМАНДА 00 011 7066  И     D07066
// GENERATED/FROM-LST bac.lst:1537 N_GEN 1450 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011706600120115
    emit_word(W_0759, f);
    // --- WORD 0760 @ 007370 ---
// GENERATED/FROM-LST bac.lst:1538 N_GEN 1451 КОМАНДА 16 26 00000  ПО    (М16)
// GENERATED/FROM-LST bac.lst:1539 N_GEN 1452 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7260000000120115
    emit_word(W_0760, f);
    // --- WORD 0761 @ 007371 ---
// GENERATED/FROM-LST bac.lst:1540 N_GEN 1453 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0761, f);
    // === SECTION: G07372 ===
    // --- WORD 0762 @ 007372 ---
// GENERATED/FROM-LST bac.lst:1542 N_GEN 1454 КОМАНДА 00 015 7441 G07372 ИЛИ
// D07441
// GENERATED/FROM-LST bac.lst:1543 N_GEN 1455 КОМАНДА 00 100 1633  ЗП    ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015744101001633
    emit_word(W_0762, f);
    // --- WORD 0763 @ 007373 ---
// GENERATED/FROM-LST bac.lst:1544 N_GEN 1456 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST bac.lst:1545 N_GEN 1457 КОМАНДА 00 043 0012  СЧИМ  М12
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500430012
    emit_word(W_0763, f);
    // --- WORD 0764 @ 007374 ---
// GENERATED/FROM-LST bac.lst:1546 N_GEN 1458 КОМАНДА 00 003 7445  СЧМ   D07445
// GENERATED/FROM-LST bac.lst:1547 N_GEN 1459 КОМАНДА 15 24 77771  УИА   -7(М15)
// COMMENT-SOURCE bac.be:1431 НА М14 - АДРЕС СЛОВА В ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 0003744566477771
    emit_word(W_0764, f);
    // --- WORD 0765 @ 007375 ---
// GENERATED/FROM-LST bac.lst:1548 N_GEN 1460 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    emit_word(W_0765, f);
    // === SECTION: G07376 ===
    // --- WORD 0766 @ 007376 ---
// GENERATED/FROM-LST bac.lst:1550 N_GEN 1461 КОМАНДА 00 103 1633 G07376 СЧМ
// ’71633’
// GENERATED/FROM-LST bac.lst:1551 N_GEN 1462 КОМАНДА 17 116 7777  ДЕЛ   -1(М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103163375167777
    emit_word(W_0766, f);
    // --- WORD 0767 @ 007377 ---
// GENERATED/FROM-LST bac.lst:1552 N_GEN 1463 КОМАНДА 00 004 7441  СЛ    D07441
// GENERATED/FROM-LST bac.lst:1553 N_GEN 1464 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004744174000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 007400 ---
// GENERATED/FROM-LST bac.lst:1554 N_GEN 1465 КОМАНДА 00 012 7441  НТЖ   D07441
// GENERATED/FROM-LST bac.lst:1555 N_GEN 1466 КОМАНДА 00 27 07403  ПЕ    G07403
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744102707403
    emit_word(W_0768, f);
    // --- WORD 0769 @ 007401 ---
// GENERATED/FROM-LST bac.lst:1556 N_GEN 1467 КОМАНДА 12 35 07403 ПИНО
// G07403(М12)
// GENERATED/FROM-LST bac.lst:1557 N_GEN 1468 КОМАНДА 02 34 07407 ПИО G07407(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5350740313407407
    emit_word(W_0769, f);
    // --- WORD 0770 @ 007402 ---
// GENERATED/FROM-LST bac.lst:1558 N_GEN 1469 КОМАНДА 00 010 0000  СЧ    Е4П1
// GENERATED/FROM-LST bac.lst:1559 N_GEN 1470 КОМАНДА 00 22 77777  МОДА  -1
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// COMMENT-SOURCE bac.be:1442 НА М14 - АДРЕС СЛУЖ.СЛОВА СТРОКИ,НА СМ -НОМЕР
// PROVENANCE lst-reloc TESTED  OBJECT 0010003202277777
    emit_word(W_0770, f);
    // === SECTION: G07403 ===
    // --- WORD 0771 @ 007403 ---
// GENERATED/FROM-LST bac.lst:1560 N_GEN 1471 КОМАНДА 12 24 00001 G07403 УИА
// 1(М12)
// GENERATED/FROM-LST bac.lst:1561 N_GEN 1472 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000173107455
    emit_word(W_0771, f);
    // --- WORD 0772 @ 007404 ---
// GENERATED/FROM-LST bac.lst:1562 N_GEN 1473 КОМАНДА 02 34 07407 ПИО G07407(М2)
// GENERATED/FROM-LST bac.lst:1563 N_GEN 1474 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1340740700420015
    emit_word(W_0772, f);
    // --- WORD 0773 @ 007405 ---
// GENERATED/FROM-LST bac.lst:1564 N_GEN 1475 КОМАНДА 00 043 0000  СЧИМ
// GENERATED/FROM-LST bac.lst:1565 N_GEN 1476 КОМАНДА 15 31 07760 ПВ G07760(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000067107760
    emit_word(W_0773, f);
    // === SECTION: G07406 ===
    // --- WORD 0774 @ 007406 ---
// GENERATED/FROM-LST bac.lst:1566 N_GEN 1477 КОМАНДА 00 041 0000  G07406 УИМ
// GENERATED/FROM-LST bac.lst:1567 N_GEN 1478 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041000000400015
    emit_word(W_0774, f);
    // === SECTION: G07407 ===
    // --- WORD 0775 @ 007407 ---
// GENERATED/FROM-LST bac.lst:1568 N_GEN 1479 КОМАНДА 00 037 0002 G07407 РЖА 2
// GENERATED/FROM-LST bac.lst:1569 N_GEN 1480 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000274100000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 007410 ---
// GENERATED/FROM-LST bac.lst:1570 N_GEN 1481 КОМАНДА 17 117 7777  УМН   -1(М17)
// GENERATED/FROM-LST bac.lst:1571 N_GEN 1482 КОМАНДА 00 106 1633  ВЧОБ  ’71633’
// COMMENT-SOURCE bac.be:1455 М12 - АДРЕС СЛУЖ.СЛОВА В ОЗУ
// PROVENANCE lst-code PROVED  OBJECT 7517777701061633
    emit_word(W_0776, f);
    // --- WORD 0777 @ 007411 ---
// GENERATED/FROM-LST bac.lst:1572 N_GEN 1483 КОМАНДА 00 101 1633  ЗПМ   ’71633’
// GENERATED/FROM-LST bac.lst:1573 N_GEN 1484 КОМАНДА 00 016 7444  ДЕЛ   D07444
// COMMENT-SOURCE bac.be:1456 ВОЗВРАТ ПО М15
// PROVENANCE lst-code PROVED  OBJECT 0101163300167444
    emit_word(W_0777, f);
    // --- WORD 0778 @ 007412 ---
// GENERATED/FROM-LST bac.lst:1576 N_GEN 1485 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST bac.lst:1577 N_GEN 1486 КОМАНДА 15 37 07376 ЦИКЛ
// G07376(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000367707376
    emit_word(W_0778, f);
    // --- WORD 0779 @ 007413 ---
// GENERATED/FROM-LST bac.lst:1578 N_GEN 1487 КОМАНДА 00 041 0000  УИМ
// GENERATED/FROM-LST bac.lst:1579 N_GEN 1488 КОМАНДА 00 041 0012  УИМ   М12
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0041000000410012
    emit_word(W_0779, f);
    // --- WORD 0780 @ 007414 ---
// GENERATED/FROM-LST bac.lst:1580 N_GEN 1489 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST bac.lst:1581 N_GEN 1490 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001567000000
    emit_word(W_0780, f);
    // === SECTION: G07415 ===
    // --- WORD 0781 @ 007415 ---
// GENERATED/FROM-LST bac.lst:1582 N_GEN 1491 КОМАНДА 14 24 77770 G07415 УИА
// -8(М14)
// GENERATED/FROM-LST bac.lst:1583 N_GEN 1492 КОМАНДА 00 042 0000  СЧИ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777000420000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 007416 ---
// GENERATED/FROM-LST bac.lst:1584 N_GEN 1493 КОМАНДА 00 003 7445  СЧМ   D07445
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0003744502200000
    emit_word(W_0782, f);
    // === SECTION: G07417 ===
    // --- WORD 0783 @ 007417 ---
// GENERATED/FROM-LST bac.lst:1586 N_GEN 1494 КОМАНДА 00 100 1633 G07417 ЗП
// ’71633’
// GENERATED/FROM-LST bac.lst:1587 N_GEN 1495 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163373107450
    emit_word(W_0783, f);
    // === SECTION: G07420 ===
    // --- WORD 0784 @ 007420 ---
// GENERATED/FROM-LST bac.lst:1588 N_GEN 1496 КОМАНДА 00 012 0000 G07420 НТЖ
// Е4П1
// GENERATED/FROM-LST bac.lst:1589 N_GEN 1497 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003256400001
    emit_word(W_0784, f);
    // --- WORD 0785 @ 007421 ---
// GENERATED/FROM-LST bac.lst:1590 N_GEN 1498 КОМАНДА 00 26 07432  ПО    G07432
// GENERATED/FROM-LST bac.lst:1591 N_GEN 1499 КОМАНДА 00 012 7437  НТЖ   D07437
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260743200127437
    emit_word(W_0785, f);
    // --- WORD 0786 @ 007422 ---
// GENERATED/FROM-LST bac.lst:1592 N_GEN 1500 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST bac.lst:1593 N_GEN 1501 КОМАНДА 00 26 07432  ПО    G07432
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000002607432
    emit_word(W_0786, f);
    // --- WORD 0787 @ 007423 ---
// GENERATED/FROM-LST bac.lst:1594 N_GEN 1502 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:1595 N_GEN 1503 КОМАНДА 00 006 7442  ВЧОБ  D07442
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744600067442
    emit_word(W_0787, f);
    // --- WORD 0788 @ 007424 ---
// GENERATED/FROM-LST bac.lst:1596 N_GEN 1504 КОМАНДА 00 27 07431  ПЕ    G07431
// GENERATED/FROM-LST bac.lst:1597 N_GEN 1505 КОМАНДА 00 006 7442  ВЧОБ  D07442
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270743100067442
    emit_word(W_0788, f);
    // --- WORD 0789 @ 007425 ---
// GENERATED/FROM-LST bac.lst:1598 N_GEN 1506 КОМАНДА 00 015 7441  ИЛИ   D07441
// GENERATED/FROM-LST bac.lst:1599 N_GEN 1507 КОМАНДА 00 037 0006  РЖА   6
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015744100370006
    emit_word(W_0789, f);
    // --- WORD 0790 @ 007426 ---
// GENERATED/FROM-LST bac.lst:1600 N_GEN 1508 КОМАНДА 00 117 1633  УМН   ’71633’
// GENERATED/FROM-LST bac.lst:1601 N_GEN 1509 КОМАНДА 17 004 0000  СЛ    (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0117163374040000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 007427 ---
// GENERATED/FROM-LST bac.lst:1602 N_GEN 1510 КОМАНДА 00 103 1633  СЧМ   ’71633’
// GENERATED/FROM-LST bac.lst:1603 N_GEN 1511 КОМАНДА 00 016 7444  ДЕЛ   D07444
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0103163300167444
    emit_word(W_0791, f);
    // --- WORD 0792 @ 007430 ---
// GENERATED/FROM-LST bac.lst:1604 N_GEN 1512 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST bac.lst:1605 N_GEN 1513 КОМАНДА 14 37 07417 ЦИКЛ
// G07417(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000763707417
    emit_word(W_0792, f);
    // === SECTION: G07431 ===
    // --- WORD 0793 @ 007431 ---
// GENERATED/FROM-LST bac.lst:1606 N_GEN 1514 КОМАНДА 17 25 77777 G07431 СЛИА
// -1(М17)
// GENERATED/FROM-LST bac.lst:1607 N_GEN 1515 КОМАНДА 15 30 00000  ПБ    (М15)
// COMMENT-SOURCE bac.be:1488 ЯВЛЯЕТСЯ ЛИ СЛ.СЛОВО ПОСЛЕДНИМ
// PROVENANCE lst-code PROVED  OBJECT 7657777767000000
    emit_word(W_0793, f);
    // === SECTION: G07432 ===
    // --- WORD 0794 @ 007432 ---
// GENERATED/FROM-LST bac.lst:1608 N_GEN 1516 КОМАНДА 17 010 0000 G07432 СЧ
// (М17)
// GENERATED/FROM-LST bac.lst:1609 N_GEN 1517 КОМАНДА 00 116 1633  ДЕЛ   ’71633’
// COMMENT-SOURCE bac.be:1489 ВОЗВРАТ ПО М15 ( ЕСЛИ ДА , ТО ПО М16 )
// PROVENANCE lst-code PROVED  OBJECT 7410000001161633
    emit_word(W_0794, f);
    // --- WORD 0795 @ 007433 ---
// GENERATED/FROM-LST bac.lst:1610 N_GEN 1518 КОМАНДА 00 016 7444  ДЕЛ   D07444
// GENERATED/FROM-LST bac.lst:1611 N_GEN 1519 КОМАНДА 00 004 7441  СЛ    D07441
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0016744400047441
    emit_word(W_0795, f);
    // --- WORD 0796 @ 007434 ---
// GENERATED/FROM-LST bac.lst:1612 N_GEN 1520 КОМАНДА 00 012 7441  НТЖ   D07441
// GENERATED/FROM-LST bac.lst:1613 N_GEN 1521 КОМАНДА 00 006 0000  ВЧОБ  Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 60000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012744100060031
    emit_word(W_0796, f);
    // --- WORD 0797 @ 007435 ---
// GENERATED/FROM-LST bac.lst:1614 N_GEN 1522 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/FROM-LST bac.lst:1615 N_GEN 1523 КОМАНДА 00 006 0000  ВЧОБ  Е24П1
// GENERATED/N2 R: +СЕРП/Е24П1=000031 +extra 60000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6670000000060031
    emit_word(W_0797, f);
    // --- WORD 0798 @ 007436 ---
// GENERATED/FROM-LST bac.lst:1616 N_GEN 1524 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0798, f);
    // === SECTION: D07437 ===
    // --- WORD 0799 @ 007437 ---
// GENERATED/FROM-LST bac.lst:1618 N_GEN 1525 КОМАНДА 0000000000 000360 D07437
// КОНД В’0000000000000360’
// COMMENT-SOURCE bac.be:1499 В ДЕСЯТИЧНОЕ ( ТЕКСТОВАЯ ФОРМА )
// PROVENANCE lst-data PROVED  OBJECT 0000000000000360
    emit_word(W_0799, f);
    // === SECTION: D07440 ===
    // --- WORD 0800 @ 007440 ---
// GENERATED/FROM-LST bac.lst:1619 N_GEN 1526 КОМАНДА 0000000000 000010 D07440
// КОНД П’000008’
// COMMENT-SOURCE bac.be:1500 РАБОЧАЯ ЯЧЕЙКА - Р   ВОЗВРАТ ПО М15
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0800, f);
    // === SECTION: D07441 ===
    // --- WORD 0801 @ 007441 ---
// GENERATED/FROM-LST bac.lst:1620 N_GEN 1527 КОМАНДА 6400000000 000000 D07441
// КОНД В’6400000000000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000000
    emit_word(W_0801, f);
    // === SECTION: D07442 ===
    // --- WORD 0802 @ 007442 ---
// GENERATED/FROM-LST bac.lst:1621 N_GEN 1528 КОМАНДА 0000000000 000011 D07442
// КОНД П’000009’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0802, f);
    // === SECTION: D07443 ===
    // --- WORD 0803 @ 007443 ---
// GENERATED/FROM-LST bac.lst:1622 N_GEN 1529 КОМАНДА 4154000000 000000 D07443
// КОНД Е’6’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4154000000000000
    emit_word(W_0803, f);
    // === SECTION: D07444 ===
    // --- WORD 0804 @ 007444 ---
// GENERATED/FROM-LST bac.lst:1623 N_GEN 1530 КОМАНДА 4212000000 000000 D07444
// КОНД Е’10’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0804, f);
    // === SECTION: D07445 ===
    // --- WORD 0805 @ 007445 ---
// GENERATED/FROM-LST bac.lst:1624 N_GEN 1531 КОМАНДА 5411422640 000000 D07445
// КОНД В’5411422640000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5411422640000000
    emit_word(W_0805, f);
    // === SECTION: D07446 ===
    // --- WORD 0806 @ 007446 ---
// GENERATED/FROM-LST bac.lst:1625 N_GEN 1532 КОМАНДА 0000000000 000377 D07446
// КОНД В’0000000000000377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0806, f);
    // --- WORD 0807 @ 007447 ---
// GENERATED/FROM-LST bac.lst:1626 N_GEN 1533 КОМАНДА 4050000000 000000 КОНД
// В’4050000000000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4050000000000000
    emit_word(W_0807, f);
    // === SECTION: G07450 ===
    // --- WORD 0808 @ 007450 ---
// GENERATED/FROM-LST bac.lst:1627 N_GEN 1534 КОМАНДА 00 22 07452 G07450 МОДА
// G07452
// GENERATED/FROM-LST bac.lst:1628 N_GEN 1535 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220745247500000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 007451 ---
// GENERATED/FROM-LST bac.lst:1629 N_GEN 1536 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST bac.lst:1630 N_GEN 1537 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000146400060
    emit_word(W_0809, f);
    // === SECTION: G07452 ===
    // --- WORD 0810 @ 007452 ---
// GENERATED/FROM-LST bac.lst:1631 N_GEN 1538 КОМАНДА 11 25 77770 G07452 СЛИА
// -8(М11)
// GENERATED/FROM-LST bac.lst:1632 N_GEN 1539 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777050100000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 007453 ---
// GENERATED/FROM-LST bac.lst:1633 N_GEN 1540 КОМАНДА 11 036 0100  СДА   64(М11)
// GENERATED/FROM-LST bac.lst:1634 N_GEN 1541 КОМАНДА 00 011 7446  И     D07446
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4436010000117446
    emit_word(W_0811, f);
    // --- WORD 0812 @ 007454 ---
// GENERATED/FROM-LST bac.lst:1635 N_GEN 1542 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0812, f);
    // === SECTION: G07455 ===
    // --- WORD 0813 @ 007455 ---
// GENERATED/FROM-LST bac.lst:1637 N_GEN 1543 КОМАНДА 00 22 07457 G07455 МОДА
// G07457
// GENERATED/FROM-LST bac.lst:1638 N_GEN 1544 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220745757500000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 007456 ---
// GENERATED/FROM-LST bac.lst:1641 N_GEN 1545 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST bac.lst:1642 N_GEN 1546 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000156477720
    emit_word(W_0814, f);
    // === SECTION: G07457 ===
    // --- WORD 0815 @ 007457 ---
// GENERATED/FROM-LST bac.lst:1643 N_GEN 1547 КОМАНДА 13 25 00010 G07457 СЛИА
// 8(М13)
// GENERATED/FROM-LST bac.lst:1644 N_GEN 1548 КОМАНДА 00 011 7446  И     D07446
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650001000117446
    emit_word(W_0815, f);
    // --- WORD 0816 @ 007460 ---
// GENERATED/FROM-LST bac.lst:1645 N_GEN 1549 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST bac.lst:1646 N_GEN 1550 КОМАНДА 00 003 7446  СЧМ   D07446
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5436010000037446
    emit_word(W_0816, f);
    // --- WORD 0817 @ 007461 ---
// GENERATED/FROM-LST bac.lst:1647 N_GEN 1551 КОМАНДА 13 036 0100  СДА   64(М13)
// GENERATED/FROM-LST bac.lst:1648 N_GEN 1552 КОМАНДА 14 011 0000  И     (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5436010060110000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 007462 ---
// GENERATED/FROM-LST bac.lst:1649 N_GEN 1553 КОМАНДА 14 012 0000  НТЖ   (М14)
// GENERATED/FROM-LST bac.lst:1650 N_GEN 1554 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012000074150000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 007463 ---
// GENERATED/FROM-LST bac.lst:1651 N_GEN 1555 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:1652 N_GEN 1556 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000073000000
    emit_word(W_0819, f);
    // === SECTION: G07464 ===
    // --- WORD 0820 @ 007464 ---
// GENERATED/FROM-LST bac.lst:1653 N_GEN 1557 КОМАНДА 15 24 77764 G07464 УИА
// -12(М15)
// GENERATED/FROM-LST bac.lst:1654 N_GEN 1558 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647776446400060
    emit_word(W_0820, f);
    // --- WORD 0821 @ 007465 ---
// GENERATED/FROM-LST bac.lst:1655 N_GEN 1559 КОМАНДА 12 24 0000 УИА БФВВ(М12)
// GENERATED/FROM-LST bac.lst:1656 N_GEN 1560 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247140073107450
    emit_word(W_0821, f);
    // --- WORD 0822 @ 007466 ---
// GENERATED/FROM-LST bac.lst:1657 N_GEN 1561 КОМАНДА 00 100 1633  ЗП    ’71633’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163302200000
    emit_word(W_0822, f);
    // === SECTION: G07467 ===
    // --- WORD 0823 @ 007467 ---
// GENERATED/FROM-LST bac.lst:1659 N_GEN 1562 КОМАНДА 15 010 7511 G07467 СЧ
// D07475+12(М15)
// GENERATED/FROM-LST bac.lst:1660 N_GEN 1563 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410751100360150
    emit_word(W_0823, f);
    // --- WORD 0824 @ 007470 ---
// GENERATED/FROM-LST bac.lst:1661 N_GEN 1564 КОМАНДА 00 112 1633  НТЖ   ’71633’
// GENERATED/FROM-LST bac.lst:1662 N_GEN 1565 КОМАНДА 00 26 07472  ПО    G07472
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112163302607472
    emit_word(W_0824, f);
    // --- WORD 0825 @ 007471 ---
// GENERATED/FROM-LST bac.lst:1663 N_GEN 1566 КОМАНДА 15 37 07467 ЦИКЛ
// G07467(М15)
// COMMENT-SOURCE bac.be:1540 В ТЕКСТОВОЙ ФОРМЕ В ВОСЬМЕРИЧНОЕ
// PROVENANCE lst-code PROVED  OBJECT 6770746702200000
    emit_word(W_0825, f);
    // === SECTION: G07472 ===
    // --- WORD 0826 @ 007472 ---
// GENERATED/FROM-LST bac.lst:1665 N_GEN 1567 КОМАНДА 15 010 7511 G07472 СЧ
// D07475+12(М15)
// GENERATED/FROM-LST bac.lst:1666 N_GEN 1568 КОМАНДА 00 036 0117  СДА   64+15
// COMMENT-SOURCE bac.be:1541 ПРИ ВЫХОДЕ М13 = 0   - ОБРАБ.ПОСЛЕДН.ОПЕРАНД
// PROVENANCE lst-code PROVED  OBJECT 6410751100360117
    emit_word(W_0826, f);
    // --- WORD 0827 @ 007473 ---
// GENERATED/FROM-LST bac.lst:1667 N_GEN 1569 КОМАНДА 00 011 0000  И     Е5П1
// GENERATED/FROM-LST bac.lst:1668 N_GEN 1570 КОМАНДА 00 100 1630  ЗП    ’71630’
// GENERATED/N2 L: +СЕРП/Е5П1=000143 +extra 10000
// COMMENT-SOURCE bac.be:1542 РАБОЧАЯ ЯЧЕЙКА - Р        ВОЗВРАТ ПО М15
// PROVENANCE lst-reloc TESTED  OBJECT 0011014301001630
    emit_word(W_0827, f);
    // --- WORD 0828 @ 007474 ---
// GENERATED/FROM-LST bac.lst:1669 N_GEN 1571 КОМАНДА 15 23 07511 МОД
// D07475+12(М15)
// GENERATED/FROM-LST bac.lst:1670 N_GEN 1572 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6630751103000000
    emit_word(W_0828, f);
    // === SECTION: D07475 ===
    // --- WORD 0829 @ 007475 ---
// GENERATED/FROM-LST bac.lst:1671 N_GEN 1573 КОМАНДА 02 26 00000 D07475 КОНК
// П’Л00’
// GENERATED/FROM-LST bac.lst:1672 N_GEN 1574 КОМАНДА 00 00 06043 КОНК А(G06043)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1260000000006043
    emit_word(W_0829, f);
    // --- WORD 0830 @ 007476 ---
// GENERATED/FROM-LST bac.lst:1673 N_GEN 1575 КОМАНДА 02 04 00000  КОНК  П’В00’
// GENERATED/FROM-LST bac.lst:1674 N_GEN 1576 КОМАНДА 00 02 06211 ДК 2,G06211
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1040000000206211
    emit_word(W_0830, f);
    // --- WORD 0831 @ 007477 ---
// GENERATED/FROM-LST bac.lst:1675 N_GEN 1577 КОМАНДА 02 20 00000  КОНК  П’И00’
// GENERATED/FROM-LST bac.lst:1676 N_GEN 1578 КОМАНДА 00 00 06131 КОНК А(G06131)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1200000000006131
    emit_word(W_0831, f);
    // --- WORD 0832 @ 007500 ---
// GENERATED/FROM-LST bac.lst:1677 N_GEN 1579 КОМАНДА 02 32 00000  КОНК  П’Н00’
// GENERATED/FROM-LST bac.lst:1678 N_GEN 1580 КОМАНДА 00 01 06043 ДК 1,G06043
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1320000000106043
    emit_word(W_0832, f);
    // --- WORD 0833 @ 007501 ---
// GENERATED/FROM-LST bac.lst:1679 N_GEN 1581 КОМАНДА 02 16 00000  КОНК  П’З00’
// GENERATED/FROM-LST bac.lst:1680 N_GEN 1582 КОМАНДА 00 01 06042 ДК 1,G06042
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1160000000106042
    emit_word(W_0833, f);
    // --- WORD 0834 @ 007502 ---
// GENERATED/FROM-LST bac.lst:1681 N_GEN 1583 КОМАНДА 03 02 00000  КОНК  П’С00’
// GENERATED/FROM-LST bac.lst:1682 N_GEN 1584 КОМАНДА 00 04 06650 ДК 4,G06650
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1420000000406650
    emit_word(W_0834, f);
    // --- WORD 0835 @ 007503 ---
// GENERATED/FROM-LST bac.lst:1683 N_GEN 1585 КОМАНДА 02 36 00000  КОНК  П’П00’
// GENERATED/FROM-LST bac.lst:1684 N_GEN 1586 КОМАНДА 00 03 06447 ДК 3,G06447
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1360000000306447
    emit_word(W_0835, f);
    // --- WORD 0836 @ 007504 ---
// GENERATED/FROM-LST bac.lst:1685 N_GEN 1587 КОМАНДА 02 24 00000  КОНК  П’К00’
// GENERATED/FROM-LST bac.lst:1686 N_GEN 1588 КОМАНДА 00 00 07512 КОНК А(G07512)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000000007512
    emit_word(W_0836, f);
    // --- WORD 0837 @ 007505 ---
// GENERATED/FROM-LST bac.lst:1687 N_GEN 1589 КОМАНДА 02 00 00000  КОНК  П’А00’
// GENERATED/FROM-LST bac.lst:1688 N_GEN 1590 КОМАНДА 00 00 07522 КОНК А(G07522)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000000007522
    emit_word(W_0837, f);
    // --- WORD 0838 @ 007506 ---
// GENERATED/FROM-LST bac.lst:1689 N_GEN 1591 КОМАНДА 04 24 00000  КОНК  П’V00’
// GENERATED/FROM-LST bac.lst:1690 N_GEN 1592 КОМАНДА 00 00 07526 КОНК А(G07526)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000000007526
    emit_word(W_0838, f);
    // --- WORD 0839 @ 007507 ---
// GENERATED/FROM-LST bac.lst:1691 N_GEN 1593 КОМАНДА 03 10 00000  КОНК  П’Ф00’
// GENERATED/FROM-LST bac.lst:1692 N_GEN 1594 КОМАНДА 00 00 07614 КОНК А(G07614)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1500000000007614
    emit_word(W_0839, f);
    // --- WORD 0840 @ 007510 ---
// GENERATED/FROM-LST bac.lst:1693 N_GEN 1595 КОМАНДА 17 36 00000 КОНК
// В’77600000’
// GENERATED/FROM-LST bac.lst:1694 N_GEN 1596 КОМАНДА 00 02 06240 ДК 2,G06240
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7760000000206240
    emit_word(W_0840, f);
    // --- WORD 0841 @ 007511 ---
// GENERATED/FROM-LST bac.lst:1695 N_GEN 1597 КОМАНДА 11 04 00000 КОНК
// В’44400000’
// GENERATED/FROM-LST bac.lst:1696 N_GEN 1598 КОМАНДА 00 02 06412 ДК 2,G06412
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4440000000206412
    emit_word(W_0841, f);
    // === SECTION: G07512 ===
    // --- WORD 0842 @ 007512 ---
// GENERATED/FROM-LST bac.lst:1697 N_GEN 1599 КОМАНДА 00 23 71631 G07512 МОД
// ’71631’
// GENERATED/FROM-LST bac.lst:1698 N_GEN 1600 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237163176400000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 007513 ---
// GENERATED/FROM-LST bac.lst:1699 N_GEN 1601 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1700 N_GEN 1602 КОМАНДА 00 072 7520  Э72   D07520
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000727520
    emit_word(W_0843, f);
    // --- WORD 0844 @ 007514 ---
// GENERATED/FROM-LST bac.lst:1701 N_GEN 1603 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1702 N_GEN 1604 КОМАНДА 00 072 7517  Э72   D07517
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000727517
    emit_word(W_0844, f);
    // --- WORD 0845 @ 007515 ---
// GENERATED/FROM-LST bac.lst:1703 N_GEN 1605 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1706 N_GEN 1606 КОМАНДА 00 072 7521  Э72   D07521
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000727521
    emit_word(W_0845, f);
    // --- WORD 0846 @ 007516 ---
// GENERATED/FROM-LST bac.lst:1707 N_GEN 1607 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST bac.lst:1708 N_GEN 1608 КОМАНДА 00 30 06000  ПБ    БАЦ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000003006000
    emit_word(W_0846, f);
    // === SECTION: D07517 ===
    // --- WORD 0847 @ 007517 ---
// GENERATED/FROM-LST bac.lst:1709 N_GEN 1609 КОМАНДА 4057770000 000000 D07517
// КОНД В’4057770000000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4057770000000000
    emit_word(W_0847, f);
    // === SECTION: D07520 ===
    // --- WORD 0848 @ 007520 ---
// GENERATED/FROM-LST bac.lst:1710 N_GEN 1610 КОМАНДА 4700000000 000000 D07520
// КОНД В’4700000000000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4700000000000000
    emit_word(W_0848, f);
    // === SECTION: D07521 ===
    // --- WORD 0849 @ 007521 ---
// GENERATED/FROM-LST bac.lst:1711 N_GEN 1611 КОМАНДА 0004050607 107700 D07521
// КОНД В’0004050607107700’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0004050607107700
    emit_word(W_0849, f);
    // === SECTION: G07522 ===
    // --- WORD 0850 @ 007522 ---
// GENERATED/FROM-LST bac.lst:1712 N_GEN 1612 КОМАНДА 00 010 0000 G07522 СЧ Е1
// GENERATED/FROM-LST bac.lst:1713 N_GEN 1613 КОМАНДА 00 000 0000  ЗП    ПЧЕСТЬ
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/N2 R: +СЕРП/ПЧЕСТЬ=070077 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501000077
    emit_word(W_0850, f);
    // --- WORD 0851 @ 007523 ---
// GENERATED/FROM-LST bac.lst:1714 N_GEN 1614 КОМАНДА 00 012 7525  НТЖ   D07525
// GENERATED/FROM-LST bac.lst:1715 N_GEN 1615 КОМАНДА 00 075 7525  Э75   D07525
// COMMENT-SOURCE bac.be:1587 ПОСИМВОЛЬНОЕ ЧТЕНИЕ ПО М12
// COMMENT-SOURCE bac.be:1588 ПОЗИЦИЯ УСТАНАВЛИВАЕТСЯ НА М11
// PROVENANCE lst-code PROVED  OBJECT 0012752500757525
    emit_word(W_0851, f);
    // --- WORD 0852 @ 007524 ---
// GENERATED/FROM-LST bac.lst:1716 N_GEN 1616 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST bac.lst:1717 N_GEN 1617 КОМАНДА 00 062 0076  Э62   ’76’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 10000
// COMMENT-SOURCE bac.be:1589 ПЕРВЫЙ БАЙТ - М11=48
// PROVENANCE lst-reloc TESTED  OBJECT 0011011500620076
    emit_word(W_0852, f);
    // === SECTION: D07525 ===
    // --- WORD 0853 @ 007525 ---
// GENERATED/FROM-LST bac.lst:1719 N_GEN 1619 КОМАНДА 00 30 06032 D07525 ПБ
// G06032
// GENERATED/FROM-LST bac.lst:1720 N_GEN 1620 КОМАНДА 00 00 00001  КОНК  П’001’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300603200000001
    emit_word(W_0853, f);
    // === SECTION: G07526 ===
    // --- WORD 0854 @ 007526 ---
// GENERATED/FROM-LST bac.lst:1721 N_GEN 1621 КОМАНДА 00 010 0000 G07526 СЧ Е1
// GENERATED/FROM-LST bac.lst:1722 N_GEN 1622 КОМАНДА 00 012 7530  НТЖ   D07530
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011500127530
    emit_word(W_0854, f);
    // --- WORD 0855 @ 007527 ---
// GENERATED/FROM-LST bac.lst:1723 N_GEN 1623 КОМАНДА 00 000 7530  ЗП    D07530
// GENERATED/FROM-LST bac.lst:1724 N_GEN 1624 КОМАНДА 00 30 06032  ПБ    G06032
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000753003006032
    emit_word(W_0855, f);
    // === SECTION: D07530 ===
    // --- WORD 0856 @ 007530 ---
// GENERATED/FROM-LST bac.lst:1725 N_GEN 1625 КОМАНДА 0000000000 000000 D07530
// КОНД В’0’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // === SECTION: G07531 ===
    // --- WORD 0857 @ 007531 ---
// GENERATED/FROM-LST bac.lst:1726 N_GEN 1626 КОМАНДА 00 22 00000  G07531 МОДА
// GENERATED/FROM-LST bac.lst:1727 N_GEN 1627 КОМАНДА 16 31 07450 ПВ G07450(М16)
// COMMENT-SOURCE bac.be:1600 ПОСИМВОЛЬНАЯ ЗАПИСЬ ПО М14
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0857, f);
    // --- WORD 0858 @ 007532 ---
// GENERATED/FROM-LST bac.lst:1728 N_GEN 1628 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/FROM-LST bac.lst:1729 N_GEN 1629 КОМАНДА 00 26 07531  ПО    G07531
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// COMMENT-SOURCE bac.be:1601 ПОЗИЦИЯ УСТАНАВЛИВАЕТСЯ НА М13
// COMMENT-SOURCE bac.be:1602 ЗАПИСЬ В ПЕРВЫЙ БАЙТ - М13=-48
// PROVENANCE lst-reloc TESTED  OBJECT 0012003202607531
    emit_word(W_0858, f);
    // --- WORD 0859 @ 007533 ---
// GENERATED/FROM-LST bac.lst:1730 N_GEN 1630 КОМАНДА 00 012 0000  НТЖ   Е4П1
// GENERATED/FROM-LST bac.lst:1731 N_GEN 1631 КОМАНДА 11 25 00010  СЛИА  8(М11)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 20000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012003246500010
    emit_word(W_0859, f);
    // --- WORD 0860 @ 007534 ---
// GENERATED/FROM-LST bac.lst:1732 N_GEN 1632 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0860, f);
    // === SECTION: G07535 ===
    // --- WORD 0861 @ 007535 ---
// GENERATED/FROM-LST bac.lst:1734 N_GEN 1633 КОМАНДА 00 010 7530 G07535 СЧ
// D07530
// GENERATED/FROM-LST bac.lst:1735 N_GEN 1634 КОМАНДА 00 27 07540  ПЕ    G07540
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010753002707540
    emit_word(W_0861, f);
    // --- WORD 0862 @ 007536 ---
// GENERATED/FROM-LST bac.lst:1736 N_GEN 1635 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1737 N_GEN 1636 КОМАНДА 13 31 07555 ПВ G07555(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000057107555
    emit_word(W_0862, f);
    // --- WORD 0863 @ 007537 ---
// GENERATED/FROM-LST bac.lst:1738 N_GEN 1637 КОМАНДА 00 27 06032  ПЕ    G06032
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270603202200000
    emit_word(W_0863, f);
    // === SECTION: G07540 ===
    // --- WORD 0864 @ 007540 ---
// GENERATED/FROM-LST bac.lst:1740 N_GEN 1638 КОМАНДА 00 23 07525 G07540 МОД
// D07525
// GENERATED/FROM-LST bac.lst:1741 N_GEN 1639 КОМАНДА 00 30 07541  ПБ    G07541
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230752503007541
    emit_word(W_0864, f);
    // === SECTION: G07541 ===
    // --- WORD 0865 @ 007541 ---
// GENERATED/FROM-LST bac.lst:1742 N_GEN 1640 КОМАНДА 00 22 00000  G07541 МОДА
// GENERATED/FROM-LST bac.lst:1743 N_GEN 1641 КОМАНДА 00 064 7543  Э64   D07543
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000647543
    emit_word(W_0865, f);
    // --- WORD 0866 @ 007542 ---
// GENERATED/FROM-LST bac.lst:1744 N_GEN 1642 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0866, f);
    // === SECTION: D07543 ===
    // --- WORD 0867 @ 007543 ---
// GENERATED/FROM-LST bac.lst:1746 N_GEN 1643 КОМАНДА 6000000060 000000 D07543
// КОНД В’6000000060000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6000000060000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 007544 ---
// GENERATED/FROM-LST bac.lst:1747 N_GEN 1644 КОМАНДА 0000000040 000000 КОНД
// В’0000000040000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0868, f);
    // === SECTION: G07545 ===
    // --- WORD 0869 @ 007545 ---
// GENERATED/FROM-LST bac.lst:1748 N_GEN 1645 КОМАНДА 12 000 0000 G07545 ЗП
// (М12)
// GENERATED/FROM-LST bac.lst:1749 N_GEN 1646 КОМАНДА 00 071 7605  Э71   D07605
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5000000000717605
    emit_word(W_0869, f);
    // --- WORD 0870 @ 007546 ---
// GENERATED/FROM-LST bac.lst:1750 N_GEN 1647 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1751 N_GEN 1648 КОМАНДА 00 071 7607  Э71   D07607
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000717607
    emit_word(W_0870, f);
    // --- WORD 0871 @ 007547 ---
// GENERATED/FROM-LST bac.lst:1752 N_GEN 1649 КОМАНДА 00 011 0000  И     Е25
// GENERATED/FROM-LST bac.lst:1753 N_GEN 1650 КОМАНДА 13 27 00000  ПЕ    (М13)
// GENERATED/N2 L: +СЕРП/Е25=000065 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011006556700000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 007550 ---
// GENERATED/FROM-LST bac.lst:1754 N_GEN 1651 КОМАНДА 00 010 7612  СЧ    D07612
// GENERATED/FROM-LST bac.lst:1755 N_GEN 1652 КОМАНДА 00 000 7613  ЗП    D07613
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010761200007613
    emit_word(W_0872, f);
    // --- WORD 0873 @ 007551 ---
// GENERATED/FROM-LST bac.lst:1756 N_GEN 1653 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1757 N_GEN 1654 КОМАНДА 00 071 7604  Э71   D07604
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000717604
    emit_word(W_0873, f);
    // --- WORD 0874 @ 007552 ---
// GENERATED/FROM-LST bac.lst:1758 N_GEN 1655 КОМАНДА 00 010 7607  СЧ    D07607
// GENERATED/FROM-LST bac.lst:1759 N_GEN 1656 КОМАНДА 00 062 0102  Э62   ’102’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010760700620102
    emit_word(W_0874, f);
    // --- WORD 0875 @ 007553 ---
// GENERATED/FROM-LST bac.lst:1760 N_GEN 1657 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1761 N_GEN 1658 КОМАНДА 00 071 7607  Э71   D07607
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000717607
    emit_word(W_0875, f);
    // --- WORD 0876 @ 007554 ---
// GENERATED/FROM-LST bac.lst:1762 N_GEN 1659 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST bac.lst:1763 N_GEN 1660 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000057000000
    emit_word(W_0876, f);
    // === SECTION: G07555 ===
    // --- WORD 0877 @ 007555 ---
// GENERATED/FROM-LST bac.lst:1764 N_GEN 1661 КОМАНДА 00 22 00000  G07555 МОДА
// GENERATED/FROM-LST bac.lst:1765 N_GEN 1662 КОМАНДА 00 071 7606  Э71   D07606
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000717606
    emit_word(W_0877, f);
    // --- WORD 0878 @ 007556 ---
// GENERATED/FROM-LST bac.lst:1766 N_GEN 1663 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1767 N_GEN 1664 КОМАНДА 00 071 7607  Э71   D07607
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000717607
    emit_word(W_0878, f);
    // --- WORD 0879 @ 007557 ---
// GENERATED/FROM-LST bac.lst:1768 N_GEN 1665 КОМАНДА 00 011 0000  И     Е25
// GENERATED/FROM-LST bac.lst:1771 N_GEN 1666 КОМАНДА 13 30 00000  ПБ    (М13)
// GENERATED/N2 L: +СЕРП/Е25=000065 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011006557000000
    emit_word(W_0879, f);
    // === SECTION: G07560 ===
    // --- WORD 0880 @ 007560 ---
// GENERATED/FROM-LST bac.lst:1772 N_GEN 1667 КОМАНДА 12 24 0000 G07560 УИА
// БФВВ(М12)
// GENERATED/FROM-LST bac.lst:1773 N_GEN 1668 КОМАНДА 00 010 7610  СЧ    D07610
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5247140000107610
    emit_word(W_0880, f);
    // --- WORD 0881 @ 007561 ---
// GENERATED/FROM-LST bac.lst:1774 N_GEN 1669 КОМАНДА 00 27 07571  ПЕ    G07571
// GENERATED/FROM-LST bac.lst:1775 N_GEN 1670 КОМАНДА 00 071 0000  Э71   ВСЕЕД
// GENERATED/N2 R: +СЕРП/ВСЕЕД=000145 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0270757100710145
    emit_word(W_0881, f);
    // --- WORD 0882 @ 007562 ---
// GENERATED/FROM-LST bac.lst:1776 N_GEN 1671 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST bac.lst:1777 N_GEN 1672 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000074000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 007563 ---
// GENERATED/FROM-LST bac.lst:1778 N_GEN 1673 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST bac.lst:1779 N_GEN 1674 КОМАНДА 00 015 7605  ИЛИ   D07605
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006400157605
    emit_word(W_0883, f);
    // --- WORD 0884 @ 007564 ---
// GENERATED/FROM-LST bac.lst:1780 N_GEN 1675 КОМАНДА 00 000 7605  ЗП    D07605
// GENERATED/FROM-LST bac.lst:1781 N_GEN 1676 КОМАНДА 00 012 7606  НТЖ   D07606
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000760500127606
    emit_word(W_0884, f);
    // --- WORD 0885 @ 007565 ---
// GENERATED/FROM-LST bac.lst:1782 N_GEN 1677 КОМАНДА 00 000 7606  ЗП    D07606
// GENERATED/FROM-LST bac.lst:1783 N_GEN 1678 КОМАНДА 00 012 7604  НТЖ   D07604
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000760600127604
    emit_word(W_0885, f);
    // --- WORD 0886 @ 007566 ---
// GENERATED/FROM-LST bac.lst:1784 N_GEN 1679 КОМАНДА 00 001 7604  ЗПМ   D07604
// GENERATED/FROM-LST bac.lst:1785 N_GEN 1680 КОМАНДА 00 015 7607  ИЛИ   D07607
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0001760400157607
    emit_word(W_0886, f);
    // --- WORD 0887 @ 007567 ---
// GENERATED/FROM-LST bac.lst:1786 N_GEN 1681 КОМАНДА 00 000 7607  ЗП    D07607
// GENERATED/FROM-LST bac.lst:1787 N_GEN 1682 КОМАНДА 00 015 0000  ИЛИ   Е26
// GENERATED/N2 R: +СЕРП/Е26=000064 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000760700150064
    emit_word(W_0887, f);
    // --- WORD 0888 @ 007570 ---
// GENERATED/FROM-LST bac.lst:1788 N_GEN 1683 КОМАНДА 00 000 7610  ЗП    D07610
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000761002200000
    emit_word(W_0888, f);
    // === SECTION: G07571 ===
    // --- WORD 0889 @ 007571 ---
// GENERATED/FROM-LST bac.lst:1790 N_GEN 1684 КОМАНДА 16 24 00005 G07571 УИА
// 5(М16)
// GENERATED/FROM-LST bac.lst:1791 N_GEN 1685 КОМАНДА 14 24 07571 УИА
// G07571(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000562407571
    emit_word(W_0889, f);
    // --- WORD 0890 @ 007572 ---
// GENERATED/FROM-LST bac.lst:1792 N_GEN 1686 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bac.lst:1793 N_GEN 1687 КОМАНДА 00 050 0177  Э50   ’177’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600500177
    emit_word(W_0890, f);
    // --- WORD 0891 @ 007573 ---
// GENERATED/FROM-LST bac.lst:1794 N_GEN 1688 КОМАНДА 00 27 07574  ПЕ    G07574
// GENERATED/FROM-LST bac.lst:1795 N_GEN 1689 КОМАНДА 00 30 07600  ПБ    G07600
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270757403007600
    emit_word(W_0891, f);
    // === SECTION: G07574 ===
    // --- WORD 0892 @ 007574 ---
// GENERATED/FROM-LST bac.lst:1796 N_GEN 1690 КОМАНДА 00 010 7603 G07574 СЧ
// D07603
// GENERATED/FROM-LST bac.lst:1797 N_GEN 1691 КОМАНДА 13 31 07545 ПВ G07545(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010760357107545
    emit_word(W_0892, f);
    // --- WORD 0893 @ 007575 ---
// GENERATED/FROM-LST bac.lst:1798 N_GEN 1692 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST bac.lst:1799 N_GEN 1693 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000000360150
    emit_word(W_0893, f);
    // --- WORD 0894 @ 007576 ---
// GENERATED/FROM-LST bac.lst:1800 N_GEN 1694 КОМАНДА 00 012 7446  НТЖ   D07446
// GENERATED/FROM-LST bac.lst:1801 N_GEN 1695 КОМАНДА 00 27 07512  ПЕ    G07512
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012744602707512
    emit_word(W_0894, f);
    // --- WORD 0895 @ 007577 ---
// GENERATED/FROM-LST bac.lst:1802 N_GEN 1696 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    emit_word(W_0895, f);
    // === SECTION: G07600 ===
    // --- WORD 0896 @ 007600 ---
// GENERATED/FROM-LST bac.lst:1804 N_GEN 1697 КОМАНДА 14 24 07600 G07600 УИА
// G07600(М14)
// GENERATED/FROM-LST bac.lst:1805 N_GEN 1698 КОМАНДА 00 010 6466  СЧ    D06466
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240760000106466
    emit_word(W_0896, f);
    // --- WORD 0897 @ 007601 ---
// GENERATED/FROM-LST bac.lst:1806 N_GEN 1699 КОМАНДА 00 015 0000  ИЛИ   Е19
// GENERATED/FROM-LST bac.lst:1807 N_GEN 1700 КОМАНДА 00 050 0177  Э50   ’177’
// GENERATED/N2 L: +СЕРП/Е19=000073 +extra 50000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015007300500177
    emit_word(W_0897, f);
    // --- WORD 0898 @ 007602 ---
// GENERATED/FROM-LST bac.lst:1808 N_GEN 1701 КОМАНДА 00 27 07574  ПЕ    G07574
// GENERATED/FROM-LST bac.lst:1809 N_GEN 1702 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270757467000000
    emit_word(W_0898, f);
    // === SECTION: D07603 ===
    // --- WORD 0899 @ 007603 ---
// GENERATED/FROM-LST bac.lst:1810 N_GEN 1703 КОМАНДА 1323004514 205777 D07603
// КОНД П’НРЕС-0’В’377’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1323004514205777
    emit_word(W_0899, f);
    // === SECTION: D07604 ===
    // --- WORD 0900 @ 007604 ---
// GENERATED/FROM-LST bac.lst:1811 N_GEN 1704 КОМАНДА 14 014 7613 D07604 КК
// ’14’,D07613(М14)
// GENERATED/FROM-LST bac.lst:1812 N_GEN 1705 КОМАНДА 14 000 7713 КК
// 0,G07712+1(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6014761360007713
    emit_word(W_0900, f);
    // === SECTION: D07605 ===
    // --- WORD 0901 @ 007605 ---
// GENERATED/FROM-LST bac.lst:1813 N_GEN 1706 КОМАНДА 5034000051 000026 D07605
// КОНД В’5034000051000026’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5034000051000026
    emit_word(W_0901, f);
    // === SECTION: D07606 ===
    // --- WORD 0902 @ 007606 ---
// GENERATED/FROM-LST bac.lst:1814 N_GEN 1707 КОМАНДА 3014000030 000126 D07606
// КОНД В’3014000030000126’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3014000030000126
    emit_word(W_0902, f);
    // === SECTION: D07607 ===
    // --- WORD 0903 @ 007607 ---
// GENERATED/FROM-LST bac.lst:1815 N_GEN 1708 КОМАНДА 0120000000 000000 D07607
// КОНД П’500000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000000000000
    emit_word(W_0903, f);
    // === SECTION: D07610 ===
    // --- WORD 0904 @ 007610 ---
// GENERATED/FROM-LST bac.lst:1816 N_GEN 1709 КОМАНДА 0000000000 000000 D07610
// КОНД В’0’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // === SECTION: D07611 ===
    // --- WORD 0905 @ 007611 ---
// GENERATED/FROM-LST bac.lst:1817 N_GEN 1710 КОМАНДА 0267437700 000000 D07611
// КОНД В’0267437700000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0267437700000000
    emit_word(W_0905, f);
    // === SECTION: D07612 ===
    // --- WORD 0906 @ 007612 ---
// GENERATED/FROM-LST bac.lst:1818 N_GEN 1711 КОМАНДА 0367437700 000000 D07612
// КОНД В’0367437700000000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0367437700000000
    emit_word(W_0906, f);
    // === SECTION: D07613 ===
    // --- WORD 0907 @ 007613 ---
// GENERATED/FROM-LST bac.lst:1819 N_GEN 1712 КОМАНДА 0000000000 000000 D07613
// КОНД В’0’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // === SECTION: G07614 ===
    // --- WORD 0908 @ 007614 ---
// GENERATED/FROM-LST bac.lst:1820 N_GEN 1713 КОМАНДА 00 010 0000 G07614 СЧ
// Е24П1
// GENERATED/FROM-LST bac.lst:1821 N_GEN 1714 КОМАНДА 00 100 1601  ЗП    ’71601’
// GENERATED/N2 L: +СЕРП/Е24П1=000031 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003101001601
    emit_word(W_0908, f);
    // --- WORD 0909 @ 007615 ---
// GENERATED/FROM-LST bac.lst:1822 N_GEN 1715 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST bac.lst:1823 N_GEN 1716 КОМАНДА 01 24 00000  УИА   (М1)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000206400000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 007616 ---
// GENERATED/FROM-LST bac.lst:1824 N_GEN 1717 КОМАНДА 07 24 00000  УИА   (М7)
// GENERATED/FROM-LST bac.lst:1825 N_GEN 1718 КОМАНДА 03 31 06672 ПВ G06672(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640000017106672
    emit_word(W_0910, f);
    // --- WORD 0911 @ 007617 ---
// GENERATED/FROM-LST bac.lst:1826 N_GEN 1719 КОМАНДА 04 35 06125 ПИНО
// G06125(М4)
// GENERATED/FROM-LST bac.lst:1827 N_GEN 1720 КОМАНДА 00 010 7271  СЧ    D07271
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350612500107271
    emit_word(W_0911, f);
    // --- WORD 0912 @ 007620 ---
// GENERATED/FROM-LST bac.lst:1828 N_GEN 1721 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/FROM-LST bac.lst:1829 N_GEN 1722 КОМАНДА 00 075 7271  Э75   D07271
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011500757271
    emit_word(W_0912, f);
    // --- WORD 0913 @ 007621 ---
// GENERATED/FROM-LST bac.lst:1830 N_GEN 1723 КОМАНДА 00 010 7326  СЧ    D07326
// GENERATED/FROM-LST bac.lst:1831 N_GEN 1724 КОМАНДА 00 036 0066  СДА   64-10
// COMMENT-SOURCE bac.be:1696 БЛОКИ ВЫДАЧИ И ПРИЕМА С ТЕРМИНАЛА
// PROVENANCE lst-code PROVED  OBJECT 0010732600360066
    emit_word(W_0913, f);
    // --- WORD 0914 @ 007622 ---
// GENERATED/FROM-LST bac.lst:1832 N_GEN 1725 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST bac.lst:1833 N_GEN 1726 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600360054
    emit_word(W_0914, f);
    // --- WORD 0915 @ 007623 ---
// GENERATED/FROM-LST bac.lst:1836 N_GEN 1727 КОМАНДА 00 015 6464  ИЛИ   D06464
// GENERATED/FROM-LST bac.lst:1837 N_GEN 1728 КОМАНДА 00 100 1622  ЗП    ’71622’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015646401001622
    emit_word(W_0915, f);
    // --- WORD 0916 @ 007624 ---
// GENERATED/FROM-LST bac.lst:1838 N_GEN 1729 КОМАНДА 05 24 77720  УИА   -48(М5)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647772002200000
    emit_word(W_0916, f);
    // === SECTION: G07625 ===
    // --- WORD 0917 @ 007625 ---
// GENERATED/FROM-LST bac.lst:1840 N_GEN 1730 КОМАНДА 00 010 0000  G07625 СЧ
// GENERATED/FROM-LST bac.lst:1841 N_GEN 1731 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000001001641
    emit_word(W_0917, f);
    // --- WORD 0918 @ 007626 ---
// GENERATED/FROM-LST bac.lst:1842 N_GEN 1732 КОМАНДА 00 010 7636  СЧ    D07636
// GENERATED/FROM-LST bac.lst:1843 N_GEN 1733 КОМАНДА 00 000 7643  ЗП    D07643
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010763600007643
    emit_word(W_0918, f);
    // === SECTION: G07627 ===
    // --- WORD 0919 @ 007627 ---
// GENERATED/FROM-LST bac.lst:1844 N_GEN 1734 КОМАНДА 00 23 71641 G07627 МОД
// ’71641’
// GENERATED/FROM-LST bac.lst:1845 N_GEN 1735 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237164112477773
    emit_word(W_0919, f);
    // === SECTION: G07630 ===
    // --- WORD 0920 @ 007630 ---
// GENERATED/FROM-LST bac.lst:1846 N_GEN 1736 КОМАНДА 00 010 0000 G07630 СЧ БФВВ
// GENERATED/FROM-LST bac.lst:1847 N_GEN 1737 КОМАНДА 02 012 7646 НТЖ
// D07643+3(М2)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140010127646
    emit_word(W_0920, f);
    // --- WORD 0921 @ 007631 ---
// GENERATED/FROM-LST bac.lst:1848 N_GEN 1738 КОМАНДА 00 26 07635  ПО    G07635
// GENERATED/FROM-LST bac.lst:1849 N_GEN 1739 КОМАНДА 02 37 07630 ЦИКЛ
// G07630(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260763513707630
    emit_word(W_0921, f);
    // --- WORD 0922 @ 007632 ---
// GENERATED/FROM-LST bac.lst:1850 N_GEN 1740 КОМАНДА 00 23 71641  МОД   ’71641’
// GENERATED/FROM-LST bac.lst:1851 N_GEN 1741 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237164112400000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 007633 ---
// GENERATED/FROM-LST bac.lst:1852 N_GEN 1742 КОМАНДА 02 25 77773  СЛИА  -5(М2)
// GENERATED/FROM-LST bac.lst:1853 N_GEN 1743 КОМАНДА 02 34 07661 ПИО G07661(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777313407661
    emit_word(W_0923, f);
    // --- WORD 0924 @ 007634 ---
// GENERATED/FROM-LST bac.lst:1854 N_GEN 1744 КОМАНДА 02 25 00005  СЛИА  5(М2)
// GENERATED/FROM-LST bac.lst:1855 N_GEN 1745 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000503007703
    emit_word(W_0924, f);
    // === SECTION: G07635 ===
    // --- WORD 0925 @ 007635 ---
// GENERATED/FROM-LST bac.lst:1856 N_GEN 1746 КОМАНДА 17 24 71662 G07635 УИА
// ’71662’(М17)
// GENERATED/FROM-LST bac.lst:1857 N_GEN 1747 КОМАНДА 02 30 07654 ПБ G07654(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7647166213007654
    emit_word(W_0925, f);
    // === SECTION: D07636 ===
    // --- WORD 0926 @ 007636 ---
// GENERATED/FROM-LST bac.lst:1858 N_GEN 1748 КОМАНДА 0624244013 022417 D07636
// КОНД П’*NАМЕ ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0624244013022417
    emit_word(W_0926, f);
    // === SECTION: D07637 ===
    // --- WORD 0927 @ 007637 ---
// GENERATED/FROM-LST bac.lst:1859 N_GEN 1749 КОМАНДА 0622104513 044055 D07637
// КОНД П’*ВЕМSН’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0622104513044055
    emit_word(W_0927, f);
    // === SECTION: D07640 ===
    // --- WORD 0928 @ 007640 ---
// GENERATED/FROM-LST bac.lst:1860 N_GEN 1750 КОМАНДА 1242646625 653527 D07640
// КОНД П’КНЦ◇◇◇’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242646625653527
    emit_word(W_0928, f);
    // --- WORD 0929 @ 007641 ---
// GENERATED/FROM-LST bac.lst:1861 N_GEN 1751 КОМАНДА 2645344512 427055 КОНД
// М40П’_’П’◇ЕКОН’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2645344512427055
    emit_word(W_0929, f);
    // === SECTION: D07642 ===
    // --- WORD 0930 @ 007642 ---
// GENERATED/FROM-LST bac.lst:1862 N_GEN 1752 КОМАНДА 1122505613 222466 D07642
// КОНД П’ЕКОНЕЦ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1122505613222466
    emit_word(W_0930, f);
    // === SECTION: D07643 ===
    // --- WORD 0931 @ 007643 ---
// GENERATED/FROM-LST bac.lst:1863 N_GEN 1753 КОМАНДА 0624244013 022417 D07643
// КОНД П’*NАМЕ ’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0624244013022417
    emit_word(W_0931, f);
    // --- WORD 0932 @ 007644 ---
// GENERATED/FROM-LST bac.lst:1864 N_GEN 1754 КОМАНДА 0300601406 214431 КОНД
// П’///***’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300601406214431
    emit_word(W_0932, f);
    // --- WORD 0933 @ 007645 ---
// GENERATED/FROM-LST bac.lst:1865 N_GEN 1755 КОМАНДА 0300601404 411022 КОНД
// П’///(((’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300601404411022
    emit_word(W_0933, f);
    // --- WORD 0934 @ 007646 ---
// GENERATED/FROM-LST bac.lst:1866 N_GEN 1756 КОМАНДА 0300601404 611423 КОНД
// П’///)))’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300601404611423
    emit_word(W_0934, f);
    // --- WORD 0935 @ 007647 ---
// GENERATED/FROM-LST bac.lst:1867 N_GEN 1757 КОМАНДА 02 24 00003  УИА   3(М2)
// GENERATED/FROM-LST bac.lst:1868 N_GEN 1758 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000303007703
    emit_word(W_0935, f);
    // --- WORD 0936 @ 007650 ---
// GENERATED/FROM-LST bac.lst:1869 N_GEN 1759 КОМАНДА 02 24 00003  УИА   3(М2)
// GENERATED/FROM-LST bac.lst:1870 N_GEN 1760 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000303007703
    emit_word(W_0936, f);
    // --- WORD 0937 @ 007651 ---
// GENERATED/FROM-LST bac.lst:1871 N_GEN 1761 КОМАНДА 00 010 7643  СЧ    D07643
// GENERATED/FROM-LST bac.lst:1872 N_GEN 1762 КОМАНДА 00 30 07666  ПБ    G07666
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010764303007666
    emit_word(W_0937, f);
    // --- WORD 0938 @ 007652 ---
// GENERATED/FROM-LST bac.lst:1873 N_GEN 1763 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST bac.lst:1874 N_GEN 1764 КОМАНДА 00 30 07661  ПБ    G07661
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000003007661
    emit_word(W_0938, f);
    // --- WORD 0939 @ 007653 ---
// GENERATED/FROM-LST bac.lst:1875 N_GEN 1765 КОМАНДА 02 24 00005  УИА   5(М2)
// GENERATED/FROM-LST bac.lst:1876 N_GEN 1766 КОМАНДА 00 30 07656  ПБ    G07656
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000503007656
    emit_word(W_0939, f);
    // === SECTION: G07654 ===
    // --- WORD 0940 @ 007654 ---
// GENERATED/FROM-LST bac.lst:1877 N_GEN 1767 КОМАНДА 00 110 1641 G07654 СЧ
// ’71641’
// GENERATED/FROM-LST bac.lst:1878 N_GEN 1768 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110164100360130
    emit_word(W_0940, f);
    // --- WORD 0941 @ 007655 ---
// GENERATED/FROM-LST bac.lst:1879 N_GEN 1769 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST bac.lst:1880 N_GEN 1770 КОМАНДА 00 30 07661  ПБ    G07661
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164103007661
    emit_word(W_0941, f);
    // === SECTION: G07656 ===
    // --- WORD 0942 @ 007656 ---
// GENERATED/FROM-LST bac.lst:1881 N_GEN 1771 КОМАНДА 00 110 1641 G07656 СЧ
// ’71641’
// GENERATED/FROM-LST bac.lst:1882 N_GEN 1772 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110164100360050
    emit_word(W_0942, f);
    // --- WORD 0943 @ 007657 ---
// GENERATED/FROM-LST bac.lst:1883 N_GEN 1773 КОМАНДА 00 043 0002  СЧИМ  М2
// GENERATED/FROM-LST bac.lst:1884 N_GEN 1774 КОМАНДА 17 015 0000  ИЛИ   (М17)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0043000274150000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 007660 ---
// GENERATED/FROM-LST bac.lst:1885 N_GEN 1775 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164102200000
    emit_word(W_0944, f);
    // === SECTION: G07661 ===
    // --- WORD 0945 @ 007661 ---
// GENERATED/FROM-LST bac.lst:1887 N_GEN 1776 КОМАНДА 05 044 0013 G07661 УИИ
// М13(М5)
// GENERATED/FROM-LST bac.lst:1888 N_GEN 1777 КОМАНДА 06 044 0014  УИИ   М14(М6)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001330440014
    emit_word(W_0945, f);
    // === SECTION: G07662 ===
    // --- WORD 0946 @ 007662 ---
// GENERATED/FROM-LST bac.lst:1889 N_GEN 1778 КОМАНДА 02 24 00002 G07662 УИА
// 2(М2)
// GENERATED/FROM-LST bac.lst:1890 N_GEN 1779 КОМАНДА 04 24 00001  УИА   1(М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000222400001
    emit_word(W_0946, f);
    // --- WORD 0947 @ 007663 ---
// GENERATED/FROM-LST bac.lst:1891 N_GEN 1780 КОМАНДА 13 044 0005  УИИ   М5(М13)
// GENERATED/FROM-LST bac.lst:1892 N_GEN 1781 КОМАНДА 14 044 0006  УИИ   М6(М14)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444000560440006
    emit_word(W_0947, f);
    // --- WORD 0948 @ 007664 ---
// GENERATED/FROM-LST bac.lst:1893 N_GEN 1782 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1894 N_GEN 1783 КОМАНДА 03 31 06777 ПВ G06777(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000017106777
    emit_word(W_0948, f);
    // --- WORD 0949 @ 007665 ---
// GENERATED/FROM-LST bac.lst:1895 N_GEN 1784 КОМАНДА 04 34 07627 ПИО G07627(М4)
// GENERATED/FROM-LST bac.lst:1896 N_GEN 1785 КОМАНДА 00 30 07712  ПБ    G07712
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340762703007712
    emit_word(W_0949, f);
    // === SECTION: G07666 ===
    // --- WORD 0950 @ 007666 ---
// GENERATED/FROM-LST bac.lst:1897 N_GEN 1786 КОМАНДА 00 010 7643 G07666 СЧ
// D07643
// GENERATED/FROM-LST bac.lst:1898 N_GEN 1787 КОМАНДА 00 012 7636  НТЖ   D07636
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010764300127636
    emit_word(W_0950, f);
    // --- WORD 0951 @ 007667 ---
// GENERATED/FROM-LST bac.lst:1901 N_GEN 1788 КОМАНДА 00 27 07673  ПЕ    G07673
// GENERATED/FROM-LST bac.lst:1902 N_GEN 1789 КОМАНДА 00 010 7637  СЧ    D07637
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270767300107637
    emit_word(W_0951, f);
    // --- WORD 0952 @ 007670 ---
// GENERATED/FROM-LST bac.lst:1903 N_GEN 1790 КОМАНДА 00 000 7643  ЗП    D07643
// GENERATED/FROM-LST bac.lst:1904 N_GEN 1791 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000764300100115
    emit_word(W_0952, f);
    // --- WORD 0953 @ 007671 ---
// GENERATED/FROM-LST bac.lst:1905 N_GEN 1792 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST bac.lst:1906 N_GEN 1793 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164112400000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 007672 ---
// GENERATED/FROM-LST bac.lst:1907 N_GEN 1794 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770302200000
    emit_word(W_0954, f);
    // === SECTION: G07673 ===
    // --- WORD 0955 @ 007673 ---
// GENERATED/FROM-LST bac.lst:1909 N_GEN 1795 КОМАНДА 00 010 7643 G07673 СЧ
// D07643
// GENERATED/FROM-LST bac.lst:1910 N_GEN 1796 КОМАНДА 00 012 7637  НТЖ   D07637
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010764300127637
    emit_word(W_0955, f);
    // --- WORD 0956 @ 007674 ---
// GENERATED/FROM-LST bac.lst:1911 N_GEN 1797 КОМАНДА 00 27 07700  ПЕ    G07700
// GENERATED/FROM-LST bac.lst:1912 N_GEN 1798 КОМАНДА 00 010 7640  СЧ    D07640
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270770000107640
    emit_word(W_0956, f);
    // --- WORD 0957 @ 007675 ---
// GENERATED/FROM-LST bac.lst:1913 N_GEN 1799 КОМАНДА 00 000 7643  ЗП    D07643
// GENERATED/FROM-LST bac.lst:1914 N_GEN 1800 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000764300100000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 007676 ---
// GENERATED/FROM-LST bac.lst:1915 N_GEN 1801 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/FROM-LST bac.lst:1916 N_GEN 1802 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100164112400001
    emit_word(W_0958, f);
    // --- WORD 0959 @ 007677 ---
// GENERATED/FROM-LST bac.lst:1917 N_GEN 1803 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300770302200000
    emit_word(W_0959, f);
    // === SECTION: G07700 ===
    // --- WORD 0960 @ 007700 ---
// GENERATED/FROM-LST bac.lst:1919 N_GEN 1804 КОМАНДА 00 010 7637 G07700 СЧ
// D07637
// GENERATED/FROM-LST bac.lst:1920 N_GEN 1805 КОМАНДА 00 000 7643  ЗП    D07643
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010763700007643
    emit_word(W_0960, f);
    // --- WORD 0961 @ 007701 ---
// GENERATED/FROM-LST bac.lst:1921 N_GEN 1806 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST bac.lst:1922 N_GEN 1807 КОМАНДА 00 100 1641  ЗП    ’71641’
// GENERATED/N2 L: +СЕРП/Е1=000115 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011501001641
    emit_word(W_0961, f);
    // --- WORD 0962 @ 007702 ---
// GENERATED/FROM-LST bac.lst:1923 N_GEN 1808 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST bac.lst:1924 N_GEN 1809 КОМАНДА 00 30 07703  ПБ    G07703
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000003007703
    emit_word(W_0962, f);
    // === SECTION: G07703 ===
    // --- WORD 0963 @ 007703 ---
// GENERATED/FROM-LST bac.lst:1925 N_GEN 1810 КОМАНДА 05 044 0013 G07703 УИИ
// М13(М5)
// GENERATED/FROM-LST bac.lst:1926 N_GEN 1811 КОМАНДА 06 044 0014  УИИ   М14(М6)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001330440014
    emit_word(W_0963, f);
    // --- WORD 0964 @ 007704 ---
// GENERATED/FROM-LST bac.lst:1927 N_GEN 1812 КОМАНДА 11 24 00060  УИА   48(М11)
// GENERATED/FROM-LST bac.lst:1928 N_GEN 1813 КОМАНДА 12 24 0000 УИА БФВВ(М12)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4640006052471400
    emit_word(W_0964, f);
    // --- WORD 0965 @ 007705 ---
// GENERATED/FROM-LST bac.lst:1929 N_GEN 1814 КОМАНДА 03 24 77671 УИА
// ’77671’(М3)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647767102200000
    emit_word(W_0965, f);
    // === SECTION: G07706 ===
    // --- WORD 0966 @ 007706 ---
// GENERATED/FROM-LST bac.lst:1931 N_GEN 1815 КОМАНДА 00 22 00000  G07706 МОДА
// GENERATED/FROM-LST bac.lst:1932 N_GEN 1816 КОМАНДА 16 31 07450 ПВ G07450(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073107450
    emit_word(W_0966, f);
    // --- WORD 0967 @ 007707 ---
// GENERATED/FROM-LST bac.lst:1933 N_GEN 1817 КОМАНДА 00 012 7063  НТЖ   D07063
// GENERATED/FROM-LST bac.lst:1934 N_GEN 1818 КОМАНДА 00 27 07747  ПЕ    G07747
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012706302707747
    emit_word(W_0967, f);
    // --- WORD 0968 @ 007710 ---
// GENERATED/FROM-LST bac.lst:1935 N_GEN 1819 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST bac.lst:1936 N_GEN 1820 КОМАНДА 02 34 07752 ПИО G07752(М2)
// COMMENT-SOURCE bac.be:1792 --------- ПОИСК СТАНДАРТНЫХ КАРТ
// PROVENANCE lst-code PROVED  OBJECT 1257777713407752
    emit_word(W_0968, f);
    // --- WORD 0969 @ 007711 ---
// GENERATED/FROM-LST bac.lst:1937 N_GEN 1821 КОМАНДА 00 010 7774  СЧ    D07774
// GENERATED/FROM-LST bac.lst:1938 N_GEN 1822 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010777473107455
    emit_word(W_0969, f);
    // === SECTION: G07712 ===
    // --- WORD 0970 @ 007712 ---
// GENERATED/FROM-LST bac.lst:1939 N_GEN 1823 КОМАНДА 02 25 77776 G07712 СЛИА
// -2(М2)
// GENERATED/FROM-LST bac.lst:1940 N_GEN 1824 КОМАНДА 15 31 07760 ПВ G07760(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1257777667107760
    emit_word(W_0970, f);
    // --- WORD 0971 @ 007713 ---
// GENERATED/FROM-LST bac.lst:1941 N_GEN 1825 КОМАНДА 02 35 07662 ПИНО
// G07662(М2)
// GENERATED/FROM-LST bac.lst:1942 N_GEN 1826 КОМАНДА 02 24 77773  УИА   -5(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1350766212477773
    emit_word(W_0971, f);
    // --- WORD 0972 @ 007714 ---
// GENERATED/FROM-LST bac.lst:1943 N_GEN 1827 КОМАНДА 00 23 71641  МОД   ’71641’
// GENERATED/FROM-LST bac.lst:1944 N_GEN 1828 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0237164122400000
    emit_word(W_0972, f);
    // === SECTION: G07715 ===
    // --- WORD 0973 @ 007715 ---
// GENERATED/FROM-LST bac.lst:1945 N_GEN 1829 КОМАНДА 04 010 7774 G07715 СЧ
// D07774(М4)
// GENERATED/FROM-LST bac.lst:1946 N_GEN 1830 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010777473107455
    emit_word(W_0973, f);
    // --- WORD 0974 @ 007716 ---
// GENERATED/FROM-LST bac.lst:1947 N_GEN 1831 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:1948 N_GEN 1832 КОМАНДА 15 31 07760 ПВ G07760(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107760
    emit_word(W_0974, f);
    // --- WORD 0975 @ 007717 ---
// GENERATED/FROM-LST bac.lst:1949 N_GEN 1833 КОМАНДА 02 37 07715 ЦИКЛ
// G07715(М2)
// GENERATED/FROM-LST bac.lst:1950 N_GEN 1834 КОМАНДА 04 34 07724 ПИО G07724(М4)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1370771523407724
    emit_word(W_0975, f);
    // --- WORD 0976 @ 007720 ---
// GENERATED/FROM-LST bac.lst:1951 N_GEN 1835 КОМАНДА 00 010 7642  СЧ    D07642
// GENERATED/FROM-LST bac.lst:1952 N_GEN 1836 КОМАНДА 00 000 0000  ЗП    БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010764201001400
    emit_word(W_0976, f);
    // --- WORD 0977 @ 007721 ---
// GENERATED/FROM-LST bac.lst:1953 N_GEN 1837 КОМАНДА 00 010 7063  СЧ    D07063
// GENERATED/FROM-LST bac.lst:1954 N_GEN 1838 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010706300360030
    emit_word(W_0977, f);
    // --- WORD 0978 @ 007722 ---
// GENERATED/FROM-LST bac.lst:1955 N_GEN 1839 КОМАНДА 00 000 0000  ЗП    БФВВ+1
// GENERATED/FROM-LST bac.lst:1956 N_GEN 1840 КОМАНДА 13 044 0005  УИИ   М5(М13)
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +literal 00001 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100140154440005
    emit_word(W_0978, f);
    // --- WORD 0979 @ 007723 ---
// GENERATED/FROM-LST bac.lst:1957 N_GEN 1841 КОМАНДА 14 044 0006  УИИ   М6(М14)
// GENERATED/FROM-LST bac.lst:1958 N_GEN 1842 КОМАНДА 00 30 07625  ПБ    G07625
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044000603007625
    emit_word(W_0979, f);
    // === SECTION: G07724 ===
    // --- WORD 0980 @ 007724 ---
// GENERATED/FROM-LST bac.lst:1959 N_GEN 1843 КОМАНДА 00 110 1622 G07724 СЧ
// ’71622’
// GENERATED/FROM-LST bac.lst:1960 N_GEN 1844 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110162257107324
    emit_word(W_0980, f);
    // --- WORD 0981 @ 007725 ---
// GENERATED/FROM-LST bac.lst:1961 N_GEN 1845 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST bac.lst:1962 N_GEN 1846 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000001101622
    emit_word(W_0981, f);
    // --- WORD 0982 @ 007726 ---
// GENERATED/FROM-LST bac.lst:1963 N_GEN 1847 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/FROM-LST bac.lst:1966 N_GEN 1848 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 L: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011000700130115
    emit_word(W_0982, f);
    // --- WORD 0983 @ 007727 ---
// GENERATED/FROM-LST bac.lst:1967 N_GEN 1849 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST bac.lst:1968 N_GEN 1850 КОМАНДА 00 015 7772  ИЛИ   D07772
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006100157772
    emit_word(W_0983, f);
    // === SECTION: G07730 ===
    // --- WORD 0984 @ 007730 ---
// GENERATED/FROM-LST bac.lst:1969 N_GEN 1851 КОМАНДА 00 100 1633 G07730 ЗП
// ’71633’
// GENERATED/FROM-LST bac.lst:1970 N_GEN 1852 КОМАНДА 00 050 7701  Э50   ’7701’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0100163300507701
    emit_word(W_0984, f);
    // --- WORD 0985 @ 007731 ---
// GENERATED/FROM-LST bac.lst:1971 N_GEN 1853 КОМАНДА 14 24 0000 УИА БФВВ(М14)
// GENERATED/FROM-LST bac.lst:1972 N_GEN 1854 КОМАНДА 00 26 07740  ПО    G07740
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6247140002607740
    emit_word(W_0985, f);
    // --- WORD 0986 @ 007732 ---
// GENERATED/FROM-LST bac.lst:1973 N_GEN 1855 КОМАНДА 00 112 1633  НТЖ   ’71633’
// GENERATED/FROM-LST bac.lst:1974 N_GEN 1856 КОМАНДА 00 27 07742  ПЕ    G07742
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0112163302707742
    emit_word(W_0986, f);
    // --- WORD 0987 @ 007733 ---
// GENERATED/FROM-LST bac.lst:1975 N_GEN 1857 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bac.lst:1976 N_GEN 1858 КОМАНДА 00 036 0042  СДА   64-30
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360042
    emit_word(W_0987, f);
    // --- WORD 0988 @ 007734 ---
// GENERATED/FROM-LST bac.lst:1977 N_GEN 1859 КОМАНДА 00 021 0000  РЗБ   П67
// GENERATED/FROM-LST bac.lst:1978 N_GEN 1860 КОМАНДА 00 015 7776  ИЛИ   D07776
// GENERATED/N2 L: +СЕРП/П67=000160 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0021016000157776
    emit_word(W_0988, f);
    // --- WORD 0989 @ 007735 ---
// GENERATED/FROM-LST bac.lst:1979 N_GEN 1861 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST bac.lst:1980 N_GEN 1862 КОМАНДА 00 010 0000  СЧ    М40ЕТХ
// GENERATED/N2 R: +СЕРП/М40ЕТХ=000164 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6000000000100164
    emit_word(W_0989, f);
    // --- WORD 0990 @ 007736 ---
// GENERATED/FROM-LST bac.lst:1981 N_GEN 1863 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST bac.lst:1982 N_GEN 1864 КОМАНДА 13 24 06013 УИА
// G06013(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000156406013
    emit_word(W_0990, f);
    // --- WORD 0991 @ 007737 ---
// GENERATED/FROM-LST bac.lst:1983 N_GEN 1865 КОМАНДА 00 30 07555  ПБ    G07555
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300755502200000
    emit_word(W_0991, f);
    // === SECTION: G07740 ===
    // --- WORD 0992 @ 007740 ---
// GENERATED/FROM-LST bac.lst:1985 N_GEN 1866 КОМАНДА 00 010 7440 G07740 СЧ
// D07440
// GENERATED/FROM-LST bac.lst:1986 N_GEN 1867 КОМАНДА 00 050 7700  Э50   ’7700’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010744000507700
    emit_word(W_0992, f);
    // --- WORD 0993 @ 007741 ---
// GENERATED/FROM-LST bac.lst:1987 N_GEN 1868 КОМАНДА 00 30 07730  ПБ    G07730
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300773002200000
    emit_word(W_0993, f);
    // === SECTION: G07742 ===
    // --- WORD 0994 @ 007742 ---
// GENERATED/FROM-LST bac.lst:1989 N_GEN 1869 КОМАНДА 00 010 0000 G07742 СЧ БФВВ
// GENERATED/FROM-LST bac.lst:1990 N_GEN 1870 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/N2 L: +СЕРП/БФВВ=071400 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110140000360103
    emit_word(W_0994, f);
    // --- WORD 0995 @ 007743 ---
// GENERATED/FROM-LST bac.lst:1991 N_GEN 1871 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST bac.lst:1992 N_GEN 1872 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006000000130115
    emit_word(W_0995, f);
    // --- WORD 0996 @ 007744 ---
// GENERATED/FROM-LST bac.lst:1993 N_GEN 1873 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST bac.lst:1994 N_GEN 1874 КОМАНДА 14 24 0000 УИА БФВВ-8(М14)
// GENERATED/N2 R: +СЕРП/БФВВ=071400 -literal 00010 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001162471370
    emit_word(W_0996, f);
    // === SECTION: G07745 ===
    // --- WORD 0997 @ 007745 ---
// GENERATED/FROM-LST bac.lst:1995 N_GEN 1875 КОМАНДА 14 25 00011 G07745 СЛИА
// 9(М14)
// GENERATED/FROM-LST bac.lst:1996 N_GEN 1876 КОМАНДА 13 31 07555 ПВ G07555(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250001157107555
    emit_word(W_0997, f);
    // --- WORD 0998 @ 007746 ---
// GENERATED/FROM-LST bac.lst:1997 N_GEN 1877 КОМАНДА 11 37 07745 ЦИКЛ
// G07745(М11)
// GENERATED/FROM-LST bac.lst:1998 N_GEN 1878 КОМАНДА 00 30 06013  ПБ    G06013
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770774503006013
    emit_word(W_0998, f);
    // === SECTION: G07747 ===
    // --- WORD 0999 @ 007747 ---
// GENERATED/FROM-LST bac.lst:1999 N_GEN 1879 КОМАНДА 00 012 7063 G07747 НТЖ
// D07063
// GENERATED/FROM-LST bac.lst:2000 N_GEN 1880 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012706373107455
    emit_word(W_0999, f);
    // --- WORD 1000 @ 007750 ---
// GENERATED/FROM-LST bac.lst:2001 N_GEN 1881 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:2002 N_GEN 1882 КОМАНДА 15 31 07760 ПВ G07760(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107760
    emit_word(W_1000, f);
    // --- WORD 1001 @ 007751 ---
// GENERATED/FROM-LST bac.lst:2003 N_GEN 1883 КОМАНДА 03 37 07706 ЦИКЛ
// G07706(М3)
// GENERATED/FROM-LST bac.lst:2004 N_GEN 1884 КОМАНДА 00 30 07754  ПБ    G07754
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770770603007754
    emit_word(W_1001, f);
    // === SECTION: G07752 ===
    // --- WORD 1002 @ 007752 ---
// GENERATED/FROM-LST bac.lst:2005 N_GEN 1885 КОМАНДА 00 010 0000 G07752 СЧ Е4П1
// GENERATED/FROM-LST bac.lst:2006 N_GEN 1886 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/N2 L: +СЕРП/Е4П1=000032 +extra 00000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010003273107455
    emit_word(W_1002, f);
    // --- WORD 1003 @ 007753 ---
// GENERATED/FROM-LST bac.lst:2007 N_GEN 1887 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST bac.lst:2008 N_GEN 1888 КОМАНДА 15 31 07760 ПВ G07760(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067107760
    emit_word(W_1003, f);
    // === SECTION: G07754 ===
    // --- WORD 1004 @ 007754 ---
// GENERATED/FROM-LST bac.lst:2009 N_GEN 1889 КОМАНДА 03 37 07752 G07754 ЦИКЛ
// G07752(М3)
// GENERATED/FROM-LST bac.lst:2010 N_GEN 1890 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1770775212400002
    emit_word(W_1004, f);
    // --- WORD 1005 @ 007755 ---
// GENERATED/FROM-LST bac.lst:2011 N_GEN 1891 КОМАНДА 00 110 1615  СЧ    ’71615’
// GENERATED/FROM-LST bac.lst:2012 N_GEN 1892 КОМАНДА 15 31 07372 ПВ G07372(М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110161567107372
    emit_word(W_1005, f);
    // --- WORD 1006 @ 007756 ---
// GENERATED/FROM-LST bac.lst:2013 N_GEN 1893 КОМАНДА 00 010 7774  СЧ    D07774
// GENERATED/FROM-LST bac.lst:2014 N_GEN 1894 КОМАНДА 16 31 07455 ПВ G07455(М16)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010777473107455
    emit_word(W_1006, f);
    // --- WORD 1007 @ 007757 ---
// GENERATED/FROM-LST bac.lst:2015 N_GEN 1895 КОМАНДА 15 24 07662 УИА
// G07662(М15)
// GENERATED/FROM-LST bac.lst:2016 N_GEN 1896 КОМАНДА 00 30 07760  ПБ    G07760
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640766203007760
    emit_word(W_1007, f);
    // === SECTION: G07760 ===
    // --- WORD 1008 @ 007760 ---
// GENERATED/FROM-LST bac.lst:2017 N_GEN 1897 КОМАНДА 15 22 00000 G07760 МОДА
// (М15)
// GENERATED/FROM-LST bac.lst:2018 N_GEN 1898 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000057500000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 007761 ---
// GENERATED/FROM-LST bac.lst:2019 N_GEN 1899 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST bac.lst:2020 N_GEN 1900 КОМАНДА 00 011 0000  И     Е10П1
// GENERATED/N2 R: +СЕРП/Е10П1=000004 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400110004
    emit_word(W_1009, f);
    // --- WORD 1010 @ 007762 ---
// GENERATED/FROM-LST bac.lst:2021 N_GEN 1901 КОМАНДА 00 012 0000  НТЖ   Е10П1
// GENERATED/FROM-LST bac.lst:2022 N_GEN 1902 КОМАНДА 15 27 00000  ПЕ    (М15)
// GENERATED/N2 L: +СЕРП/Е10П1=000004 +extra 20000
// COMMENT-SOURCE bac.be:1875 -------------- ФОРМИРОВАНИЕ ПЕРФОКАРТЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0012000466700000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 007763 ---
// GENERATED/FROM-LST bac.lst:2023 N_GEN 1903 КОМАНДА 00 110 1622  СЧ    ’71622’
// GENERATED/FROM-LST bac.lst:2024 N_GEN 1904 КОМАНДА 13 31 07324 ПВ G07324(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0110162257107324
    emit_word(W_1011, f);
    // === SECTION: G07764 ===
    // --- WORD 1012 @ 007764 ---
// GENERATED/FROM-LST bac.lst:2025 N_GEN 1905 КОМАНДА 00 110 1622 G07764 СЧ
// ’71622’
// GENERATED/FROM-LST bac.lst:2026 N_GEN 1906 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: +СЕРП/Е1=000115 +extra 30000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110162200130115
    emit_word(W_1012, f);
    // --- WORD 1013 @ 007765 ---
// GENERATED/FROM-LST bac.lst:2027 N_GEN 1907 КОМАНДА 00 100 1622  ЗП    ’71622’
// GENERATED/FROM-LST bac.lst:2028 N_GEN 1908 КОМАНДА 00 011 0000  И     Е7П1
// GENERATED/N2 R: +СЕРП/Е7П1=000007 +extra 10000
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100162200110007
    emit_word(W_1013, f);
    // --- WORD 1014 @ 007766 ---
// GENERATED/FROM-LST bac.lst:2031 N_GEN 1909 КОМАНДА 00 012 6466  НТЖ   D06466
// GENERATED/FROM-LST bac.lst:2032 N_GEN 1910 КОМАНДА 00 26 07257  ПО    G07257
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012646602607257
    emit_word(W_1014, f);
    // --- WORD 1015 @ 007767 ---
// GENERATED/FROM-LST bac.lst:2033 N_GEN 1911 КОМАНДА 00 010 7326  СЧ    D07326
// GENERATED/FROM-LST bac.lst:2034 N_GEN 1912 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010732600360066
    emit_word(W_1015, f);
    // --- WORD 1016 @ 007770 ---
// GENERATED/FROM-LST bac.lst:2035 N_GEN 1913 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST bac.lst:2036 N_GEN 1914 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001456477720
    emit_word(W_1016, f);
    // --- WORD 1017 @ 007771 ---
// GENERATED/FROM-LST bac.lst:2037 N_GEN 1915 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_1017, f);
    // === SECTION: D07772 ===
    // --- WORD 1018 @ 007772 ---
// GENERATED/FROM-LST bac.lst:2039 N_GEN 1916 КОМАНДА 17 32 17000 D07772 КОНК
// В’77217000’
// GENERATED/FROM-LST bac.lst:2040 N_GEN 1917 КОМАНДА 00 00 07773 ДК 0,D07772+1
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7721700000007773
    emit_word(W_1018, f);
    // --- WORD 1019 @ 007773 ---
// GENERATED/FROM-LST bac.lst:2041 N_GEN 1918 КОМАНДА 03 04 25055  КОНК  П’ТКН’
// GENERATED/FROM-LST bac.lst:2042 N_GEN 1919 КОМАНДА 00 00  0000  ДК    0,БФВВ
// GENERATED/N2 R: +СЕРП/БФВВ=071400 +extra 00000
// COMMENT-SOURCE bac.be:1891 --------- ПРИЗНАКИ КОНЦА МАССИВА
// PROVENANCE lst-reloc TESTED  OBJECT 1442505500071400
    emit_word(W_1019, f);
    // === SECTION: D07774 ===
    // --- WORD 1020 @ 007774 ---
// GENERATED/FROM-LST bac.lst:2043 N_GEN 1920 КОМАНДА 0000000000 000341 D07774
// КОНД В’0000000000000341’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000341
    emit_word(W_1020, f);
    // --- WORD 1021 @ 007775 ---
// GENERATED/FROM-LST bac.lst:2044 N_GEN 1921 КОМАНДА 0000000000 000342 КОНД
// В’0000000000000342’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000342
    emit_word(W_1021, f);
    // === SECTION: D07776 ===
    // --- WORD 1022 @ 007776 ---
// GENERATED/FROM-LST bac.lst:2045 N_GEN 1922 КОМАНДА 1500541700 000000 D07776
// КОНД П’Ф- 000’
// GENERATED/FROM-LST: no bac.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1500541700000000
    emit_word(W_1022, f);
    fclose(f);
    return 0;
}
