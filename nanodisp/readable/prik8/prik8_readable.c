// prik8_readable.c - editable C source for ПРИК8 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/prik8.lst
// SHA256 LST : d369bcbe9c9c74d78f6b2b06a272daffa0128299c03ef50e9f330fff9e88aee1
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/prik8.be
// SHA256 BE  : 7a1b8686129a41a89e96282dcee7728f869c5c3aa134d8c3abb7e3057e7d6862
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/prik8.be.tab
// SHA256 TAB : 0907430281f841d28320dc6b42b6b9b7178eec6c62b572a60e3df13eb3475b32
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/prik8.from_nano.bin
// SHA256 REF : dcbd7c219dfe6c19329c89af959bfd16e4655ecf1fbfb945211c4adf1a0829cd
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// prik8.be has no real author comments.
// ДЛИНА ПРОГ=00117 (79 words, 474 bytes), base 011400(8), src 'prik8'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: prik8.lst / prik8.be; owner/address from prik8.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/prik-port/prik8.readable.c.bin";
static const char *SYM_P77 = "П77"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_K2003 = "К2003"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_P13 = "П13"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_NAPRMG = "НАПРМГ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_NOMMB = "НОММБ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_NOMMB1 = "НОММБ1"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_TZFSTR = "ТЗФСТР"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_TMB = "ТМБ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_OZU = "ОЗУ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_TOB = "ТОБ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_MALKAT = "МАЛКАТ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_GASHZAN = "ГАШЗАН"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_ZAKHZAN = "ЗАХЗАН"; // owner ДИСП70; prik8.be ВНЕШ
static const char *SYM_FIZOBM = "ФИЗОБМ"; // owner ВЗУ; prik8.be ВНЕШ
static const char *SYM_POK = "ПОК"; // owner ВЗУ; prik8.be ВНЕШ
static const char *SYM_RYA1 = "РЯ1"; // owner ПРИКАЗ; prik8.be ВНЕШ
static const char *SYM_PNET = "ПНЕТ"; // owner ПРИКАЗ; prik8.be ВНЕШ
static const char *SYM_KONVYD = "КОНВЫД"; // owner ПРИКАЗ; prik8.be ВНЕШ
static const char *SYM_TR5 = "ТР5"; // owner ПРИКАЗ; prik8.be ВНЕШ
static const char *SYM_E48P17 = "Е48П17"; // owner КАЧКА; prik8.be ВНЕШ
static const char *SYM_E16P1 = "Е16П1"; // owner ДИСКИ; prik8.be ВНЕШ
static const char *TEXT_00 = "⏨ _ ‾ _ Б^ 3^";
// N_GEN 0090 prik8.lst:31 OBJECT 0400011500120603 [LST-TESTED]
static const char *TEXT_01 = "U _ _ А 0^ F^";
// N_GEN 0104 prik8.lst:45 OBJECT 2220000010100300 [LST-PROVED]
static const char *TEXT_02 = "⏨ 0^ ⩽ 4 ×^ И";
// N_GEN 0110 prik8.lst:51 OBJECT 0410011601112050 [LST-TESTED]
static const char *TEXT_03 = "_ 0^ _ \"^ 9^ ⩽";
// N_GEN 0118 prik8.lst:59 OBJECT 0010000067104516 [LST-TESTED]
static const char *TEXT_04 = "Р 1^ G F _ _";
// N_GEN 0128 prik8.lst:69 OBJECT 1410050120000000 [LST-PROVED]
static const char *TEXT_05 = "_ 0^ _ F _ _";
// N_GEN 0132 prik8.lst:73 OBJECT 0010000020000000 [LST-PROVED]
static const char *TEXT_06 = "+ _ 3 V^ ␤ 1";
// N_GEN 0138 prik8.lst:81 OBJECT 0240000362476001 [LST-PROVED]
static const char *TEXT_07 = "_ 0^ .^ Э^ ,^ 6";
// N_GEN 0140 prik8.lst:83 OBJECT 0010021657106406 [LST-TESTED]
static const char *TEXT_08 = "2 _ _ * _ :";
// N_GEN 0144 prik8.lst:87 OBJECT 0040000006200037 [LST-PROVED]
static const char *TEXT_09 = "9 _ _ Э^ ,^ 6";
// N_GEN 0148 prik8.lst:91 OBJECT 0220000057106406 [LST-TESTED]
static const char *TEXT_10 = "Р 1^ G F А^ _";
// N_GEN 0150 prik8.lst:93 OBJECT 1410050120120000 [LST-PROVED]
static const char *TEXT_11 = "’ 0^ L * _ ]";
// N_GEN 0152 prik8.lst:95 OBJECT 0670010406200030 [LST-PROVED]
static const char *TEXT_12 = "⏨ ∨^ ⩽ ⏨ _ ⩽";
// N_GEN 0156 prik8.lst:99 OBJECT 0415011604000116 [LST-PROVED]
static const char *TEXT_13 = "⏨ _ ‾ * _ [";
// N_GEN 0160 prik8.lst:103 OBJECT 0400011506200027 [LST-PROVED]
static const char *TEXT_14 = "′ 0^ _ 9 _ _";
// N_GEN 0162 prik8.lst:105 OBJECT 2770000002200000 [LST-PROVED]
static const char *TEXT_15 = "А 2^ А 4 [^ ’";
// N_GEN 0167 prik8.lst:111 OBJECT 1010104001113433 [LST-TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: prik8.lst КОМАНДА/N ГЕН; prik8.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 79 // ДЛИНА ПРОГ=00117
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000172_P77 = 122;
// 0000172(8) П77 owner ДИСП70; prik8.be ВНЕШ
static const int A_000216_K2003 = 142;
// 0000216(8) К2003 owner ДИСП70; prik8.be ВНЕШ
static const int A_000217_P13 = 143;
// 0000217(8) П13 owner ДИСП70; prik8.be ВНЕШ
static const int A_000234_NAPRMG = 156;
// 0000234(8) НАПРМГ owner ДИСП70; prik8.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; prik8.be ВНЕШ
static const int A_000603_NOMMB = 387;
// 0000603(8) НОММБ owner ДИСП70; prik8.be ВНЕШ
static const int A_000604_NOMMB1 = 388;
// 0000604(8) НОММБ1 owner ДИСП70; prik8.be ВНЕШ
static const int A_001030_TZFSTR = 536;
// 0001030(8) ТЗФСТР owner ДИСП70; prik8.be ВНЕШ
static const int A_001130_TMB = 600;
// 0001130(8) ТМБ owner ДИСП70; prik8.be ВНЕШ
static const int A_001132_OZU = 602;
// 0001132(8) ОЗУ owner ДИСП70; prik8.be ВНЕШ
static const int A_001133_TOB = 603;
// 0001133(8) ТОБ owner ДИСП70; prik8.be ВНЕШ
static const int A_003104_MALKAT = 1604;
// 0003104(8) МАЛКАТ owner ДИСП70; prik8.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; prik8.be ВНЕШ
static const int A_004607_GASHZAN = 2439;
// 0004607(8) ГАШЗАН owner ДИСП70; prik8.be ВНЕШ
static const int A_004623_ZAKHZAN = 2451;
// 0004623(8) ЗАХЗАН owner ДИСП70; prik8.be ВНЕШ
static const int A_005176_FIZOBM = 2686;
// 0005176(8) ФИЗОБМ owner ВЗУ; prik8.be ВНЕШ
static const int A_006406_POK = 3334; // 0006406(8) ПОК owner ВЗУ; prik8.be ВНЕШ
static const int A_010046_RYA1 = 4134;
// 0010046(8) РЯ1 owner ПРИКАЗ; prik8.be ВНЕШ
static const int A_010434_PNET = 4380;
// 0010434(8) ПНЕТ owner ПРИКАЗ; prik8.be ВНЕШ
static const int A_010717_KONVYD = 4559;
// 0010717(8) КОНВЫД owner ПРИКАЗ; prik8.be ВНЕШ
static const int A_011327_TR5 = 4823;
// 0011327(8) ТР5 owner ПРИКАЗ; prik8.be ВНЕШ
static const int A_072050_E48P17 = 29736;
// 0072050(8) Е48П17 owner КАЧКА; prik8.be ВНЕШ
static const int A_073433_E16P1 = 30491;
// 0073433(8) Е16П1 owner ДИСКИ; prik8.be ВНЕШ
static const long long W_0000 = 123707255197818;
// N_GEN 0080 prik8.lst:21 OBJECT 3410132700110172 [LST-TESTED] N2 L:
// +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0001 = 2199056932931;
// N_GEN 0082 prik8.lst:23 OBJECT 0040000200360103 [LST-PROVED]
static const long long W_0002 = 135244694966603;
// N_GEN 0084 prik8.lst:25 OBJECT 3660043400050513 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0003 = 135244695085058;
// N_GEN 0086 prik8.lst:27 OBJECT 3660043400420002 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0004 = 2061953470620;
// N_GEN 0088 prik8.lst:29 OBJECT 0036002600210234 [LST-TESTED] N2 R:
// +ДИСП70/НАПРМГ=000234 +extra 10000
static const long long W_0005 = 17593477931395;
// N_GEN 0090 prik8.lst:31 OBJECT 0400011500120603 [LST-TESTED] N2 R:
// +ДИСП70/НОММБ=000603 +extra 20000
static const long long W_0006 = 135244696027213;
// N_GEN 0092 prik8.lst:33 OBJECT 3660043404100115 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0007 = 693712388380;
// N_GEN 0094 prik8.lst:35 OBJECT 0012060436600434 [LST-TESTED] N2 L:
// +ДИСП70/НОММБ1=000604 +extra 20000
static const long long W_0008 = 551682869582;
// N_GEN 0096 prik8.lst:37 OBJECT 0010016267104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0009 = 2062523957252;
// N_GEN 0098 prik8.lst:39 OBJECT 0036007000400004 [LST-PROVED]
static const long long W_0010 = 2062624544324;
// N_GEN 0100 prik8.lst:41 OBJECT 0036007600153104 [LST-TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0011 = 123145955347070;
// N_GEN 0102 prik8.lst:43 OBJECT 3400004673105176 [LST-TESTED] N2 L:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0012 = 80264350957760;
// N_GEN 0104 prik8.lst:45 OBJECT 2220000010100300 [LST-PROVED]
static const long long W_0013 = 17593502040102;
// N_GEN 0106 prik8.lst:47 OBJECT 0400011634100046 [LST-TESTED] N2 R:
// +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0014 = 99505296673102;
// N_GEN 0108 prik8.lst:49 OBJECT 2647774167104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0015 = 18143250781224;
// N_GEN 0110 prik8.lst:51 OBJECT 0410011601112050 [LST-TESTED] N2 R:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0016 = 135794452398144;
// N_GEN 0112 prik8.lst:53 OBJECT 3670043406200100 [LST-TESTED] N2 L:
// +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0017 = 239693534994445;
// N_GEN 0114 prik8.lst:55 OBJECT 6640000000420015 [LST-PROVED]
static const long long W_0018 = 2062262730756;
// N_GEN 0116 prik8.lst:57 OBJECT 0036005034000004 [LST-PROVED]
static const long long W_0019 = 549770266958;
// N_GEN 0118 prik8.lst:59 OBJECT 0010000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0020 = 2062523957252;
// N_GEN 0120 prik8.lst:61 OBJECT 0036007000400004 [LST-PROVED]
static const long long W_0021 = 2062625591373;
// N_GEN 0122 prik8.lst:63 OBJECT 0036007604150115 [LST-PROVED]
static const long long W_0022 = 894964858957;
// N_GEN 0124 prik8.lst:65 OBJECT 0015014004000115 [LST-PROVED]
static const long long W_0023 = 117097975414783;
// N_GEN 0126 prik8.lst:67 OBJECT 3247777716477777 [LST-PROVED]
static const long long W_0024 = 53331703627776;
// N_GEN 0128 prik8.lst:69 OBJECT 1410050120000000 [LST-PROVED]
static const long long W_0025 = 18143249205886;
// N_GEN 0130 prik8.lst:71 OBJECT 0410011573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0026 = 549760008192;
// N_GEN 0132 prik8.lst:73 OBJECT 0010000020000000 [LST-PROVED]
static const long long W_0027 = 18143233757281;
// N_GEN 0134 prik8.lst:75 OBJECT 0410011500150141 [LST-PROVED]
static const long long W_0028 = 894811540094;
// N_GEN 0136 prik8.lst:77 OBJECT 0015012673105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0029 = 10995179879425;
// N_GEN 0138 prik8.lst:81 OBJECT 0240000362476001 [LST-PROVED]
static const long long W_0030 = 552150535430;
// N_GEN 0140 prik8.lst:83 OBJECT 0010021657106406 [LST-TESTED] N2 L:
// +ДИСП70/К2003=000216 +extra 00000
static const long long W_0031 = 221019004502016;
// N_GEN 0142 prik8.lst:85 OBJECT 6220177720100000 [LST-PROVED]
static const long long W_0032 = 2199024893983;
// N_GEN 0144 prik8.lst:87 OBJECT 0040000006200037 [LST-PROVED]
static const long long W_0033 = 228148662796431;
// N_GEN 0146 prik8.lst:89 OBJECT 6370000000100217 [LST-TESTED] N2 R:
// +ДИСП70/П13=000217 +extra 00000
static const long long W_0034 = 9895617006854;
// N_GEN 0148 prik8.lst:91 OBJECT 0220000057106406 [LST-TESTED] N2 R:
// +ВЗУ/ПОК=006406 +extra 00000
static const long long W_0035 = 53331703668736;
// N_GEN 0150 prik8.lst:93 OBJECT 1410050120120000 [LST-PROVED]
static const long long W_0036 = 30237712252952;
// N_GEN 0152 prik8.lst:95 OBJECT 0670010406200030 [LST-PROVED]
static const long long W_0037 = 69818993639522;
// N_GEN 0154 prik8.lst:97 OBJECT 1770000024100142 [LST-PROVED]
static const long long W_0038 = 18486848913486;
// N_GEN 0156 prik8.lst:99 OBJECT 0415011604000116 [LST-PROVED]
static const long long W_0039 = 18143233749104;
// N_GEN 0158 prik8.lst:101 OBJECT 0410011500130160 [LST-PROVED]
static const long long W_0040 = 17593479528471;
// N_GEN 0160 prik8.lst:103 OBJECT 0400011506200027 [LST-PROVED]
static const long long W_0041 = 105003361042432;
// N_GEN 0162 prik8.lst:105 OBJECT 2770000002200000 [LST-PROVED]
static const long long W_0042 = 549763153924;
// N_GEN 0163 prik8.lst:107 OBJECT 0010000034000004 [LST-PROVED]
static const long long W_0043 = 551565429139;
// N_GEN 0165 prik8.lst:109 OBJECT 0010015367104623 [LST-TESTED] N2 R:
// +ДИСП70/ЗАХЗАН=004623 +extra 00000
static const long long W_0044 = 35743255009051;
// N_GEN 0167 prik8.lst:111 OBJECT 1010104001113433 [LST-TESTED] N2 L:
// +ДИСП70/ТЗФСТР=001030 +literal 00010 +extra 00000
static const long long W_0045 = 18486849962528;
// N_GEN 0169 prik8.lst:113 OBJECT 0415011610001040 [LST-TESTED] N2 R:
// +ДИСП70/ТЗФСТР=001030 +literal 00010 +extra 00000
static const long long W_0046 = 5034372833280;
// N_GEN 0171 prik8.lst:115 OBJECT 0111205000220000 [LST-TESTED] N2 L:
// +КАЧКА/Е48П17=072050 +extra 10000
static const long long W_0047 = 2199241405019;
// N_GEN 0173 prik8.lst:117 OBJECT 0040001500131133 [LST-TESTED] N2 R:
// +ДИСП70/ТОБ=001133 +extra 30000
static const long long W_0048 = 10116800525;
// N_GEN 0175 prik8.lst:119 OBJECT 0000113300420015 [LST-TESTED] N2 L:
// +ДИСП70/ТОБ=001133 +extra 00000
static const long long W_0049 = 765980574296;
// N_GEN 0177 prik8.lst:121 OBJECT 0013113000001130 [LST-TESTED] N2 L:
// +ДИСП70/ТМБ=001130 +extra 30000
static const long long W_0050 = 2336680358490;
// N_GEN 0179 prik8.lst:123 OBJECT 0042001500131132 [LST-TESTED] N2 R:
// +ДИСП70/ОЗУ=001132 +extra 30000
static const long long W_0051 = 10100023300;
// N_GEN 0181 prik8.lst:125 OBJECT 0000113200420004 [LST-TESTED] N2 L:
// +ДИСП70/ОЗУ=001132 +extra 00000
static const long long W_0052 = 2062624544324;
// N_GEN 0183 prik8.lst:127 OBJECT 0036007600153104 [LST-TESTED] N2 R:
// +ДИСП70/МАЛКАТ=003104 +extra 50000
static const long long W_0053 = 17593493391998;
// N_GEN 0185 prik8.lst:129 OBJECT 0400011573105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0054 = 18143255265280;
// N_GEN 0187 prik8.lst:131 OBJECT 0410011622200000 [LST-PROVED]
static const long long W_0055 = 35187594395725;
// N_GEN 0189 prik8.lst:133 OBJECT 1000030004100115 [LST-PROVED]
static const long long W_0056 = 688837659262;
// N_GEN 0191 prik8.lst:135 OBJECT 0012014173105176 [LST-TESTED] N2 R:
// +ВЗУ/ФИЗОБМ=005176 +extra 00000
static const long long W_0057 = 551565429127;
// N_GEN 0193 prik8.lst:137 OBJECT 0010015367104607 [LST-TESTED] N2 R:
// +ДИСП70/ГАШЗАН=004607 +extra 00000
static const long long W_0058 = 18143233757280;
// N_GEN 0195 prik8.lst:139 OBJECT 0410011500150140 [LST-PROVED]
static const long long W_0059 = 9895619103054;
// N_GEN 0197 prik8.lst:141 OBJECT 0220000067104516 [LST-TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0060 = 2336495886358;
// N_GEN 0199 prik8.lst:143 OBJECT 0042000200360026 [LST-PROVED]
static const long long W_0061 = 18761693319243;
// N_GEN 0201 prik8.lst:147 OBJECT 0421011404150113 [LST-PROVED]
static const long long W_0062 = 17593442893896;
// N_GEN 0203 prik8.lst:149 OBJECT 0400011272400110 [LST-PROVED]
static const long long W_0063 = 136347210285056;
// N_GEN 0205 prik8.lst:151 OBJECT 3700071702200000 [LST-TESTED] N2 L:
// +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
static const long long W_0064 = 221019004469248;
// N_GEN 0206 prik8.lst:153 OBJECT 6220177720000000 [LST-PROVED]
static const long long W_0065 = 10995168444447;
// N_GEN 0208 prik8.lst:155 OBJECT 0240000307000037 [LST-PROVED]
static const long long W_0066 = 27488200654848;
// N_GEN 0210 prik8.lst:157 OBJECT 0620003033700000 [LST-PROVED]
static const long long W_0067 = 30786980478976;
// N_GEN 0212 prik8.lst:159 OBJECT 0700004702200000 [LST-PROVED]
static const long long W_0068 = 53469140189250;
// N_GEN 0213 prik8.lst:161 OBJECT 1412050106700102 [LST-PROVED]
static const long long W_0069 = 99506272215045;
// N_GEN 0215 prik8.lst:163 OBJECT 2650003400420005 [LST-PROVED]
static const long long W_0070 = 29687524556772;
// N_GEN 0217 prik8.lst:165 OBJECT 0660005226577744 [LST-PROVED]
static const long long W_0071 = 30787433463808;
// N_GEN 0219 prik8.lst:167 OBJECT 0700010202200000 [LST-PROVED]
static const long long W_0072 = 2401660840491;
// N_GEN 0220 prik8.lst:169 OBJECT 0042745611025053 [LST-PROVED]
static const long long W_0073 = 67307056205612;
// N_GEN prik8.lst:0 OBJECT 1723344513207454 [LST-PROVED]
static const long long W_0074 = 0;
// N_GEN prik8.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0075 = 36283884830720;
// N_GEN 0222 prik8.lst:172 OBJECT 1020000004200000 [LST-PROVED]
static const long long W_0076 = 30182211584;
// N_GEN 0223 prik8.lst:173 OBJECT 0000340700000000 [LST-PROVED]
static const long long W_0077 = 0;
// N_GEN prik8.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0078 = 0;
// N_GEN prik8.lst:0 OBJECT 0000000000000000 [UNVERIFIED]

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
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",^")) return 0x8d;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "[^")) return 0x97;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "×^")) return 0x94;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б^")) return 0xa1;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "′")) return 0x5f;
    if (!strcmp(tok, "‾")) return 0x4d;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // --- WORD 0000 @ 011400 ---
