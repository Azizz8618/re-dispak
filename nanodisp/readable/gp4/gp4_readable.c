// gp4_readable.c - editable C source for ГП4 (R1).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/gp4.lst
// SHA256 LST : 22b3a55647c7dc929b208fb8aafdfb808b6484c95197e5a367ca02c3329cf5ed
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/gp4.be
// SHA256 BE  : 06aef0666cbf2070e2cd061a5488048105d0fb639c6d435c80198d70969cb1b2
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/gp4.be.tab
// SHA256 TAB : 61a40b75be89b7277510535f232f6f1c4720839c93b4426fd3eeb96111eb28ec
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/gp4.from_nano.bin
// SHA256 REF : 16dbb1df33cd316927791086e0ac5431e4f3caff3fc08db41974c4e6be0fa8e4
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real gp4.be lines are tagged
// COMMENT-SOURCE gp4.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000400 (256 words, 1536 bytes), base 010000(8), src 'gp4'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: gp4.lst / gp4.be; owner/address from gp4.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchD-port/gp4.readable.c.bin";
static const char *TEXT_00 = "_ 0^ _ \"^ 0^ _";
// N_GEN 0056 gp4.lst:71 OBJECT 0010000067100000 [LST-TESTED]
static const char *TEXT_01 = "+ _ 3 2 А -";
// N_GEN 0072 gp4.lst:89 OBJECT 0240000300420013 [LST-PROVED]
static const char *TEXT_02 = "_ ⏨^ _ 2 _ .";
// N_GEN 0074 gp4.lst:91 OBJECT 0011000000400016 [LST-TESTED]
static const char *TEXT_03 = "Й^ _ Р^ Я^ 0^ _";
// N_GEN 0080 gp4.lst:97 OBJECT 5220026057500000 [LST-PROVED]
static const char *TEXT_04 = "F^ 0^ _ _ ⏨^ _";
// N_GEN 0082 gp4.lst:99 OBJECT 6010000000110000 [LST-TESTED]
static const char *TEXT_05 = "F^ А^ _ А^ _ ␤^";
// N_GEN 0086 gp4.lst:103 OBJECT 6012000050000374 [LST-PROVED]
static const char *TEXT_06 = "_ 0^ _ _ ⏨^ _";
// N_GEN 0092 gp4.lst:109 OBJECT 0010000000110000 [LST-TESTED]
static const char *TEXT_07 = "Л^ 0^ [ _ 0^ _";
// N_GEN 0094 gp4.lst:111 OBJECT 5270002700100000 [LST-TESTED]
static const char *TEXT_08 = "_ ⏨^ 6 Л^ _ ‘";
// N_GEN 0097 gp4.lst:114 OBJECT 0011000652600032 [LST-TESTED]
static const char *TEXT_09 = "_ 0^ _ _ ∨^ _";
// N_GEN 0101 gp4.lst:118 OBJECT 0010000000150000 [LST-TESTED]
static const char *TEXT_10 = "_ ∨^ _ _ _ _";
// N_GEN 0103 gp4.lst:120 OBJECT 0015000000000000 [LST-TESTED]
static const char *TEXT_11 = "2 А 2 _ ⏨^ _";
// N_GEN 0106 gp4.lst:123 OBJECT 0042000200110000 [LST-TESTED]
static const char *TEXT_12 = "Л^ _ F^ 9 _ _";
// N_GEN 0110 gp4.lst:127 OBJECT 5260030002200000 [LST-PROVED]
static const char *TEXT_13 = "Ы^ 0^ 2 V^ 0^ 2";
// N_GEN 0111 gp4.lst:129 OBJECT 5650000262500002 [LST-PROVED]
static const char *TEXT_14 = "‘ _ Р 9 _ _";
// N_GEN 0118 gp4.lst:136 OBJECT 0640006002200000 [LST-PROVED]
static const char *TEXT_15 = "2 _ 3 1 ⏨^ _";
// N_GEN 0121 gp4.lst:140 OBJECT 0040000300310000 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: gp4.lst КОМАНДА/N ГЕН; gp4.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 256 // ДЛИНА ПРОГ=000400
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const long long W_0000 = 549770264576;
// N_GEN 0056 gp4.lst:71 OBJECT 0010000067100000 [LST-TESTED] N2 L: NO OWNER for
// Е1
static const long long W_0001 = 10995166732344;
// N_GEN 0058 gp4.lst:73 OBJECT 0240000300360070 [LST-PROVED]
static const long long W_0002 = 2199231561665;
// N_GEN 0060 gp4.lst:75 OBJECT 0040001432477701 [LST-PROVED]
static const long long W_0003 = 2062631882752;
// N_GEN 0062 gp4.lst:77 OBJECT 0036007634150000 [LST-TESTED] N2 R: NO OWNER for
// КУСГП
static const long long W_0004 = 893360537600;
// N_GEN 0064 gp4.lst:81 OBJECT 0015000034000000 [LST-TESTED] N2 L: NO OWNER for
// НОММБ
static const long long W_0005 = 2336646881352;
// N_GEN 0066 gp4.lst:83 OBJECT 0042001300360110 [LST-PROVED]
static const long long W_0006 = 618482683904;
// N_GEN 0068 gp4.lst:85 OBJECT 0011000034150000 [LST-TESTED] N2 L: NO OWNER for
// П3
static const long long W_0007 = 123145317810176;
// N_GEN 0070 gp4.lst:87 OBJECT 3400000073100000 [LST-TESTED] N2 L: NO OWNER for
// РЯ
static const long long W_0008 = 10995166748683;
// N_GEN 0072 gp4.lst:89 OBJECT 0240000300420013 [LST-PROVED]
static const long long W_0009 = 618475421710;
// N_GEN 0074 gp4.lst:91 OBJECT 0011000000400016 [LST-TESTED] N2 L: NO OWNER for
// П377
static const long long W_0010 = 248833426726917;
// N_GEN 0076 gp4.lst:93 OBJECT 7045001400420005 [LST-PROVED]
static const long long W_0011 = 188566451421136;
// N_GEN 0078 gp4.lst:95 OBJECT 5270001426477720 [LST-PROVED]
static const long long W_0012 = 185820430368768;
// N_GEN 0080 gp4.lst:97 OBJECT 5220026057500000 [LST-PROVED]
static const long long W_0013 = 211655988383744;
// N_GEN 0082 gp4.lst:99 OBJECT 6010000000110000 [LST-TESTED] N2 R: NO OWNER for
// Е48
static const long long W_0014 = 188016742793218;
// N_GEN 0084 gp4.lst:101 OBJECT 5260001712500002 [LST-PROVED]
static const long long W_0015 = 211793437786364;
// N_GEN 0086 gp4.lst:103 OBJECT 6012000050000374 [LST-PROVED]
static const long long W_0016 = 211656012464128;
// N_GEN 0088 gp4.lst:105 OBJECT 6010000134000000 [LST-TESTED] N2 R: NO OWNER
// for ШИФРГП
static const long long W_0017 = 133040921247744;
// N_GEN 0090 gp4.lst:107 OBJECT 3620000066400000 [LST-TESTED] N2 L: NO OWNER
// for ОТКАЗ
static const long long W_0018 = 549755850752;
// N_GEN 0092 gp4.lst:109 OBJECT 0010000000110000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0019 = 188566630072320;
// N_GEN 0094 gp4.lst:111 OBJECT 5270002700100000 [LST-TESTED] N2 R: NO OWNER
// for ШИФРАЦ
static const long long W_0020 = 618587160602;
// N_GEN 0097 gp4.lst:114 OBJECT 0011000652600032 [LST-TESTED] N2 L: NO OWNER
// for Е
static const long long W_0021 = 549755867136;
// N_GEN 0101 gp4.lst:118 OBJECT 0010000000150000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0022 = 893353197568;
// N_GEN 0103 gp4.lst:120 OBJECT 0015000000000000 [LST-TESTED] N2 L: NO OWNER
// for Е19
static const long long W_0023 = 2336495800320;
// N_GEN 0106 gp4.lst:123 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е2
static const long long W_0024 = 188019636207860;
// N_GEN 0108 gp4.lst:125 OBJECT 5260027350100364 [LST-PROVED]
static const long long W_0025 = 188019710164992;
// N_GEN 0110 gp4.lst:127 OBJECT 5260030002200000 [LST-PROVED]
static const long long W_0026 = 205058965405698;
// N_GEN 0111 gp4.lst:129 OBJECT 5650000262500002 [LST-PROVED]
static const long long W_0027 = 28588108218368;
// N_GEN 0118 gp4.lst:136 OBJECT 0640006002200000 [LST-PROVED]
static const long long W_0028 = 211655989518397;
// N_GEN 0119 gp4.lst:138 OBJECT 6010000004360075 [LST-PROVED]
static const long long W_0029 = 2199073689600;
// N_GEN 0121 gp4.lst:140 OBJECT 0040000300310000 [LST-PROVED]
static const long long W_0030 = 175925736120323;
// N_GEN 0123 gp4.lst:142 OBJECT 5000034700420003 [LST-PROVED]
static const long long W_0031 = 618475421699;
// N_GEN 0125 gp4.lst:146 OBJECT 0011000000400003 [LST-TESTED] N2 L: NO OWNER
// for П7
static const long long W_0032 = 185818022674432;
// N_GEN 0127 gp4.lst:148 OBJECT 5220004117000000 [LST-PROVED]
static const long long W_0033 = 189117594402816;
// N_GEN 0129 gp4.lst:150 OBJECT 5300013702200000 [LST-PROVED]
static const long long W_0034 = 176475805057068;
// N_GEN 0131 gp4.lst:152 OBJECT 5010037153000054 [LST-PROVED]
static const long long W_0035 = 549767086121;
// N_GEN 0133 gp4.lst:154 OBJECT 0010000053000051 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0036 = 176475503067185;
// N_GEN 0135 gp4.lst:156 OBJECT 5010034753000061 [LST-PROVED]
static const long long W_0037 = 189117594402816;
// N_GEN 0137 gp4.lst:158 OBJECT 5300013702200000 [LST-PROVED]
static const long long W_0038 = 176475788279852;
// N_GEN 0139 gp4.lst:160 OBJECT 5010037053000054 [LST-PROVED]
static const long long W_0039 = 176475754725420;
// N_GEN 0141 gp4.lst:162 OBJECT 5010036653000054 [LST-PROVED]
static const long long W_0040 = 189117594402816;
// N_GEN 0143 gp4.lst:164 OBJECT 5300013702200000 [LST-PROVED]
static const long long W_0041 = 618486530158;
// N_GEN 0144 gp4.lst:166 OBJECT 0011000052700156 [LST-TESTED] N2 L: NO OWNER
// for Е20
static const long long W_0042 = 893353250816;
// N_GEN 0146 gp4.lst:168 OBJECT 0015000000150000 [LST-TESTED] N2 L: NO OWNER
// for Е20
static const long long W_0043 = 10518775;
// N_GEN 0148 gp4.lst:170 OBJECT 0000000050100367 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0044 = 175925752795136;
// N_GEN 0150 gp4.lst:172 OBJECT 5000035000110000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0045 = 687194767360;
// N_GEN 0152 gp4.lst:174 OBJECT 0012000000000000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0046 = 176475502350568;
// N_GEN 0154 gp4.lst:176 OBJECT 5010034750210350 [LST-PROVED]
static const long long W_0047 = 893353197568;
// N_GEN 0156 gp4.lst:178 OBJECT 0015000000000000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0048 = 189117594402816;
// N_GEN 0158 gp4.lst:180 OBJECT 5300013702200000 [LST-PROVED]
static const long long W_0049 = 123763788808247;
// N_GEN 0159 gp4.lst:182 OBJECT 3411000052600067 [LST-TESTED] N2 L: NO OWNER
// for Е45П44
static const long long W_0050 = 176475499171840;
// N_GEN 0161 gp4.lst:184 OBJECT 5010034734110000 [LST-TESTED] N2 R: NO OWNER
// for ЦВЕТА
static const long long W_0051 = 175925736013824;
// N_GEN 0163 gp4.lst:186 OBJECT 5000034700100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0052 = 2062333026535;
// N_GEN 0165 gp4.lst:188 OBJECT 0036005450120347 [LST-PROVED]
static const long long W_0053 = 123763788841017;
// N_GEN 0167 gp4.lst:190 OBJECT 3411000052700071 [LST-TESTED] N2 L: NO OWNER
// for Е46П44
static const long long W_0054 = 176475821834284;
// N_GEN 0169 gp4.lst:192 OBJECT 5010037253000054 [LST-PROVED]
static const long long W_0055 = 549766353127;
// N_GEN 0171 gp4.lst:194 OBJECT 0010000050150347 [LST-TESTED] N2 L: NO OWNER
// for Е46
static const long long W_0056 = 175925747253302;
// N_GEN 0173 gp4.lst:196 OBJECT 5000034753000066 [LST-PROVED]
static const long long W_0057 = 549755867136;
// N_GEN 0176 gp4.lst:199 OBJECT 0010000000150000 [LST-TESTED] N2 L: NO OWNER
// for Е23
static const long long W_0058 = 10518759;
// N_GEN 0178 gp4.lst:201 OBJECT 0000000050100347 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0059 = 2063379501056;
// N_GEN 0180 gp4.lst:203 OBJECT 0036015300110000 [LST-TESTED] N2 R: NO OWNER
// for П7
static const long long W_0060 = 175925769576448;
// N_GEN 0182 gp4.lst:205 OBJECT 5000035100120000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0061 = 618486497334;
// N_GEN 0184 gp4.lst:207 OBJECT 0011000052600066 [LST-TESTED] N2 L: NO OWNER
// for П7
static const long long W_0062 = 46729260990464;
// N_GEN 0186 gp4.lst:211 OBJECT 1250000100100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0063 = 618486530113;
// N_GEN 0188 gp4.lst:213 OBJECT 0011000052700101 [LST-TESTED] N2 L: NO OWNER
// for П7
static const long long W_0064 = 549756403712;
// N_GEN 0190 gp4.lst:215 OBJECT 0010000002200000 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0065 = 175925786345472;
// N_GEN 0191 gp4.lst:217 OBJECT 5000035200100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0066 = 893353238528;
// N_GEN 0193 gp4.lst:219 OBJECT 0015000000120000 [LST-TESTED] N2 L: NO OWNER
// for П7
static const long long W_0067 = 176819133219051;
// N_GEN 0195 gp4.lst:221 OBJECT 5015035150000353 [LST-PROVED]
static const long long W_0068 = 549755813888;
// N_GEN 0197 gp4.lst:223 OBJECT 0010000000000000 [LST-TESTED] N2 L: NO OWNER
// for Е23
static const long long W_0069 = 176475535876330;
// N_GEN 0199 gp4.lst:225 OBJECT 5010035150120352 [LST-PROVED]
static const long long W_0070 = 618486497355;
// N_GEN 0201 gp4.lst:227 OBJECT 0011000052600113 [LST-TESTED] N2 L: NO OWNER
// for Е3
static const long long W_0071 = 176475542163456;
// N_GEN 0203 gp4.lst:229 OBJECT 5010035200110000 [LST-TESTED] N2 R: NO OWNER
// for Е3
static const long long W_0072 = 188567468933120;
// N_GEN 0205 gp4.lst:231 OBJECT 5270011100100000 [LST-TESTED] N2 R: NO OWNER
// for Е27
static const long long W_0073 = 124038655561728;
// N_GEN 0207 gp4.lst:233 OBJECT 3415000000150000 [LST-TESTED] N2 L: NO OWNER
// for ГОЛО12
static const long long W_0074 = 589824;
// N_GEN 0209 gp4.lst:235 OBJECT 0000000002200000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0075 = 176475542163456;
// N_GEN 0210 gp4.lst:237 OBJECT 5010035200110000 [LST-TESTED] N2 R: NO OWNER
// for П3
static const long long W_0076 = 175925796831465;
// N_GEN 0212 gp4.lst:239 OBJECT 5000035250100351 [LST-PROVED]
static const long long W_0077 = 618485776617;
// N_GEN 0214 gp4.lst:241 OBJECT 0011000050000351 [LST-TESTED] N2 L: NO OWNER
// for П3
static const long long W_0078 = 176612992286832;
// N_GEN 0216 gp4.lst:243 OBJECT 5012035252600160 [LST-PROVED]
static const long long W_0079 = 176475542167552;
// N_GEN 0218 gp4.lst:245 OBJECT 5010035200120000 [LST-TESTED] N2 R: NO OWNER
// for Е1
static const long long W_0080 = 188567731077353;
// N_GEN 0220 gp4.lst:247 OBJECT 5270013050100351 [LST-PROVED]
static const long long W_0081 = 687206006870;
// N_GEN 0222 gp4.lst:249 OBJECT 0012000052700126 [LST-TESTED] N2 L: NO OWNER
// for Е2
static const long long W_0082 = 549756403712;
// N_GEN 0224 gp4.lst:251 OBJECT 0010000002200000 [LST-TESTED] N2 L: NO OWNER
// for Е28
static const long long W_0083 = 124038656098304;
// N_GEN 0225 gp4.lst:253 OBJECT 3415000002200000 [LST-TESTED] N2 L: NO OWNER
// for ПЕРО12
static const long long W_0084 = 893353197568;
// N_GEN 0226 gp4.lst:255 OBJECT 0015000000000000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0085 = 189117879615488;
// N_GEN 0228 gp4.lst:257 OBJECT 5300016002200000 [LST-PROVED]
static const long long W_0086 = 549756403712;
// N_GEN 0229 gp4.lst:259 OBJECT 0010000002200000 [LST-TESTED] N2 L: NO OWNER
// for Е28
static const long long W_0087 = 124038666780756;
// N_GEN 0230 gp4.lst:261 OBJECT 3415000053000124 [LST-TESTED] N2 L: NO OWNER
// for ПЕРО13
static const long long W_0088 = 176475542167552;
// N_GEN 0232 gp4.lst:263 OBJECT 5010035200120000 [LST-TESTED] N2 R: NO OWNER
// for Е2
static const long long W_0089 = 188567814963433;
// N_GEN 0234 gp4.lst:265 OBJECT 5270013550100351 [LST-PROVED]
static const long long W_0090 = 687205974099;
// N_GEN 0236 gp4.lst:267 OBJECT 0012000052600123 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0091 = 549756403712;
// N_GEN 0238 gp4.lst:269 OBJECT 0010000002200000 [LST-TESTED] N2 L: NO OWNER
// for Е28
static const long long W_0092 = 124038666780756;
// N_GEN 0239 gp4.lst:271 OBJECT 3415000053000124 [LST-TESTED] N2 L: NO OWNER
// for ПЕРО23
static const long long W_0093 = 176475525390336;
// N_GEN 0241 gp4.lst:273 OBJECT 5010035100120000 [LST-TESTED] N2 R: NO OWNER
// for Е1
static const long long W_0094 = 188017959239772;
// N_GEN 0243 gp4.lst:277 OBJECT 5260012753000134 [LST-PROVED]
static const long long W_0095 = 63771676180472;
// N_GEN 0256 gp4.lst:290 OBJECT 1640000006577770 [LST-PROVED]
static const long long W_0096 = 185817936855040;
// N_GEN 0258 gp4.lst:292 OBJECT 5220003407500000 [LST-PROVED]
static const long long W_0097 = 205058948628481;
// N_GEN 0260 gp4.lst:294 OBJECT 5650000162500001 [LST-PROVED]
static const long long W_0098 = 2336657285372;
// N_GEN 0262 gp4.lst:296 OBJECT 0042001350120374 [LST-PROVED]
static const long long W_0099 = 188018216542220;
// N_GEN 0264 gp4.lst:298 OBJECT 5260014700420014 [LST-PROVED]
static const long long W_0100 = 618486530075;
// N_GEN 0266 gp4.lst:300 OBJECT 0011000052700033 [LST-TESTED] N2 L: NO OWNER
// for П377
static const long long W_0101 = 223196567175216;
// N_GEN 0268 gp4.lst:302 OBJECT 6257740006400060 [LST-PROVED]
static const long long W_0102 = 2336674807811;
// N_GEN 0270 gp4.lst:304 OBJECT 0042001453000003 [LST-PROVED]
static const long long W_0103 = 2336495800320;
// N_GEN 0272 gp4.lst:306 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е2
static const long long W_0104 = 188568056692736;
// N_GEN 0274 gp4.lst:308 OBJECT 5270015402200000 [LST-PROVED]
static const long long W_0105 = 46729311879168;
// N_GEN 0275 gp4.lst:310 OBJECT 1250000402200000 [LST-PROVED]
static const long long W_0106 = 185820591816704;
// N_GEN 0276 gp4.lst:312 OBJECT 5220027227400000 [LST-PROVED]
static const long long W_0107 = 549767086248;
// N_GEN 0278 gp4.lst:314 OBJECT 0010000053000250 [LST-TESTED] N2 L: NO OWNER
// for Е8
static const long long W_0108 = 176475721105596;
// N_GEN 0280 gp4.lst:316 OBJECT 5010036452600274 [LST-PROVED]
static const long long W_0109 = 46729378988032;
// N_GEN 0282 gp4.lst:318 OBJECT 1250001002200000 [LST-PROVED]
static const long long W_0110 = 549755854848;
// N_GEN 0283 gp4.lst:320 OBJECT 0010000000120000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0111 = 589824;
// N_GEN 0285 gp4.lst:322 OBJECT 0000000002200000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0112 = 549755936822;
// N_GEN 0286 gp4.lst:324 OBJECT 0010000000360066 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0113 = 893363720443;
// N_GEN 0288 gp4.lst:326 OBJECT 0015000050110373 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0114 = 188568194121728;
// N_GEN 0290 gp4.lst:328 OBJECT 5270016416400000 [LST-PROVED]
static const long long W_0115 = 189118415896816;
// N_GEN 0292 gp4.lst:330 OBJECT 5300022000000360 [LST-PROVED]
static const long long W_0116 = 1305670189059;
// N_GEN 0294 gp4.lst:332 OBJECT 0023000000400003 [LST-PROVED]
static const long long W_0117 = 549759082559;
// N_GEN 0296 gp4.lst:334 OBJECT 0010000014360077 [LST-TESTED] N2 L: NO OWNER
// for ВСЕЕД
static const long long W_0118 = 175925760720896;
// N_GEN 0298 gp4.lst:336 OBJECT 5000035036300000 [LST-TESTED] N2 R: NO OWNER
// for ЦЕНАШ
static const long long W_0119 = 53326314078211;
// N_GEN 0300 gp4.lst:338 OBJECT 1410000000400003 [LST-TESTED] N2 L: NO OWNER
// for Е12
static const long long W_0120 = 64871169294336;
// N_GEN 0302 gp4.lst:342 OBJECT 1657777700100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0121 = 133590670184448;
// N_GEN 0304 gp4.lst:344 OBJECT 3630000034210000 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ
static const long long W_0122 = 177025274872044;
// N_GEN 0306 gp4.lst:346 OBJECT 5020035050000354 [LST-PROVED]
static const long long W_0123 = 549755850752;
// N_GEN 0308 gp4.lst:348 OBJECT 0010000000110000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0124 = 2063111069696;
// N_GEN 0310 gp4.lst:350 OBJECT 0036013300120000 [LST-TESTED] N2 R: NO OWNER
// for Е1
static const long long W_0125 = 2199157506048;
// N_GEN 0312 gp4.lst:352 OBJECT 0040001000100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0126 = 618475413594;
// N_GEN 0314 gp4.lst:354 OBJECT 0011000000360132 [LST-TESTED] N2 L: NO OWNER
// for Е27
static const long long W_0127 = 687194898441;
// N_GEN 0316 gp4.lst:356 OBJECT 0012000000400011 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0128 = 2336495800320;
// N_GEN 0318 gp4.lst:358 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е1
static const long long W_0129 = 188568660115456;
// N_GEN 0320 gp4.lst:360 OBJECT 5270022000100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0130 = 2062490341376;
// N_GEN 0322 gp4.lst:362 OBJECT 0036006600210000 [LST-TESTED] N2 R: NO OWNER
// for П1777
static const long long W_0131 = 2130365186181;
// N_GEN 0324 gp4.lst:364 OBJECT 0037000352200205 [LST-PROVED]
static const long long W_0132 = 174272593027072;
// N_GEN 0326 gp4.lst:366 OBJECT 4750000000060000 [LST-PROVED]
static const long long W_0133 = 274888392942;
// N_GEN 0328 gp4.lst:368 OBJECT 0004000050000356 [LST-TESTED] N2 L: NO OWNER
// for ХТЕК
static const long long W_0134 = 188569415090176;
// N_GEN 0330 gp4.lst:370 OBJECT 5270027500100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0135 = 1168242180233;
// N_GEN 0332 gp4.lst:372 OBJECT 0021000052200211 [LST-TESTED] N2 L: NO OWNER
// for П1777
static const long long W_0136 = 156680406982656;
// N_GEN 0334 gp4.lst:374 OBJECT 4350000000060000 [LST-PROVED]
static const long long W_0137 = 274888392943;
// N_GEN 0336 gp4.lst:376 OBJECT 0004000050000357 [LST-TESTED] N2 L: NO OWNER
// for УТЕК
static const long long W_0138 = 188569422422016;
// N_GEN 0338 gp4.lst:378 OBJECT 5270027534060000 [LST-TESTED] N2 R: NO OWNER
// for ШИРБУМ
static const long long W_0139 = 188569425576175;
// N_GEN 0340 gp4.lst:380 OBJECT 5270027550100357 [LST-PROVED]
static const long long W_0140 = 10518766;
// N_GEN 0342 gp4.lst:382 OBJECT 0000000050100356 [LST-TESTED] N2 L: NO OWNER
// for УТЕК
static const long long W_0141 = 20480;
// N_GEN 0344 gp4.lst:384 OBJECT 0000000000050000 [LST-TESTED] N2 L: NO OWNER
// for ХТЕК
static const long long W_0142 = 188568660115456;
// N_GEN 0346 gp4.lst:386 OBJECT 5270022000100000 [LST-TESTED] N2 R: NO OWNER
// for ХТЕК
static const long long W_0143 = 589824;
// N_GEN 0348 gp4.lst:388 OBJECT 0000000002200000 [LST-TESTED] N2 L: NO OWNER
// for ХМАХ
static const long long W_0144 = 257288271069184;
// N_GEN 0349 gp4.lst:390 OBJECT 7240023000100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0145 = 618486497428;
// N_GEN 0351 gp4.lst:392 OBJECT 0011000052600224 [LST-TESTED] N2 L: NO OWNER
// for Е23
static const long long W_0146 = 257288539504640;
// N_GEN 0353 gp4.lst:394 OBJECT 7240025000100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0147 = 687194767360;
// N_GEN 0355 gp4.lst:396 OBJECT 0012000000000000 [LST-TESTED] N2 L: NO OWNER
// for Е23
static const long long W_0148 = 549755936851;
// N_GEN 0357 gp4.lst:398 OBJECT 0010000000360123 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0149 = 176542869147648;
// N_GEN 0359 gp4.lst:400 OBJECT 5011022700150000 [LST-TESTED] N2 R: NO OWNER
// for Е8
static const long long W_0150 = 175925847719936;
// N_GEN 0361 gp4.lst:402 OBJECT 5000035552200000 [LST-PROVED]
static const long long W_0151 = 259484744155248;
// N_GEN 0363 gp4.lst:406 OBJECT 7300000000000160 [LST-PROVED]
static const long long W_0152 = 133590677061642;
// N_GEN 0365 gp4.lst:408 OBJECT 3630000066400012 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ1
static const long long W_0153 = 2336520503296;
// N_GEN 0367 gp4.lst:410 OBJECT 0042000336300000 [LST-TESTED] N2 R: NO OWNER
// for ЦЕНАШ
static const long long W_0154 = 229316905107613;
// N_GEN 0369 gp4.lst:412 OBJECT 6411000052700235 [LST-TESTED] N2 L: NO OWNER
// for Е11
static const long long W_0155 = 240793040781465;
// N_GEN 0371 gp4.lst:414 OBJECT 6657777752200231 [LST-PROVED]
static const long long W_0156 = 244641348452529;
// N_GEN 0373 gp4.lst:416 OBJECT 6750000053000261 [LST-PROVED]
static const long long W_0157 = 176475602980979;
// N_GEN 0375 gp4.lst:418 OBJECT 5010035550110163 [LST-PROVED]
static const long long W_0158 = 175925847163116;
// N_GEN 0377 gp4.lst:420 OBJECT 5000035550100354 [LST-PROVED]
static const long long W_0159 = 133590676529206;
// N_GEN 0379 gp4.lst:422 OBJECT 3630000064360066 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ
static const long long W_0160 = 133590670151680;
// N_GEN 0381 gp4.lst:424 OBJECT 3630000034110000 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ
static const long long W_0161 = 64871180468400;
// N_GEN 0383 gp4.lst:426 OBJECT 1657777752600260 [LST-PROVED]
static const long long W_0162 = 142800895135981;
// N_GEN 0385 gp4.lst:428 OBJECT 4036015450150355 [LST-PROVED]
static const long long W_0163 = 175925847163116;
// N_GEN 0387 gp4.lst:430 OBJECT 5000035550100354 [LST-PROVED]
static const long long W_0164 = 133590676529206;
// N_GEN 0389 gp4.lst:432 OBJECT 3630000064360066 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ
static const long long W_0165 = 133590662811648;
// N_GEN 0391 gp4.lst:434 OBJECT 3630000000110000 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ1
static const long long W_0166 = 133590672334948;
// N_GEN 0393 gp4.lst:436 OBJECT 3630000044360144 [LST-TESTED] N2 L: NO OWNER
// for ЦЕНАШ
static const long long W_0167 = 176819200327917;
// N_GEN 0395 gp4.lst:438 OBJECT 5015035550000355 [LST-PROVED]
static const long long W_0168 = 90023730413568;
// N_GEN 0397 gp4.lst:440 OBJECT 2436011036200000 [LST-TESTED] N2 R: NO OWNER
// for БУФРПГ
static const long long W_0169 = 106447534358528;
// N_GEN 0399 gp4.lst:442 OBJECT 3015007736200000 [LST-TESTED] N2 R: NO OWNER
// for БУФРПГ
static const long long W_0170 = 105554179162120;
// N_GEN 0401 gp4.lst:444 OBJECT 3000007726500010 [LST-PROVED]
static const long long W_0171 = 2336495800320;
// N_GEN 0403 gp4.lst:446 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е3
static const long long W_0172 = 188568033624240;
// N_GEN 0405 gp4.lst:448 OBJECT 5270015252200260 [LST-PROVED]
static const long long W_0173 = 103903859900602;
// N_GEN 0407 gp4.lst:450 OBJECT 2750000052200272 [LST-PROVED]
static const long long W_0174 = 120946286034945;
// N_GEN 0409 gp4.lst:452 OBJECT 3340000032500001 [LST-PROVED]
static const long long W_0175 = 99504997597184;
// N_GEN 0411 gp4.lst:454 OBJECT 2647772002200000 [LST-PROVED]
static const long long W_0176 = 185820019326976;
// N_GEN 0412 gp4.lst:456 OBJECT 5220023017500000 [LST-PROVED]
static const long long W_0177 = 176475670806724;
// N_GEN 0415 gp4.lst:459 OBJECT 5010036152700304 [LST-PROVED]
static const long long W_0178 = 2336495800320;
// N_GEN 0417 gp4.lst:461 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е4
static const long long W_0179 = 188568005910530;
// N_GEN 0419 gp4.lst:463 OBJECT 5270015100420002 [LST-PROVED]
static const long long W_0180 = 618486530240;
// N_GEN 0421 gp4.lst:465 OBJECT 0011000052700300 [LST-TESTED] N2 L: NO OWNER
// for Е4
static const long long W_0181 = 2336495800320;
// N_GEN 0423 gp4.lst:467 OBJECT 0042000200110000 [LST-TESTED] N2 R: NO OWNER
// for Е1
static const long long W_0182 = 188016958251010;
// N_GEN 0425 gp4.lst:471 OBJECT 5260003400420002 [LST-PROVED]
static const long long W_0183 = 893353238528;
// N_GEN 0427 gp4.lst:473 OBJECT 0015000000120000 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0184 = 2199067328747;
// N_GEN 0429 gp4.lst:475 OBJECT 0040000250100353 [LST-PROVED]
static const long long W_0185 = 11272220;
// N_GEN 0431 gp4.lst:477 OBJECT 0000000053000034 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0186 = 133040921247744;
// N_GEN 0433 gp4.lst:479 OBJECT 3620000066400000 [LST-TESTED] N2 L: NO OWNER
// for ГП8
static const long long W_0187 = 123695058911232;
// N_GEN 0435 gp4.lst:481 OBJECT 3410000003000000 [LST-TESTED] N2 L: NO OWNER
// for РЯ
static const long long W_0188 = 46729523888238;
// N_GEN 0437 gp4.lst:483 OBJECT 1250002053000156 [LST-PROVED]
static const long long W_0189 = 549755867136;
// N_GEN 0439 gp4.lst:485 OBJECT 0010000000150000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0190 = 139266;
// N_GEN 0441 gp4.lst:487 OBJECT 0000000000420002 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0191 = 618486497385;
// N_GEN 0443 gp4.lst:489 OBJECT 0011000052600151 [LST-TESTED] N2 L: NO OWNER
// for Е2
static const long long W_0192 = 549766299892;
// N_GEN 0445 gp4.lst:491 OBJECT 0010000050000364 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0193 = 175925915942914;
// N_GEN 0447 gp4.lst:493 OBJECT 5000036156400002 [LST-PROVED]
static const long long W_0194 = 10995166642176;
// N_GEN 0449 gp4.lst:495 OBJECT 0240000300100000 [LST-TESTED] N2 R: NO OWNER
// for ХМАХ
static const long long W_0195 = 176200798437376;
// N_GEN 0451 gp4.lst:497 OBJECT 5004036200000000 [LST-TESTED] N2 R: NO OWNER
// for ХМАХ
static const long long W_0196 = 549766336767;
// N_GEN 0453 gp4.lst:499 OBJECT 0010000050110377 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0197 = 893353197568;
// N_GEN 0455 gp4.lst:501 OBJECT 0015000000000000 [LST-TESTED] N2 L: NO OWNER
// for Е1
static const long long W_0198 = 549755838464;
// N_GEN 0457 gp4.lst:503 OBJECT 0010000000060000 [LST-TESTED] N2 L: NO OWNER
// for ХМАХ
static const long long W_0199 = 188569942523904;
// N_GEN 0459 gp4.lst:505 OBJECT 5270033434100000 [LST-TESTED] N2 R: NO OWNER
// for ШИРБУМ
static const long long W_0200 = 176269534715904;
// N_GEN 0461 gp4.lst:507 OBJECT 5005036300060000 [LST-TESTED] N2 R: NO OWNER
// for УТЕК
static const long long W_0201 = 188570019069952;
// N_GEN 0463 gp4.lst:509 OBJECT 5270034100100000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0202 = 893353238528;
// N_GEN 0465 gp4.lst:511 OBJECT 0015000000120000 [LST-TESTED] N2 L: NO OWNER
// for Е20
static const long long W_0203 = 32768;
// N_GEN 0467 gp4.lst:513 OBJECT 0000000000100000 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0204 = 175925918203904;
// N_GEN 0469 gp4.lst:515 OBJECT 5000036167100000 [LST-TESTED] N2 R: NO OWNER
// for ТБУФ
static const long long W_0205 = 2062523957260;
// N_GEN 0471 gp4.lst:517 OBJECT 0036007000400014 [LST-PROVED]
static const long long W_0206 = 2062631882752;
// N_GEN 0473 gp4.lst:519 OBJECT 0036007634150000 [LST-TESTED] N2 R: NO OWNER
// for КУСГП
static const long long W_0207 = 893353250816;
// N_GEN 0475 gp4.lst:521 OBJECT 0015000000150000 [LST-TESTED] N2 L: NO OWNER
// for Е19
static const long long W_0208 = 175925887631363;
// N_GEN 0477 gp4.lst:523 OBJECT 5000036002400003 [LST-PROVED]
static const long long W_0209 = 46179503865856;
// N_GEN 0479 gp4.lst:525 OBJECT 1240000073100000 [LST-TESTED] N2 R: NO OWNER
// for ФИЗОБМ
static const long long W_0210 = 176475726708736;
// N_GEN 0482 gp4.lst:528 OBJECT 5010036500100000 [LST-TESTED] N2 R: NO OWNER
// for Е48
static const long long W_0211 = 893365780480;
// N_GEN 0486 gp4.lst:532 OBJECT 0015000060000000 [LST-TESTED] N2 L: NO OWNER
// for П3
static const long long W_0212 = 176475487600642;
// N_GEN 0488 gp4.lst:536 OBJECT 5010034660000002 [LST-PROVED]
static const long long W_0213 = 176475642830848;
// N_GEN 0491 gp4.lst:539 OBJECT 5010036000120000 [LST-TESTED] N2 R: NO OWNER
// for Е18
static const long long W_0214 = 9895620149248;
// N_GEN 0493 gp4.lst:542 OBJECT 0220000073100000 [LST-TESTED] N2 R: NO OWNER
// for ФИЗОБМ
static const long long W_0215 = 176475657240576;
// N_GEN 0494 gp4.lst:543 OBJECT 5010036067100000 [LST-TESTED] N2 R: NO OWNER
// for ТБУФ
static const long long W_0216 = 10995173982208;
// N_GEN 0496 gp4.lst:545 OBJECT 0240000334100000 [LST-TESTED] N2 R: NO OWNER
// for РЯ
static const long long W_0217 = 2062825939000;
// N_GEN 0498 gp4.lst:547 OBJECT 0036011200360070 [LST-PROVED]
static const long long W_0218 = 2199236771840;
// N_GEN 0500 gp4.lst:549 OBJECT 0040001456400000 [LST-PROVED]
static const long long W_0219 = 189116050898944;
// N_GEN 0502 gp4.lst:551 OBJECT 5300000302200000 [LST-PROVED]
static const long long W_0220 = 412327346414;
// N_GEN 0503 gp4.lst:553 OBJECT 0006000050000356 [LST-PROVED]
static const long long W_0221 = 343612719104;
// N_GEN 0505 gp4.lst:555 OBJECT 0005000072400000 [LST-TESTED] N2 L: NO OWNER
// for П1777
static const long long W_0222 = 188020340850926;
// N_GEN 0507 gp4.lst:557 OBJECT 5260034550100356 [LST-PROVED]
static const long long W_0223 = 248352792956928;
// N_GEN 0509 gp4.lst:559 OBJECT 7036004400150000 [LST-TESTED] N2 R: NO OWNER
// for КАДР
static const long long W_0224 = 11272304;
// N_GEN 0511 gp4.lst:561 OBJECT 0000000053000160 [LST-TESTED] N2 L: NO OWNER
// for КАДР
static const long long W_0225 = 257835308965888;
// N_GEN 0513 gp4.lst:563 OBJECT 7247776600060000 [LST-PROVED]
static const long long W_0226 = 175925870219264;
// N_GEN 0515 gp4.lst:565 OBJECT 5000035700050000 [LST-TESTED] N2 R: NO OWNER
// for П1777
static const long long W_0227 = 188020340850927;
// N_GEN 0517 gp4.lst:567 OBJECT 5260034550100357 [LST-PROVED]
static const long long W_0228 = 189119741886464;
// N_GEN 0519 gp4.lst:569 OBJECT 5300033702200000 [LST-PROVED]
static const long long W_0229 = 549767086303;
// N_GEN 0520 gp4.lst:571 OBJECT 0010000053000337 [LST-TESTED] N2 L: NO OWNER
// for П1777
static const long long W_0230 = 70507806367872;
// N_GEN 0538 gp4.lst:589 OBJECT 2002014060120200 [LST-PROVED]
static const long long W_0231 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0232 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0233 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0234 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0235 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0236 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0237 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0238 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0239 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0240 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0241 = 0;
// N_GEN 0551 gp4.lst:604 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0242 = 80;
// N_GEN 0552 gp4.lst:605 OBJECT 0000000000000120 [LST-PROVED]
static const long long W_0243 = 80;
// N_GEN 0553 gp4.lst:606 OBJECT 0000000000000120 [LST-PROVED]
static const long long W_0244 = 0;
// N_GEN 0555 gp4.lst:608 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0245 = 4398047297632;
// N_GEN 0556 gp4.lst:609 OBJECT 0100000003000140 [LST-PROVED]
static const long long W_0246 = 272678883688448;
// N_GEN 0557 gp4.lst:610 OBJECT 7600000000000000 [LST-PROVED]
static const long long W_0247 = 8521215115264;
// N_GEN 0558 gp4.lst:611 OBJECT 0174000000000000 [LST-PROVED]
static const long long W_0248 = 266287972352;
// N_GEN 0559 gp4.lst:612 OBJECT 0003700000000000 [LST-PROVED]
static const long long W_0249 = 8321499136;
// N_GEN 0560 gp4.lst:613 OBJECT 0000076000000000 [LST-PROVED]
static const long long W_0250 = 260046848;
// N_GEN 0561 gp4.lst:614 OBJECT 0000001740000000 [LST-PROVED]
static const long long W_0251 = 281200098803712;
// N_GEN 0562 gp4.lst:615 OBJECT 7774000000000000 [LST-PROVED]
static const long long W_0252 = 0;
// N_GEN 0563 gp4.lst:616 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0253 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0254 = 0;
// N_GEN gp4.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0255 = 8388607;
// N_GEN 0565 gp4.lst:618 OBJECT 0000000037777777 [LST-PROVED]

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
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "6")) return 0x06;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "[")) return 0x17;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "Й^")) return 0xa9;
    if (!strcmp(tok, "Л^")) return 0xab;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "Ы^")) return 0xba;
    if (!strcmp(tok, "Я^")) return 0xbe;
    if (!strcmp(tok, "‘")) return 0x1a;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "⏨^")) return 0x90;
    if (!strcmp(tok, "␤^")) return 0xfc;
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
    // === SECTION: ГП2А1 ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST gp4.lst:71 N_GEN 0056 КОМАНДА 00 010 0000 ГП2А1 СЧ Е1
