// bop2_readable.c - editable C source for БОП2 (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/bop2.lst
// SHA256 LST : 89457c38dc144f054043d4c25c1b35a2fe0b72cbaacff135ff05ea339987a28d
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/bop2.be
// SHA256 BE  : b20ade78391d89da073f2e47e2de0ae9b2e26a0254d84504cbaa0a7546c188ee
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/bop2.be.tab
// SHA256 TAB : 9da83a72fe0eb0eb566951c6b79bff790677bf070bd00343905e89d66c31dd8e
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/bop2.from_nano.bin
// SHA256 REF : 16f85bd5ba89c36bd07c537515e9f532481f77b60ba3e13117d03b0c01ffd3a6
// ЗОНА: no зонгп; UNVERIFIED-BY-DISK.
// NOTE: LST-* = listing-derived only; UNVERIFIED = REF fill.
// COMMENT SOURCE: real bop2.be lines are tagged
// COMMENT-SOURCE bop2.be:N; others GENERATED/FROM-LST.
// ДЛИНА ПРОГ=000277 (191 words, 1146 bytes), base 010000(8), src 'bop2'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: bop2.lst / bop2.be; owner/address from bop2.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchA-port/bop2.readable.c.bin";
static const char *SYM_PECHM0 = "ПЕЧМ0"; // owner В3В4; bop2.be ВНЕШ
static const char *SYM_VSEED = "ВСЕЕД"; // owner ДИСП70; bop2.be ВНЕШ
static const char *SYM_E15P1 = "Е15П1"; // owner ДИСП70; bop2.be ВНЕШ
static const char *SYM_P3 = "П3"; // owner ДИСП70; bop2.be ВНЕШ
static const char *SYM_P377 = "П377"; // owner ДИСП70; bop2.be ВНЕШ
static const char *SYM_CHTZON2 = "ЧТЗОН2"; // owner БОП; bop2.be ВНЕШ
static const char *SYM_PROB6 = "ПРОБ6"; // owner МОТТ; bop2.be ВНЕШ
static const char *TEXT_00 = "+ _ 3 9 _ _";
// N_GEN 0080 bop2.lst:21 OBJECT 0240000302200000 [LST-PROVED]
static const char *TEXT_01 = "2 А . /^ _ ↑^";
// N_GEN 0083 bop2.lst:25 OBJECT 0042001643000221 [LST-PROVED]
static const char *TEXT_02 = "_ _ _ 0^ _ _";
// N_GEN 0091 bop2.lst:33 OBJECT 0000000040000000 [LST-PROVED]
static const char *TEXT_03 = "1 1 1 1 1 1";
// N_GEN 0094 bop2.lst:36 OBJECT 0020040100200401 [LST-PROVED]
static const char *TEXT_04 = "> > _ _ _ _";
// N_GEN 0097 bop2.lst:39 OBJECT 0741700000000000 [LST-PROVED]
static const char *TEXT_05 = "] (^ U Д ↑^ 0^";
// N_GEN 0115 bop2.lst:49 OBJECT 0611111111110600 [LST-PROVED]
static const char *TEXT_06 = "⏨ N^ 4 ⏨ J 0^";
// N_GEN 0116 bop2.lst:50 OBJECT 0414240404041600 [LST-PROVED]
static const char *TEXT_07 = "Щ ⏨ I ⏨ 7^ F^";
// N_GEN 0117 bop2.lst:51 OBJECT 1621010204103700 [LST-PROVED]
static const char *TEXT_08 = "␤ Б 3 5 ) 0^";
// N_GEN 0118 bop2.lst:52 OBJECT 3702040301211600 [LST-PROVED]
static const char *TEXT_09 = "Щ 7 ↑^ N ) 0^";
// N_GEN 0121 bop2.lst:55 OBJECT 1620362121211600 [LST-PROVED]
static const char *TEXT_10 = "Щ ( 4^ Й ) 0^";
// N_GEN 0123 bop2.lst:57 OBJECT 1621120412211600 [LST-PROVED]
static const char *TEXT_11 = "Щ × ∧ Э ) 0^";
// N_GEN 0124 bop2.lst:58 OBJECT 1621212117011600 [LST-PROVED]
static const char *TEXT_12 = "_ G : ⏨ F _";
// N_GEN 0125 bop2.lst:59 OBJECT 0004043704040000 [LST-PROVED]
static const char *TEXT_13 = "_ _ . _ _ _";
// N_GEN 0126 bop2.lst:60 OBJECT 0000001600000000 [LST-PROVED]
static const char *TEXT_14 = "_ ⏨ 4^ Б _ _";
// N_GEN 0127 bop2.lst:61 OBJECT 0001020410200000 [LST-PROVED]
static const char *TEXT_15 = "_ _ _ _ А 4^";
// N_GEN 0128 bop2.lst:62 OBJECT 0000000000020204 [LST-PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: bop2.lst КОМАНДА/N ГЕН; bop2.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 191 // ДЛИНА ПРОГ=000277
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_000041_PECHM0 = 33;
// 0000041(8) ПЕЧМ0 owner В3В4; bop2.be ВНЕШ
static const int A_000163_VSEED = 115;
// 0000163(8) ВСЕЕД owner ДИСП70; bop2.be ВНЕШ
static const int A_000166_E15P1 = 118;
// 0000166(8) Е15П1 owner ДИСП70; bop2.be ВНЕШ
static const int A_000513_P3 = 331; // 0000513(8) П3 owner ДИСП70; bop2.be ВНЕШ
static const int A_000546_P377 = 358;
// 0000546(8) П377 owner ДИСП70; bop2.be ВНЕШ
static const int A_010360_CHTZON2 = 4336;
// 0010360(8) ЧТЗОН2 owner БОП; bop2.be ВНЕШ
static const int A_077204_PROB6 = 32388;
// 0077204(8) ПРОБ6 owner МОТТ; bop2.be ВНЕШ
static const long long W_0000 = 10995167199232;
// N_GEN 0080 bop2.lst:21 OBJECT 0240000302200000 [LST-PROVED]
static const long long W_0001 = 45080545722368;
// N_GEN 0081 bop2.lst:23 OBJECT 1220004172400000 [LST-TESTED] N2 L:
// +В3В4/ПЕЧМ0=000041 +extra 00000
static const long long W_0002 = 2336706265233;
// N_GEN 0083 bop2.lst:25 OBJECT 0042001643000221 [LST-PROVED]
static const long long W_0003 = 40482373632;
// N_GEN 0089 bop2.lst:31 OBJECT 0000455474000000 [LST-PROVED]
static const long long W_0004 = 8388608;
// N_GEN 0091 bop2.lst:33 OBJECT 0000000040000000 [LST-PROVED]
static const long long W_0005 = 16919543636835;
// N_GEN 0092 bop2.lst:34 OBJECT 0366154330661543 [LST-PROVED]
static const long long W_0006 = 109278520376065;
// N_GEN 0093 bop2.lst:35 OBJECT 3066154330675401 [LST-PROVED]
static const long long W_0007 = 1103823438081;
// N_GEN 0094 bop2.lst:36 OBJECT 0020040100200401 [LST-PROVED]
static const long long W_0008 = 96;
// N_GEN 0095 bop2.lst:37 OBJECT 0000000000000140 [LST-PROVED]
static const long long W_0009 = 137962939482112;
// N_GEN 0096 bop2.lst:38 OBJECT 3727500000000000 [LST-PROVED]
static const long long W_0010 = 33114197852160;
// N_GEN 0097 bop2.lst:39 OBJECT 0741700000000000 [LST-PROVED]
static const long long W_0011 = 32111591424;
// N_GEN 0098 bop2.lst:40 OBJECT 0000357200000000 [LST-PROVED]
static const long long W_0012 = 27016571425152;
// N_GEN 0115 bop2.lst:49 OBJECT 0611111111110600 [LST-PROVED]
static const long long W_0013 = 18438362776448;
// N_GEN 0116 bop2.lst:50 OBJECT 0414240404041600 [LST-PROVED]
static const long long W_0014 = 62741990639552;
// N_GEN 0117 bop2.lst:51 OBJECT 1621010204103700 [LST-PROVED]
static const long long W_0015 = 136481226429312;
// N_GEN 0118 bop2.lst:52 OBJECT 3702040301211600 [LST-PROVED]
static const long long W_0016 = 4609729228864;
// N_GEN 0119 bop2.lst:53 OBJECT 0103051121370100 [LST-PROVED]
static const long long W_0017 = 137471182836608;
// N_GEN 0120 bop2.lst:54 OBJECT 3720360101211600 [LST-PROVED]
static const long long W_0018 = 62704664777600;
// N_GEN 0121 bop2.lst:55 OBJECT 1620362121211600 [LST-PROVED]
static const long long W_0019 = 137508781326848;
// N_GEN 0122 bop2.lst:56 OBJECT 3721010204101000 [LST-PROVED]
static const long long W_0020 = 62751689479040;
// N_GEN 0123 bop2.lst:57 OBJECT 1621120412211600 [LST-PROVED]
static const long long W_0021 = 62759425020800;
// N_GEN 0124 bop2.lst:58 OBJECT 1621212117011600 [LST-PROVED]
static const long long W_0022 = 279694032896;
// N_GEN 0125 bop2.lst:59 OBJECT 0004043704040000 [LST-PROVED]
static const long long W_0023 = 234881024;
// N_GEN 0126 bop2.lst:60 OBJECT 0000001600000000 [LST-PROVED]
static const long long W_0024 = 70936231936;
// N_GEN 0127 bop2.lst:61 OBJECT 0001020410200000 [LST-PROVED]
static const long long W_0025 = 8324;
// N_GEN 0128 bop2.lst:62 OBJECT 0000000000020204 [LST-PROVED]
static const long long W_0026 = 24960;
// N_GEN 0129 bop2.lst:63 OBJECT 0000000000060600 [LST-PROVED]
static const long long W_0027 = 0;
// N_GEN 0130 bop2.lst:64 OBJECT 0000000000000000 [LST-PROVED]
static const long long W_0028 = 95575;
// N_GEN 0131 bop2.lst:65 OBJECT 0000000000272527 [LST-PROVED]
static const long long W_0029 = 18576875471104;
// N_GEN 0132 bop2.lst:66 OBJECT 0416250404040400 [LST-PROVED]
static const long long W_0030 = 9079697195136;
// N_GEN 0133 bop2.lst:67 OBJECT 0204101010040200 [LST-PROVED]
static const long long W_0031 = 35461431575040;
// N_GEN 0134 bop2.lst:68 OBJECT 1004020202041000 [LST-PROVED]
static const long long W_0032 = 1179038322688;
// N_GEN 0135 bop2.lst:69 OBJECT 0021120412210000 [LST-PROVED]
static const long long W_0033 = 33294123008;
// N_GEN 0136 bop2.lst:70 OBJECT 0000370037000000 [LST-PROVED]
static const long long W_0034 = 139586445444;
// N_GEN 0137 bop2.lst:71 OBJECT 0002020000020204 [LST-PROVED]
static const long long W_0035 = 53335040230144;
// N_GEN 0138 bop2.lst:72 OBJECT 1410101010101400 [LST-PROVED]
static const long long W_0036 = 26527899591040;
// N_GEN 0139 bop2.lst:73 OBJECT 0602020202020600 [LST-PROVED]
static const long long W_0037 = 297666887680;
// N_GEN 0140 bop2.lst:74 OBJECT 0004251625040000 [LST-PROVED]
static const long long W_0038 = 18150531792896;
// N_GEN 0141 bop2.lst:75 OBJECT 0410100000000000 [LST-PROVED]
static const long long W_0039 = 8937826942976;
// N_GEN 0142 bop2.lst:76 OBJECT 0202040000000000 [LST-PROVED]
static const long long W_0040 = 102080774144;
// N_GEN 0143 bop2.lst:77 OBJECT 0001370437200000 [LST-PROVED]
static const long long W_0041 = 73283932160;
// N_GEN 0144 bop2.lst:78 OBJECT 0001042004010000 [LST-PROVED]
static const long long W_0042 = 1103824486400;
// N_GEN 0145 bop2.lst:81 OBJECT 0020040104200000 [LST-PROVED]
static const long long W_0043 = 418759336320;
// N_GEN 0146 bop2.lst:82 OBJECT 0006060000060600 [LST-PROVED]
static const long long W_0044 = 62759425668160;
// N_GEN 0147 bop2.lst:83 OBJECT 1621212121372100 [LST-PROVED]
static const long long W_0045 = 137471455467392;
// N_GEN 0148 bop2.lst:84 OBJECT 3720362121213600 [LST-PROVED]
static const long long W_0046 = 133128387893120;
// N_GEN 0149 bop2.lst:85 OBJECT 3621213621213600 [LST-PROVED]
static const long long W_0047 = 137456406037504;
// N_GEN 0150 bop2.lst:86 OBJECT 3720202020202000 [LST-PROVED]
static const long long W_0048 = 62270753862720;
// N_GEN 0151 bop2.lst:87 OBJECT 1612121212372100 [LST-PROVED]
static const long long W_0049 = 137471438424000;
// N_GEN 0152 bop2.lst:88 OBJECT 3720362020203700 [LST-PROVED]
static const long long W_0050 = 93325584848192;
// N_GEN 0153 bop2.lst:89 OBJECT 2516041625252500 [LST-PROVED]
static const long long W_0051 = 54017837568896;
// N_GEN 0154 bop2.lst:90 OBJECT 1422040201211600 [LST-PROVED]
static const long long W_0052 = 75953599779904;
// N_GEN 0155 bop2.lst:91 OBJECT 2121212325312100 [LST-PROVED]
static const long long W_0053 = 18778995135552;
// N_GEN 0156 bop2.lst:92 OBJECT 0421212325312100 [LST-PROVED]
static const long long W_0054 = 80565336872000;
// N_GEN 0157 bop2.lst:93 OBJECT 2224302422212100 [LST-PROVED]
static const long long W_0055 = 31414617936960;
// N_GEN 0158 bop2.lst:94 OBJECT 0711111111112100 [LST-PROVED]
static const long long W_0056 = 76645121987648;
// N_GEN 0159 bop2.lst:95 OBJECT 2133252521212100 [LST-PROVED]
static const long long W_0057 = 75968597529664;
// N_GEN 0160 bop2.lst:96 OBJECT 2121372121212100 [LST-PROVED]
static const long long W_0058 = 62759425610624;
// N_GEN 0161 bop2.lst:97 OBJECT 1621212121211600 [LST-PROVED]
static const long long W_0059 = 137526216299584;
// N_GEN 0162 bop2.lst:98 OBJECT 3721212121212100 [LST-PROVED]
static const long long W_0060 = 133128173192192;
// N_GEN 0163 bop2.lst:99 OBJECT 3621212136202000 [LST-PROVED]
static const long long W_0061 = 67087661859776;
// N_GEN 0164 bop2.lst:100 OBJECT 1720202020201700 [LST-PROVED]
static const long long W_0062 = 136618682892544;
// N_GEN 0165 bop2.lst:101 OBJECT 3704040404040400 [LST-PROVED]
static const long long W_0063 = 75953527395200;
// N_GEN 0166 bop2.lst:102 OBJECT 2121211701211600 [LST-PROVED]
static const long long W_0064 = 63038664753408;
// N_GEN 0167 bop2.lst:103 OBJECT 1625252516040400 [LST-PROVED]
static const long long W_0065 = 75945829012544;
// N_GEN 0168 bop2.lst:104 OBJECT 2121120412212100 [LST-PROVED]
static const long long W_0066 = 80421421918145;
// N_GEN 0169 bop2.lst:105 OBJECT 2222222222223701 [LST-PROVED]
static const long long W_0067 = 75953568747584;
// N_GEN 0170 bop2.lst:106 OBJECT 2121212137010100 [LST-PROVED]
static const long long W_0068 = 93824992237504;
// N_GEN 0171 bop2.lst:107 OBJECT 2525252525253700 [LST-PROVED]
static const long long W_0069 = 187649984475073;
// N_GEN 0172 bop2.lst:108 OBJECT 5252525252527701 [LST-PROVED]
static const long long W_0070 = 75962223253056;
// N_GEN 0173 bop2.lst:109 OBJECT 2121312525253100 [LST-PROVED]
static const long long W_0071 = 71500757800832;
// N_GEN 0174 bop2.lst:110 OBJECT 2020362121213600 [LST-PROVED]
static const long long W_0072 = 123284335372032;
// N_GEN 0175 bop2.lst:111 OBJECT 3402013701023400 [LST-PROVED]
static const long long W_0073 = 80630986921088;
// N_GEN 0176 bop2.lst:112 OBJECT 2225253525252200 [LST-PROVED]
static const long long W_0074 = 67157435388992;
// N_GEN 0177 bop2.lst:113 OBJECT 1721211705112100 [LST-PROVED]
static const long long W_0075 = 124400796243840;
// N_GEN 0178 bop2.lst:114 OBJECT 3422212121213600 [LST-PROVED]
static const long long W_0076 = 137471438423040;
// N_GEN 0179 bop2.lst:115 OBJECT 3720362020202000 [LST-PROVED]
static const long long W_0077 = 62758335615872;
// N_GEN 0180 bop2.lst:116 OBJECT 1621202023211600 [LST-PROVED]
static const long long W_0078 = 61851892204416;
// N_GEN 0181 bop2.lst:117 OBJECT 1604040404041600 [LST-PROVED]
static const long long W_0079 = 30856135906176;
// N_GEN 0182 bop2.lst:118 OBJECT 0701010101211600 [LST-PROVED]
static const long long W_0080 = 71485708371904;
// N_GEN 0183 bop2.lst:119 OBJECT 2020202020203700 [LST-PROVED]
static const long long W_0081 = 75962222711872;
// N_GEN 0184 bop2.lst:120 OBJECT 2121312523212100 [LST-PROVED]
static const long long W_0082 = 62759426667393;
// N_GEN 0185 bop2.lst:121 OBJECT 1621212125231601 [LST-PROVED]
static const long long W_0083 = 133128388682816;
// N_GEN 0186 bop2.lst:122 OBJECT 3621213624222100 [LST-PROVED]
static const long long W_0084 = 62687212278656;
// N_GEN 0187 bop2.lst:123 OBJECT 1620160101211600 [LST-PROVED]
static const long long W_0085 = 75953565143936;
// N_GEN 0188 bop2.lst:124 OBJECT 2121212121211600 [LST-PROVED]
static const long long W_0086 = 75953565114624;
// N_GEN 0189 bop2.lst:125 OBJECT 2121212121120400 [LST-PROVED]
static const long long W_0087 = 75953566208640;
// N_GEN 0190 bop2.lst:126 OBJECT 2121212125251200 [LST-PROVED]
static const long long W_0088 = 136410378078144;
// N_GEN 0191 bop2.lst:127 OBJECT 3701020410203700 [LST-PROVED]
static const long long W_0089 = 62740882259968;
// N_GEN 0192 bop2.lst:128 OBJECT 1621000000000000 [LST-PROVED]
static const long long W_0090 = 9380351737984;
// N_GEN 0193 bop2.lst:129 OBJECT 0210401042100200 [LST-PROVED]
static const long long W_0091 = 70644767409152;
// N_GEN 0194 bop2.lst:130 OBJECT 2004010421042000 [LST-PROVED]
static const long long W_0092 = 4497664;
// N_GEN 0195 bop2.lst:131 OBJECT 0000000021120400 [LST-PROVED]
static const long long W_0093 = 1090624;
// N_GEN 0196 bop2.lst:132 OBJECT 0000000004122100 [LST-PROVED]
static const long long W_0094 = 32229416960;
// N_GEN 0197 bop2.lst:133 OBJECT 0000360101360000 [LST-PROVED]
static const long long W_0095 = 33303035904;
// N_GEN 0198 bop2.lst:134 OBJECT 0000370101000000 [LST-PROVED]
static const long long W_0096 = 275398017024;
// N_GEN 0199 bop2.lst:135 OBJECT 0004003700040000 [LST-PROVED]
static const long long W_0097 = 2130823999488;
// N_GEN 0200 bop2.lst:136 OBJECT 0037003700370000 [LST-PROVED]
static const long long W_0098 = 620692054016;
// N_GEN 0201 bop2.lst:137 OBJECT 0011020410220000 [LST-PROVED]
static const long long W_0099 = 18644689346816;
// N_GEN 0202 bop2.lst:138 OBJECT 0417241605360400 [LST-PROVED]
static const long long W_0100 = 17871427092736;
// N_GEN 0203 bop2.lst:139 OBJECT 0404040404040400 [LST-PROVED]
static const long long W_0101 = 520093696;
// N_GEN 0204 bop2.lst:140 OBJECT 0000003700000000 [LST-PROVED]
static const long long W_0102 = 1984;
// N_GEN 0205 bop2.lst:141 OBJECT 0000000000003700 [LST-PROVED]
static const long long W_0103 = 17871427076352;
// N_GEN 0206 bop2.lst:142 OBJECT 0404040404000400 [LST-PROVED]
static const long long W_0104 = 119385058443264;
// N_GEN 0207 bop2.lst:143 OBJECT 3311220000000000 [LST-PROVED]
static const long long W_0105 = 106118057857920;
// N_GEN 0208 bop2.lst:146 OBJECT 3010161111111600 [LST-PROVED]
static const long long W_0106 = 62741990605056;
// N_GEN 0209 bop2.lst:147 OBJECT 1621010204000400 [LST-PROVED]
static const long long W_0107 = 26530012987392;
// N_GEN 0210 bop2.lst:148 OBJECT 0602040000000000 [LST-PROVED]
static const long long W_0108 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0109 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0110 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0111 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0112 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0113 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0114 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0115 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0116 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0117 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0118 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0119 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0120 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0121 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0122 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0123 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0124 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0125 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0126 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0127 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0128 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0129 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0130 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0131 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0132 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0133 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0134 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0135 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0136 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0137 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0138 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0139 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0140 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0141 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0142 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0143 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0144 = 0;
// N_GEN bop2.lst:0 OBJECT 0000000000000000 [UNVERIFIED]
static const long long W_0145 = 140737498447914;
// N_GEN 0217 bop2.lst:155 OBJECT 4000000046400052 [LST-PROVED]
static const long long W_0146 = 150634921328640;
// N_GEN 0222 bop2.lst:160 OBJECT 4220015476400000 [LST-PROVED]
static const long long W_0147 = 141287354990550;
// N_GEN 0224 bop2.lst:162 OBJECT 4010000646577726 [LST-PROVED]
static const long long W_0148 = 150635619975168;
// N_GEN 0226 bop2.lst:164 OBJECT 4220022647500000 [LST-PROVED]
static const long long W_0149 = 141424851484672;
// N_GEN 0228 bop2.lst:166 OBJECT 4012001202200000 [LST-PROVED]
static const long long W_0150 = 169875266863104;
// N_GEN 0229 bop2.lst:168 OBJECT 4650005274000000 [LST-PROVED]
static const long long W_0151 = 151182863106048;
// N_GEN 0231 bop2.lst:170 OBJECT 4230000066400000 [LST-PROVED]
static const long long W_0152 = 257286533185519;
// N_GEN 0233 bop2.lst:172 OBJECT 7240006032477757 [LST-PROVED]
static const long long W_0153 = 229248189792248;
// N_GEN 0235 bop2.lst:174 OBJECT 6410000072577770 [LST-PROVED]
static const long long W_0154 = 248353262702950;
// N_GEN 0237 bop2.lst:176 OBJECT 7036010000110546 [LST-TESTED] N2 R:
// +ДИСП70/П377=000546 +extra 10000
static const long long W_0155 = 150635742658560;
// N_GEN 0239 bop2.lst:178 OBJECT 4220023573500000 [LST-PROVED]
static const long long W_0156 = 240243322781744;
// N_GEN 0241 bop2.lst:180 OBJECT 6650000172400060 [LST-PROVED]
static const long long W_0157 = 2199199436808;
// N_GEN 0244 bop2.lst:183 OBJECT 0040001240050010 [LST-PROVED]
static const long long W_0158 = 153384685076381;
// N_GEN 0246 bop2.lst:185 OBJECT 4270024752577635 [LST-PROVED]
static const long long W_0159 = 150636040421376;
// N_GEN 0248 bop2.lst:187 OBJECT 4220025753400000 [LST-PROVED]
static const long long W_0160 = 188016111452336;
// N_GEN 0250 bop2.lst:189 OBJECT 5257775142200260 [LST-PROVED]
static const long long W_0161 = 191315034439677;
// N_GEN 0252 bop2.lst:191 OBJECT 5340000052577775 [LST-PROVED]
static const long long W_0162 = 150636057198592;
// N_GEN 0254 bop2.lst:193 OBJECT 4220026053400000 [LST-PROVED]
static const long long W_0163 = 188016245670064;
// N_GEN 0256 bop2.lst:195 OBJECT 5257776142200260 [LST-PROVED]
static const long long W_0164 = 191315034439565;
// N_GEN 0258 bop2.lst:197 OBJECT 5340000052577615 [LST-PROVED]
static const long long W_0165 = 150636057198592;
// N_GEN 0260 bop2.lst:199 OBJECT 4220026053400000 [LST-PROVED]
static const long long W_0166 = 186917228969984;
// N_GEN 0262 bop2.lst:201 OBJECT 5240001702200000 [LST-PROVED]
static const long long W_0167 = 150633304850432;
// N_GEN 0264 bop2.lst:204 OBJECT 4220001450100000 [LST-PROVED]
static const long long W_0168 = 160391636258823;
// N_GEN 0266 bop2.lst:206 OBJECT 4436002640210007 [LST-PROVED]
static const long long W_0169 = 140737505431172;
// N_GEN 0268 bop2.lst:208 OBJECT 4000000101107204 [LST-TESTED] N2 R:
// +МОТТ/ПРОБ6=077204 +extra 00000
static const long long W_0170 = 140943663685693;
// N_GEN 0270 bop2.lst:212 OBJECT 4003000100360075 [LST-PROVED]
static const long long W_0171 = 141424715669504;
// N_GEN 0272 bop2.lst:214 OBJECT 4012000174120000 [LST-PROVED]
static const long long W_0172 = 140943663685691;
// N_GEN 0274 bop2.lst:216 OBJECT 4003000100360073 [LST-PROVED]
static const long long W_0173 = 264569993834501;
// N_GEN 0276 bop2.lst:218 OBJECT 7412000040030005 [LST-PROVED]
static const long long W_0174 = 263882791256064;
// N_GEN 0278 bop2.lst:220 OBJECT 7400000002200000 [LST-PROVED]
static const long long W_0175 = 150635667226624;
// N_GEN 0279 bop2.lst:222 OBJECT 4220023133700000 [LST-PROVED]
static const long long W_0176 = 150636170444800;
// N_GEN 0282 bop2.lst:225 OBJECT 4220026733400000 [LST-PROVED]
static const long long W_0177 = 117098281500912;
// N_GEN 0284 bop2.lst:227 OBJECT 3250002136200360 [LST-TESTED] N2 R:
// +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
static const long long W_0178 = 120946286067695;
// N_GEN 0286 bop2.lst:229 OBJECT 3340000032577757 [LST-PROVED]
static const long long W_0179 = 2336562913398;
// N_GEN 0288 bop2.lst:231 OBJECT 0042000600120166 [LST-TESTED] N2 R:
// +ДИСП70/Е15П1=000166 +extra 20000
static const long long W_0180 = 757810122819;
// N_GEN 0290 bop2.lst:233 OBJECT 0013016100150103 [LST-PROVED]
static const long long W_0181 = 1036345512000;
// N_GEN 0292 bop2.lst:235 OBJECT 0017051300310100 [LST-TESTED] N2 L:
// +ДИСП70/П3=000513 +extra 70000
static const long long W_0182 = 141495222927468;
// N_GEN 0294 bop2.lst:237 OBJECT 4013015440000154 [LST-PROVED]
static const long long W_0183 = 141287404142777;
// N_GEN 0297 bop2.lst:240 OBJECT 4010001142200271 [LST-PROVED]
static const long long W_0184 = 174272601432075;
// N_GEN 0299 bop2.lst:242 OBJECT 4750000040120013 [LST-PROVED]
static const long long W_0185 = 268349540016136;
// N_GEN 0302 bop2.lst:245 OBJECT 7500777700420010 [LST-PROVED]
static const long long W_0186 = 689124278282;
// N_GEN 0304 bop2.lst:247 OBJECT 0012016300400012 [LST-TESTED] N2 L:
// +ДИСП70/ВСЕЕД=000163 +extra 20000
static const long long W_0187 = 187505397878799;
// N_GEN 0306 bop2.lst:249 OBJECT 5250440050450017 [LST-PROVED]
static const long long W_0188 = 9895604865283;
// N_GEN 0308 bop2.lst:252 OBJECT 0220000000644403 [LST-PROVED]
static const long long W_0189 = 133044943847424;
// N_GEN 0309 bop2.lst:253 OBJECT 3620036047400000 [LST-TESTED] N2 L:
// +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
static const long long W_0190 = 170424210817170;
// N_GEN 0311 bop2.lst:255 OBJECT 4657777243000222 [LST-PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(")) return 0x12;
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, ")")) return 0x13;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "/^")) return 0x8c;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1")) return 0x01;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "4")) return 0x04;
    if (!strcmp(tok, "4^")) return 0x84;
    if (!strcmp(tok, "5")) return 0x05;
    if (!strcmp(tok, "7")) return 0x07;
    if (!strcmp(tok, "7^")) return 0x87;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, ":")) return 0x1f;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "]")) return 0x18;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "G")) return 0x41;
    if (!strcmp(tok, "I")) return 0x42;
    if (!strcmp(tok, "J")) return 0x43;
    if (!strcmp(tok, "N")) return 0x45;
    if (!strcmp(tok, "N^")) return 0xc5;
    if (!strcmp(tok, "U")) return 0x49;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "Б")) return 0x21;
    if (!strcmp(tok, "Д")) return 0x24;
    if (!strcmp(tok, "Й")) return 0x29;
    if (!strcmp(tok, "Щ")) return 0x39;
    if (!strcmp(tok, "Э")) return 0x3c;
    if (!strcmp(tok, "↑^")) return 0x91;
    if (!strcmp(tok, "∧")) return 0x51;
    if (!strcmp(tok, "⏨")) return 0x10;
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
    // === SECTION: ТЕКСТ ===
    // --- WORD 0000 @ 010000 ---
