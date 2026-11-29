// e60_readable.c - editable C source for Э60 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/e60.lst
// SHA256 LST : 19b1879c57b3b5d90af33bffa43658e24774680403e60b0e056b0d609c2ebd3b
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/e60.be
// SHA256 BE  : befc69000ab017441cb39d59aae82ff8c789dfafca1479319d67ca0f8cd66082
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/e60.be.tab
// SHA256 TAB : 5e78741816205f70d15279bf02d9ad552254a4953a8c76bcde04fc6271ac68e6
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e60.from_nano.bin
// SHA256 REF : 63be7bedd6c9e6b62343d79d20976a32cd81736f3f60fecad320d8ec904c97e0
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e60.etalon.bin
// SHA256 ETALON:
// 63be7bedd6c9e6b62343d79d20976a32cd81736f3f60fecad320d8ec904c97e0
// ЗОНА зонгп 430570 (0570, cache G0570-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real e60.be lines are tagged
// COMMENT-SOURCE e60.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00374 (252 words, 1512 bytes), base 010000(8), src 'e60'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: e60.lst / e60.be; owner/address from e60.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-w2/e60.readable.c.bin";
static const char *SYM_IN = "ИН"; // owner ПЛАН2; e60.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P777 = "П777"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_NOMML1 = "НОММЛ1"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_NOMML2 = "НОММЛ2"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_PREDEL = "ПРЕДЕЛ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_TRE60D = "ТРЭ60Д"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_KSO = "КСО"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_AVOSTA = "АВОСТА"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_BLISKV = "БЛИСКВ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; e60.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; e60.be ВНЕШ
static const char *SYM_OPOZ = "ОПОЗ"; // owner Э60Д; e60.be ВНЕШ
static const char *SYM_KARTA = "КАРТА"; // owner Э60Д; e60.be ВНЕШ
static const char *SYM_UPDK = "УПДК"; // owner Э60Д; e60.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; e60.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; e60.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; e60.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0076 e60.lst:21 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ D _ _ _ _";
// N_GEN 0082 e60.lst:27 OBJECT 0003740000000000 [PROVED]
static const char *TEXT_02 = "0^ _ _ _ _ _";
// N_GEN 0088 e60.lst:33 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_03 = "_ 1 Е 2 _ _";
// N_GEN 0090 e60.lst:35 OBJECT 0000044500400000 [PROVED]
static const char *TEXT_04 = "2 _ 3 4 ×^ Ъ";
// N_GEN 0099 e60.lst:44 OBJECT 0040000301112135 [TESTED]
static const char *TEXT_05 = "Р 0^ Д 2 _ 2";
// N_GEN 0111 e60.lst:56 OBJECT 1410004400400002 [PROVED]
static const char *TEXT_06 = "Р 0^ Ш ‘^ _ _";
// N_GEN 0113 e60.lst:58 OBJECT 1410007046400000 [TESTED]
static const char *TEXT_07 = "2 А 1 _ ↑^ >";
// N_GEN 0129 e60.lst:74 OBJECT 0042000100110436 [TESTED]
static const char *TEXT_08 = "2 _ 6 2 А 1";
// N_GEN 0131 e60.lst:76 OBJECT 0040000600420001 [PROVED]
static const char *TEXT_09 = "+ _ 3 М^ _ _";
// N_GEN 0138 e60.lst:86 OBJECT 0240000353000000 [PROVED]
static const char *TEXT_10 = "_ ⏨^ *^ 2 _ 6";
// N_GEN 0142 e60.lst:90 OBJECT 0011023100400006 [TESTED]
static const char *TEXT_11 = "Р _ Ш 2 А 6";
// N_GEN 0152 e60.lst:100 OBJECT 1400007000420006 [TESTED]
static const char *TEXT_12 = "Р _ Ш \"^ _ _";
// N_GEN 0156 e60.lst:104 OBJECT 1400007067000000 [TESTED]
static const char *TEXT_13 = "9 _ _ \"^ 8^ ÷^";
// N_GEN 0164 e60.lst:113 OBJECT 0220000067104324 [TESTED]
static const char *TEXT_14 = "Т^ F + ␤ _ Ю";
// N_GEN 0173 e60.lst:122 OBJECT 5444001237000075 [PROVED]
static const char *TEXT_15 = "2^ F 4 2 А 6";
// N_GEN 0201 e60.lst:152 OBJECT 4044000400420006 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: e60.lst КОМАНДА/N ГЕН; e60.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 252 // ДЛИНА ПРОГ=00374
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000040_IN = 32; // 0000040(8) ИН owner ПЛАН2; e60.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; e60.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; e60.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; e60.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; e60.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; e60.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; e60.be ВНЕШ
static const int A_000516_P777 = 334;
// 0000516(8) П777 owner ДИСП70; e60.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; e60.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; e60.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; e60.be ВНЕШ
static const int A_000606_NOMML1 = 390;
// 0000606(8) НОММЛ1 owner ДИСП70; e60.be ВНЕШ
static const int A_000607_NOMML2 = 391;
// 0000607(8) НОММЛ2 owner ДИСП70; e60.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; e60.be ВНЕШ
static const int A_002040_PREDEL = 1056;
// 0002040(8) ПРЕДЕЛ owner ДИСП70; e60.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; e60.be ВНЕШ
static const int A_002660_TRE60D = 1456;
// 0002660(8) ТРЭ60Д owner ДИСП70; e60.be ВНЕШ
static const int A_003066_KSO = 1590;
// 0003066(8) КСО owner ДИСП70; e60.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; e60.be ВНЕШ
static const int A_003574_AVOSTA = 1916;
// 0003574(8) АВОСТА owner ДИСП70; e60.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; e60.be ВНЕШ
static const int A_004511_BLISKV = 2377;
// 0004511(8) БЛИСКВ owner ДИСП70; e60.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; e60.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; e60.be ВНЕШ
static const int A_010030_OPOZ = 4120;
// 0010030(8) ОПОЗ owner Э60Д; e60.be ВНЕШ
static const int A_010150_KARTA = 4200;
// 0010150(8) КАРТА owner Э60Д; e60.be ВНЕШ
static const int A_010377_UPDK = 4351;
// 0010377(8) УПДК owner Э60Д; e60.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; e60.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; e60.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; e60.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0075 e60.lst:20 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0076 e60.lst:21 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0077 e60.lst:22 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0078 e60.lst:23 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 0;
// N_GEN 0079 e60.lst:24 OBJECT 0000000000000000 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0080 e60.lst:25 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 0;
// N_GEN 0081 e60.lst:26 OBJECT 0000000000000000 [PROVED]
static const long long W_0027 = 270582939648;
// N_GEN 0082 e60.lst:27 OBJECT 0003740000000000 [PROVED]
static const long long W_0028 = 0;
// N_GEN 0083 e60.lst:28 OBJECT 0000000000000000 [PROVED]
static const long long W_0029 = 263951510142975;
// N_GEN 0084 e60.lst:29 OBJECT 7400777777777777 [PROVED]
static const long long W_0030 = 246307767713792;
// N_GEN 0085 e60.lst:30 OBJECT 7000177700000000 [PROVED]
static const long long W_0031 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN 0087 e60.lst:32 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0088 e60.lst:33 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 280925757767679;
// N_GEN 0089 e60.lst:34 OBJECT 7770003777777777 [PROVED]
static const long long W_0035 = 4915855360;
// N_GEN 0090 e60.lst:35 OBJECT 0000044500400000 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0091 e60.lst:36 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 0;
// N_GEN 0092 e60.lst:37 OBJECT 0000000000000000 [PROVED]
static const long long W_0038 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN 0094 e60.lst:39 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 620522242049;
// N_GEN 0095 e60.lst:40 OBJECT 0011017200400001 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0041 = 99503790130322;
// N_GEN 0097 e60.lst:42 OBJECT 2647761004102222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0042 = 2199073887325;
// N_GEN 0099 e60.lst:44 OBJECT 0040000301112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0043 = 2062641389668;
// N_GEN 0101 e60.lst:46 OBJECT 0036007700360144 [PROVED]
static const long long W_0044 = 895181967474;
// N_GEN 0103 e60.lst:48 OBJECT 0015015500150162 [PROVED]
static const long long W_0045 = 123149499793444;
// N_GEN 0105 e60.lst:50 OBJECT 3400037214100044 [PROVED]
static const long long W_0046 = 620463063285;
// N_GEN 0107 e60.lst:52 OBJECT 0011016636600365 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0047 = 689182540022;
// N_GEN 0109 e60.lst:54 OBJECT 0012016636600366 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 20000
static const long long W_0048 = 53326918057986;
// N_GEN 0111 e60.lst:56 OBJECT 1410004400400002 [PROVED]
static const long long W_0049 = 53327263563776;
// N_GEN 0113 e60.lst:58 OBJECT 1410007046400000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0050 = 222650567876701;
// N_GEN 0115 e60.lst:60 OBJECT 6247774000360135 [PROVED]
static const long long W_0051 = 621050298605;
// N_GEN 0117 e60.lst:62 OBJECT 0011023136700355 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0052 = 133041975066624;
// N_GEN 0119 e60.lst:64 OBJECT 3620007752400000 [PROVED]
static const long long W_0053 = 551682869582;
// N_GEN 0121 e60.lst:66 OBJECT 0010016267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0054 = 2062523957252;
// N_GEN 0123 e60.lst:68 OBJECT 0036007000400004 [PROVED]
static const long long W_0055 = 2062624543107;
// N_GEN 0125 e60.lst:70 OBJECT 0036007600150603 [TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 50000
static const long long W_0056 = 920271192100;
// N_GEN 0127 e60.lst:72 OBJECT 0015310434000044 [TESTED] N2 L:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0057 = 2336479023390;
// N_GEN 0129 e60.lst:74 OBJECT 0042000100110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0058 = 2199124058113;
// N_GEN 0131 e60.lst:76 OBJECT 0040000600420001 [PROVED]
static const long long W_0059 = 2062725177457;
// N_GEN 0133 e60.lst:78 OBJECT 0036010400060161 [PROVED]
static const long long W_0060 = 124039260078080;
// N_GEN 0135 e60.lst:82 OBJECT 3415004402200000 [PROVED]
static const long long W_0061 = 123145921792638;
// N_GEN 0136 e60.lst:84 OBJECT 3400004473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0062 = 10995177881600;
// N_GEN 0138 e60.lst:86 OBJECT 0240000353000000 [PROVED]
static const long long W_0063 = 80264355151904;
// N_GEN 0140 e60.lst:88 OBJECT 2220000030100040 [TESTED] N2 R: +ПЛАН2/ИН=000040
// +extra 00000
static const long long W_0064 = 621042335750;
// N_GEN 0142 e60.lst:90 OBJECT 0011023100400006 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0065 = 123695676557646;
// N_GEN 0144 e60.lst:92 OBJECT 3410004467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0066 = 133042345213952;
// N_GEN 0146 e60.lst:94 OBJECT 3620012556400000 [PROVED]
static const long long W_0067 = 133042129207296;
// N_GEN 0148 e60.lst:96 OBJECT 3620011066400000 [PROVED]
static const long long W_0068 = 53327260848162;
// N_GEN 0150 e60.lst:98 OBJECT 1410007034110042 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0069 = 52777497796614;
// N_GEN 0152 e60.lst:100 OBJECT 1400007000420006 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0070 = 2062174695480;
// N_GEN 0154 e60.lst:102 OBJECT 0036004314130070 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 30000
static const long long W_0071 = 52777512075264;
// N_GEN 0156 e60.lst:104 OBJECT 1400007067000000 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0072 = 123699266881870;
// N_GEN 0158 e60.lst:106 OBJECT 3410037267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0073 = 2062523957252;
// N_GEN 0160 e60.lst:108 OBJECT 0036007000400004 [PROVED]
static const long long W_0074 = 72842780753935;
// N_GEN 0162 e60.lst:110 OBJECT 2044001004440017 [PROVED]
static const long long W_0075 = 9895619102932;
// N_GEN 0164 e60.lst:113 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0076 = 2336529440830;
// N_GEN 0165 e60.lst:114 OBJECT 0042000400360076 [PROVED]
static const long long W_0077 = 123145906429958;
// N_GEN 0167 e60.lst:116 OBJECT 3400004400420006 [PROVED]
static const long long W_0078 = 2062255436167;
// N_GEN 0169 e60.lst:118 OBJECT 0036005000130607 [TESTED] N2 R:
// +ДИСП70/НОММЛ2=000607 +extra 30000
static const long long W_0079 = 894987980836;
// N_GEN 0171 e60.lst:120 OBJECT 0015014134150044 [PROVED]
static const long long W_0080 = 195988123549757;
// N_GEN 0173 e60.lst:122 OBJECT 5444001237000075 [PROVED]
static const long long W_0081 = 70918500114520;
// N_GEN 0175 e60.lst:124 OBJECT 2010000000360130 [PROVED]
static const long long W_0082 = 624481665038;
// N_GEN 0177 e60.lst:126 OBJECT 0011054600400016 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0083 = 257835497717760;
// N_GEN 0179 e60.lst:128 OBJECT 7250000120100000 [PROVED]
static const long long W_0084 = 248833306787840;
// N_GEN 0181 e60.lst:130 OBJECT 7045000467000000 [PROVED]
static const long long W_0085 = 133042280366080;
// N_GEN 0183 e60.lst:132 OBJECT 3620012167100000 [PROVED]
static const long long W_0086 = 133042280366080;
// N_GEN 0185 e60.lst:134 OBJECT 3620012167100000 [PROVED]
static const long long W_0087 = 123145705001028;
// N_GEN 0187 e60.lst:136 OBJECT 3400003000110104 [PROVED]
static const long long W_0088 = 135791414222852;
// N_GEN 0189 e60.lst:138 OBJECT 3670014700420004 [PROVED]
static const long long W_0089 = 621050298454;
// N_GEN 0191 e60.lst:140 OBJECT 0011023136700126 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0090 = 133042361991168;
// N_GEN 0193 e60.lst:142 OBJECT 3620012656400000 [PROVED]
static const long long W_0091 = 2336596549694;
// N_GEN 0195 e60.lst:146 OBJECT 0042001000360076 [PROVED]
static const long long W_0092 = 899903696931;
// N_GEN 0197 e60.lst:148 OBJECT 0015060634130043 [TESTED] N2 L:
// +ДИСП70/НОММЛ1=000606 +extra 50000
static const long long W_0093 = 133041941676032;
// N_GEN 0199 e60.lst:150 OBJECT 3620007553100000 [PROVED]
static const long long W_0094 = 143211456765958;
// N_GEN 0201 e60.lst:152 OBJECT 4044000400420006 [PROVED]
static const long long W_0095 = 620388024333;
// N_GEN 0203 e60.lst:154 OBJECT 0011016200400015 [PROVED]
static const long long W_0096 = 2336562995265;
// N_GEN 0205 e60.lst:156 OBJECT 0042000600360101 [PROVED]
static const long long W_0097 = 2199262920704;
// N_GEN 0207 e60.lst:158 OBJECT 0040001622200000 [PROVED]
static const long long W_0098 = 246848964093494;
// N_GEN 0209 e60.lst:160 OBJECT 7010100064263066 [TESTED] N2 R:
// +ДИСП70/КСО=003066 +extra 60000
static const long long W_0099 = 621042335750;
// N_GEN 0211 e60.lst:162 OBJECT 0011023100400006 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0100 = 135243487642627;
// N_GEN 0213 e60.lst:164 OBJECT 3660032402402003 [PROVED]
static const long long W_0101 = 133042196316160;
// N_GEN 0215 e60.lst:166 OBJECT 3620011466400000 [PROVED]
static const long long W_0102 = 136340583284736;
// N_GEN 0217 e60.lst:168 OBJECT 3700010402200000 [PROVED]
static const long long W_0103 = 123695460814917;
// N_GEN 0218 e60.lst:170 OBJECT 3410003000110105 [PROVED]
static const long long W_0104 = 135793242939396;
// N_GEN 0220 e60.lst:172 OBJECT 3670032400420004 [PROVED]
static const long long W_0105 = 621042327592;
// N_GEN 0222 e60.lst:174 OBJECT 0011023100360050 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0106 = 71124665798907;
// N_GEN 0224 e60.lst:176 OBJECT 2013000034110373 [PROVED]
static const long long W_0107 = 222650575880302;
// N_GEN 0226 e60.lst:178 OBJECT 6247774037000156 [PROVED]
static const long long W_0108 = 123695712567308;
// N_GEN 0228 e60.lst:180 OBJECT 3410004700400014 [PROVED]
static const long long W_0109 = 141287251546363;
// N_GEN 0230 e60.lst:182 OBJECT 4010000034110373 [PROVED]
static const long long W_0110 = 123145709191168;
// N_GEN 0232 e60.lst:184 OBJECT 3400003020100000 [PROVED]
static const long long W_0111 = 619671355393;
// N_GEN 0234 e60.lst:186 OBJECT 0011010722500001 [PROVED]
static const long long W_0112 = 2336529354905;
// N_GEN 0236 e60.lst:188 OBJECT 0042000400110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0113 = 123901627596800;
// N_GEN 0238 e60.lst:190 OBJECT 3413003040000000 [PROVED]
static const long long W_0114 = 621050265827;
// N_GEN 0240 e60.lst:192 OBJECT 0011023136600343 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0115 = 90435099459704;
// N_GEN 0242 e60.lst:194 OBJECT 2444001776500170 [PROVED]
static const long long W_0116 = 133043289227264;
// N_GEN 0244 e60.lst:196 OBJECT 3620021577500000 [PROVED]
static const long long W_0117 = 141287244206233;
// N_GEN 0246 e60.lst:198 OBJECT 4010000000110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0118 = 2199090401638;
// N_GEN 0248 e60.lst:200 OBJECT 0040000400110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0119 = 123145713385472;
// N_GEN 0250 e60.lst:202 OBJECT 3400003040100000 [PROVED]
static const long long W_0120 = 2063060734310;
// N_GEN 0252 e60.lst:204 OBJECT 0036013000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0121 = 123489310408828;
// N_GEN 0254 e60.lst:206 OBJECT 3405003036600174 [PROVED]
static const long long W_0122 = 141287244206149;
// N_GEN 0256 e60.lst:208 OBJECT 4010000000110105 [PROVED]
static const long long W_0123 = 135793250926819;
// N_GEN 0258 e60.lst:212 OBJECT 3670032437000343 [PROVED]
static const long long W_0124 = 143280182034312;
// N_GEN 0260 e60.lst:214 OBJECT 4045000426477610 [PROVED]
static const long long W_0125 = 133044494794752;
// N_GEN 0262 e60.lst:216 OBJECT 3620032566400000 [PROVED]
static const long long W_0126 = 2336694770639;
// N_GEN 0264 e60.lst:218 OBJECT 0042001567115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0127 = 186917949833216;
// N_GEN 0266 e60.lst:220 OBJECT 5240007200100000 [PROVED]
static const long long W_0128 = 10995118374912;
// N_GEN 0268 e60.lst:222 OBJECT 0240000010000000 [PROVED]
static const long long W_0129 = 35734514434051;
// N_GEN 0270 e60.lst:224 OBJECT 1010002702400003 [PROVED]
static const long long W_0130 = 141287244292202;
// N_GEN 0272 e60.lst:226 OBJECT 4010000000360152 [PROVED]
static const long long W_0131 = 629001945112;
// N_GEN 0274 e60.lst:228 OBJECT 0011116334000030 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0132 = 2062615105560;
// N_GEN 0276 e60.lst:230 OBJECT 0036007534150030 [PROVED]
static const long long W_0133 = 2199249780736;
// N_GEN 0278 e60.lst:232 OBJECT 0040001540100000 [PROVED]
static const long long W_0134 = 2063228506470;
// N_GEN 0280 e60.lst:234 OBJECT 0036014200110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0135 = 124039283605541;
// N_GEN 0282 e60.lst:236 OBJECT 3415004534000045 [PROVED]
static const long long W_0136 = 141287244292175;
// N_GEN 0284 e60.lst:238 OBJECT 4010000000360117 [PROVED]
static const long long W_0137 = 624489627805;
// N_GEN 0286 e60.lst:240 OBJECT 0011054636700235 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0138 = 133043303907328;
// N_GEN 0288 e60.lst:242 OBJECT 3620021667500000 [PROVED]
static const long long W_0139 = 2336529355110;
// N_GEN 0290 e60.lst:244 OBJECT 0042000400110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0140 = 135243739234304;
// N_GEN 0292 e60.lst:246 OBJECT 3660034302200000 [PROVED]
static const long long W_0141 = 239694290419712;
// N_GEN 0293 e60.lst:248 OBJECT 6640005502200000 [PROVED]
static const long long W_0142 = 240792899715072;
// N_GEN 0295 e60.lst:251 OBJECT 6657776720100000 [PROVED]
static const long long W_0143 = 230761076658510;
// N_GEN 0297 e60.lst:253 OBJECT 6436010000110516 [TESTED] N2 R:
// +ДИСП70/П777=000516 +extra 10000
static const long long W_0144 = 2199258173546;
// N_GEN 0299 e60.lst:255 OBJECT 0040001600110152 [PROVED]
static const long long W_0145 = 135792303415310;
// N_GEN 0301 e60.lst:257 OBJECT 3670023400420016 [PROVED]
static const long long W_0146 = 123145938403329;
// N_GEN 0303 e60.lst:259 OBJECT 3400004572400001 [PROVED]
static const long long W_0147 = 123695691587648;
// N_GEN 0305 e60.lst:261 OBJECT 3410004560360100 [PROVED]
static const long long W_0148 = 11012298297344;
// N_GEN 0307 e60.lst:263 OBJECT 0240200010150000 [PROVED]
static const long long W_0149 = 35184372744195;
// N_GEN 0309 e60.lst:265 OBJECT 1000000002400003 [PROVED]
static const long long W_0150 = 99505834491903;
// N_GEN 0311 e60.lst:267 OBJECT 2650000172577777 [PROVED]
static const long long W_0151 = 133043571261440;
// N_GEN 0313 e60.lst:269 OBJECT 3620023663400000 [PROVED]
static const long long W_0152 = 222651239432192;
// N_GEN 0315 e60.lst:271 OBJECT 6250001002200000 [PROVED]
static const long long W_0153 = 133043388841984;
// N_GEN 0317 e60.lst:276 OBJECT 3620022373500000 [PROVED]
static const long long W_0154 = 133043303907328;
// N_GEN 0319 e60.lst:278 OBJECT 3620021667500000 [PROVED]
static const long long W_0155 = 81913641173131;
// N_GEN 0321 e60.lst:280 OBJECT 2250000137000213 [PROVED]
static const long long W_0156 = 258380945686675;
// N_GEN 0323 e60.lst:282 OBJECT 7257740037000223 [PROVED]
static const long long W_0157 = 2199266263187;
// N_GEN 0325 e60.lst:284 OBJECT 0040001637000223 [PROVED]
static const long long W_0158 = 133043664584704;
// N_GEN 0327 e60.lst:286 OBJECT 3620024427400000 [PROVED]
static const long long W_0159 = 46729260998731;
// N_GEN 0329 e60.lst:288 OBJECT 1250000100120113 [PROVED]
static const long long W_0160 = 135792397287425;
// N_GEN 0331 e60.lst:290 OBJECT 3670024146500001 [PROVED]
static const long long W_0161 = 549756470272;
// N_GEN 0333 e60.lst:292 OBJECT 0010000002402000 [PROVED]
static const long long W_0162 = 35184372744195;
// N_GEN 0335 e60.lst:294 OBJECT 1000000002400003 [PROVED]
static const long long W_0163 = 222650575880345;
// N_GEN 0337 e60.lst:296 OBJECT 6247774037000231 [PROVED]
static const long long W_0164 = 170423924359377;
// N_GEN 0339 e60.lst:298 OBJECT 4657775136200321 [PROVED]
static const long long W_0165 = 173722844561438;
// N_GEN 0341 e60.lst:300 OBJECT 4740000034100036 [PROVED]
static const long long W_0166 = 141355972034560;
// N_GEN 0343 e60.lst:302 OBJECT 4011000040000000 [PROVED]
static const long long W_0167 = 2336680435779;
// N_GEN 0345 e60.lst:304 OBJECT 0042001500360103 [PROVED]
static const long long W_0168 = 2062531219493;
// N_GEN 0347 e60.lst:306 OBJECT 0036007034150045 [PROVED]
static const long long W_0169 = 2062094958616;
// N_GEN 0349 e60.lst:308 OBJECT 0036003634000030 [PROVED]
static const long long W_0170 = 2336697212977;
// N_GEN 0351 e60.lst:310 OBJECT 0042001600360061 [PROVED]
static const long long W_0171 = 124039065501720;
// N_GEN 0353 e60.lst:312 OBJECT 3415003034000030 [PROVED]
static const long long W_0172 = 248833451294894;
// N_GEN 0355 e60.lst:314 OBJECT 7045001536200256 [PROVED]
static const long long W_0173 = 244641342062593;
// N_GEN 0357 e60.lst:316 OBJECT 6750000022500001 [PROVED]
static const long long W_0174 = 2336536711192;
// N_GEN 0359 e60.lst:318 OBJECT 0042000434150030 [PROVED]
static const long long W_0175 = 141630849941504;
// N_GEN 0361 e60.lst:320 OBJECT 4015000040000000 [PROVED]
static const long long W_0176 = 18161571501149;
// N_GEN 0363 e60.lst:322 OBJECT 0410222201112135 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0177 = 2062648660004;
// N_GEN 0365 e60.lst:324 OBJECT 0036007734150044 [PROVED]
static const long long W_0178 = 9895619103054;
// N_GEN 0367 e60.lst:327 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0179 = 20066353318100;
// N_GEN 0368 e60.lst:328 OBJECT 0444001767104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0180 = 567472590930;
// N_GEN 0370 e60.lst:330 OBJECT 0010204000110122 [TESTED] N2 L:
// +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
static const long long W_0181 = 135243336024178;
// N_GEN 0372 e60.lst:332 OBJECT 3660031300100162 [PROVED]
static const long long W_0182 = 9895619103054;
// N_GEN 0374 e60.lst:335 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0183 = 2062524481539;
// N_GEN 0375 e60.lst:336 OBJECT 0036007002400003 [PROVED]
static const long long W_0184 = 2199157596222;
// N_GEN 0377 e60.lst:338 OBJECT 0040001000360076 [PROVED]
static const long long W_0185 = 899862812080;
// N_GEN 0379 e60.lst:342 OBJECT 0015060400152660 [TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 50000
static const long long W_0186 = 123145921792638;
// N_GEN 0381 e60.lst:344 OBJECT 3400004473105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0187 = 257835091427328;
// N_GEN 0383 e60.lst:346 OBJECT 7247775102200000 [PROVED]
static const long long W_0188 = 11012298833920;
// N_GEN 0384 e60.lst:348 OBJECT 0240200012200000 [PROVED]
static const long long W_0189 = 246840361091075;
// N_GEN 0386 e60.lst:350 OBJECT 7010000002400003 [PROVED]
static const long long W_0190 = 150633107685503;
// N_GEN 0388 e60.lst:352 OBJECT 4220000070000177 [TESTED] N2 R:
// +Э60Д/КАРТА=010150 -Э60Д/Э60Д=010000 +extra 00000
static const long long W_0191 = 133044076773376;
// N_GEN 0390 e60.lst:354 OBJECT 3620027473700000 [PROVED]
static const long long W_0192 = 150633107292184;
// N_GEN 0392 e60.lst:356 OBJECT 4220000066400030 [TESTED] N2 R:
// +Э60Д/ОПОЗ=010030 -Э60Д/Э60Д=010000 +extra 00000
static const long long W_0193 = 150633109553152;
// N_GEN 0394 e60.lst:358 OBJECT 4220000077100000 [PROVED]
static const long long W_0194 = 150633093038335;
// N_GEN 0396 e60.lst:360 OBJECT 4220000000100377 [TESTED] N2 R:
// +Э60Д/УПДК=010377 -Э60Д/Э60Д=010000 +extra 00000
static const long long W_0195 = 135243301027817;
// N_GEN 0398 e60.lst:362 OBJECT 3660031072477751 [PROVED]
static const long long W_0196 = 150633107718271;
// N_GEN 0400 e60.lst:364 OBJECT 4220000070100177 [TESTED] N2 R:
// +Э60Д/КАРТА=010150 -Э60Д/Э60Д=010000 +extra 00000
static const long long W_0197 = 11012298833920;
// N_GEN 0402 e60.lst:366 OBJECT 0240200012200000 [PROVED]
static const long long W_0198 = 246290605277187;
// N_GEN 0404 e60.lst:368 OBJECT 7000000002400003 [PROVED]
static const long long W_0199 = 133044210991104;
// N_GEN 0406 e60.lst:370 OBJECT 3620030473700000 [PROVED]
static const long long W_0200 = 123695676557646;
// N_GEN 0408 e60.lst:372 OBJECT 3410004467104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0201 = 10995166740480;
// N_GEN 0410 e60.lst:374 OBJECT 0240000300400000 [PROVED]
static const long long W_0202 = 11012347068416;
// N_GEN 0412 e60.lst:376 OBJECT 0240200302200000 [PROVED]
static const long long W_0203 = 133044592312320;
// N_GEN 0413 e60.lst:378 OBJECT 3620033352400000 [PROVED]
static const long long W_0204 = 18143063613426;
// N_GEN 0415 e60.lst:380 OBJECT 0410010267117762 [TESTED] N2 R:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0205 = 123695611813955;
// N_GEN 0417 e60.lst:382 OBJECT 3410004100120103 [PROVED]
static const long long W_0206 = 53533029171233;
// N_GEN 0419 e60.lst:384 OBJECT 1413004114000041 [PROVED]
static const long long W_0207 = 550887227425;
// N_GEN 0421 e60.lst:386 OBJECT 0010010334000041 [PROVED]
static const long long W_0208 = 189116000567296;
// N_GEN 0423 e60.lst:388 OBJECT 5300000002200000 [PROVED]
static const long long W_0209 = 549758959624;
// N_GEN 0424 e60.lst:390 OBJECT 0010000014000010 [PROVED]
static const long long W_0210 = 123145938403328;
// N_GEN 0426 e60.lst:392 OBJECT 3400004572400000 [PROVED]
static const long long W_0211 = 239693542981796;
// N_GEN 0428 e60.lst:394 OBJECT 6640000037000244 [PROVED]
static const long long W_0212 = 186917967167488;
// N_GEN 0430 e60.lst:396 OBJECT 5240007302200000 [PROVED]
static const long long W_0213 = 18161571501149;
// N_GEN 0431 e60.lst:398 OBJECT 0410222201112135 [TESTED] N2 L:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0214 = 2062648660004;
// N_GEN 0433 e60.lst:400 OBJECT 0036007734150044 [PROVED]
static const long long W_0215 = 9895619103054;
// N_GEN 0435 e60.lst:403 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0216 = 178396016558093;
// N_GEN 0436 e60.lst:406 OBJECT 5044001714440015 [PROVED]
static const long long W_0217 = 9895620151164;
// N_GEN 0438 e60.lst:409 OBJECT 0220000073103574 [TESTED] N2 R:
// +ДИСП70/АВОСТА=003574 +extra 00000
static const long long W_0218 = 133044340817920;
// N_GEN 0439 e60.lst:410 OBJECT 3620031453100000 [PROVED]
static const long long W_0219 = 11012346511360;
// N_GEN 0442 e60.lst:413 OBJECT 0240200300100000 [PROVED]
static const long long W_0220 = 187466330472448;
// N_GEN 0444 e60.lst:415 OBJECT 5247775002200000 [PROVED]
static const long long W_0221 = 185817472434202;
// N_GEN 0445 e60.lst:417 OBJECT 5220000034000032 [PROVED]
static const long long W_0222 = 133044626227200;
// N_GEN 0447 e60.lst:419 OBJECT 3620033553700000 [PROVED]
static const long long W_0223 = 123145779413024;
// N_GEN 0449 e60.lst:421 OBJECT 3400003434000040 [PROVED]
static const long long W_0224 = 123145913630757;
// N_GEN 0451 e60.lst:423 OBJECT 3400004434000045 [PROVED]
static const long long W_0225 = 123145963962618;
// N_GEN 0453 e60.lst:425 OBJECT 3400004734000372 [PROVED]
static const long long W_0226 = 551333661001;
// N_GEN 0455 e60.lst:427 OBJECT 0010013603004511 [TESTED] N2 R:
// +ДИСП70/БЛИСКВ=004511 +extra 00000
static const long long W_0227 = 2336529354905;
// N_GEN 0457 e60.lst:429 OBJECT 0042000400110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0228 = 135793561706508;
// N_GEN 0459 e60.lst:431 OBJECT 3670034700420014 [PROVED]
static const long long W_0229 = 123145964552300;
// N_GEN 0461 e60.lst:433 OBJECT 3400004736200154 [PROVED]
static const long long W_0230 = 204509170892891;
// N_GEN 0463 e60.lst:435 OBJECT 5640000037000133 [PROVED]
static const long long W_0231 = 70918507368699;
// N_GEN 0465 e60.lst:437 OBJECT 2010000034110373 [PROVED]
static const long long W_0232 = 123145709191168;
// N_GEN 0467 e60.lst:439 OBJECT 3400003020100000 [PROVED]
static const long long W_0233 = 619666505843;
// N_GEN 0469 e60.lst:441 OBJECT 0011010700100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0234 = 2063085899776;
// N_GEN 0471 e60.lst:443 OBJECT 0036013140110000 [PROVED]
static const long long W_0235 = 123901624090625;
// N_GEN 0473 e60.lst:445 OBJECT 3413003022500001 [PROVED]
static const long long W_0236 = 140737496481933;
// N_GEN 0475 e60.lst:447 OBJECT 4000000037000215 [PROVED]
static const long long W_0237 = 53327253594205;
// N_GEN 0477 e60.lst:449 OBJECT 1410007000360135 [TESTED] N2 L:
// +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
static const long long W_0238 = 621042335750;
// N_GEN 0479 e60.lst:451 OBJECT 0011023100400006 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0239 = 123699266881870;
// N_GEN 0481 e60.lst:453 OBJECT 3410037267104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0240 = 2062523957256;
// N_GEN 0483 e60.lst:455 OBJECT 0036007000400010 [PROVED]
static const long long W_0241 = 2062624542816;
// N_GEN 0485 e60.lst:457 OBJECT 0036007600150140 [PROVED]
static const long long W_0242 = 123145907486735;
// N_GEN 0487 e60.lst:459 OBJECT 3400004404440017 [PROVED]
static const long long W_0243 = 9895619102932;
// N_GEN 0489 e60.lst:462 OBJECT 0220000067104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0244 = 136341405368320;
// N_GEN 0490 e60.lst:463 OBJECT 3700016502200000 [PROVED]
static const long long W_0245 = 52776700477643;
// N_GEN 0491 e60.lst:465 OBJECT 1400001037000313 [PROVED]
static const long long W_0246 = 11012349624328;
// N_GEN 0493 e60.lst:467 OBJECT 0240200314000010 [PROVED]
static const long long W_0247 = 116548240474180;
// N_GEN 0495 e60.lst:471 OBJECT 3240000036200104 [PROVED]
static const long long W_0248 = 9895619100672;
// N_GEN 0497 e60.lst:474 OBJECT 0220000067100000 [PROVED]
static const long long W_0249 = 136342848208896;
// N_GEN 0498 e60.lst:475 OBJECT 3700031302200000 [PROVED]
static const long long W_0250 = 0;
// N_GEN e60.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 35188650278912;
// N_GEN 0500 e60.lst:478 OBJECT 1000037700000000 [PROVED]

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
    if (!strcmp(tok, "*^")) return 0x99;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D")) return 0x3f;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "÷^")) return 0xd4;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Е")) return 0x25;
    if (!strcmp(tok, "М^")) return 0xac;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "Ю")) return 0x3d;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "↑^")) return 0x91;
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
// GENERATED/FROM-LST e60.lst:20 N_GEN 0075 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST e60.lst:21 N_GEN 0076 КОМАНДА 0140000000 000000 КОНД
// М41В’3’ РЖА 3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST e60.lst:22 N_GEN 0077 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST e60.lst:23 N_GEN 0078 КОМАНДА 0000000000 000000 КОНД В’0’
// НЕ ЗАНИМАТЬ
// COMMENT-SOURCE e60.be:8 НЕ ЗАНИМАТЬ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: R1 ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST e60.lst:24 N_GEN 0079 КОМАНДА 0000000000 000000 R1 КОНД
// В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // === SECTION: КУС ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST e60.lst:25 N_GEN 0080 КОМАНДА 0000000000 000000 КУС КОНД
// В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST e60.lst:26 N_GEN 0081 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // === SECTION: Е33П38 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST e60.lst:27 N_GEN 0082 КОМАНДА 0003740000 000000 Е33П38
// КОНД М32В’77’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003740000000000
    // TEXT _ D _ _ _ _
    emit_text_word(TEXT_01, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST e60.lst:28 N_GEN 0083 КОМАНДА 0000000000 000000 КОНД В’0’
// СВОБ-НА
// COMMENT-SOURCE e60.be:13 СВОБ-НА
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0028, f);
    // === SECTION: О44П37 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST e60.lst:29 N_GEN 0084 КОМАНДА 7400777777 777777 О44П37