// ЗАХВАТ АБЗ. ДЛЯ ЧТЕНИЯ МАССИВА
// GENERATED/FROM-LST gp4.lst:72 N_GEN 0057 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) С
// ТРАКТА
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000067100000
    // TEXT _ 0^ _ "^ 0^ _
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST gp4.lst:73 N_GEN 0058 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST gp4.lst:74 N_GEN 0059 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300360070
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST gp4.lst:75 N_GEN 0060 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST gp4.lst:76 N_GEN 0061 КОМАНДА 06 24 77701 УИА -63(М6)
// НАСТР НА ПЕРВУЮ ЯЧ БУФРПГ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001432477701
    emit_word(W_0002, f);
    // === SECTION: ГП2А ===
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST gp4.lst:77 N_GEN 0062 КОМАНДА 00 036 0076 ГП2А СДА 64-2
// ЧТЕНИЕ ОЧЕРЕДН СЕКТОРА.
// GENERATED/FROM-LST gp4.lst:78 N_GEN 0063 КОМАНДА 07 015 0000 ИЛИ
// КУСГП-ГП1(М7)
// GENERATED/N2 R: NO OWNER for КУСГП
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007634150000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST gp4.lst:81 N_GEN 0064 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/FROM-LST gp4.lst:82 N_GEN 0065 КОМАНДА 07 000 0000 ЗП РЯ-ГП1(М7)
// GENERATED/N2 L: NO OWNER for НОММБ
// GENERATED/N2 R: NO OWNER for РЯ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000034000000
    emit_word(W_0004, f);
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST gp4.lst:83 N_GEN 0066 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST gp4.lst:84 N_GEN 0067 КОМАНДА 00 036 0110  СДА   64+8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001300360110
    emit_word(W_0005, f);
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST gp4.lst:85 N_GEN 0068 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST gp4.lst:86 N_GEN 0069 КОМАНДА 07 015 0000 ИЛИ РЯ-ГП1(М7)
// GENERATED/N2 L: NO OWNER for П3
// GENERATED/N2 R: NO OWNER for РЯ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000034150000
    emit_word(W_0006, f);
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST gp4.lst:87 N_GEN 0070 КОМАНДА 07 000 0000 ЗП РЯ-ГП1(М7)
// GENERATED/FROM-LST gp4.lst:88 N_GEN 0071 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// GENERATED/N2 L: NO OWNER for РЯ
// GENERATED/N2 R: NO OWNER for ФИЗОБМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3400000073100000
    emit_word(W_0007, f);
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST gp4.lst:89 N_GEN 0072 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST gp4.lst:90 N_GEN 0073 КОМАНДА 00 042 0013 СЧИ М13 М14-
// УКАЗАТ ОЧЕР ЯЧ. ПУЛА.
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000300420013
    // TEXT + _ 3 2 А -
    emit_text_word(TEXT_01, f);
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST gp4.lst:91 N_GEN 0074 КОМАНДА 00 011 0000 И П377 ДЛЯ
// СБОРКИ КАДРА
// GENERATED/FROM-LST gp4.lst:92 N_GEN 0075 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/N2 L: NO OWNER for П377
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000000400016
    // TEXT _ ⏨^ _ 2 _ .
    emit_text_word(TEXT_02, f);
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST gp4.lst:93 N_GEN 0076 КОМАНДА 16 045 0014  СЛИ   М14(М16)
// GENERATED/FROM-LST gp4.lst:94 N_GEN 0077 КОМАНДА 00 042 0005  СЧИ   М5
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7045001400420005
    emit_word(W_0010, f);
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST gp4.lst:95 N_GEN 0078 КОМАНДА 12 27 00014 10014 ПЕ ГП17
// GENERATED/FROM-LST gp4.lst:96 N_GEN 0079 КОМАНДА 05 24 77720  УИА   -48(М5)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270001426477720
    emit_word(W_0011, f);
    // === SECTION: ГП17 ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST gp4.lst:97 N_GEN 0080 КОМАНДА 12 22 00260 10260 ГП17 МОДА
