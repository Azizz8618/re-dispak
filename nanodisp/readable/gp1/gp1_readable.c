// gp1_readable.c - editable C source for ГП1 (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gp1.lst
// SHA256 LST : 992e493843874474b32e4b3aacc9fb9e5729ecf198b8da6d03b3f4399b339659
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gp1.be
// SHA256 BE  : 0218375d0be5eb5fb126f5c11f158c68ee2debc7af512d25ce1b6b3cc95e4cdf
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gp1.be.tab
// SHA256 TAB : 903e9ebe2b83f22aae5aec1ec321f3358a0b465e54cb7e71da8998bcd748c1a7
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp1.from_nano.bin
// SHA256 REF : 6045fa66d67f7c6ffa31050ec60dc8ef3dda697e92ad37fdf7c64a8b9a98bd62
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp1.etalon.bin
// SHA256 ETALON:
// 6045fa66d67f7c6ffa31050ec60dc8ef3dda697e92ad37fdf7c64a8b9a98bd62
// ЗОНА зонгп 430730 (0730, cache G0730-L1, offset 0o0).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: real gp1.be lines are tagged
// COMMENT-SOURCE gp1.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000400 (256 words, 1536 bytes), base 010000(8), src 'gp1'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gp1.lst / gp1.be; owner/address from gp1.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/gp1.readable.c.bin";
static const char *TEXT_00 = "6 _ _ _ _ _";
// N_GEN 0078 gp1.lst:95 OBJECT 0140000000000000 [PROVED]
static const char *TEXT_01 = "_ _ _ _ _ 1";
// N_GEN 0087 gp1.lst:104 OBJECT 0000000000000001 [PROVED]
static const char *TEXT_02 = "З А Д А Ч И";
// N_GEN 0093 gp1.lst:110 OBJECT 1162004410033450 [PROVED]
static const char *TEXT_03 = "0^ _ _ _ _ _";
// N_GEN 0098 gp1.lst:115 OBJECT 4000000000000000 [PROVED]
static const char *TEXT_04 = "_ _ _ 2 _ ÷";
// N_GEN 0102 gp1.lst:119 OBJECT 0000000000400124 [PROVED]
static const char *TEXT_05 = "+ 4 3 _ 1^ 0^";
// N_GEN 0108 gp1.lst:125 OBJECT 0240200300100600 [TESTED]
static const char *TEXT_06 = "+ _ 3 _ 3^ Н";
// N_GEN 0114 gp1.lst:131 OBJECT 0240000300101455 [TESTED]
static const char *TEXT_07 = "К^ _ _ 9 _ _";
// N_GEN 0139 gp1.lst:159 OBJECT 5240000002200000 [PROVED]
static const char *TEXT_08 = "␤ _ ⩾ 9 _ _";
// N_GEN 0146 gp1.lst:167 OBJECT 3700011702200000 [PROVED]
static const char *TEXT_09 = "2 _ + 2 _ .";
// N_GEN 0166 gp1.lst:189 OBJECT 0040001200400016 [PROVED]
static const char *TEXT_10 = "/ 8 1^ 9 _ _";
// N_GEN 0278 gp1.lst:312 OBJECT 0300420102200000 [TESTED]
static const char *TEXT_11 = "_ 0^ _ \"^ 8^ R";
// N_GEN 0284 gp1.lst:319 OBJECT 0010000067104107 [TESTED]
static const char *TEXT_12 = "␤ _ .^ 9 _ _";
// N_GEN 0290 gp1.lst:325 OBJECT 3700021602200000 [PROVED]
static const char *TEXT_13 = "Л^ _ _ 2 А 2";
// N_GEN 0301 gp1.lst:337 OBJECT 5260000000420002 [TESTED]
static const char *TEXT_14 = "_ 1 0^ 9 _ _";
// N_GEN 0325 gp1.lst:363 OBJECT 0000060002200000 [TESTED]
static const char *TEXT_15 = "_ 0^ \" / 9 В";
// N_GEN 0330 gp1.lst:369 OBJECT 0010013403004442 [TESTED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gp1.lst КОМАНДА/N ГЕН; gp1.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=000400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 0;
// N_GEN 0077 gp1.lst:94 OBJECT 0000000000000000 [PROVED]
static const long long W_0001 = 6597069766656;
// N_GEN 0078 gp1.lst:95 OBJECT 0140000000000000 [PROVED]
static const long long W_0002 = 0;
// N_GEN 0079 gp1.lst:96 OBJECT 0000000000000000 [PROVED]
static const long long W_0003 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0004 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0005 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0006 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0007 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0008 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0009 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0010 = 0;
// N_GEN 0080 gp1.lst:97 OBJECT 0000000000000000 [PROVED]
static const long long W_0011 = 0;
// N_GEN 0081 gp1.lst:98 OBJECT 0000000000000000 [PROVED]
static const long long W_0012 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0013 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0014 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0015 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0016 = 0;
// N_GEN 0082 gp1.lst:99 OBJECT 0000000000000000 [PROVED]
static const long long W_0017 = 0;
// N_GEN 0083 gp1.lst:100 OBJECT 0000000000000000 [PROVED]
static const long long W_0018 = 0;
// N_GEN 0084 gp1.lst:101 OBJECT 0000000000000000 [PROVED]
static const long long W_0019 = 0;
// N_GEN 0085 gp1.lst:102 OBJECT 0000000000000000 [PROVED]
static const long long W_0020 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0021 = 0;
// N_GEN 0086 gp1.lst:103 OBJECT 0000000000000000 [PROVED]
static const long long W_0022 = 1;
// N_GEN 0087 gp1.lst:104 OBJECT 0000000000000001 [PROVED]
static const long long W_0023 = 4591941788466;
// N_GEN 0088 gp1.lst:105 OBJECT 0102644503621462 [PROVED]
static const long long W_0024 = 16643787522065;
// N_GEN 0089 gp1.lst:106 OBJECT 0362145702600021 [PROVED]
static const long long W_0025 = 0;
// N_GEN 0090 gp1.lst:107 OBJECT 0000000000000000 [PROVED]
static const long long W_0026 = 4462723665679;
// N_GEN 0091 gp1.lst:108 OBJECT 0100741703607417 [PROVED]
static const long long W_0027 = 61745325412111;
// N_GEN 0092 gp1.lst:109 OBJECT 1602406414007417 [PROVED]
static const long long W_0028 = 43018998527784;
// N_GEN 0093 gp1.lst:110 OBJECT 1162004410033450 [PROVED]
static const long long W_0029 = 16673634463008;
// N_GEN 0094 gp1.lst:111 OBJECT 0362504203626440 [PROVED]
static const long long W_0030 = 16643787522065;
// N_GEN 0095 gp1.lst:112 OBJECT 0362145702600021 [PROVED]
static const long long W_0031 = 0;
// N_GEN 0096 gp1.lst:113 OBJECT 0000000000000000 [PROVED]
static const long long W_0032 = 0;
// N_GEN 0097 gp1.lst:114 OBJECT 0000000000000000 [PROVED]
static const long long W_0033 = 140737488355328;
// N_GEN 0098 gp1.lst:115 OBJECT 4000000000000000 [PROVED]
static const long long W_0034 = 0;
// N_GEN 0099 gp1.lst:116 OBJECT 0000000000000000 [PROVED]
static const long long W_0035 = 131156;
// N_GEN 0102 gp1.lst:119 OBJECT 0000000000400124 [PROVED]
static const long long W_0036 = 0;
// N_GEN 0104 gp1.lst:121 OBJECT 0000000000000000 [PROVED]
static const long long W_0037 = 16557351571215;
// N_GEN 0105 gp1.lst:122 OBJECT 0360741703607417 [PROVED]
static const long long W_0038 = 131162;
// N_GEN 0106 gp1.lst:123 OBJECT 0000000000400132 [PROVED]
static const long long W_0039 = 0;
// N_GEN 0107 gp1.lst:124 OBJECT 0000000000000000 [PROVED]
static const long long W_0040 = 11012346511744;
// N_GEN 0108 gp1.lst:125 OBJECT 0240200300100600 [TESTED] N2 R: NO OWNER for
// ШИФРАЦ
static const long long W_0041 = 895181914496;
// N_GEN 0110 gp1.lst:127 OBJECT 0015015500000600 [TESTED] N2 L: NO OWNER for Е
static const long long W_0042 = 10995166642989;
// N_GEN 0114 gp1.lst:131 OBJECT 0240000300101455 [TESTED] N2 R: NO OWNER for
// МГРП
static const long long W_0043 = 620203466827;
// N_GEN 0117 gp1.lst:134 OBJECT 0011014700360113 [TESTED] N2 L: NO OWNER for
// Е12
static const long long W_0044 = 689107501060;
// N_GEN 0119 gp1.lst:136 OBJECT 0012016200400004 [TESTED] N2 L: NO OWNER for Е1
static const long long W_0045 = 2062531219486;
// N_GEN 0123 gp1.lst:140 OBJECT 0036007034150036 [PROVED]
static const long long W_0046 = 123145812967448;
// N_GEN 0125 gp1.lst:142 OBJECT 3400003634000030 [PROVED]
static const long long W_0047 = 123148145590476;
// N_GEN 0127 gp1.lst:146 OBJECT 3400025136200314 [PROVED]
static const long long W_0048 = 9895620149248;
// N_GEN 0129 gp1.lst:149 OBJECT 0220000073100000 [PROVED]
static const long long W_0049 = 204509162801786;
// N_GEN 0130 gp1.lst:150 OBJECT 5640000000105172 [TESTED] N2 R: NO OWNER for
// КАДР
static const long long W_0050 = 135790744731646;
// N_GEN 0132 gp1.lst:152 OBJECT 3670007706477776 [PROVED]
static const long long W_0051 = 222101373517880;
// N_GEN 0135 gp1.lst:155 OBJECT 6240000136200070 [PROVED]
static const long long W_0052 = 186916977311744;
// N_GEN 0139 gp1.lst:159 OBJECT 5240000002200000 [PROVED]
static const long long W_0053 = 551575093431;
// N_GEN 0140 gp1.lst:161 OBJECT 0010015434000267 [TESTED] N2 L: NO OWNER for Е7
static const long long W_0054 = 551515097159;
// N_GEN 0143 gp1.lst:164 OBJECT 0010015067104107 [TESTED] N2 L: NO OWNER for
// Е11
static const long long W_0055 = 136340767834112;
// N_GEN 0146 gp1.lst:167 OBJECT 3700011702200000 [PROVED]
static const long long W_0056 = 27487798067403;
// N_GEN 0147 gp1.lst:169 OBJECT 0620000034100313 [PROVED]
static const long long W_0057 = 123148496961473;
// N_GEN 0149 gp1.lst:171 OBJECT 3400027632477701 [PROVED]
static const long long W_0058 = 133042094964736;
// N_GEN 0151 gp1.lst:173 OBJECT 3620010663700000 [PROVED]
static const long long W_0059 = 123698296258572;
// N_GEN 0153 gp1.lst:175 OBJECT 3410030100400014 [PROVED]
static const long long W_0060 = 133042083430400;
// N_GEN 0155 gp1.lst:177 OBJECT 3620010607700000 [PROVED]
static const long long W_0061 = 551316150906;
// N_GEN 0157 gp1.lst:179 OBJECT 0010013500155172 [TESTED] N2 L: NO OWNER for
// Е22
static const long long W_0062 = 44997083136;
// N_GEN 0159 gp1.lst:181 OBJECT 0000517202200000 [TESTED] N2 L: NO OWNER for
// КАДР
static const long long W_0063 = 133045150318592;
// N_GEN 0160 gp1.lst:183 OBJECT 3620037473100000 [PROVED]
static const long long W_0064 = 551682869582;
// N_GEN 0162 gp1.lst:185 OBJECT 0010016267104516 [TESTED] N2 L: NO OWNER for Е1
static const long long W_0065 = 10995166732344;
// N_GEN 0164 gp1.lst:187 OBJECT 0240000300360070 [PROVED]
static const long long W_0066 = 2199191158798;
// N_GEN 0166 gp1.lst:189 OBJECT 0040001200400016 [PROVED]
static const long long W_0067 = 2062631882790;
// N_GEN 0168 gp1.lst:191 OBJECT 0036007634150046 [PROVED]
static const long long W_0068 = 899870097433;
// N_GEN 0170 gp1.lst:193 OBJECT 0015060434000031 [TESTED] N2 L: NO OWNER for
// НОММБ1
static const long long W_0069 = 13239203725312;
// N_GEN 0172 gp1.lst:195 OBJECT 0300517602200000 [TESTED] N2 L: NO OWNER for
// ФИЗОБМ
static const long long W_0070 = 10995173589056;
// N_GEN 0173 gp1.lst:197 OBJECT 0240000332500100 [PROVED]
static const long long W_0071 = 2336570212374;
// N_GEN 0175 gp1.lst:199 OBJECT 0042000634000026 [PROVED]
static const long long W_0072 = 99505726357694;
// N_GEN 0177 gp1.lst:201 OBJECT 2647777336200276 [PROVED]
static const long long W_0073 = 116548233134080;
// N_GEN 0179 gp1.lst:203 OBJECT 3240000002200000 [PROVED]
static const long long W_0074 = 123698136449102;
// N_GEN 0180 gp1.lst:205 OBJECT 3410026736700116 [PROVED]
static const long long W_0075 = 106102872203320;
// N_GEN 0182 gp1.lst:207 OBJECT 3010000000360070 [PROVED]
static const long long W_0076 = 105553116368896;
// N_GEN 0184 gp1.lst:211 OBJECT 3000000000310000 [PROVED]
static const long long W_0077 = 624488874167;
// N_GEN 0186 gp1.lst:213 OBJECT 0011054634000267 [TESTED] N2 L: NO OWNER for
// П377
static const long long W_0078 = 551598983239;
// N_GEN 0189 gp1.lst:216 OBJECT 0010015567104107 [TESTED] N2 L: NO OWNER for Е6
static const long long W_0079 = 1890897137767;
// N_GEN 0191 gp1.lst:218 OBJECT 0033410220110147 [TESTED] N2 R: NO OWNER for
// Е12
static const long long W_0080 = 135242501357667;
// N_GEN 0193 gp1.lst:220 OBJECT 3660023120100143 [TESTED] N2 R: NO OWNER for
// Е16
static const long long W_0081 = 9895619102975;
// N_GEN 0195 gp1.lst:223 OBJECT 0220000067104377 [TESTED] N2 R: NO OWNER for
// УСТПРП
static const long long W_0082 = 133042902007808;
// N_GEN 0196 gp1.lst:224 OBJECT 3620016672400000 [PROVED]
static const long long W_0083 = 123698132660344;
// N_GEN 0198 gp1.lst:226 OBJECT 3410026720330170 [PROVED]
static const long long W_0084 = 13234405441536;
// N_GEN 0200 gp1.lst:228 OBJECT 0300454002200000 [TESTED] N2 L: NO OWNER for
// ТБУФ13
static const long long W_0085 = 2130354144989;
// N_GEN 0203 gp1.lst:232 OBJECT 0037000300103335 [TESTED] N2 R: NO OWNER for
// ШКДТ
static const long long W_0086 = 264779297982173;
// N_GEN 0205 gp1.lst:234 OBJECT 7415027400003335 [TESTED] N2 R: NO OWNER for
// ШКДТ
static const long long W_0087 = 549771542712;
// N_GEN 0207 gp1.lst:236 OBJECT 0010000074000270 [PROVED]
static const long long W_0088 = 1890909257746;
// N_GEN 0209 gp1.lst:238 OBJECT 0033410276300022 [PROVED]
static const long long W_0089 = 620219793521;
// N_GEN 0211 gp1.lst:240 OBJECT 0011014776600161 [TESTED] N2 L: NO OWNER for
// Е12
static const long long W_0090 = 274328453232760;
// N_GEN 0213 gp1.lst:242 OBJECT 7630002200334170 [PROVED]
static const long long W_0091 = 624045031530;
// N_GEN 0215 gp1.lst:244 OBJECT 0011051376700152 [TESTED] N2 L: NO OWNER for П3
static const long long W_0092 = 264432831823885;
// N_GEN 0217 gp1.lst:246 OBJECT 7410002100400015 [PROVED]
static const long long W_0093 = 264432815046670;
// N_GEN 0219 gp1.lst:248 OBJECT 7410002000400016 [PROVED]
static const long long W_0094 = 273780070907904;
// N_GEN 0223 gp1.lst:252 OBJECT 7620014367700000 [PROVED]
static const long long W_0095 = 240792977965057;
// N_GEN 0226 gp1.lst:255 OBJECT 6657777372500001 [PROVED]
static const long long W_0096 = 264432915599474;
// N_GEN 0230 gp1.lst:259 OBJECT 7410002600050162 [TESTED] N2 R: NO OWNER for Е1
static const long long W_0097 = 263883175526422;
// N_GEN 0232 gp1.lst:261 OBJECT 7400002674100026 [PROVED]
static const long long W_0098 = 275979331764224;
// N_GEN 0235 gp1.lst:264 OBJECT 7660016202200000 [PROVED]
static const long long W_0099 = 246840360558648;
// N_GEN 0238 gp1.lst:268 OBJECT 7010000000360070 [PROVED]
static const long long W_0100 = 246290604724224;
// N_GEN 0240 gp1.lst:270 OBJECT 7000000000310000 [PROVED]
static const long long W_0101 = 624497262775;
// N_GEN 0242 gp1.lst:272 OBJECT 0011054674000267 [TESTED] N2 L: NO OWNER for
// П377
static const long long W_0102 = 274328453230712;
// N_GEN 0245 gp1.lst:277 OBJECT 7630002200330170 [PROVED]
static const long long W_0103 = 2336696041489;
// N_GEN 0247 gp1.lst:279 OBJECT 0042001574000021 [PROVED]
static const long long W_0104 = 2336712818704;
// N_GEN 0249 gp1.lst:281 OBJECT 0042001674000020 [PROVED]
static const long long W_0105 = 13228097208320;
// N_GEN 0254 gp1.lst:286 OBJECT 0300375002200000 [TESTED] N2 L: NO OWNER for
// БМВ
static const long long W_0106 = 594768789617;
// N_GEN 0257 gp1.lst:290 OBJECT 0010517276700161 [TESTED] N2 L: NO OWNER for
// КАДР
static const long long W_0107 = 274328453232760;
// N_GEN 0259 gp1.lst:292 OBJECT 7630002200334170 [PROVED]
static const long long W_0108 = 620404375666;
// N_GEN 0261 gp1.lst:294 OBJECT 0011016276700162 [TESTED] N2 L: NO OWNER for Е1
static const long long W_0109 = 264435783434250;
// N_GEN 0263 gp1.lst:296 OBJECT 7410030074000012 [PROVED]
static const long long W_0110 = 551700922389;
// N_GEN 0265 gp1.lst:298 OBJECT 0010016374000025 [TESTED] N2 L: NO OWNER for
// ВСЕЕД
static const long long W_0111 = 549771542718;
// N_GEN 0267 gp1.lst:300 OBJECT 0010000074000276 [PROVED]
static const long long W_0112 = 277078843392000;
// N_GEN 0269 gp1.lst:302 OBJECT 7700016202200000 [PROVED]
static const long long W_0113 = 550895616039;
// N_GEN 0270 gp1.lst:304 OBJECT 0010010374000047 [TESTED] N2 L: NO OWNER for
// Е48
static const long long W_0114 = 554670543036;
// N_GEN 0272 gp1.lst:306 OBJECT 0010044474150274 [TESTED] N2 L: NO OWNER for ШГ
static const long long W_0115 = 4915298322;
// N_GEN 0274 gp1.lst:308 OBJECT 0000044476300022 [TESTED] N2 L: NO OWNER for ШГ
static const long long W_0116 = 551431211275;
// N_GEN 0276 gp1.lst:310 OBJECT 0010014367104413 [TESTED] N2 L: NO OWNER for
// Е16
static const long long W_0117 = 13230664122368;
// N_GEN 0278 gp1.lst:312 OBJECT 0300420102200000 [TESTED] N2 L: NO OWNER for
// ТВ18
static const long long W_0118 = 549770266695;
// N_GEN 0284 gp1.lst:319 OBJECT 0010000067104107 [TESTED] N2 R: NO OWNER for
// ТАЙМЕР
static const long long W_0119 = 560296136803;
// N_GEN 0286 gp1.lst:321 OBJECT 0010116420110143 [TESTED] N2 L: NO OWNER for
// МПРП
static const long long W_0120 = 135241991489803;
// N_GEN 0288 gp1.lst:323 OBJECT 3660017267104413 [TESTED] N2 R: NO OWNER for
// ГАШПРП
static const long long W_0121 = 136341824798720;
// N_GEN 0290 gp1.lst:325 OBJECT 3700021602200000 [PROVED]
static const long long W_0122 = 10995172507648;
// N_GEN 0291 gp1.lst:327 OBJECT 0240000326400000 [PROVED]
static const long long W_0123 = 549763154103;
// N_GEN 0293 gp1.lst:329 OBJECT 0010000034000267 [PROVED]
static const long long W_0124 = 123695720530074;
// N_GEN 0295 gp1.lst:331 OBJECT 3410004736700232 [PROVED]
static const long long W_0125 = 594763513856;
// N_GEN 0297 gp1.lst:333 OBJECT 0010517252600000 [TESTED] N2 L: NO OWNER for
// КАДР
static const long long W_0126 = 2336495800432;
// N_GEN 0299 gp1.lst:335 OBJECT 0042000200110160 [TESTED] N2 R: NO OWNER for Е3
static const long long W_0127 = 188016488488962;
// N_GEN 0301 gp1.lst:337 OBJECT 5260000000420002 [TESTED] N2 L: NO OWNER for
// ГП2А1
static const long long W_0128 = 620379177120;
// N_GEN 0303 gp1.lst:341 OBJECT 0011016136600240 [TESTED] N2 L: NO OWNER for Е2
static const long long W_0129 = 549755816570;
// N_GEN 0305 gp1.lst:343 OBJECT 0010000000005172 [TESTED] N2 R: NO OWNER for
// КАДР
static const long long W_0130 = 133043149471744;
// N_GEN 0307 gp1.lst:345 OBJECT 3620020552400000 [PROVED]
static const long long W_0131 = 98956046532722;
// N_GEN 0309 gp1.lst:347 OBJECT 2640000000100162 [TESTED] N2 R: NO OWNER for Е1
static const long long W_0132 = 551572058232;
// N_GEN 0311 gp1.lst:349 OBJECT 0010015420330170 [TESTED] N2 L: NO OWNER for Е7
static const long long W_0133 = 123698236428325;
// N_GEN 0315 gp1.lst:353 OBJECT 3410027534210045 [PROVED]
static const long long W_0134 = 123145762668733;
// N_GEN 0317 gp1.lst:355 OBJECT 3400003334100275 [PROVED]
static const long long W_0135 = 2062262800421;
// N_GEN 0319 gp1.lst:357 OBJECT 0036005034210045 [PROVED]
static const long long W_0136 = 123145787408410;
// N_GEN 0321 gp1.lst:359 OBJECT 3400003472400032 [PROVED]
static const long long W_0137 = 556198305901;
// N_GEN 0323 gp1.lst:361 OBJECT 0010060000120155 [TESTED] N2 L: NO OWNER for
// ШИФРАЦ
static const long long W_0138 = 6443040768;
// N_GEN 0325 gp1.lst:363 OBJECT 0000060002200000 [TESTED] N2 L: NO OWNER for
// ШИФРАЦ
static const long long W_0139 = 133043605602304;
// N_GEN 0326 gp1.lst:365 OBJECT 3620024066400000 [PROVED]
static const long long W_0140 = 231172763439118;
// N_GEN 0328 gp1.lst:367 OBJECT 6444003234450016 [PROVED]
static const long long W_0141 = 551300106530;
// N_GEN 0330 gp1.lst:369 OBJECT 0010013403004442 [TESTED] N2 L: NO OWNER for
// Е23
static const long long W_0142 = 10995173982392;
// N_GEN 0332 gp1.lst:371 OBJECT 0240000334100270 [PROVED]
static const long long W_0143 = 135792202645618;
// N_GEN 0334 gp1.lst:373 OBJECT 3670022600100162 [TESTED] N2 R: NO OWNER for Е1
static const long long W_0144 = 123148396691642;
// N_GEN 0336 gp1.lst:375 OBJECT 3400027034100272 [PROVED]
static const long long W_0145 = 123148421431463;
// N_GEN 0338 gp1.lst:377 OBJECT 3400027172400247 [PROVED]
static const long long W_0146 = 133042162761728;
// N_GEN 0340 gp1.lst:379 OBJECT 3620011266400000 [PROVED]
static const long long W_0147 = 11012346512357;
// N_GEN 0342 gp1.lst:381 OBJECT 0240200300101745 [TESTED] N2 R: NO OWNER for
// СТУСТР
static const long long W_0148 = 757222867941;
// N_GEN 0344 gp1.lst:383 OBJECT 0013011600001745 [TESTED] N2 L: NO OWNER for
// Е37
static const long long W_0149 = 136341791244288;
// N_GEN 0346 gp1.lst:385 OBJECT 3700021402200000 [PROVED]
static const long long W_0150 = 123698161954930;
// N_GEN 0347 gp1.lst:387 OBJECT 3410027100130162 [TESTED] N2 R: NO OWNER for Е1
static const long long W_0151 = 135792277061817;
// N_GEN 0349 gp1.lst:389 OBJECT 3670023234000271 [PROVED]
static const long long W_0152 = 136340683948032;
// N_GEN 0351 gp1.lst:391 OBJECT 3700011202200000 [PROVED]
static const long long W_0153 = 549770266695;
// N_GEN 0352 gp1.lst:393 OBJECT 0010000067104107 [TESTED] N2 R: NO OWNER for
// ТАЙМЕР
static const long long W_0154 = 257286106808320;
// N_GEN 0354 gp1.lst:395 OBJECT 7240002700100000 [PROVED]
static const long long W_0155 = 44997149699;
// N_GEN 0356 gp1.lst:397 OBJECT 0000517202402003 [TESTED] N2 L: NO OWNER for
// КАДР
static const long long W_0156 = 566482743374;
// N_GEN 0358 gp1.lst:399 OBJECT 0010174500130116 [TESTED] N2 L: NO OWNER for
// СТУСТР
static const long long W_0157 = 16726917504;
// N_GEN 0360 gp1.lst:401 OBJECT 0000174500100600 [TESTED] N2 L: NO OWNER for
// СТУСТР
static const long long W_0158 = 894779261312;
// N_GEN 0362 gp1.lst:403 OBJECT 0015012500000600 [TESTED] N2 L: NO OWNER for Е
static const long long W_0159 = 136341774467072;
// N_GEN 0364 gp1.lst:407 OBJECT 3700021302200000 [PROVED]
static const long long W_0160 = 123695485616290;
// N_GEN 0365 gp1.lst:409 OBJECT 3410003136600242 [PROVED]
static const long long W_0161 = 9895619103054;
// N_GEN 0367 gp1.lst:412 OBJECT 0220000067104516 [TESTED] N2 R: NO OWNER for
// ТБУФ
static const long long W_0162 = 11012346511753;
// N_GEN 0368 gp1.lst:413 OBJECT 0240200300100611 [TESTED] N2 R: NO OWNER for
// ШКПЛАН
static const long long W_0163 = 895181914505;
// N_GEN 0370 gp1.lst:415 OBJECT 0015015500000611 [TESTED] N2 L: NO OWNER for Е
static const long long W_0164 = 9895620151683;
// N_GEN 0372 gp1.lst:418 OBJECT 0220000073104603 [TESTED] N2 R: NO OWNER for
// ЗАНОСМ
static const long long W_0165 = 551618873672;
// N_GEN 0373 gp1.lst:419 OBJECT 0010015703004510 [TESTED] N2 L: NO OWNER for Е
static const long long W_0166 = 8253440;
// N_GEN 0375 gp1.lst:421 OBJECT 0000000037370000 [PROVED]
static const long long W_0167 = 4591944077071;
// N_GEN 0385 gp1.lst:431 OBJECT 0102644514407417 [PROVED]
static const long long W_0168 = 54048123138575;
// N_GEN 0386 gp1.lst:432 OBJECT 1422401713431017 [PROVED]
static const long long W_0169 = 16643787522065;
// N_GEN 0387 gp1.lst:433 OBJECT 0362145702600021 [PROVED]
static const long long W_0170 = 0;
// N_GEN 0388 gp1.lst:434 OBJECT 0000000000000000 [PROVED]
static const long long W_0171 = 0;
// N_GEN 0389 gp1.lst:435 OBJECT 0000000000000000 [PROVED]
static const long long W_0172 = 281337403539456;
// N_GEN 0390 gp1.lst:436 OBJECT 7775777000000000 [PROVED]
static const long long W_0173 = 281474708275200;
// N_GEN 0391 gp1.lst:437 OBJECT 7777776000000000 [PROVED]
static const long long W_0174 = 140806207832064;
// N_GEN 0392 gp1.lst:438 OBJECT 4001000000000000 [PROVED]
static const long long W_0175 = 140874927308800;
// N_GEN 0393 gp1.lst:439 OBJECT 4002000000000000 [PROVED]
static const long long W_0176 = 237494511599616;
// N_GEN 0394 gp1.lst:440 OBJECT 6600000000000000 [PROVED]
static const long long W_0177 = 30098325504;
// N_GEN 0395 gp1.lst:441 OBJECT 0000340200000000 [PROVED]
static const long long W_0178 = 12369539366912;
// N_GEN 0396 gp1.lst:442 OBJECT 0264000200000000 [PROVED]
static const long long W_0179 = 24739045179392;
// N_GEN 0397 gp1.lst:443 OBJECT 0550000200000000 [PROVED]
static const long long W_0180 = 26388279066624;
// N_GEN 0399 gp1.lst:445 OBJECT 0600000000000000 [PROVED]
static const long long W_0181 = 61572651155456;
// N_GEN 0400 gp1.lst:446 OBJECT 1600000000000000 [PROVED]
static const long long W_0182 = 2720;
// N_GEN 0401 gp1.lst:447 OBJECT 0000000000005240 [PROVED]
static const long long W_0183 = 0;
// N_GEN 0416 gp1.lst:462 OBJECT 0000000000000000 [PROVED]
static const long long W_0184 = 0;
// N_GEN 0417 gp1.lst:463 OBJECT 0000000000000000 [PROVED]
static const long long W_0185 = 281474976710648;
// N_GEN 0418 gp1.lst:464 OBJECT 7777777777777770 [PROVED]
static const long long W_0186 = 281474976710648;
// N_GEN 0419 gp1.lst:465 OBJECT 7777777777777770 [PROVED]
static const long long W_0187 = 281474959937535;
// N_GEN 0420 gp1.lst:466 OBJECT 7777777700007777 [PROVED]
static const long long W_0188 = 8;
// N_GEN 0421 gp1.lst:467 OBJECT 0000000000000010 [PROVED]
static const long long W_0189 = 0;
// N_GEN 0422 gp1.lst:468 OBJECT 0000000000000000 [PROVED]
static const long long W_0190 = 0;
// N_GEN 0425 gp1.lst:473 OBJECT 0000000000000000 [PROVED]
static const long long W_0191 = 123145679536181;
// N_GEN 0426 gp1.lst:474 OBJECT 3400002637000065 [PROVED]
static const long long W_0192 = 0;
// N_GEN 0428 gp1.lst:476 OBJECT 0000000000000000 [PROVED]
static const long long W_0193 = 0;
// N_GEN 0429 gp1.lst:477 OBJECT 0000000000000000 [PROVED]
static const long long W_0194 = 64;
// N_GEN 0430 gp1.lst:478 OBJECT 0000000000000100 [PROVED]
static const long long W_0195 = 384;
// N_GEN 0431 gp1.lst:479 OBJECT 0000000000000600 [PROVED]
static const long long W_0196 = 0;
// N_GEN 0432 gp1.lst:480 OBJECT 0000000000000000 [PROVED]
static const long long W_0197 = 0;
// N_GEN 0433 gp1.lst:481 OBJECT 0000000000000000 [PROVED]
static const long long W_0198 = 0;
// N_GEN 0434 gp1.lst:482 OBJECT 0000000000000000 [PROVED]
static const long long W_0199 = 0;
// N_GEN 0435 gp1.lst:483 OBJECT 0000000000000000 [PROVED]
static const long long W_0200 = 5440;
// N_GEN 0436 gp1.lst:484 OBJECT 0000000000012500 [PROVED]
static const long long W_0201 = 220764687616200;
// N_GEN 0437 gp1.lst:485 OBJECT 6214431062144310 [PROVED]
static const long long W_0202 = 217453217301957;
// N_GEN 0438 gp1.lst:486 OBJECT 6134270561342705 [PROVED]
static const long long W_0203 = 213037923549633;
// N_GEN 0439 gp1.lst:487 OBJECT 6034070160340701 [PROVED]
static const long long W_0204 = 594760401110;
// N_GEN 0440 gp1.lst:488 OBJECT 0010517236700326 [TESTED] N2 L: NO OWNER for
// КАДР
static const long long W_0205 = 123698312907388;
// N_GEN 0442 gp1.lst:490 OBJECT 3410030200005174 [TESTED] N2 R: NO OWNER for
// УТЕК
static const long long W_0206 = 123698061369446;
// N_GEN 0444 gp1.lst:492 OBJECT 3410026300360146 [PROVED]
static const long long W_0207 = 319907971181;
// N_GEN 0446 gp1.lst:494 OBJECT 0004517400040155 [TESTED] N2 L: NO OWNER for
// УТЕК
static const long long W_0208 = 133044868251648;
// N_GEN 0448 gp1.lst:496 OBJECT 3620035407100000 [PROVED]
static const long long W_0209 = 123148530909379;
// N_GEN 0450 gp1.lst:498 OBJECT 3400030034100303 [PROVED]
static const long long W_0210 = 45046827643;
// N_GEN 0452 gp1.lst:500 OBJECT 0000517500005173 [TESTED] N2 L: NO OWNER for
// ХМАХ
static const long long W_0211 = 123492934320342;
// N_GEN 0454 gp1.lst:502 OBJECT 3405036036700326 [PROVED]
static const long long W_0212 = 133044868251648;
// N_GEN 0456 gp1.lst:504 OBJECT 3620035407100000 [PROVED]
static const long long W_0213 = 123148540903424;
// N_GEN 0458 gp1.lst:506 OBJECT 3400030102200000 [PROVED]
static const long long W_0214 = 552188547358;
// N_GEN 0459 gp1.lst:508 OBJECT 0010022100110436 [TESTED] N2 L: NO OWNER for
// ГОД
static const long long W_0215 = 2199255023682;
// N_GEN 0461 gp1.lst:510 OBJECT 0040001564100102 [TESTED] N2 R: NO OWNER for
// Е48
static const long long W_0216 = 123767073997019;
// N_GEN 0463 gp1.lst:512 OBJECT 3411030436600333 [PROVED]
static const long long W_0217 = 138536845503;
// N_GEN 0465 gp1.lst:514 OBJECT 0002010134100277 [PROVED]
static const long long W_0218 = 123147516911687;
// N_GEN 0467 gp1.lst:516 OBJECT 3400020400020107 [PROVED]
static const long long W_0219 = 229249289064645;
// N_GEN 0470 gp1.lst:519 OBJECT 6410010234110305 [TESTED] N2 L: NO OWNER for
// Е48
static const long long W_0220 = 135243789009010;
// N_GEN 0472 gp1.lst:521 OBJECT 3660034600100162 [TESTED] N2 R: NO OWNER for Е1
static const long long W_0221 = 123148154470518;
// N_GEN 0474 gp1.lst:523 OBJECT 3400025200100166 [TESTED] N2 R: NO OWNER for
// П77777
static const long long W_0222 = 123148171250298;
// N_GEN 0476 gp1.lst:525 OBJECT 3400025300105172 [TESTED] N2 R: NO OWNER for
// КАДР
static const long long W_0223 = 135793544825468;
// N_GEN 0478 gp1.lst:527 OBJECT 3670034600105174 [TESTED] N2 R: NO OWNER for
// УТЕК
static const long long W_0224 = 2062641269372;
// N_GEN 0480 gp1.lst:529 OBJECT 0036007700005174 [TESTED] N2 R: NO OWNER for
// УТЕК
static const long long W_0225 = 594769207359;
// N_GEN 0482 gp1.lst:531 OBJECT 0010517300360077 [TESTED] N2 L: NO OWNER for
// ХТЕК
static const long long W_0226 = 45013273213;
// N_GEN 0484 gp1.lst:533 OBJECT 0000517300005175 [TESTED] N2 L: NO OWNER for
// ХТЕК
static const long long W_0227 = 123698279473215;
// N_GEN 0486 gp1.lst:537 OBJECT 3410030000360077 [PROVED]
static const long long W_0228 = 123148530909377;
// N_GEN 0488 gp1.lst:539 OBJECT 3400030034100301 [PROVED]
static const long long W_0229 = 2062648606913;
// N_GEN 0490 gp1.lst:541 OBJECT 0036007734000301 [PROVED]
static const long long W_0230 = 229249289064646;
// N_GEN 0493 gp1.lst:544 OBJECT 6410010234110306 [TESTED] N2 L: NO OWNER for
// Е48
static const long long W_0231 = 135243839340613;
// N_GEN 0495 gp1.lst:546 OBJECT 3660035100100105 [TESTED] N2 R: NO OWNER for
// Е48
static const long long W_0232 = 124041615638704;
// N_GEN 0497 gp1.lst:548 OBJECT 3415026034000260 [PROVED]
static const long long W_0233 = 229249289064647;
// N_GEN 0500 gp1.lst:551 OBJECT 6410010234110307 [TESTED] N2 L: NO OWNER for
// Е48
static const long long W_0234 = 258385239900360;
// N_GEN 0502 gp1.lst:553 OBJECT 7260000034100310 [PROVED]
static const long long W_0235 = 123148371230720;
// N_GEN 0504 gp1.lst:555 OBJECT 3400026673000000 [PROVED]
static const long long W_0236 = 124042698944514;
// N_GEN 0507 gp1.lst:558 OBJECT 3415036100370002 [PROVED]
static const long long W_0237 = 124111435198467;
// N_GEN 0509 gp1.lst:560 OBJECT 3416036200370003 [PROVED]
static const long long W_0238 = 123424223567990;
// N_GEN 0511 gp1.lst:562 OBJECT 3404036100120166 [TESTED] N2 R: NO OWNER for
// П77777
static const long long W_0239 = 620456837120;
// N_GEN 0513 gp1.lst:564 OBJECT 0011016607000000 [TESTED] N2 L: NO OWNER for
// П77777
static const long long W_0240 = 80;
// N_GEN gp1.lst:0 OBJECT 0000000000000120 [PROVED]
static const long long W_0241 = 228698418577408;
// N_GEN gp1.lst:0 OBJECT 6400000000000000 [PROVED]
static const long long W_0242 = 148159191842816;
// N_GEN gp1.lst:0 OBJECT 4154000000000000 [PROVED]
static const long long W_0243 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN gp1.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 240242250514432;
// N_GEN 0518 gp1.lst:572 OBJECT 6647770200100000 [PROVED]
static const long long W_0253 = 133045165228032;
// N_GEN 0520 gp1.lst:574 OBJECT 3620037564000000 [PROVED]
static const long long W_0254 = 133045166243840;
// N_GEN 0522 gp1.lst:576 OBJECT 3620037567700000 [PROVED]
static const long long W_0255 = 138645602304;
// N_GEN 0524 gp1.lst:578 OBJECT 0002010773000000 [PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, ".^")) return 0x8e;
    if (!strcmp(tok, "/")) return 0x0c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "3^")) return 0x83;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "8")) return 0x08;
    if (!strcmp(tok, "8^")) return 0x88;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "R")) return 0x47;
    if (!strcmp(tok, "÷")) return 0x54;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "З")) return 0x27;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "К^")) return 0xaa;
    if (!strcmp(tok, "Л^")) return 0xab;
    if (!strcmp(tok, "Н")) return 0x2d;
    if (!strcmp(tok, "Ч")) return 0x37;
    if (!strcmp(tok, "␤")) return 0x7c;
    if (!strcmp(tok, "⩾")) return 0x4f;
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
    // === SECTION: ИПЗГП1 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST gp1.lst:94 N_GEN 0077 КОМАНДА 0000000000 000000 ИПЗГП1
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0000, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST gp1.lst:95 N_GEN 0078 КОМАНДА 0140000000 000000 КОНД
// М41В’3’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0140000000000000
    // TEXT 6 _ _ _ _ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST gp1.lst:96 N_GEN 0079 КОМАНДА 0000000000 000000 КОНД
