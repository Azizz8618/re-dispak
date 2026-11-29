// perekh_readable.c - editable C source for ПЕРЕХ (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/perekh.lst
// SHA256 LST : a8c15c7be56336c0825b9abc0d2447635772e7fab85ce6a3ccfc4c5ba1394db6
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/perekh.be
// SHA256 BE  : fd31ed6bd17cc79aabecd8ea20bd71caa2942aa14700f210bda7f6a7bc8108d4
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/perekh.be.tab
// SHA256 TAB : 9a47a2f7b729d9d7142a08b17a763ba203b46ea1724993d1af14132d860b784a
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/perekh.from_nano.bin
// SHA256 REF : 07c220dd3ac5a13b0787ff232fe31d15179a047f7f259f47c9c11f7051f53ed1
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/perekh.etalon.bin
// SHA256 ETALON:
// 3b06ed490b9924c159dddd58e140c00e332c114e3ead35f19e33c02565d9c9d4
// ЗОНА зонгп 430525 (0525, cache G0525-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real perekh.be lines are tagged
// COMMENT-SOURCE perekh.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=01714 (972 words, 5832 bytes), base 002000(8), src 'perekh'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: perekh.lst / perekh.be; owner/address from perekh.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/perekh.readable.c.bin";
static const char *SYM_UKAZD = "УКАЗД"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_YACHNIA = "ЯЧНИА"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E48 = "Е48"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_AVOS = "АВОС"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_LISOST = "ЛИСОСТ"; // owner СОСТАВ; perekh.be ВНЕШ
static const char *SYM_E40 = "Е40"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E28 = "Е28"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E27 = "Е27"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E26 = "Е26"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E25 = "Е25"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E19 = "Е19"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E13 = "Е13"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E1 = "Е1"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_P77777 = "П77777"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_E40P1 = "Е40П1"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_ZANPRP = "ЗАНПРП"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_TBUF = "ТБУФ"; // owner ДИСП70; perekh.be ВНЕШ
static const char *SYM_RASPECH = "РАСПЕЧ"; // owner АВРАСП; perekh.be ВНЕШ
static const char *SYM_VKHD = "ВХД"; // owner КАНАЛ; perekh.be ВНЕШ
static const char *TEXT_00 = "/^ _ 2 9 _ _";
// N_GEN 0027 perekh.lst:20 OBJECT 4300000202200000 [PROVED]
static const char *TEXT_01 = "∨ 7^ 0^ 3 А ÷";
// N_GEN 0030 perekh.lst:24 OBJECT 2410360000620124 [PROVED]
static const char *TEXT_02 = "9^ _ S ⩽^ 0^ _";
// N_GEN 0033 perekh.lst:27 OBJECT 4220011063500000 [PROVED]
static const char *TEXT_03 = "⏨ ⏨^ L ⏨ _ L";
// N_GEN 0041 perekh.lst:35 OBJECT 0411010404000104 [TESTED]
static const char *TEXT_04 = "⏨ 0^ И _ ∨^ W";
// N_GEN 0043 perekh.lst:37 OBJECT 0410005000150113 [TESTED]
static const char *TEXT_05 = "_ А^ W ⏨ _ И";
// N_GEN 0045 perekh.lst:39 OBJECT 0012011304000050 [TESTED]
static const char *TEXT_06 = "⏨ ⏨^ 5 ⏨ А^ 5";
// N_GEN 0053 perekh.lst:47 OBJECT 0411000504120005 [PROVED]
static const char *TEXT_07 = "⏨ ⏨^ Д ⏨ А^ Д";
// N_GEN 0061 perekh.lst:55 OBJECT 0411004404120044 [PROVED]
static const char *TEXT_08 = "⏨ _ Д ⏨ 0^ ;";
// N_GEN 0063 perekh.lst:57 OBJECT 0400004404100026 [PROVED]
static const char *TEXT_09 = "⏨ _ ; ⏨ 0^ [";
// N_GEN 0067 perekh.lst:61 OBJECT 0400002604100027 [PROVED]
static const char *TEXT_10 = "⏨ _ [ ⏨ 0^ V";
// N_GEN 0071 perekh.lst:65 OBJECT 0400002704100112 [TESTED]
static const char *TEXT_11 = "⏨ _ V ⏨ 0^ Д";
// N_GEN 0075 perekh.lst:69 OBJECT 0400011204100044 [TESTED]
static const char *TEXT_12 = "_ ↑^ Z ⏨ _ Д";
// N_GEN 0077 perekh.lst:71 OBJECT 0011051404000044 [TESTED]
static const char *TEXT_13 = "⏨ 0^ Ц _ ∨^ ―";
// N_GEN 0079 perekh.lst:73 OBJECT 0410006600150131 [TESTED]
static const char *TEXT_14 = "0^ 3 ␤ ⏨ 0^ А";
// N_GEN 0083 perekh.lst:77 OBJECT 4000157404100040 [PROVED]
static const char *TEXT_15 = "0^ ⏨^ L 0^ А^ L";
// N_GEN 0085 perekh.lst:81 OBJECT 4011010440120104 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: perekh.lst КОМАНДА/N ГЕН; perekh.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 972 // ДЛИНА ПРОГ=01714
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000050_UKAZD = 40;
// 0000050(8) УКАЗД owner ДИСП70; perekh.be ВНЕШ
static const int A_000066_YACHNIA = 54;
// 0000066(8) ЯЧНИА owner ДИСП70; perekh.be ВНЕШ
static const int A_000103_E48 = 67;
// 0000103(8) Е48 owner ДИСП70; perekh.be ВНЕШ
static const int A_000104_AVOS = 68;
// 0000104(8) АВОС owner ДИСП70; perekh.be ВНЕШ
static const int A_000112_LISOST = 74;
// 0000112(8) ЛИСОСТ owner СОСТАВ; perekh.be ВНЕШ
static const int A_000113_E40 = 75;
// 0000113(8) Е40 owner ДИСП70; perekh.be ВНЕШ
static const int A_000127_E28 = 87;
// 0000127(8) Е28 owner ДИСП70; perekh.be ВНЕШ
static const int A_000130_E27 = 88;
// 0000130(8) Е27 owner ДИСП70; perekh.be ВНЕШ
static const int A_000131_E26 = 89;
// 0000131(8) Е26 owner ДИСП70; perekh.be ВНЕШ
static const int A_000132_E25 = 90;
// 0000132(8) Е25 owner ДИСП70; perekh.be ВНЕШ
static const int A_000140_E19 = 96;
// 0000140(8) Е19 owner ДИСП70; perekh.be ВНЕШ
static const int A_000146_E13 = 102;
// 0000146(8) Е13 owner ДИСП70; perekh.be ВНЕШ
static const int A_000162_E1 = 114;
// 0000162(8) Е1 owner ДИСП70; perekh.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; perekh.be ВНЕШ
static const int A_000166_P77777 = 118;
// 0000166(8) П77777 owner ДИСП70; perekh.be ВНЕШ
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; perekh.be ВНЕШ
static const int A_000514_E40P1 = 332;
// 0000514(8) Е40П1 owner ДИСП70; perekh.be ВНЕШ
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; perekh.be ВНЕШ
static const int A_004324_ZANPRP = 2260;
// 0004324(8) ЗАНПРП owner ДИСП70; perekh.be ВНЕШ
static const int A_004516_TBUF = 2382;
// 0004516(8) ТБУФ owner ДИСП70; perekh.be ВНЕШ
static const int A_011377_RASPECH = 4863;
// 0011377(8) РАСПЕЧ owner АВРАСП; perekh.be ВНЕШ
static const int A_021556_VKHD = 9070;
// 0021556(8) ВХД owner КАНАЛ; perekh.be ВНЕШ
static const long long W_0000 = 153931662032896;
// N_GEN 0027 perekh.lst:20 OBJECT 4300000202200000 [PROVED]
static const long long W_0001 = 88542898495572;
// N_GEN 0030 perekh.lst:24 OBJECT 2410360000620124 [PROVED]
static const long long W_0002 = 150634314498048;
// N_GEN 0033 perekh.lst:27 OBJECT 4220011063500000 [PROVED]
static const long long W_0003 = 11012352917519;
// N_GEN 0035 perekh.lst:29 OBJECT 0240200330440017 [PROVED]
static const long long W_0004 = 275427693988052;
// N_GEN 0037 perekh.lst:31 OBJECT 7650000167104324 [TESTED] N2 R:
// +ДИСП70/ЗАНПРП=004324 +extra 00000
static const long long W_0005 = 551735566451;
// N_GEN 0039 perekh.lst:33 OBJECT 0010016600120163 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0006 = 18211803234372;
// N_GEN 0041 perekh.lst:35 OBJECT 0411010404000104 [TESTED] N2 L:
// +ДИСП70/АВОС=000104 +extra 10000
static const long long W_0007 = 18142613000267;
// N_GEN 0043 perekh.lst:37 OBJECT 0410005000150113 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0008 = 688454107176;
// N_GEN 0045 perekh.lst:39 OBJECT 0012011304000050 [TESTED] N2 L:
// +ДИСП70/Е40=000113 +extra 20000
static const long long W_0009 = 18142495629399;
// N_GEN 0047 perekh.lst:41 OBJECT 0410004100360127 [PROVED]
static const long long W_0010 = 2062273216545;
// N_GEN 0049 perekh.lst:43 OBJECT 0036005104000041 [PROVED]
static const long long W_0011 = 10995166642294;
// N_GEN 0051 perekh.lst:45 OBJECT 0240000300100166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0012 = 18210746310661;
// N_GEN 0053 perekh.lst:47 OBJECT 0411000504120005 [PROVED]
static const long long W_0013 = 17592269963382;
// N_GEN 0055 perekh.lst:49 OBJECT 0400000500100166 [TESTED] N2 R:
// +ДИСП70/П77777=000166 +extra 00000
static const long long W_0014 = 2062641320050;
// N_GEN 0057 perekh.lst:51 OBJECT 0036007700150162 [TESTED] N2 R:
// +ДИСП70/Е1=000162 +extra 50000
static const long long W_0015 = 2062306378755;
// N_GEN 0059 perekh.lst:53 OBJECT 0036005302402003 [PROVED]
static const long long W_0016 = 18211266404388;
// N_GEN 0061 perekh.lst:55 OBJECT 0411004404120044 [PROVED]
static const long long W_0017 = 17592791105558;
// N_GEN 0063 perekh.lst:57 OBJECT 0400004404100026 [PROVED]
static const long long W_0018 = 620456091670;
// N_GEN 0065 perekh.lst:59 OBJECT 0011016604120026 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0019 = 17592556224535;
// N_GEN 0067 perekh.lst:61 OBJECT 0400002604100027 [PROVED]
static const long long W_0020 = 620456091671;
// N_GEN 0069 perekh.lst:63 OBJECT 0011016604120027 [TESTED] N2 L:
// +ДИСП70/П77777=000166 +extra 10000
static const long long W_0021 = 17592573001802;
// N_GEN 0071 perekh.lst:65 OBJECT 0400002704100112 [TESTED] N2 R:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0022 = 895064514662;
// N_GEN 0073 perekh.lst:67 OBJECT 0015014600120146 [TESTED] N2 L:
// +ДИСП70/Е13=000146 +extra 50000
static const long long W_0023 = 17593428639780;
// N_GEN 0075 perekh.lst:69 OBJECT 0400011204100044 [TESTED] N2 L:
// +СОСТАВ/ЛИСОСТ=000112 +extra 00000
static const long long W_0024 = 624046374948;
// N_GEN 0077 perekh.lst:71 OBJECT 0011051404000044 [TESTED] N2 L:
// +ДИСП70/Е40П1=000514 +extra 10000
static const long long W_0025 = 18142847881305;
// N_GEN 0079 perekh.lst:73 OBJECT 0410006600150131 [TESTED] N2 L:
// +ДИСП70/ЯЧНИА=000066 +extra 00000
static const long long W_0026 = 17593092051034;
// N_GEN 0081 perekh.lst:75 OBJECT 0400006600110132 [TESTED] N2 L:
// +ДИСП70/ЯЧНИА=000066 +extra 00000
static const long long W_0027 = 140752454713376;
// N_GEN 0083 perekh.lst:77 OBJECT 4000157404100040 [PROVED]
static const long long W_0028 = 141357112926276;
// N_GEN 0085 perekh.lst:81 OBJECT 4011010440120104 [PROVED]
static const long long W_0029 = 153382410027040;
// N_GEN 0087 perekh.lst:83 OBJECT 4270004004100040 [PROVED]
static const long long W_0030 = 141631990829126;
// N_GEN 0089 perekh.lst:85 OBJECT 4015010440110106 [PROVED]
static const long long W_0031 = 17592723505152;
// N_GEN 0091 perekh.lst:87 OBJECT 0400004002200000 [PROVED]
static const long long W_0032 = 239712510025741;
// N_GEN 0092 perekh.lst:89 OBJECT 6640215300420015 [PROVED]
static const long long W_0033 = 17592757518340;
// N_GEN 0094 perekh.lst:91 OBJECT 0400004204000004 [PROVED]
static const long long W_0034 = 10995167690775;
// N_GEN 0096 perekh.lst:93 OBJECT 0240000304100027 [PROVED]
static const long long W_0035 = 2062918128484;
// N_GEN 0098 perekh.lst:95 OBJECT 0036011740111544 [PROVED]
static const long long W_0036 = 2199250468903;
// N_GEN 0100 perekh.lst:97 OBJECT 0040001542600047 [PROVED]
static const long long W_0037 = 240792842158094;
// N_GEN 0102 perekh.lst:99 OBJECT 6657776364440016 [PROVED]
static const long long W_0038 = 231241272152077;
// N_GEN 0104 perekh.lst:101 OBJECT 6445001570450015 [PROVED]
static const long long W_0039 = 133053789405184;
// N_GEN 0106 perekh.lst:103 OBJECT 3620137766500000 [TESTED] N2 L:
// +АВРАСП/РАСПЕЧ=011377 -АВРАСП/АВРАСП=010000 +extra 00000
static const long long W_0040 = 229248182780793;
// N_GEN 0108 perekh.lst:105 OBJECT 6410000040001571 [PROVED]
static const long long W_0041 = 229248199558010;
// N_GEN 0110 perekh.lst:107 OBJECT 6410000140001572 [PROVED]
static const long long W_0042 = 229248216335227;
// N_GEN 0112 perekh.lst:109 OBJECT 6410000240001573 [PROVED]
static const long long W_0043 = 11012296180736;
// N_GEN 0114 perekh.lst:111 OBJECT 0240200000102000 [PROVED]
static const long long W_0044 = 11012347559975;
// N_GEN 0116 perekh.lst:113 OBJECT 0240200304100047 [PROVED]
static const long long W_0045 = 152832955244583;
// N_GEN 0118 perekh.lst:115 OBJECT 4260006200360047 [PROVED]
static const long long W_0046 = 18348763742258;
// N_GEN 0120 perekh.lst:117 OBJECT 0413004742700062 [PROVED]
static const long long W_0047 = 2063044042793;
// N_GEN 0122 perekh.lst:119 OBJECT 0036012700360051 [PROVED]
static const long long W_0048 = 140739267821601;
// N_GEN 0124 perekh.lst:121 OBJECT 4000015204100041 [PROVED]
static const long long W_0049 = 141495182032929;
// N_GEN 0126 perekh.lst:123 OBJECT 4013015204000041 [PROVED]
static const long long W_0050 = 549756862503;
// N_GEN 0128 perekh.lst:125 OBJECT 0010000004000047 [PROVED]
static const long long W_0051 = 141288368283763;
// N_GEN 0130 perekh.lst:127 OBJECT 4010010300120163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0052 = 18348668255233;
// N_GEN 0132 perekh.lst:129 OBJECT 0413004166476001 [PROVED]
static const long long W_0053 = 152833064206403;
// N_GEN 0134 perekh.lst:131 OBJECT 4260007040100103 [PROVED]
static const long long W_0054 = 18348654985249;
// N_GEN 0136 perekh.lst:133 OBJECT 0413004104000041 [PROVED]
static const long long W_0055 = 141288436400167;
// N_GEN 0138 perekh.lst:135 OBJECT 4010010704000047 [PROVED]
static const long long W_0056 = 551216533576;
// N_GEN 0140 perekh.lst:137 OBJECT 0010012704150110 [TESTED] N2 L:
// +ДИСП70/Е28=000127 +extra 00000
static const long long W_0057 = 17593395085380;
// N_GEN 0142 perekh.lst:139 OBJECT 0400011004100104 [TESTED] N2 R:
// +ДИСП70/АВОС=000104 +extra 00000
static const long long W_0058 = 894830641220;
// N_GEN 0144 perekh.lst:141 OBJECT 0015013004000104 [TESTED] N2 L:
// +ДИСП70/Е27=000130 +extra 50000
static const long long W_0059 = 123695444054083;
// N_GEN 0146 perekh.lst:143 OBJECT 3410002700150103 [TESTED] N2 R:
// +ДИСП70/Е48=000103 +extra 50000
static const long long W_0060 = 123145688195137;
// N_GEN 0148 perekh.lst:147 OBJECT 3400002700020101 [PROVED]
static const long long W_0061 = 238594031649791;
// N_GEN 0150 perekh.lst:149 OBJECT 6620000040101777 [PROVED]
static const long long W_0062 = 10995129911295;
// N_GEN 0152 perekh.lst:151 OBJECT 0240000064003777 [PROVED]
static const long long W_0063 = 10995175587901;
// N_GEN 0154 perekh.lst:153 OBJECT 0240000342200075 [PROVED]
static const long long W_0064 = 245740863103854;
// N_GEN 0156 perekh.lst:155 OBJECT 6770000066421556 [TESTED] N2 R:
// +КАНАЛ/ВХД=021556 +extra 00000
static const long long W_0065 = 2336596549694;
// N_GEN 0158 perekh.lst:157 OBJECT 0042001000360076 [PROVED]
static const long long W_0066 = 894964599118;
// N_GEN 0160 perekh.lst:159 OBJECT 0015014003004516 [TESTED] N2 L:
// +ДИСП70/Е19=000140 +extra 50000
static const long long W_0067 = 281376192462848;
// N_GEN 0163 perekh.lst:162 OBJECT 7776440000000000 [PROVED]
static const long long W_0068 = 65472;
// N_GEN 0164 perekh.lst:163 OBJECT 0000000000177700 [PROVED]
static const long long W_0069 = 281474840461311;
// N_GEN 0165 perekh.lst:164 OBJECT 7777776770177777 [PROVED]
static const long long W_0070 = 281474976710528;
// N_GEN 0166 perekh.lst:165 OBJECT 7777777777777600 [PROVED]
static const long long W_0071 = 281474968324992;
// N_GEN 0167 perekh.lst:166 OBJECT 7777777740005600 [PROVED]
static const long long W_0072 = 143211597759634;
// N_GEN 0171 perekh.lst:170 OBJECT 4044001432302222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
static const long long W_0073 = 151732613644303;
// N_GEN 0173 perekh.lst:172 OBJECT 4240000042300017 [PROVED]
static const long long W_0074 = 257285721555968;
// N_GEN 0175 perekh.lst:174 OBJECT 7240000002402000 [PROVED]
static const long long W_0075 = 246840377869315;
// N_GEN 0177 perekh.lst:176 OBJECT 7010000102402003 [PROVED]
static const long long W_0076 = 211107944465408;
// N_GEN 0179 perekh.lst:178 OBJECT 6000014602402000 [PROVED]
static const long long W_0077 = 246840411423747;
// N_GEN 0181 perekh.lst:180 OBJECT 7010000302402003 [PROVED]
static const long long W_0078 = 211795219021905;
// N_GEN 0183 perekh.lst:182 OBJECT 6012015262700121 [PROVED]
static const long long W_0079 = 551274205238;
// N_GEN 0185 perekh.lst:184 OBJECT 0010013240150066 [TESTED] N2 L:
// +ДИСП70/Е25=000132 +extra 00000
static const long long W_0080 = 140738394914816;
// N_GEN 0187 perekh.lst:186 OBJECT 4000006602200000 [TESTED] N2 L:
// +ДИСП70/ЯЧНИА=000066 +extra 00000
static const long long W_0081 = 551022546984;
// N_GEN 0188 perekh.lst:188 OBJECT 0010011340150050 [TESTED] N2 L:
// +ДИСП70/Е40=000113 +extra 00000
static const long long W_0082 = 140738160100352;
// N_GEN 0190 perekh.lst:190 OBJECT 4000005002402000 [TESTED] N2 L:
// +ДИСП70/УКАЗД=000050 +extra 00000
static const long long W_0083 = 246840394645507;
// N_GEN 0192 perekh.lst:192 OBJECT 7010000202400003 [PROVED]
static const long long W_0084 = 211107960725516;
// N_GEN 0194 perekh.lst:194 OBJECT 6000014700420014 [PROVED]
static const long long W_0085 = 2062754513002;
// N_GEN 0196 perekh.lst:196 OBJECT 0036010560000152 [PROVED]
static const long long W_0086 = 552262995999;
// N_GEN 0198 perekh.lst:198 OBJECT 0010022534110037 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 00000
static const long long W_0087 = 212001371455519;
// N_GEN 0200 perekh.lst:200 OBJECT 6015015234000037 [PROVED]
static const long long W_0088 = 137714761753;
// N_GEN 0202 perekh.lst:202 OBJECT 0002002034100031 [PROVED]
static const long long W_0089 = 894484611097;
// N_GEN 0204 perekh.lst:204 OBJECT 0015010334000031 [TESTED] N2 L:
// +ДИСП70/Е48=000103 +extra 50000
static const long long W_0090 = 9895604864096;
// N_GEN 0206 perekh.lst:207 OBJECT 0220000000642140 [PROVED]
static const long long W_0091 = 123695477608515;
// N_GEN 0207 perekh.lst:208 OBJECT 3410003100150103 [TESTED] N2 R:
// +ДИСП70/Е48=000103 +extra 50000
static const long long W_0092 = 688326180889;
// N_GEN 0209 perekh.lst:212 OBJECT 0012010334000031 [TESTED] N2 L:
// +ДИСП70/Е48=000103 +extra 20000
static const long long W_0093 = 2336663658558;
// N_GEN 0211 perekh.lst:214 OBJECT 0042001400360076 [PROVED]
static const long long W_0094 = 894969643886;
// N_GEN 0213 perekh.lst:216 OBJECT 0015014026201556 [TESTED] N2 L:
// +ДИСП70/Е19=000140 +extra 50000
static const long long W_0095 = 239693535643982;
// N_GEN 0215 perekh.lst:218 OBJECT 6640000003004516 [TESTED] N2 R:
// +ДИСП70/ТБУФ=004516 +extra 00000
static const long long W_0096 = 18824037481;
// N_GEN 0217 perekh.lst:220 OBJECT 0000214200002151 [PROVED]
static const long long W_0097 = 8388608;
// N_GEN 0219 perekh.lst:222 OBJECT 0000000040000000 [PROVED]
static const long long W_0098 = 31976536741150;
// N_GEN 0220 perekh.lst:223 OBJECT 0721243607212436 [PROVED]
static const long long W_0099 = 31976536741150;
// N_GEN 0221 perekh.lst:224 OBJECT 0721243607212436 [PROVED]
static const long long W_0100 = 13301716683801;
// N_GEN 0222 perekh.lst:225 OBJECT 0301441406206031 [PROVED]
static const long long W_0101 = 39754958515470;
// N_GEN 0223 perekh.lst:226 OBJECT 1102405413426416 [PROVED]
static const long long W_0102 = 0;
// N_GEN 0224 perekh.lst:227 OBJECT 0000000000000000 [PROVED]
static const long long W_0103 = 0;
// N_GEN 0225 perekh.lst:228 OBJECT 0000000000000000 [PROVED]
static const long long W_0104 = 13327486880799;
// N_GEN 0226 perekh.lst:229 OBJECT 0301741407606037 [PROVED]
static const long long W_0105 = 134140418588672;
// N_GEN 0227 perekh.lst:230 OBJECT 3640000000000000 [PROVED]
static const long long W_0106 = 27552467848975;
// N_GEN 0228 perekh.lst:231 OBJECT 0620741703607417 [PROVED]
static const long long W_0107 = 2130421383252;
// N_GEN 0234 perekh.lst:237 OBJECT 0037000700500124 [PROVED]
static const long long W_0108 = 274897083465833;
// N_GEN 0236 perekh.lst:239 OBJECT 7640216700500151 [PROVED]
static const long long W_0109 = 9110151208;
// N_GEN 0238 perekh.lst:241 OBJECT 0000103700360050 [PROVED]
static const long long W_0110 = 9512736637;
// N_GEN 0240 perekh.lst:243 OBJECT 0000106700153575 [PROVED]
static const long long W_0111 = 32170083653;
// N_GEN 0242 perekh.lst:245 OBJECT 0000357537102505 [PROVED]
static const long long W_0112 = 582941270080;
// N_GEN 0244 perekh.lst:247 OBJECT 0010367200360100 [PROVED]
static const long long W_0113 = 9895604860844;
// N_GEN 0246 perekh.lst:250 OBJECT 0220000000633654 [PROVED]
static const long long W_0114 = 262265030836753;
// N_GEN 0247 perekh.lst:251 OBJECT 7350352600001021 [PROVED]
static const long long W_0115 = 651006312995;
// N_GEN 0249 perekh.lst:253 OBJECT 0011362300001043 [PROVED]
static const long long W_0116 = 558631084118;
// N_GEN 0251 perekh.lst:255 OBJECT 0010102100360126 [PROVED]
static const long long W_0117 = 651508187161;
// N_GEN 0253 perekh.lst:257 OBJECT 0011366072400031 [PROVED]
static const long long W_0118 = 12675891331584;
// N_GEN 0255 perekh.lst:259 OBJECT 0270352600001000 [PROVED]
static const long long W_0119 = 582941356032;
// N_GEN 0258 perekh.lst:262 OBJECT 0010367200630000 [PROVED]
static const long long W_0120 = 2062792262161;
// N_GEN 0268 perekh.lst:272 OBJECT 0036011000001021 [PROVED]
static const long long W_0121 = 99505752736891;
// N_GEN 0270 perekh.lst:276 OBJECT 2647777502702173 [PROVED]
static const long long W_0122 = 9513271296;
// N_GEN 0272 perekh.lst:278 OBJECT 0000106702200000 [PROVED]
static const long long W_0123 = 558631084104;
// N_GEN 0273 perekh.lst:280 OBJECT 0010102100360110 [PROVED]
static const long long W_0124 = 8875186120;
// N_GEN 0275 perekh.lst:282 OBJECT 0000102100113710 [PROVED]
static const long long W_0125 = 88886316369781;
// N_GEN 0277 perekh.lst:284 OBJECT 2415356524003565 [PROVED]
static const long long W_0126 = 105022604042311;
// N_GEN 0279 perekh.lst:286 OBJECT 2770217300360107 [PROVED]
static const long long W_0127 = 2062003775345;
// N_GEN 0281 perekh.lst:288 OBJECT 0036003100123561 [PROVED]
static const long long W_0128 = 719172142962;
// N_GEN 0283 perekh.lst:290 OBJECT 0012356200003562 [PROVED]
static const long long W_0129 = 257309645348878;
// N_GEN 0286 perekh.lst:293 OBJECT 7240262200420016 [PROVED]
static const long long W_0130 = 9895604813891;
// N_GEN 0288 perekh.lst:296 OBJECT 0220000000500103 [PROVED]
static const long long W_0131 = 582572050348;
// N_GEN 0289 perekh.lst:297 OBJECT 0010364400003654 [PROVED]
static const long long W_0132 = 549755815798;
// N_GEN 0291 perekh.lst:299 OBJECT 0010000000003566 [PROVED]
static const long long W_0133 = 582773538882;
// N_GEN 0293 perekh.lst:301 OBJECT 0010366000500102 [PROVED]
static const long long W_0134 = 582236635139;
// N_GEN 0296 perekh.lst:304 OBJECT 0010362000400003 [PROVED]
static const long long W_0135 = 53358291359584;
// N_GEN 0298 perekh.lst:306 OBJECT 1410356200113540 [PROVED]
static const long long W_0136 = 12114969887891;
// N_GEN 0300 perekh.lst:308 OBJECT 0260227436402223 [PROVED]
static const long long W_0137 = 2336512704652;
// N_GEN 0302 perekh.lst:310 OBJECT 0042000300500214 [PROVED]
static const long long W_0138 = 9059697181;
// N_GEN 0304 perekh.lst:312 OBJECT 0000103400001035 [PROVED]
static const long long W_0139 = 2199090487324;
// N_GEN 0306 perekh.lst:314 OBJECT 0040000400360034 [PROVED]
static const long long W_0140 = 1200745404309;
// N_GEN 0308 perekh.lst:316 OBJECT 0021362200153625 [PROVED]
static const long long W_0141 = 3355476167;
// N_GEN 0310 perekh.lst:318 OBJECT 0000031000100307 [PROVED]
static const long long W_0142 = 925548717951;
// N_GEN 0312 perekh.lst:320 OBJECT 0015357700123577 [PROVED]
static const long long W_0143 = 3341846401;
// N_GEN 0314 perekh.lst:322 OBJECT 0000030714103601 [PROVED]
static const long long W_0144 = 650670821575;
// N_GEN 0316 perekh.lst:324 OBJECT 0011357700150307 [PROVED]
static const long long W_0145 = 3354003335;
// N_GEN 0318 perekh.lst:326 OBJECT 0000030772403607 [PROVED]
static const long long W_0146 = 85785638076416;
// N_GEN 0320 perekh.lst:328 OBJECT 2340260637000000 [PROVED]
static const long long W_0147 = 53358543017879;
// N_GEN 0322 perekh.lst:330 OBJECT 1410360100113627 [PROVED]
static const long long W_0148 = 116548232749092;
// N_GEN 0324 perekh.lst:332 OBJECT 3240000000620044 [PROVED]
static const long long W_0149 = 53358291359601;
// N_GEN 0326 perekh.lst:334 OBJECT 1410356200113561 [PROVED]
static const long long W_0150 = 12664103897033;
// N_GEN 0328 perekh.lst:336 OBJECT 0270222732403711 [PROVED]
static const long long W_0151 = 53358291359593;
// N_GEN 0330 perekh.lst:338 OBJECT 1410356200113551 [PROVED]
static const long long W_0152 = 12115213672476;
// N_GEN 0332 perekh.lst:342 OBJECT 0260231300360034 [PROVED]
static const long long W_0153 = 925934551569;
// N_GEN 0334 perekh.lst:344 OBJECT 0015362600001021 [PROVED]
static const long long W_0154 = 582941356561;
// N_GEN 0336 perekh.lst:346 OBJECT 0010367200631021 [PROVED]
static const long long W_0155 = 8875186020;
// N_GEN 0338 perekh.lst:348 OBJECT 0000102100113544 [PROVED]
static const long long W_0156 = 9076474386;
// N_GEN 0340 perekh.lst:350 OBJECT 0000103500001022 [PROVED]
static const long long W_0157 = 262257366828914;
// N_GEN 0342 perekh.lst:352 OBJECT 7350261514103562 [PROVED]
static const long long W_0158 = 650301792281;
// N_GEN 0344 perekh.lst:354 OBJECT 0011355100360031 [PROVED]
static const long long W_0159 = 1200745404341;
// N_GEN 0346 perekh.lst:356 OBJECT 0021362200153665 [PROVED]
static const long long W_0160 = 3389032374;
// N_GEN 0348 perekh.lst:358 OBJECT 0000031200103666 [PROVED]
static const long long W_0161 = 3372253713;
// N_GEN 0350 perekh.lst:360 OBJECT 0000031100101021 [PROVED]
static const long long W_0162 = 2063027181488;
// N_GEN 0352 perekh.lst:362 OBJECT 0036012600113660 [PROVED]
static const long long W_0163 = 257318101681542;
// N_GEN 0354 perekh.lst:364 OBJECT 7240361202702606 [PROVED]
static const long long W_0164 = 53358291359593;
// N_GEN 0356 perekh.lst:366 OBJECT 1410356200113551 [PROVED]
static const long long W_0165 = 8782644514;
// N_GEN 0358 perekh.lst:368 OBJECT 0000101337102442 [PROVED]
static const long long W_0166 = 558832288274;
// N_GEN 0360 perekh.lst:370 OBJECT 0010103500001022 [PROVED]
static const long long W_0167 = 2062003804050;
// N_GEN 0362 perekh.lst:372 OBJECT 0036003100213622 [PROVED]
static const long long W_0168 = 926488199371;
// N_GEN 0364 perekh.lst:374 OBJECT 0015366700000313 [PROVED]
static const long long W_0169 = 121520663961604;
// N_GEN 0366 perekh.lst:376 OBJECT 3350267400420004 [PROVED]
static const long long W_0170 = 421394056364;
// N_GEN 0368 perekh.lst:378 OBJECT 0006103502602254 [PROVED]
static const long long W_0171 = 558832418820;
// N_GEN 0370 perekh.lst:380 OBJECT 0010103500400004 [PROVED]
static const long long W_0172 = 53358291359593;
// N_GEN 0372 perekh.lst:382 OBJECT 1410356200113551 [PROVED]
static const long long W_0173 = 2062456772497;
// N_GEN 0374 perekh.lst:384 OBJECT 0036006400153621 [PROVED]
static const long long W_0174 = 9093283840;
// N_GEN 0376 perekh.lst:386 OBJECT 0000103600100000 [PROVED]
static const long long W_0175 = 8892514304;
// N_GEN 0378 perekh.lst:388 OBJECT 0000102202200000 [PROVED]
static const long long W_0176 = 85782210578305;
// N_GEN 0379 perekh.lst:390 OBJECT 2340227214103601 [PROVED]
static const long long W_0177 = 651073475090;
// N_GEN 0381 perekh.lst:392 OBJECT 0011362700151022 [PROVED]
static const long long W_0178 = 925515325473;
// N_GEN 0383 perekh.lst:394 OBJECT 0015357500620041 [PROVED]
static const long long W_0179 = 719741126541;
// N_GEN 0385 perekh.lst:396 OBJECT 0012362372403615 [PROVED]
static const long long W_0180 = 12668106932766;
// N_GEN 0387 perekh.lst:398 OBJECT 0270260600701036 [PROVED]
static const long long W_0181 = 584149139998;
// N_GEN 0389 perekh.lst:400 OBJECT 0010400200101036 [PROVED]
static const long long W_0182 = 789351236126;
// N_GEN 0391 perekh.lst:402 OBJECT 0013371100001036 [PROVED]
static const long long W_0183 = 558647785417;
// N_GEN 0393 perekh.lst:406 OBJECT 0010102200133711 [PROVED]
static const long long W_0184 = 8896839679;
// N_GEN 0395 perekh.lst:408 OBJECT 0000102222577777 [PROVED]
static const long long W_0185 = 13214272782336;
// N_GEN 0397 perekh.lst:410 OBJECT 0300226002200000 [PROVED]
static const long long W_0186 = 186920214496612;
// N_GEN 0399 perekh.lst:413 OBJECT 5240030077102544 [PROVED]
static const long long W_0187 = 9895619102002;
// N_GEN 0401 perekh.lst:416 OBJECT 0220000067102462 [PROVED]
static const long long W_0188 = 582236635139;
// N_GEN 0402 perekh.lst:417 OBJECT 0010362000400003 [PROVED]
static const long long W_0189 = 789351237520;
// N_GEN 0404 perekh.lst:419 OBJECT 0013371100003620 [PROVED]
static const long long W_0190 = 2062692320390;
// N_GEN 0406 perekh.lst:421 OBJECT 0036010202602206 [PROVED]
static const long long W_0191 = 549755977795;
// N_GEN 0408 perekh.lst:423 OBJECT 0010000000500103 [PROVED]
static const long long W_0192 = 559269250412;
// N_GEN 0410 perekh.lst:425 OBJECT 0010106702702554 [PROVED]
static const long long W_0193 = 32052642953;
// N_GEN 0412 perekh.lst:427 OBJECT 0000356637102211 [PROVED]
static const long long W_0194 = 582790152395;
// N_GEN 0414 perekh.lst:429 OBJECT 0010366100000313 [PROVED]
static const long long W_0195 = 582588825801;
// N_GEN 0416 perekh.lst:431 OBJECT 0010364500000311 [PROVED]
static const long long W_0196 = 3403449650;
// N_GEN 0418 perekh.lst:433 OBJECT 0000031267102462 [PROVED]
static const long long W_0197 = 134157613826045;
// N_GEN 0420 perekh.lst:435 OBJECT 3640200072477775 [PROVED]
static const long long W_0198 = 246872520262595;
// N_GEN 0422 perekh.lst:437 OBJECT 7010357470001703 [PROVED]
static const long long W_0199 = 263353536644984;
// N_GEN 0424 perekh.lst:439 OBJECT 7370230600103570 [PROVED]
static const long long W_0200 = 81363860619353;
// N_GEN 0426 perekh.lst:441 OBJECT 2240000000500131 [PROVED]
static const long long W_0201 = 2199107863553;
// N_GEN 0428 perekh.lst:443 OBJECT 0040000502602001 [PROVED]
static const long long W_0202 = 9895604854784;
// N_GEN 0430 perekh.lst:446 OBJECT 0220000000620000 [PROVED]
static const long long W_0203 = 9895604813888;
// N_GEN 0433 perekh.lst:450 OBJECT 0220000000500100 [PROVED]
static const long long W_0204 = 926572128188;
// N_GEN 0434 perekh.lst:451 OBJECT 0015367400123674 [PROVED]
static const long long W_0205 = 925649379328;
// N_GEN 0436 perekh.lst:453 OBJECT 0015360500120000 [PROVED]
static const long long W_0206 = 582941357958;
// N_GEN 0438 perekh.lst:455 OBJECT 0010367200633606 [PROVED]
static const long long W_0207 = 549771445457;
// N_GEN 0440 perekh.lst:457 OBJECT 0010000073502321 [PROVED]
static const long long W_0208 = 558966628440;
// N_GEN 0442 perekh.lst:459 OBJECT 0010104500360130 [PROVED]
static const long long W_0209 = 9227501762;
// N_GEN 0444 perekh.lst:461 OBJECT 0000104600100302 [PROVED]
static const long long W_0210 = 1132126607269;
// N_GEN 0446 perekh.lst:463 OBJECT 0020363000213645 [PROVED]
static const long long W_0211 = 2062792262161;
// N_GEN 0448 perekh.lst:465 OBJECT 0036011000001021 [PROVED]
static const long long W_0212 = 583176151064;
// N_GEN 0450 perekh.lst:467 OBJECT 0010371000360030 [PROVED]
static const long long W_0213 = 53427010851345;
// N_GEN 0452 perekh.lst:471 OBJECT 1411356200151021 [PROVED]
static const long long W_0214 = 8875180227;
// N_GEN 0454 perekh.lst:473 OBJECT 0000102100100303 [PROVED]
static const long long W_0215 = 2062792262160;
// N_GEN 0456 perekh.lst:475 OBJECT 0036011000001020 [PROVED]
static const long long W_0216 = 651895558673;
// N_GEN 0458 perekh.lst:477 OBJECT 0011371000151021 [PROVED]
static const long long W_0217 = 32715604163;
// N_GEN 0460 perekh.lst:479 OBJECT 0000363600100303 [PROVED]
static const long long W_0218 = 2061986955793;
// N_GEN 0462 perekh.lst:481 OBJECT 0036003000001021 [PROVED]
static const long long W_0219 = 553044271192;
// N_GEN 0464 perekh.lst:483 OBJECT 0010030400360130 [PROVED]
static const long long W_0220 = 650670891048;
// N_GEN 0466 perekh.lst:485 OBJECT 0011357700360050 [PROVED]
static const long long W_0221 = 902228346783;
// N_GEN 0468 perekh.lst:487 OBJECT 0015102100003637 [PROVED]
static const long long W_0222 = 9895604813888;
// N_GEN 0470 perekh.lst:490 OBJECT 0220000000500100 [PROVED]
static const long long W_0223 = 651929182296;
// N_GEN 0471 perekh.lst:491 OBJECT 0011371200360130 [PROVED]
static const long long W_0224 = 926085547935;
// N_GEN 0473 perekh.lst:493 OBJECT 0015363700003637 [PROVED]
static const long long W_0225 = 558949767112;
// N_GEN 0475 perekh.lst:495 OBJECT 0010104400113710 [PROVED]
static const long long W_0226 = 926085547935;
// N_GEN 0477 perekh.lst:497 OBJECT 0015363700003637 [PROVED]
static const long long W_0227 = 53358291359641;
// N_GEN 0479 perekh.lst:499 OBJECT 1410356200113631 [PROVED]
static const long long W_0228 = 12115750421008;
// N_GEN 0481 perekh.lst:501 OBJECT 0260235300001020 [PROVED]
static const long long W_0229 = 582488217497;
// N_GEN 0484 perekh.lst:504 OBJECT 0010363700153631 [PROVED]
static const long long W_0230 = 719826506256;
// N_GEN 0486 perekh.lst:506 OBJECT 0012363100151020 [PROVED]
static const long long W_0231 = 32735528818;
// N_GEN 0488 perekh.lst:508 OBJECT 0000363714103562 [PROVED]
static const long long W_0232 = 788565854066;
// N_GEN 0490 perekh.lst:510 OBJECT 0013363214003562 [PROVED]
static const long long W_0233 = 257285821685829;
// N_GEN 0492 perekh.lst:512 OBJECT 7240000600360105 [PROVED]
static const long long W_0234 = 651124508045;
// N_GEN 0494 perekh.lst:514 OBJECT 0011363202702615 [PROVED]
static const long long W_0235 = 582538495901;
// N_GEN 0496 perekh.lst:516 OBJECT 0010364200003635 [PROVED]
static const long long W_0236 = 582471385289;
// N_GEN 0498 perekh.lst:518 OBJECT 0010363600000311 [PROVED]
static const long long W_0237 = 257318772049823;
// N_GEN 0500 perekh.lst:520 OBJECT 7240366200103637 [PROVED]
static const long long W_0238 = 926572128188;
// N_GEN 0502 perekh.lst:522 OBJECT 0015367400123674 [PROVED]
static const long long W_0239 = 926519709696;
// N_GEN 0504 perekh.lst:524 OBJECT 0015367070150000 [PROVED]
static const long long W_0240 = 3389030940;
// N_GEN 0506 perekh.lst:526 OBJECT 0000031200101034 [PROVED]
static const long long W_0241 = 205058909013238;
// N_GEN 0508 perekh.lst:528 OBJECT 5647777733402366 [PROVED]
static const long long W_0242 = 2130605823855;
// N_GEN 0510 perekh.lst:530 OBJECT 0037002200153557 [PROVED]
static const long long W_0243 = 1062383775747;
// N_GEN 0512 perekh.lst:532 OBJECT 0017353300370003 [PROVED]
static const long long W_0244 = 306486220710;
// N_GEN 0514 perekh.lst:536 OBJECT 0004353400113646 [PROVED]
static const long long W_0245 = 9077063680;
// N_GEN 0516 perekh.lst:538 OBJECT 0000103502200000 [PROVED]
static const long long W_0246 = 8886714920;
// N_GEN 0517 perekh.lst:540 OBJECT 0000102154101050 [PROVED]
static const long long W_0247 = 651705713192;
// N_GEN 0519 perekh.lst:542 OBJECT 0011367454001050 [PROVED]
static const long long W_0248 = 352674579709;
// N_GEN 0521 perekh.lst:544 OBJECT 0005103502602375 [PROVED]
static const long long W_0249 = 210577783804433;
// N_GEN 0523 perekh.lst:546 OBJECT 5770236600051021 [PROVED]
static const long long W_0250 = 12116031078399;
// N_GEN 0525 perekh.lst:548 OBJECT 0260237356477777 [PROVED]
static const long long W_0251 = 194073063326237;
// N_GEN 0527 perekh.lst:550 OBJECT 5410105000001035 [PROVED]
static const long long W_0252 = 257285839062413;
// N_GEN 0529 perekh.lst:552 OBJECT 7240000702602615 [PROVED]
static const long long W_0253 = 222101348844069;
// N_GEN 0531 perekh.lst:554 OBJECT 6240000000101045 [PROVED]
static const long long W_0254 = 2062993711124;
// N_GEN 0533 perekh.lst:556 OBJECT 0036012400360024 [PROVED]
static const long long W_0255 = 627681427457;
// N_GEN 0535 perekh.lst:558 OBJECT 0011104456500001 [PROVED]
static const long long W_0256 = 257286073810944;
// N_GEN 0537 perekh.lst:560 OBJECT 7240002502200000 [PROVED]
static const long long W_0257 = 9127527821;
// N_GEN 0538 perekh.lst:562 OBJECT 0000104002602615 [PROVED]
static const long long W_0258 = 651141285125;
// N_GEN 0540 perekh.lst:564 OBJECT 0011363302702405 [PROVED]
static const long long W_0259 = 222651121435168;
// N_GEN 0542 perekh.lst:566 OBJECT 6250000100101040 [PROVED]
static const long long W_0260 = 2062642054401;
// N_GEN 0544 perekh.lst:568 OBJECT 0036007703002401 [PROVED]
static const long long W_0261 = 2336663658540;
// N_GEN 0546 perekh.lst:570 OBJECT 0042001400360054 [PROVED]
static const long long W_0262 = 8875286539;
// N_GEN 0548 perekh.lst:572 OBJECT 0000102100420013 [PROVED]
static const long long W_0263 = 2062356107793;
// N_GEN 0550 perekh.lst:574 OBJECT 0036005600151021 [PROVED]
static const long long W_0264 = 902429712384;
// N_GEN 0552 perekh.lst:576 OBJECT 0015103500120000 [PROVED]
static const long long W_0265 = 582941357981;
// N_GEN 0554 perekh.lst:578 OBJECT 0010367200633635 [PROVED]
static const long long W_0266 = 261705592619018;
// N_GEN 0556 perekh.lst:580 OBJECT 7340242470440012 [PROVED]
static const long long W_0267 = 188016399123727;
// N_GEN 0558 perekh.lst:582 OBJECT 5257777253502417 [PROVED]
static const long long W_0268 = 582404399163;
// N_GEN 0560 perekh.lst:584 OBJECT 0010363200360073 [PROVED]
static const long long W_0269 = 53701888743321;
// N_GEN 0562 perekh.lst:586 OBJECT 1415356200113631 [PROVED]
static const long long W_0270 = 8859157733;
// N_GEN 0564 perekh.lst:588 OBJECT 0000102003002345 [PROVED]
static const long long W_0271 = 188016298427651;
// N_GEN 0566 perekh.lst:590 OBJECT 5257776453402403 [PROVED]
static const long long W_0272 = 558933706125;
// N_GEN 0568 perekh.lst:592 OBJECT 0010104302702615 [PROVED]
static const long long W_0273 = 558816232845;
// N_GEN 0570 perekh.lst:594 OBJECT 0010103402602615 [PROVED]
static const long long W_0274 = 549755814428;
// N_GEN 0572 perekh.lst:596 OBJECT 0010000000001034 [PROVED]
static const long long W_0275 = 13215262638080;
// N_GEN 0574 perekh.lst:598 OBJECT 0300235302200000 [PROVED]
static const long long W_0276 = 582555273117;
// N_GEN 0575 perekh.lst:602 OBJECT 0010364300003635 [PROVED]
static const long long W_0277 = 53358543102040;
// N_GEN 0577 perekh.lst:604 OBJECT 1410360100360130 [PROVED]
static const long long W_0278 = 651492852241;
// N_GEN 0579 perekh.lst:606 OBJECT 0011366000001021 [PROVED]
static const long long W_0279 = 558966544331;
// N_GEN 0581 perekh.lst:608 OBJECT 0010104500113713 [PROVED]
static const long long W_0280 = 902228385792;
// N_GEN 0583 perekh.lst:610 OBJECT 0015102100120000 [PROVED]
static const long long W_0281 = 582941357981;
// N_GEN 0585 perekh.lst:612 OBJECT 0010367200633635 [PROVED]
static const long long W_0282 = 98956078908813;
// N_GEN 0587 perekh.lst:614 OBJECT 2640000173502615 [PROVED]
static const long long W_0283 = 134162657445789;
// N_GEN 0589 perekh.lst:616 OBJECT 3640245542403635 [PROVED]
static const long long W_0284 = 98956063866880;
// N_GEN 0591 perekh.lst:618 OBJECT 2640000102200000 [PROVED]
static const long long W_0285 = 2336546150308;
// N_GEN 0593 perekh.lst:621 OBJECT 0042000500153644 [PROVED]
static const long long W_0286 = 140737488390007;
// N_GEN 0595 perekh.lst:623 OBJECT 4000000000103567 [PROVED]
static const long long W_0287 = 687194802106;
// N_GEN 0597 perekh.lst:625 OBJECT 0012000000103672 [PROVED]
static const long long W_0288 = 9895613247488;
// N_GEN 0599 perekh.lst:628 OBJECT 0220000040630000 [PROVED]
static const long long W_0289 = 136339442434048;
// N_GEN 0600 perekh.lst:629 OBJECT 3700000002200000 [PROVED]
static const long long W_0290 = 8673943604;
// N_GEN 0601 perekh.lst:631 OBJECT 0000100500360064 [PROVED]
static const long long W_0291 = 9895604813893;
// N_GEN 0603 perekh.lst:634 OBJECT 0220000000500105 [PROVED]
static const long long W_0292 = 9126848412;
// N_GEN 0604 perekh.lst:635 OBJECT 0000104000123634 [PROVED]
static const long long W_0293 = 12116840974236;
// N_GEN 0606 perekh.lst:637 OBJECT 0260245400103634 [PROVED]
static const long long W_0294 = 12116773994574;
// N_GEN 0608 perekh.lst:639 OBJECT 0260245000500116 [PROVED]
static const long long W_0295 = 549755815836;
// N_GEN 0610 perekh.lst:641 OBJECT 0010000000003634 [PROVED]
static const long long W_0296 = 558882783309;
// N_GEN 0612 perekh.lst:643 OBJECT 0010104000500115 [PROVED]
static const long long W_0297 = 558882621340;
// N_GEN 0614 perekh.lst:645 OBJECT 0010104000003634 [PROVED]
static const long long W_0298 = 257835409637376;
// N_GEN 0616 perekh.lst:647 OBJECT 7247777400100000 [PROVED]
static const long long W_0299 = 246299596129579;
// N_GEN 0619 perekh.lst:650 OBJECT 7000102773702453 [PROVED]
static const long long W_0300 = 558437761024;
// N_GEN 0621 perekh.lst:652 OBJECT 0010100537000000 [PROVED]
static const long long W_0301 = 262257376886804;
// N_GEN 0623 perekh.lst:654 OBJECT 7350261562400024 [PROVED]
static const long long W_0302 = 12118471518066;
// N_GEN 0625 perekh.lst:656 OBJECT 0260261514123562 [PROVED]
static const long long W_0303 = 650304857970;
// N_GEN 0627 perekh.lst:658 OBJECT 0011355114123562 [PROVED]
static const long long W_0304 = 926743005042;
// N_GEN 0629 perekh.lst:660 OBJECT 0015370614003562 [PROVED]
static const long long W_0305 = 13214071455744;
// N_GEN 0631 perekh.lst:662 OBJECT 0300224402200000 [PROVED]
static const long long W_0306 = 582645055496;
// N_GEN 0633 perekh.lst:667 OBJECT 0010365026400010 [PROVED]
static const long long W_0307 = 12116991977371;
// N_GEN 0635 perekh.lst:669 OBJECT 0260246500123633 [PROVED]
static const long long W_0308 = 240793047270711;
// N_GEN 0637 perekh.lst:671 OBJECT 6660000003002467 [PROVED]
static const long long W_0309 = 151765563245853;
// N_GEN 0639 perekh.lst:673 OBJECT 4240365437102435 [PROVED]
static const long long W_0310 = 262256122136488;
// N_GEN 0641 perekh.lst:675 OBJECT 7350250300003650 [PROVED]
static const long long W_0311 = 650309829922;
// N_GEN 0643 perekh.lst:677 OBJECT 0011355137102442 [PROVED]
static const long long W_0312 = 8774517283;
// N_GEN 0645 perekh.lst:679 OBJECT 0000101300101043 [PROVED]
static const long long W_0313 = 8891957248;
// N_GEN 0647 perekh.lst:681 OBJECT 0000102200100000 [PROVED]
static const long long W_0314 = 8724152449;
// N_GEN 0649 perekh.lst:683 OBJECT 0000101000000201 [PROVED]
static const long long W_0315 = 8692301896;
// N_GEN 0651 perekh.lst:685 OBJECT 0000100606400110 [PROVED]
static const long long W_0316 = 2336478986758;
// N_GEN 0653 perekh.lst:687 OBJECT 0042000100001006 [PROVED]
static const long long W_0317 = 29136874176512;
// N_GEN 0655 perekh.lst:689 OBJECT 0647776502200000 [PROVED]
static const long long W_0318 = 18145348681812;
// N_GEN 0656 perekh.lst:691 OBJECT 0410031304000124 [PROVED]
static const long long W_0319 = 34657145077768;
// N_GEN 0658 perekh.lst:693 OBJECT 0770247664440010 [PROVED]
static const long long W_0320 = 9895609665075;
// N_GEN 0660 perekh.lst:696 OBJECT 0220000023103063 [PROVED]
static const long long W_0321 = 143211541102592;
// N_GEN 0661 perekh.lst:697 OBJECT 4044001102200000 [PROVED]
static const long long W_0322 = 581515871966;
// N_GEN 0662 perekh.lst:699 OBJECT 0010354503003336 [PROVED]
static const long long W_0323 = 550879889320;
// N_GEN 0664 perekh.lst:701 OBJECT 0010010300003650 [TESTED] N2 L:
// +ДИСП70/Е48=000103 +extra 00000
static const long long W_0324 = 231172572186454;
// N_GEN 0666 perekh.lst:703 OBJECT 6444001703003526 [PROVED]
static const long long W_0325 = 222104599035896;
// N_GEN 0671 perekh.lst:708 OBJECT 6240030156477770 [PROVED]
static const long long W_0326 = 257835409637376;
// N_GEN 0673 perekh.lst:710 OBJECT 7247777400100000 [PROVED]
static const long long W_0327 = 246299596129607;
// N_GEN 0675 perekh.lst:712 OBJECT 7000102773702507 [PROVED]
static const long long W_0328 = 9496068160;
// N_GEN 0677 perekh.lst:714 OBJECT 0000106600500100 [PROVED]
static const long long W_0329 = 9009436581;
// N_GEN 0679 perekh.lst:716 OBJECT 0000103100213645 [PROVED]
static const long long W_0330 = 3221258777;
// N_GEN 0681 perekh.lst:718 OBJECT 0000030000101031 [PROVED]
static const long long W_0331 = 2062255462309;
// N_GEN 0683 perekh.lst:720 OBJECT 0036005000213645 [PROVED]
static const long long W_0332 = 211106235285507;
// N_GEN 0685 perekh.lst:722 OBJECT 6000000012400003 [PROVED]
static const long long W_0333 = 9895604813900;
// N_GEN 0687 perekh.lst:725 OBJECT 0220000000500114 [PROVED]
static const long long W_0334 = 9126928435;
// N_GEN 0688 perekh.lst:726 OBJECT 0000104000360063 [PROVED]
static const long long W_0335 = 2062758778789;
// N_GEN 0690 perekh.lst:728 OBJECT 0036010600213645 [PROVED]
static const long long W_0336 = 925924885928;
// N_GEN 0692 perekh.lst:732 OBJECT 0015362533102650 [PROVED]
static const long long W_0337 = 46179495478696;
// N_GEN 0694 perekh.lst:734 OBJECT 1240000033102650 [PROVED]
static const long long W_0338 = 46179521954336;
// N_GEN 0696 perekh.lst:736 OBJECT 1240000200101040 [PROVED]
static const long long W_0339 = 2062339399747;
// N_GEN 0698 perekh.lst:738 OBJECT 0036005500360103 [PROVED]
static const long long W_0340 = 1201071228328;
// N_GEN 0700 perekh.lst:740 OBJECT 0021364533102650 [PROVED]
static const long long W_0341 = 46179488401348;
// N_GEN 0702 perekh.lst:742 OBJECT 1240000000103704 [PROVED]
static const long long W_0342 = 9895611762088;
// N_GEN 0704 perekh.lst:745 OBJECT 0220000033102650 [PROVED]
static const long long W_0343 = 558882742312;
// N_GEN 0705 perekh.lst:746 OBJECT 0010104000360050 [PROVED]
static const long long W_0344 = 1201064116761;
// N_GEN 0707 perekh.lst:748 OBJECT 0021364500001031 [PROVED]
static const long long W_0345 = 2062530938280;
// N_GEN 0709 perekh.lst:750 OBJECT 0036007033102650 [PROVED]
static const long long W_0346 = 558772290984;
// N_GEN 0711 perekh.lst:752 OBJECT 0010103133102650 [PROVED]
static const long long W_0347 = 9895604826120;
// N_GEN 0713 perekh.lst:755 OBJECT 0220000000530010 [PROVED]
static const long long W_0348 = 9895611762071;
// N_GEN 0714 perekh.lst:757 OBJECT 0220000033102627 [PROVED]
static const long long W_0349 = 46179538731551;
// N_GEN 0715 perekh.lst:758 OBJECT 1240000300101037 [PROVED]
static const long long W_0350 = 2062003804050;
// N_GEN 0717 perekh.lst:760 OBJECT 0036003100213622 [PROVED]
static const long long W_0351 = 9895611762088;
// N_GEN 0719 perekh.lst:763 OBJECT 0220000033102650 [PROVED]
static const long long W_0352 = 9895611762088;
// N_GEN 0720 perekh.lst:765 OBJECT 0220000033102650 [PROVED]
static const long long W_0353 = 558897071541;
// N_GEN 0721 perekh.lst:766 OBJECT 0010104067102665 [PROVED]
static const long long W_0354 = 125619304345604;
// N_GEN 0723 perekh.lst:768 OBJECT 3444000600630004 [PROVED]
static const long long W_0355 = 13218148319232;
// N_GEN 0725 perekh.lst:770 OBJECT 0300262702200000 [PROVED]
static const long long W_0356 = 28588204752968;
// N_GEN 0727 perekh.lst:773 OBJECT 0640006562400110 [PROVED]
static const long long W_0357 = 205058794455080;
// N_GEN 0729 perekh.lst:775 OBJECT 5647777046400050 [PROVED]
static const long long W_0358 = 581415010304;
// N_GEN 0731 perekh.lst:777 OBJECT 0010353702200000 [PROVED]
static const long long W_0359 = 29686811624885;
// N_GEN 0732 perekh.lst:779 OBJECT 0657777767102665 [PROVED]
static const long long W_0360 = 239716739745200;
// N_GEN 0734 perekh.lst:781 OBJECT 6640254707502660 [PROVED]
static const long long W_0361 = 583190480309;
// N_GEN 0736 perekh.lst:783 OBJECT 0010371067102665 [PROVED]
static const long long W_0362 = 28588527294305;
// N_GEN 0738 perekh.lst:785 OBJECT 0640011100713541 [PROVED]
static const long long W_0363 = 277076930789376;
// N_GEN 0740 perekh.lst:787 OBJECT 7700000002200000 [PROVED]
static const long long W_0364 = 257285732042616;
// N_GEN 0742 perekh.lst:790 OBJECT 7240000052403570 [PROVED]
static const long long W_0365 = 151732614725632;
// N_GEN 0744 perekh.lst:792 OBJECT 4240000046400000 [PROVED]
static const long long W_0366 = 222104565481464;
// N_GEN 0746 perekh.lst:796 OBJECT 6240027756477770 [PROVED]
static const long long W_0367 = 81913314869248;
// N_GEN 0748 perekh.lst:798 OBJECT 2247775602200000 [PROVED]
static const long long W_0368 = 9895619102128;
// N_GEN 0749 perekh.lst:801 OBJECT 0220000067102660 [PROVED]
static const long long W_0369 = 8992630693;
// N_GEN 0750 perekh.lst:802 OBJECT 0000103000123645 [PROVED]
static const long long W_0370 = 651896227188;
// N_GEN 0752 perekh.lst:804 OBJECT 0011371002602564 [PROVED]
static const long long W_0371 = 257285721687413;
// N_GEN 0754 perekh.lst:806 OBJECT 7240000003002565 [PROVED]
static const long long W_0372 = 262256993107969;
// N_GEN 0756 perekh.lst:808 OBJECT 7350256672400001 [PROVED]
static const long long W_0373 = 558762853813;
// N_GEN 0758 perekh.lst:810 OBJECT 0010103067102665 [PROVED]
static const long long W_0374 = 87434528327624;
// N_GEN 0760 perekh.lst:812 OBJECT 2370256000103710 [PROVED]
static const long long W_0375 = 117097197503925;
// N_GEN 0762 perekh.lst:814 OBJECT 3247772067102665 [PROVED]
static const long long W_0376 = 169328012138341;
// N_GEN 0764 perekh.lst:816 OBJECT 4640030000713545 [PROVED]
static const long long W_0377 = 9127527626;
// N_GEN 0766 perekh.lst:818 OBJECT 0000104002602312 [PROVED]
static const long long W_0378 = 1305670189069;
// N_GEN 0768 perekh.lst:820 OBJECT 0023000000400015 [PROVED]
static const long long W_0379 = 788780865382;
// N_GEN 0770 perekh.lst:822 OBJECT 0013364700153546 [PROVED]
static const long long W_0380 = 2061986955800;
// N_GEN 0772 perekh.lst:824 OBJECT 0036003000001030 [PROVED]
static const long long W_0381 = 2336680517698;
// N_GEN 0774 perekh.lst:826 OBJECT 0042001500620102 [PROVED]
static const long long W_0382 = 552977162296;
// N_GEN 0776 perekh.lst:828 OBJECT 0010030000360070 [PROVED]
static const long long W_0383 = 2062792315416;
// N_GEN 0778 perekh.lst:830 OBJECT 0036011000151030 [PROVED]
static const long long W_0384 = 3221460933;
// N_GEN 0780 perekh.lst:832 OBJECT 0000030000713705 [PROVED]
static const long long W_0385 = 2130421454693;
// N_GEN 0782 perekh.lst:834 OBJECT 0037000700713545 [PROVED]
static const long long W_0386 = 12118300792775;
// N_GEN 0784 perekh.lst:836 OBJECT 0260260300713707 [PROVED]
static const long long W_0387 = 582434807871;
// N_GEN 0786 perekh.lst:838 OBJECT 0010363364360077 [PROVED]
static const long long W_0388 = 627602137632;
// N_GEN 0788 perekh.lst:840 OBJECT 0011104000121040 [PROVED]
static const long long W_0389 = 122619052164298;
// N_GEN 0790 perekh.lst:842 OBJECT 3370257103002312 [PROVED]
static const long long W_0390 = 222651071660032;
// N_GEN 0793 perekh.lst:845 OBJECT 6247777602200000 [PROVED]
static const long long W_0391 = 221001885450240;
// N_GEN 0794 perekh.lst:847 OBJECT 6220000270100000 [PROVED]
static const long long W_0392 = 211109651907975;
// N_GEN 0796 perekh.lst:849 OBJECT 6000031363702607 [PROVED]
static const long long W_0393 = 9895619102002;
// N_GEN 0798 perekh.lst:852 OBJECT 0220000067102462 [PROVED]
static const long long W_0394 = 581801018556;
// N_GEN 0799 perekh.lst:853 OBJECT 0010356602602274 [PROVED]
static const long long W_0395 = 186920214496612;
// N_GEN 0801 perekh.lst:855 OBJECT 5240030077102544 [PROVED]
static const long long W_0396 = 9895604854784;
// N_GEN 0803 perekh.lst:858 OBJECT 0220000000620000 [PROVED]
static const long long W_0397 = 2336697145243;
// N_GEN 0804 perekh.lst:861 OBJECT 0042001600153633 [PROVED]
static const long long W_0398 = 239696907239554;
// N_GEN 0806 perekh.lst:863 OBJECT 6640031100500202 [PROVED]
static const long long W_0399 = 239717324980224;
// N_GEN 0808 perekh.lst:865 OBJECT 6640261200100000 [PROVED]
static const long long W_0400 = 9895614908152;
// N_GEN 0810 perekh.lst:868 OBJECT 0220000047103370 [PROVED]
static const long long W_0401 = 13216453820416;
// N_GEN 0811 perekh.lst:869 OBJECT 0300246202200000 [PROVED]
static const long long W_0402 = 582639879573;
// N_GEN 0812 perekh.lst:871 OBJECT 0010365002602625 [PROVED]
static const long long W_0403 = 695970006421;
// N_GEN 0814 perekh.lst:873 OBJECT 0012101302702625 [PROVED]
static const long long W_0404 = 8775271818;
// N_GEN 0816 perekh.lst:875 OBJECT 0000101303002612 [PROVED]
static const long long W_0405 = 9895604813889;
// N_GEN 0818 perekh.lst:878 OBJECT 0220000000500101 [PROVED]
static const long long W_0406 = 13217997324288;
// N_GEN 0819 perekh.lst:879 OBJECT 0300261602200000 [PROVED]
static const long long W_0407 = 789255454715;
// N_GEN 0821 perekh.lst:882 OBJECT 0013370322477773 [PROVED]
static const long long W_0408 = 64321396725615;
// N_GEN 0823 perekh.lst:884 OBJECT 1647777600153557 [PROVED]
static const long long W_0409 = 2130605785088;
// N_GEN 0825 perekh.lst:886 OBJECT 0037002200040000 [PROVED]
static const long long W_0410 = 9009399717;
// N_GEN 0827 perekh.lst:888 OBJECT 0000103100103645 [PROVED]
static const long long W_0411 = 9895619102133;
// N_GEN 0829 perekh.lst:891 OBJECT 0220000067102665 [PROVED]
static const long long W_0412 = 558765305874;
// N_GEN 0830 perekh.lst:892 OBJECT 0010103100370022 [PROVED]
static const long long W_0413 = 71364136595456;
// N_GEN 0832 perekh.lst:894 OBJECT 2016370200570000 [PROVED]
static const long long W_0414 = 18962511810;
// N_GEN 0834 perekh.lst:896 OBJECT 0000215220173702 [PROVED]
static const long long W_0415 = 421326225945;
// N_GEN 0836 perekh.lst:898 OBJECT 0006103100001031 [PROVED]
static const long long W_0416 = 568714194951;
// N_GEN 0838 perekh.lst:900 OBJECT 0010215200370007 [PROVED]
static const long long W_0417 = 306819401141;
// N_GEN 0840 perekh.lst:902 OBJECT 0004355767102665 [PROVED]
static const long long W_0418 = 582593938855;
// N_GEN 0842 perekh.lst:904 OBJECT 0010364523402647 [PROVED]
static const long long W_0419 = 64321451099558;
// N_GEN 0844 perekh.lst:906 OBJECT 1650000117502646 [PROVED]
static const long long W_0420 = 583123371445;
// N_GEN 0846 perekh.lst:908 OBJECT 0010370467102665 [PROVED]
static const long long W_0421 = 64321397260288;
// N_GEN 0848 perekh.lst:910 OBJECT 1647777602200000 [PROVED]
static const long long W_0422 = 81913633834396;
// N_GEN 0849 perekh.lst:912 OBJECT 2250000103002634 [PROVED]
static const long long W_0423 = 108027236320693;
// N_GEN 0851 perekh.lst:914 OBJECT 3044001503002665 [PROVED]
static const long long W_0424 = 8994832398;
// N_GEN 0854 perekh.lst:917 OBJECT 0000103010440016 [PROVED]
static const long long W_0425 = 46179520742831;
// N_GEN 0856 perekh.lst:919 OBJECT 1240000173402657 [PROVED]
static const long long W_0426 = 2063343584693;
// N_GEN 0858 perekh.lst:921 OBJECT 0036015067102665 [PROVED]
static const long long W_0427 = 558748524648;
// N_GEN 0860 perekh.lst:923 OBJECT 0010103000360150 [PROVED]
static const long long W_0428 = 1717986918936;
// N_GEN 0862 perekh.lst:927 OBJECT 0031000000001030 [PROVED]
static const long long W_0429 = 258385231381930;
// N_GEN 0864 perekh.lst:929 OBJECT 7257777773502652 [PROVED]
static const long long W_0430 = 582595903488;
// N_GEN 0866 perekh.lst:931 OBJECT 0010364533000000 [PROVED]
static const long long W_0431 = 583109707176;
// N_GEN 0868 perekh.lst:933 OBJECT 0010370403002650 [PROVED]
static const long long W_0432 = 176471625818176;
// N_GEN 0870 perekh.lst:935 OBJECT 5010000044360100 [PROVED]
static const long long W_0433 = 651905861043;
// N_GEN 0872 perekh.lst:937 OBJECT 0011371047402663 [PROVED]
static const long long W_0434 = 170424182505472;
// N_GEN 0874 perekh.lst:939 OBJECT 4657777067000000 [PROVED]
static const long long W_0435 = 169325472940033;
// N_GEN 0876 perekh.lst:941 OBJECT 4640005052500001 [PROVED]
static const long long W_0436 = 241892558700544;
// N_GEN 0878 perekh.lst:943 OBJECT 6700000002200000 [PROVED]
static const long long W_0437 = 205059052836808;
// N_GEN 0879 perekh.lst:945 OBJECT 5650001000113710 [PROVED]
static const long long W_0438 = 209481573761025;
// N_GEN 0881 perekh.lst:947 OBJECT 5750267262500001 [PROVED]
static const long long W_0439 = 205058113274395;
// N_GEN 0883 perekh.lst:949 OBJECT 5647772000001033 [PROVED]
static const long long W_0440 = 549768396800;
// N_GEN 0885 perekh.lst:951 OBJECT 0010000060000000 [PROVED]
static const long long W_0441 = 558799323136;
// N_GEN 0887 perekh.lst:953 OBJECT 0010103302200000 [PROVED]
static const long long W_0442 = 195576851386368;
// N_GEN 0888 perekh.lst:955 OBJECT 5436011060150000 [PROVED]
static const long long W_0443 = 211106246950912;
// N_GEN 0890 perekh.lst:957 OBJECT 6000000067000000 [PROVED]
static const long long W_0444 = 549755814406;
// N_GEN 0893 perekh.lst:960 OBJECT 0010000000001006 [PROVED]
static const long long W_0445 = 2164261376;
// N_GEN 0895 perekh.lst:962 OBJECT 0000020100001000 [PROVED]
static const long long W_0446 = 8724187060;
// N_GEN 0897 perekh.lst:964 OBJECT 0000101000103664 [PROVED]
static const long long W_0447 = 621830734024;
// N_GEN 0899 perekh.lst:966 OBJECT 0011031000000310 [PROVED]
static const long long W_0448 = 10477841188722;
// N_GEN 0901 perekh.lst:968 OBJECT 0230362000103562 [PROVED]
static const long long W_0449 = 651862672842;
// N_GEN 0903 perekh.lst:970 OBJECT 0011370602602712 [PROVED]
static const long long W_0450 = 257286056477213;
// N_GEN 0905 perekh.lst:972 OBJECT 7240002400101035 [PROVED]
static const long long W_0451 = 12118468460548;
// N_GEN 0907 perekh.lst:974 OBJECT 0260261500400004 [PROVED]
static const long long W_0452 = 98956048205769;
// N_GEN 0909 perekh.lst:976 OBJECT 2640000006403711 [PROVED]
static const long long W_0453 = 2336556353246;
// N_GEN 0911 perekh.lst:978 OBJECT 0042000547103336 [PROVED]
static const long long W_0454 = 46179515402000;
// N_GEN 0913 perekh.lst:980 OBJECT 1240000147103420 [PROVED]
static const long long W_0455 = 99522987098111;
// N_GEN 0915 perekh.lst:982 OBJECT 2650200022577777 [PROVED]
static const long long W_0456 = 86336442763109;
// N_GEN 0917 perekh.lst:984 OBJECT 2350270500103545 [PROVED]
static const long long W_0457 = 9895614908126;
// N_GEN 0919 perekh.lst:987 OBJECT 0220000047103336 [PROVED]
static const long long W_0458 = 274877907070983;
// N_GEN 0920 perekh.lst:988 OBJECT 7640000000370007 [PROVED]
static const long long W_0459 = 9895607567892;
// N_GEN 0922 perekh.lst:993 OBJECT 0220000013103024 [PROVED]
static const long long W_0460 = 9895619102222;
// N_GEN 0923 perekh.lst:995 OBJECT 0220000067103016 [PROVED]
static const long long W_0461 = 28587604355017;
// N_GEN 0924 perekh.lst:996 OBJECT 0640002200123711 [PROVED]
static const long long W_0462 = 12675751509762;
// N_GEN 0926 perekh.lst:998 OBJECT 0270351552477402 [PROVED]
static const long long W_0463 = 169325470812416;
// N_GEN 0928 perekh.lst:1000 OBJECT 4640005042404400 [PROVED]
static const long long W_0464 = 81388830851072;
// N_GEN 0930 perekh.lst:1002 OBJECT 2240272026400000 [PROVED]
static const long long W_0465 = 222102568992760;
// N_GEN 0936 perekh.lst:1008 OBJECT 6240011056477770 [PROVED]
static const long long W_0466 = 2130432624131;
// N_GEN 0938 perekh.lst:1010 OBJECT 0037000753403003 [PROVED]
static const long long W_0467 = 9895619102240;
// N_GEN 0940 perekh.lst:1013 OBJECT 0220000067103040 [PROVED]
static const long long W_0468 = 8993310162;
// N_GEN 0941 perekh.lst:1014 OBJECT 0000103002602722 [PROVED]
static const long long W_0469 = 103929400567652;
// N_GEN 0944 perekh.lst:1017 OBJECT 2750276300123544 [PROVED]
static const long long W_0470 = 12120162867046;
// N_GEN 0946 perekh.lst:1019 OBJECT 0260276200113546 [PROVED]
static const long long W_0471 = 12669985784344;
// N_GEN 0948 perekh.lst:1021 OBJECT 0270276600101030 [PROVED]
static const long long W_0472 = 718988313786;
// N_GEN 0950 perekh.lst:1023 OBJECT 0012354702602272 [PROVED]
static const long long W_0473 = 558748402201;
// N_GEN 0952 perekh.lst:1025 OBJECT 0010103000001031 [PROVED]
static const long long W_0474 = 718921205224;
// N_GEN 0954 perekh.lst:1027 OBJECT 0012354302602750 [PROVED]
static const long long W_0475 = 650285647338;
// N_GEN 0956 perekh.lst:1029 OBJECT 0011355002702752 [PROVED]
static const long long W_0476 = 558748444509;
// N_GEN 0958 perekh.lst:1031 OBJECT 0010103000123535 [PROVED]
static const long long W_0477 = 12120448074264;
// N_GEN 0960 perekh.lst:1033 OBJECT 0260300300101030 [PROVED]
static const long long W_0478 = 375323121609;
// N_GEN 0962 perekh.lst:1035 OBJECT 0005354300053711 [PROVED]
static const long long W_0479 = 12669784551431;
// N_GEN 0964 perekh.lst:1037 OBJECT 0270275200370007 [PROVED]
static const long long W_0480 = 12121253390181;
// N_GEN 0966 perekh.lst:1039 OBJECT 0260306300123545 [PROVED]
static const long long W_0481 = 2199113072642;
// N_GEN 0968 perekh.lst:1041 OBJECT 0040000526500002 [PROVED]
static const long long W_0482 = 9895609665075;
// N_GEN 0970 perekh.lst:1044 OBJECT 0220000023103063 [PROVED]
static const long long W_0483 = 581582315586;
// N_GEN 0971 perekh.lst:1045 OBJECT 0010355100360102 [PROVED]
static const long long W_0484 = 2061986955337;
// N_GEN 0973 perekh.lst:1047 OBJECT 0036003000000111 [PROVED]
static const long long W_0485 = 549755814406;
// N_GEN 0975 perekh.lst:1049 OBJECT 0010000000001006 [PROVED]
static const long long W_0486 = 9895609665075;
// N_GEN 0977 perekh.lst:1052 OBJECT 0220000023103063 [PROVED]
static const long long W_0487 = 105028678059472;
// N_GEN 0978 perekh.lst:1053 OBJECT 2770274503002720 [PROVED]
static const long long W_0488 = 581481572189;
// N_GEN 0980 perekh.lst:1057 OBJECT 0010354300123535 [PROVED]
static const long long W_0489 = 12120448828882;
// N_GEN 0982 perekh.lst:1059 OBJECT 0260300303002722 [PROVED]
static const long long W_0490 = 558446430153;
// N_GEN 0984 perekh.lst:1061 OBJECT 0010100600043711 [PROVED]
static const long long W_0491 = 8690631192;
// N_GEN 0986 perekh.lst:1063 OBJECT 0000100600101030 [PROVED]
static const long long W_0492 = 789334497224;
// N_GEN 0988 perekh.lst:1065 OBJECT 0013371000113710 [PROVED]
static const long long W_0493 = 9895619102133;
// N_GEN 0990 perekh.lst:1068 OBJECT 0220000067102665 [PROVED]
static const long long W_0494 = 558446428289;
// N_GEN 0991 perekh.lst:1069 OBJECT 0010100600040201 [PROVED]
static const long long W_0495 = 375340598835;
// N_GEN 0993 perekh.lst:1071 OBJECT 0005354402603063 [PROVED]
static const long long W_0496 = 2130427479530;
// N_GEN 0995 perekh.lst:1073 OBJECT 0037000727702752 [PROVED]
static const long long W_0497 = 13219138174976;
// N_GEN 0997 perekh.lst:1075 OBJECT 0300272202200000 [PROVED]
static const long long W_0498 = 99505786324434;
// N_GEN 0998 perekh.lst:1077 OBJECT 2647777703002722 [PROVED]
static const long long W_0499 = 718954168325;
// N_GEN 1000 perekh.lst:1079 OBJECT 0012354500400005 [PROVED]
static const long long W_0500 = 99505835901465;
// N_GEN 1002 perekh.lst:1081 OBJECT 2650000200101031 [PROVED]
static const long long W_0501 = 8993375722;
// N_GEN 1004 perekh.lst:1083 OBJECT 0000103003002752 [PROVED]
static const long long W_0502 = 558748444616;
// N_GEN 1006 perekh.lst:1085 OBJECT 0010103000123710 [PROVED]
static const long long W_0503 = 12119625990662;
// N_GEN 1008 perekh.lst:1087 OBJECT 0260272200101006 [PROVED]
static const long long W_0504 = 277042192920;
// N_GEN 1010 perekh.lst:1089 OBJECT 0004020100061030 [PROVED]
static const long long W_0505 = 98956046500376;
// N_GEN 1012 perekh.lst:1091 OBJECT 2640000000001030 [PROVED]
static const long long W_0506 = 718971536850;
// N_GEN 1014 perekh.lst:1093 OBJECT 0012354602602722 [PROVED]
static const long long W_0507 = 558748420041;
// N_GEN 1016 perekh.lst:1095 OBJECT 0010103000043711 [PROVED]
static const long long W_0508 = 8992626534;
// N_GEN 1018 perekh.lst:1097 OBJECT 0000103000113546 [PROVED]
static const long long W_0509 = 12120431297048;
// N_GEN 1020 perekh.lst:1099 OBJECT 0260300200101030 [PROVED]
static const long long W_0510 = 650217799809;
// N_GEN 1022 perekh.lst:1101 OBJECT 0011354400040201 [PROVED]
static const long long W_0511 = 377034397641;
// N_GEN 1024 perekh.lst:1103 OBJECT 0005371100053711 [PROVED]
static const long long W_0512 = 2165016115;
// N_GEN 1026 perekh.lst:1105 OBJECT 0000020102703063 [PROVED]
static const long long W_0513 = 13219540828160;
// N_GEN 1028 perekh.lst:1107 OBJECT 0300275202200000 [PROVED]
static const long long W_0514 = 581398431188;
// N_GEN 1029 perekh.lst:1109 OBJECT 0010353603002724 [PROVED]
static const long long W_0515 = 178464588759038;
// N_GEN 1031 perekh.lst:1111 OBJECT 5045000632577776 [PROVED]
static const long long W_0516 = 2336562995276;
// N_GEN 1033 perekh.lst:1113 OBJECT 0042000600360114 [PROVED]
static const long long W_0517 = 12670315691778;
// N_GEN 1035 perekh.lst:1115 OBJECT 0270301152477402 [PROVED]
static const long long W_0518 = 143211550667776;
// N_GEN 1037 perekh.lst:1117 OBJECT 4044001146572000 [PROVED]
static const long long W_0519 = 173748768079912;
// N_GEN 1039 perekh.lst:1121 OBJECT 4740301146400050 [PROVED]
static const long long W_0520 = 152286656202194;
// N_GEN 1041 perekh.lst:1123 OBJECT 4250040003002722 [PROVED]
static const long long W_0521 = 9895607567893;
// N_GEN 1043 perekh.lst:1126 OBJECT 0220000013103025 [PROVED]
static const long long W_0522 = 187462481215528;
// N_GEN 1044 perekh.lst:1127 OBJECT 5247740246400050 [PROVED]
static const long long W_0523 = 151771273790990;
// N_GEN 1046 perekh.lst:1129 OBJECT 4240440067103016 [PROVED]
static const long long W_0524 = 720632481234;
// N_GEN 1048 perekh.lst:1131 OBJECT 0012371102602722 [PROVED]
static const long long W_0525 = 81390134363699;
// N_GEN 1050 perekh.lst:1133 OBJECT 2240303603003063 [PROVED]
static const long long W_0526 = 1795196928;
// N_GEN 1052 perekh.lst:1135 OBJECT 0000015300104000 [PROVED]
static const long long W_0527 = 2199124041807;
// N_GEN 1054 perekh.lst:1137 OBJECT 0040000600360117 [PROVED]
static const long long W_0528 = 8848836114;
// N_GEN 1056 perekh.lst:1139 OBJECT 0000101733503022 [PROVED]
static const long long W_0529 = 116599789518848;
// N_GEN 1058 perekh.lst:1141 OBJECT 3240600102200000 [PROVED]
static const long long W_0530 = 117647693873259;
// N_GEN 1059 perekh.lst:1143 OBJECT 3257777500100153 [PROVED]
static const long long W_0531 = 241892558700544;
// N_GEN 1061 perekh.lst:1145 OBJECT 6700000002200000 [PROVED]
static const long long W_0532 = 549755814434;
// N_GEN 1063 perekh.lst:1148 OBJECT 0010000000001042 [PROVED]
static const long long W_0533 = 558818328576;
// N_GEN 1065 perekh.lst:1150 OBJECT 0010103412600000 [PROVED]
static const long long W_0534 = 696357945344;
// N_GEN 1067 perekh.lst:1152 OBJECT 0012104212600000 [PROVED]
static const long long W_0535 = 10477841188737;
// N_GEN 1069 perekh.lst:1154 OBJECT 0230362000103601 [PROVED]
static const long long W_0536 = 651073476477;
// N_GEN 1071 perekh.lst:1156 OBJECT 0011362700153575 [PROVED]
static const long long W_0537 = 765074808865;
// N_GEN 1073 perekh.lst:1158 OBJECT 0013104200620041 [PROVED]
static const long long W_0538 = 719735882938;
// N_GEN 1075 perekh.lst:1160 OBJECT 0012362346402272 [PROVED]
static const long long W_0539 = 12666965886921;
// N_GEN 1077 perekh.lst:1162 OBJECT 0270250200103711 [PROVED]
static const long long W_0540 = 765074604578;
// N_GEN 1079 perekh.lst:1164 OBJECT 0013104200001042 [PROVED]
static const long long W_0541 = 583195688960;
// N_GEN 1081 perekh.lst:1166 OBJECT 0010371113000000 [PROVED]
static const long long W_0542 = 581525341918;
// N_GEN 1083 perekh.lst:1168 OBJECT 0010354547103336 [PROVED]
static const long long W_0543 = 13214440554496;
// N_GEN 1085 perekh.lst:1170 OBJECT 0300227202200000 [PROVED]
static const long long W_0544 = 279302293717511;
// N_GEN 1086 perekh.lst:1172 OBJECT 7740304200101007 [PROVED]
static const long long W_0545 = 274877921361920;
// N_GEN 1088 perekh.lst:1174 OBJECT 7640000067000000 [PROVED]
static const long long W_0546 = 150633103523840;
// N_GEN 1090 perekh.lst:1176 OBJECT 4220000050100000 [PROVED]
static const long long W_0547 = 160392332482504;
// N_GEN 1092 perekh.lst:1178 OBJECT 4436010000113710 [PROVED]
static const long long W_0548 = 173749305016312;
// N_GEN 1094 perekh.lst:1180 OBJECT 4740305146577770 [PROVED]
static const long long W_0549 = 241892558700544;
// N_GEN 1096 perekh.lst:1182 OBJECT 6700000002200000 [PROVED]
static const long long W_0550 = 274877923764061;
// N_GEN 1097 perekh.lst:1186 OBJECT 7640000100123535 [PROVED]
static const long long W_0551 = 12670320902144;
// N_GEN 1099 perekh.lst:1188 OBJECT 0270301176400000 [PROVED]
static const long long W_0552 = 13220060921856;
// N_GEN 1101 perekh.lst:1190 OBJECT 0300301102200000 [PROVED]
static const long long W_0553 = 169325472940033;
// N_GEN 1102 perekh.lst:1192 OBJECT 4640005052500001 [PROVED]
static const long long W_0554 = 8714585638;
// N_GEN 1104 perekh.lst:1194 OBJECT 0000100733403046 [PROVED]
static const long long W_0555 = 117647741616128;
// N_GEN 1106 perekh.lst:1196 OBJECT 3257777766200000 [PROVED]
static const long long W_0556 = 121496034902543;
// N_GEN 1108 perekh.lst:1198 OBJECT 3350000000101017 [PROVED]
static const long long W_0557 = 2062607843334;
// N_GEN 1110 perekh.lst:1200 OBJECT 0036007500400006 [PROVED]
static const long long W_0558 = 117099071078400;
// N_GEN 1112 perekh.lst:1202 OBJECT 3250010042200000 [PROVED]
static const long long W_0559 = 176471622672384;
// N_GEN 1114 perekh.lst:1204 OBJECT 5010000030360000 [PROVED]
static const long long W_0560 = 150633103491072;
// N_GEN 1116 perekh.lst:1206 OBJECT 4220000050000000 [PROVED]
static const long long W_0561 = 116548232577543;
// N_GEN 1118 perekh.lst:1208 OBJECT 3240000000101007 [PROVED]
static const long long W_0562 = 241892558700544;
// N_GEN 1120 perekh.lst:1210 OBJECT 6700000002200000 [PROVED]
static const long long W_0563 = 72842762919945;
// N_GEN 1123 perekh.lst:1214 OBJECT 2044000700420011 [PROVED]
static const long long W_0564 = 8606851077;
// N_GEN 1125 perekh.lst:1216 OBJECT 0000100100420005 [PROVED]
static const long long W_0565 = 8623522312;
// N_GEN 1127 perekh.lst:1218 OBJECT 0000100200101010 [PROVED]
static const long long W_0566 = 12671680282624;
// N_GEN 1129 perekh.lst:1220 OBJECT 0270313300100000 [PROVED]
static const long long W_0567 = 9895614908126;
// N_GEN 1131 perekh.lst:1223 OBJECT 0220000047103336 [PROVED]
static const long long W_0568 = 9895614908232;
// N_GEN 1132 perekh.lst:1225 OBJECT 0220000047103510 [PROVED]
static const long long W_0569 = 558631004105;
// N_GEN 1133 perekh.lst:1226 OBJECT 0010102100123711 [PROVED]
static const long long W_0570 = 12671176980425;
// N_GEN 1135 perekh.lst:1228 OBJECT 0270307500133711 [PROVED]
static const long long W_0571 = 789364867072;
// N_GEN 1137 perekh.lst:1230 OBJECT 0013371164000000 [PROVED]
static const long long W_0572 = 582938001409;
// N_GEN 1139 perekh.lst:1232 OBJECT 0010367164000001 [PROVED]
static const long long W_0573 = 229248191207268;
// N_GEN 1141 perekh.lst:1234 OBJECT 6410000100113544 [PROVED]
static const long long W_0574 = 720647094280;
// N_GEN 1143 perekh.lst:1236 OBJECT 0012371172400010 [PROVED]
static const long long W_0575 = 12675754000385;
// N_GEN 1145 perekh.lst:1238 OBJECT 0270351564100001 [PROVED]
static const long long W_0576 = 2062372933632;
// N_GEN 1147 perekh.lst:1240 OBJECT 0036005700310000 [PROVED]
static const long long W_0577 = 8745780810;
// N_GEN 1149 perekh.lst:1242 OBJECT 0000101122403112 [PROVED]
static const long long W_0578 = 9019623134;
// N_GEN 1151 perekh.lst:1244 OBJECT 0000103147103336 [PROVED]
static const long long W_0579 = 8875190116;
// N_GEN 1153 perekh.lst:1246 OBJECT 0000102100123544 [PROVED]
static const long long W_0580 = 2062741977033;
// N_GEN 1155 perekh.lst:1248 OBJECT 0036010500133711 [PROVED]
static const long long W_0581 = 651497766912;
// N_GEN 1157 perekh.lst:1252 OBJECT 0011366022600000 [PROVED]
static const long long W_0582 = 377034498109;
// N_GEN 1159 perekh.lst:1254 OBJECT 0005371100360075 [PROVED]
static const long long W_0583 = 2199073620505;
// N_GEN 1161 perekh.lst:1256 OBJECT 0040000300101031 [PROVED]
static const long long W_0584 = 789361493726;
// N_GEN 1163 perekh.lst:1258 OBJECT 0013371147103336 [PROVED]
static const long long W_0585 = 54839623811072;
// N_GEN 1165 perekh.lst:1260 OBJECT 1436013023000000 [PROVED]
static const long long W_0586 = 8724185611;
// N_GEN 1168 perekh.lst:1263 OBJECT 0000101000101013 [PROVED]
static const long long W_0587 = 720078865998;
// N_GEN 1170 perekh.lst:1265 OBJECT 0012365002703116 [PROVED]
static const long long W_0588 = 558480013257;
// N_GEN 1172 perekh.lst:1267 OBJECT 0010101000133711 [PROVED]
static const long long W_0589 = 13221419876352;
// N_GEN 1174 perekh.lst:1269 OBJECT 0300313202200000 [PROVED]
static const long long W_0590 = 558631084110;
// N_GEN 1175 perekh.lst:1271 OBJECT 0010102100360116 [PROVED]
static const long long W_0591 = 651677444041;
// N_GEN 1177 perekh.lst:1273 OBJECT 0011367300123711 [PROVED]
static const long long W_0592 = 257285872650061;
// N_GEN 1179 perekh.lst:1275 OBJECT 7240001102703515 [PROVED]
static const long long W_0593 = 581464807279;
// N_GEN 1181 perekh.lst:1277 OBJECT 0010354200153557 [PROVED]
static const long long W_0594 = 2130605785088;
// N_GEN 1183 perekh.lst:1279 OBJECT 0037002200040000 [PROVED]
static const long long W_0595 = 8875180552;
// N_GEN 1185 perekh.lst:1281 OBJECT 0000102100101010 [PROVED]
static const long long W_0596 = 925280256000;
// N_GEN 1187 perekh.lst:1283 OBJECT 0015355700040000 [PROVED]
static const long long W_0597 = 970947948551;
// N_GEN 1189 perekh.lst:1285 OBJECT 0016102100370007 [PROVED]
static const long long W_0598 = 306804996041;
// N_GEN 1191 perekh.lst:1287 OBJECT 0004355700133711 [PROVED]
static const long long W_0599 = 2130605785088;
// N_GEN 1193 perekh.lst:1289 OBJECT 0037002200040000 [PROVED]
static const long long W_0600 = 1039667425287;
// N_GEN 1195 perekh.lst:1291 OBJECT 0017102100370007 [PROVED]
static const long long W_0601 = 306805538816;
// N_GEN 1197 perekh.lst:1293 OBJECT 0004355702200000 [PROVED]
static const long long W_0602 = 651694178824;
// N_GEN 1198 perekh.lst:1295 OBJECT 0011367400001010 [PROVED]
static const long long W_0603 = 28588516179968;
// N_GEN 1201 perekh.lst:1298 OBJECT 0640011026400000 [PROVED]
static const long long W_0604 = 558480688735;
// N_GEN 1203 perekh.lst:1300 OBJECT 0010101002603137 [PROVED]
static const long long W_0605 = 651694219784;
// N_GEN 1205 perekh.lst:1302 OBJECT 0011367400121010 [PROVED]
static const long long W_0606 = 12122008911872;
// N_GEN 1207 perekh.lst:1304 OBJECT 0260314002200000 [PROVED]
static const long long W_0607 = 581464752648;
// N_GEN 1208 perekh.lst:1306 OBJECT 0010354200001010 [PROVED]
static const long long W_0608 = 558484815872;
// N_GEN 1210 perekh.lst:1308 OBJECT 0010101022400000 [PROVED]
static const long long W_0609 = 12122081361928;
// N_GEN 1212 perekh.lst:1310 OBJECT 0260314426500010 [PROVED]
static const long long W_0610 = 81913633169480;
// N_GEN 1214 perekh.lst:1312 OBJECT 2250000100360110 [PROVED]
static const long long W_0611 = 13221537316864;
// N_GEN 1216 perekh.lst:1316 OBJECT 0300314102200000 [PROVED]
static const long long W_0612 = 558485332032;
// N_GEN 1217 perekh.lst:1318 OBJECT 0010101024360100 [PROVED]
static const long long W_0613 = 1717987966976;
// N_GEN 1219 perekh.lst:1320 OBJECT 0031000004000000 [PROVED]
static const long long W_0614 = 582773422000;
// N_GEN 1221 perekh.lst:1322 OBJECT 0010366000133660 [PROVED]
static const long long W_0615 = 925280366610;
// N_GEN 1223 perekh.lst:1324 OBJECT 0015355700370022 [PROVED]
static const long long W_0616 = 274877907473;
// N_GEN 1225 perekh.lst:1326 OBJECT 0004000000001021 [PROVED]
static const long long W_0617 = 2130421358596;
// N_GEN 1227 perekh.lst:1328 OBJECT 0037000700420004 [PROVED]
static const long long W_0618 = 283568527305;
// N_GEN 1229 perekh.lst:1330 OBJECT 0004100600053711 [PROVED]
static const long long W_0619 = 925280366610;
// N_GEN 1231 perekh.lst:1332 OBJECT 0015355700370022 [PROVED]
static const long long W_0620 = 274877964817;
// N_GEN 1233 perekh.lst:1334 OBJECT 0004000000161021 [PROVED]
static const long long W_0621 = 2130421237615;
// N_GEN 1235 perekh.lst:1336 OBJECT 0037000700043557 [PROVED]
static const long long W_0622 = 650318464969;
// N_GEN 1237 perekh.lst:1338 OBJECT 0011355200043711 [PROVED]
static const long long W_0623 = 2199056941059;
// N_GEN 1239 perekh.lst:1340 OBJECT 0040000200400003 [PROVED]
static const long long W_0624 = 789351236099;
// N_GEN 1241 perekh.lst:1342 OBJECT 0013371100001003 [PROVED]
static const long long W_0625 = 2336529318404;
// N_GEN 1243 perekh.lst:1344 OBJECT 0042000400001004 [PROVED]
static const long long W_0626 = 46729261547520;
// N_GEN 1245 perekh.lst:1346 OBJECT 1250000102200000 [PROVED]
static const long long W_0627 = 18141964001344;
// N_GEN 1246 perekh.lst:1348 OBJECT 0410000124360100 [PROVED]
static const long long W_0628 = 8875249664;
// N_GEN 1248 perekh.lst:1350 OBJECT 0000102100310000 [PROVED]
static const long long W_0629 = 17592202854929;
// N_GEN 1250 perekh.lst:1352 OBJECT 0400000100101021 [PROVED]
static const long long W_0630 = 18485540290560;
// N_GEN 1252 perekh.lst:1354 OBJECT 0415000004000000 [PROVED]
static const long long W_0631 = 29137078779903;
// N_GEN 1254 perekh.lst:1356 OBJECT 0650000116577777 [PROVED]
static const long long W_0632 = 68747175952905;
// N_GEN 1256 perekh.lst:1358 OBJECT 1750316300101011 [PROVED]
static const long long W_0633 = 9895614908126;
// N_GEN 1258 perekh.lst:1361 OBJECT 0220000047103336 [PROVED]
static const long long W_0634 = 9895614908183;
// N_GEN 1259 perekh.lst:1363 OBJECT 0220000047103427 [PROVED]
static const long long W_0635 = 12672770803657;
// N_GEN 1260 perekh.lst:1364 OBJECT 0270323400103711 [PROVED]
static const long long W_0636 = 9495937545;
// N_GEN 1262 perekh.lst:1366 OBJECT 0000106600101011 [PROVED]
static const long long W_0637 = 8858408814;
// N_GEN 1264 perekh.lst:1368 OBJECT 0000102000113556 [PROVED]
static const long long W_0638 = 12122562002944;
// N_GEN 1266 perekh.lst:1370 OBJECT 0260320100100000 [PROVED]
static const long long W_0639 = 9895614908183;
// N_GEN 1268 perekh.lst:1373 OBJECT 0220000047103427 [PROVED]
static const long long W_0640 = 12672770802192;
// N_GEN 1269 perekh.lst:1374 OBJECT 0270323400101020 [PROVED]
static const long long W_0641 = 222651037638730;
// N_GEN 1271 perekh.lst:1376 OBJECT 6247777400360112 [PROVED]
static const long long W_0642 = 8875737088;
// N_GEN 1273 perekh.lst:1378 OBJECT 0000102102200000 [PROVED]
static const long long W_0643 = 211664964880014;
// N_GEN 1274 perekh.lst:1382 OBJECT 6010102702603216 [PROVED]
static const long long W_0644 = 650218505870;
// N_GEN 1276 perekh.lst:1384 OBJECT 0011354402603216 [PROVED]
static const long long W_0645 = 696053859982;
// N_GEN 1278 perekh.lst:1386 OBJECT 0012102002603216 [PROVED]
static const long long W_0646 = 559252440713;
// N_GEN 1280 perekh.lst:1388 OBJECT 0010106602603211 [PROVED]
static const long long W_0647 = 211664964196251;
// N_GEN 1282 perekh.lst:1390 OBJECT 6010102700113633 [PROVED]
static const long long W_0648 = 12122780862091;
// N_GEN 1284 perekh.lst:1392 OBJECT 0260321603003213 [PROVED]
static const long long W_0649 = 211664964196251;
// N_GEN 1286 perekh.lst:1394 OBJECT 6010102700113633 [PROVED]
static const long long W_0650 = 12672536477696;
// N_GEN 1288 perekh.lst:1396 OBJECT 0270321602200000 [PROVED]
static const long long W_0651 = 211664964196196;
// N_GEN 1289 perekh.lst:1398 OBJECT 6010102700113544 [PROVED]
static const long long W_0652 = 2062500529943;
// N_GEN 1291 perekh.lst:1400 OBJECT 0036006647103427 [PROVED]
static const long long W_0653 = 12672771358720;
// N_GEN 1293 perekh.lst:1402 OBJECT 0270323402200000 [PROVED]
static const long long W_0654 = 228176630415926;
// N_GEN 1294 perekh.lst:1404 OBJECT 6370320300101066 [PROVED]
static const long long W_0655 = 12122830438400;
// N_GEN 1296 perekh.lst:1406 OBJECT 0260322100100000 [PROVED]
static const long long W_0656 = 9496692353;
// N_GEN 1298 perekh.lst:1408 OBJECT 0000106603003201 [PROVED]
static const long long W_0657 = 558346503866;
// N_GEN 1300 perekh.lst:1410 OBJECT 0010100002703272 [PROVED]
static const long long W_0658 = 583192928310;
// N_GEN 1302 perekh.lst:1412 OBJECT 0010371100360066 [PROVED]
static const long long W_0659 = 764772614672;
// N_GEN 1304 perekh.lst:1414 OBJECT 0013102000001020 [PROVED]
static const long long W_0660 = 2062825837074;
// N_GEN 1306 perekh.lst:1416 OBJECT 0036011200051022 [PROVED]
static const long long W_0661 = 12672720470016;
// N_GEN 1308 perekh.lst:1418 OBJECT 0270323100100000 [PROVED]
static const long long W_0662 = 8858403382;
// N_GEN 1310 perekh.lst:1420 OBJECT 0000102000101066 [PROVED]
static const long long W_0663 = 12673274120137;
// N_GEN 1312 perekh.lst:1422 OBJECT 0270327200103711 [PROVED]
static const long long W_0664 = 9496692369;
// N_GEN 1314 perekh.lst:1424 OBJECT 0000106603003221 [PROVED]
static const long long W_0665 = 558624442078;
// N_GEN 1316 perekh.lst:1426 OBJECT 0010102047103336 [PROVED]
static const long long W_0666 = 558624442135;
// N_GEN 1318 perekh.lst:1428 OBJECT 0010102047103427 [PROVED]
static const long long W_0667 = 12122830995456;
// N_GEN 1320 perekh.lst:1430 OBJECT 0260322102200000 [PROVED]
static const long long W_0668 = 28588493505040;
// N_GEN 1321 perekh.lst:1432 OBJECT 0640010700001020 [PROVED]
static const long long W_0669 = 558496866385;
// N_GEN 1323 perekh.lst:1434 OBJECT 0010101100360121 [PROVED]
static const long long W_0670 = 1717986973549;
// N_GEN 1325 perekh.lst:1436 OBJECT 0031000000153555 [PROVED]
static const long long W_0671 = 17592186077702;
// N_GEN 1327 perekh.lst:1438 OBJECT 0400000000101006 [PROVED]
static const long long W_0672 = 2062541705216;
// N_GEN 1329 perekh.lst:1440 OBJECT 0036007104150000 [PROVED]
static const long long W_0673 = 17592186077700;
// N_GEN 1331 perekh.lst:1442 OBJECT 0400000000101004 [PROVED]
static const long long W_0674 = 2062574158353;
// N_GEN 1333 perekh.lst:1446 OBJECT 0036007300001021 [PROVED]
static const long long W_0675 = 558396211202;
// N_GEN 1335 perekh.lst:1448 OBJECT 0010100300400002 [PROVED]
static const long long W_0676 = 902229446656;
// N_GEN 1337 perekh.lst:1450 OBJECT 0015102104150000 [PROVED]
static const long long W_0677 = 17592196302608;
// N_GEN 1339 perekh.lst:1452 OBJECT 0400000047103420 [PROVED]
static const long long W_0678 = 558507001566;
// N_GEN 1341 perekh.lst:1454 OBJECT 0010101147103336 [PROVED]
static const long long W_0679 = 925229950828;
// N_GEN 1343 perekh.lst:1456 OBJECT 0015355400123554 [PROVED]
static const long long W_0680 = 8875180560;
// N_GEN 1345 perekh.lst:1458 OBJECT 0000102100101020 [PROVED]
static const long long W_0681 = 2062423216657;
// N_GEN 1347 perekh.lst:1460 OBJECT 0036006200151021 [PROVED]
static const long long W_0682 = 8877899777;
// N_GEN 1349 perekh.lst:1462 OBJECT 0000102112400001 [PROVED]
static const long long W_0683 = 28596187727632;
// N_GEN 1351 perekh.lst:1464 OBJECT 0640102147103420 [PROVED]
static const long long W_0684 = 558614184457;
// N_GEN 1353 perekh.lst:1466 OBJECT 0010102000001011 [PROVED]
static const long long W_0685 = 583203063518;
// N_GEN 1355 perekh.lst:1468 OBJECT 0010371147103336 [PROVED]
static const long long W_0686 = 925414500215;
// N_GEN 1357 perekh.lst:1470 OBJECT 0015356700123567 [PROVED]
static const long long W_0687 = 8875180553;
// N_GEN 1359 perekh.lst:1472 OBJECT 0000102100101011 [PROVED]
static const long long W_0688 = 2062943358976;
// N_GEN 1361 perekh.lst:1474 OBJECT 0036012100310000 [PROVED]
static const long long W_0689 = 902228345361;
// N_GEN 1363 perekh.lst:1476 OBJECT 0015102100001021 [PROVED]
static const long long W_0690 = 46179506848273;
// N_GEN 1365 perekh.lst:1478 OBJECT 1240000106401021 [PROVED]
static const long long W_0691 = 9895614908176;
// N_GEN 1367 perekh.lst:1481 OBJECT 0220000047103420 [PROVED]
static const long long W_0692 = 558362656777;
// N_GEN 1368 perekh.lst:1482 OBJECT 0010100100400011 [PROVED]
static const long long W_0693 = 558379433989;
// N_GEN 1370 perekh.lst:1484 OBJECT 0010100200400005 [PROVED]
static const long long W_0694 = 549755814406;
// N_GEN 1372 perekh.lst:1486 OBJECT 0010000000001006 [PROVED]
static const long long W_0695 = 2164294152;
// N_GEN 1374 perekh.lst:1488 OBJECT 0000020100101010 [PROVED]
static const long long W_0696 = 789351236104;
// N_GEN 1376 perekh.lst:1490 OBJECT 0013371100001010 [PROVED]
static const long long W_0697 = 136339442434048;
// N_GEN 1378 perekh.lst:1492 OBJECT 3700000002200000 [PROVED]
static const long long W_0698 = 583192805904;
// N_GEN 1381 perekh.lst:1496 OBJECT 0010371100001020 [PROVED]
static const long long W_0699 = 8600192734;
// N_GEN 1383 perekh.lst:1498 OBJECT 0000100047103336 [PROVED]
static const long long W_0700 = 2062892963771;
// N_GEN 1385 perekh.lst:1500 OBJECT 0036011600113673 [PROVED]
static const long long W_0701 = 257285888672281;
// N_GEN 1387 perekh.lst:1502 OBJECT 7240001200001031 [PROVED]
static const long long W_0702 = 720632481613;
// N_GEN 1389 perekh.lst:1504 OBJECT 0012371102603515 [PROVED]
static const long long W_0703 = 558770193986;
// N_GEN 1391 perekh.lst:1506 OBJECT 0010103123103102 [PROVED]
static const long long W_0704 = 12123686086601;
// N_GEN 1393 perekh.lst:1508 OBJECT 0260330400123711 [PROVED]
static const long long W_0705 = 12673441890841;
// N_GEN 1395 perekh.lst:1512 OBJECT 0270330400101031 [PROVED]
static const long long W_0706 = 8858403345;
// N_GEN 1397 perekh.lst:1514 OBJECT 0000102000101021 [PROVED]
static const long long W_0707 = 13223064043520;
// N_GEN 1399 perekh.lst:1516 OBJECT 0300327402200000 [PROVED]
static const long long W_0708 = 558631084110;
// N_GEN 1400 perekh.lst:1518 OBJECT 0010102100360116 [PROVED]
static const long long W_0709 = 651677401195;
// N_GEN 1402 perekh.lst:1520 OBJECT 0011367300000153 [PROVED]
static const long long W_0710 = 9895614908126;
// N_GEN 1404 perekh.lst:1523 OBJECT 0220000047103336 [PROVED]
static const long long W_0711 = 1191305263;
// N_GEN 1405 perekh.lst:1524 OBJECT 0000010700360057 [PROVED]
static const long long W_0712 = 1717986959897;
// N_GEN 1407 perekh.lst:1526 OBJECT 0031000000121031 [PROVED]
static const long long W_0713 = 257285906204493;
// N_GEN 1409 perekh.lst:1528 OBJECT 7240001302703515 [PROVED]
static const long long W_0714 = 28588494585856;
// N_GEN 1411 perekh.lst:1530 OBJECT 0640010704100000 [PROVED]
static const long long W_0715 = 925414500215;
// N_GEN 1413 perekh.lst:1532 OBJECT 0015356700123567 [PROVED]
static const long long W_0716 = 17592186077712;
// N_GEN 1415 perekh.lst:1534 OBJECT 0400000000101020 [PROVED]
static const long long W_0717 = 2062943358976;
// N_GEN 1417 perekh.lst:1536 OBJECT 0036012100310000 [PROVED]
static const long long W_0718 = 18485540290560;
// N_GEN 1419 perekh.lst:1538 OBJECT 0415000004000000 [PROVED]
static const long long W_0719 = 46179515402000;
// N_GEN 1421 perekh.lst:1540 OBJECT 1240000147103420 [PROVED]
static const long long W_0720 = 558631084079;
// N_GEN 1423 perekh.lst:1542 OBJECT 0010102100360057 [PROVED]
static const long long W_0721 = 1717986959888;
// N_GEN 1425 perekh.lst:1544 OBJECT 0031000000121020 [PROVED]
static const long long W_0722 = 257285906204493;
// N_GEN 1427 perekh.lst:1546 OBJECT 7240001302703515 [PROVED]
static const long long W_0723 = 558624442078;
// N_GEN 1429 perekh.lst:1548 OBJECT 0010102047103336 [PROVED]
static const long long W_0724 = 925229950828;
// N_GEN 1431 perekh.lst:1550 OBJECT 0015355400123554 [PROVED]
static const long long W_0725 = 8875180139;
// N_GEN 1433 perekh.lst:1552 OBJECT 0000102100100153 [PROVED]
static const long long W_0726 = 2062423216657;
// N_GEN 1435 perekh.lst:1554 OBJECT 0036006200151021 [PROVED]
static const long long W_0727 = 17592196302608;
// N_GEN 1437 perekh.lst:1556 OBJECT 0400000047103420 [PROVED]
static const long long W_0728 = 28596177502745;
// N_GEN 1439 perekh.lst:1558 OBJECT 0640102100101031 [PROVED]
static const long long W_0729 = 9895614908126;
// N_GEN 1441 perekh.lst:1561 OBJECT 0220000047103336 [PROVED]
static const long long W_0730 = 925414457873;
// N_GEN 1442 perekh.lst:1562 OBJECT 0015356700001021 [PROVED]
static const long long W_0731 = 9895614908176;
// N_GEN 1444 perekh.lst:1565 OBJECT 0220000047103420 [PROVED]
static const long long W_0732 = 558641219351;
// N_GEN 1445 perekh.lst:1566 OBJECT 0010102147103427 [PROVED]
static const long long W_0733 = 12123519059612;
// N_GEN 1447 perekh.lst:1568 OBJECT 0260327203003234 [PROVED]
static const long long W_0734 = 8824938570;
// N_GEN 1450 perekh.lst:1571 OBJECT 0000101600360112 [PROVED]
static const long long W_0735 = 8808038938;
// N_GEN 1452 perekh.lst:1573 OBJECT 0000101500001032 [PROVED]
static const long long W_0736 = 558530420788;
// N_GEN 1454 perekh.lst:1577 OBJECT 0010101300360064 [PROVED]
static const long long W_0737 = 18958287374;
// N_GEN 1456 perekh.lst:1579 OBJECT 0000215200101016 [PROVED]
static const long long W_0738 = 718954759918;
// N_GEN 1458 perekh.lst:1581 OBJECT 0012354502603356 [PROVED]
static const long long W_0739 = 222651038105600;
// N_GEN 1460 perekh.lst:1583 OBJECT 6247777402200000 [PROVED]
static const long long W_0740 = 211664964880103;
// N_GEN 1461 perekh.lst:1585 OBJECT 6010102702603347 [PROVED]
static const long long W_0741 = 696002847850;
// N_GEN 1463 perekh.lst:1587 OBJECT 0012101500122152 [PROVED]
static const long long W_0742 = 650218505991;
// N_GEN 1465 perekh.lst:1589 OBJECT 0011354402603407 [PROVED]
static const long long W_0743 = 228178271043580;
// N_GEN 1467 perekh.lst:1591 OBJECT 6370334462477774 [PROVED]
static const long long W_0744 = 239693547044864;
// N_GEN 1469 perekh.lst:1593 OBJECT 6640000056400000 [PROVED]
static const long long W_0745 = 211664964880124;
// N_GEN 1471 perekh.lst:1595 OBJECT 6010102702603374 [PROVED]
static const long long W_0746 = 651141285612;
// N_GEN 1473 perekh.lst:1597 OBJECT 0011363302703354 [PROVED]
static const long long W_0747 = 213580330500095;
// N_GEN 1475 perekh.lst:1599 OBJECT 6044001356577777 [PROVED]
static const long long W_0748 = 228178353340428;
// N_GEN 1477 perekh.lst:1601 OBJECT 6370335154440014 [PROVED]
static const long long W_0749 = 222651133888252;
// N_GEN 1479 perekh.lst:1603 OBJECT 6250000157503374 [PROVED]
static const long long W_0750 = 205058852061184;
// N_GEN 1481 perekh.lst:1605 OBJECT 5647777402200000 [PROVED]
static const long long W_0751 = 194072778151835;
// N_GEN 1482 perekh.lst:1607 OBJECT 5410102700113633 [PROVED]
static const long long W_0752 = 12124536492567;
// N_GEN 1484 perekh.lst:1609 OBJECT 0260336654151027 [PROVED]
static const long long W_0753 = 925313836913;
// N_GEN 1486 perekh.lst:1611 OBJECT 0015356100123561 [PROVED]
static const long long W_0754 = 719860007429;
// N_GEN 1488 perekh.lst:1613 OBJECT 0012363300001005 [PROVED]
static const long long W_0755 = 9895619102478;
// N_GEN 1490 perekh.lst:1616 OBJECT 0220000067103416 [PROVED]
static const long long W_0756 = 582432629271;
// N_GEN 1491 perekh.lst:1617 OBJECT 0010363354121027 [PROVED]
static const long long W_0757 = 193523022888960;
// N_GEN 1493 perekh.lst:1619 OBJECT 5400102702200000 [PROVED]
static const long long W_0758 = 210586269515776;
// N_GEN 1494 perekh.lst:1621 OBJECT 5770335762400000 [PROVED]
static const long long W_0759 = 558580672357;
// N_GEN 1496 perekh.lst:1623 OBJECT 0010101600123545 [PROVED]
static const long long W_0760 = 12674393604092;
// N_GEN 1498 perekh.lst:1625 OBJECT 0270337456477774 [PROVED]
static const long long W_0761 = 549767348759;
// N_GEN 1500 perekh.lst:1627 OBJECT 0010000054001027 [PROVED]
static const long long W_0762 = 210586424050184;
// N_GEN 1502 perekh.lst:1629 OBJECT 5770337100001010 [PROVED]
static const long long W_0763 = 8600158208;
// N_GEN 1504 perekh.lst:1631 OBJECT 0000100047000000 [PROVED]
static const long long W_0764 = 222651171766797;
// N_GEN 1506 perekh.lst:1633 OBJECT 6250000400101015 [PROVED]
static const long long W_0765 = 2130421237705;
// N_GEN 1508 perekh.lst:1635 OBJECT 0037000700043711 [PROVED]
static const long long W_0766 = 421224120328;
// N_GEN 1510 perekh.lst:1637 OBJECT 0006102272400010 [PROVED]
static const long long W_0767 = 12675740475404;
// N_GEN 1512 perekh.lst:1641 OBJECT 0270351500420014 [PROVED]
static const long long W_0768 = 787858186274;
// N_GEN 1514 perekh.lst:1643 OBJECT 0013356000360042 [PROVED]
static const long long W_0769 = 925313847821;
// N_GEN 1516 perekh.lst:1645 OBJECT 0015356100151015 [PROVED]
static const long long W_0770 = 8673853963;
// N_GEN 1518 perekh.lst:1647 OBJECT 0000100500101013 [PROVED]
static const long long W_0771 = 2062456771077;
// N_GEN 1520 perekh.lst:1649 OBJECT 0036006400151005 [PROVED]
static const long long W_0772 = 8688273166;
// N_GEN 1522 perekh.lst:1651 OBJECT 0000100567103416 [PROVED]
static const long long W_0773 = 558442218003;
// N_GEN 1524 perekh.lst:1653 OBJECT 0010100560001023 [PROVED]
static const long long W_0774 = 13224339111936;
// N_GEN 1526 perekh.lst:1655 OBJECT 0300341002200000 [PROVED]
static const long long W_0775 = 222651172323328;
// N_GEN 1527 perekh.lst:1657 OBJECT 6250000402200000 [PROVED]
static const long long W_0776 = 558580668327;
// N_GEN 1528 perekh.lst:1659 OBJECT 0010101600113647 [PROVED]
static const long long W_0777 = 2199241498636;
// N_GEN 1530 perekh.lst:1661 OBJECT 0040001500420014 [PROVED]
static const long long W_0778 = 787858186294;
// N_GEN 1532 perekh.lst:1663 OBJECT 0013356000360066 [PROVED]
static const long long W_0779 = 8825438734;
// N_GEN 1534 perekh.lst:1665 OBJECT 0000101602301016 [PROVED]
static const long long W_0780 = 240243304333312;
// N_GEN 1536 perekh.lst:1667 OBJECT 6650000064100000 [PROVED]
static const long long W_0781 = 171523814522880;
// N_GEN 1538 perekh.lst:1669 OBJECT 4700000002200000 [PROVED]
static const long long W_0782 = 9895604879877;
// N_GEN 1539 perekh.lst:1672 OBJECT 0220000000701005 [PROVED]
static const long long W_0783 = 241892558700544;
// N_GEN 1540 perekh.lst:1673 OBJECT 6700000002200000 [PROVED]
static const long long W_0784 = 211664897103771;
// N_GEN 1541 perekh.lst:1675 OBJECT 6010102300153633 [PROVED]
static const long long W_0785 = 211115143479308;
// N_GEN 1543 perekh.lst:1677 OBJECT 6000102310440014 [PROVED]
static const long long W_0786 = 20066335866891;
// N_GEN 1545 perekh.lst:1679 OBJECT 0444001664440013 [PROVED]
static const long long W_0787 = 246840371970048;
// N_GEN 1547 perekh.lst:1681 OBJECT 7010000054000000 [PROVED]
static const long long W_0788 = 257835505713153;
// N_GEN 1549 perekh.lst:1683 OBJECT 7250000156500001 [PROVED]
static const long long W_0789 = 223200857196307;
// N_GEN 1551 perekh.lst:1685 OBJECT 6257777763503423 [PROVED]
static const long long W_0790 = 171523814522880;
// N_GEN 1553 perekh.lst:1687 OBJECT 4700000002200000 [PROVED]
static const long long W_0791 = 2336680313358;
// N_GEN 1555 perekh.lst:1690 OBJECT 0042001500001016 [PROVED]
static const long long W_0792 = 651341898254;
// N_GEN 1557 perekh.lst:1692 OBJECT 0011364700121016 [PROVED]
static const long long W_0793 = 2199107272715;
// N_GEN 1559 perekh.lst:1694 OBJECT 0040000500400013 [PROVED]
static const long long W_0794 = 88510686074812;
// N_GEN 1561 perekh.lst:1696 OBJECT 2410000000113674 [PROVED]
static const long long W_0795 = 8808077223;
// N_GEN 1563 perekh.lst:1698 OBJECT 0000101500113647 [PROVED]
static const long long W_0796 = 12125212811789;
// N_GEN 1565 perekh.lst:1700 OBJECT 0260343700121015 [PROVED]
static const long long W_0797 = 12125246347209;
// N_GEN 1567 perekh.lst:1702 OBJECT 0260344100053711 [PROVED]
static const long long W_0798 = 720062056225;
// N_GEN 1569 perekh.lst:1706 OBJECT 0012364702603441 [PROVED]
static const long long W_0799 = 583198048256;
// N_GEN 1571 perekh.lst:1708 OBJECT 0010371124000000 [PROVED]
static const long long W_0800 = 8808628224;
// N_GEN 1573 perekh.lst:1710 OBJECT 0000101502200000 [PROVED]
static const long long W_0801 = 549755814410;
// N_GEN 1574 perekh.lst:1712 OBJECT 0010000000001012 [PROVED]
static const long long W_0802 = 8797192193;
// N_GEN 1576 perekh.lst:1714 OBJECT 0000101426500001 [PROVED]
static const long long W_0803 = 2336546883371;
// N_GEN 1578 perekh.lst:1716 OBJECT 0042000503003453 [PROVED]
static const long long W_0804 = 88510686074743;
// N_GEN 1580 perekh.lst:1718 OBJECT 2410000000113567 [PROVED]
static const long long W_0805 = 719256749884;
// N_GEN 1582 perekh.lst:1720 OBJECT 0012356702603474 [PROVED]
static const long long W_0806 = 549755814410;
// N_GEN 1584 perekh.lst:1722 OBJECT 0010000000001012 [PROVED]
static const long long W_0807 = 8791851008;
// N_GEN 1586 perekh.lst:1724 OBJECT 0000101402200000 [PROVED]
static const long long W_0808 = 88510686074730;
// N_GEN 1587 perekh.lst:1726 OBJECT 2410000000113552 [PROVED]
static const long long W_0809 = 8824954885;
// N_GEN 1589 perekh.lst:1728 OBJECT 0000101600420005 [PROVED]
static const long long W_0810 = 764739190789;
// N_GEN 1591 perekh.lst:1730 OBJECT 0013101600400005 [PROVED]
static const long long W_0811 = 651341877773;
// N_GEN 1593 perekh.lst:1732 OBJECT 0011364700051015 [PROVED]
static const long long W_0812 = 12675052503564;
// N_GEN 1595 perekh.lst:1734 OBJECT 0270344400101014 [PROVED]
static const long long W_0813 = 12675237052941;
// N_GEN 1597 perekh.lst:1736 OBJECT 0270345700101015 [PROVED]
static const long long W_0814 = 8791851008;
// N_GEN 1599 perekh.lst:1738 OBJECT 0000101402200000 [PROVED]
static const long long W_0815 = 558396106663;
// N_GEN 1600 perekh.lst:1740 OBJECT 0010100300063647 [PROVED]
static const long long W_0816 = 352389367602;
// N_GEN 1602 perekh.lst:1742 OBJECT 0005101402603462 [PROVED]
static const long long W_0817 = 549766037504;
// N_GEN 1604 perekh.lst:1744 OBJECT 0010000047000000 [PROVED]
static const long long W_0818 = 558396097036;
// N_GEN 1606 perekh.lst:1746 OBJECT 0010100300041014 [PROVED]
static const long long W_0819 = 8836390912;
// N_GEN 1608 perekh.lst:1748 OBJECT 0000101654120000 [PROVED]
static const long long W_0820 = 651034664960;
// N_GEN 1610 perekh.lst:1750 OBJECT 0011362454120000 [PROVED]
static const long long W_0821 = 193514046627851;
// N_GEN 1612 perekh.lst:1752 OBJECT 5400000000420013 [PROVED]
static const long long W_0822 = 764722872320;
// N_GEN 1614 perekh.lst:1754 OBJECT 0013101502200000 [PROVED]
static const long long W_0823 = 2199107272717;
// N_GEN 1615 perekh.lst:1756 OBJECT 0040000500400015 [PROVED]
static const long long W_0824 = 558782079030;
// N_GEN 1617 perekh.lst:1758 OBJECT 0010103200360066 [PROVED]
static const long long W_0825 = 8791400461;
// N_GEN 1619 perekh.lst:1760 OBJECT 0000101400420015 [PROVED]
static const long long W_0826 = 651341910540;
// N_GEN 1621 perekh.lst:1762 OBJECT 0011364700151014 [PROVED]
static const long long W_0827 = 171523814522880;
// N_GEN 1623 perekh.lst:1764 OBJECT 4700000002200000 [PROVED]
static const long long W_0828 = 88510686074730;
// N_GEN 1624 perekh.lst:1766 OBJECT 2410000000113552 [PROVED]
static const long long W_0829 = 764671951370;
// N_GEN 1626 perekh.lst:1768 OBJECT 0013101200001012 [PROVED]
static const long long W_0830 = 558547830592;
// N_GEN 1628 perekh.lst:1772 OBJECT 0010101402703500 [PROVED]
static const long long W_0831 = 2336546095628;
// N_GEN 1630 perekh.lst:1774 OBJECT 0042000500001014 [PROVED]
static const long long W_0832 = 558396105226;
// N_GEN 1632 perekh.lst:1776 OBJECT 0010100300061012 [PROVED]
static const long long W_0833 = 12675120202252;
// N_GEN 1634 perekh.lst:1778 OBJECT 0270345002301014 [PROVED]
static const long long W_0834 = 239693534893991;
// N_GEN 1636 perekh.lst:1780 OBJECT 6640000000113647 [PROVED]
static const long long W_0835 = 12125850359671;
// N_GEN 1638 perekh.lst:1782 OBJECT 0260350500153567 [PROVED]
static const long long W_0836 = 10454014361600;
// N_GEN 1640 perekh.lst:1784 OBJECT 0230100364000000 [PROVED]
static const long long W_0837 = 581817127427;
// N_GEN 1642 perekh.lst:1786 OBJECT 0010356700151003 [PROVED]
static const long long W_0838 = 228698418610700;
// N_GEN 1644 perekh.lst:1788 OBJECT 6400000000101014 [PROVED]
static const long long W_0839 = 13225127641088;
// N_GEN 1646 perekh.lst:1790 OBJECT 0300346702200000 [PROVED]
static const long long W_0840 = 651694178833;
// N_GEN 1647 perekh.lst:1792 OBJECT 0011367400001021 [PROVED]
static const long long W_0841 = 651341898257;
// N_GEN 1649 perekh.lst:1794 OBJECT 0011364700121021 [PROVED]
static const long long W_0842 = 257286016270336;
// N_GEN 1651 perekh.lst:1796 OBJECT 7240002146600000 [PROVED]
static const long long W_0843 = 377034418087;
// N_GEN 1653 perekh.lst:1798 OBJECT 0005371100123647 [PROVED]
static const long long W_0844 = 170424302895104;
// N_GEN 1655 perekh.lst:1800 OBJECT 4660000002200000 [PROVED]
static const long long W_0845 = 582689611856;
// N_GEN 1656 perekh.lst:1802 OBJECT 0010365300360120 [PROVED]
static const long long W_0846 = 2062389610411;
// N_GEN 1658 perekh.lst:1804 OBJECT 0036006000003653 [PROVED]
static const long long W_0847 = 2336697212962;
// N_GEN 1660 perekh.lst:1806 OBJECT 0042001600360042 [PROVED]
static const long long W_0848 = 1200745404331;
// N_GEN 1662 perekh.lst:1808 OBJECT 0021362200153653 [PROVED]
static const long long W_0849 = 32933709736;
// N_GEN 1664 perekh.lst:1810 OBJECT 0000365300103650 [PROVED]
static const long long W_0850 = 695984588713;
// N_GEN 1666 perekh.lst:1812 OBJECT 0012101372403651 [PROVED]
static const long long W_0851 = 12668114190351;
// N_GEN 1668 perekh.lst:1814 OBJECT 0270260634440017 [PROVED]
static const long long W_0852 = 582588827564;
// N_GEN 1670 perekh.lst:1816 OBJECT 0010364500003654 [PROVED]
static const long long W_0853 = 13225681289216;
// N_GEN 1672 perekh.lst:1818 OBJECT 0300353002200000 [PROVED]
static const long long W_0854 = 239726451892238;
// N_GEN 1673 perekh.lst:1820 OBJECT 6640365200420016 [PROVED]
static const long long W_0855 = 926018601090;
// N_GEN 1675 perekh.lst:1822 OBJECT 0015363300500202 [PROVED]
static const long long W_0856 = 186949876875264;
// N_GEN 1677 perekh.lst:1824 OBJECT 5240365100100000 [PROVED]
static const long long W_0857 = 9177171867;
// N_GEN 1679 perekh.lst:1826 OBJECT 0000104300103633 [PROVED]
static const long long W_0858 = 32884131172;
// N_GEN 1681 perekh.lst:1828 OBJECT 0000365003002544 [PROVED]
static const long long W_0859 = 143711667308462;
// N_GEN 1684 perekh.lst:1831 OBJECT 4053217270243656 [PROVED]
static const long long W_0860 = 228698418577409;
// N_GEN 1685 perekh.lst:1832 OBJECT 6400000000000001 [PROVED]
static const long long W_0861 = 124;
// N_GEN 1686 perekh.lst:1833 OBJECT 0000000000000174 [PROVED]
static const long long W_0862 = 95;
// N_GEN 1688 perekh.lst:1837 OBJECT 0000000000000137 [PROVED]
static const long long W_0863 = 2;
// N_GEN 1689 perekh.lst:1838 OBJECT 0000000000000002 [PROVED]
static const long long W_0864 = 64;
// N_GEN 1690 perekh.lst:1839 OBJECT 0000000000000100 [PROVED]
static const long long W_0865 = 27487792005136;
// N_GEN 1691 perekh.lst:1840 OBJECT 0620000005000020 [PROVED]
static const long long W_0866 = 100;
// N_GEN 1694 perekh.lst:1843 OBJECT 0000000000000144 [PROVED]
static const long long W_0867 = 97;
// N_GEN 1698 perekh.lst:1847 OBJECT 0000000000000141 [PROVED]
static const long long W_0868 = 127;
// N_GEN 1699 perekh.lst:1848 OBJECT 0000000000000177 [PROVED]
static const long long W_0869 = 281474976710655;
// N_GEN 1700 perekh.lst:1849 OBJECT 7777777777777777 [PROVED]
static const long long W_0870 = 128;
// N_GEN 1703 perekh.lst:1852 OBJECT 0000000000000200 [PROVED]
static const long long W_0871 = 125;
// N_GEN 1704 perekh.lst:1853 OBJECT 0000000000000175 [PROVED]
static const long long W_0872 = 96;
// N_GEN 1705 perekh.lst:1854 OBJECT 0000000000000140 [PROVED]
static const long long W_0873 = 63;
// N_GEN 1706 perekh.lst:1855 OBJECT 0000000000000077 [PROVED]
static const long long W_0874 = 31;
// N_GEN 1707 perekh.lst:1856 OBJECT 0000000000000037 [PROVED]
static const long long W_0875 = 15;
// N_GEN 1708 perekh.lst:1857 OBJECT 0000000000000017 [PROVED]
static const long long W_0876 = 2147467264;
// N_GEN 1714 perekh.lst:1863 OBJECT 0000017777740000 [PROVED]
static const long long W_0877 = 16384;
// N_GEN 1716 perekh.lst:1865 OBJECT 0000000000040000 [PROVED]
static const long long W_0878 = 520192;
// N_GEN 1723 perekh.lst:1872 OBJECT 0000000001770000 [PROVED]
static const long long W_0879 = 228698418577408;
// N_GEN 1724 perekh.lst:1873 OBJECT 6400000000000000 [PROVED]
static const long long W_0880 = 4;
// N_GEN 1726 perekh.lst:1875 OBJECT 0000000000000004 [PROVED]
static const long long W_0881 = 549755813888;
// N_GEN 1727 perekh.lst:1876 OBJECT 0010000000000000 [PROVED]
static const long long W_0882 = 35734127902720;
// N_GEN 1730 perekh.lst:1879 OBJECT 1010000000000000 [PROVED]
static const long long W_0883 = 37933151158272;
// N_GEN 1731 perekh.lst:1880 OBJECT 1050000000000000 [PROVED]
static const long long W_0884 = 54425825574912;
// N_GEN 1732 perekh.lst:1881 OBJECT 1430000000000000 [PROVED]
static const long long W_0885 = 69818988363776;
// N_GEN 1733 perekh.lst:1882 OBJECT 1770000000000000 [PROVED]
static const long long W_0886 = 418861572480;
// N_GEN 1734 perekh.lst:1883 OBJECT 0006060606060600 [PROVED]
static const long long W_0887 = 281472829227008;
// N_GEN 1735 perekh.lst:1884 OBJECT 7777760000000000 [PROVED]
static const long long W_0888 = 180251187552339;
// N_GEN 1736 perekh.lst:1885 OBJECT 5077000000220123 [PROVED]
static const long long W_0889 = 0;
// N_GEN 1737 perekh.lst:1886 OBJECT 0000000000000000 [PROVED]
static const long long W_0890 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 8192;
// N_GEN 1738 perekh.lst:1887 OBJECT 0000000000020000 [PROVED]
static const long long W_0894 = 238;
// N_GEN 1739 perekh.lst:1888 OBJECT 0000000000000356 [PROVED]
static const long long W_0895 = 65535;
// N_GEN 1740 perekh.lst:1889 OBJECT 0000000000177777 [PROVED]
static const long long W_0896 = 550829720545;
// N_GEN 1741 perekh.lst:1890 OBJECT 0010010000501741 [PROVED]
static const long long W_0897 = 17047606;
// N_GEN 1743 perekh.lst:1892 OBJECT 0000000101020066 [PROVED]
static const long long W_0898 = 17313576;
// N_GEN 1744 perekh.lst:1893 OBJECT 0000000102027450 [PROVED]
static const long long W_0899 = 17572655;
// N_GEN 1745 perekh.lst:1894 OBJECT 0000000103021457 [PROVED]
static const long long W_0900 = 17837867;
// N_GEN 1746 perekh.lst:1895 OBJECT 0000000104027453 [PROVED]
static const long long W_0901 = 549;
// N_GEN 1749 perekh.lst:1898 OBJECT 0000000000001045 [PROVED]
static const long long W_0902 = 90160221913088;
// N_GEN 1751 perekh.lst:1902 OBJECT 2440002000000000 [PROVED]
static const long long W_0903 = 16635267392816;
// N_GEN 1755 perekh.lst:1906 OBJECT 0362046315022460 [PROVED]
static const long long W_0904 = 16695396741647;
// N_GEN 1756 perekh.lst:1907 OBJECT 0362746314231017 [PROVED]
static const long long W_0905 = 16557351571215;
// N_GEN 1757 perekh.lst:1908 OBJECT 0360741703607417 [PROVED]
static const long long W_0906 = 40893226356527;
// N_GEN 1758 perekh.lst:1909 OBJECT 1123046216607457 [PROVED]
static const long long W_0907 = 35391305104143;
// N_GEN 1759 perekh.lst:1910 OBJECT 1003005612635417 [PROVED]
static const long long W_0908 = 100120235282191;
// N_GEN 1760 perekh.lst:1911 OBJECT 2660741703607417 [PROVED]
static const long long W_0909 = 50818726308384;
// N_GEN 1761 perekh.lst:1912 OBJECT 1343405010225040 [PROVED]
static const long long W_0910 = 16750473252612;
// N_GEN 1762 perekh.lst:1913 OBJECT 0363600600407404 [PROVED]
static const long long W_0911 = 1164188782351;
// N_GEN 1763 perekh.lst:1914 OBJECT 0020741703607417 [PROVED]
static const long long W_0912 = 0;
// N_GEN 1766 perekh.lst:1917 OBJECT 0000000000000000 [PROVED]
static const long long W_0913 = 2147483648;
// N_GEN 1767 perekh.lst:1918 OBJECT 0000020000000000 [PROVED]
static const long long W_0914 = 7726764066567;
// N_GEN 1772 perekh.lst:1923 OBJECT 0160340701603407 [PROVED]
static const long long W_0915 = 32767;
// N_GEN 1773 perekh.lst:1924 OBJECT 0000000000077777 [PROVED]
static const long long W_0916 = 16383;
// N_GEN 1774 perekh.lst:1925 OBJECT 0000000000037777 [PROVED]
static const long long W_0917 = 16492674420495;
// N_GEN 1776 perekh.lst:1927 OBJECT 0360000000007417 [PROVED]
static const long long W_0918 = 30786325577728;
// N_GEN 1777 perekh.lst:1928 OBJECT 0700000000000000 [PROVED]
static const long long W_0919 = 16515072;
// N_GEN 1778 perekh.lst:1929 OBJECT 0000000077000000 [PROVED]
static const long long W_0920 = 64676171535;
// N_GEN 1779 perekh.lst:1930 OBJECT 0000741700007417 [PROVED]
static const long long W_0921 = 4278190080;
// N_GEN 1780 perekh.lst:1931 OBJECT 0000037700000000 [PROVED]
static const long long W_0922 = 16777216;
// N_GEN 1781 perekh.lst:1932 OBJECT 0000000100000000 [PROVED]
static const long long W_0923 = 140737488355328;
// N_GEN 1782 perekh.lst:1933 OBJECT 4000000000000000 [PROVED]
static const long long W_0924 = 0;
// N_GEN 1783 perekh.lst:1934 OBJECT 0000000000000000 [PROVED]
static const long long W_0925 = 0;
// N_GEN 1784 perekh.lst:1935 OBJECT 0000000000000000 [PROVED]
static const long long W_0926 = 0;
// N_GEN 1785 perekh.lst:1936 OBJECT 0000000000000000 [PROVED]
static const long long W_0927 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN perekh.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 4398046511105;
// N_GEN 1786 perekh.lst:1937 OBJECT 0100000000000001 [PROVED]
static const long long W_0931 = 17592186044417;
// N_GEN 1787 perekh.lst:1938 OBJECT 0400000000000001 [PROVED]
static const long long W_0932 = 43980465111040;
// N_GEN 1788 perekh.lst:1939 OBJECT 1200000000000000 [PROVED]
static const long long W_0933 = 16557351571215;
// N_GEN 1790 perekh.lst:1941 OBJECT 0360741703607417 [PROVED]
static const long long W_0934 = 4095;
// N_GEN 1791 perekh.lst:1942 OBJECT 0000000000007777 [PROVED]
static const long long W_0935 = 1023;
// N_GEN 1792 perekh.lst:1943 OBJECT 0000000000001777 [PROVED]
static const long long W_0936 = 0;
// N_GEN 1793 perekh.lst:1944 OBJECT 0000000000000000 [PROVED]
static const long long W_0937 = 50818726308384;
// N_GEN 1794 perekh.lst:1945 OBJECT 1343405010225040 [PROVED]
static const long long W_0938 = 16716552284960;
// N_GEN 1795 perekh.lst:1946 OBJECT 0363204012225440 [PROVED]
static const long long W_0939 = 16673836171264;
// N_GEN 1796 perekh.lst:1947 OBJECT 0362505605200000 [PROVED]
static const long long W_0940 = 30786325577736;
// N_GEN 1797 perekh.lst:1948 OBJECT 0700000000000010 [PROVED]
static const long long W_0941 = 35490390609455;
// N_GEN 1798 perekh.lst:1949 OBJECT 1004350010007057 [PROVED]
static const long long W_0942 = 40888712897056;
// N_GEN 1799 perekh.lst:1950 OBJECT 1123004515221040 [PROVED]
static const long long W_0943 = 56070798049280;
// N_GEN 1800 perekh.lst:1951 OBJECT 1457740000000000 [PROVED]
static const long long W_0944 = 3;
// N_GEN 1801 perekh.lst:1952 OBJECT 0000000000000003 [PROVED]
static const long long W_0945 = 39754958515471;
// N_GEN 1805 perekh.lst:1956 OBJECT 1102405413426417 [PROVED]
static const long long W_0946 = 20736;
// N_GEN 1806 perekh.lst:1957 OBJECT 0000000000050400 [PROVED]
static const long long W_0947 = 12800;
// N_GEN 1807 perekh.lst:1958 OBJECT 0000000000031000 [PROVED]
static const long long W_0948 = 280375465082879;
// N_GEN 1808 perekh.lst:1959 OBJECT 7757777777777777 [PROVED]
static const long long W_0949 = 12094628892431;
// N_GEN 1812 perekh.lst:1963 OBJECT 0260000003607417 [PROVED]
static const long long W_0950 = 16557351578931;
// N_GEN 1813 perekh.lst:1966 OBJECT 0360741703626463 [PROVED]
static const long long W_0951 = 1902622;
// N_GEN 1814 perekh.lst:1967 OBJECT 0000000007204036 [PROVED]
static const long long W_0952 = 983055;
// N_GEN 1815 perekh.lst:1968 OBJECT 0000000003600017 [PROVED]
static const long long W_0953 = 2147500033;
// N_GEN 1817 perekh.lst:1970 OBJECT 0000020000040001 [PROVED]
static const long long W_0954 = 46365198983216;
// N_GEN 1818 perekh.lst:1971 OBJECT 1242547515620060 [PROVED]
static const long long W_0955 = 131071;
// N_GEN 1819 perekh.lst:1972 OBJECT 0000000000377777 [PROVED]
static const long long W_0956 = 16777215;
// N_GEN 1820 perekh.lst:1973 OBJECT 0000000077777777 [PROVED]
static const long long W_0957 = 187860695121920;
// N_GEN 1822 perekh.lst:1975 OBJECT 5255567200000000 [PROVED]
static const long long W_0958 = 181074881675264;
// N_GEN 1823 perekh.lst:1976 OBJECT 5112771000000000 [PROVED]
static const long long W_0959 = 174729470148608;
// N_GEN 1824 perekh.lst:1977 OBJECT 4756514000000000 [PROVED]
static const long long W_0960 = 167931073789952;
// N_GEN 1825 perekh.lst:1978 OBJECT 4613560000000000 [PROVED]
static const long long W_0961 = 161602439479296;
// N_GEN 1826 perekh.lst:1979 OBJECT 4457500000000000 [PROVED]
static const long long W_0962 = 154790621347840;
// N_GEN 1827 perekh.lst:1980 OBJECT 4314400000000000 [PROVED]
static const long long W_0963 = 20;
// N_GEN 1828 perekh.lst:1981 OBJECT 0000000000000024 [PROVED]
static const long long W_0964 = 15393162788878;
// N_GEN 1829 perekh.lst:1982 OBJECT 0340000000000016 [PROVED]
static const long long W_0965 = 168775044562944;
// N_GEN 1830 perekh.lst:1983 OBJECT 4630000045000000 [PROVED]
static const long long W_0966 = 274877906944;
// N_GEN 1831 perekh.lst:1984 OBJECT 0004000000000000 [PROVED]
static const long long W_0967 = 5497591693312;
// N_GEN 1832 perekh.lst:1985 OBJECT 0120000200000000 [PROVED]
static const long long W_0968 = 255;
// N_GEN 1833 perekh.lst:1986 OBJECT 0000000000000377 [PROVED]
static const long long W_0969 = 1;
// N_GEN 1834 perekh.lst:1987 OBJECT 0000000000000001 [PROVED]
static const long long W_0970 = 281470681743360;
// N_GEN perekh.lst:0 OBJECT 7777740000000000 [PROVED]
static const long long W_0971 = 281474959933440;
// N_GEN perekh.lst:0 OBJECT 7777777700000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "L")) return 0x44;
    if (!strcmp(tok, "S")) return 0x48;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "Z")) return 0x4c;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽^")) return 0xce;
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
    // --- WORD 0000 @ 002000 ---
// GENERATED/FROM-LST perekh.lst:20 N_GEN 0027 КОМАНДА 10 30 00002 02002 ПБ РЭ
// ВХОД ИЗ БОЭКА
// COMMENT-SOURCE perekh.be:4 *******  0-Я ЯЧЕЙКА ЛИСТА ******
// COMMENT-SOURCE perekh.be:6 *******  1-Я ЯЧЕЙКА ЛИСТА *******
// COMMENT-SOURCE perekh.be:7 ЭКСТРАКОД ДЛЯ ЧТЕНИЯ НЕСТАНДАРТНОГО БЛОКА
// ПЕРЕХВАТА
// PROVENANCE lst-code PROVED  OBJECT 4300000202200000
    // TEXT /^ _ 2 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: К ===
    // --- WORD 0001 @ 002001 ---
// GENERATED/FROM-LST perekh.lst:24 N_GEN 0030 КОМАНДА 05 010 3600 К СЧ СПЕЦ(М5)
// GENERATED/FROM-LST perekh.lst:25 N_GEN 0031 КОМАНДА 00 062 0124  Э62   ’124’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410360000620124
    // TEXT ∨ 7^ 0^ 3 А ÷
    emit_text_word(TEXT_01, f);
    // === SECTION: РЭ ===
    // --- WORD 0002 @ 002002 ---
// GENERATED/FROM-LST perekh.lst:27 N_GEN 0033 КОМАНДА 10 22 00110 РЭ МОДА
// МЭ-ПЕРЕХ(М10) - 4(8) - РАСПРЕДЕЛИТЕЛЬ
// GENERATED/FROM-LST perekh.lst:28 N_GEN 0034 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220011063500000
    // TEXT 9^ _ S ⩽^ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0003 @ 002003 ---
// GENERATED/FROM-LST perekh.lst:29 N_GEN 0035 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST perekh.lst:30 N_GEN 0036 КОМАНДА 06 044 0017 УИИ М17(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200330440017
    emit_word(W_0003, f);
    // --- WORD 0004 @ 002004 ---
// GENERATED/FROM-LST perekh.lst:31 N_GEN 0037 КОМАНДА 17 25 00001  СЛИА  1(М17)
// GENERATED/FROM-LST perekh.lst:32 N_GEN 0038 КОМАНДА 15 31 0000 ПВ ЗАНПРП(М15)
// GENERATED/N2 R: +ДИСП70/ЗАНПРП=004324 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7650000167104324
    emit_word(W_0004, f);
    // --- WORD 0005 @ 002005 ---
// GENERATED/FROM-LST perekh.lst:33 N_GEN 0039 КОМАНДА 00 010 0000  СЧ    П77777
// GENERATED/FROM-LST perekh.lst:34 N_GEN 0040 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016600120163
    emit_word(W_0005, f);
    // --- WORD 0006 @ 002006 ---
// GENERATED/FROM-LST perekh.lst:35 N_GEN 0041 КОМАНДА 01 011 0000 И АВОС(М1)
// GENERATED/FROM-LST perekh.lst:36 N_GEN 0042 КОМАНДА 01 000 0000 ЗП АВОС(М1) -
// УСТРАН.ПЕРЕХВ.Э74
// GENERATED/N2 L: +ДИСП70/АВОС=000104 +extra 10000
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0411010404000104
    // TEXT ⏨ ⏨^ L ⏨ _ L
    emit_text_word(TEXT_03, f);
    // --- WORD 0007 @ 002007 ---
// GENERATED/FROM-LST perekh.lst:37 N_GEN 0043 КОМАНДА 01 010 0000 СЧ УКАЗД(М1)
// - ЕПЕР:=0
// GENERATED/FROM-LST perekh.lst:38 N_GEN 0044 КОМАНДА 00 015 0000  ИЛИ   ЕПЕР
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е40=000113 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410005000150113
    // TEXT ⏨ 0^ И _ ∨^ W
    emit_text_word(TEXT_04, f);
    // --- WORD 0008 @ 002010 ---
// GENERATED/FROM-LST perekh.lst:39 N_GEN 0045 КОМАНДА 00 012 0000  НТЖ   ЕПЕР
// GENERATED/FROM-LST perekh.lst:40 N_GEN 0046 КОМАНДА 01 000 0000 ЗП УКАЗД(М1)
// GENERATED/N2 L: +ДИСП70/Е40=000113 +extra 20000
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012011304000050
    // TEXT _ А^ W ⏨ _ И
    emit_text_word(TEXT_05, f);
    // --- WORD 0009 @ 002011 ---
// GENERATED/FROM-LST perekh.lst:41 N_GEN 0047 КОМАНДА 01 010 0041 СЧ 33(М1) -
// ПРИЗНАК РЕАКЦИИ НА ЭК
// GENERATED/FROM-LST perekh.lst:42 N_GEN 0048 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410004100360127
    emit_word(W_0009, f);
    // --- WORD 0010 @ 002012 ---
// GENERATED/FROM-LST perekh.lst:43 N_GEN 0049 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST perekh.lst:44 N_GEN 0050 КОМАНДА 01 000 0041  ЗП    33(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005104000041
    emit_word(W_0010, f);
    // --- WORD 0011 @ 002013 ---
// GENERATED/FROM-LST perekh.lst:45 N_GEN 0051 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST perekh.lst:46 N_GEN 0052 КОМАНДА 00 010 0000  СЧ    П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300100166
    emit_word(W_0011, f);
    // --- WORD 0012 @ 002014 ---
// GENERATED/FROM-LST perekh.lst:47 N_GEN 0053 КОМАНДА 01 011 0005  И     5(М1)
// GENERATED/FROM-LST perekh.lst:48 N_GEN 0054 КОМАНДА 01 012 0005  НТЖ   5(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0411000504120005
    // TEXT ⏨ ⏨^ 5 ⏨ А^ 5
    emit_text_word(TEXT_06, f);
    // --- WORD 0013 @ 002015 ---
// GENERATED/FROM-LST perekh.lst:49 N_GEN 0055 КОМАНДА 01 000 0005 ЗП 5(М1) -
// М27:=0
// GENERATED/FROM-LST perekh.lst:50 N_GEN 0056 КОМАНДА 00 010 0000  СЧ    П77777
// GENERATED/N2 R: +ДИСП70/П77777=000166 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400000500100166
    emit_word(W_0013, f);
    // --- WORD 0014 @ 002016 ---
// GENERATED/FROM-LST perekh.lst:51 N_GEN 0057 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST perekh.lst:52 N_GEN 0058 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/N2 R: +ДИСП70/Е1=000162 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007700150162
    emit_word(W_0014, f);
    // --- WORD 0015 @ 002017 ---
// GENERATED/FROM-LST perekh.lst:53 N_GEN 0059 КОМАНДА 00 036 0053  СДА   64-21
// GENERATED/FROM-LST perekh.lst:54 N_GEN 0060 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005302402003
    emit_word(W_0015, f);
    // --- WORD 0016 @ 002020 ---
// GENERATED/FROM-LST perekh.lst:55 N_GEN 0061 КОМАНДА 01 011 0044  И     36(М1)
// GENERATED/FROM-LST perekh.lst:56 N_GEN 0062 КОМАНДА 01 012 0044  НТЖ   36(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0411004404120044
    // TEXT ⏨ ⏨^ Д ⏨ А^ Д
    emit_text_word(TEXT_07, f);
    // --- WORD 0017 @ 002021 ---
// GENERATED/FROM-LST perekh.lst:57 N_GEN 0063 КОМАНДА 01 000 0044 ЗП 36(М1) -
// УНИЧТОЖЕНИЕ СПО
// GENERATED/FROM-LST perekh.lst:58 N_GEN 0064 КОМАНДА 01 010 0026  СЧ    22(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004404100026
    // TEXT ⏨ _ Д ⏨ 0^ ;
    emit_text_word(TEXT_08, f);
    // --- WORD 0018 @ 002022 ---
// GENERATED/FROM-LST perekh.lst:59 N_GEN 0065 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST perekh.lst:60 N_GEN 0066 КОМАНДА 01 012 0026  НТЖ   22(М1)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016604120026
    emit_word(W_0018, f);
    // --- WORD 0019 @ 002023 ---
// GENERATED/FROM-LST perekh.lst:61 N_GEN 0067 КОМАНДА 01 000 0026 ЗП 22(М1) -
// КРА:=0
// GENERATED/FROM-LST perekh.lst:62 N_GEN 0068 КОМАНДА 01 010 0027  СЧ    23(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400002604100027
    // TEXT ⏨ _ ; ⏨ 0^ [
    emit_text_word(TEXT_09, f);
    // --- WORD 0020 @ 002024 ---
// GENERATED/FROM-LST perekh.lst:63 N_GEN 0069 КОМАНДА 00 011 0000  И     П77777
// GENERATED/FROM-LST perekh.lst:64 N_GEN 0070 КОМАНДА 01 012 0027  НТЖ   23(М1)
// GENERATED/N2 L: +ДИСП70/П77777=000166 +extra 10000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016604120027
    emit_word(W_0020, f);
    // --- WORD 0021 @ 002025 ---
// GENERATED/FROM-LST perekh.lst:65 N_GEN 0071 КОМАНДА 01 000 0027 ЗП 23(М1) -
// ЗПСЧ:=0
// GENERATED/FROM-LST perekh.lst:66 N_GEN 0072 КОМАНДА 01 010 0000 СЧ ЛИСОСТ(М1)
// РАЗР.НА ЗАКАЗ ЛИСТОВ
// GENERATED/N2 R: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400002704100112
    // TEXT ⏨ _ [ ⏨ 0^ V
    emit_text_word(TEXT_10, f);
    // --- WORD 0022 @ 002026 ---
// GENERATED/FROM-LST perekh.lst:67 N_GEN 0073 КОМАНДА 00 015 0000  ИЛИ   Е13
// GENERATED/FROM-LST perekh.lst:68 N_GEN 0074 КОМАНДА 00 012 0000  НТЖ   Е13
// GENERATED/N2 L: +ДИСП70/Е13=000146 +extra 50000
// GENERATED/N2 R: +ДИСП70/Е13=000146 +extra 20000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014600120146
    emit_word(W_0022, f);
    // --- WORD 0023 @ 002027 ---
// GENERATED/FROM-LST perekh.lst:69 N_GEN 0075 КОМАНДА 01 000 0000 ЗП ЛИСОСТ(М1)
// GENERATED/FROM-LST perekh.lst:70 N_GEN 0076 КОМАНДА 01 010 0044 СЧ ’44’(М1)
// ОБНУЛЕНИЕ ПРИЧИНЫ СНЯТИЯ
// GENERATED/N2 L: +СОСТАВ/ЛИСОСТ=000112 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400011204100044
    // TEXT ⏨ _ V ⏨ 0^ Д
    emit_text_word(TEXT_11, f);
    // --- WORD 0024 @ 002030 ---
// GENERATED/FROM-LST perekh.lst:71 N_GEN 0077 КОМАНДА 00 011 0000  И     Е40П1
// GENERATED/FROM-LST perekh.lst:72 N_GEN 0078 КОМАНДА 01 000 0044 ЗП ’44’(М1)
// GENERATED/N2 L: +ДИСП70/Е40П1=000514 +extra 10000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051404000044
    // TEXT _ ↑^ Z ⏨ _ Д
    emit_text_word(TEXT_12, f);
    // --- WORD 0025 @ 002031 ---
// GENERATED/FROM-LST perekh.lst:73 N_GEN 0079 КОМАНДА 01 010 0000 СЧ ЯЧНИА(М1)
// GENERATED/FROM-LST perekh.lst:74 N_GEN 0080 КОМАНДА 00 015 0000  ИЛИ   ЕНИИАС
// GENERATED/N2 L: +ДИСП70/ЯЧНИА=000066 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е26=000131 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0410006600150131
    // TEXT ⏨ 0^ Ц _ ∨^ ―
    emit_text_word(TEXT_13, f);
    // --- WORD 0026 @ 002032 ---
// GENERATED/FROM-LST perekh.lst:75 N_GEN 0081 КОМАНДА 01 000 0000 ЗП ЯЧНИА(М1)
// GENERATED/FROM-LST perekh.lst:76 N_GEN 0082 КОМАНДА 00 011 0000  И     ЕПК
// GENERATED/N2 L: +ДИСП70/ЯЧНИА=000066 +extra 00000
// GENERATED/N2 R: +ДИСП70/Е25=000132 +extra 10000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400006600110132
    emit_word(W_0026, f);
    // --- WORD 0027 @ 002033 ---
// GENERATED/FROM-LST perekh.lst:77 N_GEN 0083 КОМАНДА 10 000 1574 03574 ЗП
// ПОЛЕ+3 - ЗАКАЗ НА ВЫДАЧУ СООБЩ.ОПЕРАТОРУ
// GENERATED/FROM-LST perekh.lst:78 N_GEN 0084 КОМАНДА 01 010 0040  СЧ    32(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000157404100040
    // TEXT 0^ 3 ␤ ⏨ 0^ А
    emit_text_word(TEXT_14, f);
    // --- WORD 0028 @ 002034 ---
// GENERATED/FROM-LST perekh.lst:81 N_GEN 0085 КОМАНДА 10 011 0104 02104 И А41
// GENERATED/FROM-LST perekh.lst:82 N_GEN 0086 КОМАНДА 10 012 0104 02104 НТЖ А41
// - ЕСТЬ ЛИ МЕТРЫ АЦПУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4011010440120104
    // TEXT 0^ ⏨^ L 0^ А^ L
    emit_text_word(TEXT_15, f);
    // --- WORD 0029 @ 002035 ---
// GENERATED/FROM-LST perekh.lst:83 N_GEN 0087 КОМАНДА 10 27 00040 02040 ПЕ А42
// GENERATED/FROM-LST perekh.lst:84 N_GEN 0088 КОМАНДА 01 010 0040  СЧ    32(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270004004100040
    emit_word(W_0029, f);
    // --- WORD 0030 @ 002036 ---
// GENERATED/FROM-LST perekh.lst:85 N_GEN 0089 КОМАНДА 10 015 0104 02104 ИЛИ А41
// - ДОБАВИМ
// GENERATED/FROM-LST perekh.lst:86 N_GEN 0090 КОМАНДА 10 011 0106 02106 И Б1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015010440110106
    emit_word(W_0030, f);
    // --- WORD 0031 @ 002037 ---
// GENERATED/FROM-LST perekh.lst:87 N_GEN 0091 КОМАНДА 01 000 0040  ЗП    32(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004002200000
    emit_word(W_0031, f);
    // === SECTION: А42 ===
    // --- WORD 0032 @ 002040 ---
// GENERATED/FROM-LST perekh.lst:89 N_GEN 0092 КОМАНДА 15 24 02153 А42 УИА
// ЗАДАЧА(М15)
// GENERATED/FROM-LST perekh.lst:90 N_GEN 0093 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640215300420015
    emit_word(W_0032, f);
    // --- WORD 0033 @ 002041 ---
// GENERATED/FROM-LST perekh.lst:91 N_GEN 0094 КОМАНДА 01 000 0042 ЗП 34(М1) -
// ИНФ.ДЛЯ АВОСТА
// GENERATED/FROM-LST perekh.lst:92 N_GEN 0095 КОМАНДА 01 000 0004  ЗП    4(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400004204000004
    emit_word(W_0033, f);
    // --- WORD 0034 @ 002042 ---
// GENERATED/FROM-LST perekh.lst:93 N_GEN 0096 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST perekh.lst:94 N_GEN 0097 КОМАНДА 01 010 0027  СЧ    23(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000304100027
    emit_word(W_0034, f);
    // --- WORD 0035 @ 002043 ---
// GENERATED/FROM-LST perekh.lst:95 N_GEN 0098 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST perekh.lst:96 N_GEN 0099 КОМАНДА 10 011 1544 03544 И L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011740111544
    emit_word(W_0035, f);
    // --- WORD 0036 @ 002044 ---
// GENERATED/FROM-LST perekh.lst:97 N_GEN 0100 КОМАНДА 00 040 0015 УИ М15 -
// ПРИЧИНА СНЯТИЯ (ПЕРВАЯ)
// GENERATED/FROM-LST perekh.lst:98 N_GEN 0101 КОМАНДА 10 26 00047 02047 ПО А19
// - ’КОНЕЦ ЗАДАЧИ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001542600047
    emit_word(W_0036, f);
    // --- WORD 0037 @ 002045 ---
// GENERATED/FROM-LST perekh.lst:99 N_GEN 0102 КОМАНДА 15 25 77763 СЛИА -13(М15)
// GENERATED/FROM-LST perekh.lst:100 N_GEN 0103 КОМАНДА 15 044 0016 УИИ М16(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657776364440016
    emit_word(W_0037, f);
    // --- WORD 0038 @ 002046 ---
// GENERATED/FROM-LST perekh.lst:101 N_GEN 0104 КОМАНДА 15 045 0015 СЛИ М15(М15)
// GENERATED/FROM-LST perekh.lst:102 N_GEN 0105 КОМАНДА 16 045 0015 СЛИ М15(М16)
// - УМН. НА 3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6445001570450015
    emit_word(W_0038, f);
    // === SECTION: А19 ===
    // --- WORD 0039 @ 002047 ---
// GENERATED/FROM-LST perekh.lst:103 N_GEN 0106 КОМАНДА 07 22 0000 А19 МОДА
// РАСПЕЧ-АВРАСП(М7)
// GENERATED/FROM-LST perekh.lst:104 N_GEN 0107 КОМАНДА 15 25 00000  СЛИА  (М15)
// GENERATED/N2 L: +АВРАСП/РАСПЕЧ=011377 -АВРАСП/АВРАСП=010000 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3620137766500000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 002050 ---
// GENERATED/FROM-LST perekh.lst:105 N_GEN 0108 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST perekh.lst:106 N_GEN 0109 КОМАНДА 10 000 1571 03571 ЗП
// ПОЛЕ - ПЕРЕПИСЬ ПРИЧИНЫ СНЯТИЯ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000040001571
    emit_word(W_0040, f);
    // --- WORD 0041 @ 002051 ---
// GENERATED/FROM-LST perekh.lst:107 N_GEN 0110 КОМАНДА 15 010 0001 СЧ 1(М15)
// ДЛЯ ДАЛЬНЕЙШЕГО ИСП.
// GENERATED/FROM-LST perekh.lst:108 N_GEN 0111 КОМАНДА 10 000 1572 03572 ЗП
// ПОЛЕ+1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000140001572
    emit_word(W_0041, f);
    // --- WORD 0042 @ 002052 ---
// GENERATED/FROM-LST perekh.lst:109 N_GEN 0112 КОМАНДА 15 010 0002 СЧ 2(М15)
// GENERATED/FROM-LST perekh.lst:110 N_GEN 0113 КОМАНДА 10 000 1573 03573 ЗП
// ПОЛЕ+2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000240001573
    emit_word(W_0042, f);
    // --- WORD 0043 @ 002053 ---
// GENERATED/FROM-LST perekh.lst:111 N_GEN 0114 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST perekh.lst:112 N_GEN 0115 КОМАНДА 00 010 2000 СЧ 1024
// ЗАПРОС ЛИСТА ДЛЯ ПЕРЕХА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200000102000
    emit_word(W_0043, f);
    // --- WORD 0044 @ 002054 ---
// GENERATED/FROM-LST perekh.lst:113 N_GEN 0116 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST perekh.lst:114 N_GEN 0117 КОМАНДА 01 010 0047 СЧ 39(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240200304100047
    emit_word(W_0044, f);
    // --- WORD 0045 @ 002055 ---
// GENERATED/FROM-LST perekh.lst:115 N_GEN 0118 КОМАНДА 10 26 00062 02062 ПО А24
// - НЕ БЫЛО Э63 ВРЕМЯ
// GENERATED/FROM-LST perekh.lst:116 N_GEN 0119 КОМАНДА 00 036 0047  СДА   64-25
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260006200360047
    emit_word(W_0045, f);
    // --- WORD 0046 @ 002056 ---
// GENERATED/FROM-LST perekh.lst:117 N_GEN 0120 КОМАНДА 01 013 0047 СЛЦ 39(М1)
// GENERATED/FROM-LST perekh.lst:118 N_GEN 0121 КОМАНДА 10 27 00062 02062 ПЕ А24
// - НЕВЕРН.ИНФ. К Э63
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0413004742700062
    emit_word(W_0046, f);
    // --- WORD 0047 @ 002057 ---
// GENERATED/FROM-LST perekh.lst:119 N_GEN 0122 КОМАНДА 00 036 0127  СДА   64+23
// GENERATED/FROM-LST perekh.lst:120 N_GEN 0123 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012700360051
    emit_word(W_0047, f);
    // --- WORD 0048 @ 002060 ---
// GENERATED/FROM-LST perekh.lst:121 N_GEN 0124 КОМАНДА 10 000 0152 02152 ЗП А38
// - КОМПЕНСАЦИЯ ВРЕМЕНИ Э63 ’3’
// GENERATED/FROM-LST perekh.lst:122 N_GEN 0125 КОМАНДА 01 010 0041 СЧ ’41’(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000015204100041
    emit_word(W_0048, f);
    // --- WORD 0049 @ 002061 ---
// GENERATED/FROM-LST perekh.lst:123 N_GEN 0126 КОМАНДА 10 013 0152 02152 СЛЦ
// А38
// GENERATED/FROM-LST perekh.lst:124 N_GEN 0127 КОМАНДА 01 000 0041 ЗП ’41’(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4013015204000041
    emit_word(W_0049, f);
    // === SECTION: А24 ===
    // --- WORD 0050 @ 002062 ---
// GENERATED/FROM-LST perekh.lst:125 N_GEN 0128 КОМАНДА 00 010 0000 А24 СЧ 0 -
// ГАШЕНИЕ Э63
// GENERATED/FROM-LST perekh.lst:126 N_GEN 0129 КОМАНДА 01 000 0047 ЗП 39(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000004000047
    emit_word(W_0050, f);
    // --- WORD 0051 @ 002063 ---
// GENERATED/FROM-LST perekh.lst:127 N_GEN 0130 КОМАНДА 10 010 0103 02103 СЧ А25
// GENERATED/FROM-LST perekh.lst:128 N_GEN 0131 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4010010300120163
    emit_word(W_0051, f);
    // --- WORD 0052 @ 002064 ---
// GENERATED/FROM-LST perekh.lst:129 N_GEN 0132 КОМАНДА 01 013 0041 СЛЦ ’41’(М1)
// GENERATED/FROM-LST perekh.lst:130 N_GEN 0133 КОМАНДА 15 24 76001 УИА
// -1023(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0413004166476001
    emit_word(W_0052, f);
    // --- WORD 0053 @ 002065 ---
// GENERATED/FROM-LST perekh.lst:131 N_GEN 0134 КОМАНДА 10 26 00070 02070 ПО А26
// - ЕСТЬ ОСТАТОК ВРЕМЕНИ БОЛЬШЕ 4 МИН.
// GENERATED/FROM-LST perekh.lst:132 N_GEN 0135 КОМАНДА 10 010 0103 02103 СЧ А25
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260007040100103
    emit_word(W_0053, f);
    // --- WORD 0054 @ 002066 ---
// GENERATED/FROM-LST perekh.lst:133 N_GEN 0136 КОМАНДА 01 013 0041 СЛЦ ’41’(М1)
// GENERATED/FROM-LST perekh.lst:134 N_GEN 0137 КОМАНДА 01 000 0041 ЗП ’41’(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0413004104000041
    emit_word(W_0054, f);
    // --- WORD 0055 @ 002067 ---
// GENERATED/FROM-LST perekh.lst:135 N_GEN 0138 КОМАНДА 10 010 0107 02107 СЧ А27
// GENERATED/FROM-LST perekh.lst:136 N_GEN 0139 КОМАНДА 01 000 0047 ЗП 39(М1) -
// ДОБАВИЛИ 4 МИН ЦП НА ПЕРЕХВАТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010010704000047
    emit_word(W_0055, f);
    // === SECTION: А26 ===
    // --- WORD 0056 @ 002070 ---
// GENERATED/FROM-LST perekh.lst:137 N_GEN 0140 КОМАНДА 00 010 0000 А26 СЧ Е28
// GENERATED/FROM-LST perekh.lst:138 N_GEN 0141 КОМАНДА 01 015 0110 ИЛИ 72(М1)
// GENERATED/N2 L: +ДИСП70/Е28=000127 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010012704150110
    emit_word(W_0056, f);
    // --- WORD 0057 @ 002071 ---
// GENERATED/FROM-LST perekh.lst:139 N_GEN 0142 КОМАНДА 01 000 0110 ЗП 72(М1) -
// УНИЧТОЖЕНИЕ ПРИЗНАКА ’ВЫВОД ЗАПРЕЩЕН’
// GENERATED/FROM-LST perekh.lst:140 N_GEN 0143 КОМАНДА 01 010 0000 СЧ АВОС(М1)
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0400011004100104
    emit_word(W_0057, f);
    // --- WORD 0058 @ 002072 ---
// GENERATED/FROM-LST perekh.lst:141 N_GEN 0144 КОМАНДА 00 015 0000  ИЛИ   Е27
// GENERATED/FROM-LST perekh.lst:142 N_GEN 0145 КОМАНДА 01 000 0000 ЗП АВОС(М1)
// GENERATED/N2 L: +ДИСП70/Е27=000130 +extra 50000
// GENERATED/N2 R: +ДИСП70/АВОС=000104 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015013004000104
    emit_word(W_0058, f);
    // --- WORD 0059 @ 002073 ---
// GENERATED/FROM-LST perekh.lst:143 N_GEN 0146 КОМАНДА 07 010 0027 СЧ 23(М7)
// GENERATED/FROM-LST perekh.lst:146 N_GEN 0147 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +ДИСП70/Е48=000103 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410002700150103
    emit_word(W_0059, f);
    // --- WORD 0060 @ 002074 ---
// GENERATED/FROM-LST perekh.lst:147 N_GEN 0148 КОМАНДА 07 000 0027 ЗП 23(М7)
// GENERATED/FROM-LST perekh.lst:148 N_GEN 0149 КОМАНДА 00 002 0101  РЕГ   65
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400002700020101
    emit_word(W_0060, f);
    // === SECTION: ПЕРЕП ===
    // --- WORD 0061 @ 002075 ---
// GENERATED/FROM-LST perekh.lst:149 N_GEN 0150 КОМАНДА 15 22 00000 ПЕРЕП МОДА
// (М15)
// GENERATED/FROM-LST perekh.lst:150 N_GEN 0151 КОМАНДА 10 010 1777 СЧ 1023(М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6620000040101777
    emit_word(W_0061, f);
    // --- WORD 0062 @ 002076 ---
// GENERATED/FROM-LST perekh.lst:151 N_GEN 0152 КОМАНДА 00 24 00000  УИА   0
// GENERATED/FROM-LST perekh.lst:152 N_GEN 0153 КОМАНДА 15 000 3777 ЗП 2047(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000064003777
    emit_word(W_0062, f);
    // --- WORD 0063 @ 002077 ---
// GENERATED/FROM-LST perekh.lst:153 N_GEN 0154 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST perekh.lst:154 N_GEN 0155 КОМАНДА 10 22 00075 02075 МОДА
// ПЕРЕП
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000342200075
    emit_word(W_0063, f);
    // --- WORD 0064 @ 002100 ---
// GENERATED/FROM-LST perekh.lst:155 N_GEN 0156 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST perekh.lst:156 N_GEN 0157 КОМАНДА 15 24 0000 УИА ВХД(М15)
// GENERATED/N2 R: +КАНАЛ/ВХД=021556 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6770000066421556
    emit_word(W_0064, f);
    // --- WORD 0065 @ 002101 ---
// GENERATED/FROM-LST perekh.lst:157 N_GEN 0158 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST perekh.lst:158 N_GEN 0159 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001000360076
    emit_word(W_0065, f);
    // --- WORD 0066 @ 002102 ---
// GENERATED/FROM-LST perekh.lst:159 N_GEN 0160 КОМАНДА 00 015 0000  ИЛИ   Е19
// GENERATED/FROM-LST perekh.lst:160 N_GEN 0161 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: +ДИСП70/Е19=000140 +extra 50000
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014003004516
    emit_word(W_0066, f);
    // === SECTION: А25 ===
    // --- WORD 0067 @ 002103 ---
// GENERATED/FROM-LST perekh.lst:162 N_GEN 0163 КОМАНДА 7776440000 000000 А25
// КОНД М24В’77764400’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7776440000000000
    emit_word(W_0067, f);
    // === SECTION: А41 ===
    // --- WORD 0068 @ 002104 ---
// GENERATED/FROM-LST perekh.lst:163 N_GEN 0164 КОМАНДА 0000000000 177700 А41
// КОНД В’177700’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177700
    emit_word(W_0068, f);
    // === SECTION: Б2 ===
    // --- WORD 0069 @ 002105 ---
// GENERATED/FROM-LST perekh.lst:164 N_GEN 0165 КОМАНДА 7777776770 177777 Б2
// КОНД М24К’173777767’К’160177777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776770177777
    emit_word(W_0069, f);
    // === SECTION: Б1 ===
    // --- WORD 0070 @ 002106 ---
// GENERATED/FROM-LST perekh.lst:165 N_GEN 0166 КОМАНДА 7777777777 777600 Б1
// КОНД В’7777777777777600’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777600
    emit_word(W_0070, f);
    // === SECTION: А27 ===
    // --- WORD 0071 @ 002107 ---
// GENERATED/FROM-LST perekh.lst:166 N_GEN 0167 КОМАНДА 7777777740 005600 А27
// КОНД В’7777777740005600’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777740005600
    emit_word(W_0071, f);
    // === SECTION: МЭ ===
    // --- WORD 0072 @ 002110 ---
// GENERATED/FROM-LST perekh.lst:170 N_GEN 0171 КОМАНДА 10 044 0014 МЭ УИИ
// М14(М10)
// GENERATED/FROM-LST perekh.lst:171 N_GEN 0172 КОМАНДА 06 23 0000 МОД
// ТУСП-1(М6)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4044001432302222
    emit_word(W_0072, f);
    // --- WORD 0073 @ 002111 ---
// GENERATED/FROM-LST perekh.lst:172 N_GEN 0173 КОМАНДА 10 24 00000 УИА (М10) -
// ВОССТАНАВЛИВАЕМ НА ИР 10 АДРЕС ИПЗ
// GENERATED/FROM-LST perekh.lst:173 N_GEN 0174 КОМАНДА 10 23 00017 МОД
// ’17’(М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000042300017
    emit_word(W_0073, f);
    // --- WORD 0074 @ 002112 ---
// GENERATED/FROM-LST perekh.lst:174 N_GEN 0175 КОМАНДА 16 24 00000 УИА (М16) -
// ИР 7 ИЗ ИПЗ -> ИР 16
// GENERATED/FROM-LST perekh.lst:175 N_GEN 0176 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000002402000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 002113 ---
// GENERATED/FROM-LST perekh.lst:176 N_GEN 0177 КОМАНДА 16 010 0001 СЧ 1(М16) -
// ИМБИБ
// GENERATED/FROM-LST perekh.lst:177 N_GEN 0178 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000102402003
    emit_word(W_0075, f);
    // --- WORD 0076 @ 002114 ---
// GENERATED/FROM-LST perekh.lst:178 N_GEN 0179 КОМАНДА 14 000 0146 02146 ЗП А32
// GENERATED/FROM-LST perekh.lst:179 N_GEN 0180 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000014602402000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 002115 ---
// GENERATED/FROM-LST perekh.lst:180 N_GEN 0181 КОМАНДА 16 010 0003 СЧ 3(М16) -
// ’*’ => ВЫДАЧА НА ОП.ЕLSЕ.НЕТ
// GENERATED/FROM-LST perekh.lst:181 N_GEN 0182 КОМАНДА 00 24 02003 УИА ’2003’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000302402003
    emit_word(W_0077, f);
    // --- WORD 0078 @ 002116 ---
// GENERATED/FROM-LST perekh.lst:182 N_GEN 0183 КОМАНДА 14 012 0152 02152 НТЖ
// А38 - ЗАКАЗ НА ВЫДАЧУ ОПЕРАТОРУ
// GENERATED/FROM-LST perekh.lst:183 N_GEN 0184 КОМАНДА 14 27 00121 02121 ПЕ
// ПРИЗНП - НЕ ВЫДАВАТЬ СООБЩ. ОП
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6012015262700121
    emit_word(W_0078, f);
    // --- WORD 0079 @ 002117 ---
// GENERATED/FROM-LST perekh.lst:184 N_GEN 0185 КОМАНДА 00 010 0000 СЧ ЕПК - Е25
// => ЗАКАЗ ОТ ЭК-ДА
// GENERATED/FROM-LST perekh.lst:185 N_GEN 0186 КОМАНДА 10 015 0000 ИЛИ
// ЯЧНИА(М10)
// GENERATED/N2 L: +ДИСП70/Е25=000132 +extra 00000
// GENERATED/N2 R: +ДИСП70/ЯЧНИА=000066 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013240150066
    emit_word(W_0079, f);
    // --- WORD 0080 @ 002120 ---
// GENERATED/FROM-LST perekh.lst:186 N_GEN 0187 КОМАНДА 10 000 0000 ЗП
// ЯЧНИА(М10) ПК <> 0
// GENERATED/N2 L: +ДИСП70/ЯЧНИА=000066 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000006602200000
    emit_word(W_0080, f);
    // === SECTION: ПРИЗНП ===
    // --- WORD 0081 @ 002121 ---
// GENERATED/FROM-LST perekh.lst:188 N_GEN 0188 КОМАНДА 00 010 0000 ПРИЗНП СЧ
// ЕПЕР
// GENERATED/FROM-LST perekh.lst:189 N_GEN 0189 КОМАНДА 10 015 0000 ИЛИ
// УКАЗД(М10)
// GENERATED/N2 L: +ДИСП70/Е40=000113 +extra 00000
// GENERATED/N2 R: +ДИСП70/УКАЗД=000050 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010011340150050
    emit_word(W_0081, f);
    // --- WORD 0082 @ 002122 ---
// GENERATED/FROM-LST perekh.lst:190 N_GEN 0190 КОМАНДА 10 000 0000 ЗП
// УКАЗД(М10) - УСТАНОВКА ПРИЗНАКА ЭК-ДА
// GENERATED/FROM-LST perekh.lst:191 N_GEN 0191 КОМАНДА 00 24 02000 УИА ’2000’
// GENERATED/N2 L: +ДИСП70/УКАЗД=000050 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000005002402000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 002123 ---
// GENERATED/FROM-LST perekh.lst:192 N_GEN 0192 КОМАНДА 16 010 0002 СЧ 2(М16) -
// ИМФАЙЛ
// GENERATED/FROM-LST perekh.lst:193 N_GEN 0193 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000202400003
    emit_word(W_0083, f);
    // --- WORD 0084 @ 002124 ---
// GENERATED/FROM-LST perekh.lst:194 N_GEN 0194 КОМАНДА 14 000 0147 02147 ЗП А34
// GENERATED/FROM-LST perekh.lst:195 N_GEN 0195 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000014700420014
    emit_word(W_0084, f);
    // --- WORD 0085 @ 002125 ---
// GENERATED/FROM-LST perekh.lst:196 N_GEN 0196 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST perekh.lst:197 N_GEN 0197 КОМАНДА 14 000 0152 02152 ЗП А38
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010560000152
    emit_word(W_0085, f);
    // --- WORD 0086 @ 002126 ---
// GENERATED/FROM-LST perekh.lst:198 N_GEN 0198 КОМАНДА 00 010 0000 СЧ Е48П37
// GENERATED/FROM-LST perekh.lst:199 N_GEN 0199 КОМАНДА 07 011 0037 И 31(М7)
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022534110037
    emit_word(W_0086, f);
    // --- WORD 0087 @ 002127 ---
// GENERATED/FROM-LST perekh.lst:200 N_GEN 0200 КОМАНДА 14 015 0152 02152 ИЛИ
// А38
// GENERATED/FROM-LST perekh.lst:201 N_GEN 0201 КОМАНДА 07 000 0037 ЗП 31(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6015015234000037
    emit_word(W_0087, f);
    // --- WORD 0088 @ 002130 ---
// GENERATED/FROM-LST perekh.lst:202 N_GEN 0202 КОМАНДА 00 002 0020  РЕГ   ’20’
// GENERATED/FROM-LST perekh.lst:203 N_GEN 0203 КОМАНДА 07 010 0031 СЧ 25(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002002034100031
    emit_word(W_0088, f);
    // --- WORD 0089 @ 002131 ---
// GENERATED/FROM-LST perekh.lst:204 N_GEN 0204 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/FROM-LST perekh.lst:205 N_GEN 0205 КОМАНДА 07 000 0031 ЗП 25(М7)
// GENERATED/N2 L: +ДИСП70/Е48=000103 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015010334000031
    emit_word(W_0089, f);
    // --- WORD 0090 @ 002132 ---
// GENERATED/FROM-LST perekh.lst:207 N_GEN 0206 КОМАНДА 00 064 2140 Э64
// ИНФСЛП-ПЕРЕХ+’2000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000642140
    emit_word(W_0090, f);
    // --- WORD 0091 @ 002133 ---
// GENERATED/FROM-LST perekh.lst:208 N_GEN 0207 КОМАНДА 07 010 0031 СЧ 25(М7)
// GENERATED/FROM-LST perekh.lst:211 N_GEN 0208 КОМАНДА 00 015 0000  ИЛИ   Е48
// GENERATED/N2 R: +ДИСП70/Е48=000103 +extra 50000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410003100150103
    emit_word(W_0091, f);
    // --- WORD 0092 @ 002134 ---
// GENERATED/FROM-LST perekh.lst:212 N_GEN 0209 КОМАНДА 00 012 0000  НТЖ   Е48
// GENERATED/FROM-LST perekh.lst:213 N_GEN 0210 КОМАНДА 07 000 0031 ЗП 25(М7)
// GENERATED/N2 L: +ДИСП70/Е48=000103 +extra 20000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012010334000031
    emit_word(W_0092, f);
    // === SECTION: А39 ===
    // --- WORD 0093 @ 002135 ---
// GENERATED/FROM-LST perekh.lst:214 N_GEN 0211 КОМАНДА 00 042 0014 А39 СЧИ М14
// GENERATED/FROM-LST perekh.lst:215 N_GEN 0212 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360076
    emit_word(W_0093, f);
    // --- WORD 0094 @ 002136 ---
// GENERATED/FROM-LST perekh.lst:216 N_GEN 0213 КОМАНДА 00 015 0000  ИЛИ   Е19
// GENERATED/FROM-LST perekh.lst:217 N_GEN 0214 КОМАНДА 05 22 0000 МОДА
// ВХД1-КАНАЛ(М5)
// GENERATED/N2 L: +ДИСП70/Е19=000140 +extra 50000
// GENERATED/N2 R: +КАНАЛ/ВХД=021556 -КАНАЛ/КАНАЛ=020000 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015014026201556
    emit_word(W_0094, f);
    // --- WORD 0095 @ 002137 ---
// GENERATED/FROM-LST perekh.lst:218 N_GEN 0215 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST perekh.lst:219 N_GEN 0216 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 R: +ДИСП70/ТБУФ=004516 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6640000003004516
    emit_word(W_0095, f);
    // === SECTION: ИНФСЛП ===
    // --- WORD 0096 @ 002140 ---
// GENERATED/FROM-LST perekh.lst:220 N_GEN 0217 КОМАНДА 00 000 2142 ИНФСЛП ЗП
// КЛЮЧП-ПЕРЕХ+’2000’
// GENERATED/FROM-LST perekh.lst:221 N_GEN 0218 КОМАНДА 00 000 2151 ЗП
// КЛЮЧП-ПЕРЕХ+’2007’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000214200002151
    emit_word(W_0096, f);
    // --- WORD 0097 @ 002141 ---
// GENERATED/FROM-LST perekh.lst:222 N_GEN 0219 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000040000000
    emit_word(W_0097, f);
    // === SECTION: КЛЮЧП ===
    // --- WORD 0098 @ 002142 ---
// GENERATED/FROM-LST perekh.lst:223 N_GEN 0220 КОМАНДА 0721243607 212436 КЛЮЧП
// КОНД П’<=><=>’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0721243607212436
    emit_word(W_0098, f);
    // --- WORD 0099 @ 002143 ---
// GENERATED/FROM-LST perekh.lst:224 N_GEN 0221 КОМАНДА 0721243607 212436 КОНД
// П’<=><=>’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0721243607212436
    emit_word(W_0099, f);
    // --- WORD 0100 @ 002144 ---
// GENERATED/FROM-LST perekh.lst:225 N_GEN 0222 КОМАНДА 0301441406 206031 КОНД
// П’/*/*/*’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0301441406206031
    emit_word(W_0100, f);
    // --- WORD 0101 @ 002145 ---
// GENERATED/FROM-LST perekh.lst:226 N_GEN 0223 КОМАНДА 1102405413 426416 КОНД
// П’ДИМОН.’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102405413426416
    emit_word(W_0101, f);
    // === SECTION: А32 ===
    // --- WORD 0102 @ 002146 ---
// GENERATED/FROM-LST perekh.lst:227 N_GEN 0224 КОМАНДА 0000000000 000000 А32
// КОНД В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // === SECTION: А34 ===
    // --- WORD 0103 @ 002147 ---
// GENERATED/FROM-LST perekh.lst:228 N_GEN 0225 КОМАНДА 0000000000 000000 А34
// КОНД В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 002150 ---
// GENERATED/FROM-LST perekh.lst:229 N_GEN 0226 КОМАНДА 0301741407 606037 КОНД
// П’/:/:/:’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0301741407606037
    emit_word(W_0104, f);
    // --- WORD 0105 @ 002151 ---
// GENERATED/FROM-LST perekh.lst:230 N_GEN 0227 КОМАНДА 3640000000 000000 КОНД
// М40В’172’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3640000000000000
    emit_word(W_0105, f);
    // === SECTION: А38 ===
    // --- WORD 0106 @ 002152 ---
// GENERATED/FROM-LST perekh.lst:231 N_GEN 0228 КОМАНДА 0620741703 607417 А38
// КОНД П’* ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0620741703607417
    emit_word(W_0106, f);
    // === SECTION: ЗАДАЧА ===
    // --- WORD 0107 @ 002153 ---
// GENERATED/FROM-LST perekh.lst:237 N_GEN 0234 КОМАНДА 00 037 0007 ЗАДАЧА РЖА 7
// GENERATED/FROM-LST perekh.lst:238 N_GEN 0235 КОМАНДА 00 050 0124  Э50   ’124’
// COMMENT-SOURCE perekh.be:210 ВХОД В РЕЖИМЕ ЗАДАЧИ ПОЛЬЗОВАТЕЛЯ
// PROVENANCE lst-code PROVED  OBJECT 0037000700500124
    emit_word(W_0107, f);
    // --- WORD 0108 @ 002154 ---
// GENERATED/FROM-LST perekh.lst:239 N_GEN 0236 КОМАНДА 17 24 02167 УИА
// СТПР(М17) ВЫХОД ИЗ НЕТСТС
// GENERATED/FROM-LST perekh.lst:240 N_GEN 0237 КОМАНДА 00 050 0151  Э50   ’151’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640216700500151
    emit_word(W_0108, f);
    // --- WORD 0109 @ 002155 ---
// GENERATED/FROM-LST perekh.lst:241 N_GEN 0238 КОМАНДА 00 000 1037 ЗП СКВ
// ОПРЕДЕЛЕНИЕ СКВ
// GENERATED/FROM-LST perekh.lst:242 N_GEN 0239 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103700360050
    emit_word(W_0109, f);
    // --- WORD 0110 @ 002156 ---
// GENERATED/FROM-LST perekh.lst:243 N_GEN 0240 КОМАНДА 00 000 1067 ЗП УТИЛИТ
// GENERATED/FROM-LST perekh.lst:244 N_GEN 0241 КОМАНДА 00 015 3575  ИЛИ   LЭ62
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106700153575
    emit_word(W_0110, f);
    // --- WORD 0111 @ 002157 ---
// GENERATED/FROM-LST perekh.lst:245 N_GEN 0242 КОМАНДА 00 000 3575  ЗП    LЭ62
// GENERATED/FROM-LST perekh.lst:246 N_GEN 0243 КОМАНДА 07 31 02505 ПВ ЗАКЛ(М7)
// ПОДГОТОВКА СТРОКИ В СТАТИСТИКУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000357537102505
    emit_word(W_0111, f);
    // --- WORD 0112 @ 002160 ---
// GENERATED/FROM-LST perekh.lst:247 N_GEN 0244 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:248 N_GEN 0245 КОМАНДА 00 036 0100  СДА   64
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200360100
    emit_word(W_0112, f);
    // --- WORD 0113 @ 002161 ---
// GENERATED/FROM-LST perekh.lst:250 N_GEN 0246 КОМАНДА 00 063 3654  Э63   ИНФСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000633654
    emit_word(W_0113, f);
    // --- WORD 0114 @ 002162 ---
// GENERATED/FROM-LST perekh.lst:251 N_GEN 0247 КОМАНДА 16 35 03526 ПИНО
// НЕТСТС(М16)
// GENERATED/FROM-LST perekh.lst:252 N_GEN 0248 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350352600001021
    emit_word(W_0114, f);
    // --- WORD 0115 @ 002163 ---
// GENERATED/FROM-LST perekh.lst:253 N_GEN 0249 КОМАНДА 00 011 3623 И L77777
// GENERATED/FROM-LST perekh.lst:254 N_GEN 0250 КОМАНДА 00 000 1043  ЗП    ДЛНУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011362300001043
    emit_word(W_0115, f);
    // --- WORD 0116 @ 002164 ---
// GENERATED/FROM-LST perekh.lst:255 N_GEN 0251 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST perekh.lst:256 N_GEN 0252 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100360126
    emit_word(W_0116, f);
    // --- WORD 0117 @ 002165 ---
// GENERATED/FROM-LST perekh.lst:257 N_GEN 0253 КОМАНДА 00 011 3660  И     L3
// GENERATED/FROM-LST perekh.lst:258 N_GEN 0254 КОМАНДА 16 24 00031 УИА
// ’31’(М16) - !!!!!!
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011366072400031
    emit_word(W_0117, f);
    // --- WORD 0118 @ 002166 ---
// GENERATED/FROM-LST perekh.lst:259 N_GEN 0255 КОМАНДА 00 27 03526 ПЕ НЕТСТС -
// ФАЙЛ СТАТИСТИКИ ИМЕЕТ ПАР.
// GENERATED/FROM-LST perekh.lst:260 N_GEN 0256 КОМАНДА 00 000 1000  ЗП    LF
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270352600001000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 002167 ---
// GENERATED/FROM-LST perekh.lst:262 N_GEN 0258 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:263 N_GEN 0259 КОМАНДА 00 063 0000  Э63
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200630000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 002170 ---
// GENERATED/FROM-LST perekh.lst:272 N_GEN 0268 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST perekh.lst:273 N_GEN 0269 КОМАНДА 00 000 1021  ЗП    Р
// COMMENT-SOURCE perekh.be:239 ПРИЗНАКИ ПЕРЕХВАТА ПО ТИПАМ У-В
// COMMENT-SOURCE perekh.be:240 Е48 - БАЦ В КОДАХ АЦПУ
// COMMENT-SOURCE perekh.be:241 47Р - ПРИЗН.БПЛ (46-41 Р-НУ)
// COMMENT-SOURCE perekh.be:242 39Р - ПРИЗН.БГП (38-33 Р-НУ)
// COMMENT-SOURCE perekh.be:243 31Р - ПРИЗН.БПИ (30-25 Р-НУ)
// COMMENT-SOURCE perekh.be:244 23Р - ПРИЗН.БАЦ (22-17 Р-НУ)
// PROVENANCE lst-code PROVED  OBJECT 0036011000001021
    emit_word(W_0120, f);
    // --- WORD 0121 @ 002171 ---
// GENERATED/FROM-LST perekh.lst:276 N_GEN 0270 КОМАНДА 05 24 77775 УИА -3(М5)
// GENERATED/FROM-LST perekh.lst:277 N_GEN 0271 КОМАНДА 00 27 02173 ПЕ ОБС ЭТО
// НЕ ДИМОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777502702173
    emit_word(W_0121, f);
    // --- WORD 0122 @ 002172 ---
// GENERATED/FROM-LST perekh.lst:278 N_GEN 0272 КОМАНДА 00 000 1067 ЗП УТИЛИТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106702200000
    emit_word(W_0122, f);
    // === SECTION: ОБС ===
    // --- WORD 0123 @ 002173 ---
// GENERATED/FROM-LST perekh.lst:280 N_GEN 0273 КОМАНДА 00 010 1021 ОБС СЧ Р
// GENERATED/FROM-LST perekh.lst:281 N_GEN 0274 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100360110
    emit_word(W_0123, f);
    // --- WORD 0124 @ 002174 ---
// GENERATED/FROM-LST perekh.lst:282 N_GEN 0275 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:283 N_GEN 0276 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100113710
    emit_word(W_0124, f);
    // --- WORD 0125 @ 002175 ---
// GENERATED/FROM-LST perekh.lst:284 N_GEN 0277 КОМАНДА 05 015 3565 ИЛИ
// КШКАУС+3(М5)
// GENERATED/FROM-LST perekh.lst:285 N_GEN 0278 КОМАНДА 05 000 3565 ЗП
// КШКАУС+3(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2415356524003565
    emit_word(W_0125, f);
    // --- WORD 0126 @ 002176 ---
// GENERATED/FROM-LST perekh.lst:286 N_GEN 0279 КОМАНДА 05 37 02173 ЦИКЛ ОБС(М5)
// GENERATED/FROM-LST perekh.lst:287 N_GEN 0280 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770217300360107
    emit_word(W_0126, f);
    // --- WORD 0127 @ 002177 ---
// GENERATED/FROM-LST perekh.lst:288 N_GEN 0281 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST perekh.lst:289 N_GEN 0282 КОМАНДА 00 012 3561  НТЖ   L40
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003100123561
    emit_word(W_0127, f);
    // --- WORD 0128 @ 002200 ---
// GENERATED/FROM-LST perekh.lst:290 N_GEN 0283 КОМАНДА 00 012 3562 НТЖ КШКАУС
// GENERATED/FROM-LST perekh.lst:291 N_GEN 0284 КОМАНДА 00 000 3562 ЗП КШКАУС
// ПРИЗНАК СС.СТРУКТУРЫ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012356200003562
    emit_word(W_0128, f);
    // --- WORD 0129 @ 002201 ---
// GENERATED/FROM-LST perekh.lst:293 N_GEN 0286 КОМАНДА 16 24 02622 УИА АВ(М16)
// - РЕАК.НА АВОСТ
// GENERATED/FROM-LST perekh.lst:294 N_GEN 0287 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240262200420016
    emit_word(W_0129, f);
    // --- WORD 0130 @ 002202 ---
// GENERATED/FROM-LST perekh.lst:296 N_GEN 0288 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500103
    emit_word(W_0130, f);
    // --- WORD 0131 @ 002203 ---
// GENERATED/FROM-LST perekh.lst:297 N_GEN 0289 КОМАНДА 00 010 3644  СЧ    L12L
// GENERATED/FROM-LST perekh.lst:298 N_GEN 0290 КОМАНДА 00 000 3654  ЗП    ИНФСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364400003654
    emit_word(W_0131, f);
    // --- WORD 0132 @ 002204 ---
// GENERATED/FROM-LST perekh.lst:299 N_GEN 0291 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:300 N_GEN 0292 КОМАНДА 00 000 3566 ЗП НО -
// ВЫХОД ИЗ АВОСТА->НЕТПЕР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000003566
    emit_word(W_0132, f);
    // --- WORD 0133 @ 002205 ---
// GENERATED/FROM-LST perekh.lst:301 N_GEN 0293 КОМАНДА 00 010 3660  СЧ    L3
// GENERATED/FROM-LST perekh.lst:302 N_GEN 0294 КОМАНДА 00 050 0102  Э50   ’102’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010366000500102
    emit_word(W_0133, f);
    // === SECTION: НАЧАЛО ===
    // --- WORD 0134 @ 002206 ---
// GENERATED/FROM-LST perekh.lst:304 N_GEN 0296 КОМАНДА 00 010 3620 НАЧАЛО СЧ
// СДВГ - НОМЕР ТЕКУЩЕГО БУФЕРА
// GENERATED/FROM-LST perekh.lst:305 N_GEN 0297 КОМАНДА 00 040 0003  УИ    М3
// COMMENT-SOURCE perekh.be:273 ОБРАБОТКА ВСЕХ БУФЕРОВ
// PROVENANCE lst-code PROVED  OBJECT 0010362000400003
    emit_word(W_0134, f);
    // --- WORD 0135 @ 002207 ---
// GENERATED/FROM-LST perekh.lst:306 N_GEN 0298 КОМАНДА 03 010 3562 СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:307 N_GEN 0299 КОМАНДА 00 011 3540  И     ЕП7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113540
    emit_word(W_0135, f);
    // --- WORD 0136 @ 002210 ---
// GENERATED/FROM-LST perekh.lst:308 N_GEN 0300 КОМАНДА 00 26 02274 ПО НЕТПЕР -
// НЕ ЗАКАЗАНО
// GENERATED/FROM-LST perekh.lst:309 N_GEN 0301 КОМАНДА 07 24 02223 УИА СОS(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260227436402223
    emit_word(W_0136, f);
    // === SECTION: НСS ===
    // --- WORD 0137 @ 002211 ---
// GENERATED/FROM-LST perekh.lst:310 N_GEN 0302 КОМАНДА 00 042 0003 НСS СЧИ М3
// GENERATED/FROM-LST perekh.lst:311 N_GEN 0303 КОМАНДА 00 050 0214  Э50   ’214’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000300500214
    emit_word(W_0137, f);
    // --- WORD 0138 @ 002212 ---
// GENERATED/FROM-LST perekh.lst:312 N_GEN 0304 КОМАНДА 00 000 1034 ЗП ОБЬЕМ -
// РАЗМЕР (В ЗОНАХ)
// GENERATED/FROM-LST perekh.lst:313 N_GEN 0305 КОМАНДА 00 000 1035  ЗП    ДЛИНА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103400001035
    emit_word(W_0138, f);
    // --- WORD 0139 @ 002213 ---
// GENERATED/FROM-LST perekh.lst:314 N_GEN 0306 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST perekh.lst:315 N_GEN 0307 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000400360034
    emit_word(W_0139, f);
    // --- WORD 0140 @ 002214 ---
// GENERATED/FROM-LST perekh.lst:316 N_GEN 0308 КОМАНДА 00 021 3622  РЗБ   LП7
// GENERATED/FROM-LST perekh.lst:317 N_GEN 0309 КОМАНДА 00 015 3625 ИЛИ L2ПРОБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021362200153625
    emit_word(W_0140, f);
    // --- WORD 0141 @ 002215 ---
// GENERATED/FROM-LST perekh.lst:318 N_GEN 0310 КОМАНДА 00 000 0310 ЗП МАСКА+8
// GENERATED/FROM-LST perekh.lst:319 N_GEN 0311 КОМАНДА 00 010 0307 СЧ МАСКА+7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031000100307
    emit_word(W_0141, f);
    // --- WORD 0142 @ 002216 ---
// GENERATED/FROM-LST perekh.lst:320 N_GEN 0312 КОМАНДА 00 015 3577 ИЛИ Е16П1П
// GENERATED/FROM-LST perekh.lst:321 N_GEN 0313 КОМАНДА 00 012 3577 НТЖ Е16П1П
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015357700123577
    emit_word(W_0142, f);
    // --- WORD 0143 @ 002217 ---
// GENERATED/FROM-LST perekh.lst:322 N_GEN 0314 КОМАНДА 00 000 0307 ЗП МАСКА+7
// GENERATED/FROM-LST perekh.lst:323 N_GEN 0315 КОМАНДА 03 010 3601 СЧ ТАБЛТ(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030714103601
    emit_word(W_0143, f);
    // --- WORD 0144 @ 002220 ---
// GENERATED/FROM-LST perekh.lst:324 N_GEN 0316 КОМАНДА 00 011 3577 И Е16П1П
// GENERATED/FROM-LST perekh.lst:325 N_GEN 0317 КОМАНДА 00 015 0307 ИЛИ МАСКА+7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011357700150307
    emit_word(W_0144, f);
    // --- WORD 0145 @ 002221 ---
// GENERATED/FROM-LST perekh.lst:326 N_GEN 0318 КОМАНДА 00 000 0307 ЗП МАСКА+7
// GENERATED/FROM-LST perekh.lst:327 N_GEN 0319 КОМАНДА 16 24 03607 УИА
// БПУСТ(М16) - НЕТ СОДЕРЖИМОГО БУФЕРА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030772403607
    emit_word(W_0145, f);
    // --- WORD 0146 @ 002222 ---
// GENERATED/FROM-LST perekh.lst:328 N_GEN 0320 КОМАНДА 04 34 02606 ПИО
// АВОСТ(М4) - М4=0
// GENERATED/FROM-LST perekh.lst:329 N_GEN 0321 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340260637000000
    emit_word(W_0146, f);
    // === SECTION: СОS ===
    // --- WORD 0147 @ 002223 ---
// GENERATED/FROM-LST perekh.lst:330 N_GEN 0322 КОМАНДА 03 010 3601 СОS СЧ
// ТАБЛТ(М3)
// GENERATED/FROM-LST perekh.lst:331 N_GEN 0323 КОМАНДА 00 011 3627 И Е24П19
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410360100113627
    emit_word(W_0147, f);
    // --- WORD 0148 @ 002224 ---
// GENERATED/FROM-LST perekh.lst:332 N_GEN 0324 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST perekh.lst:333 N_GEN 0325 КОМАНДА 00 062 0044 Э62 ’44’ -
// ПРО
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000000620044
    emit_word(W_0148, f);
    // --- WORD 0149 @ 002225 ---
// GENERATED/FROM-LST perekh.lst:334 N_GEN 0326 КОМАНДА 03 010 3562 СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:335 N_GEN 0327 КОМАНДА 00 011 3561  И     L40
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113561
    emit_word(W_0149, f);
    // --- WORD 0150 @ 002226 ---
// GENERATED/FROM-LST perekh.lst:336 N_GEN 0328 КОМАНДА 00 27 02227 ПЕ ДОПБУФ
// GENERATED/FROM-LST perekh.lst:337 N_GEN 0329 КОМАНДА 06 24 03711 УИА L1(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270222732403711
    emit_word(W_0150, f);
    // === SECTION: ДОПБУФ ===
    // --- WORD 0151 @ 002227 ---
// GENERATED/FROM-LST perekh.lst:338 N_GEN 0330 КОМАНДА 03 010 3562 ДОПБУФ СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:341 N_GEN 0331 КОМАНДА 00 011 3551  И     L77
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113551
    emit_word(W_0151, f);
    // --- WORD 0152 @ 002230 ---
// GENERATED/FROM-LST perekh.lst:342 N_GEN 0332 КОМАНДА 00 26 02313 ПО НЕТИМ ИМЯ
// НЕ ЗАКАЗАНО
// GENERATED/FROM-LST perekh.lst:343 N_GEN 0333 КОМАНДА 00 036 0034  СДА   64-36
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260231300360034
    emit_word(W_0152, f);
    // --- WORD 0153 @ 002231 ---
// GENERATED/FROM-LST perekh.lst:344 N_GEN 0334 КОМАНДА 00 015 3626  ИЛИ   ЭК07
// GENERATED/FROM-LST perekh.lst:345 N_GEN 0335 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015362600001021
    emit_word(W_0153, f);
    // --- WORD 0154 @ 002232 ---
// GENERATED/FROM-LST perekh.lst:346 N_GEN 0336 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:347 N_GEN 0337 КОМАНДА 00 063 1021 Э63 Р -
// СВЕДЕНИЯ ОБ ОБЛАСТИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200631021
    emit_word(W_0154, f);
    // --- WORD 0155 @ 002233 ---
// GENERATED/FROM-LST perekh.lst:348 N_GEN 0338 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:349 N_GEN 0339 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100113544
    emit_word(W_0155, f);
    // --- WORD 0156 @ 002234 ---
// GENERATED/FROM-LST perekh.lst:350 N_GEN 0340 КОМАНДА 00 000 1035  ЗП    ДЛИНА
// GENERATED/FROM-LST perekh.lst:351 N_GEN 0341 КОМАНДА 00 000 1022 ЗП ЧИСЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103500001022
    emit_word(W_0156, f);
    // --- WORD 0157 @ 002235 ---
// GENERATED/FROM-LST perekh.lst:352 N_GEN 0342 КОМАНДА 16 35 02615 ПИНО
// АРФА(М16) - ОШ. АРФЫ ПО ЭК.ЗАПРОСА ДЛ.ОБЛ.
// GENERATED/FROM-LST perekh.lst:353 N_GEN 0343 КОМАНДА 03 010 3562 СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350261514103562
    emit_word(W_0157, f);
    // --- WORD 0158 @ 002236 ---
// GENERATED/FROM-LST perekh.lst:354 N_GEN 0344 КОМАНДА 00 011 3551  И     L77
// GENERATED/FROM-LST perekh.lst:355 N_GEN 0345 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011355100360031
    emit_word(W_0158, f);
    // --- WORD 0159 @ 002237 ---
// GENERATED/FROM-LST perekh.lst:356 N_GEN 0346 КОМАНДА 00 021 3622  РЗБ   LП7
// GENERATED/FROM-LST perekh.lst:357 N_GEN 0347 КОМАНДА 00 015 3665  ИЛИ   LМИНС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021362200153665
    emit_word(W_0159, f);
    // --- WORD 0160 @ 002240 ---
// GENERATED/FROM-LST perekh.lst:358 N_GEN 0348 КОМАНДА 00 000 0312 ЗП
// МАСКА+’12’
// GENERATED/FROM-LST perekh.lst:359 N_GEN 0349 КОМАНДА 00 010 3666  СЧ    НУСМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031200103666
    emit_word(W_0160, f);
    // --- WORD 0161 @ 002241 ---
// GENERATED/FROM-LST perekh.lst:360 N_GEN 0350 КОМАНДА 00 000 0311 ЗП
// МАСКА+’11’
// GENERATED/FROM-LST perekh.lst:361 N_GEN 0351 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031100101021
    emit_word(W_0161, f);
    // --- WORD 0162 @ 002242 ---
// GENERATED/FROM-LST perekh.lst:362 N_GEN 0352 КОМАНДА 00 036 0126  СДА   64+22
// GENERATED/FROM-LST perekh.lst:363 N_GEN 0353 КОМАНДА 00 011 3660  И     L3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012600113660
    emit_word(W_0162, f);
    // --- WORD 0163 @ 002243 ---
// GENERATED/FROM-LST perekh.lst:364 N_GEN 0354 КОМАНДА 16 24 03612 УИА
// ПАРОБ(М16) - ОБЛ.,К СОЖАЛЕНИЮ, ИМЕЕТ ПАРОЛЬ
// GENERATED/FROM-LST perekh.lst:365 N_GEN 0355 КОМАНДА 00 27 02606  ПЕ    АВОСТ
// COMMENT-SOURCE perekh.be:332 ИМЕЕТ ПАРОЛЬ
// PROVENANCE lst-code PROVED  OBJECT 7240361202702606
    emit_word(W_0163, f);
    // === SECTION: ПЕ ===
    // --- WORD 0164 @ 002244 ---
// GENERATED/FROM-LST perekh.lst:366 N_GEN 0356 КОМАНДА 03 010 3562 ПЕ СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:367 N_GEN 0357 КОМАНДА 00 011 3551  И     L77
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113551
    emit_word(W_0164, f);
    // --- WORD 0165 @ 002245 ---
// GENERATED/FROM-LST perekh.lst:368 N_GEN 0358 КОМАНДА 00 000 1013  ЗП    НУ
// GENERATED/FROM-LST perekh.lst:369 N_GEN 0359 КОМАНДА 07 31 02442 ПВ ЗАХВ(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101337102442
    emit_word(W_0165, f);
    // --- WORD 0166 @ 002246 ---
// GENERATED/FROM-LST perekh.lst:370 N_GEN 0360 КОМАНДА 00 010 1035  СЧ    ДЛИНА
// GENERATED/FROM-LST perekh.lst:371 N_GEN 0361 КОМАНДА 00 000 1022 ЗП ЧИСЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103500001022
    emit_word(W_0166, f);
    // --- WORD 0167 @ 002247 ---
// GENERATED/FROM-LST perekh.lst:372 N_GEN 0362 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST perekh.lst:373 N_GEN 0363 КОМАНДА 00 021 3622  РЗБ   LП7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003100213622
    emit_word(W_0167, f);
    // --- WORD 0168 @ 002250 ---
// GENERATED/FROM-LST perekh.lst:374 N_GEN 0364 КОМАНДА 00 015 3667  ИЛИ   L8СК
// GENERATED/FROM-LST perekh.lst:375 N_GEN 0365 КОМАНДА 00 000 0313 ЗП
// МАСКА+’13’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015366700000313
    emit_word(W_0168, f);
    // --- WORD 0169 @ 002251 ---
// GENERATED/FROM-LST perekh.lst:376 N_GEN 0366 КОМАНДА 06 35 02674 ПИНО
// ЭЛЬФ(М6) - Е40=0 - ЗАПИСАТЬ В ССЫЛОЧОЙ СТРУКТУРЕ
// GENERATED/FROM-LST perekh.lst:377 N_GEN 0367 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3350267400420004
    emit_word(W_0169, f);
    // --- WORD 0170 @ 002252 ---
// GENERATED/FROM-LST perekh.lst:378 N_GEN 0368 КОМАНДА 00 006 1035 ВЧОБ ДЛИНА -
// ЧТО БОЛЬШЕ
// GENERATED/FROM-LST perekh.lst:379 N_GEN 0369 КОМАНДА 00 26 02254  ПО    НАЧЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006103502602254
    emit_word(W_0170, f);
    // --- WORD 0171 @ 002253 ---
// GENERATED/FROM-LST perekh.lst:380 N_GEN 0370 КОМАНДА 00 010 1035  СЧ    ДЛИНА
// GENERATED/FROM-LST perekh.lst:381 N_GEN 0371 КОМАНДА 00 040 0004 УИ М4 -
// ЧИСЛО ЗАПИСЕЙ В ОБЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103500400004
    emit_word(W_0171, f);
    // === SECTION: НАЧЛ ===
    // --- WORD 0172 @ 002254 ---
// GENERATED/FROM-LST perekh.lst:382 N_GEN 0372 КОМАНДА 03 010 3562 НАЧЛ СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:383 N_GEN 0373 КОМАНДА 00 011 3551  И     L77
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113551
    emit_word(W_0172, f);
    // --- WORD 0173 @ 002255 ---
// GENERATED/FROM-LST perekh.lst:384 N_GEN 0374 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST perekh.lst:385 N_GEN 0375 КОМАНДА 00 015 3621 ИЛИ БУФЛИС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006400153621
    emit_word(W_0173, f);
    // --- WORD 0174 @ 002256 ---
// GENERATED/FROM-LST perekh.lst:386 N_GEN 0376 КОМАНДА 00 000 1036  ЗП    ИНФСЛ
// GENERATED/FROM-LST perekh.lst:387 N_GEN 0377 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103600100000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 002257 ---
// GENERATED/FROM-LST perekh.lst:388 N_GEN 0378 КОМАНДА 00 000 1022 ЗП ЧИСЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102202200000
    emit_word(W_0175, f);
    // === SECTION: НАЧАЛИ ===
    // --- WORD 0176 @ 002260 ---
// GENERATED/FROM-LST perekh.lst:390 N_GEN 0379 КОМАНДА 04 34 02272 НАЧАЛИ ПИО
// КОНЧИЛ(М4)
// GENERATED/FROM-LST perekh.lst:391 N_GEN 0380 КОМАНДА 03 010 3601 СЧ ТАБЛТ(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2340227214103601
    emit_word(W_0176, f);
    // --- WORD 0177 @ 002261 ---
// GENERATED/FROM-LST perekh.lst:392 N_GEN 0381 КОМАНДА 00 011 3627 И Е24П19
// GENERATED/FROM-LST perekh.lst:393 N_GEN 0382 КОМАНДА 00 015 1022 ИЛИ ЧИСЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011362700151022
    emit_word(W_0177, f);
    // --- WORD 0178 @ 002262 ---
// GENERATED/FROM-LST perekh.lst:394 N_GEN 0383 КОМАНДА 00 015 3575  ИЛИ   LЭ62
// GENERATED/FROM-LST perekh.lst:395 N_GEN 0384 КОМАНДА 00 062 0041  Э62   ’41’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015357500620041
    emit_word(W_0178, f);
    // --- WORD 0179 @ 002263 ---
// GENERATED/FROM-LST perekh.lst:396 N_GEN 0385 КОМАНДА 00 012 3623 НТЖ L77777
// GENERATED/FROM-LST perekh.lst:397 N_GEN 0386 КОМАНДА 16 24 03615 УИА
// ОШ62(М16) - ОШИБКА Э62’41’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012362372403615
    emit_word(W_0179, f);
    // --- WORD 0180 @ 002264 ---
// GENERATED/FROM-LST perekh.lst:398 N_GEN 0387 КОМАНДА 00 27 02606  ПЕ    АВОСТ
// GENERATED/FROM-LST perekh.lst:399 N_GEN 0388 КОМАНДА 00 070 1036  Э70   ИНФСЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270260600701036
    emit_word(W_0180, f);
    // --- WORD 0181 @ 002265 ---
// GENERATED/FROM-LST perekh.lst:400 N_GEN 0389 КОМАНДА 00 010 4002 СЧ ’4002’
// GENERATED/FROM-LST perekh.lst:401 N_GEN 0390 КОМАНДА 00 010 1036  СЧ    ИНФСЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010400200101036
    emit_word(W_0181, f);
    // --- WORD 0182 @ 002266 ---
// GENERATED/FROM-LST perekh.lst:402 N_GEN 0391 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:403 N_GEN 0392 КОМАНДА 00 000 1036  ЗП    ИНФСЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371100001036
    emit_word(W_0182, f);
    // --- WORD 0183 @ 002267 ---
// GENERATED/FROM-LST perekh.lst:406 N_GEN 0393 КОМАНДА 00 010 1022 СЧ ЧИСЗОН
// GENERATED/FROM-LST perekh.lst:407 N_GEN 0394 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102200133711
    emit_word(W_0183, f);
    // --- WORD 0184 @ 002270 ---
// GENERATED/FROM-LST perekh.lst:408 N_GEN 0395 КОМАНДА 00 000 1022 ЗП ЧИСЗОН
// GENERATED/FROM-LST perekh.lst:409 N_GEN 0396 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102222577777
    emit_word(W_0184, f);
    // --- WORD 0185 @ 002271 ---
// GENERATED/FROM-LST perekh.lst:410 N_GEN 0397 КОМАНДА 00 30 02260 ПБ НАЧАЛИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300226002200000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 002272 ---
// GENERATED/FROM-LST perekh.lst:413 N_GEN 0399 КОМАНДА 12 24 00300 УИА
// МАСКА(М12)
// GENERATED/FROM-LST perekh.lst:414 N_GEN 0400 КОМАНДА 17 31 02544 ПВ
// СОNSUL(М17)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240030077102544
    emit_word(W_0186, f);
    // --- WORD 0187 @ 002273 ---
// GENERATED/FROM-LST perekh.lst:416 N_GEN 0401 КОМАНДА 15 31 02462 ПВ
// СТАТИС(М15) - ЗАПИСЬ СТАТИСТИКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102462
    emit_word(W_0187, f);
    // === SECTION: НЕТПЕР ===
    // --- WORD 0188 @ 002274 ---
// GENERATED/FROM-LST perekh.lst:417 N_GEN 0402 КОМАНДА 00 010 3620 НЕТПЕР СЧ
// СДВГ
// GENERATED/FROM-LST perekh.lst:418 N_GEN 0403 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010362000400003
    emit_word(W_0188, f);
    // --- WORD 0189 @ 002275 ---
// GENERATED/FROM-LST perekh.lst:419 N_GEN 0404 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:420 N_GEN 0405 КОМАНДА 00 000 3620  ЗП    СДВГ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371100003620
    emit_word(W_0189, f);
    // --- WORD 0190 @ 002276 ---
// GENERATED/FROM-LST perekh.lst:421 N_GEN 0406 КОМАНДА 00 036 0102  СДА   64+2
// GENERATED/FROM-LST perekh.lst:422 N_GEN 0407 КОМАНДА 00 26 02206 ПО НАЧАЛО
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010202602206
    emit_word(W_0190, f);
    // --- WORD 0191 @ 002277 ---
// GENERATED/FROM-LST perekh.lst:423 N_GEN 0408 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:424 N_GEN 0409 КОМАНДА 00 050 0103  Э50   ’103’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000500103
    emit_word(W_0191, f);
    // --- WORD 0192 @ 002300 ---
// GENERATED/FROM-LST perekh.lst:425 N_GEN 0410 КОМАНДА 00 010 1067 СЧ УТИЛИТ
// GENERATED/FROM-LST perekh.lst:426 N_GEN 0411 КОМАНДА 00 27 02554  ПЕ    ТЕЛЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010106702702554
    emit_word(W_0192, f);
    // --- WORD 0193 @ 002301 ---
// GENERATED/FROM-LST perekh.lst:427 N_GEN 0412 КОМАНДА 00 000 3566  ЗП    НО
// GENERATED/FROM-LST perekh.lst:428 N_GEN 0413 КОМАНДА 07 31 02211 ПВ НСS(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000356637102211
    emit_word(W_0193, f);
    // --- WORD 0194 @ 002302 ---
// GENERATED/FROM-LST perekh.lst:429 N_GEN 0414 КОМАНДА 00 010 3661 СЧ ДИМОНН
// GENERATED/FROM-LST perekh.lst:430 N_GEN 0415 КОМАНДА 00 000 0313 ЗП
// МАСКА+’13’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010366100000313
    emit_word(W_0194, f);
    // --- WORD 0195 @ 002303 ---
// GENERATED/FROM-LST perekh.lst:431 N_GEN 0416 КОМАНДА 00 010 3645 СЧ LПРОБ6
// GENERATED/FROM-LST perekh.lst:432 N_GEN 0417 КОМАНДА 00 000 0311 ЗП
// МАСКА+’11’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364500000311
    emit_word(W_0195, f);
    // --- WORD 0196 @ 002304 ---
// GENERATED/FROM-LST perekh.lst:433 N_GEN 0418 КОМАНДА 00 000 0312 ЗП
// МАСКА+’12’
// GENERATED/FROM-LST perekh.lst:434 N_GEN 0419 КОМАНДА 15 31 02462 ПВ
// СТАТИС(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031267102462
    emit_word(W_0196, f);
    // --- WORD 0197 @ 002305 ---
// GENERATED/FROM-LST perekh.lst:435 N_GEN 0420 КОМАНДА 07 24 02000 УИА
// ’2000’(М7)
// GENERATED/FROM-LST perekh.lst:436 N_GEN 0421 КОМАНДА 16 24 77775 УИА -3(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640200072477775
    emit_word(W_0197, f);
    // === SECTION: СНЯ ===
    // --- WORD 0198 @ 002306 ---
// GENERATED/FROM-LST perekh.lst:437 N_GEN 0422 КОМАНДА 16 010 3574 СНЯ СЧ
// ПОЛЕ+3(М16)
// GENERATED/FROM-LST perekh.lst:438 N_GEN 0423 КОМАНДА 16 000 1703 ЗП
// ’1703’(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010357470001703
    emit_word(W_0198, f);
    // --- WORD 0199 @ 002307 ---
// GENERATED/FROM-LST perekh.lst:439 N_GEN 0424 КОМАНДА 16 37 02306 ЦИКЛ
// СНЯ(М16)
// GENERATED/FROM-LST perekh.lst:440 N_GEN 0425 КОМАНДА 00 010 3570  СЧ    NСИСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7370230600103570
    emit_word(W_0199, f);
    // --- WORD 0200 @ 002310 ---
// GENERATED/FROM-LST perekh.lst:441 N_GEN 0426 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST perekh.lst:442 N_GEN 0427 КОМАНДА 00 050 0131 Э50 ’131’ -
// ЗАКАЗ 2053
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240000000500131
    emit_word(W_0200, f);
    // --- WORD 0201 @ 002311 ---
// GENERATED/FROM-LST perekh.lst:443 N_GEN 0428 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST perekh.lst:444 N_GEN 0429 КОМАНДА 00 26 02001  ПО    К
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000502602001
    emit_word(W_0201, f);
    // --- WORD 0202 @ 002312 ---
// GENERATED/FROM-LST perekh.lst:446 N_GEN 0430 КОМАНДА 00 062 0000 КОН Э62 (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 002313 ---
// GENERATED/FROM-LST perekh.lst:450 N_GEN 0433 КОМАНДА 00 050 0100  Э50   ’100’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500100
    emit_word(W_0203, f);
    // --- WORD 0204 @ 002314 ---
// GENERATED/FROM-LST perekh.lst:451 N_GEN 0434 КОМАНДА 00 015 3674  ИЛИ   Е24П1
// GENERATED/FROM-LST perekh.lst:452 N_GEN 0435 КОМАНДА 00 012 3674  НТЖ   Е24П1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015367400123674
    emit_word(W_0204, f);
    // --- WORD 0205 @ 002315 ---
// GENERATED/FROM-LST perekh.lst:453 N_GEN 0436 КОМАНДА 00 015 3605  ИЛИ   АБУФ
// GENERATED/FROM-LST perekh.lst:454 N_GEN 0437 КОМАНДА 00 012 0000  НТЖ   (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015360500120000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 002316 ---
// GENERATED/FROM-LST perekh.lst:455 N_GEN 0438 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:456 N_GEN 0439 КОМАНДА 00 063 3606 Э63 ИНФБЮД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200633606
    emit_word(W_0206, f);
    // --- WORD 0207 @ 002317 ---
// GENERATED/FROM-LST perekh.lst:457 N_GEN 0440 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:458 N_GEN 0441 КОМАНДА 16 35 02321 ПИНО
// НБЮДС(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000073502321
    emit_word(W_0207, f);
    // --- WORD 0208 @ 002320 ---
// GENERATED/FROM-LST perekh.lst:459 N_GEN 0442 КОМАНДА 00 010 1045  СЧ    ШКБЮД
// GENERATED/FROM-LST perekh.lst:460 N_GEN 0443 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104500360130
    emit_word(W_0208, f);
    // === SECTION: НБЮДС ===
    // --- WORD 0209 @ 002321 ---
// GENERATED/FROM-LST perekh.lst:461 N_GEN 0444 КОМАНДА 00 000 1046 НБЮДС ЗП
// ШИФБЮД
// GENERATED/FROM-LST perekh.lst:462 N_GEN 0445 КОМАНДА 00 010 0302 СЧ МАСКА+2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104600100302
    emit_word(W_0209, f);
    // --- WORD 0210 @ 002322 ---
// GENERATED/FROM-LST perekh.lst:463 N_GEN 0446 КОМАНДА 00 020 3630 СБР ОППОПП
// GENERATED/FROM-LST perekh.lst:464 N_GEN 0447 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020363000213645
    emit_word(W_0210, f);
    // --- WORD 0211 @ 002323 ---
// GENERATED/FROM-LST perekh.lst:465 N_GEN 0448 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST perekh.lst:466 N_GEN 0449 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000001021
    emit_word(W_0211, f);
    // --- WORD 0212 @ 002324 ---
// GENERATED/FROM-LST perekh.lst:467 N_GEN 0450 КОМАНДА 00 010 3710  СЧ    L377
// GENERATED/FROM-LST perekh.lst:468 N_GEN 0451 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371000360030
    emit_word(W_0212, f);
    // --- WORD 0213 @ 002325 ---
// GENERATED/FROM-LST perekh.lst:471 N_GEN 0452 КОМАНДА 03 011 3562 И КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:472 N_GEN 0453 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1411356200151021
    emit_word(W_0213, f);
    // --- WORD 0214 @ 002326 ---
// GENERATED/FROM-LST perekh.lst:473 N_GEN 0454 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:474 N_GEN 0455 КОМАНДА 00 010 0303 СЧ МАСКА+3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100100303
    emit_word(W_0214, f);
    // --- WORD 0215 @ 002327 ---
// GENERATED/FROM-LST perekh.lst:475 N_GEN 0456 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST perekh.lst:476 N_GEN 0457 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000001020
    emit_word(W_0215, f);
    // --- WORD 0216 @ 002330 ---
// GENERATED/FROM-LST perekh.lst:477 N_GEN 0458 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST perekh.lst:478 N_GEN 0459 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011371000151021
    emit_word(W_0216, f);
    // --- WORD 0217 @ 002331 ---
// GENERATED/FROM-LST perekh.lst:479 N_GEN 0460 КОМАНДА 00 000 3636  ЗП    ИМЯ
// GENERATED/FROM-LST perekh.lst:480 N_GEN 0461 КОМАНДА 00 010 0303 СЧ МАСКА+3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000363600100303
    emit_word(W_0217, f);
    // --- WORD 0218 @ 002332 ---
// GENERATED/FROM-LST perekh.lst:481 N_GEN 0462 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST perekh.lst:482 N_GEN 0463 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003000001021
    emit_word(W_0218, f);
    // --- WORD 0219 @ 002333 ---
// GENERATED/FROM-LST perekh.lst:483 N_GEN 0464 КОМАНДА 00 010 0304 СЧ МАСКА+4
// GENERATED/FROM-LST perekh.lst:484 N_GEN 0465 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030400360130
    emit_word(W_0219, f);
    // --- WORD 0220 @ 002334 ---
// GENERATED/FROM-LST perekh.lst:485 N_GEN 0466 КОМАНДА 00 011 3577 И Е16П1П
// GENERATED/FROM-LST perekh.lst:486 N_GEN 0467 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011357700360050
    emit_word(W_0220, f);
    // --- WORD 0221 @ 002335 ---
// GENERATED/FROM-LST perekh.lst:487 N_GEN 0468 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST perekh.lst:488 N_GEN 0469 КОМАНДА 00 000 3637  ЗП    ИМЯ+1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015102100003637
    emit_word(W_0221, f);
    // --- WORD 0222 @ 002336 ---
// GENERATED/FROM-LST perekh.lst:490 N_GEN 0470 КОМАНДА 00 050 0100  Э50   64
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500100
    emit_word(W_0222, f);
    // --- WORD 0223 @ 002337 ---
// GENERATED/FROM-LST perekh.lst:491 N_GEN 0471 КОМАНДА 00 011 3712 И =М32В’-1’
// GENERATED/FROM-LST perekh.lst:492 N_GEN 0472 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011371200360130
    emit_word(W_0223, f);
    // --- WORD 0224 @ 002340 ---
// GENERATED/FROM-LST perekh.lst:493 N_GEN 0473 КОМАНДА 00 015 3637  ИЛИ   ИМЯ+1
// GENERATED/FROM-LST perekh.lst:494 N_GEN 0474 КОМАНДА 00 000 3637  ЗП    ИМЯ+1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015363700003637
    emit_word(W_0224, f);
    // --- WORD 0225 @ 002341 ---
// GENERATED/FROM-LST perekh.lst:495 N_GEN 0475 КОМАНДА 00 010 1044 СЧ ШКБЮД-1
// GENERATED/FROM-LST perekh.lst:496 N_GEN 0476 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104400113710
    emit_word(W_0225, f);
    // --- WORD 0226 @ 002342 ---
// GENERATED/FROM-LST perekh.lst:497 N_GEN 0477 КОМАНДА 00 015 3637  ИЛИ   ИМЯ+1
// GENERATED/FROM-LST perekh.lst:498 N_GEN 0478 КОМАНДА 00 000 3637  ЗП    ИМЯ+1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015363700003637
    emit_word(W_0226, f);
    // --- WORD 0227 @ 002343 ---
// GENERATED/FROM-LST perekh.lst:499 N_GEN 0479 КОМАНДА 03 010 3562 СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:500 N_GEN 0480 КОМАНДА 00 011 3631  И     L377L
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410356200113631
    emit_word(W_0227, f);
    // --- WORD 0228 @ 002344 ---
// GENERATED/FROM-LST perekh.lst:501 N_GEN 0481 КОМАНДА 00 26 02353  ПО    НОН
// GENERATED/FROM-LST perekh.lst:502 N_GEN 0482 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260235300001020
    emit_word(W_0228, f);
    // --- WORD 0229 @ 002345 ---
// GENERATED/FROM-LST perekh.lst:504 N_GEN 0484 КОМАНДА 00 010 3637  СЧ    ИМЯ+1
// GENERATED/FROM-LST perekh.lst:505 N_GEN 0485 КОМАНДА 00 015 3631  ИЛИ   L377L
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010363700153631
    emit_word(W_0229, f);
    // --- WORD 0230 @ 002346 ---
// GENERATED/FROM-LST perekh.lst:506 N_GEN 0486 КОМАНДА 00 012 3631  НТЖ   L377L
// GENERATED/FROM-LST perekh.lst:507 N_GEN 0487 КОМАНДА 00 015 1020  ИЛИ   Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012363100151020
    emit_word(W_0230, f);
    // --- WORD 0231 @ 002347 ---
// GENERATED/FROM-LST perekh.lst:508 N_GEN 0488 КОМАНДА 00 000 3637  ЗП    ИМЯ+1
// GENERATED/FROM-LST perekh.lst:509 N_GEN 0489 КОМАНДА 03 010 3562 СЧ
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000363714103562
    emit_word(W_0231, f);
    // --- WORD 0232 @ 002350 ---
// GENERATED/FROM-LST perekh.lst:510 N_GEN 0490 КОМАНДА 00 013 3632  СЛЦ   L25
// GENERATED/FROM-LST perekh.lst:511 N_GEN 0491 КОМАНДА 03 000 3562 ЗП
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013363214003562
    emit_word(W_0232, f);
    // --- WORD 0233 @ 002351 ---
// GENERATED/FROM-LST perekh.lst:512 N_GEN 0492 КОМАНДА 16 24 00006 УИА 6(М16) -
// НЕВОЗМОЖНО СОЗДАНИЕ ОБЛАСТИ
// GENERATED/FROM-LST perekh.lst:513 N_GEN 0493 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000600360105
    emit_word(W_0233, f);
    // --- WORD 0234 @ 002352 ---
// GENERATED/FROM-LST perekh.lst:514 N_GEN 0494 КОМАНДА 00 011 3632  И     L25
// GENERATED/FROM-LST perekh.lst:515 N_GEN 0495 КОМАНДА 00 27 02615  ПЕ    АРФА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011363202702615
    emit_word(W_0234, f);
    // === SECTION: НОН ===
    // --- WORD 0235 @ 002353 ---
// GENERATED/FROM-LST perekh.lst:516 N_GEN 0496 КОМАНДА 00 010 3642 НОН СЧ L01L
// GENERATED/FROM-LST perekh.lst:517 N_GEN 0497 КОМАНДА 00 000 3635  ЗП    ИНФ01
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364200003635
    emit_word(W_0235, f);
    // --- WORD 0236 @ 002354 ---
// GENERATED/FROM-LST perekh.lst:518 N_GEN 0498 КОМАНДА 00 010 3636  СЧ    ИМЯ
// GENERATED/FROM-LST perekh.lst:519 N_GEN 0499 КОМАНДА 00 000 0311 ЗП
// МАСКА+’11’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010363600000311
    emit_word(W_0236, f);
    // --- WORD 0237 @ 002355 ---
// GENERATED/FROM-LST perekh.lst:520 N_GEN 0500 КОМАНДА 16 24 03662 УИА ЕS(М16)
// GENERATED/FROM-LST perekh.lst:521 N_GEN 0501 КОМАНДА 00 010 3637  СЧ    ИМЯ+1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240366200103637
    emit_word(W_0237, f);
    // --- WORD 0238 @ 002356 ---
// GENERATED/FROM-LST perekh.lst:522 N_GEN 0502 КОМАНДА 00 015 3674  ИЛИ   Е24П1
// GENERATED/FROM-LST perekh.lst:523 N_GEN 0503 КОМАНДА 00 012 3674  НТЖ   Е24П1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015367400123674
    emit_word(W_0238, f);
    // --- WORD 0239 @ 002357 ---
// GENERATED/FROM-LST perekh.lst:524 N_GEN 0504 КОМАНДА 00 015 3670  ИЛИ   ЕМИН
// GENERATED/FROM-LST perekh.lst:525 N_GEN 0505 КОМАНДА 16 015 0000  ИЛИ   (М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015367070150000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 002360 ---
// GENERATED/FROM-LST perekh.lst:526 N_GEN 0506 КОМАНДА 00 000 0312 ЗП
// МАСКА+’12’
// GENERATED/FROM-LST perekh.lst:527 N_GEN 0507 КОМАНДА 00 010 1034  СЧ    ОБЬЕМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000031200101034
    emit_word(W_0240, f);
    // --- WORD 0241 @ 002361 ---
// GENERATED/FROM-LST perekh.lst:528 N_GEN 0508 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/FROM-LST perekh.lst:529 N_GEN 0509 КОМАНДА 06 34 02366 ПИО ВЦ(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777733402366
    emit_word(W_0241, f);
    // --- WORD 0242 @ 002362 ---
// GENERATED/FROM-LST perekh.lst:530 N_GEN 0510 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST perekh.lst:531 N_GEN 0511 КОМАНДА 00 015 3557  ИЛИ   С0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002200153557
    emit_word(W_0242, f);
    // --- WORD 0243 @ 002363 ---
// GENERATED/FROM-LST perekh.lst:532 N_GEN 0512 КОМАНДА 00 017 3533  УМН   С
// GENERATED/FROM-LST perekh.lst:533 N_GEN 0513 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017353300370003
    emit_word(W_0243, f);
    // --- WORD 0244 @ 002364 ---
// GENERATED/FROM-LST perekh.lst:536 N_GEN 0514 КОМАНДА 00 004 3534  СЛ    С1
// GENERATED/FROM-LST perekh.lst:537 N_GEN 0515 КОМАНДА 00 011 3646  И     L7777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004353400113646
    emit_word(W_0244, f);
    // --- WORD 0245 @ 002365 ---
// GENERATED/FROM-LST perekh.lst:538 N_GEN 0516 КОМАНДА 00 000 1035  ЗП    ДЛИНА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103502200000
    emit_word(W_0245, f);
    // === SECTION: ВЦ ===
    // --- WORD 0246 @ 002366 ---
// GENERATED/FROM-LST perekh.lst:540 N_GEN 0517 КОМАНДА 00 000 1021 ВЦ ЗП Р
// GENERATED/FROM-LST perekh.lst:541 N_GEN 0518 КОМАНДА 13 010 1050 СЧ
// ШКБЮД+3(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102154101050
    emit_word(W_0246, f);
    // --- WORD 0247 @ 002367 ---
// GENERATED/FROM-LST perekh.lst:542 N_GEN 0519 КОМАНДА 00 011 3674  И     Е24П1
// GENERATED/FROM-LST perekh.lst:543 N_GEN 0520 КОМАНДА 13 000 1050 ЗП
// ШКБЮД+3(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367454001050
    emit_word(W_0247, f);
    // --- WORD 0248 @ 002370 ---
// GENERATED/FROM-LST perekh.lst:544 N_GEN 0521 КОМАНДА 00 005 1035  ВЧ    ДЛИНА
// GENERATED/FROM-LST perekh.lst:545 N_GEN 0522 КОМАНДА 00 26 02375  ПО    НОМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005103502602375
    emit_word(W_0248, f);
    // --- WORD 0249 @ 002371 ---
// GENERATED/FROM-LST perekh.lst:546 N_GEN 0523 КОМАНДА 13 37 02366 ЦИКЛ ВЦ(М13)
// GENERATED/FROM-LST perekh.lst:547 N_GEN 0524 КОМАНДА 00 005 1021  ВЧ    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770236600051021
    emit_word(W_0249, f);
    // --- WORD 0250 @ 002372 ---
// GENERATED/FROM-LST perekh.lst:548 N_GEN 0525 КОМАНДА 00 26 02373  ПО    ВЦ1
// GENERATED/FROM-LST perekh.lst:549 N_GEN 0526 КОМАНДА 13 24 77777 УИА -1(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260237356477777
    emit_word(W_0250, f);
    // === SECTION: ВЦ1 ===
    // --- WORD 0251 @ 002373 ---
// GENERATED/FROM-LST perekh.lst:550 N_GEN 0527 КОМАНДА 13 010 1050 ВЦ1 СЧ
// ШКБЮД+3(М13)
// GENERATED/FROM-LST perekh.lst:551 N_GEN 0528 КОМАНДА 00 000 1035  ЗП    ДЛИНА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410105000001035
    emit_word(W_0251, f);
    // --- WORD 0252 @ 002374 ---
// GENERATED/FROM-LST perekh.lst:552 N_GEN 0529 КОМАНДА 16 24 00007 УИА ’7’(М16)
// - НЕТ БЮДЖЕТА
// GENERATED/FROM-LST perekh.lst:553 N_GEN 0530 КОМАНДА 00 26 02615  ПО    АРФА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000702602615
    emit_word(W_0252, f);
    // === SECTION: НОМ ===
    // --- WORD 0253 @ 002375 ---
// GENERATED/FROM-LST perekh.lst:554 N_GEN 0531 КОМАНДА 14 24 00000 НОМ УИА
// (М14)
// GENERATED/FROM-LST perekh.lst:555 N_GEN 0532 КОМАНДА 00 010 1045  СЧ    ШКБЮД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000000101045
    emit_word(W_0253, f);
    // --- WORD 0254 @ 002376 ---
// GENERATED/FROM-LST perekh.lst:556 N_GEN 0533 КОМАНДА 00 036 0124  СДА   64+20
// GENERATED/FROM-LST perekh.lst:557 N_GEN 0534 КОМАНДА 00 036 0024  СДА   64-44
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012400360024
    emit_word(W_0254, f);
    // --- WORD 0255 @ 002377 ---
// GENERATED/FROM-LST perekh.lst:558 N_GEN 0535 КОМАНДА 00 011 1044 И ШКБЮД-1
// GENERATED/FROM-LST perekh.lst:559 N_GEN 0536 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011104456500001
    emit_word(W_0255, f);
    // --- WORD 0256 @ 002400 ---
// GENERATED/FROM-LST perekh.lst:560 N_GEN 0537 КОМАНДА 16 24 00025 УИА
// ’25’(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002502200000
    emit_word(W_0256, f);
    // === SECTION: ПРБЮД ===
    // --- WORD 0257 @ 002401 ---
// GENERATED/FROM-LST perekh.lst:562 N_GEN 0538 КОМАНДА 00 000 1040 ПРБЮД ЗП Р4
// GENERATED/FROM-LST perekh.lst:563 N_GEN 0539 КОМАНДА 00 26 02615  ПО    АРФА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104002602615
    emit_word(W_0257, f);
    // --- WORD 0258 @ 002402 ---
// GENERATED/FROM-LST perekh.lst:564 N_GEN 0540 КОМАНДА 00 011 3633  И     L48
// GENERATED/FROM-LST perekh.lst:565 N_GEN 0541 КОМАНДА 00 27 02405  ПЕ    ЕСТЬБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011363302702405
    emit_word(W_0258, f);
    // === SECTION: НУЛЬБЮ ===
    // --- WORD 0259 @ 002403 ---
// GENERATED/FROM-LST perekh.lst:566 N_GEN 0542 КОМАНДА 14 25 00001 НУЛЬБЮ СЛИА
// 1(М14)
// GENERATED/FROM-LST perekh.lst:567 N_GEN 0543 КОМАНДА 00 010 1040  СЧ    Р4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000100101040
    emit_word(W_0259, f);
    // --- WORD 0260 @ 002404 ---
// GENERATED/FROM-LST perekh.lst:568 N_GEN 0544 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST perekh.lst:569 N_GEN 0545 КОМАНДА 00 30 02401  ПБ    ПРБЮД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007703002401
    emit_word(W_0260, f);
    // === SECTION: ЕСТЬБ ===
    // --- WORD 0261 @ 002405 ---
// GENERATED/FROM-LST perekh.lst:570 N_GEN 0546 КОМАНДА 00 042 0014 ЕСТЬБ СЧИ
// М14
// GENERATED/FROM-LST perekh.lst:571 N_GEN 0547 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001400360054
    emit_word(W_0261, f);
    // --- WORD 0262 @ 002406 ---
// GENERATED/FROM-LST perekh.lst:572 N_GEN 0548 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:573 N_GEN 0549 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100420013
    emit_word(W_0262, f);
    // --- WORD 0263 @ 002407 ---
// GENERATED/FROM-LST perekh.lst:574 N_GEN 0550 КОМАНДА 00 036 0056  СДА   64-18
// GENERATED/FROM-LST perekh.lst:575 N_GEN 0551 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005600151021
    emit_word(W_0263, f);
    // --- WORD 0264 @ 002410 ---
// GENERATED/FROM-LST perekh.lst:576 N_GEN 0552 КОМАНДА 00 015 1035  ИЛИ   ДЛИНА
// GENERATED/FROM-LST perekh.lst:577 N_GEN 0553 КОМАНДА 00 012 0000  НТЖ   (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015103500120000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 002411 ---
// GENERATED/FROM-LST perekh.lst:578 N_GEN 0554 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:579 N_GEN 0555 КОМАНДА 00 063 3635  Э63   ИНФ01
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200633635
    emit_word(W_0265, f);
    // --- WORD 0266 @ 002412 ---
// GENERATED/FROM-LST perekh.lst:580 N_GEN 0556 КОМАНДА 16 34 02424 ПИО ХОР(М16)
// GENERATED/FROM-LST perekh.lst:581 N_GEN 0557 КОМАНДА 16 044 0012 УИИ М12(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7340242470440012
    emit_word(W_0266, f);
    // --- WORD 0267 @ 002413 ---
// GENERATED/FROM-LST perekh.lst:582 N_GEN 0558 КОМАНДА 12 25 77772 СЛИА -6(М12)
// GENERATED/FROM-LST perekh.lst:583 N_GEN 0559 КОМАНДА 12 35 02417 ПИНО
// АРФА1(М12) - ОШ.ПРИ СОЗДАНИИ ОБЛ.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257777253502417
    emit_word(W_0267, f);
    // --- WORD 0268 @ 002414 ---
// GENERATED/FROM-LST perekh.lst:584 N_GEN 0560 КОМАНДА 00 010 3632 СЧ L25 КРОМЕ
// ОШ.N%6
// GENERATED/FROM-LST perekh.lst:585 N_GEN 0561 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010363200360073
    emit_word(W_0268, f);
    // --- WORD 0269 @ 002415 ---
// GENERATED/FROM-LST perekh.lst:586 N_GEN 0562 КОМАНДА 03 015 3562 ИЛИ
// КШКАУС(М3)
// GENERATED/FROM-LST perekh.lst:587 N_GEN 0563 КОМАНДА 00 011 3631  И     L377L
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1415356200113631
    emit_word(W_0269, f);
    // --- WORD 0270 @ 002416 ---
// GENERATED/FROM-LST perekh.lst:588 N_GEN 0564 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST perekh.lst:589 N_GEN 0565 КОМАНДА 00 30 02345 ПБ S1 -
// ПОДСТАВИМ СИМВОЛ ’А’ ВМЕСТО ВРЕМЕНИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102003002345
    emit_word(W_0270, f);
    // === SECTION: АРФА1 ===
    // --- WORD 0271 @ 002417 ---
// GENERATED/FROM-LST perekh.lst:590 N_GEN 0566 КОМАНДА 12 25 77764 АРФА1 СЛИА
// -12(М12) - АВОСТ ’22’
// GENERATED/FROM-LST perekh.lst:591 N_GEN 0567 КОМАНДА 12 34 02403 ПИО
// НУЛЬБЮ(М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5257776453402403
    emit_word(W_0271, f);
    // --- WORD 0272 @ 002420 ---
// GENERATED/FROM-LST perekh.lst:592 N_GEN 0568 КОМАНДА 00 010 1043  СЧ    ДЛНУ
// GENERATED/FROM-LST perekh.lst:593 N_GEN 0569 КОМАНДА 00 27 02615  ПЕ    АРФА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104302702615
    emit_word(W_0272, f);
    // --- WORD 0273 @ 002421 ---
// GENERATED/FROM-LST perekh.lst:594 N_GEN 0570 КОМАНДА 00 010 1034  СЧ    ОБЬЕМ
// GENERATED/FROM-LST perekh.lst:595 N_GEN 0571 КОМАНДА 00 26 02615  ПО    АРФА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103402602615
    emit_word(W_0273, f);
    // --- WORD 0274 @ 002422 ---
// GENERATED/FROM-LST perekh.lst:596 N_GEN 0572 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:597 N_GEN 0573 КОМАНДА 00 000 1034  ЗП    ОБЬЕМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001034
    emit_word(W_0274, f);
    // --- WORD 0275 @ 002423 ---
// GENERATED/FROM-LST perekh.lst:598 N_GEN 0574 КОМАНДА 00 30 02353  ПБ    НОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300235302200000
    emit_word(W_0275, f);
    // === SECTION: ХОР ===
    // --- WORD 0276 @ 002424 ---
// GENERATED/FROM-LST perekh.lst:602 N_GEN 0575 КОМАНДА 00 010 3643 ХОР СЧ L04L
// GENERATED/FROM-LST perekh.lst:603 N_GEN 0576 КОМАНДА 00 000 3635  ЗП    ИНФ01
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364300003635
    emit_word(W_0276, f);
    // --- WORD 0277 @ 002425 ---
// GENERATED/FROM-LST perekh.lst:604 N_GEN 0577 КОМАНДА 03 010 3601 СЧ ТАБЛТ(М3)
// GENERATED/FROM-LST perekh.lst:605 N_GEN 0578 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1410360100360130
    emit_word(W_0277, f);
    // --- WORD 0278 @ 002426 ---
// GENERATED/FROM-LST perekh.lst:606 N_GEN 0579 КОМАНДА 00 011 3660  И     L3
// GENERATED/FROM-LST perekh.lst:607 N_GEN 0580 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011366000001021
    emit_word(W_0278, f);
    // --- WORD 0279 @ 002427 ---
// GENERATED/FROM-LST perekh.lst:608 N_GEN 0581 КОМАНДА 00 010 1045  СЧ    ШКБЮД
// GENERATED/FROM-LST perekh.lst:609 N_GEN 0582 КОМАНДА 00 011 3713 И =М24В’-1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104500113713
    emit_word(W_0279, f);
    // --- WORD 0280 @ 002430 ---
// GENERATED/FROM-LST perekh.lst:610 N_GEN 0583 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST perekh.lst:611 N_GEN 0584 КОМАНДА 00 012 0000  НТЖ   (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015102100120000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 002431 ---
// GENERATED/FROM-LST perekh.lst:612 N_GEN 0585 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST perekh.lst:613 N_GEN 0586 КОМАНДА 00 063 3635  Э63   ИНФ01
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367200633635
    emit_word(W_0281, f);
    // --- WORD 0282 @ 002432 ---
// GENERATED/FROM-LST perekh.lst:614 N_GEN 0587 КОМАНДА 05 24 00001  УИА   1(М5)
// GENERATED/FROM-LST perekh.lst:615 N_GEN 0588 КОМАНДА 16 35 02615 ПИНО
// АРФА(М16) - ОШ.ПО ЭК.ЗАДАНИЯ ПРАВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000173502615
    emit_word(W_0282, f);
    // --- WORD 0283 @ 002433 ---
// GENERATED/FROM-LST perekh.lst:616 N_GEN 0589 КОМАНДА 07 24 02455 УИА ПS(М7)
// GENERATED/FROM-LST perekh.lst:617 N_GEN 0590 КОМАНДА 10 24 03635 УИА
// ИНФ01(М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3640245542403635
    emit_word(W_0283, f);
    // --- WORD 0284 @ 002434 ---
// GENERATED/FROM-LST perekh.lst:618 N_GEN 0591 КОМАНДА 05 24 00001 УИА 1(М5) -
// СПОСОБ ЗАДАНИЯ ИМЕНИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000102200000
    emit_word(W_0284, f);
    // === SECTION: ЗАКАЗ ===
    // --- WORD 0285 @ 002435 ---
// GENERATED/FROM-LST perekh.lst:621 N_GEN 0593 КОМАНДА 00 042 0005 ЗАКАЗ СЧИ М5
// - ЗАКАЗ ОБЛАСТИ
// GENERATED/FROM-LST perekh.lst:622 N_GEN 0594 КОМАНДА 00 015 3644  ИЛИ   L12L
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500153644
    emit_word(W_0285, f);
    // --- WORD 0286 @ 002436 ---
// GENERATED/FROM-LST perekh.lst:623 N_GEN 0595 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST perekh.lst:624 N_GEN 0596 КОМАНДА 00 010 3567 СЧ Е48П32
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000000000103567
    emit_word(W_0286, f);
    // --- WORD 0287 @ 002437 ---
// GENERATED/FROM-LST perekh.lst:625 N_GEN 0597 КОМАНДА 00 012 0000  НТЖ   (0)
// GENERATED/FROM-LST perekh.lst:626 N_GEN 0598 КОМАНДА 00 010 3672  СЧ    КЛЮЧ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000000103672
    emit_word(W_0287, f);
    // --- WORD 0288 @ 002440 ---
// GENERATED/FROM-LST perekh.lst:628 N_GEN 0599 КОМАНДА 10 063 0000  Э63   (М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000040630000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 002441 ---
// GENERATED/FROM-LST perekh.lst:629 N_GEN 0600 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_0289, f);
    // === SECTION: ЗАХВ ===
    // --- WORD 0290 @ 002442 ---
// GENERATED/FROM-LST perekh.lst:631 N_GEN 0601 КОМАНДА 00 000 1005 ЗАХВ ЗП LР2
// GENERATED/FROM-LST perekh.lst:632 N_GEN 0602 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100500360064
    emit_word(W_0290, f);
    // --- WORD 0291 @ 002443 ---
// GENERATED/FROM-LST perekh.lst:634 N_GEN 0603 КОМАНДА 00 050 0105  Э50   ’105’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500105
    emit_word(W_0291, f);
    // --- WORD 0292 @ 002444 ---
// GENERATED/FROM-LST perekh.lst:635 N_GEN 0604 КОМАНДА 00 000 1040  ЗП    Р4
// GENERATED/FROM-LST perekh.lst:636 N_GEN 0605 КОМАНДА 00 012 3634  НТЖ   LЗАК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104000123634
    emit_word(W_0292, f);
    // --- WORD 0293 @ 002445 ---
// GENERATED/FROM-LST perekh.lst:637 N_GEN 0606 КОМАНДА 00 26 02454 ПО ВЫХЗАХ
// GENERATED/FROM-LST perekh.lst:638 N_GEN 0607 КОМАНДА 00 010 3634  СЧ    LЗАК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260245400103634
    emit_word(W_0293, f);
    // --- WORD 0294 @ 002446 ---
// GENERATED/FROM-LST perekh.lst:639 N_GEN 0608 КОМАНДА 00 26 02450 ПО НЕТЗАХ
// GENERATED/FROM-LST perekh.lst:640 N_GEN 0609 КОМАНДА 00 050 0116  Э50   ’116’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260245000500116
    emit_word(W_0294, f);
    // --- WORD 0295 @ 002447 ---
// GENERATED/FROM-LST perekh.lst:641 N_GEN 0610 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:642 N_GEN 0611 КОМАНДА 00 000 3634  ЗП    LЗАК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000003634
    emit_word(W_0295, f);
    // === SECTION: НЕТЗАХ ===
    // --- WORD 0296 @ 002450 ---
// GENERATED/FROM-LST perekh.lst:643 N_GEN 0612 КОМАНДА 00 010 1040 НЕТЗАХ СЧ Р4
// GENERATED/FROM-LST perekh.lst:644 N_GEN 0613 КОМАНДА 00 050 0115  Э50   ’115’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104000500115
    emit_word(W_0296, f);
    // --- WORD 0297 @ 002451 ---
// GENERATED/FROM-LST perekh.lst:645 N_GEN 0614 КОМАНДА 00 010 1040  СЧ    Р4
// GENERATED/FROM-LST perekh.lst:646 N_GEN 0615 КОМАНДА 00 000 3634  ЗП    LЗАК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104000003634
    emit_word(W_0297, f);
    // --- WORD 0298 @ 002452 ---
// GENERATED/FROM-LST perekh.lst:647 N_GEN 0616 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST perekh.lst:648 N_GEN 0617 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777400100000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 002453 ---
// GENERATED/FROM-LST perekh.lst:650 N_GEN 0619 КОМАНДА 16 000 1027 ЗП
// ЛИСТЫ+4(М16)
// GENERATED/FROM-LST perekh.lst:651 N_GEN 0620 КОМАНДА 16 37 02453 ЦИКЛ
// ОБЛИС(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000102773702453
    emit_word(W_0299, f);
    // === SECTION: ВЫХЗАХ ===
    // --- WORD 0300 @ 002454 ---
// GENERATED/FROM-LST perekh.lst:652 N_GEN 0621 КОМАНДА 00 010 1005 ВЫХЗАХ СЧ
// LР2
// GENERATED/FROM-LST perekh.lst:653 N_GEN 0622 КОМАНДА 07 30 00000  ПБ    (М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100537000000
    emit_word(W_0300, f);
    // === SECTION: ПS ===
    // --- WORD 0301 @ 002455 ---
// GENERATED/FROM-LST perekh.lst:654 N_GEN 0623 КОМАНДА 16 35 02615 ПS ПИНО
// АРФА(М16) - ОШ.ПРИ ЗАКАЗЕ ОБЛ.
// GENERATED/FROM-LST perekh.lst:655 N_GEN 0624 КОМАНДА 14 24 00024 УИА
// ’24’(М14) - ОБЛ-КАТАЛОГ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350261562400024
    emit_word(W_0301, f);
    // --- WORD 0302 @ 002456 ---
// GENERATED/FROM-LST perekh.lst:656 N_GEN 0625 КОМАНДА 00 26 02615  ПО    АРФА
// GENERATED/FROM-LST perekh.lst:657 N_GEN 0626 КОМАНДА 03 012 3562 НТЖ
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260261514123562
    emit_word(W_0302, f);
    // --- WORD 0303 @ 002457 ---
// GENERATED/FROM-LST perekh.lst:658 N_GEN 0627 КОМАНДА 00 011 3551  И     L77
// GENERATED/FROM-LST perekh.lst:659 N_GEN 0628 КОМАНДА 03 012 3562 НТЖ
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011355114123562
    emit_word(W_0303, f);
    // --- WORD 0304 @ 002460 ---
// GENERATED/FROM-LST perekh.lst:660 N_GEN 0629 КОМАНДА 00 015 3706  ИЛИ   L39
// GENERATED/FROM-LST perekh.lst:661 N_GEN 0630 КОМАНДА 03 000 3562 ЗП
// КШКАУС(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015370614003562
    emit_word(W_0304, f);
    // --- WORD 0305 @ 002461 ---
// GENERATED/FROM-LST perekh.lst:662 N_GEN 0631 КОМАНДА 00 30 02244  ПБ    ПЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300224402200000
    emit_word(W_0305, f);
    // === SECTION: СТАТИС ===
    // --- WORD 0306 @ 002462 ---
// GENERATED/FROM-LST perekh.lst:667 N_GEN 0633 КОМАНДА 00 010 3650 СТАТИС СЧ
// ИНФСТА
// GENERATED/FROM-LST perekh.lst:668 N_GEN 0634 КОМАНДА 05 24 00010 УИА ’10’(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010365026400010
    emit_word(W_0306, f);
    // --- WORD 0307 @ 002463 ---
// GENERATED/FROM-LST perekh.lst:669 N_GEN 0635 КОМАНДА 00 26 02465  ПО    ЛД
// GENERATED/FROM-LST perekh.lst:670 N_GEN 0636 КОМАНДА 00 012 3633  НТЖ   L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260246500123633
    emit_word(W_0307, f);
    // --- WORD 0308 @ 002464 ---
// GENERATED/FROM-LST perekh.lst:671 N_GEN 0637 КОМАНДА 15 26 00000 ПО (М15) -
// УЖЕ ПРОБОВАЛИ ЗАКАЗЫВАТЬ
// GENERATED/FROM-LST perekh.lst:672 N_GEN 0638 КОМАНДА 00 30 02467  ПБ    ТИС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6660000003002467
    emit_word(W_0308, f);
    // === SECTION: ЛД ===
    // --- WORD 0309 @ 002465 ---
// GENERATED/FROM-LST perekh.lst:673 N_GEN 0639 КОМАНДА 10 24 03654 ЛД УИА
// ИНФСТ(М10)
// GENERATED/FROM-LST perekh.lst:674 N_GEN 0640 КОМАНДА 07 31 02435 ПВ ЗАКАЗ(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240365437102435
    emit_word(W_0309, f);
    // --- WORD 0310 @ 002466 ---
// GENERATED/FROM-LST perekh.lst:675 N_GEN 0641 КОМАНДА 16 35 02503 ПИНО
// НЕЗАХ(М16) - НЕ ЗАКАЗЫВАЕТСЯ- И НЕ НАДО
// GENERATED/FROM-LST perekh.lst:676 N_GEN 0642 КОМАНДА 00 000 3650 ЗП ИНФСТА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350250300003650
    emit_word(W_0310, f);
    // === SECTION: ТИС ===
    // --- WORD 0311 @ 002467 ---
// GENERATED/FROM-LST perekh.lst:677 N_GEN 0643 КОМАНДА 00 011 3551 ТИС И L77
// GENERATED/FROM-LST perekh.lst:678 N_GEN 0644 КОМАНДА 07 31 02442 ПВ ЗАХВ(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011355137102442
    emit_word(W_0311, f);
    // --- WORD 0312 @ 002470 ---
// GENERATED/FROM-LST perekh.lst:679 N_GEN 0645 КОМАНДА 00 000 1013  ЗП    НУ
// GENERATED/FROM-LST perekh.lst:680 N_GEN 0646 КОМАНДА 00 010 1043  СЧ    ДЛНУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101300101043
    emit_word(W_0312, f);
    // --- WORD 0313 @ 002471 ---
// GENERATED/FROM-LST perekh.lst:681 N_GEN 0647 КОМАНДА 00 000 1022 ЗП ЧИСЗОН
// GENERATED/FROM-LST perekh.lst:682 N_GEN 0648 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102200100000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 002472 ---
// GENERATED/FROM-LST perekh.lst:683 N_GEN 0649 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST perekh.lst:684 N_GEN 0650 КОМАНДА 00 000 0201  ЗП    ЧСВВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101000000201
    emit_word(W_0314, f);
    // --- WORD 0315 @ 002473 ---
// GENERATED/FROM-LST perekh.lst:685 N_GEN 0651 КОМАНДА 00 000 1006  ЗП    LПОЗЗ
// GENERATED/FROM-LST perekh.lst:686 N_GEN 0652 КОМАНДА 01 24 00110 УИА
// ’110’(М1) - ДЛИНА СТРОКИ В БАЙТАХ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100606400110
    emit_word(W_0315, f);
    // --- WORD 0316 @ 002474 ---
// GENERATED/FROM-LST perekh.lst:687 N_GEN 0653 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST perekh.lst:688 N_GEN 0654 КОМАНДА 00 000 1006  ЗП    LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000100001006
    emit_word(W_0316, f);
    // --- WORD 0317 @ 002475 ---
// GENERATED/FROM-LST perekh.lst:689 N_GEN 0655 КОМАНДА 01 24 77765 УИА
// -’13’(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0647776502200000
    emit_word(W_0317, f);
    // === SECTION: ПЕС ===
    // --- WORD 0318 @ 002476 ---
// GENERATED/FROM-LST perekh.lst:691 N_GEN 0656 КОМАНДА 01 010 0313 ПЕС СЧ
// МАСКА+’13’(М1)
// GENERATED/FROM-LST perekh.lst:692 N_GEN 0657 КОМАНДА 01 000 0124 ЗП
// БУФЕР+’13’(М1) - ПЕРЕПИСЬ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410031304000124
    emit_word(W_0318, f);
    // --- WORD 0319 @ 002477 ---
// GENERATED/FROM-LST perekh.lst:693 N_GEN 0658 КОМАНДА 01 37 02476 ЦИКЛ ПЕС(М1)
// GENERATED/FROM-LST perekh.lst:694 N_GEN 0659 КОМАНДА 15 044 0010 УИИ М10(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0770247664440010
    emit_word(W_0319, f);
    // --- WORD 0320 @ 002500 ---
// GENERATED/FROM-LST perekh.lst:696 N_GEN 0660 КОМАНДА 04 31 03063 ПВ
// ЗАПСТР(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000023103063
    emit_word(W_0320, f);
    // --- WORD 0321 @ 002501 ---
// GENERATED/FROM-LST perekh.lst:697 N_GEN 0661 КОМАНДА 10 044 0011 УИИ М11(М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001102200000
    emit_word(W_0321, f);
    // === SECTION: ПОЗА ===
    // --- WORD 0322 @ 002502 ---
// GENERATED/FROM-LST perekh.lst:699 N_GEN 0662 КОМАНДА 00 010 3545 ПОЗА СЧ ВСЕД
// GENERATED/FROM-LST perekh.lst:700 N_GEN 0663 КОМАНДА 00 30 03336  ПБ    ЧТСЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010354503003336
    emit_word(W_0322, f);
    // === SECTION: НЕЗАХ ===
    // --- WORD 0323 @ 002503 ---
// GENERATED/FROM-LST perekh.lst:701 N_GEN 0664 КОМАНДА 00 010 0000 НЕЗАХ СЧ Е48
// GENERATED/FROM-LST perekh.lst:702 N_GEN 0665 КОМАНДА 00 000 3650 ЗП ИНФСТА
// GENERATED/N2 L: +ДИСП70/Е48=000103 +extra 00000
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010300003650
    emit_word(W_0323, f);
    // --- WORD 0324 @ 002504 ---
// GENERATED/FROM-LST perekh.lst:703 N_GEN 0666 КОМАНДА 15 044 0017 УИИ М17(М15)
// GENERATED/FROM-LST perekh.lst:704 N_GEN 0667 КОМАНДА 00 30 03526 ПБ НЕТСТС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001703003526
    emit_word(W_0324, f);
    // === SECTION: ЗАКЛ ===
    // --- WORD 0325 @ 002505 ---
// GENERATED/FROM-LST perekh.lst:708 N_GEN 0671 КОМАНДА 14 24 00301 ЗАКЛ УИА
// МАСКА+1(М14) - БУФЕР ЗАПИСИ
// GENERATED/FROM-LST perekh.lst:709 N_GEN 0672 КОМАНДА 13 24 77770 УИА -8(М13)
// COMMENT-SOURCE perekh.be:648 ПОДГОТОВКА ЗАКЛЮЧИТЕЛЬНОГО СООБЩЕНИЯ
// PROVENANCE lst-code PROVED  OBJECT 6240030156477770
    emit_word(W_0325, f);
    // --- WORD 0326 @ 002506 ---
// GENERATED/FROM-LST perekh.lst:710 N_GEN 0673 КОМАНДА 16 24 77774 УИА -4(М16)
// GENERATED/FROM-LST perekh.lst:711 N_GEN 0674 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7247777400100000
    emit_word(W_0326, f);
    // === SECTION: АПОЛ ===
    // --- WORD 0327 @ 002507 ---
// GENERATED/FROM-LST perekh.lst:712 N_GEN 0675 КОМАНДА 16 000 1027 АПОЛ ЗП
// ЛИСТЫ+4(М16)
// GENERATED/FROM-LST perekh.lst:713 N_GEN 0676 КОМАНДА 16 37 02507 ЦИКЛ
// АПОЛ(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000102773702507
    emit_word(W_0327, f);
    // --- WORD 0328 @ 002510 ---
// GENERATED/FROM-LST perekh.lst:714 N_GEN 0677 КОМАНДА 00 000 1066  ЗП    LL
// GENERATED/FROM-LST perekh.lst:715 N_GEN 0678 КОМАНДА 00 050 0100  Э50   ’100’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106600500100
    emit_word(W_0328, f);
    // --- WORD 0329 @ 002511 ---
// GENERATED/FROM-LST perekh.lst:716 N_GEN 0679 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST perekh.lst:717 N_GEN 0680 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103100213645
    emit_word(W_0329, f);
    // --- WORD 0330 @ 002512 ---
// GENERATED/FROM-LST perekh.lst:718 N_GEN 0681 КОМАНДА 00 000 0300  ЗП    МАСКА
// GENERATED/FROM-LST perekh.lst:719 N_GEN 0682 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030000101031
    emit_word(W_0330, f);
    // --- WORD 0331 @ 002513 ---
// GENERATED/FROM-LST perekh.lst:720 N_GEN 0683 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST perekh.lst:721 N_GEN 0684 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005000213645
    emit_word(W_0331, f);
    // --- WORD 0332 @ 002514 ---
// GENERATED/FROM-LST perekh.lst:722 N_GEN 0685 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST perekh.lst:723 N_GEN 0686 КОМАНДА 02 24 00003  УИА   3(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000012400003
    emit_word(W_0332, f);
    // --- WORD 0333 @ 002515 ---
// GENERATED/FROM-LST perekh.lst:725 N_GEN 0687 КОМАНДА 00 050 0114  Э50   ’114’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500114
    emit_word(W_0333, f);
    // --- WORD 0334 @ 002516 ---
// GENERATED/FROM-LST perekh.lst:726 N_GEN 0688 КОМАНДА 00 000 1040  ЗП    Р4
// GENERATED/FROM-LST perekh.lst:727 N_GEN 0689 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104000360063
    emit_word(W_0334, f);
    // --- WORD 0335 @ 002517 ---
// GENERATED/FROM-LST perekh.lst:728 N_GEN 0690 КОМАНДА 00 036 0106  СДА   64+6
// GENERATED/FROM-LST perekh.lst:731 N_GEN 0691 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010600213645
    emit_word(W_0335, f);
    // --- WORD 0336 @ 002520 ---
// GENERATED/FROM-LST perekh.lst:732 N_GEN 0692 КОМАНДА 00 015 3625 ИЛИ L2ПРОБ
// GENERATED/FROM-LST perekh.lst:733 N_GEN 0693 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015362533102650
    emit_word(W_0336, f);
    // --- WORD 0337 @ 002521 ---
// GENERATED/FROM-LST perekh.lst:734 N_GEN 0694 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST perekh.lst:735 N_GEN 0695 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000033102650
    emit_word(W_0337, f);
    // --- WORD 0338 @ 002522 ---
// GENERATED/FROM-LST perekh.lst:736 N_GEN 0696 КОМАНДА 02 24 00002  УИА   2(М2)
// GENERATED/FROM-LST perekh.lst:737 N_GEN 0697 КОМАНДА 00 010 1040  СЧ    Р4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000200101040
    emit_word(W_0338, f);
    // --- WORD 0339 @ 002523 ---
// GENERATED/FROM-LST perekh.lst:738 N_GEN 0698 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/FROM-LST perekh.lst:739 N_GEN 0699 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005500360103
    emit_word(W_0339, f);
    // --- WORD 0340 @ 002524 ---
// GENERATED/FROM-LST perekh.lst:740 N_GEN 0700 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST perekh.lst:741 N_GEN 0701 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// - МЕСЯЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021364533102650
    emit_word(W_0340, f);
    // --- WORD 0341 @ 002525 ---
// GENERATED/FROM-LST perekh.lst:742 N_GEN 0702 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST perekh.lst:743 N_GEN 0703 КОМАНДА 00 010 3704 СЧ LТОЧКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000000103704
    emit_word(W_0341, f);
    // --- WORD 0342 @ 002526 ---
// GENERATED/FROM-LST perekh.lst:745 N_GEN 0704 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033102650
    emit_word(W_0342, f);
    // --- WORD 0343 @ 002527 ---
// GENERATED/FROM-LST perekh.lst:746 N_GEN 0705 КОМАНДА 00 010 1040  СЧ    Р4
// GENERATED/FROM-LST perekh.lst:747 N_GEN 0706 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104000360050
    emit_word(W_0343, f);
    // --- WORD 0344 @ 002530 ---
// GENERATED/FROM-LST perekh.lst:748 N_GEN 0707 КОМАНДА 00 021 3645 РЗБ LПРОБ6
// GENERATED/FROM-LST perekh.lst:749 N_GEN 0708 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021364500001031
    emit_word(W_0344, f);
    // --- WORD 0345 @ 002531 ---
// GENERATED/FROM-LST perekh.lst:750 N_GEN 0709 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST perekh.lst:751 N_GEN 0710 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// - 1-Я ЦИФРА ГОДА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007033102650
    emit_word(W_0345, f);
    // --- WORD 0346 @ 002532 ---
// GENERATED/FROM-LST perekh.lst:752 N_GEN 0711 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST perekh.lst:753 N_GEN 0712 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// - 2-Я ЦИФРА ГОДА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103133102650
    emit_word(W_0346, f);
    // --- WORD 0347 @ 002533 ---
// GENERATED/FROM-LST perekh.lst:755 N_GEN 0713 КОМАНДА 00 053 0010 Э53 ’10’ -
// АСТРОНОМИЧЕСКОЕ ВРЕМЯ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530010
    emit_word(W_0347, f);
    // --- WORD 0348 @ 002534 ---
// GENERATED/FROM-LST perekh.lst:757 N_GEN 0714 КОМАНДА 06 31 02627 ПВ
// ЗАПВРЕ(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033102627
    emit_word(W_0348, f);
    // --- WORD 0349 @ 002535 ---
// GENERATED/FROM-LST perekh.lst:758 N_GEN 0715 КОМАНДА 02 24 00003  УИА   3(М2)
// GENERATED/FROM-LST perekh.lst:759 N_GEN 0716 КОМАНДА 00 010 1037  СЧ    СКВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000300101037
    emit_word(W_0349, f);
    // --- WORD 0350 @ 002536 ---
// GENERATED/FROM-LST perekh.lst:760 N_GEN 0717 КОМАНДА 00 036 0031  СДА   64-39
// GENERATED/FROM-LST perekh.lst:761 N_GEN 0718 КОМАНДА 00 021 3622  РЗБ   LП7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003100213622
    emit_word(W_0350, f);
    // --- WORD 0351 @ 002537 ---
// GENERATED/FROM-LST perekh.lst:763 N_GEN 0719 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033102650
    emit_word(W_0351, f);
    // --- WORD 0352 @ 002540 ---
// GENERATED/FROM-LST perekh.lst:765 N_GEN 0720 КОМАНДА 06 31 02650 ПВ ЗАП6(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000033102650
    emit_word(W_0352, f);
    // --- WORD 0353 @ 002541 ---
// GENERATED/FROM-LST perekh.lst:766 N_GEN 0721 КОМАНДА 00 010 1040  СЧ    Р4
// GENERATED/FROM-LST perekh.lst:767 N_GEN 0722 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104067102665
    emit_word(W_0353, f);
    // --- WORD 0354 @ 002542 ---
// GENERATED/FROM-LST perekh.lst:768 N_GEN 0723 КОМАНДА 07 044 0006 УИИ М6(М7)
// GENERATED/FROM-LST perekh.lst:769 N_GEN 0724 КОМАНДА 00 063 0004 Э63 ’4’ -
// ВРЕМЯ ЦП
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444000600630004
    emit_word(W_0354, f);
    // --- WORD 0355 @ 002543 ---
// GENERATED/FROM-LST perekh.lst:770 N_GEN 0725 КОМАНДА 00 30 02627 ПБ ЗАПВРЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300262702200000
    emit_word(W_0355, f);
    // === SECTION: СОNSUL ===
    // --- WORD 0356 @ 002544 ---
// GENERATED/FROM-LST perekh.lst:773 N_GEN 0727 КОМАНДА 01 24 00065 СОNSUL УИА
// 53(М1)
// GENERATED/FROM-LST perekh.lst:774 N_GEN 0728 КОМАНДА 14 24 00110 УИА
// БУФЕР-1(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640006562400110
    emit_word(W_0356, f);
    // --- WORD 0357 @ 002545 ---
// GENERATED/FROM-LST perekh.lst:775 N_GEN 0729 КОМАНДА 13 24 77770 УИА -8(М13)
// GENERATED/FROM-LST perekh.lst:776 N_GEN 0730 КОМАНДА 11 24 00050 УИА
// ’50’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777046400050
    emit_word(W_0357, f);
    // --- WORD 0358 @ 002546 ---
// GENERATED/FROM-LST perekh.lst:777 N_GEN 0731 КОМАНДА 00 010 3537  СЧ    МАРШР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010353702200000
    emit_word(W_0358, f);
    // === SECTION: МСКК ===
    // --- WORD 0359 @ 002547 ---
// GENERATED/FROM-LST perekh.lst:779 N_GEN 0732 КОМАНДА 01 25 77777 МСКК СЛИА
// -1(М1)
// GENERATED/FROM-LST perekh.lst:780 N_GEN 0733 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0657777767102665
    emit_word(W_0359, f);
    // --- WORD 0360 @ 002550 ---
// GENERATED/FROM-LST perekh.lst:781 N_GEN 0734 КОМАНДА 15 24 02547 УИА
// МСКК(М15)
// GENERATED/FROM-LST perekh.lst:782 N_GEN 0735 КОМАНДА 01 35 02660 ПИНО
// DВБСИР(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640254707502660
    emit_word(W_0360, f);
    // --- WORD 0361 @ 002551 ---
// GENERATED/FROM-LST perekh.lst:783 N_GEN 0736 КОМАНДА 00 010 3710  СЧ    L377
// GENERATED/FROM-LST perekh.lst:784 N_GEN 0737 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371067102665
    emit_word(W_0361, f);
    // --- WORD 0362 @ 002552 ---
// GENERATED/FROM-LST perekh.lst:785 N_GEN 0738 КОМАНДА 01 24 00111 УИА
// БУФЕР(М1)
// GENERATED/FROM-LST perekh.lst:786 N_GEN 0739 КОМАНДА 00 071 3541  Э71   ВЫДОП
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640011100713541
    emit_word(W_0362, f);
    // --- WORD 0363 @ 002553 ---
// GENERATED/FROM-LST perekh.lst:787 N_GEN 0740 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0363, f);
    // === SECTION: ТЕЛЕ ===
    // --- WORD 0364 @ 002554 ---
// GENERATED/FROM-LST perekh.lst:790 N_GEN 0742 КОМАНДА 16 24 00000 ТЕЛЕ УИА
// (М16)
// GENERATED/FROM-LST perekh.lst:791 N_GEN 0743 КОМАНДА 12 24 03570 УИА
// ПОЛЕ-1(М12) - АДРЕС РАПЕЧАТКИ О ПРИЧИНЕ СНЯТИЯ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000052403570
    emit_word(W_0364, f);
    // --- WORD 0365 @ 002555 ---
// GENERATED/FROM-LST perekh.lst:792 N_GEN 0744 КОМАНДА 10 24 00000  УИА   (М10)
// GENERATED/FROM-LST perekh.lst:793 N_GEN 0745 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240000046400000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 002556 ---
// GENERATED/FROM-LST perekh.lst:796 N_GEN 0746 КОМАНДА 14 24 00277 УИА
// МАСКА-1(М14)
// GENERATED/FROM-LST perekh.lst:797 N_GEN 0747 КОМАНДА 13 24 77770 УИА -8(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240027756477770
    emit_word(W_0366, f);
    // --- WORD 0367 @ 002557 ---
// GENERATED/FROM-LST perekh.lst:798 N_GEN 0748 КОМАНДА 04 24 77756 УИА -18(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2247775602200000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 002560 ---
// GENERATED/FROM-LST perekh.lst:801 N_GEN 0749 КОМАНДА 15 31 02660 МПВ ПВ
// DВБСИР(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102660
    emit_word(W_0368, f);
    // --- WORD 0369 @ 002561 ---
// GENERATED/FROM-LST perekh.lst:802 N_GEN 0750 КОМАНДА 00 000 1030  ЗП    Р1
// GENERATED/FROM-LST perekh.lst:803 N_GEN 0751 КОМАНДА 00 012 3645 НТЖ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103000123645
    emit_word(W_0369, f);
    // --- WORD 0370 @ 002562 ---
// GENERATED/FROM-LST perekh.lst:804 N_GEN 0752 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST perekh.lst:805 N_GEN 0753 КОМАНДА 00 26 02564  ПО    МПВ1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011371002602564
    emit_word(W_0370, f);
    // --- WORD 0371 @ 002563 ---
// GENERATED/FROM-LST perekh.lst:806 N_GEN 0754 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST perekh.lst:807 N_GEN 0755 КОМАНДА 00 30 02565  ПБ    МПВ3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000003002565
    emit_word(W_0371, f);
    // === SECTION: МПВ1 ===
    // --- WORD 0372 @ 002564 ---
// GENERATED/FROM-LST perekh.lst:808 N_GEN 0756 КОМАНДА 16 35 02566 МПВ1 ПИНО
// МПВ2(М16)
// GENERATED/FROM-LST perekh.lst:809 N_GEN 0757 КОМАНДА 16 24 00001 УИА 1(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7350256672400001
    emit_word(W_0372, f);
    // === SECTION: МПВ3 ===
    // --- WORD 0373 @ 002565 ---
// GENERATED/FROM-LST perekh.lst:810 N_GEN 0758 КОМАНДА 00 010 1030 МПВ3 СЧ Р1
// GENERATED/FROM-LST perekh.lst:811 N_GEN 0759 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103067102665
    emit_word(W_0373, f);
    // === SECTION: МПВ2 ===
    // --- WORD 0374 @ 002566 ---
// GENERATED/FROM-LST perekh.lst:812 N_GEN 0760 КОМАНДА 04 37 02560 МПВ2 ЦИКЛ
// МПВ(М4)
// GENERATED/FROM-LST perekh.lst:813 N_GEN 0761 КОМАНДА 00 010 3710  СЧ    L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2370256000103710
    emit_word(W_0374, f);
    // --- WORD 0375 @ 002567 ---
// GENERATED/FROM-LST perekh.lst:814 N_GEN 0762 КОМАНДА 06 24 77720 УИА -48(М6)
// GENERATED/FROM-LST perekh.lst:815 N_GEN 0763 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247772067102665
    emit_word(W_0375, f);
    // --- WORD 0376 @ 002570 ---
// GENERATED/FROM-LST perekh.lst:816 N_GEN 0764 КОМАНДА 11 24 00300 УИА
// МАСКА(М11)
// GENERATED/FROM-LST perekh.lst:817 N_GEN 0765 КОМАНДА 00 071 3545  Э71   ВСЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640030000713545
    emit_word(W_0376, f);
    // === SECTION: МЛР ===
    // --- WORD 0377 @ 002571 ---
// GENERATED/FROM-LST perekh.lst:818 N_GEN 0766 КОМАНДА 00 000 1040 МЛР ЗП Р4
// GENERATED/FROM-LST perekh.lst:819 N_GEN 0767 КОМАНДА 00 26 02312  ПО    КОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104002602312
    emit_word(W_0377, f);
    // --- WORD 0378 @ 002572 ---
// GENERATED/FROM-LST perekh.lst:820 N_GEN 0768 КОМАНДА 00 023 0000  НЕД   (0)
// GENERATED/FROM-LST perekh.lst:821 N_GEN 0769 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0378, f);
    // --- WORD 0379 @ 002573 ---
// GENERATED/FROM-LST perekh.lst:822 N_GEN 0770 КОМАНДА 00 013 3647  СЛЦ   L1777
// GENERATED/FROM-LST perekh.lst:823 N_GEN 0771 КОМАНДА 00 015 3546  ИЛИ   L200
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013364700153546
    emit_word(W_0379, f);
    // --- WORD 0380 @ 002574 ---
// GENERATED/FROM-LST perekh.lst:824 N_GEN 0772 КОМАНДА 00 036 0030  СДА   64-40
// GENERATED/FROM-LST perekh.lst:825 N_GEN 0773 КОМАНДА 00 000 1030  ЗП    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003000001030
    emit_word(W_0380, f);
    // --- WORD 0381 @ 002575 ---
// GENERATED/FROM-LST perekh.lst:826 N_GEN 0774 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST perekh.lst:827 N_GEN 0775 КОМАНДА 00 062 0102  Э62   ’102’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500620102
    emit_word(W_0381, f);
    // --- WORD 0382 @ 002576 ---
// GENERATED/FROM-LST perekh.lst:828 N_GEN 0776 КОМАНДА 00 010 0300  СЧ    МАСКА
// GENERATED/FROM-LST perekh.lst:829 N_GEN 0777 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010030000360070
    emit_word(W_0382, f);
    // --- WORD 0383 @ 002577 ---
// GENERATED/FROM-LST perekh.lst:830 N_GEN 0778 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST perekh.lst:831 N_GEN 0779 КОМАНДА 00 015 1030  ИЛИ   Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011000151030
    emit_word(W_0383, f);
    // --- WORD 0384 @ 002600 ---
// GENERATED/FROM-LST perekh.lst:832 N_GEN 0780 КОМАНДА 00 000 0300  ЗП    МАСКА
// GENERATED/FROM-LST perekh.lst:833 N_GEN 0781 КОМАНДА 00 071 3705  Э71   LВЫВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000030000713705
    emit_word(W_0384, f);
    // --- WORD 0385 @ 002601 ---
// GENERATED/FROM-LST perekh.lst:834 N_GEN 0782 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST perekh.lst:835 N_GEN 0783 КОМАНДА 00 071 3545  Э71   ВСЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700713545
    emit_word(W_0385, f);
    // --- WORD 0386 @ 002602 ---
// GENERATED/FROM-LST perekh.lst:836 N_GEN 0784 КОМАНДА 00 26 02603  ПО    МСС
// GENERATED/FROM-LST perekh.lst:837 N_GEN 0785 КОМАНДА 00 071 3707  Э71   ОТКАЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260260300713707
    emit_word(W_0386, f);
    // === SECTION: МСС ===
    // --- WORD 0387 @ 002603 ---
// GENERATED/FROM-LST perekh.lst:838 N_GEN 0786 КОМАНДА 00 010 3633 МСС СЧ L48
// GENERATED/FROM-LST perekh.lst:839 N_GEN 0787 КОМАНДА 15 036 0077 СДА
// 64-1(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010363364360077
    emit_word(W_0387, f);
    // --- WORD 0388 @ 002604 ---
// GENERATED/FROM-LST perekh.lst:840 N_GEN 0788 КОМАНДА 00 011 1040  И     Р4
// GENERATED/FROM-LST perekh.lst:841 N_GEN 0789 КОМАНДА 00 012 1040  НТЖ   Р4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011104000121040
    emit_word(W_0388, f);
    // --- WORD 0389 @ 002605 ---
// GENERATED/FROM-LST perekh.lst:842 N_GEN 0790 КОМАНДА 06 37 02571 ЦИКЛ МЛР(М6)
// GENERATED/FROM-LST perekh.lst:843 N_GEN 0791 КОМАНДА 00 30 02312  ПБ    КОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370257103002312
    emit_word(W_0389, f);
    // === SECTION: АВОСТ ===
    // --- WORD 0390 @ 002606 ---
// GENERATED/FROM-LST perekh.lst:845 N_GEN 0793 КОМАНДА 14 24 77776 АВОСТ УИА
// -2(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777602200000
    emit_word(W_0390, f);
    // === SECTION: СА ===
    // --- WORD 0391 @ 002607 ---
// GENERATED/FROM-LST perekh.lst:847 N_GEN 0794 КОМАНДА 14 22 00002 СА МОДА
// 2(М14)
// GENERATED/FROM-LST perekh.lst:848 N_GEN 0795 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6220000270100000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 002610 ---
// GENERATED/FROM-LST perekh.lst:849 N_GEN 0796 КОМАНДА 14 000 0313 ЗП
// МАСКА+’13’(М14)
// GENERATED/FROM-LST perekh.lst:850 N_GEN 0797 КОМАНДА 14 37 02607 ЦИКЛ СА(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000031363702607
    emit_word(W_0392, f);
    // --- WORD 0393 @ 002611 ---
// GENERATED/FROM-LST perekh.lst:852 N_GEN 0798 КОМАНДА 15 31 02462 ПВ
// СТАТИС(М15) - ЗАПИСЬ СТАТИСТИКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102462
    emit_word(W_0393, f);
    // === SECTION: РОЛ ===
    // --- WORD 0394 @ 002612 ---
// GENERATED/FROM-LST perekh.lst:853 N_GEN 0799 КОМАНДА 00 010 3566 РОЛ СЧ НО
// GENERATED/FROM-LST perekh.lst:854 N_GEN 0800 КОМАНДА 00 26 02274 ПО НЕТПЕР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010356602602274
    emit_word(W_0394, f);
    // --- WORD 0395 @ 002613 ---
// GENERATED/FROM-LST perekh.lst:855 N_GEN 0801 КОМАНДА 12 24 00300 УИА
// МАСКА(М12)
// GENERATED/FROM-LST perekh.lst:856 N_GEN 0802 КОМАНДА 17 31 02544 ПВ
// СОNSUL(М17)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240030077102544
    emit_word(W_0395, f);
    // --- WORD 0396 @ 002614 ---
// GENERATED/FROM-LST perekh.lst:858 N_GEN 0803 КОМАНДА 00 062 0000  Э62   (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000620000
    emit_word(W_0396, f);
    // === SECTION: АРФА ===
    // --- WORD 0397 @ 002615 ---
// GENERATED/FROM-LST perekh.lst:861 N_GEN 0804 КОМАНДА 00 042 0016 АРФА СЧИ М16
// GENERATED/FROM-LST perekh.lst:862 N_GEN 0805 КОМАНДА 00 015 3633  ИЛИ   L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600153633
    emit_word(W_0397, f);
    // === SECTION: ХЬЮ ===
    // --- WORD 0398 @ 002616 ---
// GENERATED/FROM-LST perekh.lst:863 N_GEN 0806 КОМАНДА 15 24 00311 ХЬЮ УИА
// МАСКА+’11’(М15)
// GENERATED/FROM-LST perekh.lst:864 N_GEN 0807 КОМАНДА 00 050 0202  Э50   ’202’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640031100500202
    emit_word(W_0398, f);
    // --- WORD 0399 @ 002617 ---
// GENERATED/FROM-LST perekh.lst:865 N_GEN 0808 КОМАНДА 15 24 02612 УИА РОЛ(М15)
// GENERATED/FROM-LST perekh.lst:866 N_GEN 0809 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640261200100000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 002620 ---
// GENERATED/FROM-LST perekh.lst:868 N_GEN 0810 КОМАНДА 11 31 03370 ПВ СЫ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103370
    emit_word(W_0400, f);
    // --- WORD 0401 @ 002621 ---
// GENERATED/FROM-LST perekh.lst:869 N_GEN 0811 КОМАНДА 00 30 02462 ПБ СТАТИС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300246202200000
    emit_word(W_0401, f);
    // === SECTION: АВ ===
    // --- WORD 0402 @ 002622 ---
// GENERATED/FROM-LST perekh.lst:871 N_GEN 0812 КОМАНДА 00 010 3650 АВ СЧ ИНФСТА
// GENERATED/FROM-LST perekh.lst:872 N_GEN 0813 КОМАНДА 00 26 02625 ПО РТ -
// АВОСТ НЕ НА ЗАПИСИ СТАТИС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010365002602625
    emit_word(W_0402, f);
    // --- WORD 0403 @ 002623 ---
// GENERATED/FROM-LST perekh.lst:873 N_GEN 0814 КОМАНДА 00 012 1013  НТЖ   НУ
// GENERATED/FROM-LST perekh.lst:874 N_GEN 0815 КОМАНДА 00 27 02625 ПЕ РТ - IDЕМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012101302702625
    emit_word(W_0403, f);
    // --- WORD 0404 @ 002624 ---
// GENERATED/FROM-LST perekh.lst:875 N_GEN 0816 КОМАНДА 00 000 1013  ЗП    НУ
// GENERATED/FROM-LST perekh.lst:876 N_GEN 0817 КОМАНДА 00 30 02612  ПБ    РОЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101303002612
    emit_word(W_0404, f);
    // --- WORD 0405 @ 002625 ---
// GENERATED/FROM-LST perekh.lst:878 N_GEN 0818 КОМАНДА 00 050 0101 РТ Э50 ’101’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500101
    emit_word(W_0405, f);
    // --- WORD 0406 @ 002626 ---
// GENERATED/FROM-LST perekh.lst:879 N_GEN 0819 КОМАНДА 00 30 02616  ПБ    ХЬЮ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300261602200000
    emit_word(W_0406, f);
    // === SECTION: ЗАПВРЕ ===
    // --- WORD 0407 @ 002627 ---
// GENERATED/FROM-LST perekh.lst:882 N_GEN 0821 КОМАНДА 00 013 3703 ЗАПВРЕ СЛЦ
// П24
// GENERATED/FROM-LST perekh.lst:883 N_GEN 0822 КОМАНДА 04 24 77773 УИА -5(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013370322477773
    emit_word(W_0407, f);
    // --- WORD 0408 @ 002630 ---
// GENERATED/FROM-LST perekh.lst:884 N_GEN 0823 КОМАНДА 03 24 77776 УИА -2(М3)
// GENERATED/FROM-LST perekh.lst:885 N_GEN 0824 КОМАНДА 00 015 3557  ИЛИ   С0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777600153557
    emit_word(W_0408, f);
    // --- WORD 0409 @ 002631 ---
// GENERATED/FROM-LST perekh.lst:886 N_GEN 0825 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST perekh.lst:887 N_GEN 0826 КОМАНДА 00 004 0000  СЛ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002200040000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 002632 ---
// GENERATED/FROM-LST perekh.lst:888 N_GEN 0827 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST perekh.lst:889 N_GEN 0828 КОМАНДА 00 010 3645 СЧ LПРОБ6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103100103645
    emit_word(W_0410, f);
    // --- WORD 0411 @ 002633 ---
// GENERATED/FROM-LST perekh.lst:891 N_GEN 0829 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102665
    emit_word(W_0411, f);
    // === SECTION: ДЮ1 ===
    // --- WORD 0412 @ 002634 ---
// GENERATED/FROM-LST perekh.lst:892 N_GEN 0830 КОМАНДА 00 010 1031 ДЮ1 СЧ Р2
// GENERATED/FROM-LST perekh.lst:893 N_GEN 0831 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103100370022
    emit_word(W_0412, f);
    // --- WORD 0413 @ 002635 ---
// GENERATED/FROM-LST perekh.lst:894 N_GEN 0832 КОМАНДА 04 016 3702 ДЕЛ
// Д10Ч+5(М4)
// GENERATED/FROM-LST perekh.lst:895 N_GEN 0833 КОМАНДА 00 057 0000  Э57   (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2016370200570000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 002636 ---
// GENERATED/FROM-LST perekh.lst:896 N_GEN 0834 КОМАНДА 00 000 2152  ЗП    А38
// GENERATED/FROM-LST perekh.lst:897 N_GEN 0835 КОМАНДА 04 017 3702 УМН
// Д10Ч+5(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000215220173702
    emit_word(W_0414, f);
    // --- WORD 0415 @ 002637 ---
// GENERATED/FROM-LST perekh.lst:898 N_GEN 0836 КОМАНДА 00 006 1031  ВЧОБ  Р2
// GENERATED/FROM-LST perekh.lst:899 N_GEN 0837 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006103100001031
    emit_word(W_0415, f);
    // --- WORD 0416 @ 002640 ---
// GENERATED/FROM-LST perekh.lst:900 N_GEN 0838 КОМАНДА 00 010 2152  СЧ    А38
// GENERATED/FROM-LST perekh.lst:901 N_GEN 0839 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010215200370007
    emit_word(W_0416, f);
    // --- WORD 0417 @ 002641 ---
// GENERATED/FROM-LST perekh.lst:902 N_GEN 0840 КОМАНДА 00 004 3557  СЛ    С0
// GENERATED/FROM-LST perekh.lst:903 N_GEN 0841 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004355767102665
    emit_word(W_0417, f);
    // --- WORD 0418 @ 002642 ---
// GENERATED/FROM-LST perekh.lst:904 N_GEN 0842 КОМАНДА 00 010 3645 СЧ LПРОБ6
// GENERATED/FROM-LST perekh.lst:905 N_GEN 0843 КОМАНДА 04 34 02647 ПИО
// ДЮШЕС(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364523402647
    emit_word(W_0418, f);
    // --- WORD 0419 @ 002643 ---
// GENERATED/FROM-LST perekh.lst:906 N_GEN 0844 КОМАНДА 03 25 00001  СЛИА  1(М3)
// GENERATED/FROM-LST perekh.lst:907 N_GEN 0845 КОМАНДА 03 35 02646 ПИНО ДЮ(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1650000117502646
    emit_word(W_0419, f);
    // --- WORD 0420 @ 002644 ---
// GENERATED/FROM-LST perekh.lst:908 N_GEN 0846 КОМАНДА 00 010 3704 СЧ LТОЧКА
// GENERATED/FROM-LST perekh.lst:909 N_GEN 0847 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010370467102665
    emit_word(W_0420, f);
    // --- WORD 0421 @ 002645 ---
// GENERATED/FROM-LST perekh.lst:910 N_GEN 0848 КОМАНДА 03 24 77776 УИА -2(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1647777602200000
    emit_word(W_0421, f);
    // === SECTION: ДЮ ===
    // --- WORD 0422 @ 002646 ---
// GENERATED/FROM-LST perekh.lst:912 N_GEN 0849 КОМАНДА 04 25 00001 ДЮ СЛИА
// 1(М4)
// GENERATED/FROM-LST perekh.lst:913 N_GEN 0850 КОМАНДА 00 30 02634  ПБ    ДЮ1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000103002634
    emit_word(W_0422, f);
    // === SECTION: ДЮШЕС ===
    // --- WORD 0423 @ 002647 ---
// GENERATED/FROM-LST perekh.lst:914 N_GEN 0851 КОМАНДА 06 044 0015 ДЮШЕС УИИ
// М15(М6)
// GENERATED/FROM-LST perekh.lst:915 N_GEN 0852 КОМАНДА 00 30 02665 ПБ DЗАПСИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3044001503002665
    emit_word(W_0423, f);
    // === SECTION: ЗАП6 ===
    // --- WORD 0424 @ 002650 ---
// GENERATED/FROM-LST perekh.lst:917 N_GEN 0854 КОМАНДА 00 000 1030 ЗАП6 ЗП Р1
// GENERATED/FROM-LST perekh.lst:918 N_GEN 0855 КОМАНДА 02 044 0016 УИИ М16(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103010440016
    emit_word(W_0424, f);
    // --- WORD 0425 @ 002651 ---
// GENERATED/FROM-LST perekh.lst:919 N_GEN 0856 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST perekh.lst:920 N_GEN 0857 КОМАНДА 16 34 02657 ПИО
// МЮZ1(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000173402657
    emit_word(W_0425, f);
    // === SECTION: МЮZ ===
    // --- WORD 0426 @ 002652 ---
// GENERATED/FROM-LST perekh.lst:921 N_GEN 0858 КОМАНДА 00 036 0150 МЮZ СДА
// 64+40
// GENERATED/FROM-LST perekh.lst:922 N_GEN 0859 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036015067102665
    emit_word(W_0426, f);
    // --- WORD 0427 @ 002653 ---
// GENERATED/FROM-LST perekh.lst:923 N_GEN 0860 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST perekh.lst:926 N_GEN 0861 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103000360150
    emit_word(W_0427, f);
    // --- WORD 0428 @ 002654 ---
// GENERATED/FROM-LST perekh.lst:927 N_GEN 0862 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST perekh.lst:928 N_GEN 0863 КОМАНДА 00 000 1030  ЗП    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000001030
    emit_word(W_0428, f);
    // --- WORD 0429 @ 002655 ---
// GENERATED/FROM-LST perekh.lst:929 N_GEN 0864 КОМАНДА 16 25 77777 СЛИА -1(М16)
// GENERATED/FROM-LST perekh.lst:930 N_GEN 0865 КОМАНДА 16 35 02652 ПИНО
// МЮZ(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7257777773502652
    emit_word(W_0429, f);
    // --- WORD 0430 @ 002656 ---
// GENERATED/FROM-LST perekh.lst:931 N_GEN 0866 КОМАНДА 00 010 3645 СЧ LПРОБ6
// GENERATED/FROM-LST perekh.lst:932 N_GEN 0867 КОМАНДА 06 30 00000  ПБ    (М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364533000000
    emit_word(W_0430, f);
    // === SECTION: МЮZ1 ===
    // --- WORD 0431 @ 002657 ---
// GENERATED/FROM-LST perekh.lst:933 N_GEN 0868 КОМАНДА 00 010 3704 МЮZ1 СЧ
// LТОЧКА
// GENERATED/FROM-LST perekh.lst:934 N_GEN 0869 КОМАНДА 00 30 02650  ПБ    ЗАП6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010370403002650
    emit_word(W_0431, f);
    // === SECTION: DВБСИР ===
    // --- WORD 0432 @ 002660 ---
// GENERATED/FROM-LST perekh.lst:935 N_GEN 0870 КОМАНДА 12 010 0000 DВБСИР СЧ
// (М12) - ПОСИМВ.ЧТЕНИЕ
// GENERATED/FROM-LST perekh.lst:936 N_GEN 0871 КОМАНДА 11 036 0100 СДА
// ’100’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000044360100
    emit_word(W_0432, f);
    // --- WORD 0433 @ 002661 ---
// GENERATED/FROM-LST perekh.lst:937 N_GEN 0872 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST perekh.lst:938 N_GEN 0873 КОМАНДА 11 34 02663 ПИО М2D(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011371047402663
    emit_word(W_0433, f);
    // --- WORD 0434 @ 002662 ---
// GENERATED/FROM-LST perekh.lst:939 N_GEN 0874 КОМАНДА 11 25 77770 СЛИА -8(М11)
// GENERATED/FROM-LST perekh.lst:940 N_GEN 0875 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4657777067000000
    emit_word(W_0434, f);
    // === SECTION: М2D ===
    // --- WORD 0435 @ 002663 ---
// GENERATED/FROM-LST perekh.lst:941 N_GEN 0876 КОМАНДА 11 24 00050 М2D УИА
// 40(М11)
// GENERATED/FROM-LST perekh.lst:942 N_GEN 0877 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640005052500001
    emit_word(W_0435, f);
    // --- WORD 0436 @ 002664 ---
// GENERATED/FROM-LST perekh.lst:943 N_GEN 0878 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0436, f);
    // === SECTION: DЗАПСИ ===
    // --- WORD 0437 @ 002665 ---
// GENERATED/FROM-LST perekh.lst:945 N_GEN 0879 КОМАНДА 13 25 00010 DЗАПСИ СЛИА
// 8(М13) - ПОСИМВ.ЗАПИСЬ
// GENERATED/FROM-LST perekh.lst:946 N_GEN 0880 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5650001000113710
    emit_word(W_0437, f);
    // --- WORD 0438 @ 002666 ---
// GENERATED/FROM-LST perekh.lst:947 N_GEN 0881 КОМАНДА 13 35 02672 ПИНО
// М1D(М13)
// GENERATED/FROM-LST perekh.lst:948 N_GEN 0882 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5750267262500001
    emit_word(W_0438, f);
    // --- WORD 0439 @ 002667 ---
// GENERATED/FROM-LST perekh.lst:949 N_GEN 0883 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST perekh.lst:950 N_GEN 0884 КОМАНДА 00 000 1033  ЗП    ИР13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647772000001033
    emit_word(W_0439, f);
    // --- WORD 0440 @ 002670 ---
// GENERATED/FROM-LST perekh.lst:951 N_GEN 0885 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST perekh.lst:952 N_GEN 0886 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 002671 ---
// GENERATED/FROM-LST perekh.lst:953 N_GEN 0887 КОМАНДА 00 010 1033  СЧ    ИР13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103302200000
    emit_word(W_0441, f);
    // === SECTION: М1D ===
    // --- WORD 0442 @ 002672 ---
// GENERATED/FROM-LST perekh.lst:955 N_GEN 0888 КОМАНДА 13 036 0110 М1D СДА
// ’110’(М13)
// GENERATED/FROM-LST perekh.lst:956 N_GEN 0889 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5436011060150000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 002673 ---
// GENERATED/FROM-LST perekh.lst:957 N_GEN 0890 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST perekh.lst:958 N_GEN 0891 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000000067000000
    emit_word(W_0443, f);
    // === SECTION: ЭЛЬФ ===
    // --- WORD 0444 @ 002674 ---
// GENERATED/FROM-LST perekh.lst:960 N_GEN 0893 КОМАНДА 00 010 0000 ЭЛЬФ СЧ (0)
// ***** ПЕРЕКОДИРОВКА ИЗ АЦПУ В УПП
// GENERATED/FROM-LST perekh.lst:961 N_GEN 0894 КОМАНДА 00 000 1006  ЗП    LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001006
    emit_word(W_0444, f);
    // --- WORD 0445 @ 002675 ---
// GENERATED/FROM-LST perekh.lst:962 N_GEN 0895 КОМАНДА 00 000 0201 ЗП ЧСВВ -
// ЧИСЛО ПОЗИЦИЙ СВЕРНУТЫХ В ПРОБЕЛЫ
// GENERATED/FROM-LST perekh.lst:963 N_GEN 0896 КОМАНДА 00 000 1000  ЗП    LF
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000020100001000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 002676 ---
// GENERATED/FROM-LST perekh.lst:964 N_GEN 0897 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST perekh.lst:965 N_GEN 0898 КОМАНДА 00 010 3664  СЧ    О41
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101000103664
    emit_word(W_0446, f);
    // --- WORD 0447 @ 002677 ---
// GENERATED/FROM-LST perekh.lst:966 N_GEN 0899 КОМАНДА 00 011 0310 И МАСКА+8 -
// ИЗ ПРОБЕЛА ДЕЛАЕМ ТОЧКУ
// GENERATED/FROM-LST perekh.lst:967 N_GEN 0900 КОМАНДА 00 000 0310 ЗП МАСКА+8
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011031000000310
    emit_word(W_0447, f);
    // --- WORD 0448 @ 002700 ---
// GENERATED/FROM-LST perekh.lst:968 N_GEN 0901 КОМАНДА 00 23 03620  МОД   СДВГ
// GENERATED/FROM-LST perekh.lst:969 N_GEN 0902 КОМАНДА 00 010 3562 СЧ КШКАУС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230362000103562
    emit_word(W_0448, f);
    // --- WORD 0449 @ 002701 ---
// GENERATED/FROM-LST perekh.lst:970 N_GEN 0903 КОМАНДА 00 011 3706  И     L39
// GENERATED/FROM-LST perekh.lst:971 N_GEN 0904 КОМАНДА 00 26 02712 ПО НЕОБН -
// ФАЙЛ УЖЕ БЫЛ ЗАВЕДЕН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011370602602712
    emit_word(W_0449, f);
    // --- WORD 0450 @ 002702 ---
// GENERATED/FROM-LST perekh.lst:972 N_GEN 0905 КОМАНДА 16 24 00024 УИА
// ’24’(М16)
// GENERATED/FROM-LST perekh.lst:973 N_GEN 0906 КОМАНДА 00 010 1035  СЧ    ДЛИНА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002400101035
    emit_word(W_0450, f);
    // --- WORD 0451 @ 002703 ---
// GENERATED/FROM-LST perekh.lst:974 N_GEN 0907 КОМАНДА 00 26 02615  ПО    АРФА
// GENERATED/FROM-LST perekh.lst:975 N_GEN 0908 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260261500400004
    emit_word(W_0451, f);
    // --- WORD 0452 @ 002704 ---
// GENERATED/FROM-LST perekh.lst:976 N_GEN 0909 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST perekh.lst:977 N_GEN 0910 КОМАНДА 01 24 03711 УИА L1(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000006403711
    emit_word(W_0452, f);
    // === SECTION: ЗСЛ1 ===
    // --- WORD 0453 @ 002705 ---
// GENERATED/FROM-LST perekh.lst:978 N_GEN 0911 КОМАНДА 00 042 0005 ЗСЛ1 СЧИ М5
// GENERATED/FROM-LST perekh.lst:979 N_GEN 0912 КОМАНДА 11 31 03336 ПВ ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000547103336
    emit_word(W_0453, f);
    // --- WORD 0454 @ 002706 ---
// GENERATED/FROM-LST perekh.lst:980 N_GEN 0913 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST perekh.lst:981 N_GEN 0914 КОМАНДА 11 31 03420 ПВ ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000147103420
    emit_word(W_0454, f);
    // --- WORD 0455 @ 002707 ---
// GENERATED/FROM-LST perekh.lst:982 N_GEN 0915 КОМАНДА 05 25 02000 СЛИА
// ’2000’(М5)
// GENERATED/FROM-LST perekh.lst:983 N_GEN 0916 КОМАНДА 04 25 77777 СЛИА -1(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650200022577777
    emit_word(W_0455, f);
    // --- WORD 0456 @ 002710 ---
// GENERATED/FROM-LST perekh.lst:984 N_GEN 0917 КОМАНДА 04 35 02705 ПИНО
// ЗСЛ1(М4)
// GENERATED/FROM-LST perekh.lst:985 N_GEN 0918 КОМАНДА 00 010 3545  СЧ    ВСЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350270500103545
    emit_word(W_0456, f);
    // --- WORD 0457 @ 002711 ---
// GENERATED/FROM-LST perekh.lst:987 N_GEN 0919 КОМАНДА 11 31 03336 ПВ ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103336
    emit_word(W_0457, f);
    // === SECTION: НЕОБН ===
    // --- WORD 0458 @ 002712 ---
// GENERATED/FROM-LST perekh.lst:988 N_GEN 0920 КОМАНДА 17 24 00000 НЕОБН УИА
// (М17)
// GENERATED/FROM-LST perekh.lst:991 N_GEN 0921 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000000370007
    emit_word(W_0458, f);
    // --- WORD 0459 @ 002713 ---
// GENERATED/FROM-LST perekh.lst:993 N_GEN 0922 КОМАНДА 02 31 03024 ПВ ЭКСТ(М2)
// - ЗА 0-Й ЗОНОЙ АЦПУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013103024
    emit_word(W_0459, f);
    // --- WORD 0460 @ 002714 ---
// GENERATED/FROM-LST perekh.lst:995 N_GEN 0923 КОМАНДА 15 31 03016 ПВ УСТ(М15)
// - УСТАНОВКА ЧИСЛА ЧИТ.СЛОВ НА ИР 6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067103016
    emit_word(W_0460, f);
    // --- WORD 0461 @ 002715 ---
// GENERATED/FROM-LST perekh.lst:996 N_GEN 0924 КОМАНДА 01 24 00022 УИА ’22’(М1)
// GENERATED/FROM-LST perekh.lst:997 N_GEN 0925 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640002200123711
    emit_word(W_0461, f);
    // --- WORD 0462 @ 002716 ---
// GENERATED/FROM-LST perekh.lst:998 N_GEN 0926 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST perekh.lst:999 N_GEN 0927 КОМАНДА 12 24 77402 УИА
// ’77402’(М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270351552477402
    emit_word(W_0462, f);
    // --- WORD 0463 @ 002717 ---
// GENERATED/FROM-LST perekh.lst:1000 N_GEN 0928 КОМАНДА 11 24 00050 УИА
// ’50’(М11)
// GENERATED/FROM-LST perekh.lst:1001 N_GEN 0929 КОМАНДА 10 24 04400 УИА
// ’4400’(М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640005042404400
    emit_word(W_0463, f);
    // === SECTION: МЭЛ УИА ===
    // --- WORD 0464 @ 002720 ---
// GENERATED/FROM-LST perekh.lst:1002 N_GEN 0930 КОМАНДА 04 24 02720 МЭЛ УИА
// МЭЛ(М4) ********* ДЕКОДИРОВКА СИМВОЛОВ АЦПУ: ***
// GENERATED/FROM-LST perekh.lst:1003 N_GEN 0931 КОМАНДА 05 24 00000 УИА ’0’(М5)
// СИМВОЛЫ С 001 ПО 140(8) ПЕРЕКОД.ВЫ ИТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240272026400000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 002721 ---
// GENERATED/FROM-LST perekh.lst:1008 N_GEN 0936 КОМАНДА 14 24 00110 УИА
// БУФЕР-1(М14) (ЗАПИСЬ 1 ПРОБ.) N=СИ В-
// GENERATED/FROM-LST perekh.lst:1009 N_GEN 0937 КОМАНДА 13 24 77770 УИА
// ’77770’(М13) 177 - БУДЕТ ЗАДАНО ЧИСЛО ПО ТО
// COMMENT-SOURCE perekh.be:910 175 - КОНЕЦ БУФЕРА АЦПУ;
// COMMENT-SOURCE perekh.be:911 141 - ПЕРЕХОД НА СЛЕД.АБЗАЦ;
// COMMENT-SOURCE perekh.be:912 142 - ЗАПИСЬ СФОРМ.СТРОКИ;
// COMMENT-SOURCE perekh.be:913 143 - 173 -  IDЕМ+N ПЕРЕВОДОВ СТОРОК
// PROVENANCE lst-code PROVED  OBJECT 6240011056477770
    emit_word(W_0465, f);
    // === SECTION: LЦ РЖА ===
    // --- WORD 0466 @ 002722 ---
// GENERATED/FROM-LST perekh.lst:1010 N_GEN 0938 КОМАНДА 00 037 0007 LЦ РЖА ’7’
// 200 - 376 - ЗАДАНА ПОЗИЦ.СЛЕД.СИМВОЛ
// GENERATED/FROM-LST perekh.lst:1011 N_GEN 0939 КОМАНДА 12 34 03003 ПИО
// КОНАБЗ(М12) ЕСЛИ ЗАДАНА ПОЗИЦИЯ МЕНЬШЕ ТЕКУЩЕ -
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000753403003
    emit_word(W_0466, f);
    // --- WORD 0467 @ 002723 ---
// GENERATED/FROM-LST perekh.lst:1013 N_GEN 0940 КОМАНДА 15 31 03040 ПВ
// DВБС(М15) СЛЕД.СТРОКА НАЧИНАЕТСЯ С ЗАДАННОЙ ПО
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067103040
    emit_word(W_0467, f);
    // --- WORD 0468 @ 002724 ---
// GENERATED/FROM-LST perekh.lst:1014 N_GEN 0941 КОМАНДА 00 000 1030 LЦЦ ЗП Р1
// СИМВОЛЫ 000 И 377 - ПРОПУСКАЮТСЯ
// GENERATED/FROM-LST perekh.lst:1016 N_GEN 0943 КОМАНДА 00 26 02722 ПО LЦ - 000
// (8)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103002602722
    emit_word(W_0468, f);
    // --- WORD 0469 @ 002725 ---
// GENERATED/FROM-LST perekh.lst:1017 N_GEN 0944 КОМАНДА 05 35 02763 ПИНО ЗВ(М5)
// GENERATED/FROM-LST perekh.lst:1018 N_GEN 0945 КОМАНДА 00 012 3544  НТЖ   L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2750276300123544
    emit_word(W_0469, f);
    // --- WORD 0470 @ 002726 ---
// GENERATED/FROM-LST perekh.lst:1019 N_GEN 0946 КОМАНДА 00 26 02762 ПО ЗПОВТ -
// ЗАДАНО ЧИСЛО ПОВТОРОВ
// GENERATED/FROM-LST perekh.lst:1020 N_GEN 0947 КОМАНДА 00 011 3546  И     L200
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260276200113546
    emit_word(W_0470, f);
    // --- WORD 0471 @ 002727 ---
// GENERATED/FROM-LST perekh.lst:1021 N_GEN 0948 КОМАНДА 00 27 02766 ПЕ NПОЗ -
// ЗАДАН НОМЕР ПОЗИЦИИ
// GENERATED/FROM-LST perekh.lst:1022 N_GEN 0949 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270276600101030
    emit_word(W_0471, f);
    // --- WORD 0472 @ 002730 ---
// GENERATED/FROM-LST perekh.lst:1023 N_GEN 0950 КОМАНДА 00 012 3547  НТЖ   L175
// GENERATED/FROM-LST perekh.lst:1024 N_GEN 0951 КОМАНДА 00 26 02272 ПО КОНЧИЛ -
// КОНЕЦ ПОТОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012354702602272
    emit_word(W_0472, f);
    // --- WORD 0473 @ 002731 ---
// GENERATED/FROM-LST perekh.lst:1025 N_GEN 0952 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST perekh.lst:1026 N_GEN 0953 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103000001031
    emit_word(W_0473, f);
    // --- WORD 0474 @ 002732 ---
// GENERATED/FROM-LST perekh.lst:1027 N_GEN 0954 КОМАНДА 00 012 3543  НТЖ   L141
// GENERATED/FROM-LST perekh.lst:1028 N_GEN 0955 КОМАНДА 00 26 02750 ПО LЦ3 -
// НАЙДЕН СИМВОЛ ’141’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012354302602750
    emit_word(W_0474, f);
    // --- WORD 0475 @ 002733 ---
// GENERATED/FROM-LST perekh.lst:1029 N_GEN 0956 КОМАНДА 00 011 3550  И     L140
// GENERATED/FROM-LST perekh.lst:1030 N_GEN 0957 КОМАНДА 00 27 02752 ПЕ LЦ1 ->
// НЕ СЛУЖ.СИМВОЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011355002702752
    emit_word(W_0475, f);
    // --- WORD 0476 @ 002734 ---
// GENERATED/FROM-LST perekh.lst:1031 N_GEN 0958 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST perekh.lst:1032 N_GEN 0959 КОМАНДА 00 012 3535 НТЖ L174 -
// НАЙДЕН КОНЕЦ АБЗАЦА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103000123535
    emit_word(W_0476, f);
    // --- WORD 0477 @ 002735 ---
// GENERATED/FROM-LST perekh.lst:1033 N_GEN 0960 КОМАНДА 00 26 03003 ПО КОНАБЗ
// GENERATED/FROM-LST perekh.lst:1034 N_GEN 0961 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260300300101030
    emit_word(W_0477, f);
    // --- WORD 0478 @ 002736 ---
// GENERATED/FROM-LST perekh.lst:1035 N_GEN 0962 КОМАНДА 00 005 3543  ВЧ    L141
// GENERATED/FROM-LST perekh.lst:1036 N_GEN 0963 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005354300053711
    emit_word(W_0478, f);
    // --- WORD 0479 @ 002737 ---
// GENERATED/FROM-LST perekh.lst:1037 N_GEN 0964 КОМАНДА 00 27 02752 ПЕ LЦ1 -
// СИМВОЛ ’140’
// GENERATED/FROM-LST perekh.lst:1038 N_GEN 0965 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270275200370007
    emit_word(W_0479, f);
    // --- WORD 0480 @ 002740 ---
// GENERATED/FROM-LST perekh.lst:1039 N_GEN 0966 КОМАНДА 00 26 03063 ПО ЗАПСТР -
// НАЙДЕН КОНЕЦ СТРОКИ 142
// GENERATED/FROM-LST perekh.lst:1040 N_GEN 0967 КОМАНДА 00 012 3545  НТЖ   ВСЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260306300123545
    emit_word(W_0480, f);
    // --- WORD 0481 @ 002741 ---
// GENERATED/FROM-LST perekh.lst:1041 N_GEN 0968 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST perekh.lst:1042 N_GEN 0969 КОМАНДА 05 25 00002 СЛИА 2(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000526500002
    emit_word(W_0481, f);
    // --- WORD 0482 @ 002742 ---
// GENERATED/FROM-LST perekh.lst:1044 N_GEN 0970 КОМАНДА 04 31 03063 ПВ
// ЗАПСТР(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000023103063
    emit_word(W_0482, f);
    // --- WORD 0483 @ 002743 ---
// GENERATED/FROM-LST perekh.lst:1045 N_GEN 0971 КОМАНДА 00 010 3551 СЧ L77 - В
// СВОДКЕ ЗАПРЕЩЕНЫ ПЕРЕВОДЫ СТРОК,
// GENERATED/FROM-LST perekh.lst:1046 N_GEN 0972 КОМАНДА 00 036 0102 СДА 64+2 -
// ЗДЕСЬ ОСТАВИЛА ПО-ПРЕЖНЕМУ.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010355100360102
    emit_word(W_0483, f);
    // --- WORD 0484 @ 002744 ---
// GENERATED/FROM-LST perekh.lst:1047 N_GEN 0973 КОМАНДА 00 036 0030  СДА   ’30’
// GENERATED/FROM-LST perekh.lst:1048 N_GEN 0974 КОМАНДА 00 000 0111 ЗП БУФЕР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036003000000111
    emit_word(W_0484, f);
    // === SECTION: DЗ ===
    // --- WORD 0485 @ 002745 ---
// GENERATED/FROM-LST perekh.lst:1049 N_GEN 0975 КОМАНДА 00 010 0000 DЗ СЧ 0
// GENERATED/FROM-LST perekh.lst:1050 N_GEN 0976 КОМАНДА 00 000 1006 ЗП LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001006
    emit_word(W_0485, f);
    // --- WORD 0486 @ 002746 ---
// GENERATED/FROM-LST perekh.lst:1052 N_GEN 0977 КОМАНДА 04 31 03063 ПВ
// ЗАПСТР(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000023103063
    emit_word(W_0486, f);
    // --- WORD 0487 @ 002747 ---
// GENERATED/FROM-LST perekh.lst:1053 N_GEN 0978 КОМАНДА 05 37 02745 ЦИКЛ DЗ(М5)
// GENERATED/FROM-LST perekh.lst:1056 N_GEN 0979 КОМАНДА 00 30 02720  ПБ    МЭЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2770274503002720
    emit_word(W_0487, f);
    // === SECTION: LЦ3 ===
    // --- WORD 0488 @ 002750 ---
// GENERATED/FROM-LST perekh.lst:1057 N_GEN 0980 КОМАНДА 00 010 3543 LЦ3 СЧ L141
// GENERATED/FROM-LST perekh.lst:1058 N_GEN 0981 КОМАНДА 00 012 3535  НТЖ   L174
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010354300123535
    emit_word(W_0488, f);
    // === SECTION: ПО КОН ===
    // --- WORD 0489 @ 002751 ---
// GENERATED/FROM-LST perekh.lst:1059 N_GEN 0982 КОМАНДА 00 26 03003 ПО КОНАБЗ -
// ’141’ - КОНЕЦ АБЗАЦА (ДЛЯ СТАРЫХ ВЕРСИЙ)Х В РС
// GENERATED/FROM-LST perekh.lst:1060 N_GEN 0983 КОМАНДА 00 30 02722  ПБ    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260300303002722
    emit_word(W_0489, f);
    // === SECTION: LЦ1 ===
    // --- WORD 0490 @ 002752 ---
// GENERATED/FROM-LST perekh.lst:1061 N_GEN 0984 КОМАНДА 00 010 1006 LЦ1 СЧ
// LПОЗЗ
// GENERATED/FROM-LST perekh.lst:1062 N_GEN 0985 КОМАНДА 00 004 3711  СЛ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100600043711
    emit_word(W_0490, f);
    // --- WORD 0491 @ 002753 ---
// GENERATED/FROM-LST perekh.lst:1063 N_GEN 0986 КОМАНДА 00 000 1006 ЗП LПОЗЗ
// GENERATED/FROM-LST perekh.lst:1064 N_GEN 0987 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100600101030
    emit_word(W_0491, f);
    // --- WORD 0492 @ 002754 ---
// GENERATED/FROM-LST perekh.lst:1065 N_GEN 0988 КОМАНДА 00 013 3710  СЛЦ   L377
// GENERATED/FROM-LST perekh.lst:1066 N_GEN 0989 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371000113710
    emit_word(W_0492, f);
    // --- WORD 0493 @ 002755 ---
// GENERATED/FROM-LST perekh.lst:1068 N_GEN 0990 КОМАНДА 15 31 02665 ПВ
// DЗАПСИ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067102665
    emit_word(W_0493, f);
    // --- WORD 0494 @ 002756 ---
// GENERATED/FROM-LST perekh.lst:1069 N_GEN 0991 КОМАНДА 00 010 1006 СЧ LПОЗЗ
// GENERATED/FROM-LST perekh.lst:1070 N_GEN 0992 КОМАНДА 00 004 0201  СЛ    ЧСВВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100600040201
    emit_word(W_0494, f);
    // --- WORD 0495 @ 002757 ---
// GENERATED/FROM-LST perekh.lst:1071 N_GEN 0993 КОМАНДА 00 005 3544  ВЧ    L177
// GENERATED/FROM-LST perekh.lst:1072 N_GEN 0994 КОМАНДА 00 26 03063 ПО ЗАПСТР -
// ИСЧЕРПАН БУФЕР ЗАПИСИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005354402603063
    emit_word(W_0495, f);
    // --- WORD 0496 @ 002760 ---
// GENERATED/FROM-LST perekh.lst:1073 N_GEN 0995 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST perekh.lst:1074 N_GEN 0996 КОМАНДА 05 37 02752 ЦИКЛ
// LЦ1(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000727702752
    emit_word(W_0496, f);
    // --- WORD 0497 @ 002761 ---
// GENERATED/FROM-LST perekh.lst:1075 N_GEN 0997 КОМАНДА 00 30 02722  ПБ    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300272202200000
    emit_word(W_0497, f);
    // === SECTION: ЗПОВТ ===
    // --- WORD 0498 @ 002762 ---
// GENERATED/FROM-LST perekh.lst:1077 N_GEN 0998 КОМАНДА 05 24 77777 ЗПОВТ УИА
// ’77777’(М5)
// GENERATED/FROM-LST perekh.lst:1078 N_GEN 0999 КОМАНДА 00 30 02722  ПБ    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777703002722
    emit_word(W_0498, f);
    // === SECTION: ЗВ ===
    // --- WORD 0499 @ 002763 ---
// GENERATED/FROM-LST perekh.lst:1079 N_GEN 1000 КОМАНДА 00 012 3545 ЗВ НТЖ ВСЕД
// GENERATED/FROM-LST perekh.lst:1080 N_GEN 1001 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012354500400005
    emit_word(W_0499, f);
    // --- WORD 0500 @ 002764 ---
// GENERATED/FROM-LST perekh.lst:1081 N_GEN 1002 КОМАНДА 05 25 00002 СЛИА 2(М5)
// GENERATED/FROM-LST perekh.lst:1082 N_GEN 1003 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650000200101031
    emit_word(W_0500, f);
    // --- WORD 0501 @ 002765 ---
// GENERATED/FROM-LST perekh.lst:1083 N_GEN 1004 КОМАНДА 00 000 1030  ЗП    Р1
// GENERATED/FROM-LST perekh.lst:1084 N_GEN 1005 КОМАНДА 00 30 02752  ПБ    LЦ1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103003002752
    emit_word(W_0501, f);
    // === SECTION: NПОЗ ===
    // --- WORD 0502 @ 002766 ---
// GENERATED/FROM-LST perekh.lst:1085 N_GEN 1006 КОМАНДА 00 010 1030 NПОЗ СЧ Р1
// GENERATED/FROM-LST perekh.lst:1086 N_GEN 1007 КОМАНДА 00 012 3710  НТЖ   L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103000123710
    emit_word(W_0502, f);
    // --- WORD 0503 @ 002767 ---
// GENERATED/FROM-LST perekh.lst:1087 N_GEN 1008 КОМАНДА 00 26 02722  ПО    LЦ
// GENERATED/FROM-LST perekh.lst:1088 N_GEN 1009 КОМАНДА 00 010 1006 СЧ LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260272200101006
    emit_word(W_0503, f);
    // --- WORD 0504 @ 002770 ---
// GENERATED/FROM-LST perekh.lst:1089 N_GEN 1010 КОМАНДА 00 004 0201  СЛ    ЧСВВ
// GENERATED/FROM-LST perekh.lst:1090 N_GEN 1011 КОМАНДА 00 006 1030  ВЧОБ  Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004020100061030
    emit_word(W_0504, f);
    // --- WORD 0505 @ 002771 ---
// GENERATED/FROM-LST perekh.lst:1091 N_GEN 1012 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST perekh.lst:1092 N_GEN 1013 КОМАНДА 00 000 1030  ЗП    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000000001030
    emit_word(W_0505, f);
    // --- WORD 0506 @ 002772 ---
// GENERATED/FROM-LST perekh.lst:1093 N_GEN 1014 КОМАНДА 00 012 3546  НТЖ   L200
// GENERATED/FROM-LST perekh.lst:1094 N_GEN 1015 КОМАНДА 00 26 02722  ПО    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012354602602722
    emit_word(W_0506, f);
    // --- WORD 0507 @ 002773 ---
// GENERATED/FROM-LST perekh.lst:1095 N_GEN 1016 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST perekh.lst:1096 N_GEN 1017 КОМАНДА 00 004 3711  СЛ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103000043711
    emit_word(W_0507, f);
    // --- WORD 0508 @ 002774 ---
// GENERATED/FROM-LST perekh.lst:1097 N_GEN 1018 КОМАНДА 00 000 1030 ЗП Р1 -
// СВЕРТКА ПРОБЕЛОВ
// GENERATED/FROM-LST perekh.lst:1098 N_GEN 1019 КОМАНДА 00 011 3546  И     L200
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103000113546
    emit_word(W_0508, f);
    // === SECTION: П ===
    // --- WORD 0509 @ 002775 ---
// GENERATED/FROM-LST perekh.lst:1099 N_GEN 1020 КОМАНДА 00 26 03002 ПО СИТУАЦ -
// НАЙДЕН НЕПЕРЕКОДИРУЕМЫЙ СИМВОЛ - N ПОЗ ОТР
// GENERATED/FROM-LST perekh.lst:1100 N_GEN 1021 КОМАНДА 00 010 1030  СЧ    Р1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260300200101030
    emit_word(W_0509, f);
    // --- WORD 0510 @ 002776 ---
// GENERATED/FROM-LST perekh.lst:1101 N_GEN 1022 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST perekh.lst:1102 N_GEN 1023 КОМАНДА 00 004 0201  СЛ    ЧСВВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011354400040201
    emit_word(W_0510, f);
    // --- WORD 0511 @ 002777 ---
// GENERATED/FROM-LST perekh.lst:1103 N_GEN 1024 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST perekh.lst:1104 N_GEN 1025 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005371100053711
    emit_word(W_0511, f);
    // --- WORD 0512 @ 003000 ---
// GENERATED/FROM-LST perekh.lst:1105 N_GEN 1026 КОМАНДА 00 000 0201  ЗП    ЧСВВ
// GENERATED/FROM-LST perekh.lst:1106 N_GEN 1027 КОМАНДА 00 27 03063 ПЕ ЗАПСТР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000020102703063
    emit_word(W_0512, f);
    // --- WORD 0513 @ 003001 ---
// GENERATED/FROM-LST perekh.lst:1107 N_GEN 1028 КОМАНДА 00 30 02752  ПБ    LЦ1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300275202200000
    emit_word(W_0513, f);
    // === SECTION: СИТУАЦ ===
    // --- WORD 0514 @ 003002 ---
// GENERATED/FROM-LST perekh.lst:1109 N_GEN 1029 КОМАНДА 00 010 3536 СИТУАЦ СЧ
// ВОПРОС
// GENERATED/FROM-LST perekh.lst:1110 N_GEN 1030 КОМАНДА 00 30 02724  ПБ    LЦЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010353603002724
    emit_word(W_0514, f);
    // === SECTION: КОНАБЗ ===
    // --- WORD 0515 @ 003003 ---
// GENERATED/FROM-LST perekh.lst:1111 N_GEN 1031 КОМАНДА 12 045 0006 КОНАБЗ СЛИ
// М6(М12)
// GENERATED/FROM-LST perekh.lst:1112 N_GEN 1032 КОМАНДА 06 25 77776 СЛИА
// ’77776’(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5045000632577776
    emit_word(W_0515, f);
    // --- WORD 0516 @ 003004 ---
// GENERATED/FROM-LST perekh.lst:1113 N_GEN 1033 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST perekh.lst:1114 N_GEN 1034 КОМАНДА 00 036 0114 СДА 64+12
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000600360114
    emit_word(W_0516, f);
    // --- WORD 0517 @ 003005 ---
// GENERATED/FROM-LST perekh.lst:1115 N_GEN 1035 КОМАНДА 00 27 03011 ПЕ ЗАКАБЗ
// GENERATED/FROM-LST perekh.lst:1116 N_GEN 1036 КОМАНДА 12 24 77402 УИА
// ’77402’(М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270301152477402
    emit_word(W_0517, f);
    // --- WORD 0518 @ 003006 ---
// GENERATED/FROM-LST perekh.lst:1117 N_GEN 1037 КОМАНДА 10 044 0011 УИИ
// М11(М10)
// GENERATED/FROM-LST perekh.lst:1118 N_GEN 1038 КОМАНДА 11 25 72000 СЛИА
// -’6000’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4044001146572000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 003007 ---
// GENERATED/FROM-LST perekh.lst:1121 N_GEN 1039 КОМАНДА 11 34 03011 ПИО
// ЗАКАБЗ(М11)
// GENERATED/FROM-LST perekh.lst:1122 N_GEN 1040 КОМАНДА 11 24 00050 УИА
// ’50’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740301146400050
    emit_word(W_0519, f);
    // --- WORD 0520 @ 003010 ---
// GENERATED/FROM-LST perekh.lst:1123 N_GEN 1041 КОМАНДА 10 25 00400 СЛИА
// ’400’(М10)
// GENERATED/FROM-LST perekh.lst:1124 N_GEN 1042 КОМАНДА 00 30 02722  ПБ    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4250040003002722
    emit_word(W_0520, f);
    // --- WORD 0521 @ 003011 ---
// GENERATED/FROM-LST perekh.lst:1126 N_GEN 1043 КОМАНДА 02 31 03025 ЗАКАБЗ ПВ
// КЭ6Э(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000013103025
    emit_word(W_0521, f);
    // --- WORD 0522 @ 003012 ---
// GENERATED/FROM-LST perekh.lst:1127 N_GEN 1044 КОМАНДА 12 24 77402 УИА
// ’77402’(М12)
// GENERATED/FROM-LST perekh.lst:1128 N_GEN 1045 КОМАНДА 11 24 00050 УИА
// ’50’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247740246400050
    emit_word(W_0522, f);
    // --- WORD 0523 @ 003013 ---
// GENERATED/FROM-LST perekh.lst:1129 N_GEN 1046 КОМАНДА 10 24 04400 УИА
// ’4400’(М10)
// GENERATED/FROM-LST perekh.lst:1130 N_GEN 1047 КОМАНДА 15 31 03016 ПВ УСТ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4240440067103016
    emit_word(W_0523, f);
    // --- WORD 0524 @ 003014 ---
// GENERATED/FROM-LST perekh.lst:1131 N_GEN 1048 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST perekh.lst:1132 N_GEN 1049 КОМАНДА 00 26 02722  ПО    LЦ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012371102602722
    emit_word(W_0524, f);
    // --- WORD 0525 @ 003015 ---
// GENERATED/FROM-LST perekh.lst:1133 N_GEN 1050 КОМАНДА 04 24 03036 УИА
// СОNТ(М4) - В ПОСЛЕДНИЙ РАЗ
// GENERATED/FROM-LST perekh.lst:1134 N_GEN 1051 КОМАНДА 00 30 03063 ПБ ЗАПСТР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240303603003063
    emit_word(W_0525, f);
    // === SECTION: УСТ ===
    // --- WORD 0526 @ 003016 ---
// GENERATED/FROM-LST perekh.lst:1135 N_GEN 1052 КОМАНДА 00 000 0153 УСТ ЗП
// LLЛЛLL
// GENERATED/FROM-LST perekh.lst:1136 N_GEN 1053 КОМАНДА 00 010 4000 СЧ ’4000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000015300104000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 003017 ---
// GENERATED/FROM-LST perekh.lst:1137 N_GEN 1054 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST perekh.lst:1138 N_GEN 1055 КОМАНДА 00 036 0117 СДА 64+15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600360117
    emit_word(W_0527, f);
    // --- WORD 0528 @ 003020 ---
// GENERATED/FROM-LST perekh.lst:1139 N_GEN 1056 КОМАНДА 00 000 1017  ЗП    LLД
// GENERATED/FROM-LST perekh.lst:1140 N_GEN 1057 КОМАНДА 06 35 03022 ПИНО
// УСТТ(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101733503022
    emit_word(W_0528, f);
    // --- WORD 0529 @ 003021 ---
// GENERATED/FROM-LST perekh.lst:1141 N_GEN 1058 КОМАНДА 06 24 06001 УИА
// ’6001’(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240600102200000
    emit_word(W_0529, f);
    // === SECTION: УСТТ ===
    // --- WORD 0530 @ 003022 ---
// GENERATED/FROM-LST perekh.lst:1143 N_GEN 1059 КОМАНДА 06 25 77775 УСТТ СЛИА
// ’77775’(М6)
// GENERATED/FROM-LST perekh.lst:1144 N_GEN 1060 КОМАНДА 00 010 0153 СЧ LLЛЛLL
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777500100153
    emit_word(W_0530, f);
    // --- WORD 0531 @ 003023 ---
// GENERATED/FROM-LST perekh.lst:1145 N_GEN 1061 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0531, f);
    // === SECTION: ЭКСТ ===
    // --- WORD 0532 @ 003024 ---
// GENERATED/FROM-LST perekh.lst:1148 N_GEN 1063 КОМАНДА 00 010 0000 ЭКСТ СЧ (0)
// ***** ОБСЛУЖИВАНИЕ Э62 ’41’ *****
// GENERATED/FROM-LST perekh.lst:1149 N_GEN 1064 КОМАНДА 00 000 1042  ЗП    ЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001042
    emit_word(W_0532, f);
    // === SECTION: КЭ6Э ===
    // --- WORD 0533 @ 003025 ---
// GENERATED/FROM-LST perekh.lst:1150 N_GEN 1065 КОМАНДА 00 010 1034 КЭ6Э СЧ
// ОБЬЕМ
// GENERATED/FROM-LST perekh.lst:1151 N_GEN 1066 КОМАНДА 02 26 00000  ПО    (М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103412600000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 003026 ---
// GENERATED/FROM-LST perekh.lst:1152 N_GEN 1067 КОМАНДА 00 012 1042  НТЖ   ЗОН
// GENERATED/FROM-LST perekh.lst:1153 N_GEN 1068 КОМАНДА 02 26 00000  ПО    (М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012104212600000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 003027 ---
// GENERATED/FROM-LST perekh.lst:1154 N_GEN 1069 КОМАНДА 00 23 03620  МОД   СДВГ
// GENERATED/FROM-LST perekh.lst:1155 N_GEN 1070 КОМАНДА 00 010 3601 СЧ ТАБЛТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230362000103601
    emit_word(W_0535, f);
    // --- WORD 0536 @ 003030 ---
// GENERATED/FROM-LST perekh.lst:1156 N_GEN 1071 КОМАНДА 00 011 3627 И Е24П19
// GENERATED/FROM-LST perekh.lst:1157 N_GEN 1072 КОМАНДА 00 015 3575  ИЛИ   LЭ62
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011362700153575
    emit_word(W_0536, f);
    // --- WORD 0537 @ 003031 ---
// GENERATED/FROM-LST perekh.lst:1158 N_GEN 1073 КОМАНДА 00 013 1042  СЛЦ   ЗОН
// GENERATED/FROM-LST perekh.lst:1159 N_GEN 1074 КОМАНДА 00 062 0041  Э62   ’41’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013104200620041
    emit_word(W_0537, f);
    // --- WORD 0538 @ 003032 ---
// GENERATED/FROM-LST perekh.lst:1160 N_GEN 1075 КОМАНДА 00 012 3623 НТЖ L77777
// GENERATED/FROM-LST perekh.lst:1161 N_GEN 1076 КОМАНДА 11 24 02272 УИА
// КОНЧИЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012362346402272
    emit_word(W_0538, f);
    // --- WORD 0539 @ 003033 ---
// GENERATED/FROM-LST perekh.lst:1162 N_GEN 1077 КОМАНДА 00 27 02502 ПЕ ПОЗА
// КОНЕЦ ВЫХОДНОГО ПОТОКА
// GENERATED/FROM-LST perekh.lst:1163 N_GEN 1078 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270250200103711
    emit_word(W_0539, f);
    // --- WORD 0540 @ 003034 ---
// GENERATED/FROM-LST perekh.lst:1164 N_GEN 1079 КОМАНДА 00 013 1042  СЛЦ   ЗОН
// GENERATED/FROM-LST perekh.lst:1165 N_GEN 1080 КОМАНДА 00 000 1042  ЗП    ЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013104200001042
    emit_word(W_0540, f);
    // --- WORD 0541 @ 003035 ---
// GENERATED/FROM-LST perekh.lst:1166 N_GEN 1081 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST perekh.lst:1167 N_GEN 1082 КОМАНДА 02 30 00000 ПБ (М2)
// !!!!!
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371113000000
    emit_word(W_0541, f);
    // === SECTION: СОNТ ===
    // --- WORD 0542 @ 003036 ---
// GENERATED/FROM-LST perekh.lst:1168 N_GEN 1083 КОМАНДА 00 010 3545 СОNТ СЧ
// ВСЕД
// GENERATED/FROM-LST perekh.lst:1169 N_GEN 1084 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010354547103336
    emit_word(W_0542, f);
    // --- WORD 0543 @ 003037 ---
// GENERATED/FROM-LST perekh.lst:1170 N_GEN 1085 КОМАНДА 00 30 02272 ПБ КОНЧИЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300227202200000
    emit_word(W_0543, f);
    // === SECTION: DВБС ===
    // --- WORD 0544 @ 003040 ---
// GENERATED/FROM-LST perekh.lst:1172 N_GEN 1086 КОМАНДА 17 34 03042 DВБС ПИО
// DВБ(М17)
// GENERATED/FROM-LST perekh.lst:1173 N_GEN 1087 КОМАНДА 00 010 1007  СЧ    СИМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7740304200101007
    emit_word(W_0544, f);
    // --- WORD 0545 @ 003041 ---
// GENERATED/FROM-LST perekh.lst:1174 N_GEN 1088 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST perekh.lst:1175 N_GEN 1089 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000067000000
    emit_word(W_0545, f);
    // === SECTION: DВБ ===
    // --- WORD 0546 @ 003042 ---
// GENERATED/FROM-LST perekh.lst:1176 N_GEN 1090 КОМАНДА 10 22 00000 DВБ МОДА
// (М10)
// GENERATED/FROM-LST perekh.lst:1177 N_GEN 1091 КОМАНДА 12 010 0000 СЧ (М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000050100000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 003043 ---
// GENERATED/FROM-LST perekh.lst:1178 N_GEN 1092 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST perekh.lst:1179 N_GEN 1093 КОМАНДА 00 011 3710  И     L377
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4436010000113710
    emit_word(W_0547, f);
    // --- WORD 0548 @ 003044 ---
// GENERATED/FROM-LST perekh.lst:1180 N_GEN 1094 КОМАНДА 11 34 03051 ПИО
// МИТТ(М11)
// GENERATED/FROM-LST perekh.lst:1181 N_GEN 1095 КОМАНДА 11 25 77770 СЛИА
// ’77770’(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740305146577770
    emit_word(W_0548, f);
    // --- WORD 0549 @ 003045 ---
// GENERATED/FROM-LST perekh.lst:1182 N_GEN 1096 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0549, f);
    // === SECTION: ЗАКА ===
    // --- WORD 0550 @ 003046 ---
// GENERATED/FROM-LST perekh.lst:1186 N_GEN 1097 КОМАНДА 17 24 00001 ЗАКА УИА
// 1(М17)
// GENERATED/FROM-LST perekh.lst:1187 N_GEN 1098 КОМАНДА 00 012 3535  НТЖ   L174
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000100123535
    emit_word(W_0550, f);
    // --- WORD 0551 @ 003047 ---
// GENERATED/FROM-LST perekh.lst:1188 N_GEN 1099 КОМАНДА 00 27 03011 ПЕ ЗАКАБЗ
// GENERATED/FROM-LST perekh.lst:1189 N_GEN 1100 КОМАНДА 17 24 00000 УИА (М17)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270301176400000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 003050 ---
// GENERATED/FROM-LST perekh.lst:1190 N_GEN 1101 КОМАНДА 00 30 03011 ПБ ЗАКАБЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300301102200000
    emit_word(W_0552, f);
    // === SECTION: МИТТ ===
    // --- WORD 0553 @ 003051 ---
// GENERATED/FROM-LST perekh.lst:1192 N_GEN 1102 КОМАНДА 11 24 00050 МИТТ УИА
// ’50’(М11)
// GENERATED/FROM-LST perekh.lst:1193 N_GEN 1103 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640005052500001
    emit_word(W_0553, f);
    // --- WORD 0554 @ 003052 ---
// GENERATED/FROM-LST perekh.lst:1194 N_GEN 1104 КОМАНДА 00 000 1007  ЗП    СИМ
// GENERATED/FROM-LST perekh.lst:1195 N_GEN 1105 КОМАНДА 06 34 03046 ПИО
// ЗАКА(М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100733403046
    emit_word(W_0554, f);
    // --- WORD 0555 @ 003053 ---
// GENERATED/FROM-LST perekh.lst:1196 N_GEN 1106 КОМАНДА 06 25 77777 СЛИА
// ’77777’(М6)
// GENERATED/FROM-LST perekh.lst:1197 N_GEN 1107 КОМАНДА 15 22 00000 МОДА (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3257777766200000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 003054 ---
// GENERATED/FROM-LST perekh.lst:1198 N_GEN 1108 КОМАНДА 06 35 00000  ПИНО  (М6)
// GENERATED/FROM-LST perekh.lst:1199 N_GEN 1109 КОМАНДА 00 010 1017  СЧ    LLД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3350000000101017
    emit_word(W_0556, f);
    // --- WORD 0557 @ 003055 ---
// GENERATED/FROM-LST perekh.lst:1200 N_GEN 1110 КОМАНДА 00 036 0075  СДА   ’75’
// GENERATED/FROM-LST perekh.lst:1201 N_GEN 1111 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007500400006
    emit_word(W_0557, f);
    // --- WORD 0558 @ 003056 ---
// GENERATED/FROM-LST perekh.lst:1202 N_GEN 1112 КОМАНДА 06 25 00100 СЛИА 64(М6)
// GENERATED/FROM-LST perekh.lst:1203 N_GEN 1113 КОМАНДА 10 22 00000 МОДА (М10)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3250010042200000
    emit_word(W_0558, f);
    // --- WORD 0559 @ 003057 ---
// GENERATED/FROM-LST perekh.lst:1204 N_GEN 1114 КОМАНДА 12 010 0000 СЧ (М12)
// GENERATED/FROM-LST perekh.lst:1205 N_GEN 1115 КОМАНДА 06 036 0000  СДА   (М6)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000030360000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 003060 ---
// GENERATED/FROM-LST perekh.lst:1206 N_GEN 1116 КОМАНДА 10 22 00000 МОДА (М10)
// GENERATED/FROM-LST perekh.lst:1207 N_GEN 1117 КОМАНДА 12 000 0000 ЗП (М12)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000050000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 003061 ---
// GENERATED/FROM-LST perekh.lst:1208 N_GEN 1118 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST perekh.lst:1209 N_GEN 1119 КОМАНДА 00 010 1007  СЧ    СИМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000000101007
    emit_word(W_0561, f);
    // --- WORD 0562 @ 003062 ---
// GENERATED/FROM-LST perekh.lst:1210 N_GEN 1120 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 003063 ---
// GENERATED/FROM-LST perekh.lst:1214 N_GEN 1123 КОМАНДА 04 044 0007 УИИ М7(М4)
// GENERATED/FROM-LST perekh.lst:1215 N_GEN 1124 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2044000700420011
    emit_word(W_0563, f);
    // --- WORD 0564 @ 003064 ---
// GENERATED/FROM-LST perekh.lst:1216 N_GEN 1125 КОМАНДА 00 000 1001  ЗП    ИР11
// GENERATED/FROM-LST perekh.lst:1217 N_GEN 1126 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100100420005
    emit_word(W_0564, f);
    // --- WORD 0565 @ 003065 ---
// GENERATED/FROM-LST perekh.lst:1218 N_GEN 1127 КОМАНДА 00 000 1002  ЗП    ИР5
// GENERATED/FROM-LST perekh.lst:1219 N_GEN 1128 КОМАНДА 00 010 1010 СЧ СТРОКА -
// НОМЕР ПОСЛ.ЗАПИСАННОЙ СТРОКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100200101010
    emit_word(W_0565, f);
    // --- WORD 0566 @ 003066 ---
// GENERATED/FROM-LST perekh.lst:1220 N_GEN 1129 КОМАНДА 00 27 03133 ПЕ НЕПЕРВ
// GENERATED/FROM-LST perekh.lst:1221 N_GEN 1130 КОМАНДА 00 010 0000 СЧ (0) -
// ПЕРВОЕ ОБРАЩЕНИЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270313300100000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 003067 ---
// GENERATED/FROM-LST perekh.lst:1223 N_GEN 1131 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11) - ЧТЕНИЕ 0-ГО СЛ.0-Й ЗОНЫ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103336
    emit_word(W_0567, f);
    // --- WORD 0568 @ 003070 ---
// GENERATED/FROM-LST perekh.lst:1225 N_GEN 1132 КОМАНДА 11 31 03510 ПВ
// ПРОВ0(М11) - ПРОВЕРКА КОРРЕКТН.0-ГО СЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103510
    emit_word(W_0568, f);
    // --- WORD 0569 @ 003071 ---
// GENERATED/FROM-LST perekh.lst:1226 N_GEN 1133 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST perekh.lst:1227 N_GEN 1134 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100123711
    emit_word(W_0569, f);
    // --- WORD 0570 @ 003072 ---
// GENERATED/FROM-LST perekh.lst:1228 N_GEN 1135 КОМАНДА 00 27 03075  ПЕ    ЛОК
// GENERATED/FROM-LST perekh.lst:1229 N_GEN 1136 КОМАНДА 00 013 3711 СЛЦ L1 -
// ПУСТОЙ ФАЙЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270307500133711
    emit_word(W_0570, f);
    // --- WORD 0571 @ 003073 ---
// GENERATED/FROM-LST perekh.lst:1230 N_GEN 1137 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:1231 N_GEN 1138 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371164000000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 003074 ---
// GENERATED/FROM-LST perekh.lst:1232 N_GEN 1139 КОМАНДА 00 010 3671 СЧ ПЕРВСЛ
// GENERATED/FROM-LST perekh.lst:1233 N_GEN 1140 КОМАНДА 15 000 0001 ЗП 1(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010367164000001
    emit_word(W_0572, f);
    // === SECTION: ЛОК ===
    // --- WORD 0573 @ 003075 ---
// GENERATED/FROM-LST perekh.lst:1234 N_GEN 1141 КОМАНДА 15 010 0001 ЛОК СЧ
// 1(М15) - 1-Е СЛОВО 0-Й ЗОНЫ
// GENERATED/FROM-LST perekh.lst:1235 N_GEN 1142 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410000100113544
    emit_word(W_0573, f);
    // --- WORD 0574 @ 003076 ---
// GENERATED/FROM-LST perekh.lst:1236 N_GEN 1143 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST perekh.lst:1237 N_GEN 1144 КОМАНДА 16 24 00010 УИА
// ’10’(М16) - 1-Е СЛ.СЛ.0-Й ЗОНЫ -> ДЛ.NЕ.1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012371172400010
    emit_word(W_0574, f);
    // --- WORD 0575 @ 003077 ---
// GENERATED/FROM-LST perekh.lst:1238 N_GEN 1145 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST perekh.lst:1239 N_GEN 1146 КОМАНДА 15 010 0001 СЧ 1(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270351564100001
    emit_word(W_0575, f);
    // --- WORD 0576 @ 003100 ---
// GENERATED/FROM-LST perekh.lst:1240 N_GEN 1147 КОМАНДА 00 036 0057 СДА 64-17
// GENERATED/FROM-LST perekh.lst:1241 N_GEN 1148 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005700310000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 003101 ---
// GENERATED/FROM-LST perekh.lst:1242 N_GEN 1149 КОМАНДА 00 000 1011 ЗП ХВОСТ -
// АДРЕС ПОСЛ.СТРОКИ ФАЙЛА
// GENERATED/FROM-LST perekh.lst:1243 N_GEN 1150 КОМАНДА 04 24 03112 УИА СN(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101122403112
    emit_word(W_0577, f);
    // === SECTION: NСТР ===
    // --- WORD 0578 @ 003102 ---
// GENERATED/FROM-LST perekh.lst:1244 N_GEN 1151 КОМАНДА 00 000 1031 NСТР ЗП Р2
// - ОПРЕДЕЛЕНИЕ N СТРОКИ
// GENERATED/FROM-LST perekh.lst:1245 N_GEN 1152 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103147103336
    emit_word(W_0578, f);
    // --- WORD 0579 @ 003103 ---
// GENERATED/FROM-LST perekh.lst:1246 N_GEN 1153 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1247 N_GEN 1154 КОМАНДА 00 012 3544  НТЖ   L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100123544
    emit_word(W_0579, f);
    // --- WORD 0580 @ 003104 ---
// GENERATED/FROM-LST perekh.lst:1248 N_GEN 1155 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST perekh.lst:1251 N_GEN 1156 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010500133711
    emit_word(W_0580, f);
    // --- WORD 0581 @ 003105 ---
// GENERATED/FROM-LST perekh.lst:1252 N_GEN 1157 КОМАНДА 00 011 3660  И     L3
// GENERATED/FROM-LST perekh.lst:1253 N_GEN 1158 КОМАНДА 04 26 00000 ПО (М4) -
// НЕТ НОМЕРА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011366022600000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 003106 ---
// GENERATED/FROM-LST perekh.lst:1254 N_GEN 1159 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST perekh.lst:1255 N_GEN 1160 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005371100360075
    emit_word(W_0582, f);
    // --- WORD 0583 @ 003107 ---
// GENERATED/FROM-LST perekh.lst:1256 N_GEN 1161 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST perekh.lst:1257 N_GEN 1162 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000300101031
    emit_word(W_0583, f);
    // --- WORD 0584 @ 003110 ---
// GENERATED/FROM-LST perekh.lst:1258 N_GEN 1163 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:1259 N_GEN 1164 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371147103336
    emit_word(W_0584, f);
    // --- WORD 0585 @ 003111 ---
// GENERATED/FROM-LST perekh.lst:1260 N_GEN 1165 КОМАНДА 03 036 0130 СДА
// 64+24(М3)
// GENERATED/FROM-LST perekh.lst:1261 N_GEN 1166 КОМАНДА 04 30 00000  ПБ    (М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1436013023000000
    emit_word(W_0585, f);
    // === SECTION: СN ===
    // --- WORD 0586 @ 003112 ---
// GENERATED/FROM-LST perekh.lst:1263 N_GEN 1168 КОМАНДА 00 000 1010 СN ЗП
// СТРОКА
// GENERATED/FROM-LST perekh.lst:1264 N_GEN 1169 КОМАНДА 00 010 1013  СЧ    НУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101000101013
    emit_word(W_0586, f);
    // --- WORD 0587 @ 003113 ---
// GENERATED/FROM-LST perekh.lst:1265 N_GEN 1170 КОМАНДА 00 012 3650 НТЖ ИНФСТА
// GENERATED/FROM-LST perekh.lst:1266 N_GEN 1171 КОМАНДА 00 27 03116 ПЕ СNN - НЕ
// ЗАПИСЬ СТАТИСТИКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012365002703116
    emit_word(W_0587, f);
    // --- WORD 0588 @ 003114 ---
// GENERATED/FROM-LST perekh.lst:1267 N_GEN 1172 КОМАНДА 00 010 1010 СЧ СТРОКА
// GENERATED/FROM-LST perekh.lst:1268 N_GEN 1173 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101000133711
    emit_word(W_0588, f);
    // --- WORD 0589 @ 003115 ---
// GENERATED/FROM-LST perekh.lst:1269 N_GEN 1174 КОМАНДА 00 30 03132  ПБ    СN1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300313202200000
    emit_word(W_0589, f);
    // === SECTION: СNN ===
    // --- WORD 0590 @ 003116 ---
// GENERATED/FROM-LST perekh.lst:1271 N_GEN 1175 КОМАНДА 00 010 1021 СNN СЧ Р
// GENERATED/FROM-LST perekh.lst:1272 N_GEN 1176 КОМАНДА 00 036 0116 СДА 64+14
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100360116
    emit_word(W_0590, f);
    // --- WORD 0591 @ 003117 ---
// GENERATED/FROM-LST perekh.lst:1273 N_GEN 1177 КОМАНДА 00 011 3673 И Е17П1
// GENERATED/FROM-LST perekh.lst:1274 N_GEN 1178 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367300123711
    emit_word(W_0591, f);
    // --- WORD 0592 @ 003120 ---
// GENERATED/FROM-LST perekh.lst:1275 N_GEN 1179 КОМАНДА 16 24 00011 УИА
// ’11’(М16) - НЕВЕРН.ССЫЛКА НАЗАД
// GENERATED/FROM-LST perekh.lst:1276 N_GEN 1180 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240001102703515
    emit_word(W_0592, f);
    // --- WORD 0593 @ 003121 ---
// GENERATED/FROM-LST perekh.lst:1277 N_GEN 1181 КОМАНДА 00 010 3542  СЧ    L144
// GENERATED/FROM-LST perekh.lst:1278 N_GEN 1182 КОМАНДА 00 015 3557 ИЛИ С0 -
// СОЗДАЕМ НОМЕР, НАЧИНАЮЩИЙ СЛЕД.СОТНЮ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010354200153557
    emit_word(W_0593, f);
    // --- WORD 0594 @ 003122 ---
// GENERATED/FROM-LST perekh.lst:1279 N_GEN 1183 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST perekh.lst:1280 N_GEN 1184 КОМАНДА 00 004 0000  СЛ    (0)
// COMMENT-SOURCE perekh.be:1160 НАЧИНАЮЩИЙ СЛЕД.СОТНЮ
// PROVENANCE lst-code PROVED  OBJECT 0037002200040000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 003123 ---
// GENERATED/FROM-LST perekh.lst:1281 N_GEN 1185 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1282 N_GEN 1186 КОМАНДА 00 010 1010 СЧ СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100101010
    emit_word(W_0595, f);
    // --- WORD 0596 @ 003124 ---
// GENERATED/FROM-LST perekh.lst:1283 N_GEN 1187 КОМАНДА 00 015 3557  ИЛИ   С0
// GENERATED/FROM-LST perekh.lst:1284 N_GEN 1188 КОМАНДА 00 004 0000  СЛ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015355700040000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 003125 ---
// GENERATED/FROM-LST perekh.lst:1285 N_GEN 1189 КОМАНДА 00 016 1021  ДЕЛ   Р
// GENERATED/FROM-LST perekh.lst:1286 N_GEN 1190 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0016102100370007
    emit_word(W_0597, f);
    // --- WORD 0598 @ 003126 ---
// GENERATED/FROM-LST perekh.lst:1287 N_GEN 1191 КОМАНДА 00 004 3557  СЛ    С0
// GENERATED/FROM-LST perekh.lst:1288 N_GEN 1192 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004355700133711
    emit_word(W_0598, f);
    // --- WORD 0599 @ 003127 ---
// GENERATED/FROM-LST perekh.lst:1289 N_GEN 1193 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST perekh.lst:1290 N_GEN 1194 КОМАНДА 00 004 0000  СЛ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037002200040000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 003130 ---
// GENERATED/FROM-LST perekh.lst:1291 N_GEN 1195 КОМАНДА 00 017 1021  УМН   Р
// GENERATED/FROM-LST perekh.lst:1292 N_GEN 1196 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0017102100370007
    emit_word(W_0600, f);
    // --- WORD 0601 @ 003131 ---
// GENERATED/FROM-LST perekh.lst:1293 N_GEN 1197 КОМАНДА 00 004 3557  СЛ    С0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004355702200000
    emit_word(W_0601, f);
    // === SECTION: СN1 ===
    // --- WORD 0602 @ 003132 ---
// GENERATED/FROM-LST perekh.lst:1295 N_GEN 1198 КОМАНДА 00 011 3674 СN1 И Е24П1
// GENERATED/FROM-LST perekh.lst:1296 N_GEN 1199 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367400001010
    emit_word(W_0602, f);
    // === SECTION: НЕПЕРВ ===
    // --- WORD 0603 @ 003133 ---
// GENERATED/FROM-LST perekh.lst:1298 N_GEN 1201 КОМАНДА 01 24 00110 НЕПЕРВ УИА
// БУФЕР-1(М1)
// GENERATED/FROM-LST perekh.lst:1299 N_GEN 1202 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640011026400000
    emit_word(W_0603, f);
    // === SECTION: МZ2 ===
    // --- WORD 0604 @ 003134 ---
// GENERATED/FROM-LST perekh.lst:1300 N_GEN 1203 КОМАНДА 00 010 1010 МZ2 СЧ
// СТРОКА
// GENERATED/FROM-LST perekh.lst:1301 N_GEN 1204 КОМАНДА 00 26 03137  ПО    МZК2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101002603137
    emit_word(W_0604, f);
    // --- WORD 0605 @ 003135 ---
// GENERATED/FROM-LST perekh.lst:1302 N_GEN 1205 КОМАНДА 00 011 3674 И Е24П1
// GENERATED/FROM-LST perekh.lst:1303 N_GEN 1206 КОМАНДА 00 012 1010 НТЖ СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367400121010
    emit_word(W_0605, f);
    // --- WORD 0606 @ 003136 ---
// GENERATED/FROM-LST perekh.lst:1304 N_GEN 1207 КОМАНДА 00 26 03140 ПО МZК1 -
// НОМЕР СТРОКИ НЕ ПРЕВЗОШЕЛ 24Р.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260314002200000
    emit_word(W_0606, f);
    // === SECTION: МZК2 ===
    // --- WORD 0607 @ 003137 ---
// GENERATED/FROM-LST perekh.lst:1306 N_GEN 1208 КОМАНДА 00 010 3542 МZК2 СЧ
// L144
// GENERATED/FROM-LST perekh.lst:1307 N_GEN 1209 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010354200001010
    emit_word(W_0607, f);
    // === SECTION: МZК1 ===
    // --- WORD 0608 @ 003140 ---
// GENERATED/FROM-LST perekh.lst:1308 N_GEN 1210 КОМАНДА 00 010 1010 МZК1 СЧ
// СТРОКА
// GENERATED/FROM-LST perekh.lst:1309 N_GEN 1211 КОМАНДА 04 24 00000  УИА   (М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101022400000
    emit_word(W_0608, f);
    // === SECTION: МZК ===
    // --- WORD 0609 @ 003141 ---
// GENERATED/FROM-LST perekh.lst:1310 N_GEN 1212 КОМАНДА 00 26 03144 МZК ПО МZ1
// GENERATED/FROM-LST perekh.lst:1311 N_GEN 1213 КОМАНДА 05 25 00010 СЛИА 8(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260314426500010
    emit_word(W_0609, f);
    // --- WORD 0610 @ 003142 ---
// GENERATED/FROM-LST perekh.lst:1312 N_GEN 1214 КОМАНДА 04 25 00001 СЛИА 1(М4)
// GENERATED/FROM-LST perekh.lst:1313 N_GEN 1215 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2250000100360110
    emit_word(W_0610, f);
    // --- WORD 0611 @ 003143 ---
// GENERATED/FROM-LST perekh.lst:1316 N_GEN 1216 КОМАНДА 00 30 03141  ПБ    МZК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300314102200000
    emit_word(W_0611, f);
    // === SECTION: МZ1 ===
    // --- WORD 0612 @ 003144 ---
// GENERATED/FROM-LST perekh.lst:1318 N_GEN 1217 КОМАНДА 00 010 1010 МZ1 СЧ
// СТРОКА
// GENERATED/FROM-LST perekh.lst:1319 N_GEN 1218 КОМАНДА 05 036 0100 СДА 64(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101024360100
    emit_word(W_0612, f);
    // --- WORD 0613 @ 003145 ---
// GENERATED/FROM-LST perekh.lst:1320 N_GEN 1219 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST perekh.lst:1321 N_GEN 1220 КОМАНДА 01 000 0000 ЗП (М1) -
// ПЕРВОЕ СЛОВО
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000004000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 003146 ---
// GENERATED/FROM-LST perekh.lst:1322 N_GEN 1221 КОМАНДА 00 010 3660  СЧ    L3
// GENERATED/FROM-LST perekh.lst:1323 N_GEN 1222 КОМАНДА 00 013 3660  СЛЦ   L3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010366000133660
    emit_word(W_0614, f);
    // --- WORD 0615 @ 003147 ---
// GENERATED/FROM-LST perekh.lst:1324 N_GEN 1223 КОМАНДА 00 015 3557 ИЛИ С0 -
// ДЕЛИТЕЛЬ НА 6.
// GENERATED/FROM-LST perekh.lst:1325 N_GEN 1224 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015355700370022
    emit_word(W_0615, f);
    // --- WORD 0616 @ 003150 ---
// GENERATED/FROM-LST perekh.lst:1326 N_GEN 1225 КОМАНДА 00 004 0000  СЛ    (0)
// GENERATED/FROM-LST perekh.lst:1327 N_GEN 1226 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004000000001021
    emit_word(W_0616, f);
    // --- WORD 0617 @ 003151 ---
// GENERATED/FROM-LST perekh.lst:1328 N_GEN 1227 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST perekh.lst:1329 N_GEN 1228 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700420004
    emit_word(W_0617, f);
    // --- WORD 0618 @ 003152 ---
// GENERATED/FROM-LST perekh.lst:1330 N_GEN 1229 КОМАНДА 00 004 1006 СЛ LПОЗЗ
// GENERATED/FROM-LST perekh.lst:1331 N_GEN 1230 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004100600053711
    emit_word(W_0618, f);
    // --- WORD 0619 @ 003153 ---
// GENERATED/FROM-LST perekh.lst:1332 N_GEN 1231 КОМАНДА 00 015 3557  ИЛИ   С0
// GENERATED/FROM-LST perekh.lst:1333 N_GEN 1232 КОМАНДА 00 037 0022  РЖА   ’22’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015355700370022
    emit_word(W_0619, f);
    // --- WORD 0620 @ 003154 ---
// GENERATED/FROM-LST perekh.lst:1334 N_GEN 1233 КОМАНДА 00 004 0000 СЛ (0) -
// ЧИСЛО ЗАПИСЫВАЕМЫХ СИМВОЛОВ.
// GENERATED/FROM-LST perekh.lst:1335 N_GEN 1234 КОМАНДА 00 016 1021  ДЕЛ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0004000000161021
    emit_word(W_0620, f);
    // --- WORD 0621 @ 003155 ---
// GENERATED/FROM-LST perekh.lst:1336 N_GEN 1235 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST perekh.lst:1337 N_GEN 1236 КОМАНДА 00 004 3557  СЛ    С0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700043557
    emit_word(W_0621, f);
    // --- WORD 0622 @ 003156 ---
// GENERATED/FROM-LST perekh.lst:1338 N_GEN 1237 КОМАНДА 00 011 3552  И     L37
// GENERATED/FROM-LST perekh.lst:1339 N_GEN 1238 КОМАНДА 00 004 3711  СЛ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011355200043711
    emit_word(W_0622, f);
    // --- WORD 0623 @ 003157 ---
// GENERATED/FROM-LST perekh.lst:1340 N_GEN 1239 КОМАНДА 00 040 0002 УИ М2 -
// ЧИСЛО ЗАПИСЫВАЕМЫХ СЛОВ
// GENERATED/FROM-LST perekh.lst:1341 N_GEN 1240 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000200400003
    emit_word(W_0623, f);
    // --- WORD 0624 @ 003160 ---
// GENERATED/FROM-LST perekh.lst:1342 N_GEN 1241 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:1343 N_GEN 1242 КОМАНДА 00 000 1003 ЗП ЗПСЛОВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371100001003
    emit_word(W_0624, f);
    // --- WORD 0625 @ 003161 ---
// GENERATED/FROM-LST perekh.lst:1344 N_GEN 1243 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST perekh.lst:1345 N_GEN 1244 КОМАНДА 00 000 1004 ЗП ЧБАЙТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000400001004
    emit_word(W_0625, f);
    // --- WORD 0626 @ 003162 ---
// GENERATED/FROM-LST perekh.lst:1346 N_GEN 1245 КОМАНДА 02 25 00001 СЛИА 1(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1250000102200000
    emit_word(W_0626, f);
    // === SECTION: МП ===
    // --- WORD 0627 @ 003163 ---
// GENERATED/FROM-LST perekh.lst:1348 N_GEN 1246 КОМАНДА 01 010 0001 МП СЧ 1(М1)
// - ПЕРЕПИСЬ ОСТАЛЬНОЙ ИНФ.ЗА НОМЕРОМ СТР.
// GENERATED/FROM-LST perekh.lst:1349 N_GEN 1247 КОМАНДА 05 036 0100 СДА 64(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0410000124360100
    emit_word(W_0627, f);
    // --- WORD 0628 @ 003164 ---
// GENERATED/FROM-LST perekh.lst:1350 N_GEN 1248 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1351 N_GEN 1249 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100310000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 003165 ---
// GENERATED/FROM-LST perekh.lst:1352 N_GEN 1250 КОМАНДА 01 000 0001 ЗП 1(М1)
// GENERATED/FROM-LST perekh.lst:1353 N_GEN 1251 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000100101021
    emit_word(W_0629, f);
    // --- WORD 0630 @ 003166 ---
// GENERATED/FROM-LST perekh.lst:1354 N_GEN 1252 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST perekh.lst:1355 N_GEN 1253 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000004000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 003167 ---
// GENERATED/FROM-LST perekh.lst:1356 N_GEN 1254 КОМАНДА 01 25 00001 СЛИА 1(М1)
// GENERATED/FROM-LST perekh.lst:1357 N_GEN 1255 КОМАНДА 03 25 77777 СЛИА -1(М3)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0650000116577777
    emit_word(W_0631, f);
    // --- WORD 0632 @ 003170 ---
// GENERATED/FROM-LST perekh.lst:1358 N_GEN 1256 КОМАНДА 03 35 03163 ПИНО МП(М3)
// GENERATED/FROM-LST perekh.lst:1359 N_GEN 1257 КОМАНДА 00 010 1011 СЧ ХВОСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1750316300101011
    emit_word(W_0632, f);
    // --- WORD 0633 @ 003171 ---
// GENERATED/FROM-LST perekh.lst:1361 N_GEN 1258 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103336
    emit_word(W_0633, f);
    // --- WORD 0634 @ 003172 ---
// GENERATED/FROM-LST perekh.lst:1363 N_GEN 1259 КОМАНДА 11 31 03427 ПВ
// НАЙДИ(М11) - НАЙДЕМ МЕСТО В ЗОНЕ,ГДЕ ПОСЛ.СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103427
    emit_word(W_0634, f);
    // --- WORD 0635 @ 003173 ---
// GENERATED/FROM-LST perekh.lst:1364 N_GEN 1260 КОМАНДА 00 27 03234 ПЕ НАШЛИ -
// СМ=АДРЕС
// GENERATED/FROM-LST perekh.lst:1365 N_GEN 1261 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270323400103711
    emit_word(W_0635, f);
    // --- WORD 0636 @ 003174 ---
// GENERATED/FROM-LST perekh.lst:1366 N_GEN 1262 КОМАНДА 00 000 1066 ЗП LL -
// ’ФЛАГ’
// GENERATED/FROM-LST perekh.lst:1367 N_GEN 1263 КОМАНДА 00 010 1011 СЧ ХВОСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106600101011
    emit_word(W_0636, f);
    // --- WORD 0637 @ 003175 ---
// GENERATED/FROM-LST perekh.lst:1368 N_GEN 1264 КОМАНДА 00 000 1020 ЗП Р3 -
// ТЕКУЩИЙ АДР.ПОИСКА
// GENERATED/FROM-LST perekh.lst:1369 N_GEN 1265 КОМАНДА 00 011 3556 И Е17П11
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102000113556
    emit_word(W_0637, f);
    // --- WORD 0638 @ 003176 ---
// GENERATED/FROM-LST perekh.lst:1370 N_GEN 1266 КОМАНДА 00 26 03201 ПО N1 -
// ХВОСТ В 0-Й ЗОНЕ
// GENERATED/FROM-LST perekh.lst:1371 N_GEN 1267 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260320100100000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 003177 ---
// GENERATED/FROM-LST perekh.lst:1373 N_GEN 1268 КОМАНДА 11 31 03427 ПВ
// НАЙДИ(М11) -ПОИСК В 0-Й ЗОНЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103427
    emit_word(W_0639, f);
    // --- WORD 0640 @ 003200 ---
// GENERATED/FROM-LST perekh.lst:1374 N_GEN 1269 КОМАНДА 00 27 03234 ПЕ НАШЛИ
// GENERATED/FROM-LST perekh.lst:1375 N_GEN 1270 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270323400101020
    emit_word(W_0640, f);
    // === SECTION: N1 ===
    // --- WORD 0641 @ 003201 ---
// GENERATED/FROM-LST perekh.lst:1376 N_GEN 1271 КОМАНДА 14 24 77774 N1 УИА
// -4(М14)
// GENERATED/FROM-LST perekh.lst:1377 N_GEN 1272 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777400360112
    emit_word(W_0641, f);
    // --- WORD 0642 @ 003202 ---
// GENERATED/FROM-LST perekh.lst:1378 N_GEN 1273 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102102200000
    emit_word(W_0642, f);
    // === SECTION: N2 ===
    // --- WORD 0643 @ 003203 ---
// GENERATED/FROM-LST perekh.lst:1382 N_GEN 1274 КОМАНДА 14 010 1027 N2 СЧ
// ЛИСТЫ+4(М14)
// GENERATED/FROM-LST perekh.lst:1383 N_GEN 1275 КОМАНДА 00 26 03216  ПО    NN
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102702603216
    emit_word(W_0643, f);
    // --- WORD 0644 @ 003204 ---
// GENERATED/FROM-LST perekh.lst:1384 N_GEN 1276 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST perekh.lst:1385 N_GEN 1277 КОМАНДА 00 26 03216 ПО NN - В
// 0-Й ЗОНЕ УЖЕ ИСКАЛИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011354402603216
    emit_word(W_0644, f);
    // --- WORD 0645 @ 003205 ---
// GENERATED/FROM-LST perekh.lst:1386 N_GEN 1278 КОМАНДА 00 012 1020  НТЖ   Р3
// GENERATED/FROM-LST perekh.lst:1387 N_GEN 1279 КОМАНДА 00 26 03216 ПО NN - В
// ХВОСТОВОЙ ЗОНЕ ИСКАЛИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012102002603216
    emit_word(W_0645, f);
    // --- WORD 0646 @ 003206 ---
// GENERATED/FROM-LST perekh.lst:1388 N_GEN 1280 КОМАНДА 00 010 1066  СЧ    LL
// GENERATED/FROM-LST perekh.lst:1389 N_GEN 1281 КОМАНДА 00 26 03211  ПО    N3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010106602603211
    emit_word(W_0646, f);
    // --- WORD 0647 @ 003207 ---
// GENERATED/FROM-LST perekh.lst:1390 N_GEN 1282 КОМАНДА 14 010 1027 СЧ
// ЛИСТЫ+4(М14)
// GENERATED/FROM-LST perekh.lst:1391 N_GEN 1283 КОМАНДА 00 011 3633  И     L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102700113633
    emit_word(W_0647, f);
    // --- WORD 0648 @ 003210 ---
// GENERATED/FROM-LST perekh.lst:1392 N_GEN 1284 КОМАНДА 00 26 03216  ПО    NN
// GENERATED/FROM-LST perekh.lst:1393 N_GEN 1285 КОМАНДА 00 30 03213  ПБ    N4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260321603003213
    emit_word(W_0648, f);
    // === SECTION: N3 ===
    // --- WORD 0649 @ 003211 ---
// GENERATED/FROM-LST perekh.lst:1394 N_GEN 1286 КОМАНДА 14 010 1027 N3 СЧ
// ЛИСТЫ+4(М14)
// GENERATED/FROM-LST perekh.lst:1395 N_GEN 1287 КОМАНДА 00 011 3633  И     L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102700113633
    emit_word(W_0649, f);
    // --- WORD 0650 @ 003212 ---
// GENERATED/FROM-LST perekh.lst:1396 N_GEN 1288 КОМАНДА 00 27 03216  ПЕ    NN
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270321602200000
    emit_word(W_0650, f);
    // === SECTION: N4 ===
    // --- WORD 0651 @ 003213 ---
// GENERATED/FROM-LST perekh.lst:1398 N_GEN 1289 КОМАНДА 14 010 1027 N4 СЧ
// ЛИСТЫ+4(М14)
// GENERATED/FROM-LST perekh.lst:1399 N_GEN 1290 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102700113544
    emit_word(W_0651, f);
    // --- WORD 0652 @ 003214 ---
// GENERATED/FROM-LST perekh.lst:1400 N_GEN 1291 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST perekh.lst:1401 N_GEN 1292 КОМАНДА 11 31 03427 ПВ
// НАЙДИ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006647103427
    emit_word(W_0652, f);
    // --- WORD 0653 @ 003215 ---
// GENERATED/FROM-LST perekh.lst:1402 N_GEN 1293 КОМАНДА 00 27 03234 ПЕ НАШЛИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270323402200000
    emit_word(W_0653, f);
    // === SECTION: NN ===
    // --- WORD 0654 @ 003216 ---
// GENERATED/FROM-LST perekh.lst:1404 N_GEN 1294 КОМАНДА 14 37 03203 NN ЦИКЛ
// N2(М14)
// GENERATED/FROM-LST perekh.lst:1405 N_GEN 1295 КОМАНДА 00 010 1066  СЧ    LL
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370320300101066
    emit_word(W_0654, f);
    // --- WORD 0655 @ 003217 ---
// GENERATED/FROM-LST perekh.lst:1406 N_GEN 1296 КОМАНДА 00 26 03221  ПО    НК
// GENERATED/FROM-LST perekh.lst:1407 N_GEN 1297 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260322100100000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 003220 ---
// GENERATED/FROM-LST perekh.lst:1408 N_GEN 1298 КОМАНДА 00 000 1066  ЗП    LL
// GENERATED/FROM-LST perekh.lst:1409 N_GEN 1299 КОМАНДА 00 30 03201  ПБ    N1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106603003201
    emit_word(W_0656, f);
    // === SECTION: НК ===
    // --- WORD 0657 @ 003221 ---
// GENERATED/FROM-LST perekh.lst:1410 N_GEN 1300 КОМАНДА 00 010 1000 НК СЧ LF
// GENERATED/FROM-LST perekh.lst:1411 N_GEN 1301 КОМАНДА 00 27 03272 ПЕ ИСКЛ -
// УЖЕ ИСКЛЮЧАЛИ СТРОКУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100002703272
    emit_word(W_0657, f);
    // --- WORD 0658 @ 003222 ---
// GENERATED/FROM-LST perekh.lst:1412 N_GEN 1302 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST perekh.lst:1413 N_GEN 1303 КОМАНДА 00 036 0066 СДА 64-10 -
// ПОПЫТКА ИСКАТЬ В N+1 ЗОНЕ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371100360066
    emit_word(W_0658, f);
    // --- WORD 0659 @ 003223 ---
// GENERATED/FROM-LST perekh.lst:1414 N_GEN 1304 КОМАНДА 00 013 1020  СЛЦ   Р3
// GENERATED/FROM-LST perekh.lst:1415 N_GEN 1305 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013102000001020
    emit_word(W_0659, f);
    // --- WORD 0660 @ 003224 ---
// GENERATED/FROM-LST perekh.lst:1416 N_GEN 1306 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST perekh.lst:1417 N_GEN 1307 КОМАНДА 00 005 1022 ВЧ ЧИСЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011200051022
    emit_word(W_0660, f);
    // --- WORD 0661 @ 003225 ---
// GENERATED/FROM-LST perekh.lst:1418 N_GEN 1308 КОМАНДА 00 27 03231  ПЕ    NК1
// GENERATED/FROM-LST perekh.lst:1419 N_GEN 1309 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270323100100000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 003226 ---
// GENERATED/FROM-LST perekh.lst:1420 N_GEN 1310 КОМАНДА 00 000 1020 ЗП Р3 - НЕТ
// БОЛЬШЕ ЗОН
// GENERATED/FROM-LST perekh.lst:1421 N_GEN 1311 КОМАНДА 00 010 1066 СЧ LL -
// ПРОСМОТР НАЧАЛЬНЫХ ЗОН
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102000101066
    emit_word(W_0662, f);
    // --- WORD 0663 @ 003227 ---
// GENERATED/FROM-LST perekh.lst:1422 N_GEN 1312 КОМАНДА 00 27 03272 ПЕ ИСКЛ -
// УЖЕ БЫЛ -> ИСКЛЮЧ.СТРОКИ
// GENERATED/FROM-LST perekh.lst:1423 N_GEN 1313 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270327200103711
    emit_word(W_0663, f);
    // --- WORD 0664 @ 003230 ---
// GENERATED/FROM-LST perekh.lst:1424 N_GEN 1314 КОМАНДА 00 000 1066  ЗП    LL
// GENERATED/FROM-LST perekh.lst:1425 N_GEN 1315 КОМАНДА 00 30 03221  ПБ    НК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000106603003221
    emit_word(W_0664, f);
    // === SECTION: NК1 ===
    // --- WORD 0665 @ 003231 ---
// GENERATED/FROM-LST perekh.lst:1426 N_GEN 1316 КОМАНДА 00 010 1020 NК1 СЧ Р3
// GENERATED/FROM-LST perekh.lst:1427 N_GEN 1317 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11) - ЧТЕНИЕ ОЧЕРЕДНОЙ ВЫБРАННОЙ ЗОНЫ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102047103336
    emit_word(W_0665, f);
    // --- WORD 0666 @ 003232 ---
// GENERATED/FROM-LST perekh.lst:1428 N_GEN 1318 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST perekh.lst:1429 N_GEN 1319 КОМАНДА 11 31 03427 ПВ
// НАЙДИ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102047103427
    emit_word(W_0666, f);
    // --- WORD 0667 @ 003233 ---
// GENERATED/FROM-LST perekh.lst:1430 N_GEN 1320 КОМАНДА 00 26 03221  ПО    НК
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260322102200000
    emit_word(W_0667, f);
    // === SECTION: НАШЛИ ===
    // --- WORD 0668 @ 003234 ---
// GENERATED/FROM-LST perekh.lst:1432 N_GEN 1321 КОМАНДА 01 24 00107 НАШЛИ УИА
// БУФЕР-2(М1)
// GENERATED/FROM-LST perekh.lst:1433 N_GEN 1322 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640010700001020
    emit_word(W_0668, f);
    // --- WORD 0669 @ 003235 ---
// GENERATED/FROM-LST perekh.lst:1434 N_GEN 1323 КОМАНДА 00 010 1011 СЧ ХВОСТ
// GENERATED/FROM-LST perekh.lst:1435 N_GEN 1324 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101100360121
    emit_word(W_0669, f);
    // --- WORD 0670 @ 003236 ---
// GENERATED/FROM-LST perekh.lst:1436 N_GEN 1325 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST perekh.lst:1437 N_GEN 1326 КОМАНДА 00 015 3555 ИЛИ ЕЕ15 -
// ССЫЛКА ВПЕРЕД НА 1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000153555
    emit_word(W_0670, f);
    // --- WORD 0671 @ 003237 ---
// GENERATED/FROM-LST perekh.lst:1438 N_GEN 1327 КОМАНДА 01 000 0000 ЗП (М1) -
// НАЗАД - НА ХВОСТ
// GENERATED/FROM-LST perekh.lst:1439 N_GEN 1328 КОМАНДА 00 010 1006 СЧ LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000000101006
    emit_word(W_0671, f);
    // --- WORD 0672 @ 003240 ---
// GENERATED/FROM-LST perekh.lst:1440 N_GEN 1329 КОМАНДА 00 036 0071  СДА   64-7
// GENERATED/FROM-LST perekh.lst:1441 N_GEN 1330 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007104150000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 003241 ---
// GENERATED/FROM-LST perekh.lst:1442 N_GEN 1331 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST perekh.lst:1443 N_GEN 1332 КОМАНДА 00 010 1004 СЧ ЧБАЙТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000000101004
    emit_word(W_0673, f);
    // --- WORD 0674 @ 003242 ---
// GENERATED/FROM-LST perekh.lst:1446 N_GEN 1333 КОМАНДА 00 036 0073  СДА   64-5
// GENERATED/FROM-LST perekh.lst:1447 N_GEN 1334 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007300001021
    emit_word(W_0674, f);
    // --- WORD 0675 @ 003243 ---
// GENERATED/FROM-LST perekh.lst:1448 N_GEN 1335 КОМАНДА 00 010 1003 СЧ ЗПСЛОВ
// GENERATED/FROM-LST perekh.lst:1449 N_GEN 1336 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100300400002
    emit_word(W_0675, f);
    // --- WORD 0676 @ 003244 ---
// GENERATED/FROM-LST perekh.lst:1450 N_GEN 1337 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST perekh.lst:1451 N_GEN 1338 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015102104150000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 003245 ---
// GENERATED/FROM-LST perekh.lst:1452 N_GEN 1339 КОМАНДА 01 000 0000 ЗП (М1) -
// ПОДГОТОВЛЕННОЕ СЛ.СЛ.НОВОЙ СТРОКИ
// GENERATED/FROM-LST perekh.lst:1453 N_GEN 1340 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11) ЗАПИСАТЬ СЛОВО ПО АДР.Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000047103420
    emit_word(W_0677, f);
    // --- WORD 0678 @ 003246 ---
// GENERATED/FROM-LST perekh.lst:1454 N_GEN 1341 КОМАНДА 00 010 1011 СЧ ХВОСТ
// GENERATED/FROM-LST perekh.lst:1455 N_GEN 1342 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11) - РАБОТАЕМ С СЛ.СЛ.ПОСЛ.СТРОКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101147103336
    emit_word(W_0678, f);
    // --- WORD 0679 @ 003247 ---
// GENERATED/FROM-LST perekh.lst:1456 N_GEN 1343 КОМАНДА 00 015 3554 ИЛИ Е31П15
// GENERATED/FROM-LST perekh.lst:1457 N_GEN 1344 КОМАНДА 00 012 3554 НТЖ Е31П15
// - 0 В ССЫЛКУ ВПЕРЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015355400123554
    emit_word(W_0679, f);
    // --- WORD 0680 @ 003250 ---
// GENERATED/FROM-LST perekh.lst:1458 N_GEN 1345 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1459 N_GEN 1346 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100101020
    emit_word(W_0680, f);
    // --- WORD 0681 @ 003251 ---
// GENERATED/FROM-LST perekh.lst:1460 N_GEN 1347 КОМАНДА 00 036 0062 СДА 64-14
// GENERATED/FROM-LST perekh.lst:1461 N_GEN 1348 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006200151021
    emit_word(W_0681, f);
    // --- WORD 0682 @ 003252 ---
// GENERATED/FROM-LST perekh.lst:1462 N_GEN 1349 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1463 N_GEN 1350 КОМАНДА 02 24 00001 УИА 1(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102112400001
    emit_word(W_0682, f);
    // --- WORD 0683 @ 003253 ---
// GENERATED/FROM-LST perekh.lst:1464 N_GEN 1351 КОМАНДА 01 24 01021 УИА Р(М1)
// GENERATED/FROM-LST perekh.lst:1465 N_GEN 1352 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640102147103420
    emit_word(W_0683, f);
    // --- WORD 0684 @ 003254 ---
// GENERATED/FROM-LST perekh.lst:1466 N_GEN 1353 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST perekh.lst:1467 N_GEN 1354 КОМАНДА 00 000 1011 ЗП ХВОСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102000001011
    emit_word(W_0684, f);
    // --- WORD 0685 @ 003255 ---
// GENERATED/FROM-LST perekh.lst:1468 N_GEN 1355 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST perekh.lst:1469 N_GEN 1356 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371147103336
    emit_word(W_0685, f);
    // --- WORD 0686 @ 003256 ---
// GENERATED/FROM-LST perekh.lst:1470 N_GEN 1357 КОМАНДА 00 015 3567 ИЛИ Е48П32
// GENERATED/FROM-LST perekh.lst:1471 N_GEN 1358 КОМАНДА 00 012 3567 НТЖ Е48П32
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015356700123567
    emit_word(W_0686, f);
    // --- WORD 0687 @ 003257 ---
// GENERATED/FROM-LST perekh.lst:1472 N_GEN 1359 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1473 N_GEN 1360 КОМАНДА 00 010 1011 СЧ ХВОСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100101011
    emit_word(W_0687, f);
    // --- WORD 0688 @ 003260 ---
// GENERATED/FROM-LST perekh.lst:1474 N_GEN 1361 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST perekh.lst:1475 N_GEN 1362 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012100310000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 003261 ---
// GENERATED/FROM-LST perekh.lst:1476 N_GEN 1363 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST perekh.lst:1477 N_GEN 1364 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015102100001021
    emit_word(W_0689, f);
    // --- WORD 0690 @ 003262 ---
// GENERATED/FROM-LST perekh.lst:1478 N_GEN 1365 КОМАНДА 02 24 00001 УИА 1(М2)
// GENERATED/FROM-LST perekh.lst:1479 N_GEN 1366 КОМАНДА 01 24 01021 УИА Р(М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000106401021
    emit_word(W_0690, f);
    // --- WORD 0691 @ 003263 ---
// GENERATED/FROM-LST perekh.lst:1481 N_GEN 1367 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103420
    emit_word(W_0691, f);
    // --- WORD 0692 @ 003264 ---
// GENERATED/FROM-LST perekh.lst:1482 N_GEN 1368 КОМАНДА 00 010 1001  СЧ    ИР11
// GENERATED/FROM-LST perekh.lst:1483 N_GEN 1369 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100100400011
    emit_word(W_0692, f);
    // --- WORD 0693 @ 003265 ---
// GENERATED/FROM-LST perekh.lst:1484 N_GEN 1370 КОМАНДА 00 010 1002  СЧ    ИР5
// GENERATED/FROM-LST perekh.lst:1485 N_GEN 1371 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100200400005
    emit_word(W_0693, f);
    // --- WORD 0694 @ 003266 ---
// GENERATED/FROM-LST perekh.lst:1486 N_GEN 1372 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST perekh.lst:1487 N_GEN 1373 КОМАНДА 00 000 1006 ЗП LПОЗЗ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001006
    emit_word(W_0694, f);
    // --- WORD 0695 @ 003267 ---
// GENERATED/FROM-LST perekh.lst:1488 N_GEN 1374 КОМАНДА 00 000 0201  ЗП    ЧСВВ
// GENERATED/FROM-LST perekh.lst:1489 N_GEN 1375 КОМАНДА 00 010 1010 СЧ СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000020100101010
    emit_word(W_0695, f);
    // --- WORD 0696 @ 003270 ---
// GENERATED/FROM-LST perekh.lst:1490 N_GEN 1376 КОМАНДА 00 013 3711  СЛЦ   L1
// GENERATED/FROM-LST perekh.lst:1491 N_GEN 1377 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013371100001010
    emit_word(W_0696, f);
    // --- WORD 0697 @ 003271 ---
// GENERATED/FROM-LST perekh.lst:1492 N_GEN 1378 КОМАНДА 07 30 00000 ПБ (М7)
// **** ВЫХОД ****
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700000002200000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 003272 ---
// GENERATED/FROM-LST perekh.lst:1496 N_GEN 1381 КОМАНДА 00 010 3711  СЧ    L1
// GENERATED/FROM-LST perekh.lst:1497 N_GEN 1382 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371100001020
    emit_word(W_0698, f);
    // --- WORD 0699 @ 003273 ---
// GENERATED/FROM-LST perekh.lst:1498 N_GEN 1383 КОМАНДА 00 000 1000  ЗП    LF
// GENERATED/FROM-LST perekh.lst:1499 N_GEN 1384 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100047103336
    emit_word(W_0699, f);
    // === SECTION: ИСК1 ===
    // --- WORD 0700 @ 003274 ---
// GENERATED/FROM-LST perekh.lst:1500 N_GEN 1385 КОМАНДА 00 036 0116 ИСК1 СДА
// 64+14
// GENERATED/FROM-LST perekh.lst:1501 N_GEN 1386 КОМАНДА 00 011 3673 И Е17П1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036011600113673
    emit_word(W_0700, f);
    // --- WORD 0701 @ 003275 ---
// GENERATED/FROM-LST perekh.lst:1502 N_GEN 1387 КОМАНДА 16 24 00012 УИА
// ’12’(М16)
// GENERATED/FROM-LST perekh.lst:1503 N_GEN 1388 КОМАНДА 00 000 1031  ЗП    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240001200001031
    emit_word(W_0701, f);
    // --- WORD 0702 @ 003276 ---
// GENERATED/FROM-LST perekh.lst:1504 N_GEN 1389 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST perekh.lst:1505 N_GEN 1390 КОМАНДА 00 26 03515  ПО    ОШБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012371102603515
    emit_word(W_0702, f);
    // --- WORD 0703 @ 003277 ---
// GENERATED/FROM-LST perekh.lst:1506 N_GEN 1391 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST perekh.lst:1507 N_GEN 1392 КОМАНДА 04 31 03102 ПВ NСТР(М4)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103123103102
    emit_word(W_0703, f);
    // --- WORD 0704 @ 003300 ---
// GENERATED/FROM-LST perekh.lst:1508 N_GEN 1393 КОМАНДА 00 26 03304  ПО    ИСК
// GENERATED/FROM-LST perekh.lst:1511 N_GEN 1394 КОМАНДА 00 012 3711  НТЖ   L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260330400123711
    emit_word(W_0704, f);
    // --- WORD 0705 @ 003301 ---
// GENERATED/FROM-LST perekh.lst:1512 N_GEN 1395 КОМАНДА 00 27 03304  ПЕ    ИСК
// GENERATED/FROM-LST perekh.lst:1513 N_GEN 1396 КОМАНДА 00 010 1031 СЧ Р2 -
// СТРОКУ С НОМЕРОМ 1 НЕ ИСКЛЮЧАЕМ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270330400101031
    emit_word(W_0705, f);
    // --- WORD 0706 @ 003302 ---
// GENERATED/FROM-LST perekh.lst:1514 N_GEN 1397 КОМАНДА 00 000 1020  ЗП    Р3
// GENERATED/FROM-LST perekh.lst:1515 N_GEN 1398 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102000101021
    emit_word(W_0706, f);
    // --- WORD 0707 @ 003303 ---
// GENERATED/FROM-LST perekh.lst:1516 N_GEN 1399 КОМАНДА 00 30 03274  ПБ    ИСК1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300327402200000
    emit_word(W_0707, f);
    // === SECTION: ИСК ===
    // --- WORD 0708 @ 003304 ---
// GENERATED/FROM-LST perekh.lst:1518 N_GEN 1400 КОМАНДА 00 010 1021 ИСК СЧ Р
// GENERATED/FROM-LST perekh.lst:1519 N_GEN 1401 КОМАНДА 00 036 0116 СДА 64+14
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100360116
    emit_word(W_0708, f);
    // --- WORD 0709 @ 003305 ---
// GENERATED/FROM-LST perekh.lst:1520 N_GEN 1402 КОМАНДА 00 011 3673 И Е17П1
// GENERATED/FROM-LST perekh.lst:1521 N_GEN 1403 КОМАНДА 00 000 0153 ЗП LLЛЛLL
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367300000153
    emit_word(W_0709, f);
    // --- WORD 0710 @ 003306 ---
// GENERATED/FROM-LST perekh.lst:1523 N_GEN 1404 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103336
    emit_word(W_0710, f);
    // --- WORD 0711 @ 003307 ---
// GENERATED/FROM-LST perekh.lst:1524 N_GEN 1405 КОМАНДА 00 000 0107 ЗП БУФЕР-2
// GENERATED/FROM-LST perekh.lst:1525 N_GEN 1406 КОМАНДА 00 036 0057 СДА 64-17
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000010700360057
    emit_word(W_0711, f);
    // --- WORD 0712 @ 003310 ---
// GENERATED/FROM-LST perekh.lst:1526 N_GEN 1407 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST perekh.lst:1527 N_GEN 1408 КОМАНДА 00 012 1031  НТЖ   Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000121031
    emit_word(W_0712, f);
    // --- WORD 0713 @ 003311 ---
// GENERATED/FROM-LST perekh.lst:1528 N_GEN 1409 КОМАНДА 16 24 00013 УИА
// ’13’(М16)
// GENERATED/FROM-LST perekh.lst:1529 N_GEN 1410 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240001302703515
    emit_word(W_0713, f);
    // --- WORD 0714 @ 003312 ---
// GENERATED/FROM-LST perekh.lst:1530 N_GEN 1411 КОМАНДА 01 24 00107 УИА
// БУФЕР-2(М1)
// GENERATED/FROM-LST perekh.lst:1531 N_GEN 1412 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640010704100000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 003313 ---
// GENERATED/FROM-LST perekh.lst:1532 N_GEN 1413 КОМАНДА 00 015 3567 ИЛИ Е48П32
// GENERATED/FROM-LST perekh.lst:1533 N_GEN 1414 КОМАНДА 00 012 3567 НТЖ Е48П32
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015356700123567
    emit_word(W_0715, f);
    // --- WORD 0716 @ 003314 ---
// GENERATED/FROM-LST perekh.lst:1534 N_GEN 1415 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST perekh.lst:1535 N_GEN 1416 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000000101020
    emit_word(W_0716, f);
    // --- WORD 0717 @ 003315 ---
// GENERATED/FROM-LST perekh.lst:1536 N_GEN 1417 КОМАНДА 00 036 0121 СДА 64+17
// GENERATED/FROM-LST perekh.lst:1537 N_GEN 1418 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036012100310000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 003316 ---
// GENERATED/FROM-LST perekh.lst:1538 N_GEN 1419 КОМАНДА 01 015 0000  ИЛИ   (М1)
// GENERATED/FROM-LST perekh.lst:1539 N_GEN 1420 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0415000004000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 003317 ---
// GENERATED/FROM-LST perekh.lst:1540 N_GEN 1421 КОМАНДА 02 24 00001 УИА 1(М2)
// GENERATED/FROM-LST perekh.lst:1541 N_GEN 1422 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1240000147103420
    emit_word(W_0719, f);
    // --- WORD 0720 @ 003320 ---
// GENERATED/FROM-LST perekh.lst:1542 N_GEN 1423 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST perekh.lst:1543 N_GEN 1424 КОМАНДА 00 036 0057 СДА 64-17
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102100360057
    emit_word(W_0720, f);
    // --- WORD 0721 @ 003321 ---
// GENERATED/FROM-LST perekh.lst:1544 N_GEN 1425 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST perekh.lst:1545 N_GEN 1426 КОМАНДА 00 012 1020  НТЖ   Р3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0031000000121020
    emit_word(W_0721, f);
    // --- WORD 0722 @ 003322 ---
// GENERATED/FROM-LST perekh.lst:1546 N_GEN 1427 КОМАНДА 16 24 00013 УИА
// ’13’(М16)
// GENERATED/FROM-LST perekh.lst:1547 N_GEN 1428 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240001302703515
    emit_word(W_0722, f);
    // --- WORD 0723 @ 003323 ---
// GENERATED/FROM-LST perekh.lst:1548 N_GEN 1429 КОМАНДА 00 010 1020  СЧ    Р3
// GENERATED/FROM-LST perekh.lst:1549 N_GEN 1430 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102047103336
    emit_word(W_0723, f);
    // --- WORD 0724 @ 003324 ---
// GENERATED/FROM-LST perekh.lst:1550 N_GEN 1431 КОМАНДА 00 015 3554 ИЛИ Е31П15
// GENERATED/FROM-LST perekh.lst:1551 N_GEN 1432 КОМАНДА 00 012 3554 НТЖ Е31П15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015355400123554
    emit_word(W_0724, f);
    // --- WORD 0725 @ 003325 ---
// GENERATED/FROM-LST perekh.lst:1552 N_GEN 1433 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST perekh.lst:1553 N_GEN 1434 КОМАНДА 00 010 0153 СЧ LLЛЛLL
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102100100153
    emit_word(W_0725, f);
    // --- WORD 0726 @ 003326 ---
// GENERATED/FROM-LST perekh.lst:1554 N_GEN 1435 КОМАНДА 00 036 0062 СДА 64-14
// GENERATED/FROM-LST perekh.lst:1555 N_GEN 1436 КОМАНДА 00 015 1021  ИЛИ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006200151021
    emit_word(W_0726, f);
    // --- WORD 0727 @ 003327 ---
// GENERATED/FROM-LST perekh.lst:1556 N_GEN 1437 КОМАНДА 01 000 0000  ЗП    (М1)
// GENERATED/FROM-LST perekh.lst:1557 N_GEN 1438 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0400000047103420
    emit_word(W_0727, f);
    // --- WORD 0728 @ 003330 ---
// GENERATED/FROM-LST perekh.lst:1558 N_GEN 1439 КОМАНДА 01 24 01021 УИА Р(М1)
// GENERATED/FROM-LST perekh.lst:1559 N_GEN 1440 КОМАНДА 00 010 1031  СЧ    Р2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640102100101031
    emit_word(W_0728, f);
    // --- WORD 0729 @ 003331 ---
// GENERATED/FROM-LST perekh.lst:1561 N_GEN 1441 КОМАНДА 11 31 03336 ПВ
// ЧТСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103336
    emit_word(W_0729, f);
    // --- WORD 0730 @ 003332 ---
// GENERATED/FROM-LST perekh.lst:1562 N_GEN 1442 КОМАНДА 00 015 3567  ИЛИ   СВОБ
// GENERATED/FROM-LST perekh.lst:1563 N_GEN 1443 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015356700001021
    emit_word(W_0730, f);
    // --- WORD 0731 @ 003333 ---
// GENERATED/FROM-LST perekh.lst:1565 N_GEN 1444 КОМАНДА 11 31 03420 ПВ
// ЗПСЛ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000047103420
    emit_word(W_0731, f);
    // --- WORD 0732 @ 003334 ---
// GENERATED/FROM-LST perekh.lst:1566 N_GEN 1445 КОМАНДА 00 010 1021  СЧ    Р
// GENERATED/FROM-LST perekh.lst:1567 N_GEN 1446 КОМАНДА 11 31 03427 ПВ
// НАЙДИ(М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102147103427
    emit_word(W_0732, f);
    // --- WORD 0733 @ 003335 ---
// GENERATED/FROM-LST perekh.lst:1568 N_GEN 1447 КОМАНДА 00 26 03272  ПО    ИСКЛ
// GENERATED/FROM-LST perekh.lst:1569 N_GEN 1448 КОМАНДА 00 30 03234 ПБ НАШЛИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260327203003234
    emit_word(W_0733, f);
    // === SECTION: ЧТСЛ ===
    // --- WORD 0734 @ 003336 ---
// GENERATED/FROM-LST perekh.lst:1571 N_GEN 1450 КОМАНДА 00 000 1016 ЧТСЛ ЗП LР
// GENERATED/FROM-LST perekh.lst:1572 N_GEN 1451 КОМАНДА 00 036 0112 СДА 64+10
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101600360112
    emit_word(W_0734, f);
    // --- WORD 0735 @ 003337 ---
// GENERATED/FROM-LST perekh.lst:1573 N_GEN 1452 КОМАНДА 00 000 1015  ЗП    LР1
// GENERATED/FROM-LST perekh.lst:1576 N_GEN 1453 КОМАНДА 00 000 1032  ЗП    АБС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101500001032
    emit_word(W_0735, f);
    // --- WORD 0736 @ 003340 ---
// GENERATED/FROM-LST perekh.lst:1577 N_GEN 1454 КОМАНДА 00 010 1013  СЧ    НУ
// GENERATED/FROM-LST perekh.lst:1578 N_GEN 1455 КОМАНДА 00 036 0064 СДА 64-12
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101300360064
    emit_word(W_0736, f);
    // --- WORD 0737 @ 003341 ---
// GENERATED/FROM-LST perekh.lst:1579 N_GEN 1456 КОМАНДА 00 000 2152  ЗП    А38
// GENERATED/FROM-LST perekh.lst:1580 N_GEN 1457 КОМАНДА 00 010 1016  СЧ    LР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000215200101016
    emit_word(W_0737, f);
    // --- WORD 0738 @ 003342 ---
// GENERATED/FROM-LST perekh.lst:1581 N_GEN 1458 КОМАНДА 00 012 3545  НТЖ   ВСЕД
// GENERATED/FROM-LST perekh.lst:1582 N_GEN 1459 КОМАНДА 00 26 03356 ПО ТЧ10 -
// СМ:=ВСЕЕД -> КОНЕЦ:ЗАПИСАТЬ ВСЕ ЗОНЫ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012354502603356
    emit_word(W_0738, f);
    // --- WORD 0739 @ 003343 ---
// GENERATED/FROM-LST perekh.lst:1583 N_GEN 1460 КОМАНДА 14 24 77774 УИА -4(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777402200000
    emit_word(W_0739, f);
    // === SECTION: ТЧ ===
    // --- WORD 0740 @ 003344 ---
// GENERATED/FROM-LST perekh.lst:1585 N_GEN 1461 КОМАНДА 14 010 1027 ТЧ СЧ
// ЛИСТЫ+4(М14) - ПОИСК ЗАДАННОГО АДРЕСА В ОЗУ
// GENERATED/FROM-LST perekh.lst:1586 N_GEN 1462 КОМАНДА 00 26 03347  ПО    ТЧ1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102702603347
    emit_word(W_0740, f);
    // --- WORD 0741 @ 003345 ---
// GENERATED/FROM-LST perekh.lst:1587 N_GEN 1463 КОМАНДА 00 012 1015  НТЖ   LР1
// GENERATED/FROM-LST perekh.lst:1588 N_GEN 1464 КОМАНДА 00 012 2152  НТЖ   А38
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012101500122152
    emit_word(W_0741, f);
    // --- WORD 0742 @ 003346 ---
// GENERATED/FROM-LST perekh.lst:1589 N_GEN 1465 КОМАНДА 00 011 3544  И     L177
// GENERATED/FROM-LST perekh.lst:1590 N_GEN 1466 КОМАНДА 00 26 03407 ПО ТЧ8 -
// НАЙДЕН ЛИСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011354402603407
    emit_word(W_0742, f);
    // === SECTION: ТЧ1 ===
    // --- WORD 0743 @ 003347 ---
// GENERATED/FROM-LST perekh.lst:1591 N_GEN 1467 КОМАНДА 14 37 03344 ТЧ1 ЦИКЛ
// ТЧ(М14)
// GENERATED/FROM-LST perekh.lst:1592 N_GEN 1468 КОМАНДА 14 24 77774 УИА -4(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370334462477774
    emit_word(W_0743, f);
    // --- WORD 0744 @ 003350 ---
// GENERATED/FROM-LST perekh.lst:1593 N_GEN 1469 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST perekh.lst:1594 N_GEN 1470 КОМАНДА 13 24 00000 УИА (М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000056400000
    emit_word(W_0744, f);
    // === SECTION: ТЧ2 ===
    // --- WORD 0745 @ 003351 ---
// GENERATED/FROM-LST perekh.lst:1595 N_GEN 1471 КОМАНДА 14 010 1027 ТЧ2 СЧ
// ЛИСТЫ+4(М14) - ПОИСК НЕЗАДЕЙСТВОВАННЫХ ЛИСТОВ
// GENERATED/FROM-LST perekh.lst:1596 N_GEN 1472 КОМАНДА 00 26 03374  ПО    ТЧ3
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102702603374
    emit_word(W_0745, f);
    // --- WORD 0746 @ 003352 ---
// GENERATED/FROM-LST perekh.lst:1597 N_GEN 1473 КОМАНДА 00 011 3633  И     L48
// GENERATED/FROM-LST perekh.lst:1598 N_GEN 1474 КОМАНДА 00 27 03354  ПЕ    ТЧ4
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011363302703354
    emit_word(W_0746, f);
    // --- WORD 0747 @ 003353 ---
// GENERATED/FROM-LST perekh.lst:1599 N_GEN 1475 КОМАНДА 14 044 0013 УИИ
// М13(М14)
// GENERATED/FROM-LST perekh.lst:1600 N_GEN 1476 КОМАНДА 13 25 77777 СЛИА
// -1(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6044001356577777
    emit_word(W_0747, f);
    // === SECTION: ТЧ4 ===
    // --- WORD 0748 @ 003354 ---
// GENERATED/FROM-LST perekh.lst:1601 N_GEN 1477 КОМАНДА 14 37 03351 ТЧ4 ЦИКЛ
// ТЧ2(М14)
// GENERATED/FROM-LST perekh.lst:1602 N_GEN 1478 КОМАНДА 13 044 0014 УИИ
// М14(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370335154440014
    emit_word(W_0748, f);
    // --- WORD 0749 @ 003355 ---
// GENERATED/FROM-LST perekh.lst:1603 N_GEN 1479 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST perekh.lst:1604 N_GEN 1480 КОМАНДА 13 35 03374 ПИНО
// ТЧ3(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000157503374
    emit_word(W_0749, f);
    // === SECTION: ТЧ10 ===
    // --- WORD 0750 @ 003356 ---
// GENERATED/FROM-LST perekh.lst:1605 N_GEN 1481 КОМАНДА 13 24 77774 ТЧ10 УИА
// -4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777402200000
    emit_word(W_0750, f);
    // === SECTION: ТЧ5 ===
    // --- WORD 0751 @ 003357 ---
// GENERATED/FROM-LST perekh.lst:1607 N_GEN 1482 КОМАНДА 13 010 1027 ТЧ5 СЧ
// ЛИСТЫ+4(М13)
// GENERATED/FROM-LST perekh.lst:1608 N_GEN 1483 КОМАНДА 00 011 3633  И     L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410102700113633
    emit_word(W_0751, f);
    // --- WORD 0752 @ 003360 ---
// GENERATED/FROM-LST perekh.lst:1609 N_GEN 1484 КОМАНДА 00 26 03366  ПО    ТЧ6
// GENERATED/FROM-LST perekh.lst:1610 N_GEN 1485 КОМАНДА 13 015 1027 ИЛИ
// ЛИСТЫ+4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260336654151027
    emit_word(W_0752, f);
    // --- WORD 0753 @ 003361 ---
// GENERATED/FROM-LST perekh.lst:1611 N_GEN 1486 КОМАНДА 00 015 3561  ИЛИ   L40
// GENERATED/FROM-LST perekh.lst:1612 N_GEN 1487 КОМАНДА 00 012 3561  НТЖ   L40
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015356100123561
    emit_word(W_0753, f);
    // --- WORD 0754 @ 003362 ---
// GENERATED/FROM-LST perekh.lst:1613 N_GEN 1488 КОМАНДА 00 012 3633  НТЖ   L48
// GENERATED/FROM-LST perekh.lst:1614 N_GEN 1489 КОМАНДА 00 000 1005  ЗП    LР2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012363300001005
    emit_word(W_0754, f);
    // --- WORD 0755 @ 003363 ---
// GENERATED/FROM-LST perekh.lst:1616 N_GEN 1490 КОМАНДА 15 31 03416 ПВ
// ЧТЕНИЕ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000067103416
    emit_word(W_0755, f);
    // --- WORD 0756 @ 003364 ---
// GENERATED/FROM-LST perekh.lst:1617 N_GEN 1491 КОМАНДА 00 010 3633  СЧ    L48
// GENERATED/FROM-LST perekh.lst:1618 N_GEN 1492 КОМАНДА 13 012 1027 НТЖ
// ЛИСТЫ+4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010363354121027
    emit_word(W_0756, f);
    // --- WORD 0757 @ 003365 ---
// GENERATED/FROM-LST perekh.lst:1619 N_GEN 1493 КОМАНДА 13 000 1027 ЗП
// ЛИСТЫ+4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400102702200000
    emit_word(W_0757, f);
    // === SECTION: ТЧ6 ===
    // --- WORD 0758 @ 003366 ---
// GENERATED/FROM-LST perekh.lst:1621 N_GEN 1494 КОМАНДА 13 37 03357 ТЧ6 ЦИКЛ
// ТЧ5(М13)
// GENERATED/FROM-LST perekh.lst:1622 N_GEN 1495 КОМАНДА 14 24 00000 УИА (М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770335762400000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 003367 ---
// GENERATED/FROM-LST perekh.lst:1623 N_GEN 1496 КОМАНДА 00 010 1016  СЧ    LР
// GENERATED/FROM-LST perekh.lst:1624 N_GEN 1497 КОМАНДА 00 012 3545  НТЖ   ВСЕД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101600123545
    emit_word(W_0759, f);
    // === SECTION: СЫ ===
    // --- WORD 0760 @ 003370 ---
// GENERATED/FROM-LST perekh.lst:1625 N_GEN 1498 КОМАНДА 00 27 03374 СЫ ПЕ ТЧ3
// GENERATED/FROM-LST perekh.lst:1626 N_GEN 1499 КОМАНДА 13 24 77774 УИА -4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270337456477774
    emit_word(W_0760, f);
    // === SECTION: СЫР ===
    // --- WORD 0761 @ 003371 ---
// GENERATED/FROM-LST perekh.lst:1627 N_GEN 1500 КОМАНДА 00 010 0000 СЫР СЧ (0)
// GENERATED/FROM-LST perekh.lst:1628 N_GEN 1501 КОМАНДА 13 000 1027 ЗП
// ЛИСТЫ+4(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000054001027
    emit_word(W_0761, f);
    // --- WORD 0762 @ 003372 ---
// GENERATED/FROM-LST perekh.lst:1629 N_GEN 1502 КОМАНДА 13 37 03371 ЦИКЛ
// СЫР(М13)
// GENERATED/FROM-LST perekh.lst:1630 N_GEN 1503 КОМАНДА 00 000 1010 ЗП СТРОКА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770337100001010
    emit_word(W_0762, f);
    // --- WORD 0763 @ 003373 ---
// GENERATED/FROM-LST perekh.lst:1631 N_GEN 1504 КОМАНДА 00 000 1000  ЗП    LF
// GENERATED/FROM-LST perekh.lst:1632 N_GEN 1505 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100047000000
    emit_word(W_0763, f);
    // === SECTION: ТЧ3 ===
    // --- WORD 0764 @ 003374 ---
// GENERATED/FROM-LST perekh.lst:1633 N_GEN 1506 КОМАНДА 14 25 00004 ТЧ3 СЛИА
// 4(М14)
// GENERATED/FROM-LST perekh.lst:1634 N_GEN 1507 КОМАНДА 00 010 1015  СЧ    LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000400101015
    emit_word(W_0764, f);
    // --- WORD 0765 @ 003375 ---
// GENERATED/FROM-LST perekh.lst:1635 N_GEN 1508 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST perekh.lst:1636 N_GEN 1509 КОМАНДА 00 004 3711  СЛ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000700043711
    emit_word(W_0765, f);
    // --- WORD 0766 @ 003376 ---
// GENERATED/FROM-LST perekh.lst:1637 N_GEN 1510 КОМАНДА 00 006 1022 ВЧОБ ЧИСЗОН
// GENERATED/FROM-LST perekh.lst:1638 N_GEN 1511 КОМАНДА 16 24 00010 УИА
// ’10’(М16) - АДРЕС ВЫХОДИТ ЗА ПРЕДЕЛЫ ФАЙЛА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0006102272400010
    emit_word(W_0766, f);
    // --- WORD 0767 @ 003377 ---
// GENERATED/FROM-LST perekh.lst:1641 N_GEN 1512 КОМАНДА 00 27 03515  ПЕ    ОШБ
// GENERATED/FROM-LST perekh.lst:1642 N_GEN 1513 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270351500420014
    emit_word(W_0767, f);
    // --- WORD 0768 @ 003400 ---
// GENERATED/FROM-LST perekh.lst:1643 N_GEN 1514 КОМАНДА 00 013 3560 СЛЦ БЛИСТ
// GENERATED/FROM-LST perekh.lst:1644 N_GEN 1515 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013356000360042
    emit_word(W_0768, f);
    // --- WORD 0769 @ 003401 ---
// GENERATED/FROM-LST perekh.lst:1645 N_GEN 1516 КОМАНДА 00 015 3561  ИЛИ   L40
// GENERATED/FROM-LST perekh.lst:1646 N_GEN 1517 КОМАНДА 00 015 1015  ИЛИ   LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015356100151015
    emit_word(W_0769, f);
    // --- WORD 0770 @ 003402 ---
// GENERATED/FROM-LST perekh.lst:1647 N_GEN 1518 КОМАНДА 00 000 1005  ЗП    LР2
// GENERATED/FROM-LST perekh.lst:1648 N_GEN 1519 КОМАНДА 00 010 1013  СЧ    НУ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100500101013
    emit_word(W_0770, f);
    // --- WORD 0771 @ 003403 ---
// GENERATED/FROM-LST perekh.lst:1649 N_GEN 1520 КОМАНДА 00 036 0064 СДА 64-12
// GENERATED/FROM-LST perekh.lst:1650 N_GEN 1521 КОМАНДА 00 015 1005  ИЛИ   LР2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006400151005
    emit_word(W_0771, f);
    // --- WORD 0772 @ 003404 ---
// GENERATED/FROM-LST perekh.lst:1651 N_GEN 1522 КОМАНДА 00 000 1005  ЗП    LР2
// GENERATED/FROM-LST perekh.lst:1652 N_GEN 1523 КОМАНДА 15 31 03416 ПВ
// ЧТЕНИЕ(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000100567103416
    emit_word(W_0772, f);
    // --- WORD 0773 @ 003405 ---
// GENERATED/FROM-LST perekh.lst:1653 N_GEN 1524 КОМАНДА 00 010 1005  СЧ    LР2
// GENERATED/FROM-LST perekh.lst:1654 N_GEN 1525 КОМАНДА 14 000 1023 ЗП
// ЛИСТЫ(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100560001023
    emit_word(W_0773, f);
    // --- WORD 0774 @ 003406 ---
// GENERATED/FROM-LST perekh.lst:1655 N_GEN 1526 КОМАНДА 00 30 03410  ПБ    ТЧ9
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300341002200000
    emit_word(W_0774, f);
    // === SECTION: ТЧ8 ===
    // --- WORD 0775 @ 003407 ---
// GENERATED/FROM-LST perekh.lst:1657 N_GEN 1527 КОМАНДА 14 25 00004 ТЧ8 СЛИА
// 4(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6250000402200000
    emit_word(W_0775, f);
    // === SECTION: ТЧ9 ===
    // --- WORD 0776 @ 003410 ---
// GENERATED/FROM-LST perekh.lst:1659 N_GEN 1528 КОМАНДА 00 010 1016 ТЧ9 СЧ LР
// GENERATED/FROM-LST perekh.lst:1660 N_GEN 1529 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101600113647
    emit_word(W_0776, f);
    // --- WORD 0777 @ 003411 ---
// GENERATED/FROM-LST perekh.lst:1661 N_GEN 1530 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST perekh.lst:1662 N_GEN 1531 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500420014
    emit_word(W_0777, f);
    // --- WORD 0778 @ 003412 ---
// GENERATED/FROM-LST perekh.lst:1663 N_GEN 1532 КОМАНДА 00 013 3560 СЛЦ БЛИСТ
// GENERATED/FROM-LST perekh.lst:1664 N_GEN 1533 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013356000360066
    emit_word(W_0778, f);
    // --- WORD 0779 @ 003413 ---
// GENERATED/FROM-LST perekh.lst:1665 N_GEN 1534 КОМАНДА 00 000 1016  ЗП    LР
// GENERATED/FROM-LST perekh.lst:1666 N_GEN 1535 КОМАНДА 00 23 01016  МОД   LР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101602301016
    emit_word(W_0779, f);
    // --- WORD 0780 @ 003414 ---
// GENERATED/FROM-LST perekh.lst:1667 N_GEN 1536 КОМАНДА 15 25 00000 СЛИА (М15)
// GENERATED/FROM-LST perekh.lst:1668 N_GEN 1537 КОМАНДА 15 010 0000 СЧ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6650000064100000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 003415 ---
// GENERATED/FROM-LST perekh.lst:1669 N_GEN 1538 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 003416 ---
// GENERATED/FROM-LST perekh.lst:1672 N_GEN 1539 КОМАНДА 00 070 1005 ЧТЕНИЕ Э70
// LР2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000701005
    emit_word(W_0782, f);
    // --- WORD 0783 @ 003417 ---
// GENERATED/FROM-LST perekh.lst:1673 N_GEN 1540 КОМАНДА 15 30 00000 ПБ (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6700000002200000
    emit_word(W_0783, f);
    // === SECTION: ЗПСЛ ===
    // --- WORD 0784 @ 003420 ---
// GENERATED/FROM-LST perekh.lst:1675 N_GEN 1541 КОМАНДА 14 010 1023 ЗПСЛ СЧ
// ЛИСТЫ(М14)
// GENERATED/FROM-LST perekh.lst:1676 N_GEN 1542 КОМАНДА 00 015 3633  ИЛИ   L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6010102300153633
    emit_word(W_0784, f);
    // --- WORD 0785 @ 003421 ---
// GENERATED/FROM-LST perekh.lst:1677 N_GEN 1543 КОМАНДА 14 000 1023 ЗП
// ЛИСТЫ(М14)
// GENERATED/FROM-LST perekh.lst:1678 N_GEN 1544 КОМАНДА 02 044 0014 УИИ М14(М2)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6000102310440014
    emit_word(W_0785, f);
    // --- WORD 0786 @ 003422 ---
// GENERATED/FROM-LST perekh.lst:1679 N_GEN 1545 КОМАНДА 01 044 0016 УИИ М16(М1)
// GENERATED/FROM-LST perekh.lst:1680 N_GEN 1546 КОМАНДА 15 044 0013 УИИ
// М13(М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0444001664440013
    emit_word(W_0786, f);
    // === SECTION: ЗПЧ ===
    // --- WORD 0787 @ 003423 ---
// GENERATED/FROM-LST perekh.lst:1681 N_GEN 1547 КОМАНДА 16 010 0000 ЗПЧ СЧ
// (М16)
// GENERATED/FROM-LST perekh.lst:1682 N_GEN 1548 КОМАНДА 13 000 0000 ЗП (М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000054000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 003424 ---
// GENERATED/FROM-LST perekh.lst:1683 N_GEN 1549 КОМАНДА 16 25 00001 СЛИА 1(М16)
// GENERATED/FROM-LST perekh.lst:1684 N_GEN 1550 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7250000156500001
    emit_word(W_0788, f);
    // --- WORD 0789 @ 003425 ---
// GENERATED/FROM-LST perekh.lst:1685 N_GEN 1551 КОМАНДА 14 25 77777 СЛИА
// -1(М14)
// GENERATED/FROM-LST perekh.lst:1686 N_GEN 1552 КОМАНДА 14 35 03423 ПИНО
// ЗПЧ(М14)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777763503423
    emit_word(W_0789, f);
    // --- WORD 0790 @ 003426 ---
// GENERATED/FROM-LST perekh.lst:1687 N_GEN 1553 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0790, f);
    // === SECTION: НАЙДИ ===
    // --- WORD 0791 @ 003427 ---
// GENERATED/FROM-LST perekh.lst:1690 N_GEN 1555 КОМАНДА 00 042 0015 НАЙДИ СЧИ
// М15 - М15:= ПРОИЗВОЛЬНЫЙ АДРЕС В ЛИСТЕ,
// GENERATED/FROM-LST perekh.lst:1691 N_GEN 1556 КОМАНДА 00 000 1016 ЗП LР - ГДЕ
// ПРОИЗВОДИТСЯ ПОИСК МЕСТА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001500001016
    emit_word(W_0791, f);
    // --- WORD 0792 @ 003430 ---
// GENERATED/FROM-LST perekh.lst:1692 N_GEN 1557 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST perekh.lst:1693 N_GEN 1558 КОМАНДА 00 012 1016  НТЖ   LР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011364700121016
    emit_word(W_0792, f);
    // --- WORD 0793 @ 003431 ---
// GENERATED/FROM-LST perekh.lst:1694 N_GEN 1559 КОМАНДА 00 040 0005 УИ М5 -
// НАЧАЛО ЛИСТА
// GENERATED/FROM-LST perekh.lst:1695 N_GEN 1560 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500400013
    emit_word(W_0793, f);
    // --- WORD 0794 @ 003432 ---
// GENERATED/FROM-LST perekh.lst:1696 N_GEN 1561 КОМАНДА 05 010 0000 СЧ (М5) -
// 0-Е СЛОВО В ЛИСТЕ
// GENERATED/FROM-LST perekh.lst:1697 N_GEN 1562 КОМАНДА 00 011 3674 И Е24П1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113674
    emit_word(W_0794, f);
    // --- WORD 0795 @ 003433 ---
// GENERATED/FROM-LST perekh.lst:1698 N_GEN 1563 КОМАНДА 00 000 1015  ЗП    LР1
// GENERATED/FROM-LST perekh.lst:1699 N_GEN 1564 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101500113647
    emit_word(W_0795, f);
    // --- WORD 0796 @ 003434 ---
// GENERATED/FROM-LST perekh.lst:1700 N_GEN 1565 КОМАНДА 00 26 03437  ПО    НРР
// GENERATED/FROM-LST perekh.lst:1701 N_GEN 1566 КОМАНДА 00 012 1015  НТЖ   LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260343700121015
    emit_word(W_0796, f);
    // --- WORD 0797 @ 003435 ---
// GENERATED/FROM-LST perekh.lst:1702 N_GEN 1567 КОМАНДА 00 26 03441  ПО    НОР
// GENERATED/FROM-LST perekh.lst:1703 N_GEN 1568 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260344100053711
    emit_word(W_0797, f);
    // --- WORD 0798 @ 003436 ---
// GENERATED/FROM-LST perekh.lst:1706 N_GEN 1569 КОМАНДА 00 012 3647 НТЖ L1777
// GENERATED/FROM-LST perekh.lst:1707 N_GEN 1570 КОМАНДА 00 26 03441  ПО    НОР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012364702603441
    emit_word(W_0798, f);
    // === SECTION: НРР ===
    // --- WORD 0799 @ 003437 ---
// GENERATED/FROM-LST perekh.lst:1708 N_GEN 1571 КОМАНДА 00 010 3711 НРР СЧ L1
// GENERATED/FROM-LST perekh.lst:1709 N_GEN 1572 КОМАНДА 05 000 0000  ЗП    (М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010371124000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 003440 ---
// GENERATED/FROM-LST perekh.lst:1710 N_GEN 1573 КОМАНДА 00 000 1015  ЗП    LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101502200000
    emit_word(W_0800, f);
    // === SECTION: НОР ===
    // --- WORD 0801 @ 003441 ---
// GENERATED/FROM-LST perekh.lst:1712 N_GEN 1574 КОМАНДА 00 010 0000 НОР СЧ 0
// GENERATED/FROM-LST perekh.lst:1713 N_GEN 1575 КОМАНДА 00 000 1012 ЗП ПОЛДЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001012
    emit_word(W_0801, f);
    // --- WORD 0802 @ 003442 ---
// GENERATED/FROM-LST perekh.lst:1714 N_GEN 1576 КОМАНДА 00 000 1014  ЗП    АДР
// GENERATED/FROM-LST perekh.lst:1715 N_GEN 1577 КОМАНДА 05 25 00001 СЛИА 1(М5)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101426500001
    emit_word(W_0802, f);
    // --- WORD 0803 @ 003443 ---
// GENERATED/FROM-LST perekh.lst:1716 N_GEN 1578 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST perekh.lst:1717 N_GEN 1579 КОМАНДА 00 30 03453  ПБ    ОЛD
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000503003453
    emit_word(W_0803, f);
    // === SECTION: ДР ===
    // --- WORD 0804 @ 003444 ---
// GENERATED/FROM-LST perekh.lst:1718 N_GEN 1580 КОМАНДА 05 010 0000 ДР СЧ (М5)
// GENERATED/FROM-LST perekh.lst:1719 N_GEN 1581 КОМАНДА 00 011 3567  И     СВОБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113567
    emit_word(W_0804, f);
    // --- WORD 0805 @ 003445 ---
// GENERATED/FROM-LST perekh.lst:1720 N_GEN 1582 КОМАНДА 00 012 3567  НТЖ   СВОБ
// GENERATED/FROM-LST perekh.lst:1721 N_GEN 1583 КОМАНДА 00 26 03474 ПО ДЫРА -
// НАЙДЕН ПУСТОЙ ЭЛЕМЕНТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012356702603474
    emit_word(W_0805, f);
    // --- WORD 0806 @ 003446 ---
// GENERATED/FROM-LST perekh.lst:1722 N_GEN 1584 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:1723 N_GEN 1585 КОМАНДА 00 000 1012 ЗП ПОЛДЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001012
    emit_word(W_0806, f);
    // --- WORD 0807 @ 003447 ---
// GENERATED/FROM-LST perekh.lst:1724 N_GEN 1586 КОМАНДА 00 000 1014  ЗП    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101402200000
    emit_word(W_0807, f);
    // === SECTION: ЭЛЕМ ===
    // --- WORD 0808 @ 003450 ---
// GENERATED/FROM-LST perekh.lst:1726 N_GEN 1587 КОМАНДА 05 010 0000 ЭЛЕМ СЧ
// (М5)
// GENERATED/FROM-LST perekh.lst:1727 N_GEN 1588 КОМАНДА 00 011 3552 И L37 -
// ДЛИНА ЭЛЕМЕНТА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113552
    emit_word(W_0808, f);
    // --- WORD 0809 @ 003451 ---
// GENERATED/FROM-LST perekh.lst:1728 N_GEN 1589 КОМАНДА 00 000 1016  ЗП    LР
// GENERATED/FROM-LST perekh.lst:1729 N_GEN 1590 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101600420005
    emit_word(W_0809, f);
    // --- WORD 0810 @ 003452 ---
// GENERATED/FROM-LST perekh.lst:1730 N_GEN 1591 КОМАНДА 00 013 1016  СЛЦ   LР
// GENERATED/FROM-LST perekh.lst:1731 N_GEN 1592 КОМАНДА 00 040 0005  УИ    М5
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013101600400005
    emit_word(W_0810, f);
    // === SECTION: ОЛD ===
    // --- WORD 0811 @ 003453 ---
// GENERATED/FROM-LST perekh.lst:1732 N_GEN 1593 КОМАНДА 00 011 3647 ОЛD И L1777
// GENERATED/FROM-LST perekh.lst:1733 N_GEN 1594 КОМАНДА 00 005 1015  ВЧ    LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011364700051015
    emit_word(W_0811, f);
    // --- WORD 0812 @ 003454 ---
// GENERATED/FROM-LST perekh.lst:1734 N_GEN 1595 КОМАНДА 00 27 03444  ПЕ    ДР
// GENERATED/FROM-LST perekh.lst:1735 N_GEN 1596 КОМАНДА 00 010 1014  СЧ    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270344400101014
    emit_word(W_0812, f);
    // --- WORD 0813 @ 003455 ---
// GENERATED/FROM-LST perekh.lst:1736 N_GEN 1597 КОМАНДА 00 27 03457  ПЕ    АД1
// GENERATED/FROM-LST perekh.lst:1737 N_GEN 1598 КОМАНДА 00 010 1015  СЧ    LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270345700101015
    emit_word(W_0813, f);
    // --- WORD 0814 @ 003456 ---
// GENERATED/FROM-LST perekh.lst:1738 N_GEN 1599 КОМАНДА 00 000 1014  ЗП    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101402200000
    emit_word(W_0814, f);
    // === SECTION: АД1 ===
    // --- WORD 0815 @ 003457 ---
// GENERATED/FROM-LST perekh.lst:1740 N_GEN 1600 КОМАНДА 00 010 1003 АД1 СЧ
// ЗПСЛОВ ЧИСЛО ВСТАВЛЯЕМЫХ СЛОВ
// GENERATED/FROM-LST perekh.lst:1741 N_GEN 1601 КОМАНДА 00 006 3647 ВЧОБ L1777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100300063647
    emit_word(W_0815, f);
    // --- WORD 0816 @ 003460 ---
// GENERATED/FROM-LST perekh.lst:1742 N_GEN 1602 КОМАНДА 00 005 1014  ВЧ    АДР
// GENERATED/FROM-LST perekh.lst:1743 N_GEN 1603 КОМАНДА 00 26 03462  ПО    КД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005101402603462
    emit_word(W_0816, f);
    // --- WORD 0817 @ 003461 ---
// GENERATED/FROM-LST perekh.lst:1744 N_GEN 1604 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST perekh.lst:1745 N_GEN 1605 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000047000000
    emit_word(W_0817, f);
    // === SECTION: КД ===
    // --- WORD 0818 @ 003462 ---
// GENERATED/FROM-LST perekh.lst:1746 N_GEN 1606 КОМАНДА 00 010 1003 КД СЧ
// ЗПСЛОВ
// GENERATED/FROM-LST perekh.lst:1747 N_GEN 1607 КОМАНДА 00 004 1014  СЛ    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100300041014
    emit_word(W_0818, f);
    // --- WORD 0819 @ 003463 ---
// GENERATED/FROM-LST perekh.lst:1748 N_GEN 1608 КОМАНДА 00 000 1016  ЗП    LР
// GENERATED/FROM-LST perekh.lst:1749 N_GEN 1609 КОМАНДА 13 012 0000 НТЖ (М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101654120000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 003464 ---
// GENERATED/FROM-LST perekh.lst:1750 N_GEN 1610 КОМАНДА 00 011 3624 И Е14П1
// GENERATED/FROM-LST perekh.lst:1751 N_GEN 1611 КОМАНДА 13 012 0000 НТЖ (М13)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011362454120000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 003465 ---
// GENERATED/FROM-LST perekh.lst:1752 N_GEN 1612 КОМАНДА 13 000 0000 ЗП (М13)
// GENERATED/FROM-LST perekh.lst:1753 N_GEN 1613 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5400000000420013
    emit_word(W_0821, f);
    // --- WORD 0822 @ 003466 ---
// GENERATED/FROM-LST perekh.lst:1754 N_GEN 1614 КОМАНДА 00 013 1015  СЛЦ   LР1
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013101502200000
    emit_word(W_0822, f);
    // === SECTION: ВЫХВ ===
    // --- WORD 0823 @ 003467 ---
// GENERATED/FROM-LST perekh.lst:1756 N_GEN 1615 КОМАНДА 00 040 0005 ВЫХВ УИ М5
// GENERATED/FROM-LST perekh.lst:1757 N_GEN 1616 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000500400015
    emit_word(W_0823, f);
    // --- WORD 0824 @ 003470 ---
// GENERATED/FROM-LST perekh.lst:1758 N_GEN 1617 КОМАНДА 00 010 1032  СЧ    АБС
// GENERATED/FROM-LST perekh.lst:1759 N_GEN 1618 КОМАНДА 00 036 0066 СДА 64-10
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103200360066
    emit_word(W_0824, f);
    // --- WORD 0825 @ 003471 ---
// GENERATED/FROM-LST perekh.lst:1760 N_GEN 1619 КОМАНДА 00 000 1014  ЗП    АДР
// GENERATED/FROM-LST perekh.lst:1761 N_GEN 1620 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000101400420015
    emit_word(W_0825, f);
    // --- WORD 0826 @ 003472 ---
// GENERATED/FROM-LST perekh.lst:1762 N_GEN 1621 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST perekh.lst:1763 N_GEN 1622 КОМАНДА 00 015 1014  ИЛИ   АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011364700151014
    emit_word(W_0826, f);
    // --- WORD 0827 @ 003473 ---
// GENERATED/FROM-LST perekh.lst:1764 N_GEN 1623 КОМАНДА 11 30 00000 ПБ (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4700000002200000
    emit_word(W_0827, f);
    // === SECTION: ДЫРА ===
    // --- WORD 0828 @ 003474 ---
// GENERATED/FROM-LST perekh.lst:1766 N_GEN 1624 КОМАНДА 05 010 0000 ДЫРА СЧ
// (М5)
// GENERATED/FROM-LST perekh.lst:1767 N_GEN 1625 КОМАНДА 00 011 3552  И     L37
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2410000000113552
    emit_word(W_0828, f);
    // --- WORD 0829 @ 003475 ---
// GENERATED/FROM-LST perekh.lst:1768 N_GEN 1626 КОМАНДА 00 013 1012 СЛЦ ПОЛДЛ
// GENERATED/FROM-LST perekh.lst:1771 N_GEN 1627 КОМАНДА 00 000 1012 ЗП ПОЛДЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0013101200001012
    emit_word(W_0829, f);
    // --- WORD 0830 @ 003476 ---
// GENERATED/FROM-LST perekh.lst:1772 N_GEN 1628 КОМАНДА 00 010 1014  СЧ    АДР
// GENERATED/FROM-LST perekh.lst:1773 N_GEN 1629 КОМАНДА 00 27 03500  ПЕ    АД
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010101402703500
    emit_word(W_0830, f);
    // --- WORD 0831 @ 003477 ---
// GENERATED/FROM-LST perekh.lst:1774 N_GEN 1630 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST perekh.lst:1775 N_GEN 1631 КОМАНДА 00 000 1014  ЗП    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000500001014
    emit_word(W_0831, f);
    // === SECTION: АД ===
    // --- WORD 0832 @ 003500 ---
// GENERATED/FROM-LST perekh.lst:1776 N_GEN 1632 КОМАНДА 00 010 1003 АД СЧ
// ЗПСЛОВ
// GENERATED/FROM-LST perekh.lst:1777 N_GEN 1633 КОМАНДА 00 006 1012 ВЧОБ ПОЛДЛ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010100300061012
    emit_word(W_0832, f);
    // --- WORD 0833 @ 003501 ---
// GENERATED/FROM-LST perekh.lst:1778 N_GEN 1634 КОМАНДА 00 27 03450  ПЕ    ЭЛЕМ
// GENERATED/FROM-LST perekh.lst:1779 N_GEN 1635 КОМАНДА 00 23 01014  МОД   АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270345002301014
    emit_word(W_0833, f);
    // --- WORD 0834 @ 003502 ---
// GENERATED/FROM-LST perekh.lst:1780 N_GEN 1636 КОМАНДА 15 24 00000 УИА (М15)
// GENERATED/FROM-LST perekh.lst:1781 N_GEN 1637 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640000000113647
    emit_word(W_0834, f);
    // --- WORD 0835 @ 003503 ---
// GENERATED/FROM-LST perekh.lst:1782 N_GEN 1638 КОМАНДА 00 26 03505  ПО    НТ
// GENERATED/FROM-LST perekh.lst:1783 N_GEN 1639 КОМАНДА 00 015 3567  ИЛИ   СВОБ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260350500153567
    emit_word(W_0835, f);
    // --- WORD 0836 @ 003504 ---
// GENERATED/FROM-LST perekh.lst:1784 N_GEN 1640 КОМАНДА 00 23 01003 МОД ЗПСЛОВ
// GENERATED/FROM-LST perekh.lst:1785 N_GEN 1641 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230100364000000
    emit_word(W_0836, f);
    // === SECTION: НТ ===
    // --- WORD 0837 @ 003505 ---
// GENERATED/FROM-LST perekh.lst:1786 N_GEN 1642 КОМАНДА 00 010 3567 НТ СЧ СВОБ
// GENERATED/FROM-LST perekh.lst:1787 N_GEN 1643 КОМАНДА 00 015 1003 ИЛИ ЗПСЛОВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010356700151003
    emit_word(W_0837, f);
    // --- WORD 0838 @ 003506 ---
// GENERATED/FROM-LST perekh.lst:1788 N_GEN 1644 КОМАНДА 15 000 0000 ЗП (М15)
// GENERATED/FROM-LST perekh.lst:1789 N_GEN 1645 КОМАНДА 00 010 1014  СЧ    АДР
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000000101014
    emit_word(W_0838, f);
    // --- WORD 0839 @ 003507 ---
// GENERATED/FROM-LST perekh.lst:1790 N_GEN 1646 КОМАНДА 00 30 03467  ПБ    ВЫХВ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300346702200000
    emit_word(W_0839, f);
    // === SECTION: ПРОВ0 ===
    // --- WORD 0840 @ 003510 ---
// GENERATED/FROM-LST perekh.lst:1792 N_GEN 1647 КОМАНДА 00 011 3674 ПРОВ0 И
// Е24П1
// GENERATED/FROM-LST perekh.lst:1793 N_GEN 1648 КОМАНДА 00 000 1021  ЗП    Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011367400001021
    emit_word(W_0840, f);
    // --- WORD 0841 @ 003511 ---
// GENERATED/FROM-LST perekh.lst:1794 N_GEN 1649 КОМАНДА 00 011 3647 И L1777
// GENERATED/FROM-LST perekh.lst:1795 N_GEN 1650 КОМАНДА 00 012 1021  НТЖ   Р
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011364700121021
    emit_word(W_0841, f);
    // --- WORD 0842 @ 003512 ---
// GENERATED/FROM-LST perekh.lst:1796 N_GEN 1651 КОМАНДА 16 24 00021 УИА
// ’21’(М16)
// GENERATED/FROM-LST perekh.lst:1797 N_GEN 1652 КОМАНДА 11 26 00000 ПО (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002146600000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 003513 ---
// GENERATED/FROM-LST perekh.lst:1798 N_GEN 1653 КОМАНДА 00 005 3711  ВЧ    L1
// GENERATED/FROM-LST perekh.lst:1799 N_GEN 1654 КОМАНДА 00 012 3647 НТЖ L1777
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0005371100123647
    emit_word(W_0843, f);
    // --- WORD 0844 @ 003514 ---
// GENERATED/FROM-LST perekh.lst:1800 N_GEN 1655 КОМАНДА 11 26 00000 ПО (М11)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4660000002200000
    emit_word(W_0844, f);
    // === SECTION: ОШБ ===
    // --- WORD 0845 @ 003515 ---
// GENERATED/FROM-LST perekh.lst:1802 N_GEN 1656 КОМАНДА 00 010 3653 ОШБ СЧ
// ОШР+2
// GENERATED/FROM-LST perekh.lst:1803 N_GEN 1657 КОМАНДА 00 036 0120 СДА 64+16
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010365300360120
    emit_word(W_0845, f);
    // --- WORD 0846 @ 003516 ---
// GENERATED/FROM-LST perekh.lst:1804 N_GEN 1658 КОМАНДА 00 036 0060 СДА 64-16
// GENERATED/FROM-LST perekh.lst:1805 N_GEN 1659 КОМАНДА 00 000 3653 ЗП ОШР+2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006000003653
    emit_word(W_0846, f);
    // --- WORD 0847 @ 003517 ---
// GENERATED/FROM-LST perekh.lst:1806 N_GEN 1660 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST perekh.lst:1807 N_GEN 1661 КОМАНДА 00 036 0042 СДА 64-30
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001600360042
    emit_word(W_0847, f);
    // --- WORD 0848 @ 003520 ---
// GENERATED/FROM-LST perekh.lst:1808 N_GEN 1662 КОМАНДА 00 021 3622  РЗБ   LП7
// GENERATED/FROM-LST perekh.lst:1809 N_GEN 1663 КОМАНДА 00 015 3653 ИЛИ ОШР+2
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021362200153653
    emit_word(W_0848, f);
    // --- WORD 0849 @ 003521 ---
// GENERATED/FROM-LST perekh.lst:1810 N_GEN 1664 КОМАНДА 00 000 3653 ЗП ОШР+2
// GENERATED/FROM-LST perekh.lst:1811 N_GEN 1665 КОМАНДА 00 010 3650 СЧ ИНФСТА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000365300103650
    emit_word(W_0849, f);
    // --- WORD 0850 @ 003522 ---
// GENERATED/FROM-LST perekh.lst:1812 N_GEN 1666 КОМАНДА 00 012 1013  НТЖ   НУ
// GENERATED/FROM-LST perekh.lst:1813 N_GEN 1667 КОМАНДА 16 24 03651 УИА
// ОШР(М16)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012101372403651
    emit_word(W_0850, f);
    // --- WORD 0851 @ 003523 ---
// GENERATED/FROM-LST perekh.lst:1814 N_GEN 1668 КОМАНДА 00 27 02606 ПЕ АВОСТ
// GENERATED/FROM-LST perekh.lst:1815 N_GEN 1669 КОМАНДА 07 044 0017 УИИ М17(М7)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270260634440017
    emit_word(W_0851, f);
    // --- WORD 0852 @ 003524 ---
// GENERATED/FROM-LST perekh.lst:1816 N_GEN 1670 КОМАНДА 00 010 3645 СЧ LПРОБ6
// GENERATED/FROM-LST perekh.lst:1817 N_GEN 1671 КОМАНДА 00 000 3654 ЗП ИНФСТ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010364500003654
    emit_word(W_0852, f);
    // --- WORD 0853 @ 003525 ---
// GENERATED/FROM-LST perekh.lst:1818 N_GEN 1672 КОМАНДА 00 30 03530  ПБ    ОШРС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300353002200000
    emit_word(W_0853, f);
    // === SECTION: НЕТСТС ===
    // --- WORD 0854 @ 003526 ---
// GENERATED/FROM-LST perekh.lst:1820 N_GEN 1673 КОМАНДА 15 24 03652 НЕТСТС УИА
// ОШР+1(М15)
// GENERATED/FROM-LST perekh.lst:1821 N_GEN 1674 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640365200420016
    emit_word(W_0854, f);
    // --- WORD 0855 @ 003527 ---
// GENERATED/FROM-LST perekh.lst:1822 N_GEN 1675 КОМАНДА 00 015 3633  ИЛИ   L48
// GENERATED/FROM-LST perekh.lst:1823 N_GEN 1676 КОМАНДА 00 050 0202 Э50 ’202’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015363300500202
    emit_word(W_0855, f);
    // === SECTION: ОШРС ===
    // --- WORD 0856 @ 003530 ---
// GENERATED/FROM-LST perekh.lst:1824 N_GEN 1677 КОМАНДА 12 24 03651 ОШРС УИА
// ОШР(М12)
// GENERATED/FROM-LST perekh.lst:1825 N_GEN 1678 КОМАНДА 00 010 0000  СЧ    (0)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240365100100000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 003531 ---
// GENERATED/FROM-LST perekh.lst:1826 N_GEN 1679 КОМАНДА 00 000 1043  ЗП    ДЛНУ
// GENERATED/FROM-LST perekh.lst:1827 N_GEN 1680 КОМАНДА 00 010 3633  СЧ    L48
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104300103633
    emit_word(W_0857, f);
    // --- WORD 0858 @ 003532 ---
// GENERATED/FROM-LST perekh.lst:1828 N_GEN 1681 КОМАНДА 00 000 3650 ЗП ИНФСТА
// GENERATED/FROM-LST perekh.lst:1829 N_GEN 1682 КОМАНДА 00 30 02544 ПБ СОNSUL
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000365003002544
    emit_word(W_0858, f);
    // === SECTION: С ===
    // --- WORD 0859 @ 003533 ---
// GENERATED/FROM-LST perekh.lst:1831 N_GEN 1684 КОМАНДА 4053217270 243656 С
// КОНД Е’1.41’
// COMMENT-SOURCE perekh.be:1661 КОНСТАНТЫ *
// PROVENANCE lst-data PROVED  OBJECT 4053217270243656
    emit_word(W_0859, f);
    // === SECTION: С1 ===
    // --- WORD 0860 @ 003534 ---
// GENERATED/FROM-LST perekh.lst:1832 N_GEN 1685 КОМАНДА 6400000000 000001 С1
// КОНД В’6400000000000001’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000001
    emit_word(W_0860, f);
    // === SECTION: L174 ===
    // --- WORD 0861 @ 003535 ---
// GENERATED/FROM-LST perekh.lst:1833 N_GEN 1686 КОМАНДА 0000000000 000174 L174
// КОНД В’174’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000174
    emit_word(W_0861, f);
    // === SECTION: ВОПРОС ===
    // --- WORD 0862 @ 003536 ---
// GENERATED/FROM-LST perekh.lst:1837 N_GEN 1688 КОМАНДА 0000000000 000137
// ВОПРОС КОНД В’137’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000137
    emit_word(W_0862, f);
    // === SECTION: МАРШР ===
    // --- WORD 0863 @ 003537 ---
// GENERATED/FROM-LST perekh.lst:1838 N_GEN 1689 КОМАНДА 0000000000 000002 МАРШР
// КОНД В’2’ 2 ЛОГ.МАРШРУТ ОП.ТЕРМ.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0863, f);
    // === SECTION: ЕП7 ===
    // --- WORD 0864 @ 003540 ---
// GENERATED/FROM-LST perekh.lst:1839 N_GEN 1690 КОМАНДА 0000000000 000100 ЕП7
// КОНД М6Ю’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0864, f);
    // === SECTION: ВЫДОП ===
    // --- WORD 0865 @ 003541 ---
// GENERATED/FROM-LST perekh.lst:1840 N_GEN 1691 КОМАНДА 0620000005 000020 ВЫДОП
// КОНД М24К’012200000’К’011000020’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0620000005000020
    emit_word(W_0865, f);
    // === SECTION: L144 ===
    // --- WORD 0866 @ 003542 ---
// GENERATED/FROM-LST perekh.lst:1843 N_GEN 1694 КОМАНДА 0000000000 000144 L144
// КОНД В’144’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000144
    emit_word(W_0866, f);
    // === SECTION: L141 ===
    // --- WORD 0867 @ 003543 ---
// GENERATED/FROM-LST perekh.lst:1847 N_GEN 1698 КОМАНДА 0000000000 000141 L141
// КОНД В’141’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000141
    emit_word(W_0867, f);
    // === SECTION: L177 ===
    // --- WORD 0868 @ 003544 ---
// GENERATED/FROM-LST perekh.lst:1848 N_GEN 1699 КОМАНДА 0000000000 000177 L177
// КОНД В’177’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000177
    emit_word(W_0868, f);
    // === SECTION: ВСЕД ===
    // --- WORD 0869 @ 003545 ---
// GENERATED/FROM-LST perekh.lst:1849 N_GEN 1700 КОМАНДА 7777777777 777777 ВСЕД
// КОНД В’-1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0869, f);
    // === SECTION: L200 ===
    // --- WORD 0870 @ 003546 ---
// GENERATED/FROM-LST perekh.lst:1852 N_GEN 1703 КОМАНДА 0000000000 000200 L200
// КОНД В’200’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000200
    emit_word(W_0870, f);
    // === SECTION: L175 ===
    // --- WORD 0871 @ 003547 ---
// GENERATED/FROM-LST perekh.lst:1853 N_GEN 1704 КОМАНДА 0000000000 000175 L175
// КОНД В’175’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000175
    emit_word(W_0871, f);
    // === SECTION: L140 ===
    // --- WORD 0872 @ 003550 ---
// GENERATED/FROM-LST perekh.lst:1854 N_GEN 1705 КОМАНДА 0000000000 000140 L140
// КОНД В’140’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000140
    emit_word(W_0872, f);
    // === SECTION: L77 ===
    // --- WORD 0873 @ 003551 ---
// GENERATED/FROM-LST perekh.lst:1855 N_GEN 1706 КОМАНДА 0000000000 000077 L77
// КОНД В’77’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0873, f);
    // === SECTION: L37 ===
    // --- WORD 0874 @ 003552 ---
// GENERATED/FROM-LST perekh.lst:1856 N_GEN 1707 КОМАНДА 0000000000 000037 L37
// КОНД В’37’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0874, f);
    // === SECTION: L17 ===
    // --- WORD 0875 @ 003553 ---
// GENERATED/FROM-LST perekh.lst:1857 N_GEN 1708 КОМАНДА 0000000000 000017 L17
// КОНД В’17’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0875, f);
    // === SECTION: Е31П15 ===
    // --- WORD 0876 @ 003554 ---
// GENERATED/FROM-LST perekh.lst:1863 N_GEN 1714 КОМАНДА 0000017777 740000
// Е31П15 КОНД В’17777740000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000017777740000
    emit_word(W_0876, f);
    // === SECTION: ЕЕ15 ===
    // --- WORD 0877 @ 003555 ---
// GENERATED/FROM-LST perekh.lst:1865 N_GEN 1716 КОМАНДА 0000000000 040000 ЕЕ15
// КОНД М14В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000040000
    emit_word(W_0877, f);
    // === SECTION: Е17П11 ===
    // --- WORD 0878 @ 003556 ---
// GENERATED/FROM-LST perekh.lst:1872 N_GEN 1723 КОМАНДА 0000000001 770000
// Е17П11 КОНД М12В’177’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001770000
    emit_word(W_0878, f);
    // === SECTION: С0 ===
    // --- WORD 0879 @ 003557 ---
// GENERATED/FROM-LST perekh.lst:1873 N_GEN 1724 КОМАНДА 6400000000 000000 С0
// КОНД М42В’64’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000000
    emit_word(W_0879, f);
    // === SECTION: БЛИСТ ===
    // --- WORD 0880 @ 003560 ---
// GENERATED/FROM-LST perekh.lst:1875 N_GEN 1726 КОМАНДА 0000000000 000004 БЛИСТ
// КОНД В’4’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000004
    emit_word(W_0880, f);
    // === SECTION: L40 ===
    // --- WORD 0881 @ 003561 ---
// GENERATED/FROM-LST perekh.lst:1876 N_GEN 1727 КОМАНДА 0010000000 000000 L40
// КОНД М39В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 003562 ---
// GENERATED/FROM-LST perekh.lst:1879 N_GEN 1730 КОМАНДА 1010000000 000000 КОНД
// М40П’А’М39Ю’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1010000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 003563 ---
// GENERATED/FROM-LST perekh.lst:1880 N_GEN 1731 КОМАНДА 1050000000 000000 КОНД
// М40П’В’М39Ю’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1050000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 003564 ---
// GENERATED/FROM-LST perekh.lst:1881 N_GEN 1732 КОМАНДА 1430000000 000000 КОНД
// М40П’С’М39Ю’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1430000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 003565 ---
// GENERATED/FROM-LST perekh.lst:1882 N_GEN 1733 КОМАНДА 1770000000 000000 КОНД
// М40П’D’М39Ю’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1770000000000000
    emit_word(W_0885, f);
    // === SECTION: НО ===
    // --- WORD 0886 @ 003566 ---
// GENERATED/FROM-LST perekh.lst:1883 N_GEN 1734 КОМАНДА 0006060606 060600 НО
// КОНД В’0006060606060600’ -- ’’ --
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0006060606060600
    emit_word(W_0886, f);
    // === SECTION: Е48П32 ===
    // --- WORD 0887 @ 003567 ---
// GENERATED/FROM-LST perekh.lst:1884 N_GEN 1735 КОМАНДА 7777760000 000000
// Е48П32 КОНД В’7777760000000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777760000000000
    emit_word(W_0887, f);
    // === SECTION: NСИСТ ===
    // --- WORD 0888 @ 003570 ---
// GENERATED/FROM-LST perekh.lst:1885 N_GEN 1736 КОМАНДА 5077000000 220123 NСИСТ
// КОНД В’5077000000220123’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5077000000220123
    emit_word(W_0888, f);
    // === SECTION: ПОЛЕ ===
    // --- WORD 0889 @ 003571 ---
// GENERATED/FROM-LST perekh.lst:1886 N_GEN 1737 КОМАНДА 0000000000 000000 ПОЛЕ
// КОНД (4)В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 003572 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 003573 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 003574 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // === SECTION: LЭ62 ===
    // --- WORD 0893 @ 003575 ---
// GENERATED/FROM-LST perekh.lst:1887 N_GEN 1738 КОМАНДА 0000000000 020000 LЭ62
// КОНД В’0000000000020000’ - ЛИСТ ДЛЯ ЧТЕНИЯ Э62 ’41’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000020000
    emit_word(W_0893, f);
    // === SECTION: ТЧК ===
    // --- WORD 0894 @ 003576 ---
// GENERATED/FROM-LST perekh.lst:1888 N_GEN 1739 КОМАНДА 0000000000 000356 ТЧК
// КОНД В’356’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000356
    emit_word(W_0894, f);
    // === SECTION: Е16П1П ===
    // --- WORD 0895 @ 003577 ---
// GENERATED/FROM-LST perekh.lst:1889 N_GEN 1740 КОМАНДА 0000000000 177777
// Е16П1П КОНД М8В’377’В’377’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0895, f);
    // === SECTION: СПЕЦ ===
    // --- WORD 0896 @ 003600 ---
// GENERATED/FROM-LST perekh.lst:1890 N_GEN 1741 КОМАНДА 0010010000 501741 СПЕЦ
// КОНД В’0010010000501741’ - СПЕЦ 00 - ВЫЗОВ ДИМОНА
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010010000501741
    emit_word(W_0896, f);
    // --- WORD 0897 @ 003601 ---
// GENERATED/FROM-LST perekh.lst:1892 N_GEN 1743 КОМАНДА 0000000101 020066 КОНД
// В’101000000’П’АЦ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000101020066
    emit_word(W_0897, f);
    // --- WORD 0898 @ 003602 ---
// GENERATED/FROM-LST perekh.lst:1893 N_GEN 1744 КОМАНДА 0000000102 027450 КОНД
// В’102000000’П’ПИ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000102027450
    emit_word(W_0898, f);
    // --- WORD 0899 @ 003603 ---
// GENERATED/FROM-LST perekh.lst:1894 N_GEN 1745 КОМАНДА 0000000103 021457 КОНД
// В’103000000’П’ГП’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000103021457
    emit_word(W_0899, f);
    // --- WORD 0900 @ 003604 ---
// GENERATED/FROM-LST perekh.lst:1895 N_GEN 1746 КОМАНДА 0000000104 027453 КОНД
// В’104000000’П’ПЛ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000104027453
    emit_word(W_0900, f);
    // === SECTION: АБУФ ===
    // --- WORD 0901 @ 003605 ---
// GENERATED/FROM-LST perekh.lst:1898 N_GEN 1749 КОМАНДА 00 00 00000 АБУФ КОНК
// В’00000000’
// GENERATED/FROM-LST perekh.lst:1901 N_GEN 1750 КОМАНДА 00 00 01045 КОНК
// А(ШКБЮД)
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000000000001045
    emit_word(W_0901, f);
    // === SECTION: ИНФБЮД ===
    // --- WORD 0902 @ 003606 ---
// GENERATED/FROM-LST perekh.lst:1902 N_GEN 1751 КОМАНДА 2440002000 000000
// ИНФБЮД КОНД М42В’24’М41Ю’1’М24В’20’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2440002000000000
    emit_word(W_0902, f);
    // === SECTION: БПУСТ ===
    // --- WORD 0903 @ 003607 ---
// GENERATED/FROM-LST perekh.lst:1906 N_GEN 1755 КОМАНДА 0362046315 022460 БПУСТ
// КОНД П’ БУФЕР’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362046315022460
    emit_word(W_0903, f);
    // --- WORD 0904 @ 003610 ---
// GENERATED/FROM-LST perekh.lst:1907 N_GEN 1756 КОМАНДА 0362746314 231017 КОНД
// П’ ПУСТ ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362746314231017
    emit_word(W_0904, f);
    // --- WORD 0905 @ 003611 ---
// GENERATED/FROM-LST perekh.lst:1908 N_GEN 1757 КОМАНДА 0360741703 607417 КОНД
// П’ ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0905, f);
    // === SECTION: ПАРОБ ===
    // --- WORD 0906 @ 003612 ---
// GENERATED/FROM-LST perekh.lst:1909 N_GEN 1758 КОМАНДА 1123046216 607457 ПАРОБ
// КОНД П’ЕСТЬ П’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123046216607457
    emit_word(W_0906, f);
    // --- WORD 0907 @ 003613 ---
// GENERATED/FROM-LST perekh.lst:1910 N_GEN 1759 КОМАНДА 1003005612 635417 КОНД
// П’АРОЛЬ ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003005612635417
    emit_word(W_0907, f);
    // --- WORD 0908 @ 003614 ---
// GENERATED/FROM-LST perekh.lst:1911 N_GEN 1760 КОМАНДА 2660741703 607417 КОНД
// П’! ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2660741703607417
    emit_word(W_0908, f);
    // === SECTION: ОШ62 ===
    // --- WORD 0909 @ 003615 ---
// GENERATED/FROM-LST perekh.lst:1912 N_GEN 1761 КОМАНДА 1343405010 225040 ОШ62
// КОНД П’ОШИБКА’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0909, f);
    // --- WORD 0910 @ 003616 ---
// GENERATED/FROM-LST perekh.lst:1913 N_GEN 1762 КОМАНДА 0363600600 407404 КОНД
// П’ Э62 4’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363600600407404
    emit_word(W_0910, f);
    // --- WORD 0911 @ 003617 ---
// GENERATED/FROM-LST perekh.lst:1914 N_GEN 1763 КОМАНДА 0020741703 607417 КОНД
// П’1 ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020741703607417
    emit_word(W_0911, f);
    // === SECTION: СДВГ ===
    // --- WORD 0912 @ 003620 ---
// GENERATED/FROM-LST perekh.lst:1917 N_GEN 1766 КОМАНДА 0000000000 000000 СДВГ
// КОНД В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // === SECTION: БУФЛИС ===
    // --- WORD 0913 @ 003621 ---
// GENERATED/FROM-LST perekh.lst:1918 N_GEN 1767 КОМАНДА 0000020000 000000
// БУФЛИС КОНД В’0000020000000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020000000000
    emit_word(W_0913, f);
    // === SECTION: LП7 ===
    // --- WORD 0914 @ 003622 ---
// GENERATED/FROM-LST perekh.lst:1923 N_GEN 1772 КОМАНДА 0160340701 603407 LП7
// КОНД П’777777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160340701603407
    emit_word(W_0914, f);
    // === SECTION: L77777 ===
    // --- WORD 0915 @ 003623 ---
// GENERATED/FROM-LST perekh.lst:1924 N_GEN 1773 КОМАНДА 0000000000 077777
// L77777 КОНД В’77777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0915, f);
    // === SECTION: Е14П1 ===
    // --- WORD 0916 @ 003624 ---
// GENERATED/FROM-LST perekh.lst:1925 N_GEN 1774 КОМАНДА 0000000000 037777 Е14П1
// КОНД В’37777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000037777
    emit_word(W_0916, f);
    // === SECTION: L2ПРОБ ===
    // --- WORD 0917 @ 003625 ---
// GENERATED/FROM-LST perekh.lst:1927 N_GEN 1776 КОМАНДА 0360000000 007417
// L2ПРОБ КОНД П’ 000 ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000007417
    emit_word(W_0917, f);
    // === SECTION: ЭК07 ===
    // --- WORD 0918 @ 003626 ---
// GENERATED/FROM-LST perekh.lst:1928 N_GEN 1777 КОМАНДА 0700000000 000000 ЭК07
// КОНД В’0700000000000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0700000000000000
    emit_word(W_0918, f);
    // === SECTION: Е24П19 ===
    // --- WORD 0919 @ 003627 ---
// GENERATED/FROM-LST perekh.lst:1929 N_GEN 1778 КОМАНДА 0000000077 000000
// Е24П19 КОНД М18В’77’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077000000
    emit_word(W_0919, f);
    // === SECTION: ОППОПП ===
    // --- WORD 0920 @ 003630 ---
// GENERATED/FROM-LST perekh.lst:1930 N_GEN 1779 КОМАНДА 0000741700 007417
// ОППОПП КОНД П’0 0 ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741700007417
    emit_word(W_0920, f);
    // === SECTION: L377L ===
    // --- WORD 0921 @ 003631 ---
// GENERATED/FROM-LST perekh.lst:1931 N_GEN 1780 КОМАНДА 0000037700 000000 L377L
// КОНД М24В’377’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0921, f);
    // === SECTION: L25 ===
    // --- WORD 0922 @ 003632 ---
// GENERATED/FROM-LST perekh.lst:1932 N_GEN 1781 КОМАНДА 0000000100 000000 L25
// КОНД М24В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000100000000
    emit_word(W_0922, f);
    // === SECTION: L48 ===
    // --- WORD 0923 @ 003633 ---
// GENERATED/FROM-LST perekh.lst:1933 N_GEN 1782 КОМАНДА 4000000000 000000 L48
// КОНД М47В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0923, f);
    // === SECTION: LЗАК ===
    // --- WORD 0924 @ 003634 ---
// GENERATED/FROM-LST perekh.lst:1934 N_GEN 1783 КОМАНДА 0000000000 000000 LЗАК
// КОНД В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // === SECTION: ИНФ01 ===
    // --- WORD 0925 @ 003635 ---
// GENERATED/FROM-LST perekh.lst:1935 N_GEN 1784 КОМАНДА 0000000000 000000 ИНФ01
// КОНД В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // === SECTION: ИМЯ ===
    // --- WORD 0926 @ 003636 ---
// GENERATED/FROM-LST perekh.lst:1936 N_GEN 1785 КОМАНДА 0000000000 000000 ИМЯ
// КОНД (4)В’0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 003637 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 003640 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 003641 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // === SECTION: L01L ===
    // --- WORD 0930 @ 003642 ---
// GENERATED/FROM-LST perekh.lst:1937 N_GEN 1786 КОМАНДА 0100000000 000001 L01L
// КОНД В’0100000000000001’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100000000000001
    emit_word(W_0930, f);
    // === SECTION: L04L ===
    // --- WORD 0931 @ 003643 ---
// GENERATED/FROM-LST perekh.lst:1938 N_GEN 1787 КОМАНДА 0400000000 000001 L04L
// КОНД В’0400000000000001’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000000000001
    emit_word(W_0931, f);
    // === SECTION: L12L ===
    // --- WORD 0932 @ 003644 ---
// GENERATED/FROM-LST perekh.lst:1939 N_GEN 1788 КОМАНДА 1200000000 000000 L12L
// КОНД В’1200000000000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1200000000000000
    emit_word(W_0932, f);
    // === SECTION: LПРОБ6 ===
    // --- WORD 0933 @ 003645 ---
// GENERATED/FROM-LST perekh.lst:1941 N_GEN 1790 КОМАНДА 0360741703 607417
// LПРОБ6 КОНД П’ ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0933, f);
    // === SECTION: L7777 ===
    // --- WORD 0934 @ 003646 ---
// GENERATED/FROM-LST perekh.lst:1942 N_GEN 1791 КОМАНДА 0000000000 007777 L7777
// КОНД В’7777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0934, f);
    // === SECTION: L1777 ===
    // --- WORD 0935 @ 003647 ---
// GENERATED/FROM-LST perekh.lst:1943 N_GEN 1792 КОМАНДА 0000000000 001777 L1777
// КОНД В’1777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_0935, f);
    // === SECTION: ИНФСТА ===
    // --- WORD 0936 @ 003650 ---
// GENERATED/FROM-LST perekh.lst:1944 N_GEN 1793 КОМАНДА 0000000000 000000
// ИНФСТА КОНД В’0’ - НУ ОБЛ.СТАТИСТИКИ
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // === SECTION: ОШР ===
    // --- WORD 0937 @ 003651 ---
// GENERATED/FROM-LST perekh.lst:1945 N_GEN 1794 КОМАНДА 1343405010 225040 ОШР
// КОНД П’ОШИБКА’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343405010225040
    emit_word(W_0937, f);
    // --- WORD 0938 @ 003652 ---
// GENERATED/FROM-LST perekh.lst:1946 N_GEN 1795 КОМАНДА 0363204012 225440 КОНД
// П’ ФАЙЛА’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363204012225440
    emit_word(W_0938, f);
    // --- WORD 0939 @ 003653 ---
// GENERATED/FROM-LST perekh.lst:1947 N_GEN 1796 КОМАНДА 0362505605 200000 КОНД
// П’ КО=00’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362505605200000
    emit_word(W_0939, f);
    // === SECTION: ИНФСТ ===
    // --- WORD 0940 @ 003654 ---
// GENERATED/FROM-LST perekh.lst:1948 N_GEN 1797 КОМАНДА 0700000000 000010 ИНФСТ
// КОНД В’0700000000000010’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0700000000000010
    emit_word(W_0940, f);
    // --- WORD 0941 @ 003655 ---
// GENERATED/FROM-LST perekh.lst:1949 N_GEN 1798 КОМАНДА 1004350010 007057 КОНД
// П’АRFА.П’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1004350010007057
    emit_word(W_0941, f);
    // --- WORD 0942 @ 003656 ---
// GENERATED/FROM-LST perekh.lst:1950 N_GEN 1799 КОМАНДА 1123004515 221040 КОНД
// П’ЕРЕХВА’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1123004515221040
    emit_word(W_0942, f);
    // --- WORD 0943 @ 003657 ---
// GENERATED/FROM-LST perekh.lst:1951 N_GEN 1800 КОМАНДА 1457740000 000000 КОНД
// П’Т00000’М32В’377’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1457740000000000
    emit_word(W_0943, f);
    // === SECTION: L3 ===
    // --- WORD 0944 @ 003660 ---
// GENERATED/FROM-LST perekh.lst:1952 N_GEN 1801 КОМАНДА 0000000000 000003 L3
// КОНД В’3’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0944, f);
    // === SECTION: ДИМОНН ===
    // --- WORD 0945 @ 003661 ---
// GENERATED/FROM-LST perekh.lst:1956 N_GEN 1805 КОМАНДА 1102405413 426417
// ДИМОНН КОНД П’ДИМОН ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102405413426417
    emit_word(W_0945, f);
    // === SECTION: ЕS ===
    // --- WORD 0946 @ 003662 ---
// GENERATED/FROM-LST perekh.lst:1957 N_GEN 1806 КОМАНДА 0000000000 050400 ЕS
// КОНД П’0000∧0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000050400
    emit_word(W_0946, f);
    // === SECTION: ЕТ ===
    // --- WORD 0947 @ 003663 ---
// GENERATED/FROM-LST perekh.lst:1958 N_GEN 1807 КОМАНДА 0000000000 031000 ЕТ
// КОНД П’0000Т0’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000031000
    emit_word(W_0947, f);
    // === SECTION: О41 ===
    // --- WORD 0948 @ 003664 ---
// GENERATED/FROM-LST perekh.lst:1959 N_GEN 1808 КОМАНДА 7757777777 777777 О41
// КОНД В’-1’М40В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7757777777777777
    emit_word(W_0948, f);
    // === SECTION: LМИНС ===
    // --- WORD 0949 @ 003665 ---
// GENERATED/FROM-LST perekh.lst:1963 N_GEN 1812 КОМАНДА 0260000003 607417 LМИНС
// КОНД П’-00 ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0260000003607417
    emit_word(W_0949, f);
    // === SECTION: НУСМ ===
    // --- WORD 0950 @ 003666 ---
// GENERATED/FROM-LST perekh.lst:1966 N_GEN 1813 КОМАНДА 0360741703 626463 НУСМ
// КОНД П’ НУ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703626463
    emit_word(W_0950, f);
    // === SECTION: L8СК ===
    // --- WORD 0951 @ 003667 ---
// GENERATED/FROM-LST perekh.lst:1967 N_GEN 1814 КОМАНДА 0000000007 204036 L8СК
// КОНД П’000<8>’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007204036
    emit_word(W_0951, f);
    // === SECTION: ЕМИН ===
    // --- WORD 0952 @ 003670 ---
// GENERATED/FROM-LST perekh.lst:1968 N_GEN 1815 КОМАНДА 0000000003 600017 ЕМИН
// КОНД П’000 0 ’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003600017
    emit_word(W_0952, f);
    // === SECTION: ПЕРВСЛ ===
    // --- WORD 0953 @ 003671 ---
// GENERATED/FROM-LST perekh.lst:1970 N_GEN 1817 КОМАНДА 0000020000 040001
// ПЕРВСЛ КОНД В’0000020000040001’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000020000040001
    emit_word(W_0953, f);
    // === SECTION: КЛЮЧ ===
    // --- WORD 0954 @ 003672 ---
// GENERATED/FROM-LST perekh.lst:1971 N_GEN 1818 КОМАНДА 1242547515 620060 КЛЮЧ
// КОНД П’КЛЮЧАР’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515620060
    emit_word(W_0954, f);
    // === SECTION: Е17П1 ===
    // --- WORD 0955 @ 003673 ---
// GENERATED/FROM-LST perekh.lst:1972 N_GEN 1819 КОМАНДА 0000000000 377777 Е17П1
// КОНД В’377777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000377777
    emit_word(W_0955, f);
    // === SECTION: Е24П1 ===
    // --- WORD 0956 @ 003674 ---
// GENERATED/FROM-LST perekh.lst:1973 N_GEN 1820 КОМАНДА 0000000077 777777 Е24П1
// КОНД В’77777777’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0956, f);
    // === SECTION: Д10Ч ===
    // --- WORD 0957 @ 003675 ---
// GENERATED/FROM-LST perekh.lst:1975 N_GEN 1822 КОМАНДА 5255567200 000000 Д10Ч
// КОНД В’5255567200000000’ ДЕЛИТЕЛЬ НА 10 ЧАС.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5255567200000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 003676 ---
// GENERATED/FROM-LST perekh.lst:1976 N_GEN 1823 КОМАНДА 5112771000 000000 КОНД
// В’5112771000000000’ 1 ЧАС
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5112771000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 003677 ---
// GENERATED/FROM-LST perekh.lst:1977 N_GEN 1824 КОМАНДА 4756514000 000000 КОНД
// В’4756514000000000’ 10 МИН.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4756514000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 003700 ---
// GENERATED/FROM-LST perekh.lst:1978 N_GEN 1825 КОМАНДА 4613560000 000000 КОНД
// В’4613560000000000’ 1 МИН.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4613560000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 003701 ---
// GENERATED/FROM-LST perekh.lst:1979 N_GEN 1826 КОМАНДА 4457500000 000000 КОНД
// В’4457500000000000’ 10 СЕК.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4457500000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 003702 ---
// GENERATED/FROM-LST perekh.lst:1980 N_GEN 1827 КОМАНДА 4314400000 000000 КОНД
// В’4314400000000000’ 1 СЕК.
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4314400000000000
    emit_word(W_0962, f);
    // === SECTION: П24 ===
    // --- WORD 0963 @ 003703 ---
// GENERATED/FROM-LST perekh.lst:1981 N_GEN 1828 КОМАНДА 0000000000 000024 П24
// КОНД В’24’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000024
    emit_word(W_0963, f);
    // === SECTION: LТОЧКА ===
    // --- WORD 0964 @ 003704 ---
// GENERATED/FROM-LST perekh.lst:1982 N_GEN 1829 КОМАНДА 0340000000 000016
// LТОЧКА КОНД П’.0000.’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000000000016
    emit_word(W_0964, f);
    // === SECTION: LВЫВ ===
    // --- WORD 0965 @ 003705 ---
// GENERATED/FROM-LST perekh.lst:1983 N_GEN 1830 КОМАНДА 4630000045 000000 LВЫВ
// КОНД М24К’112300000’К’111000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4630000045000000
    emit_word(W_0965, f);
    // === SECTION: L39 ===
    // --- WORD 0966 @ 003706 ---
// GENERATED/FROM-LST perekh.lst:1984 N_GEN 1831 КОМАНДА 0004000000 000000 L39
// КОНД М38В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0004000000000000
    emit_word(W_0966, f);
    // === SECTION: ОТКАЗ ===
    // --- WORD 0967 @ 003707 ---
// GENERATED/FROM-LST perekh.lst:1985 N_GEN 1832 КОМАНДА 0120000200 000000 ОТКАЗ
// КОНД В’0120000200000000’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0120000200000000
    emit_word(W_0967, f);
    // === SECTION: L377 ===
    // --- WORD 0968 @ 003710 ---
// GENERATED/FROM-LST perekh.lst:1986 N_GEN 1833 КОМАНДА 0000000000 000377 L377
// КОНД В’377’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0968, f);
    // --- WORD 0969 @ 003711 ---
// GENERATED/FROM-LST perekh.lst:1987 N_GEN 1834 КОМАНДА 0000000000 000001 L1
// КОНД В’1’
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0969, f);
    // --- WORD 0970 @ 003712 ---
// COMMENT-SOURCE perekh.be:1814 СВЯЗИ БЛОКОВ ОС      *
// COMMENT-SOURCE perekh.be:1817 БОЭК1 ВНЕШ ВХД
// COMMENT-SOURCE perekh.be:1826 ДИСП70 ВНЕШ НЛОС
// COMMENT-SOURCE perekh.be:1829 КОНЕЦ ЧАСТИ
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 003713 ---
// GENERATED/FROM-LST: no perekh.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_0971, f);
    fclose(f);
    return 0;
}
