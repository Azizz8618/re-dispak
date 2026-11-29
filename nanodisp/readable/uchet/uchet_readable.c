// uchet_readable.c - editable C source for УЧЕТ (batchC).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/uchet.lst
// SHA256 LST : cf8ef6ac3728538ca34049812e0db238ccd0a8e4d45e85d3e87790de9b1425ac
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/uchet.be
// SHA256 BE  : 22cf55fdab090f8dceade171c5c487bc531e802284363f0123892392da835813
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/uchet.be.tab
// SHA256 TAB : 19ba577dc2827155516fdf4bee295de3037531bdae9a4b3459c1676e28bb4b42
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/uchet.from_nano.bin
// SHA256 REF : b6b9a06de22057e5de1e8284f80d5ef0c0dac6a6462571715bb4ffc9388f152f
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/uchet.etalon.bin
// SHA256 ETALON:
// b6b9a06de22057e5de1e8284f80d5ef0c0dac6a6462571715bb4ffc9388f152f
// ЗОНА зонгп 430737 (0737, cache G0737-L1, offset 0o0).
// NOTE: zone-cache etalon != REF; REF is the byte gate.
// ДЛИНА ПРОГ=01764 (1012 words, 6072 bytes), base 010000(8), src 'uchet'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: uchet.lst / uchet.be; owner/address from uchet.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments from the autocode source are tagged [src.be:N] below.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchC-port/uchet.readable.c.bin";
static const char *TEXT_00 = "В F + 2 А 4";
// N_GEN 0080 uchet.lst:21 OBJECT 1044001200420004 [PROVED]
static const char *TEXT_01 = "А^ О Б Ш Б М";
// N_GEN 0085 uchet.lst:26 OBJECT 5002704116020454 [PROVED]
static const char *TEXT_02 = "П Й^ Ф Ш У Ж";
// N_GEN 0086 uchet.lst:27 OBJECT 1372446416031446 [PROVED]
static const char *TEXT_03 = "О Ь Ц У^ М Й";
// N_GEN 0087 uchet.lst:28 OBJECT 1343546654626051 [PROVED]
static const char *TEXT_04 = "С^ Т^ У^ Т У С";
// N_GEN 0092 uchet.lst:33 OBJECT 5433126314431461 [PROVED]
static const char *TEXT_05 = "Ч^ 1 1 1 1 Э^";
// N_GEN 0093 uchet.lst:34 OBJECT 5560040100200674 [PROVED]
static const char *TEXT_06 = ") 1 1 1 1 ×";
// N_GEN 0094 uchet.lst:35 OBJECT 0460040100200424 [PROVED]
static const char *TEXT_07 = "L^ В / 1 S^ U^";
// N_GEN 0095 uchet.lst:36 OBJECT 6102101400344311 [PROVED]
static const char *TEXT_08 = "1 1 ⊃^ ¬^ 1 1";
// N_GEN 0097 uchet.lst:38 OBJECT 0020072264600401 [PROVED]
static const char *TEXT_09 = ". _ _ . _ _";
// N_GEN 0098 uchet.lst:39 OBJECT 0340000003400000 [PROVED]
static const char *TEXT_10 = "К _ _ -^ 0^ ;";
// N_GEN 0104 uchet.lst:45 OBJECT 1240000042700026 [PROVED]
static const char *TEXT_11 = "К _ 1 9 _ _";
// N_GEN 0106 uchet.lst:47 OBJECT 1240000102200000 [PROVED]
static const char *TEXT_12 = "0^ _ 2 9 _ _";
// N_GEN 0127 uchet.lst:69 OBJECT 4000000202200000 [PROVED]
static const char *TEXT_13 = "0^ Р^ , 0^ _ ,";
// N_GEN 0134 uchet.lst:77 OBJECT 4013001540000015 [PROVED]
static const char *TEXT_14 = "9 _ _ \"^ 9^ ‘^";
// N_GEN 0157 uchet.lst:103 OBJECT 0220000067104632 [PROVED]
static const char *TEXT_15 = "0^ _ / _ 2^ Ъ^";
// N_GEN 0161 uchet.lst:107 OBJECT 4000001400101335 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: uchet.lst КОМАНДА/N ГЕН; uchet.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1012 // ДЛИНА ПРОГ=01764
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 37658441162756;
// N_GEN 0080 uchet.lst:21 OBJECT 1044001200420004 [PROVED]
static const long long W_0001 = 140739292692499;
// N_GEN 0082 uchet.lst:23 OBJECT 4000015343000023 [PROVED]
static const long long W_0002 = 13307939392610;
// N_GEN 0084 uchet.lst:25 OBJECT 0301517700006142 [PROVED]
static const long long W_0003 = 176119986266412;
// N_GEN 0085 uchet.lst:26 OBJECT 5002704116020454 [PROVED]
static const long long W_0004 = 52403772076838;
// N_GEN 0086 uchet.lst:27 OBJECT 1372446416031446 [PROVED]
static const long long W_0005 = 50831855660073;
// N_GEN 0087 uchet.lst:28 OBJECT 1343546654626051 [PROVED]
static const long long W_0006 = 55195415591778;
// N_GEN 0088 uchet.lst:29 OBJECT 1443145710735542 [PROVED]
static const long long W_0007 = 97303014777507;
// N_GEN 0089 uchet.lst:30 OBJECT 2607743750321243 [PROVED]
static const long long W_0008 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 195381068706609;
// N_GEN 0092 uchet.lst:33 OBJECT 5433126314431461 [PROVED]
static const long long W_0011 = 201214939693500;
// N_GEN 0093 uchet.lst:34 OBJECT 5560040100200674 [PROVED]
static const long long W_0012 = 20895032738068;
// N_GEN 0094 uchet.lst:35 OBJECT 0460040100200424 [PROVED]
static const long long W_0013 = 215650509375689;
// N_GEN 0095 uchet.lst:36 OBJECT 6102101400344311 [PROVED]
static const long long W_0014 = 1104058319119;
// N_GEN 0096 uchet.lst:37 OBJECT 0020041700200417 [PROVED]
static const long long W_0015 = 1107343638785;
// N_GEN 0097 uchet.lst:38 OBJECT 0020072264600401 [PROVED]
static const long long W_0016 = 15393163706368;
// N_GEN 0098 uchet.lst:39 OBJECT 0340000003400000 [PROVED]
static const long long W_0017 = 243938447269475;
// N_GEN 0099 uchet.lst:40 OBJECT 6735613037617143 [PROVED]
static const long long W_0018 = 551677591591;
// N_GEN 0100 uchet.lst:41 OBJECT 0010016243000047 [PROVED]
static const long long W_0019 = 568328234083;
// N_GEN 0102 uchet.lst:43 OBJECT 0010212300122143 [PROVED]
static const long long W_0020 = 46179497508886;
// N_GEN 0104 uchet.lst:45 OBJECT 1240000042700026 [PROVED]
static const long long W_0021 = 46179505733632;
// N_GEN 0106 uchet.lst:47 OBJECT 1240000102200000 [PROVED]
static const long long W_0022 = 40152164466800;
// N_GEN 0107 uchet.lst:49 OBJECT 1110224740000160 [PROVED]
static const long long W_0023 = 141907724382326;
// N_GEN 0109 uchet.lst:51 OBJECT 4021016740130166 [PROVED]
static const long long W_0024 = 140737630994544;
// N_GEN 0111 uchet.lst:53 OBJECT 4000001040100160 [PROVED]
static const long long W_0025 = 2062263849079;
// N_GEN 0113 uchet.lst:55 OBJECT 0036005040210167 [PROVED]
static const long long W_0026 = 141495390699529;
// N_GEN 0115 uchet.lst:57 OBJECT 4013016640000011 [PROVED]
static const long long W_0027 = 40152156201048;
// N_GEN 0117 uchet.lst:59 OBJECT 1110224700360130 [PROVED]
static const long long W_0028 = 628927619120;
// N_GEN 0119 uchet.lst:61 OBJECT 0011115700360060 [PROVED]
static const long long W_0029 = 140739526832130;
// N_GEN 0121 uchet.lst:63 OBJECT 4000017140130002 [PROVED]
static const long long W_0030 = 140737530331257;
// N_GEN 0123 uchet.lst:65 OBJECT 4000000240100171 [PROVED]
static const long long W_0031 = 153382434144376;
// N_GEN 0125 uchet.lst:67 OBJECT 4270004140100170 [PROVED]
static const long long W_0032 = 140737522499584;
// N_GEN 0127 uchet.lst:69 OBJECT 4000000202200000 [PROVED]
static const long long W_0033 = 46179493249022;
// N_GEN 0128 uchet.lst:71 OBJECT 1240000022477776 [PROVED]
static const long long W_0034 = 552188547695;
// N_GEN 0130 uchet.lst:73 OBJECT 0010022100111157 [TESTED] N2 L: NO OWNER for
// ГОД
static const long long W_0035 = 2199258259504;
// N_GEN 0132 uchet.lst:75 OBJECT 0040001600360060 [PROVED]
static const long long W_0036 = 141493629091853;
// N_GEN 0134 uchet.lst:77 OBJECT 4013001540000015 [PROVED]
static const long long W_0037 = 143280358589425;
// N_GEN 0136 uchet.lst:81 OBJECT 4045001670101761 [PROVED]
static const long long W_0038 = 757827436544;
// N_GEN 0138 uchet.lst:83 OBJECT 0013016202200000 [PROVED]
static const long long W_0039 = 246307541221484;
// N_GEN 0139 uchet.lst:85 OBJECT 7000176140000154 [PROVED]
static const long long W_0040 = 620195708946;
// N_GEN 0141 uchet.lst:87 OBJECT 0011014642700022 [PROVED]
static const long long W_0041 = 2336705478767;
// N_GEN 0143 uchet.lst:89 OBJECT 0042001640000157 [PROVED]
static const long long W_0042 = 246857137696882;
// N_GEN 0145 uchet.lst:91 OBJECT 7010175000130162 [PROVED]
static const long long W_0043 = 246307390226541;
// N_GEN 0147 uchet.lst:93 OBJECT 7000175040000155 [PROVED]
static const long long W_0044 = 246857303099802;
// N_GEN 0149 uchet.lst:95 OBJECT 7010176167104632 [PROVED]
static const long long W_0045 = 2062532259851;
// N_GEN 0151 uchet.lst:97 OBJECT 0036007040130013 [PROVED]
static const long long W_0046 = 140737681916015;
// N_GEN 0153 uchet.lst:99 OBJECT 4000001342300157 [PROVED]
static const long long W_0047 = 257285735613416;
// N_GEN 0155 uchet.lst:101 OBJECT 7240000070101750 [PROVED]
static const long long W_0048 = 9895619103130;
// N_GEN 0157 uchet.lst:103 OBJECT 0220000067104632 [PROVED]
static const long long W_0049 = 2062532259852;
// N_GEN 0159 uchet.lst:105 OBJECT 0036007040130014 [PROVED]
static const long long W_0050 = 140737689715421;
// N_GEN 0161 uchet.lst:107 OBJECT 4000001400101335 [PROVED]
static const long long W_0051 = 140739376382066;
// N_GEN 0163 uchet.lst:109 OBJECT 4000016042200162 [PROVED]
static const long long W_0052 = 70712384258102;
// N_GEN 0165 uchet.lst:111 OBJECT 2005000242700066 [PROVED]
static const long long W_0053 = 46729270132787;
// N_GEN 0167 uchet.lst:113 OBJECT 1250000143000063 [PROVED]
static const long long W_0054 = 141289140117552;
// N_GEN 0169 uchet.lst:115 OBJECT 4010016100360060 [PROVED]
static const long long W_0055 = 140739384320002;
// N_GEN 0171 uchet.lst:117 OBJECT 4000016100420002 [PROVED]
static const long long W_0056 = 9895619103130;
// N_GEN 0173 uchet.lst:119 OBJECT 0220000067104632 [PROVED]
static const long long W_0057 = 141632745767025;
// N_GEN 0175 uchet.lst:121 OBJECT 4015016140000161 [PROVED]
static const long long W_0058 = 141289125969920;
// N_GEN 0177 uchet.lst:123 OBJECT 4010016012400000 [PROVED]
static const long long W_0059 = 150633953853440;
// N_GEN 0179 uchet.lst:125 OBJECT 4220006323700000 [PROVED]
static const long long W_0060 = 141289148452981;
// N_GEN 0181 uchet.lst:127 OBJECT 4010016140210165 [PROVED]
static const long long W_0061 = 141493645869070;
// N_GEN 0183 uchet.lst:129 OBJECT 4013001640000016 [PROVED]
static const long long W_0062 = 141289140117536;
// N_GEN 0185 uchet.lst:131 OBJECT 4010016100360040 [PROVED]
static const long long W_0063 = 141493662646287;
// N_GEN 0187 uchet.lst:133 OBJECT 4013001740000017 [PROVED]
static const long long W_0064 = 10995166642321;
// N_GEN 0189 uchet.lst:135 OBJECT 0240000300100221 [TESTED] N2 R: NO OWNER for
// ГОД
static const long long W_0065 = 2062448398441;
// N_GEN 0191 uchet.lst:137 OBJECT 0036006340210151 [PROVED]
static const long long W_0066 = 141493662646287;
// N_GEN 0193 uchet.lst:139 OBJECT 4013001740000017 [PROVED]
static const long long W_0067 = 552188633133;
// N_GEN 0195 uchet.lst:141 OBJECT 0010022100360055 [TESTED] N2 L: NO OWNER for
// ГОД
static const long long W_0068 = 141907506278416;
// N_GEN 0197 uchet.lst:143 OBJECT 4021015240130020 [PROVED]
static const long long W_0069 = 140737756823697;
// N_GEN 0199 uchet.lst:147 OBJECT 4000002000100221 [TESTED] N2 R: NO OWNER for
// ГОД
static const long long W_0070 = 2062926516510;
// N_GEN 0201 uchet.lst:149 OBJECT 0036012000110436 [PROVED]
static const long long W_0071 = 2062532259856;
// N_GEN 0203 uchet.lst:151 OBJECT 0036007040130020 [PROVED]
static const long long W_0072 = 141495390699536;
// N_GEN 0205 uchet.lst:153 OBJECT 4013016640000020 [PROVED]
static const long long W_0073 = 143211427954683;
// N_GEN 0207 uchet.lst:155 OBJECT 4044000222477773 [PROVED]
static const long long W_0074 = 123699350797144;
// N_GEN 0209 uchet.lst:157 OBJECT 3410037767175530 [PROVED]
static const long long W_0075 = 136342059679744;
// N_GEN 0211 uchet.lst:159 OBJECT 3700023402200000 [PROVED]
static const long long W_0076 = 141287253278807;
// N_GEN 0213 uchet.lst:162 OBJECT 4010000042600127 [PROVED]
static const long long W_0077 = 141289072926834;
// N_GEN 0215 uchet.lst:164 OBJECT 4010015500120162 [PROVED]
static const long long W_0078 = 153383289782382;
// N_GEN 0217 uchet.lst:166 OBJECT 4270012440100156 [PROVED]
static const long long W_0079 = 153383256227949;
// N_GEN 0219 uchet.lst:168 OBJECT 4270012240100155 [PROVED]
static const long long W_0080 = 140739342385154;
// N_GEN 0221 uchet.lst:170 OBJECT 4000015640440002 [PROVED]
static const long long W_0081 = 46729270132822;
// N_GEN 0223 uchet.lst:172 OBJECT 1250000143000126 [PROVED]
static const long long W_0082 = 549764202606;
// N_GEN 0225 uchet.lst:174 OBJECT 0010000040000156 [PROVED]
static const long long W_0083 = 153933037764608;
// N_GEN 0227 uchet.lst:176 OBJECT 4300012402200000 [PROVED]
static const long long W_0084 = 549764202496;
// N_GEN 0228 uchet.lst:178 OBJECT 0010000040000000 [PROVED]
static const long long W_0085 = 143211425857541;
// N_GEN 0230 uchet.lst:180 OBJECT 4044000212500005 [PROVED]
static const long long W_0086 = 81913540509854;
// N_GEN 0232 uchet.lst:182 OBJECT 2247777337000236 [PROVED]
static const long long W_0087 = 178395803582571;
// N_GEN 0234 uchet.lst:184 OBJECT 5044000240100153 [PROVED]
static const long long W_0088 = 2199098785900;
// N_GEN 0236 uchet.lst:186 OBJECT 0040000440100154 [PROVED]
static const long long W_0089 = 2199198400767;
// N_GEN 0238 uchet.lst:188 OBJECT 0040001234100377 [PROVED]
static const long long W_0090 = 9895619132218;
// N_GEN 0240 uchet.lst:190 OBJECT 0220000067175472 [PROVED]
static const long long W_0091 = 141289073500068;
// N_GEN 0242 uchet.lst:192 OBJECT 4010015502257644 [PROVED]
static const long long W_0092 = 7373055;
// N_GEN 0244 uchet.lst:194 OBJECT 0000000034100377 [PROVED]
static const long long W_0093 = 9895620151952;
// N_GEN 0246 uchet.lst:196 OBJECT 0220000073105220 [PROVED]
static const long long W_0094 = 552188547695;
// N_GEN 0248 uchet.lst:198 OBJECT 0010022100111157 [TESTED] N2 L: NO OWNER for
// ГОД
static const long long W_0095 = 2199266676750;
// N_GEN 0250 uchet.lst:200 OBJECT 0040001640450016 [PROVED]
static const long long W_0096 = 2336644662257;
// N_GEN 0252 uchet.lst:202 OBJECT 0042001270001761 [PROVED]
static const long long W_0097 = 10306378039296;
// N_GEN 0254 uchet.lst:204 OBJECT 0225764400100000 [PROVED]
static const long long W_0098 = 246307389210879;
// N_GEN 0256 uchet.lst:206 OBJECT 7000175034100377 [PROVED]
static const long long W_0099 = 688837659280;
// N_GEN 0258 uchet.lst:208 OBJECT 0012014173105220 [PROVED]
static const long long W_0100 = 123699350797144;
// N_GEN 0260 uchet.lst:212 OBJECT 3410037767175530 [PROVED]
static const long long W_0101 = 549763154175;
// N_GEN 0262 uchet.lst:214 OBJECT 0010000034000377 [PROVED]
static const long long W_0102 = 2336596549694;
// N_GEN 0264 uchet.lst:216 OBJECT 0042001000360076 [PROVED]
static const long long W_0103 = 894971740318;
// N_GEN 0266 uchet.lst:218 OBJECT 0015014036200236 [PROVED]
static const long long W_0104 = 239693535643986;
// N_GEN 0268 uchet.lst:220 OBJECT 6640000003004522 [PROVED]
static const long long W_0105 = 783;
// N_GEN 0270 uchet.lst:222 OBJECT 0000000000001417 [PROVED]
static const long long W_0106 = 4546625551;
// N_GEN 0271 uchet.lst:223 OBJECT 0000041700000017 [PROVED]
static const long long W_0107 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0108 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0109 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0110 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0111 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0112 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0113 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0114 = 180000;
// N_GEN 0279 uchet.lst:231 OBJECT 0000000000537440 [PROVED]
static const long long W_0115 = 3000;
// N_GEN 0280 uchet.lst:232 OBJECT 0000000000005670 [PROVED]
static const long long W_0116 = 50;
// N_GEN 0281 uchet.lst:233 OBJECT 0000000000000062 [PROVED]
static const long long W_0117 = 281470698520320;
// N_GEN 0282 uchet.lst:234 OBJECT 7777740077777400 [PROVED]
static const long long W_0118 = 1103823438081;
// N_GEN 0283 uchet.lst:235 OBJECT 0020040100200401 [PROVED]
static const long long W_0119 = 16557351571215;
// N_GEN 0284 uchet.lst:236 OBJECT 0360741703607417 [PROVED]
static const long long W_0120 = 13245881257058;
// N_GEN 0285 uchet.lst:237 OBJECT 0300601403006142 [PROVED]
static const long long W_0121 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0122 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0123 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0124 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0125 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0126 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0127 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0128 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0129 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0130 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0131 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0132 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0133 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0134 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0135 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0136 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0137 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0138 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0139 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0140 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0141 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0142 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0143 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0144 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0145 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0146 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0147 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0148 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0149 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0150 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0151 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0152 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0153 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0154 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0155 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0156 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0157 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0158 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0159 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0160 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0161 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0162 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0163 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0164 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0165 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0166 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0167 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0168 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0169 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0170 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0171 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0172 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0173 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0174 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0175 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0176 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0177 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0178 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0179 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0180 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0181 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0182 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0183 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0184 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0185 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0186 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0187 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0188 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0189 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0190 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0191 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0192 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0193 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0194 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0195 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0196 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0197 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0198 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0199 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0200 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0201 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0202 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0203 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0204 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0253 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0254 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0255 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0256 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0257 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0258 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0259 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0260 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0261 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0262 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0263 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0264 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0265 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0266 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0267 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0268 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0269 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0270 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0271 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0272 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0273 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0274 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0275 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0276 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0277 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0278 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0279 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0280 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0281 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0282 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0283 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0284 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0285 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0286 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0287 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0288 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0289 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0290 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0291 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0292 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0293 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0294 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0295 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0296 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0297 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0298 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0299 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0300 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0301 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0302 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0303 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0304 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0305 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0306 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0307 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0308 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0309 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0310 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0311 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0312 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0313 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0314 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0315 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0316 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0317 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0318 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0319 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0320 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0321 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0322 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0323 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0324 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0325 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0326 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0327 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0328 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0329 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0330 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0331 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0332 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0333 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0334 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0335 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0336 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0337 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0338 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0339 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0340 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0341 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0342 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0343 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0344 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0345 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0346 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0347 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0348 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0349 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0350 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0351 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0352 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0353 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0354 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0355 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0356 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0357 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0358 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0359 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0360 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0361 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0362 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0363 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0364 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0365 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0366 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0367 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0368 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0369 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0370 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0371 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0372 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0373 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0374 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0375 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0376 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0377 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0378 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0379 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0380 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0381 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0382 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0383 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0384 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0385 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0386 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0387 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0388 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0389 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0390 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0391 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0392 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0393 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0394 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0395 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0396 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0397 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0398 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0399 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0400 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0401 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0402 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0403 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0404 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0405 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0406 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0407 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0408 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0409 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0410 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0411 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0412 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0413 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0414 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0415 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0416 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0417 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0418 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0419 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0420 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0421 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0422 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0423 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0424 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0425 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0426 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0427 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0428 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0429 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0431 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0432 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0433 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0434 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0435 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0436 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0437 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0438 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0439 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0440 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0441 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0442 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0443 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0447 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0448 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0449 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0450 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0454 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0455 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0456 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0457 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0458 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0459 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0460 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0461 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0462 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0463 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0464 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0465 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0466 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0467 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0468 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0469 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0470 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0471 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0472 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0473 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0474 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0475 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0476 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0477 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0478 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0479 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0480 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0486 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0487 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0488 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0489 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0490 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0492 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0493 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0494 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0495 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0496 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0497 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0498 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0499 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0502 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0503 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0504 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0505 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0506 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0507 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0510 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0511 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0512 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0513 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0514 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0515 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0516 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0517 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0518 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0519 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0520 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0521 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0522 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0523 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0524 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0525 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0526 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0527 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0528 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0529 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0530 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0531 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0532 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0533 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0534 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0535 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0536 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0537 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0538 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0539 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0540 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0541 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0542 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0543 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0545 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0546 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0547 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0548 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0549 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0550 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0551 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0552 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0553 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0554 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0555 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0556 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0557 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0558 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0559 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0560 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0561 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0562 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0563 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0564 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0565 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0566 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0567 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0568 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0569 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0570 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0571 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0572 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0573 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0574 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0575 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0576 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0577 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0578 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0579 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0580 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0581 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0582 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0583 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0584 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0585 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0586 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0587 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0588 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0589 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0590 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0591 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0592 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0593 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0594 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0595 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0596 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0597 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0598 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0599 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0600 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0601 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0602 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0603 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0604 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0605 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0606 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0607 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0608 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0609 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0610 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0611 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0612 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0613 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0614 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0615 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0616 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0617 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0618 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0639 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0640 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0641 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0642 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0643 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0648 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0649 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0650 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0656 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0682 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0716 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0723 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0970 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0971 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0972 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0973 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0976 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0977 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0978 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0991 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0997 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0998 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0999 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1000 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1001 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1002 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1003 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1004 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1005 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1006 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN uchet.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 1;
// N_GEN 0287 uchet.lst:239 OBJECT 0000000000000001 [PROVED]
static const long long W_1011 = 3;
// N_GEN 0288 uchet.lst:240 OBJECT 0000000000000003 [PROVED]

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
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-^")) return 0x8b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "9^")) return 0x89;
    if (!strcmp(tok, ";")) return 0x16;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "L^")) return 0xc4;
    if (!strcmp(tok, "S^")) return 0xc8;
    if (!strcmp(tok, "U^")) return 0xc9;
    if (!strcmp(tok, "¬^")) return 0xd3;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Ж")) return 0x26;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Й^")) return 0xa9;
    if (!strcmp(tok, "К")) return 0x2a;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "С")) return 0x31;
    if (!strcmp(tok, "С^")) return 0xb1;
    if (!strcmp(tok, "Т")) return 0x32;
    if (!strcmp(tok, "Т^")) return 0xb2;
    if (!strcmp(tok, "У")) return 0x33;
    if (!strcmp(tok, "У^")) return 0xb3;
    if (!strcmp(tok, "Ф")) return 0x34;
    if (!strcmp(tok, "Ц")) return 0x36;
    if (!strcmp(tok, "Ч^")) return 0xb7;
    if (!strcmp(tok, "Ш")) return 0x38;
    if (!strcmp(tok, "Ъ^")) return 0xdd;
    if (!strcmp(tok, "Ь")) return 0x3b;
    if (!strcmp(tok, "Э^")) return 0xbc;
    if (!strcmp(tok, "‘^")) return 0x9a;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST uchet.lst:21 N_GEN 0080 КОМАНДА 02 044 0012  УИИ   М12(М2)