// GENERATED/FROM-LST prik8.lst:21 N_GEN 0080 КОМАНДА 07 010 0000 СЧ ТР5-П(М7)
// GENERATED/FROM-LST prik8.lst:22 N_GEN 0081 КОМАНДА 00 011 0000  И     П77
// GENERATED/N2 L: +ПРИКАЗ/ТР5=011327 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П77=000172 +extra 10000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410132700110172
    emit_word(W_0000, f);
    // --- WORD 0001 @ 011401 ---
// GENERATED/FROM-LST prik8.lst:23 N_GEN 0082 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST prik8.lst:24 N_GEN 0083 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000200360103
    emit_word(W_0001, f);
    // --- WORD 0002 @ 011402 ---
// GENERATED/FROM-LST prik8.lst:25 N_GEN 0084 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik8.lst:26 N_GEN 0085 КОМАНДА 00 005 0000  ВЧ    П3
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ДИСП70/П3=000513 +extra 50000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043400050513
    emit_word(W_0002, f);
    // --- WORD 0003 @ 011403 ---
// GENERATED/FROM-LST prik8.lst:27 N_GEN 0086 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik8.lst:28 N_GEN 0087 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043400420002
    emit_word(W_0003, f);
    // --- WORD 0004 @ 011404 ---