// (8)В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0002, f);
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0008, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0009, f);
    // === SECTION: МИ14 ===
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST gp1.lst:97 N_GEN 0080 КОМАНДА 0000000000 000000 МИ14 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST gp1.lst:98 N_GEN 0081 КОМАНДА 0000000000 000000 КОНД
// (5)В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0011, f);
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0012, f);
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0013, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0014, f);
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0015, f);
    // === SECTION: МИ6 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST gp1.lst:99 N_GEN 0082 КОМАНДА 0000000000 000000 МИ6 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0016, f);
    // === SECTION: МИ5 ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST gp1.lst:100 N_GEN 0083 КОМАНДА 0000000000 000000 МИ5 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0017, f);
    // === SECTION: МИ4 ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST gp1.lst:101 N_GEN 0084 КОМАНДА 0000000000 000000 МИ4 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0018, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST gp1.lst:102 N_GEN 0085 КОМАНДА 0000000000 000000 КОНД
// (2)В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0019, f);
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0020, f);
    // === SECTION: МИ1 ===
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST gp1.lst:103 N_GEN 0086 КОМАНДА 0000000000 000000 МИ1 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0021, f);
    // === SECTION: ЦИКЛ ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST gp1.lst:104 N_GEN 0087 КОМАНДА 0000000000 000001 ЦИКЛ КОНД