// GENERATED/FROM-LST uchet.lst:22 N_GEN 0081 КОМАНДА 00 042 0004  СЧИ   М4
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1044001200420004
    // TEXT В F + 2 А 4
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST uchet.lst:23 N_GEN 0082 КОМАНДА 10 000 0153 10153 ЗП ИР4
// GENERATED/FROM-LST uchet.lst:24 N_GEN 0083 КОМАНДА 10 30 00023 10023 ПБ
// G10023
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000015343000023
    emit_word(W_0001, f);
    // === SECTION: D10002 ===
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST uchet.lst:25 N_GEN 0084 КОМАНДА 0301517700 006142 D10002
// КОНД П’/000/0’М32В’032’М24В’177’В’142’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0301517700006142
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST uchet.lst:26 N_GEN 0085 КОМАНДА 5002704116 020454 КОНД
// П’0ОБШБМ’М40В’240’ НАЧАЛ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5002704116020454
    // TEXT А^ О Б Ш Б М
    emit_text_word(TEXT_01, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST uchet.lst:27 N_GEN 0086 КОМАНДА 1372446416 031446 КОНД
// П’П0ФШУЖ’М32В’251’ О УЧТЕ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1372446416031446
    // TEXT П Й^ Ф Ш У Ж
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST uchet.lst:28 N_GEN 0087 КОМАНДА 1343546654 626051 КОНД
// П’ОЬЦ0МЙ’М16В’263’ НЫХ ЛИ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1343546654626051
    // TEXT О Ь Ц У^ М Й
    emit_text_word(TEXT_03, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST uchet.lst:29 N_GEN 0088 КОМАНДА 1443145710 735542 КОНД
// П’ТУПГ00’М8В’273’В’142’ СТОВ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 1443145710735542
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST uchet.lst:30 N_GEN 0089 КОМАНДА 2607743750 321243 КОНД
// П’|0:000’М32В’177’М16В’241’М8В’242’В’243’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 2607743750321243
    emit_word(W_0007, f);
    // === SECTION: D10010 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0008, f);
    // === SECTION: D10011 ===
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST uchet.lst:33 N_GEN 0092 КОМАНДА 5433126314 431461 КОНД
// П’000ТУС’М40В’261’М32В’262’М24В’263’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5433126314431461
    // TEXT С^ Т^ У^ Т У С
    emit_text_word(TEXT_04, f);
    // === SECTION: D10013 ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST uchet.lst:34 N_GEN 0093 КОМАНДА 5560040100 200674 D10013
// КОНД П’011110’М40В’267’В’274’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 5560040100200674
    // TEXT Ч^ 1 1 1 1 Э^
    emit_text_word(TEXT_05, f);
    // === SECTION: D10014 ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST uchet.lst:35 N_GEN 0094 КОМАНДА 0460040100 200424 D10014
// КОНД П’)11110’В’24’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0460040100200424
    // TEXT ) 1 1 1 1 ×
    emit_text_word(TEXT_06, f);
    // === SECTION: D10015 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST uchet.lst:36 N_GEN 0095 КОМАНДА 6102101400 344311 D10015
// КОНД П’0В/100’М40В’304’М8В’310’В’311’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6102101400344311
    // TEXT L^ В / 1 S^ U^
    emit_text_word(TEXT_07, f);
    // === SECTION: D10016 ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST uchet.lst:37 N_GEN 0096 КОМАНДА 0020041700 200417 D10016
// КОНД П’11 11 ’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020041700200417
    emit_word(W_0014, f);
    // === SECTION: D10017 ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST uchet.lst:38 N_GEN 0097 КОМАНДА 0020072264 600401 D10017
// КОНД П’110011’М24В’322’М16В’323’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020072264600401
    // TEXT 1 1 ⊃^ ¬^ 1 1
    emit_text_word(TEXT_08, f);
    // === SECTION: D10020 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST uchet.lst:39 N_GEN 0098 КОМАНДА 0340000003 400000 D10020
// КОНД П’.00.00’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0340000003400000
    // TEXT . _ _ . _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST uchet.lst:40 N_GEN 0099 КОМАНДА 6735613037 617143 КОНД
// П’00|0>0’М40В’335’М32В’334’М16В’177’В’143’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 6735613037617143
    emit_word(W_0017, f);
    // === SECTION: G10022 ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST uchet.lst:41 N_GEN 0100 КОМАНДА 00 010 0162 G10022 СЧ Е1
// GENERATED/FROM-LST uchet.lst:42 N_GEN 0101 КОМАНДА 10 30 00047 10047 ПБ
// G10047
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010016243000047
    emit_word(W_0018, f);
    // === SECTION: G10023 ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST uchet.lst:43 N_GEN 0102 КОМАНДА 00 010 2123 G10023 СЧ
// ’2123’ 2124 - ДИСП70 ТУС+1
// GENERATED/FROM-LST uchet.lst:44 N_GEN 0103 КОМАНДА 00 012 2143 НТЖ ’2143’
// 2173 - Э67 ОТЛАДКА
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010212300122143
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST uchet.lst:45 N_GEN 0104 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST uchet.lst:46 N_GEN 0105 КОМАНДА 10 27 00026 10026 ПЕ
// G10026
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000042700026
    // TEXT К _ _ -^ 0^ ;
    emit_text_word(TEXT_10, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST uchet.lst:47 N_GEN 0106 КОМАНДА 02 24 00001  УИА   1(М2)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000102200000
    // TEXT К _ 1 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G10026 ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST uchet.lst:49 N_GEN 0107 КОМАНДА 02 110 2247 G10026 СЧ
// ’72247’(М2)
// GENERATED/FROM-LST uchet.lst:50 N_GEN 0108 КОМАНДА 10 000 0160 10160 ЗП
// D10160
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110224740000160
    emit_word(W_0022, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST uchet.lst:51 N_GEN 0109 КОМАНДА 10 021 0167 10167 РЗБ
// D10167
// GENERATED/FROM-LST uchet.lst:52 N_GEN 0110 КОМАНДА 10 013 0166 10166 СЛЦ
// ЕДИНИЦ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4021016740130166
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST uchet.lst:53 N_GEN 0111 КОМАНДА 10 000 0010 10010 ЗП
// D10010
// GENERATED/FROM-LST uchet.lst:54 N_GEN 0112 КОМАНДА 10 010 0160 10160 СЧ
// D10160
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000001040100160
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST uchet.lst:55 N_GEN 0113 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST uchet.lst:56 N_GEN 0114 КОМАНДА 10 021 0167 10167 РЗБ
// D10167
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036005040210167
    emit_word(W_0025, f);
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST uchet.lst:57 N_GEN 0115 КОМАНДА 10 013 0166 10166 СЛЦ
// ЕДИНИЦ
// GENERATED/FROM-LST uchet.lst:58 N_GEN 0116 КОМАНДА 10 000 0011 10011 ЗП
// D10011
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013016640000011
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST uchet.lst:59 N_GEN 0117 КОМАНДА 02 110 2247 СЧ ’72247’(М2)
// GENERATED/FROM-LST uchet.lst:60 N_GEN 0118 КОМАНДА 00 036 0130  СДА   64+24
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1110224700360130
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST uchet.lst:61 N_GEN 0119 КОМАНДА 00 011 1157 И ’1157’
// ДИСП70 СТМДМГ
// GENERATED/FROM-LST uchet.lst:62 N_GEN 0120 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011115700360060
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST uchet.lst:63 N_GEN 0121 КОМАНДА 10 000 0171 10171 ЗП
// D10171
// GENERATED/FROM-LST uchet.lst:64 N_GEN 0122 КОМАНДА 10 013 0002 10002 СЛЦ
// D10002
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000017140130002
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST uchet.lst:65 N_GEN 0123 КОМАНДА 10 000 0002 10002 ЗП
// D10002
// GENERATED/FROM-LST uchet.lst:66 N_GEN 0124 КОМАНДА 10 010 0171 10171 СЧ
// D10171
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000240100171
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST uchet.lst:67 N_GEN 0125 КОМАНДА 10 27 00041 10041 ПЕ
// G10041
// GENERATED/FROM-LST uchet.lst:68 N_GEN 0126 КОМАНДА 10 010 0170 10170 СЧ
// D10170
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4270004140100170
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST uchet.lst:69 N_GEN 0127 КОМАНДА 10 000 0002 10002 ЗП
// D10002
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000000202200000
    // TEXT 0^ _ 2 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G10041 ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST uchet.lst:71 N_GEN 0128 КОМАНДА 02 24 00000 G10041 УИА
// 0(М2)
// GENERATED/FROM-LST uchet.lst:72 N_GEN 0129 КОМАНДА 04 24 77776  УИА   -2(М4)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1240000022477776
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST uchet.lst:73 N_GEN 0130 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST uchet.lst:74 N_GEN 0131 КОМАНДА 00 011 1157  И     ’1157’
// GENERATED/FROM-LST/N2 L: NO OWNER for ГОД
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111157
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST uchet.lst:75 N_GEN 0132 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST uchet.lst:76 N_GEN 0133 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001600360060
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST uchet.lst:77 N_GEN 0134 КОМАНДА 10 013 0015 10015 СЛЦ
// D10015
// GENERATED/FROM-LST uchet.lst:78 N_GEN 0135 КОМАНДА 10 000 0015 10015 ЗП
// D10015
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013001540000015
    // TEXT 0^ Р^ , 0^ _ ,
    emit_text_word(TEXT_13, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST uchet.lst:81 N_GEN 0136 КОМАНДА 10 045 0016 СЛИ М16(М10)
// GENERATED/FROM-LST uchet.lst:82 N_GEN 0137 КОМАНДА 16 010 1761 СЧ ’1761’(М16)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4045001670101761
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST uchet.lst:83 N_GEN 0138 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0013016202200000
    emit_word(W_0038, f);
    // === SECTION: G10047 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST uchet.lst:85 N_GEN 0139 КОМАНДА 16 000 1761 G10047 ЗП
// ’1761’(М16)
// GENERATED/FROM-LST uchet.lst:86 N_GEN 0140 КОМАНДА 10 000 0154 10154 ЗП
// D10154
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000176140000154
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST uchet.lst:87 N_GEN 0141 КОМАНДА 00 011 0146  И     Е13
// GENERATED/FROM-LST uchet.lst:88 N_GEN 0142 КОМАНДА 10 27 00022 10022 ПЕ
// G10022
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0011014642700022
    emit_word(W_0040, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST uchet.lst:89 N_GEN 0143 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST uchet.lst:90 N_GEN 0144 КОМАНДА 10 000 0157 10157 ЗП
// D10157
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001640000157
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST uchet.lst:91 N_GEN 0145 КОМАНДА 16 010 1750 СЧ ’1750’(М16)
// ТАТРА
// GENERATED/FROM-LST uchet.lst:92 N_GEN 0146 КОМАНДА 00 013 0162  СЛЦ   Е1
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010175000130162
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST uchet.lst:93 N_GEN 0147 КОМАНДА 16 000 1750 ЗП ’1750’(М16)
// GENERATED/FROM-LST uchet.lst:94 N_GEN 0148 КОМАНДА 10 000 0155 10155 ЗП
// D10155
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000175040000155
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST uchet.lst:95 N_GEN 0149 КОМАНДА 16 010 1761 СЧ ’1761’(М16)
// МОЖЕТ МОЖЕТ ДИСП70.ВРЗПСТ
// GENERATED/FROM-LST uchet.lst:96 N_GEN 0150 КОМАНДА 15 31 04632 ПВ ’4632’(М15)
// ФИЗОБМ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7010176167104632
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST uchet.lst:97 N_GEN 0151 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST uchet.lst:98 N_GEN 0152 КОМАНДА 10 013 0013 10013 СЛЦ
// D10013
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007040130013
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST uchet.lst:99 N_GEN 0153 КОМАНДА 10 000 0013 10013 ЗП
// D10013
// GENERATED/FROM-LST uchet.lst:100 N_GEN 0154 КОМАНДА 10 23 00157 10157 МОД
// D10157
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000001342300157
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST uchet.lst:101 N_GEN 0155 КОМАНДА 16 24 00000  УИА   0(М16)
// GENERATED/FROM-LST uchet.lst:102 N_GEN 0156 КОМАНДА 16 010 1750 СЧ
// ’1750’(М16)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7240000070101750
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST uchet.lst:103 N_GEN 0157 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST uchet.lst:104 N_GEN 0158 КОМАНДА 15 31 04632 ПВ
// ’4632’(М15) ФИЗОБМ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067104632
    // TEXT 9 _ _ "^ 9^ ‘^
    emit_text_word(TEXT_14, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST uchet.lst:105 N_GEN 0159 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST uchet.lst:106 N_GEN 0160 КОМАНДА 10 013 0014 10014 СЛЦ
// D10014
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007040130014
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST uchet.lst:107 N_GEN 0161 КОМАНДА 10 000 0014 10014 ЗП
// D10014
// GENERATED/FROM-LST uchet.lst:108 N_GEN 0162 КОМАНДА 00 010 1335 СЧ ’1335’
// ВРЕМЯ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000001400101335
    // TEXT 0^ _ / _ 2^ Ъ^
    emit_text_word(TEXT_15, f);
    // === SECTION: G10063 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST uchet.lst:109 N_GEN 0163 КОМАНДА 10 000 0160 10160 G10063
// ЗП D10160
// GENERATED/FROM-LST uchet.lst:110 N_GEN 0164 КОМАНДА 10 22 00162 10162 МОДА
// D10162
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000016042200162
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST uchet.lst:111 N_GEN 0165 КОМАНДА 04 005 0002  ВЧ    2(М4)
// GENERATED/FROM-LST uchet.lst:112 N_GEN 0166 КОМАНДА 10 27 00066 10066 ПЕ
// G10066
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2005000242700066
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST uchet.lst:113 N_GEN 0167 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST uchet.lst:114 N_GEN 0168 КОМАНДА 10 30 00063 10063 ПБ
// G10063
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000143000063
    emit_word(W_0053, f);
    // === SECTION: G10066 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST uchet.lst:115 N_GEN 0169 КОМАНДА 10 010 0161 10161 G10066
// СЧ D10161
// GENERATED/FROM-LST uchet.lst:116 N_GEN 0170 КОМАНДА 00 036 0060  СДА   64-16
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010016100360060
    emit_word(W_0054, f);
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST uchet.lst:117 N_GEN 0171 КОМАНДА 10 000 0161 10161 ЗП
// D10161
// GENERATED/FROM-LST uchet.lst:118 N_GEN 0172 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000016100420002
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST uchet.lst:119 N_GEN 0173 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST uchet.lst:120 N_GEN 0174 КОМАНДА 15 31 04632 ПВ
// ’4632’(М15)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067104632
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST uchet.lst:121 N_GEN 0175 КОМАНДА 10 015 0161 10161 ИЛИ
// D10161
// GENERATED/FROM-LST uchet.lst:122 N_GEN 0176 КОМАНДА 10 000 0161 10161 ЗП
// D10161
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4015016140000161
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST uchet.lst:123 N_GEN 0177 КОМАНДА 10 010 0160 10160 СЧ
// D10160
// GENERATED/FROM-LST uchet.lst:124 N_GEN 0178 КОМАНДА 02 24 00000  УИА   0(М2)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010016012400000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST uchet.lst:125 N_GEN 0179 КОМАНДА 10 22 00063 10063 МОДА
// G10063
// GENERATED/FROM-LST uchet.lst:126 N_GEN 0180 КОМАНДА 04 37 00000  ЦИКЛ  (М4)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4220006323700000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST uchet.lst:127 N_GEN 0181 КОМАНДА 10 010 0161 10161 СЧ
// D10161
// GENERATED/FROM-LST uchet.lst:128 N_GEN 0182 КОМАНДА 10 021 0165 10165 РЗБ
// D10165
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010016140210165
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST uchet.lst:129 N_GEN 0183 КОМАНДА 10 013 0016 10016 СЛЦ
// D10016
// GENERATED/FROM-LST uchet.lst:130 N_GEN 0184 КОМАНДА 10 000 0016 10016 ЗП
// D10016
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013001640000016
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST uchet.lst:131 N_GEN 0185 КОМАНДА 10 010 0161 10161 СЧ
// D10161
// GENERATED/FROM-LST uchet.lst:132 N_GEN 0186 КОМАНДА 00 036 0040  СДА   64-32
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010016100360040
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST uchet.lst:133 N_GEN 0187 КОМАНДА 10 013 0017 10017 СЛЦ
// D10017
// GENERATED/FROM-LST uchet.lst:134 N_GEN 0188 КОМАНДА 10 000 0017 10017 ЗП
// D10017
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013001740000017
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST uchet.lst:135 N_GEN 0189 КОМАНДА 00 24 00003  УИА   ’3’
// GENERATED/FROM-LST uchet.lst:136 N_GEN 0190 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: NO OWNER for ГОД
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0240000300100221
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST uchet.lst:137 N_GEN 0191 КОМАНДА 00 036 0063  СДА   64-13
// GENERATED/FROM-LST uchet.lst:138 N_GEN 0192 КОМАНДА 10 021 0151 10151 РЗБ
// D10151
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036006340210151
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST uchet.lst:139 N_GEN 0193 КОМАНДА 10 013 0017 10017 СЛЦ
// D10017
// GENERATED/FROM-LST uchet.lst:140 N_GEN 0194 КОМАНДА 10 000 0017 10017 ЗП
// D10017
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013001740000017
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST uchet.lst:141 N_GEN 0195 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST uchet.lst:142 N_GEN 0196 КОМАНДА 00 036 0055  СДА   64-19
// GENERATED/FROM-LST/N2 L: NO OWNER for ГОД
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100360055
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST uchet.lst:143 N_GEN 0197 КОМАНДА 10 021 0152 10152 РЗБ
// D10152
// GENERATED/FROM-LST uchet.lst:146 N_GEN 0198 КОМАНДА 10 013 0020 10020 СЛЦ
// D10020
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4021015240130020
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST uchet.lst:147 N_GEN 0199 КОМАНДА 10 000 0020 10020 ЗП
// D10020
// GENERATED/FROM-LST uchet.lst:148 N_GEN 0200 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST/N2 R: NO OWNER for ГОД
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 4000002000100221
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST uchet.lst:149 N_GEN 0201 КОМАНДА 00 036 0120  СДА   64+16
// GENERATED/FROM-LST uchet.lst:150 N_GEN 0202 КОМАНДА 00 011 0436 И ’436’ П17
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036012000110436
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST uchet.lst:151 N_GEN 0203 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST uchet.lst:152 N_GEN 0204 КОМАНДА 10 013 0020 10020 СЛЦ
// D10020
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0036007040130020
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST uchet.lst:153 N_GEN 0205 КОМАНДА 10 013 0166 10166 СЛЦ
// ЕДИНИЦ
// GENERATED/FROM-LST uchet.lst:154 N_GEN 0206 КОМАНДА 10 000 0020 10020 ЗП
// D10020
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4013016640000020
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST uchet.lst:155 N_GEN 0207 КОМАНДА 10 044 0002 УИИ М2(М10)
// GENERATED/FROM-LST uchet.lst:156 N_GEN 0208 КОМАНДА 04 24 77773  УИА   -5(М4)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000222477773
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST uchet.lst:157 N_GEN 0209 КОМАНДА 07 010 0377 СЧ ’377’(М7)
// ПОСТОЯННАЯ ЛИБО ПЕЧАТЬ.КОНЕЦ
// GENERATED/FROM-LST uchet.lst:158 N_GEN 0210 КОМАНДА 15 31 75530 ПВ
// ’75530’(М15)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410037767175530
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST uchet.lst:159 N_GEN 0211 КОМАНДА 07 30 00234 ПБ ’234’(М7)
// ПЕЧАТЬ.ОТРАБ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3700023402200000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST uchet.lst:162 N_GEN 0213 КОМАНДА 10 010 0000 10000 СЧ УЧЕТ
// GENERATED/FROM-LST uchet.lst:163 N_GEN 0214 КОМАНДА 10 26 00127 10127 ПО
// G10127
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010000042600127
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST uchet.lst:164 N_GEN 0215 КОМАНДА 10 010 0155 10155 СЧ
// D10155
// GENERATED/FROM-LST uchet.lst:165 N_GEN 0216 КОМАНДА 00 012 0162  НТЖ   Е1
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010015500120162
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST uchet.lst:166 N_GEN 0217 КОМАНДА 10 27 00124 10124 ПЕ
// G10124
// GENERATED/FROM-LST uchet.lst:167 N_GEN 0218 КОМАНДА 10 010 0156 10156 СЧ
// D10156
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4270012440100156
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST uchet.lst:168 N_GEN 0219 КОМАНДА 10 27 00122 10122 ПЕ
// G10122
// GENERATED/FROM-LST uchet.lst:169 N_GEN 0220 КОМАНДА 10 010 0155 10155 СЧ
// D10155
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4270012240100155
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST uchet.lst:170 N_GEN 0221 КОМАНДА 10 000 0156 10156 ЗП
// D10156
// GENERATED/FROM-LST uchet.lst:171 N_GEN 0222 КОМАНДА 10 044 0002 УИИ М2(М10)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4000015640440002
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST uchet.lst:172 N_GEN 0223 КОМАНДА 02 25 00001  СЛИА  1(М2)
// GENERATED/FROM-LST uchet.lst:173 N_GEN 0224 КОМАНДА 10 30 00126 10126 ПБ
// G10126
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 1250000143000126
    emit_word(W_0081, f);
    // === SECTION: G10122 ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST uchet.lst:174 N_GEN 0225 КОМАНДА 00 010 0000  G10122 СЧ
// GENERATED/FROM-LST uchet.lst:175 N_GEN 0226 КОМАНДА 10 000 0156 10156 ЗП
// D10156
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000040000156
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST uchet.lst:176 N_GEN 0227 КОМАНДА 10 30 00124 10124 ПБ
// G10124
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4300012402200000
    emit_word(W_0083, f);
    // === SECTION: G10124 ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST uchet.lst:178 N_GEN 0228 КОМАНДА 00 010 0000  G10124 СЧ
// GENERATED/FROM-LST uchet.lst:179 N_GEN 0229 КОМАНДА 10 000 0000 10000 ЗП УЧЕТ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000040000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST uchet.lst:180 N_GEN 0230 КОМАНДА 10 044 0002 УИИ М2(М10)
// GENERATED/FROM-LST uchet.lst:181 N_GEN 0231 КОМАНДА 02 25 00005  СЛИА  5(М2)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4044000212500005
    emit_word(W_0085, f);
    // === SECTION: G10126 ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST uchet.lst:182 N_GEN 0232 КОМАНДА 04 24 77773 G10126 УИА
// -5(М4)
// GENERATED/FROM-LST uchet.lst:183 N_GEN 0233 КОМАНДА 07 30 00236 ПБ ’236’(М7)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 2247777337000236
    emit_word(W_0086, f);
    // === SECTION: G10127 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST uchet.lst:184 N_GEN 0234 КОМАНДА 12 044 0002 G10127 УИИ
// М2(М12)
// GENERATED/FROM-LST uchet.lst:185 N_GEN 0235 КОМАНДА 10 010 0153 10153 СЧ ИР4
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 5044000240100153
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST uchet.lst:186 N_GEN 0236 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/FROM-LST uchet.lst:187 N_GEN 0237 КОМАНДА 10 010 0154 10154 СЧ
// D10154
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040000440100154
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST uchet.lst:188 N_GEN 0238 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST uchet.lst:189 N_GEN 0239 КОМАНДА 07 010 0377 СЧ ’377’(М7)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001234100377
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST uchet.lst:190 N_GEN 0240 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST uchet.lst:191 N_GEN 0241 КОМАНДА 15 31 75472 ПВ
// ’75472’(М15)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000067175472
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST uchet.lst:192 N_GEN 0242 КОМАНДА 10 010 0155 10155 СЧ
// D10155
// GENERATED/FROM-LST uchet.lst:193 N_GEN 0243 КОМАНДА 00 22 57644 МОДА ’57644’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 4010015502257644
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST uchet.lst:194 N_GEN 0244 КОМАНДА 00 000 0000  ЗП
// GENERATED/FROM-LST uchet.lst:195 N_GEN 0245 КОМАНДА 07 010 0377 СЧ ’377’(М7)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0000000034100377
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST uchet.lst:196 N_GEN 0246 КОМАНДА 00 22 00000  МОДА
// GENERATED/FROM-LST uchet.lst:197 N_GEN 0247 КОМАНДА 16 31 05220 ПВ
// ’5220’(М16)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0220000073105220
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST uchet.lst:198 N_GEN 0248 КОМАНДА 00 010 0000  СЧ    ГОД
// GENERATED/FROM-LST uchet.lst:199 N_GEN 0249 КОМАНДА 00 011 1157  И     ’1157’
// GENERATED/FROM-LST/N2 L: NO OWNER for ГОД
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-reloc TESTED  OBJECT 0010022100111157
    emit_word(W_0094, f);
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST uchet.lst:200 N_GEN 0250 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST uchet.lst:201 N_GEN 0251 КОМАНДА 10 045 0016 СЛИ М16(М10)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0040001640450016
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST uchet.lst:202 N_GEN 0252 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST uchet.lst:203 N_GEN 0253 КОМАНДА 16 000 1761 ЗП
// ’1761’(М16)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001270001761
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST uchet.lst:204 N_GEN 0254 КОМАНДА 00 22 57644 МОДА ’57644’
// GENERATED/FROM-LST uchet.lst:205 N_GEN 0255 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0225764400100000
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST uchet.lst:206 N_GEN 0256 КОМАНДА 16 000 1750 ЗП
// ’1750’(М16)
// GENERATED/FROM-LST uchet.lst:207 N_GEN 0257 КОМАНДА 07 010 0377 СЧ ’377’(М7)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 7000175034100377
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST uchet.lst:208 N_GEN 0258 КОМАНДА 00 012 0141  НТЖ   Е18
// GENERATED/FROM-LST uchet.lst:211 N_GEN 0259 КОМАНДА 16 31 05220 ПВ
// ’5220’(М16) АНВО1А
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0012014173105220
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST uchet.lst:212 N_GEN 0260 КОМАНДА 07 010 0377 СЧ ’377’(М7)
// GENERATED/FROM-LST uchet.lst:213 N_GEN 0261 КОМАНДА 15 31 75530 ПВ
// ’75530’(М15)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 3410037767175530
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST uchet.lst:214 N_GEN 0262 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST uchet.lst:215 N_GEN 0263 КОМАНДА 07 000 0377 ЗП ’377’(М7)
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0010000034000377
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST uchet.lst:216 N_GEN 0264 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST uchet.lst:217 N_GEN 0265 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0042001000360076
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST uchet.lst:218 N_GEN 0266 КОМАНДА 00 015 0140  ИЛИ   Е19
// GENERATED/FROM-LST uchet.lst:219 N_GEN 0267 КОМАНДА 07 22 00236 МОДА
// ’236’(М7) НЕПОНЯТНО
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 0015014036200236
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST uchet.lst:220 N_GEN 0268 КОМАНДА 15 24 00000  УИА   0(М15)
// GENERATED/FROM-LST uchet.lst:221 N_GEN 0269 КОМАНДА 00 30 04522 ПБ ’4522’
// ЭКВЫХ
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-code PROVED  OBJECT 6640000003004522
    emit_word(W_0104, f);
    // === SECTION: D10151 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST uchet.lst:222 N_GEN 0270 КОМАНДА 0000000000 001417 D10151
// КОНД П’00003 ’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000001417
    emit_word(W_0105, f);
    // === SECTION: D10152 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST uchet.lst:223 N_GEN 0271 КОМАНДА 0000041700 000017 D10152
// КОНД П’01 00 ’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000041700000017
    emit_word(W_0106, f);
    // === SECTION: ИР4 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0107, f);
    // === SECTION: D10154 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0108, f);
    // === SECTION: D10155 ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0109, f);
    // === SECTION: D10156 ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0110, f);
    // === SECTION: D10157 ===
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0111, f);
    // === SECTION: D10160 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0112, f);
    // === SECTION: D10161 ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0113, f);
    // === SECTION: D10162 ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST uchet.lst:231 N_GEN 0279 КОМАНДА 0000000000 537440 D10162
// КОНД В’0000000000537440’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000537440
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST uchet.lst:232 N_GEN 0280 КОМАНДА 0000000000 005670 КОНД
// В’0000000000005670’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000005670
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST uchet.lst:233 N_GEN 0281 КОМАНДА 0000000000 000062 КОНД
// П’00000Т’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000062
    emit_word(W_0116, f);
    // === SECTION: D10165 ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST uchet.lst:234 N_GEN 0282 КОМАНДА 7777740077 777400 D10165
// КОНД В’7777740077777400’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 7777740077777400
    emit_word(W_0117, f);
    // === SECTION: ЕДИНИЦ ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST uchet.lst:235 N_GEN 0283 КОМАНДА 0020040100 200401 ЕДИНИЦ
// КОНД П’111111’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0020040100200401
    emit_word(W_0118, f);
    // === SECTION: D10167 ===
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST uchet.lst:236 N_GEN 0284 КОМАНДА 0360741703 607417 D10167
// КОНД П’ ’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0119, f);
    // === SECTION: D10170 ===
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST uchet.lst:237 N_GEN 0285 КОМАНДА 0300601403 006142 D10170
// КОНД В’0300601403006142’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0300601403006142
    emit_word(W_0120, f);
    // === SECTION: D10171 ===
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0152, f);
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0191, f);
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0195, f);
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0251, f);
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0255, f);
    // --- WORD 0256 @ 010400 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0256, f);
    // --- WORD 0257 @ 010401 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0257, f);
    // --- WORD 0258 @ 010402 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0258, f);
    // --- WORD 0259 @ 010403 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0259, f);
    // --- WORD 0260 @ 010404 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0260, f);
    // --- WORD 0261 @ 010405 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0261, f);
    // --- WORD 0262 @ 010406 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0262, f);
    // --- WORD 0263 @ 010407 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0263, f);
    // --- WORD 0264 @ 010410 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0264, f);
    // --- WORD 0265 @ 010411 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0265, f);
    // --- WORD 0266 @ 010412 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0266, f);
    // --- WORD 0267 @ 010413 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0267, f);
    // --- WORD 0268 @ 010414 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0268, f);
    // --- WORD 0269 @ 010415 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0269, f);
    // --- WORD 0270 @ 010416 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0270, f);
    // --- WORD 0271 @ 010417 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0271, f);
    // --- WORD 0272 @ 010420 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0272, f);
    // --- WORD 0273 @ 010421 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0273, f);
    // --- WORD 0274 @ 010422 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0274, f);
    // --- WORD 0275 @ 010423 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0275, f);
    // --- WORD 0276 @ 010424 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0276, f);
    // --- WORD 0277 @ 010425 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0277, f);
    // --- WORD 0278 @ 010426 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0278, f);
    // --- WORD 0279 @ 010427 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0279, f);
    // --- WORD 0280 @ 010430 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0280, f);
    // --- WORD 0281 @ 010431 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0281, f);
    // --- WORD 0282 @ 010432 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0282, f);
    // --- WORD 0283 @ 010433 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0283, f);
    // --- WORD 0284 @ 010434 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0284, f);
    // --- WORD 0285 @ 010435 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0285, f);
    // --- WORD 0286 @ 010436 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0286, f);
    // --- WORD 0287 @ 010437 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0287, f);
    // --- WORD 0288 @ 010440 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0288, f);
    // --- WORD 0289 @ 010441 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0289, f);
    // --- WORD 0290 @ 010442 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0290, f);
    // --- WORD 0291 @ 010443 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0291, f);
    // --- WORD 0292 @ 010444 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0292, f);
    // --- WORD 0293 @ 010445 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0293, f);
    // --- WORD 0294 @ 010446 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0294, f);
    // --- WORD 0295 @ 010447 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0295, f);
    // --- WORD 0296 @ 010450 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0296, f);
    // --- WORD 0297 @ 010451 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0297, f);
    // --- WORD 0298 @ 010452 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0298, f);
    // --- WORD 0299 @ 010453 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0299, f);
    // --- WORD 0300 @ 010454 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0300, f);
    // --- WORD 0301 @ 010455 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0301, f);
    // --- WORD 0302 @ 010456 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0302, f);
    // --- WORD 0303 @ 010457 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0303, f);
    // --- WORD 0304 @ 010460 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0304, f);
    // --- WORD 0305 @ 010461 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0305, f);
    // --- WORD 0306 @ 010462 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0306, f);
    // --- WORD 0307 @ 010463 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0307, f);
    // --- WORD 0308 @ 010464 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0308, f);
    // --- WORD 0309 @ 010465 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0309, f);
    // --- WORD 0310 @ 010466 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0310, f);
    // --- WORD 0311 @ 010467 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0311, f);
    // --- WORD 0312 @ 010470 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0312, f);
    // --- WORD 0313 @ 010471 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0313, f);
    // --- WORD 0314 @ 010472 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0314, f);
    // --- WORD 0315 @ 010473 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0315, f);
    // --- WORD 0316 @ 010474 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0316, f);
    // --- WORD 0317 @ 010475 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0317, f);
    // --- WORD 0318 @ 010476 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0318, f);
    // --- WORD 0319 @ 010477 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0319, f);
    // --- WORD 0320 @ 010500 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0320, f);
    // --- WORD 0321 @ 010501 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0321, f);
    // --- WORD 0322 @ 010502 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0322, f);
    // --- WORD 0323 @ 010503 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0323, f);
    // --- WORD 0324 @ 010504 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0324, f);
    // --- WORD 0325 @ 010505 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0325, f);
    // --- WORD 0326 @ 010506 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0326, f);
    // --- WORD 0327 @ 010507 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0327, f);
    // --- WORD 0328 @ 010510 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0328, f);
    // --- WORD 0329 @ 010511 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0329, f);
    // --- WORD 0330 @ 010512 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0330, f);
    // --- WORD 0331 @ 010513 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0331, f);
    // --- WORD 0332 @ 010514 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0332, f);
    // --- WORD 0333 @ 010515 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0333, f);
    // --- WORD 0334 @ 010516 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0334, f);
    // --- WORD 0335 @ 010517 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0335, f);
    // --- WORD 0336 @ 010520 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0336, f);
    // --- WORD 0337 @ 010521 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0337, f);
    // --- WORD 0338 @ 010522 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0338, f);
    // --- WORD 0339 @ 010523 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 010524 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 010525 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 010526 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 010527 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 010530 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 010531 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 010532 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 010533 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 010534 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 010535 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 010536 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 010537 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 010540 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 010541 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 010542 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 010543 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 010544 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 010545 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 010546 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 010547 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 010550 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 010551 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 010552 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 010553 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 010554 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 010555 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 010556 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 010557 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 010560 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 010561 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 010562 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0370, f);
    // --- WORD 0371 @ 010563 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 010564 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0372, f);
    // --- WORD 0373 @ 010565 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0373, f);
    // --- WORD 0374 @ 010566 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0374, f);
    // --- WORD 0375 @ 010567 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0375, f);
    // --- WORD 0376 @ 010570 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0376, f);
    // --- WORD 0377 @ 010571 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0377, f);
    // --- WORD 0378 @ 010572 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0378, f);
    // --- WORD 0379 @ 010573 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0379, f);
    // --- WORD 0380 @ 010574 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0380, f);
    // --- WORD 0381 @ 010575 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0381, f);
    // --- WORD 0382 @ 010576 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0382, f);
    // --- WORD 0383 @ 010577 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0383, f);
    // --- WORD 0384 @ 010600 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0384, f);
    // --- WORD 0385 @ 010601 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0385, f);
    // --- WORD 0386 @ 010602 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0386, f);
    // --- WORD 0387 @ 010603 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0387, f);
    // --- WORD 0388 @ 010604 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0388, f);
    // --- WORD 0389 @ 010605 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0389, f);
    // --- WORD 0390 @ 010606 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0390, f);
    // --- WORD 0391 @ 010607 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0391, f);
    // --- WORD 0392 @ 010610 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0392, f);
    // --- WORD 0393 @ 010611 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0393, f);
    // --- WORD 0394 @ 010612 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0394, f);
    // --- WORD 0395 @ 010613 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0395, f);
    // --- WORD 0396 @ 010614 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0396, f);
    // --- WORD 0397 @ 010615 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0397, f);
    // --- WORD 0398 @ 010616 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0398, f);
    // --- WORD 0399 @ 010617 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 010620 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0400, f);
    // --- WORD 0401 @ 010621 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0401, f);
    // --- WORD 0402 @ 010622 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0402, f);
    // --- WORD 0403 @ 010623 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0403, f);
    // --- WORD 0404 @ 010624 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0404, f);
    // --- WORD 0405 @ 010625 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0405, f);
    // --- WORD 0406 @ 010626 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0406, f);
    // --- WORD 0407 @ 010627 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0407, f);
    // --- WORD 0408 @ 010630 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0408, f);
    // --- WORD 0409 @ 010631 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0409, f);
    // --- WORD 0410 @ 010632 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0410, f);
    // --- WORD 0411 @ 010633 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0411, f);
    // --- WORD 0412 @ 010634 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0412, f);
    // --- WORD 0413 @ 010635 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0413, f);
    // --- WORD 0414 @ 010636 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0414, f);
    // --- WORD 0415 @ 010637 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0415, f);
    // --- WORD 0416 @ 010640 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0416, f);
    // --- WORD 0417 @ 010641 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0417, f);
    // --- WORD 0418 @ 010642 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0418, f);
    // --- WORD 0419 @ 010643 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0419, f);
    // --- WORD 0420 @ 010644 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0420, f);
    // --- WORD 0421 @ 010645 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0421, f);
    // --- WORD 0422 @ 010646 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0422, f);
    // --- WORD 0423 @ 010647 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0423, f);
    // --- WORD 0424 @ 010650 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0424, f);
    // --- WORD 0425 @ 010651 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0425, f);
    // --- WORD 0426 @ 010652 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0426, f);
    // --- WORD 0427 @ 010653 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0427, f);
    // --- WORD 0428 @ 010654 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0428, f);
    // --- WORD 0429 @ 010655 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0429, f);
    // --- WORD 0430 @ 010656 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0430, f);
    // --- WORD 0431 @ 010657 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0431, f);
    // --- WORD 0432 @ 010660 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0432, f);
    // --- WORD 0433 @ 010661 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0433, f);
    // --- WORD 0434 @ 010662 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0434, f);
    // --- WORD 0435 @ 010663 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 010664 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 010665 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 010666 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 010667 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 010670 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 010671 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 010672 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 010673 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 010674 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 010675 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0445, f);
    // --- WORD 0446 @ 010676 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0446, f);
    // --- WORD 0447 @ 010677 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0447, f);
    // --- WORD 0448 @ 010700 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0448, f);
    // --- WORD 0449 @ 010701 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0449, f);
    // --- WORD 0450 @ 010702 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 010703 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 010704 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 010705 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 010706 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 010707 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 010710 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 010711 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 010712 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 010713 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 010714 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 010715 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 010716 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 010717 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 010720 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 010721 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 010722 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 010723 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 010724 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 010725 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 010726 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 010727 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 010730 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 010731 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 010732 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 010733 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0475, f);
    // --- WORD 0476 @ 010734 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 010735 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 010736 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 010737 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 010740 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 010741 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 010742 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 010743 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 010744 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 010745 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 010746 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 010747 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 010750 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 010751 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 010752 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 010753 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 010754 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 010755 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 010756 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0494, f);
    // --- WORD 0495 @ 010757 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 010760 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 010761 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0497, f);
    // --- WORD 0498 @ 010762 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0498, f);
    // --- WORD 0499 @ 010763 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0499, f);
    // --- WORD 0500 @ 010764 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0500, f);
    // --- WORD 0501 @ 010765 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0501, f);
    // --- WORD 0502 @ 010766 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0502, f);
    // --- WORD 0503 @ 010767 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0503, f);
    // --- WORD 0504 @ 010770 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0504, f);
    // --- WORD 0505 @ 010771 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0505, f);
    // --- WORD 0506 @ 010772 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0506, f);
    // --- WORD 0507 @ 010773 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0507, f);
    // --- WORD 0508 @ 010774 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 010775 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0509, f);
    // --- WORD 0510 @ 010776 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0510, f);
    // --- WORD 0511 @ 010777 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0511, f);
    // --- WORD 0512 @ 011000 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0512, f);
    // --- WORD 0513 @ 011001 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0513, f);
    // --- WORD 0514 @ 011002 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0514, f);
    // --- WORD 0515 @ 011003 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0515, f);
    // --- WORD 0516 @ 011004 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 011005 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0517, f);
    // --- WORD 0518 @ 011006 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 011007 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 011010 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 011011 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 011012 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 011013 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 011014 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 011015 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 011016 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 011017 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 011020 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 011021 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 011022 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0530, f);
    // --- WORD 0531 @ 011023 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0531, f);
    // --- WORD 0532 @ 011024 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 011025 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0533, f);
    // --- WORD 0534 @ 011026 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 011027 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0535, f);
    // --- WORD 0536 @ 011030 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0536, f);
    // --- WORD 0537 @ 011031 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0537, f);
    // --- WORD 0538 @ 011032 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0538, f);
    // --- WORD 0539 @ 011033 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0539, f);
    // --- WORD 0540 @ 011034 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0540, f);
    // --- WORD 0541 @ 011035 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0541, f);
    // --- WORD 0542 @ 011036 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0542, f);
    // --- WORD 0543 @ 011037 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0543, f);
    // --- WORD 0544 @ 011040 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0544, f);
    // --- WORD 0545 @ 011041 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0545, f);
    // --- WORD 0546 @ 011042 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 011043 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 011044 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0548, f);
    // --- WORD 0549 @ 011045 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0549, f);
    // --- WORD 0550 @ 011046 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0550, f);
    // --- WORD 0551 @ 011047 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0551, f);
    // --- WORD 0552 @ 011050 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0552, f);
    // --- WORD 0553 @ 011051 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0553, f);
    // --- WORD 0554 @ 011052 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0554, f);
    // --- WORD 0555 @ 011053 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0555, f);
    // --- WORD 0556 @ 011054 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0556, f);
    // --- WORD 0557 @ 011055 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0557, f);
    // --- WORD 0558 @ 011056 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0558, f);
    // --- WORD 0559 @ 011057 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0559, f);
    // --- WORD 0560 @ 011060 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0560, f);
    // --- WORD 0561 @ 011061 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0561, f);
    // --- WORD 0562 @ 011062 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0562, f);
    // --- WORD 0563 @ 011063 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0563, f);
    // --- WORD 0564 @ 011064 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0564, f);
    // --- WORD 0565 @ 011065 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0565, f);
    // --- WORD 0566 @ 011066 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0566, f);
    // --- WORD 0567 @ 011067 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0567, f);
    // --- WORD 0568 @ 011070 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0568, f);
    // --- WORD 0569 @ 011071 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0569, f);
    // --- WORD 0570 @ 011072 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0570, f);
    // --- WORD 0571 @ 011073 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0571, f);
    // --- WORD 0572 @ 011074 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0572, f);
    // --- WORD 0573 @ 011075 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0573, f);
    // --- WORD 0574 @ 011076 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0574, f);
    // --- WORD 0575 @ 011077 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0575, f);
    // --- WORD 0576 @ 011100 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0576, f);
    // --- WORD 0577 @ 011101 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0577, f);
    // --- WORD 0578 @ 011102 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 011103 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 011104 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0580, f);
    // --- WORD 0581 @ 011105 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0581, f);
    // --- WORD 0582 @ 011106 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0582, f);
    // --- WORD 0583 @ 011107 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0583, f);
    // --- WORD 0584 @ 011110 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0584, f);
    // --- WORD 0585 @ 011111 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0585, f);
    // --- WORD 0586 @ 011112 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0586, f);
    // --- WORD 0587 @ 011113 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0587, f);
    // --- WORD 0588 @ 011114 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0588, f);
    // --- WORD 0589 @ 011115 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0589, f);
    // --- WORD 0590 @ 011116 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0590, f);
    // --- WORD 0591 @ 011117 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0591, f);
    // --- WORD 0592 @ 011120 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0592, f);
    // --- WORD 0593 @ 011121 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0593, f);
    // --- WORD 0594 @ 011122 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0594, f);
    // --- WORD 0595 @ 011123 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0595, f);
    // --- WORD 0596 @ 011124 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0596, f);
    // --- WORD 0597 @ 011125 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0597, f);
    // --- WORD 0598 @ 011126 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0598, f);
    // --- WORD 0599 @ 011127 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0599, f);
    // --- WORD 0600 @ 011130 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0600, f);
    // --- WORD 0601 @ 011131 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0601, f);
    // --- WORD 0602 @ 011132 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0602, f);
    // --- WORD 0603 @ 011133 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0603, f);
    // --- WORD 0604 @ 011134 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0604, f);
    // --- WORD 0605 @ 011135 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0605, f);
    // --- WORD 0606 @ 011136 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0606, f);
    // --- WORD 0607 @ 011137 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0607, f);
    // --- WORD 0608 @ 011140 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0608, f);
    // --- WORD 0609 @ 011141 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0609, f);
    // --- WORD 0610 @ 011142 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0610, f);
    // --- WORD 0611 @ 011143 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 011144 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 011145 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 011146 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 011147 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0615, f);
    // --- WORD 0616 @ 011150 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 011151 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 011152 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 011153 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 011154 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 011155 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 011156 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 011157 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 011160 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 011161 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 011162 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 011163 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 011164 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 011165 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 011166 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 011167 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 011170 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 011171 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 011172 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 011173 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 011174 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 011175 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 011176 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 011177 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 011200 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0640, f);
    // --- WORD 0641 @ 011201 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0641, f);
    // --- WORD 0642 @ 011202 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0642, f);
    // --- WORD 0643 @ 011203 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0643, f);
    // --- WORD 0644 @ 011204 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0644, f);
    // --- WORD 0645 @ 011205 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0645, f);
    // --- WORD 0646 @ 011206 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 011207 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0647, f);
    // --- WORD 0648 @ 011210 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0648, f);
    // --- WORD 0649 @ 011211 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 011212 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 011213 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 011214 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 011215 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 011216 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 011217 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 011220 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 011221 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 011222 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 011223 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 011224 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 011225 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 011226 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 011227 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0663, f);
    // --- WORD 0664 @ 011230 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 011231 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 011232 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 011233 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 011234 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 011235 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 011236 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 011237 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 011240 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 011241 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 011242 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 011243 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 011244 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 011245 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 011246 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 011247 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 011250 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 011251 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 011252 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 011253 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 011254 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 011255 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 011256 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 011257 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 011260 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 011261 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 011262 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 011263 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 011264 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 011265 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 011266 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 011267 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 011270 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 011271 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 011272 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 011273 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 011274 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 011275 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 011276 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 011277 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 011300 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 011301 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 011302 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 011303 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 011304 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 011305 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 011306 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 011307 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 011310 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 011311 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 011312 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 011313 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 011314 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 011315 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 011316 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 011317 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 011320 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 011321 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 011322 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0722, f);
    // --- WORD 0723 @ 011323 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 011324 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 011325 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 011326 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 011327 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 011330 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 011331 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 011332 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 011333 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 011334 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 011335 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 011336 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 011337 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 011340 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 011341 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 011342 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 011343 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 011344 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 011345 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 011346 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 011347 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 011350 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 011351 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 011352 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 011353 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 011354 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 011355 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 011356 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 011357 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 011360 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 011361 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 011362 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 011363 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 011364 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 011365 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 011366 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 011367 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 011370 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 011371 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 011372 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 011373 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 011374 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 011375 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 011376 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 011377 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 011400 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 011401 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 011402 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 011403 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 011404 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 011405 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 011406 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 011407 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 011410 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 011411 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 011412 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 011413 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 011414 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 011415 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 011416 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 011417 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 011420 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 011421 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 011422 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 011423 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 011424 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 011425 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 011426 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 011427 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 011430 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 011431 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 011432 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 011433 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 011434 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 011435 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 011436 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 011437 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 011440 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 011441 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 011442 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 011443 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 011444 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 011445 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 011446 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 011447 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 011450 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 011451 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 011452 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 011453 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 011454 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 011455 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 011456 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 011457 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 011460 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 011461 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 011462 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 011463 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 011464 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 011465 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 011466 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 011467 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 011470 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 011471 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 011472 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 011473 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 011474 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 011475 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 011476 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 011477 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 011500 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 011501 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 011502 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 011503 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 011504 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 011505 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 011506 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 011507 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 011510 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 011511 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 011512 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 011513 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 011514 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 011515 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 011516 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 011517 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 011520 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 011521 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 011522 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 011523 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 011524 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 011525 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 011526 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 011527 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 011530 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 011531 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 011532 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 011533 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 011534 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 011535 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 011536 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 011537 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 011540 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 011541 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 011542 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 011543 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 011544 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 011545 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 011546 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 011547 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 011550 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 011551 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 011552 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 011553 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 011554 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 011555 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 011556 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 011557 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 011560 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 011561 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 011562 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 011563 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 011564 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 011565 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 011566 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 011567 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 011570 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 011571 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 011572 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 011573 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 011574 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 011575 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 011576 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 011577 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 011600 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 011601 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 011602 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 011603 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 011604 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 011605 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 011606 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 011607 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 011610 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 011611 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 011612 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 011613 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 011614 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 011615 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 011616 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 011617 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 011620 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 011621 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 011622 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 011623 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 011624 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 011625 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 011626 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 011627 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 011630 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 011631 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 011632 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 011633 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 011634 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 011635 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 011636 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 011637 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 011640 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 011641 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 011642 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 011643 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 011644 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 011645 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 011646 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 011647 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 011650 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 011651 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 011652 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 011653 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 011654 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 011655 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 011656 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 011657 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 011660 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 011661 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 011662 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 011663 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 011664 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 011665 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 011666 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 011667 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 011670 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 011671 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 011672 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 011673 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 011674 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 011675 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 011676 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 011677 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 011700 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 011701 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 011702 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 011703 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 011704 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 011705 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 011706 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 011707 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 011710 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 011711 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0969, f);
    // --- WORD 0970 @ 011712 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0970, f);
    // --- WORD 0971 @ 011713 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0971, f);
    // --- WORD 0972 @ 011714 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0972, f);
    // --- WORD 0973 @ 011715 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0973, f);
    // --- WORD 0974 @ 011716 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0974, f);
    // --- WORD 0975 @ 011717 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 011720 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0976, f);
    // --- WORD 0977 @ 011721 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0977, f);
    // --- WORD 0978 @ 011722 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 011723 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 011724 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 011725 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 011726 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 011727 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 011730 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 011731 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 011732 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 011733 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 011734 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 011735 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0989, f);
    // --- WORD 0990 @ 011736 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0990, f);
    // --- WORD 0991 @ 011737 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0991, f);
    // --- WORD 0992 @ 011740 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0992, f);
    // --- WORD 0993 @ 011741 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0993, f);
    // --- WORD 0994 @ 011742 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0994, f);
    // --- WORD 0995 @ 011743 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 011744 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0996, f);
    // --- WORD 0997 @ 011745 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0997, f);
    // --- WORD 0998 @ 011746 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0998, f);
    // --- WORD 0999 @ 011747 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_0999, f);
    // --- WORD 1000 @ 011750 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1000, f);
    // --- WORD 1001 @ 011751 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1001, f);
    // --- WORD 1002 @ 011752 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1002, f);
    // --- WORD 1003 @ 011753 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1003, f);
    // --- WORD 1004 @ 011754 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1004, f);
    // --- WORD 1005 @ 011755 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1005, f);
    // --- WORD 1006 @ 011756 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1006, f);
    // --- WORD 1007 @ 011757 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1007, f);
    // --- WORD 1008 @ 011760 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1008, f);
    // --- WORD 1009 @ 011761 ---
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE assumed-etalon-fill ASSUMED OBJECT
// 0000000000000000
    emit_word(W_1009, f);
    // --- WORD 1010 @ 011762 ---
// GENERATED/FROM-LST uchet.lst:239 N_GEN 0287 КОМАНДА 0000000000 000001 КОНД
// П’000001’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_1010, f);
    // --- WORD 1011 @ 011763 ---
// GENERATED/FROM-LST uchet.lst:240 N_GEN 0288 КОМАНДА 0000000000 000003 КОНД
// П’000003’
// GENERATED/FROM-LST: no uchet.be author comment.
// GENERATED/FROM-LST/PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_1011, f);
    fclose(f);
    return 0;
}