// GENERATED/FROM-LST prik8.lst:29 N_GEN 0088 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST prik8.lst:30 N_GEN 0089 КОМАНДА 00 021 0000  РЗБ   НАПРМГ
// GENERATED/N2 R: +ДИСП70/НАПРМГ=000234 +extra 10000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036002600210234
    emit_word(W_0004, f);
    // --- WORD 0005 @ 011405 ---
// GENERATED/FROM-LST prik8.lst:31 N_GEN 0090 КОМАНДА 01 000 0115 11515 ЗП
// D11515
// GENERATED/FROM-LST prik8.lst:32 N_GEN 0091 КОМАНДА 00 012 0000  НТЖ   НОММБ
// GENERATED/N2 R: +ДИСП70/НОММБ=000603 +extra 20000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400011500120603
    // TEXT ⏨ _ ‾ _ Б^ 3^
    emit_text_word(TEXT_00, f);
    // --- WORD 0006 @ 011406 ---
// GENERATED/FROM-LST prik8.lst:33 N_GEN 0092 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/FROM-LST prik8.lst:34 N_GEN 0093 КОМАНДА 01 010 0115 11515 СЧ
// D11515
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3660043404100115
    emit_word(W_0006, f);
    // --- WORD 0007 @ 011407 ---
// GENERATED/FROM-LST prik8.lst:35 N_GEN 0094 КОМАНДА 00 012 0000  НТЖ   НОММБ1
// GENERATED/FROM-LST prik8.lst:36 N_GEN 0095 КОМАНДА 07 26 0000 ПО ПНЕТ-П(М7)
// GENERATED/N2 L: +ДИСП70/НОММБ1=000604 +extra 20000
// GENERATED/N2 R: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012060436600434
    emit_word(W_0007, f);
    // --- WORD 0008 @ 011410 ---