// РАЗБ4 НАЧАЛО МАССИВА НА ТРАКТЕ
// GENERATED/FROM-LST gp4.lst:98 N_GEN 0081 КОМАНДА 13 35 00000  ПИНО  (М13) НЕТ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220026057500000
    // TEXT Й^ _ Р^ Я^ 0^ _
    emit_text_word(TEXT_03, f);
    // === SECTION: ГП17В ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST gp4.lst:99 N_GEN 0082 КОМАНДА 14 010 0000 ГП17В СЧ (М14)
// ОБРАБ 0-СЛОВА ТРАКТА
// GENERATED/FROM-LST gp4.lst:100 N_GEN 0083 КОМАНДА 00 011 0000  И     Е48
// GENERATED/N2 R: NO OWNER for Е48
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010000000110000
    // TEXT F^ 0^ _ _ ⏨^ _
    emit_text_word(TEXT_04, f);
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST gp4.lst:101 N_GEN 0084 КОМАНДА 12 26 00017 10017 ПО ГП3А
// GENERATED/FROM-LST gp4.lst:102 N_GEN 0085 КОМАНДА 02 25 00002 СЛИА 2(М2)
// ПРИЗН ПОСЛЕДН ЗОНЫ ГРАФИКА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260001712500002
    emit_word(W_0014, f);
    // === SECTION: ГП3А ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST gp4.lst:103 N_GEN 0086 КОМАНДА 14 012 0000 ГП3А НТЖ (М14)
