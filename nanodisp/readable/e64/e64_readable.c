// e64_readable.c - editable C source for Э64 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/e64.lst
// SHA256 LST : 8456f66c7355cdb16050e9bafcb85821a4b326ed91a4f6a4e06deb3acb29a4dd
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/e64.be
// SHA256 BE  : d5ec7b24947287bd0bed5037814832e0827807ebb068c876742b0771e6b2f47d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/e64.be.tab
// SHA256 TAB : 98066f9d0cb16b253dac387ba6a9cb8bcf5564e34ed717aa826eef80837d03bb
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e64.from_nano.bin
// SHA256 REF : ef6e8a89ca7581d4d563df590fdde5c0a511fd31bdfb510f6af4e0a8d7114abc
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e64.etalon.bin
// SHA256 ETALON:
// 4889e9adb4559025b57561e173d937c9b5b797dcd1beb1a665c05f2c371c130f
// ЗОНА зонгп 430407 (0407, cache G0407-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real e64.be lines are tagged
// COMMENT-SOURCE e64.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01677 (959 words, 5754 bytes), base 010000(8), src 'e64'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: e64.lst / e64.be; owner/address from e64.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/svc-port/e64.readable.c.bin";
static const char *SYM_IZAKHV = "ИЗАХВ"; // owner СОСТАВ; e64.be ВНЕШ
static const char *SYM_SHZNMB = "ШЗНМБ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_YACHKOPI = "ЯЧКОПИ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_YACHGRI = "ЯЧГРИ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_SHIFRM = "ШИФРМ"; // owner СОСТАВ; e64.be ВНЕШ
static const char *SYM_ZONY = "ЗОНЫ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner СОСТАВ; e64.be ВНЕШ
static const char *SYM_ZHDET = "ЖДЕТ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_EGRI = "ЕГРИ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_EZP = "ЕЗП"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_ZAVR = "ЗАВР"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P77 = "П77"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_CH1D = "Ч1Д"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P5 = "П5"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_E15P11 = "Е15П11"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_E34P25 = "Е34П25"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_E46E45 = "Е46Е45"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P140 = "П140"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P177 = "П177"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_NOMML3 = "НОММЛ3"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_TUS = "ТУС"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_IV25 = "ИВ25"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_OTKAZN = "ОТКАЗН"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_AVRASP = "АВРАСП"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_ZANPR = "ЗАНПР"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; e64.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; e64.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; e64.be ВНЕШ
static const char *SYM_VSHG = "ВШГ"; // owner ВИСП; e64.be ВНЕШ
static const char *SYM_VSHGP = "ВШГП"; // owner ВИСП; e64.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; e64.be ВНЕШ
static const char *SYM_E48P41 = "Е48П41"; // owner КИТ; e64.be ВНЕШ
static const char *SYM_E48P42 = "Е48П42"; // owner КИТ; e64.be ВНЕШ
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0082 e64.lst:23 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "0^ А^ Д 4 ×^ Ъ";
// N_GEN 0087 e64.lst:28 OBJECT 4012004401112135 [TESTED]
static const char *TEXT_02 = "0^ А^ Д 0^ _ Д";
// N_GEN 0089 e64.lst:30 OBJECT 4012004440000044 [PROVED]
static const char *TEXT_03 = "0^ _ 3 _ 6^ Ч^";
// N_GEN 0093 e64.lst:34 OBJECT 4000000300103267 [TESTED]
static const char *TEXT_04 = "␤ 1 Д 9 _ _";
// N_GEN 0097 e64.lst:38 OBJECT 3700044402200000 [PROVED]
static const char *TEXT_05 = "0^ _ _ _ _ _";
// N_GEN 0100 e64.lst:42 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_06 = "⏨ 0^ _ ! _ _";
// N_GEN 0101 e64.lst:43 OBJECT 0410000026600000 [PROVED]
static const char *TEXT_07 = "\" _ _ 9 _ _";
// N_GEN 0105 e64.lst:47 OBJECT 2700000002200000 [PROVED]
static const char *TEXT_08 = "_ 0^ Ц _ ⏨^ %";
// N_GEN 0112 e64.lst:55 OBJECT 0010006600110126 [TESTED]
static const char *TEXT_09 = "! _ _ 9 _ _";
// N_GEN 0118 e64.lst:61 OBJECT 2660000002200000 [PROVED]
static const char *TEXT_10 = "_ 1^ Z ⏨ ⏨^ 1";
// N_GEN 0119 e64.lst:63 OBJECT 0010051404110001 [TESTED]
static const char *TEXT_11 = "⏨ _ 1 \" _ _";
// N_GEN 0121 e64.lst:65 OBJECT 0400000127000000 [PROVED]
static const char *TEXT_12 = "␤ _ 1^ 9 _ _";
// N_GEN 0137 e64.lst:83 OBJECT 3700020102200000 [PROVED]
static const char *TEXT_13 = "9 _ _ \" 0^ _";
// N_GEN 0154 e64.lst:102 OBJECT 0220000027100000 [PROVED]
static const char *TEXT_14 = "9 _ _ \"^ 0^ _";
// N_GEN 0159 e64.lst:108 OBJECT 0220000067100000 [PROVED]
static const char *TEXT_15 = "␤ 2 5^ 9 _ _";
// N_GEN 0164 e64.lst:113 OBJECT 3700120502200000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: e64.lst КОМАНДА/N ГЕН; e64.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 959 // ДЛИНА ПРОГ=01677
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000031_IZAKHV = 25;
// 0000031(8) ИЗАХВ owner СОСТАВ; e64.be ВНЕШ
static const int A_000051_SHZNMB = 41;
// 0000051(8) ШЗНМБ owner ДИСП70; e64.be ВНЕШ
static const int A_000054_YACHKOPI = 44;
// 0000054(8) ЯЧКОПИ owner ДИСП70; e64.be ВНЕШ
static const int A_000066_YACHGRI = 54;
// 0000066(8) ЯЧГРИ owner ДИСП70; e64.be ВНЕШ
static const int A_000077_SHIFRM = 63;
// 0000077(8) ШИФРМ owner СОСТАВ; e64.be ВНЕШ
static const int A_000102_ZONY = 66;
// 0000102(8) ЗОНЫ owner ДИСП70; e64.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner СОСТАВ; e64.be ВНЕШ
static const int A_000107_ZHDET = 71;
// 0000107(8) ЖДЕТ owner ДИСП70; e64.be ВНЕШ
static const int A_000126_EGRI = 86;
// 0000126(8) ЕГРИ owner ДИСП70; e64.be ВНЕШ
static const int A_000154_EZP = 108; // 0000154(8) ЕЗП owner ДИСП70; e64.be ВНЕШ
static const int A_000156_ZAVR = 110;
// 0000156(8) ЗАВР owner ДИСП70; e64.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; e64.be ВНЕШ
static const int A_000172_P77 = 122; // 0000172(8) П77 owner ДИСП70; e64.be ВНЕШ
static const int A_000203_EK9 = 131; // 0000203(8) ЭК9 owner ДИСП70; e64.be ВНЕШ
static const int A_000217_P13 = 143; // 0000217(8) П13 owner ДИСП70; e64.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; e64.be ВНЕШ
static const int A_000245_CH1D = 165;
// 0000245(8) Ч1Д owner ДИСП70; e64.be ВНЕШ
static const int A_000375_P5 = 253; // 0000375(8) П5 owner ДИСП70; e64.be ВНЕШ
static const int A_000436_P17 = 286; // 0000436(8) П17 owner ДИСП70; e64.be ВНЕШ
static const int A_000464_E15P11 = 308;
// 0000464(8) Е15П11 owner ДИСП70; e64.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; e64.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; e64.be ВНЕШ
static const int A_000517_E34P25 = 335;
// 0000517(8) Е34П25 owner ДИСП70; e64.be ВНЕШ
static const int A_000542_E46E45 = 354;
// 0000542(8) Е46Е45 owner ДИСП70; e64.be ВНЕШ
static const int A_000544_P140 = 356;
// 0000544(8) П140 owner ДИСП70; e64.be ВНЕШ
static const int A_000545_P177 = 357;
// 0000545(8) П177 owner ДИСП70; e64.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; e64.be ВНЕШ
static const int A_000547_P12 = 359; // 0000547(8) П12 owner ДИСП70; e64.be ВНЕШ
static const int A_000607_NOMML3 = 391;
// 0000607(8) НОММЛ3 owner ДИСП70; e64.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; e64.be ВНЕШ
static const int A_002123_TUS = 1107;
// 0002123(8) ТУС owner ДИСП70; e64.be ВНЕШ
static const int A_003267_IV25 = 1719;
// 0003267(8) ИВ25 owner ДИСП70; e64.be ВНЕШ
static const int A_003462_OTKAZN = 1842;
// 0003462(8) ОТКАЗН owner ДИСП70; e64.be ВНЕШ
static const int A_003573_AVRASP = 1915;
// 0003573(8) АВРАСП owner ДИСП70; e64.be ВНЕШ
static const int A_004325_ZANPR = 2261;
// 0004325(8) ЗАНПР owner ДИСП70; e64.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; e64.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; e64.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; e64.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; e64.be ВНЕШ
static const int A_017760_VSHG = 8176; // 0017760(8) ВШГ owner ВИСП; e64.be ВНЕШ
static const int A_017762_VSHGP = 8178;
// 0017762(8) ВШГП owner ВИСП; e64.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; e64.be ВНЕШ
static const int A_072116_E48P41 = 29774;
// 0072116(8) Е48П41 owner КИТ; e64.be ВНЕШ
static const int A_072135_E48P42 = 29789;
// 0072135(8) Е48П42 owner КИТ; e64.be ВНЕШ
static const long long W_0000 = 0;
// N_GEN 0081 e64.lst:22 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0082 e64.lst:23 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0083 e64.lst:24 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0011 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0012 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0017 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0018 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0019 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0020 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0022 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0023 = 0;
// N_GEN 0084 e64.lst:25 OBJECT 0000000000000000 [PROVED]
static const long long W_0024 = 2336630104087;
// N_GEN 0085 e64.lst:26 OBJECT 0042001200360027 [PROVED]
static const long long W_0025 = 141425287402589;
// N_GEN 0087 e64.lst:28 OBJECT 4012004401112135 [TESTED] N2 R:
// +КИТ/Е48П42=072135 +extra 10000
static const long long W_0026 = 141425295491108;
// N_GEN 0089 e64.lst:30 OBJECT 4012004440000044 [PROVED]
static const long long W_0027 = 274910035451919;
// N_GEN 0091 e64.lst:32 OBJECT 7640357300420017 [TESTED] N2 L:
// +ДИСП70/АВРАСП=003573 +extra 00000
static const long long W_0028 = 140737538721463;
// N_GEN 0093 e64.lst:34 OBJECT 4000000300103267 [TESTED] N2 R:
// +ДИСП70/ИВ25=003267 +extra 00000
static const long long W_0029 = 688813768709;
// N_GEN 0095 e64.lst:36 OBJECT 0012014040000005 [PROVED]
static const long long W_0030 = 136344341381120;
// N_GEN 0097 e64.lst:38 OBJECT 3700044402200000 [PROVED]
static const long long W_0031 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0032 = 0;
// N_GEN 0099 e64.lst:41 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0100 e64.lst:42 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 18141947822080;
// N_GEN 0101 e64.lst:43 OBJECT 0410000026600000 [PROVED]
static const long long W_0035 = 757834973225;
// N_GEN 0103 e64.lst:45 OBJECT 0013016237000051 [PROVED]
static const long long W_0036 = 101155070345216;
// N_GEN 0105 e64.lst:47 OBJECT 2700000002200000 [PROVED]
static const long long W_0037 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0038 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0039 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0040 = 123145931194709;
// N_GEN 0108 e64.lst:51 OBJECT 3400004537000525 [PROVED]
static const long long W_0041 = 17592194007912;
// N_GEN 0110 e64.lst:53 OBJECT 0400000036301550 [PROVED]
static const long long W_0042 = 550661820502;
// N_GEN 0112 e64.lst:55 OBJECT 0010006600110126 [TESTED] N2 L:
// +ДИСП70/ЯЧГРИ=000066 +extra 00000
static const long long W_0043 = 135240703049729;
// N_GEN 0114 e64.lst:57 OBJECT 3660005604100001 [PROVED]
static const long long W_0044 = 123838067414094;
// N_GEN 0116 e64.lst:59 OBJECT 3412051401112116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 10000
static const long long W_0045 = 100055558717440;
// N_GEN 0118 e64.lst:61 OBJECT 2660000002200000 [PROVED]
static const long long W_0046 = 555326935041;
// N_GEN 0119 e64.lst:63 OBJECT 0010051404110001 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 00000
static const long long W_0047 = 17592208850944;
// N_GEN 0121 e64.lst:65 OBJECT 0400000127000000 [PROVED]
static const long long W_0048 = 123706558611530;
// N_GEN 0123 e64.lst:67 OBJECT 3410125536700112 [PROVED]
static const long long W_0049 = 133051738521600;
// N_GEN 0125 e64.lst:69 OBJECT 3620120547100000 [PROVED]
static const long long W_0050 = 2199181624189;
// N_GEN 0127 e64.lst:71 OBJECT 0040001134101575 [PROVED]
static const long long W_0051 = 123160166965605;
// N_GEN 0129 e64.lst:73 OBJECT 3400156600120545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 20000
static const long long W_0052 = 135790625693705;
// N_GEN 0131 e64.lst:75 OBJECT 3670007000420011 [PROVED]
static const long long W_0053 = 623280915381;
// N_GEN 0133 e64.lst:77 OBJECT 0011043634001665 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0054 = 133051922907136;
// N_GEN 0135 e64.lst:81 OBJECT 3620122046400000 [PROVED]
static const long long W_0055 = 136341606694912;
// N_GEN 0137 e64.lst:83 OBJECT 3700020102200000 [PROVED]
static const long long W_0056 = 133041869160448;
// N_GEN 0138 e64.lst:85 OBJECT 3620007126400000 [PROVED]
static const long long W_0057 = 133042074943488;
// N_GEN 0140 e64.lst:87 OBJECT 3620010547400000 [PROVED]
static const long long W_0058 = 170424293654603;
// N_GEN 0142 e64.lst:89 OBJECT 4657777737000113 [PROVED]
static const long long W_0059 = 133051738521600;
// N_GEN 0144 e64.lst:91 OBJECT 3620120547100000 [PROVED]
static const long long W_0060 = 2062783578166;
// N_GEN 0146 e64.lst:93 OBJECT 0036010736700066 [PROVED]
static const long long W_0061 = 123709930099584;
// N_GEN 0148 e64.lst:95 OBJECT 3410156634051600 [PROVED]
static const long long W_0062 = 135241071099904;
// N_GEN 0150 e64.lst:97 OBJECT 3660010400100000 [PROVED]
static const long long W_0063 = 123161231818881;
// N_GEN 0152 e64.lst:99 OBJECT 3400166536200201 [PROVED]
static const long long W_0064 = 9895610712064;
// N_GEN 0154 e64.lst:102 OBJECT 0220000027100000 [PROVED]
static const long long W_0065 = 123709930831940;
// N_GEN 0155 e64.lst:103 OBJECT 3410156636700104 [PROVED]
static const long long W_0066 = 551558906115;
// N_GEN 0157 e64.lst:105 OBJECT 0010015336200403 [PROVED]
static const long long W_0067 = 9895619100672;
// N_GEN 0159 e64.lst:108 OBJECT 0220000067100000 [PROVED]
static const long long W_0068 = 123709930079104;
// N_GEN 0160 e64.lst:109 OBJECT 3410156634001600 [PROVED]
static const long long W_0069 = 133051922907136;
// N_GEN 0162 e64.lst:111 OBJECT 3620122046400000 [PROVED]
static const long long W_0070 = 136350263738368;
// N_GEN 0164 e64.lst:113 OBJECT 3700120502200000 [PROVED]
static const long long W_0071 = 555752620925;
// N_GEN 0165 e64.lst:115 OBJECT 0010054534001575 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 00000
static const long long W_0072 = 136341606694912;
// N_GEN 0167 e64.lst:117 OBJECT 3700020102200000 [PROVED]
static const long long W_0073 = 123160175050829;
// N_GEN 0168 e64.lst:119 OBJECT 3400156637000115 [PROVED]
static const long long W_0074 = 554561438582;
// N_GEN 0170 e64.lst:121 OBJECT 0010043634001566 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0075 = 123709930079101;
// N_GEN 0172 e64.lst:123 OBJECT 3410156634001575 [PROVED]
static const long long W_0076 = 692001112148;
// N_GEN 0174 e64.lst:125 OBJECT 0012043636600124 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0077 = 123710090633282;
// N_GEN 0176 e64.lst:127 OBJECT 3410160000360102 [PROVED]
static const long long W_0078 = 2199265628174;
// N_GEN 0178 e64.lst:129 OBJECT 0040001634450016 [PROVED]
static const long long W_0079 = 123710090547531;
// N_GEN 0180 e64.lst:131 OBJECT 3410160000110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0080 = 2062607736832;
// N_GEN 0182 e64.lst:133 OBJECT 0036007500060000 [PROVED]
static const long long W_0081 = 2199248733046;
// N_GEN 0184 e64.lst:135 OBJECT 0040001534101566 [PROVED]
static const long long W_0082 = 757840601152;
// N_GEN 0186 e64.lst:137 OBJECT 0013016264360100 [PROVED]
static const long long W_0083 = 247199088771973;
// N_GEN 0188 e64.lst:139 OBJECT 7015160570001605 [PROVED]
static const long long W_0084 = 123710090637315;
// N_GEN 0190 e64.lst:141 OBJECT 3410160000370003 [PROVED]
static const long long W_0085 = 757834187648;
// N_GEN 0192 e64.lst:143 OBJECT 0013016234001600 [PROVED]
static const long long W_0086 = 2062781448192;
// N_GEN 0194 e64.lst:147 OBJECT 0036010726600000 [PROVED]
static const long long W_0087 = 123706558578795;
// N_GEN 0196 e64.lst:149 OBJECT 3410125536600153 [PROVED]
static const long long W_0088 = 239695581814797;
// N_GEN 0198 e64.lst:151 OBJECT 6640017200420015 [PROVED]
static const long long W_0089 = 123160175051408;
// N_GEN 0200 e64.lst:153 OBJECT 3400156637001220 [PROVED]
static const long long W_0090 = 2336603767670;
// N_GEN 0202 e64.lst:155 OBJECT 0042001034001566 [PROVED]
static const long long W_0091 = 2336570258294;
// N_GEN 0204 e64.lst:157 OBJECT 0042000634131566 [PROVED]
static const long long W_0092 = 123160173367304;
// N_GEN 0206 e64.lst:159 OBJECT 3400156630450010 [PROVED]
static const long long W_0093 = 123710148903195;
// N_GEN 0208 e64.lst:161 OBJECT 3410160336600433 [PROVED]
static const long long W_0094 = 345517327235;
// N_GEN 0210 e64.lst:163 OBJECT 0005016234001603 [PROVED]
static const long long W_0095 = 152282384597878;
// N_GEN 0212 e64.lst:165 OBJECT 4250000134101566 [PROVED]
static const long long W_0096 = 757834187638;
// N_GEN 0214 e64.lst:167 OBJECT 0013016234001566 [PROVED]
static const long long W_0097 = 123709930103657;
// N_GEN 0216 e64.lst:169 OBJECT 3410156634061551 [PROVED]
static const long long W_0098 = 135242017964980;
// N_GEN 0218 e64.lst:171 OBJECT 3660017434101664 [PROVED]
static const long long W_0099 = 345517327284;
// N_GEN 0220 e64.lst:173 OBJECT 0005016234001664 [PROVED]
static const long long W_0100 = 2130429280358;
// N_GEN 0222 e64.lst:175 OBJECT 0037000736600146 [PROVED]
static const long long W_0101 = 123710954274920;
// N_GEN 0224 e64.lst:177 OBJECT 3410166337000150 [PROVED]
static const long long W_0102 = 123710954209564;
// N_GEN 0226 e64.lst:179 OBJECT 3410166336600434 [PROVED]
static const long long W_0103 = 345510576128;
// N_GEN 0228 e64.lst:181 OBJECT 0005016202200000 [PROVED]
static const long long W_0104 = 123160392401772;
// N_GEN 0229 e64.lst:183 OBJECT 3400160334101554 [PROVED]
static const long long W_0105 = 757834187628;
// N_GEN 0231 e64.lst:185 OBJECT 0013016234001554 [PROVED]
static const long long W_0106 = 2199165599870;
// N_GEN 0233 e64.lst:187 OBJECT 0040001037000176 [PROVED]
static const long long W_0107 = 2336603808617;
// N_GEN 0235 e64.lst:189 OBJECT 0042001034121551 [PROVED]
static const long long W_0108 = 135791858221185;
// N_GEN 0237 e64.lst:191 OBJECT 3670020136200201 [PROVED]
static const long long W_0109 = 208907216651196;
// N_GEN 0239 e64.lst:193 OBJECT 5740000034101674 [PROVED]
static const long long W_0110 = 135241809305712;
// N_GEN 0241 e64.lst:195 OBJECT 3660016000120160 [PROVED]
static const long long W_0111 = 135791850881024;
// N_GEN 0243 e64.lst:197 OBJECT 3670020102200000 [PROVED]
static const long long W_0112 = 2336620544039;
// N_GEN 0244 e64.lst:199 OBJECT 0042001134000047 [PROVED]
static const long long W_0113 = 2336553435859;
// N_GEN 0246 e64.lst:201 OBJECT 0042000534001323 [PROVED]
static const long long W_0114 = 133051738521600;
// N_GEN 0248 e64.lst:203 OBJECT 3620120547100000 [PROVED]
static const long long W_0115 = 133602798600192;
// N_GEN 0250 e64.lst:205 OBJECT 3630132326400000 [PROVED]
static const long long W_0116 = 133591327178752;
// N_GEN 0252 e64.lst:207 OBJECT 3630004746400000 [PROVED]
static const long long W_0117 = 205608671969158;
// N_GEN 0254 e64.lst:211 OBJECT 5657777766577606 [PROVED]
static const long long W_0118 = 133042397904896;
// N_GEN 0256 e64.lst:213 OBJECT 3620013067400000 [PROVED]
static const long long W_0119 = 240792534319192;
// N_GEN 0258 e64.lst:215 OBJECT 6657774136200130 [PROVED]
static const long long W_0120 = 244091589492865;
// N_GEN 0260 e64.lst:217 OBJECT 6740000037000201 [PROVED]
static const long long W_0121 = 133042424152064;
// N_GEN 0262 e64.lst:219 OBJECT 3620013233500000 [PROVED]
static const long long W_0122 = 2336603788137;
// N_GEN 0264 e64.lst:221 OBJECT 0042001034051551 [PROVED]
static const long long W_0123 = 152282385285404;
// N_GEN 0266 e64.lst:223 OBJECT 4250000136600434 [PROVED]
static const long long W_0124 = 123711122014738;
// N_GEN 0268 e64.lst:225 OBJECT 3410167536701022 [PROVED]
static const long long W_0125 = 123711155536386;
// N_GEN 0270 e64.lst:227 OBJECT 3410167736601002 [PROVED]
static const long long W_0126 = 123709838983171;
// N_GEN 0272 e64.lst:229 OBJECT 3410156100400003 [PROVED]
static const long long W_0127 = 133049536348160;
// N_GEN 0274 e64.lst:231 OBJECT 3620100226400000 [PROVED]
static const long long W_0128 = 123710096474112;
// N_GEN 0276 e64.lst:233 OBJECT 3410160026600000 [PROVED]
static const long long W_0129 = 123710980796417;
// N_GEN 0278 e64.lst:235 OBJECT 3410166504130001 [PROVED]
static const long long W_0130 = 135792253534208;
// N_GEN 0280 e64.lst:237 OBJECT 3670023102200000 [PROVED]
static const long long W_0131 = 18141958672742;
// N_GEN 0281 e64.lst:239 OBJECT 0410000100110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0132 = 135242353509253;
// N_GEN 0283 e64.lst:241 OBJECT 3660022034101605 [PROVED]
static const long long W_0133 = 2062792298854;
// N_GEN 0285 e64.lst:243 OBJECT 0036011000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0134 = 123844601544843;
// N_GEN 0287 e64.lst:245 OBJECT 3412132136700213 [PROVED]
static const long long W_0135 = 4966291902465;
// N_GEN 0289 e64.lst:247 OBJECT 0110211604110001 [TESTED] N2 L:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0136 = 17592210195333;
// N_GEN 0291 e64.lst:249 OBJECT 0400000134101605 [PROVED]
static const long long W_0137 = 123775857250403;
// N_GEN 0293 e64.lst:251 OBJECT 3411132000150143 [PROVED]
static const long long W_0138 = 895122146181;
// N_GEN 0296 e64.lst:254 OBJECT 0015015134001605 [PROVED]
static const long long W_0139 = 18141958672742;
// N_GEN 0298 e64.lst:256 OBJECT 0410000100110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0140 = 123906911961347;
// N_GEN 0300 e64.lst:258 OBJECT 3413052336200403 [PROVED]
static const long long W_0141 = 9895619100672;
// N_GEN 0302 e64.lst:261 OBJECT 0220000067100000 [PROVED]
static const long long W_0142 = 2336713904486;
// N_GEN 0303 e64.lst:262 OBJECT 0042001700110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0143 = 135244393545728;
// N_GEN 0305 e64.lst:264 OBJECT 3660041202200000 [PROVED]
static const long long W_0144 = 123710979825688;
// N_GEN 0306 e64.lst:266 OBJECT 3410166500360030 [PROVED]
static const long long W_0145 = 18348118114305;
// N_GEN 0308 e64.lst:268 OBJECT 0413000104000001 [PROVED]
static const long long W_0146 = 135242431102976;
// N_GEN 0310 e64.lst:270 OBJECT 3660022504100000 [PROVED]
static const long long W_0147 = 2062682882197;
// N_GEN 0312 e64.lst:272 OBJECT 0036010136600225 [PROVED]
static const long long W_0148 = 551675757493;
// N_GEN 0314 e64.lst:276 OBJECT 0010016234001665 [PROVED]
static const long long W_0149 = 186916981571584;
// N_GEN 0316 e64.lst:278 OBJECT 5240000022400000 [PROVED]
static const long long W_0150 = 257835451089796;
// N_GEN 0318 e64.lst:280 OBJECT 7247777636201604 [PROVED]
static const long long W_0151 = 46179495740293;
// N_GEN 0320 e64.lst:282 OBJECT 1240000034101605 [PROVED]
static const long long W_0152 = 624489660656;
// N_GEN 0322 e64.lst:284 OBJECT 0011054637000360 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0153 = 133605292539948;
// N_GEN 0324 e64.lst:286 OBJECT 3630155000100054 [TESTED] N2 R:
// +ДИСП70/ЯЧКОПИ=000054 +extra 00000
static const long long W_0154 = 2063424159816;
// N_GEN 0326 e64.lst:288 OBJECT 0036015552400110 [PROVED]
static const long long W_0155 = 135242571641554;
// N_GEN 0328 e64.lst:290 OBJECT 3660023534171322 [PROVED]
static const long long W_0156 = 1719060791306;
// N_GEN 0330 e64.lst:292 OBJECT 0031010000400012 [PROVED]
static const long long W_0157 = 2336637366304;
// N_GEN 0332 e64.lst:294 OBJECT 0042001234130040 [PROVED]
static const long long W_0158 = 123161442029667;
// N_GEN 0334 e64.lst:296 OBJECT 3400170200110143 [PROVED]
static const long long W_0159 = 186917639094472;
// N_GEN 0336 e64.lst:298 OBJECT 5240004736600310 [PROVED]
static const long long W_0160 = 123711205146656;
// N_GEN 0338 e64.lst:300 OBJECT 3410170234000040 [PROVED]
static const long long W_0161 = 555326935041;
// N_GEN 0340 e64.lst:302 OBJECT 0010051404110001 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 00000
static const long long W_0162 = 124044243369985;
// N_GEN 0342 e64.lst:304 OBJECT 3415051504000001 [PROVED]
static const long long W_0163 = 18141941981249;
// N_GEN 0344 e64.lst:306 OBJECT 0410000000360101 [PROVED]
static const long long W_0164 = 135242135404878;
// N_GEN 0346 e64.lst:308 OBJECT 3660020334100516 [PROVED]
static const long long W_0165 = 133045266710528;
// N_GEN 0348 e64.lst:310 OBJECT 3620040367100000 [PROVED]
static const long long W_0166 = 555326935041;
// N_GEN 0350 e64.lst:312 OBJECT 0010051404110001 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 00000
static const long long W_0167 = 124044327256065;
// N_GEN 0352 e64.lst:314 OBJECT 3415052204000001 [PROVED]
static const long long W_0168 = 133605292539958;
// N_GEN 0354 e64.lst:316 OBJECT 3630155000100066 [TESTED] N2 R:
// +ДИСП70/ЯЧГРИ=000066 +extra 00000
static const long long W_0169 = 619926192259;
// N_GEN 0356 e64.lst:318 OBJECT 0011012636600203 [TESTED] N2 L:
// +ДИСП70/ЕГРИ=000126 +extra 10000
static const long long W_0170 = 2336579686758;
// N_GEN 0358 e64.lst:320 OBJECT 0042000700110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0171 = 766433579366;
// N_GEN 0360 e64.lst:322 OBJECT 0013116300050546 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 30000
static const long long W_0172 = 135243050811499;
// N_GEN 0362 e64.lst:324 OBJECT 3660027200100153 [PROVED]
static const long long W_0173 = 133045266710528;
// N_GEN 0364 e64.lst:326 OBJECT 3620040367100000 [PROVED]
static const long long W_0174 = 551558906117;
// N_GEN 0366 e64.lst:328 OBJECT 0010015336200405 [PROVED]
static const long long W_0175 = 228148663353344;
// N_GEN 0368 e64.lst:330 OBJECT 6370000002200000 [PROVED]
static const long long W_0176 = 18141975457906;
// N_GEN 0369 e64.lst:332 OBJECT 0410000200130162 [PROVED]
static const long long W_0177 = 17592234049536;
// N_GEN 0371 e64.lst:334 OBJECT 0400000267100000 [TESTED] N2 R: NO OWNER for
// ПЕРЕВ
static const long long W_0178 = 124044276924422;
// N_GEN 0373 e64.lst:336 OBJECT 3415051704000006 [PROVED]
static const long long W_0179 = 10995181977596;
// N_GEN 0375 e64.lst:338 OBJECT 0240000372477774 [PROVED]
static const long long W_0180 = 256186210353159;
// N_GEN 0377 e64.lst:342 OBJECT 7220000004100007 [PROVED]
static const long long W_0181 = 123906869428224;
// N_GEN 0379 e64.lst:344 OBJECT 3413052074000000 [PROVED]
static const long long W_0182 = 133043942555648;
// N_GEN 0381 e64.lst:346 OBJECT 3620026473700000 [PROVED]
static const long long W_0183 = 555326935041;
// N_GEN 0383 e64.lst:348 OBJECT 0010051404110001 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 00000
static const long long W_0184 = 124044226592769;
// N_GEN 0385 e64.lst:350 OBJECT 3415051404000001 [PROVED]
static const long long W_0185 = 136341640249344;
// N_GEN 0387 e64.lst:352 OBJECT 3700020302200000 [PROVED]
static const long long W_0186 = 123707112096003;
// N_GEN 0389 e64.lst:355 OBJECT 3410131636200403 [PROVED]
static const long long W_0187 = 9895619100672;
// N_GEN 0391 e64.lst:358 OBJECT 0220000067100000 [PROVED]
static const long long W_0188 = 549763744005;
// N_GEN 0392 e64.lst:359 OBJECT 0010000036200405 [PROVED]
static const long long W_0189 = 228148662902799;
// N_GEN 0394 e64.lst:361 OBJECT 6370000000420017 [PROVED]
static const long long W_0190 = 899359486066;
// N_GEN 0396 e64.lst:363 OBJECT 0015054600130162 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 50000
static const long long W_0191 = 2199274950809;
// N_GEN 0398 e64.lst:365 OBJECT 0040001700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0192 = 275427704406192;
// N_GEN 0400 e64.lst:367 OBJECT 7650000236700260 [PROVED]
static const long long W_0193 = 123710996611084;
// N_GEN 0402 e64.lst:369 OBJECT 3410166600400014 [PROVED]
static const long long W_0194 = 123700775014400;
// N_GEN 0404 e64.lst:371 OBJECT 3410052460150000 [PROVED]
static const long long W_0195 = 211106239906746;
// N_GEN 0406 e64.lst:373 OBJECT 6000000034101672 [PROVED]
static const long long W_0196 = 9895620151934;
// N_GEN 0408 e64.lst:376 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0197 = 133049125306368;
// N_GEN 0409 e64.lst:377 OBJECT 3620075166400000 [PROVED]
static const long long W_0198 = 133046135980032;
// N_GEN 0411 e64.lst:379 OBJECT 3620046753100000 [PROVED]
static const long long W_0199 = 10995174736048;
// N_GEN 0413 e64.lst:381 OBJECT 0240000337000260 [PROVED]
static const long long W_0200 = 133041313415168;
// N_GEN 0415 e64.lst:383 OBJECT 3620003016400000 [PROVED]
static const long long W_0201 = 123709687988232;
// N_GEN 0417 e64.lst:385 OBJECT 3410155000400010 [PROVED]
static const long long W_0202 = 133044755103744;
// N_GEN 0419 e64.lst:387 OBJECT 3620034527400000 [PROVED]
static const long long W_0203 = 123695678918764;
// N_GEN 0421 e64.lst:389 OBJECT 3410004500110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0204 = 11012354539825;
// N_GEN 0423 e64.lst:391 OBJECT 0240200336600461 [PROVED]
static const long long W_0205 = 141287781340200;
// N_GEN 0425 e64.lst:393 OBJECT 4010004001112050 [TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0206 = 124039200768032;
// N_GEN 0427 e64.lst:395 OBJECT 3415004040000040 [PROVED]
static const long long W_0207 = 2336713904281;
// N_GEN 0429 e64.lst:397 OBJECT 0042001700110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0208 = 123160016068620;
// N_GEN 0431 e64.lst:399 OBJECT 3400155500420014 [PROVED]
static const long long W_0209 = 2062413779821;
// N_GEN 0433 e64.lst:401 OBJECT 0036006134151555 [PROVED]
static const long long W_0210 = 133606601129984;
// N_GEN 0435 e64.lst:403 OBJECT 3630166600000000 [PROVED]
static const long long W_0211 = 133606614368256;
// N_GEN 0437 e64.lst:407 OBJECT 3630166662400000 [PROVED]
static const long long W_0212 = 123700775014400;
// N_GEN 0439 e64.lst:409 OBJECT 3410052460150000 [PROVED]
static const long long W_0213 = 211106240463066;
// N_GEN 0441 e64.lst:411 OBJECT 6000000036200332 [PROVED]
static const long long W_0214 = 103354101432356;
// N_GEN 0443 e64.lst:413 OBJECT 2740000040100044 [PROVED]
static const long long W_0215 = 619724865760;
// N_GEN 0445 e64.lst:415 OBJECT 0011011236600340 [PROVED]
static const long long W_0216 = 141425295491108;
// N_GEN 0447 e64.lst:417 OBJECT 4012004440000044 [PROVED]
static const long long W_0217 = 549763153952;
// N_GEN 0449 e64.lst:419 OBJECT 0010000034000040 [PROVED]
static const long long W_0218 = 123711064244227;
// N_GEN 0451 e64.lst:421 OBJECT 3410167202400003 [PROVED]
static const long long W_0219 = 9895620151934;
// N_GEN 0453 e64.lst:424 OBJECT 0220000073105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0220 = 133046139125760;
// N_GEN 0454 e64.lst:425 OBJECT 3620046767100000 [PROVED]
static const long long W_0221 = 123711063711810;
// N_GEN 0457 e64.lst:428 OBJECT 3410167200360102 [PROVED]
static const long long W_0222 = 623642804237;
// N_GEN 0459 e64.lst:430 OBJECT 0011046400400015 [TESTED] N2 L:
// +ДИСП70/Е15П11=000464 +extra 10000
static const long long W_0223 = 549769445376;
// N_GEN 0461 e64.lst:432 OBJECT 0010000064000000 [PROVED]
static const long long W_0224 = 10995173983079;
// N_GEN 0463 e64.lst:434 OBJECT 0240000334101547 [PROVED]
static const long long W_0225 = 2061960795066;
// N_GEN 0465 e64.lst:436 OBJECT 0036002634151672 [PROVED]
static const long long W_0226 = 9895619103054;
// N_GEN 0467 e64.lst:439 OBJECT 0220000067104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0227 = 10995173982245;
// N_GEN 0470 e64.lst:442 OBJECT 0240000334100045 [PROVED]
static const long long W_0228 = 2199289366741;
// N_GEN 0472 e64.lst:444 OBJECT 0040001767104325 [TESTED] N2 R:
// +ДИСП70/ЗАНПР=004325 +extra 00000
static const long long W_0229 = 10995170541568;
// N_GEN 0474 e64.lst:446 OBJECT 0240000317000000 [PROVED]
static const long long W_0230 = 46728724382798;
// N_GEN 0476 e64.lst:448 OBJECT 1247774101102116 [TESTED] N2 R:
// +КИТ/Е48П41=072116 +extra 00000
static const long long W_0231 = 18210685506485;
// N_GEN 0478 e64.lst:450 OBJECT 0411000134151665 [PROVED]
static const long long W_0232 = 17592202854400;
// N_GEN 0480 e64.lst:452 OBJECT 0400000100100000 [PROVED]
static const long long W_0233 = 133056545423360;
// N_GEN 0482 e64.lst:454 OBJECT 3620164410000000 [PROVED]
static const long long W_0234 = 133044819165184;
// N_GEN 0484 e64.lst:456 OBJECT 3620035113700000 [PROVED]
static const long long W_0235 = 123160334729330;
// N_GEN 0486 e64.lst:458 OBJECT 3400160000100162 [PROVED]
static const long long W_0236 = 123161229918208;
// N_GEN 0488 e64.lst:460 OBJECT 3400166527000000 [PROVED]
static const long long W_0237 = 2336630026597;
// N_GEN 0490 e64.lst:462 OBJECT 0042001200130545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 30000
static const long long W_0238 = 133045266710528;
// N_GEN 0492 e64.lst:464 OBJECT 3620040367100000 [PROVED]
static const long long W_0239 = 123709837443071;
// N_GEN 0494 e64.lst:466 OBJECT 3410156072477777 [PROVED]
static const long long W_0240 = 123161433276658;
// N_GEN 0496 e64.lst:468 OBJECT 3400170136600362 [PROVED]
static const long long W_0241 = 133045266710528;
// N_GEN 0498 e64.lst:472 OBJECT 3620040367100000 [PROVED]
static const long long W_0242 = 257835501420791;
// N_GEN 0500 e64.lst:474 OBJECT 7250000136200367 [PROVED]
static const long long W_0243 = 87411179290621;
// N_GEN 0502 e64.lst:476 OBJECT 2370000022477775 [PROVED]
static const long long W_0244 = 46729261096970;
// N_GEN 0504 e64.lst:478 OBJECT 1250000100420012 [PROVED]
static const long long W_0245 = 123572659650790;
// N_GEN 0506 e64.lst:480 OBJECT 3406160036700346 [PROVED]
static const long long W_0246 = 35734136029432;
// N_GEN 0508 e64.lst:482 OBJECT 1010000037000370 [PROVED]
static const long long W_0247 = 35734128025672;
// N_GEN 0510 e64.lst:484 OBJECT 1010000000360110 [PROVED]
static const long long W_0248 = 35184372126054;
// N_GEN 0512 e64.lst:486 OBJECT 1000000000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0249 = 123160073642945;
// N_GEN 0514 e64.lst:488 OBJECT 3400156034121701 [PROVED]
static const long long W_0250 = 187466757374194;
// N_GEN 0516 e64.lst:490 OBJECT 5250000136600362 [PROVED]
static const long long W_0251 = 123711189090541;
// N_GEN 0518 e64.lst:492 OBJECT 3410170136600355 [PROVED]
static const long long W_0252 = 2336705151240;
// N_GEN 0520 e64.lst:494 OBJECT 0042001636600410 [PROVED]
static const long long W_0253 = 689115463935;
// N_GEN 0522 e64.lst:496 OBJECT 0012016236700377 [PROVED]
static const long long W_0254 = 123711189156098;
// N_GEN 0524 e64.lst:498 OBJECT 3410170137000402 [PROVED]
static const long long W_0255 = 555753210115;
// N_GEN 0526 e64.lst:500 OBJECT 0010054536200403 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 00000
static const long long W_0256 = 9895619100672;
// N_GEN 0528 e64.lst:503 OBJECT 0220000067100000 [PROVED]
static const long long W_0257 = 2336697679872;
// N_GEN 0529 e64.lst:504 OBJECT 0042001602200000 [PROVED]
static const long long W_0258 = 133045350432768;
// N_GEN 0530 e64.lst:506 OBJECT 3620041066400000 [PROVED]
static const long long W_0259 = 133045299412992;
// N_GEN 0532 e64.lst:508 OBJECT 3620040563700000 [PROVED]
static const long long W_0260 = 275427692806139;
// N_GEN 0534 e64.lst:510 OBJECT 7650000162477773 [PROVED]
static const long long W_0261 = 123161458020351;
// N_GEN 0536 e64.lst:512 OBJECT 3400170275107777 [PROVED]
static const long long W_0262 = 2062531220418;
// N_GEN 0538 e64.lst:514 OBJECT 0036007034151702 [PROVED]
static const long long W_0263 = 268349554294784;
// N_GEN 0540 e64.lst:516 OBJECT 7500777767000000 [PROVED]
static const long long W_0264 = 2336713904486;
// N_GEN 0542 e64.lst:518 OBJECT 0042001700110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0265 = 135793695924234;
// N_GEN 0544 e64.lst:520 OBJECT 3670035700420012 [PROVED]
static const long long W_0266 = 123160274961102;
// N_GEN 0546 e64.lst:522 OBJECT 3400157434101316 [PROVED]
static const long long W_0267 = 133045266710528;
// N_GEN 0548 e64.lst:524 OBJECT 3620040367100000 [PROVED]
static const long long W_0268 = 549763744005;
// N_GEN 0550 e64.lst:526 OBJECT 0010000036200405 [PROVED]
static const long long W_0269 = 228148662902799;
// N_GEN 0552 e64.lst:528 OBJECT 6370000000420017 [PROVED]
static const long long W_0270 = 275427696349337;
// N_GEN 0554 e64.lst:530 OBJECT 7650000200110231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0271 = 135794340692918;
// N_GEN 0556 e64.lst:532 OBJECT 3670042534101666 [PROVED]
static const long long W_0272 = 2199231955284;
// N_GEN 0558 e64.lst:536 OBJECT 0040001434100524 [PROVED]
static const long long W_0273 = 211999598313472;
// N_GEN 0560 e64.lst:538 OBJECT 6015000060000000 [PROVED]
static const long long W_0274 = 123711079090814;
// N_GEN 0562 e64.lst:540 OBJECT 3410167273105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0275 = 133049125306368;
// N_GEN 0564 e64.lst:542 OBJECT 3620075166400000 [PROVED]
static const long long W_0276 = 133046135980032;
// N_GEN 0566 e64.lst:544 OBJECT 3620046753100000 [PROVED]
static const long long W_0277 = 123710031462544;
// N_GEN 0568 e64.lst:546 OBJECT 3410157436600220 [PROVED]
static const long long W_0278 = 2199191073125;
// N_GEN 0570 e64.lst:548 OBJECT 0040001200130545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 30000
static const long long W_0279 = 895156486382;
// N_GEN 0572 e64.lst:550 OBJECT 0015015337000356 [PROVED]
static const long long W_0280 = 133591283564546;
// N_GEN 0574 e64.lst:552 OBJECT 3630004500100002 [TESTED] N2 R: +literal 00103
// -literal 00001 +extra 00000
static const long long W_0281 = 133045971189760;
// N_GEN 0576 e64.lst:554 OBJECT 3620045566400000 [PROVED]
static const long long W_0282 = 13331344195584;
// N_GEN 0578 e64.lst:556 OBJECT 0301776202200000 [TESTED] N2 L:
// +ВИСП/ВШГП=017762 +extra 00000
static const long long W_0283 = 123710971019361;
// N_GEN 0579 e64.lst:558 OBJECT 3410166436700141 [PROVED]
static const long long W_0284 = 123710090641411;
// N_GEN 0581 e64.lst:560 OBJECT 3410160000400003 [PROVED]
static const long long W_0285 = 123706558578975;
// N_GEN 0583 e64.lst:562 OBJECT 3410125536600437 [PROVED]
static const long long W_0286 = 123709796647201;
// N_GEN 0585 e64.lst:564 OBJECT 3410155637000441 [PROVED]
static const long long W_0287 = 123709796450593;
// N_GEN 0587 e64.lst:566 OBJECT 3410155636200441 [PROVED]
static const long long W_0288 = 68169720967282;
// N_GEN 0589 e64.lst:568 OBJECT 1740000000130162 [PROVED]
static const long long W_0289 = 123161224544259;
// N_GEN 0591 e64.lst:570 OBJECT 3400166502400003 [PROVED]
static const long long W_0290 = 133043077283840;
// N_GEN 0593 e64.lst:572 OBJECT 3620020127100000 [PROVED]
static const long long W_0291 = 133044283146240;
// N_GEN 0595 e64.lst:574 OBJECT 3620031117100000 [PROVED]
static const long long W_0292 = 123695612429315;
// N_GEN 0597 e64.lst:576 OBJECT 3410004102402003 [PROVED]
static const long long W_0293 = 123769439957025;
// N_GEN 0599 e64.lst:578 OBJECT 3411052140130041 [PROVED]
static const long long W_0294 = 140738042036555;
// N_GEN 0601 e64.lst:580 OBJECT 4000004100100513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0295 = 141494602170439;
// N_GEN 0603 e64.lst:582 OBJECT 4013010740000107 [TESTED] N2 L:
// +ДИСП70/ЖДЕТ=000107 +extra 30000
static const long long W_0296 = 10995173982894;
// N_GEN 0605 e64.lst:584 OBJECT 0240000334101256 [PROVED]
static const long long W_0297 = 135244930875392;
// N_GEN 0607 e64.lst:586 OBJECT 3660045204000000 [PROVED]
static const long long W_0298 = 123695678918764;
// N_GEN 0609 e64.lst:588 OBJECT 3410004500110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0299 = 135794391613477;
// N_GEN 0611 e64.lst:590 OBJECT 3670043036300045 [PROVED]
static const long long W_0300 = 550877569008;
// N_GEN 0613 e64.lst:592 OBJECT 0010010267117760 [TESTED] N2 R:
// +ВИСП/ВШГ=017760 +extra 00000
static const long long W_0301 = 10995166642250;
// N_GEN 0615 e64.lst:594 OBJECT 0240000300100112 [PROVED]
static const long long W_0302 = 13225043755008;
// N_GEN 0617 e64.lst:596 OBJECT 0300346202200000 [TESTED] N2 L:
// +ДИСП70/ОТКАЗН=003462 +extra 00000
static const long long W_0303 = 123710090555506;
// N_GEN 0618 e64.lst:598 OBJECT 3410160000130162 [PROVED]
static const long long W_0304 = 123160342822983;
// N_GEN 0620 e64.lst:602 OBJECT 3400160037000107 [PROVED]
static const long long W_0305 = 123695611809904;
// N_GEN 0622 e64.lst:604 OBJECT 3410004100110160 [PROVED]
static const long long W_0306 = 135245215072256;
// N_GEN 0624 e64.lst:606 OBJECT 3660047300100000 [PROVED]
static const long long W_0307 = 17592187092993;
// N_GEN 0626 e64.lst:608 OBJECT 0400000004000001 [PROVED]
static const long long W_0308 = 98956046798303;
// N_GEN 0628 e64.lst:610 OBJECT 2640000001106737 [TESTED] N2 R: NO OWNER for
// П175
static const long long W_0309 = 133045266710528;
// N_GEN 0630 e64.lst:612 OBJECT 3620040367100000 [PROVED]
static const long long W_0310 = 136342915317760;
// N_GEN 0632 e64.lst:614 OBJECT 3700031702200000 [PROVED]
static const long long W_0311 = 10995181944833;
// N_GEN 0633 e64.lst:616 OBJECT 0240000372400001 [PROVED]
static const long long W_0312 = 551014761475;
// N_GEN 0635 e64.lst:618 OBJECT 0010011302402003 [PROVED]
static const long long W_0313 = 231172763911015;
// N_GEN 0637 e64.lst:620 OBJECT 6444003236301547 [PROVED]
static const long long W_0314 = 239693535643938;
// N_GEN 0639 e64.lst:622 OBJECT 6640000003004442 [TESTED] N2 R:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0315 = 123695595032694;
// N_GEN 0641 e64.lst:624 OBJECT 3410004000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0316 = 141493946810400;
// N_GEN 0643 e64.lst:626 OBJECT 4013004034000040 [PROVED]
static const long long W_0317 = 620144328909;
// N_GEN 0645 e64.lst:628 OBJECT 0011014336700315 [PROVED]
static const long long W_0318 = 186917638963224;
// N_GEN 0647 e64.lst:630 OBJECT 5240004736200030 [PROVED]
static const long long W_0319 = 63771682537679;
// N_GEN 0649 e64.lst:632 OBJECT 1640000037000317 [PROVED]
static const long long W_0320 = 143211604115477;
// N_GEN 0651 e64.lst:634 OBJECT 4044001462500025 [PROVED]
static const long long W_0321 = 2336670876521;
// N_GEN 0653 e64.lst:636 OBJECT 0042001434001551 [PROVED]
static const long long W_0322 = 550887228077;
// N_GEN 0655 e64.lst:638 OBJECT 0010010334001255 [PROVED]
static const long long W_0323 = 10995119456257;
// N_GEN 0657 e64.lst:640 OBJECT 0240000014100001 [PROVED]
static const long long W_0324 = 10995173950314;
// N_GEN 0659 e64.lst:642 OBJECT 0240000334001552 [PROVED]
static const long long W_0325 = 620010078537;
// N_GEN 0661 e64.lst:644 OBJECT 0011013336600511 [PROVED]
static const long long W_0326 = 123709721534572;
// N_GEN 0663 e64.lst:646 OBJECT 3410155200360154 [PROVED]
static const long long W_0327 = 135247228346480;
// N_GEN 0665 e64.lst:648 OBJECT 3660066300120160 [PROVED]
static const long long W_0328 = 135247228338176;
// N_GEN 0667 e64.lst:650 OBJECT 3660066300100000 [PROVED]
static const long long W_0329 = 123156802830771;
// N_GEN 0669 e64.lst:652 OBJECT 3400125537000663 [PROVED]
static const long long W_0330 = 18141941911666;
// N_GEN 0671 e64.lst:654 OBJECT 0410000000150162 [PROVED]
static const long long W_0331 = 17592194171263;
// N_GEN 0673 e64.lst:656 OBJECT 0400000037000577 [PROVED]
static const long long W_0332 = 208907209277440;
// N_GEN e64.lst:0 OBJECT 5740000000000000 [PROVED]
static const long long W_0333 = 202310139510784;
// N_GEN e64.lst:0 OBJECT 5600000000000000 [PROVED]
static const long long W_0334 = 126;
// N_GEN e64.lst:0 OBJECT 0000000000000176 [PROVED]
static const long long W_0335 = 141291270701056;
// N_GEN e64.lst:0 OBJECT 4010036000000000 [PROVED]
static const long long W_0336 = 1103823438081;
// N_GEN e64.lst:0 OBJECT 0020040100200401 [PROVED]
static const long long W_0337 = 140737479966720;
// N_GEN e64.lst:0 OBJECT 3777777740000000 [PROVED]
static const long long W_0338 = 203409651138560;
// N_GEN 0676 e64.lst:667 OBJECT 5620000000000000 [PROVED]
static const long long W_0339 = 97;
// N_GEN 0677 e64.lst:668 OBJECT 0000000000000141 [PROVED]
static const long long W_0340 = 0;
// N_GEN 0678 e64.lst:669 OBJECT 0000000000000000 [PROVED]
static const long long W_0341 = 123159915298816;
// N_GEN 0683 e64.lst:674 OBJECT 3400154700100000 [PROVED]
static const long long W_0342 = 123156802044590;
// N_GEN 0685 e64.lst:676 OBJECT 3400125534001256 [PROVED]
static const long long W_0343 = 133044265156608;
// N_GEN 0687 e64.lst:678 OBJECT 3620031012400000 [PROVED]
static const long long W_0344 = 2336510221263;
// N_GEN 0689 e64.lst:680 OBJECT 0042000267115717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0345 = 133605275763794;
// N_GEN 0691 e64.lst:682 OBJECT 3630154700102122 [TESTED] N2 R:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0346 = 98956046630914;
// N_GEN 0693 e64.lst:684 OBJECT 2640000000400002 [PROVED]
static const long long W_0347 = 123159932076099;
// N_GEN 0695 e64.lst:686 OBJECT 3400155000100103 [PROVED]
static const long long W_0348 = 123145858088992;
// N_GEN 0697 e64.lst:688 OBJECT 3400004110100040 [PROVED]
static const long long W_0349 = 5309250970664;
// N_GEN 0699 e64.lst:690 OBJECT 0115205001122050 [TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 50000
static const long long W_0350 = 123145846554661;
// N_GEN 0701 e64.lst:692 OBJECT 3400004034100045 [PROVED]
static const long long W_0351 = 620295324005;
// N_GEN 0704 e64.lst:695 OBJECT 0011015436700545 [TESTED] N2 L:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0352 = 35734681587824;
// N_GEN 0707 e64.lst:698 OBJECT 1010004100110160 [PROVED]
static const long long W_0353 = 124039216496673;
// N_GEN 0711 e64.lst:702 OBJECT 3415004134000041 [PROVED]
static const long long W_0354 = 35734547386476;
// N_GEN 0713 e64.lst:704 OBJECT 1010003100150154 [TESTED] N2 L:
// +СОСТАВ/ИЗАХВ=000031 +extra 00000
static const long long W_0355 = 123159923229543;
// N_GEN 0715 e64.lst:706 OBJECT 3400154736301547 [PROVED]
static const long long W_0356 = 568318755688;
// N_GEN 0717 e64.lst:708 OBJECT 0010212234001550 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
static const long long W_0357 = 133605292539972;
// N_GEN 0720 e64.lst:711 OBJECT 3630155000100104 [TESTED] N2 R:
// +СОСТАВ/АВОС=000104 +extra 00000
static const long long W_0358 = 619891917140;
// N_GEN 0722 e64.lst:713 OBJECT 0011012434000524 [PROVED]
static const long long W_0359 = 123709671202879;
// N_GEN 0724 e64.lst:715 OBJECT 3410154700360077 [PROVED]
static const long long W_0360 = 2199047963238;
// N_GEN 0726 e64.lst:717 OBJECT 0040000136201146 [PROVED]
static const long long W_0361 = 29137065082880;
// N_GEN 0728 e64.lst:719 OBJECT 0650000032400000 [PROVED]
static const long long W_0362 = 10995166736387;
// N_GEN 0730 e64.lst:721 OBJECT 0240000300370003 [PROVED]
static const long long W_0363 = 186917935153188;
// N_GEN 0732 e64.lst:723 OBJECT 5240007110100044 [PROVED]
static const long long W_0364 = 2199231923057;
// N_GEN 0734 e64.lst:725 OBJECT 0040001434001561 [PROVED]
static const long long W_0365 = 204509187473700;
// N_GEN 0736 e64.lst:727 OBJECT 5640000136200444 [PROVED]
static const long long W_0366 = 63771674447990;
// N_GEN 0738 e64.lst:731 OBJECT 1640000000110166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0367 = 123159906550144;
// N_GEN 0740 e64.lst:733 OBJECT 3400154636600600 [PROVED]
static const long long W_0368 = 414237524298;
// N_GEN 0742 e64.lst:735 OBJECT 0006016236600512 [PROVED]
static const long long W_0369 = 133051610595328;
// N_GEN 0744 e64.lst:737 OBJECT 3620117577100000 [PROVED]
static const long long W_0370 = 123160062214147;
// N_GEN 0746 e64.lst:739 OBJECT 3400155760440003 [PROVED]
static const long long W_0371 = 2199157596244;
// N_GEN 0750 e64.lst:743 OBJECT 0040001000360124 [PROVED]
static const long long W_0372 = 623281635704;
// N_GEN 0752 e64.lst:745 OBJECT 0011043636600570 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0373 = 412316991497;
// N_GEN 0754 e64.lst:747 OBJECT 0006000000400011 [PROVED]
static const long long W_0374 = 37727153192982;
// N_GEN 0756 e64.lst:749 OBJECT 1045001144100026 [PROVED]
static const long long W_0375 = 2199183839240;
// N_GEN 0758 e64.lst:751 OBJECT 0040001144450010 [PROVED]
static const long long W_0376 = 133047697408000;
// N_GEN 0760 e64.lst:753 OBJECT 3620062457400000 [PROVED]
static const long long W_0377 = 2336603767657;
// N_GEN 0762 e64.lst:755 OBJECT 0042001034001551 [PROVED]
static const long long W_0378 = 204509170140010;
// N_GEN 0764 e64.lst:757 OBJECT 5640000034101552 [PROVED]
static const long long W_0379 = 2063068823923;
// N_GEN 0766 e64.lst:759 OBJECT 0036013037000563 [PROVED]
static const long long W_0380 = 133605292539958;
// N_GEN 0768 e64.lst:761 OBJECT 3630155000100066 [TESTED] N2 R:
// +ДИСП70/ЯЧГРИ=000066 +extra 00000
static const long long W_0381 = 619926225279;
// N_GEN 0770 e64.lst:763 OBJECT 0011012636700577 [TESTED] N2 L:
// +ДИСП70/ЕГРИ=000126 +extra 10000
static const long long W_0382 = 17592186634240;
// N_GEN 0772 e64.lst:765 OBJECT 0400000002200000 [PROVED]
static const long long W_0383 = 37658415595749;
// N_GEN 0773 e64.lst:767 OBJECT 1044001037000345 [PROVED]
static const long long W_0384 = 123695678918764;
// N_GEN 0775 e64.lst:769 OBJECT 3410004500110154 [TESTED] N2 R:
// +ДИСП70/ЕЗП=000154 +extra 10000
static const long long W_0385 = 135796068746088;
// N_GEN 0777 e64.lst:771 OBJECT 3670057434101550 [PROVED]
static const long long W_0386 = 2199159603211;
// N_GEN 0779 e64.lst:773 OBJECT 0040001010100013 [PROVED]
static const long long W_0387 = 2199191150662;
// N_GEN 0781 e64.lst:775 OBJECT 0040001200360106 [PROVED]
static const long long W_0388 = 135246601289728;
// N_GEN 0783 e64.lst:777 OBJECT 3660061550100000 [PROVED]
static const long long W_0389 = 123844567990669;
// N_GEN 0785 e64.lst:779 OBJECT 3412131736700615 [PROVED]
static const long long W_0390 = 45629899931648;
// N_GEN 0787 e64.lst:781 OBJECT 1230001176400000 [PROVED]
static const long long W_0391 = 20066336407551;
// N_GEN 0789 e64.lst:783 OBJECT 0444001666477777 [PROVED]
static const long long W_0392 = 35734303768970;
// N_GEN 0791 e64.lst:785 OBJECT 1010001236700612 [PROVED]
static const long long W_0393 = 266356927905807;
// N_GEN 0793 e64.lst:787 OBJECT 7444001604440017 [PROVED]
static const long long W_0394 = 246840376164352;
// N_GEN 0795 e64.lst:789 OBJECT 7010000074000000 [PROVED]
static const long long W_0395 = 257835501420938;
// N_GEN 0797 e64.lst:791 OBJECT 7250000136200612 [PROVED]
static const long long W_0396 = 245740856934629;
// N_GEN 0799 e64.lst:793 OBJECT 6770000037000345 [PROVED]
static const long long W_0397 = 141288351502489;
// N_GEN 0801 e64.lst:797 OBJECT 4010010200110231 [TESTED] N2 L:
// +ДИСП70/ЗОНЫ=000102 +extra 00000
static const long long W_0398 = 135243779571749;
// N_GEN 0803 e64.lst:799 OBJECT 3660034534100045 [PROVED]
static const long long W_0399 = 123161324585070;
// N_GEN 0805 e64.lst:801 OBJECT 3400167300100156 [TESTED] N2 R:
// +ДИСП70/ЗАВР=000156 +extra 00000
static const long long W_0400 = 123145930998234;
// N_GEN 0807 e64.lst:803 OBJECT 3400004536200732 [PROVED]
static const long long W_0401 = 9895615954944;
// N_GEN 0809 e64.lst:806 OBJECT 0220000053100000 [PROVED]
static const long long W_0402 = 123711087706149;
// N_GEN 0810 e64.lst:807 OBJECT 3410167334000045 [PROVED]
static const long long W_0403 = 136343150198784;
// N_GEN 0812 e64.lst:809 OBJECT 3700033502200000 [PROVED]
static const long long W_0404 = 222651129332349;
// N_GEN 0813 e64.lst:811 OBJECT 6250000136201175 [PROVED]
static const long long W_0405 = 9895621197824;
// N_GEN 0816 e64.lst:815 OBJECT 0220000077100000 [PROVED]
static const long long W_0406 = 619616182340;
// N_GEN 0818 e64.lst:817 OBJECT 0011010400120104 [PROVED]
static const long long W_0407 = 123160183840776;
// N_GEN 0820 e64.lst:819 OBJECT 3400156700420010 [PROVED]
static const long long W_0408 = 123160006513513;
// N_GEN 0822 e64.lst:821 OBJECT 3400155434051551 [PROVED]
static const long long W_0409 = 135796984258568;
// N_GEN 0824 e64.lst:823 OBJECT 3670066300420010 [PROVED]
static const long long W_0410 = 123159956750973;
// N_GEN 0826 e64.lst:825 OBJECT 3400155136201175 [PROVED]
static const long long W_0411 = 9895621197824;
// N_GEN 0828 e64.lst:828 OBJECT 0220000077100000 [PROVED]
static const long long W_0412 = 81363868991500;
// N_GEN 0829 e64.lst:829 OBJECT 2240000040440014 [PROVED]
static const long long W_0413 = 624422519219;
// N_GEN 0831 e64.lst:831 OBJECT 0011054236700663 [TESTED] N2 L:
// +ДИСП70/Е46Е45=000542 +extra 10000
static const long long W_0414 = 186917487412079;
// N_GEN 0833 e64.lst:833 OBJECT 5240003634101557 [PROVED]
static const long long W_0415 = 2062263451968;
// N_GEN 0835 e64.lst:835 OBJECT 0036005036600500 [PROVED]
static const long long W_0416 = 123844047864128;
// N_GEN 0837 e64.lst:837 OBJECT 3412126036600500 [PROVED]
static const long long W_0417 = 688444342592;
// N_GEN 0839 e64.lst:839 OBJECT 0012011236600500 [PROVED]
static const long long W_0418 = 133051660763136;
// N_GEN 0841 e64.lst:841 OBJECT 3620120076400000 [PROVED]
static const long long W_0419 = 133051587526656;
// N_GEN 0843 e64.lst:843 OBJECT 3620117447100000 [PROVED]
static const long long W_0420 = 133044275904512;
// N_GEN 0845 e64.lst:845 OBJECT 3620031063400000 [PROVED]
static const long long W_0421 = 133051582480384;
// N_GEN 0847 e64.lst:847 OBJECT 3620117423700000 [PROVED]
static const long long W_0422 = 349578166908;
// N_GEN 0849 e64.lst:849 OBJECT 0005054436701174 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0423 = 81913606865585;
// N_GEN 0851 e64.lst:851 OBJECT 2247777734101261 [PROVED]
static const long long W_0424 = 123160023990700;
// N_GEN 0853 e64.lst:853 OBJECT 3400155536600654 [PROVED]
static const long long W_0425 = 624488915830;
// N_GEN 0855 e64.lst:855 OBJECT 0011054634121566 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0426 = 135250607899501;
// N_GEN 0857 e64.lst:857 OBJECT 3660117434101555 [PROVED]
static const long long W_0427 = 2062800388520;
// N_GEN 0859 e64.lst:861 OBJECT 0036011037000650 [PROVED]
static const long long W_0428 = 240791007592881;
// N_GEN 0861 e64.lst:863 OBJECT 6657760636200661 [PROVED]
static const long long W_0429 = 244091595718523;
// N_GEN 0863 e64.lst:865 OBJECT 6740000066577573 [PROVED]
static const long long W_0430 = 133048186044416;
// N_GEN 0865 e64.lst:867 OBJECT 3620066167400000 [PROVED]
static const long long W_0431 = 240245009875365;
// N_GEN 0867 e64.lst:869 OBJECT 6650014636200645 [PROVED]
static const long long W_0432 = 244641337769984;
// N_GEN 0869 e64.lst:871 OBJECT 6750000002200000 [PROVED]
static const long long W_0433 = 223200843800588;
// N_GEN 0870 e64.lst:873 OBJECT 6257777700420014 [PROVED]
static const long long W_0434 = 123159956947386;
// N_GEN 0872 e64.lst:875 OBJECT 3400155137000672 [PROVED]
static const long long W_0435 = 143211601985594;
// N_GEN 0874 e64.lst:877 OBJECT 4044001452400072 [PROVED]
static const long long W_0436 = 133051610595328;
// N_GEN 0876 e64.lst:879 OBJECT 3620117577100000 [PROVED]
static const long long W_0437 = 2336663580825;
// N_GEN 0878 e64.lst:881 OBJECT 0042001400130231 [TESTED] N2 R:
// +ДИСП70/П1777=000231 +extra 30000
static const long long W_0438 = 2199231943529;
// N_GEN 0880 e64.lst:883 OBJECT 0040001434051551 [PROVED]
static const long long W_0439 = 135800380490601;
// N_GEN 0882 e64.lst:885 OBJECT 3670117534101551 [PROVED]
static const long long W_0440 = 2199232512637;
// N_GEN 0884 e64.lst:887 OBJECT 0040001436201175 [PROVED]
static const long long W_0441 = 9895621197824;
// N_GEN 0886 e64.lst:890 OBJECT 0220000077100000 [PROVED]
static const long long W_0442 = 55250674941907;
// N_GEN 0887 e64.lst:891 OBJECT 1444001466477723 [PROVED]
static const long long W_0443 = 549756403712;
// N_GEN 0889 e64.lst:893 OBJECT 0010000002200000 [PROVED]
static const long long W_0444 = 133056624066560;
// N_GEN 0890 e64.lst:895 OBJECT 3620165064000000 [PROVED]
static const long long W_0445 = 133048370692096;
// N_GEN 0892 e64.lst:897 OBJECT 3620067467700000 [PROVED]
static const long long W_0446 = 186917946294273;
// N_GEN 0894 e64.lst:899 OBJECT 5240007162500001 [PROVED]
static const long long W_0447 = 133051610595328;
// N_GEN 0896 e64.lst:901 OBJECT 3620117577100000 [PROVED]
static const long long W_0448 = 624464801906;
// N_GEN 0898 e64.lst:903 OBJECT 0011054500130162 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0449 = 123916306613123;
// N_GEN 0900 e64.lst:905 OBJECT 3413160334001603 [PROVED]
static const long long W_0450 = 186917547270219;
// N_GEN 0902 e64.lst:907 OBJECT 5240004200360113 [PROVED]
static const long long W_0451 = 135793048847210;
// N_GEN 0904 e64.lst:909 OBJECT 3670031034101552 [PROVED]
static const long long W_0452 = 620010078654;
// N_GEN 0906 e64.lst:911 OBJECT 0011013336600676 [PROVED]
static const long long W_0453 = 123709721534548;
// N_GEN 0908 e64.lst:913 OBJECT 3410155200360124 [PROVED]
static const long long W_0454 = 629001945966;
// N_GEN 0910 e64.lst:915 OBJECT 0011116334001556 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0455 = 123706558579149;
// N_GEN 0912 e64.lst:917 OBJECT 3410125536600715 [PROVED]
static const long long W_0456 = 123709704765450;
// N_GEN 0916 e64.lst:921 OBJECT 3410155100400012 [PROVED]
static const long long W_0457 = 11012306665472;
// N_GEN 0918 e64.lst:923 OBJECT 0240200050100000 [PROVED]
static const long long W_0458 = 10995173950314;
// N_GEN 0920 e64.lst:927 OBJECT 0240000334001552 [PROVED]
static const long long W_0459 = 2063060734238;
// N_GEN 0922 e64.lst:929 OBJECT 0036013000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0460 = 123160033296384;
// N_GEN 0924 e64.lst:931 OBJECT 3400155602200000 [PROVED]
static const long long W_0461 = 123709805334599;
// N_GEN 0925 e64.lst:933 OBJECT 3410155700110107 [PROVED]
static const long long W_0462 = 135247856436079;
// N_GEN 0928 e64.lst:936 OBJECT 3660073034101557 [PROVED]
static const long long W_0463 = 619724898776;
// N_GEN 0930 e64.lst:938 OBJECT 0011011236700730 [PROVED]
static const long long W_0464 = 123709805334623;
// N_GEN 0932 e64.lst:940 OBJECT 3410155700110137 [PROVED]
static const long long W_0465 = 135797612249961;
// N_GEN 0934 e64.lst:942 OBJECT 3670073034101551 [PROVED]
static const long long W_0466 = 123503596580978;
// N_GEN 0936 e64.lst:944 OBJECT 3405155400130162 [PROVED]
static const long long W_0467 = 123161197695875;
// N_GEN 0938 e64.lst:946 OBJECT 3400166334051603 [PROVED]
static const long long W_0468 = 117098013196755;
// N_GEN 0940 e64.lst:948 OBJECT 3250000136600723 [PROVED]
static const long long W_0469 = 123710953489283;
// N_GEN 0942 e64.lst:950 OBJECT 3410166334001603 [PROVED]
static const long long W_0470 = 117647727534086;
// N_GEN 0944 e64.lst:952 OBJECT 3257777700420006 [PROVED]
static const long long W_0471 = 123161207701504;
// N_GEN 0946 e64.lst:954 OBJECT 3400166402200000 [PROVED]
static const long long W_0472 = 551675757493;
// N_GEN 0947 e64.lst:956 OBJECT 0010016234001665 [PROVED]
static const long long W_0473 = 133049541591040;
// N_GEN 0949 e64.lst:958 OBJECT 3620100252400000 [PROVED]
static const long long W_0474 = 10995173983079;
// N_GEN 0951 e64.lst:960 OBJECT 0240000334101547 [PROVED]
static const long long W_0475 = 620522233914;
// N_GEN 0953 e64.lst:962 OBJECT 0011017200360072 [TESTED] N2 L:
// +ДИСП70/П77=000172 +extra 10000
static const long long W_0476 = 895196367182;
// N_GEN 0955 e64.lst:964 OBJECT 0015015567104516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0477 = 10995166732344;
// N_GEN 0957 e64.lst:966 OBJECT 0240000300360070 [PROVED]
static const long long W_0478 = 123161240797196;
// N_GEN 0965 e64.lst:974 OBJECT 3400166600400014 [PROVED]
static const long long W_0479 = 133591299915776;
// N_GEN 0967 e64.lst:976 OBJECT 3630004576400000 [PROVED]
static const long long W_0480 = 9895619102933;
// N_GEN 0969 e64.lst:979 OBJECT 0220000067104325 [PROVED]
static const long long W_0481 = 10995173983158;
// N_GEN 0970 e64.lst:980 OBJECT 0240000334101666 [PROVED]
static const long long W_0482 = 2062624534919;
// N_GEN 0972 e64.lst:982 OBJECT 0036007600130607 [TESTED] N2 R:
// +ДИСП70/НОММЛ3=000607 +extra 30000
static const long long W_0483 = 123159988273153;
// N_GEN 0974 e64.lst:984 OBJECT 3400155326400001 [PROVED]
static const long long W_0484 = 133605292539967;
// N_GEN 0976 e64.lst:986 OBJECT 3630155000100077 [TESTED] N2 R:
// +СОСТАВ/ШИФРМ=000077 +extra 00000
static const long long W_0485 = 211106261893377;
// N_GEN 0978 e64.lst:988 OBJECT 6000000160000401 [PROVED]
static const long long W_0486 = 211114851828481;
// N_GEN 0980 e64.lst:992 OBJECT 6000100160001401 [PROVED]
static const long long W_0487 = 123695678922862;
// N_GEN 0982 e64.lst:994 OBJECT 3410004500120156 [TESTED] N2 R:
// +ДИСП70/ЗАВР=000156 +extra 20000
static const long long W_0488 = 135248369745920;
// N_GEN 0984 e64.lst:996 OBJECT 3660076702200000 [PROVED]
static const long long W_0489 = 133605292539947;
// N_GEN 0985 e64.lst:998 OBJECT 3630155000100053 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
static const long long W_0490 = 624103588329;
// N_GEN 0987 e64.lst:1000 OBJECT 0011051736200751 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0491 = 239693535510531;
// N_GEN 0989 e64.lst:1002 OBJECT 6640000002400003 [PROVED]
static const long long W_0492 = 135245155316587;
// N_GEN 0991 e64.lst:1004 OBJECT 3660046734131553 [PROVED]
static const long long W_0493 = 123161315738472;
// N_GEN 0993 e64.lst:1006 OBJECT 3400167236301550 [PROVED]
static const long long W_0494 = 550813368320;
// N_GEN 0997 e64.lst:1010 OBJECT 0010007702200000 [TESTED] N2 L:
// +СОСТАВ/ШИФРМ=000077 +extra 00000
static const long long W_0495 = 211106261893377;
// N_GEN 0998 e64.lst:1012 OBJECT 6000000160000401 [PROVED]
static const long long W_0496 = 211114851828481;
// N_GEN 1000 e64.lst:1014 OBJECT 6000100160001401 [PROVED]
static const long long W_0497 = 211656004730882;
// N_GEN 1002 e64.lst:1016 OBJECT 6010000076400002 [PROVED]
static const long long W_0498 = 135248302178319;
// N_GEN 1004 e64.lst:1018 OBJECT 3660076300400017 [PROVED]
static const long long W_0499 = 213649104953423;
// N_GEN 1006 e64.lst:1020 OBJECT 6045001700360117 [PROVED]
static const long long W_0500 = 2199224614912;
// N_GEN 1008 e64.lst:1022 OBJECT 0040001400100000 [PROVED]
static const long long W_0501 = 133606601129984;
// N_GEN 1010 e64.lst:1024 OBJECT 3630166600000000 [PROVED]
static const long long W_0502 = 189116000567296;
// N_GEN 1012 e64.lst:1026 OBJECT 5300000002200000 [PROVED]
static const long long W_0503 = 123709662364154;
// N_GEN 1015 e64.lst:1030 OBJECT 3410154636600772 [PROVED]
static const long long W_0504 = 10464184533017;
// N_GEN 1017 e64.lst:1032 OBJECT 0230214200100031 [TESTED] N2 L:
// +ДИСП70/ТУС=002123 +literal 00017 +extra 00000
static const long long W_0505 = 619607425513;
// N_GEN 1019 e64.lst:1034 OBJECT 0011010336600751 [PROVED]
static const long long W_0506 = 211655996408297;
// N_GEN 1021 e64.lst:1036 OBJECT 6010000036600751 [PROVED]
static const long long W_0507 = 123700775014400;
// N_GEN 1023 e64.lst:1038 OBJECT 3410052460150000 [PROVED]
static const long long W_0508 = 211106245116160;
// N_GEN 1025 e64.lst:1040 OBJECT 6000000060000400 [PROVED]
static const long long W_0509 = 211114835051264;
// N_GEN 1027 e64.lst:1042 OBJECT 6000100060001400 [PROVED]
static const long long W_0510 = 133605292539947;
// N_GEN 1029 e64.lst:1044 OBJECT 3630155000100053 [TESTED] N2 R:
// +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
static const long long W_0511 = 624103043947;
// N_GEN 1031 e64.lst:1046 OBJECT 0011051734131553 [TESTED] N2 L:
// +ДИСП70/Е34П25=000517 +extra 10000
static const long long W_0512 = 125619437079166;
// N_GEN 1033 e64.lst:1048 OBJECT 3444001573105176 [TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0513 = 240251502854455;
// N_GEN 1035 e64.lst:1050 OBJECT 6650075137000467 [PROVED]
static const long long W_0514 = 64321447658496;
// N_GEN 1037 e64.lst:1052 OBJECT 1650000102402000 [PROVED]
static const long long W_0515 = 53326314602499;
// N_GEN 1039 e64.lst:1056 OBJECT 1410000002400003 [PROVED]
static const long long W_0516 = 123159965720684;
// N_GEN 1041 e64.lst:1058 OBJECT 3400155200360154 [PROVED]
static const long long W_0517 = 629001946044;
// N_GEN 1043 e64.lst:1060 OBJECT 0011116334001674 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0518 = 133051922907136;
// N_GEN 1045 e64.lst:1062 OBJECT 3620122046400000 [PROVED]
static const long long W_0519 = 123709721534540;
// N_GEN 1047 e64.lst:1064 OBJECT 3410155200360114 [PROVED]
static const long long W_0520 = 624472097723;
// N_GEN 1049 e64.lst:1066 OBJECT 0011054534001673 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0521 = 123709721448516;
// N_GEN 1051 e64.lst:1068 OBJECT 3410155200110104 [PROVED]
static const long long W_0522 = 688342958967;
// N_GEN 1053 e64.lst:1070 OBJECT 0012010434001567 [PROVED]
static const long long W_0523 = 123709721448805;
// N_GEN 1055 e64.lst:1072 OBJECT 3410155200110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0524 = 123161365480298;
// N_GEN 1057 e64.lst:1074 OBJECT 3400167534101552 [PROVED]
static const long long W_0525 = 2063060734309;
// N_GEN 1059 e64.lst:1076 OBJECT 0036013000110545 [TESTED] N2 R:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0526 = 123161382257514;
// N_GEN 1061 e64.lst:1078 OBJECT 3400167634101552 [PROVED]
static const long long W_0527 = 620009358271;
// N_GEN 1063 e64.lst:1080 OBJECT 0011013334001677 [PROVED]
static const long long W_0528 = 123709721534564;
// N_GEN 1065 e64.lst:1082 OBJECT 3410155200360144 [PROVED]
static const long long W_0529 = 624472883732;
// N_GEN 1067 e64.lst:1084 OBJECT 0011054537001024 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 10000
static const long long W_0530 = 345517327293;
// N_GEN 1069 e64.lst:1086 OBJECT 0005016234001675 [PROVED]
static const long long W_0531 = 123710114673595;
// N_GEN 1071 e64.lst:1088 OBJECT 3410160134131673 [PROVED]
static const long long W_0532 = 123160358835072;
// N_GEN 1073 e64.lst:1090 OBJECT 3400160134051600 [PROVED]
static const long long W_0533 = 135798685991809;
// N_GEN 1075 e64.lst:1092 OBJECT 3670103034101601 [PROVED]
static const long long W_0534 = 418314387993;
// N_GEN 1077 e64.lst:1094 OBJECT 0006054536601031 [TESTED] N2 L:
// +ДИСП70/П177=000545 +extra 60000
static const long long W_0535 = 549763154817;
// N_GEN 1079 e64.lst:1096 OBJECT 0010000034001601 [PROVED]
static const long long W_0536 = 133043077283840;
// N_GEN 1081 e64.lst:1098 OBJECT 3620020127100000 [PROVED]
static const long long W_0537 = 123710114628480;
// N_GEN 1083 e64.lst:1100 OBJECT 3410160134001600 [PROVED]
static const long long W_0538 = 11012304568320;
// N_GEN 1085 e64.lst:1102 OBJECT 0240200040100000 [PROVED]
static const long long W_0539 = 10995173950314;
// N_GEN 1087 e64.lst:1104 OBJECT 0240000334001552 [PROVED]
static const long long W_0540 = 133606709920285;
// N_GEN 1089 e64.lst:1106 OBJECT 3630167437001035 [PROVED]
static const long long W_0541 = 205058842821252;
// N_GEN 1091 e64.lst:1108 OBJECT 5647777337001204 [PROVED]
static const long long W_0542 = 169874537841263;
// N_GEN 1093 e64.lst:1110 OBJECT 4647777737001157 [PROVED]
static const long long W_0543 = 123711138824804;
// N_GEN 1095 e64.lst:1112 OBJECT 3410167637001144 [PROVED]
static const long long W_0544 = 9895612776997;
// N_GEN 1097 e64.lst:1114 OBJECT 0220000037001045 [PROVED]
static const long long W_0545 = 9895612776989;
// N_GEN 1099 e64.lst:1116 OBJECT 0220000037001035 [PROVED]
static const long long W_0546 = 169874537841182;
// N_GEN 1101 e64.lst:1118 OBJECT 4647777737001036 [PROVED]
static const long long W_0547 = 550904791631;
// N_GEN 1103 e64.lst:1122 OBJECT 0010010437001117 [PROVED]
static const long long W_0548 = 550904791631;
// N_GEN 1105 e64.lst:1124 OBJECT 0010010437001117 [PROVED]
static const long long W_0549 = 169324958486602;
// N_GEN 1107 e64.lst:1126 OBJECT 4640001200110112 [PROVED]
static const long long W_0550 = 135249184555019;
// N_GEN 1109 e64.lst:1128 OBJECT 3660104746400013 [PROVED]
static const long long W_0551 = 123709721538592;
// N_GEN 1111 e64.lst:1130 OBJECT 3410155200370040 [PROVED]
static const long long W_0552 = 481043678058;
// N_GEN 1113 e64.lst:1132 OBJECT 0007000034001552 [PROVED]
static const long long W_0553 = 2130383077376;
// N_GEN 1115 e64.lst:1134 OBJECT 0037000456400000 [PROVED]
static const long long W_0554 = 135249404755969;
// N_GEN 1117 e64.lst:1136 OBJECT 3660106456400001 [PROVED]
static const long long W_0555 = 123159972958902;
// N_GEN 1119 e64.lst:1138 OBJECT 3400155234051266 [PROVED]
static const long long W_0556 = 135799093493770;
// N_GEN 1121 e64.lst:1140 OBJECT 3670106056500012 [PROVED]
static const long long W_0557 = 123709728813615;
// N_GEN 1123 e64.lst:1142 OBJECT 3410155234171057 [PROVED]
static const long long W_0558 = 136348753788928;
// N_GEN 1125 e64.lst:1144 OBJECT 3700105302200000 [PROVED]
static const long long W_0559 = 69114194218692;
// N_GEN 1126 e64.lst:1146 OBJECT 1755574677547304 [PROVED]
static const long long W_0560 = 123709721432229;
// N_GEN 1127 e64.lst:1147 OBJECT 3410155200050245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 50000
static const long long W_0561 = 135249404821503;
// N_GEN 1129 e64.lst:1149 OBJECT 3660106456577777 [PROVED]
static const long long W_0562 = 123709728813750;
// N_GEN 1131 e64.lst:1151 OBJECT 3410155234171266 [PROVED]
static const long long W_0563 = 123159973724720;
// N_GEN 1133 e64.lst:1153 OBJECT 3400155237001060 [PROVED]
static const long long W_0564 = 133042322309120;
// N_GEN 1136 e64.lst:1156 OBJECT 3620012427100000 [PROVED]
static const long long W_0565 = 2336621133897;
// N_GEN 1138 e64.lst:1158 OBJECT 0042001136200111 [PROVED]
static const long long W_0566 = 9895610712064;
// N_GEN 1140 e64.lst:1161 OBJECT 0220000027100000 [PROVED]
static const long long W_0567 = 123711140790272;
// N_GEN 1141 e64.lst:1162 OBJECT 3410167646400000 [PROVED]
static const long long W_0568 = 99505886224637;
// N_GEN 1143 e64.lst:1164 OBJECT 2650000500060375 [TESTED] N2 R:
// +ДИСП70/П5=000375 +extra 60000
static const long long W_0569 = 135249493360649;
// N_GEN 1145 e64.lst:1166 OBJECT 3660107200400011 [PROVED]
static const long long W_0570 = 123709721428099;
// N_GEN 1147 e64.lst:1168 OBJECT 3410155200040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0571 = 623281700937;
// N_GEN 1149 e64.lst:1170 OBJECT 0011043637000111 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0572 = 123709922791555;
// N_GEN 1151 e64.lst:1172 OBJECT 3410156600150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0573 = 2130311144298;
// N_GEN 1153 e64.lst:1174 OBJECT 0037000034061552 [PROVED]
static const long long W_0574 = 124187737976835;
// N_GEN 1155 e64.lst:1176 OBJECT 3417126600370003 [PROVED]
static const long long W_0575 = 123159973528122;
// N_GEN 1157 e64.lst:1178 OBJECT 3400155236201072 [PROVED]
static const long long W_0576 = 175372104663150;
// N_GEN 1159 e64.lst:1180 OBJECT 4770000000100156 [PROVED]
static const long long W_0577 = 133042137759744;
// N_GEN 1164 e64.lst:1187 OBJECT 3620011127100000 [PROVED]
static const long long W_0578 = 2336652689414;
// N_GEN 1166 e64.lst:1189 OBJECT 0042001326500006 [PROVED]
static const long long W_0579 = 169324958572615;
// N_GEN 1168 e64.lst:1191 OBJECT 4640001200360107 [PROVED]
static const long long W_0580 = 135249711472651;
// N_GEN 1170 e64.lst:1193 OBJECT 3660110700420013 [PROVED]
static const long long W_0581 = 412316991499;
// N_GEN 1172 e64.lst:1195 OBJECT 0006000000400013 [PROVED]
static const long long W_0582 = 169324975816704;
// N_GEN 1174 e64.lst:1197 OBJECT 4640001302200000 [PROVED]
static const long long W_0583 = 2336621330505;
// N_GEN 1177 e64.lst:1200 OBJECT 0042001137000111 [PROVED]
static const long long W_0584 = 205608506761227;
// N_GEN 1179 e64.lst:1202 OBJECT 5657776600420013 [PROVED]
static const long long W_0585 = 2062750024267;
// N_GEN 1181 e64.lst:1204 OBJECT 0036010536701113 [PROVED]
static const long long W_0586 = 551676543564;
// N_GEN 1183 e64.lst:1206 OBJECT 0010016237001114 [PROVED]
static const long long W_0587 = 205059086385152;
// N_GEN 1185 e64.lst:1208 OBJECT 5650001200100000 [PROVED]
static const long long W_0588 = 133042137759744;
// N_GEN 1187 e64.lst:1210 OBJECT 3620011127100000 [PROVED]
static const long long W_0589 = 133042942902272;
// N_GEN 1189 e64.lst:1212 OBJECT 3620017126400000 [PROVED]
static const long long W_0590 = 2336654884937;
// N_GEN 1191 e64.lst:1214 OBJECT 0042001337000111 [PROVED]
static const long long W_0591 = 123160191075262;
// N_GEN 1193 e64.lst:1216 OBJECT 3400156734101676 [PROVED]
static const long long W_0592 = 2199188537360;
// N_GEN 1195 e64.lst:1218 OBJECT 0040001166400020 [PROVED]
static const long long W_0593 = 135241960284303;
// N_GEN 1197 e64.lst:1220 OBJECT 3660017100060217 [TESTED] N2 R:
// +ДИСП70/П13=000217 +extra 60000
static const long long W_0594 = 135249922752524;
// N_GEN 1199 e64.lst:1222 OBJECT 3660112346400014 [PROVED]
static const long long W_0595 = 160872522731533;
// N_GEN 1201 e64.lst:1224 OBJECT 4445001544450015 [PROVED]
static const long long W_0596 = 160872522731533;
// N_GEN 1203 e64.lst:1226 OBJECT 4445001544450015 [PROVED]
static const long long W_0597 = 123709735165952;
// N_GEN 1205 e64.lst:1228 OBJECT 3410155264360000 [PROVED]
static const long long W_0598 = 123159966187520;
// N_GEN 1207 e64.lst:1230 OBJECT 3400155202200000 [PROVED]
static const long long W_0599 = 123709721534524;
// N_GEN 1208 e64.lst:1232 OBJECT 3410155200360074 [PROVED]
static const long long W_0600 = 123159965700096;
// N_GEN 1210 e64.lst:1234 OBJECT 3400155200310000 [PROVED]
static const long long W_0601 = 123160166945127;
// N_GEN 1212 e64.lst:1236 OBJECT 3400156600050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0602 = 135799886708741;
// N_GEN 1214 e64.lst:1238 OBJECT 3670114000400005 [PROVED]
static const long long W_0603 = 123707205419008;
// N_GEN 1216 e64.lst:1240 OBJECT 3410132402200000 [PROVED]
static const long long W_0604 = 133051096891392;
// N_GEN 1217 e64.lst:1242 OBJECT 3620113727400000 [PROVED]
static const long long W_0605 = 100055541473352;
// N_GEN 1219 e64.lst:1244 OBJECT 2657777700360110 [PROVED]
static const long long W_0606 = 136349575872512;
// N_GEN 1221 e64.lst:1246 OBJECT 3700113402200000 [PROVED]
static const long long W_0607 = 624488874870;
// N_GEN 1222 e64.lst:1248 OBJECT 0011054634001566 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0608 = 123709930668105;
// N_GEN 1224 e64.lst:1252 OBJECT 3410156636200111 [PROVED]
static const long long W_0609 = 9895610712064;
// N_GEN 1226 e64.lst:1255 OBJECT 0220000027100000 [PROVED]
static const long long W_0610 = 170424293458519;
// N_GEN 1227 e64.lst:1256 OBJECT 4657777736201127 [PROVED]
static const long long W_0611 = 174272601129081;
// N_GEN 1229 e64.lst:1258 OBJECT 4750000037000171 [PROVED]
static const long long W_0612 = 2199188537360;
// N_GEN 1231 e64.lst:1260 OBJECT 0040001166400020 [PROVED]
static const long long W_0613 = 135241960284446;
// N_GEN 1233 e64.lst:1262 OBJECT 3660017100060436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 60000
static const long long W_0614 = 135250258296848;
// N_GEN 1235 e64.lst:1264 OBJECT 3660114746400020 [PROVED]
static const long long W_0615 = 160872522731533;
// N_GEN 1237 e64.lst:1266 OBJECT 4445001544450015 [PROVED]
static const long long W_0616 = 160872520516458;
// N_GEN 1239 e64.lst:1268 OBJECT 4445001534101552 [PROVED]
static const long long W_0617 = 230760010220394;
// N_GEN 1241 e64.lst:1270 OBJECT 6436000034001552 [PROVED]
static const long long W_0618 = 123709721534525;
// N_GEN 1243 e64.lst:1272 OBJECT 3410155200360075 [PROVED]
static const long long W_0619 = 123159965700096;
// N_GEN 1245 e64.lst:1274 OBJECT 3400155200310000 [PROVED]
static const long long W_0620 = 133042137759744;
// N_GEN 1247 e64.lst:1276 OBJECT 3620011127100000 [PROVED]
static const long long W_0621 = 170424293458538;
// N_GEN 1249 e64.lst:1278 OBJECT 4657777736201152 [PROVED]
static const long long W_0622 = 174272601129081;
// N_GEN 1251 e64.lst:1280 OBJECT 4750000037000171 [PROVED]
static const long long W_0623 = 619681808384;
// N_GEN 1253 e64.lst:1282 OBJECT 0011010772400000 [PROVED]
static const long long W_0624 = 135250431344641;
// N_GEN 1255 e64.lst:1284 OBJECT 3660116172500001 [PROVED]
static const long long W_0625 = 123709729342130;
// N_GEN 1257 e64.lst:1286 OBJECT 3410155236201262 [PROVED]
static const long long W_0626 = 247458843656884;
// N_GEN 1259 e64.lst:1288 OBJECT 7021000036201264 [PROVED]
static const long long W_0627 = 247183965749880;
// N_GEN 1261 e64.lst:1290 OBJECT 7015000036201170 [PROVED]
static const long long W_0628 = 98956047089664;
// N_GEN 1263 e64.lst:1292 OBJECT 2640000002200000 [PROVED]
static const long long W_0629 = 2062598275949;
// N_GEN 1264 e64.lst:1294 OBJECT 0036007434001555 [PROVED]
static const long long W_0630 = 1717994259318;
// N_GEN 1266 e64.lst:1296 OBJECT 0031000034001566 [PROVED]
static const long long W_0631 = 136340717502464;
// N_GEN 1268 e64.lst:1298 OBJECT 3700011402200000 [PROVED]
static const long long W_0632 = 123709779837557;
// N_GEN 1269 e64.lst:1300 OBJECT 3410155536701165 [PROVED]
static const long long W_0633 = 123709721534504;
// N_GEN 1271 e64.lst:1302 OBJECT 3410155200360050 [PROVED]
static const long long W_0634 = 123159973528175;
// N_GEN 1273 e64.lst:1304 OBJECT 3400155236201157 [PROVED]
static const long long W_0635 = 175372112756857;
// N_GEN 1275 e64.lst:1306 OBJECT 4770000037000171 [PROVED]
static const long long W_0636 = 133051673706496;
// N_GEN 1277 e64.lst:1308 OBJECT 3620120157700000 [PROVED]
static const long long W_0637 = 11012308762624;
// N_GEN 1279 e64.lst:1310 OBJECT 0240200060100000 [PROVED]
static const long long W_0638 = 10995173950314;
// N_GEN 1281 e64.lst:1312 OBJECT 0240000334001552 [PROVED]
static const long long W_0639 = 277076930789376;
// N_GEN 1283 e64.lst:1316 OBJECT 7700000002200000 [PROVED]
static const long long W_0640 = 222651133624315;
// N_GEN 1284 e64.lst:1318 OBJECT 6250000156477773 [PROVED]
static const long long W_0641 = 123709721534520;
// N_GEN 1286 e64.lst:1320 OBJECT 3410155200360070 [PROVED]
static const long long W_0642 = 123159965700096;
// N_GEN 1288 e64.lst:1322 OBJECT 3400155200310000 [PROVED]
static const long long W_0643 = 123160175051447;
// N_GEN 1290 e64.lst:1324 OBJECT 3400156637001267 [PROVED]
static const long long W_0644 = 133051667218432;
// N_GEN 1292 e64.lst:1326 OBJECT 3620120127100000 [PROVED]
static const long long W_0645 = 133051724038144;
// N_GEN 1294 e64.lst:1328 OBJECT 3620120457700000 [PROVED]
static const long long W_0646 = 123711097180272;
// N_GEN 1296 e64.lst:1330 OBJECT 3410167400110160 [PROVED]
static const long long W_0647 = 135800649482330;
// N_GEN 1298 e64.lst:1332 OBJECT 3670121536200132 [PROVED]
static const long long W_0648 = 121496042996365;
// N_GEN 1300 e64.lst:1334 OBJECT 3350000037001215 [PROVED]
static const long long W_0649 = 18141949199022;
// N_GEN 1302 e64.lst:1336 OBJECT 0410000034001256 [PROVED]
static const long long W_0650 = 549756862464;
// N_GEN 1304 e64.lst:1338 OBJECT 0010000004000000 [PROVED]
static const long long W_0651 = 123710090555506;
// N_GEN 1306 e64.lst:1340 OBJECT 3410160000130162 [PROVED]
static const long long W_0652 = 123160340725760;
// N_GEN 1308 e64.lst:1342 OBJECT 3400160027000000 [PROVED]
static const long long W_0653 = 116548232683528;
// N_GEN 1310 e64.lst:1344 OBJECT 3240000000420010 [PROVED]
static const long long W_0654 = 123503554265372;
// N_GEN 1312 e64.lst:1346 OBJECT 3405155136600434 [PROVED]
static const long long W_0655 = 152282385351194;
// N_GEN 1314 e64.lst:1348 OBJECT 4250000137001032 [PROVED]
static const long long W_0656 = 349578166347;
// N_GEN 1316 e64.lst:1350 OBJECT 0005054436700113 [TESTED] N2 L:
// +ДИСП70/П140=000544 +extra 50000
static const long long W_0657 = 240790890152619;
// N_GEN 1318 e64.lst:1352 OBJECT 6657757736201253 [PROVED]
static const long long W_0658 = 244091595685895;
// N_GEN 1320 e64.lst:1354 OBJECT 6740000066500007 [PROVED]
static const long long W_0659 = 133042951553024;
// N_GEN 1322 e64.lst:1356 OBJECT 3620017167400000 [PROVED]
static const long long W_0660 = 240790823043193;
// N_GEN 1324 e64.lst:1358 OBJECT 6657757336200171 [PROVED]
static const long long W_0661 = 244091595685990;
// N_GEN 1326 e64.lst:1360 OBJECT 6740000066500146 [PROVED]
static const long long W_0662 = 133042951553024;
// N_GEN 1328 e64.lst:1362 OBJECT 3620017167400000 [PROVED]
static const long long W_0663 = 133042155716608;
// N_GEN 1330 e64.lst:1364 OBJECT 3620011233500000 [PROVED]
static const long long W_0664 = 240243718029371;
// N_GEN 1332 e64.lst:1366 OBJECT 6650003136200073 [PROVED]
static const long long W_0665 = 244091595685893;
// N_GEN 1334 e64.lst:1368 OBJECT 6740000066500005 [PROVED]
static const long long W_0666 = 133041911365632;
// N_GEN 1336 e64.lst:1370 OBJECT 3620007367400000 [PROVED]
static const long long W_0667 = 240793037635632;
// N_GEN 1338 e64.lst:1372 OBJECT 6657777736200060 [PROVED]
static const long long W_0668 = 244091595718599;
// N_GEN 1340 e64.lst:1374 OBJECT 6740000066577707 [PROVED]
static const long long W_0669 = 133041726816256;
// N_GEN 1342 e64.lst:1376 OBJECT 3620006067400000 [PROVED]
static const long long W_0670 = 240243986464839;
// N_GEN 1344 e64.lst:1378 OBJECT 6650005136200107 [PROVED]
static const long long W_0671 = 244091595685903;
// N_GEN 1346 e64.lst:1382 OBJECT 6740000066500017 [PROVED]
static const long long W_0672 = 133042112692224;
// N_GEN 1348 e64.lst:1384 OBJECT 3620010767400000 [PROVED]
static const long long W_0673 = 240792433655882;
// N_GEN 1350 e64.lst:1386 OBJECT 6657773336200112 [PROVED]
static const long long W_0674 = 244091595685914;
// N_GEN 1352 e64.lst:1388 OBJECT 6740000066500032 [PROVED]
static const long long W_0675 = 133046005006336;
// N_GEN 1354 e64.lst:1390 OBJECT 3620045767400000 [PROVED]
static const long long W_0676 = 240791980671625;
// N_GEN 1356 e64.lst:1392 OBJECT 6657770036201211 [PROVED]
static const long long W_0677 = 244091595718631;
// N_GEN 1358 e64.lst:1394 OBJECT 6740000066577747 [PROVED]
static const long long W_0678 = 97856549421056;
// N_GEN 1360 e64.lst:1396 OBJECT 2620000067400000 [PROVED]
static const long long W_0679 = 240245410430976;
// N_GEN 1362 e64.lst:1398 OBJECT 6650017626200000 [PROVED]
static const long long W_0680 = 244091595718617;
// N_GEN 1364 e64.lst:1400 OBJECT 6740000066577731 [PROVED]
static const long long W_0681 = 133042179801088;
// N_GEN 1366 e64.lst:1402 OBJECT 3620011367400000 [PROVED]
static const long long W_0682 = 240245614051402;
// N_GEN 1368 e64.lst:1404 OBJECT 6650021237000112 [PROVED]
static const long long W_0683 = 123710090555506;
// N_GEN 1370 e64.lst:1406 OBJECT 3410160000130162 [PROVED]
static const long long W_0684 = 123160342822946;
// N_GEN 1372 e64.lst:1408 OBJECT 3400160037000042 [PROVED]
static const long long W_0685 = 0;
// N_GEN 1374 e64.lst:1410 OBJECT 0000000000000000 [PROVED]
static const long long W_0686 = 0;
// N_GEN 1375 e64.lst:1411 OBJECT 0000000000000000 [PROVED]
static const long long W_0687 = 27;
// N_GEN 1376 e64.lst:1412 OBJECT 0000000000000033 [PROVED]
static const long long W_0688 = 9895604649984;
// N_GEN 1377 e64.lst:1413 OBJECT 0220000000000000 [PROVED]
static const long long W_0689 = 3044835451;
// N_GEN 1378 e64.lst:1414 OBJECT 0000026537100173 [PROVED]
static const long long W_0690 = 25303649318768;
// N_GEN 1379 e64.lst:1415 OBJECT 0560156701673560 [PROVED]
static const long long W_0691 = 25303539218288;
// N_GEN 1380 e64.lst:1416 OBJECT 0560156035673560 [PROVED]
static const long long W_0692 = 1030807879695;
// N_GEN 1381 e64.lst:1417 OBJECT 0017000074000017 [PROVED]
static const long long W_0693 = 1031043809295;
// N_GEN 1382 e64.lst:1418 OBJECT 0017001700000017 [PROVED]
static const long long W_0694 = 150220776144896;
// N_GEN e64.lst:0 OBJECT 4212000000000000 [PROVED]
static const long long W_0695 = 239693542228855;
// N_GEN 1384 e64.lst:1421 OBJECT 6640000034101567 [PROVED]
static const long long W_0696 = 135251648086902;
// N_GEN 1386 e64.lst:1423 OBJECT 3660127234101566 [PROVED]
static const long long W_0697 = 2199251582976;
// N_GEN 1388 e64.lst:1425 OBJECT 0040001547000000 [PROVED]
static const long long W_0698 = 2336620544888;
// N_GEN 1390 e64.lst:1427 OBJECT 0042001134001570 [PROVED]
static const long long W_0699 = 123709922779494;
// N_GEN 1392 e64.lst:1429 OBJECT 3410156600120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0700 = 135801487786671;
// N_GEN 1394 e64.lst:1431 OBJECT 3670127734101257 [PROVED]
static const long long W_0701 = 123160167055373;
// N_GEN 1396 e64.lst:1433 OBJECT 3400156600400015 [PROVED]
static const long long W_0702 = 171523814522880;
// N_GEN 1398 e64.lst:1435 OBJECT 4700000002200000 [PROVED]
static const long long W_0703 = 169874302763748;
// N_GEN 1399 e64.lst:1437 OBJECT 4647776136201344 [PROVED]
static const long long W_0704 = 158879430803456;
// N_GEN 1401 e64.lst:1439 OBJECT 4410000002200000 [PROVED]
static const long long W_0705 = 123160217293158;
// N_GEN 1402 e64.lst:1441 OBJECT 3400157100110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0706 = 123847369753291;
// N_GEN 1404 e64.lst:1443 OBJECT 3412156636601313 [PROVED]
static const long long W_0707 = 240243314819961;
// N_GEN 1406 e64.lst:1447 OBJECT 6650000134101571 [PROVED]
static const long long W_0708 = 2062800356033;
// N_GEN 1408 e64.lst:1449 OBJECT 0036011036701301 [PROVED]
static const long long W_0709 = 133053348347904;
// N_GEN 1410 e64.lst:1451 OBJECT 3620134544100000 [PROVED]
static const long long W_0710 = 133052745351168;
// N_GEN 1412 e64.lst:1453 OBJECT 3620130147700000 [PROVED]
static const long long W_0711 = 240243727015949;
// N_GEN 1414 e64.lst:1455 OBJECT 6650003200420015 [PROVED]
static const long long W_0712 = 2062783578826;
// N_GEN 1416 e64.lst:1457 OBJECT 0036010736701312 [PROVED]
static const long long W_0713 = 123707498169025;
// N_GEN 1418 e64.lst:1459 OBJECT 3410134537001301 [PROVED]
static const long long W_0714 = 239696102359040;
// N_GEN 1420 e64.lst:1461 OBJECT 6640023102200000 [PROVED]
static const long long W_0715 = 123709956423689;
// N_GEN 1421 e64.lst:1463 OBJECT 3410157000400011 [PROVED]
static const long long W_0716 = 2336687653750;
// N_GEN 1423 e64.lst:1465 OBJECT 0042001534001566 [PROVED]
static const long long W_0717 = 171523814522880;
// N_GEN 1425 e64.lst:1467 OBJECT 4700000002200000 [PROVED]
static const long long W_0718 = 124;
// N_GEN 1428 e64.lst:1471 OBJECT 0000000000000174 [PROVED]
static const long long W_0719 = 56277765863227;
// N_GEN 1429 e64.lst:1472 OBJECT 1462746017433473 [PROVED]
static const long long W_0720 = 281474976645375;
// N_GEN 1430 e64.lst:1473 OBJECT 7777777777600377 [PROVED]
static const long long W_0721 = 139;
// N_GEN 1431 e64.lst:1474 OBJECT 0000000000000213 [PROVED]
static const long long W_0722 = 140737488355400;
// N_GEN 1432 e64.lst:1475 OBJECT 4000000000000110 [PROVED]
static const long long W_0723 = 0;
// N_GEN 1433 e64.lst:1476 OBJECT 0000000000000000 [PROVED]
static const long long W_0724 = 70528718152224;
// N_GEN 1434 e64.lst:1477 OBJECT 2002247714221040 [PROVED]
static const long long W_0725 = 5514788471040;
// N_GEN 1435 e64.lst:1478 OBJECT 0120200300400400 [PROVED]
static const long long W_0726 = 61783256073990;
// N_GEN 1437 e64.lst:1480 OBJECT 1603041102003406 [PROVED]
static const long long W_0727 = 109393071253047;
// N_GEN 1439 e64.lst:1482 OBJECT 3067701711623067 [PROVED]
static const long long W_0728 = 47438706125118;
// N_GEN 1441 e64.lst:1484 OBJECT 1262245716424476 [PROVED]
static const long long W_0729 = 112606009653302;
// N_GEN 1443 e64.lst:1486 OBJECT 3146504115074066 [PROVED]
static const long long W_0730 = 223835770596967;
// N_GEN 1445 e64.lst:1488 OBJECT 6271172346027147 [PROVED]
static const long long W_0731 = 240573228224722;
// N_GEN 1447 e64.lst:1490 OBJECT 6654632163710322 [PROVED]
static const long long W_0732 = 225964764678558;
// N_GEN 1449 e64.lst:1492 OBJECT 6330160541744636 [PROVED]
static const long long W_0733 = 166947887091341;
// N_GEN 1451 e64.lst:1494 OBJECT 4575322540307215 [PROVED]
static const long long W_0734 = 237313079957966;
// N_GEN 1453 e64.lst:1496 OBJECT 6575270165154716 [PROVED]
static const long long W_0735 = 153478825368784;
// N_GEN 1455 e64.lst:1498 OBJECT 4271322267356320 [PROVED]
static const long long W_0736 = 152409171663500;
// N_GEN 1457 e64.lst:1500 OBJECT 4251660642315214 [PROVED]
static const long long W_0737 = 44605811694740;
// N_GEN 1459 e64.lst:1502 OBJECT 1211063143716224 [PROVED]
static const long long W_0738 = 111244907392060;
// N_GEN 1461 e64.lst:1504 OBJECT 3122647114026074 [PROVED]
static const long long W_0739 = 114504401829173;
// N_GEN 1463 e64.lst:1506 OBJECT 3202204214436465 [PROVED]
static const long long W_0740 = 104858897888035;
// N_GEN 1464 e64.lst:1507 OBJECT 2765713527031443 [PROVED]
static const long long W_0741 = 35185370030688;
// N_GEN 1465 e64.lst:1508 OBJECT 1000007336661140 [PROVED]
static const long long W_0742 = 0;
// N_GEN 1466 e64.lst:1511 OBJECT 0000000000000000 [PROVED]
static const long long W_0743 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN e64.lst:0 OBJECT 0000000000000000 [ASSUMED]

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
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "%")) return 0x56;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5^")) return 0x85;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "6^")) return 0x86;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "Ч^")) return 0xb7;
    if (!strcmp(tok, "Ъ")) return 0x5d;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // === SECTION: ∧ВS ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST e64.lst:22 N_GEN 0081 КОМАНДА 0000000000 000000 КОНД В’0’