// GENERATED/FROM-LST prik8.lst:37 N_GEN 0096 КОМАНДА 00 010 0162  СЧ    Е1
// GENERATED/FROM-LST prik8.lst:38 N_GEN 0097 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010016267104516
    emit_word(W_0008, f);
    // --- WORD 0009 @ 011411 ---
// GENERATED/FROM-LST prik8.lst:39 N_GEN 0098 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prik8.lst:40 N_GEN 0099 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400004
    emit_word(W_0009, f);
    // --- WORD 0010 @ 011412 ---
// GENERATED/FROM-LST prik8.lst:41 N_GEN 0100 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prik8.lst:42 N_GEN 0101 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600153104
    emit_word(W_0010, f);
    // --- WORD 0011 @ 011413 ---
// GENERATED/FROM-LST prik8.lst:43 N_GEN 0102 КОМАНДА 07 000 0000 ЗП РЯ1-П(М7)
// GENERATED/FROM-LST prik8.lst:44 N_GEN 0103 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400004673105176
    emit_word(W_0011, f);
    // --- WORD 0012 @ 011414 ---
// GENERATED/FROM-LST prik8.lst:45 N_GEN 0104 КОМАНДА 04 22 00000  МОДА  0(М4)
// GENERATED/FROM-LST prik8.lst:46 N_GEN 0105 КОМАНДА 02 010 0300 СЧ ’300’(М2)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2220000010100300
    // TEXT U _ _ А 0^ F^
    emit_text_word(TEXT_01, f);
    // --- WORD 0013 @ 011415 ---