// GENERATED/FROM-LST gp4.lst:104 N_GEN 0087 КОМАНДА 12 000 0374 10374 ЗП РЯ1
// ДЛИНА МАССИВА НА ТРАКТЕ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6012000050000374
    // TEXT F^ А^ _ А^ _ ␤^
    emit_text_word(TEXT_05, f);
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST gp4.lst:105 N_GEN 0088 КОМАНДА 14 010 0001 СЧ 1(М14) ШИФР
// ЗАДАЧИ
// GENERATED/FROM-LST gp4.lst:106 N_GEN 0089 КОМАНДА 07 000 0000 ЗП
// ШИФРГП-ГП1(М7)
// GENERATED/N2 R: NO OWNER for ШИФРГП
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6010000134000000
    emit_word(W_0016, f);
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST gp4.lst:107 N_GEN 0090 КОМАНДА 07 22 0000 МОДА
// ОТКАЗ-ГП1(М7) АДРЕС ВОЗВРАТА В ГП1, ЕСЛИ
// GENERATED/FROM-LST gp4.lst:108 N_GEN 0091 КОМАНДА 15 24 00000 УИА (М15)
// ОЧЕРЕДНУЮ ЗОНУ НУЖНО ПРОПУСТИТЬ
// GENERATED/N2 L: NO OWNER for ОТКАЗ
// COMMENT-SOURCE gp4.be:90 ЕСЛИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000066400000
    emit_word(W_0017, f);
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST gp4.lst:109 N_GEN 0092 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/FROM-LST gp4.lst:110 N_GEN 0093 КОМАНДА 00 011 0000  И     Е21
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for Е21
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000110000
    // TEXT _ 0^ _ _ ⏨^ _
    emit_text_word(TEXT_06, f);
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST gp4.lst:111 N_GEN 0094 КОМАНДА 12 27 00027 10027 ПЕ ПРОБА
// НАДО ПРОПУСТИТЬ ГРАФИК
// GENERATED/FROM-LST gp4.lst:112 N_GEN 0095 КОМАНДА 00 010 0000  СЧ    ШИФРАЦ
// GENERATED/N2 R: NO OWNER for ШИФРАЦ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270002700100000
    // TEXT Л^ 0^ [ _ 0^ _
    emit_text_word(TEXT_07, f);
    // === SECTION: .G100 ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST gp4.lst:114 N_GEN 0097 КОМАНДА 00-01100006 И Е-12-РАБГП
// GENERATED/FROM-LST gp4.lst:117 N_GEN 0100 КОМАНДА 12 26 00032 10032 ПО ГП3Б
// НЕ БЫЛО 20 ПРИКАЗА
// GENERATED/N2 L: NO OWNER for Е
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000652600032
    // TEXT _ ⏨^ 6 Л^ _ ‘
    emit_text_word(TEXT_08, f);
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST gp4.lst:118 N_GEN 0101 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/FROM-LST gp4.lst:119 N_GEN 0102 КОМАНДА 00 015 0000 ИЛИ Е21 НАДО
// ПРОПУСТИТЬ
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for Е21
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000150000
    // TEXT _ 0^ _ _ ∨^ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST gp4.lst:120 N_GEN 0103 КОМАНДА 00 015 0000 ИЛИ Е19 ПРИЧИНА
// ПРЕКРАЩЕНИЯ
// GENERATED/FROM-LST gp4.lst:121 N_GEN 0104 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for Е19
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000000000
    // TEXT _ ∨^ _ _ _ _
    emit_text_word(TEXT_10, f);
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST gp4.lst:123 N_GEN 0106 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST gp4.lst:124 N_GEN 0107 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: NO OWNER for Е2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    // TEXT 2 А 2 _ ⏨^ _
    emit_text_word(TEXT_11, f);
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST gp4.lst:125 N_GEN 0108 КОМАНДА 12 26 00273 10273 ПО ГП7Б
// НЕ ПОСЛЕДНЯЯ ЗОНА ГРАФИКА
// GENERATED/FROM-LST gp4.lst:126 N_GEN 0109 КОМАНДА 12 010 0364 10364 СЧ КОНЕЦ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260027350100364
    emit_word(W_0024, f);
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST gp4.lst:127 N_GEN 0110 КОМАНДА 12 26 00300 10300 ПО ГРИФ
// ГРИФ ЕЩЕ НЕ УПАКОВАН В КАДРЫ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260030002200000
    // TEXT Л^ _ F^ 9 _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: ГП3Б ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST gp4.lst:129 N_GEN 0111 КОМАНДА 13 25 00002 ГП3Б СЛИА
// 2(М13)
// GENERATED/FROM-LST gp4.lst:130 N_GEN 0112 КОМАНДА 14 25 00002  СЛИА  2(М14)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000262500002
    // TEXT Ы^ 0^ 2 V^ 0^ 2
    emit_text_word(TEXT_13, f);
    // === SECTION: СБОР1 ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST gp4.lst:136 N_GEN 0118 КОМАНДА 01 24 00060 СБОР1 УИА
// 48(М1) НАСТР НА 1-Й БАЙТ СЛОВА.
// COMMENT-SOURCE gp4.be:119 ОБРАБОТКА ПЛОТНОГО МАССИВА
// PROVENANCE lst-code LST-PROVED  OBJECT 0640006002200000
    // TEXT ‘ _ Р 9 _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: СБОР2 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST gp4.lst:138 N_GEN 0119 КОМАНДА 14 010 0000 СБОР2 СЧ (М14)
// ВЫБОР ОЧЕР СЛОВА ИЗ ПУЛА
// GENERATED/FROM-LST gp4.lst:139 N_GEN 0120 КОМАНДА 01 036 0075 СДА 64-3(М1)
// ЗНАЧ БАЙТА В РМР, ШИФР НА СМ.
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6010000004360075
    emit_word(W_0028, f);
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST gp4.lst:140 N_GEN 0121 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST gp4.lst:141 N_GEN 0122 КОМАНДА 00 031 0000  СЧМР  0
// COMMENT-SOURCE gp4.be:122 ШИФР НА СМ.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000300310000
    // TEXT 2 _ 3 1 ⏨^ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST gp4.lst:142 N_GEN 0123 КОМАНДА 12 000 0347 10347 ЗП ЗНАЧ
// GENERATED/FROM-LST gp4.lst:143 N_GEN 0124 КОМАНДА 00 042 0003  СЧИ   М3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000034700420003
    emit_word(W_0030, f);
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST gp4.lst:146 N_GEN 0125 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST gp4.lst:147 N_GEN 0126 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: NO OWNER for П7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000000400003
    emit_word(W_0031, f);
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST gp4.lst:148 N_GEN 0127 КОМАНДА 12 22 00041 10041 МОДА
// ПЕРЕКЛ
// GENERATED/FROM-LST gp4.lst:149 N_GEN 0128 КОМАНДА 03 30 00000  ПБ    (М3)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220004117000000
    emit_word(W_0032, f);
    // === SECTION: ПЕРЕКЛ ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST gp4.lst:150 N_GEN 0129 КОМАНДА 12 30 00137 10137 ПЕРЕКЛ ПБ
// СБОР БАЙТ НЕИНФ.
// GENERATED/FROM-LST gp4.lst:151 N_GEN 0130 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300013702200000
    emit_word(W_0033, f);
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST gp4.lst:152 N_GEN 0131 КОМАНДА 12 010 0371 10371 СЧ Е33П29
// ОБНОВ ’Х’МЛ В КАДРЕ
// GENERATED/FROM-LST gp4.lst:153 N_GEN 0132 КОМАНДА 12 30 00054 10054 ПБ ОБНОВИ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010037153000054
    emit_word(W_0034, f);
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST gp4.lst:154 N_GEN 0133 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/FROM-LST gp4.lst:155 N_GEN 0134 КОМАНДА 12 30 00051 10051 ПБ БЛОБНК
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053000051
    emit_word(W_0035, f);
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST gp4.lst:156 N_GEN 0135 КОМАНДА 12 010 0347 10347 СЧ ЗНАЧ
// ПРОВЕРИТЬ- НУЖНО ЛИ МЕНЯТЬ ПЕРО
// GENERATED/FROM-LST gp4.lst:157 N_GEN 0136 КОМАНДА 12 30 00061 10061 ПБ ИЗПЕРО
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010034753000061
    emit_word(W_0036, f);
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST gp4.lst:158 N_GEN 0137 КОМАНДА 12 30 00137 10137 ПБ СБОР
// БАЙТ НЕ ИНФ.
// GENERATED/FROM-LST gp4.lst:159 N_GEN 0138 КОМАНДА 00 22 00000  МОДА  0
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300013702200000
    emit_word(W_0037, f);
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST gp4.lst:160 N_GEN 0139 КОМАНДА 12 010 0370 10370 СЧ Е38П34
// ОБНОВ ’Х’СТ В КАДРЕ
// GENERATED/FROM-LST gp4.lst:161 N_GEN 0140 КОМАНДА 12 30 00054 10054 ПБ ОБНОВИ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010037053000054
    emit_word(W_0038, f);
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST gp4.lst:162 N_GEN 0141 КОМАНДА 12 010 0366 10366 СЧ Е48П44
// ОБНОВ ’У’СТ В КАДРЕ
// GENERATED/FROM-LST gp4.lst:163 N_GEN 0142 КОМАНДА 12 30 00054 10054 ПБ ОБНОВИ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010036653000054
    emit_word(W_0039, f);
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST gp4.lst:164 N_GEN 0143 КОМАНДА 12 30 00137 10137 ПБ СБОР
// БАЙТ НЕИНФ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300013702200000
    emit_word(W_0040, f);
    // === SECTION: БЛОБНК ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST gp4.lst:166 N_GEN 0144 КОМАНДА 00 011 0000 БЛОБНК И Е20
// БЛОК ОБРАБ НАЧ КАДРА
// GENERATED/FROM-LST gp4.lst:167 N_GEN 0145 КОМАНДА 12 27 00156 10156 ПЕ РАЗБ
// КАДР СОБРАН, НАЧАТЬ РАЗБОРКУ
// GENERATED/N2 L: NO OWNER for Е20
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052700156
    emit_word(W_0041, f);
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST gp4.lst:168 N_GEN 0146 КОМАНДА 00 015 0000 ИЛИ Е20 КАДР
// РАЗОБР, НАЧАТЬ СБОРКУ
// GENERATED/FROM-LST gp4.lst:169 N_GEN 0147 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/N2 L: NO OWNER for Е20
// GENERATED/N2 R: NO OWNER for КАДР
// COMMENT-SOURCE gp4.be:147 НАЧАТЬ РАЗБОРКУ
// COMMENT-SOURCE gp4.be:148 НАЧАТЬ СБОРКУ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000150000
    emit_word(W_0042, f);
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST gp4.lst:170 N_GEN 0148 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/FROM-LST gp4.lst:171 N_GEN 0149 КОМАНДА 12 010 0367 10367 СЧ Е43П39
// ОБНОВИТЬ ’У’МЛ В КАДРЕ
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000050100367
    emit_word(W_0043, f);
    // === SECTION: ОБНОВИ ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST gp4.lst:172 N_GEN 0150 КОМАНДА 12 000 0350 10350 ОБНОВИ ЗП
// Р ЗАПИСЬ ЗНАЧ БАЙТА В КАДР
// GENERATED/FROM-LST gp4.lst:173 N_GEN 0151 КОМАНДА 00 011 0000  И     КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035000110000
    emit_word(W_0044, f);
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST gp4.lst:174 N_GEN 0152 КОМАНДА 00 012 0000  НТЖ   КАДР
// GENERATED/FROM-LST gp4.lst:175 N_GEN 0153 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000000000000
    emit_word(W_0045, f);
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST gp4.lst:176 N_GEN 0154 КОМАНДА 12 010 0347 10347 СЧ ЗНАЧ
// GENERATED/FROM-LST gp4.lst:177 N_GEN 0155 КОМАНДА 12 021 0350 10350  РЗБ   Р
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010034750210350
    emit_word(W_0046, f);
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST gp4.lst:178 N_GEN 0156 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/FROM-LST gp4.lst:179 N_GEN 0157 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000000000
    emit_word(W_0047, f);
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST gp4.lst:180 N_GEN 0158 КОМАНДА 12 30 00137 10137 ПБ СБОР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300013702200000
    emit_word(W_0048, f);
    // === SECTION: ИЗПЕРО ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST gp4.lst:182 N_GEN 0159 КОМАНДА 07 011 0000 ИЗПЕРО И
// Е45П44-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:183 N_GEN 0160 КОМАНДА 12 26 00067 10067 ПО СМЕПЕ
// ПОДНЯТЬ ПЕРО.
// GENERATED/N2 L: NO OWNER for Е45П44
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000052600067
    emit_word(W_0049, f);
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST gp4.lst:184 N_GEN 0161 КОМАНДА 12 010 0347 10347 СЧ ЗНАЧ
// ИДЕНТИФИКАЦИЯ ЦВЕТОВ, ЕСЛИ РПГ 3-ЦВ.
// GENERATED/FROM-LST gp4.lst:185 N_GEN 0162 КОМАНДА 07 011 0000 И ЦВЕТА-ГП3(М7)
// GENERATED/N2 R: NO OWNER for ЦВЕТА
// COMMENT-SOURCE gp4.be:163 ЕСЛИ РПГ 3-ЦВ.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010034734110000
    emit_word(W_0050, f);
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST gp4.lst:186 N_GEN 0163 КОМАНДА 12 000 0347 10347 ЗП ЗНАЧ
// GENERATED/FROM-LST gp4.lst:187 N_GEN 0164 КОМАНДА 00 010 0000 СЧ КАДР ПЕРО
// ДРУГОЕ
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000034700100000
    emit_word(W_0051, f);
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST gp4.lst:188 N_GEN 0165 КОМАНДА 00 036 0054  СДА   64-20
// GENERATED/FROM-LST gp4.lst:189 N_GEN 0166 КОМАНДА 12 012 0347 10347 НТЖ ЗНАЧ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036005450120347
    emit_word(W_0052, f);
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST gp4.lst:190 N_GEN 0167 КОМАНДА 07 011 0000 И
// Е46П44-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:191 N_GEN 0168 КОМАНДА 12 27 00071 10071 ПЕ СМЕПЕ1
// ДА
// GENERATED/N2 L: NO OWNER for Е46П44
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3411000052700071
    emit_word(W_0053, f);
    // === SECTION: СМЕПЕ2 ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST gp4.lst:192 N_GEN 0169 КОМАНДА 12 010 0372 10372 СМЕПЕ2 СЧ
// Е28П24
// GENERATED/FROM-LST gp4.lst:193 N_GEN 0170 КОМАНДА 12 30 00054 10054 ПБ ОБНОВИ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010037253000054
    emit_word(W_0054, f);
    // === SECTION: СМЕПЕ ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST gp4.lst:194 N_GEN 0171 КОМАНДА 00 010 0000 СМЕПЕ СЧ Е46
// GENERATED/FROM-LST gp4.lst:195 N_GEN 0172 КОМАНДА 12 015 0347 10347 ИЛИ ЗНАЧ
// GENERATED/N2 L: NO OWNER for Е46
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000050150347
    emit_word(W_0055, f);
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST gp4.lst:196 N_GEN 0173 КОМАНДА 12 000 0347 10347 ЗП ЗНАЧ
// GENERATED/FROM-LST gp4.lst:197 N_GEN 0174 КОМАНДА 12 30 00066 10066 ПБ СМЕПЕ2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000034753000066
    emit_word(W_0056, f);
    // === SECTION: СМЕПЕ1 ===
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST gp4.lst:199 N_GEN 0176 КОМАНДА 00 010 0000 СМЕПЕ1 СЧ Е23
// ПРИЗ: ОПУСТИТЬ ПЕРО ПЕРЕД РАЗБ КАДРА
// GENERATED/FROM-LST gp4.lst:200 N_GEN 0177 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/N2 L: NO OWNER for Е23
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000150000
    emit_word(W_0057, f);
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST gp4.lst:201 N_GEN 0178 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/FROM-LST gp4.lst:202 N_GEN 0179 КОМАНДА 12 010 0347 10347 СЧ ЗНАЧ
// НОВ ЦВ РАВЕН ПОСЛЕД СТАРОМУ
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000050100347
    emit_word(W_0058, f);
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST gp4.lst:203 N_GEN 0180 КОМАНДА 00 036 0153  СДА   64+43
// GENERATED/FROM-LST gp4.lst:204 N_GEN 0181 КОМАНДА 00 011 0000  И     П7
// GENERATED/N2 R: NO OWNER for П7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036015300110000
    emit_word(W_0059, f);
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST gp4.lst:205 N_GEN 0182 КОМАНДА 12 000 0351 10351 ЗП НОВЦВ
// GENERATED/FROM-LST gp4.lst:206 N_GEN 0183 КОМАНДА 00 012 0000  НТЖ   КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035100120000
    emit_word(W_0060, f);
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST gp4.lst:207 N_GEN 0184 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST gp4.lst:208 N_GEN 0185 КОМАНДА 12 26 00066 10066 ПО СМЕПЕ2
// ДА
// GENERATED/N2 L: NO OWNER for П7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052600066
    emit_word(W_0061, f);
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST gp4.lst:211 N_GEN 0186 КОМАНДА 02 25 00001 СЛИА 1(М2)
// КОРРЕК ГОЛОВ ДЛЯ СМЕНЫ ЦВЕТА
// GENERATED/FROM-LST gp4.lst:212 N_GEN 0187 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1250000100100000
    emit_word(W_0062, f);
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST gp4.lst:213 N_GEN 0188 КОМАНДА 00 011 0000  И     П7
// GENERATED/FROM-LST gp4.lst:214 N_GEN 0189 КОМАНДА 12 27 00101 10101 ПЕ СМЕПЕ5
// GENERATED/N2 L: NO OWNER for П7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052700101
    emit_word(W_0063, f);
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST gp4.lst:215 N_GEN 0190 КОМАНДА 00 010 0000 СЧ Е1 В НАЧАЛЕ
// РИСОВАНИЯ
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000002200000
    emit_word(W_0064, f);
    // === SECTION: СМЕПЕ5 ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST gp4.lst:217 N_GEN 0191 КОМАНДА 12 000 0352 10352 СМЕПЕ5 ЗП
