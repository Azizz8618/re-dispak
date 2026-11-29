// consul_readable.c - editable C source for КОНСУЛ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/consul.lst
// SHA256 LST : a0dc221778966856d7d7b1dad131cf8f7153aefc3059e93bdc023d425fe7eee7
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/consul.be
// SHA256 BE  : e62afefa8998fb621c6a015222929d698eed75774c6a1738d9935e9315d03061
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/consul.be.tab
// SHA256 TAB : 784498e60401f257a8b372b84baf2ed541627d03335a3f8020bb5d214017bfe5
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/consul.from_nano.bin
// SHA256 REF : b88ff81c0c11749836640c363e1cd992478dfd7f0d075b0ed5b77e79bcbd7dfc
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real consul.be lines are tagged
// COMMENT-SOURCE consul.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000347 (231 words, 1386 bytes), base 010000(8), src 'consul'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: consul.lst / consul.be; owner/address from consul.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/consul.readable.c.bin";
static const char *SYM_EVYD = "ЕВЫД"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_E44P41 = "Е44П41"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_GOD = "ГОД"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_ZANYATA = "ЗАНЯТА"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_P60 = "П60"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_VREMYA = "ВРЕМЯ"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_E24P1 = "Е24П1"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_BLISKN = "БЛИСКН"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; consul.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; consul.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; consul.be ВНЕШ
static const char *SYM_KONSBR = "КОНСБР"; // owner КИТ; consul.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; consul.be ВНЕШ
static const char *SYM_SHZPRIM = "ШЗПРИМ"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_SHKZAK = "ШКЗАК"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_SHKORAB = "ШКОРАБ"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_SHKAS = "ШКАС"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_NOMUS = "НОМУС"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_SHKUSTR = "ШКУСТР"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_NOMUS1 = "НОМУС1"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_LTVYD = "ЛТВЫД"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_LTVYD1 = "ЛТВЫД1"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_SV = "СВ"; // owner МОТТ; consul.be ВНЕШ
static const char *SYM_KLYUCHTM = "КЛЮЧТМ"; // owner МОТТ; consul.be ВНЕШ
static const char *TEXT_00 = ". _ _ _ _ _";
// N_GEN 0081 consul.lst:22 OBJECT 0340000000000000 [LST-PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 3";
// N_GEN 0083 consul.lst:24 OBJECT 0000000000000003 [LST-PROVED]
static const char *TEXT_02 = "2 А 1 ␤ _ ,^";
// N_GEN 0085 consul.lst:26 OBJECT 0042000137000215 [LST-PROVED]
static const char *TEXT_03 = "⏨ 1 А _ 1 _";
// N_GEN 0089 consul.lst:30 OBJECT 0400044000000400 [LST-PROVED]
static const char *TEXT_04 = "0^ _ _ _ _ _";
// N_GEN 0090 consul.lst:31 OBJECT 4000000000000000 [LST-PROVED]
static const char *TEXT_05 = "2 _ 1 ⏨ 0^ I";
// N_GEN 0096 consul.lst:37 OBJECT 0040000104100102 [LST-PROVED]
static const char *TEXT_06 = "+^ _ _ 9^ 0^ Д";
// N_GEN 0100 consul.lst:41 OBJECT 4240000042300044 [LST-PROVED]
static const char *TEXT_07 = "К _ _ А 0^ _";
// N_GEN 0102 consul.lst:43 OBJECT 1240000010100000 [LST-PROVED]
static const char *TEXT_08 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0119 consul.lst:61 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_09 = "+ _ 3 Р^ 0^ _";
// N_GEN 0128 consul.lst:71 OBJECT 0240000354100000 [LST-PROVED]
static const char *TEXT_10 = "_ 0^ _ Р^ _ 2";
// N_GEN 0132 consul.lst:75 OBJECT 0010000054000002 [LST-PROVED]
static const char *TEXT_11 = "_ 5^ И^ Р^ _ _";
// N_GEN 0134 consul.lst:77 OBJECT 0010265054000000 [LST-TESTED]
static const char *TEXT_12 = "Р^ 0^ 1 _ ⏨^ *^";
// N_GEN 0141 consul.lst:86 OBJECT 5410000100110231 [LST-TESTED]
static const char *TEXT_13 = "2 _ . Т^ ∨ .";
// N_GEN 0143 consul.lst:88 OBJECT 0040001654450016 [LST-PROVED]
static const char *TEXT_14 = "␤ _ V 9 _ _";
// N_GEN 0157 consul.lst:102 OBJECT 3700011202200000 [LST-PROVED]
static const char *TEXT_15 = "―^ _ , А 0^ _";
// N_GEN 0158 consul.lst:104 OBJECT 6620001510100000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: consul.lst КОМАНДА/N ГЕН; consul.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 231 // ДЛИНА ПРОГ=000347
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000110_EVYD = 72;
// 0000110(8) ЕВЫД owner МОТТ; consul.be ВНЕШ
static const int A_000167_E44P41 = 119;
// 0000167(8) Е44П41 owner ДИСП70; consul.be ВНЕШ
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; consul.be ВНЕШ
static const int A_000221_GOD = 145;
// 0000221(8) ГОД owner ДИСП70; consul.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; consul.be ВНЕШ
static const int A_000442_ZANYATA = 290;
// 0000442(8) ЗАНЯТА owner ДИСП70; consul.be ВНЕШ
static const int A_000531_P60 = 345;
// 0000531(8) П60 owner ДИСП70; consul.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; consul.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; consul.be ВНЕШ
static const int A_001163_P7 = 627;
// 0001163(8) П7 owner ДИСП70; consul.be ВНЕШ
static const int A_001345_VREMYA = 741;
// 0001345(8) ВРЕМЯ owner ДИСП70; consul.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; consul.be ВНЕШ
static const int A_002650_E24P1 = 1448;
// 0002650(8) Е24П1 owner ДИСП70; consul.be ВНЕШ
static const int A_004510_BLISKN = 2376;
// 0004510(8) БЛИСКН owner ДИСП70; consul.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; consul.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; consul.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; consul.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; consul.be ВНЕШ
static const int A_017760_VSHG = 8176;
// 0017760(8) ВШГ owner ВИСП; consul.be ВНЕШ
static const int A_072111_KONSBR = 29769;
// 0072111(8) КОНСБР owner КИТ; consul.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; consul.be ВНЕШ
static const int A_077011_SHZPRIM = 32265;
// 0077011(8) ШЗПРИМ owner МОТТ; consul.be ВНЕШ
static const int A_077016_SHKZAK = 32270;
// 0077016(8) ШКЗАК owner МОТТ; consul.be ВНЕШ
static const int A_077017_SHKORAB = 32271;
// 0077017(8) ШКОРАБ owner МОТТ; consul.be ВНЕШ
static const int A_077023_SHKAS = 32275;
// 0077023(8) ШКАС owner МОТТ; consul.be ВНЕШ
static const int A_077026_NOMUS = 32278;
// 0077026(8) НОМУС owner МОТТ; consul.be ВНЕШ
static const int A_077027_SHKUSTR = 32279;
// 0077027(8) ШКУСТР owner МОТТ; consul.be ВНЕШ
static const int A_077035_NOMUS1 = 32285;
// 0077035(8) НОМУС1 owner МОТТ; consul.be ВНЕШ
static const int A_077036_LTVYD = 32286;
// 0077036(8) ЛТВЫД owner МОТТ; consul.be ВНЕШ
static const int A_077037_LTVYD1 = 32287;
// 0077037(8) ЛТВЫД1 owner МОТТ; consul.be ВНЕШ
static const int A_077040_SV = 32288;
// 0077040(8) СВ owner МОТТ; consul.be ВНЕШ
static const int A_077042_KLYUCHTM = 32290;
// 0077042(8) КЛЮЧТМ owner МОТТ; consul.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0080 consul.lst:21 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0001 = 15393162788864;
// N_GEN 0081 consul.lst:22 OBJECT 0340000000000000 [LST-PROVED]
static const long long W_0002 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0003 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0004 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0005 = 3;
// N_GEN 0083 consul.lst:24 OBJECT 0000000000000003 [LST-PROVED]
static const long long W_0006 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0007 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0008 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0009 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0010 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0011 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0012 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0013 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0014 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0015 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0016 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0017 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0018 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0019 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0020 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0021 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0022 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0023 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0024 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0025 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0026 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0027 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0028 = 2336487112845;
// N_GEN 0085 consul.lst:26 OBJECT 0042000137000215 [LST-PROVED]
static const long long W_0029 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0030 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0031 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0032 = 17597017882880;
// N_GEN 0089 consul.lst:30 OBJECT 0400044000000400 [LST-PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0090 consul.lst:31 OBJECT 4000000000000000 [LST-PROVED]
static const long long W_0034 = 0;
// N_GEN 0091 consul.lst:32 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0035 = 0;
// N_GEN 0092 consul.lst:33 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0036 = 0;
// N_GEN 0093 consul.lst:34 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0037 = 0;
// N_GEN consul.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0038 = 0;
// N_GEN 0094 consul.lst:35 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0039 = 0;
// N_GEN 0095 consul.lst:36 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0040 = 2199041114178;
// N_GEN 0096 consul.lst:37 OBJECT 0040000104100102 [LST-PROVED]
static const long long W_0041 = 123145874408530;
// N_GEN 0098 consul.lst:39 OBJECT 3400004206302122 [LST-TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0042 = 151732613644324;
// N_GEN 0100 consul.lst:41 OBJECT 4240000042300044 [LST-PROVED]
static const long long W_0043 = 46179490496512;
// N_GEN 0102 consul.lst:43 OBJECT 1240000010100000 [LST-PROVED]
static const long long W_0044 = 2063329263622;
// N_GEN 0104 consul.lst:45 OBJECT 0036015000400006 [LST-PROVED]
static const long long W_0045 = 422844268664;
// N_GEN 0106 consul.lst:47 OBJECT 0006116336700170 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 60000
static const long long W_0046 = 35734135283935;
// N_GEN 0108 consul.lst:49 OBJECT 1010000034120337 [LST-PROVED]
static const long long W_0047 = 135240802930205;
// N_GEN 0110 consul.lst:51 OBJECT 3660006401107035 [LST-TESTED] N2 R:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0048 = 135791706669090;
// N_GEN 0112 consul.lst:53 OBJECT 3670017034100042 [LST-PROVED]
static const long long W_0049 = 123764322566264;
// N_GEN 0114 consul.lst:55 OBJECT 3411004036700170 [LST-PROVED]
static const long long W_0050 = 123698822549571;
// N_GEN 0116 consul.lst:57 OBJECT 3410034030110103 [LST-PROVED]
static const long long W_0051 = 135241944072192;
// N_GEN 0118 consul.lst:59 OBJECT 3660017002200000 [LST-PROVED]
static const long long W_0052 = 549770266958;
// N_GEN 0119 consul.lst:61 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0053 = 2062523957259;
// N_GEN 0121 consul.lst:63 OBJECT 0036007000400013 [LST-PROVED]
static const long long W_0054 = 2062624534915;
// N_GEN 0123 consul.lst:65 OBJECT 0036007600130603 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 30000
static const long long W_0055 = 123904948437027;
// N_GEN 0125 consul.lst:67 OBJECT 3413033634000043 [LST-PROVED]
static const long long W_0056 = 9895620151934;
// N_GEN 0127 consul.lst:70 OBJECT 0220000073105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0057 = 10995178176512;
// N_GEN 0128 consul.lst:71 OBJECT 0240000354100000 [LST-PROVED]
static const long long W_0058 = 711496237119;
// N_GEN 0130 consul.lst:73 OBJECT 0012265036600077 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 20000
static const long long W_0059 = 549767348226;
// N_GEN 0132 consul.lst:75 OBJECT 0010000054000002 [LST-PROVED]
static const long long W_0060 = 574060756992;
// N_GEN 0134 consul.lst:77 OBJECT 0010265054000000 [LST-TESTED] N2 L:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0061 = 551416811617;
// N_GEN 0136 consul.lst:81 OBJECT 0010014300150141 [LST-PROVED]
static const long long W_0062 = 895260557313;
// N_GEN 0138 consul.lst:83 OBJECT 0015016154000001 [LST-PROVED]
static const long long W_0063 = 194063819116697;
// N_GEN 0141 consul.lst:86 OBJECT 5410000100110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0064 = 2199269822478;
// N_GEN 0143 consul.lst:88 OBJECT 0040001654450016 [LST-PROVED]
static const long long W_0065 = 194063819202639;
// N_GEN 0145 consul.lst:90 OBJECT 5410000100360117 [LST-PROVED]
static const long long W_0066 = 628994736132;
// N_GEN 0147 consul.lst:92 OBJECT 0011116300400004 [LST-TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0067 = 98956144705523;
// N_GEN 0149 consul.lst:94 OBJECT 2640000566477763 [LST-PROVED]
static const long long W_0068 = 552188633107;
// N_GEN 0151 consul.lst:96 OBJECT 0010022100360023 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0069 = 36077732626652;
// N_GEN 0153 consul.lst:98 OBJECT 1015000034000334 [LST-PROVED]
static const long long W_0070 = 133042411274240;
// N_GEN 0155 consul.lst:100 OBJECT 3620013152400000 [LST-PROVED]
static const long long W_0071 = 136340683948032;
// N_GEN 0157 consul.lst:102 OBJECT 3700011202200000 [LST-PROVED]
static const long long W_0072 = 238594243461120;
// N_GEN 0158 consul.lst:104 OBJECT 6620001510100000 [LST-PROVED]
static const long long W_0073 = 98956137726172;
// N_GEN 0160 consul.lst:106 OBJECT 2640000534000334 [LST-PROVED]
static const long long W_0074 = 93476900307163;
// N_GEN 0162 consul.lst:108 OBJECT 2520211134000333 [LST-TESTED] N2 L:
// +КИТ/КОНСБР=072111 +extra 00000
static const long long W_0075 = 2063329173862;
// N_GEN 0164 consul.lst:110 OBJECT 0036015000120546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0076 = 135241497878753;
// N_GEN 0166 consul.lst:112 OBJECT 3660013534120341 [LST-PROVED]
static const long long W_0077 = 135241497878754;
// N_GEN 0168 consul.lst:114 OBJECT 3660013534120342 [LST-PROVED]
static const long long W_0078 = 135241430761691;
// N_GEN 0170 consul.lst:116 OBJECT 3660013134100333 [LST-PROVED]
static const long long W_0079 = 75953441132544;
// N_GEN 0173 consul.lst:119 OBJECT 2121211170150000 [LST-TESTED] N2 L:
// +КИТ/КОНСБР=072111 +extra 10000
static const long long W_0080 = 246290612551763;
// N_GEN 0175 consul.lst:121 OBJECT 7000000036200123 [LST-PROVED]
static const long long W_0081 = 85761911881727;
// N_GEN 0177 consul.lst:123 OBJECT 2340000022577777 [LST-PROVED]
static const long long W_0082 = 189116000567296;
// N_GEN 0179 consul.lst:125 OBJECT 5300000002200000 [LST-PROVED]
static const long long W_0083 = 257835498340357;
// N_GEN 0180 consul.lst:127 OBJECT 7250000122400005 [LST-PROVED]
static const long long W_0084 = 2336697127065;
// N_GEN 0182 consul.lst:129 OBJECT 0042001600110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0085 = 135791157329934;
// N_GEN 0184 consul.lst:131 OBJECT 3670012754440016 [LST-PROVED]
static const long long W_0086 = 257835510857728;
// N_GEN 0186 consul.lst:133 OBJECT 7250000202200000 [LST-PROVED]
static const long long W_0087 = 549770493952;
// N_GEN 0187 consul.lst:135 OBJECT 0010000070000000 [LST-PROVED]
static const long long W_0088 = 189116000567296;
// N_GEN 0189 consul.lst:137 OBJECT 5300000002200000 [LST-PROVED]
static const long long W_0089 = 123698757042268;
// N_GEN 0191 consul.lst:140 OBJECT 3410033436200134 [LST-PROVED]
static const long long W_0090 = 103354098974719;
// N_GEN 0193 consul.lst:142 OBJECT 2740000026577777 [LST-PROVED]
static const long long W_0091 = 136340683948032;
// N_GEN 0195 consul.lst:146 OBJECT 3700011202200000 [LST-PROVED]
static const long long W_0092 = 133042129567744;
// N_GEN 0196 consul.lst:148 OBJECT 3620011067700000 [LST-PROVED]
static const long long W_0093 = 4966298746959;
// N_GEN 0199 consul.lst:151 OBJECT 0110211636200117 [LST-TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0094 = 9895615954944;
// N_GEN 0201 consul.lst:154 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0095 = 552188633139;
// N_GEN 0202 consul.lst:155 OBJECT 0010022100360063 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0096 = 2062766637135;
// N_GEN 0204 consul.lst:157 OBJECT 0036010636200117 [LST-PROVED]
static const long long W_0097 = 9895615954944;
// N_GEN 0206 consul.lst:160 OBJECT 0220000053100000 [LST-PROVED]
static const long long W_0098 = 552188633137;
// N_GEN 0207 consul.lst:161 OBJECT 0010022100360061 [LST-TESTED] N2 L:
// +ДИСП70/ГОД=000221 +extra 00000
static const long long W_0099 = 2062731051008;
// N_GEN 0209 consul.lst:163 OBJECT 0036010426400000 [LST-PROVED]
static const long long W_0100 = 133042243665920;
// N_GEN 0211 consul.lst:165 OBJECT 3620011753100000 [LST-PROVED]
static const long long W_0101 = 240243240370466;
// N_GEN 0213 consul.lst:167 OBJECT 6647777500100442 [LST-TESTED] N2 R:
// +ДИСП70/ЗАНЯТА=000442 +extra 00000
static const long long W_0102 = 620287271020;
// N_GEN 0215 consul.lst:169 OBJECT 0011015400120154 [LST-PROVED]
static const long long W_0103 = 135241675081128;
// N_GEN 0217 consul.lst:171 OBJECT 3660015000102650 [LST-TESTED] N2 R:
// +ДИСП70/Е24П1=002650 +extra 00000
static const long long W_0104 = 905785704448;
// N_GEN 0219 consul.lst:173 OBJECT 0015134502200000 [LST-TESTED] N2 L:
// +ДИСП70/ВРЕМЯ=001345 +extra 50000
static const long long W_0105 = 123149018005734;
// N_GEN 0221 consul.lst:176 OBJECT 3400033536200346 [LST-PROVED]
static const long long W_0106 = 229042024054892;
// N_GEN 0223 consul.lst:178 OBJECT 6405000036700154 [LST-PROVED]
static const long long W_0107 = 99505827217513;
// N_GEN 0225 consul.lst:180 OBJECT 2650000137000151 [LST-PROVED]
static const long long W_0108 = 2336546218008;
// N_GEN 0227 consul.lst:182 OBJECT 0042000500360030 [LST-PROVED]
static const long long W_0109 = 133042243665920;
// N_GEN 0229 consul.lst:184 OBJECT 3620011753100000 [LST-PROVED]
static const long long W_0110 = 98956053872861;
// N_GEN 0231 consul.lst:186 OBJECT 2640000034100335 [LST-PROVED]
static const long long W_0111 = 133042683215872;
// N_GEN 0233 consul.lst:188 OBJECT 3620015167700000 [LST-PROVED]
static const long long W_0112 = 2336697127065;
// N_GEN 0235 consul.lst:190 OBJECT 0042001600110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0113 = 135791626944514;
// N_GEN 0237 consul.lst:192 OBJECT 3670016354000002 [LST-PROVED]
static const long long W_0114 = 551656488965;
// N_GEN 0239 consul.lst:194 OBJECT 0010016122400005 [LST-PROVED]
static const long long W_0115 = 193514063405060;
// N_GEN 0241 consul.lst:196 OBJECT 5400000100420004 [LST-PROVED]
static const long long W_0116 = 2062417973249;
// N_GEN 0243 consul.lst:198 OBJECT 0036006154150001 [LST-PROVED]
static const long long W_0117 = 193514070638627;
// N_GEN 0245 consul.lst:200 OBJECT 5400000134100043 [LST-PROVED]
static const long long W_0118 = 688837659262;
// N_GEN 0247 consul.lst:202 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0119 = 123695659780430;
// N_GEN 0249 consul.lst:204 OBJECT 3410004367104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0120 = 10995172507648;
// N_GEN 0252 consul.lst:207 OBJECT 0240000326400000 [LST-PROVED]
static const long long W_0121 = 81363868516479;
// N_GEN 0254 consul.lst:211 OBJECT 2240000036600177 [LST-PROVED]
static const long long W_0122 = 551273144354;
// N_GEN 0256 consul.lst:213 OBJECT 0010013234120042 [LST-PROVED]
static const long long W_0123 = 135791817326592;
// N_GEN 0258 consul.lst:215 OBJECT 3670017702200000 [LST-PROVED]
static const long long W_0124 = 10987017732096;
// N_GEN 0260 consul.lst:218 OBJECT 0237703522400000 [LST-TESTED] N2 L:
// +МОТТ/НОМУС1=077035 +extra 00000
static const long long W_0125 = 98956063416324;
// N_GEN 0263 consul.lst:221 OBJECT 2640000100420004 [LST-PROVED]
static const long long W_0126 = 136341774467072;
// N_GEN 0265 consul.lst:223 OBJECT 3700021302200000 [LST-PROVED]
static const long long W_0127 = 35734128558083;
// N_GEN 0266 consul.lst:225 OBJECT 1010000002400003 [LST-PROVED]
static const long long W_0128 = 2063329169530;
// N_GEN 0268 consul.lst:227 OBJECT 0036015000110172 [LST-TESTED] N2 R:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0129 = 2199040057689;
// N_GEN 0270 consul.lst:229 OBJECT 0040000100060531 [LST-TESTED] N2 R:
// +ДИСП70/П60=000531 +extra 60000
static const long long W_0130 = 135793060380672;
// N_GEN 0272 consul.lst:231 OBJECT 3670031110100000 [LST-PROVED]
static const long long W_0131 = 619607457820;
// N_GEN 0274 consul.lst:233 OBJECT 0011010336700034 [LST-PROVED]
static const long long W_0132 = 35734135283935;
// N_GEN 0276 consul.lst:235 OBJECT 1010000034120337 [LST-PROVED]
static const long long W_0133 = 135242202513442;
// N_GEN 0278 consul.lst:237 OBJECT 3660020734100042 [LST-PROVED]
static const long long W_0134 = 123764322566172;
// N_GEN 0280 consul.lst:239 OBJECT 3411004036700034 [LST-PROVED]
static const long long W_0135 = 5008301555712;
// N_GEN 0282 consul.lst:241 OBJECT 0110702602200000 [LST-TESTED] N2 L:
// +МОТТ/НОМУС=077026 +extra 00000
static const long long W_0136 = 133043240960000;
// N_GEN 0283 consul.lst:243 OBJECT 3620021307400000 [LST-PROVED]
static const long long W_0137 = 2062760476671;
// N_GEN 0285 consul.lst:245 OBJECT 0036010606577777 [LST-PROVED]
static const long long W_0138 = 136341724135424;
// N_GEN 0287 consul.lst:247 OBJECT 3700021002200000 [LST-PROVED]
static const long long W_0139 = 620530172045;
// N_GEN 0288 consul.lst:249 OBJECT 0011017236600215 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0140 = 757961101434;
// N_GEN 0290 consul.lst:251 OBJECT 0013017200110172 [LST-TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 30000
static const long long W_0141 = 2199073885715;
// N_GEN 0292 consul.lst:253 OBJECT 0040000301107023 [LST-TESTED] N2 R:
// +МОТТ/ШКАС=077023 +extra 00000
static const long long W_0142 = 5351918309443;
// N_GEN 0294 consul.lst:255 OBJECT 0115702714110103 [LST-TESTED] N2 L:
// +МОТТ/ШКУСТР=077027 +extra 50000
static const long long W_0143 = 135243304566784;
// N_GEN 0296 consul.lst:257 OBJECT 3660031110100000 [LST-PROVED]
static const long long W_0144 = 2063202296026;
// N_GEN 0298 consul.lst:259 OBJECT 0036014034120332 [LST-PROVED]
static const long long W_0145 = 624489595081;
// N_GEN 0300 consul.lst:261 OBJECT 0011054636600311 [LST-TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0146 = 551414434195;
// N_GEN 0306 consul.lst:267 OBJECT 0010014267104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0147 = 5008449636686;
// N_GEN 0308 consul.lst:269 OBJECT 0110703667104516 [LST-TESTED] N2 L:
// +МОТТ/ЛТВЫД=077036 +extra 00000
static const long long W_0148 = 10995166732344;
// N_GEN 0310 consul.lst:271 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0149 = 2199237312525;
// N_GEN 0312 consul.lst:273 OBJECT 0040001460440015 [LST-PROVED]
static const long long W_0150 = 133044428898304;
// N_GEN 0314 consul.lst:277 OBJECT 3620032173100000 [LST-PROVED]
static const long long W_0151 = 186916986814464;
// N_GEN 0316 consul.lst:279 OBJECT 5240000046400000 [LST-PROVED]
static const long long W_0152 = 275426534637581;
// N_GEN 0318 consul.lst:281 OBJECT 7647767460440015 [LST-PROVED]
static const long long W_0153 = 229248182452390;
// N_GEN 0321 consul.lst:284 OBJECT 6410000036600246 [LST-PROVED]
static const long long W_0154 = 240243526205443;
// N_GEN 0323 consul.lst:286 OBJECT 6650001602400003 [LST-PROVED]
static const long long W_0155 = 133043490619392;
// N_GEN 0325 consul.lst:288 OBJECT 3620023177700000 [LST-PROVED]
static const long long W_0156 = 133043569164288;
// N_GEN 0327 consul.lst:290 OBJECT 3620023653400000 [LST-PROVED]
static const long long W_0157 = 2336638107837;
// N_GEN 0329 consul.lst:292 OBJECT 0042001237000275 [LST-PROVED]
static const long long W_0158 = 5008435228786;
// N_GEN 0332 consul.lst:295 OBJECT 0110703600130162 [LST-TESTED] N2 L:
// +МОТТ/ЛТВЫД=077036 +extra 00000
static const long long W_0159 = 9895619103054;
// N_GEN 0334 consul.lst:298 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0160 = 10995166732344;
// N_GEN 0335 consul.lst:299 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0161 = 2199198957764;
// N_GEN 0337 consul.lst:301 OBJECT 0040001236200304 [LST-PROVED]
static const long long W_0162 = 174272603635725;
// N_GEN 0339 consul.lst:303 OBJECT 4750000050440015 [LST-PROVED]
static const long long W_0163 = 133044428898304;
// N_GEN 0341 consul.lst:305 OBJECT 3620032173100000 [LST-PROVED]
static const long long W_0164 = 275426465431565;
// N_GEN 0344 consul.lst:308 OBJECT 7647767050440015 [LST-PROVED]
static const long long W_0165 = 136342009348096;
// N_GEN 0346 consul.lst:310 OBJECT 3700023102200000 [LST-PROVED]
static const long long W_0166 = 2336680349849;
// N_GEN 0348 consul.lst:313 OBJECT 0042001500110231 [LST-TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0167 = 275427486138537;
// N_GEN 0350 consul.lst:315 OBJECT 7647776536200251 [LST-PROVED]
static const long long W_0168 = 191315023286340;
// N_GEN 0352 consul.lst:317 OBJECT 5340000000150104 [LST-PROVED]
static const long long W_0169 = 123145891643392;
// N_GEN 0354 consul.lst:319 OBJECT 3400004310100000 [LST-PROVED]
static const long long W_0170 = 5309888504910;
// N_GEN 0357 consul.lst:322 OBJECT 0115211601122116 [LST-TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 50000
static const long long W_0171 = 895363317760;
// N_GEN 0359 consul.lst:324 OBJECT 0015016764000000 [LST-TESTED] N2 L:
// +ДИСП70/Е44П41=000167 +extra 50000
static const long long W_0172 = 35734158311425;
// N_GEN 0362 consul.lst:327 OBJECT 1010000164000001 [LST-PROVED]
static const long long W_0173 = 46729275277313;
// N_GEN 0364 consul.lst:329 OBJECT 1250000166500001 [LST-PROVED]
static const long long W_0174 = 133043809386496;
// N_GEN 0366 consul.lst:331 OBJECT 3620025477700000 [LST-PROVED]
static const long long W_0175 = 549769445377;
// N_GEN 0368 consul.lst:333 OBJECT 0010000064000001 [LST-PROVED]
static const long long W_0176 = 11012346777102;
// N_GEN 0370 consul.lst:335 OBJECT 0240200301107016 [LST-TESTED] N2 R:
// +МОТТ/ШКЗАК=077016 +extra 00000
static const long long W_0177 = 53671035670030;
// N_GEN 0372 consul.lst:337 OBJECT 1415010301007016 [LST-TESTED] N2 R:
// +МОТТ/ШКЗАК=077016 +extra 00000
static const long long W_0178 = 5008183578696;
// N_GEN 0374 consul.lst:341 OBJECT 0110701700150110 [LST-TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0179 = 4458440885194;
// N_GEN 0376 consul.lst:343 OBJECT 0100701762201712 [LST-TESTED] N2 L:
// +МОТТ/ШКОРАБ=077017 +extra 00000
static const long long W_0180 = 53326322008262;
// N_GEN 0378 consul.lst:345 OBJECT 1410000036600306 [LST-PROVED]
static const long long W_0181 = 2199090401348;
// N_GEN 0380 consul.lst:347 OBJECT 0040000400110104 [LST-PROVED]
static const long long W_0182 = 135792970317837;
// N_GEN 0382 consul.lst:349 OBJECT 3670030360440015 [LST-PROVED]
static const long long W_0183 = 123695645380692;
// N_GEN 0385 consul.lst:352 OBJECT 3410004300150124 [LST-PROVED]
static const long long W_0184 = 238594027421709;
// N_GEN 0387 consul.lst:354 OBJECT 6620000020000015 [LST-PROVED]
static const long long W_0185 = 221018114260992;
// N_GEN 0389 consul.lst:356 OBJECT 6220171214100000 [LST-PROVED]
static const long long W_0186 = 5077188268116;
// N_GEN 0391 consul.lst:358 OBJECT 0111704000150124 [LST-TESTED] N2 L:
// +МОТТ/СВ=077040 +extra 10000
static const long long W_0187 = 124039255884746;
// N_GEN 0393 consul.lst:360 OBJECT 3415004362201712 [LST-PROVED]
static const long long W_0188 = 52776558272522;
// N_GEN 0395 consul.lst:362 OBJECT 1400000000420012 [LST-PROVED]
static const long long W_0189 = 135243134787646;
// N_GEN 0398 consul.lst:365 OBJECT 3660027700360076 [LST-PROVED]
static const long long W_0190 = 5352063797582;
// N_GEN 0400 consul.lst:367 OBJECT 0115703767104516 [LST-TESTED] N2 L:
// +МОТТ/ЛТВЫД1=077037 +extra 50000
static const long long W_0191 = 2336663658558;
// N_GEN 0402 consul.lst:369 OBJECT 0042001400360076 [LST-PROVED]
static const long long W_0192 = 5352063797582;
// N_GEN 0404 consul.lst:371 OBJECT 0115703767104516 [LST-TESTED] N2 L:
// +МОТТ/ЛТВЫД1=077037 +extra 50000
static const long long W_0193 = 551407911113;
// N_GEN 0406 consul.lst:373 OBJECT 0010014236200311 [LST-PROVED]
static const long long W_0194 = 239693535644039;
// N_GEN 0408 consul.lst:375 OBJECT 6640000003004607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0195 = 133044223475712;
// N_GEN 0411 consul.lst:378 OBJECT 3620030553400000 [LST-PROVED]
static const long long W_0196 = 178395987837111;
// N_GEN 0413 consul.lst:380 OBJECT 5044001537000267 [LST-PROVED]
static const long long W_0197 = 169324815581342;
// N_GEN 0416 consul.lst:383 OBJECT 4640000137000236 [LST-PROVED]
static const long long W_0198 = 123695645450289;
// N_GEN 0419 consul.lst:386 OBJECT 3410004300360061 [LST-PROVED]
static const long long W_0199 = 133044038926336;
// N_GEN 0421 consul.lst:388 OBJECT 3620027253400000 [LST-PROVED]
static const long long W_0200 = 894485397690;
// N_GEN 0423 consul.lst:390 OBJECT 0015010337000272 [LST-PROVED]
static const long long W_0201 = 123695643009008;
// N_GEN 0425 consul.lst:392 OBJECT 3410004267117760 [LST-TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0202 = 123695611813955;
// N_GEN 0427 consul.lst:394 OBJECT 3410004100120103 [LST-PROVED]
static const long long W_0203 = 141493964636193;
// N_GEN 0429 consul.lst:396 OBJECT 4013004140000041 [LST-PROVED]
static const long long W_0204 = 55250500780240;
// N_GEN 0431 consul.lst:398 OBJECT 1444000236200320 [LST-PROVED]
static const long long W_0205 = 103354093309449;
// N_GEN 0433 consul.lst:400 OBJECT 2740000001107011 [LST-TESTED] N2 R:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0206 = 36078851498051;
// N_GEN 0435 consul.lst:402 OBJECT 1015010310120103 [LST-PROVED]
static const long long W_0207 = 4458327638016;
// N_GEN 0437 consul.lst:406 OBJECT 0100701102200000 [LST-TESTED] N2 L:
// +МОТТ/ШЗПРИМ=077011 +extra 00000
static const long long W_0208 = 551300106568;
// N_GEN 0439 consul.lst:409 OBJECT 0010013403004510 [LST-TESTED] N2 R:
// +ДИСП70/БЛИСКН=004510 +extra 00000
static const long long W_0209 = 229265321012770;
// N_GEN 0441 consul.lst:411 OBJECT 6410177601127042 [LST-TESTED] N2 R:
// +МОТТ/КЛЮЧТМ=077042 +extra 20000
static const long long W_0210 = 258385248944081;
// N_GEN 0443 consul.lst:413 OBJECT 7260000076477721 [LST-PROVED]
static const long long W_0211 = 29135917583906;
// N_GEN 0445 consul.lst:415 OBJECT 0647767401107042 [LST-TESTED] N2 R:
// +МОТТ/КЛЮЧТМ=077042 +extra 00000
static const long long W_0212 = 228715564924928;
// N_GEN 0447 consul.lst:417 OBJECT 6400177600100000 [LST-PROVED]
static const long long W_0213 = 238594038957049;
// N_GEN 0449 consul.lst:419 OBJECT 6620000074001771 [LST-PROVED]
static const long long W_0214 = 133044497252352;
// N_GEN 0451 consul.lst:421 OBJECT 3620032577700000 [LST-PROVED]
static const long long W_0215 = 228698432897038;
// N_GEN 0453 consul.lst:423 OBJECT 6400000066500016 [LST-PROVED]
static const long long W_0216 = 133044516126720;
// N_GEN 0455 consul.lst:425 OBJECT 3620032707700000 [LST-PROVED]
static const long long W_0217 = 259484744744960;
// N_GEN 0457 consul.lst:427 OBJECT 7300000002200000 [LST-PROVED]
static const long long W_0218 = 17;
// N_GEN 0458 consul.lst:429 OBJECT 0000000000000021 [LST-PROVED]
static const long long W_0219 = 0;
// N_GEN 0459 consul.lst:430 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0220 = 0;
// N_GEN 0460 consul.lst:431 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0221 = 0;
// N_GEN 0461 consul.lst:432 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0222 = 393232;
// N_GEN 0462 consul.lst:433 OBJECT 0000000001400020 [LST-PROVED]
static const long long W_0223 = 2410201096991;
// N_GEN 0463 consul.lst:434 OBJECT 0043045313421437 [LST-PROVED]
static const long long W_0224 = 279275953455104;
// N_GEN 0464 consul.lst:435 OBJECT 7740000000000000 [LST-PROVED]
static const long long W_0225 = 238;
// N_GEN 0465 consul.lst:436 OBJECT 0000000000000356 [LST-PROVED]
static const long long W_0226 = 114;
// N_GEN 0466 consul.lst:437 OBJECT 0000000000000162 [LST-PROVED]
static const long long W_0227 = 1800000;
// N_GEN 0468 consul.lst:439 OBJECT 0000000006673500 [LST-PROVED]
static const long long W_0228 = 180000;
// N_GEN 0469 consul.lst:440 OBJECT 0000000000537440 [LST-PROVED]
static const long long W_0229 = 30000;
// N_GEN 0470 consul.lst:441 OBJECT 0000000000072460 [LST-PROVED]
static const long long W_0230 = 3000;
// N_GEN 0471 consul.lst:442 OBJECT 0000000000005670 [LST-PROVED]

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
    if (!strcmp(tok, "+^")) return 0x8a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "И^")) return 0xa8;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "―^")) return 0xd9;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST consul.lst:21 N_GEN 0080 КОМАНДА 0000000000 000000 ИПЗ
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST consul.lst:22 N_GEN 0081 КОМАНДА 0340000000 000000 КОНД
// М41В’7’ РЕЖИМ АУ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0340000000000000
    // TEXT . _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST consul.lst:24 N_GEN 0083 КОМАНДА 0000000000 000003 КОНД