// GENERATED/FROM-LST prik8.lst:47 N_GEN 0106 КОМАНДА 01 000 0116 11516 ЗП
// D11516
// GENERATED/FROM-LST prik8.lst:48 N_GEN 0107 КОМАНДА 07 010 0000 СЧ РЯ1-П(М7)
// GENERATED/N2 R: +ПРИКАЗ/РЯ1=010046 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400011634100046
    emit_word(W_0013, f);
    // --- WORD 0014 @ 011416 ---
// GENERATED/FROM-LST prik8.lst:49 N_GEN 0108 КОМАНДА 05 24 77741  УИА   -31(М5)
// GENERATED/FROM-LST prik8.lst:50 N_GEN 0109 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2647774167104516
    emit_word(W_0014, f);
    // --- WORD 0015 @ 011417 ---
// GENERATED/FROM-LST prik8.lst:51 N_GEN 0110 КОМАНДА 01 010 0116 11516 СЧ
// D11516
// GENERATED/FROM-LST prik8.lst:52 N_GEN 0111 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/N2 R: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410011601112050
    // TEXT ⏨ 0^ ⩽ 4 ×^ И
    emit_text_word(TEXT_02, f);
    // --- WORD 0016 @ 011420 ---
// GENERATED/FROM-LST prik8.lst:53 N_GEN 0112 КОМАНДА 07 27 0000 ПЕ ПНЕТ-П(М7)
// GENERATED/FROM-LST prik8.lst:54 N_GEN 0113 КОМАНДА 01 22 00100 11500 МОДА
// G11500
// GENERATED/N2 L: +ПРИКАЗ/ПНЕТ=010434 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3670043406200100
    emit_word(W_0016, f);
    // --- WORD 0017 @ 011421 ---
// GENERATED/FROM-LST prik8.lst:55 N_GEN 0114 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST prik8.lst:56 N_GEN 0115 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6640000000420015
    emit_word(W_0017, f);
    // --- WORD 0018 @ 011422 ---
// GENERATED/FROM-LST prik8.lst:57 N_GEN 0116 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST prik8.lst:58 N_GEN 0117 КОМАНДА 07 000 0004  ЗП    4(М7)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005034000004
    emit_word(W_0018, f);
    // --- WORD 0019 @ 011423 ---
// GENERATED/FROM-LST prik8.lst:59 N_GEN 0118 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik8.lst:60 N_GEN 0119 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067104516
    // TEXT _ 0^ _ "^ 9^ ⩽
    emit_text_word(TEXT_03, f);
    // --- WORD 0020 @ 011424 ---
// GENERATED/FROM-LST prik8.lst:61 N_GEN 0120 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST prik8.lst:62 N_GEN 0121 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400004
    emit_word(W_0020, f);
    // --- WORD 0021 @ 011425 ---
// GENERATED/FROM-LST prik8.lst:63 N_GEN 0122 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prik8.lst:64 N_GEN 0123 КОМАНДА 01 015 0115 11515 ИЛИ
// D11515
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007604150115
    emit_word(W_0021, f);
    // --- WORD 0022 @ 011426 ---
// GENERATED/FROM-LST prik8.lst:65 N_GEN 0124 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST prik8.lst:66 N_GEN 0125 КОМАНДА 01 000 0115 11515 ЗП
// D11515
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0015014004000115
    emit_word(W_0022, f);
    // === SECTION: G11427 ===
    // --- WORD 0023 @ 011427 ---
// GENERATED/FROM-LST prik8.lst:67 N_GEN 0126 КОМАНДА 06 24 77777 G11427 УИА
// -1(М6)
// GENERATED/FROM-LST prik8.lst:68 N_GEN 0127 КОМАНДА 03 24 77777  УИА   -1(М3)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3247777716477777
    emit_word(W_0023, f);
    // === SECTION: G11430 ===
    // --- WORD 0024 @ 011430 ---
// GENERATED/FROM-LST prik8.lst:69 N_GEN 0128 КОМАНДА 03 010 0501 G11430 СЧ
// ’501’(М3)
// GENERATED/FROM-LST prik8.lst:70 N_GEN 0129 КОМАНДА 04 000 0000  ЗП    0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410050120000000
    // TEXT Р 1^ G F _ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0025 @ 011431 ---
// GENERATED/FROM-LST prik8.lst:71 N_GEN 0130 КОМАНДА 01 010 0115 11515 СЧ
// D11515
// GENERATED/FROM-LST prik8.lst:72 N_GEN 0131 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0410011573105176
    emit_word(W_0025, f);
    // --- WORD 0026 @ 011432 ---
// GENERATED/FROM-LST prik8.lst:73 N_GEN 0132 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST prik8.lst:74 N_GEN 0133 КОМАНДА 04 000 0000  ЗП    0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000020000000
    // TEXT _ 0^ _ F _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0027 @ 011433 ---
// GENERATED/FROM-LST prik8.lst:75 N_GEN 0134 КОМАНДА 01 010 0115 11515 СЧ
// D11515
// GENERATED/FROM-LST prik8.lst:76 N_GEN 0135 КОМАНДА 00 015 0141  ИЛИ   Е18
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410011500150141
    emit_word(W_0027, f);
    // --- WORD 0028 @ 011434 ---