// СТАРЦВ
// GENERATED/FROM-LST gp4.lst:218 N_GEN 0192 КОМАНДА 00 010 0000 СЧ КАДР УПРЯТ
// КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035200100000
    emit_word(W_0065, f);
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST gp4.lst:219 N_GEN 0193 КОМАНДА 00 015 0000  ИЛИ   П7
// GENERATED/FROM-LST gp4.lst:220 N_GEN 0194 КОМАНДА 00 012 0000  НТЖ   П7
// GENERATED/N2 L: NO OWNER for П7
// GENERATED/N2 R: NO OWNER for П7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000120000
    emit_word(W_0066, f);
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST gp4.lst:221 N_GEN 0195 КОМАНДА 12 015 0351 10351 ИЛИ НОВЦВ
// GENERATED/FROM-LST gp4.lst:222 N_GEN 0196 КОМАНДА 12 000 0353 10353 ЗП КАДР2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5015035150000353
    emit_word(W_0067, f);
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST gp4.lst:223 N_GEN 0197 КОМАНДА 00 010 0000  СЧ    Е23
// GENERATED/FROM-LST gp4.lst:224 N_GEN 0198 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for Е23
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000000000
    emit_word(W_0068, f);
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST gp4.lst:225 N_GEN 0199 КОМАНДА 12 010 0351 10351 СЧ НОВЦВ
// GENERATED/FROM-LST gp4.lst:226 N_GEN 0200 КОМАНДА 12 012 0352 10352 НТЖ
// СТАРЦВ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010035150120352
    emit_word(W_0069, f);
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST gp4.lst:227 N_GEN 0201 КОМАНДА 00 011 0000  И     Е3
// GENERATED/FROM-LST gp4.lst:228 N_GEN 0202 КОМАНДА 12 26 00113 10113 ПО СМЕПЕ4
// ЦВЕТА НА ОДНОЙ ГОЛОВКЕ
// GENERATED/N2 L: NO OWNER for Е3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052600113
    emit_word(W_0070, f);
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST gp4.lst:229 N_GEN 0203 КОМАНДА 12 010 0352 10352 СЧ СТАРЦВ
// КОРРЕКЦИЯ ПО Х.
// GENERATED/FROM-LST gp4.lst:230 N_GEN 0204 КОМАНДА 00 011 0000  И     Е3
// GENERATED/N2 R: NO OWNER for Е3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035200110000
    emit_word(W_0071, f);
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST gp4.lst:231 N_GEN 0205 КОМАНДА 12 27 00111 10111 ПЕ СМЕПЕ6
// GENERATED/FROM-LST gp4.lst:232 N_GEN 0206 КОМАНДА 00 010 0000  СЧ    Е27
// GENERATED/N2 R: NO OWNER for Е27
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270011100100000
    emit_word(W_0072, f);
    // === SECTION: СМЕПЕ6 ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST gp4.lst:233 N_GEN 0207 КОМАНДА 07 015 0000 СМЕПЕ6 ИЛИ
// ГОЛО12-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:234 N_GEN 0208 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/N2 L: NO OWNER for ГОЛО12
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000000150000
    emit_word(W_0073, f);
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST gp4.lst:235 N_GEN 0209 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000002200000
    emit_word(W_0074, f);
    // === SECTION: СМЕПЕ4 ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST gp4.lst:237 N_GEN 0210 КОМАНДА 12 010 0352 10352 СМЕПЕ4 СЧ
// СТАРЦВ КОРРЕКЦИЯ ПО У НУЖНА
// GENERATED/FROM-LST gp4.lst:238 N_GEN 0211 КОМАНДА 00 011 0000  И     П3
// GENERATED/N2 R: NO OWNER for П3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035200110000
    emit_word(W_0075, f);
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST gp4.lst:239 N_GEN 0212 КОМАНДА 12 000 0352 10352 ЗП СТАРЦВ
// GENERATED/FROM-LST gp4.lst:240 N_GEN 0213 КОМАНДА 12 010 0351 10351 СЧ НОВЦВ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000035250100351
    emit_word(W_0076, f);
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST gp4.lst:241 N_GEN 0214 КОМАНДА 00 011 0000  И     П3
// GENERATED/FROM-LST gp4.lst:242 N_GEN 0215 КОМАНДА 12 000 0351 10351 ЗП НОВЦВ
// GENERATED/N2 L: NO OWNER for П3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000050000351
    emit_word(W_0077, f);
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST gp4.lst:243 N_GEN 0216 КОМАНДА 12 012 0352 10352 НТЖ
// СТАРЦВ
// GENERATED/FROM-LST gp4.lst:244 N_GEN 0217 КОМАНДА 12 26 00160 10160 ПО РАЗБ1
// НЕТ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5012035252600160
    emit_word(W_0078, f);
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST gp4.lst:245 N_GEN 0218 КОМАНДА 12 010 0352 10352 СЧ СТАРЦВ
// GENERATED/FROM-LST gp4.lst:246 N_GEN 0219 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035200120000
    emit_word(W_0079, f);
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST gp4.lst:247 N_GEN 0220 КОМАНДА 12 27 00130 10130 ПЕ СМПЕ1
// GENERATED/FROM-LST gp4.lst:248 N_GEN 0221 КОМАНДА 12 010 0351 10351 СЧ НОВЦВ
// БЫЛ ЦВ1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270013050100351
    emit_word(W_0080, f);
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST gp4.lst:249 N_GEN 0222 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/FROM-LST gp4.lst:250 N_GEN 0223 КОМАНДА 12 27 00126 10126 ПЕ СМПЕ2
// GENERATED/N2 L: NO OWNER for Е2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000052700126
    emit_word(W_0081, f);
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST gp4.lst:251 N_GEN 0224 КОМАНДА 00 010 0000  СЧ    Е28
// GENERATED/N2 L: NO OWNER for Е28
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000002200000
    emit_word(W_0082, f);
    // === SECTION: СМПЕ5 ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST gp4.lst:253 N_GEN 0225 КОМАНДА 07 015 0000 СМПЕ5 ИЛИ
// ПЕРО12-ГП3(М7) ПРОГОН ПЕРО1-ПЕРО2
// GENERATED/N2 L: NO OWNER for ПЕРО12
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000002200000
    emit_word(W_0083, f);
    // === SECTION: СМПЕ3 ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST gp4.lst:255 N_GEN 0226 КОМАНДА 00 015 0000 СМПЕ3 ИЛИ КАДР
// ФОРМИР КАДР ДЛЯ КОРРЕК ГОЛ-КИ.
// GENERATED/FROM-LST gp4.lst:256 N_GEN 0227 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000000000
    emit_word(W_0084, f);
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST gp4.lst:257 N_GEN 0228 КОМАНДА 12 30 00160 10160 ПБ РАЗБ1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300016002200000
    emit_word(W_0085, f);
    // === SECTION: СМПЕ2 ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST gp4.lst:259 N_GEN 0229 КОМАНДА 00 010 0000 СМПЕ2 СЧ Е28
// БЫЛ
// GENERATED/N2 L: NO OWNER for Е28
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000002200000
    emit_word(W_0086, f);
    // === SECTION: СМПЕ6 ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST gp4.lst:261 N_GEN 0230 КОМАНДА 07 015 0000 СМПЕ6 ИЛИ
// ПЕРО13-ГП3(М7) ПРОГОН ПЕРО1-ПЕРО3
// GENERATED/FROM-LST gp4.lst:262 N_GEN 0231 КОМАНДА 12 30 00124 10124 ПБ СМПЕ3
// GENERATED/N2 L: NO OWNER for ПЕРО13
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000053000124
    emit_word(W_0087, f);
    // === SECTION: СМПЕ1 ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST gp4.lst:263 N_GEN 0232 КОМАНДА 12 010 0352 10352 СМПЕ1 СЧ
// СТАРЦВ
// GENERATED/FROM-LST gp4.lst:264 N_GEN 0233 КОМАНДА 00 012 0000  НТЖ   Е2
// GENERATED/N2 R: NO OWNER for Е2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035200120000
    emit_word(W_0088, f);
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST gp4.lst:265 N_GEN 0234 КОМАНДА 12 27 00135 10135 ПЕ СМПЕ4
// GENERATED/FROM-LST gp4.lst:266 N_GEN 0235 КОМАНДА 12 010 0351 10351 СЧ НОВЦВ
// БЫЛ ЦВ2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270013550100351
    emit_word(W_0089, f);
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST gp4.lst:267 N_GEN 0236 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST gp4.lst:268 N_GEN 0237 КОМАНДА 12 26 00123 10123 ПО СМПЕ5
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000052600123
    emit_word(W_0090, f);
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST gp4.lst:269 N_GEN 0238 КОМАНДА 00 010 0000  СЧ    Е28
// GENERATED/N2 L: NO OWNER for Е28
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000002200000
    emit_word(W_0091, f);
    // === SECTION: СМПЕ7 ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST gp4.lst:271 N_GEN 0239 КОМАНДА 07 015 0000 СМПЕ7 ИЛИ
// ПЕРО23-ГП3(М7) ПРОГОН ПЕРО2-ПЕРО3
// GENERATED/FROM-LST gp4.lst:272 N_GEN 0240 КОМАНДА 12 30 00124 10124 ПБ СМПЕ3
// GENERATED/N2 L: NO OWNER for ПЕРО23
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3415000053000124
    emit_word(W_0092, f);
    // === SECTION: СМПЕ4 ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST gp4.lst:273 N_GEN 0241 КОМАНДА 12 010 0351 10351 СМПЕ4 СЧ
// НОВЦВ
// GENERATED/FROM-LST gp4.lst:276 N_GEN 0242 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010035100120000
    emit_word(W_0093, f);
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST gp4.lst:277 N_GEN 0243 КОМАНДА 12 26 00127 10127 ПО СМПЕ6
// GENERATED/FROM-LST gp4.lst:278 N_GEN 0244 КОМАНДА 12 30 00134 10134 ПБ СМПЕ7
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260012753000134
    emit_word(W_0094, f);
    // === SECTION: СБОР ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST gp4.lst:290 N_GEN 0256 КОМАНДА 03 24 00000 СБОР УИА (М3)
// ВЫБОР СЛЕД БАЙТА
// GENERATED/FROM-LST gp4.lst:291 N_GEN 0257 КОМАНДА 01 25 77770  СЛИА  -8(М1)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1640000006577770
    emit_word(W_0095, f);
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST gp4.lst:292 N_GEN 0258 КОМАНДА 12 22 00034 10034 МОДА
// СБОР2
// GENERATED/FROM-LST gp4.lst:293 N_GEN 0259 КОМАНДА 01 35 00000  ПИНО  (М1)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220003407500000
    emit_word(W_0096, f);
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST gp4.lst:294 N_GEN 0260 КОМАНДА 13 25 00001  СЛИА  1(М13)
// GENERATED/FROM-LST gp4.lst:295 N_GEN 0261 КОМАНДА 14 25 00001  СЛИА  1(М14)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5650000162500001
    emit_word(W_0097, f);
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST gp4.lst:296 N_GEN 0262 КОМАНДА 00 042 0013  СЧИ   М13
// GENERATED/FROM-LST gp4.lst:297 N_GEN 0263 КОМАНДА 12 012 0374 10374 НТЖ РЯ1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001350120374
    emit_word(W_0098, f);
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST gp4.lst:298 N_GEN 0264 КОМАНДА 12 26 00147 10147 ПО СБОР3
// МАССИВ НА ТРАКТЕ ОБРАБОТАН
// GENERATED/FROM-LST gp4.lst:299 N_GEN 0265 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260014700420014
    emit_word(W_0099, f);
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST gp4.lst:300 N_GEN 0266 КОМАНДА 00 011 0000  И     П377
// GENERATED/FROM-LST gp4.lst:301 N_GEN 0267 КОМАНДА 12 27 00033 10033 ПЕ СБОР1
// ПУЛ НЕ ОБРАБОТАН
// GENERATED/N2 L: NO OWNER for П377
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052700033
    emit_word(W_0100, f);
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST gp4.lst:302 N_GEN 0268 КОМАНДА 14 25 77400 СЛИА -256(М14)
// GENERATED/FROM-LST gp4.lst:303 N_GEN 0269 КОМАНДА 01 24 00060 УИА 48(М1)
// НАСТР НА 1-Й БАЙТ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6257740006400060
    emit_word(W_0101, f);
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST gp4.lst:304 N_GEN 0270 КОМАНДА 00 042 0014  СЧИ   М14
// GENERATED/FROM-LST gp4.lst:305 N_GEN 0271 КОМАНДА 12 30 00003 10003 ПБ ГП2А
// ЧТЕНИЕ СЛЕД СЕКТОРА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001453000003
    emit_word(W_0102, f);
    // === SECTION: СБОР3 ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST gp4.lst:306 N_GEN 0272 КОМАНДА 00 042 0002 СБОР3 СЧИ М2
// GENERATED/FROM-LST gp4.lst:307 N_GEN 0273 КОМАНДА 00 011 0000  И     Е2
// GENERATED/N2 R: NO OWNER for Е2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    emit_word(W_0103, f);
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST gp4.lst:308 N_GEN 0274 КОМАНДА 12 27 00154 10154 ПЕ ГРИФ1
// КОНЕЦ ГРАФИКА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270015402200000
    emit_word(W_0104, f);
    // === SECTION: УПБУФ2 ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST gp4.lst:310 N_GEN 0275 КОМАНДА 02 25 00004 УПБУФ2 СЛИА
// 4(М2)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250000402200000
    emit_word(W_0105, f);
    // === SECTION: УПБУФ1 ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST gp4.lst:312 N_GEN 0276 КОМАНДА 12 22 00272 10272 УПБУФ1
// МОДА ГП7А ДОЗАПОЛН ПОСЛЕДН ЯЧ БУФРПГ
// GENERATED/FROM-LST gp4.lst:313 N_GEN 0277 КОМАНДА 05 34 00000  ПИО   (М5)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220027227400000
    emit_word(W_0106, f);
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST gp4.lst:314 N_GEN 0278 КОМАНДА 00 010 0000  СЧ    Е8
// GENERATED/FROM-LST gp4.lst:315 N_GEN 0279 КОМАНДА 12 30 00250 10250 ПБ УПБУФ
// GENERATED/N2 L: NO OWNER for Е8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053000250
    emit_word(W_0107, f);
    // === SECTION: ГРИФ1 ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST gp4.lst:316 N_GEN 0280 КОМАНДА 12 010 0364 10364 ГРИФ1 СЧ