// ИПЗ АЦПУ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST e64.lst:23 N_GEN 0082 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST e64.lst:24 N_GEN 0083 КОМАНДА 0000000000 000000 КОНД
// (21)В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST e64.lst:25 N_GEN 0084 КОМАНДА 0000000000 000000 КОНД В’0’
// НЕ ЗАНИМАТЬ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0023, f);
    // === SECTION: БР8С ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST e64.lst:26 N_GEN 0085 КОМАНДА 00 042 0012 БР8С СЧИ М12
// GENERATED/FROM-LST e64.lst:27 N_GEN 0086 КОМАНДА 00 036 0027  СДА   64-41
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001200360027
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST e64.lst:28 N_GEN 0087 КОМАНДА 10 012 0044  НТЖ   36(М10)
// GENERATED/FROM-LST e64.lst:29 N_GEN 0088 КОМАНДА 00 011 0000  И     Е48П42
// GENERATED/N2 R: +КИТ/Е48П42=072135 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4012004401112135
    // TEXT 0^ А^ Д 4 ×^ Ъ
    emit_text_word(TEXT_01, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST e64.lst:30 N_GEN 0089 КОМАНДА 10 012 0044  НТЖ   36(М10)
// GENERATED/FROM-LST e64.lst:31 N_GEN 0090 КОМАНДА 10 000 0044  ЗП    36(М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012004440000044
    // TEXT 0^ А^ Д 0^ _ Д
    emit_text_word(TEXT_02, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST e64.lst:32 N_GEN 0091 КОМАНДА 17 24 0000 УИА АВРАСП(М17)
// GENERATED/FROM-LST e64.lst:33 N_GEN 0092 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/N2 L: +ДИСП70/АВРАСП=003573 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7640357300420017
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST e64.lst:34 N_GEN 0093 КОМАНДА 10 000 0003  ЗП    3(М10)
// GENERATED/FROM-LST e64.lst:35 N_GEN 0094 КОМАНДА 00 010 0000  СЧ    ИВ25
// GENERATED/N2 R: +ДИСП70/ИВ25=003267 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000000300103267
    // TEXT 0^ _ 3 _ 6^ Ч^
    emit_text_word(TEXT_03, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST e64.lst:36 N_GEN 0095 КОМАНДА 00 012 0140  НТЖ   Е19
// GENERATED/FROM-LST e64.lst:37 N_GEN 0096 КОМАНДА 10 000 0005  ЗП    5(М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012014040000005
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST e64.lst:38 N_GEN 0097 КОМАНДА 07 30 00444 10444  ПБ    БР6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700044402200000
    // TEXT ␤ 1 Д 9 _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST e64.lst:41 N_GEN 0099 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST e64.lst:42 N_GEN 0100 КОМАНДА 4000000000 000000 КОНД
// М47В’1’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: ЛИ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST e64.lst:43 N_GEN 0101 КОМАНДА 01 010 0000 ЛИ СЧ (1)
// GENERATED/FROM-LST e64.lst:44 N_GEN 0102 КОМАНДА 05 26 00000 ПО (5)
// ЛИСТОВАНИЯ НЕТ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000026600000
    // TEXT ⏨ 0^ _ ! _ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST e64.lst:45 N_GEN 0103 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e64.lst:46 N_GEN 0104 КОМАНДА 07 30 00051 10051 ПБ ЛИ1Б
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016237000051
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST e64.lst:47 N_GEN 0105 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2700000002200000
    // TEXT " _ _ 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: СМ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0038, f);
    // === SECTION: СМ11 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST e64.lst:51 N_GEN 0108 КОМАНДА 07 000 0045 10045 ЗП СМ
// УПРЯТЫВАНИЕ СУММАТОРА
// GENERATED/FROM-LST e64.lst:52 N_GEN 0109 КОМАНДА 07 30 00525 10525  ПБ    А2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004537000525
    emit_word(W_0040, f);
    // === SECTION: ЛИ1Б ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST e64.lst:53 N_GEN 0110 КОМАНДА 01 000 0000 ЛИ1Б ЗП Л(М1)
// GENERATED/FROM-LST e64.lst:54 N_GEN 0111 КОМАНДА 07 23 01550 11550  МОД   ИПЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000036301550
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST e64.lst:55 N_GEN 0112 КОМАНДА 00 010 0000  СЧ    ЯЧГРИ
// GENERATED/FROM-LST e64.lst:56 N_GEN 0113 КОМАНДА 00 011 0000  И     ЕГРИ
// GENERATED/N2 L: +ДИСП70/ЯЧГРИ=000066 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕГРИ=000126 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010006600110126
    // TEXT _ 0^ Ц _ ⏨^ %
    emit_text_word(TEXT_08, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST e64.lst:57 N_GEN 0114 КОМАНДА 07 26 00056 10056 ПО ЛИ1В
// GENERATED/FROM-LST e64.lst:58 N_GEN 0115 КОМАНДА 01 010 0001  СЧ    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660005604100001
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST e64.lst:59 N_GEN 0116 КОМАНДА 07 012 0514 10514 НТЖ
// =М39В’574’
// GENERATED/FROM-LST e64.lst:60 N_GEN 0117 КОМАНДА 00 011 0000  И     Е48П41
// GENERATED/N2 R: +КИТ/Е48П41=072116 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3412051401112116
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST e64.lst:61 N_GEN 0118 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2660000002200000
    // TEXT ! _ _ 9 _ _
    emit_text_word(TEXT_09, f);
    // === SECTION: ЛИ1В ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST e64.lst:63 N_GEN 0119 КОМАНДА 00 010 0000 ЛИ1В СЧ Е40П1
// GENERATED/FROM-LST e64.lst:64 N_GEN 0120 КОМАНДА 01 011 0001  И     ЧС(М1)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051404110001
    // TEXT _ 1^ Z ⏨ ⏨^ 1
    emit_text_word(TEXT_10, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST e64.lst:65 N_GEN 0121 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST e64.lst:66 N_GEN 0122 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000127000000
    // TEXT ⏨ _ 1 " _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: БР13 ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST e64.lst:67 N_GEN 0123 КОМАНДА 07 010 1255 11255 БР13 СЧ
// ЗВОН
// GENERATED/FROM-LST e64.lst:68 N_GEN 0124 КОМАНДА 07 27 00112 10112 ПЕ БР5А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410125536700112
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST e64.lst:69 N_GEN 0125 КОМАНДА 07 22 01205 11205 МОДА МЕТКА
// ПОВТОР
// GENERATED/FROM-LST e64.lst:70 N_GEN 0126 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120547100000
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST e64.lst:71 N_GEN 0127 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST e64.lst:72 N_GEN 0128 КОМАНДА 07 010 1575 11575 СЧ МАТР-7
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001134101575
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST e64.lst:73 N_GEN 0129 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:74 N_GEN 0130 КОМАНДА 00 012 0000  НТЖ   П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 20000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400156600120545
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST e64.lst:75 N_GEN 0131 КОМАНДА 07 27 00070 10070 ПЕ БР13Б
// ПРЕДЫД. СИМВ НЕ СТРЕЛКА
// GENERATED/FROM-LST e64.lst:76 N_GEN 0132 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670007000420011
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST e64.lst:77 N_GEN 0133 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST e64.lst:78 N_GEN 0134 КОМАНДА 07 000 1665 11665 ЗП ОСТ+2
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043634001665
    emit_word(W_0053, f);
    // === SECTION: БР1 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST e64.lst:81 N_GEN 0135 КОМАНДА 07 22 01220 11220 БР1 МОДА
// БР20А
// GENERATED/FROM-LST e64.lst:82 N_GEN 0136 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620122046400000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST e64.lst:83 N_GEN 0137 КОМАНДА 07 30 00201 10201 ПБ КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700020102200000
    // TEXT ␤ _ 1^ 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: БР13Б ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST e64.lst:85 N_GEN 0138 КОМАНДА 07 22 00071 10071 БР13Б МОДА
// БР13В
// GENERATED/FROM-LST e64.lst:86 N_GEN 0139 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007126400000
    emit_word(W_0056, f);
    // === SECTION: БР13В ===
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST e64.lst:87 N_GEN 0140 КОМАНДА 07 22 00105 10105 БР13В МОДА
// БР2
// GENERATED/FROM-LST e64.lst:88 N_GEN 0141 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010547400000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST e64.lst:89 N_GEN 0142 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// GENERATED/FROM-LST e64.lst:90 N_GEN 0143 КОМАНДА 07 30 00113 10113  ПБ    БР3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777737000113
    emit_word(W_0058, f);
    // === SECTION: БР11 ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST e64.lst:91 N_GEN 0144 КОМАНДА 07 22 01205 11205 БР11 МОДА
// МЕТКА ПОВТОР
// GENERATED/FROM-LST e64.lst:92 N_GEN 0145 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120547100000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST e64.lst:93 N_GEN 0146 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST e64.lst:94 N_GEN 0147 КОМАНДА 07 27 00066 10066  ПЕ    БР1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010736700066
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST e64.lst:95 N_GEN 0148 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST e64.lst:96 N_GEN 0149 КОМАНДА 07 005 1600 11600 ВЧ МАТР-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156634051600
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST e64.lst:97 N_GEN 0150 КОМАНДА 07 26 00104 10104 ПО БР11Б
// GENERATED/FROM-LST e64.lst:98 N_GEN 0151 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660010400100000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST e64.lst:99 N_GEN 0152 КОМАНДА 07 000 1665 11665 ЗП ОСТ+2
// ПРОТ
// GENERATED/FROM-LST e64.lst:100 N_GEN 0153 КОМАНДА 07 22 00201 10201 МОДА
// КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166536200201
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST e64.lst:102 N_GEN 0154 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000027100000
    // TEXT 9 _ _ " 0^ _
    emit_text_word(TEXT_13, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST e64.lst:103 N_GEN 0155 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST e64.lst:104 N_GEN 0156 КОМАНДА 07 27 00104 10104 ПЕ БР11Б
// НОМ. ПОЗИЦ.≠0
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156636700104
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST e64.lst:105 N_GEN 0157 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST e64.lst:106 N_GEN 0158 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015336200403
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST e64.lst:108 N_GEN 0159 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    // TEXT 9 _ _ "^ 0^ _
    emit_text_word(TEXT_14, f);
    // === SECTION: БР11Б ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST e64.lst:109 N_GEN 0160 КОМАНДА 07 010 1566 11566 БР11Б СЧ
// СИМВ
// GENERATED/FROM-LST e64.lst:110 N_GEN 0161 КОМАНДА 07 000 1600 11600 ЗП МАТР-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156634001600
    emit_word(W_0068, f);
    // === SECTION: БР2 ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST e64.lst:111 N_GEN 0162 КОМАНДА 07 22 01220 11220 БР2 МОДА
// БР20А
// GENERATED/FROM-LST e64.lst:112 N_GEN 0163 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620122046400000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST e64.lst:113 N_GEN 0164 КОМАНДА 07 30 01205 11205 ПБ МЕТКА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700120502200000
    // TEXT ␤ 2 5^ 9 _ _
    emit_text_word(TEXT_15, f);
    // === SECTION: БР8 ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST e64.lst:115 N_GEN 0165 КОМАНДА 00 010 0000 БР8 СЧ П177
// БЛОК ОБРАБ. СТРЕЛ. ВНИЗ
// GENERATED/FROM-LST e64.lst:116 N_GEN 0166 КОМАНДА 07 000 1575 11575 ЗП МАТР-7
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054534001575
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST e64.lst:117 N_GEN 0167 КОМАНДА 07 30 00201 10201 ПБ КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700020102200000
    emit_word(W_0072, f);
    // === SECTION: БР20 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST e64.lst:119 N_GEN 0168 КОМАНДА 07 000 1566 11566 БР20 ЗП
// СИМВ
// GENERATED/FROM-LST e64.lst:120 N_GEN 0169 КОМАНДА 07 30 00115 10115 ПБ БР22
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156637000115
    emit_word(W_0073, f);
    // === SECTION: БР5А ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST e64.lst:121 N_GEN 0170 КОМАНДА 00 010 0000 БР5А СЧ П17
// GENERATED/FROM-LST e64.lst:122 N_GEN 0171 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010043634001566
    emit_word(W_0074, f);
    // === SECTION: БР3 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST e64.lst:123 N_GEN 0172 КОМАНДА 07 010 1566 11566 БР3 СЧ
// СИМВ
// GENERATED/FROM-LST e64.lst:124 N_GEN 0173 КОМАНДА 07 000 1575 11575 ЗП МАТР-7
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156634001575
    emit_word(W_0075, f);
    // === SECTION: ББ ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST e64.lst:125 N_GEN 0174 КОМАНДА 00 012 0000 ББ НТЖ П17
// GENERATED/FROM-LST e64.lst:126 N_GEN 0175 КОМАНДА 07 26 00124 10124 ПО БР5
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012043636600124
    emit_word(W_0076, f);
    // === SECTION: БР22 ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST e64.lst:127 N_GEN 0176 КОМАНДА 07 010 1600 11600 БР22 СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:128 N_GEN 0177 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000360102
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST e64.lst:129 N_GEN 0178 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST e64.lst:130 N_GEN 0179 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001634450016
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST e64.lst:131 N_GEN 0180 КОМАНДА 07 010 1600 11600 СЧ МАТР-4
// GENERATED/FROM-LST e64.lst:132 N_GEN 0181 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410160000110513
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST e64.lst:133 N_GEN 0182 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST e64.lst:134 N_GEN 0183 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500060000
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST e64.lst:135 N_GEN 0184 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST e64.lst:136 N_GEN 0185 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001534101566
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST e64.lst:137 N_GEN 0186 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e64.lst:138 N_GEN 0187 КОМАНДА 15 036 0100  СДА   64(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016264360100
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST e64.lst:139 N_GEN 0188 КОМАНДА 16 015 1605 ИЛИ
// МАТР+1-А(М16)
// GENERATED/FROM-LST e64.lst:140 N_GEN 0189 КОМАНДА 16 000 1605 ЗП
// МАТР+1-А(М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015160570001605
    emit_word(W_0083, f);
    // === SECTION: БР5 ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST e64.lst:141 N_GEN 0190 КОМАНДА 07 010 1600 11600 БР5 СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:142 N_GEN 0191 КОМАНДА 00 037 0003  NТR   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000370003
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST e64.lst:143 N_GEN 0192 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e64.lst:146 N_GEN 0193 КОМАНДА 07 000 1600 11600 ЗП МАТР-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016234001600
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST e64.lst:147 N_GEN 0194 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST e64.lst:148 N_GEN 0195 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010726600000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST e64.lst:149 N_GEN 0196 КОМАНДА 07 010 1255 11255 СЧ ЗВОН
// GENERATED/FROM-LST e64.lst:150 N_GEN 0197 КОМАНДА 07 26 00153 10153 ПО М172
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410125536600153
    emit_word(W_0087, f);
    // === SECTION: ЕСК ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST e64.lst:151 N_GEN 0198 КОМАНДА 15 24 00172 ЕСК УИА
// ’172’(М15)
// GENERATED/FROM-LST e64.lst:152 N_GEN 0199 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640017200420015
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST e64.lst:153 N_GEN 0200 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:154 N_GEN 0201 КОМАНДА 07 30 01220 11220 ПБ БР20А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156637001220
    emit_word(W_0089, f);
    // === SECTION: БР17А ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST e64.lst:155 N_GEN 0202 КОМАНДА 00 042 0010 БР17А СЧИ М10
// GENERATED/FROM-LST e64.lst:156 N_GEN 0203 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001034001566
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST e64.lst:157 N_GEN 0204 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST e64.lst:158 N_GEN 0205 КОМАНДА 07 013 1566 11566 СЛЦ СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000634131566
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST e64.lst:159 N_GEN 0206 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:160 N_GEN 0207 КОМАНДА 06 045 0010  СЛИ   М10(М6)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156630450010
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST e64.lst:161 N_GEN 0208 КОМАНДА 07 010 1603 11603 СЧ МАТР-1
// GENERATED/FROM-LST e64.lst:162 N_GEN 0209 КОМАНДА 07 26 00433 10433 ПО БР175
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160336600433
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST e64.lst:163 N_GEN 0210 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST e64.lst:164 N_GEN 0211 КОМАНДА 07 000 1603 11603 ЗП МАТР-1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016234001603
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST e64.lst:165 N_GEN 0212 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST e64.lst:166 N_GEN 0213 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000134101566
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST e64.lst:167 N_GEN 0214 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e64.lst:168 N_GEN 0215 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016234001566
    emit_word(W_0096, f);
    // === SECTION: БР172 ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST e64.lst:169 N_GEN 0216 КОМАНДА 07 010 1566 11566 БР172 СЧ
// СИМВ
// GENERATED/FROM-LST e64.lst:170 N_GEN 0217 КОМАНДА 07 006 1551 11551 ВЧОБ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156634061551
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST e64.lst:171 N_GEN 0218 КОМАНДА 07 26 00174 10174 ПО БР17В
// КОНЕЦ СТРОКИ
// GENERATED/FROM-LST e64.lst:172 N_GEN 0219 КОМАНДА 07 010 1664 11664 СЧ ОСТ+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660017434101664
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST e64.lst:173 N_GEN 0220 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST e64.lst:174 N_GEN 0221 КОМАНДА 07 000 1664 11664 ЗП ОСТ+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016234001664
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST e64.lst:175 N_GEN 0222 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST e64.lst:176 N_GEN 0223 КОМАНДА 07 26 00146 10146 ПО БР172А
// СТРОКА ПОСЛЕДНЯЯ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000736600146
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST e64.lst:177 N_GEN 0224 КОМАНДА 07 010 1663 11663 СЧ ОСТ
// GENERATED/FROM-LST e64.lst:178 N_GEN 0225 КОМАНДА 07 30 00150 10150 ПБ БР172Б
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166337000150
    emit_word(W_0101, f);
    // === SECTION: БР172А ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST e64.lst:179 N_GEN 0226 КОМАНДА 07 010 1663 11663 БР172А СЧ
// ОСТ
// GENERATED/FROM-LST e64.lst:180 N_GEN 0227 КОМАНДА 07 26 00434 10434 ПО БР171
// КОНЕЦ ЭКСТРАК.
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166336600434
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST e64.lst:181 N_GEN 0228 КОМАНДА 00 005 0162  ВЧ    Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016202200000
    emit_word(W_0103, f);
    // === SECTION: БР172Б ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST e64.lst:183 N_GEN 0229 КОМАНДА 07 000 1603 11603 БР172Б ЗП
// МАТР-1
// GENERATED/FROM-LST e64.lst:184 N_GEN 0230 КОМАНДА 07 010 1554 11554 СЧ Б5+5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160334101554
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST e64.lst:185 N_GEN 0231 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST e64.lst:186 N_GEN 0232 КОМАНДА 07 000 1554 11554 ЗП Б5+5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013016234001554
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST e64.lst:187 N_GEN 0233 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST e64.lst:188 N_GEN 0234 КОМАНДА 07 30 00176 10176 ПБ БР174
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001037000176
    emit_word(W_0106, f);
    // === SECTION: М172 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST e64.lst:189 N_GEN 0235 КОМАНДА 00 042 0010 М172 СЧИ М10
// GENERATED/FROM-LST e64.lst:190 N_GEN 0236 КОМАНДА 07 012 1551 11551 НТЖ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001034121551
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST e64.lst:191 N_GEN 0237 КОМАНДА 07 27 00201 10201 ПЕ КОНСТР
// GENERATED/FROM-LST e64.lst:192 N_GEN 0238 КОМАНДА 07 22 00201 10201 МОДА
// КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670020136200201
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST e64.lst:193 N_GEN 0239 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST e64.lst:194 N_GEN 0240 КОМАНДА 07 010 1674 11674 СЧ ОСТ+9
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5740000034101674
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST e64.lst:195 N_GEN 0241 КОМАНДА 07 26 00160 10160  ПО    КЛ
// GENERATED/FROM-LST e64.lst:196 N_GEN 0242 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660016000120160
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST e64.lst:197 N_GEN 0243 КОМАНДА 07 27 00201 10201 ПЕ КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670020102200000
    emit_word(W_0111, f);
    // === SECTION: КЛ ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST e64.lst:199 N_GEN 0244 КОМАНДА 00 042 0011 КЛ СЧИ М11
// GENERATED/FROM-LST e64.lst:200 N_GEN 0245 КОМАНДА 07 000 0047 10047 ЗП СМ11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001134000047
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST e64.lst:201 N_GEN 0246 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST e64.lst:202 N_GEN 0247 КОМАНДА 07 000 1323 11323 ЗП СМ5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000534001323
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST e64.lst:203 N_GEN 0248 КОМАНДА 07 22 01205 11205 МОДА
// МЕТКА
// GENERATED/FROM-LST e64.lst:204 N_GEN 0249 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120547100000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST e64.lst:205 N_GEN 0250 КОМАНДА 07 23 01323 11323 МОД СМ5
// GENERATED/FROM-LST e64.lst:206 N_GEN 0251 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630132326400000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST e64.lst:207 N_GEN 0252 КОМАНДА 07 23 00047 10047 МОД СМ11
// GENERATED/FROM-LST e64.lst:208 N_GEN 0253 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630004746400000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST e64.lst:211 N_GEN 0254 КОМАНДА 13 25 77777  СЛИА  -1(М13)
// GENERATED/FROM-LST e64.lst:212 N_GEN 0255 КОМАНДА 15 25 77606 СЛИА -122(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657777766577606
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST e64.lst:213 N_GEN 0256 КОМАНДА 07 22 00130 10130 МОДА ЕСК
// GENERATED/FROM-LST e64.lst:214 N_GEN 0257 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620013067400000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST e64.lst:215 N_GEN 0258 КОМАНДА 15 25 77741  СЛИА  -31(М15)
// GENERATED/FROM-LST e64.lst:216 N_GEN 0259 КОМАНДА 07 22 00130 10130 МОДА ЕСК
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657774136200130
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST e64.lst:217 N_GEN 0260 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:218 N_GEN 0261 КОМАНДА 07 30 00201 10201 ПБ КОНСТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000037000201
    emit_word(W_0120, f);
    // === SECTION: БР17 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST e64.lst:219 N_GEN 0262 КОМАНДА 07 22 00132 10132 БР17 МОДА
// БР17А
// GENERATED/FROM-LST e64.lst:220 N_GEN 0263 КОМАНДА 06 35 00000 ПИНО (М6) ЕСЛИ
// ВЫДАЧА В СТОЛБЦЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620013233500000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST e64.lst:221 N_GEN 0264 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST e64.lst:222 N_GEN 0265 КОМАНДА 07 005 1551 11551 ВЧ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001034051551
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST e64.lst:223 N_GEN 0266 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST e64.lst:224 N_GEN 0267 КОМАНДА 07 26 00434 10434 ПО БР171
// КОНЕЦ ЭКСТРАКОДА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000136600434
    emit_word(W_0123, f);
    // === SECTION: БР17В ===
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST e64.lst:225 N_GEN 0268 КОМАНДА 07 010 1675 11675 БР17В СЧ
// ОСТ+10
// GENERATED/FROM-LST e64.lst:226 N_GEN 0269 КОМАНДА 07 27 01022 11022  ПЕ    И9
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167536701022
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST e64.lst:227 N_GEN 0270 КОМАНДА 07 010 1677 11677 СЧ ОСТ+12
// GENERATED/FROM-LST e64.lst:228 N_GEN 0271 КОМАНДА 07 26 01002 11002 ПО И10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167736601002
    emit_word(W_0125, f);
    // === SECTION: БР174 ===
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST e64.lst:229 N_GEN 0272 КОМАНДА 07 010 1561 11561 БР174 СЧ
// Б5+10
// GENERATED/FROM-LST e64.lst:230 N_GEN 0273 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156100400003
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST e64.lst:231 N_GEN 0274 КОМАНДА 07 22 01002 11002 МОДА И10
// GENERATED/FROM-LST e64.lst:232 N_GEN 0275 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620100226400000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST e64.lst:233 N_GEN 0276 КОМАНДА 07 010 1600 11600 СЧ МАТР-4
// GENERATED/FROM-LST e64.lst:234 N_GEN 0277 КОМАНДА 05 26 00000  ПО    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160026600000
    emit_word(W_0128, f);
    // === SECTION: КОНСТР ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST e64.lst:235 N_GEN 0278 КОМАНДА 07 010 1665 11665 КОНСТР СЧ
// ОСТ+2
// GENERATED/FROM-LST e64.lst:236 N_GEN 0279 КОМАНДА 01 013 0001  СЛЦ   ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166504130001
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST e64.lst:237 N_GEN 0280 КОМАНДА 07 27 00231 10231 ПЕ КОН1
// КОНЕЦ ЛИСТА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670023102200000
    emit_word(W_0130, f);
    // === SECTION: КОН ===
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST e64.lst:239 N_GEN 0281 КОМАНДА 01 010 0001 КОН СЧ ПРОТ(М1)
// GENERATED/FROM-LST e64.lst:240 N_GEN 0282 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000100110546
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST e64.lst:241 N_GEN 0283 КОМАНДА 07 26 00220 10220 ПО КОНС1
// GENERATED/FROM-LST e64.lst:242 N_GEN 0284 КОМАНДА 07 010 1605 11605 СЧ МАТР+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660022034101605
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST e64.lst:243 N_GEN 0285 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST e64.lst:244 N_GEN 0286 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036011000110546
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST e64.lst:245 N_GEN 0287 КОМАНДА 07 012 1321 11321 НТЖ П213
// GENERATED/FROM-LST e64.lst:246 N_GEN 0288 КОМАНДА 07 27 00213 10213 ПЕ КОНС
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412132136700213
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST e64.lst:247 N_GEN 0289 КОМАНДА 00 010 0000  СЧ    Е48П41
// GENERATED/FROM-LST e64.lst:248 N_GEN 0290 КОМАНДА 01 011 0001  И     ЧС(М1)
// GENERATED/N2 L: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0110211604110001
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST e64.lst:249 N_GEN 0291 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST e64.lst:250 N_GEN 0292 КОМАНДА 07 010 1605 11605 СЧ МАТР+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000134101605
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST e64.lst:251 N_GEN 0293 КОМАНДА 07 011 1320 11320 И О16П9
// GENERATED/FROM-LST e64.lst:253 N_GEN 0295 КОМАНДА 00 015 0143  АОХ   Е16
// COMMENT-SOURCE e64.be:220 ИЛИ Е13
// PROVENANCE lst-code PROVED  OBJECT 3411132000150143
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST e64.lst:254 N_GEN 0296 КОМАНДА 00 015 0151  АОХ   Е10
// GENERATED/FROM-LST e64.lst:255 N_GEN 0297 КОМАНДА 07 000 1605 11605 ЗП МАТР+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015134001605
    emit_word(W_0138, f);
    // === SECTION: КОНС ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST e64.lst:256 N_GEN 0298 КОМАНДА 01 010 0001 КОНС СЧ
// ПРОТ(М1)
// GENERATED/FROM-LST e64.lst:257 N_GEN 0299 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410000100110546
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST e64.lst:258 N_GEN 0300 КОМАНДА 07 013 0523 10523 СЛЦ П141
// GENERATED/FROM-LST e64.lst:259 N_GEN 0301 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413052336200403
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST e64.lst:261 N_GEN 0302 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST e64.lst:262 N_GEN 0303 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST e64.lst:263 N_GEN 0304 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700110546
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST e64.lst:264 N_GEN 0305 КОМАНДА 07 26 00412 10412 ПО УПРАБЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660041202200000
    emit_word(W_0143, f);
    // === SECTION: КОНС1 ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST e64.lst:266 N_GEN 0306 КОМАНДА 07 010 1665 11665 КОНС1 СЧ
// ОСТ+2
// GENERATED/FROM-LST e64.lst:267 N_GEN 0307 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166500360030
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST e64.lst:268 N_GEN 0308 КОМАНДА 01 013 0001  СЛЦ   ЧС(М1)
// GENERATED/FROM-LST e64.lst:269 N_GEN 0309 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0413000104000001
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST e64.lst:270 N_GEN 0310 КОМАНДА 07 26 00225 10225 ПО КОН5
// GENERATED/FROM-LST e64.lst:271 N_GEN 0311 КОМАНДА 01 010 0000  СЧ    Л(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660022504100000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST e64.lst:272 N_GEN 0312 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST e64.lst:273 N_GEN 0313 КОМАНДА 07 26 00225 10225 ПО КОН5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010136600225
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST e64.lst:276 N_GEN 0314 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST e64.lst:277 N_GEN 0315 КОМАНДА 07 000 1665 11665 ЗП ОСТ+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234001665
    emit_word(W_0148, f);
    // === SECTION: КОН5 ===
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST e64.lst:278 N_GEN 0316 КОМАНДА 12 24 00000 КОН5 УИА (М12)
// GENERATED/FROM-LST e64.lst:279 N_GEN 0317 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000022400000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST e64.lst:280 N_GEN 0318 КОМАНДА 16 24 77776  УИА   -2(М16)
// GENERATED/FROM-LST e64.lst:281 N_GEN 0319 КОМАНДА 07 22 01604 11604 МОДА МАТР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777636201604
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST e64.lst:282 N_GEN 0320 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST e64.lst:283 N_GEN 0321 КОМАНДА 07 010 1605 11605 СЧ Б5+30
// БЫЛО 1(М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000034101605
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST e64.lst:284 N_GEN 0322 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST e64.lst:285 N_GEN 0323 КОМАНДА 07 30 00360 10360 ПБ ВЫБ3Б
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054637000360
    emit_word(W_0152, f);
    // === SECTION: КОН1 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST e64.lst:286 N_GEN 0324 КОМАНДА 07 23 01550 11550 КОН1 МОД
// ИПЗ
// GENERATED/FROM-LST e64.lst:287 N_GEN 0325 КОМАНДА 00 010 0000  СЧ    ЯЧКОПИ
// GENERATED/N2 R: +ДИСП70/ЯЧКОПИ=000054 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100054
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST e64.lst:288 N_GEN 0326 КОМАНДА 00 036 0155  СДА   64+45
// GENERATED/FROM-LST e64.lst:289 N_GEN 0327 КОМАНДА 12 24 00110 УИА ’110’(М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015552400110
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST e64.lst:290 N_GEN 0328 КОМАНДА 07 26 00235 10235 ПО КОП
// GENERATED/FROM-LST e64.lst:291 N_GEN 0329 КОМАНДА 07 017 1322 11322 УМН ЧСТ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660023534171322
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST e64.lst:292 N_GEN 0330 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/FROM-LST e64.lst:293 N_GEN 0331 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031010000400012
    emit_word(W_0156, f);
    // === SECTION: КОП ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST e64.lst:294 N_GEN 0332 КОМАНДА 00 042 0012 КОП СЧИ М12
// GENERATED/FROM-LST e64.lst:295 N_GEN 0333 КОМАНДА 07 013 0040  СЛЦ   32(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001234130040
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST e64.lst:296 N_GEN 0334 КОМАНДА 07 000 1702 11702 ЗП ОСТ+15
// GENERATED/FROM-LST e64.lst:297 N_GEN 0335 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400170200110143
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST e64.lst:298 N_GEN 0336 КОМАНДА 12 24 00047  УИА   39(М12)
// GENERATED/FROM-LST e64.lst:299 N_GEN 0337 КОМАНДА 07 26 00310 10310 ПО БР82
// МЕТРЫ КОНЧИЛИСЬ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240004736600310
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST e64.lst:300 N_GEN 0338 КОМАНДА 07 010 1702 11702 СЧ ОСТ+15
// GENERATED/FROM-LST e64.lst:301 N_GEN 0339 КОМАНДА 07 000 0040  ЗП    32(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410170234000040
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST e64.lst:302 N_GEN 0340 КОМАНДА 00 010 0000  СЧ    Е40П1
// GENERATED/FROM-LST e64.lst:303 N_GEN 0341 КОМАНДА 01 011 0001  И     ЧС(М1)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051404110001
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST e64.lst:304 N_GEN 0342 КОМАНДА 07 015 0515 10515 ИЛИ
// =М42В’56’
// GENERATED/FROM-LST e64.lst:305 N_GEN 0343 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415051504000001
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST e64.lst:306 N_GEN 0344 КОМАНДА 01 010 0000  СЧ    Л(М1)
// GENERATED/FROM-LST e64.lst:307 N_GEN 0345 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000360101
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST e64.lst:308 N_GEN 0346 КОМАНДА 07 26 00203 10203 ПО КОН
// НЕТ ЛИСТОВАНИЯ
// GENERATED/FROM-LST e64.lst:309 N_GEN 0347 КОМАНДА 07 010 0516 10516 СЧ
// =В’176’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660020334100516
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST e64.lst:310 N_GEN 0348 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST e64.lst:311 N_GEN 0349 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST e64.lst:312 N_GEN 0350 КОМАНДА 00 010 0000  СЧ    Е40П1
// GENERATED/FROM-LST e64.lst:313 N_GEN 0351 КОМАНДА 01 011 0001  И     1(М1)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051404110001
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST e64.lst:314 N_GEN 0352 КОМАНДА 07 015 0522 10522 ИЛИ ДЛИНА
// GENERATED/FROM-LST e64.lst:315 N_GEN 0353 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415052204000001
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST e64.lst:316 N_GEN 0354 КОМАНДА 07 23 01550 11550 МОД ИПЗ
// GENERATED/FROM-LST e64.lst:317 N_GEN 0355 КОМАНДА 00 010 0000  СЧ    ЯЧГРИ
// GENERATED/N2 R: +ДИСП70/ЯЧГРИ=000066 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100066
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST e64.lst:318 N_GEN 0356 КОМАНДА 00 011 0000  И     ЕГРИ
// GENERATED/FROM-LST e64.lst:319 N_GEN 0357 КОМАНДА 07 26 00203 10203 ПО КОН
// НЕТ ГРИФА
// GENERATED/N2 L: +ДИСП70/ЕГРИ=000126 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011012636600203
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST e64.lst:320 N_GEN 0358 КОМАНДА 00 042 0007  СЧИ   М7
// GENERATED/FROM-LST e64.lst:321 N_GEN 0359 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000700110546
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST e64.lst:322 N_GEN 0360 КОМАНДА 00 013 0000  СЛЦ   П7
// GENERATED/FROM-LST e64.lst:323 N_GEN 0361 КОМАНДА 00 005 0000  ВЧ    П377
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 30000
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013116300050546
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST e64.lst:324 N_GEN 0362 КОМАНДА 07 26 00272 10272 ПО КОН2
// НЕ ВХОДИТ
// GENERATED/FROM-LST e64.lst:325 N_GEN 0363 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660027200100153
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST e64.lst:326 N_GEN 0364 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST e64.lst:327 N_GEN 0365 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST e64.lst:328 N_GEN 0366 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST e64.lst:329 N_GEN 0367 КОМАНДА 07 22 00405 10405 МОДА БР67
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010015336200405
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST e64.lst:330 N_GEN 0368 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370000002200000
    emit_word(W_0175, f);
    // === SECTION: КОН4 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST e64.lst:332 N_GEN 0369 КОМАНДА 01 010 0002 КОН4 СЧ 2(1)
// GENERATED/FROM-LST e64.lst:333 N_GEN 0370 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000200130162
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST e64.lst:334 N_GEN 0371 КОМАНДА 01 000 0002  ЗП    2(1)
// GENERATED/FROM-LST e64.lst:335 N_GEN 0372 КОМАНДА 15 31 0000 ПВ ПЕРЕВ(М15)
// GENERATED/N2 R: NO OWNER for ПЕРЕВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000267100000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST e64.lst:336 N_GEN 0373 КОМАНДА 07 015 0517 10517 ИЛИ
// =М32Х’8080’М24В’360’
// GENERATED/FROM-LST e64.lst:337 N_GEN 0374 КОМАНДА 01 000 0006  ЗП    6(1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415051704000006
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST e64.lst:338 N_GEN 0375 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:341 N_GEN 0376 КОМАНДА 16 24 77774  УИА   -4(М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000372477774
    emit_word(W_0179, f);
    // === SECTION: КОН3 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST e64.lst:342 N_GEN 0377 КОМАНДА 16 22 00000 КОН3 МОДА (М16)
// GENERATED/FROM-LST e64.lst:343 N_GEN 0378 КОМАНДА 01 010 0007  СЧ    7(1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7220000004100007
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST e64.lst:344 N_GEN 0379 КОМАНДА 07 013 0520 10520 СЛЦ
// =П’111111’
// GENERATED/FROM-LST e64.lst:345 N_GEN 0380 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413052074000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST e64.lst:346 N_GEN 0381 КОМАНДА 07 22 00264 10264 МОДА КОН3
// GENERATED/FROM-LST e64.lst:347 N_GEN 0382 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620026473700000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST e64.lst:348 N_GEN 0383 КОМАНДА 00 010 0000  СЧ    Е40П1
// GENERATED/FROM-LST e64.lst:349 N_GEN 0384 КОМАНДА 01 011 0001  И     ЧС(М1)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010051404110001
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST e64.lst:350 N_GEN 0385 КОМАНДА 07 015 0514 10514 ИЛИ
// =М39В’574’
// GENERATED/FROM-LST e64.lst:351 N_GEN 0386 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415051404000001
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST e64.lst:352 N_GEN 0387 КОМАНДА 07 30 00203 10203 ПБ КОН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700020302200000
    emit_word(W_0185, f);
    // === SECTION: КОН2 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST e64.lst:355 N_GEN 0389 КОМАНДА 07 010 1316 11316 КОН2 СЧ
// П174 КНЦ АБЗ
// GENERATED/FROM-LST e64.lst:356 N_GEN 0390 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410131636200403
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST e64.lst:358 N_GEN 0391 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST e64.lst:359 N_GEN 0392 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e64.lst:360 N_GEN 0393 КОМАНДА 07 22 00405 10405 МОДА БР67
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000036200405
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST e64.lst:361 N_GEN 0394 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST e64.lst:362 N_GEN 0395 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370000000420017
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST e64.lst:363 N_GEN 0396 КОМАНДА 00 015 0000  ИЛИ   П377
// GENERATED/FROM-LST e64.lst:364 N_GEN 0397 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015054600130162
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST e64.lst:365 N_GEN 0398 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST e64.lst:366 N_GEN 0399 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001700110231
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST e64.lst:367 N_GEN 0400 КОМАНДА 17 25 00002  СЛИА  2(М17)
// GENERATED/FROM-LST e64.lst:368 N_GEN 0401 КОМАНДА 07 27 00260 10260 ПЕ КОН4
// ЕСТЬ АБЗАЦЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000236700260
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST e64.lst:369 N_GEN 0402 КОМАНДА 07 010 1666 11666 СЧ ОСТ+3
// GENERATED/FROM-LST e64.lst:370 N_GEN 0403 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166600400014
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST e64.lst:371 N_GEN 0404 КОМАНДА 07 010 0524 10524 СЧ НУЛЯЧ
// GENERATED/FROM-LST e64.lst:372 N_GEN 0405 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052460150000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST e64.lst:373 N_GEN 0406 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST e64.lst:374 N_GEN 0407 КОМАНДА 07 010 1672 11672 СЧ ОСТ+7
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000034101672
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST e64.lst:376 N_GEN 0408 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST e64.lst:377 N_GEN 0409 КОМАНДА 07 22 00751 10751 МОДА И9А
// GENERATED/FROM-LST e64.lst:378 N_GEN 0410 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620075166400000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST e64.lst:379 N_GEN 0411 КОМАНДА 07 22 00467 10467 МОДА
// БР171А
// GENERATED/FROM-LST e64.lst:380 N_GEN 0412 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620046753100000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST e64.lst:381 N_GEN 0413 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:382 N_GEN 0414 КОМАНДА 07 30 00260 10260 ПБ КОН4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000337000260
    emit_word(W_0199, f);
    // === SECTION: БР82 ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST e64.lst:383 N_GEN 0415 КОМАНДА 07 22 00030 10030 БР82 МОДА
// БР8С
// GENERATED/FROM-LST e64.lst:384 N_GEN 0416 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620003016400000
    emit_word(W_0200, f);
    // === SECTION: БР82А ===
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST e64.lst:385 N_GEN 0417 КОМАНДА 07 010 1550 11550 БР82А СЧ
// ИПЗ
// GENERATED/FROM-LST e64.lst:386 N_GEN 0418 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155000400010
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST e64.lst:387 N_GEN 0419 КОМАНДА 07 22 00345 10345  МОДА  Ю5
// GENERATED/FROM-LST e64.lst:388 N_GEN 0420 КОМАНДА 05 34 00000 ПИО (М5) ЕСЛИ
// ЕСТЬ ОШИБКА В ИНФОРМ.
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620034527400000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST e64.lst:389 N_GEN 0421 КОМАНДА 07 010 0045 10045  СЧ    СМ
// GENERATED/FROM-LST e64.lst:390 N_GEN 0422 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004500110154
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST e64.lst:391 N_GEN 0423 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST e64.lst:392 N_GEN 0424 КОМАНДА 07 26 00461 10461 ПО БР82Б
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200336600461
    emit_word(W_0204, f);
    // === SECTION: БР60Б ===
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST e64.lst:393 N_GEN 0425 КОМАНДА 10 010 0040 БР60Б СЧ
// 32(М10)
// GENERATED/FROM-LST e64.lst:394 N_GEN 0426 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010004001112050
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST e64.lst:395 N_GEN 0427 КОМАНДА 07 015 0040  ИЛИ   32(М7)
// GENERATED/FROM-LST e64.lst:396 N_GEN 0428 КОМАНДА 10 000 0040 ЗП 32(М10)
// ЧИСЛО СТРОК
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004040000040
    emit_word(W_0206, f);
    // === SECTION: БР60А ===
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST e64.lst:397 N_GEN 0429 КОМАНДА 00 042 0017 БР60А СЧИ М17
// УПРЯТ.РЕГИСТРОВ
// GENERATED/FROM-LST e64.lst:398 N_GEN 0430 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700110231
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST e64.lst:399 N_GEN 0431 КОМАНДА 07 000 1555 11555 ЗП Б5+6
// GENERATED/FROM-LST e64.lst:400 N_GEN 0432 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155500420014
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST e64.lst:401 N_GEN 0433 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST e64.lst:402 N_GEN 0434 КОМАНДА 07 015 1555 11555 ИЛИ Б5+6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006134151555
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST e64.lst:403 N_GEN 0435 КОМАНДА 07 23 01666 11666 МОД ОСТ+3
// GENERATED/FROM-LST e64.lst:406 N_GEN 0436 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630166600000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST e64.lst:407 N_GEN 0437 КОМАНДА 07 23 01666 11666 МОД ОСТ+3
// GENERATED/FROM-LST e64.lst:408 N_GEN 0438 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630166662400000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST e64.lst:409 N_GEN 0439 КОМАНДА 07 010 0524 10524 СЧ НУЛЯЧ
// GENERATED/FROM-LST e64.lst:410 N_GEN 0440 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052460150000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST e64.lst:411 N_GEN 0441 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST e64.lst:412 N_GEN 0442 КОМАНДА 07 22 00332 10332 МОДА УПР2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000036200332
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST e64.lst:413 N_GEN 0443 КОМАНДА 05 34 00000 ПИО (М5) КЗ
// GENERATED/FROM-LST e64.lst:414 N_GEN 0444 КОМАНДА 10 010 0044 СЧ 36(М10) УПР1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2740000040100044
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST e64.lst:415 N_GEN 0445 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST e64.lst:416 N_GEN 0446 КОМАНДА 07 26 00340 10340 ПО Ю5А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011236600340
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST e64.lst:417 N_GEN 0447 КОМАНДА 10 012 0044  НТЖ   36(М10)
// GENERATED/FROM-LST e64.lst:418 N_GEN 0448 КОМАНДА 10 000 0044  ЗП    36(М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012004440000044
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST e64.lst:419 N_GEN 0449 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e64.lst:420 N_GEN 0450 КОМАНДА 07 000 0040  ЗП    32(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000040
    emit_word(W_0217, f);
    // === SECTION: УПР2 ===
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST e64.lst:421 N_GEN 0451 КОМАНДА 07 010 1672 11672 УПР2 СЧ
// Э64+’1672’
// GENERATED/FROM-LST e64.lst:422 N_GEN 0452 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167202400003
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST e64.lst:424 N_GEN 0453 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ АБЗАЦА НА МВ
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073105176
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST e64.lst:425 N_GEN 0454 КОМАНДА 07 22 00467 10467 МОДА
// БР171А
// GENERATED/FROM-LST e64.lst:426 N_GEN 0455 КОМАНДА 15 31 00000 ПВ (М15) ПЕР.
// ТРАКТА НА ЛЕНТУ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620046767100000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST e64.lst:428 N_GEN 0457 КОМАНДА 07 010 1672 11672 СЧ ОСТ+7
// GENERATED/FROM-LST e64.lst:429 N_GEN 0458 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167200360102
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST e64.lst:430 N_GEN 0459 КОМАНДА 00 011 0000  И     Е15П11
// GENERATED/FROM-LST e64.lst:431 N_GEN 0460 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/N2 L: +ДИСП70/Е15П11=000464 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011046400400015
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST e64.lst:432 N_GEN 0461 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST e64.lst:433 N_GEN 0462 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000064000000
    emit_word(W_0223, f);
    // === SECTION: Ю5А ===
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST e64.lst:434 N_GEN 0463 КОМАНДА 00 24 00003  Ю5А    УИА   3
// GENERATED/FROM-LST e64.lst:435 N_GEN 0464 КОМАНДА 07 010 1547 11547  СЧ    Б5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334101547
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST e64.lst:436 N_GEN 0465 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST e64.lst:437 N_GEN 0466 КОМАНДА 07 015 1672 11672 ИЛИ ОСТ+7
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002634151672
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST e64.lst:439 N_GEN 0467 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST e64.lst:442 N_GEN 0470 КОМАНДА 00 24 00003  VТМ   3
// GENERATED/FROM-LST e64.lst:443 N_GEN 0471 КОМАНДА 07 010 0045 10045  ХТА   СМ
// COMMENT-SOURCE e64.be:394 МОД СМ
// COMMENT-SOURCE e64.be:395 УИА (М17)
// PROVENANCE lst-code PROVED  OBJECT 0240000334100045
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST e64.lst:444 N_GEN 0472 КОМАНДА 00 040 0017  АТI   М17
// GENERATED/FROM-LST e64.lst:445 N_GEN 0473 КОМАНДА 15 31 0000 ПВ ЗАНПР(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПР=004325 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001767104325
    emit_word(W_0228, f);
    // === SECTION: Ю5 ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST e64.lst:446 N_GEN 0474 КОМАНДА 00 24 00003  Ю5     УИА   3
// GENERATED/FROM-LST e64.lst:447 N_GEN 0475 КОМАНДА 03 30 00000  ПБ    (3)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000317000000
    emit_word(W_0229, f);
    // === SECTION: БР70 ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST e64.lst:448 N_GEN 0476 КОМАНДА 02 24 77741 БР70 УИА
// -31(М2)
// GENERATED/FROM-LST e64.lst:449 N_GEN 0477 КОМАНДА 00 010 0000  СЧ    Е48П41
// GENERATED/N2 R: +КИТ/Е48П41=072116 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1247774101102116
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST e64.lst:450 N_GEN 0478 КОМАНДА 01 011 0001  И     ЧС(М1)
// GENERATED/FROM-LST e64.lst:451 N_GEN 0479 КОМАНДА 07 015 1665 11665 ИЛИ ОСТ+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0411000134151665
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST e64.lst:452 N_GEN 0480 КОМАНДА 01 000 0001  ЗП    ПРОТ(М1)
// GENERATED/FROM-LST e64.lst:453 N_GEN 0481 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000100100000
    emit_word(W_0232, f);
    // === SECTION: БР70А1 ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST e64.lst:454 N_GEN 0482 КОМАНДА 07 22 01644 11644 БР70А1
// МОДА МАТР1-3
// GENERATED/FROM-LST e64.lst:455 N_GEN 0483 КОМАНДА 02 000 0000  ЗП    (М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620164410000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST e64.lst:456 N_GEN 0484 КОМАНДА 07 22 00351 10351 МОДА
// БР70А1
// GENERATED/FROM-LST e64.lst:457 N_GEN 0485 КОМАНДА 02 37 00000  ЦИКЛ  (М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620035113700000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST e64.lst:458 N_GEN 0486 КОМАНДА 07 000 1600 11600 ЗП МАТР-4
// GENERATED/FROM-LST e64.lst:459 N_GEN 0487 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160000100162
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST e64.lst:460 N_GEN 0488 КОМАНДА 07 000 1665 11665 ЗП ОСТ+2
// GENERATED/FROM-LST e64.lst:461 N_GEN 0489 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166527000000
    emit_word(W_0236, f);
    // === SECTION: ВЫБ9 ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST e64.lst:462 N_GEN 0490 КОМАНДА 00 042 0012 ВЫБ9 СЧИ М12
// GENERATED/FROM-LST e64.lst:463 N_GEN 0491 КОМАНДА 00 013 0000  СЛЦ   П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 30000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001200130545
    emit_word(W_0237, f);
    // === SECTION: Ф ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST e64.lst:464 N_GEN 0492 КОМАНДА 07 22 00403 10403 Ф МОДА
// БР68
// GENERATED/FROM-LST e64.lst:465 N_GEN 0493 КОМАНДА 15 31 00000 ПВ (М15)
// ЗАНЕСЕН. НОМЕРА ПОЗИЦ.В АБЗАЦ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0238, f);
    // === SECTION: ВЫБ3А ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST e64.lst:466 N_GEN 0494 КОМАНДА 07 010 1560 11560 ВЫБ3А СЧ
// Б5+9
// GENERATED/FROM-LST e64.lst:467 N_GEN 0495 КОМАНДА 16 24 77777  УИА   -1(М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156072477777
    emit_word(W_0239, f);
    // === SECTION: ВЫБ3Б ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST e64.lst:468 N_GEN 0496 КОМАНДА 07 000 1701 11701 ВЫБ3Б ЗП
// ОСТ+14
// GENERATED/FROM-LST e64.lst:471 N_GEN 0497 КОМАНДА 07 26 00362 10362 ПО ВЫБ3
// ЕСЛИ БЫЛ ПРОБЕЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400170136600362
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST e64.lst:472 N_GEN 0498 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST e64.lst:473 N_GEN 0499 КОМАНДА 15 31 00000 ПВ (М15) ЗАНЕС.
// СИМВ. В АБЗАЦ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0241, f);
    // === SECTION: ВЫБ3 ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST e64.lst:474 N_GEN 0500 КОМАНДА 16 25 00001 ВЫБ3 СЛИА
// 1(М16)
// GENERATED/FROM-LST e64.lst:475 N_GEN 0501 КОМАНДА 07 22 00367 10367 МОДА БР63
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000136200367
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST e64.lst:476 N_GEN 0502 КОМАНДА 04 37 00000 ЦИКЛ (М4) ЕСЛИ
// ЯЧЕЙКА ВЫБРАНА НЕ ВСЯ
// GENERATED/FROM-LST e64.lst:477 N_GEN 0503 КОМАНДА 04 24 77775  УИА   -3(М4)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370000022477775
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST e64.lst:478 N_GEN 0504 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST e64.lst:479 N_GEN 0505 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000100420012
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST e64.lst:480 N_GEN 0506 КОМАНДА 07 006 1600 11600 ВЧОБ
// МАТР-4
// GENERATED/FROM-LST e64.lst:481 N_GEN 0507 КОМАНДА 07 27 00346 10346 ПЕ БР70
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3406160036700346
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST e64.lst:482 N_GEN 0508 КОМАНДА 02 010 0000  СЧ    (М2)
// GENERATED/FROM-LST e64.lst:483 N_GEN 0509 КОМАНДА 07 30 00370 10370 ПБ БР63А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000037000370
    emit_word(W_0246, f);
    // === SECTION: БР63 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST e64.lst:484 N_GEN 0510 КОМАНДА 02 010 0000 БР63 СЧ (М2)
// GENERATED/FROM-LST e64.lst:485 N_GEN 0511 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010000000360110
    emit_word(W_0247, f);
    // === SECTION: БР63А ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST e64.lst:486 N_GEN 0512 КОМАНДА 02 000 0000 БР63А ЗП (М2)
// GENERATED/FROM-LST e64.lst:487 N_GEN 0513 КОМАНДА 00 011 0000 И П377 ВЫДЕЛ.
// СИМВОЛА
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1000000000110546
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST e64.lst:488 N_GEN 0514 КОМАНДА 07 000 1560 11560 ЗП Б5+9
// GENERATED/FROM-LST e64.lst:489 N_GEN 0515 КОМАНДА 07 012 1701 11701 НТЖ
// ОСТ+14
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156034121701
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST e64.lst:490 N_GEN 0516 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST e64.lst:491 N_GEN 0517 КОМАНДА 07 26 00362 10362 ПО ВЫБ3
// ЕСЛИ НУЖНЫЙ СИМВОЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5250000136600362
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST e64.lst:492 N_GEN 0518 КОМАНДА 07 010 1701 11701 СЧ ОСТ+14
// GENERATED/FROM-LST e64.lst:493 N_GEN 0519 КОМАНДА 07 26 00355 10355 ПО ВЫБ9
// ЭТО БЫЛ ПРОБЕЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410170136600355
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST e64.lst:494 N_GEN 0520 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST e64.lst:495 N_GEN 0521 КОМАНДА 07 26 00410 10410 ПО ВЫХОД
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001636600410
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST e64.lst:496 N_GEN 0522 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST e64.lst:497 N_GEN 0523 КОМАНДА 07 27 00377 10377 ПЕ ВЫБ10
// ЕСЛИ ЕСТЬ ЧИСЛО ПОВТОРЕНИЙ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016236700377
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST e64.lst:498 N_GEN 0524 КОМАНДА 07 010 1701 11701 СЧ ОСТ+14
// GENERATED/FROM-LST e64.lst:499 N_GEN 0525 КОМАНДА 07 30 00402 10402 ПБ ВЫБ10А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410170137000402
    emit_word(W_0254, f);
    // === SECTION: ВЫБ10 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST e64.lst:500 N_GEN 0526 КОМАНДА 00 010 0000 ВЫБ10 СЧ П177
// GENERATED/FROM-LST e64.lst:501 N_GEN 0527 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010054536200403
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST e64.lst:503 N_GEN 0528 КОМАНДА 15 31 00000 ПВ (М15) ЗАНЕС.
// ПРИЗН. ЧИСЛА ПОВТОР. В АБЗАЦ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST e64.lst:504 N_GEN 0529 КОМАНДА 00 042 0016 СЧИ М16 ЧИСЛО
// ПОВТОРЕНИЙ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001602200000
    emit_word(W_0257, f);
    // === SECTION: ВЫБ10А ===
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST e64.lst:506 N_GEN 0530 КОМАНДА 07 22 00410 10410 ВЫБ10А
// МОДА ВЫХОД
// GENERATED/FROM-LST e64.lst:507 N_GEN 0531 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620041066400000
    emit_word(W_0258, f);
    // === SECTION: БР68 ===
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST e64.lst:508 N_GEN 0532 КОМАНДА 07 22 00405 10405 БР68 МОДА
// БР67 ЗАНЕСЕН. СИМВ. В АБЗАЦ
// GENERATED/FROM-LST e64.lst:509 N_GEN 0533 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040563700000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST e64.lst:510 N_GEN 0534 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST e64.lst:511 N_GEN 0535 КОМАНДА 14 24 77773  УИА   -5(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7650000162477773
    emit_word(W_0260, f);
    // === SECTION: БР67 ===
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST e64.lst:512 N_GEN 0536 КОМАНДА 07 000 1702 11702 БР67 ЗП
// ОСТ+15
// GENERATED/FROM-LST e64.lst:513 N_GEN 0537 КОМАНДА 17 110 7777  СЧ    -1(М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400170275107777
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST e64.lst:514 N_GEN 0538 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST e64.lst:515 N_GEN 0539 КОМАНДА 07 015 1702 11702 ИЛИ
// ОСТ+15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034151702
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST e64.lst:516 N_GEN 0540 КОМАНДА 17 100 7777  ЗП    -1(М17)
// GENERATED/FROM-LST e64.lst:517 N_GEN 0541 КОМАНДА 15 30 00000 ПБ (М15) ВЫХОД
// ИЗ БЛОКА.
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7500777767000000
    emit_word(W_0263, f);
    // === SECTION: ВЫХОД ===
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST e64.lst:518 N_GEN 0542 КОМАНДА 00 042 0017 ВЫХОД СЧИ М17
// GENERATED/FROM-LST e64.lst:519 N_GEN 0543 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001700110546
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST e64.lst:520 N_GEN 0544 КОМАНДА 07 27 00357 10357 ПЕ ВЫБ3А
// АБЗАЦ НЕ ЗАПОЛНЕН
// GENERATED/FROM-LST e64.lst:521 N_GEN 0545 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670035700420012
    emit_word(W_0265, f);
    // === SECTION: УПРАБЗ ===
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST e64.lst:522 N_GEN 0546 КОМАНДА 07 000 1574 11574 УПРАБЗ ЗП
// МАТР-8
// GENERATED/FROM-LST e64.lst:523 N_GEN 0547 КОМАНДА 07 010 1316 11316 СЧ П174
// КНЦ АБ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400157434101316
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST e64.lst:524 N_GEN 0548 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST e64.lst:525 N_GEN 0549 КОМАНДА 15 31 00000 ПВ (М15) ЗАНЕС.
// ПРИЗН. КОНЦА СТРОКИ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST e64.lst:526 N_GEN 0550 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e64.lst:527 N_GEN 0551 КОМАНДА 07 22 00405 10405 МОДА БР67
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000036200405
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST e64.lst:528 N_GEN 0552 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST e64.lst:529 N_GEN 0553 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370000000420017
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST e64.lst:530 N_GEN 0554 КОМАНДА 17 25 00002  СЛИА  2(М17)
// GENERATED/FROM-LST e64.lst:531 N_GEN 0555 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650000200110231
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST e64.lst:532 N_GEN 0556 КОМАНДА 07 27 00425 10425 ПЕ УПР
// ТРАКТ НЕ ЗАПОЛНЕН
// GENERATED/FROM-LST e64.lst:533 N_GEN 0557 КОМАНДА 07 010 1666 11666 СЧ ОСТ+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670042534101666
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST e64.lst:536 N_GEN 0558 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e64.lst:537 N_GEN 0559 КОМАНДА 07 010 0524 10524 СЧ НУЛЯЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001434100524
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST e64.lst:538 N_GEN 0560 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST e64.lst:539 N_GEN 0561 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015000060000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST e64.lst:540 N_GEN 0562 КОМАНДА 07 010 1672 11672 СЧ ОСТ+7
// GENERATED/FROM-LST e64.lst:541 N_GEN 0563 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410167273105176
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST e64.lst:542 N_GEN 0564 КОМАНДА 07 22 00751 10751 МОДА И9А
// GENERATED/FROM-LST e64.lst:543 N_GEN 0565 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620075166400000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST e64.lst:544 N_GEN 0566 КОМАНДА 07 22 00467 10467 МОДА
// БР171А ЗАПИСЬ ТРАКТА НА МЛ
// GENERATED/FROM-LST e64.lst:545 N_GEN 0567 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620046753100000
    emit_word(W_0276, f);
    // === SECTION: УПР ===
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST e64.lst:546 N_GEN 0568 КОМАНДА 07 010 1574 11574 УПР СЧ
// МАТР-8
// GENERATED/FROM-LST e64.lst:547 N_GEN 0569 КОМАНДА 07 26 00220 10220 ПО КОНС1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410157436600220
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST e64.lst:548 N_GEN 0570 КОМАНДА 00 040 0012 УИ М12 НОМЕР
// ПОЗИЦИИ
// GENERATED/FROM-LST e64.lst:549 N_GEN 0571 КОМАНДА 00 013 0000  СЛЦ   П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 30000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001200130545
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST e64.lst:550 N_GEN 0572 КОМАНДА 00 015 0153  ИЛИ   Е8
// GENERATED/FROM-LST e64.lst:551 N_GEN 0573 КОМАНДА 07 30 00356 10356  ПБ    Ф
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015015337000356
    emit_word(W_0279, f);
    // === SECTION: ПОЛ ===
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST e64.lst:552 N_GEN 0574 КОМАНДА 07 23 00045 10045 ПОЛ МОД
// СМ
// GENERATED/FROM-LST e64.lst:553 N_GEN 0575 КОМАНДА 00-010 0046  СЧ    Е48-1-ПЗ
// GENERATED/N2 R: +literal 00103 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630004500100002
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST e64.lst:554 N_GEN 0576 КОМАНДА 07 22 00455 10455 МОДА
// НОВ1А
// GENERATED/FROM-LST e64.lst:555 N_GEN 0577 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620045566400000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST e64.lst:556 N_GEN 0578 КОМАНДА 00 30  0000  ПБ    ВШГП
// GENERATED/N2 L: +ВИСП/ВШГП=017762 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0301776202200000
    emit_word(W_0282, f);
    // === SECTION: БР175 ===
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST e64.lst:558 N_GEN 0579 КОМАНДА 07 010 1664 11664 БР175 СЧ
// ОСТ+1
// GENERATED/FROM-LST e64.lst:559 N_GEN 0580 КОМАНДА 07 27 00141 10141 ПЕ БР172
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166436700141
    emit_word(W_0283, f);
    // === SECTION: БР171 ===
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST e64.lst:560 N_GEN 0581 КОМАНДА 07 010 1600 11600 БР171 СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:561 N_GEN 0582 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000400003
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST e64.lst:562 N_GEN 0583 КОМАНДА 07 010 1255 11255 СЧ ЗВОН
// GENERATED/FROM-LST e64.lst:563 N_GEN 0584 КОМАНДА 07 26 00437 10437  ПО    МК
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410125536600437
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST e64.lst:564 N_GEN 0585 КОМАНДА 07 010 1556 11556 СЧ Б5+7
// GENERATED/FROM-LST e64.lst:565 N_GEN 0586 КОМАНДА 07 30 00441 10441 ПБ Б171А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155637000441
    emit_word(W_0286, f);
    // === SECTION: МК ===
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST e64.lst:566 N_GEN 0587 КОМАНДА 07 010 1556 11556 МК СЧ
// Б5+7
// GENERATED/FROM-LST e64.lst:567 N_GEN 0588 КОМАНДА 07 22 00441 10441 МОДА
// Б171А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155636200441
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST e64.lst:568 N_GEN 0589 КОМАНДА 03 34 00000  ПИО   (М3)
// GENERATED/FROM-LST e64.lst:569 N_GEN 0590 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1740000000130162
    emit_word(W_0288, f);
    // === SECTION: Б171А ===
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST e64.lst:570 N_GEN 0591 КОМАНДА 07 000 1665 11665 Б171А ЗП
// ОСТ+2
// GENERATED/FROM-LST e64.lst:571 N_GEN 0592 КОМАНДА 00 24 00003  VТМ   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166502400003
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST e64.lst:572 N_GEN 0593 КОМАНДА 07 22 00201 10201 МОДА
// КОНСТР НА КОНЕЦ СТРОКИ
// GENERATED/FROM-LST e64.lst:573 N_GEN 0594 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620020127100000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST e64.lst:574 N_GEN 0595 КОМАНДА 07 22 00311 10311 МОДА
// БР82А
// GENERATED/FROM-LST e64.lst:575 N_GEN 0596 КОМАНДА 03 31 00000  ПВ    (М3)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031117100000
    emit_word(W_0291, f);
    // === SECTION: БР6 ===
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST e64.lst:576 N_GEN 0597 КОМАНДА 07 010 0041 БР6 СЧ 33(М7)
// ВЫХОД
// GENERATED/FROM-LST e64.lst:577 N_GEN 0598 КОМАНДА 00 24 02003  УИА   1027
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004102402003
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST e64.lst:578 N_GEN 0599 КОМАНДА 07 011 0521 10521 И
// =М23В’-1’М47В’1’
// GENERATED/FROM-LST e64.lst:579 N_GEN 0600 КОМАНДА 10 013 0041  СЛЦ   33(М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411052140130041
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST e64.lst:580 N_GEN 0601 КОМАНДА 10 000 0041  ЗП    33(М10)
// GENERATED/FROM-LST e64.lst:581 N_GEN 0602 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000004100100513
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST e64.lst:582 N_GEN 0603 КОМАНДА 10 013 0000 СЛЦ ЖДЕТ(М10)
// GENERATED/FROM-LST e64.lst:583 N_GEN 0604 КОМАНДА 10 000 0000 ЗП ЖДЕТ(М10)
// GENERATED/N2 L: +ДИСП70/ЖДЕТ=000107 +extra 30000
// GENERATED/N2 R: +ДИСП70/ЖДЕТ=000107 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4013010740000107
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST e64.lst:584 N_GEN 0605 КОМАНДА 00 24 00003  VТМ   3
// GENERATED/FROM-LST e64.lst:585 N_GEN 0606 КОМАНДА 07 010 1256 11256  СЧ    СХ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334101256
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST e64.lst:586 N_GEN 0607 КОМАНДА 07 26 00452 10452 ПО НЕПР
// GENERATED/FROM-LST e64.lst:587 N_GEN 0608 КОМАНДА 01 000 0000  ЗП    Л(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660045204000000
    emit_word(W_0297, f);
    // === SECTION: НЕПР ===
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST e64.lst:588 N_GEN 0609 КОМАНДА 07 010 0045 10045 НЕПР СЧ
// СМ
// GENERATED/FROM-LST e64.lst:589 N_GEN 0610 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004500110154
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST e64.lst:590 N_GEN 0611 КОМАНДА 07 27 00430 10430 ПЕ ПОЛ
// GENERATED/FROM-LST e64.lst:591 N_GEN 0612 КОМАНДА 07 23 00045 10045  МОД   СМ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670043036300045
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST e64.lst:592 N_GEN 0613 КОМАНДА 00 010 0102  СЧ    Е48-1
// GENERATED/FROM-LST e64.lst:593 N_GEN 0614 КОМАНДА 15 31  0000  ПВ    ВШГ(М15)
// GENERATED/N2 R: +ВИСП/ВШГ=017760 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010267117760
    emit_word(W_0300, f);
    // === SECTION: НОВ1А ===
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST e64.lst:594 N_GEN 0615 КОМАНДА 00 24 00003  НОВ1А  VТМ   3
// GENERATED/FROM-LST e64.lst:595 N_GEN 0616 КОМАНДА 00 010 0112  СЧ    Е41
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300100112
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST e64.lst:596 N_GEN 0617 КОМАНДА 00 30  0000  ПБ    ОТКАЗН
// GENERATED/N2 L: +ДИСП70/ОТКАЗН=003462 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300346202200000
    emit_word(W_0302, f);
    // === SECTION: Б8 ===
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST e64.lst:598 N_GEN 0618 КОМАНДА 07 010 1600 11600 Б8 СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:601 N_GEN 0619 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000130162
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST e64.lst:602 N_GEN 0620 КОМАНДА 07 000 1600 11600 ЗП МАТР-4
// GENERATED/FROM-LST e64.lst:603 N_GEN 0621 КОМАНДА 07 30 00107 10107 ПБ БР8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160037000107
    emit_word(W_0304, f);
    // === SECTION: БР82Б ===
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST e64.lst:604 N_GEN 0622 КОМАНДА 07 010 0041 БР82Б СЧ 33(М7)
// GENERATED/FROM-LST e64.lst:605 N_GEN 0623 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004100110160
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST e64.lst:606 N_GEN 0624 КОМАНДА 07 26 00473 10473 ПО БР60В
// НЕ КОНЕЦ ЗАДАЧИ
// GENERATED/FROM-LST e64.lst:607 N_GEN 0625 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660047300100000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST e64.lst:608 N_GEN 0626 КОМАНДА 01 000 0000  ЗП    Л(М1)
// GENERATED/FROM-LST e64.lst:609 N_GEN 0627 КОМАНДА 01 000 0001  ЗП    ЧС(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000004000001
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST e64.lst:610 N_GEN 0628 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST e64.lst:611 N_GEN 0629 КОМАНДА 00 010 0000  СЧ    П175
// GENERATED/N2 R: NO OWNER for П175
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000001106737
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST e64.lst:612 N_GEN 0630 КОМАНДА 07 22 00403 10403 МОДА БР68
// GENERATED/FROM-LST e64.lst:613 N_GEN 0631 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620040367100000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST e64.lst:614 N_GEN 0632 КОМАНДА 07 30 00317 10317 ПБ БР60А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700031702200000
    emit_word(W_0310, f);
    // === SECTION: БР171А ===
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST e64.lst:616 N_GEN 0633 КОМАНДА 00 24 00003  БР171А VТМ   3
// GENERATED/FROM-LST e64.lst:617 N_GEN 0634 КОМАНДА 16 24 00001 УИА 1(М16)
// НОМЕР УСТ-ВА АЦПУ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000372400001
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST e64.lst:618 N_GEN 0635 КОМАНДА 00 010 0113  СЧ    Е40
// GENERATED/FROM-LST e64.lst:619 N_GEN 0636 КОМАНДА 00 24 02003  VТМ   1027
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010011302402003
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST e64.lst:620 N_GEN 0637 КОМАНДА 15 044 0032 УИИ М32(М15)
// АДРЕС ВОЗВРАТА
// GENERATED/FROM-LST e64.lst:621 N_GEN 0638 КОМАНДА 07 23 01547 11547  WТС   Б5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444003236301547
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST e64.lst:622 N_GEN 0639 КОМАНДА 15 24 00000 VТМ (М15) НОМЕР
// ЗАДАЧИ МАТЕМ.
// GENERATED/FROM-LST e64.lst:623 N_GEN 0640 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 R: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000003004442
    emit_word(W_0314, f);
    // === SECTION: БР60В ===
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST e64.lst:624 N_GEN 0641 КОМАНДА 07 010 0040 БР60В СЧ 32(М7)
// GENERATED/FROM-LST e64.lst:625 N_GEN 0642 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004000110166
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST e64.lst:626 N_GEN 0643 КОМАНДА 10 013 0040  СЛЦ   32(М10)
// GENERATED/FROM-LST e64.lst:627 N_GEN 0644 КОМАНДА 07 000 0040  ЗП    32(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4013004034000040
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST e64.lst:628 N_GEN 0645 КОМАНДА 00 011 0143  И     Е16
// GENERATED/FROM-LST e64.lst:629 N_GEN 0646 КОМАНДА 07 27 00315 10315 ПЕ БР60Б
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011014336700315
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST e64.lst:630 N_GEN 0647 КОМАНДА 12 24 00047 УИА 39(М12) ДАЙ
// МЕТРЫ АЦПУ
// GENERATED/FROM-LST e64.lst:631 N_GEN 0648 КОМАНДА 07 22 00030 10030 МОДА БР8С
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240004736200030
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST e64.lst:632 N_GEN 0649 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST e64.lst:633 N_GEN 0650 КОМАНДА 07 30 00317 10317 ПБ БР60А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1640000037000317
    emit_word(W_0319, f);
    // === SECTION: АЛГОЛ ===
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST e64.lst:634 N_GEN 0651 КОМАНДА 10 044 0014 АЛГОЛ УИИ
// М14(М10)
// GENERATED/FROM-LST e64.lst:635 N_GEN 0652 КОМАНДА 14 25 00025  СЛИА  21(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001462500025
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST e64.lst:636 N_GEN 0653 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST e64.lst:637 N_GEN 0654 КОМАНДА 07 000 1551 11551 ЗП Б5+2 А
// КОН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001434001551
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST e64.lst:638 N_GEN 0655 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST e64.lst:639 N_GEN 0656 КОМАНДА 07 000 1255 11255 ЗП ЗВОН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010334001255
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST e64.lst:640 N_GEN 0657 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST e64.lst:641 N_GEN 0658 КОМАНДА 03 010 0001  СЧ    1(М3)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000014100001
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST e64.lst:642 N_GEN 0659 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:643 N_GEN 0660 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001552
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST e64.lst:644 N_GEN 0661 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST e64.lst:645 N_GEN 0662 КОМАНДА 07 26 00511 10511  ПО    ПЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013336600511
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST e64.lst:646 N_GEN 0663 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:647 N_GEN 0664 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360154
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST e64.lst:648 N_GEN 0665 КОМАНДА 07 26 00663 10663 ПО И8В
// GENERATED/FROM-LST e64.lst:649 N_GEN 0666 КОМАНДА 00 012 0160  НТЖ   Е3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660066300120160
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST e64.lst:650 N_GEN 0667 КОМАНДА 07 26 00663 10663 ПО И8В
// GENERATED/FROM-LST e64.lst:651 N_GEN 0668 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660066300100000
    emit_word(W_0328, f);
    // === SECTION: ПЛ ===
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST e64.lst:652 N_GEN 0669 КОМАНДА 07 000 1255 11255 ПЛ ЗП
// ЗВОН
// GENERATED/FROM-LST e64.lst:653 N_GEN 0670 КОМАНДА 07 30 00663 10663 ПБ И8В
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400125537000663
    emit_word(W_0329, f);
    // === SECTION: ЛИСТ ===
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST e64.lst:654 N_GEN 0671 КОМАНДА 01 010 0000 ЛИСТ СЧ Л(М1)
// GENERATED/FROM-LST e64.lst:655 N_GEN 0672 КОМАНДА 00 015 0162  ИЛИ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000000150162
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST e64.lst:656 N_GEN 0673 КОМАНДА 01 000 0000  ЗП    Л(М1)
// GENERATED/FROM-LST e64.lst:657 N_GEN 0674 КОМАНДА 07 30 00577 10577 ПБ ЛИ1А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000037000577
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5740000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5600000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000176
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4010036000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020040100200401
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3777777740000000
    emit_word(W_0337, f);
    // === SECTION: ДЛИНА ===
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST e64.lst:667 N_GEN 0676 КОМАНДА 5620000000 000000 ДЛИНА
// КОНД М39В’562’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5620000000000000
    emit_word(W_0338, f);
    // === SECTION: П141 ===
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST e64.lst:668 N_GEN 0677 КОМАНДА 0000000000 000141 П141 КОНД
// В’141’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000141
    emit_word(W_0339, f);
    // === SECTION: НУЛЯЧ ===
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST e64.lst:669 N_GEN 0678 КОМАНДА 0000000000 000000 НУЛЯЧ
// КОНД В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST e64.lst:674 N_GEN 0683 КОМАНДА 07 000 1547 11547  ЗП    Б5
// GENERATED/FROM-LST e64.lst:675 N_GEN 0684 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154700100000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST e64.lst:676 N_GEN 0685 КОМАНДА 07 000 1255 11255 ЗП ЗВОН
// GENERATED/FROM-LST e64.lst:677 N_GEN 0686 КОМАНДА 07 000 1256 11256  ЗП    СХ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400125534001256
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST e64.lst:678 N_GEN 0687 КОМАНДА 07 22 00310 10310 МОДА БР82
// GENERATED/FROM-LST e64.lst:679 N_GEN 0688 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031012400000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST e64.lst:680 N_GEN 0689 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST e64.lst:681 N_GEN 0690 КОМАНДА 15 31 0000 ПВ ЗАПВЫХ(М15)
// GENERATED/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000267115717
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST e64.lst:682 N_GEN 0691 КОМАНДА 07 23 01547 11547  МОД   Б5
// GENERATED/FROM-LST e64.lst:683 N_GEN 0692 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/N2 R: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630154700102122
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST e64.lst:684 N_GEN 0693 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST e64.lst:685 N_GEN 0694 КОМАНДА 00 040 0002 УИ М2 АДРЕС ИПЗ
// МАТЕМ.
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000000400002
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST e64.lst:686 N_GEN 0695 КОМАНДА 07 000 1550 11550 ЗП ИПЗ
// GENERATED/FROM-LST e64.lst:687 N_GEN 0696 КОМАНДА 00 010 0103  СЧ    Е48
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155000100103
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST e64.lst:688 N_GEN 0697 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST e64.lst:689 N_GEN 0698 КОМАНДА 02 010 0040  СЧ    32(М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004110100040
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST e64.lst:690 N_GEN 0699 КОМАНДА 00 015 0000  ИЛИ   Е48П17
// GENERATED/FROM-LST e64.lst:691 N_GEN 0700 КОМАНДА 00 012 0000  НТЖ   Е48П17
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 50000
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 20000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0115205001122050
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST e64.lst:692 N_GEN 0701 КОМАНДА 07 000 0040  ЗП    32(М7)
// GENERATED/FROM-LST e64.lst:694 N_GEN 0703 КОМАНДА 07 010 0045 10045  СЧ    СМ
// COMMENT-SOURCE e64.be:634 ВЫДЕЛЕНИЕ АН. И АК. ВЫД. ИНФОРМ.
// PROVENANCE lst-code PROVED  OBJECT 3400004034100045
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST e64.lst:695 N_GEN 0704 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/FROM-LST e64.lst:697 N_GEN 0706 КОМАНДА 07 27 00545 10545 ПЕ ИКАН
// GENERATED/N2 L: +ДИСП70/ЕЗП=000154 +extra 10000
// COMMENT-SOURCE e64.be:637 ПО Э64ОС         Э64 ОТ ОС
// PROVENANCE lst-reloc TESTED  OBJECT 0011015436700545
    emit_word(W_0351, f);
    // === SECTION: .SКIР4 ===
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST e64.lst:698 N_GEN 0707 КОМАНДА 02 010 0041  СЧ    33(М2)
// GENERATED/FROM-LST e64.lst:701 N_GEN 0710 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010004100110160
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST e64.lst:702 N_GEN 0711 КОМАНДА 07 015 0041  ИЛИ   33(М7)
// GENERATED/FROM-LST e64.lst:703 N_GEN 0712 КОМАНДА 07 000 0041  ЗП    33(М7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415004134000041
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST e64.lst:704 N_GEN 0713 КОМАНДА 02 010 0000 СЧ ИЗАХВ(М2)
// GENERATED/FROM-LST e64.lst:705 N_GEN 0714 КОМАНДА 00 015 0000  ИЛИ   ЕЗП
// GENERATED/N2 L: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1010003100150154
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST e64.lst:706 N_GEN 0715 КОМАНДА 07 000 1547 11547 ЗП Б5
// НОМЕР ЗАДАЧИ МАТЕМАТ.
// GENERATED/FROM-LST e64.lst:707 N_GEN 0716 КОМАНДА 07 23 01547 11547  МОД   Б5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154736301547
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST e64.lst:708 N_GEN 0717 КОМАНДА 00 010 0000  СЧ    ТУС-1
// GENERATED/FROM-LST e64.lst:709 N_GEN 0718 КОМАНДА 07 000 1550 11550 ЗП ИПЗ
// GENERATED/N2 L: +ДИСП70/ТУС=002123 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010212234001550
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST e64.lst:711 N_GEN 0720 КОМАНДА 07 23 01550 11550 МОД ИПЗ
// GENERATED/FROM-LST e64.lst:712 N_GEN 0721 КОМАНДА 00 010 0000  СЧ    АВОС
// GENERATED/N2 R: +СОСТАВ/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100104
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST e64.lst:713 N_GEN 0722 КОМАНДА 00 011 0124  И     Е31
// GENERATED/FROM-LST e64.lst:714 N_GEN 0723 КОМАНДА 07 000 0524 10524 ЗП НУЛЯЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011012434000524
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST e64.lst:715 N_GEN 0724 КОМАНДА 07 010 1547 11547  СЧ    Б5
// GENERATED/FROM-LST e64.lst:716 N_GEN 0725 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410154700360077
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST e64.lst:717 N_GEN 0726 КОМАНДА 00 040 0001  УИ    1
// GENERATED/FROM-LST e64.lst:718 N_GEN 0727 КОМАНДА 07 22 01146 11146 МОДА
// Б1-128
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000136201146
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST e64.lst:719 N_GEN 0728 КОМАНДА 01 25 00000  СЛИА  (М1)
// GENERATED/FROM-LST e64.lst:720 N_GEN 0729 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000032400000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST e64.lst:721 N_GEN 0730 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:722 N_GEN 0731 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000300370003
    emit_word(W_0362, f);
    // === SECTION: И10Б ===
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST e64.lst:723 N_GEN 0732 КОМАНДА 12 24 00071 И10Б УИА
// 57(М12)
// GENERATED/FROM-LST e64.lst:724 N_GEN 0733 КОМАНДА 02 010 0044 СЧ 36(М2)
// ВЫДЕЛ. АДРЕСА ИНФ. СЛОВА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240007110100044
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST e64.lst:725 N_GEN 0734 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e64.lst:726 N_GEN 0735 КОМАНДА 07 000 1561 11561 ЗП Б5+10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001434001561
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST e64.lst:727 N_GEN 0736 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST e64.lst:728 N_GEN 0737 КОМАНДА 07 22 00444 10444 МОДА БР6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000136200444
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST e64.lst:731 N_GEN 0738 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST e64.lst:732 N_GEN 0739 КОМАНДА 00 011 0000  И     П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 1640000000110166
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST e64.lst:733 N_GEN 0740 КОМАНДА 07 000 1546 11546 ЗП ОТЛ
// GENERATED/FROM-LST e64.lst:734 N_GEN 0741 КОМАНДА 07 26 00600 10600 ПО ЧАСТЬ
// ЧАСТИЧНАЯ ВЫДАЧА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400154636600600
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST e64.lst:735 N_GEN 0742 КОМАНДА 00 006 0162  ВЧОБ  Е1
// GENERATED/FROM-LST e64.lst:736 N_GEN 0743 КОМАНДА 07 26 00512 10512 ПО ЛИСТ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006016236600512
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST e64.lst:737 N_GEN 0744 КОМАНДА 07 22 01175 11175 МОДА И40
// GENERATED/FROM-LST e64.lst:738 N_GEN 0745 КОМАНДА 17 31 00000 ПВ (М17)
// ВЫБОРКА ИНФ. СЛОВА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620117577100000
    emit_word(W_0369, f);
    // === SECTION: .ПРОД1 ===
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST e64.lst:739 N_GEN 0746 КОМАНДА 07 000 1557 11557 ЗП Б5+8
// GENERATED/FROM-LST e64.lst:742 N_GEN 0749 КОМАНДА 14 044 0003  УИИ   М3(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155760440003
    emit_word(W_0370, f);
    // === SECTION: И73 ===
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST e64.lst:743 N_GEN 0750 КОМАНДА 00 040 0010 И73 УИ М10
// GENERATED/FROM-LST e64.lst:744 N_GEN 0751 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001000360124
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST e64.lst:745 N_GEN 0752 КОМАНДА 00 011 0000 И П17 ВЫДЕЛ.
// ИР.
// GENERATED/FROM-LST e64.lst:746 N_GEN 0753 КОМАНДА 07 26 00570 10570 ПО И71
// ЕСЛИ РЕГИСТРА НЕТ
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043636600570
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST e64.lst:747 N_GEN 0754 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST e64.lst:748 N_GEN 0755 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400011
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST e64.lst:749 N_GEN 0756 КОМАНДА 02 045 0011  СЛИ   М11(М2)
// GENERATED/FROM-LST e64.lst:750 N_GEN 0757 КОМАНДА 11 010 0026 СЧ 22(М11)
// СОДЕРЖ. ИР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1045001144100026
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST e64.lst:751 N_GEN 0758 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST e64.lst:752 N_GEN 0759 КОМАНДА 11 045 0010 СЛИ М10(М11)
// АН. И АК
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001144450010
    emit_word(W_0375, f);
    // === SECTION: И71 ===
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST e64.lst:753 N_GEN 0760 КОМАНДА 07 22 00624 10624 И71 МОДА
// И72
// GENERATED/FROM-LST e64.lst:754 N_GEN 0761 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620062457400000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST e64.lst:755 N_GEN 0762 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST e64.lst:756 N_GEN 0763 КОМАНДА 07 000 1551 11551 ЗП Б5+2
// ЭТО АДРЕС КОНЦА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001034001551
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST e64.lst:757 N_GEN 0764 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST e64.lst:758 N_GEN 0765 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000034101552
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST e64.lst:759 N_GEN 0766 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST e64.lst:760 N_GEN 0767 КОМАНДА 07 30 00563 10563 ПБ И73 НА
// ВЫДЕЛ. АДРЕСА НАЧАЛА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036013037000563
    emit_word(W_0379, f);
    // === SECTION: ЛИСТ1 ===
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST e64.lst:761 N_GEN 0768 КОМАНДА 07 23 01550 11550 ЛИСТ1 МОД
// ИПЗ
// GENERATED/FROM-LST e64.lst:762 N_GEN 0769 КОМАНДА 00 010 0000  СЧ    ЯЧГРИ
// GENERATED/N2 R: +ДИСП70/ЯЧГРИ=000066 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100066
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST e64.lst:763 N_GEN 0770 КОМАНДА 00 011 0000  И     ЕГРИ
// GENERATED/FROM-LST e64.lst:764 N_GEN 0771 КОМАНДА 07 27 00577 10577 ПЕ ЛИ1А
// GENERATED/N2 L: +ДИСП70/ЕГРИ=000126 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011012636700577
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST e64.lst:765 N_GEN 0772 КОМАНДА 01 000 0000  ЗП    Л(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000002200000
    emit_word(W_0382, f);
    // === SECTION: ЛИ1А ===
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST e64.lst:767 N_GEN 0773 КОМАНДА 02 044 0010 ЛИ1А УИИ
// М10(М2)
// GENERATED/FROM-LST e64.lst:768 N_GEN 0774 КОМАНДА 07 30 00345 10345  ПБ    Ю5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1044001037000345
    emit_word(W_0383, f);
    // === SECTION: ЧАСТЬ ===
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST e64.lst:769 N_GEN 0775 КОМАНДА 07 010 0045 10045 ЧАСТЬ СЧ
// СМ
// GENERATED/FROM-LST e64.lst:770 N_GEN 0776 КОМАНДА 00 011 0000  И     ЕЗП
// GENERATED/N2 R: +ДИСП70/ЕЗП=000154 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004500110154
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST e64.lst:771 N_GEN 0777 КОМАНДА 07 27 00574 10574 ПЕ ЛИСТ1
// GENERATED/FROM-LST e64.lst:772 N_GEN 0778 КОМАНДА 07 010 1550 11550 СЧ ИПЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670057434101550
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST e64.lst:773 N_GEN 0779 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST e64.lst:774 N_GEN 0780 КОМАНДА 02 010 0013  СЧ    11(М2)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001010100013
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST e64.lst:775 N_GEN 0781 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST e64.lst:776 N_GEN 0782 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001200360106
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST e64.lst:777 N_GEN 0783 КОМАНДА 07 26 00615 10615 ПО НЕУПР
// ДЛЯ УПРЯЧЬ АДРЕС > 77
// GENERATED/FROM-LST e64.lst:778 N_GEN 0784 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660061550100000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST e64.lst:779 N_GEN 0785 КОМАНДА 07 012 1317 11317 НТЖ
// УПРЯЧЬ
// GENERATED/FROM-LST e64.lst:780 N_GEN 0786 КОМАНДА 07 27 00615 10615 ПЕ НЕУПР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412131736700615
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST e64.lst:781 N_GEN 0787 КОМАНДА 02 23 00011  МОД   9(М2)
// GENERATED/FROM-LST e64.lst:782 N_GEN 0788 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1230001176400000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST e64.lst:783 N_GEN 0789 КОМАНДА 01 044 0016  УИИ   М16(М1)
// GENERATED/FROM-LST e64.lst:784 N_GEN 0790 КОМАНДА 15 24 77777  УИА   -1(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001666477777
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST e64.lst:785 N_GEN 0791 КОМАНДА 02 010 0012  СЧ    10(М2)
// GENERATED/FROM-LST e64.lst:786 N_GEN 0792 КОМАНДА 07 27 00612 10612 ПЕ ЧТБУФ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1010001236700612
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST e64.lst:787 N_GEN 0793 КОМАНДА 17 044 0016  УИИ   М16(М17)
// GENERATED/FROM-LST e64.lst:788 N_GEN 0794 КОМАНДА 01 044 0017  УИИ   М17(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7444001604440017
    emit_word(W_0393, f);
    // === SECTION: ЧТБУФ ===
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST e64.lst:789 N_GEN 0795 КОМАНДА 16 010 0000 ЧТБУФ СЧ (М16)
// GENERATED/FROM-LST e64.lst:790 N_GEN 0796 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000074000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST e64.lst:791 N_GEN 0797 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST e64.lst:792 N_GEN 0798 КОМАНДА 07 22 00612 10612 МОДА
// ЧТБУФ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000136200612
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST e64.lst:793 N_GEN 0799 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST e64.lst:796 N_GEN 0800 КОМАНДА 07 30 00345 10345  ПБ    Ю5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6770000037000345
    emit_word(W_0396, f);
    // === SECTION: НЕУПР ===
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST e64.lst:797 N_GEN 0801 КОМАНДА 10 010 0000 НЕУПР СЧ
// ЗОНЫ(М10)
// GENERATED/FROM-LST e64.lst:798 N_GEN 0802 КОМАНДА 00 011 0000  И     П1777
// GENERATED/N2 L: +ДИСП70/ЗОНЫ=000102 +extra 00000
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010010200110231
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST e64.lst:799 N_GEN 0803 КОМАНДА 07 26 00345 10345  ПО    Ю5
// GENERATED/FROM-LST e64.lst:800 N_GEN 0804 КОМАНДА 07 010 0045 10045  СЧ    СМ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660034534100045
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST e64.lst:801 N_GEN 0805 КОМАНДА 07 000 1673 11673 ЗП ОСТ+8
// GENERATED/FROM-LST e64.lst:802 N_GEN 0806 КОМАНДА 00 010 0000  СЧ    ЗАВР
// GENERATED/N2 R: +ДИСП70/ЗАВР=000156 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400167300100156
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST e64.lst:803 N_GEN 0807 КОМАНДА 07 000 0045 10045  ЗП    СМ
// GENERATED/FROM-LST e64.lst:804 N_GEN 0808 КОМАНДА 07 22 00732 10732 МОДА
// ТИГР2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400004536200732
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST e64.lst:806 N_GEN 0809 КОМАНДА 12 31 00000  ПВ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000053100000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST e64.lst:807 N_GEN 0810 КОМАНДА 07 010 1673 11673 СЧ ОСТ+8
// GENERATED/FROM-LST e64.lst:808 N_GEN 0811 КОМАНДА 07 000 0045 10045  ЗП    СМ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167334000045
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST e64.lst:809 N_GEN 0812 КОМАНДА 07 30 00335 10335 ПБ Ю5Б
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700033502200000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST e64.lst:811 N_GEN 0813 КОМАНДА 14 25 00001 И72 СЛИА 1(М14)
// GENERATED/FROM-LST e64.lst:813 N_GEN 0815 КОМАНДА 07 22 01175 11175 МОДА И40
// COMMENT-SOURCE e64.be:759 ПБ АЛОЗ
// PROVENANCE lst-code PROVED  OBJECT 6250000136201175
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST e64.lst:815 N_GEN 0816 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST e64.lst:817 N_GEN 0818 КОМАНДА 00 011 0104  ААХ   Е47
// GENERATED/FROM-LST e64.lst:818 N_GEN 0819 КОМАНДА 00 012 0104  АЕХ   Е47
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010400120104
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST e64.lst:819 N_GEN 0820 КОМАНДА 07 000 1567 АТХ ’1567’(7)
// GENERATED/FROM-LST e64.lst:820 N_GEN 0821 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156700420010
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST e64.lst:821 N_GEN 0822 КОМАНДА 07 000 1554 11554 ЗП Б5+5
// АДР. НАЧАЛА
// GENERATED/FROM-LST e64.lst:822 N_GEN 0823 КОМАНДА 07 005 1551 11551 ВЧ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155434051551
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST e64.lst:823 N_GEN 0824 КОМАНДА 07 27 00663 10663 ПЕ И8В
// ЕСЛИ ВЫДАЕТ. НЕ 1 ЯЧЕЙКА
// GENERATED/FROM-LST e64.lst:824 N_GEN 0825 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670066300420010
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST e64.lst:825 N_GEN 0826 КОМАНДА 07 000 1551 11551 ЗП Б5+2
// GENERATED/FROM-LST e64.lst:826 N_GEN 0827 КОМАНДА 07 22 01175 11175 МОДА И40
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155136201175
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST e64.lst:828 N_GEN 0828 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST e64.lst:829 N_GEN 0829 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST e64.lst:830 N_GEN 0830 КОМАНДА 10 044 0014  УИИ   М14(М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000040440014
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST e64.lst:831 N_GEN 0831 КОМАНДА 00 011 0000  И     Е46Е45
// GENERATED/FROM-LST e64.lst:832 N_GEN 0832 КОМАНДА 07 27 00663 10663 ПЕ И8В
// НЕТ
// GENERATED/N2 L: +ДИСП70/Е46Е45=000542 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054236700663
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST e64.lst:833 N_GEN 0833 КОМАНДА 12 24 00036 УИА 30(М12)
// НОМЕР ТЕКСТА АВОСТА
// GENERATED/FROM-LST e64.lst:834 N_GEN 0834 КОМАНДА 07 010 1557 11557 СЧ Б5+8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240003634101557
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST e64.lst:835 N_GEN 0835 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST e64.lst:836 N_GEN 0836 КОМАНДА 07 26 00500 10500 ПО АЛГОЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005036600500
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST e64.lst:837 N_GEN 0837 КОМАНДА 07 012 1260 11260 НТЖ КОН22
// GENERATED/FROM-LST e64.lst:838 N_GEN 0838 КОМАНДА 07 26 00500 10500 ПО АЛГОЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412126036600500
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST e64.lst:839 N_GEN 0839 КОМАНДА 00 012 0112  НТЖ   Е41
// GENERATED/FROM-LST e64.lst:840 N_GEN 0840 КОМАНДА 07 26 00500 10500 ПО АЛГОЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012011236600500
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST e64.lst:841 N_GEN 0841 КОМАНДА 07 22 01200 11200 МОДА ВЫБ1
// GENERATED/FROM-LST e64.lst:842 N_GEN 0842 КОМАНДА 17 24 00000  УИА   (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120076400000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST e64.lst:843 N_GEN 0843 КОМАНДА 07 22 01174 11174 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST e64.lst:844 N_GEN 0844 КОМАНДА 11 31 00000  ПВ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620117447100000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST e64.lst:845 N_GEN 0845 КОМАНДА 07 22 00310 10310 МОДА БР82
// GENERATED/FROM-LST e64.lst:846 N_GEN 0846 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620031063400000
    emit_word(W_0420, f);
    // === SECTION: И76 ===
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST e64.lst:847 N_GEN 0847 КОМАНДА 07 22 01174 11174 И76 МОДА
// ВЫБСИМ
// GENERATED/FROM-LST e64.lst:848 N_GEN 0848 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620117423700000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST e64.lst:849 N_GEN 0849 КОМАНДА 00 005 0000  ВЧ    П140
// GENERATED/FROM-LST e64.lst:850 N_GEN 0850 КОМАНДА 07 27 01174 11174 ПЕ ВЫБСИМ
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005054436701174
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST e64.lst:851 N_GEN 0851 КОМАНДА 04 24 77777  УИА   -1(М4)
// GENERATED/FROM-LST e64.lst:852 N_GEN 0852 КОМАНДА 07 010 1261 11261  СЧ    О
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247777734101261
    emit_word(W_0423, f);
    // === SECTION: И78 ===
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST e64.lst:853 N_GEN 0853 КОМАНДА 07 000 1555 11555 И78 ЗП
// Б5+6 БЛОК СРАВН. НА СИМВ. ПОВТОР. И
// GENERATED/FROM-LST e64.lst:854 N_GEN 0854 КОМАНДА 07 26 00654 10654 ПО И75
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155536600654
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST e64.lst:855 N_GEN 0855 КОМАНДА 00 011 0000 И П377 НОМЕР
// ПОЗИЦИИ
// GENERATED/FROM-LST e64.lst:856 N_GEN 0856 КОМАНДА 07 012 1566 11566 НТЖ СИМВ
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054634121566
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST e64.lst:857 N_GEN 0857 КОМАНДА 07 26 01174 11174 ПО ВЫБСИМ
// GENERATED/FROM-LST e64.lst:858 N_GEN 0858 КОМАНДА 07 010 1555 11555 СЧ Б5+6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660117434101555
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST e64.lst:861 N_GEN 0859 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST e64.lst:862 N_GEN 0860 КОМАНДА 07 30 00650 10650 ПБ И78
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011037000650
    emit_word(W_0427, f);
    // === SECTION: И75 ===
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST e64.lst:863 N_GEN 0861 КОМАНДА 15 25 77606 И75 СЛИА
// -’172’(М15)
// GENERATED/FROM-LST e64.lst:864 N_GEN 0862 КОМАНДА 07 22 00661 10661 МОДА И77
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657760636200661
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST e64.lst:865 N_GEN 0863 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:866 N_GEN 0864 КОМАНДА 15 25 77573 СЛИА
// -’205’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577573
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST e64.lst:867 N_GEN 0865 КОМАНДА 07 22 00661 10661 МОДА И77
// GENERATED/FROM-LST e64.lst:868 N_GEN 0866 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620066167400000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST e64.lst:869 N_GEN 0867 КОМАНДА 15 25 00146 СЛИА ’146’(М15)
// GENERATED/FROM-LST e64.lst:870 N_GEN 0868 КОМАНДА 07 22 00645 10645 МОДА И76
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650014636200645
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST e64.lst:871 N_GEN 0869 КОМАНДА 15 35 00000 ПИНО (М15) ЕСЛИ
// ПРИЗНАК НЕ НАЙДЕН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6750000002200000
    emit_word(W_0432, f);
    // === SECTION: И77 ===
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST e64.lst:873 N_GEN 0870 КОМАНДА 14 25 77777 И77 СЛИА
// -1(М14)
// GENERATED/FROM-LST e64.lst:874 N_GEN 0871 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777700420014
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST e64.lst:875 N_GEN 0872 КОМАНДА 07 000 1551 11551 ЗП Б5+2
// АДРЕС КОНЦА ВЫДАВ. МАССИВА
// GENERATED/FROM-LST e64.lst:876 N_GEN 0873 КОМАНДА 07 30 00672 10672  ПБ    И8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155137000672
    emit_word(W_0434, f);
    // === SECTION: И8В ===
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST e64.lst:877 N_GEN 0874 КОМАНДА 10 044 0014 И8В УИИ
// М14(М10) ВЫДАВ. МАССИВ ПРИНАДЛ. МАТЕМ.
// GENERATED/FROM-LST e64.lst:878 N_GEN 0875 КОМАНДА 12 24 00072  УИА   58(М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001452400072
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST e64.lst:879 N_GEN 0876 КОМАНДА 07 22 01175 11175 МОДА И40
// GENERATED/FROM-LST e64.lst:880 N_GEN 0877 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620117577100000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST e64.lst:881 N_GEN 0878 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST e64.lst:882 N_GEN 0879 КОМАНДА 00 013 0000  СЛЦ   П1777
// GENERATED/N2 R: +ДИСП70/П1777=000231 +extra 30000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042001400130231
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST e64.lst:883 N_GEN 0880 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e64.lst:884 N_GEN 0881 КОМАНДА 07 005 1551 11551 ВЧ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001434051551
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST e64.lst:885 N_GEN 0882 КОМАНДА 07 27 01175 11175 ПЕ И40
// GENERATED/FROM-LST e64.lst:886 N_GEN 0883 КОМАНДА 07 010 1551 11551 СЧ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670117534101551
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST e64.lst:887 N_GEN 0884 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e64.lst:888 N_GEN 0885 КОМАНДА 07 22 01175 11175 МОДА И40
// АК. ПРИНАДЛ. МАТЕМАТ.
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001436201175
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST e64.lst:890 N_GEN 0886 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100000
    emit_word(W_0441, f);
    // === SECTION: И8 ===
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST e64.lst:891 N_GEN 0887 КОМАНДА 03 044 0014 И8 УИИ М14(М3)
// GENERATED/FROM-LST e64.lst:892 N_GEN 0888 КОМАНДА 15 24 77723  УИА   -45(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1444001466477723
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST e64.lst:893 N_GEN 0889 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000002200000
    emit_word(W_0443, f);
    // === SECTION: И8А ===
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST e64.lst:895 N_GEN 0890 КОМАНДА 07 22 01650 11650 И8А МОДА
// МАТР1+1 ЧИСТКА МАТРИЦЫ
// GENERATED/FROM-LST e64.lst:896 N_GEN 0891 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620165064000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST e64.lst:897 N_GEN 0892 КОМАНДА 07 22 00674 10674 МОДА И8А
// GENERATED/FROM-LST e64.lst:898 N_GEN 0893 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620067467700000
    emit_word(W_0445, f);
    // === SECTION: УИА ===
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST e64.lst:899 N_GEN 0894 КОМАНДА 12 24 00071 УИА УИА 57(М12)
// GENERATED/FROM-LST e64.lst:900 N_GEN 0895 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240007162500001
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST e64.lst:901 N_GEN 0896 КОМАНДА 07 22 01175 11175 МОДА И40
// GENERATED/FROM-LST e64.lst:902 N_GEN 0897 КОМАНДА 17 31 00000  ПВ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620117577100000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST e64.lst:903 N_GEN 0898 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST e64.lst:904 N_GEN 0899 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054500130162
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST e64.lst:905 N_GEN 0900 КОМАНДА 07 013 1603 11603 СЛЦ
// МАТР-1 КОЛ-ВО ВЫДАВ. СТОЛБЦОВ
// GENERATED/FROM-LST e64.lst:906 N_GEN 0901 КОМАНДА 07 000 1603 11603 ЗП МАТР-1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3413160334001603
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST e64.lst:907 N_GEN 0902 КОМАНДА 12 24 00042  УИА   34(М12)
// GENERATED/FROM-LST e64.lst:908 N_GEN 0903 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240004200360113
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST e64.lst:909 N_GEN 0904 КОМАНДА 07 27 00310 10310 ПЕ БР82
// GENERATED/FROM-LST e64.lst:910 N_GEN 0905 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670031034101552
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST e64.lst:911 N_GEN 0906 КОМАНДА 00 011 0133 И Е24 ПОСЛЕДН.
// ИНФ. СЛОВО
// GENERATED/FROM-LST e64.lst:912 N_GEN 0907 КОМАНДА 07 26 00676 10676 ПО УИА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013336600676
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST e64.lst:913 N_GEN 0908 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:914 N_GEN 0909 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360124
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST e64.lst:915 N_GEN 0910 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST e64.lst:916 N_GEN 0911 КОМАНДА 07 000 1556 11556 ЗП Б5+7
// ЧИСЛО ПРОТ. В КОНЦЕ ЭКСТРАК.
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116334001556
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST e64.lst:917 N_GEN 0912 КОМАНДА 07 010 1255 11255 СЧ ЗВОН
// GENERATED/FROM-LST e64.lst:920 N_GEN 0915 КОМАНДА 07 26 00715 10715 ПО АЛГ
// COMMENT-SOURCE e64.be:858 ПБ АЛГОЛ1
// COMMENT-SOURCE e64.be:859 АЛГОЛ1
// PROVENANCE lst-code PROVED  OBJECT 3410125536600715
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST e64.lst:921 N_GEN 0916 КОМАНДА 07 010 1551 11551 СЧ Б5+2
// GENERATED/FROM-LST e64.lst:922 N_GEN 0917 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155100400012
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST e64.lst:923 N_GEN 0918 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST e64.lst:926 N_GEN 0919 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200050100000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST e64.lst:927 N_GEN 0920 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:928 N_GEN 0921 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001552
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST e64.lst:929 N_GEN 0922 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST e64.lst:930 N_GEN 0923 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110436
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST e64.lst:931 N_GEN 0924 КОМАНДА 07 000 1556 11556 ЗП Б5+7
// ПРОТЯЖ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155602200000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST e64.lst:933 N_GEN 0925 КОМАНДА 07 010 1557 11557 АЛГ СЧ
// Б5+8
// GENERATED/FROM-LST e64.lst:935 N_GEN 0927 КОМАНДА 00 011 0107  И     Е44
// COMMENT-SOURCE e64.be:871 АЛГ1
// PROVENANCE lst-code PROVED  OBJECT 3410155700110107
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST e64.lst:936 N_GEN 0928 КОМАНДА 07 26 00730 10730 ПО И3
// ЕСЛИ ВЫДАЧА В СТРОКИ
// GENERATED/FROM-LST e64.lst:937 N_GEN 0929 КОМАНДА 07 010 1557 11557 СЧ Б5+8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660073034101557
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST e64.lst:938 N_GEN 0930 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST e64.lst:939 N_GEN 0931 КОМАНДА 07 27 00730 10730  ПЕ    И3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011011236700730
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST e64.lst:940 N_GEN 0932 КОМАНДА 07 010 1557 11557 СЧ Б5+8
// GENERATED/FROM-LST e64.lst:941 N_GEN 0933 КОМАНДА 00 011 0137  И     Е20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155700110137
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST e64.lst:942 N_GEN 0934 КОМАНДА 07 27 00730 10730  ПЕ    И3
// GENERATED/FROM-LST e64.lst:943 N_GEN 0935 КОМАНДА 07 010 1551 11551 СЧ Б5+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670073034101551
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST e64.lst:944 N_GEN 0936 КОМАНДА 07 005 1554 11554 ВЧ Б5+5
// GENERATED/FROM-LST e64.lst:945 N_GEN 0937 КОМАНДА 00 013 0162 СЛЦ Е1 ДЛИНА
// МАССИВА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405155400130162
    emit_word(W_0466, f);
    // === SECTION: И4 ===
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST e64.lst:946 N_GEN 0938 КОМАНДА 07 000 1663 11663 И4 ЗП ОСТ
// GENERATED/FROM-LST e64.lst:947 N_GEN 0939 КОМАНДА 07 005 1603 11603 ВЧ МАТР-1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166334051603
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST e64.lst:948 N_GEN 0940 КОМАНДА 06 25 00001 СЛИА 1(М6)
// ЧИСЛО СТРОК
// GENERATED/FROM-LST e64.lst:949 N_GEN 0941 КОМАНДА 07 26 00723 10723  ПО    И4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250000136600723
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST e64.lst:950 N_GEN 0942 КОМАНДА 07 010 1663 11663 СЧ ОСТ
// GENERATED/FROM-LST e64.lst:951 N_GEN 0943 КОМАНДА 07 000 1603 11603 ЗП МАТР-1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410166334001603
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST e64.lst:952 N_GEN 0944 КОМАНДА 06 25 77777  СЛИА  -1(М6)
// GENERATED/FROM-LST e64.lst:953 N_GEN 0945 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777700420006
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST e64.lst:954 N_GEN 0946 КОМАНДА 07 000 1664 11664 ЗП ОСТ+1
// ЧИСЛО СТРОК В ВЫДАЧЕ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166402200000
    emit_word(W_0471, f);
    // === SECTION: И3 ===
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST e64.lst:956 N_GEN 0947 КОМАНДА 00 010 0162 И3 СЧ Е1
// GENERATED/FROM-LST e64.lst:957 N_GEN 0948 КОМАНДА 07 000 1665 11665 ЗП ОСТ+2
// СТРОКА ДЛЯ ПРОТЯЖКИ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016234001665
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST e64.lst:958 N_GEN 0949 КОМАНДА 07 22 01002 11002 МОДА И10
// GENERATED/FROM-LST e64.lst:959 N_GEN 0950 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620100252400000
    emit_word(W_0473, f);
    // === SECTION: ТИГР2 ===
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST e64.lst:960 N_GEN 0951 КОМАНДА 00 24 00003  ТИГР2  VТМ   3
// GENERATED/FROM-LST e64.lst:961 N_GEN 0952 КОМАНДА 07 010 1547 11547  СЧ    Б5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334101547
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST e64.lst:962 N_GEN 0953 КОМАНДА 00 011 0000  И     П77
// GENERATED/FROM-LST e64.lst:963 N_GEN 0954 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/N2 L: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011017200360072
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST e64.lst:964 N_GEN 0955 КОМАНДА 00 015 0155  ИЛИ   Е6
// GENERATED/FROM-LST e64.lst:965 N_GEN 0956 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ЗАПРОС АБЗАЦА
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015567104516
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST e64.lst:966 N_GEN 0957 КОМАНДА 00 24 00003  VТМ   3
// GENERATED/FROM-LST e64.lst:973 N_GEN 0964 КОМАНДА 00 036 0070  СДА   64-8
// COMMENT-SOURCE e64.be:903 ЗП ОСТ+3
// COMMENT-SOURCE e64.be:904 МОД СМ
// COMMENT-SOURCE e64.be:905 УИА (М17)
// COMMENT-SOURCE e64.be:906 ПВ ЗАНПР(М15)
// COMMENT-SOURCE e64.be:907 СЧ ОСТ+3
// COMMENT-SOURCE e64.be:908 T nop
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST e64.lst:974 N_GEN 0965 КОМАНДА 07 000 1666 11666 ЗП ОСТ+3
// АДРЕС АБЗАЦА
// GENERATED/FROM-LST e64.lst:975 N_GEN 0966 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400166600400014
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST e64.lst:976 N_GEN 0967 КОМАНДА 07 23 00045  МОД   ’45’(7)
// GENERATED/FROM-LST e64.lst:977 N_GEN 0968 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630004576400000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST e64.lst:979 N_GEN 0969 КОМАНДА 15 31 04325 ПВ ’4325’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067104325
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST e64.lst:980 N_GEN 0970 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST e64.lst:981 N_GEN 0971 КОМАНДА 07 010 1666 СЧ ’1666’(7)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334101666
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST e64.lst:982 N_GEN 0972 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST e64.lst:983 N_GEN 0973 КОМАНДА 00 013 0000  СЛЦ   НОММЛ3
// GENERATED/N2 R: +ДИСП70/НОММЛ3=000607 +extra 30000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007600130607
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST e64.lst:984 N_GEN 0974 КОМАНДА 07 000 1553 11553 ЗП Б5+4
// GENERATED/FROM-LST e64.lst:985 N_GEN 0975 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155326400001
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST e64.lst:986 N_GEN 0976 КОМАНДА 07 23 01550 11550 МОД ИПЗ
// GENERATED/FROM-LST e64.lst:987 N_GEN 0977 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/N2 R: +СОСТАВ/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100077
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST e64.lst:988 N_GEN 0978 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST e64.lst:991 N_GEN 0979 КОМАНДА 14 000 0401  ЗП    257(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000160000401
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST e64.lst:992 N_GEN 0980 КОМАНДА 14 000 1001  ЗП    513(М14)
// GENERATED/FROM-LST e64.lst:993 N_GEN 0981 КОМАНДА 14 000 1401  ЗП    769(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000100160001401
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST e64.lst:994 N_GEN 0982 КОМАНДА 07 010 0045 10045  СЧ    СМ
// GENERATED/FROM-LST e64.lst:995 N_GEN 0983 КОМАНДА 00 012 0000 НТЖ ЗАВР АВРАСП
// GENERATED/N2 R: +ДИСП70/ЗАВР=000156 +extra 20000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410004500120156
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST e64.lst:996 N_GEN 0984 КОМАНДА 07 26 00767 10767 ПО АВР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660076702200000
    emit_word(W_0488, f);
    // === SECTION: ТИГР ===
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST e64.lst:998 N_GEN 0985 КОМАНДА 07 23 01550 11550 ТИГР МОД
// ИПЗ
// GENERATED/FROM-LST e64.lst:999 N_GEN 0986 КОМАНДА 00 010 0000  СЧ    ШЗНМБ+2
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100053
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST e64.lst:1000 N_GEN 0987 КОМАНДА 00 011 0000  И     Е34П25
// GENERATED/FROM-LST e64.lst:1001 N_GEN 0988 КОМАНДА 07 22 00751 10751 МОДА И9А
// НА ТТРАКТ ЗА ЗОНОЙ
// GENERATED/N2 L: +ДИСП70/Е34П25=000517 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051736200751
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST e64.lst:1002 N_GEN 0989 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST e64.lst:1003 N_GEN 0990 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000002400003
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST e64.lst:1004 N_GEN 0991 КОМАНДА 07 26 00467 10467 ПО
// БР171А
// GENERATED/FROM-LST e64.lst:1005 N_GEN 0992 КОМАНДА 07 013 1553 11553 СЛЦ Б5+4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660046734131553
    emit_word(W_0492, f);
    // === SECTION: .ЗАН1 ===
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST e64.lst:1006 N_GEN 0993 КОМАНДА 07 000 1672 11672 ЗП ОСТ+7
// КУС ЗП НА ДИСК
// GENERATED/FROM-LST e64.lst:1009 N_GEN 0996 КОМАНДА 07 23 01550 11550 МОД ИПЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400167236301550
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST e64.lst:1010 N_GEN 0997 КОМАНДА 00 010 0000  СЧ    ШИФРМ
// GENERATED/N2 L: +СОСТАВ/ШИФРМ=000077 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010007702200000
    emit_word(W_0494, f);
    // === SECTION: М ===
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST e64.lst:1012 N_GEN 0998 КОМАНДА 14 000 0001 М ЗП 1(М14)
// GENERATED/FROM-LST e64.lst:1013 N_GEN 0999 КОМАНДА 14 000 0401 ЗП 257(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000160000401
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST e64.lst:1014 N_GEN 1000 КОМАНДА 14 000 1001 ЗП 513(М14)
// GENERATED/FROM-LST e64.lst:1015 N_GEN 1001 КОМАНДА 14 000 1401 ЗП 769(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000100160001401
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST e64.lst:1016 N_GEN 1002 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST e64.lst:1017 N_GEN 1003 КОМАНДА 17 24 00002  УИА   2(М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000076400002
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST e64.lst:1018 N_GEN 1004 КОМАНДА 07 26 00763 10763 ПО ТИГР3
// НЕТ ВЫДАЧ
// GENERATED/FROM-LST e64.lst:1019 N_GEN 1005 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660076300400017
    emit_word(W_0498, f);
    // === SECTION: ТИГР3 ===
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST e64.lst:1020 N_GEN 1006 КОМАНДА 14 045 0017 ТИГР3 СЛИ
// М17(М14)
// GENERATED/FROM-LST e64.lst:1021 N_GEN 1007 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6045001700360117
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST e64.lst:1022 N_GEN 1008 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST e64.lst:1023 N_GEN 1009 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001400100000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST e64.lst:1024 N_GEN 1010 КОМАНДА 07 23 01666 11666 МОД
// ОСТ+3
// GENERATED/FROM-LST e64.lst:1025 N_GEN 1011 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630166600000000
    emit_word(W_0501, f);
    // === SECTION: .ПБУФ1 ===
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST e64.lst:1026 N_GEN 1012 КОМАНДА 12 30 00000  ПБ    (М12)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5300000002200000
    emit_word(W_0502, f);
    // === SECTION: АВР ===
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST e64.lst:1030 N_GEN 1015 КОМАНДА 07 010 1546 11546 АВР СЧ
// ОТЛ
// GENERATED/FROM-LST e64.lst:1031 N_GEN 1016 КОМАНДА 07 26 00772 10772 ПО
// ФИКАВР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410154636600772
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST e64.lst:1032 N_GEN 1017 КОМАНДА 00 23  0000  МОД   ТУС+15
// GENERATED/FROM-LST e64.lst:1033 N_GEN 1018 КОМАНДА 00 010 0000  СЧ    ИЗАХВ
// GENERATED/N2 L: +ДИСП70/ТУС=002123 +literal 00017 +extra 00000
// GENERATED/N2 R: +СОСТАВ/ИЗАХВ=000031 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0230214200100031
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST e64.lst:1034 N_GEN 1019 КОМАНДА 00 011 0103  И     Е48
// GENERATED/FROM-LST e64.lst:1035 N_GEN 1020 КОМАНДА 07 26 00751 10751 ПО ТИГР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010336600751
    emit_word(W_0505, f);
    // === SECTION: ФИКАВР ===
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST e64.lst:1036 N_GEN 1021 КОМАНДА 14 010 0000 ФИКАВР СЧ
// (М14)
// GENERATED/FROM-LST e64.lst:1037 N_GEN 1022 КОМАНДА 07 26 00751 10751 ПО ТИГР
// НЕТ ВЫДАЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010000036600751
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST e64.lst:1038 N_GEN 1023 КОМАНДА 07 010 0524 10524 СЧ НУЛЯЧ
// GENERATED/FROM-LST e64.lst:1039 N_GEN 1024 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410052460150000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST e64.lst:1040 N_GEN 1025 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST e64.lst:1041 N_GEN 1026 КОМАНДА 14 000 0400 ЗП 256(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000060000400
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST e64.lst:1042 N_GEN 1027 КОМАНДА 14 000 1000 ЗП 512(М14)
// GENERATED/FROM-LST e64.lst:1043 N_GEN 1028 КОМАНДА 14 000 1400 ЗП 768(М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000100060001400
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST e64.lst:1044 N_GEN 1029 КОМАНДА 07 23 01550 11550 МОД ИПЗ
// GENERATED/FROM-LST e64.lst:1045 N_GEN 1030 КОМАНДА 00 010 0000  СЧ    ШЗНМБ+2
// GENERATED/N2 R: +ДИСП70/ШЗНМБ=000051 +literal 00002 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3630155000100053
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST e64.lst:1046 N_GEN 1031 КОМАНДА 00 011 0000  И     Е34П25
// GENERATED/FROM-LST e64.lst:1047 N_GEN 1032 КОМАНДА 07 013 1553 11553 СЛЦ Б5+4
// GENERATED/N2 L: +ДИСП70/Е34П25=000517 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051734131553
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST e64.lst:1048 N_GEN 1033 КОМАНДА 07 044 0015  МТJ   М15(М7)
// GENERATED/FROM-LST e64.lst:1049 N_GEN 1034 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3444001573105176
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST e64.lst:1050 N_GEN 1035 КОМАНДА 15 25 00751 СЛИА
// ТИГР-Э64(М15)
// GENERATED/FROM-LST e64.lst:1051 N_GEN 1036 КОМАНДА 07 30 00467 10467 ПБ
// БР171А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650075137000467
    emit_word(W_0513, f);
    // === SECTION: И10 ===
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST e64.lst:1052 N_GEN 1037 КОМАНДА 03 25 00001 И10 СЛИА 1(М3)
// СЧИТ. ОЧЕРЕДН. ИНФ. СЛОВА
// GENERATED/FROM-LST e64.lst:1053 N_GEN 1038 КОМАНДА 00 24 02000  УИА   ’2000’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000102402000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST e64.lst:1056 N_GEN 1039 КОМАНДА 03 010 0000  СЧ    (М3)
// GENERATED/FROM-LST e64.lst:1057 N_GEN 1040 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410000002400003
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST e64.lst:1058 N_GEN 1041 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1059 N_GEN 1042 КОМАНДА 00 036 0154  СДА   64+44
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155200360154
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST e64.lst:1060 N_GEN 1043 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST e64.lst:1061 N_GEN 1044 КОМАНДА 07 000 1674 11674 ЗП ОСТ+9
// ВИД ПЕЧАТИ
// GENERATED/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011116334001674
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST e64.lst:1062 N_GEN 1045 КОМАНДА 07 22 01220 11220 МОДА
// БР20А
// GENERATED/FROM-LST e64.lst:1063 N_GEN 1046 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620122046400000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST e64.lst:1064 N_GEN 1047 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1065 N_GEN 1048 КОМАНДА 00 036 0114  СДА   64+12
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360114
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST e64.lst:1066 N_GEN 1049 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST e64.lst:1067 N_GEN 1050 КОМАНДА 07 000 1673 11673 ЗП ОСТ+8
// РАССТ. МЕЖДУ СТОЛБЦ.
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054534001673
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST e64.lst:1068 N_GEN 1051 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1069 N_GEN 1052 КОМАНДА 00 011 0104  И     Е47
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200110104
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST e64.lst:1070 N_GEN 1053 КОМАНДА 00 012 0104  НТЖ   Е47
// GENERATED/FROM-LST e64.lst:1071 N_GEN 1054 КОМАНДА 07 000 1567 11567 ЗП
// СИМВ+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012010434001567
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST e64.lst:1072 N_GEN 1055 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1073 N_GEN 1056 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410155200110545
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST e64.lst:1074 N_GEN 1057 КОМАНДА 07 000 1675 11675 ЗП
// ОСТ+10 ЧИСЛО СТОЛБЦ.-1
// GENERATED/FROM-LST e64.lst:1075 N_GEN 1058 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400167534101552
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST e64.lst:1076 N_GEN 1059 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST e64.lst:1077 N_GEN 1060 КОМАНДА 00 011 0000  И     П177
// GENERATED/N2 R: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036013000110545
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST e64.lst:1078 N_GEN 1061 КОМАНДА 07 000 1676 11676 ЗП
// ОСТ+11 ЧИСЛО СИМВ. В КОНСТАНТЕ
// GENERATED/FROM-LST e64.lst:1079 N_GEN 1062 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400167634101552
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST e64.lst:1080 N_GEN 1063 КОМАНДА 00 011 0133  И     Е24
// GENERATED/FROM-LST e64.lst:1081 N_GEN 1064 КОМАНДА 07 000 1677 11677 ЗП
// ОСТ+12 КОНЕЦ ИНФ. СЛОВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011013334001677
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST e64.lst:1082 N_GEN 1065 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1083 N_GEN 1066 КОМАНДА 00 036 0144  СДА   64+36
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360144
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST e64.lst:1084 N_GEN 1067 КОМАНДА 00 011 0000  И     П177
// GENERATED/FROM-LST e64.lst:1085 N_GEN 1068 КОМАНДА 07 30 01024 11024 ПБ И12
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054537001024
    emit_word(W_0529, f);
    // === SECTION: И9 ===
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST e64.lst:1086 N_GEN 1069 КОМАНДА 00 005 0162 И9 ВЧ Е1
// GENERATED/FROM-LST e64.lst:1087 N_GEN 1070 КОМАНДА 07 000 1675 11675 ЗП
// ОСТ+10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005016234001675
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST e64.lst:1088 N_GEN 1071 КОМАНДА 07 010 1601 11601 СЧ
// МАТР-3
// GENERATED/FROM-LST e64.lst:1089 N_GEN 1072 КОМАНДА 07 013 1673 11673 СЛЦ
// ОСТ+8 РАССТ. МЕЖДУ СТОЛБЦАМИ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160134131673
    emit_word(W_0531, f);
    // === SECTION: И12 ===
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST e64.lst:1090 N_GEN 1073 КОМАНДА 07 000 1601 11601 И12 ЗП
// МАТР-3 НАЧ. ПОЗИЦ.
// GENERATED/FROM-LST e64.lst:1091 N_GEN 1074 КОМАНДА 07 005 1600 11600 ВЧ
// МАТР-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160134051600
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST e64.lst:1092 N_GEN 1075 КОМАНДА 07 27 01030 11030 ПЕ И11А
// НАЧ.ПОЗИЦ. МЕНЬШЕ ТЕКУЩЕЙ
// GENERATED/FROM-LST e64.lst:1093 N_GEN 1076 КОМАНДА 07 010 1601 11601 СЧ
// МАТР-3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670103034101601
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST e64.lst:1094 N_GEN 1077 КОМАНДА 00 006 0000 ВЧОБ П177
// НОМЕР ПОЗИЦ >177
// GENERATED/FROM-LST e64.lst:1095 N_GEN 1078 КОМАНДА 07 26 01031 11031 ПО И11
// НЕТ
// GENERATED/N2 L: +ДИСП70/П177=000545 +extra 60000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0006054536601031
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST e64.lst:1096 N_GEN 1079 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST e64.lst:1097 N_GEN 1080 КОМАНДА 07 000 1601 11601 ЗП
// МАТР-3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034001601
    emit_word(W_0535, f);
    // === SECTION: И11А ===
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST e64.lst:1098 N_GEN 1081 КОМАНДА 07 22 00201 10201 И11А
// МОДА КОНСТР
// GENERATED/FROM-LST e64.lst:1099 N_GEN 1082 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620020127100000
    emit_word(W_0536, f);
    // === SECTION: И11 ===
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST e64.lst:1100 N_GEN 1083 КОМАНДА 07 010 1601 11601 И11 СЧ
// МАТР-3
// GENERATED/FROM-LST e64.lst:1101 N_GEN 1084 КОМАНДА 07 000 1600 11600 ЗП
// МАТР-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160134001600
    emit_word(W_0537, f);
    // === SECTION: И16 ===
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST e64.lst:1102 N_GEN 1085 КОМАНДА 00 24 02000 И16 УИА ’2000’
// СЧИТ. СОД. ЯЧЕЙКИ ДЛЯ ВЫДАЧИ
// GENERATED/FROM-LST e64.lst:1103 N_GEN 1086 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200040100000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST e64.lst:1104 N_GEN 1087 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:1105 N_GEN 1088 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001552
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST e64.lst:1106 N_GEN 1089 КОМАНДА 07 23 01674 11674 МОД
// ОСТ+9
// GENERATED/FROM-LST e64.lst:1107 N_GEN 1090 КОМАНДА 07 30 01035 11035 ПБ И17
// УХОД В ЗАВИСИМОСТИ ОТ ВИДА ПЕЧАТИ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3630167437001035
    emit_word(W_0540, f);
    // === SECTION: И17 ===
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST e64.lst:1108 N_GEN 1091 КОМАНДА 13 24 77773 И17 УИА
// -5(М13)
// GENERATED/FROM-LST e64.lst:1109 N_GEN 1092 КОМАНДА 07 30 01204 11204 ПБ БР
// БУКВ.-ЦИФР. ПЕЧАТЬ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777337001204
    emit_word(W_0541, f);
    // === SECTION: И17А ===
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST e64.lst:1110 N_GEN 1093 КОМАНДА 11 24 77777 И17А УИА
// -1(М11)
// GENERATED/FROM-LST e64.lst:1111 N_GEN 1094 КОМАНДА 07 30 01157 11157 ПБ БР54
// КОМАНДЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647777737001157
    emit_word(W_0542, f);
    // === SECTION: И17Б ===
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST e64.lst:1112 N_GEN 1095 КОМАНДА 07 010 1676 11676 И17Б СЧ
// ОСТ+11
// GENERATED/FROM-LST e64.lst:1113 N_GEN 1096 КОМАНДА 07 30 01144 11144 ПБ БР51
// КОНСТАНТЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167637001144
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST e64.lst:1114 N_GEN 1097 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST e64.lst:1115 N_GEN 1098 КОМАНДА 07 30 01045 11045 ПБ ЧИСЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000037001045
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST e64.lst:1116 N_GEN 1099 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST e64.lst:1117 N_GEN 1100 КОМАНДА 07 30 01035 11035 ПБ И17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000037001035
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST e64.lst:1118 N_GEN 1101 КОМАНДА 11 24 77777  УИА   -1(М11)
// GENERATED/FROM-LST e64.lst:1121 N_GEN 1102 КОМАНДА 07 30 01036 11036 ПБ И17А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647777737001036
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST e64.lst:1122 N_GEN 1103 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST e64.lst:1123 N_GEN 1104 КОМАНДА 07 30 01117 11117 ПБ ПЕЧ4Р
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010437001117
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST e64.lst:1124 N_GEN 1105 КОМАНДА 00 010 0104  СЧ    Е47
// GENERATED/FROM-LST e64.lst:1125 N_GEN 1106 КОМАНДА 07 30 01117 11117 ПБ ПЕЧ4Р
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010010437001117
    emit_word(W_0548, f);
    // === SECTION: ЧИСЛ ===
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST e64.lst:1126 N_GEN 1107 КОМАНДА 11 24 00012 ЧИСЛ УИА
// 10(М11)
// GENERATED/FROM-LST e64.lst:1127 N_GEN 1108 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640001200110112
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST e64.lst:1128 N_GEN 1109 КОМАНДА 07 26 01047 11047 ПО И21А
// GENERATED/FROM-LST e64.lst:1129 N_GEN 1110 КОМАНДА 11 24 00013  УИА   11(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660104746400013
    emit_word(W_0550, f);
    // === SECTION: И21А ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST e64.lst:1130 N_GEN 1111 КОМАНДА 07 010 1552 11552 И21А СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1131 N_GEN 1112 КОМАНДА 00 037 0040  РЖА   ’40’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200370040
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST e64.lst:1132 N_GEN 1113 КОМАНДА 00 007 0000  ВЧАБ
// GENERATED/FROM-LST e64.lst:1133 N_GEN 1114 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0007000034001552
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST e64.lst:1134 N_GEN 1115 КОМАНДА 00 037 0004  РЖА   4
// GENERATED/FROM-LST e64.lst:1135 N_GEN 1116 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000456400000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST e64.lst:1136 N_GEN 1117 КОМАНДА 07 26 01064 11064 ПО И23
// GENERATED/FROM-LST e64.lst:1137 N_GEN 1118 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660106456400001
    emit_word(W_0554, f);
    // === SECTION: И21 ===
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST e64.lst:1138 N_GEN 1119 КОМАНДА 07 000 1552 11552 И21 ЗП
// Б5+3
// GENERATED/FROM-LST e64.lst:1139 N_GEN 1120 КОМАНДА 07 005 1266 11266 ВЧ
// =Е’10’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155234051266
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST e64.lst:1140 N_GEN 1121 КОМАНДА 07 27 01060 11060 ПЕ И22
// GENERATED/FROM-LST e64.lst:1141 N_GEN 1122 КОМАНДА 13 25 00012  СЛИА  10(М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670106056500012
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST e64.lst:1142 N_GEN 1123 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1143 N_GEN 1124 КОМАНДА 07 017 1057 11057 УМН
// ВОЛ10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155234171057
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST e64.lst:1144 N_GEN 1125 КОМАНДА 07 30 01053 11053 ПБ И21
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700105302200000
    emit_word(W_0558, f);
    // === SECTION: ВОЛ10 ===
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST e64.lst:1146 N_GEN 1126 КОМАНДА 1755574677 547304 ВОЛ10
// КОНД В’1755574677547304’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1755574677547304
    emit_word(W_0559, f);
    // === SECTION: И22 ===
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST e64.lst:1147 N_GEN 1127 КОМАНДА 07 010 1552 11552 И22 СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1148 N_GEN 1128 КОМАНДА 00 005 0000  ВЧ    Ч1Д
// GENERATED/N2 R: +ДИСП70/Ч1Д=000245 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410155200050245
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST e64.lst:1149 N_GEN 1129 КОМАНДА 07 26 01064 11064 ПО И23
// GENERATED/FROM-LST e64.lst:1150 N_GEN 1130 КОМАНДА 13 25 77777  СЛИА  -1(М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660106456577777
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST e64.lst:1151 N_GEN 1131 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1152 N_GEN 1132 КОМАНДА 07 017 1266 11266 УМН
// =Е’10’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155234171266
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST e64.lst:1153 N_GEN 1133 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1154 N_GEN 1134 КОМАНДА 07 30 01060 11060 ПБ И22
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155237001060
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST e64.lst:1156 N_GEN 1136 КОМАНДА 07 22 00124 10124 МОДА БР5
// GENERATED/FROM-LST e64.lst:1157 N_GEN 1137 КОМАНДА 05 31 00000  ПВ    (М5)
// COMMENT-SOURCE e64.be:1154 РЖА 3
// PROVENANCE lst-code PROVED  OBJECT 3620012427100000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST e64.lst:1158 N_GEN 1138 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST e64.lst:1159 N_GEN 1139 КОМАНДА 07 22 00111 10111 МОДА
// БР20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001136200111
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST e64.lst:1161 N_GEN 1140 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000027100000
    emit_word(W_0566, f);
    // === SECTION: И23Г ===
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST e64.lst:1162 N_GEN 1141 КОМАНДА 07 010 1676 11676 И23Г СЧ
// ОСТ+11
// GENERATED/FROM-LST e64.lst:1163 N_GEN 1142 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167646400000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST e64.lst:1164 N_GEN 1143 КОМАНДА 05 25 00005 СЛИА
// И20А-И23Г(М5)
// GENERATED/FROM-LST e64.lst:1165 N_GEN 1144 КОМАНДА 00 006 0000  ВЧОБ  П5
// GENERATED/N2 R: +ДИСП70/П5=000375 +extra 60000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2650000500060375
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST e64.lst:1166 N_GEN 1145 КОМАНДА 07 26 01072 11072 ПО И20
// GENERATED/FROM-LST e64.lst:1167 N_GEN 1146 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660107200400011
    emit_word(W_0569, f);
    // === SECTION: И20 ===
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST e64.lst:1168 N_GEN 1147 КОМАНДА 07 010 1552 11552 И20 СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1169 N_GEN 1148 КОМАНДА 00 004 0000  СЛ    ЭК9
// GENERATED/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410155200040203
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST e64.lst:1170 N_GEN 1149 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST e64.lst:1171 N_GEN 1150 КОМАНДА 07 30 00111 10111 ПБ БР20
// GENERATED/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011043637000111
    emit_word(W_0571, f);
    // === SECTION: И20А ===
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST e64.lst:1172 N_GEN 1151 КОМАНДА 07 010 1566 11566 И20А СЧ
// СИМВ
// GENERATED/FROM-LST e64.lst:1173 N_GEN 1152 КОМАНДА 00 015 0000  ИЛИ   ЭК9
// GENERATED/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410156600150203
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST e64.lst:1174 N_GEN 1153 КОМАНДА 00 037 0000  РЖА
// GENERATED/FROM-LST e64.lst:1175 N_GEN 1154 КОМАНДА 07 006 1552 11552 ВЧОБ
// Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000034061552
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST e64.lst:1176 N_GEN 1155 КОМАНДА 07 017 1266 11266 УМН
// =Е’10’
// GENERATED/FROM-LST e64.lst:1177 N_GEN 1156 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3417126600370003
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST e64.lst:1178 N_GEN 1157 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1179 N_GEN 1158 КОМАНДА 07 22 01072 11072 МОДА И20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155236201072
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST e64.lst:1180 N_GEN 1159 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST e64.lst:1182 N_GEN 1161 КОМАНДА 00 010 0156  СЧ    Е5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770000000100156
    emit_word(W_0576, f);
    // === SECTION: .СТЕПИ ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST e64.lst:1187 N_GEN 1164 КОМАНДА 07 22 00111 10111 МОДА
// БР20
// GENERATED/FROM-LST e64.lst:1188 N_GEN 1165 КОМАНДА 05 31 00000 ПВ (М5) НА
// ЗАНЕС. Е
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011127100000
    emit_word(W_0577, f);
    // === SECTION: И24А ===
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST e64.lst:1189 N_GEN 1166 КОМАНДА 00 042 0013 И24А СЧИ М13
// GENERATED/FROM-LST e64.lst:1190 N_GEN 1167 КОМАНДА 05 25 00006 СЛИА
// И25А-И24А(М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001326500006
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST e64.lst:1191 N_GEN 1168 КОМАНДА 11 24 00012  УИА   10(М11)
// GENERATED/FROM-LST e64.lst:1192 N_GEN 1169 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640001200360107
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST e64.lst:1193 N_GEN 1170 КОМАНДА 07 26 01107 11107 ПО И25
// GENERATED/FROM-LST e64.lst:1194 N_GEN 1171 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660110700420013
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST e64.lst:1195 N_GEN 1172 КОМАНДА 00 006 0000  ВЧОБ
// GENERATED/FROM-LST e64.lst:1196 N_GEN 1173 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006000000400013
    emit_word(W_0581, f);
    // === SECTION: СОСТАВ ===
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST e64.lst:1197 N_GEN 1174 КОМАНДА 11 24 00013  УИА   11(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640001302200000
    emit_word(W_0582, f);
    // === SECTION: И25 ===
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST e64.lst:1200 N_GEN 1177 КОМАНДА 00 042 0011 И25 СЧИ М11
// GENERATED/FROM-LST e64.lst:1201 N_GEN 1178 КОМАНДА 07 30 00111 10111 ПБ БР20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001137000111
    emit_word(W_0583, f);
    // === SECTION: И25А ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST e64.lst:1202 N_GEN 1179 КОМАНДА 13 25 77766 И25А СЛИА
// -10(М13)
// GENERATED/FROM-LST e64.lst:1203 N_GEN 1180 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5657776600420013
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST e64.lst:1204 N_GEN 1181 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST e64.lst:1205 N_GEN 1182 КОМАНДА 07 27 01113 11113 ПЕ И26
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010536701113
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST e64.lst:1206 N_GEN 1183 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST e64.lst:1207 N_GEN 1184 КОМАНДА 07 30 01114 11114 ПБ И27
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010016237001114
    emit_word(W_0586, f);
    // === SECTION: И26 ===
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST e64.lst:1208 N_GEN 1185 КОМАНДА 13 25 00012 И26 СЛИА
// 10(М13)
// GENERATED/FROM-LST e64.lst:1209 N_GEN 1186 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650001200100000
    emit_word(W_0587, f);
    // === SECTION: И27 ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST e64.lst:1210 N_GEN 1187 КОМАНДА 07 22 00111 10111 И27 МОДА
// БР20
// GENERATED/FROM-LST e64.lst:1211 N_GEN 1188 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011127100000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST e64.lst:1212 N_GEN 1189 КОМАНДА 07 22 00171 10171 МОДА
// БР17
// GENERATED/FROM-LST e64.lst:1213 N_GEN 1190 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620017126400000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST e64.lst:1214 N_GEN 1191 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST e64.lst:1215 N_GEN 1192 КОМАНДА 07 30 00111 10111 ПБ БР20
// КОНЕЦ ЧИС.ВЫД
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001337000111
    emit_word(W_0590, f);
    // === SECTION: ПЕЧ4Р ===
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST e64.lst:1216 N_GEN 1193 КОМАНДА 07 000 1567 11567 ПЕЧ4Р ЗП
// СИМВ+1
// GENERATED/FROM-LST e64.lst:1217 N_GEN 1194 КОМАНДА 07 010 1676 11676 СЧ
// ОСТ+11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156734101676
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST e64.lst:1218 N_GEN 1195 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST e64.lst:1219 N_GEN 1196 КОМАНДА 15 24 00020  УИА   16(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001166400020
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST e64.lst:1220 N_GEN 1197 КОМАНДА 07 26 00171 10171 ПО БР17
// GENERATED/FROM-LST e64.lst:1221 N_GEN 1198 КОМАНДА 00 006 0000  ВЧОБ  ПР13
// GENERATED/N2 R: +ДИСП70/П13=000217 +extra 60000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660017100060217
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST e64.lst:1222 N_GEN 1199 КОМАНДА 07 26 01123 11123 ПО ОБХОД
// GENERATED/FROM-LST e64.lst:1223 N_GEN 1200 КОМАНДА 11 24 00014  УИА   12(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660112346400014
    emit_word(W_0594, f);
    // === SECTION: ОБХОД ===
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST e64.lst:1224 N_GEN 1201 КОМАНДА 11 045 0015 ОБХОД СЛИ
// М15(М11)
// GENERATED/FROM-LST e64.lst:1225 N_GEN 1202 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001544450015
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST e64.lst:1226 N_GEN 1203 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST e64.lst:1227 N_GEN 1204 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001544450015
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST e64.lst:1228 N_GEN 1205 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1229 N_GEN 1206 КОМАНДА 15 036 0000  СДА   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155264360000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST e64.lst:1230 N_GEN 1207 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155202200000
    emit_word(W_0598, f);
    // === SECTION: СЛУГА ===
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST e64.lst:1232 N_GEN 1208 КОМАНДА 07 010 1552 11552 СЛУГА СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1233 N_GEN 1209 КОМАНДА 00 036 0074  СДА   64-4
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360074
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST e64.lst:1234 N_GEN 1210 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1235 N_GEN 1211 КОМАНДА 00 031 0000  СЧМР  0
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155200310000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST e64.lst:1236 N_GEN 1212 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:1237 N_GEN 1213 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400156600050547
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST e64.lst:1238 N_GEN 1214 КОМАНДА 07 27 01140 11140 ПЕ НОРМА
// GENERATED/FROM-LST e64.lst:1239 N_GEN 1215 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670114000400005
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST e64.lst:1240 N_GEN 1216 КОМАНДА 07 010 1324 11324 СЧ БУФЕР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410132402200000
    emit_word(W_0603, f);
    // === SECTION: СЛЕД ===
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST e64.lst:1242 N_GEN 1217 КОМАНДА 07 22 01137 11137 СЛЕД
// МОДА ОКЕЙ
// GENERATED/FROM-LST e64.lst:1243 N_GEN 1218 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620113727400000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST e64.lst:1244 N_GEN 1219 КОМАНДА 05 25 77777  СЛИА  -1(М5)
// GENERATED/FROM-LST e64.lst:1245 N_GEN 1220 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2657777700360110
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST e64.lst:1246 N_GEN 1221 КОМАНДА 07 30 01134 11134 ПБ СЛЕД
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700113402200000
    emit_word(W_0606, f);
    // === SECTION: ОКЕЙ ===
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST e64.lst:1248 N_GEN 1222 КОМАНДА 00 011 0000 ОКЕЙ И П377
// GENERATED/FROM-LST e64.lst:1251 N_GEN 1223 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054634001566
    emit_word(W_0607, f);
    // === SECTION: НОРМА ===
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST e64.lst:1252 N_GEN 1224 КОМАНДА 07 010 1566 11566 НОРМА СЧ
// СИМВ
// GENERATED/FROM-LST e64.lst:1253 N_GEN 1225 КОМАНДА 07 22 00111 10111 МОДА
// БР20
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410156636200111
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST e64.lst:1255 N_GEN 1226 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000027100000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST e64.lst:1256 N_GEN 1227 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// GENERATED/FROM-LST e64.lst:1257 N_GEN 1228 КОМАНДА 07 22 01127 11127 МОДА
// СЛУГА
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777736201127
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST e64.lst:1258 N_GEN 1229 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST e64.lst:1259 N_GEN 1230 КОМАНДА 07 30 00171 10171 ПБ БР17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4750000037000171
    emit_word(W_0611, f);
    // === SECTION: БР51 ===
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST e64.lst:1260 N_GEN 1231 КОМАНДА 00 040 0011 БР51 УИ М11
// ПЕЧАТЬ В ФОРМЕ КОНСТАНТ
// GENERATED/FROM-LST e64.lst:1261 N_GEN 1232 КОМАНДА 15 24 00020 УИА ’20’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001166400020
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST e64.lst:1262 N_GEN 1233 КОМАНДА 07 26 00171 10171 ПО БР17
// GENERATED/FROM-LST e64.lst:1263 N_GEN 1234 КОМАНДА 00 006 0000  ВЧОБ  П17
// GENERATED/N2 R: +ДИСП70/П17=000436 +extra 60000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660017100060436
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST e64.lst:1264 N_GEN 1235 КОМАНДА 07 26 01147 11147 ПО БР52
// GENERATED/FROM-LST e64.lst:1265 N_GEN 1236 КОМАНДА 11 24 00020 УИА ’20’(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660114746400020
    emit_word(W_0614, f);
    // === SECTION: БР52 ===
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST e64.lst:1266 N_GEN 1237 КОМАНДА 11 045 0015 БР52 СЛИ
// М15(М11)
// GENERATED/FROM-LST e64.lst:1267 N_GEN 1238 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001544450015
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST e64.lst:1268 N_GEN 1239 КОМАНДА 11 045 0015 СЛИ М15(М11)
// GENERATED/FROM-LST e64.lst:1269 N_GEN 1240 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4445001534101552
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST e64.lst:1270 N_GEN 1241 КОМАНДА 15 036 0000  СДА   (М15)
// GENERATED/FROM-LST e64.lst:1271 N_GEN 1242 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6436000034001552
    emit_word(W_0617, f);
    // === SECTION: БР53 ===
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST e64.lst:1272 N_GEN 1243 КОМАНДА 07 010 1552 11552 БР53 СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1273 N_GEN 1244 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360075
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST e64.lst:1274 N_GEN 1245 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1275 N_GEN 1246 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155200310000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST e64.lst:1276 N_GEN 1247 КОМАНДА 07 22 00111 10111 МОДА
// БР20
// GENERATED/FROM-LST e64.lst:1277 N_GEN 1248 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011127100000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST e64.lst:1278 N_GEN 1249 КОМАНДА 11 25 77777  СЛИА  -1(М11)
// GENERATED/FROM-LST e64.lst:1279 N_GEN 1250 КОМАНДА 07 22 01152 11152 МОДА
// БР53
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777736201152
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST e64.lst:1280 N_GEN 1251 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST e64.lst:1281 N_GEN 1252 КОМАНДА 07 30 00171 10171 ПБ БР17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4750000037000171
    emit_word(W_0622, f);
    // === SECTION: БР54 ===
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST e64.lst:1282 N_GEN 1253 КОМАНДА 00 011 0107 БР54 И Е44
// ПЕЧАТЬ В ВИДЕ КОМАНД
// GENERATED/FROM-LST e64.lst:1283 N_GEN 1254 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011010772400000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST e64.lst:1284 N_GEN 1255 КОМАНДА 07 26 01161 11161 ПО БР55
// GENERATED/FROM-LST e64.lst:1285 N_GEN 1256 КОМАНДА 16 25 00001  СЛИА  1(М16)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660116172500001
    emit_word(W_0624, f);
    // === SECTION: БР55 ===
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST e64.lst:1286 N_GEN 1257 КОМАНДА 07 010 1552 11552 БР55 СЧ
// Б5+3
// GENERATED/FROM-LST e64.lst:1287 N_GEN 1258 КОМАНДА 07 22 01262 11262 МОДА КОД
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155236201262
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST e64.lst:1288 N_GEN 1259 КОМАНДА 16 021 0000  РЗБ   (М16)
// GENERATED/FROM-LST e64.lst:1289 N_GEN 1260 КОМАНДА 07 22 01264 11264 МОДА
// КОД+2
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7021000036201264
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST e64.lst:1290 N_GEN 1261 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST e64.lst:1291 N_GEN 1262 КОМАНДА 07 22 01170 11170 МОДА
// БР57
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7015000036201170
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST e64.lst:1292 N_GEN 1263 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0628, f);
    // === SECTION: БР56 ===
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST e64.lst:1294 N_GEN 1264 КОМАНДА 00 036 0074 БР56 СДА 64-4
// GENERATED/FROM-LST e64.lst:1295 N_GEN 1265 КОМАНДА 07 000 1555 11555 ЗП Б5+6
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007434001555
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST e64.lst:1296 N_GEN 1266 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST e64.lst:1297 N_GEN 1267 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000034001566
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST e64.lst:1298 N_GEN 1268 КОМАНДА 07 30 00114 10114 ПБ ББ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700011402200000
    emit_word(W_0631, f);
    // === SECTION: БР57 ===
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST e64.lst:1300 N_GEN 1269 КОМАНДА 07 010 1555 11555 БР57 СЧ
// Б5+6
// GENERATED/FROM-LST e64.lst:1301 N_GEN 1270 КОМАНДА 07 27 01165 11165 ПЕ БР56
// ПРОБА КОНЦА КОМАНДЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155536701165
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST e64.lst:1302 N_GEN 1271 КОМАНДА 07 010 1552 11552 СЧ Б5+3
// GENERATED/FROM-LST e64.lst:1303 N_GEN 1272 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360050
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST e64.lst:1304 N_GEN 1273 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1305 N_GEN 1274 КОМАНДА 07 22 01157 11157 МОДА
// БР54
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155236201157
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST e64.lst:1306 N_GEN 1275 КОМАНДА 11 37 00000 ЦИКЛ (М11)
// ЯЧЕЙКА ВСЯ
// GENERATED/FROM-LST e64.lst:1307 N_GEN 1276 КОМАНДА 07 30 00171 10171 ПБ БР17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770000037000171
    emit_word(W_0635, f);
    // === SECTION: ВЫБСИМ ===
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST e64.lst:1308 N_GEN 1277 КОМАНДА 07 22 01201 11201 ВЫБСИМ
// МОДА ВЫБ
// GENERATED/FROM-LST e64.lst:1309 N_GEN 1278 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120157700000
    emit_word(W_0636, f);
    // === SECTION: И40 ===
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST e64.lst:1310 N_GEN 1279 КОМАНДА 00 24 02000 И40 УИА ’2000’
// GENERATED/FROM-LST e64.lst:1311 N_GEN 1280 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200060100000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST e64.lst:1312 N_GEN 1281 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST e64.lst:1313 N_GEN 1282 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334001552
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST e64.lst:1316 N_GEN 1283 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0639, f);
    // === SECTION: ВЫБ1 ===
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST e64.lst:1318 N_GEN 1284 КОМАНДА 14 25 00001 ВЫБ1 СЛИА
// 1(М14)
// GENERATED/FROM-LST e64.lst:1319 N_GEN 1285 КОМАНДА 13 24 77773  УИА   -5(М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000156477773
    emit_word(W_0640, f);
    // === SECTION: ВЫБ ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST e64.lst:1320 N_GEN 1286 КОМАНДА 07 010 1552 11552 ВЫБ СЧ
// Б5+3 ВЫДЕЛ. СИМВОЛА
// GENERATED/FROM-LST e64.lst:1321 N_GEN 1287 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410155200360070
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST e64.lst:1322 N_GEN 1288 КОМАНДА 07 000 1552 11552 ЗП Б5+3
// GENERATED/FROM-LST e64.lst:1323 N_GEN 1289 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400155200310000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST e64.lst:1324 N_GEN 1290 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:1325 N_GEN 1291 КОМАНДА 07 30 01267 11267 ПБ АЛОЗ1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156637001267
    emit_word(W_0643, f);
    // === SECTION: БР ===
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST e64.lst:1326 N_GEN 1292 КОМАНДА 07 22 01201 11201 БР МОДА
// ВЫБ БУКВ. ЦИФР. ПЕЧАТЬ
// GENERATED/FROM-LST e64.lst:1327 N_GEN 1293 КОМАНДА 05 31 00000  ПВ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120127100000
    emit_word(W_0644, f);
    // === SECTION: МЕТКА ===
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST e64.lst:1328 N_GEN 1294 КОМАНДА 07 22 01204 11204 МЕТКА
// МОДА БР ЗА СИМВ
// GENERATED/FROM-LST e64.lst:1329 N_GEN 1295 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620120457700000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST e64.lst:1330 N_GEN 1296 КОМАНДА 07 010 1674 11674 СЧ ОСТ+9
// GENERATED/FROM-LST e64.lst:1331 N_GEN 1297 КОМАНДА 00 011 0160  И     Е3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410167400110160
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST e64.lst:1332 N_GEN 1298 КОМАНДА 07 27 01215 11215 ПЕ АВИТМ
// GENERATED/FROM-LST e64.lst:1333 N_GEN 1299 КОМАНДА 07 22 00132 10132 МОДА
// БР17А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670121536200132
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST e64.lst:1334 N_GEN 1300 КОМАНДА 06 35 00000 ПИНО (М6) ЕСЛИ
// ВЫДАЧА В СТОЛБЦЫ
// GENERATED/FROM-LST e64.lst:1335 N_GEN 1301 КОМАНДА 07 30 01215 11215 ПБ АВИТМ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3350000037001215
    emit_word(W_0648, f);
    // === SECTION: НЕТЛ ===
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST e64.lst:1336 N_GEN 1302 КОМАНДА 01 010 0000 НЕТЛ СЧ Л(М1)
// GENERATED/FROM-LST e64.lst:1337 N_GEN 1303 КОМАНДА 07 000 1256 11256 ЗП СХ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000034001256
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST e64.lst:1338 N_GEN 1304 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST e64.lst:1339 N_GEN 1305 КОМАНДА 01 000 0000  ЗП    Л(М1)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000004000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST e64.lst:1340 N_GEN 1306 КОМАНДА 07 010 1600 11600 СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:1341 N_GEN 1307 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000130162
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST e64.lst:1342 N_GEN 1308 КОМАНДА 07 000 1600 11600 ЗП
// МАТР-4
// GENERATED/FROM-LST e64.lst:1343 N_GEN 1309 КОМАНДА 05 30 00000  ПБ    (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160027000000
    emit_word(W_0652, f);
    // === SECTION: АВИТМ ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST e64.lst:1344 N_GEN 1310 КОМАНДА 06 24 00000 АВИТМ УИА (М6)
// GENERATED/FROM-LST e64.lst:1345 N_GEN 1311 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000000420010
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST e64.lst:1346 N_GEN 1312 КОМАНДА 07 005 1551 11551 ВЧ Б5+2
// GENERATED/FROM-LST e64.lst:1347 N_GEN 1313 КОМАНДА 07 26 00434 10434 ПО БР171
// КНЦ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405155136600434
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST e64.lst:1348 N_GEN 1314 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST e64.lst:1349 N_GEN 1315 КОМАНДА 07 30 01032 11032 ПБ И16
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250000137001032
    emit_word(W_0655, f);
    // === SECTION: БР20А ===
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST e64.lst:1350 N_GEN 1316 КОМАНДА 00 005 0000 БР20А ВЧ П140
// GENERATED/FROM-LST e64.lst:1351 N_GEN 1317 КОМАНДА 07 27 00113 10113 ПЕ БР3
// ОБЫЧ
// GENERATED/N2 L: +ДИСП70/П140=000544 +extra 50000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0005054436700113
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST e64.lst:1352 N_GEN 1318 КОМАНДА 15 25 77577 СЛИА
// -’201’(М15)
// GENERATED/FROM-LST e64.lst:1353 N_GEN 1319 КОМАНДА 07 22 01253 11253 МОДА НПЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657757736201253
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST e64.lst:1354 N_GEN 1320 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1355 N_GEN 1321 КОМАНДА 15 25 00007  СЛИА  7(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500007
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST e64.lst:1356 N_GEN 1322 КОМАНДА 07 22 00171 10171 МОДА
// БР17
// GENERATED/FROM-LST e64.lst:1357 N_GEN 1323 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620017167400000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST e64.lst:1358 N_GEN 1324 КОМАНДА 15 25 77573 СЛИА
// -’205’(М15)
// GENERATED/FROM-LST e64.lst:1359 N_GEN 1325 КОМАНДА 07 22 00171 10171 МОДА
// БР17
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657757336200171
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST e64.lst:1360 N_GEN 1326 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1361 N_GEN 1327 КОМАНДА 15 25 00146 СЛИА
// ’146’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500146
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST e64.lst:1362 N_GEN 1328 КОМАНДА 07 22 00171 10171 МОДА
// БР17
// GENERATED/FROM-LST e64.lst:1363 N_GEN 1329 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620017167400000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST e64.lst:1364 N_GEN 1330 КОМАНДА 07 22 00112 10112 МОДА
// БР5А
// GENERATED/FROM-LST e64.lst:1365 N_GEN 1331 КОМАНДА 06 35 00000 ПИНО (М6) ЕСЛИ
// ВЫДАЧА В СТОЛБЦЫ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011233500000
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST e64.lst:1366 N_GEN 1332 КОМАНДА 15 25 00031 СЛИА ’31’(М15)
// GENERATED/FROM-LST e64.lst:1367 N_GEN 1333 КОМАНДА 07 22 00073 10073 МОДА
// БР11 НОМ.ПОЗ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650003136200073
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST e64.lst:1368 N_GEN 1334 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1369 N_GEN 1335 КОМАНДА 15 25 00005  СЛИА  5(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500005
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST e64.lst:1370 N_GEN 1336 КОМАНДА 07 22 00073 10073 МОДА
// БР11
// GENERATED/FROM-LST e64.lst:1371 N_GEN 1337 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620007367400000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST e64.lst:1372 N_GEN 1338 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST e64.lst:1373 N_GEN 1339 КОМАНДА 07 22 00060 10060 МОДА
// БР13
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777736200060
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST e64.lst:1374 N_GEN 1340 КОМАНДА 15 34 00000 ПИО (М15)
// СИМВОЛ ПОВТОРЕНИЯ
// GENERATED/FROM-LST e64.lst:1375 N_GEN 1341 КОМАНДА 15 25 77707 СЛИА
// -’71’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577707
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST e64.lst:1376 N_GEN 1342 КОМАНДА 07 22 00060 10060 МОДА
// БР13
// GENERATED/FROM-LST e64.lst:1377 N_GEN 1343 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620006067400000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST e64.lst:1378 N_GEN 1344 КОМАНДА 15 25 00051 СЛИА ’51’(М15)
// GENERATED/FROM-LST e64.lst:1381 N_GEN 1345 КОМАНДА 07 22 00107 10107 МОДА БР8
// ПЕРЕХОД
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650005136200107
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST e64.lst:1382 N_GEN 1346 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1383 N_GEN 1347 КОМАНДА 15 25 00017 СЛИА ’17’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500017
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST e64.lst:1384 N_GEN 1348 КОМАНДА 07 22 00107 10107 МОДА БР8
// GENERATED/FROM-LST e64.lst:1385 N_GEN 1349 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010767400000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST e64.lst:1386 N_GEN 1350 КОМАНДА 15 25 77733 СЛИА
// -’45’(М15)
// GENERATED/FROM-LST e64.lst:1387 N_GEN 1351 КОМАНДА 07 22 00112 10112 МОДА
// БР5А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657773336200112
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST e64.lst:1388 N_GEN 1352 КОМАНДА 15 34 00000 ПИО (М15)
// СИМВОЛ ’242’ ПРОБЕЛ
// GENERATED/FROM-LST e64.lst:1389 N_GEN 1353 КОМАНДА 15 25 00032  СЛИА  26(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066500032
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST e64.lst:1390 N_GEN 1354 КОМАНДА 07 22 00457 10457 МОДА Б8
// GENERATED/FROM-LST e64.lst:1391 N_GEN 1355 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620045767400000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST e64.lst:1392 N_GEN 1356 КОМАНДА 15 25 77700 СЛИА -64(М15)
// GENERATED/FROM-LST e64.lst:1393 N_GEN 1357 КОМАНДА 07 22 01211 11211 МОДА
// НЕТЛ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657770036201211
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST e64.lst:1394 N_GEN 1358 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1395 N_GEN 1359 КОМАНДА 15 25 77747 СЛИА -25(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577747
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST e64.lst:1396 N_GEN 1360 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST e64.lst:1397 N_GEN 1361 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2620000067400000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST e64.lst:1398 N_GEN 1362 КОМАНДА 15 25 00176 СЛИА
// ’176’(М15)
// GENERATED/FROM-LST e64.lst:1399 N_GEN 1363 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650017626200000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST e64.lst:1400 N_GEN 1364 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST e64.lst:1401 N_GEN 1365 КОМАНДА 15 25 77731 СЛИА -39(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6740000066577731
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST e64.lst:1402 N_GEN 1366 КОМАНДА 07 22 00113 10113 МОДА БР3
// GENERATED/FROM-LST e64.lst:1403 N_GEN 1367 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011367400000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST e64.lst:1404 N_GEN 1368 КОМАНДА 15 25 00212 СЛИА
// ’212’(М15)
// GENERATED/FROM-LST e64.lst:1405 N_GEN 1369 КОМАНДА 07 30 00112 10112 ПБ БР5А
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650021237000112
    emit_word(W_0682, f);
    // === SECTION: НПЗ ===
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST e64.lst:1406 N_GEN 1370 КОМАНДА 07 010 1600 11600 НПЗ СЧ
// МАТР-4
// GENERATED/FROM-LST e64.lst:1407 N_GEN 1371 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410160000130162
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST e64.lst:1408 N_GEN 1372 КОМАНДА 07 000 1600 11600 ЗП
// МАТР-4
// GENERATED/FROM-LST e64.lst:1409 N_GEN 1373 КОМАНДА 07 30 00042 10042 ПБ ЛИ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400160037000042
    emit_word(W_0684, f);
    // === SECTION: ЗВОН ===
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST e64.lst:1410 N_GEN 1374 КОМАНДА 0000000000 000000 ЗВОН
// КОНД В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // === SECTION: СХ ===
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST e64.lst:1411 N_GEN 1375 КОМАНДА 0000000000 000000 СХ КОНД
// В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0686, f);
    // === SECTION: П33 ===
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST e64.lst:1412 N_GEN 1376 КОМАНДА 0000000000 000033 П33 КОНД
// В’33’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000033
    emit_word(W_0687, f);
    // === SECTION: КОН22 ===
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST e64.lst:1413 N_GEN 1377 КОМАНДА 0220000000 000000 КОН22
// КОНД М39В’22’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0220000000000000
    emit_word(W_0688, f);
    // === SECTION: О ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST e64.lst:1414 N_GEN 1378 КОМАНДА 0000026537 100173 О КОНД
// В’26537100173’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000026537100173
    emit_word(W_0689, f);
    // === SECTION: КОД ===
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST e64.lst:1415 N_GEN 1379 КОМАНДА 0560156701 673560 КОД КОНД
// В’560156701673560’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0560156701673560
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST e64.lst:1416 N_GEN 1380 КОМАНДА 0560156035 673560 КОНД
// В’560156035673560’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0560156035673560
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST e64.lst:1417 N_GEN 1381 КОМАНДА 0017000074 000017 КОНД
// В’17000074000017’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017000074000017
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST e64.lst:1418 N_GEN 1382 КОМАНДА 0017001700 000017 КОНД
// В’17001700000017’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017001700000017
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0694, f);
    // === SECTION: АЛОЗ1 ===
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST e64.lst:1421 N_GEN 1384 КОМАНДА 15 24 00000 АЛОЗ1 УИА
// (М15)
// GENERATED/FROM-LST e64.lst:1422 N_GEN 1385 КОМАНДА 07 010 1567 11567 СЧ
// СИМВ+1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000034101567
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST e64.lst:1423 N_GEN 1386 КОМАНДА 07 26 01272 11272 ПО ИТМ2
// GENERATED/FROM-LST e64.lst:1424 N_GEN 1387 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3660127234101566
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST e64.lst:1425 N_GEN 1388 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST e64.lst:1426 N_GEN 1389 КОМАНДА 11 30 00000 ПБ (М11)
// СИМВОЛ УПП
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001547000000
    emit_word(W_0697, f);
    // === SECTION: ИТМ2 ===
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST e64.lst:1427 N_GEN 1390 КОМАНДА 00 042 0011 ИТМ2 СЧИ М11
// GENERATED/FROM-LST e64.lst:1428 N_GEN 1391 КОМАНДА 07 000 1570 11570 ЗП
// СИМВ+2 УПРЯТЫВАНИЕ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001134001570
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST e64.lst:1429 N_GEN 1392 КОМАНДА 07 010 1566 11566 СЧ СИМВ
// GENERATED/FROM-LST e64.lst:1430 N_GEN 1393 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410156600120546
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST e64.lst:1431 N_GEN 1394 КОМАНДА 07 27 01277 11277 ПЕ МЕТКУ
// GENERATED/FROM-LST e64.lst:1432 N_GEN 1395 КОМАНДА 07 010 1257 11257 СЧ П33
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670127734101257
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST e64.lst:1433 N_GEN 1396 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST e64.lst:1434 N_GEN 1397 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400156600400015
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST e64.lst:1435 N_GEN 1398 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0702, f);
    // === SECTION: МЕТКУ ===
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST e64.lst:1437 N_GEN 1399 КОМАНДА 11 24 77761 МЕТКУ УИА
// -15(М11)
// GENERATED/FROM-LST e64.lst:1438 N_GEN 1400 КОМАНДА 07 22 01344 11344 МОДА
// ИТАБЛ+15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647776136201344
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST e64.lst:1439 N_GEN 1401 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410000002200000
    emit_word(W_0704, f);
    // === SECTION: ИТМ1 ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST e64.lst:1441 N_GEN 1402 КОМАНДА 07 000 1571 11571 ИТМ1 ЗП
// СИМВ+3
// GENERATED/FROM-LST e64.lst:1442 N_GEN 1403 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400157100110546
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST e64.lst:1443 N_GEN 1404 КОМАНДА 07 012 1566 11566 НТЖ СИМВ
// GENERATED/FROM-LST e64.lst:1446 N_GEN 1405 КОМАНДА 07 26 01313 11313 ПО
// ИВЫХОД СИМВОЛ НАЙДЕН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3412156636601313
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST e64.lst:1447 N_GEN 1406 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST e64.lst:1448 N_GEN 1407 КОМАНДА 07 010 1571 11571 СЧ
// СИМВ+3
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000134101571
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST e64.lst:1449 N_GEN 1408 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST e64.lst:1450 N_GEN 1409 КОМАНДА 07 27 01301 11301 ПЕ ИТМ1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011036701301
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST e64.lst:1451 N_GEN 1410 КОМАНДА 07 22 01345 11345 МОДА
// ИТАБЛ+16
// GENERATED/FROM-LST e64.lst:1452 N_GEN 1411 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620134544100000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST e64.lst:1453 N_GEN 1412 КОМАНДА 07 22 01301 11301 МОДА
// ИТМ1
// GENERATED/FROM-LST e64.lst:1454 N_GEN 1413 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620130147700000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST e64.lst:1455 N_GEN 1414 КОМАНДА 15 25 00032 СЛИА ’32’(М15)
// GENERATED/FROM-LST e64.lst:1456 N_GEN 1415 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650003200420015
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST e64.lst:1457 N_GEN 1416 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST e64.lst:1458 N_GEN 1417 КОМАНДА 07 27 01312 11312 ПЕ МОН
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010736701312
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST e64.lst:1459 N_GEN 1418 КОМАНДА 07 010 1345 11345 СЧ ИТАБ
// GENERATED/FROM-LST e64.lst:1460 N_GEN 1419 КОМАНДА 07 30 01301 11301 ПБ ИТМ1
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410134537001301
    emit_word(W_0713, f);
    // === SECTION: МОН ===
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST e64.lst:1461 N_GEN 1420 КОМАНДА 15 24 00231 МОН УИА
// ’231’(М15)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640023102200000
    emit_word(W_0714, f);
    // === SECTION: ИВЫХОД ===
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST e64.lst:1463 N_GEN 1421 КОМАНДА 07 010 1570 11570 ИВЫХОД
// СЧ СИМВ+2
// GENERATED/FROM-LST e64.lst:1464 N_GEN 1422 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410157000400011
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST e64.lst:1465 N_GEN 1423 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST e64.lst:1466 N_GEN 1424 КОМАНДА 07 000 1566 11566 ЗП СИМВ
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001534001566
    emit_word(W_0716, f);
    // === SECTION: .SКIР5 ===
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST e64.lst:1467 N_GEN 1425 КОМАНДА 11 30 00000  ПБ    (М11)
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0717, f);
    // === SECTION: П174 ===
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST e64.lst:1471 N_GEN 1428 КОМАНДА 0000000000 000174 П174
// КОНД В’174’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000174
    emit_word(W_0718, f);
    // === SECTION: УПРЯЧЬ ===
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST e64.lst:1472 N_GEN 1429 КОМАНДА 1462746017 433473 УПРЯЧЬ
// КОНД П’УПРЯЧЬ’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017433473
    emit_word(W_0719, f);
    // === SECTION: О16П9 ===
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST e64.lst:1473 N_GEN 1430 КОМАНДА 7777777777 600377 О16П9
// КОНД В’-1’М8В’377’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600377
    emit_word(W_0720, f);
    // === SECTION: П213 ===
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST e64.lst:1474 N_GEN 1431 КОМАНДА 0000000000 000213 П213
// КОНД В’213’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000213
    emit_word(W_0721, f);
    // === SECTION: ЧСТ ===
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST e64.lst:1475 N_GEN 1432 КОМАНДА 4000000000 000110 ЧСТ КОНД
// М47В’1’В’110’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000110
    emit_word(W_0722, f);
    // === SECTION: СМ5 ===
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST e64.lst:1476 N_GEN 1433 КОМАНДА 0000000000 000000 СМ5 КОНД
// В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0723, f);
    // === SECTION: БУФЕР ===
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST e64.lst:1477 N_GEN 1434 КОМАНДА 2002247714 221040 БУФЕР
// КОНД М40В’100’М32В’45’М24В’77’М16В’61’М8В’42’В’40’ FАD
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2002247714221040
    emit_word(W_0724, f);
    // === SECTION: ИТАБЛ ===
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST e64.lst:1478 N_GEN 1435 КОМАНДА 00 12 02003 ИТАБЛ КОНК
// К’001202003’
// GENERATED/FROM-LST e64.lst:1479 N_GEN 1436 КОМАНДА 00 04 00400 КОНК
// К’000400400’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0120200300400400
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST e64.lst:1480 N_GEN 1437 КОМАНДА 03 20 30411 КОНК
// К’032030411’
// GENERATED/FROM-LST e64.lst:1481 N_GEN 1438 КОМАНДА 00 20 03406 КОНК
// К’002003406’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1603041102003406
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST e64.lst:1482 N_GEN 1439 КОМАНДА 06 06 77017 КОНК
// К’060677017’
// GENERATED/FROM-LST e64.lst:1483 N_GEN 1440 КОМАНДА 02 16 23067 КОНК
// К’021623067’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3067701711623067
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST e64.lst:1484 N_GEN 1441 КОМАНДА 02 26 22457 КОНК
// К’022622457’
// GENERATED/FROM-LST e64.lst:1485 N_GEN 1442 КОМАНДА 03 24 24476 КОНК
// К’032424476’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1262245716424476
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST e64.lst:1486 N_GEN 1443 КОМАНДА 06 14 65041 КОНК
// К’061465041’
// GENERATED/FROM-LST e64.lst:1487 N_GEN 1444 КОМАНДА 03 10 74066 КОНК
// К’031074066’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3146504115074066
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST e64.lst:1488 N_GEN 1445 КОМАНДА 14 27 11723 КОНК
// К’142711723’
// GENERATED/FROM-LST e64.lst:1489 N_GEN 1446 КОМАНДА 11 20 27147 КОНК
// К’112027147’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6271172346027147
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST e64.lst:1490 N_GEN 1447 КОМАНДА 15 25 46321 КОНК
// К’152546321’
// GENERATED/FROM-LST e64.lst:1491 N_GEN 1448 КОМАНДА 14 37 10322 КОНК
// К’143710322’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6654632163710322
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST e64.lst:1492 N_GEN 1449 КОМАНДА 14 33 01605 КОНК
// К’143301605’
// GENERATED/FROM-LST e64.lst:1493 N_GEN 1450 КОМАНДА 10 17 44636 КОНК
// К’101744636’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6330160541744636
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST e64.lst:1494 N_GEN 1451 КОМАНДА 11 17 53225 КОНК
// К’111753225’
// GENERATED/FROM-LST e64.lst:1495 N_GEN 1452 КОМАНДА 10 03 07215 КОНК
// К’100307215’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4575322540307215
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST e64.lst:1496 N_GEN 1453 КОМАНДА 15 17 52701 КОНК
// К’151752701’
// GENERATED/FROM-LST e64.lst:1497 N_GEN 1454 КОМАНДА 15 11 54716 КОНК
// К’151154716’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6575270165154716
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST e64.lst:1498 N_GEN 1455 КОМАНДА 10 27 13222 КОНК
// К’102713222’
// GENERATED/FROM-LST e64.lst:1499 N_GEN 1456 КОМАНДА 15 33 56320 КОНК
// К’153356320’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4271322267356320
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST e64.lst:1500 N_GEN 1457 КОМАНДА 10 25 16606 КОНК
// К’102516606’
// GENERATED/FROM-LST e64.lst:1501 N_GEN 1458 КОМАНДА 10 23 15214 КОНК
// К’102315214’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4251660642315214
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST e64.lst:1502 N_GEN 1459 КОМАНДА 02 21 10631 КОНК
// К’022110631’
// GENERATED/FROM-LST e64.lst:1503 N_GEN 1460 КОМАНДА 10 37 16224 КОНК
// К’103716224’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1211063143716224
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST e64.lst:1504 N_GEN 1461 КОМАНДА 06 12 26471 КОНК
// К’061226471’
// GENERATED/FROM-LST e64.lst:1505 N_GEN 1462 КОМАНДА 03 00 26074 КОНК
// К’030026074’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3122647114026074
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST e64.lst:1506 N_GEN 1463 КОМАНДА 3202204214 436465 КОНД
// М40В’150’М32В’044’М24В’042’М16В’062’М8В’075’В’065’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3202204214436465
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST e64.lst:1507 N_GEN 1464 КОМАНДА 2765713527 031443 КОНД
// М40В’137’М32В’136’М24В’135’М16В’134’М8В’063’В’043’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2765713527031443
    emit_word(W_0740, f);
    // === SECTION: ИТАБ ===
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST e64.lst:1508 N_GEN 1465 КОМАНДА 1000007336 661140 ИТАБ
// КОНД В’1000007336661140’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1000007336661140
    emit_word(W_0741, f);
    // === SECTION: Б1 ===
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST e64.lst:1511 N_GEN 1466 КОМАНДА 0000000000 000000 Б1 КОНД
// (128)В’0’
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // === SECTION: ОТЛ ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // === SECTION: Б5 ===
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST: no e64.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    fclose(f);
    return 0;
}