// GENERATED/FROM-LST prik8.lst:77 N_GEN 0136 КОМАНДА 00 015 0126  ИЛИ   Е29
// GENERATED/FROM-LST prik8.lst:78 N_GEN 0137 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015012673105176
    emit_word(W_0028, f);
    // --- WORD 0029 @ 011435 ---
// GENERATED/FROM-LST prik8.lst:81 N_GEN 0138 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST prik8.lst:82 N_GEN 0139 КОМАНДА 14 24 76001 УИА -1023(М14)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000362476001
    // TEXT + _ 3 V^ ␤ 1
    emit_text_word(TEXT_06, f);
    // --- WORD 0030 @ 011436 ---
// GENERATED/FROM-LST prik8.lst:83 N_GEN 0140 КОМАНДА 00 010 0000  СЧ    К2003
// GENERATED/FROM-LST prik8.lst:84 N_GEN 0141 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 L: +ДИСП70/К2003=000216 +extra 00000
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010021657106406
    // TEXT _ 0^ .^ Э^ ,^ 6
    emit_text_word(TEXT_07, f);
    // === SECTION: G11437 ===
    // --- WORD 0031 @ 011437 ---
// GENERATED/FROM-LST prik8.lst:85 N_GEN 0142 КОМАНДА 14 22 01777 G11437 МОДА
// ’1777’(М14)
// GENERATED/FROM-LST prik8.lst:86 N_GEN 0143 КОМАНДА 04 010 0000  СЧ    0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220177720100000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 011440 ---
// GENERATED/FROM-LST prik8.lst:87 N_GEN 0144 КОМАНДА 00 040 0000  УИ
// GENERATED/FROM-LST prik8.lst:88 N_GEN 0145 КОМАНДА 01 22 00037 11437 МОДА
// G11437
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000006200037
    // TEXT 2 _ _ * _ :
    emit_text_word(TEXT_08, f);
    // --- WORD 0033 @ 011441 ---
// GENERATED/FROM-LST prik8.lst:89 N_GEN 0146 КОМАНДА 14 37 00000  ЦИКЛ  0(М14)
// GENERATED/FROM-LST prik8.lst:90 N_GEN 0147 КОМАНДА 00 010 0000  СЧ    П13
// GENERATED/N2 R: +ДИСП70/П13=000217 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6370000000100217
    emit_word(W_0033, f);
    // --- WORD 0034 @ 011442 ---
// GENERATED/FROM-LST prik8.lst:91 N_GEN 0148 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST prik8.lst:92 N_GEN 0149 КОМАНДА 13 31 0000 ПВ ПОК(М13)
// GENERATED/N2 R: +ВЗУ/ПОК=006406 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000057106406
    // TEXT 9 _ _ Э^ ,^ 6
    emit_text_word(TEXT_09, f);
    // --- WORD 0035 @ 011443 ---
// GENERATED/FROM-LST prik8.lst:93 N_GEN 0150 КОМАНДА 03 010 0501 СЧ ’501’(М3)
// GENERATED/FROM-LST prik8.lst:94 N_GEN 0151 КОМАНДА 04 012 0000  НТЖ   0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1410050120120000
    // TEXT Р 1^ G F А^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0036 @ 011444 ---
// GENERATED/FROM-LST prik8.lst:95 N_GEN 0152 КОМАНДА 01 27 00104 11504 ПЕ
// G11504
// GENERATED/FROM-LST prik8.lst:96 N_GEN 0153 КОМАНДА 01 22 00030 11430 МОДА
// G11430
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0670010406200030
    // TEXT ’ 0^ L * _ ]
    emit_text_word(TEXT_11, f);
    // --- WORD 0037 @ 011445 ---
// GENERATED/FROM-LST prik8.lst:97 N_GEN 0154 КОМАНДА 03 37 00000  ЦИКЛ  0(М3)
// GENERATED/FROM-LST prik8.lst:98 N_GEN 0155 КОМАНДА 05 010 0142  СЧ    Е17(М5)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1770000024100142
    emit_word(W_0037, f);
    // --- WORD 0038 @ 011446 ---
// GENERATED/FROM-LST prik8.lst:99 N_GEN 0156 КОМАНДА 01 015 0116 11516 ИЛИ
// D11516
// GENERATED/FROM-LST prik8.lst:100 N_GEN 0157 КОМАНДА 01 000 0116 11516 ЗП
// D11516
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0415011604000116
    // TEXT ⏨ ∨^ ⩽ ⏨ _ ⩽
    emit_text_word(TEXT_12, f);
    // === SECTION: G11447 ===
    // --- WORD 0039 @ 011447 ---
// GENERATED/FROM-LST prik8.lst:101 N_GEN 0158 КОМАНДА 01 010 0115 11515 G11447
// СЧ D11515
// GENERATED/FROM-LST prik8.lst:102 N_GEN 0159 КОМАНДА 00 013 0160  СЛЦ   Е3
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410011500130160
    emit_word(W_0039, f);
    // --- WORD 0040 @ 011450 ---
// GENERATED/FROM-LST prik8.lst:103 N_GEN 0160 КОМАНДА 01 000 0115 11515 ЗП
// D11515
// GENERATED/FROM-LST prik8.lst:104 N_GEN 0161 КОМАНДА 01 22 00027 11427 МОДА
// G11427
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400011506200027
    // TEXT ⏨ _ ‾ * _ [
    emit_text_word(TEXT_13, f);
    // --- WORD 0041 @ 011451 ---
// GENERATED/FROM-LST prik8.lst:105 N_GEN 0162 КОМАНДА 05 37 00000  ЦИКЛ  0(М5)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2770000002200000
    // TEXT ′ 0^ _ 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: G11452 ===
    // --- WORD 0042 @ 011452 ---
// GENERATED/FROM-LST prik8.lst:107 N_GEN 0163 КОМАНДА 00 010 0000 G11452 СЧ 0
// GENERATED/FROM-LST prik8.lst:108 N_GEN 0164 КОМАНДА 07 000 0004  ЗП    4(М7)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0010000034000004
    emit_word(W_0042, f);
    // --- WORD 0043 @ 011453 ---
