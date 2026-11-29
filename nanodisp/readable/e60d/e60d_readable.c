// e60d_readable.c - editable C source for Э60Д (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/e60d.lst
// SHA256 LST : 6dc902a794946f8627a487bdd02ea6558420ec759c4b76952c97312390a58401
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/e60d.be
// SHA256 BE  : 4376a23800f6882031c3ccdf56e04c927052a13f528251524c590e30d86bac41
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/e60d.be.tab
// SHA256 TAB : 806dae1ab10670499ccd2ff3448627bbe56f758690b5fa42f68cc859d864c4ab
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e60d.from_nano.bin
// SHA256 REF : e6d3fdd3d427c61430a678e207003ec9b0e81adc53cb720b506e140ec8026591
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/e60d.etalon.bin
// SHA256 ETALON:
// e6d3fdd3d427c61430a678e207003ec9b0e81adc53cb720b506e140ec8026591
// ЗОНА зонгп 430565 (0565, cache G0565-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real e60d.be lines are tagged
// COMMENT-SOURCE e60d.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=00400 (256 words, 1536 bytes), base 010000(8), src 'e60d'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: e60d.lst / e60d.be; owner/address from e60d.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/readable-data/e60d.readable.c.bin";
static const char *SYM_E48P37 = "Е48П37"; // owner ДИСП70; e60d.be ВНЕШ
static const char *TEXT_00 = "9^ _ 1 :^ 0^ _";
// N_GEN 0082 e60d.lst:27 OBJECT 4220000147700000 [PROVED]
static const char *TEXT_01 = "V^ _ _ Ы^ _ _";
// N_GEN 0087 e60d.lst:33 OBJECT 6240000056400000 [PROVED]
static const char *TEXT_02 = "_ 0^ _ 0^ _ 1^";
// N_GEN 0090 e60d.lst:37 OBJECT 0010000040000201 [PROVED]
static const char *TEXT_03 = "0^ 0^ 0^ 2 _ 9";
// N_GEN 0092 e60d.lst:39 OBJECT 4010020000400011 [PROVED]
static const char *TEXT_04 = "V _ / 9 _ _";
// N_GEN 0094 e60d.lst:41 OBJECT 2240001402200000 [PROVED]
static const char *TEXT_05 = "Р^ ⏨^ W U^ _ _";
// N_GEN 0097 e60d.lst:45 OBJECT 5411011362200000 [PROVED]
static const char *TEXT_06 = "0^ _ 1^ ‘^ 0^ 2";
// N_GEN 0101 e60d.lst:49 OBJECT 4000020146500002 [PROVED]
static const char *TEXT_07 = "⩽ 0^ _ Ы^ 0^ 1";
// N_GEN 0105 e60d.lst:53 OBJECT 2350000056500001 [PROVED]
static const char *TEXT_08 = "0^ ∨^ 1^ ― _ _";
// N_GEN 0111 e60d.lst:59 OBJECT 4015020126200000 [PROVED]
static const char *TEXT_09 = "0^ _ ÷ 9^ _ 7";
// N_GEN 0113 e60d.lst:61 OBJECT 4000012442200007 [PROVED]
static const char *TEXT_10 = "0^ 0^ 0^ !^ 0^ _";
// N_GEN 0119 e60d.lst:67 OBJECT 4010020066700000 [PROVED]
static const char *TEXT_11 = "-^ 0^ < 9^ _ *";
// N_GEN 0130 e60d.lst:78 OBJECT 4270003542200031 [PROVED]
static const char *TEXT_12 = "_ А^ W -^ _ М";
// N_GEN 0134 e60d.lst:84 OBJECT 0012011342600054 [PROVED]
static const char *TEXT_13 = "⏨^ 0^ ) 9 _ _";
// N_GEN 0139 e60d.lst:90 OBJECT 4410002302200000 [PROVED]
static const char *TEXT_14 = "0^ _ 2^ _ ⏨^ =^";
// N_GEN 0140 e60d.lst:92 OBJECT 4000020200110225 [TESTED]
static const char *TEXT_15 = "-^ _ З 1 А _";
// N_GEN 0142 e60d.lst:94 OBJECT 4260004700220000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: e60d.lst КОМАНДА/N ГЕН; e60d.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=00400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000225_E48P37 = 149;
// 0000225(8) Е48П37 owner ДИСП70; e60d.be ВНЕШ
static const long long W_0000 = 169874227757056;
// N_GEN 0078 e60d.lst:23 OBJECT 4647775500100000 [PROVED]
static const long long W_0001 = 168225287438439;
// N_GEN 0080 e60d.lst:25 OBJECT 4620000040000147 [PROVED]
static const long long W_0002 = 150633120235520;
// N_GEN 0082 e60d.lst:27 OBJECT 4220000147700000 [PROVED]
static const long long W_0003 = 98956047089664;
// N_GEN 0084 e60d.lst:29 OBJECT 2640000002200000 [PROVED]
static const long long W_0004 = 140739651207159;
// N_GEN 0085 e60d.lst:31 OBJECT 4000020072477767 [PROVED]
static const long long W_0005 = 222101361000448;
// N_GEN 0087 e60d.lst:33 OBJECT 6240000056400000 [PROVED]
static const long long W_0006 = 117097938616320;
// N_GEN 0089 e60d.lst:35 OBJECT 3247777502200000 [PROVED]
static const long long W_0007 = 549764202625;
// N_GEN 0090 e60d.lst:37 OBJECT 0010000040000201 [PROVED]
static const long long W_0008 = 141289391783945;
// N_GEN 0092 e60d.lst:39 OBJECT 4010020000400011 [PROVED]
static const long long W_0009 = 81364062371840;
// N_GEN 0094 e60d.lst:41 OBJECT 2240001402200000 [PROVED]
static const long long W_0010 = 150634847305728;
// N_GEN 0095 e60d.lst:43 OBJECT 4220015044100000 [PROVED]
static const long long W_0011 = 194133793243136;
// N_GEN 0097 e60d.lst:45 OBJECT 5411011362200000 [PROVED]
static const long long W_0012 = 72431863648385;
// N_GEN 0099 e60d.lst:47 OBJECT 2036013340150201 [PROVED]
static const long long W_0013 = 140739662741506;
// N_GEN 0101 e60d.lst:49 OBJECT 4000020146500002 [PROVED]
static const long long W_0014 = 82463364284426;
// N_GEN 0103 e60d.lst:51 OBJECT 2257777742200012 [PROVED]
static const long long W_0015 = 86311675002881;
// N_GEN 0105 e60d.lst:53 OBJECT 2350000056500001 [PROVED]
static const long long W_0016 = 223200849494016;
// N_GEN 0107 e60d.lst:55 OBJECT 6257777726200000 [PROVED]
static const long long W_0017 = 141288653578292;
// N_GEN 0109 e60d.lst:57 OBJECT 4010012400360064 [PROVED]
static const long long W_0018 = 141633011646464;
// N_GEN 0111 e60d.lst:59 OBJECT 4015020126200000 [PROVED]
static const long long W_0019 = 140738906619911;
// N_GEN 0113 e60d.lst:61 OBJECT 4000012442200007 [PROVED]
static const long long W_0020 = 122595552428033;
// N_GEN 0115 e60d.lst:63 OBJECT 3370000026500001 [PROVED]
static const long long W_0021 = 150633209364480;
// N_GEN 0117 e60d.lst:65 OBJECT 4220000673700000 [PROVED]
static const long long W_0022 = 141289406038016;
// N_GEN 0119 e60d.lst:67 OBJECT 4010020066700000 [PROVED]
static const long long W_0023 = 689116545028;
// N_GEN 0121 e60d.lst:69 OBJECT 0012016243000004 [PROVED]
static const long long W_0024 = 169874177519619;
// N_GEN 0126 e60d.lst:74 OBJECT 4647775200370003 [PROVED]
static const long long W_0025 = 150635233181696;
// N_GEN 0128 e60d.lst:76 OBJECT 4220017744100000 [PROVED]
static const long long W_0026 = 153382367592473;
// N_GEN 0130 e60d.lst:78 OBJECT 4270003542200031 [PROVED]
static const long long W_0027 = 175372113051752;
// N_GEN 0132 e60d.lst:82 OBJECT 4770000040100150 [PROVED]
static const long long W_0028 = 688462168108;
// N_GEN 0134 e60d.lst:84 OBJECT 0012011342600054 [PROVED]
static const long long W_0029 = 169874228314112;
// N_GEN 0136 e60d.lst:86 OBJECT 4647775502200000 [PROVED]
static const long long W_0030 = 187466691182676;
// N_GEN 0137 e60d.lst:88 OBJECT 5247777542200124 [PROVED]
static const long long W_0031 = 158879749570560;
// N_GEN 0139 e60d.lst:90 OBJECT 4410002302200000 [PROVED]
static const long long W_0032 = 140739669430421;
// N_GEN 0140 e60d.lst:92 OBJECT 4000020200110225 [TESTED] N2 R:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0033 = 152832770646016;
// N_GEN 0142 e60d.lst:94 OBJECT 4260004700220000 [PROVED]
static const long long W_0034 = 620397002796;
// N_GEN 0144 e60d.lst:96 OBJECT 0011016242600054 [PROVED]
static const long long W_0035 = 141289425330228;
// N_GEN 0146 e60d.lst:98 OBJECT 4010020200360064 [PROVED]
static const long long W_0036 = 150633641377792;
// N_GEN 0148 e60d.lst:100 OBJECT 4220004053700000 [PROVED]
static const long long W_0037 = 150633606774784;
// N_GEN 0150 e60d.lst:102 OBJECT 4220003647700000 [PROVED]
static const long long W_0038 = 153932400230400;
// N_GEN 0152 e60d.lst:104 OBJECT 4300005602200000 [PROVED]
static const long long W_0039 = 141289425797120;
// N_GEN 0153 e60d.lst:106 OBJECT 4010020202200000 [PROVED]
static const long long W_0040 = 153382619250730;
// N_GEN 0154 e60d.lst:108 OBJECT 4270005442200052 [PROVED]
static const long long W_0041 = 175372113805358;
// N_GEN 0156 e60d.lst:110 OBJECT 4770000043000056 [PROVED]
static const long long W_0042 = 150634511761427;
// N_GEN 0158 e60d.lst:112 OBJECT 4220012444100023 [PROVED]
static const long long W_0043 = 153932299567104;
// N_GEN 0160 e60d.lst:114 OBJECT 4300005002200000 [PROVED]
static const long long W_0044 = 549764202751;
// N_GEN 0161 e60d.lst:116 OBJECT 0010000040000377 [PROVED]
static const long long W_0045 = 277076930789376;
// N_GEN 0163 e60d.lst:118 OBJECT 7700000002200000 [PROVED]
static const long long W_0046 = 187466346692608;
// N_GEN 0167 e60d.lst:123 OBJECT 5247775100100000 [PROVED]
static const long long W_0047 = 150634848321559;
// N_GEN 0169 e60d.lst:125 OBJECT 4220015050000027 [PROVED]
static const long long W_0048 = 150633893036032;
// N_GEN 0171 e60d.lst:127 OBJECT 4220005753700000 [PROVED]
static const long long W_0049 = 187466419699680;
// N_GEN 0173 e60d.lst:129 OBJECT 5247775526477740 [PROVED]
static const long long W_0050 = 150634847928320;
// N_GEN 0175 e60d.lst:131 OBJECT 4220015046400000 [PROVED]
static const long long W_0051 = 205058852061184;
// N_GEN 0177 e60d.lst:133 OBJECT 5647777402200000 [PROVED]
static const long long W_0052 = 222651063271527;
// N_GEN 0178 e60d.lst:135 OBJECT 6247777542200147 [PROVED]
static const long long W_0053 = 176471624646789;
// N_GEN 0180 e60d.lst:137 OBJECT 5010000040000205 [PROVED]
static const long long W_0054 = 549764202626;
// N_GEN 0182 e60d.lst:139 OBJECT 0010000040000202 [PROVED]
static const long long W_0055 = 140739694592133;
// N_GEN 0184 e60d.lst:141 OBJECT 4000020340100205 [PROVED]
static const long long W_0056 = 620984205394;
// N_GEN 0186 e60d.lst:143 OBJECT 0011022542600122 [TESTED] N2 L:
// +ДИСП70/Е48П37=000225 +extra 10000
static const long long W_0057 = 140739711373446;
// N_GEN 0188 e60d.lst:147 OBJECT 4000020440110206 [PROVED]
static const long long W_0058 = 141426940411966;
// N_GEN 0190 e60d.lst:149 OBJECT 4012020642700076 [PROVED]
static const long long W_0059 = 141289467187335;
// N_GEN 0192 e60d.lst:151 OBJECT 4010020440110207 [PROVED]
static const long long W_0060 = 140739709894669;
// N_GEN 0194 e60d.lst:153 OBJECT 4000020432400015 [PROVED]
static const long long W_0061 = 153932735774720;
// N_GEN 0196 e60d.lst:155 OBJECT 4300010202200000 [PROVED]
static const long long W_0062 = 141289467871301;
// N_GEN 0197 e60d.lst:157 OBJECT 4010020442600105 [PROVED]
static const long long W_0063 = 142045364617347;
// N_GEN 0199 e60d.lst:159 OBJECT 4023020340000203 [PROVED]
static const long long W_0064 = 2199124021248;
// N_GEN 0201 e60d.lst:161 OBJECT 0040000600310000 [PROVED]
static const long long W_0065 = 140739703537664;
// N_GEN 0203 e60d.lst:163 OBJECT 4000020402200000 [PROVED]
static const long long W_0066 = 150635364253696;
// N_GEN 0204 e60d.lst:165 OBJECT 4220020730100000 [PROVED]
static const long long W_0067 = 141495592026242;
// N_GEN 0206 e60d.lst:167 OBJECT 4013020240000202 [PROVED]
static const long long W_0068 = 153932668665856;
// N_GEN 0208 e60d.lst:169 OBJECT 4300007602200000 [PROVED]
static const long long W_0069 = 141289425281024;
// N_GEN 0209 e60d.lst:171 OBJECT 4010020200220000 [PROVED]
static const long long W_0070 = 620397035593;
// N_GEN 0211 e60d.lst:173 OBJECT 0011016242700111 [PROVED]
static const long long W_0071 = 141289425260651;
// N_GEN 0213 e60d.lst:175 OBJECT 4010020200150153 [PROVED]
static const long long W_0072 = 140739669983232;
// N_GEN 0215 e60d.lst:177 OBJECT 4000020202200000 [PROVED]
static const long long W_0073 = 141289430573120;
// N_GEN 0216 e60d.lst:179 OBJECT 4010020224360100 [PROVED]
static const long long W_0074 = 159223037034496;
// N_GEN 0218 e60d.lst:181 OBJECT 4415000044000000 [PROVED]
static const long long W_0075 = 99505945509966;
// N_GEN 0220 e60d.lst:183 OBJECT 2650001042200116 [PROVED]
static const long long W_0076 = 210556486844417;
// N_GEN 0222 e60d.lst:185 OBJECT 5770000046500001 [PROVED]
static const long long W_0077 = 205058857402336;
// N_GEN 0224 e60d.lst:187 OBJECT 5647777426477740 [PROVED]
static const long long W_0078 = 141289475661876;
// N_GEN 0226 e60d.lst:189 OBJECT 4010020500360064 [PROVED]
static const long long W_0079 = 140739728703542;
// N_GEN 0228 e60d.lst:191 OBJECT 4000020542200066 [PROVED]
static const long long W_0080 = 228148671742004;
// N_GEN 0230 e60d.lst:193 OBJECT 6370000042200064 [PROVED]
static const long long W_0081 = 192964291264512;
// N_GEN 0232 e60d.lst:195 OBJECT 5370000002200000 [PROVED]
static const long long W_0082 = 141288628289791;
// N_GEN 0233 e60d.lst:197 OBJECT 4010012240000377 [PROVED]
static const long long W_0083 = 277076930789376;
// N_GEN 0235 e60d.lst:199 OBJECT 7700000002200000 [PROVED]
static const long long W_0084 = 0;
// N_GEN 0236 e60d.lst:201 OBJECT 0000000000000000 [PROVED]
static const long long W_0085 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0086 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0087 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0088 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0089 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0090 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0091 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0092 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0093 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0094 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0095 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0096 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0097 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0098 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0099 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0100 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0101 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0102 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0103 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0104 = 0;
// N_GEN 0237 e60d.lst:202 OBJECT 0000000000000000 [PROVED]
static const long long W_0105 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0106 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0107 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0115 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0116 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0117 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0118 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0119 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0120 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0121 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN 0238 e60d.lst:203 OBJECT 0000000000000000 [PROVED]
static const long long W_0129 = 0;
// N_GEN 0239 e60d.lst:204 OBJECT 0000000000000000 [PROVED]
static const long long W_0130 = 0;
// N_GEN 0240 e60d.lst:205 OBJECT 0000000000000000 [PROVED]
static const long long W_0131 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 142936511610880;
// N_GEN 0241 e60d.lst:206 OBJECT 4040000000000000 [PROVED]
static const long long W_0135 = 138469745623040;
// N_GEN 0242 e60d.lst:207 OBJECT 3737000000000000 [PROVED]
static const long long W_0136 = 9;
// N_GEN 0243 e60d.lst:208 OBJECT 0000000000000011 [PROVED]
static const long long W_0137 = 8;
// N_GEN 0244 e60d.lst:211 OBJECT 0000000000000010 [PROVED]
static const long long W_0138 = 7;
// N_GEN 0245 e60d.lst:212 OBJECT 0000000000000007 [PROVED]
static const long long W_0139 = 6;
// N_GEN 0246 e60d.lst:213 OBJECT 0000000000000006 [PROVED]
static const long long W_0140 = 5;
// N_GEN 0247 e60d.lst:214 OBJECT 0000000000000005 [PROVED]
static const long long W_0141 = 4;
// N_GEN 0248 e60d.lst:215 OBJECT 0000000000000004 [PROVED]
static const long long W_0142 = 3;
// N_GEN 0249 e60d.lst:216 OBJECT 0000000000000003 [PROVED]
static const long long W_0143 = 2;
// N_GEN 0250 e60d.lst:217 OBJECT 0000000000000002 [PROVED]
static const long long W_0144 = 1;
// N_GEN 0251 e60d.lst:218 OBJECT 0000000000000001 [PROVED]
static const long long W_0145 = 0;
// N_GEN 0252 e60d.lst:219 OBJECT 0000000000000000 [PROVED]
static const long long W_0146 = 32;
// N_GEN 0253 e60d.lst:220 OBJECT 0000000000000040 [PROVED]
static const long long W_0147 = 16;
// N_GEN 0254 e60d.lst:221 OBJECT 0000000000000020 [PROVED]
static const long long W_0148 = 64;
// N_GEN 0255 e60d.lst:222 OBJECT 0000000000000100 [PROVED]
static const long long W_0149 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN e60d.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN 0257 e60d.lst:224 OBJECT 0000000000000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "!^")) return 0xdb;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "*")) return 0x19;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ":^")) return 0x9f;
    if (!strcmp(tok, "<")) return 0x1d;
    if (!strcmp(tok, "=^")) return 0x95;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "V")) return 0x4a;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "W")) return 0x4b;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "―")) return 0x59;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST e60d.lst:23 N_GEN 0078 КОМАНДА 11 24 77755 УИА -19(М11)