// КОНД М36В’377’В’-1’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7400777777777777
    emit_word(W_0029, f);
    // === SECTION: К ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST e60.lst:30 N_GEN 0085 КОМАНДА 7000177700 000000 К КОНД
// М45В’7’М24В’1777’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7000177700000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// COMMENT-SOURCE e60.be:16 ПРИП
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST e60.lst:32 N_GEN 0087 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST e60.lst:33 N_GEN 0088 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: О30П39 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST e60.lst:34 N_GEN 0089 КОМАНДА 7770003777 777777 О30П39
// КОНД В’-1’М29В’1777’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7770003777777777
    emit_word(W_0034, f);
    // === SECTION: КУС1 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST e60.lst:35 N_GEN 0090 КОМАНДА 0000044500 400000 КУС1 КОНД
// М24В’445’М17В’1’ КАТ ЗОН ВВОДА
// COMMENT-SOURCE e60.be:20 КАТ ЗОН ВВОДА
// PROVENANCE lst-data PROVED  OBJECT 0000044500400000
    // TEXT _ 1 Е 2 _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: РЯ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST e60.lst:36 N_GEN 0091 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: СИМВ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST e60.lst:37 N_GEN 0092 КОМАНДА 0000000000 000000 СИМВ КОНД
