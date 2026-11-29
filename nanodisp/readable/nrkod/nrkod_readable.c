// nrkod_readable.c - editable C source for НРКОД (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/nrkod.lst
// SHA256 LST : c948d9340bffa96aeb1a904514074445418d54d49e33a1c2abae274a480bb2ff
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/nrkod.be
// SHA256 BE  : 7d1e84101da20825fb12e8741a0d2a1838549ed8b3a3aaf965fe7dc1a68b24f2
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/nrkod.be.tab
// SHA256 TAB : 4c1690b64369111e7e27372bfc7e2050fa99ee83f764fe2db200ffcce66c9a16
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nrkod.from_nano.bin
// SHA256 REF : 88546d1cdb89089af92af52fe1381d707d197c46c4681ed768b7e61d00b1cd11
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/nrkod.etalon.bin
// SHA256 ETALON:
// 88546d1cdb89089af92af52fe1381d707d197c46c4681ed768b7e61d00b1cd11
// ЗОНА зонгп 430577 (0577, cache G0577-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=02000 (1024 words, 6144 bytes), base 010000(8), src 'nrkod'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: nrkod.lst / nrkod.be; owner/address from nrkod.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/nrkod.readable.c.bin";
static const char *SYM_LISTMB = "ЛИСТМБ"; // owner СОСТАВ; nrkod.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_EK9 = "ЭК9"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P1777 = "П1777"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_CH1D = "Ч1Д"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P17 = "П17"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P37 = "П37"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P12 = "П12"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_P7 = "П7"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_E48P25 = "Е48П25"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_TV40 = "ТВ40"; // owner ДИСП70; nrkod.be ВНЕШ
static const char *SYM_NT = "НТ"; // owner НРОТ; nrkod.be ВНЕШ
static const char *SYM_OTKPR = "ОТКПР"; // owner НРОТ; nrkod.be ВНЕШ
static const char *SYM_OSH = "ОШ"; // owner НРОТ; nrkod.be ВНЕШ
static const char *SYM_ZAPVYKH = "ЗАПВЫХ"; // owner БОЭК1; nrkod.be ВНЕШ
static const char *TEXT_00 = "( F + Т^ F 9";
// N_GEN 0080 nrkod.lst:23 OBJECT 0444001254440011 [PROVED]
static const char *TEXT_01 = "° _ _ I^ F 5";
// N_GEN 0092 nrkod.lst:35 OBJECT 2740000060440005 [PROVED]
static const char *TEXT_02 = "9 _ _ \"^ 0^ _";
// N_GEN 0104 nrkod.lst:48 OBJECT 0220000067100000 [PROVED]
static const char *TEXT_03 = "2 _ 4 К _ _";
// N_GEN 0116 nrkod.lst:60 OBJECT 0040000412400000 [PROVED]
static const char *TEXT_04 = "2 А . / ’ ⩾^";
// N_GEN 0137 nrkod.lst:84 OBJECT 0042001603015717 [TESTED]
static const char *TEXT_05 = "+ 4 _ ⏨ 0^ _";
// N_GEN 0141 nrkod.lst:88 OBJECT 0240200004100000 [PROVED]
static const char *TEXT_06 = "⏨ 0^ _ + _ 3";
// N_GEN 0143 nrkod.lst:90 OBJECT 0410000002400003 [PROVED]
static const char *TEXT_07 = "⩽ _ _ 2 А 1";
// N_GEN 0159 nrkod.lst:106 OBJECT 2340000000420001 [PROVED]
static const char *TEXT_08 = "2^ F 1 V _ _";
// N_GEN 0164 nrkod.lst:112 OBJECT 4044000122400000 [PROVED]
static const char *TEXT_09 = ".^ 0^ _ U^ _ _";
// N_GEN 0168 nrkod.lst:116 OBJECT 4350000062200000 [PROVED]
static const char *TEXT_10 = "+ 4 _ ⏨ 0^ _";
// N_GEN 0176 nrkod.lst:124 OBJECT 0240200004100000 [PROVED]
static const char *TEXT_11 = "⏨ 0^ _ + _ 3";
// N_GEN 0178 nrkod.lst:126 OBJECT 0410000002400003 [PROVED]
static const char *TEXT_12 = "⊃^ F ‘ _ 0^ \"";
// N_GEN 0207 nrkod.lst:158 OBJECT 6444003200100134 [PROVED]
static const char *TEXT_13 = "/ 9 В 9 _ _";
// N_GEN 0209 nrkod.lst:160 OBJECT 0300444202200000 [TESTED]
static const char *TEXT_14 = "␤ _ ]^ 9 _ _";
// N_GEN 0214 nrkod.lst:166 OBJECT 3700023002200000 [TESTED]
static const char *TEXT_15 = "+ 4 _ 0^ 0^ _";
// N_GEN 0215 nrkod.lst:168 OBJECT 0240200040100000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: nrkod.lst КОМАНДА/N ГЕН; nrkod.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1024 // ДЛИНА ПРОГ=02000
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000100_LISTMB = 64;
// 0000100(8) ЛИСТМБ owner СОСТАВ; nrkod.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; nrkod.be ВНЕШ
static const int A_000203_EK9 = 131;
// 0000203(8) ЭК9 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000231_P1777 = 153;
// 0000231(8) П1777 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000245_CH1D = 165;
// 0000245(8) Ч1Д owner ДИСП70; nrkod.be ВНЕШ
static const int A_000436_P17 = 286;
// 0000436(8) П17 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000515_P37 = 333;
// 0000515(8) П37 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; nrkod.be ВНЕШ
static const int A_000547_P12 = 359;
// 0000547(8) П12 owner ДИСП70; nrkod.be ВНЕШ
static const int A_001163_P7 = 627; // 0001163(8) П7 owner ДИСП70; nrkod.be ВНЕШ
static const int A_002647_E48P25 = 1447;
// 0002647(8) Е48П25 owner ДИСП70; nrkod.be ВНЕШ
static const int A_004442_TV40 = 2338;
// 0004442(8) ТВ40 owner ДИСП70; nrkod.be ВНЕШ
static const int A_010032_NT = 4122; // 0010032(8) НТ owner НРОТ; nrkod.be ВНЕШ
static const int A_010230_OTKPR = 4248;
// 0010230(8) ОТКПР owner НРОТ; nrkod.be ВНЕШ
static const int A_010260_OSH = 4272; // 0010260(8) ОШ owner НРОТ; nrkod.be ВНЕШ
static const int A_015717_ZAPVYKH = 7119;
// 0015717(8) ЗАПВЫХ owner БОЭК1; nrkod.be ВНЕШ
static const long long W_0000 = 20066266660873;
// N_GEN 0080 nrkod.lst:23 OBJECT 0444001254440011 [PROVED]
static const long long W_0001 = 115462928891904;
// N_GEN 0082 nrkod.lst:25 OBJECT 3220151667100000 [PROVED]
static const long long W_0002 = 133043875348480;
// N_GEN 0084 nrkod.lst:27 OBJECT 3620026073400000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0003 = 115462695059456;
// N_GEN 0086 nrkod.lst:29 OBJECT 3220150073100000 [PROVED]
static const long long W_0004 = 105567595038754;
// N_GEN 0088 nrkod.lst:31 OBJECT 3000153700104042 [PROVED]
static const long long W_0005 = 10995173490731;
// N_GEN 0090 nrkod.lst:33 OBJECT 0240000332200053 [PROVED]
static const long long W_0006 = 103354105741317;
// N_GEN 0092 nrkod.lst:35 OBJECT 2740000060440005 [PROVED]
static const long long W_0007 = 115462928891904;
// N_GEN 0094 nrkod.lst:37 OBJECT 3220151667100000 [PROVED]
static const long long W_0008 = 133043875348480;
// N_GEN 0096 nrkod.lst:39 OBJECT 3620026073400000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0009 = 178395969814617;
// N_GEN 0098 nrkod.lst:41 OBJECT 5044001432200131 [PROVED]
static const long long W_0010 = 186916983603290;
// N_GEN 0100 nrkod.lst:43 OBJECT 5240000032200132 [PROVED]
static const long long W_0011 = 257285727781312;
// N_GEN 0102 nrkod.lst:45 OBJECT 7240000032200700 [PROVED]
static const long long W_0012 = 9895619100672;
// N_GEN 0104 nrkod.lst:48 OBJECT 0220000067100000 [PROVED]
static const long long W_0013 = 106104390090928;
// N_GEN 0106 nrkod.lst:50 OBJECT 3010013236600260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0014 = 115449904660480;
// N_GEN 0108 nrkod.lst:52 OBJECT 3220010643500000 [PROVED]
static const long long W_0015 = 106447968927837;
// N_GEN 0110 nrkod.lst:54 OBJECT 3015013130000135 [PROVED]
static const long long W_0016 = 115456711098368;
// N_GEN 0112 nrkod.lst:56 OBJECT 3220073420100000 [PROVED]
static const long long W_0017 = 2062909739341;
// N_GEN 0114 nrkod.lst:58 OBJECT 0036011700110515 [TESTED] N2 R:
// +ДИСП70/П37=000515 +extra 10000
static const long long W_0018 = 2199093116928;
// N_GEN 0116 nrkod.lst:60 OBJECT 0040000412400000 [PROVED]
static const long long W_0019 = 106104436678720;
// N_GEN 0118 nrkod.lst:62 OBJECT 3010013520360100 [PROVED]
static const long long W_0020 = 105554676649984;
// N_GEN 0120 nrkod.lst:64 OBJECT 3000013500310000 [PROVED]
static const long long W_0021 = 118197942517850;
// N_GEN 0122 nrkod.lst:66 OBJECT 3270003230100132 [PROVED]
static const long long W_0022 = 72431408513114;
// N_GEN 0124 nrkod.lst:68 OBJECT 2036010030000132 [PROVED]
static const long long W_0023 = 106104369569856;
// N_GEN 0126 nrkod.lst:70 OBJECT 3010013120360100 [PROVED]
static const long long W_0024 = 105554612256767;
// N_GEN 0128 nrkod.lst:72 OBJECT 3000013112577777 [PROVED]
static const long long W_0025 = 118747575156736;
// N_GEN 0130 nrkod.lst:74 OBJECT 3300002302200000 [PROVED]
static const long long W_0026 = 99505569136641;
// N_GEN 0131 nrkod.lst:76 OBJECT 2647776206400001 [PROVED]
static const long long W_0027 = 115449238519808;
// N_GEN 0133 nrkod.lst:78 OBJECT 3220003666400000 [PROVED]
static const long long W_0028 = 115450028097536;
// N_GEN 0135 nrkod.lst:82 OBJECT 3220011572400000 [PROVED]
static const long long W_0029 = 2336697883599;
// N_GEN 0137 nrkod.lst:84 OBJECT 0042001603015717 [TESTED] N2 R:
// +БОЭК1/ЗАПВЫХ=015717 +extra 00000
static const long long W_0030 = 115450112147456;
// N_GEN 0139 nrkod.lst:86 OBJECT 3220012273100000 [PROVED]
static const long long W_0031 = 11012297228288;
// N_GEN 0141 nrkod.lst:88 OBJECT 0240200004100000 [PROVED]
static const long long W_0032 = 18141942513667;
// N_GEN 0143 nrkod.lst:90 OBJECT 0410000002400003 [PROVED]
static const long long W_0033 = 105554594906126;
// N_GEN 0145 nrkod.lst:92 OBJECT 3000013010440016 [PROVED]
static const long long W_0034 = 105554682880089;
// N_GEN 0147 nrkod.lst:94 OBJECT 3000013530120131 [PROVED]
static const long long W_0035 = 106173108518964;
// N_GEN 0149 nrkod.lst:96 OBJECT 3011013232600064 [PROVED]
static const long long W_0036 = 106104436678720;
// N_GEN 0151 nrkod.lst:98 OBJECT 3010013520360100 [PROVED]
static const long long W_0037 = 115449307037696;
// N_GEN 0153 nrkod.lst:100 OBJECT 3220004273700000 [PROVED]
static const long long W_0038 = 29137082843288;
// N_GEN 0155 nrkod.lst:102 OBJECT 0650000136200230 [TESTED] N2 R:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0039 = 32985355714608;
// N_GEN 0157 nrkod.lst:104 OBJECT 0740000032200060 [PROVED]
static const long long W_0040 = 85761907105793;
// N_GEN 0159 nrkod.lst:106 OBJECT 2340000000420001 [PROVED]
static const long long W_0041 = 621049217054;
// N_GEN 0161 nrkod.lst:108 OBJECT 0011023132600036 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 10000
static const long long W_0042 = 118747776483328;
// N_GEN 0163 nrkod.lst:110 OBJECT 3300003702200000 [PROVED]
static const long long W_0043 = 143211411144704;
// N_GEN 0164 nrkod.lst:112 OBJECT 4044000122400000 [PROVED]
static const long long W_0044 = 213580224462896;
// N_GEN 0166 nrkod.lst:114 OBJECT 6044000532200060 [PROVED]
static const long long W_0045 = 156680420130816;
// N_GEN 0168 nrkod.lst:116 OBJECT 4350000062200000 [PROVED]
static const long long W_0046 = 53326319845376;
// N_GEN 0170 nrkod.lst:118 OBJECT 1410000026400000 [PROVED]
static const long long W_0047 = 105554599739444;
// N_GEN 0172 nrkod.lst:120 OBJECT 3000013033000064 [PROVED]
static const long long W_0048 = 115450112147456;
// N_GEN 0174 nrkod.lst:122 OBJECT 3220012273100000 [PROVED]
static const long long W_0049 = 11012297228288;
// N_GEN 0176 nrkod.lst:124 OBJECT 0240200004100000 [PROVED]
static const long long W_0050 = 18141942513667;
// N_GEN 0178 nrkod.lst:126 OBJECT 0410000002400003 [PROVED]
static const long long W_0051 = 105554593251328;
// N_GEN 0180 nrkod.lst:128 OBJECT 3000013002200000 [PROVED]
static const long long W_0052 = 2336479109151;
// N_GEN 0181 nrkod.lst:130 OBJECT 0042000100360037 [PROVED]
static const long long W_0053 = 106722881490970;
// N_GEN 0183 nrkod.lst:132 OBJECT 3021013334150032 [TESTED] N2 R:
// +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 50000
static const long long W_0054 = 115450313310208;
// N_GEN 0185 nrkod.lst:134 OBJECT 3220013672400000 [PROVED]
static const long long W_0055 = 246290610946140;
// N_GEN 0187 nrkod.lst:136 OBJECT 7000000030100134 [PROVED]
static const long long W_0056 = 246290628280408;
// N_GEN 0189 nrkod.lst:138 OBJECT 7000000132200130 [PROVED]
static const long long W_0057 = 186916992057344;
// N_GEN 0191 nrkod.lst:140 OBJECT 5240000072400000 [PROVED]
static const long long W_0058 = 115450344767488;
// N_GEN 0193 nrkod.lst:142 OBJECT 3220014062400000 [PROVED]
static const long long W_0059 = 205058117615624;
// N_GEN 0195 nrkod.lst:146 OBJECT 5647772020440010 [PROVED]
static const long long W_0060 = 115456251559936;
// N_GEN 0197 nrkod.lst:148 OBJECT 3220070067100000 [PROVED]
static const long long W_0061 = 143211456659814;
// N_GEN 0199 nrkod.lst:150 OBJECT 4044000400100546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0062 = 115462778945536;
// N_GEN 0201 nrkod.lst:152 OBJECT 3220150573100000 [PROVED]
static const long long W_0063 = 115449859276800;
// N_GEN 0203 nrkod.lst:154 OBJECT 3220010366400000 [PROVED]
static const long long W_0064 = 115450313310208;
// N_GEN 0205 nrkod.lst:156 OBJECT 3220013672400000 [PROVED]
static const long long W_0065 = 231172755980380;
// N_GEN 0207 nrkod.lst:158 OBJECT 6444003200100134 [PROVED]
static const long long W_0066 = 13233365254144;
// N_GEN 0209 nrkod.lst:160 OBJECT 0300444202200000 [TESTED] N2 L:
// +ДИСП70/ТВ40=004442 +extra 00000
static const long long W_0067 = 115449372737536;
// N_GEN 0210 nrkod.lst:162 OBJECT 3220004666400000 [PROVED]
static const long long W_0068 = 115449196937216;
// N_GEN 0212 nrkod.lst:164 OBJECT 3220003427700000 [PROVED]
static const long long W_0069 = 136341992570880;
// N_GEN 0214 nrkod.lst:166 OBJECT 3700023002200000 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0070 = 11012304568320;
// N_GEN 0215 nrkod.lst:168 OBJECT 0240200040100000 [PROVED]
static const long long W_0071 = 10995172941913;
// N_GEN 0217 nrkod.lst:170 OBJECT 0240000330120131 [PROVED]
static const long long W_0072 = 106173102162944;
// N_GEN 0219 nrkod.lst:172 OBJECT 3011013202402000 [PROVED]
static const long long W_0073 = 141424691511296;
// N_GEN 0221 nrkod.lst:174 OBJECT 4012000040000000 [PROVED]
static const long long W_0074 = 152282384105542;
// N_GEN 0223 nrkod.lst:176 OBJECT 4250000132200106 [PROVED]
static const long long W_0075 = 105003361107971;
// N_GEN 0225 nrkod.lst:178 OBJECT 2770000002400003 [PROVED]
static const long long W_0076 = 136341992570880;
// N_GEN 0227 nrkod.lst:180 OBJECT 3700023002200000 [TESTED] N2 L:
// +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0077 = 133043864862720;
// N_GEN 0228 nrkod.lst:182 OBJECT 3620026023400000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0078 = 29154238144513;
// N_GEN 0230 nrkod.lst:184 OBJECT 0650200000420001 [PROVED]
static const long long W_0079 = 895920152729;
// N_GEN 0232 nrkod.lst:186 OBJECT 0015023100120231 [TESTED] N2 L:
// +ДИСП70/П1777=000231 +extra 50000
static const long long W_0080 = 2199041802239;
// N_GEN 0234 nrkod.lst:188 OBJECT 0040000106577777 [PROVED]
static const long long W_0081 = 118747893923840;
// N_GEN 0236 nrkod.lst:190 OBJECT 3300004602200000 [PROVED]
static const long long W_0082 = 2336479109194;
// N_GEN 0237 nrkod.lst:192 OBJECT 0042000100360112 [PROVED]
static const long long W_0083 = 692781711373;
// N_GEN 0239 nrkod.lst:194 OBJECT 0012051500400015 [TESTED] N2 L:
// +ДИСП70/П37=000515 +extra 20000
static const long long W_0084 = 53326686232608;
// N_GEN 0241 nrkod.lst:196 OBJECT 1410002614120040 [PROVED]
static const long long W_0085 = 229318024986701;
// N_GEN 0243 nrkod.lst:198 OBJECT 6411010332700115 [PROVED]
static const long long W_0086 = 53327401357379;
// N_GEN 0245 nrkod.lst:200 OBJECT 1410010064110103 [TESTED] N2 L:
// +СОСТАВ/ЛИСТМБ=000100 +extra 00000
static const long long W_0087 = 118198807298048;
// N_GEN 0247 nrkod.lst:202 OBJECT 3270011573000000 [PROVED]
static const long long W_0088 = 0;
// N_GEN 0249 nrkod.lst:204 OBJECT 0000000000000000 [PROVED]
static const long long W_0089 = 0;
// N_GEN 0250 nrkod.lst:205 OBJECT 0000000000000000 [PROVED]
static const long long W_0090 = 0;
// N_GEN 0251 nrkod.lst:206 OBJECT 0000000000000000 [PROVED]
static const long long W_0091 = 30182672135;
// N_GEN 0252 nrkod.lst:207 OBJECT 0000340701603407 [PROVED]
static const long long W_0092 = 15457839943439;
// N_GEN 0253 nrkod.lst:208 OBJECT 0340741703607417 [PROVED]
static const long long W_0093 = 0;
// N_GEN 0254 nrkod.lst:211 OBJECT 0000000000000000 [PROVED]
static const long long W_0094 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0105 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0129 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0130 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0131 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0136 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0137 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0138 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0139 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0140 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0141 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0142 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0143 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0144 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0145 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0146 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0147 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0148 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0149 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0256 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0257 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0258 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0259 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0260 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0261 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0262 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0263 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0264 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0267 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0268 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0269 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0271 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0273 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0274 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0275 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0276 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0277 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0278 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0279 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0280 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0281 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0282 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0283 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0284 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0285 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0286 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0287 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0288 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0290 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0291 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0292 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0293 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0294 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0295 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0296 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0297 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0298 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0299 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0300 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0301 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0302 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0303 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0304 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0305 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0306 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0307 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0309 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0310 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0311 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0323 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0324 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0329 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0330 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0331 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0332 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0333 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0334 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0335 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0347 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0385 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0386 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0387 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0388 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0392 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0395 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0396 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0397 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0401 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0404 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0407 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0408 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0409 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0414 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0415 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0416 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0417 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0419 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0420 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0421 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0422 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0423 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0424 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0425 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0426 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0427 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0428 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0429 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0431 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0433 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0434 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0435 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0436 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0437 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0438 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0439 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0440 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0441 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0442 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0443 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0447 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0448 = 115463367032832;
// N_GEN 0266 nrkod.lst:223 OBJECT 3220155076400000 [PROVED]
static const long long W_0449 = 2336686605150;
// N_GEN 0268 nrkod.lst:225 OBJECT 0042001530001536 [PROVED]
static const long long W_0450 = 81913465864192;
// N_GEN 0270 nrkod.lst:227 OBJECT 2247776702200000 [PROVED]
static const long long W_0451 = 115456711098368;
// N_GEN 0271 nrkod.lst:229 OBJECT 3220073420100000 [PROVED]
static const long long W_0452 = 2063335465823;
// N_GEN 0273 nrkod.lst:231 OBJECT 0036015030121537 [PROVED]
static const long long W_0453 = 117655384687043;
// N_GEN 0275 nrkod.lst:233 OBJECT 3260070732200703 [PROVED]
static const long long W_0454 = 87411179290619;
// N_GEN 0277 nrkod.lst:235 OBJECT 2370000022477773 [PROVED]
static const long long W_0455 = 115456711098368;
// N_GEN 0279 nrkod.lst:237 OBJECT 3220073420100000 [PROVED]
static const long long W_0456 = 2405416697869;
// N_GEN 0281 nrkod.lst:239 OBJECT 0043001600400015 [PROVED]
static const long long W_0457 = 105636287807949;
// N_GEN 0283 nrkod.lst:241 OBJECT 3001153532200715 [PROVED]
static const long long W_0458 = 244641337311246;
// N_GEN 0285 nrkod.lst:243 OBJECT 6750000000400016 [PROVED]
static const long long W_0459 = 108095981879344;
// N_GEN 0287 nrkod.lst:245 OBJECT 3045001646400060 [PROVED]
static const long long W_0460 = 259484744744960;
// N_GEN 0289 nrkod.lst:247 OBJECT 7300000002200000 [PROVED]
static const long long W_0461 = 2063060828174;
// N_GEN 0290 nrkod.lst:249 OBJECT 0036013000400016 [PROVED]
static const long long W_0462 = 549769445376;
// N_GEN 0292 nrkod.lst:251 OBJECT 0010000064000000 [PROVED]
static const long long W_0463 = 175921860583434;
// N_GEN 0294 nrkod.lst:253 OBJECT 5000000000420012 [PROVED]
static const long long W_0464 = 263882820173834;
// N_GEN 0296 nrkod.lst:255 OBJECT 7400000160440012 [PROVED]
static const long long W_0465 = 2199236804560;
// N_GEN 0298 nrkod.lst:257 OBJECT 0040001456477720 [PROVED]
static const long long W_0466 = 108095987253248;
// N_GEN 0300 nrkod.lst:259 OBJECT 3045001673000000 [PROVED]
static const long long W_0467 = 56083163120093;
// N_GEN 0305 nrkod.lst:264 OBJECT 1460074101000735 [PROVED]
static const long long W_0468 = 72575971754473;
// N_GEN 0307 nrkod.lst:266 OBJECT 2040075101000751 [PROVED]
static const long long W_0469 = 43988535214557;
// N_GEN 0309 nrkod.lst:268 OBJECT 1200074101000735 [PROVED]
static const long long W_0470 = 54984054079992;
// N_GEN 0311 nrkod.lst:270 OBJECT 1440077100600770 [PROVED]
static const long long W_0471 = 47288059789847;
// N_GEN 0313 nrkod.lst:272 OBJECT 1260103400301027 [PROVED]
static const long long W_0472 = 58283561976359;
// N_GEN 0315 nrkod.lst:276 OBJECT 1520106300401047 [PROVED]
static const long long W_0473 = 36293883200072;
// N_GEN 0317 nrkod.lst:278 OBJECT 1020112401001110 [PROVED]
static const long long W_0474 = 61583271166576;
// N_GEN 0319 nrkod.lst:280 OBJECT 1600117100101160 [PROVED]
static const long long W_0475 = 46190646002314;
// N_GEN 0321 nrkod.lst:282 OBJECT 1240123103001212 [PROVED]
static const long long W_0476 = 60486192988896;
// N_GEN 0323 nrkod.lst:284 OBJECT 1560141203001340 [PROVED]
static const long long W_0477 = 115462695059456;
// N_GEN 0330 nrkod.lst:291 OBJECT 3220150073100000 [PROVED]
static const long long W_0478 = 115462778945536;
// N_GEN 0332 nrkod.lst:293 OBJECT 3220150573100000 [PROVED]
static const long long W_0479 = 115456734035968;
// N_GEN 0334 nrkod.lst:295 OBJECT 3220073547500000 [PROVED]
static const long long W_0480 = 118761198256128;
// N_GEN 0336 nrkod.lst:297 OBJECT 3300147702200000 [PROVED]
static const long long W_0481 = 115462695059456;
// N_GEN 0340 nrkod.lst:302 OBJECT 3220150073100000 [PROVED]
static const long long W_0482 = 693208023871;
// N_GEN 0342 nrkod.lst:304 OBJECT 0012054632601477 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0483 = 693207892805;
// N_GEN 0344 nrkod.lst:306 OBJECT 0012054632201505 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0484 = 9895620149248;
// N_GEN 0346 nrkod.lst:309 OBJECT 0220000073100000 [PROVED]
static const long long W_0485 = 555773714496;
// N_GEN 0347 nrkod.lst:310 OBJECT 0010054654360100 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0486 = 229591785406464;
// N_GEN 0349 nrkod.lst:312 OBJECT 6415000064000000 [PROVED]
static const long long W_0487 = 115456803241984;
// N_GEN 0351 nrkod.lst:314 OBJECT 3220074157500000 [PROVED]
static const long long W_0488 = 118761198256128;
// N_GEN 0353 nrkod.lst:316 OBJECT 3300147702200000 [PROVED]
static const long long W_0489 = 275427585753579;
// N_GEN 0359 nrkod.lst:323 OBJECT 7647777332200753 [PROVED]
static const long long W_0490 = 244091595653129;
// N_GEN 0361 nrkod.lst:325 OBJECT 6740000066400011 [PROVED]
static const long long W_0491 = 115462695059456;
// N_GEN 0363 nrkod.lst:327 OBJECT 3220150073100000 [PROVED]
static const long long W_0492 = 115457090519040;
// N_GEN 0365 nrkod.lst:329 OBJECT 3220076267400000 [PROVED]
static const long long W_0493 = 693208023871;
// N_GEN 0367 nrkod.lst:331 OBJECT 0012054632601477 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0494 = 555773714504;
// N_GEN 0369 nrkod.lst:333 OBJECT 0010054654360110 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0495 = 116012921966592;
// N_GEN 0371 nrkod.lst:335 OBJECT 3230153500150000 [PROVED]
static const long long W_0496 = 116012921913344;
// N_GEN 0373 nrkod.lst:337 OBJECT 3230153500000000 [PROVED]
static const long long W_0497 = 106117049417728;
// N_GEN 0375 nrkod.lst:341 OBJECT 3010151502200000 [PROVED]
static const long long W_0498 = 106185919430670;
// N_GEN 0376 nrkod.lst:343 OBJECT 3011152600400016 [PROVED]
static const long long W_0499 = 115463768014848;
// N_GEN 0378 nrkod.lst:345 OBJECT 3220160070100000 [PROVED]
static const long long W_0500 = 230761082950486;
// N_GEN 0380 nrkod.lst:347 OBJECT 6436010030111526 [PROVED]
static const long long W_0501 = 115462778945536;
// N_GEN 0382 nrkod.lst:349 OBJECT 3220150573100000 [PROVED]
static const long long W_0502 = 115456975273984;
// N_GEN 0384 nrkod.lst:351 OBJECT 3220075377700000 [PROVED]
static const long long W_0503 = 118761198256128;
// N_GEN 0386 nrkod.lst:353 OBJECT 3300147702200000 [PROVED]
static const long long W_0504 = 9895638794240;
// N_GEN 0390 nrkod.lst:358 OBJECT 0220000202200000 [PROVED]
static const long long W_0505 = 239693534887936;
// N_GEN 0394 nrkod.lst:363 OBJECT 6640000000100000 [PROVED]
static const long long W_0506 = 211106247901177;
// N_GEN 0396 nrkod.lst:365 OBJECT 6000000072477771 [PROVED]
static const long long W_0507 = 115457270906880;
// N_GEN 0398 nrkod.lst:367 OBJECT 3220077547500000 [PROVED]
static const long long W_0508 = 187466759405616;
// N_GEN 0400 nrkod.lst:369 OBJECT 5250000146400060 [PROVED]
static const long long W_0509 = 238594033385464;
// N_GEN 0402 nrkod.lst:371 OBJECT 6620000046577770 [PROVED]
static const long long W_0510 = 115457340112896;
// N_GEN 0404 nrkod.lst:373 OBJECT 3220100157500000 [PROVED]
static const long long W_0511 = 222651133624272;
// N_GEN 0406 nrkod.lst:375 OBJECT 6250000156477720 [PROVED]
static const long long W_0512 = 549768396800;
// N_GEN 0408 nrkod.lst:377 OBJECT 0010000060000000 [PROVED]
static const long long W_0513 = 238594035449862;
// N_GEN 0410 nrkod.lst:379 OBJECT 6620000056500006 [PROVED]
static const long long W_0514 = 176471625818176;
// N_GEN 0412 nrkod.lst:381 OBJECT 5010000044360100 [PROVED]
static const long long W_0515 = 115457476427776;
// N_GEN 0414 nrkod.lst:383 OBJECT 3220101167500000 [PROVED]
static const long long W_0516 = 624481575270;
// N_GEN 0416 nrkod.lst:385 OBJECT 0011054600120546 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0517 = 117661686079846;
// N_GEN 0418 nrkod.lst:387 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0518 = 105773647650880;
// N_GEN 0420 nrkod.lst:389 OBJECT 3003153054360100 [PROVED]
static const long long W_0519 = 116012921966592;
// N_GEN 0422 nrkod.lst:391 OBJECT 3230153500150000 [PROVED]
static const long long W_0520 = 116012921917440;
// N_GEN 0424 nrkod.lst:393 OBJECT 3230153500010000 [PROVED]
static const long long W_0521 = 238594029556566;
// N_GEN 0426 nrkod.lst:395 OBJECT 6620000030111526 [PROVED]
static const long long W_0522 = 263882807017472;
// N_GEN 0428 nrkod.lst:397 OBJECT 7400000076300000 [PROVED]
static const long long W_0523 = 115463753334784;
// N_GEN 0430 nrkod.lst:399 OBJECT 3220160000100000 [PROVED]
static const long long W_0524 = 2062815920654;
// N_GEN 0432 nrkod.lst:401 OBJECT 0036011132201016 [PROVED]
static const long long W_0525 = 244091581489240;
// N_GEN 0434 nrkod.lst:403 OBJECT 6740000000360130 [PROVED]
static const long long W_0526 = 106185935028224;
// N_GEN 0436 nrkod.lst:407 OBJECT 3011152674000000 [PROVED]
static const long long W_0527 = 274328158012288;
// N_GEN 0438 nrkod.lst:409 OBJECT 7630000032201600 [PROVED]
static const long long W_0528 = 549762695699;
// N_GEN 0440 nrkod.lst:411 OBJECT 0010000032201023 [PROVED]
static const long long W_0529 = 244091587695446;
// N_GEN 0442 nrkod.lst:413 OBJECT 6740000030111526 [PROVED]
static const long long W_0530 = 118756181868544;
// N_GEN 0444 nrkod.lst:415 OBJECT 3300102402200000 [PROVED]
static const long long W_0531 = 2063067026264;
// N_GEN 0445 nrkod.lst:417 OBJECT 0036013030111530 [PROVED]
static const long long W_0532 = 195576717168640;
// N_GEN 0447 nrkod.lst:419 OBJECT 5436010060150000 [PROVED]
static const long long W_0533 = 211106239414779;
// N_GEN 0449 nrkod.lst:421 OBJECT 6000000032200773 [PROVED]
static const long long W_0534 = 263333041931071;
// N_GEN 0451 nrkod.lst:423 OBJECT 7370000033001477 [PROVED]
static const long long W_0535 = 170424262492160;
// N_GEN 0456 nrkod.lst:428 OBJECT 4657777550100000 [PROVED]
static const long long W_0536 = 160392332481139;
// N_GEN 0458 nrkod.lst:430 OBJECT 4436010000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0537 = 115462778945536;
// N_GEN 0460 nrkod.lst:432 OBJECT 3220150573100000 [PROVED]
static const long long W_0538 = 115457707114496;
// N_GEN 0462 nrkod.lst:434 OBJECT 3220102747500000 [PROVED]
static const long long W_0539 = 118761198256128;
// N_GEN 0464 nrkod.lst:436 OBJECT 3300147702200000 [PROVED]
static const long long W_0540 = 115462695059456;
// N_GEN 0468 nrkod.lst:441 OBJECT 3220150073100000 [PROVED]
static const long long W_0541 = 205058968953190;
// N_GEN 0470 nrkod.lst:443 OBJECT 5650000300120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0542 = 117661686079846;
// N_GEN 0472 nrkod.lst:445 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0543 = 629000938317;
// N_GEN 0474 nrkod.lst:447 OBJECT 0011116330121515 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0544 = 118206677156467;
// N_GEN 0476 nrkod.lst:449 OBJECT 3270104300101163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0545 = 195576718217216;
// N_GEN 0478 nrkod.lst:451 OBJECT 5436010064150000 [PROVED]
static const long long W_0546 = 228698419167232;
// N_GEN 0480 nrkod.lst:453 OBJECT 6400000002200000 [PROVED]
static const long long W_0547 = 106117048865395;
// N_GEN 0481 nrkod.lst:455 OBJECT 3010151500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0548 = 195576717168640;
// N_GEN 0483 nrkod.lst:457 OBJECT 5436010060150000 [PROVED]
static const long long W_0549 = 211106239414812;
// N_GEN 0485 nrkod.lst:459 OBJECT 6000000032201034 [PROVED]
static const long long W_0550 = 209456972170047;
// N_GEN 0487 nrkod.lst:461 OBJECT 5750000033001477 [PROVED]
static const long long W_0551 = 170424245714944;
// N_GEN 0492 nrkod.lst:466 OBJECT 4657777450100000 [PROVED]
static const long long W_0552 = 160392332480798;
// N_GEN 0494 nrkod.lst:468 OBJECT 4436010000110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0553 = 263882790687079;
// N_GEN 0496 nrkod.lst:472 OBJECT 7400000000050547 [TESTED] N2 R:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0554 = 118206878503043;
// N_GEN 0498 nrkod.lst:474 OBJECT 3270105700150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0555 = 2130343687001;
// N_GEN 0500 nrkod.lst:476 OBJECT 0037000230171531 [PROVED]
static const long long W_0556 = 2130354126979;
// N_GEN 0502 nrkod.lst:478 OBJECT 0037000300040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0557 = 2199247684444;
// N_GEN 0504 nrkod.lst:480 OBJECT 0040001530101534 [PROVED]
static const long long W_0558 = 230761092616191;
// N_GEN 0506 nrkod.lst:482 OBJECT 6436010075007777 [PROVED]
static const long long W_0559 = 264432553362245;
// N_GEN 0508 nrkod.lst:484 OBJECT 7410000032201505 [PROVED]
static const long long W_0560 = 9895620149248;
// N_GEN 0510 nrkod.lst:487 OBJECT 0220000073100000 [PROVED]
static const long long W_0561 = 115457975549952;
// N_GEN 0511 nrkod.lst:488 OBJECT 3220104747500000 [PROVED]
static const long long W_0562 = 118761198256128;
// N_GEN 0513 nrkod.lst:490 OBJECT 3300147702200000 [PROVED]
static const long long W_0563 = 115462695059456;
// N_GEN 0517 nrkod.lst:495 OBJECT 3220150073100000 [PROVED]
static const long long W_0564 = 205058985730406;
// N_GEN 0519 nrkod.lst:497 OBJECT 5650000400120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0565 = 117661686079846;
// N_GEN 0521 nrkod.lst:499 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0566 = 349627449921;
// N_GEN 0523 nrkod.lst:501 OBJECT 0005054732701101 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0567 = 222102154706944;
// N_GEN 0525 nrkod.lst:503 OBJECT 6240006002200000 [PROVED]
static const long long W_0568 = 223200732545884;
// N_GEN 0526 nrkod.lst:505 OBJECT 6257777030101534 [PROVED]
static const long long W_0569 = 213168890614118;
// N_GEN 0528 nrkod.lst:507 OBJECT 6036010000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0570 = 106254494794301;
// N_GEN 0530 nrkod.lst:509 OBJECT 3012151532601075 [PROVED]
static const long long W_0571 = 115458263908352;
// N_GEN 0532 nrkod.lst:511 OBJECT 3220107063500000 [PROVED]
static const long long W_0572 = 118756970397696;
// N_GEN 0534 nrkod.lst:513 OBJECT 3300110302200000 [PROVED]
static const long long W_0573 = 2336663588995;
// N_GEN 0535 nrkod.lst:515 OBJECT 0042001400150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0574 = 106529567031427;
// N_GEN 0537 nrkod.lst:517 OBJECT 3016153100040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0575 = 689392599399;
// N_GEN 0539 nrkod.lst:519 OBJECT 0012020300040547 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 20000
static const long long W_0576 = 105567293603840;
// N_GEN 0541 nrkod.lst:521 OBJECT 3000151502200000 [PROVED]
static const long long W_0577 = 554565754944;
// N_GEN 0542 nrkod.lst:523 OBJECT 0010043654360100 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0578 = 229591785406464;
// N_GEN 0544 nrkod.lst:525 OBJECT 6415000064000000 [PROVED]
static const long long W_0579 = 106117048865054;
// N_GEN 0546 nrkod.lst:527 OBJECT 3010151500110436 [TESTED] N2 R:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0580 = 195576720883713;
// N_GEN 0548 nrkod.lst:529 OBJECT 5436010076300001 [PROVED]
static const long long W_0581 = 893369548801;
// N_GEN 0550 nrkod.lst:531 OBJECT 0015000076300001 [PROVED]
static const long long W_0582 = 6881843;
// N_GEN 0552 nrkod.lst:533 OBJECT 0000000032201063 [PROVED]
static const long long W_0583 = 209456972170047;
// N_GEN 0554 nrkod.lst:537 OBJECT 5750000033001477 [PROVED]
static const long long W_0584 = 240243284410368;
// N_GEN 0559 nrkod.lst:542 OBJECT 6647777750100000 [PROVED]
static const long long W_0585 = 170424278310976;
// N_GEN 0561 nrkod.lst:544 OBJECT 4657777644360100 [PROVED]
static const long long W_0586 = 624035431237;
// N_GEN 0563 nrkod.lst:546 OBJECT 0011051332201505 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0587 = 9895620149248;
// N_GEN 0565 nrkod.lst:549 OBJECT 0220000073100000 [PROVED]
static const long long W_0588 = 170424262492160;
// N_GEN 0566 nrkod.lst:550 OBJECT 4657777550100000 [PROVED]
static const long long W_0589 = 160392332481139;
// N_GEN 0568 nrkod.lst:552 OBJECT 4436010000111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0590 = 115462778945536;
// N_GEN 0570 nrkod.lst:554 OBJECT 3220150573100000 [PROVED]
static const long long W_0591 = 115458600566784;
// N_GEN 0572 nrkod.lst:556 OBJECT 3220111467700000 [PROVED]
static const long long W_0592 = 554560979781;
// N_GEN 0574 nrkod.lst:558 OBJECT 0010043632201505 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0593 = 9895620149248;
// N_GEN 0576 nrkod.lst:561 OBJECT 0220000073100000 [PROVED]
static const long long W_0594 = 115458529198080;
// N_GEN 0577 nrkod.lst:562 OBJECT 3220111047500000 [PROVED]
static const long long W_0595 = 118761198256128;
// N_GEN 0579 nrkod.lst:564 OBJECT 3300147702200000 [PROVED]
static const long long W_0596 = 222101406024512;
// N_GEN 0583 nrkod.lst:569 OBJECT 6240000332201500 [PROVED]
static const long long W_0597 = 9895620149248;
// N_GEN 0585 nrkod.lst:572 OBJECT 0220000073100000 [PROVED]
static const long long W_0598 = 223200843702630;
// N_GEN 0586 nrkod.lst:573 OBJECT 6257777700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0599 = 117661686079846;
// N_GEN 0588 nrkod.lst:575 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0600 = 205058952171851;
// N_GEN 0590 nrkod.lst:577 OBJECT 5650000200110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0601 = 106254494827100;
// N_GEN 0592 nrkod.lst:579 OBJECT 3012151532701134 [PROVED]
static const long long W_0602 = 555320729664;
// N_GEN 0594 nrkod.lst:581 OBJECT 0010051354360100 [TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0603 = 229591785406464;
// N_GEN 0596 nrkod.lst:583 OBJECT 6415000064000000 [PROVED]
static const long long W_0604 = 106117048865099;
// N_GEN 0598 nrkod.lst:585 OBJECT 3010151500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0605 = 195576720883713;
// N_GEN 0600 nrkod.lst:587 OBJECT 5436010076300001 [PROVED]
static const long long W_0606 = 893369548801;
// N_GEN 0602 nrkod.lst:589 OBJECT 0015000076300001 [PROVED]
static const long long W_0607 = 6882111;
// N_GEN 0604 nrkod.lst:591 OBJECT 0000000032201477 [PROVED]
static const long long W_0608 = 208907216159339;
// N_GEN 0606 nrkod.lst:593 OBJECT 5740000032201153 [PROVED]
static const long long W_0609 = 226499402203968;
// N_GEN 0608 nrkod.lst:595 OBJECT 6340000032201500 [PROVED]
static const long long W_0610 = 9895620149248;
// N_GEN 0610 nrkod.lst:598 OBJECT 0220000073100000 [PROVED]
static const long long W_0611 = 223200843702630;
// N_GEN 0611 nrkod.lst:601 OBJECT 6257777700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0612 = 117661686079846;
// N_GEN 0613 nrkod.lst:603 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0613 = 205058968949363;
// N_GEN 0615 nrkod.lst:605 OBJECT 5650000300111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0614 = 106254494827100;
// N_GEN 0617 nrkod.lst:607 OBJECT 3012151532701134 [PROVED]
static const long long W_0615 = 560286785600;
// N_GEN 0619 nrkod.lst:609 OBJECT 0010116354360100 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0616 = 229591785406464;
// N_GEN 0621 nrkod.lst:611 OBJECT 6415000064000000 [PROVED]
static const long long W_0617 = 106117048865395;
// N_GEN 0623 nrkod.lst:613 OBJECT 3010151500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0618 = 118757406605312;
// N_GEN 0625 nrkod.lst:615 OBJECT 3300113502200000 [PROVED]
static const long long W_0619 = 115462695059456;
// N_GEN 0626 nrkod.lst:617 OBJECT 3220150073100000 [PROVED]
static const long long W_0620 = 693208023871;
// N_GEN 0628 nrkod.lst:619 OBJECT 0012054632601477 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0621 = 693201051934;
// N_GEN 0630 nrkod.lst:621 OBJECT 0012054600120436 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0622 = 135792645702228;
// N_GEN 0632 nrkod.lst:623 OBJECT 3670026032201124 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0623 = 209456972170047;
// N_GEN 0634 nrkod.lst:625 OBJECT 5750000033001477 [PROVED]
static const long long W_0624 = 240243173818368;
// N_GEN 0639 nrkod.lst:630 OBJECT 6647777102200000 [PROVED]
static const long long W_0625 = 170424296046592;
// N_GEN 0640 nrkod.lst:632 OBJECT 4657777750100000 [PROVED]
static const long long W_0626 = 160392332480626;
// N_GEN 0642 nrkod.lst:634 OBJECT 4436010000110162 [PROVED]
static const long long W_0627 = 115462778945536;
// N_GEN 0644 nrkod.lst:636 OBJECT 3220150573100000 [PROVED]
static const long long W_0628 = 115459221323776;
// N_GEN 0646 nrkod.lst:638 OBJECT 3220116167700000 [PROVED]
static const long long W_0629 = 554560979781;
// N_GEN 0648 nrkod.lst:640 OBJECT 0010043632201505 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0630 = 9895620149248;
// N_GEN 0650 nrkod.lst:643 OBJECT 0220000073100000 [PROVED]
static const long long W_0631 = 115459200286720;
// N_GEN 0651 nrkod.lst:644 OBJECT 3220116047500000 [PROVED]
static const long long W_0632 = 118761198256128;
// N_GEN 0653 nrkod.lst:646 OBJECT 3300147702200000 [PROVED]
static const long long W_0633 = 275427545907200;
// N_GEN 0657 nrkod.lst:651 OBJECT 7647777102200000 [PROVED]
static const long long W_0634 = 115462695059456;
// N_GEN 0658 nrkod.lst:653 OBJECT 3220150073100000 [PROVED]
static const long long W_0635 = 205058935398758;
// N_GEN 0660 nrkod.lst:655 OBJECT 5650000100120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0636 = 117661686079846;
// N_GEN 0662 nrkod.lst:657 OBJECT 3260147700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0637 = 620394226509;
// N_GEN 0664 nrkod.lst:659 OBJECT 0011016230121515 [PROVED]
static const long long W_0638 = 118208254214258;
// N_GEN 0666 nrkod.lst:661 OBJECT 3270120100100162 [PROVED]
static const long long W_0639 = 195576718217216;
// N_GEN 0668 nrkod.lst:663 OBJECT 5436010064150000 [PROVED]
static const long long W_0640 = 228698419167232;
// N_GEN 0670 nrkod.lst:667 OBJECT 6400000002200000 [PROVED]
static const long long W_0641 = 106117048864882;
// N_GEN 0671 nrkod.lst:669 OBJECT 3010151500110162 [PROVED]
static const long long W_0642 = 195576717168640;
// N_GEN 0673 nrkod.lst:671 OBJECT 5436010060150000 [PROVED]
static const long long W_0643 = 211106240463024;
// N_GEN 0675 nrkod.lst:673 OBJECT 6000000036200260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0644 = 208907216159354;
// N_GEN 0677 nrkod.lst:675 OBJECT 5740000032201172 [PROVED]
static const long long W_0645 = 280925227778880;
// N_GEN 0679 nrkod.lst:677 OBJECT 7770000032201500 [PROVED]
static const long long W_0646 = 9895620149248;
// N_GEN 0681 nrkod.lst:680 OBJECT 0220000073100000 [PROVED]
static const long long W_0647 = 693208023871;
// N_GEN 0682 nrkod.lst:681 OBJECT 0012054632601477 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0648 = 693201051934;
// N_GEN 0684 nrkod.lst:683 OBJECT 0012054600120436 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0649 = 135792645898873;
// N_GEN 0686 nrkod.lst:685 OBJECT 3670026033001171 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0650 = 257835443748864;
// N_GEN 0691 nrkod.lst:690 OBJECT 7247777602200000 [PROVED]
static const long long W_0651 = 176471623139981;
// N_GEN 0692 nrkod.lst:692 OBJECT 5010000032201215 [PROVED]
static const long long W_0652 = 262233523347496;
// N_GEN 0694 nrkod.lst:694 OBJECT 7350000000360050 [PROVED]
static const long long W_0653 = 263882806394880;
// N_GEN 0696 nrkod.lst:696 OBJECT 7400000074000000 [PROVED]
static const long long W_0654 = 2063379501170;
// N_GEN 0698 nrkod.lst:698 OBJECT 0036015300110162 [PROVED]
static const long long W_0655 = 2267903754240;
// N_GEN 0700 nrkod.lst:700 OBJECT 0041001146200000 [PROVED]
static const long long W_0656 = 106735852912640;
// N_GEN 0702 nrkod.lst:702 OBJECT 3021154046200000 [PROVED]
static const long long W_0657 = 106461013803010;
// N_GEN 0704 nrkod.lst:704 OBJECT 3015154272200002 [PROVED]
static const long long W_0658 = 211174952132663;
// N_GEN 0706 nrkod.lst:706 OBJECT 6001000000360067 [PROVED]
static const long long W_0659 = 106735936798720;
// N_GEN 0708 nrkod.lst:708 OBJECT 3021154546200000 [PROVED]
static const long long W_0660 = 106461080911874;
// N_GEN 0710 nrkod.lst:710 OBJECT 3015154672200002 [PROVED]
static const long long W_0661 = 211106264678402;
// N_GEN 0712 nrkod.lst:712 OBJECT 6000000172500002 [PROVED]
static const long long W_0662 = 115459658481664;
// N_GEN 0714 nrkod.lst:714 OBJECT 3220121373400000 [PROVED]
static const long long W_0663 = 205058126544900;
// N_GEN 0716 nrkod.lst:716 OBJECT 5647772062500004 [PROVED]
static const long long W_0664 = 118761198256128;
// N_GEN 0718 nrkod.lst:718 OBJECT 3300147702200000 [PROVED]
static const long long W_0665 = 115462695059456;
// N_GEN 0721 nrkod.lst:722 OBJECT 3220150073100000 [PROVED]
static const long long W_0666 = 693209071792;
// N_GEN 0723 nrkod.lst:724 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0667 = 106117048852594;
// N_GEN 0725 nrkod.lst:726 OBJECT 3010151500060162 [PROVED]
static const long long W_0668 = 118208724533362;
// N_GEN 0727 nrkod.lst:728 OBJECT 3270123502200162 [PROVED]
static const long long W_0669 = 549769498624;
// N_GEN 0729 nrkod.lst:732 OBJECT 0010000064150000 [PROVED]
static const long long W_0670 = 2062621343744;
// N_GEN 0731 nrkod.lst:734 OBJECT 0036007564000000 [PROVED]
static const long long W_0671 = 106117048864882;
// N_GEN 0733 nrkod.lst:736 OBJECT 3010151500110162 [PROVED]
static const long long W_0672 = 211999585853501;
// N_GEN 0735 nrkod.lst:738 OBJECT 6015000000360075 [PROVED]
static const long long W_0673 = 211106239415104;
// N_GEN 0737 nrkod.lst:740 OBJECT 6000000032201500 [PROVED]
static const long long W_0674 = 9895620149248;
// N_GEN 0739 nrkod.lst:743 OBJECT 0220000073100000 [PROVED]
static const long long W_0675 = 693209071792;
// N_GEN 0740 nrkod.lst:744 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0676 = 106117048853107;
// N_GEN 0742 nrkod.lst:746 OBJECT 3010151500061163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 60000
static const long long W_0677 = 118208875528819;
// N_GEN 0744 nrkod.lst:748 OBJECT 3270124602201163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0678 = 549769498624;
// N_GEN 0746 nrkod.lst:750 OBJECT 0010000064150000 [PROVED]
static const long long W_0679 = 2062638120960;
// N_GEN 0748 nrkod.lst:752 OBJECT 0036007664000000 [PROVED]
static const long long W_0680 = 106117048865395;
// N_GEN 0750 nrkod.lst:754 OBJECT 3010151500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0681 = 211999585853502;
// N_GEN 0752 nrkod.lst:756 OBJECT 6015000000360076 [PROVED]
static const long long W_0682 = 211106239415104;
// N_GEN 0754 nrkod.lst:758 OBJECT 6000000032201500 [PROVED]
static const long long W_0683 = 9895620149248;
// N_GEN 0756 nrkod.lst:761 OBJECT 0220000073100000 [PROVED]
static const long long W_0684 = 692001145008;
// N_GEN 0757 nrkod.lst:762 OBJECT 0012043636700260 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0685 = 115462695059456;
// N_GEN 0759 nrkod.lst:764 OBJECT 3220150073100000 [PROVED]
static const long long W_0686 = 693209071792;
// N_GEN 0761 nrkod.lst:766 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0687 = 106117048852811;
// N_GEN 0763 nrkod.lst:768 OBJECT 3010151500060513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 60000
static const long long W_0688 = 118209060077899;
// N_GEN 0765 nrkod.lst:770 OBJECT 3270126102200513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 00000
static const long long W_0689 = 549769498624;
// N_GEN 0767 nrkod.lst:772 OBJECT 0010000064150000 [PROVED]
static const long long W_0690 = 2062621343744;
// N_GEN 0769 nrkod.lst:774 OBJECT 0036007564000000 [PROVED]
static const long long W_0691 = 106117048865099;
// N_GEN 0771 nrkod.lst:776 OBJECT 3010151500110513 [TESTED] N2 R:
// +ДИСП70/П3=000513 +extra 10000
static const long long W_0692 = 211999585853501;
// N_GEN 0773 nrkod.lst:778 OBJECT 6015000000360075 [PROVED]
static const long long W_0693 = 211106239415104;
// N_GEN 0775 nrkod.lst:780 OBJECT 6000000032201500 [PROVED]
static const long long W_0694 = 9895620149248;
// N_GEN 0777 nrkod.lst:783 OBJECT 0220000073100000 [PROVED]
static const long long W_0695 = 115460950228992;
// N_GEN 0778 nrkod.lst:784 OBJECT 3220133073100000 [PROVED]
static const long long W_0696 = 211655988383851;
// N_GEN 0780 nrkod.lst:786 OBJECT 6010000000110153 [PROVED]
static const long long W_0697 = 117659495105344;
// N_GEN 0782 nrkod.lst:788 OBJECT 3260127432201500 [PROVED]
static const long long W_0698 = 9895620149248;
// N_GEN 0784 nrkod.lst:791 OBJECT 0220000073100000 [PROVED]
static const long long W_0699 = 692001145008;
// N_GEN 0785 nrkod.lst:792 OBJECT 0012043636700260 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0700 = 115462695059456;
// N_GEN 0787 nrkod.lst:796 OBJECT 3220150073100000 [PROVED]
static const long long W_0701 = 115460950228992;
// N_GEN 0789 nrkod.lst:798 OBJECT 3220133073100000 [PROVED]
static const long long W_0702 = 620227166913;
// N_GEN 0791 nrkod.lst:800 OBJECT 0011015032701301 [PROVED]
static const long long W_0703 = 115462695059456;
// N_GEN 0793 nrkod.lst:802 OBJECT 3220150073100000 [PROVED]
static const long long W_0704 = 692001145008;
// N_GEN 0795 nrkod.lst:804 OBJECT 0012043636700260 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0705 = 205058885615616;
// N_GEN 0797 nrkod.lst:806 OBJECT 5647777602200000 [PROVED]
static const long long W_0706 = 115462695059456;
// N_GEN 0798 nrkod.lst:808 OBJECT 3220150073100000 [PROVED]
static const long long W_0707 = 115460950228992;
// N_GEN 0800 nrkod.lst:810 OBJECT 3220133073100000 [PROVED]
static const long long W_0708 = 115460578181120;
// N_GEN 0802 nrkod.lst:812 OBJECT 3220130257700000 [PROVED]
static const long long W_0709 = 115462695059456;
// N_GEN 0804 nrkod.lst:814 OBJECT 3220150073100000 [PROVED]
static const long long W_0710 = 693209071792;
// N_GEN 0806 nrkod.lst:816 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0711 = 106117048853107;
// N_GEN 0808 nrkod.lst:818 OBJECT 3010151500061163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 60000
static const long long W_0712 = 118209462731379;
// N_GEN 0810 nrkod.lst:820 OBJECT 3270131102201163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0713 = 549769498624;
// N_GEN 0812 nrkod.lst:822 OBJECT 0010000064150000 [PROVED]
static const long long W_0714 = 228698424902477;
// N_GEN 0814 nrkod.lst:824 OBJECT 6400000030101515 [PROVED]
static const long long W_0715 = 629007241216;
// N_GEN 0816 nrkod.lst:826 OBJECT 0011116360150000 [TESTED] N2 L:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0716 = 211106232571303;
// N_GEN 0818 nrkod.lst:828 OBJECT 6000000000112647 [TESTED] N2 R:
// +ДИСП70/Е48П25=002647 +extra 10000
static const long long W_0717 = 118211455516672;
// N_GEN 0820 nrkod.lst:830 OBJECT 3270147764100000 [PROVED]
static const long long W_0718 = 2062654898176;
// N_GEN 0822 nrkod.lst:832 OBJECT 0036007764000000 [PROVED]
static const long long W_0719 = 211655988469823;
// N_GEN 0824 nrkod.lst:834 OBJECT 6010000000360077 [PROVED]
static const long long W_0720 = 211106239415104;
// N_GEN 0826 nrkod.lst:836 OBJECT 6000000032201500 [PROVED]
static const long long W_0721 = 9895620149248;
// N_GEN 0828 nrkod.lst:839 OBJECT 0220000073100000 [PROVED]
static const long long W_0722 = 692000064153;
// N_GEN 0829 nrkod.lst:840 OBJECT 0012043632601231 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0723 = 106254663647408;
// N_GEN 0831 nrkod.lst:842 OBJECT 3012152736700260 [TESTED] N2 R:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0724 = 229248174514217;
// N_GEN 0833 nrkod.lst:844 OBJECT 6410000000360051 [PROVED]
static const long long W_0725 = 228698431193088;
// N_GEN 0835 nrkod.lst:846 OBJECT 6400000060100000 [PROVED]
static const long long W_0726 = 2062284750848;
// N_GEN 0837 nrkod.lst:848 OBJECT 0036005160000000 [PROVED]
static const long long W_0727 = 118761198256128;
// N_GEN 0839 nrkod.lst:850 OBJECT 3300147702200000 [PROVED]
static const long long W_0728 = 693209071792;
// N_GEN 0840 nrkod.lst:852 OBJECT 0012054636600260 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0729 = 106117048853107;
// N_GEN 0842 nrkod.lst:854 OBJECT 3010151500061163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 60000
static const long long W_0730 = 118209764721267;
// N_GEN 0844 nrkod.lst:856 OBJECT 3270133302201163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 00000
static const long long W_0731 = 549769498624;
// N_GEN 0846 nrkod.lst:858 OBJECT 0010000064150000 [PROVED]
static const long long W_0732 = 2062621343744;
// N_GEN 0848 nrkod.lst:862 OBJECT 0036007564000000 [PROVED]
static const long long W_0733 = 106117048865395;
// N_GEN 0850 nrkod.lst:864 OBJECT 3010151500111163 [TESTED] N2 R:
// +ДИСП70/П7=001163 +extra 10000
static const long long W_0734 = 211999585853501;
// N_GEN 0852 nrkod.lst:866 OBJECT 6015000000360075 [PROVED]
static const long long W_0735 = 211106247999488;
// N_GEN 0854 nrkod.lst:868 OBJECT 6000000073000000 [PROVED]
static const long long W_0736 = 176471622550365;
// N_GEN 0859 nrkod.lst:873 OBJECT 5010000030001535 [PROVED]
static const long long W_0737 = 169325042372682;
// N_GEN 0861 nrkod.lst:875 OBJECT 4640001700110112 [PROVED]
static const long long W_0738 = 117660152627211;
// N_GEN 0863 nrkod.lst:877 OBJECT 3260134346400013 [PROVED]
static const long long W_0739 = 106117317390368;
// N_GEN 0865 nrkod.lst:879 OBJECT 3010153500370040 [PROVED]
static const long long W_0740 = 481042629469;
// N_GEN 0867 nrkod.lst:881 OBJECT 0007000030001535 [PROVED]
static const long long W_0741 = 2130383077376;
// N_GEN 0869 nrkod.lst:883 OBJECT 0037000456400000 [PROVED]
static const long long W_0742 = 117660356050945;
// N_GEN 0871 nrkod.lst:885 OBJECT 3260135756400001 [PROVED]
static const long long W_0743 = 105567567762266;
// N_GEN 0873 nrkod.lst:887 OBJECT 3000153530051532 [PROVED]
static const long long W_0744 = 118210044788746;
// N_GEN 0875 nrkod.lst:889 OBJECT 3270135356500012 [PROVED]
static const long long W_0745 = 106117323617115;
// N_GEN 0877 nrkod.lst:891 OBJECT 3010153530171533 [PROVED]
static const long long W_0746 = 118759721861120;
// N_GEN 0879 nrkod.lst:893 OBJECT 3300134702200000 [PROVED]
static const long long W_0747 = 106117317284005;
// N_GEN 0880 nrkod.lst:895 OBJECT 3010153500050245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 50000
static const long long W_0748 = 117660356116479;
// N_GEN 0882 nrkod.lst:897 OBJECT 3260135756577777 [PROVED]
static const long long W_0749 = 106117323617114;
// N_GEN 0884 nrkod.lst:899 OBJECT 3010153530171532 [PROVED]
static const long long W_0750 = 105567568528107;
// N_GEN 0886 nrkod.lst:901 OBJECT 3000153533001353 [PROVED]
static const long long W_0751 = 2130365792266;
// N_GEN 0888 nrkod.lst:903 OBJECT 0037000354440012 [PROVED]
static const long long W_0752 = 205058113413129;
// N_GEN 0890 nrkod.lst:905 OBJECT 5647772000420011 [PROVED]
static const long long W_0753 = 115462778945536;
// N_GEN 0892 nrkod.lst:907 OBJECT 3220150573100000 [PROVED]
static const long long W_0754 = 169874396086272;
// N_GEN 0894 nrkod.lst:909 OBJECT 4647776702200000 [PROVED]
static const long long W_0755 = 106117317279875;
// N_GEN 0895 nrkod.lst:911 OBJECT 3010153500040203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 40000
static const long long W_0756 = 623289303040;
// N_GEN 0897 nrkod.lst:913 OBJECT 0011043674000000 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 10000
static const long long W_0757 = 115462778945536;
// N_GEN 0899 nrkod.lst:915 OBJECT 3220150573100000 [PROVED]
static const long long W_0758 = 264432546533507;
// N_GEN 0901 nrkod.lst:917 OBJECT 7410000000150203 [TESTED] N2 R:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0759 = 2130310095709;
// N_GEN 0903 nrkod.lst:919 OBJECT 0037000030061535 [PROVED]
static const long long W_0760 = 106598303395843;
// N_GEN 0905 nrkod.lst:921 OBJECT 3017153200370003 [PROVED]
static const long long W_0761 = 105567568331507;
// N_GEN 0907 nrkod.lst:923 OBJECT 3000153532201363 [PROVED]
static const long long W_0762 = 175372104769546;
// N_GEN 0909 nrkod.lst:927 OBJECT 4770000000420012 [PROVED]
static const long long W_0763 = 169324958572615;
// N_GEN 0911 nrkod.lst:929 OBJECT 4640001200360107 [PROVED]
static const long long W_0764 = 117660612435978;
// N_GEN 0913 nrkod.lst:931 OBJECT 3260137700420012 [PROVED]
static const long long W_0765 = 412316991498;
// N_GEN 0915 nrkod.lst:933 OBJECT 0006000000400012 [PROVED]
static const long long W_0766 = 169324975816704;
// N_GEN 0917 nrkod.lst:935 OBJECT 4640001302200000 [PROVED]
static const long long W_0767 = 2336620086085;
// N_GEN 0918 nrkod.lst:937 OBJECT 0042001132201505 [PROVED]
static const long long W_0768 = 9895620149248;
// N_GEN 0920 nrkod.lst:940 OBJECT 0220000073100000 [PROVED]
static const long long W_0769 = 188016320716810;
// N_GEN 0921 nrkod.lst:941 OBJECT 5257776600420012 [PROVED]
static const long long W_0770 = 2062748975877;
// N_GEN 0923 nrkod.lst:943 OBJECT 0036010532701405 [PROVED]
static const long long W_0771 = 554554220611;
// N_GEN 0925 nrkod.lst:945 OBJECT 0010043600360103 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 00000
static const long long W_0772 = 118760241954816;
// N_GEN 0927 nrkod.lst:947 OBJECT 3300140602200000 [PROVED]
static const long long W_0773 = 187466900340736;
// N_GEN 0928 nrkod.lst:949 OBJECT 5250001200100000 [PROVED]
static const long long W_0774 = 115462778945536;
// N_GEN 0930 nrkod.lst:951 OBJECT 3220150573100000 [PROVED]
static const long long W_0775 = 2336636863301;
// N_GEN 0932 nrkod.lst:953 OBJECT 0042001232201505 [PROVED]
static const long long W_0776 = 9895620149248;
// N_GEN 0934 nrkod.lst:956 OBJECT 0220000073100000 [PROVED]
static const long long W_0777 = 118761198256128;
// N_GEN 0935 nrkod.lst:957 OBJECT 3300147702200000 [PROVED]
static const long long W_0778 = 115462695059456;
// N_GEN 0939 nrkod.lst:962 OBJECT 3220150073100000 [PROVED]
static const long long W_0779 = 222650953756678;
// N_GEN 0941 nrkod.lst:964 OBJECT 6247776700370006 [PROVED]
static const long long W_0780 = 2199220060149;
// N_GEN 0943 nrkod.lst:966 OBJECT 0040001356577765 [PROVED]
static const long long W_0781 = 115461903482880;
// N_GEN 0945 nrkod.lst:968 OBJECT 3220142157400000 [PROVED]
static const long long W_0782 = 205058945482760;
// N_GEN 0947 nrkod.lst:970 OBJECT 5650000146500010 [PROVED]
static const long long W_0783 = 115461903515648;
// N_GEN 0949 nrkod.lst:972 OBJECT 3220142157500000 [PROVED]
static const long long W_0784 = 204509189701624;
// N_GEN 0951 nrkod.lst:974 OBJECT 5640000146577770 [PROVED]
static const long long W_0785 = 552530404186;
// N_GEN 0953 nrkod.lst:976 OBJECT 0010024530161532 [TESTED] N2 L:
// +ДИСП70/Ч1Д=000245 +extra 00000
static const long long W_0786 = 105567561482240;
// N_GEN 0955 nrkod.lst:978 OBJECT 3000153500100000 [PROVED]
static const long long W_0787 = 263882791256064;
// N_GEN 0957 nrkod.lst:980 OBJECT 7400000002200000 [PROVED]
static const long long W_0788 = 115462695059456;
// N_GEN 0958 nrkod.lst:982 OBJECT 3220150073100000 [PROVED]
static const long long W_0789 = 2130421260646;
// N_GEN 0960 nrkod.lst:984 OBJECT 0037000700120546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 20000
static const long long W_0790 = 135242883047782;
// N_GEN 0962 nrkod.lst:986 OBJECT 3660026000120546 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0791 = 349628465328;
// N_GEN 0964 nrkod.lst:988 OBJECT 0005054736600260 [TESTED] N2 L:
// +ДИСП70/П12=000547 +extra 50000
static const long long W_0792 = 106117048954886;
// N_GEN 0966 nrkod.lst:992 OBJECT 3010151500370006 [PROVED]
static const long long W_0793 = 895557366621;
// N_GEN 0968 nrkod.lst:994 OBJECT 0015020330171535 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 50000
static const long long W_0794 = 264157674877789;
// N_GEN 0970 nrkod.lst:996 OBJECT 7404000030031535 [PROVED]
static const long long W_0795 = 106529590084445;
// N_GEN 0972 nrkod.lst:998 OBJECT 3016153230001535 [PROVED]
static const long long W_0796 = 115461954961408;
// N_GEN 0974 nrkod.lst:1000 OBJECT 3220142463700000 [PROVED]
static const long long W_0797 = 264432552788827;
// N_GEN 0976 nrkod.lst:1002 OBJECT 7410000030041533 [PROVED]
static const long long W_0798 = 115462155173888;
// N_GEN 0978 nrkod.lst:1004 OBJECT 3220144057500000 [PROVED]
static const long long W_0799 = 414515265536;
// N_GEN 0980 nrkod.lst:1006 OBJECT 0006020302200000 [TESTED] N2 L:
// +ДИСП70/ЭК9=000203 +extra 60000
static const long long W_0800 = 105567568331584;
// N_GEN 0981 nrkod.lst:1008 OBJECT 3000153532201500 [PROVED]
static const long long W_0801 = 9895620149248;
// N_GEN 0983 nrkod.lst:1011 OBJECT 0220000073100000 [PROVED]
static const long long W_0802 = 2199220060150;
// N_GEN 0984 nrkod.lst:1012 OBJECT 0040001356577766 [PROVED]
static const long long W_0803 = 2130428101415;
// N_GEN 0986 nrkod.lst:1014 OBJECT 0037000732201447 [PROVED]
static const long long W_0804 = 208907221532671;
// N_GEN 0988 nrkod.lst:1016 OBJECT 5740000056577777 [PROVED]
static const long long W_0805 = 133043872235520;
// N_GEN 0990 nrkod.lst:1018 OBJECT 3620026057500000 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0806 = 205058935947264;
// N_GEN 0992 nrkod.lst:1020 OBJECT 5650000102200000 [PROVED]
static const long long W_0807 = 115462695059456;
// N_GEN 0993 nrkod.lst:1022 OBJECT 3220150073100000 [PROVED]
static const long long W_0808 = 2199224606834;
// N_GEN 0995 nrkod.lst:1024 OBJECT 0040001400060162 [PROVED]
static const long long W_0809 = 135792638947334;
// N_GEN 0997 nrkod.lst:1026 OBJECT 3670026000370006 [TESTED] N2 L:
// +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
static const long long W_0810 = 106117324145456;
// N_GEN 0999 nrkod.lst:1028 OBJECT 3010153532201460 [PROVED]
static const long long W_0811 = 226499395334309;
// N_GEN 1001 nrkod.lst:1030 OBJECT 6340000000030245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 30000
static const long long W_0812 = 115462406799360;
// N_GEN 1003 nrkod.lst:1032 OBJECT 3220145757400000 [PROVED]
static const long long W_0813 = 106598335836160;
// N_GEN 1005 nrkod.lst:1034 OBJECT 3017153374170000 [PROVED]
static const long long W_0814 = 118760946597888;
// N_GEN 1007 nrkod.lst:1036 OBJECT 3300146002200000 [PROVED]
static const long long W_0815 = 106529616359424;
// N_GEN 1008 nrkod.lst:1038 OBJECT 3016153374170000 [PROVED]
static const long long W_0816 = 263882797548352;
// N_GEN 1010 nrkod.lst:1040 OBJECT 7400000032201500 [PROVED]
static const long long W_0817 = 9895620149248;
// N_GEN 1012 nrkod.lst:1043 OBJECT 0220000073100000 [PROVED]
static const long long W_0818 = 2130354135040;
// N_GEN 1013 nrkod.lst:1044 OBJECT 0037000300060000 [PROVED]
static const long long W_0819 = 2199224615077;
// N_GEN 1015 nrkod.lst:1046 OBJECT 0040001400100245 [TESTED] N2 R:
// +ДИСП70/Ч1Д=000245 +extra 00000
static const long long W_0820 = 2130411324215;
// N_GEN 1017 nrkod.lst:1048 OBJECT 0037000632201467 [PROVED]
static const long long W_0821 = 208907215627098;
// N_GEN 1019 nrkod.lst:1050 OBJECT 5740000030161532 [PROVED]
static const long long W_0822 = 118761080815616;
// N_GEN 1021 nrkod.lst:1052 OBJECT 3300147002200000 [PROVED]
static const long long W_0823 = 106598303858688;
// N_GEN 1022 nrkod.lst:1056 OBJECT 3017153202200000 [PROVED]
static const long long W_0824 = 105636287808316;
// N_GEN 1023 nrkod.lst:1058 OBJECT 3001153532201474 [PROVED]
static const long long W_0825 = 226499408592897;
// N_GEN 1025 nrkod.lst:1060 OBJECT 6340000062500001 [PROVED]
static const long long W_0826 = 106598360482618;
// N_GEN 1027 nrkod.lst:1062 OBJECT 3017153532201472 [PROVED]
static const long long W_0827 = 228148663353344;
// N_GEN 1029 nrkod.lst:1064 OBJECT 6370000002200000 [PROVED]
static const long long W_0828 = 274328167907328;
// N_GEN 1030 nrkod.lst:1066 OBJECT 7630000100000000 [PROVED]
static const long long W_0829 = 2130421252211;
// N_GEN 1032 nrkod.lst:1068 OBJECT 0037000700100163 [TESTED] N2 R:
// +ДИСП70/ВСЕЕД=000163 +extra 00000
static const long long W_0830 = 228698425656127;
// N_GEN 1034 nrkod.lst:1070 OBJECT 6400000033001477 [PROVED]
static const long long W_0831 = 116012939476992;
// N_GEN 1037 nrkod.lst:1073 OBJECT 3230153603000000 [PROVED]
static const long long W_0832 = 115462723502080;
// N_GEN 1042 nrkod.lst:1078 OBJECT 3220150247500000 [PROVED]
static const long long W_0833 = 187466759405616;
// N_GEN 1044 nrkod.lst:1080 OBJECT 5250000146400060 [PROVED]
static const long long W_0834 = 170424178606080;
// N_GEN 1046 nrkod.lst:1082 OBJECT 4657777050100000 [PROVED]
static const long long W_0835 = 160392332480870;
// N_GEN 1048 nrkod.lst:1084 OBJECT 4436010000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0836 = 105567308480512;
// N_GEN 1050 nrkod.lst:1086 OBJECT 3000151573000000 [PROVED]
static const long long W_0837 = 115462809485312;
// N_GEN 1055 nrkod.lst:1091 OBJECT 3220150757500000 [PROVED]
static const long long W_0838 = 222651133624272;
// N_GEN 1057 nrkod.lst:1093 OBJECT 6250000156477720 [PROVED]
static const long long W_0839 = 205059052835174;
// N_GEN 1059 nrkod.lst:1095 OBJECT 5650001000110546 [TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0840 = 195576710824781;
// N_GEN 1061 nrkod.lst:1097 OBJECT 5436010030001515 [PROVED]
static const long long W_0841 = 555773714496;
// N_GEN 1063 nrkod.lst:1099 OBJECT 0010054654360100 [TESTED] N2 L:
// +ДИСП70/П377=000546 +extra 00000
static const long long W_0842 = 211724720447488;
// N_GEN 1065 nrkod.lst:1101 OBJECT 6011000060120000 [PROVED]
static const long long W_0843 = 106460658794496;
// N_GEN 1067 nrkod.lst:1103 OBJECT 3015151560000000 [PROVED]
static const long long W_0844 = 106117064294400;
// N_GEN 1069 nrkod.lst:1105 OBJECT 3010151573000000 [PROVED]
static const long long W_0845 = 0;
// N_GEN 1071 nrkod.lst:1107 OBJECT 0000000000000000 [PROVED]
static const long long W_0846 = 115462695059456;
// N_GEN 1075 nrkod.lst:1111 OBJECT 3220150073100000 [PROVED]
static const long long W_0847 = 692000064320;
// N_GEN 1077 nrkod.lst:1113 OBJECT 0012043632601500 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0848 = 106254655684622;
// N_GEN 1079 nrkod.lst:1115 OBJECT 3012152700400016 [PROVED]
static const long long W_0849 = 169874695127040;
// N_GEN 1081 nrkod.lst:1117 OBJECT 4650001067000000 [PROVED]
static const long long W_0850 = 115462695059456;
// N_GEN 1086 nrkod.lst:1124 OBJECT 3220150073100000 [PROVED]
static const long long W_0851 = 691993182222;
// N_GEN 1088 nrkod.lst:1126 OBJECT 0012043600400016 [TESTED] N2 L:
// +ДИСП70/П17=000436 +extra 20000
static const long long W_0852 = 240793052816215;
// N_GEN 1090 nrkod.lst:1128 OBJECT 6660000030121527 [PROVED]
static const long long W_0853 = 118211775037440;
// N_GEN 1092 nrkod.lst:1130 OBJECT 3270152267000000 [PROVED]
static const long long W_0854 = 127;
// N_GEN 1125 nrkod.lst:1144 OBJECT 0000000000000177 [PROVED]
static const long long W_0855 = 240;
// N_GEN 1126 nrkod.lst:1145 OBJECT 0000000000000360 [PROVED]
static const long long W_0856 = 63;
// N_GEN 1127 nrkod.lst:1146 OBJECT 0000000000000077 [PROVED]
static const long long W_0857 = 150083337191424;
// N_GEN 1128 nrkod.lst:1147 OBJECT 4210000000000000 [PROVED]
static const long long W_0858 = 150220776144896;
// N_GEN 1129 nrkod.lst:1148 OBJECT 4212000000000000 [PROVED]
static const long long W_0859 = 69114194226884;
// N_GEN 1130 nrkod.lst:1149 OBJECT 1755574677567304 [PROVED]
static const long long W_0860 = 70528718152224;
// N_GEN 1131 nrkod.lst:1150 OBJECT 2002247714221040 [PROVED]
static const long long W_0861 = 0;
// N_GEN 1132 nrkod.lst:1151 OBJECT 0000000000000000 [PROVED]
static const long long W_0862 = 0;
// N_GEN 1133 nrkod.lst:1152 OBJECT 0000000000000000 [PROVED]
static const long long W_0863 = 0;
// N_GEN 1134 nrkod.lst:1153 OBJECT 0000000000000000 [PROVED]
static const long long W_0864 = 1129576597255;
// N_GEN 1135 nrkod.lst:1154 OBJECT 0020340000603407 [PROVED]
static const long long W_0865 = 1129576597248;
// N_GEN 1136 nrkod.lst:1155 OBJECT 0020340000603400 [PROVED]
static const long long W_0866 = 251658240;
// N_GEN 1137 nrkod.lst:1156 OBJECT 0000001700000000 [PROVED]
static const long long W_0867 = 251658255;
// N_GEN 1138 nrkod.lst:1157 OBJECT 0000001700000017 [PROVED]
static const long long W_0868 = 30182672128;
// N_GEN 1139 nrkod.lst:1158 OBJECT 0000340701603400 [PROVED]
static const long long W_0869 = 7726764066560;
// N_GEN 1140 nrkod.lst:1159 OBJECT 0160340701603400 [PROVED]
static const long long W_0870 = 16492674416655;
// N_GEN 1141 nrkod.lst:1160 OBJECT 0360000000000017 [PROVED]
static const long long W_0871 = 15;
// N_GEN 1142 nrkod.lst:1161 OBJECT 0000000000000017 [PROVED]
static const long long W_0872 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN nrkod.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 274877931611;
// N_GEN 1147 nrkod.lst:1166 OBJECT 0004000000060133 [PROVED]
static const long long W_0897 = 4681514377819;
// N_GEN 1148 nrkod.lst:1167 OBJECT 0104100000061133 [PROVED]
static const long long W_0898 = 9637906637915;
// N_GEN 1149 nrkod.lst:1168 OBJECT 0214200000062133 [PROVED]
static const long long W_0899 = 14044543084123;
// N_GEN 1150 nrkod.lst:1169 OBJECT 0314300000063133 [PROVED]
static const long long W_0900 = 18451179530331;
// N_GEN 1151 nrkod.lst:1170 OBJECT 0414400000064133 [PROVED]
static const long long W_0901 = 22866405911133;
// N_GEN 1152 nrkod.lst:1171 OBJECT 0514600000065135 [PROVED]
static const long long W_0902 = 27273042357268;
// N_GEN 1153 nrkod.lst:1172 OBJECT 0614700000066024 [PROVED]
static const long long W_0903 = 31688268738139;
// N_GEN 1154 nrkod.lst:1173 OBJECT 0715100000067133 [PROVED]
static const long long W_0904 = 35467839959131;
// N_GEN 1156 nrkod.lst:1175 OBJECT 1004100000070133 [PROVED]
static const long long W_0905 = 39865886470747;
// N_GEN 1157 nrkod.lst:1176 OBJECT 1104100000071133 [PROVED]
static const long long W_0906 = 44341242386011;
// N_GEN 1158 nrkod.lst:1177 OBJECT 1205200000053133 [PROVED]
static const long long W_0907 = 49289044712027;
// N_GEN 1159 nrkod.lst:1178 OBJECT 1315200000055133 [PROVED]
static const long long W_0908 = 53704271093339;
// N_GEN 1160 nrkod.lst:1179 OBJECT 1415400000057133 [PROVED]
static const long long W_0909 = 58145267275867;
// N_GEN 1161 nrkod.lst:1180 OBJECT 1516100000054133 [PROVED]
static const long long W_0910 = 62586263460942;
// N_GEN 1162 nrkod.lst:1181 OBJECT 1616600000056116 [PROVED]
static const long long W_0911 = 66374424608847;
// N_GEN 1163 nrkod.lst:1182 OBJECT 1705700000040117 [PROVED]
static const long long W_0912 = 70781061073435;
// N_GEN 1165 nrkod.lst:1186 OBJECT 2006000000105033 [PROVED]
static const long long W_0913 = 75187697495131;
// N_GEN 1166 nrkod.lst:1187 OBJECT 2106100000026133 [PROVED]
static const long long W_0914 = 79594333950043;
// N_GEN 1167 nrkod.lst:1188 OBJECT 2206200000050133 [PROVED]
static const long long W_0915 = 84000970396251;
// N_GEN 1168 nrkod.lst:1189 OBJECT 2306300000051133 [PROVED]
static const long long W_0916 = 88407606824027;
// N_GEN 1169 nrkod.lst:1190 OBJECT 2406400000006133 [PROVED]
static const long long W_0917 = 92814243297881;
// N_GEN 1170 nrkod.lst:1191 OBJECT 2506500000075131 [PROVED]
static const long long W_0918 = 97220879742481;
// N_GEN 1171 nrkod.lst:1192 OBJECT 2606600000073021 [PROVED]
static const long long W_0919 = 101627516204560;
// N_GEN 1172 nrkod.lst:1193 OBJECT 2706700000133020 [PROVED]
static const long long W_0920 = 106034152651292;
// N_GEN 1174 nrkod.lst:1195 OBJECT 3007000000135034 [PROVED]
static const long long W_0921 = 110440789070942;
// N_GEN 1175 nrkod.lst:1196 OBJECT 3107100000052136 [PROVED]
static const long long W_0922 = 115380001459796;
// N_GEN 1176 nrkod.lst:1197 OBJECT 3217000000047124 [PROVED]
static const long long W_0923 = 119030723655195;
// N_GEN 1177 nrkod.lst:1198 OBJECT 3304100000033033 [PROVED]
static const long long W_0924 = 124107374997586;
// N_GEN 1178 nrkod.lst:1199 OBJECT 3416000000030122 [PROVED]
static const long long W_0925 = 127929895909461;
// N_GEN 1179 nrkod.lst:1200 OBJECT 3505500000074125 [PROVED]
static const long long W_0926 = 132310762552400;
// N_GEN 1180 nrkod.lst:1201 OBJECT 3605300000076120 [PROVED]
static const long long W_0927 = 137378823959635;
// N_GEN 1181 nrkod.lst:1202 OBJECT 3717100000072123 [PROVED]
static const long long W_0928 = 141785460408847;
// N_GEN 1183 nrkod.lst:1204 OBJECT 4017200000101017 [PROVED]
static const long long W_0929 = 145693880665179;
// N_GEN 1184 nrkod.lst:1205 OBJECT 4110100000142133 [PROVED]
static const long long W_0930 = 150100517094492;
// N_GEN 1185 nrkod.lst:1206 OBJECT 4210200000102134 [PROVED]
static const long long W_0931 = 154507153559131;
// N_GEN 1186 nrkod.lst:1207 OBJECT 4310300000147133 [PROVED]
static const long long W_0932 = 158913790003287;
// N_GEN 1187 nrkod.lst:1208 OBJECT 4410400000144127 [PROVED]
static const long long W_0933 = 163320426433110;
// N_GEN 1188 nrkod.lst:1209 OBJECT 4510500000105126 [PROVED]
static const long long W_0934 = 167727062903889;
// N_GEN 1189 nrkod.lst:1210 OBJECT 4610600000166121 [PROVED]
static const long long W_0935 = 172133699351579;
// N_GEN 1190 nrkod.lst:1211 OBJECT 4710700000172033 [PROVED]
static const long long W_0936 = 176540335788562;
// N_GEN 1192 nrkod.lst:1213 OBJECT 5011000000151022 [PROVED]
static const long long W_0937 = 180946972234771;
// N_GEN 1193 nrkod.lst:1214 OBJECT 5111100000152023 [PROVED]
static const long long W_0938 = 185353776436761;
// N_GEN 1194 nrkod.lst:1215 OBJECT 5211201200113031 [PROVED]
static const long long W_0939 = 189760748443658;
// N_GEN 1195 nrkod.lst:1216 OBJECT 5311303600154012 [PROVED]
static const long long W_0940 = 194166881557005;
// N_GEN 1196 nrkod.lst:1217 OBJECT 5411400000115015 [PROVED]
static const long long W_0941 = 198574004539403;
// N_GEN 1197 nrkod.lst:1218 OBJECT 5511503500110013 [PROVED]
static const long long W_0942 = 202980154449422;
// N_GEN 1198 nrkod.lst:1219 OBJECT 5611600000117016 [PROVED]
static const long long W_0943 = 207387042570252;
// N_GEN 1199 nrkod.lst:1220 OBJECT 5711701700160014 [PROVED]
static const long long W_0944 = 211793695776768;
// N_GEN 1201 nrkod.lst:1222 OBJECT 6012002000120000 [PROVED]
static const long long W_0945 = 216200348993025;
// N_GEN 1202 nrkod.lst:1223 OBJECT 6112102100103001 [PROVED]
static const long long W_0946 = 220607002224642;
// N_GEN 1203 nrkod.lst:1224 OBJECT 6212202200124002 [PROVED]
static const long long W_0947 = 225013655450115;
// N_GEN 1204 nrkod.lst:1225 OBJECT 6312302300131003 [PROVED]
static const long long W_0948 = 229420308679684;
// N_GEN 1205 nrkod.lst:1226 OBJECT 6412402400146004 [PROVED]
static const long long W_0949 = 233826961895429;
// N_GEN 1206 nrkod.lst:1227 OBJECT 6512502500130005 [PROVED]
static const long long W_0950 = 238233615123974;
// N_GEN 1207 nrkod.lst:1228 OBJECT 6612602600143006 [PROVED]
static const long long W_0951 = 242640268360711;
// N_GEN 1208 nrkod.lst:1229 OBJECT 6712702700176007 [PROVED]
static const long long W_0952 = 247046921582088;
// N_GEN 1210 nrkod.lst:1231 OBJECT 7013003000173010 [PROVED]
static const long long W_0953 = 251453574806025;
// N_GEN 1211 nrkod.lst:1232 OBJECT 7113103100175011 [PROVED]
static const long long W_0954 = 255859791819295;
// N_GEN 1212 nrkod.lst:1233 OBJECT 7213200000171037 [PROVED]
static const long long W_0955 = 260541306171414;
// N_GEN 1213 nrkod.lst:1234 OBJECT 7317300000170026 [PROVED]
static const long long W_0956 = 264947942619165;
// N_GEN 1214 nrkod.lst:1235 OBJECT 7417400000174035 [PROVED]
static const long long W_0957 = 269354579050517;
// N_GEN 1215 nrkod.lst:1236 OBJECT 7517500000140025 [PROVED]
static const long long W_0958 = 273761215504926;
// N_GEN 1216 nrkod.lst:1237 OBJECT 7617600000161036 [PROVED]
static const long long W_0959 = 277901563955288;
// N_GEN 1217 nrkod.lst:1238 OBJECT 7714000000104130 [PROVED]
static const long long W_0960 = 35184372124763;
// N_GEN 1219 nrkod.lst:1240 OBJECT 1000000000106133 [PROVED]
static const long long W_0961 = 35734681587232;
// N_GEN 1220 nrkod.lst:1241 OBJECT 1010004100107040 [PROVED]
static const long long W_0962 = 36284454179362;
// N_GEN 1221 nrkod.lst:1242 OBJECT 1020004200111042 [PROVED]
static const long long W_0963 = 36834226770993;
// N_GEN 1222 nrkod.lst:1243 OBJECT 1030004300112061 [PROVED]
static const long long W_0964 = 37383999363135;
// N_GEN 1223 nrkod.lst:1244 OBJECT 1040004400114077 [PROVED]
static const long long W_0965 = 37933771955237;
// N_GEN 1224 nrkod.lst:1245 OBJECT 1050004500116045 [PROVED]
static const long long W_0966 = 38483544547904;
// N_GEN 1225 nrkod.lst:1246 OBJECT 1060004600121100 [PROVED]
static const long long W_0967 = 39033317139521;
// N_GEN 1226 nrkod.lst:1247 OBJECT 1070004700122101 [PROVED]
static const long long W_0968 = 39583089731117;
// N_GEN 1228 nrkod.lst:1251 OBJECT 1100005000123055 [PROVED]
static const long long W_0969 = 40132862323266;
// N_GEN 1229 nrkod.lst:1252 OBJECT 1110005100125102 [PROVED]
static const long long W_0970 = 40682634914883;
// N_GEN 1230 nrkod.lst:1253 OBJECT 1120005200126103 [PROVED]
static const long long W_0971 = 41232407506474;
// N_GEN 1231 nrkod.lst:1254 OBJECT 1130005300127052 [PROVED]
static const long long W_0972 = 41782180099140;
// N_GEN 1232 nrkod.lst:1255 OBJECT 1140005400132104 [PROVED]
static const long long W_0973 = 42331952692268;
// N_GEN 1233 nrkod.lst:1256 OBJECT 1150005500136054 [PROVED]
static const long long W_0974 = 42881725242437;
// N_GEN 1234 nrkod.lst:1257 OBJECT 1160005600016105 [PROVED]
static const long long W_0975 = 43431497834030;
// N_GEN 1235 nrkod.lst:1258 OBJECT 1170005700017056 [PROVED]
static const long long W_0976 = 43981270432816;
// N_GEN 1237 nrkod.lst:1260 OBJECT 1200006000036060 [PROVED]
static const long long W_0977 = 44531043028038;
// N_GEN 1238 nrkod.lst:1261 OBJECT 1210006100046106 [PROVED]
static const long long W_0978 = 45080815614023;
// N_GEN 1239 nrkod.lst:1262 OBJECT 1220006200034107 [PROVED]
static const long long W_0979 = 45630588206664;
// N_GEN 1240 nrkod.lst:1263 OBJECT 1230006300037110 [PROVED]
static const long long W_0980 = 46180360795186;
// N_GEN 1241 nrkod.lst:1264 OBJECT 1240006400032062 [PROVED]
static const long long W_0981 = 46730133387849;
// N_GEN 1242 nrkod.lst:1265 OBJECT 1250006500035111 [PROVED]
static const long long W_0982 = 47279905983050;
// N_GEN 1243 nrkod.lst:1266 OBJECT 1260006600045112 [PROVED]
static const long long W_0983 = 47829678573643;
// N_GEN 1244 nrkod.lst:1267 OBJECT 1270006700044113 [PROVED]
static const long long W_0984 = 48379451178549;
// N_GEN 1246 nrkod.lst:1269 OBJECT 1300007000077065 [PROVED]
static const long long W_0985 = 48929223748147;
// N_GEN 1247 nrkod.lst:1270 OBJECT 1310007100025063 [PROVED]
static const long long W_0986 = 49478996377164;
// N_GEN 1248 nrkod.lst:1271 OBJECT 1320007200137114 [PROVED]
static const long long W_0987 = 50027779080727;
// N_GEN 1249 nrkod.lst:1272 OBJECT 1330000000041027 [PROVED]
static const long long W_0988 = 50577534895195;
// N_GEN 1250 nrkod.lst:1273 OBJECT 1340000000042133 [PROVED]
static const long long W_0989 = 51127290694168;
// N_GEN 1251 nrkod.lst:1274 OBJECT 1350000000005030 [PROVED]
static const long long W_0990 = 51677046518349;
// N_GEN 1252 nrkod.lst:1275 OBJECT 1360000000031115 [PROVED]
static const long long W_0991 = 52226802339418;
// N_GEN 1253 nrkod.lst:1276 OBJECT 1370000000047132 [PROVED]
static const long long W_0992 = 52777615130685;
// N_GEN 1255 nrkod.lst:1278 OBJECT 1400007700100075 [PROVED]
static const long long W_0993 = 53326867612192;
// N_GEN 1256 nrkod.lst:1279 OBJECT 1410004100041040 [PROVED]
static const long long W_0994 = 53876103332385;
// N_GEN 1257 nrkod.lst:1280 OBJECT 1420000200041041 [PROVED]
static const long long W_0995 = 54425875923510;
// N_GEN 1258 nrkod.lst:1281 OBJECT 1430000300041066 [PROVED]
static const long long W_0996 = 54975648514596;
// N_GEN 1259 nrkod.lst:1282 OBJECT 1440000400041044 [PROVED]
static const long long W_0997 = 55525957976613;
// N_GEN 1260 nrkod.lst:1283 OBJECT 1450004500041045 [PROVED]
static const long long W_0998 = 56075176919604;
// N_GEN 1261 nrkod.lst:1284 OBJECT 1460000500041064 [PROVED]
static const long long W_0999 = 56624949510691;
// N_GEN 1262 nrkod.lst:1285 OBJECT 1470000600041043 [PROVED]
static const long long W_1000 = 57175544185397;
// N_GEN 1264 nrkod.lst:1287 OBJECT 1500007000041065 [PROVED]
static const long long W_1001 = 57724477915688;
// N_GEN 1265 nrkod.lst:1288 OBJECT 1510000700041050 [PROVED]
static const long long W_1002 = 58274300838441;
// N_GEN 1266 nrkod.lst:1289 OBJECT 1520001300041051 [PROVED]
static const long long W_1003 = 58824593523242;
// N_GEN 1267 nrkod.lst:1290 OBJECT 1530005300041052 [PROVED]
static const long long W_1004 = 59373829243435;
// N_GEN 1268 nrkod.lst:1291 OBJECT 1540001400041053 [PROVED]
static const long long W_1005 = 59924138705452;
// N_GEN 1269 nrkod.lst:1292 OBJECT 1550005500041054 [PROVED]
static const long long W_1006 = 60473810633261;
// N_GEN 1270 nrkod.lst:1293 OBJECT 1560005000041055 [PROVED]
static const long long W_1007 = 61023683887662;
// N_GEN 1271 nrkod.lst:1294 OBJECT 1570005700041056 [PROVED]
static const long long W_1008 = 61573120934447;
// N_GEN 1273 nrkod.lst:1296 OBJECT 1600003400041057 [PROVED]
static const long long W_1009 = 62122625090110;
// N_GEN 1274 nrkod.lst:1297 OBJECT 1610001500041076 [PROVED]
static const long long W_1010 = 62672968122416;
// N_GEN 1275 nrkod.lst:1298 OBJECT 1620006000100060 [PROVED]
static const long long W_1011 = 63222505816625;
// N_GEN 1276 nrkod.lst:1299 OBJECT 1630004300041061 [PROVED]
static const long long W_1012 = 63772546843186;
// N_GEN 1277 nrkod.lst:1300 OBJECT 1640006400041062 [PROVED]
static const long long W_1013 = 64322386543155;
// N_GEN 1278 nrkod.lst:1301 OBJECT 1650007100041063 [PROVED]
static const long long W_1014 = 64871420936742;
// N_GEN 1279 nrkod.lst:1302 OBJECT 1660001600041046 [PROVED]
static const long long W_1015 = 65420941885531;
// N_GEN 1280 nrkod.lst:1303 OBJECT 1670000000100133 [PROVED]
static const long long W_1016 = 65971133907003;
// N_GEN 1282 nrkod.lst:1305 OBJECT 1700003200100073 [PROVED]
static const long long W_1017 = 66520973591098;
// N_GEN 1283 nrkod.lst:1306 OBJECT 1710003700041072 [PROVED]
static const long long W_1018 = 67070746198055;
// N_GEN 1284 nrkod.lst:1307 OBJECT 1720004000100047 [PROVED]
static const long long W_1019 = 67620954980920;
// N_GEN 1285 nrkod.lst:1308 OBJECT 1730007300041070 [PROVED]
static const long long W_1020 = 68170727572028;
// N_GEN 1286 nrkod.lst:1309 OBJECT 1740007400041074 [PROVED]
static const long long W_1021 = 68720500163129;
// N_GEN 1287 nrkod.lst:1310 OBJECT 1750007500041071 [PROVED]
static const long long W_1022 = 69270272770103;
// N_GEN 1288 nrkod.lst:1311 OBJECT 1760007600100067 [PROVED]
static const long long W_1023 = 69818988424795;
// N_GEN 1289 nrkod.lst:1312 OBJECT 1770000000167133 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "\"")) return 0x5c;
    if (!strcmp(tok, "\"^")) return 0xdc;
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "]^")) return 0x98;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "I^")) return 0xc2;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "°")) return 0x5e;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "’")) return 0x1b;
    if (!strcmp(tok, "⊃^")) return 0xd2;
    if (!strcmp(tok, "⏨")) return 0x10;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩽")) return 0x4e;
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
    // === SECTION: НАЧН ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST nrkod.lst:23 N_GEN 0080 КОМАНДА 01 044 0012 НАЧН УИИ