// КОНЕЦ
// GENERATED/FROM-LST gp4.lst:317 N_GEN 0281 КОМАНДА 12 26 00274 10274 ПО ДОГРИФ
// ГРИФ ЕЩЕ НЕ РИСОВАЛСЯ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010036452600274
    emit_word(W_0108, f);
    // === SECTION: РАЗПК ===
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST gp4.lst:318 N_GEN 0282 КОМАНДА 02 25 00010 РАЗПК СЛИА
// ’10’(М2) РАЗБ ПОСЛЕД КАДРА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250001002200000
    emit_word(W_0109, f);
    // === SECTION: РАЗБ ===
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST gp4.lst:320 N_GEN 0283 КОМАНДА 00 010 0000 РАЗБ СЧ КАДР
// ПРЕОБРАЗ КАДРА В ПОСЛЕД УК (РАЗБОРКА)
// GENERATED/FROM-LST gp4.lst:321 N_GEN 0284 КОМАНДА 00 012 0000  НТЖ   Е20
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for Е20
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000120000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST gp4.lst:322 N_GEN 0285 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000002200000
    emit_word(W_0111, f);
    // === SECTION: РАЗБ1 ===
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST gp4.lst:324 N_GEN 0286 КОМАНДА 00 010 0000 РАЗБ1 СЧ КАДР
// ЗАДАНЫ ЛИ В КАДРЕ ПРИРАЩ.
// GENERATED/FROM-LST gp4.lst:325 N_GEN 0287 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000360066
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST gp4.lst:326 N_GEN 0288 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/FROM-LST gp4.lst:327 N_GEN 0289 КОМАНДА 12 011 0373 10373 И Е48П39
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000050110373
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST gp4.lst:328 N_GEN 0290 КОМАНДА 12 27 00164 10164 ПЕ РАЗБ2
// GENERATED/FROM-LST gp4.lst:329 N_GEN 0291 КОМАНДА 03 24 00000  УИА   (М3)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270016416400000
    emit_word(W_0114, f);
    // === SECTION: Е5П8 ===
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST gp4.lst:330 N_GEN 0292 КОМАНДА 12 30 00220 10220 Е5П8 ПБ
// РАЗБ3
// GENERATED/FROM-LST gp4.lst:331 N_GEN 0293 КОМАНДА 00 00 00360  КОНК  М4В’17’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300022000000360
    emit_word(W_0115, f);
    // === SECTION: РАЗБ2 ===
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST gp4.lst:332 N_GEN 0294 КОМАНДА 00 023 0000 РАЗБ2 НЕД 0
// ВЫБОР НАЧ ЗНАЧ М3 (СЧ ШАГОВ)
// GENERATED/FROM-LST gp4.lst:333 N_GEN 0295 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0023000000400003
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST gp4.lst:334 N_GEN 0296 КОМАНДА 00 010 0000  СЧ    ВСЕЕД
// GENERATED/FROM-LST gp4.lst:335 N_GEN 0297 КОМАНДА 03 036 0077  СДА   64-1(М3)
// GENERATED/N2 L: NO OWNER for ВСЕЕД
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000014360077
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST gp4.lst:336 N_GEN 0298 КОМАНДА 12 000 0350 10350  ЗП    Р
// GENERATED/FROM-LST gp4.lst:337 N_GEN 0299 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/N2 R: NO OWNER for ЦЕНАШ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035036300000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST gp4.lst:338 N_GEN 0300 КОМАНДА 03 010 0000  СЧ    Е12(М3)
// GENERATED/FROM-LST gp4.lst:341 N_GEN 0301 КОМАНДА 00 040 0003  УИ    М3
// GENERATED/N2 L: NO OWNER for Е12
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1410000000400003
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST gp4.lst:342 N_GEN 0302 КОМАНДА 03 25 77777  СЛИА  -1(М3)
// GENERATED/FROM-LST gp4.lst:343 N_GEN 0303 КОМАНДА 00 010 0000 СЧ КАДР
// УДВОЕНИЕ ПРИРАЩ
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1657777700100000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST gp4.lst:344 N_GEN 0304 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:345 N_GEN 0305 КОМАНДА 07 021 0000 РЗБ С-ГП3(М7)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ
// GENERATED/N2 R: NO OWNER for С
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000034210000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST gp4.lst:346 N_GEN 0306 КОМАНДА 12 020 0350 10350 СБР Р
// СДВИГ ПРИРАЩ В СООТВ С НАЧ ЗНАЧ
// GENERATED/FROM-LST gp4.lst:347 N_GEN 0307 КОМАНДА 12 000 0354 10354 ЗП КАДР1
// СЧ ШАГОВ.
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5020035050000354
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST gp4.lst:348 N_GEN 0308 КОМАНДА 00 010 0000 СЧ КАДР ЕСЛИ
// ’У’>0, ТО М10:=1
// GENERATED/FROM-LST gp4.lst:349 N_GEN 0309 КОМАНДА 00 011 0000  И     Е28
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for Е28
// COMMENT-SOURCE gp4.be:310 ТО М10:=1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000110000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST gp4.lst:350 N_GEN 0310 КОМАНДА 00 036 0133  СДА   64+27
// GENERATED/FROM-LST gp4.lst:351 N_GEN 0311 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036013300120000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST gp4.lst:352 N_GEN 0312 КОМАНДА 00 040 0010  УИ    М10
// GENERATED/FROM-LST gp4.lst:353 N_GEN 0313 КОМАНДА 00 010 0000 СЧ КАДР ЕСЛИ
// ’Х’>0, ТО М11:=1
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0040001000100000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST gp4.lst:354 N_GEN 0314 КОМАНДА 00 011 0000  И     Е27
// GENERATED/FROM-LST gp4.lst:355 N_GEN 0315 КОМАНДА 00 036 0132  СДА   64+26
// GENERATED/N2 L: NO OWNER for Е27
// COMMENT-SOURCE gp4.be:315 ТО М11:=1
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000000360132
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST gp4.lst:356 N_GEN 0316 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/FROM-LST gp4.lst:357 N_GEN 0317 КОМАНДА 00 040 0011  УИ    М11
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000000400011
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST gp4.lst:358 N_GEN 0318 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST gp4.lst:359 N_GEN 0319 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST gp4.lst:360 N_GEN 0320 КОМАНДА 12 27 00220 10220 ПЕ РАЗБ3
// GENERATED/FROM-LST gp4.lst:361 N_GEN 0321 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270022000100000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST gp4.lst:362 N_GEN 0322 КОМАНДА 00 036 0066  СДА   64-10
// GENERATED/FROM-LST gp4.lst:363 N_GEN 0323 КОМАНДА 00 021 0000  РЗБ   П1777
// GENERATED/N2 R: NO OWNER for П1777
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036006600210000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST gp4.lst:364 N_GEN 0324 КОМАНДА 00 037 0003  РЖА   3
// GENERATED/FROM-LST gp4.lst:365 N_GEN 0325 КОМАНДА 12 22 00205 10205  МОДА  ФХ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0037000352200205
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST gp4.lst:366 N_GEN 0326 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST gp4.lst:367 N_GEN 0327 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000000060000
    emit_word(W_0132, f);
    // === SECTION: ФХ ===
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST gp4.lst:368 N_GEN 0328 КОМАНДА 00 004 0000 ФХ СЛ ХТЕК
// GENERATED/FROM-LST gp4.lst:369 N_GEN 0329 КОМАНДА 12 000 0356 10356 ЗП Х
// БУДУЩЕЕ ЗНАЧЕНИЕ ХТЕК
// GENERATED/N2 L: NO OWNER for ХТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0004000050000356
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST gp4.lst:370 N_GEN 0330 КОМАНДА 12 27 00275 10275 ПЕ ОШ
// ОШИБКА В ФОРМАТЕ
// GENERATED/FROM-LST gp4.lst:371 N_GEN 0331 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270027500100000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST gp4.lst:372 N_GEN 0332 КОМАНДА 00 021 0000  РЗБ   П1777
// GENERATED/FROM-LST gp4.lst:373 N_GEN 0333 КОМАНДА 12 22 00211 10211 МОДА
// ПРОВЕР
// GENERATED/N2 L: NO OWNER for П1777
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0021000052200211
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST gp4.lst:374 N_GEN 0334 КОМАНДА 10 35 00000  ПИНО  (М10)
// GENERATED/FROM-LST gp4.lst:375 N_GEN 0335 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4350000000060000
    emit_word(W_0136, f);
    // === SECTION: ПРОВЕР ===
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST gp4.lst:376 N_GEN 0336 КОМАНДА 00 004 0000 ПРОВЕР СЛ УТЕК
// GENERATED/FROM-LST gp4.lst:377 N_GEN 0337 КОМАНДА 12 000 0357 10357 ЗП У
// БУДУЩЕЕ ЗНАЧЕНИЕ УТЕК
// GENERATED/N2 L: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0004000050000357
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST gp4.lst:378 N_GEN 0338 КОМАНДА 12 27 00275 10275 ПЕ ОШ
// ОШИБКА В ФОРМАТЕ
// GENERATED/FROM-LST gp4.lst:379 N_GEN 0339 КОМАНДА 07 006 0000 ВЧОБ
// ШИРБУМ-ГП1(М7)
// GENERATED/N2 R: NO OWNER for ШИРБУМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270027534060000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST gp4.lst:380 N_GEN 0340 КОМАНДА 12 27 00275 10275 ПЕ ОШ
// ОШИБКА В ФОРМАТЕ
// GENERATED/FROM-LST gp4.lst:381 N_GEN 0341 КОМАНДА 12 010 0357 10357  СЧ    У
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270027550100357
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST gp4.lst:382 N_GEN 0342 КОМАНДА 00 000 0000  ЗП    УТЕК
// GENERATED/FROM-LST gp4.lst:383 N_GEN 0343 КОМАНДА 12 010 0356 10356  СЧ    Х
// GENERATED/N2 L: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000050100356
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST gp4.lst:384 N_GEN 0344 КОМАНДА 00 000 0000  ЗП    ХТЕК
// GENERATED/FROM-LST gp4.lst:385 N_GEN 0345 КОМАНДА 00 005 0000  ВЧ    ХМАХ
// GENERATED/N2 L: NO OWNER for ХТЕК
// GENERATED/N2 R: NO OWNER for ХМАХ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000050000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST gp4.lst:386 N_GEN 0346 КОМАНДА 12 27 00220 10220 ПЕ РАЗБ3
// GENERATED/FROM-LST gp4.lst:387 N_GEN 0347 КОМАНДА 00 010 0000  СЧ    ХТЕК
// GENERATED/N2 R: NO OWNER for ХТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270022000100000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST gp4.lst:388 N_GEN 0348 КОМАНДА 00 000 0000 ЗП ХМАХ
// МАКСИМАЛЬНОЕ ЗНАЧЕНИЕ Х
// GENERATED/N2 L: NO OWNER for ХМАХ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000002200000
    emit_word(W_0143, f);
    // === SECTION: РАЗБ3 ===
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST gp4.lst:390 N_GEN 0349 КОМАНДА 16 24 00230 РАЗБ3 УИА
// ОПЭЛПР-ГП2(М16) СМЕНИТЬ ЛИ ПЕРО
// GENERATED/FROM-LST gp4.lst:391 N_GEN 0350 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240023000100000
    emit_word(W_0144, f);
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST gp4.lst:392 N_GEN 0351 КОМАНДА 00 011 0000  И     Е23
// GENERATED/FROM-LST gp4.lst:393 N_GEN 0352 КОМАНДА 12 26 00224 10224 ПО НОМЦВ
// НЕТ
// GENERATED/N2 L: NO OWNER for Е23
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052600224
    emit_word(W_0145, f);
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST gp4.lst:394 N_GEN 0353 КОМАНДА 16 24 00250 УИА
// УПБУФ-ГП2(М16)
// GENERATED/FROM-LST gp4.lst:395 N_GEN 0354 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7240025000100000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST gp4.lst:396 N_GEN 0355 КОМАНДА 00 012 0000  НТЖ   Е23
// GENERATED/FROM-LST gp4.lst:397 N_GEN 0356 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for Е23
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012000000000000
    emit_word(W_0147, f);
    // === SECTION: НОМЦВ ===
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST gp4.lst:398 N_GEN 0357 КОМАНДА 00 010 0000 НОМЦВ СЧ КАДР
// GENERATED/FROM-LST gp4.lst:399 N_GEN 0358 КОМАНДА 00 036 0123  СДА   64+19
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000360123
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST gp4.lst:400 N_GEN 0359 КОМАНДА 12 011 0227 10227 И Е7П5
// GENERATED/FROM-LST gp4.lst:401 N_GEN 0360 КОМАНДА 00 015 0000  ИЛИ   Е8
// GENERATED/N2 R: NO OWNER for Е8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5011022700150000
    emit_word(W_0149, f);
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST gp4.lst:402 N_GEN 0361 КОМАНДА 12 000 0355 10355 ЗП УК ЗАП
// В УК НОМ ПЕРА.
// GENERATED/FROM-LST gp4.lst:403 N_GEN 0362 КОМАНДА 12 22 00000 10000 МОДА ГП2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000035552200000
    emit_word(W_0150, f);
    // === SECTION: Е7П5 ===
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST gp4.lst:406 N_GEN 0363 КОМАНДА 16 30 00000 Е7П5 ПБ (М16)
// ЕСЛИ ПЕРО ИЗМ, ТО СНАЧ СМЕНА ПЕРА
// GENERATED/FROM-LST gp4.lst:407 N_GEN 0364 КОМАНДА 00 00 00160  КОНК  М4В’7’
// COMMENT-SOURCE gp4.be:365 ТО СНАЧ СМЕНА ПЕРА
// PROVENANCE lst-code LST-PROVED  OBJECT 7300000000000160
    emit_word(W_0151, f);
    // === SECTION: ОПЭЛПР ===
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST gp4.lst:408 N_GEN 0365 КОМАНДА 07 23 0000 ОПЭЛПР МОД
// ЦЕНАШ1-ГП3(М7) ОПР ЭЛЕМЕНТ ПРИРАЩ..
// GENERATED/FROM-LST gp4.lst:409 N_GEN 0366 КОМАНДА 15 24 00012  УИА   10(М15)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000066400012
    emit_word(W_0152, f);
    // === SECTION: РАЗРЯД ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST gp4.lst:410 N_GEN 0367 КОМАНДА 00 042 0003 РАЗРЯД СЧИ М3