// GENERATED/FROM-LST prik8.lst:109 N_GEN 0165 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST prik8.lst:110 N_GEN 0166 КОМАНДА 15 31 0000 ПВ ЗАХЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ЗАХЗАН=004623 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015367104623
    emit_word(W_0043, f);
    // --- WORD 0044 @ 011454 ---
// GENERATED/FROM-LST prik8.lst:111 N_GEN 0167 КОМАНДА 02 010 0000 СЧ
// ТЗФСТР+8(М2)
// GENERATED/FROM-LST prik8.lst:112 N_GEN 0168 КОМАНДА 00 011 0000  И     Е16П1
// GENERATED/N2 L: +ДИСП70/ТЗФСТР=001030 +literal 00010 +extra 00000
// GENERATED/N2 R: +ДИСКИ/Е16П1=073433 +extra 10000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1010104001113433
    // TEXT А 2^ А 4 [^ ’
    emit_text_word(TEXT_15, f);
    // --- WORD 0045 @ 011455 ---
// GENERATED/FROM-LST prik8.lst:113 N_GEN 0169 КОМАНДА 01 015 0116 11516 ИЛИ
// D11516
// GENERATED/FROM-LST prik8.lst:114 N_GEN 0170 КОМАНДА 02 000 0000 ЗП
// ТЗФСТР+8(М2)
// GENERATED/N2 R: +ДИСП70/ТЗФСТР=001030 +literal 00010 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0415011610001040
    emit_word(W_0045, f);
    // --- WORD 0046 @ 011456 ---
// GENERATED/FROM-LST prik8.lst:115 N_GEN 0171 КОМАНДА 00 011 0000  И     Е48П17
// GENERATED/FROM-LST prik8.lst:116 N_GEN 0172 КОМАНДА 00 022 0000  ЧЕД   0
// GENERATED/N2 L: +КАЧКА/Е48П17=072050 +extra 10000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0111205000220000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 011457 ---
// GENERATED/FROM-LST prik8.lst:117 N_GEN 0173 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST prik8.lst:118 N_GEN 0174 КОМАНДА 00 013 0000  СЛЦ   ТОБ
// GENERATED/N2 R: +ДИСП70/ТОБ=001133 +extra 30000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001500131133
    emit_word(W_0047, f);
    // --- WORD 0048 @ 011460 ---
// GENERATED/FROM-LST prik8.lst:119 N_GEN 0175 КОМАНДА 00 000 0000  ЗП    ТОБ
// GENERATED/FROM-LST prik8.lst:120 N_GEN 0176 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/N2 L: +ДИСП70/ТОБ=001133 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113300420015
    emit_word(W_0048, f);
    // --- WORD 0049 @ 011461 ---
// GENERATED/FROM-LST prik8.lst:121 N_GEN 0177 КОМАНДА 00 013 0000  СЛЦ   ТМБ
// GENERATED/FROM-LST prik8.lst:122 N_GEN 0178 КОМАНДА 00 000 0000  ЗП    ТМБ
// GENERATED/N2 L: +ДИСП70/ТМБ=001130 +extra 30000
// GENERATED/N2 R: +ДИСП70/ТМБ=001130 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0013113000001130
    emit_word(W_0049, f);
    // --- WORD 0050 @ 011462 ---
// GENERATED/FROM-LST prik8.lst:123 N_GEN 0179 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST prik8.lst:124 N_GEN 0180 КОМАНДА 00 013 0000  СЛЦ   ОЗУ
// GENERATED/N2 R: +ДИСП70/ОЗУ=001132 +extra 30000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042001500131132
    emit_word(W_0050, f);
    // --- WORD 0051 @ 011463 ---
// GENERATED/FROM-LST prik8.lst:125 N_GEN 0181 КОМАНДА 00 000 0000  ЗП    ОЗУ
// GENERATED/FROM-LST prik8.lst:126 N_GEN 0182 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/N2 L: +ДИСП70/ОЗУ=001132 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000113200420004
    emit_word(W_0051, f);
    // --- WORD 0052 @ 011464 ---
// GENERATED/FROM-LST prik8.lst:127 N_GEN 0183 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST prik8.lst:128 N_GEN 0184 КОМАНДА 00 015 0000  ИЛИ   МАЛКАТ
// GENERATED/N2 R: +ДИСП70/МАЛКАТ=003104 +extra 50000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007600153104
    emit_word(W_0052, f);
    // --- WORD 0053 @ 011465 ---
// GENERATED/FROM-LST prik8.lst:129 N_GEN 0185 КОМАНДА 01 000 0115 11515 ЗП
// D11515
// GENERATED/FROM-LST prik8.lst:130 N_GEN 0186 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0400011573105176
    emit_word(W_0053, f);
    // --- WORD 0054 @ 011466 ---
// GENERATED/FROM-LST prik8.lst:131 N_GEN 0187 КОМАНДА 01 010 0116 11516 СЧ
// D11516
// GENERATED/FROM-LST prik8.lst:132 N_GEN 0188 КОМАНДА 04 22 00000  МОДА  0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410011622200000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 011467 ---
// GENERATED/FROM-LST prik8.lst:133 N_GEN 0189 КОМАНДА 02 000 0300 ЗП ’300’(М2)
// GENERATED/FROM-LST prik8.lst:134 N_GEN 0190 КОМАНДА 01 010 0115 11515 СЧ
// D11515
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1000030004100115
    emit_word(W_0055, f);
    // --- WORD 0056 @ 011470 ---
// GENERATED/FROM-LST prik8.lst:135 N_GEN 0191 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST prik8.lst:136 N_GEN 0192 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 R: +ВЗУ/ФИЗОБМ=005176 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012014173105176
    emit_word(W_0056, f);
    // --- WORD 0057 @ 011471 ---
// GENERATED/FROM-LST prik8.lst:137 N_GEN 0193 КОМАНДА 00 010 0153  СЧ    Е8
// GENERATED/FROM-LST prik8.lst:138 N_GEN 0194 КОМАНДА 15 31 0000 ПВ ГАШЗАН(М15)
// GENERATED/N2 R: +ДИСП70/ГАШЗАН=004607 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010015367104607
    emit_word(W_0057, f);
    // --- WORD 0058 @ 011472 ---