// GENERATED/FROM-LST bop2.lst:21 N_GEN 0080 КОМАНДА 00 24 00003  ТЕКСТ  УИА   3
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0240000302200000
    // TEXT + _ 3 9 _ _
    emit_text_word(TEXT_00, f);
    // === SECTION: РАБ ===
    // --- WORD 0001 @ 010001 ---
// GENERATED/FROM-LST bop2.lst:23 N_GEN 0081 КОМАНДА 02 22 0000 РАБ МОДА
// ПЕЧМ0(М2)
// GENERATED/FROM-LST bop2.lst:24 N_GEN 0082 КОМАНДА 16 24 00000  УИА   (М16)
// GENERATED/N2 L: +В3В4/ПЕЧМ0=000041 +extra 00000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 1220004172400000
    emit_word(W_0001, f);
    // --- WORD 0002 @ 010002 ---
// GENERATED/FROM-LST bop2.lst:25 N_GEN 0083 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST bop2.lst:26 N_GEN 0084 КОМАНДА 10 30 00221 10221 ПБ НАЧ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0042001643000221
    // TEXT 2 А . /^ _ ↑^
    emit_text_word(TEXT_01, f);
    // === SECTION: ПЕЧАТЬ ===
    // --- WORD 0003 @ 010003 ---