// В’3’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000003
    // TEXT _ _ _ _ _ 3
    emit_text_word(TEXT_01, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: ФИЗУСТ ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST consul.lst:26 N_GEN 0085 КОМАНДА 00 042 0001 ФИЗУСТ СЧИ 1
// GENERATED/FROM-LST consul.lst:27 N_GEN 0086 КОМАНДА 07 30 00215 10215 ПБ
// НОМ2А
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000137000215
    // TEXT 2 А 1 ␤ _ ,^
    emit_text_word(TEXT_02, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // === SECTION: ЕДИН ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST consul.lst:30 N_GEN 0089 КОМАНДА 0400044000 000400 ЕДИН
// КОНД В’0400044000000400’
// COMMENT-SOURCE consul.be:14 ЕДИН КОНД М32В’3’М8В’1’
// PROVENANCE lst-data LST-PROVED  OBJECT 0400044000000400
    // TEXT ⏨ 1 А _ 1 _
    emit_text_word(TEXT_03, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST consul.lst:31 N_GEN 0090 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST consul.lst:32 N_GEN 0091 КОМАНДА 0000000000 000000 РЯ1
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST consul.lst:33 N_GEN 0092 КОМАНДА 0000000000 000000 РЯ2
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST consul.lst:34 N_GEN 0093 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST consul.lst:35 N_GEN 0094 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST consul.lst:36 N_GEN 0095 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // === SECTION: ВХОД ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST consul.lst:37 N_GEN 0096 КОМАНДА 00 040 0001 ВХОД УИ М1
// GENERATED/FROM-LST consul.lst:38 N_GEN 0097 КОМАНДА 01 010 0102 СЧ Е48-1(М1)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000104100102
    // TEXT 2 _ 1 ⏨ 0^ I
    emit_text_word(TEXT_05, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST consul.lst:39 N_GEN 0098 КОМАНДА 07 000 0042 10042 ЗП РЯ1
// GENERATED/FROM-LST consul.lst:40 N_GEN 0099 КОМАНДА 01 23 0000 МОД ТУС-1(М1)
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004206302122
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST consul.lst:41 N_GEN 0100 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST consul.lst:42 N_GEN 0101 КОМАНДА 10 23 00044 МОД 36(М10)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4240000042300044
    // TEXT +^ _ _ 9^ 0^ Д
    emit_text_word(TEXT_06, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST consul.lst:43 N_GEN 0102 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST consul.lst:44 N_GEN 0103 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1240000010100000
    // TEXT К _ _ А 0^ _
    emit_text_word(TEXT_07, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST consul.lst:45 N_GEN 0104 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST consul.lst:46 N_GEN 0105 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036015000400006
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST consul.lst:47 N_GEN 0106 КОМАНДА 00 006 0000  ВЧОБ  П7
// GENERATED/FROM-LST consul.lst:48 N_GEN 0107 КОМАНДА 07 27 00170 10170 ПЕ Ц
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 60000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0006116336700170
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST consul.lst:49 N_GEN 0108 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST consul.lst:50 N_GEN 0109 КОМАНДА 07 012 0337 10337 НТЖ
// СЛОГ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000034120337
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST consul.lst:51 N_GEN 0110 КОМАНДА 07 26 00064 10064 ПО
// ДАЙБУФ
// GENERATED/FROM-LST consul.lst:52 N_GEN 0111 КОМАНДА 00 010 0000  СЧ    НОМУС1
// GENERATED/N2 R: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660006401107035
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST consul.lst:53 N_GEN 0112 КОМАНДА 07 27 00170 10170 ПЕ Ц
// GENERATED/FROM-LST consul.lst:54 N_GEN 0113 КОМАНДА 07 010 0042 10042 СЧ РЯ1
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670017034100042
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST consul.lst:55 N_GEN 0114 КОМАНДА 07 011 0040 10040 И ЕДИН
// GENERATED/FROM-LST consul.lst:56 N_GEN 0115 КОМАНДА 07 27 00170 10170 ПЕ Ц
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411004036700170
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST consul.lst:57 N_GEN 0116 КОМАНДА 07 010 0340 10340 СЧ
// ШКАЛА
// GENERATED/FROM-LST consul.lst:58 N_GEN 0117 КОМАНДА 06 011 0103 И Е48(М6)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410034030110103
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST consul.lst:59 N_GEN 0118 КОМАНДА 07 26 00170 10170 ПО Ц
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660017002200000
    emit_word(W_0051, f);
    // === SECTION: ДАЙБУФ ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST consul.lst:61 N_GEN 0119 КОМАНДА 00 010 0000 ДАЙБУФ СЧ 0
// GENERATED/FROM-LST consul.lst:62 N_GEN 0120 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_08, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST consul.lst:63 N_GEN 0121 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST consul.lst:64 N_GEN 0122 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400013
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST consul.lst:65 N_GEN 0123 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST consul.lst:66 N_GEN 0124 КОМАНДА 00 013 0000  СЛЦ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 30000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600130603
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST consul.lst:67 N_GEN 0125 КОМАНДА 07 013 0336 10336 СЛЦ КУС
// GENERATED/FROM-LST consul.lst:68 N_GEN 0126 КОМАНДА 07 000 0043 10043 ЗП РЯ2
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3413033634000043
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST consul.lst:70 N_GEN 0127 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073105176
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST consul.lst:71 N_GEN 0128 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST consul.lst:72 N_GEN 0129 КОМАНДА 13 010 0000  СЧ    (М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000354100000
    // TEXT + _ 3 Р^ 0^ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST consul.lst:73 N_GEN 0130 КОМАНДА 00 012 0000 НТЖ Е24П1
// КЛЮЧ
// GENERATED/FROM-LST consul.lst:74 N_GEN 0131 КОМАНДА 07 26 00077 10077 ПО
// ГОТЛИС
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 20000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012265036600077
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST consul.lst:75 N_GEN 0132 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST consul.lst:76 N_GEN 0133 КОМАНДА 13 000 0002  ЗП    2(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000054000002
    // TEXT _ 0^ _ Р^ _ 2
    emit_text_word(TEXT_10, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST consul.lst:77 N_GEN 0134 КОМАНДА 00 010 0000 СЧ Е24П1 КЛЮЧ
// GENERATED/FROM-LST consul.lst:78 N_GEN 0135 КОМАНДА 13 000 0000  ЗП    (М13)
// GENERATED/N2 L: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010265054000000
    // TEXT _ 5^ И^ Р^ _ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST consul.lst:81 N_GEN 0136 КОМАНДА 00 010 0143  СЧ    Е16
// GENERATED/FROM-LST consul.lst:82 N_GEN 0137 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010014300150141
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST consul.lst:83 N_GEN 0138 КОМАНДА 00 015 0161  ИЛИ   Е2
// GENERATED/FROM-LST consul.lst:84 N_GEN 0139 КОМАНДА 13 000 0001  ЗП    1(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015016154000001
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST consul.lst:86 N_GEN 0141 КОМАНДА 13 010 0001  СЧ    1(М13)
// GENERATED/FROM-LST consul.lst:87 N_GEN 0142 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5410000100110231
    // TEXT Р^ 0^ 1 _ ⏨^ *^
    emit_text_word(TEXT_12, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST consul.lst:88 N_GEN 0143 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST consul.lst:89 N_GEN 0144 КОМАНДА 13 045 0016 СЛИ М16(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001654450016
    // TEXT 2 _ . Т^ ∨ .
    emit_text_word(TEXT_13, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST consul.lst:90 N_GEN 0145 КОМАНДА 13 010 0001  СЧ    1(М13)
// GENERATED/FROM-LST consul.lst:91 N_GEN 0146 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5410000100360117
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST consul.lst:92 N_GEN 0147 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST consul.lst:93 N_GEN 0148 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011116300400004
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST consul.lst:94 N_GEN 0149 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST consul.lst:95 N_GEN 0150 КОМАНДА 15 24 77763 УИА -13(М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000566477763
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST consul.lst:96 N_GEN 0151 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST consul.lst:97 N_GEN 0152 КОМАНДА 00 036 0023  СДА   64-45
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360023
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST consul.lst:98 N_GEN 0153 КОМАНДА 02 015 0000  ИЛИ   (М2)
// GENERATED/FROM-LST consul.lst:99 N_GEN 0154 КОМАНДА 07 000 0334 10334 ЗП РЯ4
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1015000034000334
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST consul.lst:100 N_GEN 0155 КОМАНДА 07 22 00131 10131 МОДА
// КК
// GENERATED/FROM-LST consul.lst:101 N_GEN 0156 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620013152400000
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST consul.lst:102 N_GEN 0157 КОМАНДА 07 30 00112 10112 ПБ СИ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700011202200000
    // TEXT ␤ _ V 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: СИ1 ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST consul.lst:104 N_GEN 0158 КОМАНДА 15 22 00015 СИ1 МОДА
// 13(М15)
// GENERATED/FROM-LST consul.lst:105 N_GEN 0159 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620001510100000
    // TEXT ―^ _ , А 0^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST consul.lst:106 N_GEN 0160 КОМАНДА 05 24 00005  УИА   5(М5)
// GENERATED/FROM-LST consul.lst:107 N_GEN 0161 КОМАНДА 07 000 0334 10334 ЗП РЯ4
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000534000334
    emit_word(W_0073, f);
    // === SECTION: СИ ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST consul.lst:108 N_GEN 0162 КОМАНДА 05 020 0000 СИ СБР
// КОНСБР(М5)
// GENERATED/FROM-LST consul.lst:109 N_GEN 0163 КОМАНДА 07 000 0333 10333 ЗП РЯ3
// GENERATED/N2 L: +КИТ/КОНСБР=072111 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2520211134000333
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST consul.lst:110 N_GEN 0164 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST consul.lst:111 N_GEN 0165 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015000120546
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST consul.lst:112 N_GEN 0166 КОМАНДА 07 26 00135 10135 ПО ВЫ
// GENERATED/FROM-LST consul.lst:113 N_GEN 0167 КОМАНДА 07 012 0341 10341 НТЖ
// О21Р8
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660013534120341
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST consul.lst:114 N_GEN 0168 КОМАНДА 07 26 00135 10135 ПО ВЫ
// GENERATED/FROM-LST consul.lst:115 N_GEN 0169 КОМАНДА 07 012 0342 10342 НТЖ
// П162
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660013534120342
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST consul.lst:116 N_GEN 0170 КОМАНДА 07 26 00131 10131 ПО КК
// GENERATED/FROM-LST consul.lst:117 N_GEN 0171 КОМАНДА 07 010 0333 10333 СЧ РЯ3
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660013134100333
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST consul.lst:119 N_GEN 0173 КОМАНДА 04 021 0000 РЗБ
// КОНСБР(М4)
// GENERATED/FROM-LST consul.lst:120 N_GEN 0174 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/N2 L: +КИТ/КОНСБР=072111 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2121211170150000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST consul.lst:121 N_GEN 0175 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST consul.lst:122 N_GEN 0176 КОМАНДА 07 22 00123 10123 МОДА
// ККК
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7000000036200123
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST consul.lst:123 N_GEN 0177 КОМАНДА 04 34 00000  ПИО   (М4)
// GENERATED/FROM-LST consul.lst:124 N_GEN 0178 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2340000022577777
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST consul.lst:125 N_GEN 0179 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300000002200000
    emit_word(W_0082, f);
    // === SECTION: ККК ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST consul.lst:127 N_GEN 0180 КОМАНДА 16 25 00001 ККК СЛИА
// 1(М16)
// GENERATED/FROM-LST consul.lst:128 N_GEN 0181 КОМАНДА 04 24 00005  УИА   5(М4)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7250000122400005
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST consul.lst:129 N_GEN 0182 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST consul.lst:130 N_GEN 0183 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600110231
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST consul.lst:131 N_GEN 0184 КОМАНДА 07 27 00127 10127 ПЕ ПУ
// GENERATED/FROM-LST consul.lst:132 N_GEN 0185 КОМАНДА 13 044 0016 УИИ М16(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670012754440016
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST consul.lst:133 N_GEN 0186 КОМАНДА 16 25 00002 СЛИА 2(М16)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7250000202200000
    emit_word(W_0086, f);
    // === SECTION: ПУ ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST consul.lst:135 N_GEN 0187 КОМАНДА 00 010 0000 ПУ СЧ 0
// GENERATED/FROM-LST consul.lst:136 N_GEN 0188 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000070000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST consul.lst:137 N_GEN 0189 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300000002200000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST consul.lst:140 N_GEN 0191 КОМАНДА 07 010 0334 10334 СЧ РЯ4
// GENERATED/FROM-LST consul.lst:141 N_GEN 0192 КОМАНДА 07 22 00134 10134 МОДА
// ПИ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410033436200134
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST consul.lst:142 N_GEN 0193 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST consul.lst:143 N_GEN 0194 КОМАНДА 05 25 77777 СЛИА -1(М5)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2740000026577777
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST consul.lst:146 N_GEN 0195 КОМАНДА 07 30 00112 10112 ПБ СИ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700011202200000
    emit_word(W_0091, f);
    // === SECTION: ПИ ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST consul.lst:148 N_GEN 0196 КОМАНДА 07 22 00110 10110 ПИ
// МОДА СИ1
// GENERATED/FROM-LST consul.lst:149 N_GEN 0197 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011067700000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST consul.lst:151 N_GEN 0199 КОМАНДА 00 010 0000 СЧ Е48П41
// GENERATED/FROM-LST consul.lst:152 N_GEN 0200 КОМАНДА 07 22 00117 10117 МОДА
// ЗПБАЙТ
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110211636200117
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST consul.lst:154 N_GEN 0201 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST consul.lst:155 N_GEN 0202 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST consul.lst:156 N_GEN 0203 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360063
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST consul.lst:157 N_GEN 0204 КОМАНДА 00 036 0106 СДА 64+6 СТ.
// ЦИФРА ДАТЫ
// GENERATED/FROM-LST consul.lst:158 N_GEN 0205 КОМАНДА 07 22 00117 10117 МОДА
// ЗПБАЙТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010636200117
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST consul.lst:160 N_GEN 0206 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000053100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST consul.lst:161 N_GEN 0207 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST consul.lst:162 N_GEN 0208 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/N2 L: +ДИСП70/ГОД=000221 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010022100360061
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST consul.lst:163 N_GEN 0209 КОМАНДА 00 036 0104 СДА 64+4 МЛ.
// ЦИФРА ДАТЫ
// GENERATED/FROM-LST consul.lst:164 N_GEN 0210 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010426400000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST consul.lst:165 N_GEN 0211 КОМАНДА 07 22 00117 10117 МОДА
// ЗПБАЙТ
// GENERATED/FROM-LST consul.lst:166 N_GEN 0212 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011753100000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST consul.lst:167 N_GEN 0213 КОМАНДА 15 24 77775 УИА -3(М15)
// GENERATED/FROM-LST consul.lst:168 N_GEN 0214 КОМАНДА 00 010 0000 СЧ ЗАНЯТА
// GENERATED/N2 R: +ДИСП70/ЗАНЯТА=000442 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6647777500100442
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST consul.lst:169 N_GEN 0215 КОМАНДА 00 011 0154  И     Е7
// GENERATED/FROM-LST consul.lst:170 N_GEN 0216 КОМАНДА 00 012 0154  НТЖ   Е7
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011015400120154
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST consul.lst:171 N_GEN 0217 КОМАНДА 07 26 00150 10150 ПО ВРЕ
// GENERATED/FROM-LST consul.lst:172 N_GEN 0218 КОМАНДА 00 010 0000  СЧ    Е24П1
// GENERATED/N2 R: +ДИСП70/Е24П1=002650 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660015000102650
    emit_word(W_0103, f);
    // === SECTION: ВРЕ ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST consul.lst:173 N_GEN 0219 КОМАНДА 00 015 0000 ВРЕ ИЛИ
// ВРЕМЯ
// GENERATED/N2 L: +ДИСП70/ВРЕМЯ=001345 +extra 50000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015134502200000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST consul.lst:176 N_GEN 0221 КОМАНДА 07 000 0335 10335 ЗП РЯ5
// GENERATED/FROM-LST consul.lst:177 N_GEN 0222 КОМАНДА 07 22 00346 10346 МОДА
// МИНУТА
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400033536200346
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST consul.lst:178 N_GEN 0223 КОМАНДА 15 005 0000  ВЧ    (М15)
// GENERATED/FROM-LST consul.lst:179 N_GEN 0224 КОМАНДА 07 27 00154 10154 ПЕ
// ЧАСТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6405000036700154
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST consul.lst:180 N_GEN 0225 КОМАНДА 05 25 00001  СЛИА  1(М5)
// GENERATED/FROM-LST consul.lst:181 N_GEN 0226 КОМАНДА 07 30 00151 10151 ПБ ДЕЛ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650000137000151
    emit_word(W_0107, f);
    // === SECTION: ЧАСТ ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST consul.lst:182 N_GEN 0227 КОМАНДА 00 042 0005 ЧАСТ СЧИ М5
// GENERATED/FROM-LST consul.lst:183 N_GEN 0228 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000500360030
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST consul.lst:184 N_GEN 0229 КОМАНДА 07 22 00117 10117 МОДА
// ЗПБАЙТ
// GENERATED/FROM-LST consul.lst:185 N_GEN 0230 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620011753100000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST consul.lst:186 N_GEN 0231 КОМАНДА 05 24 00000  УИА   0(М5)
// GENERATED/FROM-LST consul.lst:187 N_GEN 0232 КОМАНДА 07 010 0335 10335 СЧ РЯ5
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000034100335
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST consul.lst:188 N_GEN 0233 КОМАНДА 07 22 00151 10151 МОДА
// ДЕЛ
// GENERATED/FROM-LST consul.lst:189 N_GEN 0234 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620015167700000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST consul.lst:190 N_GEN 0235 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST consul.lst:191 N_GEN 0236 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001600110231
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST consul.lst:192 N_GEN 0237 КОМАНДА 07 27 00163 10163 ПЕ ПЕП
// GENERATED/FROM-LST consul.lst:193 N_GEN 0238 КОМАНДА 13 000 0002 ЗП 2(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670016354000002
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST consul.lst:194 N_GEN 0239 КОМАНДА 00 010 0161  СЧ    Е2
// GENERATED/FROM-LST consul.lst:195 N_GEN 0240 КОМАНДА 04 24 00005  УИА   5(М4)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010016122400005
    emit_word(W_0114, f);
    // === SECTION: ПЕП ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST consul.lst:196 N_GEN 0241 КОМАНДА 13 000 0001 ПЕП ЗП
// 1(М13)
// GENERATED/FROM-LST consul.lst:197 N_GEN 0242 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5400000100420004
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST consul.lst:198 N_GEN 0243 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST consul.lst:199 N_GEN 0244 КОМАНДА 13 015 0001 ИЛИ 1(М13)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036006154150001
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST consul.lst:200 N_GEN 0245 КОМАНДА 13 000 0001 ЗП 1(М13)
// GENERATED/FROM-LST consul.lst:201 N_GEN 0246 КОМАНДА 07 010 0043 10043 СЧ РЯ2
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5400000134100043
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST consul.lst:202 N_GEN 0247 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST consul.lst:203 N_GEN 0248 КОМАНДА 16 31 0000 ПВ
// ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST consul.lst:204 N_GEN 0249 КОМАНДА 07 010 0043 10043 СЧ РЯ2
// GENERATED/FROM-LST consul.lst:205 N_GEN 0250 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004367104516
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST consul.lst:207 N_GEN 0252 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST consul.lst:208 N_GEN 0253 КОМАНДА 05 24 00000 УИА 0(М5) М5
// := 0 - ПРИ ВЫХОДЕ НЕ ОТКР.ШЗПРИМ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000326400000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST consul.lst:211 N_GEN 0254 КОМАНДА 04 24 00000  УИА   0(М4)
// GENERATED/FROM-LST consul.lst:212 N_GEN 0255 КОМАНДА 07 26 00177 10177 ПО
// ТТИЛИС НЕ ЗАМЕНЯТЬ N
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2240000036600177
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST consul.lst:213 N_GEN 0256 КОМАНДА 00 010 0132  СЧ    Е25
// GENERATED/FROM-LST consul.lst:214 N_GEN 0257 КОМАНДА 07 012 0042 10042 НТЖ
// РЯ1
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010013234120042
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST consul.lst:215 N_GEN 0258 КОМАНДА 07 27 00177 10177 ПЕ
// ТТИЛИС
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670017702200000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST consul.lst:218 N_GEN 0260 КОМАНДА 00 23 0000 МОД НОМУС1
// GENERATED/FROM-LST consul.lst:219 N_GEN 0261 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/N2 L: +МОТТ/НОМУС1=077035 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0237703522400000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST consul.lst:221 N_GEN 0263 КОМАНДА 05 24 00001 УИА 1(М5) М5
// := 1 - ПРИ ВЫХОДЕ ОТКРАТЬ ШЗПРИМ
// GENERATED/FROM-LST consul.lst:222 N_GEN 0264 КОМАНДА 00 042 0004  СЧИ   М4
// COMMENT-SOURCE consul.be:188 ВЫДАЧА ОТ ПРИКАЗ-А
// PROVENANCE lst-code LST-PROVED  OBJECT 2640000100420004
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST consul.lst:223 N_GEN 0265 КОМАНДА 07 30 00213 10213 ПБ
// НОМ2
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700021302200000
    emit_word(W_0126, f);
    // === SECTION: ТТИЛИС ===
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST consul.lst:225 N_GEN 0266 КОМАНДА 02 010 0000 ТТИЛИС СЧ
// (М2)
// GENERATED/FROM-LST consul.lst:226 N_GEN 0267 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000002400003
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST consul.lst:227 N_GEN 0268 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST consul.lst:228 N_GEN 0269 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015000110172
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST consul.lst:229 N_GEN 0270 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST consul.lst:230 N_GEN 0271 КОМАНДА 00 006 0000  ВЧОБ  П60
// GENERATED/N2 R: +ДИСП70/П60=000531 +extra 60000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000100060531
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST consul.lst:231 N_GEN 0272 КОМАНДА 07 27 00311 10311 ПЕ
// ОТКАЗ N ТЕР > 60
// GENERATED/FROM-LST consul.lst:232 N_GEN 0273 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670031110100000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST consul.lst:233 N_GEN 0274 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST consul.lst:234 N_GEN 0275 КОМАНДА 07 27 00034 10034 ПЕ
// ФИЗУСТ ЗАКАЗ НА ФИЗ. УСТР-ВО
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0011010336700034
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST consul.lst:235 N_GEN 0276 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST consul.lst:236 N_GEN 0277 КОМАНДА 07 012 0337 10337 НТЖ
// СЛОГ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000034120337
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST consul.lst:237 N_GEN 0278 КОМАНДА 07 26 00207 10207 ПО
// НОМ0
// GENERATED/FROM-LST consul.lst:238 N_GEN 0279 КОМАНДА 07 010 0042 10042 СЧ РЯ1
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660020734100042
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST consul.lst:239 N_GEN 0280 КОМАНДА 07 011 0040 10040 И ЕДИН
// GENERATED/FROM-LST consul.lst:240 N_GEN 0281 КОМАНДА 07 27 00034 10034 ПЕ
// ФИЗУСТ ЗАКАЗ НА ФИЗ УСТР-ВО
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3411004036700034
    emit_word(W_0134, f);
    // === SECTION: НОМ0 ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST consul.lst:241 N_GEN 0282 КОМАНДА 00 010 0000 НОМ0 СЧ
// НОМУС
// GENERATED/N2 L: +МОТТ/НОМУС=077026 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110702602200000
    emit_word(W_0135, f);
    // === SECTION: НОМ1 ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST consul.lst:243 N_GEN 0283 КОМАНДА 07 22 00213 10213 НОМ1
// МОДА НОМ2
// GENERATED/FROM-LST consul.lst:244 N_GEN 0284 КОМАНДА 01 34 00000  ПИО   (М1)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620021307400000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST consul.lst:245 N_GEN 0285 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST consul.lst:246 N_GEN 0286 КОМАНДА 01 25 77777 СЛИА -1(М1)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036010606577777
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST consul.lst:247 N_GEN 0287 КОМАНДА 07 30 00210 10210 ПБ
// НОМ1
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700021002200000
    emit_word(W_0138, f);
    // === SECTION: НОМ2 ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST consul.lst:249 N_GEN 0288 КОМАНДА 00 011 0000 НОМ2 И П77
// GENERATED/FROM-LST consul.lst:250 N_GEN 0289 КОМАНДА 07 26 00215 10215 ПО
// НОМ2А
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011017236600215
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST consul.lst:251 N_GEN 0290 КОМАНДА 00 013 0000  СЛЦ   П77
// GENERATED/FROM-LST consul.lst:252 N_GEN 0291 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 30000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013017200110172
    emit_word(W_0140, f);
    // === SECTION: НОМ2А ===
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST consul.lst:253 N_GEN 0292 КОМАНДА 00 040 0003 НОМ2А УИ М3
// НОМЕР УСТР-ВА
// GENERATED/FROM-LST consul.lst:254 N_GEN 0293 КОМАНДА 00 010 0000  СЧ    ШКАС
// GENERATED/N2 R: +МОТТ/ШКАС=077023 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040000301107023
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST consul.lst:255 N_GEN 0294 КОМАНДА 00 015 0000 ИЛИ ШКУСТР
// GENERATED/FROM-LST consul.lst:256 N_GEN 0295 КОМАНДА 03 011 0103 И Е48(М3)
// GENERATED/N2 L: +МОТТ/ШКУСТР=077027 +extra 50000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115702714110103
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST consul.lst:257 N_GEN 0296 КОМАНДА 07 26 00311 10311 ПО
// ОТКАЗ
// GENERATED/FROM-LST consul.lst:258 N_GEN 0297 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660031110100000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST consul.lst:259 N_GEN 0298 КОМАНДА 00 036 0140  СДА   64+32
// GENERATED/FROM-LST consul.lst:260 N_GEN 0299 КОМАНДА 07 012 0332 10332 НТЖ
// СТРЕЛА
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036014034120332
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST consul.lst:261 N_GEN 0300 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST consul.lst:262 N_GEN 0301 КОМАНДА 07 26 00311 10311 ПО
// ОТКАЗ ТЕКСТ НЕ ВЫДАВАТЬ
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011054636600311
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST consul.lst:267 N_GEN 0306 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST consul.lst:268 N_GEN 0307 КОМАНДА 15 31 0000 ПВ
// ЗАХЗАН(М15) ЗАХВАТ БУФЕРОВ ВЫВОДА НА ТЕРМИНАЛЫ
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// COMMENT-SOURCE consul.be:229 РАБОТА С ЛИСТАМИ ТЕРМИНАЛЬНОЙ ВЫДАЧИ (ЛТВЫД)
// COMMENT-SOURCE consul.be:231 ПВ ПРЛТВ(М14)    ЗАХВАТ Е17,ПРИП.ЛТВЫД К ЛИСТ.М.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010014267104623
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST consul.lst:269 N_GEN 0308 КОМАНДА 00 010 0000  СЧ    ЛТВЫД
// GENERATED/FROM-LST consul.lst:270 N_GEN 0309 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЗАПРОС 1-ГО ЛИСТА
// GENERATED/N2 L: +МОТТ/ЛТВЫД=077036 +extra 00000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703667104516
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST consul.lst:271 N_GEN 0310 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST consul.lst:272 N_GEN 0311 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST consul.lst:273 N_GEN 0312 КОМАНДА 00 040 0014 УИ М14 АДРЕС
// 1-ГО ЛИСТА
// GENERATED/FROM-LST consul.lst:276 N_GEN 0313 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001460440015
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST consul.lst:277 N_GEN 0314 КОМАНДА 07 22 00321 10321 МОДА
// ЕКЛ ПРОВЕРКА НА КЛЮЧ
// GENERATED/FROM-LST consul.lst:278 N_GEN 0315 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032173100000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST consul.lst:279 N_GEN 0316 КОМАНДА 12 24 00000 УИА 0(М12)
// ПРИЗНАК 1-ГО ЛИСТА
// GENERATED/FROM-LST consul.lst:280 N_GEN 0317 КОМАНДА 11 24 00000 УИА 0(М11)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5240000046400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST consul.lst:281 N_GEN 0318 КОМАНДА 17 24 77674 УИА -68(М17)
// GENERATED/FROM-LST consul.lst:282 N_GEN 0319 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7647767460440015
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST consul.lst:284 N_GEN 0321 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST consul.lst:285 N_GEN 0322 КОМАНДА 07 26 00246 10246 ПО
// НАШЛИ НАШЛИ СВОБОДНЫЙ КВАНТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000036600246
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST consul.lst:286 N_GEN 0323 КОМАНДА 15 25 00016 СЛИА 14(М15)
// GENERATED/FROM-LST consul.lst:287 N_GEN 0324 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650001602400003
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST consul.lst:288 N_GEN 0325 КОМАНДА 07 22 00231 10231 МОДА
// ПОИСК
// GENERATED/FROM-LST consul.lst:289 N_GEN 0326 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023177700000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST consul.lst:290 N_GEN 0327 КОМАНДА 07 22 00236 10236 МОДА
// ВЗЯТ ЗАКАЗ ВО 2-Й ЛИСТ
// GENERATED/FROM-LST consul.lst:291 N_GEN 0328 КОМАНДА 12 34 00000  ПИО   (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620023653400000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST consul.lst:292 N_GEN 0329 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST consul.lst:293 N_GEN 0330 КОМАНДА 07 30 00275 10275 ПБ
// НЕТМЕС НЕТ СВОБОДНЫХ КВАНТОВ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001237000275
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST consul.lst:295 N_GEN 0332 КОМАНДА 00 010 0000  СЧ    ЛТВЫД
// GENERATED/FROM-LST consul.lst:296 N_GEN 0333 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +МОТТ/ЛТВЫД=077036 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110703600130162
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST consul.lst:298 N_GEN 0334 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЗЯТИЕ ВТОРОГО ЛИСТА
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST consul.lst:299 N_GEN 0335 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST consul.lst:300 N_GEN 0336 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST consul.lst:301 N_GEN 0337 КОМАНДА 00 040 0012 УИ М12 АДРЕС
// ВТОРОГО ЛИСТА
// GENERATED/FROM-LST consul.lst:302 N_GEN 0338 КОМАНДА 07 22 00304 10304 МОДА
// СС ЛИСТ ДЛЯ ЗАНЕСЕНИЯ ССЫЛКИ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001236200304
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST consul.lst:303 N_GEN 0339 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST consul.lst:304 N_GEN 0340 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000050440015
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST consul.lst:305 N_GEN 0341 КОМАНДА 07 22 00321 10321 МОДА
// ЕКЛ ПРОВЕРКА НА КЛЮЧ
// GENERATED/FROM-LST consul.lst:306 N_GEN 0342 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032173100000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST consul.lst:308 N_GEN 0344 КОМАНДА 17 24 77670 УИА -72(М17)
// GENERATED/FROM-LST consul.lst:309 N_GEN 0345 КОМАНДА 12 044 0015 УИИ М15(М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7647767050440015
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST consul.lst:310 N_GEN 0346 КОМАНДА 07 30 00231 10231 ПБ
// ПОИСК
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3700023102200000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST consul.lst:313 N_GEN 0348 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST consul.lst:314 N_GEN 0349 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500110231
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST consul.lst:315 N_GEN 0350 КОМАНДА 17 24 77765 УИА -11(М17)
// GENERATED/FROM-LST consul.lst:316 N_GEN 0351 КОМАНДА 07 22 00251 10251 МОДА
// ЗП1 ЗАПИСЬ В ПЕРВЫЙ ЛИСТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7647776536200251
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST consul.lst:317 N_GEN 0352 КОМАНДА 12 34 00000  ПИО   (М12)
// GENERATED/FROM-LST consul.lst:318 N_GEN 0353 КОМАНДА 00 015 0104  ИЛИ   Е47
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5340000000150104
    emit_word(W_0168, f);
    // === SECTION: ЗП1 ===
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST consul.lst:319 N_GEN 0354 КОМАНДА 07 000 0043 10043 ЗП1 ЗП
// РЯ2 ССЫЛКА НА ПОСЛ. ЗАКАЗ
// GENERATED/FROM-LST consul.lst:320 N_GEN 0355 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3400004310100000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST consul.lst:322 N_GEN 0357 КОМАНДА 00 015 0000 ИЛИ Е48П41
// GENERATED/FROM-LST consul.lst:323 N_GEN 0358 КОМАНДА 00 012 0000 НТЖ Е48П41
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 50000
// GENERATED/N2 R: +КИТ/Е48П41=072116 +extra 20000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115211601122116
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST consul.lst:324 N_GEN 0359 КОМАНДА 00 015 0000 ИЛИ Е44П41
// ПРОБЕЛ ВМЕСТО НОМЕРА УСТРОЙСТВА
// GENERATED/FROM-LST consul.lst:325 N_GEN 0360 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/N2 L: +ДИСП70/Е44П41=000167 +extra 50000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015016764000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST consul.lst:327 N_GEN 0362 КОМАНДА 02 010 0001  СЧ    1(М2)
// GENERATED/FROM-LST consul.lst:328 N_GEN 0363 КОМАНДА 15 000 0001 ЗП 1(М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1010000164000001
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST consul.lst:329 N_GEN 0364 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST consul.lst:330 N_GEN 0365 КОМАНДА 15 25 00001 СЛИА 1(М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250000166500001
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST consul.lst:331 N_GEN 0366 КОМАНДА 07 22 00254 10254 МОДА
// ПЕРЛТВ
// GENERATED/FROM-LST consul.lst:332 N_GEN 0367 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620025477700000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST consul.lst:333 N_GEN 0368 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST consul.lst:334 N_GEN 0369 КОМАНДА 15 000 0001 ЗП 1(М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000064000001
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST consul.lst:335 N_GEN 0370 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST consul.lst:336 N_GEN 0371 КОМАНДА 00 010 0000  СЧ    ШКЗАК
// GENERATED/N2 R: +МОТТ/ШКЗАК=077016 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240200301107016
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST consul.lst:337 N_GEN 0372 КОМАНДА 03 015 0103 ИЛИ Е48(М3)
// GENERATED/FROM-LST consul.lst:338 N_GEN 0373 КОМАНДА 00 000 0000  ЗП    ШКЗАК
// GENERATED/N2 R: +МОТТ/ШКЗАК=077016 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1415010301007016
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST consul.lst:341 N_GEN 0374 КОМАНДА 00 010 0000 СЧ ШКОРАБ
// GENERATED/FROM-LST consul.lst:342 N_GEN 0375 КОМАНДА 00 015 0000  ИЛИ   ЕВЫД
// GENERATED/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/N2 R: +МОТТ/ЕВЫД=000110 +extra 50000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0110701700150110
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST consul.lst:343 N_GEN 0376 КОМАНДА 00 000 0000 ЗП ШКОРАБ
// GENERATED/FROM-LST consul.lst:344 N_GEN 0377 КОМАНДА 14 22 01712 МОДА ТС(М14)
// УТОЧНИТЬ !КОНСУЛ-100 "МОДА ТС(М14)"
// GENERATED/N2 L: +МОТТ/ШКОРАБ=077017 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100701762201712
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST consul.lst:345 N_GEN 0378 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST consul.lst:346 N_GEN 0379 КОМАНДА 07 26 00306 10306 ПО
// ПЕРВАЯ ПЕРВЫЙ ЗАКАЗ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410000036600306
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST consul.lst:347 N_GEN 0380 КОМАНДА 00 040 0004 УИ М4 АДРЕС
// ЗАКАЗА В ЛИСТЕ
// GENERATED/FROM-LST consul.lst:348 N_GEN 0381 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000400110104
    emit_word(W_0181, f);
    // === SECTION: ОТКАЗ1 ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST consul.lst:349 N_GEN 0382 КОМАНДА 07 27 00303 10303 ОТКАЗ1
// ПЕ ВЫХ1 ССЫЛКА НА ВТОРОЙ ЛИСТ
// GENERATED/FROM-LST consul.lst:350 N_GEN 0383 КОМАНДА 14 044 0015 УИИ М15(М14)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3670030360440015
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST consul.lst:352 N_GEN 0385 КОМАНДА 07 010 0043 10043 СЧ РЯ2
// GENERATED/FROM-LST consul.lst:353 N_GEN 0386 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004300150124
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST consul.lst:354 N_GEN 0387 КОМАНДА 15 22 00000  МОДА  (М15)
// GENERATED/FROM-LST consul.lst:355 N_GEN 0388 КОМАНДА 04 000 0015 ЗП 13(М4)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000020000015
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST consul.lst:356 N_GEN 0389 КОМАНДА 14 22 01712 МОДА ТС(М14)
// GENERATED/FROM-LST consul.lst:357 N_GEN 0390 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220171214100000
    emit_word(W_0185, f);
    // === SECTION: ЗП2 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST consul.lst:358 N_GEN 0391 КОМАНДА 00 011 0000 ЗП2 И СВ
// GENERATED/FROM-LST consul.lst:359 N_GEN 0392 КОМАНДА 00 015 0124  ИЛИ   Е31
// GENERATED/N2 L: +МОТТ/СВ=077040 +extra 10000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111704000150124
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST consul.lst:360 N_GEN 0393 КОМАНДА 07 015 0043 10043 ИЛИ
// РЯ2
// GENERATED/FROM-LST consul.lst:361 N_GEN 0394 КОМАНДА 14 22 01712 МОДА ТС(М14)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3415004362201712
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST consul.lst:362 N_GEN 0395 КОМАНДА 03 000 0000 ЗП (М3)
// ССЫЛКА НА НОВЫЙ ПОСЛ. ЗАКАЗ
// GENERATED/FROM-LST consul.lst:363 N_GEN 0396 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1400000000420012
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST consul.lst:365 N_GEN 0398 КОМАНДА 07 26 00277 10277 ПО ВЗВ
// ВОЗВРАТ 1 ЛИСТА
// GENERATED/FROM-LST consul.lst:366 N_GEN 0399 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3660027700360076
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST consul.lst:367 N_GEN 0400 КОМАНДА 00 015 0000 ИЛИ ЛТВЫД1
// GENERATED/FROM-LST consul.lst:368 N_GEN 0401 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТДАН 2-Й ЛИСТ
// GENERATED/N2 L: +МОТТ/ЛТВЫД1=077037 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115703767104516
    emit_word(W_0190, f);
    // === SECTION: ВЗВ ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST consul.lst:369 N_GEN 0402 КОМАНДА 00 042 0014 ВЗВ СЧИ М14
// GENERATED/FROM-LST consul.lst:370 N_GEN 0403 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001400360076
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST consul.lst:371 N_GEN 0404 КОМАНДА 00 015 0000 ИЛИ ЛТВЫД1
// GENERATED/FROM-LST consul.lst:372 N_GEN 0405 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ОТДАН 1-Й ЛИСТ
// GENERATED/N2 L: +МОТТ/ЛТВЫД1=077037 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0115703767104516
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST consul.lst:373 N_GEN 0406 КОМАНДА 00 010 0142  СЧ    Е17
// GENERATED/FROM-LST consul.lst:374 N_GEN 0407 КОМАНДА 07 22 00311 10311 МОДА
// ОТКАЗ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010014236200311
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST consul.lst:375 N_GEN 0408 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST consul.lst:376 N_GEN 0409 КОМАНДА 00 30 0000 ПБ ГАШЗАН
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6640000003004607
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST consul.lst:378 N_GEN 0411 КОМАНДА 07 22 00305 10305 МОДА
// СС2ЛТ ВЗЯТЬ ВТОРОЙ ЛИСТ
// GENERATED/FROM-LST consul.lst:379 N_GEN 0412 КОМАНДА 12 34 00000  ПИО   (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620030553400000
    emit_word(W_0195, f);
    // === SECTION: СС ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST consul.lst:380 N_GEN 0413 КОМАНДА 12 044 0015 СС УИИ
// М15(М12)
// GENERATED/FROM-LST consul.lst:381 N_GEN 0414 КОМАНДА 07 30 00267 10267 ПБ СС1
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5044001537000267
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST consul.lst:383 N_GEN 0416 КОМАНДА 11 24 00001 УИА 1(М11)
// GENERATED/FROM-LST consul.lst:384 N_GEN 0417 КОМАНДА 07 30 00236 10236 ПБ
// ВЗЯТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4640000137000236
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST consul.lst:386 N_GEN 0419 КОМАНДА 07 010 0043 10043 СЧ РЯ2
// GENERATED/FROM-LST consul.lst:387 N_GEN 0420 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004300360061
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST consul.lst:388 N_GEN 0421 КОМАНДА 07 22 00272 10272 МОДА
// ЗП2
// GENERATED/FROM-LST consul.lst:389 N_GEN 0422 КОМАНДА 12 34 00000  ПИО   (М12)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620027253400000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST consul.lst:390 N_GEN 0423 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST consul.lst:391 N_GEN 0424 КОМАНДА 07 30 00272 10272 ПБ ЗП2
// ЗАСЫЛКА В 1 ЛИСТ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015010337000272
    emit_word(W_0200, f);
    // === SECTION: ОТКАЗ ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST consul.lst:392 N_GEN 0425 КОМАНДА 07 010 0042 10042 ОТКАЗ
// СЧ РЯ1
// GENERATED/FROM-LST consul.lst:393 N_GEN 0426 КОМАНДА 15 31 0000 ПВ ВШГ(М15)
// GENERATED/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410004267117760
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST consul.lst:394 N_GEN 0427 КОМАНДА 07 010 0041 10041 СЧ
// ИПЗ+33
// GENERATED/FROM-LST consul.lst:395 N_GEN 0428 КОМАНДА 00 012 0103  НТЖ   Е48
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3410004100120103
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST consul.lst:396 N_GEN 0429 КОМАНДА 10 013 0041 СЛЦ 33(М10)
// GENERATED/FROM-LST consul.lst:397 N_GEN 0430 КОМАНДА 10 000 0041 ЗП 33(М10)
// ВРЕМЯ РАБОТЫ В ИПЗ ЗАДАЧИ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4013004140000041
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST consul.lst:398 N_GEN 0431 КОМАНДА 03 044 0002 УИИ М2(М3)
// GENERATED/FROM-LST consul.lst:399 N_GEN 0432 КОМАНДА 07 22 00320 10320 МОДА
// ВЫХ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1444000236200320
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST consul.lst:400 N_GEN 0433 КОМАНДА 05 34 00000 ПИО (М5)
// ШЗПРИМ НЕ ОТКРЫВАТЬ
// GENERATED/FROM-LST consul.lst:401 N_GEN 0434 КОМАНДА 00 010 0000 СЧ ШЗПРИМ
// GENERATED/N2 R: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2740000001107011
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST consul.lst:402 N_GEN 0435 КОМАНДА 02 015 0103 ИЛИ Е48(М2)
// GENERATED/FROM-LST consul.lst:403 N_GEN 0436 КОМАНДА 02 012 0103 НТЖ Е48(М2)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1015010310120103
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST consul.lst:406 N_GEN 0437 КОМАНДА 00 000 0000 ЗП ШЗПРИМ
// GENERATED/N2 L: +МОТТ/ШЗПРИМ=077011 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0100701102200000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST consul.lst:409 N_GEN 0439 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST consul.lst:410 N_GEN 0440 КОМАНДА 00 30 0000 ПБ БЛИСКН
// GENERATED/N2 R: +ДИСП70/БЛИСКН=004510 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010013403004510
    emit_word(W_0208, f);
    // === SECTION: ЕКЛ ===
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST consul.lst:411 N_GEN 0441 КОМАНДА 15 010 1776 ЕКЛ СЧ
// КЛЮКОН(М15)
// GENERATED/FROM-LST consul.lst:412 N_GEN 0442 КОМАНДА 00 012 0000 НТЖ КЛЮЧТМ
// GENERATED/N2 R: +МОТТ/КЛЮЧТМ=077042 +extra 20000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6410177601127042
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST consul.lst:413 N_GEN 0443 КОМАНДА 16 26 00000 ПО (М16)
// КАТАЛОГ ЕСТЬ, КЛЮЧ СОВПАЛ
// GENERATED/FROM-LST consul.lst:414 N_GEN 0444 КОМАНДА 17 24 77721 УИА -47(М17)
// COMMENT-SOURCE consul.be:369 КЛЮЧ СОВПАЛ
// PROVENANCE lst-code LST-PROVED  OBJECT 7260000076477721
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST consul.lst:415 N_GEN 0445 КОМАНДА 01 24 77674 УИА -68(М1)
// GENERATED/FROM-LST consul.lst:416 N_GEN 0446 КОМАНДА 00 010 0000 СЧ КЛЮЧТМ
// GENERATED/N2 R: +МОТТ/КЛЮЧТМ=077042 +extra 00000
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0647767401107042
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST consul.lst:417 N_GEN 0447 КОМАНДА 15 000 1776 ЗП
// КЛЮКОН(М15)
// GENERATED/FROM-LST consul.lst:418 N_GEN 0448 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400177600100000
    emit_word(W_0212, f);
    // === SECTION: ОГРЛ1 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST consul.lst:419 N_GEN 0449 КОМАНДА 15 22 00000 ОГРЛ1 МОДА
// (М15)
// GENERATED/FROM-LST consul.lst:420 N_GEN 0450 КОМАНДА 17 000 1771 ЗП
// ’1771’(М17)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6620000074001771
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST consul.lst:421 N_GEN 0451 КОМАНДА 07 22 00325 10325 МОДА
// ОГРЛ1
// GENERATED/FROM-LST consul.lst:422 N_GEN 0452 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032577700000
    emit_word(W_0214, f);
    // === SECTION: ОГРЛ2 ===
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST consul.lst:423 N_GEN 0453 КОМАНДА 15 000 0000 ОГРЛ2 ЗП
// (М15)
// GENERATED/FROM-LST consul.lst:424 N_GEN 0454 КОМАНДА 15 25 00016 СЛИА 14(М15)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6400000066500016
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST consul.lst:425 N_GEN 0455 КОМАНДА 07 22 00327 10327 МОДА
// ОГРЛ2
// GENERATED/FROM-LST consul.lst:426 N_GEN 0456 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3620032707700000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST consul.lst:427 N_GEN 0457 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7300000002200000
    emit_word(W_0217, f);
    // === SECTION: СТРЕЛА ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST consul.lst:429 N_GEN 0458 КОМАНДА 0000000000 000021 СТРЕЛА
// КОНД В’21’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000021
    emit_word(W_0218, f);
    // === SECTION: РЯ3 ===
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST consul.lst:430 N_GEN 0459 КОМАНДА 0000000000 000000 РЯ3
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // === SECTION: РЯ4 ===
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST consul.lst:431 N_GEN 0460 КОМАНДА 0000000000 000000 РЯ4
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // === SECTION: РЯ5 ===
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST consul.lst:432 N_GEN 0461 КОМАНДА 0000000000 000000 РЯ5
// КОНД В’0’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // === SECTION: КУС ===
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST consul.lst:433 N_GEN 0462 КОМАНДА 0000000001 400020 КУС
// КОНД М17В’3’М2В’4’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000001400020
    emit_word(W_0222, f);
    // === SECTION: СЛОГ ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST consul.lst:434 N_GEN 0463 КОМАНДА 0043045313 421437 СЛОГ
// КОНД П’2СЛОГ:’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0043045313421437
    emit_word(W_0223, f);
    // === SECTION: ШКАЛА ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST consul.lst:435 N_GEN 0464 КОМАНДА 7740000000 000000 ШКАЛА
// КОНД М41В’177’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7740000000000000
    emit_word(W_0224, f);
    // === SECTION: О21Р8 ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST consul.lst:436 N_GEN 0465 КОМАНДА 0000000000 000356 О21Р8
// КОНД В’377’В’21’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000356
    emit_word(W_0225, f);
    // === SECTION: П162 ===
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST consul.lst:437 N_GEN 0466 КОМАНДА 0000000000 000162 П162
// КОНД В’162’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000162
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST consul.lst:439 N_GEN 0468 КОМАНДА 0000000006 673500 КОНД
// В’6673500’ ДЕС.ЧАС
// COMMENT-SOURCE consul.be:393 СЛЕД. 4-РЕ КОНСТАНТЫ НЕ РАЗДЕЛЯТЬ
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000006673500
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST consul.lst:440 N_GEN 0469 КОМАНДА 0000000000 537440 КОНД
// В’537440’ ЧАСЫ
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000537440
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST consul.lst:441 N_GEN 0470 КОМАНДА 0000000000 072460 КОНД
// В’72460’ ДЕС.МИН
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000072460
    emit_word(W_0229, f);
    // === SECTION: МИНУТА ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST consul.lst:442 N_GEN 0471 КОМАНДА 0000000000 005670 МИНУТА
// КОНД В’5670’
// GENERATED/FROM-LST: no consul.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000005670
    emit_word(W_0230, f);
    fclose(f);
    return 0;
}