// М12(М1)
// GENERATED/FROM-LST nrkod.lst:24 N_GEN 0081 КОМАНДА 13 044 0011 УИИ М11(М13)
// ПОЗИЦИЯ ЧТЕНИЯ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0444001254440011
    // TEXT ( F + Т^ F 9
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST nrkod.lst:25 N_GEN 0082 КОМАНДА 06 22 01516 11516 МОДА
// ПРОГДН
// GENERATED/FROM-LST nrkod.lst:26 N_GEN 0083 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151667100000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST nrkod.lst:27 N_GEN 0084 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:28 N_GEN 0085 КОМАНДА 16 34 00000 ПИО (М16) НЕТ
// ИНФ.
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026073400000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST nrkod.lst:29 N_GEN 0086 КОМАНДА 06 22 01500 11500  МОДА  С
// GENERATED/FROM-LST nrkod.lst:30 N_GEN 0087 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST nrkod.lst:31 N_GEN 0088 КОМАНДА 06 000 1537 11537 ЗП ЯЧКОД
// GENERATED/FROM-LST nrkod.lst:32 N_GEN 0089 КОМАНДА 00 010 4042 СЧ ’4000’+’42’
// ОТЛАДКА СВС: +’50’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153700104042
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST nrkod.lst:33 N_GEN 0090 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nrkod.lst:34 N_GEN 0091 КОМАНДА 06 22 00053 10053 МОДА
// ВЫДЯЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000332200053
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST nrkod.lst:35 N_GEN 0092 КОМАНДА 05 34 00000 ПИО (М5)
// ВЫДАЧА МАССИВА
// GENERATED/FROM-LST nrkod.lst:36 N_GEN 0093 КОМАНДА 14 044 0005  УИИ   М5(М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2740000060440005
    // TEXT ° _ _ I^ F 5
    emit_text_word(TEXT_01, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST nrkod.lst:37 N_GEN 0094 КОМАНДА 06 22 01516 11516 МОДА
// ПРОГДН
// GENERATED/FROM-LST nrkod.lst:38 N_GEN 0095 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220151667100000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST nrkod.lst:39 N_GEN 0096 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:40 N_GEN 0097 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026073400000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST nrkod.lst:41 N_GEN 0098 КОМАНДА 12 044 0014 УИИ М14(М12)
// GENERATED/FROM-LST nrkod.lst:42 N_GEN 0099 КОМАНДА 06 22 00131 10131 МОДА
// ОБРАЗ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044001432200131
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST nrkod.lst:43 N_GEN 0100 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST nrkod.lst:44 N_GEN 0101 КОМАНДА 06 22 00132 10132 МОДА
// МАСКА
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000032200132
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST nrkod.lst:45 N_GEN 0102 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST nrkod.lst:46 N_GEN 0103 КОМАНДА 06 22 00700 10700 МОДА КDL
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000032200700
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST nrkod.lst:48 N_GEN 0104 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067100000
    // TEXT 9 _ _ "^ 0^ _
    emit_text_word(TEXT_02, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST nrkod.lst:50 N_GEN 0106 КОМАНДА 06 010 0132 10132 СЧ МАСКА
// GENERATED/FROM-LST nrkod.lst:51 N_GEN 0107 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// НЕЧЕГО ИСКАТЬ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// COMMENT-SOURCE nrkod.be:33 НАЧАЛО ПОИСКА В ОЗУ ЗАДАЧИ
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010013236600260
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST nrkod.lst:52 N_GEN 0108 КОМАНДА 06 22 00106 10106 МОДА
// ЗПНОВ
// GENERATED/FROM-LST nrkod.lst:53 N_GEN 0109 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220010643500000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST nrkod.lst:54 N_GEN 0110 КОМАНДА 06 015 0131 10131 ИЛИ
// ОБРАЗ
// GENERATED/FROM-LST nrkod.lst:55 N_GEN 0111 КОМАНДА 06 000 0135 10135 ЗП РАБ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015013130000135
    emit_word(W_0015, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST nrkod.lst:56 N_GEN 0112 КОМАНДА 06 22 00734 10734 МОДА
// КОНКОД-1
// GENERATED/FROM-LST nrkod.lst:57 N_GEN 0113 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220073420100000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST nrkod.lst:58 N_GEN 0114 КОМАНДА 00 036 0117  СДА   64+15
// GENERATED/FROM-LST nrkod.lst:59 N_GEN 0115 КОМАНДА 00 011 0000  И     П37
// GENERATED/FROM-LST/N2 R: +ДИСП70/П37=000515 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0036011700110515
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST nrkod.lst:60 N_GEN 0116 КОМАНДА 00 040 0004 УИ М4 СДВИГ ПО
// КОДИРОВКАМ
// GENERATED/FROM-LST nrkod.lst:61 N_GEN 0117 КОМАНДА 02 24 00000 УИА 0(М2)
// ЧИСЛО ПРОХОДОВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000412400000
    // TEXT 2 _ 4 К _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ЧПР ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST nrkod.lst:62 N_GEN 0118 КОМАНДА 06 010 0135 10135 ЧПР СЧ
// РАБ
// GENERATED/FROM-LST nrkod.lst:63 N_GEN 0119 КОМАНДА 04 036 0100  СДА   64(М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010013520360100
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST nrkod.lst:64 N_GEN 0120 КОМАНДА 06 000 0135 10135 ЗП РАБ
// GENERATED/FROM-LST nrkod.lst:65 N_GEN 0121 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013500310000
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST nrkod.lst:66 N_GEN 0122 КОМАНДА 06 27 00032 10032 ПЕ УСТПР
// GENERATED/FROM-LST nrkod.lst:67 N_GEN 0123 КОМАНДА 06 010 0132 10132 СЧ МАСКА
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270003230100132
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST nrkod.lst:68 N_GEN 0124 КОМАНДА 04 036 0100  СДА   64(М4)
// GENERATED/FROM-LST nrkod.lst:69 N_GEN 0125 КОМАНДА 06 000 0132 10132 ЗП МАСКА
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2036010030000132
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST nrkod.lst:70 N_GEN 0126 КОМАНДА 06 010 0131 10131 СЧ ОБРАЗ
// GENERATED/FROM-LST nrkod.lst:71 N_GEN 0127 КОМАНДА 04 036 0100  СДА   64(М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010013120360100
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST nrkod.lst:72 N_GEN 0128 КОМАНДА 06 000 0131 10131 ЗП ОБРАЗ
// GENERATED/FROM-LST nrkod.lst:73 N_GEN 0129 КОМАНДА 02 25 77777  СЛИА  -1(М2)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013112577777
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST nrkod.lst:74 N_GEN 0130 КОМАНДА 06 30 00023 10023 ПБ ЧПР
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300002302200000
    emit_word(W_0025, f);
    // === SECTION: УСТПР ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST nrkod.lst:76 N_GEN 0131 КОМАНДА 05 24 77762 УСТПР УИА
// -14(М5) 15 ОБРАЗОВ
// GENERATED/FROM-LST nrkod.lst:77 N_GEN 0132 КОМАНДА 01 24 00001 УИА 1(М1) ВО
// ВСЕЙ ПАМЯТИ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2647776206400001
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST nrkod.lst:78 N_GEN 0133 КОМАНДА 06 22 00036 10036 МОДА
// НОВЛИ
// GENERATED/FROM-LST nrkod.lst:81 N_GEN 0134 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220003666400000
    emit_word(W_0027, f);
    // === SECTION: МАТПР ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST nrkod.lst:82 N_GEN 0135 КОМАНДА 06 22 00115 10115 МАТПР
// МОДА ЧЛИСТ
// GENERATED/FROM-LST nrkod.lst:83 N_GEN 0136 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220011572400000
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST nrkod.lst:84 N_GEN 0137 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST nrkod.lst:85 N_GEN 0138 КОМАНДА 00 30  0000  ПБ    ЗАПВЫХ
// GENERATED/FROM-LST/N2 R: +БОЭК1/ЗАПВЫХ=015717 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001603015717
    // TEXT 2 А . / ’ ⩾^
    emit_text_word(TEXT_04, f);
    // === SECTION: НОВЛИ ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST nrkod.lst:86 N_GEN 0139 КОМАНДА 06 22 00122 10122 НОВЛИ
// МОДА ПРОЧЛИ
// GENERATED/FROM-LST nrkod.lst:87 N_GEN 0140 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220012273100000
    emit_word(W_0030, f);
    // === SECTION: СЧФЯ ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST nrkod.lst:88 N_GEN 0141 КОМАНДА 00 24 02000 СЧФЯ УИА 1024
// GENERATED/FROM-LST nrkod.lst:89 N_GEN 0142 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200004100000
    // TEXT + 4 _ ⏨ 0^ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST nrkod.lst:90 N_GEN 0143 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nrkod.lst:91 N_GEN 0144 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000002400003
    // TEXT ⏨ 0^ _ + _ 3
    emit_text_word(TEXT_06, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST nrkod.lst:92 N_GEN 0145 КОМАНДА 06 000 0130 10130 ЗП АДРЕС
// GENERATED/FROM-LST nrkod.lst:93 N_GEN 0146 КОМАНДА 02 044 0016  УИИ   М16(М2)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013010440016
    emit_word(W_0033, f);
    // === SECTION: ЦИКП ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST nrkod.lst:94 N_GEN 0147 КОМАНДА 06 000 0135 10135 ЦИКП ЗП
// РАБ
// GENERATED/FROM-LST nrkod.lst:95 N_GEN 0148 КОМАНДА 06 012 0131 10131 НТЖ
// ОБРАЗ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013530120131
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST nrkod.lst:96 N_GEN 0149 КОМАНДА 06 011 0132 10132 И МАСКА
// GENERATED/FROM-LST nrkod.lst:97 N_GEN 0150 КОМАНДА 06 26 00064 10064 ПО НАШЕЛ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011013232600064
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST nrkod.lst:98 N_GEN 0151 КОМАНДА 06 010 0135 10135 СЧ РАБ
// GENERATED/FROM-LST nrkod.lst:99 N_GEN 0152 КОМАНДА 04 036 0100  СДА   64(М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010013520360100
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST nrkod.lst:100 N_GEN 0153 КОМАНДА 06 22 00042 10042 МОДА
// ЦИКП
// GENERATED/FROM-LST nrkod.lst:101 N_GEN 0154 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220004273700000
    emit_word(W_0037, f);
    // === SECTION: ВХНО ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST nrkod.lst:102 N_GEN 0155 КОМАНДА 01 25 00001 ВХНО СЛИА
// 1(М1)
// GENERATED/FROM-LST nrkod.lst:103 N_GEN 0156 КОМАНДА 07 22 0000 МОДА
// ОТКПР-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0650000136200230
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST nrkod.lst:104 N_GEN 0157 КОМАНДА 01 34 00000  ПИО   (М1)
// GENERATED/FROM-LST nrkod.lst:105 N_GEN 0158 КОМАНДА 06 22 00060 10060 МОДА
// ЦВЫД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0740000032200060
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST nrkod.lst:106 N_GEN 0159 КОМАНДА 04 34 00000 ПИО (М4) ЭТО
// НЕ ПОИСК
// GENERATED/FROM-LST nrkod.lst:107 N_GEN 0160 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2340000000420001
    // TEXT ⩽ _ _ 2 А 1
    emit_text_word(TEXT_07, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST nrkod.lst:108 N_GEN 0161 КОМАНДА 00 011 0000  И     П1777
// GENERATED/FROM-LST nrkod.lst:109 N_GEN 0162 КОМАНДА 06 26 00036 10036 ПО
// НОВЛИ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011023132600036
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST nrkod.lst:110 N_GEN 0163 КОМАНДА 06 30 00037 10037 ПБ СЧФЯ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300003702200000
    emit_word(W_0042, f);
    // === SECTION: ВЫДЯЧ ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST nrkod.lst:112 N_GEN 0164 КОМАНДА 10 044 0001 ВЫДЯЧ УИИ
// М1(М10) АДРЕС ЯЧ.
// GENERATED/FROM-LST nrkod.lst:113 N_GEN 0165 КОМАНДА 04 24 00000 УИА 0(М4) ЭТО
// НЕ ПОИСК
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000122400000
    // TEXT 2^ F 1 V _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST nrkod.lst:114 N_GEN 0166 КОМАНДА 14 044 0005 УИИ М5(М14)
// GENERATED/FROM-LST nrkod.lst:115 N_GEN 0167 КОМАНДА 06 22 00060 10060 МОДА
// ЦВЫД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6044000532200060
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST nrkod.lst:116 N_GEN 0168 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST nrkod.lst:117 N_GEN 0169 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4350000062200000
    // TEXT .^ 0^ _ U^ _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST nrkod.lst:118 N_GEN 0170 КОМАНДА 03 010 0000 СЧ (М3) СМ
// ИЛИ РМР (ИЗ ОВД)
// GENERATED/FROM-LST nrkod.lst:119 N_GEN 0171 КОМАНДА 05 24 00000 УИА 0(М5) 1
// ЭЛЕМЕНТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410000026400000
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST nrkod.lst:120 N_GEN 0172 КОМАНДА 06 000 0130 10130 ЗП
// АДРЕС
// GENERATED/FROM-LST nrkod.lst:121 N_GEN 0173 КОМАНДА 06 30 00064 10064 ПБ
// НАШЕЛ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013033000064
    emit_word(W_0047, f);
    // === SECTION: ЦВЫД ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST nrkod.lst:122 N_GEN 0174 КОМАНДА 06 22 00122 10122 ЦВЫД
// МОДА ПРОЧЛИ
// GENERATED/FROM-LST nrkod.lst:123 N_GEN 0175 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220012273100000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST nrkod.lst:124 N_GEN 0176 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST nrkod.lst:125 N_GEN 0177 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200004100000
    // TEXT + 4 _ ⏨ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST nrkod.lst:126 N_GEN 0178 КОМАНДА 01 010 0000  СЧ    (М1)
// GENERATED/FROM-LST nrkod.lst:127 N_GEN 0179 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0410000002400003
    // TEXT ⏨ 0^ _ + _ 3
    emit_text_word(TEXT_11, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST nrkod.lst:128 N_GEN 0180 КОМАНДА 06 000 0130 10130 ЗП
// АДРЕС
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000013002200000
    emit_word(W_0051, f);
    // === SECTION: НАШЕЛ ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST nrkod.lst:130 N_GEN 0181 КОМАНДА 00 042 0001 НАШЕЛ СЧИ М1
// GENERATED/FROM-LST nrkod.lst:131 N_GEN 0182 КОМАНДА 00 036 0037 СДА 64-48+15
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360037
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST nrkod.lst:132 N_GEN 0183 КОМАНДА 06 021 0133 10133 РЗБ
// Т77777
// GENERATED/FROM-LST nrkod.lst:133 N_GEN 0184 КОМАНДА 07 015 0000 ИЛИ
// НТ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/НТ=010032 -НРОТ/НРОТ=010000 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3021013334150032
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST nrkod.lst:134 N_GEN 0185 КОМАНДА 06 22 00136 10136 МОДА
// БФВВ
// GENERATED/FROM-LST nrkod.lst:135 N_GEN 0186 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220013672400000
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST nrkod.lst:136 N_GEN 0187 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST nrkod.lst:137 N_GEN 0188 КОМАНДА 06 010 0134 10134 СЧ
// ПРОБ6
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000030100134
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST nrkod.lst:138 N_GEN 0189 КОМАНДА 16 000 0001  ЗП    1(М16)
// GENERATED/FROM-LST nrkod.lst:139 N_GEN 0190 КОМАНДА 06 22 00130 10130 МОДА
// АДРЕС
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000000132200130
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST nrkod.lst:140 N_GEN 0191 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST nrkod.lst:141 N_GEN 0192 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5240000072400000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST nrkod.lst:142 N_GEN 0193 КОМАНДА 06 22 00140 10140 МОДА
// БФВВ+2
// GENERATED/FROM-LST nrkod.lst:143 N_GEN 0194 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220014062400000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST nrkod.lst:146 N_GEN 0195 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST nrkod.lst:147 N_GEN 0196 КОМАНДА 04 044 0010 УИИ М10(М4)
// ПОРТИТ КDL
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647772020440010
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST nrkod.lst:148 N_GEN 0197 КОМАНДА 06 22 00700 10700 МОДА
// КDL
// GENERATED/FROM-LST nrkod.lst:149 N_GEN 0198 КОМАНДА 15 31 00000  ПВ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220070067100000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST nrkod.lst:150 N_GEN 0199 КОМАНДА 10 044 0004 УИИ М4(М10)
// GENERATED/FROM-LST nrkod.lst:151 N_GEN 0200 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4044000400100546
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST nrkod.lst:152 N_GEN 0201 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:153 N_GEN 0202 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST nrkod.lst:154 N_GEN 0203 КОМАНДА 06 22 00103 10103 МОДА
// УСТМЧ
// GENERATED/FROM-LST nrkod.lst:155 N_GEN 0204 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220010366400000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST nrkod.lst:156 N_GEN 0205 КОМАНДА 06 22 00136 10136 МОДА
// БФВВ
// GENERATED/FROM-LST nrkod.lst:157 N_GEN 0206 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220013672400000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST nrkod.lst:158 N_GEN 0207 КОМАНДА 15 044 0032 УИИ ’32’(М15)
// GENERATED/FROM-LST nrkod.lst:159 N_GEN 0208 КОМАНДА 00 010 0134  СЧ    Е23
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6444003200100134
    // TEXT ⊃^ F ‘ _ 0^ "
    emit_text_word(TEXT_12, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST nrkod.lst:160 N_GEN 0209 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/FROM-LST/N2 L: +ДИСП70/ТВ40=004442 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0300444202200000
    // TEXT / 9 В 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: УСТМЧ ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST nrkod.lst:162 N_GEN 0210 КОМАНДА 06 22 00046 10046 УСТМЧ
// МОДА ВХНО
// GENERATED/FROM-LST nrkod.lst:163 N_GEN 0211 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220004666400000
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST nrkod.lst:164 N_GEN 0212 КОМАНДА 06 22 00034 10034 МОДА
// МАТПР
// GENERATED/FROM-LST nrkod.lst:165 N_GEN 0213 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220003427700000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST nrkod.lst:166 N_GEN 0214 КОМАНДА 07 30 0000 ПБ
// ОТКПР-НРОТ(М7) КОНЕЦ РАБОТЫ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700023002200000
    // TEXT ␤ _ ]^ 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: ЗПНОВ ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST nrkod.lst:168 N_GEN 0215 КОМАНДА 00 24 02000 ЗПНОВ УИА
// 1024
// GENERATED/FROM-LST nrkod.lst:169 N_GEN 0216 КОМАНДА 10 010 0000  СЧ    (М10)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240200040100000
    // TEXT + 4 _ 0^ 0^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST nrkod.lst:170 N_GEN 0217 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST nrkod.lst:171 N_GEN 0218 КОМАНДА 06 012 0131 10131 НТЖ
// ОБРАЗ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0240000330120131
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST nrkod.lst:172 N_GEN 0219 КОМАНДА 06 011 0132 10132 И МАСКА
// GENERATED/FROM-LST nrkod.lst:173 N_GEN 0220 КОМАНДА 00 24 02000  УИА   1024
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011013202402000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST nrkod.lst:174 N_GEN 0221 КОМАНДА 10 012 0000  НТЖ   (М10)
// GENERATED/FROM-LST nrkod.lst:175 N_GEN 0222 КОМАНДА 10 000 0000  ЗП    (М10)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4012000040000000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST nrkod.lst:176 N_GEN 0223 КОМАНДА 10 25 00001  СЛИА  1(М10)
// GENERATED/FROM-LST nrkod.lst:177 N_GEN 0224 КОМАНДА 06 22 00106 10106 МОДА
// ЗПНОВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4250000132200106
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST nrkod.lst:178 N_GEN 0225 КОМАНДА 05 37 00000  ЦИКЛ  (М5)
// GENERATED/FROM-LST nrkod.lst:179 N_GEN 0226 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2770000002400003
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST nrkod.lst:180 N_GEN 0227 КОМАНДА 07 30 0000 ПБ
// ОТКПР-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +НРОТ/ОТКПР=010230 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3700023002200000
    emit_word(W_0076, f);
    // === SECTION: ЧЛИСТ ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST nrkod.lst:182 N_GEN 0228 КОМАНДА 07 22 0000 ЧЛИСТ МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:183 N_GEN 0229 КОМАНДА 04 34 00000 ПИО (М4)
// ЧЛИСТ ПРИ ЧТЕНИИ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026023400000
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST nrkod.lst:184 N_GEN 0230 КОМАНДА 01 25 02000 СЛИА 1024(М1)
// GENERATED/FROM-LST nrkod.lst:185 N_GEN 0231 КОМАНДА 00 042 0001  СЧИ   М1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0650200000420001
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST nrkod.lst:186 N_GEN 0232 КОМАНДА 00 015 0000  ИЛИ   П1777
// GENERATED/FROM-LST nrkod.lst:187 N_GEN 0233 КОМАНДА 00 012 0000  НТЖ   П1777
// GENERATED/FROM-LST/N2 L: +ДИСП70/П1777=000231 +extra 50000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П1777=000231 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015023100120231
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST nrkod.lst:188 N_GEN 0234 КОМАНДА 00 040 0001  УИ    М1
// GENERATED/FROM-LST nrkod.lst:189 N_GEN 0235 КОМАНДА 01 25 77777  СЛИА  -1(М1)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000106577777
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST nrkod.lst:190 N_GEN 0236 КОМАНДА 06 30 00046 10046 ПБ ВХНО
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300004602200000
    emit_word(W_0081, f);
    // === SECTION: ПРОЧЛИ ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST nrkod.lst:192 N_GEN 0237 КОМАНДА 00 042 0001 ПРОЧЛИ СЧИ М1
// GENERATED/FROM-LST nrkod.lst:193 N_GEN 0238 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042000100360112
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST nrkod.lst:194 N_GEN 0239 КОМАНДА 00 012 0000  НТЖ   П37
// GENERATED/FROM-LST nrkod.lst:195 N_GEN 0240 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST/N2 L: +ДИСП70/П37=000515 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012051500400015
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST nrkod.lst:196 N_GEN 0241 КОМАНДА 03 010 0026 СЧ ’26’(М3)
// GENERATED/FROM-LST nrkod.lst:197 N_GEN 0242 КОМАНДА 03 012 0040 НТЖ ’40’(М3)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1410002614120040
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST nrkod.lst:198 N_GEN 0243 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST nrkod.lst:199 N_GEN 0244 КОМАНДА 06 27 00115 10115 ПЕ
// ЧЛИСТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6411010332700115
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST nrkod.lst:200 N_GEN 0245 КОМАНДА 03 010 0000 СЧ ЛИСТМБ(М3)
// GENERATED/FROM-LST nrkod.lst:201 N_GEN 0246 КОМАНДА 15 011 0103 И Е48(М15)
// GENERATED/FROM-LST/N2 L: +СОСТАВ/ЛИСТМБ=000100 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 1410010064110103
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST nrkod.lst:202 N_GEN 0247 КОМАНДА 06 27 00115 10115 ПЕ
// ЧЛИСТ
// GENERATED/FROM-LST nrkod.lst:203 N_GEN 0248 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270011573000000
    emit_word(W_0087, f);
    // === SECTION: АДРЕС ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST nrkod.lst:204 N_GEN 0249 КОМАНДА 0000000000 000000 АДРЕС
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // === SECTION: ОБРАЗ ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST nrkod.lst:205 N_GEN 0250 КОМАНДА 0000000000 000000 ОБРАЗ
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // === SECTION: МАСКА ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST nrkod.lst:206 N_GEN 0251 КОМАНДА 0000000000 000000 МАСКА
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // === SECTION: Т77777 ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST nrkod.lst:207 N_GEN 0252 КОМАНДА 0000340701 603407 Т77777
// КОНД П’77777’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000340701603407
    emit_word(W_0091, f);
    // === SECTION: ПРОБ6 ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST nrkod.lst:208 N_GEN 0253 КОМАНДА 0340741703 607417 ПРОБ6
// КОНД П’. ’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340741703607417
    emit_word(W_0092, f);
    // === SECTION: РАБ ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST nrkod.lst:211 N_GEN 0254 КОМАНДА 0000000000 000000 РАБ
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // === SECTION: БФВВ ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST nrkod.lst:223 N_GEN 0266 КОМАНДА 06 22 01550 11550 МОДА М
// GENERATED/FROM-LST nrkod.lst:224 N_GEN 0267 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE nrkod.be:187 ЯЧКОД - КОДИРОВКА
// COMMENT-SOURCE nrkod.be:188 (У,I,И,Т,Л,Х,Б,Ш,К,Ч)
// COMMENT-SOURCE nrkod.be:189 М12 - АДРЕС ЯЧЕЙКИ КОД
// COMMENT-SOURCE nrkod.be:190 М14 - АДРЕС МАССИВА УПП
// COMMENT-SOURCE nrkod.be:191 М16 - АДРЕС МАСКИ
// COMMENT-SOURCE nrkod.be:192 М16 = 0  -  КОД ---->> УПП
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220155076400000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST nrkod.lst:225 N_GEN 0268 КОМАНДА 00 042 0015 СЧИ М15 -
// УПРЯТАТЬ
// GENERATED/FROM-LST nrkod.lst:226 N_GEN 0269 КОМАНДА 06 000 1536 11536 ЗП И15
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001530001536
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST nrkod.lst:227 N_GEN 0270 КОМАНДА 04 24 77767 УИА
// -КОНКОД+КОДЫ+1(М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247776702200000
    emit_word(W_0450, f);
    // === SECTION: УСТКОД ===
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST nrkod.lst:229 N_GEN 0271 КОМАНДА 06 22 00734 10734 УСТКОД
// МОДА КОНКОД-1
// GENERATED/FROM-LST nrkod.lst:230 N_GEN 0272 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220073420100000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST nrkod.lst:231 N_GEN 0273 КОМАНДА 00 036 0150  СДА   64+40
// GENERATED/FROM-LST nrkod.lst:232 N_GEN 0274 КОМАНДА 06 012 1537 11537 НТЖ
// ЯЧКОД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015030121537
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST nrkod.lst:233 N_GEN 0275 КОМАНДА 06 26 00707 10707 ПО
// ЕСКОД
// GENERATED/FROM-LST nrkod.lst:234 N_GEN 0276 КОМАНДА 06 22 00703 10703 МОДА
// УСТКОД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260070732200703
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST nrkod.lst:235 N_GEN 0277 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST nrkod.lst:236 N_GEN 0278 КОМАНДА 04 24 77773 УИА
// КВ-КОНКОД+1(М4) - ПО УМОЛЧАНИЮ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2370000022477773
    emit_word(W_0454, f);
    // === SECTION: ЕСКОД ===
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST nrkod.lst:237 N_GEN 0279 КОМАНДА 06 22 00734 10734 ЕСКОД
// МОДА КОНКОД-1
// GENERATED/FROM-LST nrkod.lst:238 N_GEN 0280 КОМАНДА 04 010 0000  СЧ    (М4)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220073420100000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST nrkod.lst:239 N_GEN 0281 КОМАНДА 00 043 0016  СЧИМ  М16
// GENERATED/FROM-LST nrkod.lst:240 N_GEN 0282 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0043001600400015
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST nrkod.lst:241 N_GEN 0283 КОМАНДА 06 001 1535 11535 ЗПМ Р
// GENERATED/FROM-LST nrkod.lst:242 N_GEN 0284 КОМАНДА 06 22 00715 10715 МОДА
// ОТР
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3001153532200715
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST nrkod.lst:243 N_GEN 0285 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST nrkod.lst:244 N_GEN 0286 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6750000000400016
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST nrkod.lst:245 N_GEN 0287 КОМАНДА 06 045 0016 СЛИ М16(М6)
// GENERATED/FROM-LST nrkod.lst:246 N_GEN 0288 КОМАНДА 11 24 00060 УИА 48(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045001646400060
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST nrkod.lst:247 N_GEN 0289 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7300000002200000
    emit_word(W_0460, f);
    // === SECTION: ОТР ===
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST nrkod.lst:249 N_GEN 0290 КОМАНДА 00 036 0130 ОТР СДА 64+24
// GENERATED/FROM-LST nrkod.lst:250 N_GEN 0291 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013000400016
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST nrkod.lst:251 N_GEN 0292 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nrkod.lst:252 N_GEN 0293 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST nrkod.lst:253 N_GEN 0294 КОМАНДА 12 000 0000  ЗП    (М12)
// GENERATED/FROM-LST nrkod.lst:254 N_GEN 0295 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5000000000420012
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST nrkod.lst:255 N_GEN 0296 КОМАНДА 17 000 0001  ЗП    1(М17)
// GENERATED/FROM-LST nrkod.lst:256 N_GEN 0297 КОМАНДА 14 044 0012 УИИ М12(М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000160440012
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST nrkod.lst:257 N_GEN 0298 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nrkod.lst:258 N_GEN 0299 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001456477720
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST nrkod.lst:259 N_GEN 0300 КОМАНДА 06 045 0016 СЛИ М16(М6)
// GENERATED/FROM-LST nrkod.lst:260 N_GEN 0301 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3045001673000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST nrkod.lst:264 N_GEN 0305 КОМАНДА 03 06 00741 ДК
// ’06’,МУ-Н(3)
// GENERATED/FROM-LST nrkod.lst:265 N_GEN 0306 КОМАНДА 00 10 00735 ДК 8,ПУ-Н УПП
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1460074101000735
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST nrkod.lst:266 N_GEN 0307 КОМАНДА 04 04 00751 ДК
// ’04’,МI-Н(4)
// GENERATED/FROM-LST nrkod.lst:267 N_GEN 0308 КОМАНДА 00 10 00751 ДК 8,ПI-Н ISО
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2040075101000751
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST nrkod.lst:268 N_GEN 0309 КОМАНДА 02 20 00741 ДК
// ’20’,МУ-Н(2)
// GENERATED/FROM-LST nrkod.lst:269 N_GEN 0310 КОМАНДА 00 10 00735 ДК 8,ПУ-Н ИТМ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1200074101000735
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST nrkod.lst:270 N_GEN 0311 КОМАНДА 03 04 00771 ДК
// ’04’,МТ-Н(3)
// GENERATED/FROM-LST nrkod.lst:271 N_GEN 0312 КОМАНДА 00 06 00770 ДК 6,ПТ-Н
// ТЕХТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1440077100600770
    emit_word(W_0470, f);
    // === SECTION: КВ ===
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST nrkod.lst:272 N_GEN 0313 КОМАНДА 02 26 01034 КВ ДК
// ’26’,МВ-Н(2)
// GENERATED/FROM-LST nrkod.lst:273 N_GEN 0314 КОМАНДА 00 03 01027 ДК 3,ПВ-Н
// ВОСЬМЕРИЧНАЯ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1260103400301027
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST nrkod.lst:276 N_GEN 0315 КОМАНДА 03 12 01063 ДК
// ’12’,МХ-Н(3)
// GENERATED/FROM-LST nrkod.lst:277 N_GEN 0316 КОМАНДА 00 04 01047 ДК 4,ПХ-Н
// ШЕСТНАДЦАТИРИЧНАЯ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1520106300401047
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST nrkod.lst:278 N_GEN 0317 КОМАНДА 02 02 01124 ДК
// ’02’,МБ-Н(2)
// GENERATED/FROM-LST nrkod.lst:279 N_GEN 0318 КОМАНДА 00 10 01110 ДК 8,ПБ-Н
// БАЙТЫ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1020112401001110
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST nrkod.lst:280 N_GEN 0319 КОМАНДА 03 20 01171 ДК
// ’20’,МШ-Н(3)
// GENERATED/FROM-LST nrkod.lst:281 N_GEN 0320 КОМАНДА 00 01 01160 ДК 1,ПШ-Н
// БИТЫ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1600117100101160
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST nrkod.lst:282 N_GEN 0321 КОМАНДА 02 24 01231 ДК
// ’24’,МК-Н(2)
// GENERATED/FROM-LST nrkod.lst:283 N_GEN 0322 КОМАНДА 00 30 01212 ДК 24,ПК-Н
// КОМАНДЫ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240123103001212
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST nrkod.lst:284 N_GEN 0323 КОМАНДА 03 16 01412 ДК
// ’16’,МД-Н(3)
// GENERATED/FROM-LST nrkod.lst:285 N_GEN 0324 КОМАНДА 00 30 01340 ДК 24,ПД-Н
// ДЕСЯТИЧНАЯ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1560141203001340
    emit_word(W_0476, f);
    // === SECTION: DУ ===
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST nrkod.lst:291 N_GEN 0330 КОМАНДА 06 22 01500 11500 DУ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:292 N_GEN 0331 КОМАНДА 16 31 00000  ПВ    (М16)
// COMMENT-SOURCE nrkod.be:254 КОНЕЦ КОДИРОВОК
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST nrkod.lst:293 N_GEN 0332 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:294 N_GEN 0333 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST nrkod.lst:295 N_GEN 0334 КОМАНДА 06 22 00735 10735 МОДА DУ
// GENERATED/FROM-LST nrkod.lst:296 N_GEN 0335 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220073547500000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST nrkod.lst:297 N_GEN 0336 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0480, f);
    // === SECTION: FУ ===
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST nrkod.lst:302 N_GEN 0340 КОМАНДА 06 22 01500 11500 FУ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:303 N_GEN 0341 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST nrkod.lst:304 N_GEN 0342 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:305 N_GEN 0343 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632601477
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST nrkod.lst:306 N_GEN 0344 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:307 N_GEN 0345 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632201505
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST nrkod.lst:309 N_GEN 0346 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST nrkod.lst:310 N_GEN 0347 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST nrkod.lst:311 N_GEN 0348 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054654360100
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST nrkod.lst:312 N_GEN 0349 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST nrkod.lst:313 N_GEN 0350 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6415000064000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST nrkod.lst:314 N_GEN 0351 КОМАНДА 06 22 00741 10741 МОДА FУ
// GENERATED/FROM-LST nrkod.lst:315 N_GEN 0352 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220074157500000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST nrkod.lst:316 N_GEN 0353 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST nrkod.lst:323 N_GEN 0359 КОМАНДА 17 24 77773 УИА -5(М17)
// GENERATED/FROM-LST nrkod.lst:324 N_GEN 0360 КОМАНДА 06 22 00753 10753 МОДА DI
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777332200753
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST nrkod.lst:325 N_GEN 0361 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST nrkod.lst:326 N_GEN 0362 КОМАНДА 15 24 00011  УИА   9(М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000066400011
    emit_word(W_0490, f);
    // === SECTION: DI ===
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST nrkod.lst:327 N_GEN 0363 КОМАНДА 06 22 01500 11500 DI МОДА
// С
// GENERATED/FROM-LST nrkod.lst:328 N_GEN 0364 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST nrkod.lst:329 N_GEN 0365 КОМАНДА 06 22 00762 10762 МОДА ГI
// GENERATED/FROM-LST nrkod.lst:330 N_GEN 0366 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220076267400000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST nrkod.lst:331 N_GEN 0367 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:332 N_GEN 0368 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632601477
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST nrkod.lst:333 N_GEN 0369 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST nrkod.lst:334 N_GEN 0370 КОМАНДА 13 036 0110 СДА 64+8(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054654360110
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST nrkod.lst:335 N_GEN 0371 КОМАНДА 06 23 01535 11535 МОД Р
// GENERATED/FROM-LST nrkod.lst:336 N_GEN 0372 КОМАНДА 00 015 0000  ИЛИ   (0)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230153500150000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST nrkod.lst:337 N_GEN 0373 КОМАНДА 06 23 01535 11535 МОД Р
// GENERATED/FROM-LST nrkod.lst:338 N_GEN 0374 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230153500000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST nrkod.lst:341 N_GEN 0375 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151502200000
    emit_word(W_0497, f);
    // === SECTION: ГI ===
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST nrkod.lst:343 N_GEN 0376 КОМАНДА 06 011 1526 11526 ГI И
// П177
// GENERATED/FROM-LST nrkod.lst:344 N_GEN 0377 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011152600400016
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST nrkod.lst:345 N_GEN 0378 КОМАНДА 06 22 01600 11600 МОДА
// СЛОВАК
// GENERATED/FROM-LST nrkod.lst:346 N_GEN 0379 КОМАНДА 16 010 0000  СЧ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220160070100000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST nrkod.lst:347 N_GEN 0380 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST nrkod.lst:348 N_GEN 0381 КОМАНДА 06 011 1526 11526 И П177
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6436010030111526
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST nrkod.lst:349 N_GEN 0382 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:350 N_GEN 0383 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST nrkod.lst:351 N_GEN 0384 КОМАНДА 06 22 00753 10753 МОДА DI
// GENERATED/FROM-LST nrkod.lst:352 N_GEN 0385 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220075377700000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST nrkod.lst:353 N_GEN 0386 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST nrkod.lst:358 N_GEN 0390 КОМАНДА 00 22 00002  МОДА  2
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000202200000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST nrkod.lst:363 N_GEN 0394 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST nrkod.lst:364 N_GEN 0395 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000000100000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST nrkod.lst:365 N_GEN 0396 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:366 N_GEN 0397 КОМАНДА 16 24 77771 УИА -7(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000072477771
    emit_word(W_0506, f);
    // === SECTION: ЦТ ===
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST nrkod.lst:367 N_GEN 0398 КОМАНДА 06 22 00775 10775 ЦТ МОДА
// ШТ
// GENERATED/FROM-LST nrkod.lst:368 N_GEN 0399 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220077547500000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST nrkod.lst:369 N_GEN 0400 КОМАНДА 12 25 00001  СЛИА  1(М12)
// GENERATED/FROM-LST nrkod.lst:370 N_GEN 0401 КОМАНДА 11 24 00060 УИА 48(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000146400060
    emit_word(W_0508, f);
    // === SECTION: ШТ ===
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST nrkod.lst:371 N_GEN 0402 КОМАНДА 15 22 00000 ШТ МОДА (М15)
// GENERATED/FROM-LST nrkod.lst:372 N_GEN 0403 КОМАНДА 11 25 77770 СЛИА -8(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000046577770
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST nrkod.lst:373 N_GEN 0404 КОМАНДА 06 22 01001 11001 МОДА РТ
// GENERATED/FROM-LST nrkod.lst:374 N_GEN 0405 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220100157500000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST nrkod.lst:375 N_GEN 0406 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST nrkod.lst:376 N_GEN 0407 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000156477720
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST nrkod.lst:377 N_GEN 0408 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nrkod.lst:378 N_GEN 0409 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000060000000
    emit_word(W_0512, f);
    // === SECTION: РТ ===
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST nrkod.lst:379 N_GEN 0410 КОМАНДА 15 22 00000 РТ МОДА (М15)
// GENERATED/FROM-LST nrkod.lst:380 N_GEN 0411 КОМАНДА 13 25 00006  СЛИА  6(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000056500006
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST nrkod.lst:381 N_GEN 0412 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST nrkod.lst:382 N_GEN 0413 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000044360100
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST nrkod.lst:383 N_GEN 0414 КОМАНДА 06 22 01011 11011 МОДА ГТ
// GENERATED/FROM-LST nrkod.lst:384 N_GEN 0415 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220101167500000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST nrkod.lst:385 N_GEN 0416 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST nrkod.lst:386 N_GEN 0417 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011054600120546
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST nrkod.lst:387 N_GEN 0418 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:388 N_GEN 0419 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST nrkod.lst:389 N_GEN 0420 КОМАНДА 06 003 1530 11530 СЧМ П77
// GENERATED/FROM-LST nrkod.lst:390 N_GEN 0421 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3003153054360100
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST nrkod.lst:391 N_GEN 0422 КОМАНДА 06 23 01535 11535 МОД Р
// GENERATED/FROM-LST nrkod.lst:392 N_GEN 0423 КОМАНДА 00 015 0000  ИЛИ   (0)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230153500150000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST nrkod.lst:393 N_GEN 0424 КОМАНДА 06 23 01535 11535 МОД Р
// GENERATED/FROM-LST nrkod.lst:394 N_GEN 0425 КОМАНДА 00 001 0000  ЗПМ   (0)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230153500010000
    emit_word(W_0520, f);
    // === SECTION: ГТ ===
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST nrkod.lst:395 N_GEN 0426 КОМАНДА 15 22 00000 ГТ МОДА (М15)
// GENERATED/FROM-LST nrkod.lst:396 N_GEN 0427 КОМАНДА 06 011 1526 11526 И П177
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6620000030111526
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST nrkod.lst:397 N_GEN 0428 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST nrkod.lst:398 N_GEN 0429 КОМАНДА 17 23 00000  МОД   (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000076300000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST nrkod.lst:399 N_GEN 0430 КОМАНДА 06 22 01600 11600 МОДА
// СЛОВАК
// GENERATED/FROM-LST nrkod.lst:400 N_GEN 0431 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220160000100000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST nrkod.lst:401 N_GEN 0432 КОМАНДА 00 036 0111  СДА   ’111’
// GENERATED/FROM-LST nrkod.lst:402 N_GEN 0433 КОМАНДА 06 22 01016 11016 МОДА GТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036011132201016
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST nrkod.lst:403 N_GEN 0434 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST nrkod.lst:406 N_GEN 0435 КОМАНДА 00 036 0130  СДА   ’130’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000000360130
    emit_word(W_0525, f);
    // === SECTION: GТ ===
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST nrkod.lst:407 N_GEN 0436 КОМАНДА 06 011 1526 11526 GТ И
// П177
// GENERATED/FROM-LST nrkod.lst:408 N_GEN 0437 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3011152674000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST nrkod.lst:409 N_GEN 0438 КОМАНДА 17 23 00000  МОД   (М17)
// GENERATED/FROM-LST nrkod.lst:410 N_GEN 0439 КОМАНДА 06 22 01600 11600 МОДА
// СЛОВАК
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7630000032201600
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST nrkod.lst:411 N_GEN 0440 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST nrkod.lst:412 N_GEN 0441 КОМАНДА 06 22 01023 11023 МОДА DТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000032201023
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST nrkod.lst:413 N_GEN 0442 КОМАНДА 15 34 00000  ПИО   (М15)
// GENERATED/FROM-LST nrkod.lst:414 N_GEN 0443 КОМАНДА 06 011 1526 11526 И П177
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6740000030111526
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST nrkod.lst:415 N_GEN 0444 КОМАНДА 06 30 01024 11024 ПБ FТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300102402200000
    emit_word(W_0530, f);
    // === SECTION: DТ ===
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST nrkod.lst:417 N_GEN 0445 КОМАНДА 00 036 0130 DТ СДА ’130’
// GENERATED/FROM-LST nrkod.lst:418 N_GEN 0446 КОМАНДА 06 011 1530 11530 И П77
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036013030111530
    emit_word(W_0531, f);
    // === SECTION: FТ ===
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST nrkod.lst:419 N_GEN 0447 КОМАНДА 13 036 0100 FТ СДА
// 64(М13)
// GENERATED/FROM-LST nrkod.lst:420 N_GEN 0448 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010060150000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST nrkod.lst:421 N_GEN 0449 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:422 N_GEN 0450 КОМАНДА 06 22 00773 10773 МОДА ЦТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032200773
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST nrkod.lst:423 N_GEN 0451 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST nrkod.lst:424 N_GEN 0452 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7370000033001477
    emit_word(W_0534, f);
    // === SECTION: ЦВ ===
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST nrkod.lst:428 N_GEN 0456 КОМАНДА 11 25 77775 ЦВ СЛИА
// -3(М11)
// GENERATED/FROM-LST nrkod.lst:429 N_GEN 0457 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777550100000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST nrkod.lst:430 N_GEN 0458 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST nrkod.lst:431 N_GEN 0459 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436010000111163
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST nrkod.lst:432 N_GEN 0460 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:433 N_GEN 0461 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST nrkod.lst:434 N_GEN 0462 КОМАНДА 06 22 01027 11027 МОДА ЦВ
// GENERATED/FROM-LST nrkod.lst:435 N_GEN 0463 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220102747500000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST nrkod.lst:436 N_GEN 0464 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0539, f);
    // === SECTION: ШВ ===
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST nrkod.lst:441 N_GEN 0468 КОМАНДА 06 22 01500 11500 ШВ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:442 N_GEN 0469 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST nrkod.lst:443 N_GEN 0470 КОМАНДА 13 25 00003  СЛИА  3(М13)
// GENERATED/FROM-LST nrkod.lst:444 N_GEN 0471 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650000300120546
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST nrkod.lst:445 N_GEN 0472 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:446 N_GEN 0473 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST nrkod.lst:447 N_GEN 0474 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nrkod.lst:448 N_GEN 0475 КОМАНДА 06 012 1515 11515 НТЖ
// СИМВ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116330121515
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST nrkod.lst:449 N_GEN 0476 КОМАНДА 06 27 01043 11043 ПЕ НЕЦ
// GENERATED/FROM-LST nrkod.lst:450 N_GEN 0477 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270104300101163
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST nrkod.lst:451 N_GEN 0478 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:452 N_GEN 0479 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010064150000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST nrkod.lst:453 N_GEN 0480 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_0546, f);
    // === SECTION: НЕЦ ===
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST nrkod.lst:455 N_GEN 0481 КОМАНДА 06 010 1515 11515 НЕЦ СЧ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:456 N_GEN 0482 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500111163
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST nrkod.lst:457 N_GEN 0483 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:458 N_GEN 0484 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010060150000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST nrkod.lst:459 N_GEN 0485 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:460 N_GEN 0486 КОМАНДА 06 22 01034 11034 МОДА ШВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032201034
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST nrkod.lst:461 N_GEN 0487 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST nrkod.lst:462 N_GEN 0488 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000033001477
    emit_word(W_0550, f);
    // === SECTION: ПР ===
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST nrkod.lst:466 N_GEN 0492 КОМАНДА 11 25 77774 ПР СЛИА
// -4(М11)
// GENERATED/FROM-LST nrkod.lst:467 N_GEN 0493 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777450100000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST nrkod.lst:468 N_GEN 0494 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST nrkod.lst:471 N_GEN 0495 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436010000110436
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST nrkod.lst:472 N_GEN 0496 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST nrkod.lst:473 N_GEN 0497 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7400000000050547
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST nrkod.lst:474 N_GEN 0498 КОМАНДА 06 27 01057 11057 ПЕ ЦИФ
// GENERATED/FROM-LST nrkod.lst:475 N_GEN 0499 КОМАНДА 00 015 0000  ИЛИ   С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270105700150203
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST nrkod.lst:476 N_GEN 0500 КОМАНДА 00 037 0002  РЖА   2
// GENERATED/FROM-LST nrkod.lst:477 N_GEN 0501 КОМАНДА 06 017 1531 11531 УМН D8
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000230171531
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST nrkod.lst:478 N_GEN 0502 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST nrkod.lst:479 N_GEN 0503 КОМАНДА 00 004 0000  СЛ    С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000300040203
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST nrkod.lst:480 N_GEN 0504 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST nrkod.lst:481 N_GEN 0505 КОМАНДА 06 010 1534 11534 СЧ БУК
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001530101534
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST nrkod.lst:482 N_GEN 0506 КОМАНДА 15 036 0100 СДА 64(М15)
// GENERATED/FROM-LST nrkod.lst:483 N_GEN 0507 КОМАНДА 17 100 7777 ЗП -1(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6436010075007777
    emit_word(W_0558, f);
    // === SECTION: ЦИФ ===
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST nrkod.lst:484 N_GEN 0508 КОМАНДА 17 010 0000 ЦИФ СЧ (М17)
// GENERATED/FROM-LST nrkod.lst:485 N_GEN 0509 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410000032201505
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST nrkod.lst:487 N_GEN 0510 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST nrkod.lst:488 N_GEN 0511 КОМАНДА 06 22 01047 11047 МОДА ПР
// GENERATED/FROM-LST nrkod.lst:489 N_GEN 0512 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220104747500000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST nrkod.lst:490 N_GEN 0513 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0562, f);
    // === SECTION: СТ ===
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST nrkod.lst:495 N_GEN 0517 КОМАНДА 06 22 01500 11500 СТ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:496 N_GEN 0518 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST nrkod.lst:497 N_GEN 0519 КОМАНДА 13 25 00004  СЛИА  4(М13)
// GENERATED/FROM-LST nrkod.lst:498 N_GEN 0520 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650000400120546
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST nrkod.lst:499 N_GEN 0521 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:500 N_GEN 0522 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST nrkod.lst:501 N_GEN 0523 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST nrkod.lst:502 N_GEN 0524 КОМАНДА 06 27 01101 11101 ПЕ ЦЕН
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054732701101
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST nrkod.lst:503 N_GEN 0525 КОМАНДА 14 24 00060 УИА 48(М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240006002200000
    emit_word(W_0567, f);
    // === SECTION: НУ ===
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST nrkod.lst:505 N_GEN 0526 КОМАНДА 14 25 77770 НУ СЛИА
// -8(М14)
// GENERATED/FROM-LST nrkod.lst:506 N_GEN 0527 КОМАНДА 06 010 1534 11534 СЧ БУК
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6257777030101534
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST nrkod.lst:507 N_GEN 0528 КОМАНДА 14 036 0100 СДА 64(М14)
// GENERATED/FROM-LST nrkod.lst:508 N_GEN 0529 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6036010000110546
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST nrkod.lst:509 N_GEN 0530 КОМАНДА 06 012 1515 11515 НТЖ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:510 N_GEN 0531 КОМАНДА 06 26 01075 11075 ПО НАЙ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012151532601075
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST nrkod.lst:511 N_GEN 0532 КОМАНДА 06 22 01070 11070 МОДА НУ
// GENERATED/FROM-LST nrkod.lst:512 N_GEN 0533 КОМАНДА 14 35 00000  ПИНО  (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220107063500000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST nrkod.lst:513 N_GEN 0534 КОМАНДА 06 30 01103 11103 ПБ НЕТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300110302200000
    emit_word(W_0572, f);
    // === SECTION: НАЙ ===
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST nrkod.lst:515 N_GEN 0535 КОМАНДА 00 042 0014 НАЙ СЧИ М14
// GENERATED/FROM-LST nrkod.lst:516 N_GEN 0536 КОМАНДА 00 015 0000  ИЛИ   С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0042001400150203
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST nrkod.lst:517 N_GEN 0537 КОМАНДА 06 016 1531 11531 ДЕЛ D8
// GENERATED/FROM-LST nrkod.lst:518 N_GEN 0538 КОМАНДА 00 004 0000  СЛ    С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3016153100040203
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST nrkod.lst:519 N_GEN 0539 КОМАНДА 00 012 0000  НТЖ   С0
// GENERATED/FROM-LST nrkod.lst:520 N_GEN 0540 КОМАНДА 00 004 0000  СЛ    П12
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П12=000547 +extra 40000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012020300040547
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST nrkod.lst:521 N_GEN 0541 КОМАНДА 06 000 1515 11515 ЗП СИМВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000151502200000
    emit_word(W_0576, f);
    // === SECTION: ЦЕН ===
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST nrkod.lst:523 N_GEN 0542 КОМАНДА 00 010 0000 ЦЕН СЧ П17
// GENERATED/FROM-LST nrkod.lst:524 N_GEN 0543 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043654360100
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST nrkod.lst:525 N_GEN 0544 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST nrkod.lst:526 N_GEN 0545 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6415000064000000
    emit_word(W_0578, f);
    // === SECTION: НЕТ ===
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST nrkod.lst:527 N_GEN 0546 КОМАНДА 06 010 1515 11515 НЕТ СЧ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:528 N_GEN 0547 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500110436
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST nrkod.lst:529 N_GEN 0548 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:530 N_GEN 0549 КОМАНДА 17 23 00001  МОД   1(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010076300001
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST nrkod.lst:531 N_GEN 0550 КОМАНДА 00 015 0000  ИЛИ   (0)
// GENERATED/FROM-LST nrkod.lst:532 N_GEN 0551 КОМАНДА 17 23 00001  МОД   1(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015000076300001
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST nrkod.lst:533 N_GEN 0552 КОМАНДА 00 000 0000  ЗП    (0)
// GENERATED/FROM-LST nrkod.lst:536 N_GEN 0553 КОМАНДА 06 22 01063 11063 МОДА СТ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000032201063
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST nrkod.lst:537 N_GEN 0554 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST nrkod.lst:538 N_GEN 0555 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000033001477
    emit_word(W_0583, f);
    // === SECTION: VБ ===
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST nrkod.lst:542 N_GEN 0559 КОМАНДА 15 24 77777 VБ УИА
// -1(М15)
// GENERATED/FROM-LST nrkod.lst:543 N_GEN 0560 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777750100000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST nrkod.lst:544 N_GEN 0561 КОМАНДА 11 25 77776 СЛИА -2(М11)
// GENERATED/FROM-LST nrkod.lst:545 N_GEN 0562 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777644360100
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST nrkod.lst:546 N_GEN 0563 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST nrkod.lst:547 N_GEN 0564 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011051332201505
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST nrkod.lst:549 N_GEN 0565 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0587, f);
    // === SECTION: ПОС ===
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST nrkod.lst:550 N_GEN 0566 КОМАНДА 11 25 77775 ПОС СЛИА
// -3(М11)
// GENERATED/FROM-LST nrkod.lst:551 N_GEN 0567 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777550100000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST nrkod.lst:552 N_GEN 0568 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST nrkod.lst:553 N_GEN 0569 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436010000111163
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST nrkod.lst:554 N_GEN 0570 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:555 N_GEN 0571 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST nrkod.lst:556 N_GEN 0572 КОМАНДА 06 22 01114 11114 МОДА
// ПОС
// GENERATED/FROM-LST nrkod.lst:557 N_GEN 0573 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220111467700000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST nrkod.lst:558 N_GEN 0574 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST nrkod.lst:559 N_GEN 0575 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043632201505
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST nrkod.lst:561 N_GEN 0576 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST nrkod.lst:562 N_GEN 0577 КОМАНДА 06 22 01110 11110 МОДА VБ
// GENERATED/FROM-LST nrkod.lst:563 N_GEN 0578 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220111047500000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST nrkod.lst:564 N_GEN 0579 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0595, f);
    // === SECTION: КФ ===
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST nrkod.lst:569 N_GEN 0583 КОМАНДА 14 24 00003 КФ УИА 3(М14)
// GENERATED/FROM-LST nrkod.lst:570 N_GEN 0584 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6240000332201500
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST nrkod.lst:572 N_GEN 0585 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST nrkod.lst:573 N_GEN 0586 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST nrkod.lst:574 N_GEN 0587 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6257777700120546
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST nrkod.lst:575 N_GEN 0588 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:576 N_GEN 0589 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST nrkod.lst:577 N_GEN 0590 КОМАНДА 13 25 00002  СЛИА  2(М13)
// GENERATED/FROM-LST nrkod.lst:578 N_GEN 0591 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650000200110513
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST nrkod.lst:579 N_GEN 0592 КОМАНДА 06 012 1515 11515 НТЖ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:580 N_GEN 0593 КОМАНДА 06 27 01134 11134 ПЕ НЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012151532701134
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST nrkod.lst:581 N_GEN 0594 КОМАНДА 00 010 0000  СЧ    П3
// GENERATED/FROM-LST nrkod.lst:582 N_GEN 0595 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010051354360100
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST nrkod.lst:583 N_GEN 0596 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST nrkod.lst:584 N_GEN 0597 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6415000064000000
    emit_word(W_0603, f);
    // === SECTION: НЧ ===
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST nrkod.lst:585 N_GEN 0598 КОМАНДА 06 010 1515 11515 НЧ СЧ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:586 N_GEN 0599 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500110513
    emit_word(W_0604, f);
    // === SECTION: НЧ1 ===
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST nrkod.lst:587 N_GEN 0600 КОМАНДА 13 036 0100 НЧ1 СДА
// 64(М13)
// GENERATED/FROM-LST nrkod.lst:588 N_GEN 0601 КОМАНДА 17 23 00001  МОД   1(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010076300001
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST nrkod.lst:589 N_GEN 0602 КОМАНДА 00 015 0000  ИЛИ   (0)
// GENERATED/FROM-LST nrkod.lst:590 N_GEN 0603 КОМАНДА 17 23 00001  МОД   1(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015000076300001
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST nrkod.lst:591 N_GEN 0604 КОМАНДА 00 000 0000  ЗП    (0)
// GENERATED/FROM-LST nrkod.lst:592 N_GEN 0605 КОМАНДА 06 22 01477 11477 МОДА
// ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000032201477
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST nrkod.lst:593 N_GEN 0606 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST nrkod.lst:594 N_GEN 0607 КОМАНДА 06 22 01153 11153 МОДА ДБ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5740000032201153
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST nrkod.lst:595 N_GEN 0608 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST nrkod.lst:596 N_GEN 0609 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6340000032201500
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST nrkod.lst:598 N_GEN 0610 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST nrkod.lst:601 N_GEN 0611 КОМАНДА 14 25 77777 СЛИА -1(М14)
// GENERATED/FROM-LST nrkod.lst:602 N_GEN 0612 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6257777700120546
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST nrkod.lst:603 N_GEN 0613 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:604 N_GEN 0614 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST nrkod.lst:605 N_GEN 0615 КОМАНДА 13 25 00003  СЛИА  3(М13)
// GENERATED/FROM-LST nrkod.lst:606 N_GEN 0616 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650000300111163
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST nrkod.lst:607 N_GEN 0617 КОМАНДА 06 012 1515 11515 НТЖ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:608 N_GEN 0618 КОМАНДА 06 27 01134 11134 ПЕ НЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012151532701134
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST nrkod.lst:609 N_GEN 0619 КОМАНДА 00 010 0000  СЧ    П7
// GENERATED/FROM-LST nrkod.lst:610 N_GEN 0620 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010116354360100
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST nrkod.lst:611 N_GEN 0621 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST nrkod.lst:612 N_GEN 0622 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6415000064000000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST nrkod.lst:613 N_GEN 0623 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:614 N_GEN 0624 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500111163
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST nrkod.lst:615 N_GEN 0625 КОМАНДА 06 30 01135 11135 ПБ НЧ1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300113502200000
    emit_word(W_0618, f);
    // === SECTION: ДБ ===
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST nrkod.lst:617 N_GEN 0626 КОМАНДА 06 22 01500 11500 ДБ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:618 N_GEN 0627 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST nrkod.lst:619 N_GEN 0628 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:620 N_GEN 0629 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632601477
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST nrkod.lst:621 N_GEN 0630 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:622 N_GEN 0631 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054600120436
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST nrkod.lst:623 N_GEN 0632 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:624 N_GEN 0633 КОМАНДА 06 22 01124 11124 МОДА КФ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026032201124
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST nrkod.lst:625 N_GEN 0634 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST nrkod.lst:626 N_GEN 0635 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5750000033001477
    emit_word(W_0623, f);
    // === SECTION: GШ ===
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST nrkod.lst:630 N_GEN 0639 КОМАНДА 15 24 77771 GШ УИА
// -7(М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6647777102200000
    emit_word(W_0624, f);
    // === SECTION: ПЧ ===
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST nrkod.lst:632 N_GEN 0640 КОМАНДА 11 25 77777 ПЧ СЛИА
// -1(М11)
// GENERATED/FROM-LST nrkod.lst:633 N_GEN 0641 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777750100000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST nrkod.lst:634 N_GEN 0642 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST nrkod.lst:635 N_GEN 0643 КОМАНДА 00 011 0162  И     П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4436010000110162
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST nrkod.lst:636 N_GEN 0644 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:637 N_GEN 0645 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST nrkod.lst:638 N_GEN 0646 КОМАНДА 06 22 01161 11161 МОДА ПЧ
// GENERATED/FROM-LST nrkod.lst:639 N_GEN 0647 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220116167700000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST nrkod.lst:640 N_GEN 0648 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST nrkod.lst:641 N_GEN 0649 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043632201505
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST nrkod.lst:643 N_GEN 0650 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST nrkod.lst:644 N_GEN 0651 КОМАНДА 06 22 01160 11160 МОДА GШ
// GENERATED/FROM-LST nrkod.lst:645 N_GEN 0652 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220116047500000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST nrkod.lst:646 N_GEN 0653 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0632, f);
    // === SECTION: ЦЦ ===
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST nrkod.lst:651 N_GEN 0657 КОМАНДА 17 24 77771 ЦЦ УИА
// -7(М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7647777102200000
    emit_word(W_0633, f);
    // === SECTION: СШ ===
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST nrkod.lst:653 N_GEN 0658 КОМАНДА 06 22 01500 11500 СШ МОДА
// С
// GENERATED/FROM-LST nrkod.lst:654 N_GEN 0659 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST nrkod.lst:655 N_GEN 0660 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST nrkod.lst:656 N_GEN 0661 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650000100120546
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST nrkod.lst:657 N_GEN 0662 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST nrkod.lst:658 N_GEN 0663 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3260147700120546
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST nrkod.lst:659 N_GEN 0664 КОМАНДА 00 011 0162  И     П1
// GENERATED/FROM-LST nrkod.lst:660 N_GEN 0665 КОМАНДА 06 012 1515 11515 НТЖ
// СИМВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011016230121515
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST nrkod.lst:661 N_GEN 0666 КОМАНДА 06 27 01201 11201 ПЕ ДЕЦ
// GENERATED/FROM-LST nrkod.lst:662 N_GEN 0667 КОМАНДА 00 010 0162  СЧ    П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270120100100162
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST nrkod.lst:663 N_GEN 0668 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:666 N_GEN 0669 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010064150000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST nrkod.lst:667 N_GEN 0670 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000002200000
    emit_word(W_0640, f);
    // === SECTION: ДЕЦ ===
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST nrkod.lst:669 N_GEN 0671 КОМАНДА 06 010 1515 11515 ДЕЦ СЧ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:670 N_GEN 0672 КОМАНДА 00 011 0162  И     П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151500110162
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST nrkod.lst:671 N_GEN 0673 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:672 N_GEN 0674 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010060150000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST nrkod.lst:673 N_GEN 0675 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:674 N_GEN 0676 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6000000036200260
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST nrkod.lst:675 N_GEN 0677 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST nrkod.lst:676 N_GEN 0678 КОМАНДА 06 22 01172 11172 МОДА СШ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5740000032201172
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST nrkod.lst:677 N_GEN 0679 КОМАНДА 17 37 00000  ЦИКЛ  (М17)
// GENERATED/FROM-LST nrkod.lst:678 N_GEN 0680 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7770000032201500
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST nrkod.lst:680 N_GEN 0681 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST nrkod.lst:681 N_GEN 0682 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:682 N_GEN 0683 КОМАНДА 06 26 01477 11477 ПО ВЫХ
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054632601477
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST nrkod.lst:683 N_GEN 0684 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:684 N_GEN 0685 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054600120436
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST nrkod.lst:685 N_GEN 0686 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:686 N_GEN 0687 КОМАНДА 06 30 01171 11171 ПБ ЦЦ
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026033001171
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST nrkod.lst:690 N_GEN 0691 КОМАНДА 16 24 77776 УИА -2(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7247777602200000
    emit_word(W_0650, f);
    // === SECTION: КОМ ===
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST nrkod.lst:692 N_GEN 0692 КОМАНДА 12 010 0000 КОМ СЧ (М12)
// GENERATED/FROM-LST nrkod.lst:693 N_GEN 0693 КОМАНДА 06 22 01215 11215 МОДА ПЕ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000032201215
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST nrkod.lst:694 N_GEN 0694 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST nrkod.lst:695 N_GEN 0695 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7350000000360050
    emit_word(W_0652, f);
    // === SECTION: ПЕ ===
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST nrkod.lst:696 N_GEN 0696 КОМАНДА 17 000 0000 ПЕ ЗП (М17)
// GENERATED/FROM-LST nrkod.lst:697 N_GEN 0697 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000074000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST nrkod.lst:698 N_GEN 0698 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST nrkod.lst:699 N_GEN 0699 КОМАНДА 00 011 0162  И     П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036015300110162
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST nrkod.lst:700 N_GEN 0700 КОМАНДА 00 041 0011  УИМ   М11
// GENERATED/FROM-LST nrkod.lst:701 N_GEN 0701 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0041001146200000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST nrkod.lst:702 N_GEN 0702 КОМАНДА 06 021 1540 11540 РЗБ ИК
// GENERATED/FROM-LST nrkod.lst:703 N_GEN 0703 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3021154046200000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST nrkod.lst:704 N_GEN 0704 КОМАНДА 06 015 1542 11542 ИЛИ ИБ
// GENERATED/FROM-LST nrkod.lst:705 N_GEN 0705 КОМАНДА 16 22 00002  МОДА  2(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015154272200002
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST nrkod.lst:706 N_GEN 0706 КОМАНДА 14 001 0000  ЗПМ   (М14)
// GENERATED/FROM-LST nrkod.lst:707 N_GEN 0707 КОМАНДА 00 036 0067  СДА   64-9
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6001000000360067
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST nrkod.lst:708 N_GEN 0708 КОМАНДА 06 021 1545 11545 РЗБ
// АИ+1
// GENERATED/FROM-LST nrkod.lst:709 N_GEN 0709 КОМАНДА 11 22 00000  МОДА  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3021154546200000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST nrkod.lst:710 N_GEN 0710 КОМАНДА 06 015 1546 11546 ИЛИ АБ
// GENERATED/FROM-LST nrkod.lst:711 N_GEN 0711 КОМАНДА 16 22 00002  МОДА  2(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015154672200002
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST nrkod.lst:712 N_GEN 0712 КОМАНДА 14 000 0001  ЗП    1(М14)
// GENERATED/FROM-LST nrkod.lst:713 N_GEN 0713 КОМАНДА 16 25 00002  СЛИА  2(М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000172500002
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST nrkod.lst:714 N_GEN 0714 КОМАНДА 06 22 01213 11213 МОДА
// КОМ
// GENERATED/FROM-LST nrkod.lst:715 N_GEN 0715 КОМАНДА 16 34 00000  ПИО   (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220121373400000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST nrkod.lst:716 N_GEN 0716 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST nrkod.lst:717 N_GEN 0717 КОМАНДА 14 25 00004  СЛИА  4(М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647772062500004
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST nrkod.lst:718 N_GEN 0718 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST nrkod.lst:722 N_GEN 0721 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:723 N_GEN 0722 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST nrkod.lst:724 N_GEN 0723 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:725 N_GEN 0724 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST nrkod.lst:726 N_GEN 0725 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:727 N_GEN 0726 КОМАНДА 00 006 0162  ВЧОБ  П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151500060162
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST nrkod.lst:728 N_GEN 0727 КОМАНДА 06 27 01235 11235 ПЕ НИР1
// GENERATED/FROM-LST nrkod.lst:731 N_GEN 0728 КОМАНДА 00 22 00162  МОДА  П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270123502200162
    emit_word(W_0668, f);
    // === SECTION: НИР1 ===
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST nrkod.lst:732 N_GEN 0729 КОМАНДА 00 010 0000  НИР1   СЧ
// GENERATED/FROM-LST nrkod.lst:733 N_GEN 0730 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064150000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST nrkod.lst:734 N_GEN 0731 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST nrkod.lst:735 N_GEN 0732 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007564000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST nrkod.lst:736 N_GEN 0733 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:737 N_GEN 0734 КОМАНДА 00 011 0162  И     П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151500110162
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST nrkod.lst:738 N_GEN 0735 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST nrkod.lst:739 N_GEN 0736 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015000000360075
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST nrkod.lst:740 N_GEN 0737 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:741 N_GEN 0738 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032201500
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST nrkod.lst:743 N_GEN 0739 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST nrkod.lst:744 N_GEN 0740 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:745 N_GEN 0741 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST nrkod.lst:746 N_GEN 0742 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:747 N_GEN 0743 КОМАНДА 00 006 0000  ВЧОБ  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 60000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500061163
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST nrkod.lst:748 N_GEN 0744 КОМАНДА 06 27 01246 11246 ПЕ НИР2
// GENERATED/FROM-LST nrkod.lst:749 N_GEN 0745 КОМАНДА 00 22  0000  МОДА  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270124602201163
    emit_word(W_0677, f);
    // === SECTION: НИР2 ===
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST nrkod.lst:750 N_GEN 0746 КОМАНДА 00 010 0000  НИР2   СЧ
// GENERATED/FROM-LST nrkod.lst:751 N_GEN 0747 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064150000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST nrkod.lst:752 N_GEN 0748 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST nrkod.lst:753 N_GEN 0749 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007664000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST nrkod.lst:754 N_GEN 0750 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:755 N_GEN 0751 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500111163
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST nrkod.lst:756 N_GEN 0752 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST nrkod.lst:757 N_GEN 0753 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015000000360076
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST nrkod.lst:758 N_GEN 0754 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:759 N_GEN 0755 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032201500
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST nrkod.lst:761 N_GEN 0756 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST nrkod.lst:762 N_GEN 0757 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:763 N_GEN 0758 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043636700260
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST nrkod.lst:764 N_GEN 0759 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:765 N_GEN 0760 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST nrkod.lst:766 N_GEN 0761 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:767 N_GEN 0762 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST nrkod.lst:768 N_GEN 0763 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:769 N_GEN 0764 КОМАНДА 00 006 0000  ВЧОБ  П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 60000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500060513
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST nrkod.lst:770 N_GEN 0765 КОМАНДА 06 27 01261 11261 ПЕ НЕК1
// GENERATED/FROM-LST nrkod.lst:771 N_GEN 0766 КОМАНДА 00 22  0000  МОДА  П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270126102200513
    emit_word(W_0688, f);
    // === SECTION: НЕК1 ===
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST nrkod.lst:772 N_GEN 0767 КОМАНДА 00 010 0000  НЕК1   СЧ
// GENERATED/FROM-LST nrkod.lst:773 N_GEN 0768 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064150000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST nrkod.lst:774 N_GEN 0769 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST nrkod.lst:775 N_GEN 0770 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007564000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST nrkod.lst:776 N_GEN 0771 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:777 N_GEN 0772 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST/N2 R: +ДИСП70/П3=000513 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500110513
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST nrkod.lst:778 N_GEN 0773 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST nrkod.lst:779 N_GEN 0774 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015000000360075
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST nrkod.lst:780 N_GEN 0775 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:781 N_GEN 0776 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032201500
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST nrkod.lst:783 N_GEN 0777 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST nrkod.lst:784 N_GEN 0778 КОМАНДА 06 22 01330 11330 МОДА
// ЗАНК
// GENERATED/FROM-LST nrkod.lst:785 N_GEN 0779 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220133073100000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST nrkod.lst:786 N_GEN 0780 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST nrkod.lst:787 N_GEN 0781 КОМАНДА 00 011 0153  И     Е8
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010000000110153
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST nrkod.lst:788 N_GEN 0782 КОМАНДА 06 26 01274 11274 ПО
// КОРАД
// GENERATED/FROM-LST nrkod.lst:789 N_GEN 0783 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260127432201500
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST nrkod.lst:791 N_GEN 0784 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST nrkod.lst:792 N_GEN 0785 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:793 N_GEN 0786 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043636700260
    emit_word(W_0699, f);
    // === SECTION: КОРАД ===
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST nrkod.lst:796 N_GEN 0787 КОМАНДА 06 22 01500 11500 КОРАД
// МОДА С
// GENERATED/FROM-LST nrkod.lst:797 N_GEN 0788 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST nrkod.lst:798 N_GEN 0789 КОМАНДА 06 22 01330 11330 МОДА
// ЗАНК
// GENERATED/FROM-LST nrkod.lst:799 N_GEN 0790 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220133073100000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST nrkod.lst:800 N_GEN 0791 КОМАНДА 00 011 0150  И     Е11
// GENERATED/FROM-LST nrkod.lst:801 N_GEN 0792 КОМАНДА 06 27 01301 11301 ПЕ ДЛАД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011015032701301
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST nrkod.lst:802 N_GEN 0793 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:803 N_GEN 0794 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST nrkod.lst:804 N_GEN 0795 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:805 N_GEN 0796 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043636700260
    emit_word(W_0704, f);
    // === SECTION: ДЛАД ===
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST nrkod.lst:806 N_GEN 0797 КОМАНДА 13 24 77776 ДЛАД УИА
// -2(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647777602200000
    emit_word(W_0705, f);
    // === SECTION: ЦПРА ===
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST nrkod.lst:808 N_GEN 0798 КОМАНДА 06 22 01500 11500 ЦПРА
// МОДА С
// GENERATED/FROM-LST nrkod.lst:809 N_GEN 0799 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST nrkod.lst:810 N_GEN 0800 КОМАНДА 06 22 01330 11330 МОДА
// ЗАНК
// GENERATED/FROM-LST nrkod.lst:811 N_GEN 0801 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220133073100000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST nrkod.lst:812 N_GEN 0802 КОМАНДА 06 22 01302 11302 МОДА
// ЦПРА
// GENERATED/FROM-LST nrkod.lst:813 N_GEN 0803 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220130257700000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST nrkod.lst:814 N_GEN 0804 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:815 N_GEN 0805 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST nrkod.lst:816 N_GEN 0806 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST nrkod.lst:817 N_GEN 0807 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST nrkod.lst:818 N_GEN 0808 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:819 N_GEN 0809 КОМАНДА 00 006 0000  ВЧОБ  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 60000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500061163
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST nrkod.lst:820 N_GEN 0810 КОМАНДА 06 27 01311 11311 ПЕ НА1
// GENERATED/FROM-LST nrkod.lst:821 N_GEN 0811 КОМАНДА 00 22  0000  МОДА  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270131102201163
    emit_word(W_0712, f);
    // === SECTION: НА1 ===
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST nrkod.lst:822 N_GEN 0812 КОМАНДА 00 010 0000  НА1    СЧ
// GENERATED/FROM-LST nrkod.lst:823 N_GEN 0813 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064150000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST nrkod.lst:824 N_GEN 0814 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST nrkod.lst:825 N_GEN 0815 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000030101515
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST nrkod.lst:826 N_GEN 0816 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST nrkod.lst:827 N_GEN 0817 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011116360150000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST nrkod.lst:828 N_GEN 0818 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:829 N_GEN 0819 КОМАНДА 00 011 0000  И     Е48П25
// GENERATED/FROM-LST/N2 R: +ДИСП70/Е48П25=002647 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6000000000112647
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST nrkod.lst:830 N_GEN 0820 КОМАНДА 06 27 01477 11477 ПЕ ВЫХ
// GENERATED/FROM-LST nrkod.lst:831 N_GEN 0821 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270147764100000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST nrkod.lst:832 N_GEN 0822 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST nrkod.lst:833 N_GEN 0823 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007764000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST nrkod.lst:834 N_GEN 0824 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST nrkod.lst:835 N_GEN 0825 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6010000000360077
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST nrkod.lst:836 N_GEN 0826 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:837 N_GEN 0827 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000032201500
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST nrkod.lst:839 N_GEN 0828 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST nrkod.lst:840 N_GEN 0829 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:841 N_GEN 0830 КОМАНДА 06 26 01231 11231 ПО МК
// ВТОРОЙ ПРОХОД
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043632601231
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST nrkod.lst:842 N_GEN 0831 КОМАНДА 06 012 1527 11527 НТЖ
// П360
// GENERATED/FROM-LST nrkod.lst:843 N_GEN 0832 КОМАНДА 07 27 0000 ПЕ ОШ-НРОТ(М7)
// НЕ ЕТХ
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3012152736700260
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST nrkod.lst:844 N_GEN 0833 КОМАНДА 15 010 0000  СЧ    (М15)
// GENERATED/FROM-LST nrkod.lst:845 N_GEN 0834 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6410000000360051
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST nrkod.lst:846 N_GEN 0835 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST nrkod.lst:847 N_GEN 0836 КОМАНДА 14 010 0000  СЧ    (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000060100000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST nrkod.lst:848 N_GEN 0837 КОМАНДА 00 036 0051  СДА   64-23
// GENERATED/FROM-LST nrkod.lst:849 N_GEN 0838 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005160000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST nrkod.lst:850 N_GEN 0839 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0727, f);
    // === SECTION: ЗАНК ===
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST nrkod.lst:852 N_GEN 0840 КОМАНДА 00 012 0000 ЗАНК НТЖ П377
// GENERATED/FROM-LST nrkod.lst:853 N_GEN 0841 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012054636600260
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST nrkod.lst:854 N_GEN 0842 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:855 N_GEN 0843 КОМАНДА 00 006 0000  ВЧОБ  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 60000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500061163
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST nrkod.lst:856 N_GEN 0844 КОМАНДА 06 27 01333 11333 ПЕ НЕА1
// GENERATED/FROM-LST nrkod.lst:857 N_GEN 0845 КОМАНДА 00 22  0000  МОДА  П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3270133302201163
    emit_word(W_0730, f);
    // === SECTION: НЕА1 ===
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST nrkod.lst:858 N_GEN 0846 КОМАНДА 00 010 0000  НЕА1   СЧ
// GENERATED/FROM-LST nrkod.lst:861 N_GEN 0847 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000064150000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST nrkod.lst:862 N_GEN 0848 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST nrkod.lst:863 N_GEN 0849 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007564000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST nrkod.lst:864 N_GEN 0850 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:865 N_GEN 0851 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST/N2 R: +ДИСП70/П7=001163 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010151500111163
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST nrkod.lst:866 N_GEN 0852 КОМАНДА 14 015 0000  ИЛИ   (М14)
// GENERATED/FROM-LST nrkod.lst:867 N_GEN 0853 КОМАНДА 00 036 0075  СДА   64-3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6015000000360075
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST nrkod.lst:868 N_GEN 0854 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST nrkod.lst:869 N_GEN 0855 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6000000073000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST nrkod.lst:873 N_GEN 0859 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST nrkod.lst:874 N_GEN 0860 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5010000030001535
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST nrkod.lst:875 N_GEN 0861 КОМАНДА 11 24 00017 УИА 15(М11)
// GENERATED/FROM-LST nrkod.lst:876 N_GEN 0862 КОМАНДА 00 011 0112  И     Е41
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640001700110112
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST nrkod.lst:877 N_GEN 0863 КОМАНДА 06 26 01343 11343 ПО ПОЛ
// GENERATED/FROM-LST nrkod.lst:878 N_GEN 0864 КОМАНДА 11 24 00013 УИА 11(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260134346400013
    emit_word(W_0738, f);
    // === SECTION: ПОЛ ===
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST nrkod.lst:879 N_GEN 0865 КОМАНДА 06 010 1535 11535 ПОЛ СЧ
// Р
// GENERATED/FROM-LST nrkod.lst:880 N_GEN 0866 КОМАНДА 00 037 0040  РЖА   ’40’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153500370040
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST nrkod.lst:881 N_GEN 0867 КОМАНДА 00 007 0000  ВЧАБ  (0)
// GENERATED/FROM-LST nrkod.lst:882 N_GEN 0868 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0007000030001535
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST nrkod.lst:883 N_GEN 0869 КОМАНДА 00 037 0004  РЖА   4
// GENERATED/FROM-LST nrkod.lst:884 N_GEN 0870 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000456400000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST nrkod.lst:885 N_GEN 0871 КОМАНДА 06 26 01357 11357 ПО НУЛЬ
// GENERATED/FROM-LST nrkod.lst:886 N_GEN 0872 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260135756400001
    emit_word(W_0742, f);
    // === SECTION: ПОР ===
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST nrkod.lst:887 N_GEN 0873 КОМАНДА 06 000 1535 11535 ПОР ЗП
// Р
// GENERATED/FROM-LST nrkod.lst:888 N_GEN 0874 КОМАНДА 06 005 1532 11532 ВЧ D10
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153530051532
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST nrkod.lst:889 N_GEN 0875 КОМАНДА 06 27 01353 11353 ПЕ ЕСП
// GENERATED/FROM-LST nrkod.lst:890 N_GEN 0876 КОМАНДА 13 25 00012 СЛИА 10(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270135356500012
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST nrkod.lst:891 N_GEN 0877 КОМАНДА 06 010 1535 11535 СЧ Р
// GENERATED/FROM-LST nrkod.lst:892 N_GEN 0878 КОМАНДА 06 017 1533 11533 УМН
// D110
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153530171533
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST nrkod.lst:893 N_GEN 0879 КОМАНДА 06 30 01347 11347 ПБ ПОР
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300134702200000
    emit_word(W_0746, f);
    // === SECTION: ЕСП ===
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST nrkod.lst:895 N_GEN 0880 КОМАНДА 06 010 1535 11535 ЕСП СЧ
// Р
// GENERATED/FROM-LST nrkod.lst:896 N_GEN 0881 КОМАНДА 00 005 0000  ВЧ    D1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч1Д=000245 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010153500050245
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST nrkod.lst:897 N_GEN 0882 КОМАНДА 06 26 01357 11357 ПО НУЛЬ
// GENERATED/FROM-LST nrkod.lst:898 N_GEN 0883 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260135756577777
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST nrkod.lst:899 N_GEN 0884 КОМАНДА 06 010 1535 11535 СЧ Р
// GENERATED/FROM-LST nrkod.lst:900 N_GEN 0885 КОМАНДА 06 017 1532 11532 УМН D10
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153530171532
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST nrkod.lst:901 N_GEN 0886 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST nrkod.lst:902 N_GEN 0887 КОМАНДА 06 30 01353 11353 ПБ ЕСП
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153533001353
    emit_word(W_0750, f);
    // === SECTION: НУЛЬ ===
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST nrkod.lst:903 N_GEN 0888 КОМАНДА 00 037 0003 НУЛЬ РЖА 3
// GENERATED/FROM-LST nrkod.lst:904 N_GEN 0889 КОМАНДА 13 044 0012 УИИ М12(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000354440012
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST nrkod.lst:905 N_GEN 0890 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST nrkod.lst:906 N_GEN 0891 КОМАНДА 00 042 0011  СЧИ   М11
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5647772000420011
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST nrkod.lst:907 N_GEN 0892 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:908 N_GEN 0893 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST nrkod.lst:909 N_GEN 0894 КОМАНДА 11 24 77767 УИА -9(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4647776702200000
    emit_word(W_0754, f);
    // === SECTION: МАН ===
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST nrkod.lst:911 N_GEN 0895 КОМАНДА 06 010 1535 11535 МАН СЧ
// Р
// GENERATED/FROM-LST nrkod.lst:912 N_GEN 0896 КОМАНДА 00 004 0000  СЛ    С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 40000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3010153500040203
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST nrkod.lst:913 N_GEN 0897 КОМАНДА 00 011 0000  И     П17
// GENERATED/FROM-LST nrkod.lst:914 N_GEN 0898 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0011043674000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST nrkod.lst:915 N_GEN 0899 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST nrkod.lst:916 N_GEN 0900 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST nrkod.lst:917 N_GEN 0901 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST nrkod.lst:918 N_GEN 0902 КОМАНДА 00 015 0000  ИЛИ   С0
// GENERATED/FROM-LST/N2 R: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 7410000000150203
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST nrkod.lst:919 N_GEN 0903 КОМАНДА 00 037 0000  РЖА   0
// GENERATED/FROM-LST nrkod.lst:920 N_GEN 0904 КОМАНДА 06 006 1535 11535 ВЧОБ Р
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000030061535
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST nrkod.lst:921 N_GEN 0905 КОМАНДА 06 017 1532 11532 УМН D10
// GENERATED/FROM-LST nrkod.lst:922 N_GEN 0906 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153200370003
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST nrkod.lst:923 N_GEN 0907 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST nrkod.lst:926 N_GEN 0908 КОМАНДА 06 22 01363 11363 МОДА
// МАН
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153532201363
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST nrkod.lst:927 N_GEN 0909 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST nrkod.lst:928 N_GEN 0910 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4770000000420012
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST nrkod.lst:929 N_GEN 0911 КОМАНДА 11 24 00012 УИА 10(М11)
// GENERATED/FROM-LST nrkod.lst:930 N_GEN 0912 КОМАНДА 00 036 0107  СДА   64+7
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640001200360107
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST nrkod.lst:931 N_GEN 0913 КОМАНДА 06 26 01377 11377 ПО ПОН
// GENERATED/FROM-LST nrkod.lst:932 N_GEN 0914 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3260137700420012
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST nrkod.lst:933 N_GEN 0915 КОМАНДА 00 006 0000  ВЧОБ  (0)
// GENERATED/FROM-LST nrkod.lst:934 N_GEN 0916 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0006000000400012
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST nrkod.lst:935 N_GEN 0917 КОМАНДА 11 24 00013 УИА 11(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4640001302200000
    emit_word(W_0766, f);
    // === SECTION: ПОН ===
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST nrkod.lst:937 N_GEN 0918 КОМАНДА 00 042 0011 ПОН СЧИ М11
// GENERATED/FROM-LST nrkod.lst:938 N_GEN 0919 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001132201505
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST nrkod.lst:940 N_GEN 0920 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST nrkod.lst:941 N_GEN 0921 КОМАНДА 12 25 77766 СЛИА -10(М12)
// GENERATED/FROM-LST nrkod.lst:942 N_GEN 0922 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5257776600420012
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST nrkod.lst:943 N_GEN 0923 КОМАНДА 00 036 0105  СДА   64+5
// GENERATED/FROM-LST nrkod.lst:944 N_GEN 0924 КОМАНДА 06 27 01405 11405 ПЕ И26
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036010532701405
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST nrkod.lst:945 N_GEN 0925 КОМАНДА 00 010 0000  СЧ    П17
// GENERATED/FROM-LST nrkod.lst:946 N_GEN 0926 КОМАНДА 00 036 0103  СДА   64+3
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010043600360103
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST nrkod.lst:947 N_GEN 0927 КОМАНДА 06 30 01406 11406 ПБ И27
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300140602200000
    emit_word(W_0772, f);
    // === SECTION: И26 ===
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST nrkod.lst:949 N_GEN 0928 КОМАНДА 12 25 00012 И26 СЛИА
// 10(М12)
// GENERATED/FROM-LST nrkod.lst:950 N_GEN 0929 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250001200100000
    emit_word(W_0773, f);
    // === SECTION: И27 ===
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST nrkod.lst:951 N_GEN 0930 КОМАНДА 06 22 01505 11505 И27
// МОДА З
// GENERATED/FROM-LST nrkod.lst:952 N_GEN 0931 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150573100000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST nrkod.lst:953 N_GEN 0932 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST nrkod.lst:954 N_GEN 0933 КОМАНДА 06 22 01505 11505 МОДА З
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001232201505
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST nrkod.lst:956 N_GEN 0934 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST nrkod.lst:957 N_GEN 0935 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147702200000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST nrkod.lst:962 N_GEN 0939 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:963 N_GEN 0940 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST nrkod.lst:964 N_GEN 0941 КОМАНДА 14 24 77767 УИА -9(М14)
// GENERATED/FROM-LST nrkod.lst:965 N_GEN 0942 КОМАНДА 00 037 0006  РЖА   6
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6247776700370006
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST nrkod.lst:966 N_GEN 0943 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST nrkod.lst:967 N_GEN 0944 КОМАНДА 13 25 77765 СЛИА
// -П’-’(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001356577765
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST nrkod.lst:968 N_GEN 0945 КОМАНДА 06 22 01421 11421 МОДА
// ЗНАК
// GENERATED/FROM-LST nrkod.lst:969 N_GEN 0946 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220142157400000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST nrkod.lst:970 N_GEN 0947 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST nrkod.lst:971 N_GEN 0948 КОМАНДА 11 25 00010  СЛИА  8(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000146500010
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST nrkod.lst:972 N_GEN 0949 КОМАНДА 06 22 01421 11421 МОДА
// ЗНАК
// GENERATED/FROM-LST nrkod.lst:973 N_GEN 0950 КОМАНДА 13 35 00000 ПИНО (М13)
// СРАЗУ ЦИФРА
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220142157500000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST nrkod.lst:974 N_GEN 0951 КОМАНДА 13 24 00001  УИА   1(М13)
// GENERATED/FROM-LST nrkod.lst:975 N_GEN 0952 КОМАНДА 11 25 77770 СЛИА -8(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5640000146577770
    emit_word(W_0784, f);
    // === SECTION: ЗНАК ===
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST nrkod.lst:976 N_GEN 0953 КОМАНДА 00 010 0000 ЗНАК СЧ D1
// GENERATED/FROM-LST nrkod.lst:977 N_GEN 0954 КОМАНДА 06 016 1532 11532 ДЕЛ D10
// GENERATED/FROM-LST/N2 L: +ДИСП70/Ч1Д=000245 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010024530161532
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST nrkod.lst:978 N_GEN 0955 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST nrkod.lst:979 N_GEN 0956 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153500100000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST nrkod.lst:980 N_GEN 0957 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000002200000
    emit_word(W_0787, f);
    // === SECTION: НАБ ===
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST nrkod.lst:982 N_GEN 0958 КОМАНДА 06 22 01500 11500 НАБ
// МОДА С
// GENERATED/FROM-LST nrkod.lst:983 N_GEN 0959 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST nrkod.lst:984 N_GEN 0960 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST nrkod.lst:985 N_GEN 0961 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000700120546
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST nrkod.lst:986 N_GEN 0962 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:987 N_GEN 0963 КОМАНДА 00 012 0000  НТЖ   П377
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3660026000120546
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST nrkod.lst:988 N_GEN 0964 КОМАНДА 00 005 0000  ВЧ    П12
// GENERATED/FROM-LST nrkod.lst:991 N_GEN 0965 КОМАНДА 07 26 0000 ПО ОШ-НРОТ(М7)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П12=000547 +extra 50000
// GENERATED/FROM-LST/N2 R: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0005054736600260
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST nrkod.lst:992 N_GEN 0966 КОМАНДА 06 010 1515 11515 СЧ СИМВ
// GENERATED/FROM-LST nrkod.lst:993 N_GEN 0967 КОМАНДА 00 037 0006  РЖА   6
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151500370006
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST nrkod.lst:994 N_GEN 0968 КОМАНДА 00 015 0000  ИЛИ   С0
// GENERATED/FROM-LST nrkod.lst:995 N_GEN 0969 КОМАНДА 06 017 1535 11535 УМН Р
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 50000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0015020330171535
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST nrkod.lst:996 N_GEN 0970 КОМАНДА 17 004 0000  СЛ    (М17)
// GENERATED/FROM-LST nrkod.lst:997 N_GEN 0971 КОМАНДА 06 003 1535 11535 СЧМ Р
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7404000030031535
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST nrkod.lst:998 N_GEN 0972 КОМАНДА 06 016 1532 11532 ДЕЛ D10
// GENERATED/FROM-LST nrkod.lst:999 N_GEN 0973 КОМАНДА 06 000 1535 11535 ЗП Р
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3016153230001535
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST nrkod.lst:1000 N_GEN 0974 КОМАНДА 06 22 01424 11424 МОДА
// НАБ
// GENERATED/FROM-LST nrkod.lst:1001 N_GEN 0975 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220142463700000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST nrkod.lst:1002 N_GEN 0976 КОМАНДА 17 010 0000  СЧ    (М17)
// GENERATED/FROM-LST nrkod.lst:1003 N_GEN 0977 КОМАНДА 06 004 1533 11533 СЛ
// D110
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7410000030041533
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST nrkod.lst:1004 N_GEN 0978 КОМАНДА 06 22 01440 11440 МОДА
// ПЛЮС
// GENERATED/FROM-LST nrkod.lst:1005 N_GEN 0979 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220144057500000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST nrkod.lst:1006 N_GEN 0980 КОМАНДА 00 006 0000  ВЧОБ  С0
// GENERATED/FROM-LST/N2 L: +ДИСП70/ЭК9=000203 +extra 60000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0006020302200000
    emit_word(W_0799, f);
    // === SECTION: ПЛЮС ===
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST nrkod.lst:1008 N_GEN 0981 КОМАНДА 06 000 1535 11535 ПЛЮС
// ЗП Р
// GENERATED/FROM-LST nrkod.lst:1009 N_GEN 0982 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000153532201500
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST nrkod.lst:1011 N_GEN 0983 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST nrkod.lst:1012 N_GEN 0984 КОМАНДА 00 040 0013  УИ    М13
// GENERATED/FROM-LST nrkod.lst:1013 N_GEN 0985 КОМАНДА 13 25 77766 СЛИА
// -10(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001356577766
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST nrkod.lst:1014 N_GEN 0986 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST nrkod.lst:1015 N_GEN 0987 КОМАНДА 06 22 01447 11447 МОДА
// ПРАЗ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000732201447
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST nrkod.lst:1016 N_GEN 0988 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST nrkod.lst:1017 N_GEN 0989 КОМАНДА 13 25 77777 СЛИА -1(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5740000056577777
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST nrkod.lst:1018 N_GEN 0990 КОМАНДА 07 22 0000 МОДА
// ОШ-НРОТ(М7)
// GENERATED/FROM-LST nrkod.lst:1019 N_GEN 0991 КОМАНДА 13 35 00000 ПИНО (М13) -
// НЕ НА МЕСТЕ ЗНАК ПОРЯДКА
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3620026057500000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST nrkod.lst:1020 N_GEN 0992 КОМАНДА 13 25 00001 СЛИА 1(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5650000102200000
    emit_word(W_0806, f);
    // === SECTION: ПРАЗ ===
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST nrkod.lst:1022 N_GEN 0993 КОМАНДА 06 22 01500 11500 ПРАЗ
// МОДА С
// GENERATED/FROM-LST nrkod.lst:1023 N_GEN 0994 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST nrkod.lst:1024 N_GEN 0995 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nrkod.lst:1025 N_GEN 0996 КОМАНДА 00 006 0162  ВЧОБ  П1
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001400060162
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST nrkod.lst:1026 N_GEN 0997 КОМАНДА 07 27 0000 ПЕ
// ОШ-НРОТ(М7) ПОРЯДОК > 20
// GENERATED/FROM-LST nrkod.lst:1027 N_GEN 0998 КОМАНДА 00 037 0006  РЖА   6
// GENERATED/FROM-LST/N2 L: +НРОТ/ОШ=010260 -НРОТ/НРОТ=010000 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 3670026000370006
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST nrkod.lst:1028 N_GEN 0999 КОМАНДА 06 010 1535 11535 СЧ Р
// GENERATED/FROM-LST nrkod.lst:1029 N_GEN 1000 КОМАНДА 06 22 01460 11460 МОДА
// ПОД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010153532201460
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST nrkod.lst:1030 N_GEN 1001 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST nrkod.lst:1031 N_GEN 1002 КОМАНДА 00 003 0000  СЧМ   D1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч1Д=000245 +extra 30000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 6340000000030245
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST nrkod.lst:1032 N_GEN 1003 КОМАНДА 06 22 01457 11457 МОДА
// РОН
// GENERATED/FROM-LST nrkod.lst:1033 N_GEN 1004 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220145757400000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST nrkod.lst:1034 N_GEN 1005 КОМАНДА 06 017 1533 11533 УМН
// D110
// GENERATED/FROM-LST nrkod.lst:1035 N_GEN 1006 КОМАНДА 17 017 0000  УМН   (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153374170000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST nrkod.lst:1036 N_GEN 1007 КОМАНДА 06 30 01460 11460 ПБ ПОД
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300146002200000
    emit_word(W_0814, f);
    // === SECTION: РОН ===
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST nrkod.lst:1038 N_GEN 1008 КОМАНДА 06 016 1533 11533 РОН
// ДЕЛ D110
// GENERATED/FROM-LST nrkod.lst:1039 N_GEN 1009 КОМАНДА 17 017 0000  УМН   (М17)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3016153374170000
    emit_word(W_0815, f);
    // === SECTION: ПОД ===
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST nrkod.lst:1040 N_GEN 1010 КОМАНДА 17 000 0000 ПОД ЗП (М17)
// GENERATED/FROM-LST nrkod.lst:1041 N_GEN 1011 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7400000032201500
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST nrkod.lst:1043 N_GEN 1012 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST nrkod.lst:1044 N_GEN 1013 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST nrkod.lst:1045 N_GEN 1014 КОМАНДА 00 006 0000  ВЧОБ  (0)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000300060000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST nrkod.lst:1046 N_GEN 1015 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST nrkod.lst:1047 N_GEN 1016 КОМАНДА 00 010 0000  СЧ    D1
// GENERATED/FROM-LST/N2 R: +ДИСП70/Ч1Д=000245 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0040001400100245
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST nrkod.lst:1048 N_GEN 1017 КОМАНДА 00 037 0006  РЖА   6
// GENERATED/FROM-LST nrkod.lst:1049 N_GEN 1018 КОМАНДА 06 22 01467 11467 МОДА
// ПЗС
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0037000632201467
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST nrkod.lst:1050 N_GEN 1019 КОМАНДА 13 34 00000  ПИО   (М13)
// GENERATED/FROM-LST nrkod.lst:1051 N_GEN 1020 КОМАНДА 06 016 1532 11532 ДЕЛ
// D10
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5740000030161532
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST nrkod.lst:1052 N_GEN 1021 КОМАНДА 06 30 01470 11470 ПБ ЛОП
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3300147002200000
    emit_word(W_0822, f);
    // === SECTION: ПЗС ===
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST nrkod.lst:1056 N_GEN 1022 КОМАНДА 06 017 1532 11532 ПЗС
// УМН D10
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153202200000
    emit_word(W_0823, f);
    // === SECTION: ЛОП ===
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST nrkod.lst:1058 N_GEN 1023 КОМАНДА 06 001 1535 11535 ЛОП
// ЗПМ Р
// GENERATED/FROM-LST nrkod.lst:1059 N_GEN 1024 КОМАНДА 06 22 01474 11474 МОДА
// НЕЗ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3001153532201474
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST nrkod.lst:1060 N_GEN 1025 КОМАНДА 14 34 00000  ПИО   (М14)
// GENERATED/FROM-LST nrkod.lst:1061 N_GEN 1026 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6340000062500001
    emit_word(W_0825, f);
    // === SECTION: ДАО ===
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST nrkod.lst:1062 N_GEN 1027 КОМАНДА 06 017 1535 11535 ДАО
// УМН Р
// GENERATED/FROM-LST nrkod.lst:1063 N_GEN 1028 КОМАНДА 06 22 01472 11472 МОДА
// ДАО
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3017153532201472
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST nrkod.lst:1064 N_GEN 1029 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6370000002200000
    emit_word(W_0827, f);
    // === SECTION: НЕЗ ===
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST nrkod.lst:1066 N_GEN 1030 КОМАНДА 17 23 00001 НЕЗ МОД
// 1(М17)
// GENERATED/FROM-LST nrkod.lst:1067 N_GEN 1031 КОМАНДА 00 000 0000  ЗП    (0)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7630000100000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST nrkod.lst:1068 N_GEN 1032 КОМАНДА 00 037 0007  РЖА   7
// GENERATED/FROM-LST nrkod.lst:1069 N_GEN 1033 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST/N2 R: +ДИСП70/ВСЕЕД=000163 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0037000700100163
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST nrkod.lst:1070 N_GEN 1034 КОМАНДА 15 000 0000 ЗП (М15) -
// МАСКА = ВСЕЕД - ВСЕ В НОРМЕ
// GENERATED/FROM-LST nrkod.lst:1071 N_GEN 1035 КОМАНДА 06 30 01477 11477 ПБ ВЫХ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6400000033001477
    emit_word(W_0830, f);
    // === SECTION: ВЫХ ===
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST nrkod.lst:1073 N_GEN 1037 КОМАНДА 06 23 01536 11536 ВЫХ
// МОД И15
// GENERATED/FROM-LST nrkod.lst:1074 N_GEN 1038 КОМАНДА 00 30 00000  ПБ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3230153603000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST nrkod.lst:1078 N_GEN 1042 КОМАНДА 06 22 01502 11502 МОДА
// DВБ
// GENERATED/FROM-LST nrkod.lst:1079 N_GEN 1043 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150247500000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST nrkod.lst:1080 N_GEN 1044 КОМАНДА 12 25 00001 СЛИА 1(М12)
// GENERATED/FROM-LST nrkod.lst:1081 N_GEN 1045 КОМАНДА 11 24 00060 УИА 48(М11)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5250000146400060
    emit_word(W_0833, f);
    // === SECTION: DВБ ===
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST nrkod.lst:1082 N_GEN 1046 КОМАНДА 11 25 77770 DВБ СЛИА
// -8(М11)
// GENERATED/FROM-LST nrkod.lst:1083 N_GEN 1047 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4657777050100000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST nrkod.lst:1084 N_GEN 1048 КОМАНДА 11 036 0100 СДА 64(М11)
// GENERATED/FROM-LST nrkod.lst:1085 N_GEN 1049 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4436010000110546
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST nrkod.lst:1086 N_GEN 1050 КОМАНДА 06 000 1515 11515 ЗП
// СИМВ
// GENERATED/FROM-LST nrkod.lst:1087 N_GEN 1051 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3000151573000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST nrkod.lst:1091 N_GEN 1055 КОМАНДА 06 22 01507 11507 МОДА
// DЗП
// GENERATED/FROM-LST nrkod.lst:1092 N_GEN 1056 КОМАНДА 13 35 00000  ПИНО  (М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150757500000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST nrkod.lst:1093 N_GEN 1057 КОМАНДА 14 25 00001 СЛИА 1(М14)
// GENERATED/FROM-LST nrkod.lst:1094 N_GEN 1058 КОМАНДА 13 24 77720 УИА -48(М13)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6250000156477720
    emit_word(W_0838, f);
    // === SECTION: DЗП ===
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST nrkod.lst:1095 N_GEN 1059 КОМАНДА 13 25 00010 DЗП СЛИА
// 8(М13)
// GENERATED/FROM-LST nrkod.lst:1096 N_GEN 1060 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 5650001000110546
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST nrkod.lst:1097 N_GEN 1061 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST nrkod.lst:1098 N_GEN 1062 КОМАНДА 06 000 1515 11515 ЗП
// СИМВ
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5436010030001515
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST nrkod.lst:1099 N_GEN 1063 КОМАНДА 00 010 0000  СЧ    П377
// GENERATED/FROM-LST nrkod.lst:1100 N_GEN 1064 КОМАНДА 13 036 0100 СДА 64(М13)
// GENERATED/FROM-LST/N2 L: +ДИСП70/П377=000546 +extra 00000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010054654360100
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST nrkod.lst:1101 N_GEN 1065 КОМАНДА 14 011 0000  И     (М14)
// GENERATED/FROM-LST nrkod.lst:1102 N_GEN 1066 КОМАНДА 14 012 0000  НТЖ   (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6011000060120000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST nrkod.lst:1103 N_GEN 1067 КОМАНДА 06 015 1515 11515 ИЛИ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:1104 N_GEN 1068 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3015151560000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST nrkod.lst:1105 N_GEN 1069 КОМАНДА 06 010 1515 11515 СЧ
// СИМВ
// GENERATED/FROM-LST nrkod.lst:1106 N_GEN 1070 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3010151573000000
    emit_word(W_0844, f);
    // === SECTION: СИМВ ===
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST nrkod.lst:1107 N_GEN 1071 КОМАНДА 0000000000 000000 СИМВ
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST nrkod.lst:1111 N_GEN 1075 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:1112 N_GEN 1076 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST nrkod.lst:1113 N_GEN 1077 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:1114 N_GEN 1078 КОМАНДА 06 26 01500 11500 ПО С
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043632601500
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST nrkod.lst:1115 N_GEN 1079 КОМАНДА 06 012 1527 11527 НТЖ
// П360
// GENERATED/FROM-LST nrkod.lst:1116 N_GEN 1080 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3012152700400016
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST nrkod.lst:1117 N_GEN 1081 КОМАНДА 11 25 00010 СЛИА 8(М11)
// GENERATED/FROM-LST nrkod.lst:1118 N_GEN 1082 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4650001067000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST nrkod.lst:1124 N_GEN 1086 КОМАНДА 06 22 01500 11500 МОДА С
// GENERATED/FROM-LST nrkod.lst:1125 N_GEN 1087 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3220150073100000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST nrkod.lst:1126 N_GEN 1088 КОМАНДА 00 012 0000  НТЖ   П17
// GENERATED/FROM-LST nrkod.lst:1127 N_GEN 1089 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST/N2 L: +ДИСП70/П17=000436 +extra 20000
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0012043600400016
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST nrkod.lst:1128 N_GEN 1090 КОМАНДА 15 26 00000  ПО    (М15)
// GENERATED/FROM-LST nrkod.lst:1129 N_GEN 1091 КОМАНДА 06 012 1527 11527 НТЖ
// П360
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6660000030121527
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST nrkod.lst:1130 N_GEN 1092 КОМАНДА 06 27 01522 11522 ПЕ
// ПРОГДП
// GENERATED/FROM-LST nrkod.lst:1131 N_GEN 1093 КОМАНДА 15 30 00000  ПБ    (М15)
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3270152267000000
    emit_word(W_0853, f);
    // === SECTION: П177 ===
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST nrkod.lst:1144 N_GEN 1125 КОМАНДА 0000000000 000177 П177
// КОНД В’177’ *---------------------*
// COMMENT-SOURCE nrkod.be:1025 К О Н С Т А Н Т Ы
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000177
    emit_word(W_0854, f);
    // === SECTION: П360 ===
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST nrkod.lst:1145 N_GEN 1126 КОМАНДА 0000000000 000360 П360
// КОНД В’360’ НЕ ПЕРЕМЕЩАТЬ !!!
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000360
    emit_word(W_0855, f);
    // === SECTION: П77 ===
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST nrkod.lst:1146 N_GEN 1127 КОМАНДА 0000000000 000077 П77
// КОНД В’77’ *---------------------*
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0856, f);
    // === SECTION: D8 ===
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST nrkod.lst:1147 N_GEN 1128 КОМАНДА 4210000000 000000 D8
// КОНД Е’8’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4210000000000000
    emit_word(W_0857, f);
    // === SECTION: D10 ===
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST nrkod.lst:1148 N_GEN 1129 КОМАНДА 4212000000 000000 D10
// КОНД Е’10’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4212000000000000
    emit_word(W_0858, f);
    // === SECTION: D110 ===
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST nrkod.lst:1149 N_GEN 1130 КОМАНДА 1755574677 567304 D110
// КОНД В’1755574677567304’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1755574677567304
    emit_word(W_0859, f);
    // === SECTION: БУК ===
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST nrkod.lst:1150 N_GEN 1131 КОМАНДА 2002247714 221040 БУК
// КОНД П’FЕDСВА’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2002247714221040
    emit_word(W_0860, f);
    // === SECTION: Р ===
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST nrkod.lst:1151 N_GEN 1132 КОМАНДА 0000000000 000000 Р КОНД
// В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // === SECTION: И15 ===
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST nrkod.lst:1152 N_GEN 1133 КОМАНДА 0000000000 000000 И15
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // === SECTION: ЯЧКОД ===
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST nrkod.lst:1153 N_GEN 1134 КОМАНДА 0000000000 000000 ЯЧКОД
// КОНД В’0’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // === SECTION: ИК ===
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST nrkod.lst:1154 N_GEN 1135 КОМАНДА 0020340000 603407 ИК
// КОНД П’170377’ * * * * * * * * * * * * *
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020340000603407
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST nrkod.lst:1155 N_GEN 1136 КОМАНДА 0020340000 603400 КОНД
// П’170370’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020340000603400
    emit_word(W_0865, f);
    // === SECTION: ИБ ===
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST nrkod.lst:1156 N_GEN 1137 КОМАНДА 0000001700 000000 ИБ
// КОНД П’00 000’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001700000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST nrkod.lst:1157 N_GEN 1138 КОМАНДА 0000001700 000017 КОНД
// П’00 00 ’ Н Е
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000001700000017
    emit_word(W_0867, f);
    // === SECTION: АИ ===
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST nrkod.lst:1158 N_GEN 1139 КОМАНДА 0000340701 603400 АИ
// КОНД П’077770’ П Е Р Е М Е Щ А Т Ь
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000340701603400
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST nrkod.lst:1159 N_GEN 1140 КОМАНДА 0160340701 603400 КОНД
// П’777770’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0160340701603400
    emit_word(W_0869, f);
    // === SECTION: АБ ===
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST nrkod.lst:1160 N_GEN 1141 КОМАНДА 0360000000 000017 АБ
// КОНД П’ 0000 ’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360000000000017
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST nrkod.lst:1161 N_GEN 1142 КОМАНДА 0000000000 000017 КОНД
// П’00000 ’ * * * * * * * * * * * * *
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0871, f);
    // === SECTION: М ===
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST nrkod.lst:1166 N_GEN 1147 КОМАНДА 0004000000 060133 КОНД
// В’0004000000060133’
// COMMENT-SOURCE nrkod.be:1055 *        000        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0004000000060133
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST nrkod.lst:1167 N_GEN 1148 КОМАНДА 0104100000 061133 КОНД
// В’0104100000061133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0104100000061133
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST nrkod.lst:1168 N_GEN 1149 КОМАНДА 0214200000 062133 КОНД
// В’0214200000062133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0214200000062133
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST nrkod.lst:1169 N_GEN 1150 КОМАНДА 0314300000 063133 КОНД
// В’0314300000063133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0314300000063133
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST nrkod.lst:1170 N_GEN 1151 КОМАНДА 0414400000 064133 КОНД
// В’0414400000064133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0414400000064133
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST nrkod.lst:1171 N_GEN 1152 КОМАНДА 0514600000 065135 КОНД
// В’0514600000065135’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0514600000065135
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST nrkod.lst:1172 N_GEN 1153 КОМАНДА 0614700000 066024 КОНД
// В’0614700000066024’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0614700000066024
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST nrkod.lst:1173 N_GEN 1154 КОМАНДА 0715100000 067133 КОНД
// В’0715100000067133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0715100000067133
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST nrkod.lst:1175 N_GEN 1156 КОМАНДА 1004100000 070133 КОНД
// В’1004100000070133’
// COMMENT-SOURCE nrkod.be:1064 *        010        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1004100000070133
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST nrkod.lst:1176 N_GEN 1157 КОМАНДА 1104100000 071133 КОНД
// В’1104100000071133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1104100000071133
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST nrkod.lst:1177 N_GEN 1158 КОМАНДА 1205200000 053133 КОНД
// В’1205200000053133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1205200000053133
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST nrkod.lst:1178 N_GEN 1159 КОМАНДА 1315200000 055133 КОНД
// В’1315200000055133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1315200000055133
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST nrkod.lst:1179 N_GEN 1160 КОМАНДА 1415400000 057133 КОНД
// В’1415400000057133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1415400000057133
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST nrkod.lst:1180 N_GEN 1161 КОМАНДА 1516100000 054133 КОНД
// В’1516100000054133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1516100000054133
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST nrkod.lst:1181 N_GEN 1162 КОМАНДА 1616600000 056116 КОНД
// В’1616600000056116’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1616600000056116
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST nrkod.lst:1182 N_GEN 1163 КОМАНДА 1705700000 040117 КОНД
// В’1705700000040117’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1705700000040117
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST nrkod.lst:1186 N_GEN 1165 КОМАНДА 2006000000 105033 КОНД
// В’2006000000105033’
// COMMENT-SOURCE nrkod.be:1073 *        020        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2006000000105033
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST nrkod.lst:1187 N_GEN 1166 КОМАНДА 2106100000 026133 КОНД
// В’2106100000026133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2106100000026133
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST nrkod.lst:1188 N_GEN 1167 КОМАНДА 2206200000 050133 КОНД
// В’2206200000050133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2206200000050133
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST nrkod.lst:1189 N_GEN 1168 КОМАНДА 2306300000 051133 КОНД
// В’2306300000051133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2306300000051133
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST nrkod.lst:1190 N_GEN 1169 КОМАНДА 2406400000 006133 КОНД
// В’2406400000006133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2406400000006133
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST nrkod.lst:1191 N_GEN 1170 КОМАНДА 2506500000 075131 КОНД
// В’2506500000075131’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2506500000075131
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST nrkod.lst:1192 N_GEN 1171 КОМАНДА 2606600000 073021 КОНД
// В’2606600000073021’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2606600000073021
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST nrkod.lst:1193 N_GEN 1172 КОМАНДА 2706700000 133020 КОНД
// В’2706700000133020’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2706700000133020
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST nrkod.lst:1195 N_GEN 1174 КОМАНДА 3007000000 135034 КОНД
// В’3007000000135034’
// COMMENT-SOURCE nrkod.be:1082 *        030        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3007000000135034
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST nrkod.lst:1196 N_GEN 1175 КОМАНДА 3107100000 052136 КОНД
// В’3107100000052136’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3107100000052136
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST nrkod.lst:1197 N_GEN 1176 КОМАНДА 3217000000 047124 КОНД
// В’3217000000047124’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3217000000047124
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST nrkod.lst:1198 N_GEN 1177 КОМАНДА 3304100000 033033 КОНД
// В’3304100000033033’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3304100000033033
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST nrkod.lst:1199 N_GEN 1178 КОМАНДА 3416000000 030122 КОНД
// В’3416000000030122’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3416000000030122
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST nrkod.lst:1200 N_GEN 1179 КОМАНДА 3505500000 074125 КОНД
// В’3505500000074125’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3505500000074125
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST nrkod.lst:1201 N_GEN 1180 КОМАНДА 3605300000 076120 КОНД
// В’3605300000076120’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3605300000076120
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST nrkod.lst:1202 N_GEN 1181 КОМАНДА 3717100000 072123 КОНД
// В’3717100000072123’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 3717100000072123
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST nrkod.lst:1204 N_GEN 1183 КОМАНДА 4017200000 101017 КОНД
// В’4017200000101017’
// COMMENT-SOURCE nrkod.be:1091 *        040        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4017200000101017
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST nrkod.lst:1205 N_GEN 1184 КОМАНДА 4110100000 142133 КОНД
// В’4110100000142133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4110100000142133
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST nrkod.lst:1206 N_GEN 1185 КОМАНДА 4210200000 102134 КОНД
// В’4210200000102134’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4210200000102134
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST nrkod.lst:1207 N_GEN 1186 КОМАНДА 4310300000 147133 КОНД
// В’4310300000147133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4310300000147133
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST nrkod.lst:1208 N_GEN 1187 КОМАНДА 4410400000 144127 КОНД
// В’4410400000144127’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4410400000144127
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST nrkod.lst:1209 N_GEN 1188 КОМАНДА 4510500000 105126 КОНД
// В’4510500000105126’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4510500000105126
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST nrkod.lst:1210 N_GEN 1189 КОМАНДА 4610600000 166121 КОНД
// В’4610600000166121’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4610600000166121
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST nrkod.lst:1211 N_GEN 1190 КОМАНДА 4710700000 172033 КОНД
// В’4710700000172033’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 4710700000172033
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST nrkod.lst:1213 N_GEN 1192 КОМАНДА 5011000000 151022 КОНД
// В’5011000000151022’
// COMMENT-SOURCE nrkod.be:1100 *        050        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5011000000151022
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST nrkod.lst:1214 N_GEN 1193 КОМАНДА 5111100000 152023 КОНД
// В’5111100000152023’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5111100000152023
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST nrkod.lst:1215 N_GEN 1194 КОМАНДА 5211201200 113031 КОНД
// В’5211201200113031’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5211201200113031
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST nrkod.lst:1216 N_GEN 1195 КОМАНДА 5311303600 154012 КОНД
// В’5311303600154012’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5311303600154012
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST nrkod.lst:1217 N_GEN 1196 КОМАНДА 5411400000 115015 КОНД
// В’5411400000115015’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5411400000115015
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST nrkod.lst:1218 N_GEN 1197 КОМАНДА 5511503500 110013 КОНД
// В’5511503500110013’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5511503500110013
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST nrkod.lst:1219 N_GEN 1198 КОМАНДА 5611600000 117016 КОНД
// В’5611600000117016’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5611600000117016
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST nrkod.lst:1220 N_GEN 1199 КОМАНДА 5711701700 160014 КОНД
// В’5711701700160014’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5711701700160014
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST nrkod.lst:1222 N_GEN 1201 КОМАНДА 6012002000 120000 КОНД
// В’6012002000120000’
// COMMENT-SOURCE nrkod.be:1109 *        060        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6012002000120000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST nrkod.lst:1223 N_GEN 1202 КОМАНДА 6112102100 103001 КОНД
// В’6112102100103001’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6112102100103001
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST nrkod.lst:1224 N_GEN 1203 КОМАНДА 6212202200 124002 КОНД
// В’6212202200124002’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6212202200124002
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST nrkod.lst:1225 N_GEN 1204 КОМАНДА 6312302300 131003 КОНД
// В’6312302300131003’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6312302300131003
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST nrkod.lst:1226 N_GEN 1205 КОМАНДА 6412402400 146004 КОНД
// В’6412402400146004’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6412402400146004
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST nrkod.lst:1227 N_GEN 1206 КОМАНДА 6512502500 130005 КОНД
// В’6512502500130005’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6512502500130005
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST nrkod.lst:1228 N_GEN 1207 КОМАНДА 6612602600 143006 КОНД
// В’6612602600143006’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6612602600143006
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST nrkod.lst:1229 N_GEN 1208 КОМАНДА 6712702700 176007 КОНД
// В’6712702700176007’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6712702700176007
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST nrkod.lst:1231 N_GEN 1210 КОМАНДА 7013003000 173010 КОНД
// В’7013003000173010’
// COMMENT-SOURCE nrkod.be:1118 *        070        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7013003000173010
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST nrkod.lst:1232 N_GEN 1211 КОМАНДА 7113103100 175011 КОНД
// В’7113103100175011’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7113103100175011
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST nrkod.lst:1233 N_GEN 1212 КОМАНДА 7213200000 171037 КОНД
// В’7213200000171037’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7213200000171037
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST nrkod.lst:1234 N_GEN 1213 КОМАНДА 7317300000 170026 КОНД
// В’7317300000170026’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7317300000170026
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST nrkod.lst:1235 N_GEN 1214 КОМАНДА 7417400000 174035 КОНД
// В’7417400000174035’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7417400000174035
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST nrkod.lst:1236 N_GEN 1215 КОМАНДА 7517500000 140025 КОНД
// В’7517500000140025’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7517500000140025
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST nrkod.lst:1237 N_GEN 1216 КОМАНДА 7617600000 161036 КОНД
// В’7617600000161036’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7617600000161036
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST nrkod.lst:1238 N_GEN 1217 КОМАНДА 7714000000 104130 КОНД
// В’7714000000104130’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7714000000104130
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST nrkod.lst:1240 N_GEN 1219 КОМАНДА 1000000000 106133 КОНД
// В’1000000000106133’
// COMMENT-SOURCE nrkod.be:1127 *        100        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1000000000106133
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST nrkod.lst:1241 N_GEN 1220 КОМАНДА 1010004100 107040 КОНД
// В’1010004100107040’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1010004100107040
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST nrkod.lst:1242 N_GEN 1221 КОМАНДА 1020004200 111042 КОНД
// В’1020004200111042’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1020004200111042
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST nrkod.lst:1243 N_GEN 1222 КОМАНДА 1030004300 112061 КОНД
// В’1030004300112061’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1030004300112061
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST nrkod.lst:1244 N_GEN 1223 КОМАНДА 1040004400 114077 КОНД
// В’1040004400114077’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1040004400114077
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST nrkod.lst:1245 N_GEN 1224 КОМАНДА 1050004500 116045 КОНД
// В’1050004500116045’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1050004500116045
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST nrkod.lst:1246 N_GEN 1225 КОМАНДА 1060004600 121100 КОНД
// В’1060004600121100’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1060004600121100
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST nrkod.lst:1247 N_GEN 1226 КОМАНДА 1070004700 122101 КОНД
// В’1070004700122101’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1070004700122101
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST nrkod.lst:1251 N_GEN 1228 КОМАНДА 1100005000 123055 КОНД
// В’1100005000123055’
// COMMENT-SOURCE nrkod.be:1136 *        110        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1100005000123055
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST nrkod.lst:1252 N_GEN 1229 КОМАНДА 1110005100 125102 КОНД
// В’1110005100125102’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1110005100125102
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST nrkod.lst:1253 N_GEN 1230 КОМАНДА 1120005200 126103 КОНД
// В’1120005200126103’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1120005200126103
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST nrkod.lst:1254 N_GEN 1231 КОМАНДА 1130005300 127052 КОНД
// В’1130005300127052’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1130005300127052
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST nrkod.lst:1255 N_GEN 1232 КОМАНДА 1140005400 132104 КОНД
// В’1140005400132104’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1140005400132104
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST nrkod.lst:1256 N_GEN 1233 КОМАНДА 1150005500 136054 КОНД
// В’1150005500136054’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1150005500136054
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST nrkod.lst:1257 N_GEN 1234 КОМАНДА 1160005600 016105 КОНД
// В’1160005600016105’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1160005600016105
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST nrkod.lst:1258 N_GEN 1235 КОМАНДА 1170005700 017056 КОНД
// В’1170005700017056’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1170005700017056
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST nrkod.lst:1260 N_GEN 1237 КОМАНДА 1200006000 036060 КОНД
// В’1200006000036060’
// COMMENT-SOURCE nrkod.be:1145 *        120        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1200006000036060
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST nrkod.lst:1261 N_GEN 1238 КОМАНДА 1210006100 046106 КОНД
// В’1210006100046106’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1210006100046106
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST nrkod.lst:1262 N_GEN 1239 КОМАНДА 1220006200 034107 КОНД
// В’1220006200034107’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1220006200034107
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST nrkod.lst:1263 N_GEN 1240 КОМАНДА 1230006300 037110 КОНД
// В’1230006300037110’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1230006300037110
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST nrkod.lst:1264 N_GEN 1241 КОМАНДА 1240006400 032062 КОНД
// В’1240006400032062’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1240006400032062
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST nrkod.lst:1265 N_GEN 1242 КОМАНДА 1250006500 035111 КОНД
// В’1250006500035111’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1250006500035111
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST nrkod.lst:1266 N_GEN 1243 КОМАНДА 1260006600 045112 КОНД
// В’1260006600045112’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1260006600045112
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST nrkod.lst:1267 N_GEN 1244 КОМАНДА 1270006700 044113 КОНД
// В’1270006700044113’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1270006700044113
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST nrkod.lst:1269 N_GEN 1246 КОМАНДА 1300007000 077065 КОНД
// В’1300007000077065’
// COMMENT-SOURCE nrkod.be:1154 *        130        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1300007000077065
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST nrkod.lst:1270 N_GEN 1247 КОМАНДА 1310007100 025063 КОНД
// В’1310007100025063’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1310007100025063
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST nrkod.lst:1271 N_GEN 1248 КОМАНДА 1320007200 137114 КОНД
// В’1320007200137114’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1320007200137114
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST nrkod.lst:1272 N_GEN 1249 КОМАНДА 1330000000 041027 КОНД
// В’1330000000041027’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1330000000041027
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST nrkod.lst:1273 N_GEN 1250 КОМАНДА 1340000000 042133 КОНД
// В’1340000000042133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1340000000042133
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST nrkod.lst:1274 N_GEN 1251 КОМАНДА 1350000000 005030 КОНД
// В’1350000000005030’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1350000000005030
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST nrkod.lst:1275 N_GEN 1252 КОМАНДА 1360000000 031115 КОНД
// В’1360000000031115’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1360000000031115
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST nrkod.lst:1276 N_GEN 1253 КОМАНДА 1370000000 047132 КОНД
// В’1370000000047132’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1370000000047132
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST nrkod.lst:1278 N_GEN 1255 КОМАНДА 1400007700 100075 КОНД
// В’1400007700100075’
// COMMENT-SOURCE nrkod.be:1163 *        140        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1400007700100075
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST nrkod.lst:1279 N_GEN 1256 КОМАНДА 1410004100 041040 КОНД
// В’1410004100041040’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1410004100041040
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST nrkod.lst:1280 N_GEN 1257 КОМАНДА 1420000200 041041 КОНД
// В’1420000200041041’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1420000200041041
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST nrkod.lst:1281 N_GEN 1258 КОМАНДА 1430000300 041066 КОНД
// В’1430000300041066’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1430000300041066
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST nrkod.lst:1282 N_GEN 1259 КОМАНДА 1440000400 041044 КОНД
// В’1440000400041044’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1440000400041044
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST nrkod.lst:1283 N_GEN 1260 КОМАНДА 1450004500 041045 КОНД
// В’1450004500041045’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1450004500041045
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST nrkod.lst:1284 N_GEN 1261 КОМАНДА 1460000500 041064 КОНД
// В’1460000500041064’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1460000500041064
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST nrkod.lst:1285 N_GEN 1262 КОМАНДА 1470000600 041043 КОНД
// В’1470000600041043’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1470000600041043
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST nrkod.lst:1287 N_GEN 1264 КОМАНДА 1500007000 041065 КОНД
// В’1500007000041065’
// COMMENT-SOURCE nrkod.be:1172 *        150        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1500007000041065
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST nrkod.lst:1288 N_GEN 1265 КОМАНДА 1510000700 041050 КОНД
// В’1510000700041050’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1510000700041050
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST nrkod.lst:1289 N_GEN 1266 КОМАНДА 1520001300 041051 КОНД
// В’1520001300041051’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1520001300041051
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST nrkod.lst:1290 N_GEN 1267 КОМАНДА 1530005300 041052 КОНД
// В’1530005300041052’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1530005300041052
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST nrkod.lst:1291 N_GEN 1268 КОМАНДА 1540001400 041053 КОНД
// В’1540001400041053’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1540001400041053
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST nrkod.lst:1292 N_GEN 1269 КОМАНДА 1550005500 041054 КОНД
// В’1550005500041054’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1550005500041054
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST nrkod.lst:1293 N_GEN 1270 КОМАНДА 1560005000 041055 КОНД
// В’1560005000041055’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1560005000041055
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST nrkod.lst:1294 N_GEN 1271 КОМАНДА 1570005700 041056 КОНД
// В’1570005700041056’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1570005700041056
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST nrkod.lst:1296 N_GEN 1273 КОМАНДА 1600003400 041057 КОНД
// В’1600003400041057’
// COMMENT-SOURCE nrkod.be:1181 *        160        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1600003400041057
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST nrkod.lst:1297 N_GEN 1274 КОМАНДА 1610001500 041076 КОНД
// В’1610001500041076’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1610001500041076
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST nrkod.lst:1298 N_GEN 1275 КОМАНДА 1620006000 100060 КОНД
// В’1620006000100060’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1620006000100060
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST nrkod.lst:1299 N_GEN 1276 КОМАНДА 1630004300 041061 КОНД
// В’1630004300041061’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1630004300041061
    emit_word(W_1011, f);
    // --- WORD 1012 @ 011764 ---
// GENERATED/FROM-LST nrkod.lst:1300 N_GEN 1277 КОМАНДА 1640006400 041062 КОНД
// В’1640006400041062’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1640006400041062
    emit_word(W_1012, f);
    // --- WORD 1013 @ 011765 ---
// GENERATED/FROM-LST nrkod.lst:1301 N_GEN 1278 КОМАНДА 1650007100 041063 КОНД
// В’1650007100041063’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1650007100041063
    emit_word(W_1013, f);
    // --- WORD 1014 @ 011766 ---
// GENERATED/FROM-LST nrkod.lst:1302 N_GEN 1279 КОМАНДА 1660001600 041046 КОНД
// В’1660001600041046’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1660001600041046
    emit_word(W_1014, f);
    // --- WORD 1015 @ 011767 ---
// GENERATED/FROM-LST nrkod.lst:1303 N_GEN 1280 КОМАНДА 1670000000 100133 КОНД
// В’1670000000100133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1670000000100133
    emit_word(W_1015, f);
    // --- WORD 1016 @ 011770 ---
// GENERATED/FROM-LST nrkod.lst:1305 N_GEN 1282 КОМАНДА 1700003200 100073 КОНД
// В’1700003200100073’
// COMMENT-SOURCE nrkod.be:1190 *        170        **
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1700003200100073
    emit_word(W_1016, f);
    // --- WORD 1017 @ 011771 ---
// GENERATED/FROM-LST nrkod.lst:1306 N_GEN 1283 КОМАНДА 1710003700 041072 КОНД
// В’1710003700041072’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1710003700041072
    emit_word(W_1017, f);
    // --- WORD 1018 @ 011772 ---
// GENERATED/FROM-LST nrkod.lst:1307 N_GEN 1284 КОМАНДА 1720004000 100047 КОНД
// В’1720004000100047’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1720004000100047
    emit_word(W_1018, f);
    // --- WORD 1019 @ 011773 ---
// GENERATED/FROM-LST nrkod.lst:1308 N_GEN 1285 КОМАНДА 1730007300 041070 КОНД
// В’1730007300041070’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1730007300041070
    emit_word(W_1019, f);
    // --- WORD 1020 @ 011774 ---
// GENERATED/FROM-LST nrkod.lst:1309 N_GEN 1286 КОМАНДА 1740007400 041074 КОНД
// В’1740007400041074’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1740007400041074
    emit_word(W_1020, f);
    // --- WORD 1021 @ 011775 ---
// GENERATED/FROM-LST nrkod.lst:1310 N_GEN 1287 КОМАНДА 1750007500 041071 КОНД
// В’1750007500041071’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1750007500041071
    emit_word(W_1021, f);
    // --- WORD 1022 @ 011776 ---
// GENERATED/FROM-LST nrkod.lst:1311 N_GEN 1288 КОМАНДА 1760007600 100067 КОНД
// В’1760007600100067’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1760007600100067
    emit_word(W_1022, f);
    // --- WORD 1023 @ 011777 ---
// GENERATED/FROM-LST nrkod.lst:1312 N_GEN 1289 КОМАНДА 1770000000 167133 КОНД
// В’1770000000167133’
// GENERATED/FROM-LST: no nrkod.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1770000000167133
    emit_word(W_1023, f);
    fclose(f);
    return 0;
}