// В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    // TEXT _ _ _ _ _ 1
    emit_text_word(TEXT_01, f);
    // === SECTION: ГП103 ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST gp1.lst:105 N_GEN 0088 КОМАНДА 0102644503 621462 ГП103
// КОНД П’4НЕ ГТ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0102644503621462
    emit_word(W_0023, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST gp1.lst:106 N_GEN 0089 КОМАНДА 0362145702 600021 КОНД П’
// ГП-0↑’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362145702600021
    emit_word(W_0024, f);
    // === SECTION: РЯ2 ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST gp1.lst:107 N_GEN 0090 КОМАНДА 0000000000 000000 РЯ2 КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0025, f);
    // === SECTION: ГП109 ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST gp1.lst:108 N_GEN 0091 КОМАНДА 0100741703 607417 ГП109
// КОНД П’4 ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0100741703607417
    emit_word(W_0026, f);
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST gp1.lst:109 N_GEN 0092 КОМАНДА 1602406414 007417 КОНД
// П’ШИФР ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602406414007417
    emit_word(W_0027, f);
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST gp1.lst:110 N_GEN 0093 КОМАНДА 1162004410 033450 КОНД
// П’ЗАДАЧИ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1162004410033450
    // TEXT З А Д А Ч И
    emit_text_word(TEXT_02, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST gp1.lst:111 N_GEN 0094 КОМАНДА 0362504203 626440 КОНД П’
// КВ НА’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362504203626440
    emit_word(W_0029, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST gp1.lst:112 N_GEN 0095 КОМАНДА 0362145702 600021 КОНД П’
// ГП-0↑’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362145702600021
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST gp1.lst:113 N_GEN 0096 КОМАНДА 0000000000 000000 КОНД В’0’
// 17÷48РР.-КОПИЯ РЗ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST gp1.lst:114 N_GEN 0097 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0032, f);
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST gp1.lst:115 N_GEN 0098 КОМАНДА 4000000000 000000 КОНД
// М47В’1’ ВРЕМЯ РАБОТЫ ГП.
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    // TEXT 0^ _ _ _ _ _
    emit_text_word(TEXT_03, f);
    // === SECTION: РЯ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST gp1.lst:116 N_GEN 0099 КОМАНДА 0000000000 000000 РЯ КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0034, f);
    // === SECTION: КУСГП ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST gp1.lst:119 N_GEN 0102 КОМАНДА 0000000000 400124 КУСГП
// КОНД М17В’1’М2В’25’ ДЛЯ ЧТЕНИЯ 25-ГО ТР ИНФ МБ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400124
    // TEXT _ _ _ 2 _ ÷
    emit_text_word(TEXT_04, f);
    // === SECTION: .GЕ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST gp1.lst:121 N_GEN 0104 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0036, f);
    // === SECTION: ГП110 ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST gp1.lst:122 N_GEN 0105 КОМАНДА 0360741703 607417 ГП110
// КОНД П’ ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0037, f);
    // === SECTION: КУСГП1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST gp1.lst:123 N_GEN 0106 КОМАНДА 0000000000 400132 КУСГП1
// КОНД М17В’1’М2В’26’В’2’ ДЛЯ ГП4
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000400132
    emit_word(W_0038, f);
    // === SECTION: СБОИГП ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST gp1.lst:124 N_GEN 0107 КОМАНДА 0000000000 000000 СБОИГП
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST gp1.lst:125 N_GEN 0108 КОМАНДА 00 24 02003 УИА ’2003’ ГП В
// РАБОТЕ
// GENERATED/FROM-LST gp1.lst:126 N_GEN 0109 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 R: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100600
    // TEXT + 4 3 _ 1^ 0^
    emit_text_word(TEXT_05, f);
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST gp1.lst:127 N_GEN 0110 КОМАНДА 00 015 0000  ИЛИ   Е-РАБГП
// GENERATED/FROM-LST gp1.lst:128 N_GEN 0111 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: NO OWNER for Е
// GENERATED/N2 R: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015500000600
    emit_word(W_0041, f);
    // === SECTION: .ГП200 ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST gp1.lst:131 N_GEN 0114 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST gp1.lst:133 N_GEN 0116 КОМАНДА 00 010 0000  СЧ    МГРП
// GENERATED/N2 R: NO OWNER for МГРП
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240000300101455
    // TEXT + _ 3 _ 3^ Н
    emit_text_word(TEXT_06, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST gp1.lst:134 N_GEN 0117 КОМАНДА 00 011 0000  И     Е12
// GENERATED/FROM-LST gp1.lst:135 N_GEN 0118 КОМАНДА 00 036 0113  СДА   64+11
// GENERATED/N2 L: NO OWNER for Е12
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014700360113
    emit_word(W_0043, f);
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST gp1.lst:136 N_GEN 0119 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST gp1.lst:137 N_GEN 0120 КОМАНДА 00 040 0004  УИ    М4
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0012016200400004
    emit_word(W_0044, f);
    // === SECTION: .G112 ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST gp1.lst:140 N_GEN 0123 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST gp1.lst:141 N_GEN 0124 КОМАНДА 07 015 0036 10036 ИЛИ
// ГП109+4
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007034150036
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST gp1.lst:142 N_GEN 0125 КОМАНДА 07 000 0036 10036 ЗП
// ГП109+4
// GENERATED/FROM-LST gp1.lst:143 N_GEN 0126 КОМАНДА 07 000 0030 10030 ЗП
// ГП103+1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003634000030
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST gp1.lst:146 N_GEN 0127 КОМАНДА 07 000 0251 10251 ЗП
// ТЕКСТ+2
// GENERATED/FROM-LST gp1.lst:147 N_GEN 0128 КОМАНДА 07 22 00314 10314 МОДА
// ТИПРПГ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400025136200314
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST gp1.lst:149 N_GEN 0129 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000073100000
    emit_word(W_0048, f);
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST gp1.lst:150 N_GEN 0130 КОМАНДА 13 24 00000  УИА   (М13)
// GENERATED/FROM-LST gp1.lst:151 N_GEN 0131 КОМАНДА 00 010 0000 СЧ КАДР НАЧАЛО
// ГРАФИКА ИЛИ ПРОДОЛЖЕНИЕ
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5640000000105172
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST gp1.lst:152 N_GEN 0132 КОМАНДА 07 27 00077 10077 ПЕ ВЫЗОВ
// GENERATED/FROM-LST gp1.lst:153 N_GEN 0133 КОМАНДА 01 24 77776 УИА -2(М1) ВЫВ
// ПЕРА В ИСХ. Т-КУ ПЕРЕД
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670007706477776
    emit_word(W_0050, f);
    // === SECTION: .IЕ6 ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST gp1.lst:155 N_GEN 0135 КОМАНДА 14 24 00001 УИА 1(М14)
// ПОСТРОЕНИЕМ ГРАФИКА
// GENERATED/FROM-LST gp1.lst:158 N_GEN 0138 КОМАНДА 07 22 00070 10070 МОДА
// ИДИПОУ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240000136200070
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST gp1.lst:159 N_GEN 0139 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5240000002200000
    // TEXT К^ _ _ 9 _ _
    emit_text_word(TEXT_07, f);
    // === SECTION: ИДИПОХ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST gp1.lst:161 N_GEN 0140 КОМАНДА 00 010 0000 ИДИПОХ СЧ Е7
// ПРОГОН ПЕРА ДО ЧИСТОГО МЕСТА
// GENERATED/FROM-LST gp1.lst:163 N_GEN 0142 КОМАНДА 07 000 0267 10267  ЗП    УК
// GENERATED/N2 L: NO OWNER for Е7
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015434000267
    emit_word(W_0053, f);
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST gp1.lst:164 N_GEN 0143 КОМАНДА 00 010 0000 СЧ Е11 ОЖИДАТЬ
// СИ НЕ БОЛЕЕ 82 СЕК
// GENERATED/FROM-LST gp1.lst:165 N_GEN 0144 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 L: NO OWNER for Е11
// GENERATED/N2 R: NO OWNER for ТАЙМЕР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015067104107
    emit_word(W_0054, f);
    // === SECTION: .IЕ5 ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST gp1.lst:167 N_GEN 0146 КОМАНДА 07 30 00117 10117 ПБ ГП8В
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700011702200000
    // TEXT ␤ _ ⩾ 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: ИДИПОУ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST gp1.lst:169 N_GEN 0147 КОМАНДА 01 22 00000 ИДИПОУ МОДА
// (М1)
// GENERATED/FROM-LST gp1.lst:170 N_GEN 0148 КОМАНДА 07 010 0313 10313 СЧ ШАГХ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0620000034100313
    emit_word(W_0056, f);
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST gp1.lst:171 N_GEN 0149 КОМАНДА 07 000 0276 10276 ЗП БУФРПГ
// GENERATED/FROM-LST gp1.lst:172 N_GEN 0150 КОМАНДА 06 24 77701  УИА   -63(М6)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400027632477701
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST gp1.lst:173 N_GEN 0151 КОМАНДА 07 22 00106 10106 МОДА ГП8
// GENERATED/FROM-LST gp1.lst:174 N_GEN 0152 КОМАНДА 14 37 00000  ЦИКЛ  (М14)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010663700000
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST gp1.lst:175 N_GEN 0153 КОМАНДА 07 010 0301 10301 СЧ ЦИКЛХ
// ЧИСЛО ВЫДАВАЕМЫХ СЛОВ БУФРПГ
// GENERATED/FROM-LST gp1.lst:176 N_GEN 0154 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410030100400014
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST gp1.lst:177 N_GEN 0155 КОМАНДА 07 22 00106 10106 МОДА ГП8
// GENERATED/FROM-LST gp1.lst:178 N_GEN 0156 КОМАНДА 01 37 00000  ЦИКЛ  (М1)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620010607700000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST gp1.lst:179 N_GEN 0157 КОМАНДА 00 010 0000  СЧ    Е22
// GENERATED/FROM-LST gp1.lst:180 N_GEN 0158 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/N2 L: NO OWNER for Е22
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013500155172
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST gp1.lst:181 N_GEN 0159 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000517202200000
    emit_word(W_0062, f);
    // === SECTION: ВЫЗОВ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST gp1.lst:183 N_GEN 0160 КОМАНДА 07 22 00374 10374 ВЫЗОВ
// МОДА ОЧИСТЬ
// GENERATED/FROM-LST gp1.lst:184 N_GEN 0161 КОМАНДА 16 31 00000  ПВ    (М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620037473100000
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST gp1.lst:185 N_GEN 0162 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/FROM-LST gp1.lst:186 N_GEN 0163 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// УПРАВЛЕНИЯ. Ф-ЦИИ ГП: 1)ОПР. ТИ-
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016267104516
    emit_word(W_0064, f);
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST gp1.lst:187 N_GEN 0164 КОМАНДА 00 24 00003 УИА 3 ПА
// УПАКОВКИ, 2)СБОРКА КАДРА,
// GENERATED/FROM-LST gp1.lst:188 N_GEN 0165 КОМАНДА 00 036 0070 СДА 64-8 3)
// ПРЕОБ КАДРА В ПОСЛ. УК,
// COMMENT-SOURCE gp1.be:181 2)СБОРКА КАДРА,
// PROVENANCE lst-code PROVED  OBJECT 0240000300360070
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST gp1.lst:189 N_GEN 0166 КОМАНДА 00 040 0012 УИ М12 4)
// ЗАПОЛНЕНИЕ БУФРПГ.
// GENERATED/FROM-LST gp1.lst:190 N_GEN 0167 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001200400016
    // TEXT 2 _ + 2 _ .
    emit_text_word(TEXT_09, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST gp1.lst:191 N_GEN 0168 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST gp1.lst:192 N_GEN 0169 КОМАНДА 07 015 0046 10046 ИЛИ
// КУСГП1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007634150046
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST gp1.lst:193 N_GEN 0170 КОМАНДА 00 015 0000  ИЛИ   НОММБ1
// GENERATED/FROM-LST gp1.lst:194 N_GEN 0171 КОМАНДА 07 000 0031 10031 ЗП РЯ2
// GENERATED/N2 L: NO OWNER for НОММБ1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015060434000031
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST gp1.lst:195 N_GEN 0172 КОМАНДА 00 30  0000  ПБ    ФИЗОБМ
// GENERATED/N2 L: NO OWNER for ФИЗОБМ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300517602200000
    emit_word(W_0069, f);
    // === SECTION: ГП8 ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST gp1.lst:197 N_GEN 0173 КОМАНДА 00 24 00003 ГП8 УИА 3
// НАСТР. НА ВЫДАЧУ БУФРПГ.
// GENERATED/FROM-LST gp1.lst:198 N_GEN 0174 КОМАНДА 06 25 00100  СЛИА  64(М6)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000332500100
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST gp1.lst:199 N_GEN 0175 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST gp1.lst:200 N_GEN 0176 КОМАНДА 07 000 0026 10026 ЗП ЦИКЛ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042000634000026
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST gp1.lst:201 N_GEN 0177 КОМАНДА 05 24 77773  УИА   -5(М5)
// GENERATED/FROM-LST gp1.lst:202 N_GEN 0178 КОМАНДА 07 22 00276 10276 МОДА
// БУФРПГ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 2647777336200276
    emit_word(W_0072, f);
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST gp1.lst:203 N_GEN 0179 КОМАНДА 06 24 00000  УИА   (М6)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3240000002200000
    emit_word(W_0073, f);
    // === SECTION: ГП8А ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST gp1.lst:205 N_GEN 0180 КОМАНДА 07 010 0267 10267 ГП8А СЧ
// УК ПОВТОРЕНИЕ УК
// GENERATED/FROM-LST gp1.lst:206 N_GEN 0181 КОМАНДА 07 27 00116 10116 ПЕ ГП8Б
// ДА
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410026736700116
    emit_word(W_0074, f);
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST gp1.lst:207 N_GEN 0182 КОМАНДА 06 010 0000 СЧ (М6) ВЫД
// ПЕРВОГО УК ИЗ БУФРПГ.
// GENERATED/FROM-LST gp1.lst:208 N_GEN 0183 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3010000000360070
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST gp1.lst:211 N_GEN 0184 КОМАНДА 06 000 0000  ЗП    (М6)
// GENERATED/FROM-LST gp1.lst:212 N_GEN 0185 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3000000000310000
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST gp1.lst:213 N_GEN 0186 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST gp1.lst:214 N_GEN 0187 КОМАНДА 07 000 0267 10267  ЗП    УК
// GENERATED/N2 L: NO OWNER for П377
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054634000267
    emit_word(W_0077, f);
    // === SECTION: ГП8Б ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST gp1.lst:216 N_GEN 0189 КОМАНДА 00 010 0000 ГП8Б СЧ Е6
// ОЖИДАТЬ СИ НЕ БОЛЕЕ 2,5 СЕК.
// GENERATED/FROM-LST gp1.lst:217 N_GEN 0190 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 L: NO OWNER for Е6
// GENERATED/N2 R: NO OWNER for ТАЙМЕР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015567104107
    emit_word(W_0078, f);
    // === SECTION: ГП8В ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST gp1.lst:218 N_GEN 0191 КОМАНДА 00 033 4102 ГП8В УВВ ’4102’
// ОПРОС ГОТ-ТИ.
// GENERATED/FROM-LST gp1.lst:219 N_GEN 0192 КОМАНДА 04 011 0000  И     Е12(М4)
// GENERATED/N2 R: NO OWNER for Е12
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0033410220110147
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST gp1.lst:220 N_GEN 0193 КОМАНДА 07 26 00231 10231 ПО НЕТГТ2
// GENERATED/FROM-LST gp1.lst:221 N_GEN 0194 КОМАНДА 04 010 0000 СЧ Е16(М4)
// РАЗР. ПРЕР. ПО СИ РПГ.
// GENERATED/N2 R: NO OWNER for Е16
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660023120100143
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST gp1.lst:223 N_GEN 0195 КОМАНДА 15 31 0000 ПВ УСТПРП(М15)
// GENERATED/N2 R: NO OWNER for УСТПРП
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104377
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST gp1.lst:224 N_GEN 0196 КОМАНДА 07 22 00166 10166 МОДА ГП20
// ГП20 -АДР ВХОДА
// GENERATED/FROM-LST gp1.lst:225 N_GEN 0197 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620016672400000
    emit_word(W_0082, f);
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST gp1.lst:226 N_GEN 0198 КОМАНДА 07 010 0267 10267  СЧ    УК
// GENERATED/FROM-LST gp1.lst:227 N_GEN 0199 КОМАНДА 04 033 0170 УВВ ’170’(М4)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410026720330170
    emit_word(W_0083, f);
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST gp1.lst:228 N_GEN 0200 КОМАНДА 00 30 0000 ПБ ТБУФ13
// ЗАКРЫТИЕ ГП1 В ШГ.
// GENERATED/N2 L: NO OWNER for ТБУФ13
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300454002200000
    emit_word(W_0084, f);
    // === SECTION: ГП13 ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST gp1.lst:232 N_GEN 0203 КОМАНДА 00 037 0003 ГП13 РЖА 3 ВХОД
// ПО ПРЕРЫВАНИЮ
// GENERATED/FROM-LST gp1.lst:233 N_GEN 0204 КОМАНДА 00 010 0000 СЧ ШКДТ+6 БУД.-
// НА 2,5 СЕК.
// GENERATED/N2 R: NO OWNER for ШКДТ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0037000300103335
    emit_word(W_0085, f);
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST gp1.lst:234 N_GEN 0205 КОМАНДА 17 015 0274 10274 ИЛИ ЕШГГП
// GENERATED/FROM-LST gp1.lst:235 N_GEN 0206 КОМАНДА 00 000 0000  ЗП    ШКДТ+6
// GENERATED/N2 R: NO OWNER for ШКДТ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7415027400003335
    emit_word(W_0086, f);
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST gp1.lst:236 N_GEN 0207 КОМАНДА 00 010 0000 СЧ 0 НА СЛУЧАЙ
// ПОВТОРЕНИЯ УК
// GENERATED/FROM-LST gp1.lst:237 N_GEN 0208 КОМАНДА 17 000 0270 10270 ЗП ТЕКБЫЛ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000270
    emit_word(W_0087, f);
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST gp1.lst:238 N_GEN 0209 КОМАНДА 00 033 4102 УВВ ’4102’
// ОПРОС ГОТ-ТИ
// GENERATED/FROM-LST gp1.lst:239 N_GEN 0210 КОМАНДА 17 23 00022 10022 МОД МИ4
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0033410276300022
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST gp1.lst:240 N_GEN 0211 КОМАНДА 00 011 0000  И     Е12
// GENERATED/FROM-LST gp1.lst:241 N_GEN 0212 КОМАНДА 17 26 00161 10161 ПО НЕТГТ
// GENERATED/N2 L: NO OWNER for Е12
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011014776600161
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST gp1.lst:242 N_GEN 0213 КОМАНДА 17 23 00022 10022 МОД МИ4
// ОПРОС ЗАТОРОВ.
// GENERATED/FROM-LST gp1.lst:243 N_GEN 0214 КОМАНДА 00 033 4170  УВВ   ’4170’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630002200334170
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST gp1.lst:244 N_GEN 0215 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST gp1.lst:245 N_GEN 0216 КОМАНДА 17 27 00152 10152 ПЕ ЗАТОР
// GENERATED/N2 L: NO OWNER for П3
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011051376700152
    emit_word(W_0091, f);
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST gp1.lst:246 N_GEN 0217 КОМАНДА 17 010 0021 10021 СЧ МИ5
// GENERATED/FROM-LST gp1.lst:247 N_GEN 0218 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410002100400015
    emit_word(W_0092, f);
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST gp1.lst:248 N_GEN 0219 КОМАНДА 17 010 0020 10020 СЧ МИ6
// GENERATED/FROM-LST gp1.lst:249 N_GEN 0220 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410002000400016
    emit_word(W_0093, f);
    // === SECTION: .IЕ4 ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST gp1.lst:252 N_GEN 0223 КОМАНДА 17 22 00143 10143 МОДА
// ВЫДУК
// GENERATED/FROM-LST gp1.lst:254 N_GEN 0225 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7620014367700000
    emit_word(W_0094, f);
    // === SECTION: .IЕ8 ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST gp1.lst:255 N_GEN 0226 КОМАНДА 15 25 77773 СЛИА -5(М15)
// НАСТР НА ПЕРВЫЙ БАЙТ.
// GENERATED/FROM-LST gp1.lst:258 N_GEN 0229 КОМАНДА 16 25 00001 СЛИА 1(М16)
// НАСТР НА СЛЕД ЯЧ. БУФРПГ.
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6657777372500001
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST gp1.lst:259 N_GEN 0230 КОМАНДА 17 010 0026 10026 СЧ ЦИКЛ
// GENERATED/FROM-LST gp1.lst:260 N_GEN 0231 КОМАНДА 00 005 0000  ВЧ    Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7410002600050162
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST gp1.lst:261 N_GEN 0232 КОМАНДА 17 000 0026 10026 ЗП ЦИКЛ
// GENERATED/FROM-LST gp1.lst:262 N_GEN 0233 КОМАНДА 17 010 0026 10026 СЧ ЦИКЛ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7400002674100026
    emit_word(W_0097, f);
    // === SECTION: .IЕ3 ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST gp1.lst:264 N_GEN 0235 КОМАНДА 17 26 00162 10162 ПО ОТКРОЙ
// БУФРПГ ВЫДАН.
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7660016202200000
    emit_word(W_0098, f);
    // === SECTION: ВЫДУК ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST gp1.lst:268 N_GEN 0238 КОМАНДА 16 010 0000 ВЫДУК СЧ (М16)
// GENERATED/FROM-LST gp1.lst:269 N_GEN 0239 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010000000360070
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST gp1.lst:270 N_GEN 0240 КОМАНДА 16 000 0000  ЗП    (М16)
// GENERATED/FROM-LST gp1.lst:271 N_GEN 0241 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7000000000310000
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST gp1.lst:272 N_GEN 0242 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST gp1.lst:273 N_GEN 0243 КОМАНДА 17 000 0267 10267  ЗП    УК
// GENERATED/N2 L: NO OWNER for П377
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011054674000267
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST gp1.lst:277 N_GEN 0245 КОМАНДА 17 23 00022 10022 МОД МИ4
// GENERATED/FROM-LST gp1.lst:278 N_GEN 0246 КОМАНДА 00 033 0170  УВВ   ’170’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630002200330170
    emit_word(W_0102, f);
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST gp1.lst:279 N_GEN 0247 КОМАНДА 00 042 0015  СЧИ   М15
// GENERATED/FROM-LST gp1.lst:280 N_GEN 0248 КОМАНДА 17 000 0021 10021 ЗП МИ5
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001574000021
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST gp1.lst:281 N_GEN 0249 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST gp1.lst:282 N_GEN 0250 КОМАНДА 17 000 0020 10020 ЗП МИ6
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001674000020
    emit_word(W_0104, f);
    // === SECTION: .IЕ1 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST gp1.lst:286 N_GEN 0254 КОМАНДА 00 30  0000  ПБ    БМВ
// GENERATED/N2 L: NO OWNER for БМВ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300375002200000
    emit_word(W_0105, f);
    // === SECTION: ЗАТОР ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST gp1.lst:290 N_GEN 0257 КОМАНДА 00 010 0000 ЗАТОР СЧ КАДР
// GENERATED/FROM-LST gp1.lst:291 N_GEN 0258 КОМАНДА 17 27 00161 10161 ПЕ НЕТГТ
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010517276700161
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST gp1.lst:292 N_GEN 0259 КОМАНДА 17 23 00022 10022 МОД МИ4
// GENERATED/FROM-LST gp1.lst:293 N_GEN 0260 КОМАНДА 00 033 4170  УВВ   ’4170’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7630002200334170
    emit_word(W_0107, f);
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST gp1.lst:294 N_GEN 0261 КОМАНДА 00 011 0000  И     Е1
// GENERATED/FROM-LST gp1.lst:295 N_GEN 0262 КОМАНДА 17 27 00162 10162 ПЕ ОТКРОЙ
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016276700162
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST gp1.lst:296 N_GEN 0263 КОМАНДА 17 010 0300 10300 СЧ ЦИКЛ1
// НАСТР. НА ДВИЖЕНИЕ ОТ ЗАТОРА.
// GENERATED/FROM-LST gp1.lst:297 N_GEN 0264 КОМАНДА 17 000 0012 10012 ЗП МИ14
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410030074000012
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST gp1.lst:298 N_GEN 0265 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST gp1.lst:299 N_GEN 0266 КОМАНДА 17 000 0025 10025 ЗП МИ1
// GENERATED/N2 L: NO OWNER for ВСЕЕД
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010016374000025
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST gp1.lst:300 N_GEN 0267 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST gp1.lst:301 N_GEN 0268 КОМАНДА 17 000 0276 10276 ЗП БУФРПГ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000074000276
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST gp1.lst:302 N_GEN 0269 КОМАНДА 17 30 00162 10162 ПБ ОТКРОЙ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700016202200000
    emit_word(W_0112, f);
    // === SECTION: НЕТГТ ===
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST gp1.lst:304 N_GEN 0270 КОМАНДА 00 010 0000 НЕТГТ СЧ Е48
// GENERATED/FROM-LST gp1.lst:305 N_GEN 0271 КОМАНДА 17 000 0047 10047 ЗП СБОИГП
// GENERATED/N2 L: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010010374000047
    emit_word(W_0113, f);
    // === SECTION: ОТКРОЙ ===
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST gp1.lst:306 N_GEN 0272 КОМАНДА 00 010 0000 ОТКРОЙ СЧ ШГ
// ОТКРЫТИЕ ГП1 В ШГ.
// GENERATED/FROM-LST gp1.lst:307 N_GEN 0273 КОМАНДА 17 015 0274 10274 ИЛИ ЕШГГП
// GENERATED/N2 L: NO OWNER for ШГ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010044474150274
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST gp1.lst:308 N_GEN 0274 КОМАНДА 00 000 0000  ЗП    ШГ
// GENERATED/FROM-LST gp1.lst:309 N_GEN 0275 КОМАНДА 17 23 00022 10022 МОД МИ4
// ЗАПРЕТ. ПРЕР ОТ РПГ
// GENERATED/N2 L: NO OWNER for ШГ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000044476300022
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST gp1.lst:310 N_GEN 0276 КОМАНДА 00 010 0000  СЧ    Е16
// GENERATED/FROM-LST gp1.lst:311 N_GEN 0277 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// GENERATED/N2 L: NO OWNER for Е16
// GENERATED/N2 R: NO OWNER for ГАШПРП
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010014367104413
    emit_word(W_0116, f);
    // === SECTION: .IЕ ===
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST gp1.lst:312 N_GEN 0278 КОМАНДА 00 30  0000  ПБ    ТВ18
// GENERATED/N2 L: NO OWNER for ТВ18
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0300420102200000
    // TEXT / 8 1^ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: ГП20 ===
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST gp1.lst:319 N_GEN 0284 КОМАНДА 00 010 0000 ГП20 СЧ 0 ВХОД
// В ГП2 ПОСЛЕ ВЫДАЧИ И АВАРИИ
// GENERATED/FROM-LST gp1.lst:320 N_GEN 0285 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// ОТМЕНА БУДИЛ
// GENERATED/N2 R: NO OWNER for ТАЙМЕР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104107
    // TEXT _ 0^ _ "^ 8^ R
    emit_text_word(TEXT_11, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST gp1.lst:321 N_GEN 0286 КОМАНДА 00 010 0000  СЧ    МПРП
// GENERATED/FROM-LST gp1.lst:322 N_GEN 0287 КОМАНДА 04 011 0000  И     Е16(М4)
// GENERATED/N2 L: NO OWNER for МПРП
// GENERATED/N2 R: NO OWNER for Е16
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010116420110143
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST gp1.lst:323 N_GEN 0288 КОМАНДА 07 26 00172 10172 ПО СИБЫЛО
// GENERATED/FROM-LST gp1.lst:324 N_GEN 0289 КОМАНДА 15 31 0000 ПВ ГАШПРП(М15)
// ЗАПРЕТ. ПРЕР.ОТ РПГ.
// GENERATED/N2 R: NO OWNER for ГАШПРП
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660017267104413
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST gp1.lst:325 N_GEN 0290 КОМАНДА 07 30 00216 10216 ПБ НЕТСИ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700021602200000
    // TEXT ␤ _ .^ 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: СИБЫЛО ===
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST gp1.lst:327 N_GEN 0291 КОМАНДА 00 24 00003  СИБЫЛО УИА   3
// GENERATED/FROM-LST gp1.lst:328 N_GEN 0292 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000326400000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST gp1.lst:329 N_GEN 0293 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST gp1.lst:330 N_GEN 0294 КОМАНДА 07 000 0267 10267  ЗП    УК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000034000267
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST gp1.lst:331 N_GEN 0295 КОМАНДА 07 010 0047 10047 СЧ СБОИГП
// GENERATED/FROM-LST gp1.lst:332 N_GEN 0296 КОМАНДА 07 27 00232 10232 ПЕ НЕТГТ1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410004736700232
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST gp1.lst:333 N_GEN 0297 КОМАНДА 00 010 0000 СЧ КАДР ПЕРО
// ИЩЕТ ЧИСТОЕ МЕСТО.
// GENERATED/FROM-LST gp1.lst:334 N_GEN 0298 КОМАНДА 12 26 00000 ПО (М12) ДА.
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010517252600000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST gp1.lst:335 N_GEN 0299 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST gp1.lst:336 N_GEN 0300 КОМАНДА 00 011 0000  И     Е3
// GENERATED/N2 R: NO OWNER for Е3
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0042000200110160
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST gp1.lst:337 N_GEN 0301 КОМАНДА 12 26 0000 ПО
// ГП2А1-ГП2(М12) НЕ КОНЕЦ ТРАКТА
// GENERATED/FROM-LST gp1.lst:338 N_GEN 0302 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: NO OWNER for ГП2А1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 5260000000420002
    // TEXT Л^ _ _ 2 А 2
    emit_text_word(TEXT_13, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST gp1.lst:341 N_GEN 0303 КОМАНДА 00 011 0000  И     Е2
// GENERATED/FROM-LST gp1.lst:342 N_GEN 0304 КОМАНДА 07 26 00240 10240 ПО ОТКАЗ
// НЕ КОНЕЦ ГРАФИКА
// GENERATED/N2 L: NO OWNER for Е2
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016136600240
    emit_word(W_0128, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST gp1.lst:343 N_GEN 0305 КОМАНДА 00 010 0000 КОНЕЦ СЧ 0 ВЫКЛ
// ДВИГАТ, ПОДНЯТЬ ПЕРО.
// GENERATED/FROM-LST gp1.lst:344 N_GEN 0306 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// COMMENT-SOURCE gp1.be:336 ПОДНЯТЬ ПЕРО.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000000005172
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST gp1.lst:345 N_GEN 0307 КОМАНДА 07 22 00205 10205 МОДА
// КОНЕЦ1
// GENERATED/FROM-LST gp1.lst:346 N_GEN 0308 КОМАНДА 12 24 00000  УИА   (М12)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620020552400000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST gp1.lst:347 N_GEN 0309 КОМАНДА 05 24 00000  УИА   (М5)
// GENERATED/FROM-LST gp1.lst:348 N_GEN 0310 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 2640000000100162
    emit_word(W_0131, f);
    // === SECTION: ЗАМ1 ===
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST gp1.lst:349 N_GEN 0311 КОМАНДА 00 010 0000 ЗАМ1 СЧ Е7
// GENERATED/FROM-LST gp1.lst:351 N_GEN 0313 КОМАНДА 04 033 0170 УВВ ’170’(М4)
// GENERATED/N2 L: NO OWNER for Е7
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015420330170
    emit_word(W_0132, f);
    // === SECTION: КОНЕЦ1 ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST gp1.lst:353 N_GEN 0315 КОМАНДА 07 010 0275 10275 КОНЕЦ1 СЧ
// ШИФРГП
// GENERATED/FROM-LST gp1.lst:354 N_GEN 0316 КОМАНДА 07 021 0045 10045 РЗБ ГП110
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410027534210045
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST gp1.lst:355 N_GEN 0317 КОМАНДА 07 000 0033 10033 ЗП
// ГП109+1
// GENERATED/FROM-LST gp1.lst:356 N_GEN 0318 КОМАНДА 07 010 0275 10275 СЧ ШИФРГП
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003334100275
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST gp1.lst:357 N_GEN 0319 КОМАНДА 00 036 0050  СДА   64-24
// GENERATED/FROM-LST gp1.lst:358 N_GEN 0320 КОМАНДА 07 021 0045 10045 РЗБ ГП110
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036005034210045
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST gp1.lst:359 N_GEN 0321 КОМАНДА 07 000 0034 10034 ЗП
// ГП109+2
// GENERATED/FROM-LST gp1.lst:360 N_GEN 0322 КОМАНДА 16 24 00032 УИА
// ГП109-ГП1(М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400003472400032
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST gp1.lst:361 N_GEN 0323 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/FROM-LST gp1.lst:362 N_GEN 0324 КОМАНДА 00 012 0000  НТЖ   Е-РАБГП
// GENERATED/N2 L: NO OWNER for ШИФРАЦ
// GENERATED/N2 R: NO OWNER for Е
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010060000120155
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST gp1.lst:363 N_GEN 0325 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000060002200000
    // TEXT _ 1 0^ 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: ВЫЗТТ ===
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST gp1.lst:365 N_GEN 0326 КОМАНДА 07 22 00240 10240 ВЫЗТТ
// МОДА ОТКАЗ ВОЗВРАТ НА ОТКАЗ
// GENERATED/FROM-LST gp1.lst:366 N_GEN 0327 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620024066400000
    emit_word(W_0139, f);
    // === SECTION: ВЫЗТТ1 ===
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST gp1.lst:367 N_GEN 0328 КОМАНДА 15 044 0032 ВЫЗТТ1 УИИ
// ’32’(М15)
// GENERATED/FROM-LST gp1.lst:368 N_GEN 0329 КОМАНДА 07 045 0016  СЛИ   М16(М7)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444003234450016
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST gp1.lst:369 N_GEN 0330 КОМАНДА 00 010 0000  СЧ    Е23
// GENERATED/FROM-LST gp1.lst:370 N_GEN 0331 КОМАНДА 00 30  0000  ПБ    ТВ40
// GENERATED/N2 L: NO OWNER for Е23
// GENERATED/N2 R: NO OWNER for ТВ40
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010013403004442
    // TEXT _ 0^ " / 9 В
    emit_text_word(TEXT_15, f);
    // === SECTION: НЕТСИ ===
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST gp1.lst:371 N_GEN 0332 КОМАНДА 00 24 00003 НЕТСИ УИА 3
// ОРГАНИЗАЦ ПОВТ ВЫД УК
// GENERATED/FROM-LST gp1.lst:372 N_GEN 0333 КОМАНДА 07 010 0270 10270 СЧ ТЕКБЫЛ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0240000334100270
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST gp1.lst:373 N_GEN 0334 КОМАНДА 07 27 00226 10226 ПЕ НЕТСИ1
// GENERATED/FROM-LST gp1.lst:374 N_GEN 0335 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670022600100162
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST gp1.lst:375 N_GEN 0336 КОМАНДА 07 000 0270 10270 ЗП ТЕКБЫЛ
// GENERATED/FROM-LST gp1.lst:376 N_GEN 0337 КОМАНДА 07 010 0272 10272 СЧ ЧСБСИ1
// МАКСИМАЛЬНОЕ ЧИСЛО ПОВТОР ОДНОГО УК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400027034100272
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST gp1.lst:377 N_GEN 0338 КОМАНДА 07 000 0271 10271 ЗП ЧСБСИ
// GENERATED/FROM-LST gp1.lst:378 N_GEN 0339 КОМАНДА 16 24 00247 УИА
// ТЕКСТ-ГП1(М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400027172400247
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST gp1.lst:379 N_GEN 0340 КОМАНДА 07 22 00112 10112 МОДА ГП8А
// ПОСЛЕ ТТ ВОЗВРАТ ГП8А
// GENERATED/FROM-LST gp1.lst:380 N_GEN 0341 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620011266400000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST gp1.lst:381 N_GEN 0342 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/FROM-LST gp1.lst:382 N_GEN 0343 КОМАНДА 00 010 0000  СЧ    СТУСТР+6
// GENERATED/N2 R: NO OWNER for СТУСТР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300101745
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST gp1.lst:383 N_GEN 0344 КОМАНДА 00 013 0000  СЛЦ   Е37
// GENERATED/FROM-LST gp1.lst:384 N_GEN 0345 КОМАНДА 00 000 0000  ЗП    СТУСТР+6
// GENERATED/N2 L: NO OWNER for Е37
// GENERATED/N2 R: NO OWNER for СТУСТР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0013011600001745
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST gp1.lst:385 N_GEN 0346 КОМАНДА 07 30 00214 10214 ПБ ВЫЗТТ1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700021402200000
    emit_word(W_0149, f);
    // === SECTION: НЕТСИ1 ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST gp1.lst:387 N_GEN 0347 КОМАНДА 07 010 0271 10271 НЕТСИ1 СЧ
// ЧСБСИ ПОВТОР УК БЕЗ ВЫД ТЕКСТА.
// GENERATED/FROM-LST gp1.lst:388 N_GEN 0348 КОМАНДА 00 013 0000  СЛЦ   Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410027100130162
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST gp1.lst:389 N_GEN 0349 КОМАНДА 07 27 00232 10232 ПЕ НЕТГТ1
// СБОЕВ МНОГО
// GENERATED/FROM-LST gp1.lst:390 N_GEN 0350 КОМАНДА 07 000 0271 10271 ЗП ЧСБСИ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3670023234000271
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST gp1.lst:391 N_GEN 0351 КОМАНДА 07 30 00112 10112 ПБ ГП8А
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700011202200000
    emit_word(W_0152, f);
    // === SECTION: НЕТГТ2 ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST gp1.lst:393 N_GEN 0352 КОМАНДА 00 010 0000  НЕТГТ2 СЧ
// GENERATED/FROM-LST gp1.lst:394 N_GEN 0353 КОМАНДА 15 31 0000 ПВ ТАЙМЕР(М15)
// GENERATED/N2 R: NO OWNER for ТАЙМЕР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010000067104107
    emit_word(W_0153, f);
    // === SECTION: НЕТГТ1 ===
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST gp1.lst:395 N_GEN 0354 КОМАНДА 16 24 00027 НЕТГТ1 УИА
// ГП103-ГП1(М16)
// GENERATED/FROM-LST gp1.lst:396 N_GEN 0355 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240002700100000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST gp1.lst:397 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/FROM-LST gp1.lst:398 N_GEN 0357 КОМАНДА 00 24 02003  УИА   ’2003’
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000517202402003
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST gp1.lst:399 N_GEN 0358 КОМАНДА 00 010 0000  СЧ    СТУСТР+6
// GENERATED/FROM-LST gp1.lst:400 N_GEN 0359 КОМАНДА 00 013 0000  СЛЦ   Е37
// GENERATED/N2 L: NO OWNER for СТУСТР
// GENERATED/N2 R: NO OWNER for Е37
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010174500130116
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST gp1.lst:401 N_GEN 0360 КОМАНДА 00 000 0000  ЗП    СТУСТР+6
// GENERATED/FROM-LST gp1.lst:402 N_GEN 0361 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 L: NO OWNER for СТУСТР
// GENERATED/N2 R: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000174500100600
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST gp1.lst:403 N_GEN 0362 КОМАНДА 00-01500006 ИЛИ Е-24-РАБГП
// GENERATED/FROM-LST gp1.lst:406 N_GEN 0363 КОМАНДА 00 000 0000  ЗП    ШИФРАЦ
// GENERATED/N2 L: NO OWNER for Е
// GENERATED/N2 R: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015012500000600
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST gp1.lst:407 N_GEN 0364 КОМАНДА 07 30 00213 10213 ПБ ВЫЗТТ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3700021302200000
    emit_word(W_0159, f);
    // === SECTION: ОТКАЗ ===
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST gp1.lst:409 N_GEN 0365 КОМАНДА 07 010 0031 10031 ОТКАЗ СЧ
// РЯ2 ОТКАЗ ОТ ГП2.
// GENERATED/FROM-LST gp1.lst:410 N_GEN 0366 КОМАНДА 07 26 00242 10242 ПО ОТКАЗН
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410003136600242
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST gp1.lst:412 N_GEN 0367 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000067104516
    emit_word(W_0161, f);
    // === SECTION: ОТКАЗН ===
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST gp1.lst:413 N_GEN 0368 КОМАНДА 00 24 02003 ОТКАЗН УИА
// ’2003’ ОТКАЗ ОТ САМОГО СЕБЯ
// GENERATED/FROM-LST gp1.lst:414 N_GEN 0369 КОМАНДА 00 010 0000 СЧ ШКПЛАН ЕСТЬ
// РАБОТА ПЛАНИР.
// GENERATED/N2 R: NO OWNER for ШКПЛАН
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0240200300100611
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST gp1.lst:415 N_GEN 0370 КОМАНДА 00 015 0000  ИЛИ   Е-РАБГП
// GENERATED/FROM-LST gp1.lst:416 N_GEN 0371 КОМАНДА 00 000 0000  ЗП    ШКПЛАН
// GENERATED/N2 L: NO OWNER for Е
// GENERATED/N2 R: NO OWNER for ШКПЛАН
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0015015500000611
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST gp1.lst:418 N_GEN 0372 КОМАНДА 16 31 0000 ПВ ЗАНОСМ(М16)
// ВРЕМЯ ГП1 ГП2 НА МАТЕМАТ
// GENERATED/N2 R: NO OWNER for ЗАНОСМ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000073104603
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST gp1.lst:419 N_GEN 0373 КОМАНДА 00 010 0000  СЧ    Е-РШГГП
// GENERATED/FROM-LST gp1.lst:420 N_GEN 0374 КОМАНДА 00 30  0000  ПБ    БЛИСКН
// GENERATED/N2 L: NO OWNER for Е
// GENERATED/N2 R: NO OWNER for БЛИСКН
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010015703004510
    emit_word(W_0165, f);
    // === SECTION: П3737 ===
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST gp1.lst:421 N_GEN 0375 КОМАНДА 0000000037 370000 П3737
// КОНД М12В’3737’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000037370000
    emit_word(W_0166, f);
    // === SECTION: ТЕКСТ ===
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST gp1.lst:431 N_GEN 0385 КОМАНДА 0102644514 407417 ТЕКСТ
// КОНД П’4НЕТ ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0102644514407417
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST gp1.lst:432 N_GEN 0386 КОМАНДА 1422401713 431017 КОНД П’СИ
// ОТ ’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422401713431017
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST gp1.lst:433 N_GEN 0387 КОМАНДА 0362145702 600021 КОНД П’
// ГП-0↑’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362145702600021
    emit_word(W_0169, f);
    // === SECTION: ЦЕНАШ1 ===
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST gp1.lst:434 N_GEN 0388 КОМАНДА 0000000000 000000 ЦЕНАШ1
// КОНД В’0’ ИЛИ В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0170, f);
    // === SECTION: ЦЕНАШ ===
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST gp1.lst:435 N_GEN 0389 КОМАНДА 0000000000 000000 ЦЕНАШ
// КОНД В’0’ ИЛИ В’77777’ ,ЕСЛИ ШАГ 0.0625 ММ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST gp1.lst:436 N_GEN 0390 КОМАНДА 7775777000 000000 КОНД
// В’7775777000000000’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7775777000000000
    emit_word(W_0172, f);
    // === SECTION: С ===
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST gp1.lst:437 N_GEN 0391 КОМАНДА 7777776000 000000 С КОНД
// В’7777776000000000’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777776000000000
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST gp1.lst:438 N_GEN 0392 КОМАНДА 4001000000 000000 КОНД
// М47В’1’М36В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4001000000000000
    emit_word(W_0174, f);
    // === SECTION: Е48Е38 ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST gp1.lst:439 N_GEN 0393 КОМАНДА 4002000000 000000 Е48Е38
// КОНД М47В’1’М37В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4002000000000000
    emit_word(W_0175, f);
    // === SECTION: ЦВЕТА ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST gp1.lst:440 N_GEN 0394 КОМАНДА 6600000000 000000 ЦВЕТА
// КОНД М43В’33’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6600000000000000
    emit_word(W_0176, f);
    // === SECTION: ГОЛО12 ===
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST gp1.lst:441 N_GEN 0395 КОМАНДА 0000340200 000000 ГОЛО12
// КОНД М28В’160’М25В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340200000000
    emit_word(W_0177, f);
    // === SECTION: ПЕРО12 ===
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST gp1.lst:442 N_GEN 0396 КОМАНДА 0264000200 000000 ПЕРО12
// КОНД М38В’55’М25В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0264000200000000
    emit_word(W_0178, f);
    // === SECTION: ПЕРО13 ===
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST gp1.lst:443 N_GEN 0397 КОМАНДА 0550000200 000000 ПЕРО13
// КОНД М38В’132’М25В’1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0550000200000000
    emit_word(W_0179, f);
    // === SECTION: Е45П44 ===
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST gp1.lst:445 N_GEN 0399 КОМАНДА 0600000000 000000 Е45П44
// КОНД М43В’3’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0600000000000000
    emit_word(W_0180, f);
    // === SECTION: Е46П44 ===
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST gp1.lst:446 N_GEN 0400 КОМАНДА 1600000000 000000 Е46П44
// КОНД М43В’7’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1600000000000000
    emit_word(W_0181, f);
    // === SECTION: ШИРБУМ ===
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST gp1.lst:447 N_GEN 0401 КОМАНДА 0000000000 005240 ШИРБУМ
// КОНД В’5240’ ШИРИНА БУМАГИ (НЕ ШИРОКОГО РПГ)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000005240
    emit_word(W_0182, f);
    // === SECTION: УК ===
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST gp1.lst:462 N_GEN 0416 КОМАНДА 0000000000 000000 УК КОНД
// В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0183, f);
    // === SECTION: ТЕКБЫЛ ===
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST gp1.lst:463 N_GEN 0417 КОМАНДА 0000000000 000000 ТЕКБЫЛ
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0184, f);
    // === SECTION: ЧСБСИ ===
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST gp1.lst:464 N_GEN 0418 КОМАНДА 7777777777 777770 ЧСБСИ
// КОНД В’7777777777777770’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777770
    emit_word(W_0185, f);
    // === SECTION: ЧСБСИ1 ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST gp1.lst:465 N_GEN 0419 КОМАНДА 7777777777 777770 ЧСБСИ1
// КОНД В’7777777777777770’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777770
    emit_word(W_0186, f);
    // === SECTION: Е13П24 ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST gp1.lst:466 N_GEN 0420 КОМАНДА 7777777700 007777 Е13П24
// КОНД Х’FFFFFF000FFF’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700007777
    emit_word(W_0187, f);
    // === SECTION: ЕШГГП ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST gp1.lst:467 N_GEN 0421 КОМАНДА 0000000000 000010 ЕШГГП
// КОНД В’10’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000010
    emit_word(W_0188, f);
    // === SECTION: ШИФРГП ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST gp1.lst:468 N_GEN 0422 КОМАНДА 0000000000 000000 ШИФРГП
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST gp1.lst:473 N_GEN 0425 КОМАНДА 0000000000 000000 КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0190, f);
    // === SECTION: ЧЕМЗАМ ===
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST gp1.lst:474 N_GEN 0426 КОМАНДА 07 000 0026 10026 ЧЕМЗАМ ЗП
// ЦИКЛ
// GENERATED/FROM-LST gp1.lst:475 N_GEN 0427 КОМАНДА 07 30 00065 10065 ПБ ИДИПОХ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400002637000065
    emit_word(W_0191, f);
    // === SECTION: ЦИКЛ1 ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST gp1.lst:476 N_GEN 0428 КОМАНДА 0000000000 000000 ЦИКЛ1
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0192, f);
    // === SECTION: ЦИКЛХ ===
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST gp1.lst:477 N_GEN 0429 КОМАНДА 0000000000 000000 ЦИКЛХ
// КОНД В’0’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0193, f);
    // === SECTION: НЗУТЕК ===
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST gp1.lst:478 N_GEN 0430 КОМАНДА 0000000000 000100 НЗУТЕК
// КОНД В’100’ 0.8 ММ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000100
    emit_word(W_0194, f);
    // === SECTION: НЗХТЕК ===
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST gp1.lst:479 N_GEN 0431 КОМАНДА 0000000000 000600 НЗХТЕК
// КОНД В’600’ 4.8 ММ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000600
    emit_word(W_0195, f);
    // === SECTION: ПАРАМ1 ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST gp1.lst:480 N_GEN 0432 КОМАНДА 0000000000 000000 ПАРАМ1
// КОНД В’0’ БЭСМ, НА КОТОР УСТ РПГ С АВТОПРОТЯЖ.
// COMMENT-SOURCE gp1.be:463 НА КОТОР УСТ РПГ С АВТОПРОТЯЖ.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0196, f);
    // === SECTION: ПАРАМ2 ===
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST gp1.lst:481 N_GEN 0433 КОМАНДА 0000000000 000000 ПАРАМ2
// КОНД В’0’ БЭСМ, НА КОТОР ШАГ РПГ=0,0625 ММ
// COMMENT-SOURCE gp1.be:464 НА КОТОР ШАГ РПГ=0,0625 ММ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0197, f);
    // === SECTION: ПАРАМ3 ===
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST gp1.lst:482 N_GEN 0434 КОМАНДА 0000000000 000000 ПАРАМ3
// КОНД В’0’ БЭСМ, НА КОТОР РПГ ШЕСТИЦВЕТНЫЙ
// COMMENT-SOURCE gp1.be:465 НА КОТОР РПГ ШЕСТИЦВЕТНЫЙ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0198, f);
    // === SECTION: ПАРАМ4 ===
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST gp1.lst:483 N_GEN 0435 КОМАНДА 0000000000 000000 ПАРАМ4
// КОНД В’0’ БЭСМ, НА КОТОР РПГ ШИРОКИЙ
// COMMENT-SOURCE gp1.be:466 НА КОТОР РПГ ШИРОКИЙ
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_0199, f);
    // === SECTION: ШИРИНА ===
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST gp1.lst:484 N_GEN 0436 КОМАНДА 0000000000 012500 ШИРИНА
// КОНД В’12500’ ШИРИНА БУМАГИ =68 СМ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000012500
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST gp1.lst:485 N_GEN 0437 КОМАНДА 6214431062 144310 КОНД
// Х’С8С8С8С8С8С8’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6214431062144310
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST gp1.lst:486 N_GEN 0438 КОМАНДА 6134270561 342705 КОНД
// Х’С5С5С5С5С5С5’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6134270561342705
    emit_word(W_0202, f);
    // === SECTION: ШАГХ ===
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST gp1.lst:487 N_GEN 0439 КОМАНДА 6034070160 340701 ШАГХ КОНД
// Х’С1С1С1С1С1С1’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6034070160340701
    emit_word(W_0203, f);
    // === SECTION: ТИПРПГ ===
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST gp1.lst:488 N_GEN 0440 КОМАНДА 00 010 0000 ТИПРПГ СЧ КАДР
// GENERATED/FROM-LST gp1.lst:489 N_GEN 0441 КОМАНДА 07 27 00326 10326 ПЕ АДАП
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010517236700326
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST gp1.lst:490 N_GEN 0442 КОМАНДА 07 010 0302 10302 СЧ НЗУТЕК
// НАЧ ЗНАЧ УТЕК
// GENERATED/FROM-LST gp1.lst:491 N_GEN 0443 КОМАНДА 00 000 0000  ЗП    УТЕК
// GENERATED/N2 R: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3410030200005174
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST gp1.lst:492 N_GEN 0444 КОМАНДА 07 010 0263 10263 СЧ ПЕРО13
// РАССТОЯНИЕ МЕЖДУ КРАЙНИМИ ПЕРЬЯМИ
// GENERATED/FROM-LST gp1.lst:493 N_GEN 0445 КОМАНДА 00 036 0146  СДА   64+38
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410026300360146
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST gp1.lst:494 N_GEN 0446 КОМАНДА 00 004 0000 СЛ УТЕК НЕ
// ОБХОДИМОЕ РАССТ ОТ ЗАТОРА
// GENERATED/FROM-LST gp1.lst:495 N_GEN 0447 КОМАНДА 00 004 0000 СЛ Е6 +4 ММ (НА
// ВСЯКИЙ СЛУЧАЙ)
// GENERATED/N2 L: NO OWNER for УТЕК
// GENERATED/N2 R: NO OWNER for Е6
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0004517400040155
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST gp1.lst:496 N_GEN 0448 КОМАНДА 07 22 00354 10354 МОДА ДЕЛ6
// ЧИСЛО СЛОВ ПОД БАЙТЫ
// GENERATED/FROM-LST gp1.lst:497 N_GEN 0449 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620035407100000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST gp1.lst:498 N_GEN 0450 КОМАНДА 07 000 0300 10300 ЗП ЦИКЛ1
// GENERATED/FROM-LST gp1.lst:499 N_GEN 0451 КОМАНДА 07 010 0303 10303 СЧ НЗХТЕК
// НАЧАЛЬНОЕ ЗНАЧ ХТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400030034100303
    emit_word(W_0209, f);
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST gp1.lst:500 N_GEN 0452 КОМАНДА 00 000 0000  ЗП    ХМАХ
// GENERATED/FROM-LST gp1.lst:501 N_GEN 0453 КОМАНДА 00 000 0000  ЗП    ХТЕК
// GENERATED/N2 L: NO OWNER for ХМАХ
// GENERATED/N2 R: NO OWNER for ХТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000517500005173
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST gp1.lst:502 N_GEN 0454 КОМАНДА 07 005 0360 10360 ВЧ
// =В’120’ 1 СМ
// GENERATED/FROM-LST gp1.lst:503 N_GEN 0455 КОМАНДА 07 27 00326 10326 ПЕ АДАП
// ХТЕК < 1 СМ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3405036036700326
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST gp1.lst:504 N_GEN 0456 КОМАНДА 07 22 00354 10354 МОДА ДЕЛ6
// GENERATED/FROM-LST gp1.lst:505 N_GEN 0457 КОМАНДА 01 31 00000  ПВ    (М1)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620035407100000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST gp1.lst:506 N_GEN 0458 КОМАНДА 07 000 0301 10301 ЗП ЦИКЛХ
// -ЧИСЛО СЛОВ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400030102200000
    emit_word(W_0213, f);
    // === SECTION: АДАП ===
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST gp1.lst:508 N_GEN 0459 КОМАНДА 00 010 0000 АДАП СЧ ГОД
// GENERATED/FROM-LST gp1.lst:509 N_GEN 0460 КОМАНДА 00 011 0000  И     П17
// GENERATED/N2 L: NO OWNER for ГОД
// GENERATED/N2 R: NO OWNER for П17
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010022100110436
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST gp1.lst:510 N_GEN 0461 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST gp1.lst:511 N_GEN 0462 КОМАНДА 15 010 0000 СЧ Е48-1(М15)
// GENERATED/N2 R: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0040001564100102
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST gp1.lst:512 N_GEN 0463 КОМАНДА 07 011 0304 10304 И ПАРАМ1
// СПИСОК МАШИН,У КОТОР РПГ С АВТОПРОТЯЖКОЙ
// GENERATED/FROM-LST gp1.lst:513 N_GEN 0464 КОМАНДА 07 26 00333 10333 ПО АДАП1
// МАШИНА НЕ ИЗ СПИСКА
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3411030436600333
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST gp1.lst:514 N_GEN 0465 КОМАНДА 00 002 0101  РЕГ   ’101’
// GENERATED/FROM-LST gp1.lst:515 N_GEN 0466 КОМАНДА 07 010 0277 10277 СЧ ЧЕМЗАМ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010134100277
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST gp1.lst:516 N_GEN 0467 КОМАНДА 07 000 0204 10204 ЗП ЗАМ1
// GENERATED/FROM-LST gp1.lst:517 N_GEN 0468 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400020400020107
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST gp1.lst:519 N_GEN 0470 КОМАНДА 15 010 0000 СЧ Е48-1(М15)
// GENERATED/FROM-LST gp1.lst:520 N_GEN 0471 КОМАНДА 07 011 0305 10305 И ПАРАМ2
// СПИСОК МАШИН,У КОТОР ШАГ РПГ=0,0625
// GENERATED/N2 L: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410010234110305
    emit_word(W_0219, f);
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST gp1.lst:521 N_GEN 0472 КОМАНДА 07 26 00346 10346 ПО АДАП2
// МАШИНА НЕ ИЗ СПИСКА
// GENERATED/FROM-LST gp1.lst:522 N_GEN 0473 КОМАНДА 00 010 0000  СЧ    Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660034600100162
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST gp1.lst:523 N_GEN 0474 КОМАНДА 07 000 0252 10252 ЗП ЦЕНАШ1
// GENERATED/FROM-LST gp1.lst:524 N_GEN 0475 КОМАНДА 00 010 0000  СЧ    П77777
// GENERATED/N2 R: NO OWNER for П77777
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400025200100166
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST gp1.lst:525 N_GEN 0476 КОМАНДА 07 000 0253 10253 ЗП ЦЕНАШ
// GENERATED/FROM-LST gp1.lst:526 N_GEN 0477 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3400025300105172
    emit_word(W_0222, f);
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST gp1.lst:527 N_GEN 0478 КОМАНДА 07 27 00346 10346 ПЕ АДАП2
// ГРАФИК УЖЕ СТРОИТСЯ
// GENERATED/FROM-LST gp1.lst:528 N_GEN 0479 КОМАНДА 00 010 0000 СЧ УТЕК ПАРАМ
// УВЕЛИЧ В ДВА РАЗА
// GENERATED/N2 R: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3670034600105174
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST gp1.lst:529 N_GEN 0480 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST gp1.lst:530 N_GEN 0481 КОМАНДА 00 000 0000  ЗП    УТЕК
// GENERATED/N2 R: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036007700005174
    emit_word(W_0224, f);
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST gp1.lst:531 N_GEN 0482 КОМАНДА 00 010 0000  СЧ    ХТЕК
// GENERATED/FROM-LST gp1.lst:532 N_GEN 0483 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/N2 L: NO OWNER for ХТЕК
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010517300360077
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST gp1.lst:533 N_GEN 0484 КОМАНДА 00 000 0000  ЗП    ХТЕК
// GENERATED/FROM-LST gp1.lst:536 N_GEN 0485 КОМАНДА 00 000 0000  ЗП    ХМАХ
// GENERATED/N2 L: NO OWNER for ХТЕК
// GENERATED/N2 R: NO OWNER for ХМАХ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0000517300005175
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST gp1.lst:537 N_GEN 0486 КОМАНДА 07 010 0300 10300 СЧ ЦИКЛ1
// GENERATED/FROM-LST gp1.lst:538 N_GEN 0487 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3410030000360077
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST gp1.lst:539 N_GEN 0488 КОМАНДА 07 000 0300 10300 ЗП ЦИКЛ1
// GENERATED/FROM-LST gp1.lst:540 N_GEN 0489 КОМАНДА 07 010 0301 10301 СЧ ЦИКЛХ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400030034100301
    emit_word(W_0228, f);
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST gp1.lst:541 N_GEN 0490 КОМАНДА 00 036 0077  СДА   64-1
// GENERATED/FROM-LST gp1.lst:542 N_GEN 0491 КОМАНДА 07 000 0301 10301 ЗП ЦИКЛХ
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007734000301
    emit_word(W_0229, f);
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST gp1.lst:544 N_GEN 0493 КОМАНДА 15 010 0000 СЧ Е48-1(М15)
// GENERATED/FROM-LST gp1.lst:545 N_GEN 0494 КОМАНДА 07 011 0306 10306 И ПАРАМ3
// СПИСОК МАШИН,У КОТОР РПГ ШЕСТИЦВЕТНЫЙ
// GENERATED/N2 L: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410010234110306
    emit_word(W_0230, f);
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST gp1.lst:546 N_GEN 0495 КОМАНДА 07 26 00351 10351 ПО АДАП3
// МАШИНА НЕ ИЗ СПИСКА
// GENERATED/FROM-LST gp1.lst:547 N_GEN 0496 КОМАНДА 00 010 0000  СЧ    Е48+2
// GENERATED/N2 R: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3660035100100105
    emit_word(W_0231, f);
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST gp1.lst:548 N_GEN 0497 КОМАНДА 07 015 0260 10260 ИЛИ ЦВЕТА
// GENERATED/FROM-LST gp1.lst:549 N_GEN 0498 КОМАНДА 07 000 0260 10260 ЗП ЦВЕТА
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415026034000260
    emit_word(W_0232, f);
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST gp1.lst:551 N_GEN 0500 КОМАНДА 15 010 0000 СЧ Е48-1(М15)
// GENERATED/FROM-LST gp1.lst:552 N_GEN 0501 КОМАНДА 07 011 0307 10307 И ПАРАМ4
// СПИСОК МАШИН,У КОТОР РПГ ШИРОКИЙ
// GENERATED/N2 L: NO OWNER for Е48
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 6410010234110307
    emit_word(W_0233, f);
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST gp1.lst:553 N_GEN 0502 КОМАНДА 16 26 00000 ПО (М16) МАШИНА
// НЕ ИЗ СПИСКА
// GENERATED/FROM-LST gp1.lst:554 N_GEN 0503 КОМАНДА 07 010 0310 10310 СЧ ШИРИНА
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7260000034100310
    emit_word(W_0234, f);
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST gp1.lst:555 N_GEN 0504 КОМАНДА 07 000 0266 10266 ЗП ШИРБУМ
// GENERATED/FROM-LST gp1.lst:556 N_GEN 0505 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3400026673000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST gp1.lst:558 N_GEN 0507 КОМАНДА 07 015 0361 10361 ИЛИ
// =М42В’64’ ЦЕЛЫЙ НУЛЬ
// GENERATED/FROM-LST gp1.lst:559 N_GEN 0508 КОМАНДА 00 037 0002  РЖА   2
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3415036100370002
    emit_word(W_0236, f);
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST gp1.lst:560 N_GEN 0509 КОМАНДА 07 016 0362 10362 ДЕЛ =Е’6’
// GENERATED/FROM-LST gp1.lst:561 N_GEN 0510 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3416036200370003
    emit_word(W_0237, f);
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST gp1.lst:562 N_GEN 0511 КОМАНДА 07 004 0361 10361 СЛ
// =М42В’64’ ЦЕЛОЕ НЕНОРМАЛИЗ
// GENERATED/FROM-LST gp1.lst:563 N_GEN 0512 КОМАНДА 00 012 0000  НТЖ   П77777
// GENERATED/N2 R: NO OWNER for П77777
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 3404036100120166
    emit_word(W_0238, f);
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST gp1.lst:564 N_GEN 0513 КОМАНДА 00 011 0000 И П77777
// -(ЦЕЛОЕ+1)
// GENERATED/FROM-LST gp1.lst:565 N_GEN 0514 КОМАНДА 01 30 00000  ПБ    (М1)
// GENERATED/N2 L: NO OWNER for П77777
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0011016607000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000120
    emit_word(W_0240, f);
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6400000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4154000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // === SECTION: ОЧИСТЬ ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST gp1.lst:572 N_GEN 0518 КОМАНДА 15 24 77702 ОЧИСТЬ УИА
// -62(М15)
// GENERATED/FROM-LST gp1.lst:573 N_GEN 0519 КОМАНДА 00 010 0000  СЧ    0
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6647770200100000
    emit_word(W_0252, f);
    // === SECTION: ОЧИСТ2 ===
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST gp1.lst:574 N_GEN 0520 КОМАНДА 07 22 00375 10375 ОЧИСТ2
// МОДА БУФРПГ+63
// GENERATED/FROM-LST gp1.lst:575 N_GEN 0521 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620037564000000
    emit_word(W_0253, f);
    // === SECTION: ОЧИСТ1 ===
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST gp1.lst:576 N_GEN 0522 КОМАНДА 07 22 00375 10375 ОЧИСТ1
// МОДА ОЧИСТ2
// GENERATED/FROM-LST gp1.lst:577 N_GEN 0523 КОМАНДА 15 37 00000  ЦИКЛ  (М15)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3620037567700000
    emit_word(W_0254, f);
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST gp1.lst:578 N_GEN 0524 КОМАНДА 00 002 0107  РЕГ   ’107’
// GENERATED/FROM-LST gp1.lst:579 N_GEN 0525 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no gp1.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0002010773000000
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