// GENERATED/FROM-LST prik8.lst:139 N_GEN 0195 КОМАНДА 01 010 0115 11515 СЧ
// D11515
// GENERATED/FROM-LST prik8.lst:140 N_GEN 0196 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0410011500150140
    emit_word(W_0058, f);
    // --- WORD 0059 @ 011473 ---
// GENERATED/FROM-LST prik8.lst:141 N_GEN 0197 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST prik8.lst:142 N_GEN 0198 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000067104516
    emit_word(W_0059, f);
    // --- WORD 0060 @ 011474 ---
// GENERATED/FROM-LST prik8.lst:143 N_GEN 0199 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST prik8.lst:146 N_GEN 0200 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042000200360026
    emit_word(W_0060, f);
    // --- WORD 0061 @ 011475 ---
// GENERATED/FROM-LST prik8.lst:147 N_GEN 0201 КОМАНДА 01 021 0114 11514 РЗБ
// D11514
// GENERATED/FROM-LST prik8.lst:148 N_GEN 0202 КОМАНДА 01 015 0113 11513 ИЛИ
// D11513
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0421011404150113
    emit_word(W_0061, f);
    // --- WORD 0062 @ 011476 ---
// GENERATED/FROM-LST prik8.lst:149 N_GEN 0203 КОМАНДА 01 000 0112 11512 ЗП
// D11512
// GENERATED/FROM-LST prik8.lst:150 N_GEN 0204 КОМАНДА 16 24 00110 УИА
// ТПОДКЛ-ПРИК8(М16)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0400011272400110
    emit_word(W_0062, f);
    // --- WORD 0063 @ 011477 ---
// GENERATED/FROM-LST prik8.lst:151 N_GEN 0205 КОМАНДА 07 30 0000 ПБ
// КОНВЫД-П(М7)
// GENERATED/N2 L: +ПРИКАЗ/КОНВЫД=010717 -ПРИКАЗ/ПРИКАЗ=010000 +extra 00000
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3700071702200000
    emit_word(W_0063, f);
    // === SECTION: G11500 ===
    // --- WORD 0064 @ 011500 ---
// GENERATED/FROM-LST prik8.lst:153 N_GEN 0206 КОМАНДА 14 22 01777 G11500 МОДА
// ’1777’(М14)
// GENERATED/FROM-LST prik8.lst:154 N_GEN 0207 КОМАНДА 04 000 0000  ЗП    0(М4)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6220177720000000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 011501 ---
// GENERATED/FROM-LST prik8.lst:155 N_GEN 0208 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST prik8.lst:156 N_GEN 0209 КОМАНДА 01 30 00037 11437 ПБ
// G11437
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000307000037
    emit_word(W_0065, f);
    // === SECTION: G11502 ===
    // --- WORD 0066 @ 011502 ---
// GENERATED/FROM-LST prik8.lst:157 N_GEN 0210 КОМАНДА 01 22 00030 11430 G11502
// МОДА G11430
// GENERATED/FROM-LST prik8.lst:158 N_GEN 0211 КОМАНДА 06 37 00000  ЦИКЛ  0(М6)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0620003033700000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 011503 ---
// GENERATED/FROM-LST prik8.lst:159 N_GEN 0212 КОМАНДА 01 30 00047 11447 ПБ
// G11447
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700004702200000
    emit_word(W_0067, f);
    // === SECTION: G11504 ===
    // --- WORD 0068 @ 011504 ---
// GENERATED/FROM-LST prik8.lst:161 N_GEN 0213 КОМАНДА 03 012 0501 G11504 НТЖ
// ’501’(М3)
// GENERATED/FROM-LST prik8.lst:162 N_GEN 0214 КОМАНДА 01 27 00102 11502 ПЕ
// G11502
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1412050106700102
    emit_word(W_0068, f);
    // --- WORD 0069 @ 011505 ---
// GENERATED/FROM-LST prik8.lst:163 N_GEN 0215 КОМАНДА 05 25 00034  СЛИА  28(М5)
// GENERATED/FROM-LST prik8.lst:164 N_GEN 0216 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2650003400420005
    emit_word(W_0069, f);
    // --- WORD 0070 @ 011506 ---
// GENERATED/FROM-LST prik8.lst:165 N_GEN 0217 КОМАНДА 01 26 00052 11452 ПО
// G11452
// GENERATED/FROM-LST prik8.lst:166 N_GEN 0218 КОМАНДА 05 25 77744 СЛИА -28(М5)
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0660005226577744
    emit_word(W_0070, f);
    // --- WORD 0071 @ 011507 ---
// GENERATED/FROM-LST prik8.lst:167 N_GEN 0219 КОМАНДА 01 30 00102 11502 ПБ
// G11502
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0700010202200000
    emit_word(W_0071, f);
    // === SECTION: ТПОДКЛ ===
    // --- WORD 0072 @ 011510 ---
// GENERATED/FROM-LST prik8.lst:169 N_GEN 0220 КОМАНДА 0042745611 025053 ТПОДКЛ
// ТЕКСТ П’2ПОДКЛЮЧЕН М’
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0042745611025053
    emit_word(W_0072, f);
    // --- WORD 0073 @ 011511 ---
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1723344513207454
    emit_word(W_0073, f);
    // === SECTION: D11512 ===
    // --- WORD 0074 @ 011512 ---
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0074, f);
    // === SECTION: D11513 ===
    // --- WORD 0075 @ 011513 ---
// GENERATED/FROM-LST prik8.lst:172 N_GEN 0222 КОМАНДА 1020000004 200000 D11513
// КОНД П’Б00↑00’
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1020000004200000
    emit_word(W_0075, f);
    // === SECTION: D11514 ===
    // --- WORD 0076 @ 011514 ---
// GENERATED/FROM-LST prik8.lst:173 N_GEN 0223 КОМАНДА 0000340700 000000 D11514
// КОНД П’077000’
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000340700000000
    emit_word(W_0076, f);
    // === SECTION: D11515 ===
    // --- WORD 0077 @ 011515 ---
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0077, f);
    // === SECTION: D11516 ===
    // --- WORD 0078 @ 011516 ---
// GENERATED/FROM-LST: no prik8.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0078, f);
    fclose(f);
    return 0;
}