// GENERATED/FROM-LST bop2.lst:31 N_GEN 0089 КОМАНДА 00 000 4554 ПЕЧАТЬ ЗП
// СТРОКА-БОП2+2304
// GENERATED/FROM-LST bop2.lst:32 N_GEN 0090 КОМАНДА 17 000 0000  ЗП    (М17)
// COMMENT-SOURCE bop2.be:12 КОНСТАНТЫ
// COMMENT-SOURCE bop2.be:13 ---------
// PROVENANCE lst-code LST-PROVED  OBJECT 0000455474000000
    emit_word(W_0003, f);
    // --- WORD 0004 @ 010004 ---
// GENERATED/FROM-LST bop2.lst:33 N_GEN 0091 КОМАНДА 0000000040 000000 КОНД
// М23В’1’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000040000000
    // TEXT _ _ _ 0^ _ _
    emit_text_word(TEXT_02, f);
    // === SECTION: ПУСТО ===
    // --- WORD 0005 @ 010005 ---
// GENERATED/FROM-LST bop2.lst:34 N_GEN 0092 КОМАНДА 0366154330 661543 ПУСТО
// КОНД М40В’17’М32В’143’М24В’143’М16В’143’М8В’143’В’143’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0366154330661543
    emit_word(W_0005, f);
    // === SECTION: НПОЗ ===
    // --- WORD 0006 @ 010006 ---