// ЧИСТКА ПОЛЯ КАРТЫ
// GENERATED/FROM-LST e60d.lst:24 N_GEN 0079 КОМАНДА 00 010 0000  СЧ    0
// COMMENT-SOURCE e60d.be:5 ОБРАТНЫЙ РАЗВОРОТ КАРТЫ
// COMMENT-SOURCE e60d.be:6 -----------------------
// PROVENANCE lst-code PROVED  OBJECT 4647775500100000
    emit_word(W_0000, f);
    // === SECTION: ЗАПН ===
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST e60d.lst:25 N_GEN 0080 КОМАНДА 11 22 00000 ЗАПН МОДА (М11)
// GENERATED/FROM-LST e60d.lst:26 N_GEN 0081 КОМАНДА 10 000 0147 10147 ЗП
// ПОЛЕ+19
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4620000040000147
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST e60d.lst:27 N_GEN 0082 КОМАНДА 10 22 00001 10001 МОДА ЗАПН
// GENERATED/FROM-LST e60d.lst:28 N_GEN 0083 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000147700000
    // TEXT 9^ _ 1 :^ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST e60d.lst:29 N_GEN 0084 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2640000002200000
    emit_word(W_0003, f);
    // === SECTION: ПКАР ===
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST e60d.lst:31 N_GEN 0085 КОМАНДА 10 000 0200 10200 ПКАР ЗП
// ВН НОМЕР ПОЛУСТРОКИ
// GENERATED/FROM-LST e60d.lst:32 N_GEN 0086 КОМАНДА 16 24 77767  УИА   -9(М16)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020072477767
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST e60d.lst:33 N_GEN 0087 КОМАНДА 14 24 00000  УИА   (М14)
// GENERATED/FROM-LST e60d.lst:34 N_GEN 0088 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000056400000
    // TEXT V^ _ _ Ы^ _ _
    emit_text_word(TEXT_01, f);
    // === SECTION: ПОЛКАР ===
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST e60d.lst:35 N_GEN 0089 КОМАНДА 06 24 77775 ПОЛКАР УИА
// -3(М6)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3247777502200000
    emit_word(W_0006, f);
    // === SECTION: ЧЕТКОЛ ===
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST e60d.lst:37 N_GEN 0090 КОМАНДА 00 010 0000  ЧЕТКОЛ СЧ    0
// GENERATED/FROM-LST e60d.lst:38 N_GEN 0091 КОМАНДА 10 000 0201 10201 ЗП КОЛОН
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000201
    // TEXT _ 0^ _ 0^ _ 1^
    emit_text_word(TEXT_02, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST e60d.lst:39 N_GEN 0092 КОМАНДА 10 010 0200 10200  СЧ    ВН
// GENERATED/FROM-LST e60d.lst:40 N_GEN 0093 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020000400011
    // TEXT 0^ 0^ 0^ 2 _ 9
    emit_text_word(TEXT_03, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST e60d.lst:41 N_GEN 0094 КОМАНДА 04 24 00014  УИА   12(М4)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2240001402200000
    // TEXT V _ / 9 _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: СБКОЛ ===
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST e60d.lst:43 N_GEN 0095 КОМАНДА 10 22 00150 10150 СБКОЛ
// МОДА КАРТА ПОЛУСТРОКА
// GENERATED/FROM-LST e60d.lst:44 N_GEN 0096 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220015044100000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST e60d.lst:45 N_GEN 0097 КОМАНДА 13 011 0113 И Е40(М13)
// РАЗРЯД
// GENERATED/FROM-LST e60d.lst:46 N_GEN 0098 КОМАНДА 14 22 00000  МОДА  (М14)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5411011362200000
    // TEXT Р^ ⏨^ W U^ _ _
    emit_text_word(TEXT_05, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST e60d.lst:47 N_GEN 0099 КОМАНДА 04 036 0133 СДА 64+27(М4)
// GENERATED/FROM-LST e60d.lst:48 N_GEN 0100 КОМАНДА 10 015 0201 10201 ИЛИ КОЛОН
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2036013340150201
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST e60d.lst:49 N_GEN 0101 КОМАНДА 10 000 0201 10201 ЗП КОЛОН
// ФОРМИРОВАНИЕ КОЛОНКИ
// GENERATED/FROM-LST e60d.lst:50 N_GEN 0102 КОМАНДА 11 25 00002  СЛИА  2(М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020146500002
    // TEXT 0^ _ 1^ ‘^ 0^ 2
    emit_text_word(TEXT_06, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST e60d.lst:51 N_GEN 0103 КОМАНДА 04 25 77777  СЛИА  -1(М4)
// GENERATED/FROM-LST e60d.lst:52 N_GEN 0104 КОМАНДА 10 22 00012 10012 МОДА
// СБКОЛ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2257777742200012
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST e60d.lst:53 N_GEN 0105 КОМАНДА 04 35 00000  ПИНО  (М4)
// GENERATED/FROM-LST e60d.lst:54 N_GEN 0106 КОМАНДА 13 25 00001 СЛИА 1(М13)
// ЕСТЬ КОЛОНКА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2350000056500001
    // TEXT ⩽ 0^ _ Ы^ 0^ 1
    emit_text_word(TEXT_07, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST e60d.lst:55 N_GEN 0107 КОМАНДА 14 25 77777  СЛИА  -1(М14)
// GENERATED/FROM-LST e60d.lst:56 N_GEN 0108 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6257777726200000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST e60d.lst:57 N_GEN 0109 КОМАНДА 10 010 0124 10124 СЧ ПОЛЕ
// GENERATED/FROM-LST e60d.lst:58 N_GEN 0110 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010012400360064
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST e60d.lst:59 N_GEN 0111 КОМАНДА 10 015 0201 10201 ИЛИ КОЛОН
// GENERATED/FROM-LST e60d.lst:60 N_GEN 0112 КОМАНДА 05 22 00000  МОДА  (М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4015020126200000
    // TEXT 0^ ∨^ 1^ ― _ _
    emit_text_word(TEXT_08, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST e60d.lst:61 N_GEN 0113 КОМАНДА 10 000 0124 10124 ЗП ПОЛЕ
// GENERATED/FROM-LST e60d.lst:62 N_GEN 0114 КОМАНДА 10 22 00007 10007 МОДА
// ЧЕТКОЛ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000012442200007
    // TEXT 0^ _ ÷ 9^ _ 7
    emit_text_word(TEXT_09, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST e60d.lst:63 N_GEN 0115 КОМАНДА 06 37 00000  ЦИКЛ  (М6)
// GENERATED/FROM-LST e60d.lst:64 N_GEN 0116 КОМАНДА 05 25 00001 СЛИА 1(М5) ЕСТЬ
// 4 КОЛОНКИ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3370000026500001
    emit_word(W_0020, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST e60d.lst:65 N_GEN 0117 КОМАНДА 10 22 00006 10006 МОДА
// ПОЛКАР
// GENERATED/FROM-LST e60d.lst:66 N_GEN 0118 КОМАНДА 16 37 00000  ЦИКЛ  (М16)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220000673700000
    emit_word(W_0021, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST e60d.lst:67 N_GEN 0119 КОМАНДА 10 010 0200 10200 СЧ ВН
// ЕСТЬ 40 КОЛОНОК
// GENERATED/FROM-LST e60d.lst:68 N_GEN 0120 КОМАНДА 15 27 00000 ПЕ (М15) ЕСТЬ
// КАРТА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020066700000
    // TEXT 0^ 0^ 0^ !^ 0^ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST e60d.lst:69 N_GEN 0121 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST e60d.lst:70 N_GEN 0122 КОМАНДА 10 30 00004 10004 ПБ ПКАР
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012016243000004
    emit_word(W_0023, f);
    // === SECTION: ОПОЗ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST e60d.lst:74 N_GEN 0126 КОМАНДА 11 24 77752 ОПОЗ УИА
// -22(М11)
// GENERATED/FROM-LST e60d.lst:75 N_GEN 0127 КОМАНДА 00 037 0003  РЖА   3
// COMMENT-SOURCE e60d.be:53 ОПОЗНАНИЕ КАРТЫ  УПДК
// COMMENT-SOURCE e60d.be:54 ---------------------
// PROVENANCE lst-code PROVED  OBJECT 4647775200370003
    emit_word(W_0024, f);
    // === SECTION: ПОДОЗ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST e60d.lst:76 N_GEN 0128 КОМАНДА 10 22 00177 10177 ПОДОЗ
// МОДА КАРТА+23
// GENERATED/FROM-LST e60d.lst:77 N_GEN 0129 КОМАНДА 11 010 0000  СЧ    (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220017744100000
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST e60d.lst:78 N_GEN 0130 КОМАНДА 10 27 00035 10035 ПЕ ОПОЗ1
// GENERATED/FROM-LST e60d.lst:81 N_GEN 0131 КОМАНДА 10 22 00031 10031 МОДА
// ПОДОЗ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270003542200031
    // TEXT -^ 0^ < 9^ _ *
    emit_text_word(TEXT_11, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST e60d.lst:82 N_GEN 0132 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST e60d.lst:83 N_GEN 0133 КОМАНДА 10 010 0150 10150 СЧ КАРТА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770000040100150
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST e60d.lst:84 N_GEN 0134 КОМАНДА 00 012 0113  НТЖ   Е40
// GENERATED/FROM-LST e60d.lst:85 N_GEN 0135 КОМАНДА 10 26 00054 10054 ПО НЕУПДК
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012011342600054
    // TEXT _ А^ W -^ _ М
    emit_text_word(TEXT_12, f);
    // === SECTION: ОПОЗ1 ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST e60d.lst:86 N_GEN 0136 КОМАНДА 11 24 77755 ОПОЗ1 УИА
// -19(М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4647775502200000
    emit_word(W_0029, f);
    // === SECTION: Ц2 ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST e60d.lst:88 N_GEN 0137 КОМАНДА 12 24 77775 Ц2 УИА -3(М12)
// GENERATED/FROM-LST e60d.lst:89 N_GEN 0138 КОМАНДА 10 22 00124 10124 МОДА ПОЛЕ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247777542200124
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST e60d.lst:90 N_GEN 0139 КОМАНДА 11 010 0023  СЧ    19(М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4410002302200000
    // TEXT ⏨^ 0^ ) 9 _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: Ц1 ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST e60d.lst:92 N_GEN 0140 КОМАНДА 10 000 0202 10202 Ц1 ЗП Р
// GENERATED/FROM-LST e60d.lst:93 N_GEN 0141 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/N2 R: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 4000020200110225
    // TEXT 0^ _ 2^ _ ⏨^ =^
    emit_text_word(TEXT_14, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST e60d.lst:94 N_GEN 0142 КОМАНДА 10 26 00047 10047 ПО ПУСТО
// GENERATED/FROM-LST e60d.lst:95 N_GEN 0143 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4260004700220000
    // TEXT -^ _ З 1 А _
    emit_text_word(TEXT_15, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST e60d.lst:96 N_GEN 0144 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST e60d.lst:97 N_GEN 0145 КОМАНДА 10 26 00054 10054 ПО НЕУПДК
// ЧЕТНАЯ КЛОНКА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016242600054
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST e60d.lst:98 N_GEN 0146 КОМАНДА 10 010 0202 10202  СЧ    Р
// GENERATED/FROM-LST e60d.lst:99 N_GEN 0147 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020200360064
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST e60d.lst:100 N_GEN 0148 КОМАНДА 10 22 00040 10040 МОДА Ц1
// GENERATED/FROM-LST e60d.lst:101 N_GEN 0149 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220004053700000
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST e60d.lst:102 N_GEN 0150 КОМАНДА 10 22 00036 10036 МОДА Ц2
// GENERATED/FROM-LST e60d.lst:103 N_GEN 0151 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220003647700000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST e60d.lst:104 N_GEN 0152 КОМАНДА 10 30 00056 10056 ПБ ПЕРЕК
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300005602200000
    emit_word(W_0038, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST e60d.lst:106 N_GEN 0153 КОМАНДА 10 010 0202 10202 ПУСТО СЧ
// Р
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020202200000
    emit_word(W_0039, f);
    // === SECTION: ПХ ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST e60d.lst:108 N_GEN 0154 КОМАНДА 10 27 00054 10054 ПХ ПЕ
// НЕУПДК
// GENERATED/FROM-LST e60d.lst:109 N_GEN 0155 КОМАНДА 10 22 00052 10052 МОДА Ц3
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4270005442200052
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST e60d.lst:110 N_GEN 0156 КОМАНДА 11 37 00000  ЦИКЛ  (М11)
// GENERATED/FROM-LST e60d.lst:111 N_GEN 0157 КОМАНДА 10 30 00056 10056 ПБ ПЕРЕК
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4770000043000056
    emit_word(W_0041, f);
    // === SECTION: Ц3 ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST e60d.lst:112 N_GEN 0158 КОМАНДА 10 22 00124 10124 Ц3 МОДА
// ПОЛЕ
// GENERATED/FROM-LST e60d.lst:113 N_GEN 0159 КОМАНДА 11 010 0023  СЧ    19(М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220012444100023
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST e60d.lst:114 N_GEN 0160 КОМАНДА 10 30 00050 10050 ПБ ПХ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300005002200000
    emit_word(W_0043, f);
    // === SECTION: НЕУПДК ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST e60d.lst:116 N_GEN 0161 КОМАНДА 00 010 0000 НЕУПДК СЧ 0
// GENERATED/FROM-LST e60d.lst:117 N_GEN 0162 КОМАНДА 10 000 0377 10377 ЗП УПДК
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000377
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST e60d.lst:118 N_GEN 0163 КОМАНДА 17 30 00000 ПБ (М17) ВЫХОД
// ИЗ Э60Д
// COMMENT-SOURCE e60d.be:94 ПЕРЕКОДИРОВКА  УПДК->УПП
// COMMENT-SOURCE e60d.be:95 ------------------------
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0045, f);
    // === SECTION: ПЕРЕК ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST e60d.lst:123 N_GEN 0167 КОМАНДА 12 24 77751 ПЕРЕК УИА
// -23(М12) НА ВХОДЕ: В ’ПОЛЕ’-КОЛОНКИ
// GENERATED/FROM-LST e60d.lst:124 N_GEN 0168 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247775100100000
    emit_word(W_0046, f);
    // === SECTION: ОБН ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST e60d.lst:125 N_GEN 0169 КОМАНДА 10 22 00150 10150 ОБН МОДА
// КАРТА
// GENERATED/FROM-LST e60d.lst:126 N_GEN 0170 КОМАНДА 12 000 0027 ЗП 23(М12) НА
// ВЫХОДЕ: В ’ПОЛЕ’-КОЛОНКИ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220015050000027
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST e60d.lst:127 N_GEN 0171 КОМАНДА 10 22 00057 10057 МОДА ОБН
// В ’КАРТА’-МАКЕТ В КОДАХ УПП
// GENERATED/FROM-LST e60d.lst:128 N_GEN 0172 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220005753700000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST e60d.lst:129 N_GEN 0173 КОМАНДА 12 24 77755 УИА -19(М12)
// GENERATED/FROM-LST e60d.lst:130 N_GEN 0174 КОМАНДА 05 24 77740  УИА   -32(М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5247775526477740
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST e60d.lst:131 N_GEN 0175 КОМАНДА 10 22 00150 10150 МОДА
// КАРТА
// GENERATED/FROM-LST e60d.lst:132 N_GEN 0176 КОМАНДА 11 24 00000  УИА   (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220015046400000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST e60d.lst:133 N_GEN 0177 КОМАНДА 13 24 77774  УИА   -4(М13)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777402200000
    emit_word(W_0051, f);
    // === SECTION: СТРОКА ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST e60d.lst:135 N_GEN 0178 КОМАНДА 14 24 77775 СТРОКА УИА
// -3(М14)
// GENERATED/FROM-LST e60d.lst:136 N_GEN 0179 КОМАНДА 10 22 00147 10147 МОДА
// ПОЛЕ+19
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6247777542200147
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST e60d.lst:137 N_GEN 0180 КОМАНДА 12 010 0000  СЧ    (М12)
// GENERATED/FROM-LST e60d.lst:138 N_GEN 0181 КОМАНДА 10 000 0205 10205 ЗП Р+3
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5010000040000205
    emit_word(W_0053, f);
    // === SECTION: БАЙТ ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST e60d.lst:139 N_GEN 0182 КОМАНДА 00 010 0000 БАЙТ СЧ 0
// GENERATED/FROM-LST e60d.lst:140 N_GEN 0183 КОМАНДА 10 000 0202 10202  ЗП    Р
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000040000202
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST e60d.lst:141 N_GEN 0184 КОМАНДА 10 000 0203 10203 ЗП Р+1
// GENERATED/FROM-LST e60d.lst:142 N_GEN 0185 КОМАНДА 10 010 0205 10205 СЧ Р+3
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020340100205
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST e60d.lst:143 N_GEN 0186 КОМАНДА 00 011 0000  И     Е48П37
// GENERATED/FROM-LST e60d.lst:146 N_GEN 0187 КОМАНДА 10 26 00122 10122 ПО НУЛЬ
// GENERATED/N2 L: +ДИСП70/Е48П37=000225 +extra 10000
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011022542600122
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST e60d.lst:147 N_GEN 0188 КОМАНДА 10 000 0204 10204 ЗП Р+2
// GENERATED/FROM-LST e60d.lst:148 N_GEN 0189 КОМАНДА 10 011 0206 10206 И Е4839
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020440110206
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST e60d.lst:149 N_GEN 0190 КОМАНДА 10 012 0206 10206 НТЖ
// Е4839
// GENERATED/FROM-LST e60d.lst:150 N_GEN 0191 КОМАНДА 10 27 00076 10076 ПЕ НЕСТО
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4012020642700076
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST e60d.lst:151 N_GEN 0192 КОМАНДА 10 010 0204 10204 СЧ Р+2
// GENERATED/FROM-LST e60d.lst:152 N_GEN 0193 КОМАНДА 10 011 0207 10207 И О4839
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020440110207
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST e60d.lst:153 N_GEN 0194 КОМАНДА 10 000 0204 10204 ЗП Р+2
// GENERATED/FROM-LST e60d.lst:154 N_GEN 0195 КОМАНДА 06 24 00015  УИА   13(М6)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020432400015
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST e60d.lst:155 N_GEN 0196 КОМАНДА 10 30 00102 10102 ПБ
// СУМВЕС
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300010202200000
    emit_word(W_0061, f);
    // === SECTION: НЕСТО ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST e60d.lst:157 N_GEN 0197 КОМАНДА 10 010 0204 10204 НЕСТО СЧ
// Р+2
// GENERATED/FROM-LST e60d.lst:158 N_GEN 0198 КОМАНДА 10 26 00105 10105 ПО КОНТ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020442600105
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST e60d.lst:159 N_GEN 0199 КОМАНДА 10 023 0203 10203 НЕД Р+1
// GENERATED/FROM-LST e60d.lst:160 N_GEN 0200 КОМАНДА 10 000 0203 10203 ЗП Р+1
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4023020340000203
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST e60d.lst:161 N_GEN 0201 КОМАНДА 00 040 0006  УИ    М6
// GENERATED/FROM-LST e60d.lst:162 N_GEN 0202 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040000600310000
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST e60d.lst:163 N_GEN 0203 КОМАНДА 10 000 0204 10204 ЗП Р+2
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020402200000
    emit_word(W_0065, f);
    // === SECTION: СУМВЕС ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST e60d.lst:165 N_GEN 0204 КОМАНДА 10 22 00207 10207 СУМВЕС
// МОДА ВЕС-1
// GENERATED/FROM-LST e60d.lst:166 N_GEN 0205 КОМАНДА 06 010 0000  СЧ    (М6)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4220020730100000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST e60d.lst:167 N_GEN 0206 КОМАНДА 10 013 0202 10202  СЛЦ   Р
// GENERATED/FROM-LST e60d.lst:168 N_GEN 0207 КОМАНДА 10 000 0202 10202  ЗП    Р
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4013020240000202
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST e60d.lst:169 N_GEN 0208 КОМАНДА 10 30 00076 10076 ПБ НЕСТО
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4300007602200000
    emit_word(W_0068, f);
    // === SECTION: КОНТ ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST e60d.lst:171 N_GEN 0209 КОМАНДА 10 010 0202 10202 КОНТ СЧ
// Р
// GENERATED/FROM-LST e60d.lst:172 N_GEN 0210 КОМАНДА 00 022 0000  ЧЕД
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020200220000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST e60d.lst:173 N_GEN 0211 КОМАНДА 00 011 0162  И     Е1
// GENERATED/FROM-LST e60d.lst:174 N_GEN 0212 КОМАНДА 10 27 00111 10111 ПЕ НОРМА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011016242700111
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST e60d.lst:175 N_GEN 0213 КОМАНДА 10 010 0202 10202  СЧ    Р
// GENERATED/FROM-LST e60d.lst:176 N_GEN 0214 КОМАНДА 00 015 0153  ИЛИ   Е8
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020200150153
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST e60d.lst:177 N_GEN 0215 КОМАНДА 10 000 0202 10202  ЗП    Р
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020202200000
    emit_word(W_0072, f);
    // === SECTION: НОРМА ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST e60d.lst:179 N_GEN 0216 КОМАНДА 10 010 0202 10202 НОРМА СЧ
// Р
// GENERATED/FROM-LST e60d.lst:180 N_GEN 0217 КОМАНДА 05 036 0100  СДА   64(М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020224360100
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST e60d.lst:181 N_GEN 0218 КОМАНДА 11 015 0000  ИЛИ   (М11)
// GENERATED/FROM-LST e60d.lst:182 N_GEN 0219 КОМАНДА 11 000 0000  ЗП    (М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4415000044000000
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST e60d.lst:183 N_GEN 0220 КОМАНДА 05 25 00010  СЛИА  8(М5)
// GENERATED/FROM-LST e60d.lst:184 N_GEN 0221 КОМАНДА 10 22 00116 10116 МОДА
// СЛБАЙТ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2650001042200116
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST e60d.lst:185 N_GEN 0222 КОМАНДА 13 37 00000  ЦИКЛ  (М13)
// GENERATED/FROM-LST e60d.lst:186 N_GEN 0223 КОМАНДА 11 25 00001  СЛИА  1(М11)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5770000046500001
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST e60d.lst:187 N_GEN 0224 КОМАНДА 13 24 77774  УИА   -4(М13)
// GENERATED/FROM-LST e60d.lst:188 N_GEN 0225 КОМАНДА 05 24 77740  УИА   -32(М5)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5647777426477740
    emit_word(W_0077, f);
    // === SECTION: СЛБАЙТ ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST e60d.lst:189 N_GEN 0226 КОМАНДА 10 010 0205 10205 СЛБАЙТ
// СЧ Р+3
// GENERATED/FROM-LST e60d.lst:190 N_GEN 0227 КОМАНДА 00 036 0064  СДА   64-12
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010020500360064
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST e60d.lst:191 N_GEN 0228 КОМАНДА 10 000 0205 10205 ЗП Р+3
// GENERATED/FROM-LST e60d.lst:192 N_GEN 0229 КОМАНДА 10 22 00066 10066 МОДА
// БАЙТ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4000020542200066
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST e60d.lst:193 N_GEN 0230 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST e60d.lst:194 N_GEN 0231 КОМАНДА 10 22 00064 10064 МОДА
// СТРОКА
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6370000042200064
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST e60d.lst:195 N_GEN 0232 КОМАНДА 12 37 00000  ЦИКЛ  (М12)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5370000002200000
    emit_word(W_0081, f);
    // === SECTION: НУЛЬ ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST e60d.lst:197 N_GEN 0233 КОМАНДА 10 010 0122 10122 НУЛЬ СЧ
// НУЛЬ
// GENERATED/FROM-LST e60d.lst:198 N_GEN 0234 КОМАНДА 10 000 0377 10377 ЗП УПДК
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4010012240000377
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST e60d.lst:199 N_GEN 0235 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    emit_word(W_0083, f);
    // === SECTION: ПОЛЕ ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST e60d.lst:201 N_GEN 0236 КОМАНДА 0000000000 000000 ПОЛЕ
// КОНД (20)В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0103, f);
    // === SECTION: КАРТА ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST e60d.lst:202 N_GEN 0237 КОМАНДА 0000000000 000000 КАРТА
// КОНД (24)В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0104, f);
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0105, f);
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // === SECTION: ВН ===
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST e60d.lst:203 N_GEN 0238 КОМАНДА 0000000000 000000 ВН КОНД
// В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // === SECTION: КОЛОН ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST e60d.lst:204 N_GEN 0239 КОМАНДА 0000000000 000000 КОЛОН
// КОНД В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // === SECTION: Р ===
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST e60d.lst:205 N_GEN 0240 КОМАНДА 0000000000 000000 Р КОНД
// (4)В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // === SECTION: Е4839 ===
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST e60d.lst:206 N_GEN 0241 КОМАНДА 4040000000 000000 Е4839
// КОНД М36Х’820’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4040000000000000
    emit_word(W_0134, f);
    // === SECTION: О4839 ===
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST e60d.lst:207 N_GEN 0242 КОМАНДА 3737000000 000000 О4839
// КОНД М36Х’7DF’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3737000000000000
    emit_word(W_0135, f);
    // === SECTION: ВЕС ===
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST e60d.lst:208 N_GEN 0243 КОМАНДА 0000000000 000011 ВЕС КОНД
// В’11’ ЯЧЕЙКИ ’ВЕС’ РАЗДЕЛЯТЬ НЕЛЬЗЯ
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000011
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST e60d.lst:211 N_GEN 0244 КОМАНДА 0000000000 000010 КОНД
// В’10’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST e60d.lst:212 N_GEN 0245 КОМАНДА 0000000000 000007 КОНД
// В’7’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST e60d.lst:213 N_GEN 0246 КОМАНДА 0000000000 000006 КОНД
// В’6’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST e60d.lst:214 N_GEN 0247 КОМАНДА 0000000000 000005 КОНД
// В’5’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST e60d.lst:215 N_GEN 0248 КОМАНДА 0000000000 000004 КОНД
// В’4’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000004
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST e60d.lst:216 N_GEN 0249 КОМАНДА 0000000000 000003 КОНД
// В’3’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST e60d.lst:217 N_GEN 0250 КОМАНДА 0000000000 000002 КОНД
// В’2’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000002
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST e60d.lst:218 N_GEN 0251 КОМАНДА 0000000000 000001 КОНД
// В’1’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST e60d.lst:219 N_GEN 0252 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST e60d.lst:220 N_GEN 0253 КОМАНДА 0000000000 000040 КОНД
// В’40’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000040
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST e60d.lst:221 N_GEN 0254 КОМАНДА 0000000000 000020 КОНД
// В’20’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000020
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST e60d.lst:222 N_GEN 0255 КОМАНДА 0000000000 000100 КОНД
// В’100’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // === SECTION: УПДК ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST e60d.lst:224 N_GEN 0257 КОМАНДА 0000000000 000000 УПДК
// КОНД В’0’
// GENERATED/FROM-LST: no e60d.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