// КАКОЙ РАЗР БУДЕМ ВЫДЕЛ У ’Х’,’У’
// GENERATED/FROM-LST gp4.lst:411 N_GEN 0368 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/N2 R: NO OWNER for ЦЕНАШ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000336300000
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST gp4.lst:412 N_GEN 0369 КОМАНДА 15 011 0000 И Е11(М15) В
// М15 НОМ. РАЗРЯДА
// GENERATED/FROM-LST gp4.lst:413 N_GEN 0370 КОМАНДА 12 27 00235 10235 ПЕ ВЫДРАЗ
// GENERATED/N2 L: NO OWNER for Е11
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 6411000052700235
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST gp4.lst:414 N_GEN 0371 КОМАНДА 15 25 77777  СЛИА  -1(М15)
// GENERATED/FROM-LST gp4.lst:415 N_GEN 0372 КОМАНДА 12 22 00231 10231 МОДА
// РАЗРЯД
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6657777752200231
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST gp4.lst:416 N_GEN 0373 КОМАНДА 15 35 00000  ПИНО  (М15)
// GENERATED/FROM-LST gp4.lst:417 N_GEN 0374 КОМАНДА 12 30 00261 10261 ПБ СБОР4
// М3=0 - НА СБОРКУ СЛЕД КАДРА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6750000053000261
    emit_word(W_0156, f);
    // === SECTION: ВЫДРАЗ ===
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST gp4.lst:418 N_GEN 0375 КОМАНДА 12 010 0355 10355 ВЫДРАЗ СЧ
// УК ВЫДЕЛЕНИЕ СООТВ РАЗР У ’Х’,’У’
// GENERATED/FROM-LST gp4.lst:419 N_GEN 0376 КОМАНДА 12 011 0163 10163 И Е5П8 И
// ЗАПИСЬ ИХ В УК.
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010035550110163
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST gp4.lst:420 N_GEN 0377 КОМАНДА 12 000 0355 10355  ЗП    УК
// GENERATED/FROM-LST gp4.lst:421 N_GEN 0378 КОМАНДА 12 010 0354 10354 СЧ КАДР1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000035550100354
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST gp4.lst:422 N_GEN 0379 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:423 N_GEN 0380 КОМАНДА 15 036 0066 СДА 64-10(М15)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000064360066
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST gp4.lst:424 N_GEN 0381 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:425 N_GEN 0382 КОМАНДА 07 011 0000 И
// Е48Е38-ГП3(М7)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ
// GENERATED/N2 R: NO OWNER for Е48Е38
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000034110000
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST gp4.lst:426 N_GEN 0383 КОМАНДА 03 25 77777 СЛИА -1(М3)
// НАСТР НА СЛЕД ШАГ
// GENERATED/FROM-LST gp4.lst:427 N_GEN 0384 КОМАНДА 12 26 00260 10260 ПО РАЗБ4
// НУЛЕВОЙ ШАГ НА УСТР НЕ ВЫДАЕМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1657777752600260
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST gp4.lst:428 N_GEN 0385 КОМАНДА 10 036 0154 СДА 64+44(М10)
// GENERATED/FROM-LST gp4.lst:429 N_GEN 0386 КОМАНДА 12 015 0355 10355  ИЛИ   УК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4036015450150355
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST gp4.lst:430 N_GEN 0387 КОМАНДА 12 000 0355 10355  ЗП    УК
// GENERATED/FROM-LST gp4.lst:431 N_GEN 0388 КОМАНДА 12 010 0354 10354 СЧ КАДР1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000035550100354
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST gp4.lst:432 N_GEN 0389 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:433 N_GEN 0390 КОМАНДА 15 036 0066 СДА 64-10(М15)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000064360066
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST gp4.lst:434 N_GEN 0391 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ1-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:435 N_GEN 0392 КОМАНДА 00 011 0000  И     Е38
// GENERATED/N2 L: NO OWNER for ЦЕНАШ1
// GENERATED/N2 R: NO OWNER for Е38
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000000110000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST gp4.lst:436 N_GEN 0393 КОМАНДА 07 23 0000 МОД
// ЦЕНАШ-ГП3(М7)
// GENERATED/FROM-LST gp4.lst:437 N_GEN 0394 КОМАНДА 11 036 0144 СДА 64+36(М11)
// GENERATED/N2 L: NO OWNER for ЦЕНАШ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3630000044360144
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST gp4.lst:438 N_GEN 0395 КОМАНДА 12 015 0355 10355  ИЛИ   УК
// GENERATED/FROM-LST gp4.lst:439 N_GEN 0396 КОМАНДА 12 000 0355 10355  ЗП    УК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5015035550000355
    emit_word(W_0167, f);
    // === SECTION: УПБУФ ===
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST gp4.lst:440 N_GEN 0397 КОМАНДА 05 036 0110 УПБУФ СДА
// 64+8(М5) РАЗМЕЩ УК В БУФРПГ
// GENERATED/FROM-LST gp4.lst:441 N_GEN 0398 КОМАНДА 07 22 0000 МОДА
// БУФРПГ-ГП1(М7)
// GENERATED/N2 R: NO OWNER for БУФРПГ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 2436011036200000
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST gp4.lst:442 N_GEN 0399 КОМАНДА 06 015 0077  ИЛИ   63(М6)
// GENERATED/FROM-LST gp4.lst:443 N_GEN 0400 КОМАНДА 07 22 0000 МОДА
// БУФРПГ-ГП1(М7)
// GENERATED/N2 R: NO OWNER for БУФРПГ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3015007736200000
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST gp4.lst:444 N_GEN 0401 КОМАНДА 06 000 0077  ЗП    63(М6)
// GENERATED/FROM-LST gp4.lst:445 N_GEN 0402 КОМАНДА 05 25 00010 СЛИА 8(М5)
// НАСТР НА СЛЕД БАЙТ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3000007726500010
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST gp4.lst:446 N_GEN 0403 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST gp4.lst:447 N_GEN 0404 КОМАНДА 00 011 0000  И     Е3
// GENERATED/N2 R: NO OWNER for Е3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST gp4.lst:448 N_GEN 0405 КОМАНДА 12 27 00152 10152 ПЕ УПБУФ1
// ПО КОНЦУ ТР ДОУПАК ЯЧ БУФРПГ
// GENERATED/FROM-LST gp4.lst:449 N_GEN 0406 КОМАНДА 12 22 00260 10260 МОДА
// РАЗБ4
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270015252200260
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST gp4.lst:450 N_GEN 0407 КОМАНДА 05 35 00000  ПИНО  (М5)
// GENERATED/FROM-LST gp4.lst:451 N_GEN 0408 КОМАНДА 12 22 00272 10272 МОДА ГП7А
// НА ВЫДАЧУ БУФРПГ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2750000052200272
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST gp4.lst:452 N_GEN 0409 КОМАНДА 06 34 00000  ПИО   (М6)
// GENERATED/FROM-LST gp4.lst:453 N_GEN 0410 КОМАНДА 06 25 00001  СЛИА  1(М6)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000032500001
    emit_word(W_0174, f);
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST gp4.lst:454 N_GEN 0411 КОМАНДА 05 24 77720  УИА   -48(М5)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 2647772002200000
    emit_word(W_0175, f);
    // === SECTION: РАЗБ4 ===
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST gp4.lst:456 N_GEN 0412 КОМАНДА 12 22 00230 10230 РАЗБ4
// МОДА ОПЭЛПР РАЗОБРАН ЛИ КАДР
// GENERATED/FROM-LST gp4.lst:457 N_GEN 0413 КОМАНДА 03 35 00000 ПИНО (М3) НЕТ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5220023017500000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST gp4.lst:459 N_GEN 0415 КОМАНДА 12 010 0361 10361 СЧ ПРОГОН
// GENERATED/FROM-LST gp4.lst:460 N_GEN 0416 КОМАНДА 12 27 00304 10304 ПЕ ПОДГОН
// ПОДГОН К ТОЧКЕ РИСОВАНИЯ ГРИФА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010036152700304
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST gp4.lst:461 N_GEN 0417 КОМАНДА 00 042 0002 СЧИ М2
// ПОСЛЕДНИЙ КАДР ГРАФИКА
// GENERATED/FROM-LST gp4.lst:462 N_GEN 0418 КОМАНДА 00 011 0000  И     Е4
// GENERATED/N2 R: NO OWNER for Е4
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST gp4.lst:463 N_GEN 0419 КОМАНДА 12 27 00151 10151 ПЕ УПБУФ2
// ДА
// GENERATED/FROM-LST gp4.lst:464 N_GEN 0420 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5270015100420002
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST gp4.lst:465 N_GEN 0421 КОМАНДА 00 011 0000  И     Е4-1
// GENERATED/FROM-LST gp4.lst:466 N_GEN 0422 КОМАНДА 12 27 00300 10300 ПЕ ГРИФ
// ВЕСЬ ГРАФИК РАЗОБРАН,РИСОВАТЬ ГРИФ
// GENERATED/N2 L: NO OWNER for Е4
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052700300
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST gp4.lst:467 N_GEN 0423 КОМАНДА 00 042 0002 СЧИ М2 БЫЛА ЛИ
// КОРРЕК ГОЛОВКИ.
// GENERATED/FROM-LST gp4.lst:468 N_GEN 0424 КОМАНДА 00 011 0000  И     Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000200110000
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST gp4.lst:471 N_GEN 0425 КОМАНДА 12 26 00034 10034 ПО СБОР2
// СБОРКА СЛЕД КАДРА
// GENERATED/FROM-LST gp4.lst:472 N_GEN 0426 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260003400420002
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST gp4.lst:473 N_GEN 0427 КОМАНДА 00 015 0000  ИЛИ   Е1
// GENERATED/FROM-LST gp4.lst:474 N_GEN 0428 КОМАНДА 00 012 0000  НТЖ   Е1
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/N2 R: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000120000
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST gp4.lst:475 N_GEN 0429 КОМАНДА 00 040 0002  УИ    М2
// GENERATED/FROM-LST gp4.lst:476 N_GEN 0430 КОМАНДА 12 010 0353 10353 СЧ КАДР2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040000250100353
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST gp4.lst:477 N_GEN 0431 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/FROM-LST gp4.lst:478 N_GEN 0432 КОМАНДА 12 30 00034 10034 ПБ СБОР2
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000053000034
    emit_word(W_0185, f);
    // === SECTION: ГП7А ===
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST gp4.lst:479 N_GEN 0433 КОМАНДА 07 22 0000 ГП7А МОДА
// ГП8-ГП1(М7)
// GENERATED/FROM-LST gp4.lst:480 N_GEN 0434 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/N2 L: NO OWNER for ГП8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620000066400000
    emit_word(W_0186, f);
    // === SECTION: ГП7Б ===
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST gp4.lst:481 N_GEN 0435 КОМАНДА 07 010 0000 ГП7Б СЧ
// РЯ-ГП1(М7)
// GENERATED/FROM-LST gp4.lst:482 N_GEN 0436 КОМАНДА 00 30  0000  ПБ    ТБУФ
// GENERATED/N2 L: NO OWNER for РЯ
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3410000003000000
    emit_word(W_0187, f);
    // === SECTION: ДОГРИФ ===
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST gp4.lst:483 N_GEN 0437 КОМАНДА 02 25 00020 ДОГРИФ СЛИА
// ’20’(М2) ПЕРЕД РИСОВАНИЕМ ГРИФА РАЗОБРАТЬ
// GENERATED/FROM-LST gp4.lst:484 N_GEN 0438 КОМАНДА 12 30 00156 10156 ПБ РАЗБ
// КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 1250002053000156
    emit_word(W_0188, f);
    // === SECTION: ОШ ===
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST gp4.lst:485 N_GEN 0439 КОМАНДА 00 010 0000 ОШ СЧ КАДР
// GENERATED/FROM-LST gp4.lst:486 N_GEN 0440 КОМАНДА 00 015 0000 ИЛИ Е21
// ПРОПУСТИТЬ ОСТАЛЬНУЮ ЧАСТЬ ГРАФИКА
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/N2 R: NO OWNER for Е21
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000150000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST gp4.lst:487 N_GEN 0441 КОМАНДА 00 000 0000 ЗП КАДР ПЕРЕД
// ГРИФОМ НАРИСОВАТЬ: ОШ ФОРМАТА
// GENERATED/FROM-LST gp4.lst:488 N_GEN 0442 КОМАНДА 00 042 0002  СЧИ   М2
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000420002
    emit_word(W_0190, f);
    // --- WORD 0191 @ 010277 ---
// GENERATED/FROM-LST gp4.lst:489 N_GEN 0443 КОМАНДА 00 011 0000  И     Е2
// GENERATED/FROM-LST gp4.lst:490 N_GEN 0444 КОМАНДА 12 26 00151 10151 ПО УПБУФ2
// ВЫДАТЬ БУФРПГ
// GENERATED/N2 L: NO OWNER for Е2
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0011000052600151
    emit_word(W_0191, f);
    // === SECTION: ГРИФ ===
    // --- WORD 0192 @ 010300 ---
// GENERATED/FROM-LST gp4.lst:491 N_GEN 0445 КОМАНДА 00 010 0000 ГРИФ СЧ Е1
// ПРИЗНАК: РИСУЕМ ГРИФ
// GENERATED/FROM-LST gp4.lst:492 N_GEN 0446 КОМАНДА 12 000 0364 10364 ЗП КОНЕЦ
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000050000364
    emit_word(W_0192, f);
    // --- WORD 0193 @ 010301 ---
// GENERATED/FROM-LST gp4.lst:493 N_GEN 0447 КОМАНДА 12 000 0361 10361 ЗП ПРОГОН
// GENERATED/FROM-LST gp4.lst:494 N_GEN 0448 КОМАНДА 13 24 00002  УИА   2(М13)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000036156400002
    emit_word(W_0193, f);
    // --- WORD 0194 @ 010302 ---
// GENERATED/FROM-LST gp4.lst:495 N_GEN 0449 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST gp4.lst:496 N_GEN 0450 КОМАНДА 00 010 0000  СЧ    ХМАХ
// GENERATED/N2 R: NO OWNER for ХМАХ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000300100000
    emit_word(W_0194, f);
    // --- WORD 0195 @ 010303 ---
// GENERATED/FROM-LST gp4.lst:497 N_GEN 0451 КОМАНДА 12 004 0362 10362 СЛ ПРОБЕЛ
// GENERATED/FROM-LST gp4.lst:498 N_GEN 0452 КОМАНДА 00 000 0000  ЗП    ХМАХ
// GENERATED/N2 R: NO OWNER for ХМАХ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5004036200000000
    emit_word(W_0195, f);
    // === SECTION: ПОДГОН ===
    // --- WORD 0196 @ 010304 ---
// GENERATED/FROM-LST gp4.lst:499 N_GEN 0453 КОМАНДА 00 010 0000 ПОДГОН СЧ КАДР
// GENERATED/FROM-LST gp4.lst:500 N_GEN 0454 КОМАНДА 12 011 0377 10377 И Е23П1
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000050110377
    emit_word(W_0196, f);
    // --- WORD 0197 @ 010305 ---
// GENERATED/FROM-LST gp4.lst:501 N_GEN 0455 КОМАНДА 00 015 0000 ИЛИ Е1-25
// ПОДНЯТЬ ПЕРО
// GENERATED/FROM-LST gp4.lst:502 N_GEN 0456 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/N2 L: NO OWNER for Е1
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000000000
    emit_word(W_0197, f);
    // --- WORD 0198 @ 010306 ---
// GENERATED/FROM-LST gp4.lst:503 N_GEN 0457 КОМАНДА 00 010 0000  СЧ    ХМАХ
// GENERATED/FROM-LST gp4.lst:504 N_GEN 0458 КОМАНДА 00 006 0000  ВЧОБ  ХТЕК
// GENERATED/N2 L: NO OWNER for ХМАХ
// GENERATED/N2 R: NO OWNER for ХТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000000060000
    emit_word(W_0198, f);
    // --- WORD 0199 @ 010307 ---
// GENERATED/FROM-LST gp4.lst:505 N_GEN 0459 КОМАНДА 12 27 00334 10334 ПЕ ФОРМКХ
// Х<0, ПРОГНАТЬ ПЕРО ПО Х
// GENERATED/FROM-LST gp4.lst:506 N_GEN 0460 КОМАНДА 07 010 0000 СЧ
// ШИРБУМ-ГП1(М7)
// GENERATED/N2 R: NO OWNER for ШИРБУМ
// COMMENT-SOURCE gp4.be:461 ПРОГНАТЬ ПЕРО ПО Х
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270033434100000
    emit_word(W_0199, f);
    // --- WORD 0200 @ 010310 ---
// GENERATED/FROM-LST gp4.lst:507 N_GEN 0461 КОМАНДА 12 005 0363 10363 ВЧ СМ
// ШИРБУМ - 1 СМ
// GENERATED/FROM-LST gp4.lst:508 N_GEN 0462 КОМАНДА 00 006 0000  ВЧОБ  УТЕК
// GENERATED/N2 R: NO OWNER for УТЕК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5005036300060000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 010311 ---
// GENERATED/FROM-LST gp4.lst:509 N_GEN 0463 КОМАНДА 12 27 00341 10341 ПЕ ФОРМКУ
// У<0, ПРОГНАТЬ ПЕРО ПО У
// GENERATED/FROM-LST gp4.lst:510 N_GEN 0464 КОМАНДА 00 010 0000  СЧ    КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// COMMENT-SOURCE gp4.be:465 ПРОГНАТЬ ПЕРО ПО У
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5270034100100000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 010312 ---
// GENERATED/FROM-LST gp4.lst:511 N_GEN 0465 КОМАНДА 00 015 0000  ИЛИ   Е20
// GENERATED/FROM-LST gp4.lst:512 N_GEN 0466 КОМАНДА 00 012 0000  НТЖ   Е20
// GENERATED/N2 L: NO OWNER for Е20
// GENERATED/N2 R: NO OWNER for Е20
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000120000
    emit_word(W_0202, f);
    // --- WORD 0203 @ 010313 ---