// GENERATED/FROM-LST bop2.lst:35 N_GEN 0093 КОМАНДА 3066154330 675401 НПОЗ КОНД
// М40В’143’М32В’143’М24В’143’М16В’143’М8В’173’В’001’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3066154330675401
    emit_word(W_0006, f);
    // === SECTION: ЕДИНИЦ ===
    // --- WORD 0007 @ 010007 ---
// GENERATED/FROM-LST bop2.lst:36 N_GEN 0094 КОМАНДА 0020040100 200401 ЕДИНИЦ
// КОНД П’111111’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0020040100200401
    // TEXT 1 1 1 1 1 1
    emit_text_word(TEXT_03, f);
    // === SECTION: П140 ===
    // --- WORD 0008 @ 010010 ---
// GENERATED/FROM-LST bop2.lst:37 N_GEN 0095 КОМАНДА 0000000000 000140 П140 КОНД
// В’140’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000140
    emit_word(W_0008, f);
    // === SECTION: КОН ===
    // --- WORD 0009 @ 010011 ---
// GENERATED/FROM-LST bop2.lst:38 N_GEN 0096 КОМАНДА 3727500000 000000 КОН КОНД
// М40В’175’М32В’172’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3727500000000000
    emit_word(W_0009, f);
    // === SECTION: ОТСТУП ===
    // --- WORD 0010 @ 010012 ---
// GENERATED/FROM-LST bop2.lst:39 N_GEN 0097 КОМАНДА 0741700000 000000 ОТСТУП
// КОНД М40В’36’М32В’36’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0741700000000000
    // TEXT > > _ _ _ _
    emit_text_word(TEXT_04, f);
    // === SECTION: ОТБИВ ===
    // --- WORD 0011 @ 010013 ---
// GENERATED/FROM-LST bop2.lst:40 N_GEN 0098 КОМАНДА 0000357200 000000 ОТБИВ
// КОНД М32В’7’М24В’172’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000357200000000
    emit_word(W_0011, f);
    // === SECTION: С0 ===
    // --- WORD 0012 @ 010014 ---
// GENERATED/FROM-LST bop2.lst:49 N_GEN 0115 КОМАНДА 0611111111 110600 С0 КОНД
// В’0611111111110600’
// COMMENT-SOURCE bop2.be:30 М А Т Р И Ц Ы
// COMMENT-SOURCE bop2.be:31 -------------
// PROVENANCE lst-data LST-PROVED  OBJECT 0611111111110600
    // TEXT ] (^ U Д ↑^ 0^
    emit_text_word(TEXT_05, f);
    // === SECTION: С1 ===
    // --- WORD 0013 @ 010015 ---
// GENERATED/FROM-LST bop2.lst:50 N_GEN 0116 КОМАНДА 0414240404 041600 С1 КОНД
// В’0414240404041600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0414240404041600
    // TEXT ⏨ N^ 4 ⏨ J 0^
    emit_text_word(TEXT_06, f);
    // === SECTION: С2 ===
    // --- WORD 0014 @ 010016 ---
// GENERATED/FROM-LST bop2.lst:51 N_GEN 0117 КОМАНДА 1621010204 103700 С2 КОНД
// В’1621010204103700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621010204103700
    // TEXT Щ ⏨ I ⏨ 7^ F^
    emit_text_word(TEXT_07, f);
    // === SECTION: С3 ===
    // --- WORD 0015 @ 010017 ---
// GENERATED/FROM-LST bop2.lst:52 N_GEN 0118 КОМАНДА 3702040301 211600 С3 КОНД
// В’3702040301211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3702040301211600
    // TEXT ␤ Б 3 5 ) 0^
    emit_text_word(TEXT_08, f);
    // === SECTION: С4 ===
    // --- WORD 0016 @ 010020 ---
// GENERATED/FROM-LST bop2.lst:53 N_GEN 0119 КОМАНДА 0103051121 370100 С4 КОНД
// В’0103051121370100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0103051121370100
    emit_word(W_0016, f);
    // === SECTION: С5 ===
    // --- WORD 0017 @ 010021 ---
// GENERATED/FROM-LST bop2.lst:54 N_GEN 0120 КОМАНДА 3720360101 211600 С5 КОНД
// В’3720360101211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3720360101211600
    emit_word(W_0017, f);
    // === SECTION: С6 ===
    // --- WORD 0018 @ 010022 ---
// GENERATED/FROM-LST bop2.lst:55 N_GEN 0121 КОМАНДА 1620362121 211600 С6 КОНД
// В’1620362121211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1620362121211600
    // TEXT Щ 7 ↑^ N ) 0^
    emit_text_word(TEXT_09, f);
    // === SECTION: С7 ===
    // --- WORD 0019 @ 010023 ---
// GENERATED/FROM-LST bop2.lst:56 N_GEN 0122 КОМАНДА 3721010204 101000 С7 КОНД
// В’3721010204101000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3721010204101000
    emit_word(W_0019, f);
    // === SECTION: С8 ===
    // --- WORD 0020 @ 010024 ---
// GENERATED/FROM-LST bop2.lst:57 N_GEN 0123 КОМАНДА 1621120412 211600 С8 КОНД
// В’1621120412211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621120412211600
    // TEXT Щ ( 4^ Й ) 0^
    emit_text_word(TEXT_10, f);
    // === SECTION: С9 ===
    // --- WORD 0021 @ 010025 ---
// GENERATED/FROM-LST bop2.lst:58 N_GEN 0124 КОМАНДА 1621212117 011600 С9 КОНД
// В’1621212117011600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621212117011600
    // TEXT Щ × ∧ Э ) 0^
    emit_text_word(TEXT_11, f);
    // === SECTION: СПЛЮ ===
    // --- WORD 0022 @ 010026 ---
// GENERATED/FROM-LST bop2.lst:59 N_GEN 0125 КОМАНДА 0004043704 040000 СПЛЮ КОНД
// В’0004043704040000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0004043704040000
    // TEXT _ G : ⏨ F _
    emit_text_word(TEXT_12, f);
    // === SECTION: СМИН ===
    // --- WORD 0023 @ 010027 ---
// GENERATED/FROM-LST bop2.lst:60 N_GEN 0126 КОМАНДА 0000001600 000000 СМИН КОНД
// В’0000001600000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000001600000000
    // TEXT _ _ . _ _ _
    emit_text_word(TEXT_13, f);
    // === SECTION: ССЛШ ===
    // --- WORD 0024 @ 010030 ---
// GENERATED/FROM-LST bop2.lst:61 N_GEN 0127 КОМАНДА 0001020410 200000 ССЛШ КОНД
// В’0001020410200000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0001020410200000
    // TEXT _ ⏨ 4^ Б _ _
    emit_text_word(TEXT_14, f);
    // === SECTION: СЗПТ ===
    // --- WORD 0025 @ 010031 ---
// GENERATED/FROM-LST bop2.lst:62 N_GEN 0128 КОМАНДА 0000000000 020204 СЗПТ КОНД
// В’0000000000020204’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000020204
    // TEXT _ _ _ _ А 4^
    emit_text_word(TEXT_15, f);
    // === SECTION: СТЧК ===
    // --- WORD 0026 @ 010032 ---
// GENERATED/FROM-LST bop2.lst:63 N_GEN 0129 КОМАНДА 0000000000 060600 СТЧК КОНД
// В’0000000000060600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000060600
    emit_word(W_0026, f);
    // === SECTION: СПРО ===
    // --- WORD 0027 @ 010033 ---
// GENERATED/FROM-LST bop2.lst:64 N_GEN 0130 КОМАНДА 0000000000 000000 СПРО КОНД
// В’0000000000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000000000
    emit_word(W_0027, f);
    // === SECTION: С10 ===
    // --- WORD 0028 @ 010034 ---
// GENERATED/FROM-LST bop2.lst:65 N_GEN 0131 КОМАНДА 0000000000 272527 С10 КОНД
// В’0000000000272527’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000272527
    emit_word(W_0028, f);
    // === SECTION: ССТР ===
    // --- WORD 0029 @ 010035 ---
// GENERATED/FROM-LST bop2.lst:66 N_GEN 0132 КОМАНДА 0416250404 040400 ССТР КОНД
// В’0416250404040400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0416250404040400
    emit_word(W_0029, f);
    // === SECTION: СОКС ===
    // --- WORD 0030 @ 010036 ---
// GENERATED/FROM-LST bop2.lst:67 N_GEN 0133 КОМАНДА 0204101010 040200 СОКС КОНД
// В’0204101010040200’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0204101010040200
    emit_word(W_0030, f);
    // === SECTION: СЗКС ===
    // --- WORD 0031 @ 010037 ---
// GENERATED/FROM-LST bop2.lst:68 N_GEN 0134 КОМАНДА 1004020202 041000 СЗКС КОНД
// В’1004020202041000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1004020202041000
    emit_word(W_0031, f);
    // === SECTION: СУМН ===
    // --- WORD 0032 @ 010040 ---
// GENERATED/FROM-LST bop2.lst:69 N_GEN 0135 КОМАНДА 0021120412 210000 СУМН КОНД
// В’0021120412210000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0021120412210000
    emit_word(W_0032, f);
    // === SECTION: СРАВ ===
    // --- WORD 0033 @ 010041 ---
// GENERATED/FROM-LST bop2.lst:70 N_GEN 0136 КОМАНДА 0000370037 000000 СРАВ КОНД
// В’0000370037000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000370037000000
    emit_word(W_0033, f);
    // === SECTION: СТЧЗ ===
    // --- WORD 0034 @ 010042 ---
// GENERATED/FROM-LST bop2.lst:71 N_GEN 0137 КОМАНДА 0002020000 020204 СТЧЗ КОНД
// В’0002020000020204’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0002020000020204
    emit_word(W_0034, f);
    // === SECTION: СОКВ ===
    // --- WORD 0035 @ 010043 ---
// GENERATED/FROM-LST bop2.lst:72 N_GEN 0138 КОМАНДА 1410101010 101400 СОКВ КОНД
// В’1410101010101400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1410101010101400
    emit_word(W_0035, f);
    // === SECTION: СЗКВ ===
    // --- WORD 0036 @ 010044 ---
// GENERATED/FROM-LST bop2.lst:73 N_GEN 0139 КОМАНДА 0602020202 020600 СЗКВ КОНД
// В’0602020202020600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0602020202020600
    emit_word(W_0036, f);
    // === SECTION: СЗВЕ ===
    // --- WORD 0037 @ 010045 ---