// В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: К1 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST e60.lst:39 N_GEN 0094 КОМАНДА 0000000000 000000 К1 КОНД
// В’0’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST e60.lst:40 N_GEN 0095 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST e60.lst:41 N_GEN 0096 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200400001
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST e60.lst:42 N_GEN 0097 КОМАНДА 05 24 77610 УИА -120(М5) ДЛЯ
// ПРИЕМА П/К
// GENERATED/FROM-LST e60.lst:43 N_GEN 0098 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// COMMENT-SOURCE e60.be:27 ДЛЯ ПРИЕМА П/К
// PROVENANCE lst-reloc TESTED  OBJECT 2647761004102222
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST e60.lst:44 N_GEN 0099 КОМАНДА 00 040 0003 УИ М3 АДРЕС ИПЗ
// GENERATED/FROM-LST e60.lst:45 N_GEN 0100 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// COMMENT-SOURCE e60.be:29 АДРЕС ИПЗ
// PROVENANCE lst-reloc TESTED  OBJECT 0040000301112135
    // TEXT 2 _ 3 4 ×^ Ъ
    emit_text_word(TEXT_04, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST e60.lst:46 N_GEN 0101 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST e60.lst:47 N_GEN 0102 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007700360144
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST e60.lst:48 N_GEN 0103 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST e60.lst:49 N_GEN 0104 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015500150162
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST e60.lst:50 N_GEN 0105 КОМАНДА 07 000 0372 10372  ЗП    БУФ
// GENERATED/FROM-LST e60.lst:51 N_GEN 0106 КОМАНДА 03 010 0044 СЧ 36(М3) М16 ИЗ
// ИПЗ МАТЕМ.
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400037214100044
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST e60.lst:52 N_GEN 0107 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST e60.lst:53 N_GEN 0108 КОМАНДА 07 26 00365 10365 ПО Э60Н1
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// COMMENT-SOURCE e60.be:36 ИЗ ИПЗ МАТЕМ.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016636600365
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST e60.lst:54 N_GEN 0109 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/FROM-LST e60.lst:55 N_GEN 0110 КОМАНДА 07 26 00366 10366 ПО Э60Н
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 20000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016636600366
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST e60.lst:56 N_GEN 0111 КОМАНДА 03 010 0044  СЧ    36(М3)
// GENERATED/FROM-LST e60.lst:57 N_GEN 0112 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410004400400002
    // TEXT Р 0^ Д 2 _ 2
    emit_text_word(TEXT_05, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST e60.lst:58 N_GEN 0113 КОМАНДА 03 010 0000 СЧ ШЗНМБ+15(М3)
// GENERATED/FROM-LST e60.lst:59 N_GEN 0114 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410007046400000
    // TEXT Р 0^ Ш ‘^ _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST e60.lst:60 N_GEN 0115 КОМАНДА 14 24 77740  УИА   -32(М14)
// GENERATED/FROM-LST e60.lst:61 N_GEN 0116 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247774000360135
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST e60.lst:62 N_GEN 0117 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:63 N_GEN 0118 КОМАНДА 07 27 00355 10355  ПЕ    НЕ1
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023136700355
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST e60.lst:64 N_GEN 0119 КОМАНДА 07 22 00077 10077  МОДА  ЧТ1
// GENERATED/FROM-LST e60.lst:65 N_GEN 0120 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007752400000
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST e60.lst:66 N_GEN 0121 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST e60.lst:67 N_GEN 0122 КОМАНДА 15 31  0000  ПВ    ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST e60.lst:68 N_GEN 0123 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e60.lst:69 N_GEN 0124 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST e60.lst:70 N_GEN 0125 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST e60.lst:71 N_GEN 0126 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 50000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600150603
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST e60.lst:72 N_GEN 0127 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/FROM-LST e60.lst:73 N_GEN 0128 КОМАНДА 07 000 0044 10044  ЗП    РЯ
// GENERATED/N2 L: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015310434000044
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST e60.lst:74 N_GEN 0129 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST e60.lst:75 N_GEN 0130 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000100110436
    // TEXT 2 А 1 _ ↑^ >
    emit_text_word(TEXT_07, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST e60.lst:76 N_GEN 0131 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST e60.lst:77 N_GEN 0132 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600420001
    // TEXT 2 _ 6 2 А 1
    emit_text_word(TEXT_08, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST e60.lst:78 N_GEN 0133 КОМАНДА 00 036 0104  СДА   64+4
// GENERATED/FROM-LST e60.lst:81 N_GEN 0134 КОМАНДА 00 006 0161 ВЧОБ Е2 СЕКТОР
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010400060161
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST e60.lst:82 N_GEN 0135 КОМАНДА 07 015 0044 10044  ИЛИ   РЯ
// COMMENT-SOURCE e60.be:64 СЕКТОР
// PROVENANCE lst-code PROVED  OBJECT 3415004402200000
    emit_word(W_0060, f);
    // === SECTION: ЧТ ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST e60.lst:84 N_GEN 0136 КОМАНДА 07 000 0044 10044 ЧТ ЗП РЯ
// GENERATED/FROM-LST e60.lst:85 N_GEN 0137 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004473105176
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST e60.lst:86 N_GEN 0138 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e60.lst:87 N_GEN 0139 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000353000000
    // TEXT + _ 3 М^ _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ЧТ1 ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST e60.lst:88 N_GEN 0140 КОМАНДА 04 22 00000 ЧТ1 МОДА (М4)
// GENERATED/FROM-LST e60.lst:89 N_GEN 0141 КОМАНДА 06 010 0000  СЧ    ИН(М6)
// GENERATED/N2 R: +ПЛАН2/ИН=000040 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2220000030100040
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST e60.lst:90 N_GEN 0142 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:91 N_GEN 0143 КОМАНДА 00 040 0006 УИ М6 А СЛОВА С
// НОМЕРАМИ ЗОН
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400006
    // TEXT _ ⏨^ *^ 2 _ 6
    emit_text_word(TEXT_10, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST e60.lst:92 N_GEN 0144 КОМАНДА 07 010 0044 10044  СЧ    РЯ
// GENERATED/FROM-LST e60.lst:93 N_GEN 0145 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ БУФЕР
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE e60.be:73 А СЛОВА С НОМЕРАМИ ЗОН
// PROVENANCE lst-reloc TESTED  OBJECT 3410004467104516
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST e60.lst:94 N_GEN 0146 КОМАНДА 07 22 00125 10125  МОДА  П1А
// GENERATED/FROM-LST e60.lst:95 N_GEN 0147 КОМАНДА 13 24 00000  УИА   (М13)
// COMMENT-SOURCE e60.be:75 ВОЗЬМИ БУФЕР
// PROVENANCE lst-code PROVED  OBJECT 3620012556400000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST e60.lst:96 N_GEN 0148 КОМАНДА 07 22 00110 10110 МОДА ЗОНЧТ
// GENERATED/FROM-LST e60.lst:97 N_GEN 0149 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011066400000
    emit_word(W_0067, f);
    // === SECTION: ЗОН ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST e60.lst:98 N_GEN 0150 КОМАНДА 03 010 0000 ЗОН СЧ
// ШЗНМБ+15(М3)
// GENERATED/FROM-LST e60.lst:99 N_GEN 0151 КОМАНДА 07 011 0042 10042 И О30П39
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410007034110042
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST e60.lst:100 N_GEN 0152 КОМАНДА 03 000 0000 ЗП ШЗНМБ+15(М3)
// GENERATED/FROM-LST e60.lst:101 N_GEN 0153 КОМАНДА 00 042 0006 СЧИ М6 НОМЕР
// ЗОНЫ
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400007000420006
    // TEXT Р _ Ш 2 А 6
    emit_text_word(TEXT_11, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST e60.lst:102 N_GEN 0154 КОМАНДА 00 036 0043  СДА   64-29
// GENERATED/FROM-LST e60.lst:103 N_GEN 0155 КОМАНДА 03 013 0000 СЛЦ
// ШЗНМБ+15(М3)
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 30000
// COMMENT-SOURCE e60.be:83 НОМЕР ЗОНЫ
// PROVENANCE lst-reloc TESTED  OBJECT 0036004314130070
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST e60.lst:104 N_GEN 0156 КОМАНДА 03 000 0000 ЗП ШЗНМБ+15(М3)
// GENERATED/FROM-LST e60.lst:105 N_GEN 0157 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1400007067000000
    // TEXT Р _ Ш "^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ЗОНЧТ ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST e60.lst:106 N_GEN 0158 КОМАНДА 07 010 0372 10372 ЗОНЧТ СЧ
// БУФ ДАЙ ЛИСТ ДО КОНЦА ЗАДАЧИ
// GENERATED/FROM-LST e60.lst:107 N_GEN 0159 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// COMMENT-SOURCE e60.be:88 ДАЙ ЛИСТ ДО КОНЦА ЗАДАЧИ
// PROVENANCE lst-reloc TESTED  OBJECT 3410037267104516
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST e60.lst:108 N_GEN 0160 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e60.lst:109 N_GEN 0161 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400004
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST e60.lst:110 N_GEN 0162 КОМАНДА 04 044 0010  УИИ   М10(М4)
// GENERATED/FROM-LST e60.lst:111 N_GEN 0163 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044001004440017
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST e60.lst:113 N_GEN 0164 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    // TEXT 9 _ _ "^ 8^ ÷^
    emit_text_word(TEXT_13, f);
    // === SECTION: ЧТЕН ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST e60.lst:114 N_GEN 0165 КОМАНДА 00 042 0004 ЧТЕН СЧИ М4
// GENERATED/FROM-LST e60.lst:115 N_GEN 0166 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400360076
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST e60.lst:116 N_GEN 0167 КОМАНДА 07 000 0044 10044  ЗП    РЯ
// GENERATED/FROM-LST e60.lst:117 N_GEN 0168 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004400420006
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST e60.lst:118 N_GEN 0169 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST e60.lst:119 N_GEN 0170 КОМАНДА 00 013 0000  СЛЦ   НОММЛ2
// GENERATED/N2 R: +ДИСП70/НОММЛ2=000607 +extra 30000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036005000130607
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST e60.lst:120 N_GEN 0171 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST e60.lst:121 N_GEN 0172 КОМАНДА 07 015 0044 10044  ИЛИ   РЯ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015014134150044
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST e60.lst:122 N_GEN 0173 КОМАНДА 13 044 0012  УИИ   М12(М13)
// GENERATED/FROM-LST e60.lst:123 N_GEN 0174 КОМАНДА 07 30 00075 10075 ПБ ЧТ
// ЧТЕНИЕ ЗОНЫ С А3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001237000075
    // TEXT Т^ F + ␤ _ Ю
    emit_text_word(TEXT_14, f);
    // === SECTION: ОБ ===
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST e60.lst:124 N_GEN 0175 КОМАНДА 04 010 0000 ОБ СЧ (М4)
// GENERATED/FROM-LST e60.lst:125 N_GEN 0176 КОМАНДА 00 036 0130  СДА   64+24
// COMMENT-SOURCE e60.be:104 ЧТЕНИЕ ЗОНЫ С А3
// PROVENANCE lst-code PROVED  OBJECT 2010000000360130
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST e60.lst:126 N_GEN 0177 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST e60.lst:127 N_GEN 0178 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054600400016
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST e60.lst:128 N_GEN 0179 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST e60.lst:129 N_GEN 0180 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000120100000
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST e60.lst:130 N_GEN 0181 КОМАНДА 16 045 0004  СЛИ   М4(М16)
// GENERATED/FROM-LST e60.lst:131 N_GEN 0182 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7045000467000000
    emit_word(W_0084, f);
    // === SECTION: П1А ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST e60.lst:132 N_GEN 0183 КОМАНДА 07 22 00121 10121 П1А МОДА
// ОБ
// GENERATED/FROM-LST e60.lst:133 N_GEN 0184 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620012167100000
    emit_word(W_0085, f);
    // === SECTION: П ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST e60.lst:134 N_GEN 0185 КОМАНДА 07 22 00121 10121 П МОДА ОБ
// GENERATED/FROM-LST e60.lst:135 N_GEN 0186 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620012167100000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST e60.lst:136 N_GEN 0187 КОМАНДА 07 000 0030 10030  ЗП    R1
// GENERATED/FROM-LST e60.lst:137 N_GEN 0188 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003000110104
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST e60.lst:138 N_GEN 0189 КОМАНДА 07 27 00147 10147 ПЕ КМАС
// КОНЕЦ СОБСТВЕННО ПРОГРАММЫ
// GENERATED/FROM-LST e60.lst:139 N_GEN 0190 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE e60.be:119 КОНЕЦ СОБСТВЕННО ПРОГРАММЫ
// PROVENANCE lst-code PROVED  OBJECT 3670014700420004
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST e60.lst:140 N_GEN 0191 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:141 N_GEN 0192 КОМАНДА 07 27 00126 10126  ПЕ    П
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023136700126
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST e60.lst:142 N_GEN 0193 КОМАНДА 07 22 00126 10126  МОДА  П
// GENERATED/FROM-LST e60.lst:143 N_GEN 0194 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620012656400000
    emit_word(W_0090, f);
    // === SECTION: ЗОНАСЛ ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST e60.lst:146 N_GEN 0195 КОМАНДА 00 042 0010 ЗОНАСЛ СЧИ М10
// GENERATED/FROM-LST e60.lst:147 N_GEN 0196 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000360076
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST e60.lst:148 N_GEN 0197 КОМАНДА 00 015 0000  ИЛИ   НОММЛ1
// GENERATED/FROM-LST e60.lst:149 N_GEN 0198 КОМАНДА 07 013 0043 10043 СЛЦ КУС1
// GENERATED/N2 L: +ДИСП70/НОММЛ1=000606 +extra 50000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060634130043
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST e60.lst:150 N_GEN 0199 КОМАНДА 07 22 00075 10075  МОДА  ЧТ
// GENERATED/FROM-LST e60.lst:151 N_GEN 0200 КОМАНДА 12 31 00000 ПВ (М12) ЧТЕНИЕ
// КАТАЛ.ЗОН
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007553100000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST e60.lst:152 N_GEN 0201 КОМАНДА 10 044 0004  УИИ   М4(М10)
// GENERATED/FROM-LST e60.lst:153 N_GEN 0202 КОМАНДА 00 042 0006  СЧИ   М6
// COMMENT-SOURCE e60.be:130 ЧТЕНИЕ КАТАЛ.ЗОН
// PROVENANCE lst-code PROVED  OBJECT 4044000400420006
    // TEXT 2^ F 4 2 А 6
    emit_text_word(TEXT_15, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST e60.lst:154 N_GEN 0203 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST e60.lst:155 N_GEN 0204 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016200400015
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST e60.lst:156 N_GEN 0205 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST e60.lst:157 N_GEN 0206 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360101
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST e60.lst:158 N_GEN 0207 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST e60.lst:159 N_GEN 0208 КОМАНДА 04 22 00000  МОДА  (М4)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001622200000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST e60.lst:160 N_GEN 0209 КОМАНДА 16 010 1000  СЧ    512(М16)
// GENERATED/FROM-LST e60.lst:161 N_GEN 0210 КОМАНДА 15 026 0000  СД    КСО(М15)
// GENERATED/N2 R: +ДИСП70/КСО=003066 +extra 60000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7010100064263066
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST e60.lst:162 N_GEN 0211 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:163 N_GEN 0212 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400006
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST e60.lst:164 N_GEN 0213 КОМАНДА 07 26 00324 10324 ПО ЧЛ1
// БОЛЬШЕ ЗОН С ИНФ.А3 НЕТ
// GENERATED/FROM-LST e60.lst:165 N_GEN 0214 КОМАНДА 00 24 02003  УИА   ’2003’
// COMMENT-SOURCE e60.be:143 БОЛЬШЕ ЗОН С ИНФ.А3 НЕТ
// PROVENANCE lst-code PROVED  OBJECT 3660032402402003
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST e60.lst:166 N_GEN 0215 КОМАНДА 07 22 00114 10114 МОДА ЧТЕН
// GENERATED/FROM-LST e60.lst:167 N_GEN 0216 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011466400000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST e60.lst:168 N_GEN 0217 КОМАНДА 07 30 00104 10104 ПБ ЗОН
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700010402200000
    emit_word(W_0102, f);
    // === SECTION: КМАС ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST e60.lst:170 N_GEN 0218 КОМАНДА 07 010 0030 10030 КМАС СЧ
// R1
// GENERATED/FROM-LST e60.lst:171 N_GEN 0219 КОМАНДА 00 011 0105 И Е46 КОНЕЦ
// ВВОДА У ПОСЛ.ВВ.СЛОВА ПРОГР.
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003000110105
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST e60.lst:172 N_GEN 0220 КОМАНДА 07 27 00324 10324 ПЕ ЧЛ1
// МАС.НЕ СУЩ.
// GENERATED/FROM-LST e60.lst:173 N_GEN 0221 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE e60.be:149 КОНЕЦ ВВОДА У ПОСЛ.ВВ.СЛОВА ПРОГР.
// COMMENT-SOURCE e60.be:150 МАС.НЕ СУЩ.
// PROVENANCE lst-code PROVED  OBJECT 3670032400420004
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST e60.lst:174 N_GEN 0222 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:175 N_GEN 0223 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100360050
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST e60.lst:176 N_GEN 0224 КОМАНДА 04 013 0000  СЛЦ   (М4)
// GENERATED/FROM-LST e60.lst:177 N_GEN 0225 КОМАНДА 07 011 0373 10373 И КОНСТ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2013000034110373
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST e60.lst:178 N_GEN 0226 КОМАНДА 14 24 77740  УИА   -32(М14)
// GENERATED/FROM-LST e60.lst:179 N_GEN 0227 КОМАНДА 07 30 00156 10156 ПБ ВЗА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247774037000156
    emit_word(W_0107, f);
    // === SECTION: ВЗ1 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST e60.lst:180 N_GEN 0228 КОМАНДА 07 010 0047 10047 ВЗ1 СЧ К1
// GENERATED/FROM-LST e60.lst:181 N_GEN 0229 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004700400014
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST e60.lst:182 N_GEN 0230 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST e60.lst:183 N_GEN 0231 КОМАНДА 07 011 0373 10373 И КОНСТ
// 46Р.И ДЛИНА МАССИВА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000034110373
    emit_word(W_0109, f);
    // === SECTION: ВЗА ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST e60.lst:184 N_GEN 0232 КОМАНДА 07 000 0030 10030 ВЗА ЗП R1
// GENERATED/FROM-LST e60.lst:185 N_GEN 0233 КОМАНДА 04 010 0000 СЧ (М4)
// БЕССМЫСЛЕННО
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003020100000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST e60.lst:186 N_GEN 0234 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST e60.lst:187 N_GEN 0235 КОМАНДА 04 25 00001  СЛИА  1(М4)
// COMMENT-SOURCE e60.be:163 бессмысленно
// PROVENANCE lst-code PROVED  OBJECT 0011010722500001
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST e60.lst:188 N_GEN 0236 КОМАНДА 00 042 0004 СЧИ М4
// АДР.НАЧАЛА ИНФ.А3 В ЗОНЕ
// GENERATED/FROM-LST e60.lst:189 N_GEN 0237 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// COMMENT-SOURCE e60.be:166 АДР.НАЧАЛА ИНФ.А3 В ЗОНЕ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000400110231
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST e60.lst:190 N_GEN 0238 КОМАНДА 07 013 0030 10030  СЛЦ   R1
// GENERATED/FROM-LST e60.lst:191 N_GEN 0239 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413003040000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST e60.lst:192 N_GEN 0240 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:193 N_GEN 0241 КОМАНДА 07 26 00343 10343 ПО КОН
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023136600343
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST e60.lst:194 N_GEN 0242 КОМАНДА 05 044 0017  УИИ   М17(М5)
// GENERATED/FROM-LST e60.lst:195 N_GEN 0243 КОМАНДА 17 25 00170  СЛИА  120(М17)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2444001776500170
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST e60.lst:196 N_GEN 0244 КОМАНДА 07 22 00215 10215 МОДА ПК3
// ПРИЕМ П/К ПРОДОЛЖАЕТСЯ
// GENERATED/FROM-LST e60.lst:197 N_GEN 0245 КОМАНДА 17 35 00000  ПИНО  (М17)
// COMMENT-SOURCE e60.be:174 ПРИЕМ П/К ПРОДОЛЖАЕТСЯ
// PROVENANCE lst-code PROVED  OBJECT 3620021577500000
    emit_word(W_0116, f);
    // === SECTION: ЗБ ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST e60.lst:198 N_GEN 0246 КОМАНДА 10 010 0000 ЗБ СЧ (М10)
// GENERATED/FROM-LST e60.lst:199 N_GEN 0247 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010000000110231
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST e60.lst:200 N_GEN 0248 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST e60.lst:201 N_GEN 0249 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040000400110546
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST e60.lst:202 N_GEN 0250 КОМАНДА 07 000 0030 10030 ЗП R1 А
// НАЧАЛА П/К В АБЗАЦЕ
// GENERATED/FROM-LST e60.lst:203 N_GEN 0251 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003040100000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST e60.lst:204 N_GEN 0252 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST e60.lst:205 N_GEN 0253 КОМАНДА 00 011 0000 И П377 А
// ПОСЛЕДН.ВВЕДЕН.СЛОВА
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110546
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST e60.lst:206 N_GEN 0254 КОМАНДА 07 005 0030 10030  ВЧ    R1
// GENERATED/FROM-LST e60.lst:207 N_GEN 0255 КОМАНДА 07 26 00174 10174 ПО НАЧАЛО
// ПРИЗНАК КОНЦА ВВОДА ЕСТЬ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405003036600174
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST e60.lst:208 N_GEN 0256 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST e60.lst:211 N_GEN 0257 КОМАНДА 00 011 0105  И     Е46
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000000110105
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST e60.lst:212 N_GEN 0258 КОМАНДА 07 27 00324 10324 ПЕ ЧЛ1
// GENERATED/FROM-LST e60.lst:213 N_GEN 0259 КОМАНДА 07 30 00343 10343 ПБ КОН
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670032437000343
    emit_word(W_0123, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST e60.lst:214 N_GEN 0260 КОМАНДА 10 045 0004 НАЧАЛО СЛИ
// М4(М10)
// GENERATED/FROM-LST e60.lst:215 N_GEN 0261 КОМАНДА 05 24 77610  УИА   -120(М5)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4045000426477610
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST e60.lst:216 N_GEN 0262 КОМАНДА 07 22 00325 10325  МОДА  ЧЛ
// GENERATED/FROM-LST e60.lst:217 N_GEN 0263 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620032566400000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST e60.lst:218 N_GEN 0264 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST e60.lst:219 N_GEN 0265 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001567115717
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST e60.lst:220 N_GEN 0266 КОМАНДА 12 24 00072  УИА   58(М12)
// GENERATED/FROM-LST e60.lst:221 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240007200100000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST e60.lst:222 N_GEN 0268 КОМАНДА 00 24 00000  УИА
// GENERATED/FROM-LST e60.lst:223 N_GEN 0269 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000010000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST e60.lst:224 N_GEN 0270 КОМАНДА 02 010 0027  СЧ    23(М2)
// GENERATED/FROM-LST e60.lst:225 N_GEN 0271 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010002702400003
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST e60.lst:226 N_GEN 0272 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST e60.lst:227 N_GEN 0273 КОМАНДА 00 036 0152 СДА 64+42 НОМЕР
// СИМВОЛА В СТРОКЕ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010000000360152
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST e60.lst:228 N_GEN 0274 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST e60.lst:229 N_GEN 0275 КОМАНДА 07 000 0030 10030  ЗП    R1
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116334000030
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST e60.lst:230 N_GEN 0276 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST e60.lst:231 N_GEN 0277 КОМАНДА 07 015 0030 10030  ИЛИ   R1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007534150030
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST e60.lst:232 N_GEN 0278 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST e60.lst:233 N_GEN 0279 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001540100000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST e60.lst:234 N_GEN 0280 КОМАНДА 00 036 0142  СДА   64+34
// GENERATED/FROM-LST e60.lst:235 N_GEN 0281 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036014200110546
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST e60.lst:236 N_GEN 0282 КОМАНДА 07 015 0045 10045 ИЛИ СИМВ
// GENERATED/FROM-LST e60.lst:237 N_GEN 0283 КОМАНДА 07 000 0045 10045 ЗП СИМВ
// ВОССТАН.КРАТНОГО СИМВОЛА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004534000045
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST e60.lst:238 N_GEN 0284 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST e60.lst:239 N_GEN 0285 КОМАНДА 00 036 0117 СДА 64+15 ЕСЛИ
// СИМВОЛ ПОВТОР-СЯ ДЛЯ ДР.П/К
// COMMENT-SOURCE e60.be:213 ВОССТАН.КРАТНОГО СИМВОЛА
// PROVENANCE lst-code PROVED  OBJECT 4010000000360117
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST e60.lst:240 N_GEN 0286 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST e60.lst:241 N_GEN 0287 КОМАНДА 07 27 00235 10235 ПЕ КРАТ1
// КРАТН.НЕ ИСЧЕРПАНА
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE e60.be:215 ЕСЛИ СИМВОЛ ПОВТОР-СЯ ДЛЯ ДР.П/К
// PROVENANCE lst-reloc TESTED  OBJECT 0011054636700235
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST e60.lst:242 N_GEN 0288 КОМАНДА 07 22 00216 10216 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST e60.lst:243 N_GEN 0289 КОМАНДА 15 35 00000 ПИНО (М15)
// ВЫБОР НАЧИН-СЯ НЕ С НАЧАЛА СТРОКИ
// COMMENT-SOURCE e60.be:217 КРАТН.НЕ ИСЧЕРПАНА
// PROVENANCE lst-code PROVED  OBJECT 3620021667500000
    emit_word(W_0138, f);
    // === SECTION: ПК2 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST e60.lst:244 N_GEN 0290 КОМАНДА 00 042 0004 ПК2 СЧИ М4
// GENERATED/FROM-LST e60.lst:245 N_GEN 0291 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// COMMENT-SOURCE e60.be:219 ВЫБОР НАЧИН-СЯ НЕ С НАЧАЛА СТРОКИ
// PROVENANCE lst-reloc TESTED  OBJECT 0042000400110546
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST e60.lst:246 N_GEN 0292 КОМАНДА 07 26 00343 10343 ПО КОН
// КОНЕЦ АБЗАЦА ИЛИ ЛИСТА
// COMMENT-SOURCE e60.be:222 КОНЕЦ АБЗАЦА ИЛИ ЛИСТА
// PROVENANCE lst-code PROVED  OBJECT 3660034302200000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST e60.lst:248 N_GEN 0293 КОМАНДА 15 24 00055 ПК3 УИА 45(М15)
// ИНФОРМ.УПАКОВАНА ПО 9 РАЗР. ’1’9-ГО
// COMMENT-SOURCE e60.be:224 РАЗР.-ПР.ПОВТОР.ПРЕДЫД.СИМВОЛА.В ОСТАВШ.РАЗР.-ЧИСЛО
// ПОВТОР-1
// PROVENANCE lst-code PROVED  OBJECT 6640005502200000
    emit_word(W_0141, f);
    // === SECTION: ВЫБСИМ ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST e60.lst:251 N_GEN 0295 КОМАНДА 15 25 77767 ВЫБСИМ СЛИА
// -9(М15)
// GENERATED/FROM-LST e60.lst:252 N_GEN 0296 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657776720100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST e60.lst:253 N_GEN 0297 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/FROM-LST e60.lst:254 N_GEN 0298 КОМАНДА 00 011 0000 И П777 СИМВОЛ
// GENERATED/N2 R: +ДИСП70/П777=000516 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6436010000110516
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST e60.lst:255 N_GEN 0299 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST e60.lst:256 N_GEN 0300 КОМАНДА 00 011 0152  И     Е9
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001600110152
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST e60.lst:257 N_GEN 0301 КОМАНДА 07 27 00234 10234 ПЕ КРАТ
// СИМВОЛ КРАТНОСТИ
// GENERATED/FROM-LST e60.lst:258 N_GEN 0302 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670023400420016
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST e60.lst:259 N_GEN 0303 КОМАНДА 07 000 0045 10045 ЗП СИМВ
// GENERATED/FROM-LST e60.lst:260 N_GEN 0304 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004572400001
    emit_word(W_0146, f);
    // === SECTION: ФОРМ ===
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST e60.lst:261 N_GEN 0305 КОМАНДА 07 010 0045 10045 ФОРМ СЧ
// СИМВ
// GENERATED/FROM-LST e60.lst:262 N_GEN 0306 КОМАНДА 14 036 0100  СДА   64(М14)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004560360100
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST e60.lst:263 N_GEN 0307 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST e60.lst:264 N_GEN 0308 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200010150000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST e60.lst:265 N_GEN 0309 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST e60.lst:266 N_GEN 0310 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000002400003
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST e60.lst:267 N_GEN 0311 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST e60.lst:268 N_GEN 0312 КОМАНДА 16 25 77777  СЛИА  -1(М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000172577777
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST e60.lst:269 N_GEN 0313 КОМАНДА 07 22 00236 10236 МОДА СТРП
// СТРОКА ЗАПОЛНЕНА
// GENERATED/FROM-LST e60.lst:270 N_GEN 0314 КОМАНДА 14 34 00000 ПИО (М14) 1÷40
// КОЛОНКИ СТРОКИ П/К ПЕРЕСЫЛ-СЯ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620023663400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST e60.lst:271 N_GEN 0315 КОМАНДА 14 25 00010  СЛИА  8(М14)
// COMMENT-SOURCE e60.be:246 В 40÷1 РАЗР.СЛОВА;41÷80 КОЛОНКИ- В 40÷1 РР
// СЛЕДУЮЩ.СЛОВА
// PROVENANCE lst-code PROVED  OBJECT 6250001002200000
    emit_word(W_0152, f);
    // === SECTION: ФОРМ1 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST e60.lst:276 N_GEN 0317 КОМАНДА 07 22 00223 10223 ФОРМ1
// МОДА ФОРМ
// GENERATED/FROM-LST e60.lst:277 N_GEN 0318 КОМАНДА 16 35 00000 ПИНО (М16)
// ЗАПИСЬ КРАТНЫХ СИМВОЛОВ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620022373500000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST e60.lst:278 N_GEN 0319 КОМАНДА 07 22 00216 10216 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST e60.lst:279 N_GEN 0320 КОМАНДА 15 35 00000 ПИНО (М15) НЕ
// КОНЕЦ ВЫБИРАЕМОГО СЛОВА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620021667500000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST e60.lst:280 N_GEN 0321 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST e60.lst:281 N_GEN 0322 КОМАНДА 07 30 00213 10213 ПБ ПК2
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000137000213
    emit_word(W_0155, f);
    // === SECTION: КРАТ ===
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST e60.lst:282 N_GEN 0323 КОМАНДА 16 25 77400 КРАТ СЛИА
// -’400’(М16)
// GENERATED/FROM-LST e60.lst:283 N_GEN 0324 КОМАНДА 07 30 00223 10223 ПБ ФОРМ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257740037000223
    emit_word(W_0156, f);
    // === SECTION: КРАТ1 ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST e60.lst:284 N_GEN 0325 КОМАНДА 00 040 0016 КРАТ1 УИ М16
// GENERATED/FROM-LST e60.lst:285 N_GEN 0326 КОМАНДА 07 30 00223 10223 ПБ ФОРМ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001637000223
    emit_word(W_0157, f);
    // === SECTION: СТРП ===
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST e60.lst:286 N_GEN 0327 КОМАНДА 07 22 00244 10244 СТРП МОДА
// КОНПК КОНЕЦ П/К
// GENERATED/FROM-LST e60.lst:287 N_GEN 0328 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620024427400000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST e60.lst:288 N_GEN 0329 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST e60.lst:289 N_GEN 0330 КОМАНДА 00 012 0113  НТЖ   Е40
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000100120113
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST e60.lst:290 N_GEN 0331 КОМАНДА 07 27 00241 10241 ПЕ СТРК
// GENERATED/FROM-LST e60.lst:291 N_GEN 0332 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670024146500001
    emit_word(W_0160, f);
    // === SECTION: СТРК ===
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST e60.lst:292 N_GEN 0333 КОМАНДА 00 010 0000  СТРК   СЧ    0
// GENERATED/FROM-LST e60.lst:293 N_GEN 0334 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002402000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST e60.lst:294 N_GEN 0335 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST e60.lst:295 N_GEN 0336 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1000000002400003
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST e60.lst:296 N_GEN 0337 КОМАНДА 14 24 77740  УИА   -32(М14)
// GENERATED/FROM-LST e60.lst:297 N_GEN 0338 КОМАНДА 07 30 00231 10231 ПБ ФОРМ1
// ЗА СЛЕДУЮЩ.СЛОВОМ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247774037000231
    emit_word(W_0163, f);
    // === SECTION: КОНПК ===
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST e60.lst:298 N_GEN 0339 КОМАНДА 11 25 77751 КОНПК СЛИА
// -23(М11)
// GENERATED/FROM-LST e60.lst:299 N_GEN 0340 КОМАНДА 07 22 00321 10321 МОДА КНЦ1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657775136200321
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST e60.lst:300 N_GEN 0341 КОМАНДА 11 34 00000 ПИО (М11)
// ПРИНЯТА П/К КОНЦА:1 И 40-Я КОЛОНКИ
// GENERATED/FROM-LST e60.lst:301 N_GEN 0342 КОМАНДА 07 010 0036 10036  СЧ    К
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740000034100036
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST e60.lst:302 N_GEN 0343 КОМАНДА 10 011 0000  И     (М10)
// GENERATED/FROM-LST e60.lst:303 N_GEN 0344 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011000040000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST e60.lst:304 N_GEN 0345 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST e60.lst:305 N_GEN 0346 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500360103
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST e60.lst:306 N_GEN 0347 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e60.lst:307 N_GEN 0348 КОМАНДА 07 015 0045 10045 ИЛИ СИМВ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034150045
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST e60.lst:308 N_GEN 0349 КОМАНДА 00 036 0036 СДА 64-34 45÷43
// Р-N СИМВ.В СТР.42÷35 Р-СИМВОЛ
// GENERATED/FROM-LST e60.lst:309 N_GEN 0350 КОМАНДА 07 000 0030 10030  ЗП    R1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003634000030
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST e60.lst:310 N_GEN 0351 КОМАНДА 00 042 0016 СЧИ М16 ЧИСЛО
// ПОВТОР.ПРЕДЫД.СИМВОЛА
// GENERATED/FROM-LST e60.lst:311 N_GEN 0352 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360061
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST e60.lst:312 N_GEN 0353 КОМАНДА 07 015 0030 10030  ИЛИ   R1
// GENERATED/FROM-LST e60.lst:313 N_GEN 0354 КОМАНДА 07 000 0030 10030  ЗП    R1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415003034000030
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST e60.lst:314 N_GEN 0355 КОМАНДА 16 045 0015  СЛИ   М15(М16)
// GENERATED/FROM-LST e60.lst:315 N_GEN 0356 КОМАНДА 07 22 00256 10256 МОДА КПК
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7045001536200256
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST e60.lst:316 N_GEN 0357 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST e60.lst:317 N_GEN 0358 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6750000022500001
    emit_word(W_0173, f);
    // === SECTION: КПК ===
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST e60.lst:318 N_GEN 0359 КОМАНДА 00 042 0004 КПК СЧИ М4
// GENERATED/FROM-LST e60.lst:319 N_GEN 0360 КОМАНДА 07 015 0030 10030  ИЛИ   R1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000434150030
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST e60.lst:320 N_GEN 0361 КОМАНДА 10 015 0000  ИЛИ   (М10)
// GENERATED/FROM-LST e60.lst:321 N_GEN 0362 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015000040000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST e60.lst:322 N_GEN 0363 КОМАНДА 01 010 0000 СЧ ТУСП-1(М1)
// GENERATED/FROM-LST e60.lst:323 N_GEN 0364 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410222201112135
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST e60.lst:324 N_GEN 0365 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST e60.lst:325 N_GEN 0366 КОМАНДА 07 015 0044 10044  ИЛИ   РЯ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007734150044
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST e60.lst:327 N_GEN 0367 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST e60.lst:328 N_GEN 0368 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST e60.lst:329 N_GEN 0369 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0444001767104324
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST e60.lst:330 N_GEN 0370 КОМАНДА 00 010 0000  СЧ    ПРЕДЕЛ
// GENERATED/FROM-LST e60.lst:331 N_GEN 0371 КОМАНДА 00 011 0122  И     Е33
// GENERATED/N2 L: +ДИСП70/ПРЕДЕЛ=002040 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010204000110122
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST e60.lst:332 N_GEN 0372 КОМАНДА 07 26 00313 10313 ПО ЗПМ12
// GENERATED/FROM-LST e60.lst:333 N_GEN 0373 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660031300100162
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST e60.lst:335 N_GEN 0374 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// АБЗАЦ ДЛЯ Э60Д
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST e60.lst:336 N_GEN 0375 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e60.lst:337 N_GEN 0376 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007002400003
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST e60.lst:338 N_GEN 0377 КОМАНДА 00 040 0010 УИ М10 БАЗА
// Э60Д
// GENERATED/FROM-LST e60.lst:341 N_GEN 0378 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001000360076
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST e60.lst:342 N_GEN 0379 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST e60.lst:343 N_GEN 0380 КОМАНДА 00 015 0000  ИЛИ   ТРЭ60Д
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТРЭ60Д=002660 +extra 50000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060400152660
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST e60.lst:344 N_GEN 0381 КОМАНДА 07 000 0044 10044  ЗП    РЯ
// GENERATED/FROM-LST e60.lst:345 N_GEN 0382 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400004473105176
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST e60.lst:346 N_GEN 0383 КОМАНДА 16 24 77751  УИА   -23(М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247775102200000
    emit_word(W_0187, f);
    // === SECTION: ОТКАР ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST e60.lst:348 N_GEN 0384 КОМАНДА 00 24 02000 ОТКАР УИА
// ’2000’ ПЕРЕПИСЬ МАКЕТА В ’КАРТА’
// GENERATED/FROM-LST e60.lst:349 N_GEN 0385 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200012200000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST e60.lst:350 N_GEN 0386 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST e60.lst:351 N_GEN 0387 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000002400003
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST e60.lst:352 N_GEN 0388 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST e60.lst:353 N_GEN 0389 КОМАНДА 16+00000027 ЗП
// КАРТА-Э60Д+23(М16)
// GENERATED/N2 R: +Э60Д/КАРТА=010150 -Э60Д/Э60Д=010000 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4220000070000177
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST e60.lst:354 N_GEN 0390 КОМАНДА 07 22 00274 10274 МОДА
// ОТКАР
// GENERATED/FROM-LST e60.lst:355 N_GEN 0391 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620027473700000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST e60.lst:356 N_GEN 0392 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST e60.lst:357 N_GEN 0393 КОМАНДА 15 24 0000 УИА
// ОПОЗ-Э60Д(М15)
// GENERATED/N2 R: +Э60Д/ОПОЗ=010030 -Э60Д/Э60Д=010000 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4220000066400030
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST e60.lst:358 N_GEN 0394 КОМАНДА 10 22 00000 МОДА (М10) НА
// ОПОЗНАНИЕ
// GENERATED/FROM-LST e60.lst:359 N_GEN 0395 КОМАНДА 17 31 00000 ПВ (М17) И
// ПЕРЕКОДИРОВКУ КАРТЫ УПДК
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000077100000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST e60.lst:360 N_GEN 0396 КОМАНДА 10 22 00000  МОДА  (М10)
// GENERATED/FROM-LST e60.lst:361 N_GEN 0397 КОМАНДА 00 010 0000 СЧ УПДК-Э60Д
// КАРТА УПДК*
// GENERATED/N2 R: +Э60Д/УПДК=010377 -Э60Д/Э60Д=010000 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4220000000100377
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST e60.lst:362 N_GEN 0398 КОМАНДА 07 26 00310 10310 ПО ОТБ
// НЕТ
// GENERATED/FROM-LST e60.lst:363 N_GEN 0399 КОМАНДА 16 24 77751  УИА   -23(М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660031072477751
    emit_word(W_0195, f);
    // === SECTION: ВЗКАР ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST e60.lst:364 N_GEN 0400 КОМАНДА 10 22 00000 ВЗКАР МОДА
// (М10) ПЕРЕПИСЬ МАКЕТА ИЗ ’КАРТА’
// GENERATED/FROM-LST e60.lst:365 N_GEN 0401 КОМАНДА 16+01000027 СЧ
// КАРТА-Э60Д+23(М16) МАТЕМАТИКУ
// GENERATED/N2 R: +Э60Д/КАРТА=010150 -Э60Д/Э60Д=010000 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4220000070100177
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST e60.lst:366 N_GEN 0402 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST e60.lst:367 N_GEN 0403 КОМАНДА 02 22 00000  МОДА  (М2)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200012200000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST e60.lst:368 N_GEN 0404 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST e60.lst:369 N_GEN 0405 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000002400003
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST e60.lst:370 N_GEN 0406 КОМАНДА 07 22 00304 10304 МОДА
// ВЗКАР
// GENERATED/FROM-LST e60.lst:371 N_GEN 0407 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620030473700000
    emit_word(W_0199, f);
    // === SECTION: ОТБ ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST e60.lst:372 N_GEN 0408 КОМАНДА 07 010 0044 10044 ОТБ СЧ РЯ
// GENERATED/FROM-LST e60.lst:373 N_GEN 0409 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВОЗЬМИ АБЗАЦ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004467104516
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST e60.lst:374 N_GEN 0410 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e60.lst:375 N_GEN 0411 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300400000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST e60.lst:376 N_GEN 0412 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200302200000
    emit_word(W_0202, f);
    // === SECTION: ЗПМ12 ===
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST e60.lst:378 N_GEN 0413 КОМАНДА 07 22 00333 10333 ЗПМ12
// МОДА ИСКЛ1
// GENERATED/FROM-LST e60.lst:379 N_GEN 0414 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620033352400000
    emit_word(W_0203, f);
    // === SECTION: КНЦ ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST e60.lst:380 N_GEN 0415 КОМАНДА 01 010 0102 КНЦ СЧ
// Е48-1(М1)
// GENERATED/FROM-LST e60.lst:381 N_GEN 0416 КОМАНДА 15 31 0000 ПВ ВШГП(М15)
// GENERATED/N2 R: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410010267117762
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST e60.lst:382 N_GEN 0417 КОМАНДА 07 010 0041  СЧ    33(М7)
// GENERATED/FROM-LST e60.lst:383 N_GEN 0418 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004100120103
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST e60.lst:384 N_GEN 0419 КОМАНДА 03 013 0041  СЛЦ   33(М3)
// GENERATED/FROM-LST e60.lst:385 N_GEN 0420 КОМАНДА 03 000 0041  ЗП    33(М3)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1413004114000041
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST e60.lst:386 N_GEN 0421 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST e60.lst:387 N_GEN 0422 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334000041
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST e60.lst:388 N_GEN 0423 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0208, f);
    // === SECTION: КНЦ1 ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST e60.lst:390 N_GEN 0424 КОМАНДА 00 010 0000  КНЦ1   СЧ    0
// GENERATED/FROM-LST e60.lst:391 N_GEN 0425 КОМАНДА 03 000 0010 ЗП 8(М3)
// ПОЧИСТ.М16 В ИПЗ МАТЕМАТИКА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000014000010
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST e60.lst:392 N_GEN 0426 КОМАНДА 07 000 0045 10045 ЗП СИМВ
// GENERATED/FROM-LST e60.lst:393 N_GEN 0427 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004572400000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST e60.lst:394 N_GEN 0428 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST e60.lst:395 N_GEN 0429 КОМАНДА 07 30 00244 10244 ПБ КОНПК
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000037000244
    emit_word(W_0211, f);
    // === SECTION: ЧЛ1 ===
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST e60.lst:396 N_GEN 0430 КОМАНДА 12 24 00073 ЧЛ1 УИА 59(М12)
// МАС.НЕ СУЩ.
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240007302200000
    emit_word(W_0212, f);
    // === SECTION: ЧЛ ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST e60.lst:398 N_GEN 0431 КОМАНДА 01 010 0000 ЧЛ СЧ
// ТУСП-1(М1)
// GENERATED/FROM-LST e60.lst:399 N_GEN 0432 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 L: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410222201112135
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST e60.lst:400 N_GEN 0433 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST e60.lst:401 N_GEN 0434 КОМАНДА 07 015 0044 10044  ИЛИ   РЯ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007734150044
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST e60.lst:403 N_GEN 0435 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST e60.lst:406 N_GEN 0436 КОМАНДА 12 044 0017 УИИ М17(М12)
// НОМЕР ПРИЧИНЫ
// GENERATED/FROM-LST e60.lst:407 N_GEN 0437 КОМАНДА 03 044 0015  УИИ   М15(М3)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5044001714440015
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST e60.lst:409 N_GEN 0438 КОМАНДА 16 31 0000 ПВ АВОСТА(М16)
// GENERATED/N2 R: +ДИСП70/АВОСТА=003574 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073103574
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST e60.lst:410 N_GEN 0439 КОМАНДА 07 22 00314 10314 МОДА КНЦ
// GENERATED/FROM-LST e60.lst:411 N_GEN 0440 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031453100000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST e60.lst:413 N_GEN 0442 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST e60.lst:414 N_GEN 0443 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200300100000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST e60.lst:415 N_GEN 0444 КОМАНДА 12 24 77750  УИА   -24(М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247775002200000
    emit_word(W_0220, f);
    // === SECTION: ЦР ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST e60.lst:417 N_GEN 0445 КОМАНДА 12 22 00000 ЦР МОДА (М12)
// GENERATED/FROM-LST e60.lst:418 N_GEN 0446 КОМАНДА 07 000 0032  ЗП    2+24(М7)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5220000034000032
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST e60.lst:419 N_GEN 0447 КОМАНДА 07 22 00335 10335  МОДА  ЦР
// GENERATED/FROM-LST e60.lst:420 N_GEN 0448 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620033553700000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST e60.lst:421 N_GEN 0449 КОМАНДА 07 000 0034  ЗП    ’34’(М7)
// GENERATED/FROM-LST e60.lst:422 N_GEN 0450 КОМАНДА 07 000 0040  ЗП    ’40’(М7)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003434000040
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST e60.lst:423 N_GEN 0451 КОМАНДА 07 000 0044 10044  ЗП    РЯ
// GENERATED/FROM-LST e60.lst:424 N_GEN 0452 КОМАНДА 07 000 0045 10045 ЗП СИМВ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004434000045
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST e60.lst:425 N_GEN 0453 КОМАНДА 07 000 0047 10047  ЗП    К1
// GENERATED/FROM-LST e60.lst:426 N_GEN 0454 КОМАНДА 07 000 0372 10372 ЗП БУФ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004734000372
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST e60.lst:427 N_GEN 0455 КОМАНДА 00 010 0136  СЧ    Е21
// GENERATED/FROM-LST e60.lst:428 N_GEN 0456 КОМАНДА 00 30  0000  ПБ    БЛИСКВ
// GENERATED/N2 R: +ДИСП70/БЛИСКВ=004511 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013603004511
    emit_word(W_0226, f);
    // === SECTION: КОН ===
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST e60.lst:429 N_GEN 0457 КОМАНДА 00 042 0004 КОН СЧИ М4
// GENERATED/FROM-LST e60.lst:430 N_GEN 0458 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000400110231
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST e60.lst:431 N_GEN 0459 КОМАНДА 07 27 00347 10347 ПЕ КОНАБЗ
// НЕ КОНЕЦ ЛИСТА
// GENERATED/FROM-LST e60.lst:432 N_GEN 0460 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670034700420014
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST e60.lst:433 N_GEN 0461 КОМАНДА 07 000 0047 10047  ЗП    К1
// GENERATED/FROM-LST e60.lst:434 N_GEN 0462 КОМАНДА 07 22 00154 10154 МОДА ВЗ1
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004736200154
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST e60.lst:435 N_GEN 0463 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST e60.lst:436 N_GEN 0464 КОМАНДА 07 30 00133 10133 ПБ ЗОНАСЛ
// ЧТЕНИЕ СЛЕДУЮЩ.ЗОНЫ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000037000133
    emit_word(W_0230, f);
    // === SECTION: КОНАБЗ ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST e60.lst:437 N_GEN 0465 КОМАНДА 04 010 0000 КОНАБЗ СЧ (М4)
// GENERATED/FROM-LST e60.lst:438 N_GEN 0466 КОМАНДА 07 011 0373 10373 И КОНСТ
// 46 Р,ДЛИНА МАССИВА
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2010000034110373
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST e60.lst:439 N_GEN 0467 КОМАНДА 07 000 0030 10030 ЗП R1 С
// 25 Р-А ПОСЛЕДНЕГО СЛОВА ДЛЯ ЭТОГОВ
// GENERATED/FROM-LST e60.lst:440 N_GEN 0468 КОМАНДА 04 010 0000 СЧ (М4)
// БЕССМЫСЛЕННО
// COMMENT-SOURCE e60.be:396 Р,ДЛИНА МАССИВА
// PROVENANCE lst-code PROVED  OBJECT 3400003020100000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST e60.lst:441 N_GEN 0469 КОМАНДА 00 011 0107  И     Е44
// GENERATED/FROM-LST e60.lst:442 N_GEN 0470 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011010700100163
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST e60.lst:443 N_GEN 0471 КОМАНДА 00 036 0131  СДА   64+25
// GENERATED/FROM-LST e60.lst:444 N_GEN 0472 КОМАНДА 10 011 0000  И     (М10)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013140110000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST e60.lst:445 N_GEN 0473 КОМАНДА 07 013 0030 10030  СЛЦ   R1
// GENERATED/FROM-LST e60.lst:446 N_GEN 0474 КОМАНДА 04 25 00001  СЛИА  1(М4)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413003022500001
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST e60.lst:447 N_GEN 0475 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST e60.lst:448 N_GEN 0476 КОМАНДА 07 30 00215 10215 ПБ ПК3
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000037000215
    emit_word(W_0236, f);
    // === SECTION: НЕ1 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST e60.lst:449 N_GEN 0477 КОМАНДА 03 010 0000 НЕ1 СЧ
// ШЗНМБ+15(М3)
// GENERATED/FROM-LST e60.lst:450 N_GEN 0478 КОМАНДА 00 036 0135  СДА   64+29
// GENERATED/N2 L: +ДИСП70/ШЗНМБ=000051 +literal 00017 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1410007000360135
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST e60.lst:451 N_GEN 0479 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST e60.lst:452 N_GEN 0480 КОМАНДА 00 040 0006 УИ М6 ЗОНА С А3
// GENERATED/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011023100400006
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST e60.lst:453 N_GEN 0481 КОМАНДА 07 010 0372 10372 СЧ БУФ
// GENERATED/FROM-LST e60.lst:454 N_GEN 0482 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// БУФЕР
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410037267104516
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST e60.lst:455 N_GEN 0483 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e60.lst:456 N_GEN 0484 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007000400010
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST e60.lst:457 N_GEN 0485 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST e60.lst:458 N_GEN 0486 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007600150140
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST e60.lst:459 N_GEN 0487 КОМАНДА 07 000 0044 10044  ЗП    РЯ
// GENERATED/FROM-LST e60.lst:460 N_GEN 0488 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004404440017
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST e60.lst:462 N_GEN 0489 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104324
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST e60.lst:463 N_GEN 0490 КОМАНДА 07 30 00165 10165  ПБ    ЗБ
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700016502200000
    emit_word(W_0244, f);
    // === SECTION: Э60Н1 ===
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST e60.lst:465 N_GEN 0491 КОМАНДА 03 000 0010 Э60Н1 ЗП 8(М3)
// GENERATED/FROM-LST e60.lst:466 N_GEN 0492 КОМАНДА 07 30 00313 10313 ПБ ЗПМ12
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1400001037000313
    emit_word(W_0245, f);
    // === SECTION: Э60Н ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST e60.lst:467 N_GEN 0493 КОМАНДА 00 24 02003 Э60Н УИА ’2003’
// GENERATED/FROM-LST e60.lst:468 N_GEN 0494 КОМАНДА 03 000 0010  ЗП    8(М3)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200314000010
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST e60.lst:471 N_GEN 0495 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST e60.lst:472 N_GEN 0496 КОМАНДА 07 22 00104 10104 МОДА ЗОН
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000036200104
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST e60.lst:474 N_GEN 0497 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST e60.lst:475 N_GEN 0498 КОМАНДА 07 30 00313 10313 ПБ ЗПМ12
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700031302200000
    emit_word(W_0249, f);
    // === SECTION: БУФ ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no e60.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // === SECTION: КОНСТ ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST e60.lst:478 N_GEN 0500 КОМАНДА 1000037700 000000 КОНСТ
// КОНД М45В’1’М24В’377’
// COMMENT-SOURCE e60.be:443 В ВАШЕМ ФИНИШЕ ОШИБКА ИЛИ ЕГО НЕТ
// PROVENANCE lst-data PROVED  OBJECT 1000037700000000
    emit_word(W_0251, f);
    fclose(f);
    return 0;
}