// GENERATED/FROM-LST gp4.lst:513 N_GEN 0467 КОМАНДА 00 000 0000 ЗП КАДР БУДЕМ
// СОБИРАТЬ КАДР
// GENERATED/FROM-LST gp4.lst:514 N_GEN 0468 КОМАНДА 00 010 0000 СЧ 0 ПРОГОН
// БОЛЬШЕ НЕ НУЖЕН
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000000100000
    emit_word(W_0203, f);
    // --- WORD 0204 @ 010314 ---
// GENERATED/FROM-LST gp4.lst:515 N_GEN 0469 КОМАНДА 12 000 0361 10361 ЗП ПРОГОН
// GENERATED/FROM-LST gp4.lst:516 N_GEN 0470 КОМАНДА 15 31 0000 ПВ ТБУФ(М15) ДАЙ
// ЛИСТ
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000036167100000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 010315 ---
// GENERATED/FROM-LST gp4.lst:517 N_GEN 0471 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST gp4.lst:518 N_GEN 0472 КОМАНДА 00 040 0014 УИ М14 АДРЕС
// ЛИСТА- ПАРАМ ДЛЯ ПГС
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036007000400014
    emit_word(W_0205, f);
    // --- WORD 0206 @ 010316 ---
// GENERATED/FROM-LST gp4.lst:519 N_GEN 0473 КОМАНДА 00 036 0076  СДА   64-2
// GENERATED/FROM-LST gp4.lst:520 N_GEN 0474 КОМАНДА 07 015 0000 ИЛИ
// КУСГП-ГП1(М7)
// GENERATED/N2 R: NO OWNER for КУСГП
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0036007634150000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 010317 ---
// GENERATED/FROM-LST gp4.lst:521 N_GEN 0475 КОМАНДА 00 015 0000  ИЛИ   Е19
// GENERATED/FROM-LST gp4.lst:522 N_GEN 0476 КОМАНДА 00 015 0000  ИЛИ   НОММБ
// GENERATED/N2 L: NO OWNER for Е19
// GENERATED/N2 R: NO OWNER for НОММБ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000000150000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 010320 ---
// GENERATED/FROM-LST gp4.lst:523 N_GEN 0477 КОМАНДА 12 000 0360 10360 ЗП КУС
// GENERATED/FROM-LST gp4.lst:524 N_GEN 0478 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5000036002400003
    emit_word(W_0208, f);
    // --- WORD 0209 @ 010321 ---
// GENERATED/FROM-LST gp4.lst:525 N_GEN 0479 КОМАНДА 02 24 00000  УИА   (М2)
// GENERATED/FROM-LST gp4.lst:526 N_GEN 0480 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЧТЕНИЕ ТРАКТА (ОН СОДЕРЖИТ ГРИФ)
// GENERATED/N2 R: NO OWNER for ФИЗОБМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1240000073100000
    emit_word(W_0209, f);
    // === SECTION: .G1 ===
    // --- WORD 0210 @ 010322 ---
// GENERATED/FROM-LST gp4.lst:528 N_GEN 0482 КОМАНДА 12 010 0365 10365 СЧ КУСПГС
// GENERATED/FROM-LST gp4.lst:531 N_GEN 0485 КОМАНДА 00 010 0000 СЧ Е48
// ФИКТИВНОЕ РИСОВАНИЕ
// GENERATED/N2 R: NO OWNER for Е48
// COMMENT-SOURCE gp4.be:483 И ПОЧИСТИЛ УКАЗАТЕЛЬ СВОБ СЛОВА
// COMMENT-SOURCE gp4.be:487 ДЛЯ РИСОВАНИЯ МЕТКИ
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010036500100000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 010323 ---
// GENERATED/FROM-LST gp4.lst:532 N_GEN 0486 КОМАНДА 00 015 0000  ИЛИ   П3
// GENERATED/FROM-LST gp4.lst:533 N_GEN 0487 КОМАНДА 14 000 0000  ЗП    (М14)
// GENERATED/N2 L: NO OWNER for П3
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0015000060000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 010324 ---
// GENERATED/FROM-LST gp4.lst:536 N_GEN 0488 КОМАНДА 12 010 0346 10346 СЧ ФИКТ
// GENERATED/FROM-LST gp4.lst:537 N_GEN 0489 КОМАНДА 14 000 0002  ЗП    2(М14)
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5010034660000002
    emit_word(W_0212, f);
    // === SECTION: .G2 ===
    // --- WORD 0213 @ 010325 ---
// GENERATED/FROM-LST gp4.lst:539 N_GEN 0491 КОМАНДА 12 010 0360 10360 СЧ КУС
// GENERATED/FROM-LST gp4.lst:540 N_GEN 0492 КОМАНДА 00 012 0000  НТЖ   Е18
// GENERATED/N2 R: NO OWNER for Е18
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010036000120000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 010326 ---
// GENERATED/FROM-LST gp4.lst:542 N_GEN 0493 КОМАНДА 16 31 0000 ПВ ФИЗОБМ(М16)
// ЗАПИСЬ ЛИСТА В ТРАКТ
// GENERATED/N2 R: NO OWNER for ФИЗОБМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0220000073100000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 010327 ---
// GENERATED/FROM-LST gp4.lst:543 N_GEN 0494 КОМАНДА 12 010 0360 10360 СЧ КУС
// GENERATED/FROM-LST gp4.lst:544 N_GEN 0495 КОМАНДА 15 31 0000 ПВ ТБУФ(М15)
// ВЕРНУЛ ЛИСТ
// GENERATED/N2 R: NO OWNER for ТБУФ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5010036067100000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 010330 ---
// GENERATED/FROM-LST gp4.lst:545 N_GEN 0496 КОМАНДА 00 24 00003  УИА   3
// GENERATED/FROM-LST gp4.lst:546 N_GEN 0497 КОМАНДА 07 010 0000 СЧ РЯ-ГП1(М7)
// GENERATED/N2 R: NO OWNER for РЯ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0240000334100000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 010331 ---
// GENERATED/FROM-LST gp4.lst:547 N_GEN 0498 КОМАНДА 00 036 0112  СДА   64+10
// GENERATED/FROM-LST gp4.lst:548 N_GEN 0499 КОМАНДА 00 036 0070  СДА   64-8
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0036011200360070
    emit_word(W_0217, f);
    // --- WORD 0218 @ 010332 ---
// GENERATED/FROM-LST gp4.lst:549 N_GEN 0500 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST gp4.lst:550 N_GEN 0501 КОМАНДА 13 24 00000 УИА (М13)
// ПРИЗНАК ЗОНА ЕЩЕ НЕ ОБРАБАТЫВАЛАСЬ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001456400000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 010333 ---
// GENERATED/FROM-LST gp4.lst:551 N_GEN 0502 КОМАНДА 12 30 00003 10003 ПБ ГП2А
// НА ПОСТРОЕНИЕ ГРИФА
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300000302200000
    emit_word(W_0219, f);
    // === SECTION: ФОРМКХ ===
    // --- WORD 0220 @ 010334 ---
// GENERATED/FROM-LST gp4.lst:553 N_GEN 0503 КОМАНДА 00 006 0000  ФОРМКХ ВЧОБ  0
// GENERATED/FROM-LST gp4.lst:554 N_GEN 0504 КОМАНДА 12 000 0356 10356  ЗП    Х
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0006000050000356
    emit_word(W_0220, f);
    // --- WORD 0221 @ 010335 ---
// GENERATED/FROM-LST gp4.lst:555 N_GEN 0505 КОМАНДА 00 005 0000  ВЧ    П1777
// GENERATED/FROM-LST gp4.lst:556 N_GEN 0506 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: NO OWNER for П1777
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0005000072400000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 010336 ---
// GENERATED/FROM-LST gp4.lst:557 N_GEN 0507 КОМАНДА 12 26 00345 10345 ПО ПОМАХ
// GENERATED/FROM-LST gp4.lst:558 N_GEN 0508 КОМАНДА 12 010 0356 10356  СЧ    Х
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260034550100356
    emit_word(W_0222, f);
    // === SECTION: ФОРМК ===
    // --- WORD 0223 @ 010337 ---
// GENERATED/FROM-LST gp4.lst:559 N_GEN 0509 КОМАНДА 16 036 0044 ФОРМК СДА
// 64-28(М16)
// GENERATED/FROM-LST gp4.lst:560 N_GEN 0510 КОМАНДА 00 015 0000  ИЛИ   КАДР
// GENERATED/N2 R: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036004400150000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 010340 ---
// GENERATED/FROM-LST gp4.lst:561 N_GEN 0511 КОМАНДА 00 000 0000  ЗП    КАДР
// GENERATED/FROM-LST gp4.lst:562 N_GEN 0512 КОМАНДА 12 30 00160 10160 ПБ РАЗБ1
// GENERATED/N2 L: NO OWNER for КАДР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0000000053000160
    emit_word(W_0224, f);
    // === SECTION: ФОРМКУ ===
    // --- WORD 0225 @ 010341 ---
// GENERATED/FROM-LST gp4.lst:563 N_GEN 0513 КОМАНДА 16 24 77766 ФОРМКУ УИА
// -10(М16)
// GENERATED/FROM-LST gp4.lst:564 N_GEN 0514 КОМАНДА 00 006 0000  ВЧОБ  0
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7247776600060000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 010342 ---
// GENERATED/FROM-LST gp4.lst:565 N_GEN 0515 КОМАНДА 12 000 0357 10357  ЗП    У
// GENERATED/FROM-LST gp4.lst:566 N_GEN 0516 КОМАНДА 00 005 0000  ВЧ    П1777
// GENERATED/N2 R: NO OWNER for П1777
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 5000035700050000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 010343 ---
// GENERATED/FROM-LST gp4.lst:567 N_GEN 0517 КОМАНДА 12 26 00345 10345 ПО ПОМАХ
// GENERATED/FROM-LST gp4.lst:568 N_GEN 0518 КОМАНДА 12 010 0357 10357  СЧ    У
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5260034550100357
    emit_word(W_0227, f);
    // --- WORD 0228 @ 010344 ---
// GENERATED/FROM-LST gp4.lst:569 N_GEN 0519 КОМАНДА 12 30 00337 10337 ПБ ФОРМК
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5300033702200000
    emit_word(W_0228, f);
    // === SECTION: ПОМАХ ===
    // --- WORD 0229 @ 010345 ---
// GENERATED/FROM-LST gp4.lst:571 N_GEN 0520 КОМАНДА 00 010 0000 ПОМАХ СЧ П1777
// GENERATED/FROM-LST gp4.lst:572 N_GEN 0521 КОМАНДА 12 30 00337 10337 ПБ ФОРМК
// GENERATED/N2 L: NO OWNER for П1777
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0010000053000337
    emit_word(W_0229, f);
    // === SECTION: ФИКТ ===
    // --- WORD 0230 @ 010346 ---
// GENERATED/FROM-LST gp4.lst:589 N_GEN 0538 КОМАНДА 2002014060 120200 ФИКТ КОНД
// Х’402060С0А080’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2002014060120200
    emit_word(W_0230, f);
    // === SECTION: ЗНАЧ ===
    // --- WORD 0231 @ 010347 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // === SECTION: Р ===
    // --- WORD 0232 @ 010350 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // === SECTION: НОВЦВ ===
    // --- WORD 0233 @ 010351 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // === SECTION: СТАРЦВ ===
    // --- WORD 0234 @ 010352 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // === SECTION: КАДР2 ===
    // --- WORD 0235 @ 010353 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // === SECTION: КАДР1 ===
    // --- WORD 0236 @ 010354 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // === SECTION: УК ===
    // --- WORD 0237 @ 010355 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // === SECTION: Х ===
    // --- WORD 0238 @ 010356 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // === SECTION: У ===
    // --- WORD 0239 @ 010357 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // === SECTION: КУС ===
    // --- WORD 0240 @ 010360 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // === SECTION: ПРОГОН ===
    // --- WORD 0241 @ 010361 ---
// GENERATED/FROM-LST gp4.lst:604 N_GEN 0551 КОМАНДА 0000000000 000000 ПРОГОН
// КОНД В’0’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // === SECTION: ПРОБЕЛ ===
    // --- WORD 0242 @ 010362 ---
// GENERATED/FROM-LST gp4.lst:605 N_GEN 0552 КОМАНДА 0000000000 000120 ПРОБЕЛ
// КОНД В’120’ ПРОТЯЖКА ОТ КОНЦА ГРАФИКА ДО ГРИФА 1 СМ
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000120
    emit_word(W_0242, f);
    // === SECTION: СМ ===
    // --- WORD 0243 @ 010363 ---
// GENERATED/FROM-LST gp4.lst:606 N_GEN 0553 КОМАНДА 0000000000 000120 СМ КОНД
// В’120’ ОДИН САНТИМЕТР
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000120
    emit_word(W_0243, f);
    // === SECTION: КОНЕЦ ===
    // --- WORD 0244 @ 010364 ---
// GENERATED/FROM-LST gp4.lst:608 N_GEN 0555 КОМАНДА 0000000000 000000 КОНЕЦ
// КОНД В’0’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // === SECTION: КУСПГС ===
    // --- WORD 0245 @ 010365 ---
// GENERATED/FROM-LST gp4.lst:609 N_GEN 0556 КОМАНДА 0100000003 000140 КУСПГС
// КОНД М40В’4’М18В’3’М2В’30’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0100000003000140
    emit_word(W_0245, f);
    // === SECTION: Е48П44 ===
    // --- WORD 0246 @ 010366 ---
// GENERATED/FROM-LST gp4.lst:610 N_GEN 0557 КОМАНДА 7600000000 000000 Е48П44
// КОНД М43В’37’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7600000000000000
    emit_word(W_0246, f);
    // === SECTION: Е43П39 ===
    // --- WORD 0247 @ 010367 ---
// GENERATED/FROM-LST gp4.lst:611 N_GEN 0558 КОМАНДА 0174000000 000000 Е43П39
// КОНД М38В’37’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0174000000000000
    emit_word(W_0247, f);
    // === SECTION: Е38П34 ===
    // --- WORD 0248 @ 010370 ---
// GENERATED/FROM-LST gp4.lst:612 N_GEN 0559 КОМАНДА 0003700000 000000 Е38П34
// КОНД М33В’37’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0003700000000000
    emit_word(W_0248, f);
    // === SECTION: Е33П29 ===
    // --- WORD 0249 @ 010371 ---
// GENERATED/FROM-LST gp4.lst:613 N_GEN 0560 КОМАНДА 0000076000 000000 Е33П29
// КОНД М28В’37’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000076000000000
    emit_word(W_0249, f);
    // === SECTION: Е28П24 ===
    // --- WORD 0250 @ 010372 ---
// GENERATED/FROM-LST gp4.lst:614 N_GEN 0561 КОМАНДА 0000001740 000000 Е28П24
// КОНД М23В’37’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000001740000000
    emit_word(W_0250, f);
    // === SECTION: Е48П39 ===
    // --- WORD 0251 @ 010373 ---
// GENERATED/FROM-LST gp4.lst:615 N_GEN 0562 КОМАНДА 7774000000 000000 Е48П39
// КОНД М38В’1777’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 7774000000000000
    emit_word(W_0251, f);
    // === SECTION: РЯ1 ===
    // --- WORD 0252 @ 010374 ---
// GENERATED/FROM-LST gp4.lst:616 N_GEN 0563 КОМАНДА 0000000000 000000 РЯ1 КОНД
// В’0’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0252, f);
    // --- WORD 0253 @ 010375 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0253, f);
    // --- WORD 0254 @ 010376 ---
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0254, f);
    // === SECTION: Е23П1 ===
    // --- WORD 0255 @ 010377 ---
// GENERATED/FROM-LST gp4.lst:618 N_GEN 0565 КОМАНДА 0000000037 777777 Е23П1
// КОНД В’37777777’
// GENERATED/FROM-LST: no gp4.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000037777777
    emit_word(W_0255, f);
    fclose(f);
    return 0;
}