// GENERATED/FROM-LST bop2.lst:74 N_GEN 0140 КОМАНДА 0004251625 040000 СЗВЕ КОНД
// В’0004251625040000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0004251625040000
    emit_word(W_0037, f);
    // === SECTION: САП1 ===
    // --- WORD 0038 @ 010046 ---
// GENERATED/FROM-LST bop2.lst:75 N_GEN 0141 КОМАНДА 0410100000 000000 САП1 КОНД
// В’0410100000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0410100000000000
    emit_word(W_0038, f);
    // === SECTION: САП2 ===
    // --- WORD 0039 @ 010047 ---
// GENERATED/FROM-LST bop2.lst:76 N_GEN 0142 КОМАНДА 0202040000 000000 САП2 КОНД
// В’0202040000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0202040000000000
    emit_word(W_0039, f);
    // === SECTION: СНЕР ===
    // --- WORD 0040 @ 010050 ---
// GENERATED/FROM-LST bop2.lst:77 N_GEN 0143 КОМАНДА 0001370437 200000 СНЕР КОНД
// В’0001370437200000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0001370437200000
    emit_word(W_0040, f);
    // === SECTION: СМЕН ===
    // --- WORD 0041 @ 010051 ---
// GENERATED/FROM-LST bop2.lst:78 N_GEN 0144 КОМАНДА 0001042004 010000 СМЕН КОНД
// В’0001042004010000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0001042004010000
    emit_word(W_0041, f);
    // === SECTION: СБОЛ ===
    // --- WORD 0042 @ 010052 ---
// GENERATED/FROM-LST bop2.lst:81 N_GEN 0145 КОМАНДА 0020040104 200000 СБОЛ КОНД
// В’0020040104200000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0020040104200000
    emit_word(W_0042, f);
    // === SECTION: СДВТ ===
    // --- WORD 0043 @ 010053 ---
// GENERATED/FROM-LST bop2.lst:82 N_GEN 0146 КОМАНДА 0006060000 060600 СДВТ КОНД
// В’0006060000060600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0006060000060600
    emit_word(W_0043, f);
    // === SECTION: СА ===
    // --- WORD 0044 @ 010054 ---
// GENERATED/FROM-LST bop2.lst:83 N_GEN 0147 КОМАНДА 1621212121 372100 СА КОНД
// В’1621212121372100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621212121372100
    emit_word(W_0044, f);
    // === SECTION: СБ ===
    // --- WORD 0045 @ 010055 ---
// GENERATED/FROM-LST bop2.lst:84 N_GEN 0148 КОМАНДА 3720362121 213600 СБ КОНД
// В’3720362121213600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3720362121213600
    emit_word(W_0045, f);
    // === SECTION: СВ ===
    // --- WORD 0046 @ 010056 ---
// GENERATED/FROM-LST bop2.lst:85 N_GEN 0149 КОМАНДА 3621213621 213600 СВ КОНД
// В’3621213621213600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3621213621213600
    emit_word(W_0046, f);
    // === SECTION: СГ ===
    // --- WORD 0047 @ 010057 ---
// GENERATED/FROM-LST bop2.lst:86 N_GEN 0150 КОМАНДА 3720202020 202000 СГ КОНД
// В’3720202020202000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3720202020202000
    emit_word(W_0047, f);
    // === SECTION: СД ===
    // --- WORD 0048 @ 010060 ---
// GENERATED/FROM-LST bop2.lst:87 N_GEN 0151 КОМАНДА 1612121212 372100 СД КОНД
// В’1612121212372100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1612121212372100
    emit_word(W_0048, f);
    // === SECTION: СЕ ===
    // --- WORD 0049 @ 010061 ---
// GENERATED/FROM-LST bop2.lst:88 N_GEN 0152 КОМАНДА 3720362020 203700 СЕ КОНД
// В’3720362020203700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3720362020203700
    emit_word(W_0049, f);
    // === SECTION: СЖ ===
    // --- WORD 0050 @ 010062 ---
// GENERATED/FROM-LST bop2.lst:89 N_GEN 0153 КОМАНДА 2516041625 252500 СЖ КОНД
// В’2516041625252500’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2516041625252500
    emit_word(W_0050, f);
    // === SECTION: СЗ ===
    // --- WORD 0051 @ 010063 ---
// GENERATED/FROM-LST bop2.lst:90 N_GEN 0154 КОМАНДА 1422040201 211600 СЗ КОНД
// В’1422040201211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1422040201211600
    emit_word(W_0051, f);
    // === SECTION: СИ ===
    // --- WORD 0052 @ 010064 ---
// GENERATED/FROM-LST bop2.lst:91 N_GEN 0155 КОМАНДА 2121212325 312100 СИ КОНД
// В’2121212325312100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121212325312100
    emit_word(W_0052, f);
    // === SECTION: СЙ ===
    // --- WORD 0053 @ 010065 ---
// GENERATED/FROM-LST bop2.lst:92 N_GEN 0156 КОМАНДА 0421212325 312100 СЙ КОНД
// В’0421212325312100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0421212325312100
    emit_word(W_0053, f);
    // === SECTION: СК ===
    // --- WORD 0054 @ 010066 ---
// GENERATED/FROM-LST bop2.lst:93 N_GEN 0157 КОМАНДА 2224302422 212100 СК КОНД
// В’2224302422212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2224302422212100
    emit_word(W_0054, f);
    // === SECTION: СЛ ===
    // --- WORD 0055 @ 010067 ---
// GENERATED/FROM-LST bop2.lst:94 N_GEN 0158 КОМАНДА 0711111111 112100 СЛ КОНД
// В’0711111111112100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0711111111112100
    emit_word(W_0055, f);
    // === SECTION: СМ ===
    // --- WORD 0056 @ 010070 ---
// GENERATED/FROM-LST bop2.lst:95 N_GEN 0159 КОМАНДА 2133252521 212100 СМ КОНД
// В’2133252521212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2133252521212100
    emit_word(W_0056, f);
    // === SECTION: СН ===
    // --- WORD 0057 @ 010071 ---
// GENERATED/FROM-LST bop2.lst:96 N_GEN 0160 КОМАНДА 2121372121 212100 СН КОНД
// В’2121372121212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121372121212100
    emit_word(W_0057, f);
    // === SECTION: СО ===
    // --- WORD 0058 @ 010072 ---
// GENERATED/FROM-LST bop2.lst:97 N_GEN 0161 КОМАНДА 1621212121 211600 СО КОНД
// В’1621212121211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621212121211600
    emit_word(W_0058, f);
    // === SECTION: СП ===
    // --- WORD 0059 @ 010073 ---
// GENERATED/FROM-LST bop2.lst:98 N_GEN 0162 КОМАНДА 3721212121 212100 СП КОНД
// В’3721212121212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3721212121212100
    emit_word(W_0059, f);
    // === SECTION: СР ===
    // --- WORD 0060 @ 010074 ---
// GENERATED/FROM-LST bop2.lst:99 N_GEN 0163 КОМАНДА 3621212136 202000 СР КОНД
// В’3621212136202000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3621212136202000
    emit_word(W_0060, f);
    // === SECTION: СС ===
    // --- WORD 0061 @ 010075 ---
// GENERATED/FROM-LST bop2.lst:100 N_GEN 0164 КОМАНДА 1720202020 201700 СС КОНД
// В’1720202020201700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1720202020201700
    emit_word(W_0061, f);
    // === SECTION: СТ ===
    // --- WORD 0062 @ 010076 ---
// GENERATED/FROM-LST bop2.lst:101 N_GEN 0165 КОМАНДА 3704040404 040400 СТ КОНД
// В’3704040404040400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3704040404040400
    emit_word(W_0062, f);
    // === SECTION: СУ ===
    // --- WORD 0063 @ 010077 ---
// GENERATED/FROM-LST bop2.lst:102 N_GEN 0166 КОМАНДА 2121211701 211600 СУ КОНД
// В’2121211701211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121211701211600
    emit_word(W_0063, f);
    // === SECTION: СФ ===
    // --- WORD 0064 @ 010100 ---
// GENERATED/FROM-LST bop2.lst:103 N_GEN 0167 КОМАНДА 1625252516 040400 СФ КОНД
// В’1625252516040400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1625252516040400
    emit_word(W_0064, f);
    // === SECTION: СХ ===
    // --- WORD 0065 @ 010101 ---
// GENERATED/FROM-LST bop2.lst:104 N_GEN 0168 КОМАНДА 2121120412 212100 СХ КОНД
// В’2121120412212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121120412212100
    emit_word(W_0065, f);
    // === SECTION: СЦ ===
    // --- WORD 0066 @ 010102 ---
// GENERATED/FROM-LST bop2.lst:105 N_GEN 0169 КОМАНДА 2222222222 223701 СЦ КОНД
// В’2222222222223701’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2222222222223701
    emit_word(W_0066, f);
    // === SECTION: СЧ ===
    // --- WORD 0067 @ 010103 ---
// GENERATED/FROM-LST bop2.lst:106 N_GEN 0170 КОМАНДА 2121212137 010100 СЧ КОНД
// В’2121212137010100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121212137010100
    emit_word(W_0067, f);
    // === SECTION: СШ ===
    // --- WORD 0068 @ 010104 ---
// GENERATED/FROM-LST bop2.lst:107 N_GEN 0171 КОМАНДА 2525252525 253700 СШ КОНД
// В’2525252525253700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2525252525253700
    emit_word(W_0068, f);
    // === SECTION: СЩ ===
    // --- WORD 0069 @ 010105 ---
// GENERATED/FROM-LST bop2.lst:108 N_GEN 0172 КОМАНДА 5252525252 527701 СЩ КОНД
// В’5252525252527701’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 5252525252527701
    emit_word(W_0069, f);
    // === SECTION: СЫ ===
    // --- WORD 0070 @ 010106 ---
// GENERATED/FROM-LST bop2.lst:109 N_GEN 0173 КОМАНДА 2121312525 253100 СЫ КОНД
// В’2121312525253100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121312525253100
    emit_word(W_0070, f);
    // === SECTION: СЬ ===
    // --- WORD 0071 @ 010107 ---
// GENERATED/FROM-LST bop2.lst:110 N_GEN 0174 КОМАНДА 2020362121 213600 СЬ КОНД
// В’2020362121213600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2020362121213600
    emit_word(W_0071, f);
    // === SECTION: СЭ ===
    // --- WORD 0072 @ 010110 ---
// GENERATED/FROM-LST bop2.lst:111 N_GEN 0175 КОМАНДА 3402013701 023400 СЭ КОНД
// В’3402013701023400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3402013701023400
    emit_word(W_0072, f);
    // === SECTION: СЮ ===
    // --- WORD 0073 @ 010111 ---
// GENERATED/FROM-LST bop2.lst:112 N_GEN 0176 КОМАНДА 2225253525 252200 СЮ КОНД
// В’2225253525252200’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2225253525252200
    emit_word(W_0073, f);
    // === SECTION: СЯ ===
    // --- WORD 0074 @ 010112 ---
// GENERATED/FROM-LST bop2.lst:113 N_GEN 0177 КОМАНДА 1721211705 112100 СЯ КОНД
// В’1721211705112100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1721211705112100
    emit_word(W_0074, f);
    // === SECTION: СD ===
    // --- WORD 0075 @ 010113 ---
// GENERATED/FROM-LST bop2.lst:114 N_GEN 0178 КОМАНДА 3422212121 213600 СD КОНД
// В’3422212121213600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3422212121213600
    emit_word(W_0075, f);
    // === SECTION: СF ===
    // --- WORD 0076 @ 010114 ---
// GENERATED/FROM-LST bop2.lst:115 N_GEN 0179 КОМАНДА 3720362020 202000 СF КОНД
// В’3720362020202000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3720362020202000
    emit_word(W_0076, f);
    // === SECTION: СG ===
    // --- WORD 0077 @ 010115 ---
// GENERATED/FROM-LST bop2.lst:116 N_GEN 0180 КОМАНДА 1621202023 211600 СG КОНД
// В’1621202023211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621202023211600
    emit_word(W_0077, f);
    // === SECTION: СI ===
    // --- WORD 0078 @ 010116 ---
// GENERATED/FROM-LST bop2.lst:117 N_GEN 0181 КОМАНДА 1604040404 041600 СI КОНД
// В’1604040404041600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1604040404041600
    emit_word(W_0078, f);
    // === SECTION: СJ ===
    // --- WORD 0079 @ 010117 ---
// GENERATED/FROM-LST bop2.lst:118 N_GEN 0182 КОМАНДА 0701010101 211600 СJ КОНД
// В’0701010101211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0701010101211600
    emit_word(W_0079, f);
    // === SECTION: СL ===
    // --- WORD 0080 @ 010120 ---
// GENERATED/FROM-LST bop2.lst:119 N_GEN 0183 КОМАНДА 2020202020 203700 СL КОНД
// В’2020202020203700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2020202020203700
    emit_word(W_0080, f);
    // === SECTION: СN ===
    // --- WORD 0081 @ 010121 ---
// GENERATED/FROM-LST bop2.lst:120 N_GEN 0184 КОМАНДА 2121312523 212100 СN КОНД
// В’2121312523212100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121312523212100
    emit_word(W_0081, f);
    // === SECTION: СQ ===
    // --- WORD 0082 @ 010122 ---
// GENERATED/FROM-LST bop2.lst:121 N_GEN 0185 КОМАНДА 1621212125 231601 СQ КОНД
// В’1621212125231601’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621212125231601
    emit_word(W_0082, f);
    // === SECTION: СR ===
    // --- WORD 0083 @ 010123 ---
// GENERATED/FROM-LST bop2.lst:122 N_GEN 0186 КОМАНДА 3621213624 222100 СR КОНД
// В’3621213624222100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3621213624222100
    emit_word(W_0083, f);
    // === SECTION: СS ===
    // --- WORD 0084 @ 010124 ---
// GENERATED/FROM-LST bop2.lst:123 N_GEN 0187 КОМАНДА 1620160101 211600 СS КОНД
// В’1620160101211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1620160101211600
    emit_word(W_0084, f);
    // === SECTION: СU ===
    // --- WORD 0085 @ 010125 ---
// GENERATED/FROM-LST bop2.lst:124 N_GEN 0188 КОМАНДА 2121212121 211600 СU КОНД
// В’2121212121211600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121212121211600
    emit_word(W_0085, f);
    // === SECTION: СV ===
    // --- WORD 0086 @ 010126 ---
// GENERATED/FROM-LST bop2.lst:125 N_GEN 0189 КОМАНДА 2121212121 120400 СV КОНД
// В’2121212121120400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121212121120400
    emit_word(W_0086, f);
    // === SECTION: СW ===
    // --- WORD 0087 @ 010127 ---
// GENERATED/FROM-LST bop2.lst:126 N_GEN 0190 КОМАНДА 2121212125 251200 СW КОНД
// В’2121212125251200’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2121212125251200
    emit_word(W_0087, f);
    // === SECTION: СZ ===
    // --- WORD 0088 @ 010130 ---
// GENERATED/FROM-LST bop2.lst:127 N_GEN 0191 КОМАНДА 3701020410 203700 СZ КОНД
// В’3701020410203700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3701020410203700
    emit_word(W_0088, f);
    // === SECTION: СНАД ===
    // --- WORD 0089 @ 010131 ---
// GENERATED/FROM-LST bop2.lst:128 N_GEN 0192 КОМАНДА 1621000000 000000 СНАД
// КОНД В’1621000000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621000000000000
    emit_word(W_0089, f);
    // === SECTION: СМРВ ===
    // --- WORD 0090 @ 010132 ---
// GENERATED/FROM-LST bop2.lst:129 N_GEN 0193 КОМАНДА 0210401042 100200 СМРВ
// КОНД В’0210401042100200’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0210401042100200
    emit_word(W_0090, f);
    // === SECTION: СБРВ ===
    // --- WORD 0091 @ 010133 ---
// GENERATED/FROM-LST bop2.lst:130 N_GEN 0194 КОМАНДА 2004010421 042000 СБРВ
// КОНД В’2004010421042000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 2004010421042000
    emit_word(W_0091, f);
    // === SECTION: СЛСЛ ===
    // --- WORD 0092 @ 010134 ---
// GENERATED/FROM-LST bop2.lst:131 N_GEN 0195 КОМАНДА 0000000021 120400 СЛСЛ
// КОНД В’0000000021120400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000021120400
    emit_word(W_0092, f);
    // === SECTION: СЛУМ ===
    // --- WORD 0093 @ 010135 ---
// GENERATED/FROM-LST bop2.lst:132 N_GEN 0196 КОМАНДА 0000000004 122100 СЛУМ
// КОНД В’0000000004122100’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000004122100
    emit_word(W_0093, f);
    // === SECTION: СИМП ===
    // --- WORD 0094 @ 010136 ---
// GENERATED/FROM-LST bop2.lst:133 N_GEN 0197 КОМАНДА 0000360101 360000 СИМП
// КОНД В’0000360101360000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000360101360000
    emit_word(W_0094, f);
    // === SECTION: СОТР ===
    // --- WORD 0095 @ 010137 ---
// GENERATED/FROM-LST bop2.lst:134 N_GEN 0198 КОМАНДА 0000370101 000000 СОТР
// КОНД В’0000370101000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000370101000000
    emit_word(W_0095, f);
    // === SECTION: СДЕЛ ===
    // --- WORD 0096 @ 010140 ---
// GENERATED/FROM-LST bop2.lst:135 N_GEN 0199 КОМАНДА 0004003700 040000 СДЕЛ
// КОНД В’0004003700040000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0004003700040000
    emit_word(W_0096, f);
    // === SECTION: СТОЖ ===
    // --- WORD 0097 @ 010141 ---
// GENERATED/FROM-LST bop2.lst:136 N_GEN 0200 КОМАНДА 0037003700 370000 СТОЖ
// КОНД В’0037003700370000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0037003700370000
    emit_word(W_0097, f);
    // === SECTION: СПРЦ ===
    // --- WORD 0098 @ 010142 ---
// GENERATED/FROM-LST bop2.lst:137 N_GEN 0201 КОМАНДА 0011020410 220000 СПРЦ
// КОНД В’0011020410220000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0011020410220000
    emit_word(W_0098, f);
    // === SECTION: СДОЛ ===
    // --- WORD 0099 @ 010143 ---
// GENERATED/FROM-LST bop2.lst:138 N_GEN 0202 КОМАНДА 0417241605 360400 СДОЛ
// КОНД В’0417241605360400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0417241605360400
    emit_word(W_0099, f);
    // === SECTION: СВЧР ===
    // --- WORD 0100 @ 010144 ---
// GENERATED/FROM-LST bop2.lst:139 N_GEN 0203 КОМАНДА 0404040404 040400 СВЧР
// КОНД В’0404040404040400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0404040404040400
    emit_word(W_0100, f);
    // === SECTION: СГЧР ===
    // --- WORD 0101 @ 010145 ---
// GENERATED/FROM-LST bop2.lst:140 N_GEN 0204 КОМАНДА 0000003700 000000 СГЧР
// КОНД В’0000003700000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000003700000000
    emit_word(W_0101, f);
    // === SECTION: СПДЧ ===
    // --- WORD 0102 @ 010146 ---
// GENERATED/FROM-LST bop2.lst:141 N_GEN 0205 КОМАНДА 0000000000 003700 СПДЧ
// КОНД В’0000000000003700’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0000000000003700
    emit_word(W_0102, f);
    // === SECTION: СВКЗ ===
    // --- WORD 0103 @ 010147 ---
// GENERATED/FROM-LST bop2.lst:142 N_GEN 0206 КОМАНДА 0404040404 000400 СВКЗ
// КОНД В’0404040404000400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0404040404000400
    emit_word(W_0103, f);
    // === SECTION: СКАВ ===
    // --- WORD 0104 @ 010150 ---
// GENERATED/FROM-LST bop2.lst:143 N_GEN 0207 КОМАНДА 3311220000 000000 СКАВ
// КОНД В’3311220000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3311220000000000
    emit_word(W_0104, f);
    // === SECTION: СТВЗ ===
    // --- WORD 0105 @ 010151 ---
// GENERATED/FROM-LST bop2.lst:146 N_GEN 0208 КОМАНДА 3010161111 111600 СТВЗ
// КОНД В’3010161111111600’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 3010161111111600
    emit_word(W_0105, f);
    // === SECTION: СВОП ===
    // --- WORD 0106 @ 010152 ---
// GENERATED/FROM-LST bop2.lst:147 N_GEN 0209 КОМАНДА 1621010204 000400 СВОП
// КОНД В’1621010204000400’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 1621010204000400
    emit_word(W_0106, f);
    // === SECTION: САП3 ===
    // --- WORD 0107 @ 010153 ---
// GENERATED/FROM-LST bop2.lst:148 N_GEN 0210 КОМАНДА 0602040000 000000 САП3
// КОНД В’0602040000000000’
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-data LST-PROVED  OBJECT 0602040000000000
    emit_word(W_0107, f);
    // === SECTION: СТРОКА ===
    // --- WORD 0108 @ 010154 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0108, f);
    // --- WORD 0109 @ 010155 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0109, f);
    // --- WORD 0110 @ 010156 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0110, f);
    // --- WORD 0111 @ 010157 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0111, f);
    // --- WORD 0112 @ 010160 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0112, f);
    // --- WORD 0113 @ 010161 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0113, f);
    // --- WORD 0114 @ 010162 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0114, f);
    // --- WORD 0115 @ 010163 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0115, f);
    // --- WORD 0116 @ 010164 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0116, f);
    // --- WORD 0117 @ 010165 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0117, f);
    // --- WORD 0118 @ 010166 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0118, f);
    // --- WORD 0119 @ 010167 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0119, f);
    // --- WORD 0120 @ 010170 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0120, f);
    // --- WORD 0121 @ 010171 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0121, f);
    // --- WORD 0122 @ 010172 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0122, f);
    // --- WORD 0123 @ 010173 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0123, f);
    // --- WORD 0124 @ 010174 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0124, f);
    // --- WORD 0125 @ 010175 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0125, f);
    // --- WORD 0126 @ 010176 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0126, f);
    // --- WORD 0127 @ 010177 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0127, f);
    // --- WORD 0128 @ 010200 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0128, f);
    // --- WORD 0129 @ 010201 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0129, f);
    // --- WORD 0130 @ 010202 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0130, f);
    // --- WORD 0131 @ 010203 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0131, f);
    // --- WORD 0132 @ 010204 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0132, f);
    // --- WORD 0133 @ 010205 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0133, f);
    // --- WORD 0134 @ 010206 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0134, f);
    // --- WORD 0135 @ 010207 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0135, f);
    // --- WORD 0136 @ 010210 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0136, f);
    // --- WORD 0137 @ 010211 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0137, f);
    // --- WORD 0138 @ 010212 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0138, f);
    // --- WORD 0139 @ 010213 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0139, f);
    // --- WORD 0140 @ 010214 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0140, f);
    // --- WORD 0141 @ 010215 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0141, f);
    // --- WORD 0142 @ 010216 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0142, f);
    // --- WORD 0143 @ 010217 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0143, f);
    // --- WORD 0144 @ 010220 ---
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE assumed-etalon-fill UNVERIFIED  OBJECT 0000000000000000
    emit_word(W_0144, f);
    // === SECTION: НАЧ ===
    // --- WORD 0145 @ 010221 ---
// GENERATED/FROM-LST bop2.lst:155 N_GEN 0217 КОМАНДА 10 000 0000 10000 НАЧ ЗП
// ТЕКСТ
// GENERATED/FROM-LST bop2.lst:156 N_GEN 0218 КОМАНДА 11 24 00052 УИА 42(М11)
// СДВИГ МАТРИЦЫ ВЛЕВО
// COMMENT-SOURCE bop2.be:133 ПАМ 64-37          О Т Л А Д К А
// PROVENANCE lst-code LST-PROVED  OBJECT 4000000046400052
    emit_word(W_0145, f);
    // === SECTION: .DЕВUG ===
    // --- WORD 0146 @ 010222 ---
// GENERATED/FROM-LST bop2.lst:160 N_GEN 0222 КОМАНДА 10 22 00154 10154 МОДА
// СТРОКА
// GENERATED/FROM-LST bop2.lst:161 N_GEN 0223 КОМАНДА 17 24 00000  УИА   (М17)
// COMMENT-SOURCE bop2.be:163 К О Н Е Ц   О Т Л А Д К И
// PROVENANCE lst-code LST-PROVED  OBJECT 4220015476400000
    emit_word(W_0146, f);
    // --- WORD 0147 @ 010223 ---
// GENERATED/FROM-LST bop2.lst:162 N_GEN 0224 КОМАНДА 10 010 0006 10006 СЧ НПОЗ
// GENERATED/FROM-LST bop2.lst:163 N_GEN 0225 КОМАНДА 11 25 77726 СЛИА -42(М11)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010000646577726
    emit_word(W_0147, f);
    // --- WORD 0148 @ 010224 ---
// GENERATED/FROM-LST bop2.lst:164 N_GEN 0226 КОМАНДА 10 22 00226 10226 МОДА
// НЕ1СТ
// GENERATED/FROM-LST bop2.lst:165 N_GEN 0227 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220022647500000
    emit_word(W_0148, f);
    // --- WORD 0149 @ 010225 ---
// GENERATED/FROM-LST bop2.lst:166 N_GEN 0228 КОМАНДА 10 012 0012 10012 НТЖ
// ОТСТУП 143(+)36=175
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4012001202200000
    emit_word(W_0149, f);
    // === SECTION: НЕ1СТ ===
    // --- WORD 0150 @ 010226 ---
// GENERATED/FROM-LST bop2.lst:168 N_GEN 0229 КОМАНДА 11 25 00052 НЕ1СТ СЛИА
// 42(М11)
// GENERATED/FROM-LST bop2.lst:169 N_GEN 0230 КОМАНДА 17 000 0000  ЗП    (М17)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4650005274000000
    emit_word(W_0150, f);
    // --- WORD 0151 @ 010227 ---
// GENERATED/FROM-LST bop2.lst:170 N_GEN 0231 КОМАНДА 10 23 00000 10000 МОД
// ТЕКСТ
// GENERATED/FROM-LST bop2.lst:171 N_GEN 0232 КОМАНДА 15 24 00000  УИА   (М15)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4230000066400000
    emit_word(W_0151, f);
    // --- WORD 0152 @ 010230 ---
// GENERATED/FROM-LST bop2.lst:172 N_GEN 0233 КОМАНДА 16 24 00060 УИА 48(М16)
// ДЛЯ ВЫБОРА СИМВОЛА
// GENERATED/FROM-LST bop2.lst:173 N_GEN 0234 КОМАНДА 06 24 77757 УИА -17(М6)
// СЧЕТЧИК НА 18 СИМВОЛОВ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7240006032477757
    emit_word(W_0152, f);
    // === SECTION: СЛЕДСИ ===
    // --- WORD 0153 @ 010231 ---
// GENERATED/FROM-LST bop2.lst:174 N_GEN 0235 КОМАНДА 15 010 0000 СЛЕДСИ СЧ
// (М15)
// GENERATED/FROM-LST bop2.lst:175 N_GEN 0236 КОМАНДА 16 25 77770  СЛИА  -8(М16)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6410000072577770
    emit_word(W_0153, f);
    // --- WORD 0154 @ 010232 ---
// GENERATED/FROM-LST bop2.lst:176 N_GEN 0237 КОМАНДА 16 036 0100  СДА   64(М16)
// GENERATED/FROM-LST bop2.lst:177 N_GEN 0238 КОМАНДА 00 011 0000  И     П377
// GENERATED/N2 R: +ДИСП70/П377=000546 +extra 10000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 7036010000110546
    emit_word(W_0154, f);
    // --- WORD 0155 @ 010233 ---
// GENERATED/FROM-LST bop2.lst:178 N_GEN 0239 КОМАНДА 10 22 00235 10235 МОДА
// СЛЕД1
// GENERATED/FROM-LST bop2.lst:179 N_GEN 0240 КОМАНДА 16 35 00000  ПИНО  (М16)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220023573500000
    emit_word(W_0155, f);
    // --- WORD 0156 @ 010234 ---
// GENERATED/FROM-LST bop2.lst:180 N_GEN 0241 КОМАНДА 15 25 00001  СЛИА  1(М15)
// GENERATED/FROM-LST bop2.lst:181 N_GEN 0242 КОМАНДА 16 24 00060  УИА   48(М16)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 6650000172400060
    emit_word(W_0156, f);
    // --- WORD 0157 @ 010235 ---
// GENERATED/FROM-LST bop2.lst:183 N_GEN 0244 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/FROM-LST bop2.lst:184 N_GEN 0245 КОМАНДА 10 005 0010 10010 ВЧ П140
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0040001240050010
    emit_word(W_0157, f);
    // --- WORD 0158 @ 010236 ---
// GENERATED/FROM-LST bop2.lst:185 N_GEN 0246 КОМАНДА 10 27 00247 10247 ПЕ
// ЗАНЕСИ ПЕЧАТАЕМ
// GENERATED/FROM-LST bop2.lst:186 N_GEN 0247 КОМАНДА 12 25 77635 СЛИА
// -’143’(М12)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4270024752577635
    emit_word(W_0158, f);
    // --- WORD 0159 @ 010237 ---
// GENERATED/FROM-LST bop2.lst:187 N_GEN 0248 КОМАНДА 10 22 00257 10257 МОДА
// КСЛЕД
// GENERATED/FROM-LST bop2.lst:188 N_GEN 0249 КОМАНДА 12 34 00000 ПИО (М12) 143
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220025753400000
    emit_word(W_0159, f);
    // --- WORD 0160 @ 010240 ---
// GENERATED/FROM-LST bop2.lst:189 N_GEN 0250 КОМАНДА 12 25 77751 СЛИА
// -’27’(М12)
// GENERATED/FROM-LST bop2.lst:190 N_GEN 0251 КОМАНДА 10 22 00260 10260 МОДА
// КОНСТР
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5257775142200260
    emit_word(W_0160, f);
    // --- WORD 0161 @ 010241 ---
// GENERATED/FROM-LST bop2.lst:191 N_GEN 0252 КОМАНДА 12 34 00000 ПИО (М12) 172
// GENERATED/FROM-LST bop2.lst:192 N_GEN 0253 КОМАНДА 12 25 77775 СЛИА -’3’(М12)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5340000052577775
    emit_word(W_0161, f);
    // --- WORD 0162 @ 010242 ---
// GENERATED/FROM-LST bop2.lst:193 N_GEN 0254 КОМАНДА 10 22 00260 10260 МОДА
// КОНСТР
// GENERATED/FROM-LST bop2.lst:194 N_GEN 0255 КОМАНДА 12 34 00000 ПИО (М12) 175
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220026053400000
    emit_word(W_0162, f);
    // --- WORD 0163 @ 010243 ---
// GENERATED/FROM-LST bop2.lst:195 N_GEN 0256 КОМАНДА 12 25 77761 СЛИА
// -’17’(М12)
// GENERATED/FROM-LST bop2.lst:196 N_GEN 0257 КОМАНДА 10 22 00260 10260 МОДА
// КОНСТР
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5257776142200260
    emit_word(W_0163, f);
    // --- WORD 0164 @ 010244 ---
// GENERATED/FROM-LST bop2.lst:197 N_GEN 0258 КОМАНДА 12 34 00000 ПИО (М12) 214
// GENERATED/FROM-LST bop2.lst:198 N_GEN 0259 КОМАНДА 12 25 77615 СЛИА
// -’163’(М12)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5340000052577615
    emit_word(W_0164, f);
    // --- WORD 0165 @ 010245 ---
// GENERATED/FROM-LST bop2.lst:199 N_GEN 0260 КОМАНДА 10 22 00260 10260 МОДА
// КОНСТР
// GENERATED/FROM-LST bop2.lst:200 N_GEN 0261 КОМАНДА 12 34 00000 ПИО (М12) 377
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220026053400000
    emit_word(W_0165, f);
    // --- WORD 0166 @ 010246 ---
// GENERATED/FROM-LST bop2.lst:201 N_GEN 0262 КОМАНДА 12 24 00017 УИА ’17’(М12)
// БУДЕТ ПРОБЕЛОМ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5240001702200000
    emit_word(W_0166, f);
    // --- WORD 0167 @ 010247 ---
// GENERATED/FROM-LST bop2.lst:204 N_GEN 0264 КОМАНДА 10 22 00014 10014 МОДА С0
// НА БУФЕР МАТРИЦЫ
// GENERATED/FROM-LST bop2.lst:205 N_GEN 0265 КОМАНДА 12 010 0000  СЧ    (М12)
// COMMENT-SOURCE bop2.be:207 ЗАНЕСЕНИЕ ШАБЛОНА СТРОКИ СИМВОЛА
// PROVENANCE lst-code LST-PROVED  OBJECT 4220001450100000
    emit_word(W_0167, f);
    // --- WORD 0168 @ 010250 ---
// GENERATED/FROM-LST bop2.lst:206 N_GEN 0266 КОМАНДА 11 036 0026 СДА 64-42(М11)
// 6 БИТ ДЛЯ ЭТОЙ СТРОКИ
// GENERATED/FROM-LST bop2.lst:207 N_GEN 0267 КОМАНДА 10 021 0007 10007 РЗБ
// ЕДИНИЦ ПО БАЙТАМ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4436002640210007
    emit_word(W_0168, f);
    // --- WORD 0169 @ 010251 ---
// GENERATED/FROM-LST bop2.lst:208 N_GEN 0268 КОМАНДА 10 000 0001 10001 ЗП РАБ
// GENERATED/FROM-LST bop2.lst:211 N_GEN 0269 КОМАНДА 00 010 0000  СЧ    ПРОБ
// GENERATED/N2 R: +МОТТ/ПРОБ6=077204 +extra 00000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 4000000101107204
    emit_word(W_0169, f);
    // --- WORD 0170 @ 010252 ---
// GENERATED/FROM-LST bop2.lst:212 N_GEN 0270 КОМАНДА 10 003 0001 10001 СЧМ РАБ
// GENERATED/FROM-LST bop2.lst:213 N_GEN 0271 КОМАНДА 00 036 0075 СДА 64-3 -
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4003000100360075
    emit_word(W_0170, f);
    // --- WORD 0171 @ 010253 ---
// GENERATED/FROM-LST bop2.lst:214 N_GEN 0272 КОМАНДА 10 012 0001 10001 НТЖ РАБ
// I
// GENERATED/FROM-LST bop2.lst:215 N_GEN 0273 КОМАНДА 17 012 0000 НТЖ (М17) I
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4012000174120000
    emit_word(W_0171, f);
    // --- WORD 0172 @ 010254 ---
// GENERATED/FROM-LST bop2.lst:216 N_GEN 0274 КОМАНДА 10 003 0001 10001 СЧМ РАБ
// > 0 -> ’017’, 1-> ’046’(Ж)
// GENERATED/FROM-LST bop2.lst:217 N_GEN 0275 КОМАНДА 00 036 0073 СДА 64-5 I
// COMMENT-SOURCE bop2.be:218 1-> ’046’(Ж)
// PROVENANCE lst-code LST-PROVED  OBJECT 4003000100360073
    emit_word(W_0172, f);
    // --- WORD 0173 @ 010255 ---
// GENERATED/FROM-LST bop2.lst:218 N_GEN 0276 КОМАНДА 17 012 0000 НТЖ (М17) I
// GENERATED/FROM-LST bop2.lst:219 N_GEN 0277 КОМАНДА 10 003 0005 10005 СЧМ
// ПУСТО -
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7412000040030005
    emit_word(W_0173, f);
    // --- WORD 0174 @ 010256 ---
// GENERATED/FROM-LST bop2.lst:220 N_GEN 0278 КОМАНДА 17 000 0000 ЗП (М17)
// ПРОПУСК ПРОБЕЛА
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7400000002200000
    emit_word(W_0174, f);
    // === SECTION: КСЛЕД ===
    // --- WORD 0175 @ 010257 ---
// GENERATED/FROM-LST bop2.lst:222 N_GEN 0279 КОМАНДА 10 22 00231 10231 КСЛЕД
// МОДА СЛЕДСИ
// GENERATED/FROM-LST bop2.lst:223 N_GEN 0280 КОМАНДА 06 37 00000 ЦИКЛ (М6) ЗА
// СЛЕД. СИМВОЛОМ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220023133700000
    emit_word(W_0175, f);
    // --- WORD 0176 @ 010260 ---
// GENERATED/FROM-LST bop2.lst:225 N_GEN 0282 КОМАНДА 10 22 00267 10267 МОДА
// НЕВЫР
// GENERATED/FROM-LST bop2.lst:226 N_GEN 0283 КОМАНДА 06 34 00000 ПИО (М6) НЕ
// ВЫРАВНИВАТЬ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4220026733400000
    emit_word(W_0176, f);
    // --- WORD 0177 @ 010261 ---
// GENERATED/FROM-LST bop2.lst:227 N_GEN 0284 КОМАНДА 06 25 00021  СЛИА  17(М6)
// GENERATED/FROM-LST bop2.lst:228 N_GEN 0285 КОМАНДА 07 22 0000 МОДА
// ЧТЗОН2-БОП(М7)
// GENERATED/N2 R: +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3250002136200360
    emit_word(W_0177, f);
    // --- WORD 0178 @ 010262 ---
// GENERATED/FROM-LST bop2.lst:229 N_GEN 0286 КОМАНДА 06 34 00000 ПИО (М6)
// НЕЧЕГО ПЕЧАТАТЬ => ВЫХОД
// GENERATED/FROM-LST bop2.lst:230 N_GEN 0287 КОМАНДА 06 25 77757  СЛИА  -17(М6)
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 3340000032577757
    emit_word(W_0178, f);
    // --- WORD 0179 @ 010263 ---
// GENERATED/FROM-LST bop2.lst:231 N_GEN 0288 КОМАНДА 00 042 0006  СЧИ   М6
// GENERATED/FROM-LST bop2.lst:232 N_GEN 0289 КОМАНДА 00 012 0000  НТЖ   Е15П1
// GENERATED/N2 R: +ДИСП70/Е15П1=000166 +extra 20000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0042000600120166
    emit_word(W_0179, f);
    // --- WORD 0180 @ 010264 ---
// GENERATED/FROM-LST bop2.lst:233 N_GEN 0290 КОМАНДА 00 013 0161  СЛЦ   Е2
// GENERATED/FROM-LST bop2.lst:234 N_GEN 0291 КОМАНДА 00 015 0103  ИЛИ   Е48
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0013016100150103
    emit_word(W_0180, f);
    // --- WORD 0181 @ 010265 ---
// GENERATED/FROM-LST bop2.lst:235 N_GEN 0292 КОМАНДА 00 017 0000  УМН   П3
// GENERATED/FROM-LST bop2.lst:236 N_GEN 0293 КОМАНДА 00 031 0100  СЧМР  64
// GENERATED/N2 L: +ДИСП70/П3=000513 +extra 70000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0017051300310100
    emit_word(W_0181, f);
    // --- WORD 0182 @ 010266 ---
// GENERATED/FROM-LST bop2.lst:237 N_GEN 0294 КОМАНДА 10 013 0154 10154 СЛЦ
// СТРОКА
// GENERATED/FROM-LST bop2.lst:238 N_GEN 0295 КОМАНДА 10 000 0154 10154 ЗП
// СТРОКА
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4013015440000154
    emit_word(W_0182, f);
    // --- WORD 0183 @ 010267 ---
// GENERATED/FROM-LST bop2.lst:240 N_GEN 0297 КОМАНДА 10 010 0011 10011 СЧ КОН
// КОНЕЦ ЭТОЙ СТРОКИ
// GENERATED/FROM-LST bop2.lst:241 N_GEN 0298 КОМАНДА 10 22 00271 10271 МОДА
// БЕЗОТ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4010001142200271
    emit_word(W_0183, f);
    // --- WORD 0184 @ 010270 ---
// GENERATED/FROM-LST bop2.lst:242 N_GEN 0299 КОМАНДА 11 35 00000  ПИНО  (М11)
// GENERATED/FROM-LST bop2.lst:243 N_GEN 0300 КОМАНДА 10 012 0013 10013 НТЖ
// ОТБИВ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4750000040120013
    emit_word(W_0184, f);
    // --- WORD 0185 @ 010271 ---
// GENERATED/FROM-LST bop2.lst:245 N_GEN 0302 КОМАНДА 17 100 7777  ЗП    -1(М17)
// GENERATED/FROM-LST bop2.lst:246 N_GEN 0303 КОМАНДА 00 042 0010  СЧИ   М10
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 7500777700420010
    emit_word(W_0185, f);
    // --- WORD 0186 @ 010272 ---
// GENERATED/FROM-LST bop2.lst:247 N_GEN 0304 КОМАНДА 00 012 0000  НТЖ   ВСЕЕД
// GENERATED/FROM-LST bop2.lst:248 N_GEN 0305 КОМАНДА 00 040 0012  УИ    М12
// GENERATED/N2 L: +ДИСП70/ВСЕЕД=000163 +extra 20000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 0012016300400012
    emit_word(W_0186, f);
    // --- WORD 0187 @ 010273 ---
// GENERATED/FROM-LST bop2.lst:249 N_GEN 0306 КОМАНДА 12 25 04400 СЛИА 2304(М12)
// GENERATED/FROM-LST bop2.lst:250 N_GEN 0307 КОМАНДА 12 045 0017 СЛИ М17(М12)
// М17 - АДРЕС КОНЦА СТРОКИ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 5250440050450017
    emit_word(W_0187, f);
    // --- WORD 0188 @ 010274 ---
// GENERATED/FROM-LST bop2.lst:252 N_GEN 0308 КОМАНДА 00 064 4403 Э64
// ПЕЧАТЬ-БОП2+2304 ПЕЧАТЬ ОЧЕРЕДНОЙ СТРОКИ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 0220000000644403
    emit_word(W_0188, f);
    // --- WORD 0189 @ 010275 ---
// GENERATED/FROM-LST bop2.lst:253 N_GEN 0309 КОМАНДА 07 22 0000 МОДА
// ЧТЗОН2-БОП(М7) ВОЗВРАТ
// GENERATED/FROM-LST bop2.lst:254 N_GEN 0310 КОМАНДА 11 34 00000  ПИО   (М11)
// GENERATED/N2 L: +БОП/ЧТЗОН2=010360 -БОП/БОП=010000 +extra 00000
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-reloc LST-TESTED  OBJECT 3620036047400000
    emit_word(W_0189, f);
    // --- WORD 0190 @ 010276 ---
// GENERATED/FROM-LST bop2.lst:255 N_GEN 0311 КОМАНДА 11 25 77772 СЛИА -6(М11)
// УВЕЛИЧИЛИ СДВИГ
// GENERATED/FROM-LST bop2.lst:256 N_GEN 0312 КОМАНДА 10 30 00222 10222 ПБ
// СЛЕДСТ К СЛЕД. СТРОКЕ
// GENERATED/FROM-LST: no bop2.be author comment.
// PROVENANCE lst-code LST-PROVED  OBJECT 4657777243000222
    emit_word(W_0190, f);
    fclose(f);
    return 0;
}
