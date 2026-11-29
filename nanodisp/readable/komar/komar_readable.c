// komar_readable.c - editable C source for КОМАР (W2).
// === BLOCK: PROVENANCE (immutable header; SHA frozen) ===
// SOURCE LST : /home/azizz/Yandex.Disk/re-dispak/komar.lst
// SHA256 LST : 33b091318c4dcd4ffdc9ddadd6301a3778b29e6af6d88fa3f0b583f3a22e623a
// SOURCE BE : /home/azizz/Yandex.Disk/re-dispak/komar.be
// SHA256 BE  : 3b6a4c13eaec0e1fbb3322ec72399da156d9e642cc79a2befc09c73903830d5d
// SOURCE TAB : /home/azizz/Yandex.Disk/re-dispak/komar.be.tab
// SHA256 TAB : 23fb3aa29b917bccbcbce642f045a25941dd422ac45e0ad5fa1bd6e2975c8b1f
// SOURCE REF :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/komar.from_nano.bin
// SHA256 REF : b6996e12f227c24b32b0c8920d91ca6e744baf7a3af146c78201213dbf92b841
// SOURCE ETALON :
// /home/azizz/Yandex.Disk/re-dispak/nanodisp/build/komar.etalon.bin
// SHA256 ETALON:
// 8078a1e7541023e5390a3de7e5f858b74e8dd7c357704a7839edf2215c0292ab
// ЗОНА зонгп 430523 (0523, cache G0523-L2, offset 0o1).
// NOTE: zone-cache etalon may differ; REF is the byte gate.
// COMMENT SOURCE: GENERATED/FROM-LST only;
// komar.be has no real author comments.
// ДЛИНА ПРОГ=02444 (1316 words, 7896 bytes), base 000001(8), src 'komar'.
// Word = 48 bits = 6 bytes, most significant byte first.
// NanoLang int is int64: no shifts, pack by *256 and /256.
// Editing ONE TEXT/NUMERIC entry changes exactly ONE word.
#include <stdio.h>
#include <stdlib.h>
#include <string.h>

// === BLOCK: TEXT TABLE ===
// Purpose: string literals only (paths, symbol names, GOST text words).
// Source: komar.lst / komar.be; owner/address from komar.be.tab.
// Invariant: edit one TEXT_* token -> one byte of one output word.
// Real comments are tagged COMMENT-SOURCE src.be:N; else
// GENERATED/FROM-LST marks listing-derived or absent author text.
static const char *OUT_PATH =
    "/home/azizz/Yandex.Disk/re-dispak/nanodisp/tests/"
    "results/batchB-port/komar.readable.c.bin";
static const char *SYM_TUSP = "ТУСП"; // owner ДИСП70; komar.be ВНЕШ
static const char *SYM_VKHAR = "ВХАР"; // owner АРФА; komar.be ВНЕШ
static const char *SYM_AVOST = "АВОСТ"; // owner РА; komar.be ВНЕШ
static const char *SYM_ARKHOSH = "АРХОШ"; // owner РА; komar.be ВНЕШ
static const char *SYM_KH = "Х"; // owner РА; komar.be ВНЕШ
static const char *SYM_OSH9999 = "ОШ9999"; // owner ГИДРА; komar.be ВНЕШ
static const char *TEXT_00 = "П Р О Г Р А";
// N_GEN 0032 komar.lst:21 OBJECT 1363005610630040 [PROVED]
static const char *TEXT_01 = "М М А 0^ _ V^";
// N_GEN 0033 komar.lst:22 OBJECT 1302604040000312 [PROVED]
static const char *TEXT_02 = "2 _ , 2 А .";
// N_GEN 0039 komar.lst:28 OBJECT 0040001500420016 [PROVED]
static const char *TEXT_03 = "9 _ _ ␤^ 0^ >";
// N_GEN 0053 komar.lst:43 OBJECT 0220000077100036 [PROVED]
static const char *TEXT_04 = "(^ F , _ 2^ ≠";
// N_GEN 0054 komar.lst:44 OBJECT 4444001500101034 [PROVED]
static const char *TEXT_05 = "Z^ _ _ 9 _ _";
// N_GEN 0056 komar.lst:46 OBJECT 6300000002200000 [PROVED]
static const char *TEXT_06 = "_ 2^ × ∨^ А^ Z^";
// N_GEN 0057 komar.lst:48 OBJECT 0010102464120314 [PROVED]
static const char *TEXT_07 = "∨^ 0^ Z^ _ ⊃^ =";
// N_GEN 0083 komar.lst:74 OBJECT 6410031400151025 [PROVED]
static const char *TEXT_08 = "- 0^ В 9 _ _";
// N_GEN 0089 komar.lst:82 OBJECT 0270004202200000 [PROVED]
static const char *TEXT_09 = "∨^ А^ _ ∨^ _ _";
// N_GEN 0094 komar.lst:88 OBJECT 6412000064000000 [PROVED]
static const char *TEXT_10 = "␤^ _ _ 9 _ _";
// N_GEN 0096 komar.lst:90 OBJECT 7700000002200000 [PROVED]
static const char *TEXT_11 = "- _ И 9 _ _";
// N_GEN 0099 komar.lst:94 OBJECT 0260005002200000 [PROVED]
static const char *TEXT_12 = "∨^ _ _ ␤^ _ _";
// N_GEN 0106 komar.lst:102 OBJECT 6400000077000000 [PROVED]
static const char *TEXT_13 = "_ 1^ F^ 2 Р^ +";
// N_GEN 0108 komar.lst:104 OBJECT 0010070000530012 [PROVED]
static const char *TEXT_14 = "_ 1^ D^ 2 Р^ 9";
// N_GEN 0110 komar.lst:106 OBJECT 0010067700530011 [PROVED]
static const char *TEXT_15 = "9 _ _ 3 ∨ _";
// N_GEN 0112 komar.lst:109 OBJECT 0220000000650000 [PROVED]

// === BLOCK: NUMERIC TABLE ===
// Purpose: numbers only (lengths, symbol addresses, object words).
// Source: komar.lst КОМАНДА/N ГЕН; komar.be.tab via frozen N2 map.
// Invariant: W_XXXX(decimal index) equals OBJECT octal in comment.
#define TOTAL_WORDS 1316 // ДЛИНА ПРОГ=02444
#define WORD_BYTES 6 // 48-bit word = 6 bytes
#define ZERO 0LL // padding-only TEXT oracle
static const int A_002223_TUSP = 1171;
// 0002223(8) ТУСП owner ДИСП70; komar.be ВНЕШ
static const int A_070000_VKHAR = 28672;
// 0070000(8) ВХАР owner АРФА; komar.be ВНЕШ
static const int A_075731_AVOST = 31705;
// 0075731(8) АВОСТ owner РА; komar.be ВНЕШ
static const int A_075743_ARKHOSH = 31715;
// 0075743(8) АРХОШ owner РА; komar.be ВНЕШ
static const int A_075752_KH = 31722; // 0075752(8) Х owner РА; komar.be ВНЕШ
static const int A_077406_OSH9999 = 32518;
// 0077406(8) ОШ9999 owner ГИДРА; komar.be ВНЕШ
static const long long W_0000 = 51883978993696;
// N_GEN 0032 komar.lst:21 OBJECT 1363005610630040 [PROVED]
static const long long W_0001 = 48568035442890;
// N_GEN 0033 komar.lst:22 OBJECT 1302604040000312 [PROVED]
static const long long W_0002 = 2130422005802;
// N_GEN 0035 komar.lst:24 OBJECT 0037000703000052 [PROVED]
static const long long W_0003 = 2130422005868;
// N_GEN 0037 komar.lst:26 OBJECT 0037000703000154 [PROVED]
static const long long W_0004 = 2199241498638;
// N_GEN 0039 komar.lst:28 OBJECT 0040001500420016 [PROVED]
static const long long W_0005 = 2061967073791;
// N_GEN 0041 komar.lst:30 OBJECT 0036002664120777 [PROVED]
static const long long W_0006 = 622884594175;
// N_GEN 0043 komar.lst:32 OBJECT 0011040664120777 [PROVED]
static const long long W_0007 = 228707008249856;
// N_GEN 0045 komar.lst:34 OBJECT 6400077777000000 [PROVED]
static const long long W_0008 = 239702476881956;
// N_GEN 0047 komar.lst:36 OBJECT 6640102477100044 [PROVED]
static const long long W_0009 = 256744546238464;
// N_GEN 0049 komar.lst:38 OBJECT 7230077736400000 [PROVED]
static const long long W_0010 = 125619452641787;
// N_GEN 0051 komar.lst:40 OBJECT 3444001666400773 [PROVED]
static const long long W_0011 = 9895621197854;
// N_GEN 0053 komar.lst:43 OBJECT 0220000077100036 [PROVED]
static const long long W_0012 = 160803793699356;
// N_GEN 0054 komar.lst:44 OBJECT 4444001500101034 [PROVED]
static const long long W_0013 = 224300372656128;
// N_GEN 0056 komar.lst:46 OBJECT 6300000002200000 [PROVED]
static const long long W_0014 = 558694965452;
// N_GEN 0057 komar.lst:48 OBJECT 0010102464120314 [PROVED]
static const long long W_0015 = 8925618191;
// N_GEN 0059 komar.lst:50 OBJECT 0000102400420017 [PROVED]
static const long long W_0016 = 228707007496396;
// N_GEN 0061 komar.lst:52 OBJECT 6400077774100314 [PROVED]
static const long long W_0017 = 9026179571;
// N_GEN 0063 komar.lst:54 OBJECT 0000103200110763 [PROVED]
static const long long W_0018 = 274877907697690;
// N_GEN 0065 komar.lst:56 OBJECT 7640000002700032 [PROVED]
static const long long W_0019 = 558781993462;
// N_GEN 0067 komar.lst:58 OBJECT 0010103200110766 [PROVED]
static const long long W_0020 = 274878025138202;
// N_GEN 0069 komar.lst:60 OBJECT 7640000702700032 [PROVED]
static const long long W_0021 = 558781993461;
// N_GEN 0071 komar.lst:62 OBJECT 0010103200110765 [PROVED]
static const long long W_0022 = 274878041915418;
// N_GEN 0073 komar.lst:64 OBJECT 7640001002700032 [PROVED]
static const long long W_0023 = 4449217159182;
// N_GEN 0075 komar.lst:66 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0024 = 260566589406982;
// N_GEN 0077 komar.lst:68 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0025 = 2336713990166;
// N_GEN 0079 komar.lst:70 OBJECT 0042001700360026 [PROVED]
static const long long W_0026 = 229600358564351;
// N_GEN 0081 komar.lst:72 OBJECT 6415077764000777 [PROVED]
static const long long W_0027 = 229251596997141;
// N_GEN 0083 komar.lst:74 OBJECT 6410031400151025 [PROVED]
static const long long W_0028 = 8957722624;
// N_GEN 0085 komar.lst:76 OBJECT 0000102573000000 [PROVED]
static const long long W_0029 = 246843796656128;
// N_GEN 0087 komar.lst:78 OBJECT 7010031464110000 [PROVED]
static const long long W_0030 = 12644954734592;
// N_GEN 0089 komar.lst:82 OBJECT 0270004202200000 [PROVED]
static const long long W_0031 = 4449217159182;
// N_GEN 0090 komar.lst:84 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0032 = 260566589406982;
// N_GEN 0092 komar.lst:86 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0033 = 229385626976256;
// N_GEN 0094 komar.lst:88 OBJECT 6412000064000000 [PROVED]
static const long long W_0034 = 277076930789376;
// N_GEN 0096 komar.lst:90 OBJECT 7700000002200000 [PROVED]
static const long long W_0035 = 246843796656128;
// N_GEN 0097 komar.lst:92 OBJECT 7010031464110000 [PROVED]
static const long long W_0036 = 12095299584000;
// N_GEN 0099 komar.lst:94 OBJECT 0260005002200000 [PROVED]
static const long long W_0037 = 4449217159182;
// N_GEN 0100 komar.lst:96 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0038 = 260566589406982;
// N_GEN 0102 komar.lst:98 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0039 = 246843796672512;
// N_GEN 0104 komar.lst:100 OBJECT 7010031464150000 [PROVED]
static const long long W_0040 = 228698435092480;
// N_GEN 0106 komar.lst:102 OBJECT 6400000077000000 [PROVED]
static const long long W_0041 = 557272182794;
// N_GEN 0108 komar.lst:104 OBJECT 0010070000530012 [PROVED]
static const long long W_0042 = 557255405577;
// N_GEN 0110 komar.lst:106 OBJECT 0010067700530011 [PROVED]
static const long long W_0043 = 9895604867072;
// N_GEN 0112 komar.lst:109 OBJECT 0220000000650000 [PROVED]
static const long long W_0044 = 9143615789;
// N_GEN 0113 komar.lst:110 OBJECT 0000104100100455 [PROVED]
static const long long W_0045 = 9895604826129;
// N_GEN 0115 komar.lst:113 OBJECT 0220000000530021 [PROVED]
static const long long W_0046 = 9895604826124;
// N_GEN 0116 komar.lst:115 OBJECT 0220000000530014 [PROVED]
static const long long W_0047 = 9895604826127;
// N_GEN 0118 komar.lst:118 OBJECT 0220000000530017 [PROVED]
static const long long W_0048 = 12095433801728;
// N_GEN 0119 komar.lst:119 OBJECT 0260006002200000 [PROVED]
static const long long W_0049 = 4449217159182;
// N_GEN 0120 komar.lst:121 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0050 = 260566589406982;
// N_GEN 0122 komar.lst:123 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0051 = 1107027821087;
// N_GEN 0124 komar.lst:125 OBJECT 0020070000001037 [PROVED]
static const long long W_0052 = 553983672866;
// N_GEN 0126 komar.lst:127 OBJECT 0010037400001042 [PROVED]
static const long long W_0053 = 558866563130;
// N_GEN 0128 komar.lst:129 OBJECT 0010103702600072 [PROVED]
static const long long W_0054 = 1305670189070;
// N_GEN 0130 komar.lst:131 OBJECT 0023000000400016 [PROVED]
static const long long W_0055 = 558880563404;
// N_GEN 0132 komar.lst:133 OBJECT 0010103770120314 [PROVED]
static const long long W_0056 = 9125494845;
// N_GEN 0134 komar.lst:135 OBJECT 0000103773000075 [PROVED]
static const long long W_0057 = 558883340454;
// N_GEN 0136 komar.lst:137 OBJECT 0010104002600246 [PROVED]
static const long long W_0058 = 549755990029;
// N_GEN 0138 komar.lst:139 OBJECT 0010000000530015 [PROVED]
static const long long W_0059 = 4449217159182;
// N_GEN 0140 komar.lst:141 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0060 = 260566589406982;
// N_GEN 0142 komar.lst:143 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0061 = 9895605469288;
// N_GEN 0144 komar.lst:148 OBJECT 0220000003100150 [PROVED]
static const long long W_0062 = 9895605469252;
// N_GEN 0145 komar.lst:150 OBJECT 0220000003100104 [PROVED]
static const long long W_0063 = 9895605469249;
// N_GEN 0146 komar.lst:152 OBJECT 0220000003100101 [PROVED]
static const long long W_0064 = 559000227776;
// N_GEN 0147 komar.lst:153 OBJECT 0010104700507700 [PROVED]
static const long long W_0065 = 553983672820;
// N_GEN 0149 komar.lst:155 OBJECT 0010037400000764 [PROVED]
static const long long W_0066 = 13195650072576;
// N_GEN 0151 komar.lst:157 OBJECT 0300013202200000 [PROVED]
static const long long W_0067 = 125619429573059;
// N_GEN 0155 komar.lst:162 OBJECT 3444001536400703 [PROVED]
static const long long W_0068 = 555997421567;
// N_GEN 0157 komar.lst:164 OBJECT 0010056401657777 [PROVED]
static const long long W_0069 = 558144462848;
// N_GEN 0159 komar.lst:166 OBJECT 0010076400120000 [PROVED]
static const long long W_0070 = 556047753215;
// N_GEN 0161 komar.lst:168 OBJECT 0010056701657777 [PROVED]
static const long long W_0071 = 558194807284;
// N_GEN 0163 komar.lst:170 OBJECT 0010076700150764 [PROVED]
static const long long W_0072 = 8388640768;
// N_GEN 0165 komar.lst:172 OBJECT 0000076400100000 [PROVED]
static const long long W_0073 = 8452718599;
// N_GEN 0167 komar.lst:174 OBJECT 0000076764440007 [PROVED]
static const long long W_0074 = 558127698422;
// N_GEN 0169 komar.lst:176 OBJECT 0010076300150766 [PROVED]
static const long long W_0075 = 901758636539;
// N_GEN 0171 komar.lst:178 OBJECT 0015076500150773 [PROVED]
static const long long W_0076 = 695700816411;
// N_GEN 0173 komar.lst:180 OBJECT 0012077300001033 [PROVED]
static const long long W_0077 = 901859246587;
// N_GEN 0177 komar.lst:184 OBJECT 0015077300000773 [PROVED]
static const long long W_0078 = 558799454298;
// N_GEN 0179 komar.lst:186 OBJECT 0010103302600132 [PROVED]
static const long long W_0079 = 1305670189071;
// N_GEN 0181 komar.lst:188 OBJECT 0023000000400017 [PROVED]
static const long long W_0080 = 558814503116;
// N_GEN 0183 komar.lst:190 OBJECT 0010103374120314 [PROVED]
static const long long W_0081 = 9042952724;
// N_GEN 0185 komar.lst:192 OBJECT 0000103300101024 [PROVED]
static const long long W_0082 = 1305670811736;
// N_GEN 0187 komar.lst:194 OBJECT 0023000002700130 [PROVED]
static const long long W_0083 = 264435969085949;
// N_GEN 0189 komar.lst:196 OBJECT 7410031400150775 [PROVED]
static const long long W_0084 = 8540798989;
// N_GEN 0191 komar.lst:198 OBJECT 0000077504440015 [PROVED]
static const long long W_0085 = 28594432872847;
// N_GEN 0193 komar.lst:200 OBJECT 0640065100710617 [PROVED]
static const long long W_0086 = 231172337303631;
// N_GEN 0195 komar.lst:202 OBJECT 6444000103000117 [PROVED]
static const long long W_0087 = 2199256858639;
// N_GEN 0197 komar.lst:204 OBJECT 0040001573100017 [PROVED]
static const long long W_0088 = 13195465523200;
// N_GEN 0199 komar.lst:206 OBJECT 0300011702200000 [PROVED]
static const long long W_0089 = 558144487928;
// N_GEN 0200 komar.lst:208 OBJECT 0010076400200770 [PROVED]
static const long long W_0090 = 9043509248;
// N_GEN 0202 komar.lst:212 OBJECT 0000103302200000 [PROVED]
static const long long W_0091 = 558799454262;
// N_GEN 0203 komar.lst:214 OBJECT 0010103302600066 [PROVED]
static const long long W_0092 = 1305670189070;
// N_GEN 0205 komar.lst:216 OBJECT 0023000000400016 [PROVED]
static const long long W_0093 = 239702594322462;
// N_GEN 0207 komar.lst:218 OBJECT 6640103377100036 [PROVED]
static const long long W_0094 = 246843783041566;
// N_GEN 0209 komar.lst:220 OBJECT 7010031400151036 [PROVED]
static const long long W_0095 = 9093284348;
// N_GEN 0211 komar.lst:222 OBJECT 0000103600100774 [PROVED]
static const long long W_0096 = 246912503218268;
// N_GEN 0213 komar.lst:224 OBJECT 7011031402700134 [PROVED]
static const long long W_0097 = 246848933716026;
// N_GEN 0215 komar.lst:226 OBJECT 7010077700360072 [PROVED]
static const long long W_0098 = 246986372583686;
// N_GEN 0217 komar.lst:228 OBJECT 7012077700110406 [PROVED]
static const long long W_0099 = 246986387227135;
// N_GEN 0219 komar.lst:230 OBJECT 7012077770000777 [PROVED]
static const long long W_0100 = 239702074228772;
// N_GEN 0221 komar.lst:232 OBJECT 6640077477100044 [PROVED]
static const long long W_0101 = 239702493659172;
// N_GEN 0223 komar.lst:234 OBJECT 6640102577100044 [PROVED]
static const long long W_0102 = 13195683627008;
// N_GEN 0225 komar.lst:236 OBJECT 0300013402200000 [PROVED]
static const long long W_0103 = 10454504263716;
// N_GEN 0226 komar.lst:238 OBJECT 0230104100650044 [PROVED]
static const long long W_0104 = 2063346695129;
// N_GEN 0228 komar.lst:240 OBJECT 0036015102775731 [TESTED] N2 R:
// +РА/АВОСТ=075731 +extra 00000
static const long long W_0105 = 553983672867;
// N_GEN 0230 komar.lst:242 OBJECT 0010037400001043 [PROVED]
static const long long W_0106 = 13195046092800;
// N_GEN 0232 komar.lst:244 OBJECT 0300006602200000 [PROVED]
static const long long W_0107 = 9059799040;
// N_GEN 0233 komar.lst:246 OBJECT 0000103400310000 [PROVED]
static const long long W_0108 = 9091301386;
// N_GEN 0235 komar.lst:248 OBJECT 0000103570440012 [PROVED]
static const long long W_0109 = 9895604826123;
// N_GEN 0237 komar.lst:251 OBJECT 0220000000530013 [PROVED]
static const long long W_0110 = 231172471357984;
// N_GEN 0238 komar.lst:252 OBJECT 6444001102301040 [PROVED]
static const long long W_0111 = 204509162905610;
// N_GEN 0240 komar.lst:254 OBJECT 5640000000420012 [PROVED]
static const long long W_0112 = 622468989052;
// N_GEN 0242 komar.lst:256 OBJECT 0011035602600174 [PROVED]
static const long long W_0113 = 187741611032576;
// N_GEN 0244 komar.lst:258 OBJECT 5254000002200000 [PROVED]
static const long long W_0114 = 558833008764;
// N_GEN 0245 komar.lst:260 OBJECT 0010103502600174 [PROVED]
static const long long W_0115 = 1305670189070;
// N_GEN 0247 komar.lst:262 OBJECT 0023000000400016 [PROVED]
static const long long W_0116 = 9057206813;
// N_GEN 0249 komar.lst:264 OBJECT 0000103366401035 [PROVED]
static const long long W_0117 = 9895621197854;
// N_GEN 0251 komar.lst:267 OBJECT 0220000077100036 [PROVED]
static const long long W_0118 = 239702510436382;
// N_GEN 0252 komar.lst:268 OBJECT 6640102677100036 [PROVED]
static const long long W_0119 = 239702493659172;
// N_GEN 0254 komar.lst:270 OBJECT 6640102577100044 [PROVED]
static const long long W_0120 = 257285754487323;
// N_GEN 0256 komar.lst:272 OBJECT 7240000200101033 [PROVED]
static const long long W_0121 = 9895621197829;
// N_GEN 0258 komar.lst:277 OBJECT 0220000077100005 [PROVED]
static const long long W_0122 = 13196069502976;
// N_GEN 0259 komar.lst:278 OBJECT 0300016302200000 [PROVED]
static const long long W_0123 = 195988196819477;
// N_GEN 0260 komar.lst:280 OBJECT 5444001666401025 [PROVED]
static const long long W_0124 = 9895621197854;
// N_GEN 0262 komar.lst:283 OBJECT 0220000077100036 [PROVED]
static const long long W_0125 = 558893891711;
// N_GEN 0263 komar.lst:284 OBJECT 0010104053000177 [PROVED]
static const long long W_0126 = 13196405047296;
// N_GEN 0265 komar.lst:286 OBJECT 0300020702200000 [PROVED]
static const long long W_0127 = 13196639928320;
// N_GEN 0266 komar.lst:288 OBJECT 0300022502200000 [PROVED]
static const long long W_0128 = 222103916511241;
// N_GEN 0267 komar.lst:290 OBJECT 6240023103000011 [PROVED]
static const long long W_0129 = 169324791267328;
// N_GEN 0269 komar.lst:292 OBJECT 4640000002200000 [PROVED]
static const long long W_0130 = 222103966842889;
// N_GEN 0270 komar.lst:294 OBJECT 6240023403000011 [PROVED]
static const long long W_0131 = 13196790923264;
// N_GEN 0272 komar.lst:296 OBJECT 0300023602200000 [PROVED]
static const long long W_0132 = 173725002236035;
// N_GEN 0273 komar.lst:298 OBJECT 4740020103000203 [PROVED]
static const long long W_0133 = 222104033951753;
// N_GEN 0275 komar.lst:300 OBJECT 6240024003000011 [PROVED]
static const long long W_0134 = 194072375497029;
// N_GEN 0277 komar.lst:302 OBJECT 5410077700110505 [PROVED]
static const long long W_0135 = 692648083595;
// N_GEN 0279 komar.lst:304 OBJECT 0012050502600213 [PROVED]
static const long long W_0136 = 4449217159182;
// N_GEN 0281 komar.lst:306 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0137 = 260566589406982;
// N_GEN 0283 komar.lst:308 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0138 = 558860636364;
// N_GEN 0285 komar.lst:310 OBJECT 0010103654110314 [PROVED]
static const long long W_0139 = 12646794428620;
// N_GEN 0287 komar.lst:312 OBJECT 0270021754100314 [PROVED]
static const long long W_0140 = 695717593596;
// N_GEN 0289 komar.lst:314 OBJECT 0012077400000774 [PROVED]
static const long long W_0141 = 13196925140992;
// N_GEN 0291 komar.lst:316 OBJECT 0300024602200000 [PROVED]
static const long long W_0142 = 696288018974;
// N_GEN 0292 komar.lst:318 OBJECT 0012103600001036 [PROVED]
static const long long W_0143 = 194072375582778;
// N_GEN 0294 komar.lst:320 OBJECT 5410077700360072 [PROVED]
static const long long W_0144 = 194209814450438;
// N_GEN 0296 komar.lst:322 OBJECT 5412077700110406 [PROVED]
static const long long W_0145 = 194209825948159;
// N_GEN 0298 komar.lst:324 OBJECT 5412077754000777 [PROVED]
static const long long W_0146 = 239702493659172;
// N_GEN 0300 komar.lst:326 OBJECT 6640102577100044 [PROVED]
static const long long W_0147 = 13196925140992;
// N_GEN 0302 komar.lst:328 OBJECT 0300024602200000 [PROVED]
static const long long W_0148 = 239702493659172;
// N_GEN 0303 komar.lst:330 OBJECT 6640102577100044 [PROVED]
static const long long W_0149 = 257285737710112;
// N_GEN 0305 komar.lst:332 OBJECT 7240000100101040 [PROVED]
static const long long W_0150 = 9895621197829;
// N_GEN 0307 komar.lst:335 OBJECT 0220000077100005 [PROVED]
static const long long W_0151 = 13196925140992;
// N_GEN 0308 komar.lst:336 OBJECT 0300024602200000 [PROVED]
static const long long W_0152 = 687194800501;
// N_GEN 0313 komar.lst:344 OBJECT 0012000000100565 [PROVED]
static const long long W_0153 = 9895605133311;
// N_GEN 0315 komar.lst:347 OBJECT 0220000001657777 [PROVED]
static const long long W_0154 = 13196874809344;
// N_GEN 0316 komar.lst:348 OBJECT 0300024302200000 [PROVED]
static const long long W_0155 = 9895604813930;
// N_GEN 0318 komar.lst:352 OBJECT 0220000000500152 [PROVED]
static const long long W_0156 = 13196874809344;
// N_GEN 0319 komar.lst:353 OBJECT 0300024302200000 [PROVED]
static const long long W_0157 = 239702510436388;
// N_GEN 0320 komar.lst:355 OBJECT 6640102677100044 [PROVED]
static const long long W_0158 = 13196925140992;
// N_GEN 0322 komar.lst:357 OBJECT 0300024602200000 [PROVED]
static const long long W_0159 = 687194800502;
// N_GEN 0323 komar.lst:359 OBJECT 0012000000100566 [PROVED]
static const long long W_0160 = 9895605133311;
// N_GEN 0325 komar.lst:362 OBJECT 0220000001657777 [PROVED]
static const long long W_0161 = 13196874809344;
// N_GEN 0326 komar.lst:363 OBJECT 0300024302200000 [PROVED]
static const long long W_0162 = 558296137894;
// N_GEN 0327 komar.lst:365 OBJECT 0010077502600246 [PROVED]
static const long long W_0163 = 1305670189071;
// N_GEN 0329 komar.lst:367 OBJECT 0023000000400017 [PROVED]
static const long long W_0164 = 195988181254159;
// N_GEN 0331 komar.lst:369 OBJECT 5444001573100017 [PROVED]
static const long long W_0165 = 558698823851;
// N_GEN 0333 komar.lst:371 OBJECT 0010102502700253 [PROVED]
static const long long W_0166 = 9126806080;
// N_GEN 0335 komar.lst:373 OBJECT 0000104000001100 [PROVED]
static const long long W_0167 = 566097543216;
// N_GEN 0337 komar.lst:375 OBJECT 0010171602600060 [PROVED]
static const long long W_0168 = 4449217159182;
// N_GEN 0339 komar.lst:377 OBJECT 0100575200420016 [TESTED] N2 L: +РА/Х=075752
// +extra 00000
static const long long W_0169 = 260566589406982;
// N_GEN 0341 komar.lst:379 OBJECT 7317574300077406 [TESTED] N2 L:
// +РА/АРХОШ=075743 +extra 00000
static const long long W_0170 = 549755814434;
// N_GEN 0343 komar.lst:381 OBJECT 0010000000001042 [PROVED]
static const long long W_0171 = 558698107143;
// N_GEN 0345 komar.lst:383 OBJECT 0010102500110407 [PROVED]
static const long long W_0172 = 12647370097175;
// N_GEN 0347 komar.lst:385 OBJECT 0270026200101027 [PROVED]
static const long long W_0173 = 2062674821655;
// N_GEN 0349 komar.lst:387 OBJECT 0036010100001027 [PROVED]
static const long long W_0174 = 1177174114482;
// N_GEN 0351 komar.lst:389 OBJECT 0021102502700262 [PROVED]
static const long long W_0175 = 553195143703;
// N_GEN 0353 komar.lst:391 OBJECT 0010031500001027 [PROVED]
static const long long W_0176 = 558698659840;
// N_GEN 0355 komar.lst:393 OBJECT 0010102502200000 [PROVED]
static const long long W_0177 = 1305670189069;
// N_GEN 0356 komar.lst:395 OBJECT 0023000000400015 [PROVED]
static const long long W_0178 = 9140470271;
// N_GEN 0358 komar.lst:397 OBJECT 0000104064100777 [PROVED]
static const long long W_0179 = 623927927109;
// N_GEN 0360 komar.lst:399 OBJECT 0011050500120505 [PROVED]
static const long long W_0180 = 12647601832447;
// N_GEN 0362 komar.lst:401 OBJECT 0270027764100777 [PROVED]
static const long long W_0181 = 2062571053567;
// N_GEN 0364 komar.lst:403 OBJECT 0036007264120777 [PROVED]
static const long long W_0182 = 622871675066;
// N_GEN 0366 komar.lst:407 OBJECT 0011040602700272 [PROVED]
static const long long W_0183 = 229251596980766;
// N_GEN 0368 komar.lst:409 OBJECT 6410031400111036 [PROVED]
static const long long W_0184 = 696288018974;
// N_GEN 0370 komar.lst:411 OBJECT 0012103600001036 [PROVED]
static const long long W_0185 = 549755814428;
// N_GEN 0372 komar.lst:413 OBJECT 0010000000001034 [PROVED]
static const long long W_0186 = 229256747671658;
// N_GEN 0374 komar.lst:415 OBJECT 6410077700360152 [PROVED]
static const long long W_0187 = 2199238082753;
// N_GEN 0376 komar.lst:417 OBJECT 0040001463400301 [PROVED]
static const long long W_0188 = 9895604826124;
// N_GEN 0378 komar.lst:420 OBJECT 0220000000530014 [PROVED]
static const long long W_0189 = 558828908544;
// N_GEN 0379 komar.lst:421 OBJECT 0010103463070000 [TESTED] N2 R:
// +АРФА/ВХАР=070000 +extra 00000
static const long long W_0190 = 239152352231874;
// N_GEN 0384 komar.lst:426 OBJECT 6630077700100702 [PROVED]
static const long long W_0191 = 9060483259;
// N_GEN 0386 komar.lst:428 OBJECT 0000103403000273 [PROVED]
static const long long W_0192 = 239152365436928;
// N_GEN 0388 komar.lst:430 OBJECT 6630077762400000 [PROVED]
static const long long W_0193 = 9895617451154;
// N_GEN 0390 komar.lst:433 OBJECT 0220000060652222 [TESTED] N2 R:
// +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
static const long long W_0194 = 2199237382145;
// N_GEN 0391 komar.lst:434 OBJECT 0040001460650001 [PROVED]
static const long long W_0195 = 623760167159;
// N_GEN 0393 komar.lst:436 OBJECT 0011047300150367 [PROVED]
static const long long W_0196 = 2062406386205;
// N_GEN 0395 komar.lst:438 OBJECT 0036006100001035 [PROVED]
static const long long W_0197 = 9895617449992;
// N_GEN 0397 komar.lst:441 OBJECT 0220000060650010 [PROVED]
static const long long W_0198 = 623542063645;
// N_GEN 0398 komar.lst:442 OBJECT 0011045600151035 [PROVED]
static const long long W_0199 = 9076649996;
// N_GEN 0400 komar.lst:444 OBJECT 0000103500530014 [PROVED]
static const long long W_0200 = 257294810611712;
// N_GEN 0402 komar.lst:446 OBJECT 7240103562400000 [PROVED]
static const long long W_0201 = 13197327794176;
// N_GEN 0404 komar.lst:448 OBJECT 0300027602200000 [PROVED]
static const long long W_0202 = 46377815061024;
// N_GEN 0405 komar.lst:450 OBJECT 1242705514231040 [PROVED]
static const long long W_0203 = 49693753082289;
// N_GEN 0406 komar.lst:451 OBJECT 1323107240000661 [PROVED]
static const long long W_0204 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0205 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0206 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0207 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0208 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0209 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0210 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0211 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0212 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0213 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0214 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0215 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0216 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0217 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0218 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0219 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0220 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0221 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0222 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0223 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0224 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0225 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0226 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0227 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0228 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0229 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0230 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0231 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0232 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0233 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0234 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0235 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0236 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0237 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0238 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0239 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0240 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0241 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0242 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0243 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0244 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0245 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0246 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0247 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0248 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0249 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0250 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0251 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0252 = 281474976710655;
// N_GEN 0540 komar.lst:462 OBJECT 7777777777777777 [PROVED]
static const long long W_0253 = 281474976677888;
// N_GEN 0541 komar.lst:463 OBJECT 7777777777700000 [PROVED]
static const long long W_0254 = 281474976645120;
// N_GEN 0542 komar.lst:464 OBJECT 7777777777600000 [PROVED]
static const long long W_0255 = 281474959933440;
// N_GEN 0543 komar.lst:465 OBJECT 7777777700000000 [PROVED]
static const long long W_0256 = 281472829227008;
// N_GEN 0544 komar.lst:466 OBJECT 7777760000000000 [PROVED]
static const long long W_0257 = 281470681743360;
// N_GEN 0545 komar.lst:467 OBJECT 7777740000000000 [PROVED]
static const long long W_0258 = 281466386776064;
// N_GEN 0546 komar.lst:468 OBJECT 7777700000000000 [PROVED]
static const long long W_0259 = 281406257233920;
// N_GEN 0547 komar.lst:471 OBJECT 7777000000000000 [PROVED]
static const long long W_0260 = 280375465082880;
// N_GEN 0548 komar.lst:472 OBJECT 7760000000000000 [PROVED]
static const long long W_0261 = 277076930199552;
// N_GEN 0549 komar.lst:473 OBJECT 7700000000000000 [PROVED]
static const long long W_0262 = 246290604621824;
// N_GEN 0550 komar.lst:474 OBJECT 7000000000000000 [PROVED]
static const long long W_0263 = 4398046478336;
// N_GEN 0551 komar.lst:475 OBJECT 0077777777700000 [PROVED]
static const long long W_0264 = 4329327034368;
// N_GEN 0552 komar.lst:476 OBJECT 0077000000000000 [PROVED]
static const long long W_0265 = 3298534883328;
// N_GEN 0553 komar.lst:477 OBJECT 0060000000000000 [PROVED]
static const long long W_0266 = 1099511627775;
// N_GEN 0554 komar.lst:478 OBJECT 0017777777777777 [PROVED]
static const long long W_0267 = 274869518336;
// N_GEN 0555 komar.lst:479 OBJECT 0003777740000000 [PROVED]
static const long long W_0268 = 68719443968;
// N_GEN 0556 komar.lst:480 OBJECT 0000777777700000 [PROVED]
static const long long W_0269 = 68702699520;
// N_GEN 0557 komar.lst:481 OBJECT 0000777700000000 [PROVED]
static const long long W_0270 = 68652367872;
// N_GEN 0558 komar.lst:482 OBJECT 0000777400000000 [PROVED]
static const long long W_0271 = 34358689792;
// N_GEN 0560 komar.lst:484 OBJECT 0000377774000000 [PROVED]
static const long long W_0272 = 33285996544;
// N_GEN 0561 komar.lst:485 OBJECT 0000370000000000 [PROVED]
static const long long W_0273 = 4294967295;
// N_GEN 0562 komar.lst:486 OBJECT 0000037777777777 [PROVED]
static const long long W_0274 = 4294901760;
// N_GEN 0563 komar.lst:487 OBJECT 0000037777600000 [PROVED]
static const long long W_0275 = 4278190080;
// N_GEN 0564 komar.lst:488 OBJECT 0000037700000000 [PROVED]
static const long long W_0276 = 4026531840;
// N_GEN 0565 komar.lst:489 OBJECT 0000036000000000 [PROVED]
static const long long W_0277 = 268431360;
// N_GEN 0566 komar.lst:490 OBJECT 0000001777770000 [PROVED]
static const long long W_0278 = 67043328;
// N_GEN 0567 komar.lst:491 OBJECT 0000000377600000 [PROVED]
static const long long W_0279 = 16777215;
// N_GEN 0568 komar.lst:492 OBJECT 0000000077777777 [PROVED]
static const long long W_0280 = 16776960;
// N_GEN 0569 komar.lst:493 OBJECT 0000000077777400 [PROVED]
static const long long W_0281 = 16773120;
// N_GEN 0570 komar.lst:494 OBJECT 0000000077770000 [PROVED]
static const long long W_0282 = 16760832;
// N_GEN 0571 komar.lst:495 OBJECT 0000000077740000 [PROVED]
static const long long W_0283 = 16744448;
// N_GEN 0572 komar.lst:496 OBJECT 0000000077700000 [PROVED]
static const long long W_0284 = 16711680;
// N_GEN 0573 komar.lst:497 OBJECT 0000000077600000 [PROVED]
static const long long W_0285 = 15728640;
// N_GEN 0574 komar.lst:498 OBJECT 0000000074000000 [PROVED]
static const long long W_0286 = 14680064;
// N_GEN 0575 komar.lst:499 OBJECT 0000000070000000 [PROVED]
static const long long W_0287 = 12582912;
// N_GEN 0576 komar.lst:500 OBJECT 0000000060000000 [PROVED]
static const long long W_0288 = 8323072;
// N_GEN 0577 komar.lst:501 OBJECT 0000000037600000 [PROVED]
static const long long W_0289 = 7340032;
// N_GEN 0578 komar.lst:502 OBJECT 0000000034000000 [PROVED]
static const long long W_0290 = 4194303;
// N_GEN 0579 komar.lst:503 OBJECT 0000000017777777 [PROVED]
static const long long W_0291 = 1966080;
// N_GEN 0580 komar.lst:504 OBJECT 0000000007400000 [PROVED]
static const long long W_0292 = 917504;
// N_GEN 0581 komar.lst:505 OBJECT 0000000003400000 [PROVED]
static const long long W_0293 = 393216;
// N_GEN 0582 komar.lst:506 OBJECT 0000000001400000 [PROVED]
static const long long W_0294 = 262143;
// N_GEN 0583 komar.lst:507 OBJECT 0000000000777777 [PROVED]
static const long long W_0295 = 258048;
// N_GEN 0584 komar.lst:508 OBJECT 0000000000770000 [PROVED]
static const long long W_0296 = 131071;
// N_GEN 0585 komar.lst:509 OBJECT 0000000000377777 [PROVED]
static const long long W_0297 = 98304;
// N_GEN 0586 komar.lst:510 OBJECT 0000000000300000 [PROVED]
static const long long W_0298 = 65535;
// N_GEN 0587 komar.lst:511 OBJECT 0000000000177777 [PROVED]
static const long long W_0299 = 49152;
// N_GEN 0588 komar.lst:512 OBJECT 0000000000140000 [PROVED]
static const long long W_0300 = 32769;
// N_GEN 0589 komar.lst:513 OBJECT 0000000000100001 [PROVED]
static const long long W_0301 = 32767;
// N_GEN 0590 komar.lst:514 OBJECT 0000000000077777 [PROVED]
static const long long W_0302 = 31744;
// N_GEN 0591 komar.lst:515 OBJECT 0000000000076000 [PROVED]
static const long long W_0303 = 24576;
// N_GEN 0593 komar.lst:517 OBJECT 0000000000060000 [PROVED]
static const long long W_0304 = 16383;
// N_GEN 0594 komar.lst:518 OBJECT 0000000000037777 [PROVED]
static const long long W_0305 = 16256;
// N_GEN 0595 komar.lst:519 OBJECT 0000000000037600 [PROVED]
static const long long W_0306 = 4095;
// N_GEN 0596 komar.lst:520 OBJECT 0000000000007777 [PROVED]
static const long long W_0307 = 2047;
// N_GEN 0597 komar.lst:521 OBJECT 0000000000003777 [PROVED]
static const long long W_0308 = 1023;
// N_GEN 0598 komar.lst:522 OBJECT 0000000000001777 [PROVED]
static const long long W_0309 = 511;
// N_GEN 0599 komar.lst:523 OBJECT 0000000000000777 [PROVED]
static const long long W_0310 = 255;
// N_GEN 0600 komar.lst:524 OBJECT 0000000000000377 [PROVED]
static const long long W_0311 = 127;
// N_GEN 0601 komar.lst:525 OBJECT 0000000000000177 [PROVED]
static const long long W_0312 = 96;
// N_GEN 0602 komar.lst:526 OBJECT 0000000000000140 [PROVED]
static const long long W_0313 = 63;
// N_GEN 0603 komar.lst:527 OBJECT 0000000000000077 [PROVED]
static const long long W_0314 = 31;
// N_GEN 0605 komar.lst:529 OBJECT 0000000000000037 [PROVED]
static const long long W_0315 = 15;
// N_GEN 0606 komar.lst:530 OBJECT 0000000000000017 [PROVED]
static const long long W_0316 = 3;
// N_GEN 0607 komar.lst:531 OBJECT 0000000000000003 [PROVED]
static const long long W_0317 = 5;
// N_GEN 0609 komar.lst:533 OBJECT 0000000000000005 [PROVED]
static const long long W_0318 = 6;
// N_GEN 0610 komar.lst:536 OBJECT 0000000000000006 [PROVED]
static const long long W_0319 = 7;
// N_GEN 0611 komar.lst:537 OBJECT 0000000000000007 [PROVED]
static const long long W_0320 = 10;
// N_GEN 0612 komar.lst:538 OBJECT 0000000000000012 [PROVED]
static const long long W_0321 = 14;
// N_GEN 0613 komar.lst:539 OBJECT 0000000000000016 [PROVED]
static const long long W_0322 = 24;
// N_GEN 0614 komar.lst:540 OBJECT 0000000000000030 [PROVED]
static const long long W_0323 = 45;
// N_GEN 0615 komar.lst:541 OBJECT 0000000000000055 [PROVED]
static const long long W_0324 = 48;
// N_GEN 0616 komar.lst:542 OBJECT 0000000000000060 [PROVED]
static const long long W_0325 = 54;
// N_GEN 0617 komar.lst:543 OBJECT 0000000000000066 [PROVED]
static const long long W_0326 = 64677154560;
// N_GEN 0620 komar.lst:546 OBJECT 0000741703607400 [PROVED]
static const long long W_0327 = 252645135;
// N_GEN 0621 komar.lst:547 OBJECT 0000001703607417 [PROVED]
static const long long W_0328 = 1799;
// N_GEN 0622 komar.lst:548 OBJECT 0000000000003407 [PROVED]
static const long long W_0329 = 16557351571215;
// N_GEN 0623 komar.lst:549 OBJECT 0360741703607417 [PROVED]
static const long long W_0330 = 130251165693558;
// N_GEN 0624 komar.lst:550 OBJECT 3547316635473166 [PROVED]
static const long long W_0331 = 141289400074368;
// N_GEN 0625 komar.lst:551 OBJECT 4010020040100200 [PROVED]
static const long long W_0332 = 140847439518106;
// N_GEN 0626 komar.lst:552 OBJECT 4001463146314632 [PROVED]
static const long long W_0333 = 140760394847574;
// N_GEN 0627 komar.lst:553 OBJECT 4000252525252526 [PROVED]
static const long long W_0334 = 140737488355376;
// N_GEN 0628 komar.lst:554 OBJECT 4000000000000060 [PROVED]
static const long long W_0335 = 140737488355358;
// N_GEN 0629 komar.lst:555 OBJECT 4000000000000036 [PROVED]
static const long long W_0336 = 140737488355693;
// N_GEN 0630 komar.lst:556 OBJECT 4000000000000555 [PROVED]
static const long long W_0337 = 140737488355338;
// N_GEN 0631 komar.lst:557 OBJECT 4000000000000012 [PROVED]
static const long long W_0338 = 46365198983216;
// N_GEN 0632 komar.lst:558 OBJECT 1242547515620060 [PROVED]
static const long long W_0339 = 134734657290240;
// N_GEN 0633 komar.lst:559 OBJECT 3650513330600000 [PROVED]
static const long long W_0340 = 100143023718400;
// N_GEN 0634 komar.lst:560 OBJECT 2661213526600000 [PROVED]
static const long long W_0341 = 101152885047296;
// N_GEN 0635 komar.lst:561 OBJECT 2677757562000000 [PROVED]
static const long long W_0342 = 87198482038784;
// N_GEN 0636 komar.lst:562 OBJECT 2364717243000000 [PROVED]
static const long long W_0343 = 146804148142080;
// N_GEN 0637 komar.lst:563 OBJECT 4130220106400000 [PROVED]
static const long long W_0344 = 17666702442496;
// N_GEN 0638 komar.lst:564 OBJECT 0401053141400000 [PROVED]
static const long long W_0345 = 30049170096128;
// N_GEN 0639 komar.lst:565 OBJECT 0665213607000000 [PROVED]
static const long long W_0346 = 91604493926400;
// N_GEN 0640 komar.lst:566 OBJECT 2465012524400000 [PROVED]
static const long long W_0347 = 31182990278656;
// N_GEN 0641 komar.lst:567 OBJECT 0705613303600000 [PROVED]
static const long long W_0348 = 30036154843136;
// N_GEN 0642 komar.lst:568 OBJECT 0665052625600000 [PROVED]
static const long long W_0349 = 11102810406912;
// N_GEN 0643 komar.lst:569 OBJECT 0241442304400000 [PROVED]
static const long long W_0350 = 13254454476800;
// N_GEN 0644 komar.lst:570 OBJECT 0300701303200000 [PROVED]
static const long long W_0351 = 3307141595136;
// N_GEN 0645 komar.lst:571 OBJECT 0060100100000000 [PROVED]
static const long long W_0352 = 7722435346432;
// N_GEN 0646 komar.lst:572 OBJECT 0160300501000000 [PROVED]
static const long long W_0353 = 24322551316480;
// N_GEN 0647 komar.lst:573 OBJECT 0541741102000000 [PROVED]
static const long long W_0354 = 96886226485248;
// N_GEN 0648 komar.lst:574 OBJECT 2601702507200000 [PROVED]
static const long long W_0355 = 54022636634112;
// N_GEN 0649 komar.lst:575 OBJECT 1422104004200000 [PROVED]
static const long long W_0356 = 71743758598144;
// N_GEN 0650 komar.lst:576 OBJECT 2024004517600000 [PROVED]
static const long long W_0357 = 46468361420800;
// N_GEN 0651 komar.lst:577 OBJECT 1244150213200000 [PROVED]
static const long long W_0358 = 50874630275072;
// N_GEN 0652 komar.lst:578 OBJECT 1344245421000000 [PROVED]
static const long long W_0359 = 79470957428736;
// N_GEN 0653 komar.lst:579 OBJECT 2204350614000000 [PROVED]
static const long long W_0360 = 82782427676672;
// N_GEN 0654 komar.lst:580 OBJECT 2264511114400000 [PROVED]
static const long long W_0361 = 25616044064768;
// N_GEN 0655 komar.lst:581 OBJECT 0564606315200000 [PROVED]
static const long long W_0362 = 99287167598592;
// N_GEN 0656 komar.lst:582 OBJECT 2644643026600000 [PROVED]
static const long long W_0363 = 59515902689280;
// N_GEN 0657 komar.lst:583 OBJECT 1542044017200000 [PROVED]
static const long long W_0364 = 38706868387840;
// N_GEN 0658 komar.lst:584 OBJECT 1063204511000000 [PROVED]
static const long long W_0365 = 46356256587776;
// N_GEN 0659 komar.lst:585 OBJECT 1242445015200000 [PROVED]
static const long long W_0366 = 50771549421568;
// N_GEN 0660 komar.lst:586 OBJECT 1342645412600000 [PROVED]
static const long long W_0367 = 54083271458816;
// N_GEN 0661 komar.lst:587 OBJECT 1423007613600000 [PROVED]
static const long long W_0368 = 37547463016448;
// N_GEN 0662 komar.lst:588 OBJECT 1042306314400000 [PROVED]
static const long long W_0369 = 61741131825152;
// N_GEN 0663 komar.lst:589 OBJECT 1602347216600000 [PROVED]
static const long long W_0370 = 100292741562368;
// N_GEN 0664 komar.lst:590 OBJECT 2663347117000000 [PROVED]
static const long long W_0371 = 281406257233920;
// N_GEN 0665 komar.lst:591 OBJECT 7777000000000000 [PROVED]
static const long long W_0372 = 281406257233921;
// N_GEN 0666 komar.lst:592 OBJECT 7777000000000001 [PROVED]
static const long long W_0373 = 281406257233922;
// N_GEN 0667 komar.lst:593 OBJECT 7777000000000002 [PROVED]
static const long long W_0374 = 281406257233923;
// N_GEN 0668 komar.lst:594 OBJECT 7777000000000003 [PROVED]
static const long long W_0375 = 136339458359296;
// N_GEN 0669 komar.lst:595 OBJECT 3700000077000000 [PROVED]
static const long long W_0376 = 70436389912576;
// N_GEN 0670 komar.lst:596 OBJECT 2000770000000000 [PROVED]
static const long long W_0377 = 105553132781568;
// N_GEN 0671 komar.lst:597 OBJECT 3000000077000000 [PROVED]
static const long long W_0378 = 167125767421952;
// N_GEN 0672 komar.lst:598 OBJECT 4600000000000000 [PROVED]
static const long long W_0379 = 202310139510784;
// N_GEN 0673 komar.lst:601 OBJECT 5600000000000000 [PROVED]
static const long long W_0380 = 246221885145088;
// N_GEN 0674 komar.lst:602 OBJECT 6777000000000000 [PROVED]
static const long long W_0381 = 238;
// N_GEN 0675 komar.lst:603 OBJECT 0000000000000356 [PROVED]
static const long long W_0382 = 4295032831;
// N_GEN 0676 komar.lst:604 OBJECT 0000040000177777 [PROVED]
static const long long W_0383 = 4320000;
// N_GEN 0677 komar.lst:605 OBJECT 0000000020365400 [PROVED]
static const long long W_0384 = 15000;
// N_GEN 0678 komar.lst:606 OBJECT 0000000000035230 [PROVED]
static const long long W_0385 = 93751387164705;
// N_GEN 0679 komar.lst:607 OBJECT 2524206210210041 [PROVED]
static const long long W_0386 = 70400;
// N_GEN 0680 komar.lst:608 OBJECT 0000000000211400 [PROVED]
static const long long W_0387 = 720897;
// N_GEN 0681 komar.lst:609 OBJECT 0000000002600001 [PROVED]
static const long long W_0388 = 262709962604544;
// N_GEN 0682 komar.lst:610 OBJECT 7356735600000000 [PROVED]
static const long long W_0389 = 3936255;
// N_GEN 0685 komar.lst:613 OBJECT 0000000017007777 [PROVED]
static const long long W_0390 = 16492674420735;
// N_GEN 0686 komar.lst:614 OBJECT 0360000000007777 [PROVED]
static const long long W_0391 = 583042068480;
// N_GEN 0687 komar.lst:615 OBJECT 0010370000770000 [PROVED]
static const long long W_0392 = 549755944960;
// N_GEN 0688 komar.lst:616 OBJECT 0010000000400000 [PROVED]
static const long long W_0393 = 549755920384;
// N_GEN 0689 komar.lst:617 OBJECT 0010000000320000 [PROVED]
static const long long W_0394 = 549755969536;
// N_GEN 0690 komar.lst:618 OBJECT 0010000000460000 [PROVED]
static const long long W_0395 = 549756002304;
// N_GEN 0691 komar.lst:619 OBJECT 0010000000560000 [PROVED]
static const long long W_0396 = 549755949056;
// N_GEN 0692 komar.lst:620 OBJECT 0010000000410000 [PROVED]
static const long long W_0397 = 225280;
// N_GEN 0693 komar.lst:621 OBJECT 0000000000670000 [PROVED]
static const long long W_0398 = 27487792005127;
// N_GEN 0694 komar.lst:622 OBJECT 0620000005000007 [PROVED]
static const long long W_0399 = 17592187092992;
// N_GEN 0695 komar.lst:623 OBJECT 0400000004000000 [PROVED]
static const long long W_0400 = 206166818816;
// N_GEN 0696 komar.lst:624 OBJECT 0003000040000000 [PROVED]
static const long long W_0401 = 6513422;
// N_GEN 0697 komar.lst:625 OBJECT 0000000030661416 [PROVED]
static const long long W_0402 = 6513420;
// N_GEN 0698 komar.lst:626 OBJECT 0000000030661414 [PROVED]
static const long long W_0403 = 109278520369935;
// N_GEN 0699 komar.lst:627 OBJECT 3066154330661417 [PROVED]
static const long long W_0404 = 1129694299911;
// N_GEN 0700 komar.lst:628 OBJECT 0020340701603407 [PROVED]
static const long long W_0405 = 2392920821550;
// N_GEN 0701 komar.lst:629 OBJECT 0042644514407456 [PROVED]
static const long long W_0406 = 36469107405352;
// N_GEN 0702 komar.lst:630 OBJECT 1022544014231050 [PROVED]
static const long long W_0407 = 2392920760365;
// N_GEN 0703 komar.lst:631 OBJECT 0042644514220055 [PROVED]
static const long long W_0408 = 46412090715406;
// N_GEN 0704 komar.lst:632 OBJECT 1243305013426416 [PROVED]
static const long long W_0409 = 39780812469039;
// N_GEN 0705 komar.lst:633 OBJECT 1102706114431457 [PROVED]
static const long long W_0410 = 2414546259727;
// N_GEN 0706 komar.lst:634 OBJECT 0043105613007417 [PROVED]
static const long long W_0411 = 7951;
// N_GEN 0707 komar.lst:635 OBJECT 0000000000017417 [PROVED]
static const long long W_0412 = 50818290159402;
// N_GEN 0708 komar.lst:636 OBJECT 1343401610407452 [PROVED]
static const long long W_0413 = 47541918175503;
// N_GEN 0709 komar.lst:637 OBJECT 1263646711210417 [PROVED]
static const long long W_0414 = 2414546259727;
// N_GEN 0710 komar.lst:638 OBJECT 0043105613007417 [PROVED]
static const long long W_0415 = 7951;
// N_GEN 0711 komar.lst:639 OBJECT 0000000000017417 [PROVED]
static const long long W_0416 = 60692823419153;
// N_GEN 0712 komar.lst:640 OBJECT 1563144613424421 [PROVED]
static const long long W_0417 = 7951;
// N_GEN 0713 komar.lst:641 OBJECT 0000000000017417 [PROVED]
static const long long W_0418 = 1319380323889;
// N_GEN 0714 komar.lst:642 OBJECT 0023146114407061 [PROVED]
static const long long W_0419 = 52975052336655;
// N_GEN 0715 komar.lst:643 OBJECT 1402706713227017 [PROVED]
static const long long W_0420 = 16708197420815;
// N_GEN 0716 komar.lst:644 OBJECT 0363105613007417 [PROVED]
static const long long W_0421 = 7951;
// N_GEN 0717 komar.lst:645 OBJECT 0000000000017417 [PROVED]
static const long long W_0422 = 46239617913103;
// N_GEN 0718 komar.lst:646 OBJECT 1240700000010417 [PROVED]
static const long long W_0423 = 46239617913103;
// N_GEN 0719 komar.lst:647 OBJECT 1240700000010417 [PROVED]
static const long long W_0424 = 38681283603983;
// N_GEN 0720 komar.lst:648 OBJECT 1062706012627017 [PROVED]
static const long long W_0425 = 35391420633359;
// N_GEN 0721 komar.lst:649 OBJECT 1003006503410417 [PROVED]
static const long long W_0426 = 2337270996786;
// N_GEN 0722 komar.lst:650 OBJECT 0042006015217462 [PROVED]
static const long long W_0427 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0428 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0429 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0430 = 15393162788875;
// N_GEN 0726 komar.lst:654 OBJECT 0340000000000013 [PROVED]
static const long long W_0431 = 16691185004543;
// N_GEN 0727 komar.lst:655 OBJECT 0362707011627777 [PROVED]
static const long long W_0432 = 16691186053887;
// N_GEN 0728 komar.lst:656 OBJECT 0362707015631377 [PROVED]
static const long long W_0433 = 39742274548784;
// N_GEN 0729 komar.lst:657 OBJECT 1102247012032060 [PROVED]
static const long long W_0434 = 35399355335104;
// N_GEN 0730 komar.lst:658 OBJECT 1003101600000700 [PROVED]
static const long long W_0435 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0436 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0437 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0438 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0439 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0440 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0441 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0442 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0443 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0444 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0445 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0446 = 13195011948991;
// N_GEN 0733 komar.lst:661 OBJECT 0300006400000677 [PROVED]
static const long long W_0447 = 98305;
// N_GEN 0735 komar.lst:663 OBJECT 0000000000300001 [PROVED]
static const long long W_0448 = 44173960421121;
// N_GEN 0736 komar.lst:666 OBJECT 1202641516017401 [PROVED]
static const long long W_0449 = 54057012036088;
// N_GEN 0737 komar.lst:667 OBJECT 1422504100000770 [PROVED]
static const long long W_0450 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0451 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0452 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0453 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0454 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0455 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0456 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0457 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0458 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0459 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0460 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0461 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0462 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0463 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0464 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0465 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0466 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0467 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0468 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0469 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0470 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0471 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0472 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0473 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0474 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0475 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0476 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0477 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0478 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0479 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0480 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0481 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0482 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0483 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0484 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0485 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0486 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0487 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0488 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0489 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0490 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0491 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0492 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0493 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0494 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0495 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0496 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0497 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0498 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0499 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0500 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0501 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0502 = 301989888;
// N_GEN 0744 komar.lst:674 OBJECT 0000002200000000 [PROVED]
static const long long W_0503 = 301989889;
// N_GEN 0745 komar.lst:675 OBJECT 0000002200000001 [PROVED]
static const long long W_0504 = 61753579485711;
// N_GEN 0746 komar.lst:676 OBJECT 1602504012635017 [PROVED]
static const long long W_0505 = 48576835092989;
// N_GEN 0747 komar.lst:677 OBJECT 1302705500000775 [PROVED]
static const long long W_0506 = 65537;
// N_GEN 0749 komar.lst:679 OBJECT 0000000000200001 [PROVED]
static const long long W_0507 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0508 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0509 = 38681283603983;
// N_GEN 0752 komar.lst:682 OBJECT 1062706012627017 [PROVED]
static const long long W_0510 = 16557350584855;
// N_GEN 0753 komar.lst:683 OBJECT 0360741700001027 [PROVED]
static const long long W_0511 = 412316860465;
// N_GEN 0755 komar.lst:685 OBJECT 0006000000000061 [PROVED]
static const long long W_0512 = 343597383730;
// N_GEN 0756 komar.lst:686 OBJECT 0005000000000062 [PROVED]
static const long long W_0513 = 274877906995;
// N_GEN 0757 komar.lst:687 OBJECT 0004000000000063 [PROVED]
static const long long W_0514 = 8796093022240;
// N_GEN 0758 komar.lst:688 OBJECT 0200000000000040 [PROVED]
static const long long W_0515 = 8796093022256;
// N_GEN 0759 komar.lst:689 OBJECT 0200000000000060 [PROVED]
static const long long W_0516 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0517 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0518 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0519 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0520 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0521 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0522 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0523 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0524 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0525 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0526 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0527 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0528 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0529 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0530 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0531 = 8795824586752;
// N_GEN 0761 komar.lst:691 OBJECT 0177776000000000 [PROVED]
static const long long W_0532 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0533 = 26388279066624;
// N_GEN 0763 komar.lst:693 OBJECT 0600000000000000 [PROVED]
static const long long W_0534 = 140737488355328;
// N_GEN 0764 komar.lst:694 OBJECT 4000000000000000 [PROVED]
static const long long W_0535 = 53043100659245;
// N_GEN 0765 komar.lst:695 OBJECT 1403701713027055 [PROVED]
static const long long W_0536 = 44195448357412;
// N_GEN 0766 komar.lst:696 OBJECT 1203101600001044 [PROVED]
static const long long W_0537 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0538 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0539 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0540 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0541 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0542 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0543 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0544 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0545 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0546 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0547 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0548 = 51815291498554;
// N_GEN 0778 komar.lst:708 OBJECT 1362006002630072 [PROVED]
static const long long W_0549 = 14440485356100;
// N_GEN 0779 komar.lst:709 OBJECT 0322106000001104 [PROVED]
static const long long W_0550 = 281474959933590;
// N_GEN 0781 komar.lst:711 OBJECT 7777777700000226 [PROVED]
static const long long W_0551 = 145066815455232;
// N_GEN 0782 komar.lst:712 OBJECT 4077000000200000 [PROVED]
static const long long W_0552 = 153862908411904;
// N_GEN 0783 komar.lst:713 OBJECT 4277000000000000 [PROVED]
static const long long W_0553 = 118678536323072;
// N_GEN 0784 komar.lst:714 OBJECT 3277000000000000 [PROVED]
static const long long W_0554 = 123076582834176;
// N_GEN 0785 komar.lst:715 OBJECT 3377000000000000 [PROVED]
static const long long W_0555 = 162659001434112;
// N_GEN 0786 komar.lst:716 OBJECT 4477000000000000 [PROVED]
static const long long W_0556 = 549755961344;
// N_GEN 0787 komar.lst:717 OBJECT 0010000000440000 [PROVED]
static const long long W_0557 = 16256;
// N_GEN 0788 komar.lst:718 OBJECT 0000000000037600 [PROVED]
static const long long W_0558 = 263882790666240;
// N_GEN 0789 komar.lst:719 OBJECT 7400000000000000 [PROVED]
static const long long W_0559 = 263882790666240;
// N_GEN 0790 komar.lst:720 OBJECT 7400000000000000 [PROVED]
static const long long W_0560 = 250;
// N_GEN 0792 komar.lst:722 OBJECT 0000000000000372 [PROVED]
static const long long W_0561 = 30000;
// N_GEN 0793 komar.lst:723 OBJECT 0000000000072460 [PROVED]
static const long long W_0562 = 30000;
// N_GEN 0794 komar.lst:724 OBJECT 0000000000072460 [PROVED]
static const long long W_0563 = 3;
// N_GEN 0795 komar.lst:725 OBJECT 0000000000000003 [PROVED]
static const long long W_0564 = 168884975960064;
// N_GEN 0796 komar.lst:726 OBJECT 4631463100000000 [PROVED]
static const long long W_0565 = 2566914048;
// N_GEN 0797 komar.lst:727 OBJECT 0000023100000000 [PROVED]
static const long long W_0566 = 3992977408;
// N_GEN 0798 komar.lst:728 OBJECT 0000035600000000 [PROVED]
static const long long W_0567 = 992;
// N_GEN 0799 komar.lst:731 OBJECT 0000000000001740 [PROVED]
static const long long W_0568 = 1;
// N_GEN 0800 komar.lst:732 OBJECT 0000000000000001 [PROVED]
static const long long W_0569 = 30000;
// N_GEN 0801 komar.lst:733 OBJECT 0000000000072460 [PROVED]
static const long long W_0570 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0571 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0572 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0573 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0574 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0575 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0576 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0577 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0578 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0579 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0580 = 46317768289070;
// N_GEN 0811 komar.lst:743 OBJECT 1242006210025456 [PROVED]
static const long long W_0581 = 38654965711457;
// N_GEN 0812 komar.lst:744 OBJECT 1062401740001141 [PROVED]
static const long long W_0582 = 570157048158;
// N_GEN 0814 komar.lst:746 OBJECT 0010230000420536 [PROVED]
static const long long W_0583 = 549755949413;
// N_GEN 0815 komar.lst:747 OBJECT 0010000000410545 [PROVED]
static const long long W_0584 = 549755949414;
// N_GEN 0816 komar.lst:748 OBJECT 0010000000410546 [PROVED]
static const long long W_0585 = 280306745606144;
// N_GEN 0817 komar.lst:749 OBJECT 7757000000000000 [PROVED]
static const long long W_0586 = 278727269416959;
// N_GEN 0818 komar.lst:750 OBJECT 7730007770377777 [PROVED]
static const long long W_0587 = 568009531392;
// N_GEN 0820 komar.lst:752 OBJECT 0010210000320000 [PROVED]
static const long long W_0588 = 43680;
// N_GEN 0821 komar.lst:753 OBJECT 0000000000125240 [PROVED]
static const long long W_0589 = 549755920385;
// N_GEN 0822 komar.lst:754 OBJECT 0010000000320001 [PROVED]
static const long long W_0590 = 16777087;
// N_GEN 0823 komar.lst:755 OBJECT 0000000077777577 [PROVED]
static const long long W_0591 = 16776991;
// N_GEN 0824 komar.lst:756 OBJECT 0000000077777437 [PROVED]
static const long long W_0592 = 140737488355368;
// N_GEN 0825 komar.lst:757 OBJECT 4000000000000050 [PROVED]
static const long long W_0593 = 140737488355341;
// N_GEN 0826 komar.lst:758 OBJECT 4000000000000015 [PROVED]
static const long long W_0594 = 281473097658368;
// N_GEN 0827 komar.lst:759 OBJECT 7777761777770000 [PROVED]
static const long long W_0595 = 43681;
// N_GEN 0828 komar.lst:760 OBJECT 0000000000125241 [PROVED]
static const long long W_0596 = 549755920386;
// N_GEN 0829 komar.lst:761 OBJECT 0010000000320002 [PROVED]
static const long long W_0597 = 43682;
// N_GEN 0830 komar.lst:762 OBJECT 0000000000125242 [PROVED]
static const long long W_0598 = 549755920387;
// N_GEN 0831 komar.lst:763 OBJECT 0010000000320003 [PROVED]
static const long long W_0599 = 12884901888;
// N_GEN 0832 komar.lst:764 OBJECT 0000140000000000 [PROVED]
static const long long W_0600 = 140737488355333;
// N_GEN 0833 komar.lst:765 OBJECT 4000000000000005 [PROVED]
static const long long W_0601 = 43683;
// N_GEN 0834 komar.lst:766 OBJECT 0000000000125243 [PROVED]
static const long long W_0602 = 569083273220;
// N_GEN 0835 komar.lst:767 OBJECT 0010220000320004 [PROVED]
static const long long W_0603 = 549755920390;
// N_GEN 0836 komar.lst:768 OBJECT 0010000000320006 [PROVED]
static const long long W_0604 = 43685;
// N_GEN 0837 komar.lst:769 OBJECT 0000000000125245 [PROVED]
static const long long W_0605 = 568009531399;
// N_GEN 0838 komar.lst:770 OBJECT 0010210000320007 [PROVED]
static const long long W_0606 = 549755924527;
// N_GEN 0839 komar.lst:771 OBJECT 0010000000330057 [PROVED]
static const long long W_0607 = 30067894950;
// N_GEN 0840 komar.lst:772 OBJECT 0000340013725246 [PROVED]
static const long long W_0608 = 43687;
// N_GEN 0841 komar.lst:773 OBJECT 0000000000125247 [PROVED]
static const long long W_0609 = 53043100004876;
// N_GEN 0842 komar.lst:774 OBJECT 1403701710431014 [PROVED]
static const long long W_0610 = 37633342308999;
// N_GEN 0843 komar.lst:775 OBJECT 1043506200001207 [PROVED]
static const long long W_0611 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0612 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0613 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0614 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0615 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0616 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0617 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0618 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0619 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0620 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0621 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0622 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0623 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0624 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0625 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0626 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0627 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0628 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0629 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0630 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0631 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0632 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0633 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0634 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0635 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0636 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0637 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0638 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0639 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0640 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0641 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0642 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0643 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0644 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0645 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0646 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0647 = 44183134867215;
// N_GEN 0852 komar.lst:784 OBJECT 1202746003607417 [PROVED]
static const long long W_0648 = 16557358973897;
// N_GEN 0853 komar.lst:785 OBJECT 0360741740001711 [PROVED]
static const long long W_0649 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0650 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0651 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0652 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0653 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0654 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0655 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0656 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0657 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0658 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0659 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0660 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0661 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0662 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0663 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0664 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0665 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0666 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0667 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0668 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0669 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0670 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0671 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0672 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0673 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0674 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0675 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0676 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0677 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0678 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0679 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0680 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0681 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0682 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0683 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0684 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0685 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0686 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0687 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0688 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0689 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0690 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0691 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0692 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0693 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0694 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0695 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0696 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0697 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0698 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0699 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0700 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0701 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0702 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0703 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0704 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0705 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0706 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0707 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0708 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0709 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0710 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0711 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0712 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0713 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0714 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0715 = 21990240944128;
// N_GEN 0856 komar.lst:788 OBJECT 0500000040000000 [PROVED]
static const long long W_0716 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0717 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0718 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0719 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0720 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0721 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0722 = 5;
// N_GEN 0858 komar.lst:790 OBJECT 0000000000000005 [PROVED]
static const long long W_0723 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0724 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0725 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0726 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0727 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0728 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0729 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0730 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0731 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0732 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0733 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0734 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0735 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0736 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0737 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0738 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0739 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0740 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0741 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0742 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0743 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0744 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0745 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0746 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0747 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0748 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0749 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0750 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0751 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0752 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0753 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0754 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0755 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0756 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0757 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0758 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0759 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0760 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0761 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0762 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0763 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0764 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0765 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0766 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0767 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0768 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0769 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0770 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0771 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0772 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0773 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0774 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0775 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0776 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0777 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0778 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0779 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0780 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0781 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0782 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0783 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0784 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0785 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0786 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0787 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0788 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0789 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0790 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0791 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0792 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0793 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0794 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0795 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0796 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0797 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0798 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0799 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0800 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0801 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0802 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0803 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0804 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0805 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0806 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0807 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0808 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0809 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0810 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0811 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0812 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0813 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0814 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0815 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0816 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0817 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0818 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0819 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0820 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0821 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0822 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0823 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0824 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0825 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0826 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0827 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0828 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0829 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0830 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0831 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0832 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0833 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0834 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0835 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0836 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0837 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0838 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0839 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0840 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0841 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0842 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0843 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0844 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0845 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0846 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0847 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0848 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0849 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0850 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0851 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0852 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0853 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0854 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0855 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0856 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0857 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0858 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0859 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0860 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0861 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0862 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0863 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0864 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0865 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0866 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0867 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0868 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0869 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0870 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0871 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0872 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0873 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0874 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0875 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0876 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0877 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0878 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0879 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0880 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0881 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0882 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0883 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0884 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0885 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0886 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0887 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0888 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0889 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0890 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0891 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0892 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0893 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0894 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0895 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0896 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0897 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0898 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0899 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0900 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0901 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0902 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0903 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0904 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0905 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0906 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0907 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0908 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0909 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0910 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0911 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0912 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0913 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0914 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0915 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0916 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0917 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0918 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0919 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0920 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0921 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0922 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0923 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0924 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0925 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0926 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0927 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0928 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0929 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0930 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0931 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0932 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0933 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0934 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0935 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0936 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0937 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0938 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0939 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0940 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0941 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0942 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0943 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0944 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0945 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0946 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0947 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0948 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0949 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0950 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0951 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0952 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0953 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0954 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0955 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0956 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0957 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0958 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0959 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0960 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0961 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0962 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0963 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0964 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0965 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0966 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0967 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0968 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0969 = 52936112090143;
// N_GEN 0860 komar.lst:792 OBJECT 1402244612026037 [PROVED]
static const long long W_0970 = 49534696686544;
// N_GEN 0861 komar.lst:793 OBJECT 1320646200001720 [PROVED]
static const long long W_0971 = 4276224;
// N_GEN 0863 komar.lst:797 OBJECT 0000000020240000 [PROVED]
static const long long W_0972 = 9732096;
// N_GEN 0864 komar.lst:798 OBJECT 0000000045100000 [PROVED]
static const long long W_0973 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0974 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0975 = 26388279066624;
// N_GEN 0867 komar.lst:801 OBJECT 0600000000000000 [PROVED]
static const long long W_0976 = 36503801901088;
// N_GEN 0868 komar.lst:802 OBJECT 1023146411230040 [PROVED]
static const long long W_0977 = 16557350585316;
// N_GEN 0869 komar.lst:803 OBJECT 0360741700001744 [PROVED]
static const long long W_0978 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0979 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0980 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0981 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0982 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0983 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0984 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0985 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0986 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0987 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0988 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0989 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0990 = 281268818280448;
// N_GEN 0872 komar.lst:806 OBJECT 7775000000000000 [PROVED]
static const long long W_0991 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0992 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0993 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0994 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0995 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_0996 = 49637744781096;
// N_GEN 0878 komar.lst:812 OBJECT 1322246011223450 [PROVED]
static const long long W_0997 = 39642799801324;
// N_GEN 0879 komar.lst:813 OBJECT 1100701700001754 [PROVED]
static const long long W_0998 = 321;
// N_GEN 0881 komar.lst:815 OBJECT 0000000000000501 [PROVED]
static const long long W_0999 = 468;
// N_GEN 0882 komar.lst:816 OBJECT 0000000000000724 [PROVED]
static const long long W_1000 = 332;
// N_GEN 0883 komar.lst:817 OBJECT 0000000000000514 [PROVED]
static const long long W_1001 = 495;
// N_GEN 0884 komar.lst:818 OBJECT 0000000000000757 [PROVED]
static const long long W_1002 = 332;
// N_GEN 0885 komar.lst:819 OBJECT 0000000000000514 [PROVED]
static const long long W_1003 = 3;
// N_GEN 0886 komar.lst:820 OBJECT 0000000000000003 [PROVED]
static const long long W_1004 = 36503582347023;
// N_GEN 0887 komar.lst:821 OBJECT 1023144703607417 [PROVED]
static const long long W_1005 = 16557350585342;
// N_GEN 0888 komar.lst:822 OBJECT 0360741700001776 [PROVED]
static const long long W_1006 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1007 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1008 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1009 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1010 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1011 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1012 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1013 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1014 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1015 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1016 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1017 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1018 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1019 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1020 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1021 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1022 = 3526389415468;
// N_GEN 0895 komar.lst:829 OBJECT 0063241514037054 [PROVED]
static const long long W_1023 = 14466255160350;
// N_GEN 0896 komar.lst:830 OBJECT 0322406000002036 [PROVED]
static const long long W_1024 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1025 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1026 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1027 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1028 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1029 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1030 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1031 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1032 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1033 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1034 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1035 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1036 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1037 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1038 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1039 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1040 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1041 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1042 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1043 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1044 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1045 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1046 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1047 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1048 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1049 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1050 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1051 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1052 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1053 = 13;
// N_GEN 0909 komar.lst:843 OBJECT 0000000000000015 [PROVED]
static const long long W_1054 = 55135203178792;
// N_GEN 0910 komar.lst:844 OBJECT 1442245214634450 [PROVED]
static const long long W_1055 = 40746606396453;
// N_GEN 0911 komar.lst:845 OBJECT 1120741700002045 [PROVED]
static const long long W_1056 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1057 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1058 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1059 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1060 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1061 = 52915038261007;
// N_GEN 0920 komar.lst:854 OBJECT 1402007603607417 [PROVED]
static const long long W_1062 = 16557350585403;
// N_GEN 0921 komar.lst:855 OBJECT 0360741700002073 [PROVED]
static const long long W_1063 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1064 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1065 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1066 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1067 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1068 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1069 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1070 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1071 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1072 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1073 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1074 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1075 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1076 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1077 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1078 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1079 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1080 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1081 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1082 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1083 = 52915037343503;
// N_GEN 0924 komar.lst:858 OBJECT 1402007600207417 [PROVED]
static const long long W_1084 = 16557350585425;
// N_GEN 0925 komar.lst:861 OBJECT 0360741700002121 [PROVED]
static const long long W_1085 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1086 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1087 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1088 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1089 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1090 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1091 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1092 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1093 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1094 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1095 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1096 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1097 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1098 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1099 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1100 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1101 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1102 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1103 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1104 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1105 = 52915037409039;
// N_GEN 0928 komar.lst:864 OBJECT 1402007600407417 [PROVED]
static const long long W_1106 = 16557350585447;
// N_GEN 0929 komar.lst:865 OBJECT 0360741700002147 [PROVED]
static const long long W_1107 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1108 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1109 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1110 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1111 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1112 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1113 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1114 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1115 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1116 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1117 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1118 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1119 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1120 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1121 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1122 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1123 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1124 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1125 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1126 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1127 = 52915037474575;
// N_GEN 0932 komar.lst:868 OBJECT 1402007600607417 [PROVED]
static const long long W_1128 = 16557350585469;
// N_GEN 0933 komar.lst:869 OBJECT 0360741700002175 [PROVED]
static const long long W_1129 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1130 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1131 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1132 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1133 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1134 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1135 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1136 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1137 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1138 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1139 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1140 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1141 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1142 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1143 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1144 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1145 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1146 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1147 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1148 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1149 = 52915037540111;
// N_GEN 0936 komar.lst:872 OBJECT 1402007601007417 [PROVED]
static const long long W_1150 = 16557350585491;
// N_GEN 0937 komar.lst:873 OBJECT 0360741700002223 [PROVED]
static const long long W_1151 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1152 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1153 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1154 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1155 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1156 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1157 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1158 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1159 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1160 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1161 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1162 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1163 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1164 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1165 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1166 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1167 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1168 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1169 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1170 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1171 = 52915037605647;
// N_GEN 0940 komar.lst:876 OBJECT 1402007601207417 [PROVED]
static const long long W_1172 = 16557350585513;
// N_GEN 0941 komar.lst:877 OBJECT 0360741700002251 [PROVED]
static const long long W_1173 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1174 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1175 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1176 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1177 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1178 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1179 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1180 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1181 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1182 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1183 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1184 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1185 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1186 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1187 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1188 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1189 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1190 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1191 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1192 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1193 = 44170484846351;
// N_GEN 0944 komar.lst:880 OBJECT 1202607603607417 [PROVED]
static const long long W_1194 = 16557350585535;
// N_GEN 0945 komar.lst:881 OBJECT 0360741700002277 [PROVED]
static const long long W_1195 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1196 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1197 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1198 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1199 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1200 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1201 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1202 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1203 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1204 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1205 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1206 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1207 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1208 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1209 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1210 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1211 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1212 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1213 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1214 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1215 = 44170483928847;
// N_GEN 0948 komar.lst:884 OBJECT 1202607600207417 [PROVED]
static const long long W_1216 = 16557350585557;
// N_GEN 0949 komar.lst:885 OBJECT 0360741700002325 [PROVED]
static const long long W_1217 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1218 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1219 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1220 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1221 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1222 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1223 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1224 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1225 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1226 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1227 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1228 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1229 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1230 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1231 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1232 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1233 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1234 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1235 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1236 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1237 = 50720009753888;
// N_GEN 0952 komar.lst:888 OBJECT 1342045412412440 [PROVED]
static const long long W_1238 = 39789348783339;
// N_GEN 0954 komar.lst:890 OBJECT 1103005600002353 [PROVED]
static const long long W_1239 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1240 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1241 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1242 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1243 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1244 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1245 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1246 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1247 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1248 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1249 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1250 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1251 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1252 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1253 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1254 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1255 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1256 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1257 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1258 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1259 = 52936112218157;
// N_GEN 0957 komar.lst:893 OBJECT 1402244612420055 [PROVED]
static const long long W_1260 = 16557350585601;
// N_GEN 0958 komar.lst:894 OBJECT 0360741700002401 [PROVED]
static const long long W_1261 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1262 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1263 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1264 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1265 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1266 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1267 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1268 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1269 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1270 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1271 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1272 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1273 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1274 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1275 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1276 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1277 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1278 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1279 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1280 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1281 = 52914551597105;
// N_GEN 0961 komar.lst:897 OBJECT 1402004103224061 [PROVED]
static const long long W_1282 = 50720006997275;
// N_GEN 0962 komar.lst:898 OBJECT 1342045400002433 [PROVED]
static const long long W_1283 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1284 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1285 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1286 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1287 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1288 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1289 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1290 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1291 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1292 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1293 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1294 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1295 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1296 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1297 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1298 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1299 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1300 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1301 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1302 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1303 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1304 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1305 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1306 = 0;
// N_GEN komar.lst:0 OBJECT 0000000000000000 [ASSUMED]
static const long long W_1307 = 35395398934799;
// N_GEN 0977 komar.lst:913 OBJECT 1003044213420417 [PROVED]
static const long long W_1308 = 16557350585630;
// N_GEN 0978 komar.lst:914 OBJECT 0360741700002436 [PROVED]
static const long long W_1309 = 2207;
// N_GEN 0980 komar.lst:916 OBJECT 0000000000004237 [PROVED]
static const long long W_1310 = 56277765861902;
// N_GEN 0981 komar.lst:917 OBJECT 1462746017431016 [PROVED]
static const long long W_1311 = 14474878649635;
// N_GEN 0982 komar.lst:918 OBJECT 0322506200002443 [PROVED]
static const long long W_1312 = 140737622574336;
// N_GEN 0984 komar.lst:920 OBJECT 4000001000002400 [PROVED]
static const long long W_1313 = 67;
// N_GEN 0985 komar.lst:921 OBJECT 0000000000000103 [PROVED]
static const long long W_1314 = 280306749276160;
// N_GEN 0986 komar.lst:922 OBJECT 7757000016000000 [PROVED]
static const long long W_1315 = 0;
// N_GEN 0987 komar.lst:923 OBJECT 0000000000000000 [PROVED]

// === BLOCK: VARIABLE STATE ===
// Purpose: transient decoder/emitter state, never in the two tables.
// encode_text_word: buf/tok/w/n; emit_word: div/j; main: f.
// Each function declares its mutable state at its top.

// === BLOCK: GOST-10859 TEXT ENCODER ===
// Low 7 bits are GOST; suffix ^ sets bit 7; token _ is zero padding.
// Six tokens per 48-bit word, packed with w = w*256 + byte.
static int token_byte(const char *tok)
{
    if (!strcmp(tok, "(^")) return 0x92;
    if (!strcmp(tok, "+")) return 0x0a;
    if (!strcmp(tok, ",")) return 0x0d;
    if (!strcmp(tok, "-")) return 0x0b;
    if (!strcmp(tok, ".")) return 0x0e;
    if (!strcmp(tok, "0^")) return 0x80;
    if (!strcmp(tok, "1^")) return 0x81;
    if (!strcmp(tok, "2")) return 0x02;
    if (!strcmp(tok, "2^")) return 0x82;
    if (!strcmp(tok, "3")) return 0x03;
    if (!strcmp(tok, "9")) return 0x09;
    if (!strcmp(tok, "=")) return 0x15;
    if (!strcmp(tok, ">")) return 0x1e;
    if (!strcmp(tok, "_")) return 0x00;
    if (!strcmp(tok, "D^")) return 0xbf;
    if (!strcmp(tok, "F")) return 0x40;
    if (!strcmp(tok, "F^")) return 0xc0;
    if (!strcmp(tok, "V^")) return 0xca;
    if (!strcmp(tok, "Z^")) return 0xcc;
    if (!strcmp(tok, "×")) return 0x14;
    if (!strcmp(tok, "А")) return 0x20;
    if (!strcmp(tok, "А^")) return 0xa0;
    if (!strcmp(tok, "В")) return 0x22;
    if (!strcmp(tok, "Г")) return 0x23;
    if (!strcmp(tok, "И")) return 0x28;
    if (!strcmp(tok, "М")) return 0x2c;
    if (!strcmp(tok, "О")) return 0x2e;
    if (!strcmp(tok, "П")) return 0x2f;
    if (!strcmp(tok, "Р")) return 0x30;
    if (!strcmp(tok, "Р^")) return 0xb0;
    if (!strcmp(tok, "∨")) return 0x50;
    if (!strcmp(tok, "∨^")) return 0xd0;
    if (!strcmp(tok, "≠")) return 0x1c;
    if (!strcmp(tok, "⊃^")) return 0xd2;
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
    // --- WORD 0000 @ 000001 ---
// GENERATED/FROM-LST komar.lst:21 N_GEN 0032 КОМАНДА 1363005610 630040 КОНД
// П’ПРОГРА’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1363005610630040
    // TEXT П Р О Г Р А
    emit_text_word(TEXT_00, f);
    // --- WORD 0001 @ 000002 ---
// GENERATED/FROM-LST komar.lst:22 N_GEN 0033 КОМАНДА 02 30 26040  КОНК  П’ММА’
// GENERATED/FROM-LST komar.lst:23 N_GEN 0034 КОМАНДА 10 00 00312 ДК
// 0,Е48-3(М10)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1302604040000312
    // TEXT М М А 0^ _ V^
    emit_text_word(TEXT_01, f);
    // --- WORD 0002 @ 000003 ---
// GENERATED/FROM-LST komar.lst:24 N_GEN 0035 КОМАНДА 00 037 0007  РЖА   ’7’
// GENERATED/FROM-LST komar.lst:25 N_GEN 0036 КОМАНДА 00 30 00052  ПБ    G00052
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000703000052
    emit_word(W_0002, f);
    // === SECTION: ВМАРС ===
    // --- WORD 0003 @ 000004 ---
// GENERATED/FROM-LST komar.lst:26 N_GEN 0037 КОМАНДА 00 037 0007 ВМАРС РЖА ’7’
// GENERATED/FROM-LST komar.lst:27 N_GEN 0038 КОМАНДА 00 30 00154  ПБ    G00154
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0037000703000154
    emit_word(W_0003, f);
    // === SECTION: G00005 ===
    // --- WORD 0004 @ 000005 ---
// GENERATED/FROM-LST komar.lst:28 N_GEN 0039 КОМАНДА 00 040 0015 G00005 УИ М15
// GENERATED/FROM-LST komar.lst:29 N_GEN 0040 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001500420016
    // TEXT 2 _ , 2 А .
    emit_text_word(TEXT_02, f);
    // --- WORD 0005 @ 000006 ---
// GENERATED/FROM-LST komar.lst:30 N_GEN 0041 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST komar.lst:31 N_GEN 0042 КОМАНДА 15 012 0777 НТЖ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036002664120777
    emit_word(W_0005, f);
    // --- WORD 0006 @ 000007 ---
// GENERATED/FROM-LST komar.lst:32 N_GEN 0043 КОМАНДА 00 011 0406  И     Е48П43
// GENERATED/FROM-LST komar.lst:33 N_GEN 0044 КОМАНДА 15 012 0777 НТЖ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011040664120777
    emit_word(W_0006, f);
    // --- WORD 0007 @ 000010 ---
// GENERATED/FROM-LST komar.lst:34 N_GEN 0045 КОМАНДА 15 000 0777 ЗП
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:35 N_GEN 0046 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400077777000000
    emit_word(W_0007, f);
    // === SECTION: G00011 ===
    // --- WORD 0008 @ 000011 ---
// GENERATED/FROM-LST komar.lst:36 N_GEN 0047 КОМАНДА 15 24 01024 G00011 УИА
// D01024(М15)
// GENERATED/FROM-LST komar.lst:37 N_GEN 0048 КОМАНДА 17 31 00044 ПВ G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102477100044
    emit_word(W_0008, f);
    // === SECTION: G00012 ===
    // --- WORD 0009 @ 000012 ---
// GENERATED/FROM-LST komar.lst:38 N_GEN 0049 КОМАНДА 16 23 00777 G00012 МОД
// ЗАДАЧИ-1(М16)
// GENERATED/FROM-LST komar.lst:39 N_GEN 0050 КОМАНДА 07 24 00000  УИА   0(М7)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7230077736400000
    emit_word(W_0009, f);
    // --- WORD 0010 @ 000013 ---
// GENERATED/FROM-LST komar.lst:40 N_GEN 0051 КОМАНДА 07 044 0016  УИИ   М16(М7)
// GENERATED/FROM-LST komar.lst:41 N_GEN 0052 КОМАНДА 15 24 00773 УИА
// D00773(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444001666400773
    emit_word(W_0010, f);
    // --- WORD 0011 @ 000014 ---
// GENERATED/FROM-LST komar.lst:43 N_GEN 0053 КОМАНДА 17 31 00036 ПВ G00036(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100036
    // TEXT 9 _ _ ␤^ 0^ >
    emit_text_word(TEXT_03, f);
    // === SECTION: G00015 ===
    // --- WORD 0012 @ 000015 ---
// GENERATED/FROM-LST komar.lst:44 N_GEN 0054 КОМАНДА 11 044 0015 G00015 УИИ
// М15(М11)
// GENERATED/FROM-LST komar.lst:45 N_GEN 0055 КОМАНДА 00 010 1034  СЧ    D01034
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4444001500101034
    // TEXT (^ F , _ 2^ ≠
    emit_text_word(TEXT_04, f);
    // --- WORD 0013 @ 000016 ---
// GENERATED/FROM-LST komar.lst:46 N_GEN 0056 КОМАНДА 14 30 00000  ПБ    (М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6300000002200000
    // TEXT Z^ _ _ 9 _ _
    emit_text_word(TEXT_05, f);
    // === SECTION: G00017 ===
    // --- WORD 0014 @ 000017 ---
// GENERATED/FROM-LST komar.lst:48 N_GEN 0057 КОМАНДА 00 010 1024 G00017 СЧ
// D01024
// GENERATED/FROM-LST komar.lst:49 N_GEN 0058 КОМАНДА 15 012 0314 НТЖ Е48-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102464120314
    // TEXT _ 2^ × ∨^ А^ Z^
    emit_text_word(TEXT_06, f);
    // --- WORD 0015 @ 000020 ---
// GENERATED/FROM-LST komar.lst:50 N_GEN 0059 КОМАНДА 00 000 1024  ЗП    D01024
// GENERATED/FROM-LST komar.lst:51 N_GEN 0060 КОМАНДА 00 042 0017  СЧИ   М17
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102400420017
    emit_word(W_0015, f);
    // --- WORD 0016 @ 000021 ---
// GENERATED/FROM-LST komar.lst:52 N_GEN 0061 КОМАНДА 15 000 0777 ЗП
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:53 N_GEN 0062 КОМАНДА 17 010 0314 СЧ Е48-1(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400077774100314
    emit_word(W_0016, f);
    // --- WORD 0017 @ 000022 ---
// GENERATED/FROM-LST komar.lst:54 N_GEN 0063 КОМАНДА 00 000 1032  ЗП    D01032
// GENERATED/FROM-LST komar.lst:55 N_GEN 0064 КОМАНДА 00 011 0763  И     D00763
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103200110763
    emit_word(W_0017, f);
    // --- WORD 0018 @ 000023 ---
// GENERATED/FROM-LST komar.lst:56 N_GEN 0065 КОМАНДА 17 24 00000  УИА   0(М17)
// GENERATED/FROM-LST komar.lst:57 N_GEN 0066 КОМАНДА 00 27 00032  ПЕ    G00032
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000002700032
    emit_word(W_0018, f);
    // --- WORD 0019 @ 000024 ---
// GENERATED/FROM-LST komar.lst:58 N_GEN 0067 КОМАНДА 00 010 1032  СЧ    D01032
// GENERATED/FROM-LST komar.lst:59 N_GEN 0068 КОМАНДА 00 011 0766  И     D00766
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103200110766
    emit_word(W_0019, f);
    // --- WORD 0020 @ 000025 ---
// GENERATED/FROM-LST komar.lst:60 N_GEN 0069 КОМАНДА 17 24 00007  УИА   7(М17)
// GENERATED/FROM-LST komar.lst:61 N_GEN 0070 КОМАНДА 00 27 00032  ПЕ    G00032
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640000702700032
    emit_word(W_0020, f);
    // --- WORD 0021 @ 000026 ---
// GENERATED/FROM-LST komar.lst:62 N_GEN 0071 КОМАНДА 00 010 1032  СЧ    D01032
// GENERATED/FROM-LST komar.lst:63 N_GEN 0072 КОМАНДА 00 011 0765  И     D00765
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103200110765
    emit_word(W_0021, f);
    // --- WORD 0022 @ 000027 ---
// GENERATED/FROM-LST komar.lst:64 N_GEN 0073 КОМАНДА 17 24 00010  УИА   8(М17)
// GENERATED/FROM-LST komar.lst:65 N_GEN 0074 КОМАНДА 00 27 00032  ПЕ    G00032
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7640001002700032
    emit_word(W_0022, f);
    // --- WORD 0023 @ 000030 ---
// GENERATED/FROM-LST komar.lst:66 N_GEN 0075 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST komar.lst:67 N_GEN 0076 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0023, f);
    // --- WORD 0024 @ 000031 ---
// GENERATED/FROM-LST komar.lst:68 N_GEN 0077 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:69 N_GEN 0078 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0024, f);
    // === SECTION: G00032 ===
    // --- WORD 0025 @ 000032 ---
// GENERATED/FROM-LST komar.lst:70 N_GEN 0079 КОМАНДА 00 042 0017 G00032 СЧИ М17
// GENERATED/FROM-LST komar.lst:71 N_GEN 0080 КОМАНДА 00 036 0026  СДА   64-42
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0042001700360026
    emit_word(W_0025, f);
    // --- WORD 0026 @ 000033 ---
// GENERATED/FROM-LST komar.lst:72 N_GEN 0081 КОМАНДА 15 015 0777 ИЛИ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:73 N_GEN 0082 КОМАНДА 15 000 0777 ЗП
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6415077764000777
    emit_word(W_0026, f);
    // --- WORD 0027 @ 000034 ---
// GENERATED/FROM-LST komar.lst:74 N_GEN 0083 КОМАНДА 15 010 0314 СЧ Е48-1(М15)
// GENERATED/FROM-LST komar.lst:75 N_GEN 0084 КОМАНДА 00 015 1025  ИЛИ   D01025
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410031400151025
    // TEXT ∨^ 0^ Z^ _ ⊃^ =
    emit_text_word(TEXT_07, f);
    // --- WORD 0028 @ 000035 ---
// GENERATED/FROM-LST komar.lst:76 N_GEN 0085 КОМАНДА 00 000 1025  ЗП    D01025
// GENERATED/FROM-LST komar.lst:77 N_GEN 0086 КОМАНДА 16 30 00000  ПБ    (М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000102573000000
    emit_word(W_0028, f);
    // === SECTION: G00036 ===
    // --- WORD 0029 @ 000036 ---
// GENERATED/FROM-LST komar.lst:78 N_GEN 0087 КОМАНДА 16 010 0314 G00036 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST komar.lst:81 N_GEN 0088 КОМАНДА 15 011 0000  И     (М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010031464110000
    emit_word(W_0029, f);
    // --- WORD 0030 @ 000037 ---
// GENERATED/FROM-LST komar.lst:82 N_GEN 0089 КОМАНДА 00 27 00042  ПЕ    G00042
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270004202200000
    // TEXT - 0^ В 9 _ _
    emit_text_word(TEXT_08, f);
    // === SECTION: G00040 ===
    // --- WORD 0031 @ 000040 ---
// GENERATED/FROM-LST komar.lst:84 N_GEN 0090 КОМАНДА 00 000 0000 G00040 ЗП Х
// GENERATED/FROM-LST komar.lst:85 N_GEN 0091 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0031, f);
    // --- WORD 0032 @ 000041 ---
// GENERATED/FROM-LST komar.lst:86 N_GEN 0092 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:87 N_GEN 0093 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0032, f);
    // === SECTION: G00042 ===
    // --- WORD 0033 @ 000042 ---
// GENERATED/FROM-LST komar.lst:88 N_GEN 0094 КОМАНДА 15 012 0000 G00042 НТЖ
// (М15)
// GENERATED/FROM-LST komar.lst:89 N_GEN 0095 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6412000064000000
    // TEXT ∨^ А^ _ ∨^ _ _
    emit_text_word(TEXT_09, f);
    // --- WORD 0034 @ 000043 ---
// GENERATED/FROM-LST komar.lst:90 N_GEN 0096 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7700000002200000
    // TEXT ␤^ _ _ 9 _ _
    emit_text_word(TEXT_10, f);
    // === SECTION: G00044 ===
    // --- WORD 0035 @ 000044 ---
// GENERATED/FROM-LST komar.lst:92 N_GEN 0097 КОМАНДА 16 010 0314 G00044 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST komar.lst:93 N_GEN 0098 КОМАНДА 15 011 0000  И     (М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010031464110000
    emit_word(W_0035, f);
    // --- WORD 0036 @ 000045 ---
// GENERATED/FROM-LST komar.lst:94 N_GEN 0099 КОМАНДА 00 26 00050  ПО    G00050
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260005002200000
    // TEXT - _ И 9 _ _
    emit_text_word(TEXT_11, f);
    // === SECTION: G00046 ===
    // --- WORD 0037 @ 000046 ---
// GENERATED/FROM-LST komar.lst:96 N_GEN 0100 КОМАНДА 00 000 0000 G00046 ЗП Х
// GENERATED/FROM-LST komar.lst:97 N_GEN 0101 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0037, f);
    // --- WORD 0038 @ 000047 ---
// GENERATED/FROM-LST komar.lst:98 N_GEN 0102 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:99 N_GEN 0103 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0038, f);
    // === SECTION: G00050 ===
    // --- WORD 0039 @ 000050 ---
// GENERATED/FROM-LST komar.lst:100 N_GEN 0104 КОМАНДА 16 010 0314 G00050 СЧ
// Е48-1(М16)
// GENERATED/FROM-LST komar.lst:101 N_GEN 0105 КОМАНДА 15 015 0000  ИЛИ   (М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010031464150000
    emit_word(W_0039, f);
    // --- WORD 0040 @ 000051 ---
// GENERATED/FROM-LST komar.lst:102 N_GEN 0106 КОМАНДА 15 000 0000  ЗП    (М15)
// GENERATED/FROM-LST komar.lst:103 N_GEN 0107 КОМАНДА 17 30 00000  ПБ    (М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6400000077000000
    // TEXT ∨^ _ _ ␤^ _ _
    emit_text_word(TEXT_12, f);
    // === SECTION: G00052 ===
    // --- WORD 0041 @ 000052 ---
// GENERATED/FROM-LST komar.lst:104 N_GEN 0108 КОМАНДА 00 010 0700 G00052 СЧ
// D00700
// GENERATED/FROM-LST komar.lst:105 N_GEN 0109 КОМАНДА 00 053 0012  Э53   ’12’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010070000530012
    // TEXT _ 1^ F^ 2 Р^ +
    emit_text_word(TEXT_13, f);
    // --- WORD 0042 @ 000053 ---
// GENERATED/FROM-LST komar.lst:106 N_GEN 0110 КОМАНДА 00 010 0677  СЧ    D00677
// GENERATED/FROM-LST komar.lst:107 N_GEN 0111 КОМАНДА 00 053 0011  Э53   ’11’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010067700530011
    // TEXT _ 1^ D^ 2 Р^ 9
    emit_text_word(TEXT_14, f);
    // --- WORD 0043 @ 000054 ---
// GENERATED/FROM-LST komar.lst:109 N_GEN 0112 КОМАНДА 00 065 0000  Э65
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000650000
    // TEXT 9 _ _ 3 ∨ _
    emit_text_word(TEXT_15, f);
    // --- WORD 0044 @ 000055 ---
// GENERATED/FROM-LST komar.lst:110 N_GEN 0113 КОМАНДА 00 000 1041  ЗП    ГУС
// GENERATED/FROM-LST komar.lst:111 N_GEN 0114 КОМАНДА 00 010 0455  СЧ    Е16Е1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104100100455
    emit_word(W_0044, f);
    // --- WORD 0045 @ 000056 ---
// GENERATED/FROM-LST komar.lst:113 N_GEN 0115 КОМАНДА 00 053 0021  Э53   ’21’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530021
    emit_word(W_0045, f);
    // --- WORD 0046 @ 000057 ---
// GENERATED/FROM-LST komar.lst:115 N_GEN 0116 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530014
    emit_word(W_0046, f);
    // --- WORD 0047 @ 000060 ---
// GENERATED/FROM-LST komar.lst:118 N_GEN 0118 КОМАНДА 00 053 0017  Э53   ’17’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530017
    emit_word(W_0047, f);
    // --- WORD 0048 @ 000061 ---
// GENERATED/FROM-LST komar.lst:119 N_GEN 0119 КОМАНДА 00 26 00060  ПО    G00060
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0260006002200000
    emit_word(W_0048, f);
    // === SECTION: G00062 ===
    // --- WORD 0049 @ 000062 ---
// GENERATED/FROM-LST komar.lst:121 N_GEN 0120 КОМАНДА 00 000 0000 G00062 ЗП Х
// GENERATED/FROM-LST komar.lst:122 N_GEN 0121 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0049, f);
    // --- WORD 0050 @ 000063 ---
// GENERATED/FROM-LST komar.lst:123 N_GEN 0122 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:124 N_GEN 0123 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0050, f);
    // --- WORD 0051 @ 000064 ---
// GENERATED/FROM-LST komar.lst:125 N_GEN 0124 КОМАНДА 00 020 0700  СБР   D00700
// GENERATED/FROM-LST komar.lst:126 N_GEN 0125 КОМАНДА 00 000 1037  ЗП    D01037
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0020070000001037
    emit_word(W_0051, f);
    // --- WORD 0052 @ 000065 ---
// GENERATED/FROM-LST komar.lst:127 N_GEN 0126 КОМАНДА 00 010 0374  СЧ    Е1
// GENERATED/FROM-LST komar.lst:128 N_GEN 0127 КОМАНДА 00 000 1042  ЗП    ФЛАГПЛ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010037400001042
    emit_word(W_0052, f);
    // === SECTION: G00066 ===
    // --- WORD 0053 @ 000066 ---
// GENERATED/FROM-LST komar.lst:129 N_GEN 0128 КОМАНДА 00 010 1037 G00066 СЧ
// D01037
// GENERATED/FROM-LST komar.lst:130 N_GEN 0129 КОМАНДА 00 26 00072  ПО    G00072
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103702600072
    emit_word(W_0053, f);
    // --- WORD 0054 @ 000067 ---
// GENERATED/FROM-LST komar.lst:131 N_GEN 0130 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:132 N_GEN 0131 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0054, f);
    // --- WORD 0055 @ 000070 ---
// GENERATED/FROM-LST komar.lst:133 N_GEN 0132 КОМАНДА 00 010 1037  СЧ    D01037
// GENERATED/FROM-LST komar.lst:134 N_GEN 0133 КОМАНДА 16 012 0314 НТЖ
// Е48-1(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103770120314
    emit_word(W_0055, f);
    // --- WORD 0056 @ 000071 ---
// GENERATED/FROM-LST komar.lst:135 N_GEN 0134 КОМАНДА 00 000 1037  ЗП    D01037
// GENERATED/FROM-LST komar.lst:136 N_GEN 0135 КОМАНДА 16 30 00075 ПБ
// G00075(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103773000075
    emit_word(W_0056, f);
    // === SECTION: G00072 ===
    // --- WORD 0057 @ 000072 ---
// GENERATED/FROM-LST komar.lst:137 N_GEN 0136 КОМАНДА 00 010 1040 G00072 СЧ
// D01040
// GENERATED/FROM-LST komar.lst:138 N_GEN 0137 КОМАНДА 00 26 00246  ПО    G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104002600246
    emit_word(W_0057, f);
    // --- WORD 0058 @ 000073 ---
// GENERATED/FROM-LST komar.lst:139 N_GEN 0138 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST komar.lst:140 N_GEN 0139 КОМАНДА 00 053 0015  Э53   ’15’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000530015
    emit_word(W_0058, f);
    // --- WORD 0059 @ 000074 ---
// GENERATED/FROM-LST komar.lst:141 N_GEN 0140 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST komar.lst:142 N_GEN 0141 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0059, f);
    // === SECTION: G00075 ===
    // --- WORD 0060 @ 000075 ---
// GENERATED/FROM-LST komar.lst:143 N_GEN 0142 КОМАНДА 16 31 0000 G00075 ПВЛ
// АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:146 N_GEN 0143 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0060, f);
    // --- WORD 0061 @ 000076 ---
// GENERATED/FROM-LST komar.lst:148 N_GEN 0144 КОМАНДА 00 31 00150  ПВ    G00150
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100150
    emit_word(W_0061, f);
    // --- WORD 0062 @ 000077 ---
// GENERATED/FROM-LST komar.lst:150 N_GEN 0145 КОМАНДА 00 31 00104  ПВ    G00104
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100104
    emit_word(W_0062, f);
    // --- WORD 0063 @ 000100 ---
// GENERATED/FROM-LST komar.lst:152 N_GEN 0146 КОМАНДА 00 31 00101  ПВ    G00101
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000003100101
    emit_word(W_0063, f);
    // === SECTION: G00101 ===
    // --- WORD 0064 @ 000101 ---
// GENERATED/FROM-LST komar.lst:153 N_GEN 0147 КОМАНДА 00 010 1047 G00101 СЧ
// D01047
// GENERATED/FROM-LST komar.lst:154 N_GEN 0148 КОМАНДА 00 050 7700  Э50   ’7700’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104700507700
    emit_word(W_0064, f);
    // --- WORD 0065 @ 000102 ---
// GENERATED/FROM-LST komar.lst:155 N_GEN 0149 КОМАНДА 00 010 0374  СЧ    Е1
// GENERATED/FROM-LST komar.lst:156 N_GEN 0150 КОМАНДА 00 000 0764  ЗП    D00764
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010037400000764
    emit_word(W_0065, f);
    // --- WORD 0066 @ 000103 ---
// GENERATED/FROM-LST komar.lst:157 N_GEN 0151 КОМАНДА 00 30 00132  ПБ    G00132
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300013202200000
    emit_word(W_0066, f);
    // === SECTION: .S1 ===
    // --- WORD 0067 @ 000104 ---
// GENERATED/FROM-LST komar.lst:162 N_GEN 0155 КОМАНДА 07 044 0015 УИИ М15(М7)
// GENERATED/FROM-LST komar.lst:163 N_GEN 0156 КОМАНДА 07 24 00703 УИА
// D00700+3(М7)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 3444001536400703
    emit_word(W_0067, f);
    // --- WORD 0068 @ 000105 ---
// GENERATED/FROM-LST komar.lst:164 N_GEN 0157 КОМАНДА 00 010 0564  СЧ    D00564
// GENERATED/FROM-LST komar.lst:165 N_GEN 0158 КОМАНДА 00 165 7777  Э65   -1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010056401657777
    emit_word(W_0068, f);
    // --- WORD 0069 @ 000106 ---
// GENERATED/FROM-LST komar.lst:166 N_GEN 0159 КОМАНДА 00 010 0764  СЧ    D00764
// GENERATED/FROM-LST komar.lst:167 N_GEN 0160 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010076400120000
    emit_word(W_0069, f);
    // --- WORD 0070 @ 000107 ---
// GENERATED/FROM-LST komar.lst:168 N_GEN 0161 КОМАНДА 00 010 0567 СЧ D00564+3
// GENERATED/FROM-LST komar.lst:169 N_GEN 0162 КОМАНДА 00 165 7777  Э65   -1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010056701657777
    emit_word(W_0070, f);
    // --- WORD 0071 @ 000110 ---
// GENERATED/FROM-LST komar.lst:170 N_GEN 0163 КОМАНДА 00 010 0767  СЧ    D00767
// GENERATED/FROM-LST komar.lst:171 N_GEN 0164 КОМАНДА 00 015 0764  ИЛИ   D00764
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010076700150764
    emit_word(W_0071, f);
    // --- WORD 0072 @ 000111 ---
// GENERATED/FROM-LST komar.lst:172 N_GEN 0165 КОМАНДА 00 000 0764  ЗП    D00764
// GENERATED/FROM-LST komar.lst:173 N_GEN 0166 КОМАНДА 00 010 0000  СЧ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000076400100000
    emit_word(W_0072, f);
    // --- WORD 0073 @ 000112 ---
// GENERATED/FROM-LST komar.lst:174 N_GEN 0167 КОМАНДА 00 000 0767  ЗП    D00767
// GENERATED/FROM-LST komar.lst:175 N_GEN 0168 КОМАНДА 15 044 0007 УИИ М7(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000076764440007
    emit_word(W_0073, f);
    // --- WORD 0074 @ 000113 ---
// GENERATED/FROM-LST komar.lst:176 N_GEN 0169 КОМАНДА 00 010 0763  СЧ    D00763
// GENERATED/FROM-LST komar.lst:177 N_GEN 0170 КОМАНДА 00 015 0766  ИЛИ   D00766
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010076300150766
    emit_word(W_0074, f);
    // --- WORD 0075 @ 000114 ---
// GENERATED/FROM-LST komar.lst:178 N_GEN 0171 КОМАНДА 00 015 0765  ИЛИ   D00765
// GENERATED/FROM-LST komar.lst:179 N_GEN 0172 КОМАНДА 00 015 0773  ИЛИ   D00773
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015076500150773
    emit_word(W_0075, f);
    // === SECTION: .NОLАВ ===
    // --- WORD 0076 @ 000115 ---
// GENERATED/FROM-LST komar.lst:180 N_GEN 0173 КОМАНДА 00 012 0773  НТЖ   D00773
// GENERATED/FROM-LST komar.lst:183 N_GEN 0176 КОМАНДА 00 000 1033  ЗП    D01033
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012077300001033
    emit_word(W_0076, f);
    // --- WORD 0077 @ 000116 ---
// GENERATED/FROM-LST komar.lst:184 N_GEN 0177 КОМАНДА 00 015 0773  ИЛИ   D00773
// GENERATED/FROM-LST komar.lst:185 N_GEN 0178 КОМАНДА 00 000 0773  ЗП    D00773
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0015077300000773
    emit_word(W_0077, f);
    // === SECTION: G00117 ===
    // --- WORD 0078 @ 000117 ---
// GENERATED/FROM-LST komar.lst:186 N_GEN 0179 КОМАНДА 00 010 1033 G00117 СЧ
// D01033
// GENERATED/FROM-LST komar.lst:187 N_GEN 0180 КОМАНДА 00 26 00132  ПО    G00132
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103302600132
    emit_word(W_0078, f);
    // --- WORD 0079 @ 000120 ---
// GENERATED/FROM-LST komar.lst:188 N_GEN 0181 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:189 N_GEN 0182 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400017
    emit_word(W_0079, f);
    // --- WORD 0080 @ 000121 ---
// GENERATED/FROM-LST komar.lst:190 N_GEN 0183 КОМАНДА 00 010 1033  СЧ    D01033
// GENERATED/FROM-LST komar.lst:191 N_GEN 0184 КОМАНДА 17 012 0314 НТЖ
// Е48-1(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103374120314
    emit_word(W_0080, f);
    // --- WORD 0081 @ 000122 ---
// GENERATED/FROM-LST komar.lst:192 N_GEN 0185 КОМАНДА 00 000 1033  ЗП    D01033
// GENERATED/FROM-LST komar.lst:193 N_GEN 0186 КОМАНДА 00 010 1024  СЧ    D01024
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103300101024
    emit_word(W_0081, f);
    // --- WORD 0082 @ 000123 ---
// GENERATED/FROM-LST komar.lst:194 N_GEN 0187 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:195 N_GEN 0188 КОМАНДА 00 27 00130  ПЕ    G00130
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000002700130
    emit_word(W_0082, f);
    // --- WORD 0083 @ 000124 ---
// GENERATED/FROM-LST komar.lst:196 N_GEN 0189 КОМАНДА 17 010 0314 СЧ Е48-1(М17)
// GENERATED/FROM-LST komar.lst:197 N_GEN 0190 КОМАНДА 00 015 0775  ИЛИ   D00775
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7410031400150775
    emit_word(W_0083, f);
    // --- WORD 0084 @ 000125 ---
// GENERATED/FROM-LST komar.lst:198 N_GEN 0191 КОМАНДА 00 000 0775  ЗП    D00775
// GENERATED/FROM-LST komar.lst:199 N_GEN 0192 КОМАНДА 01 044 0015 УИИ М15(М1)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000077504440015
    emit_word(W_0084, f);
    // --- WORD 0085 @ 000126 ---
// GENERATED/FROM-LST komar.lst:200 N_GEN 0193 КОМАНДА 01 24 00651 УИА
// ТГОРЛО(М1)
// GENERATED/FROM-LST komar.lst:201 N_GEN 0194 КОМАНДА 00 071 0617  Э71   ИСОПТТ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0640065100710617
    emit_word(W_0085, f);
    // --- WORD 0086 @ 000127 ---
// GENERATED/FROM-LST komar.lst:202 N_GEN 0195 КОМАНДА 15 044 0001 УИИ М1(М15)
// GENERATED/FROM-LST komar.lst:203 N_GEN 0196 КОМАНДА 00 30 00117  ПБ    G00117
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444000103000117
    emit_word(W_0086, f);
    // === SECTION: G00130 ===
    // --- WORD 0087 @ 000130 ---
// GENERATED/FROM-LST komar.lst:204 N_GEN 0197 КОМАНДА 00 040 0015 G00130 УИ М15
// GENERATED/FROM-LST komar.lst:205 N_GEN 0198 КОМАНДА 16 31 00017 ПВ
// G00017(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001573100017
    emit_word(W_0087, f);
    // --- WORD 0088 @ 000131 ---
// GENERATED/FROM-LST komar.lst:206 N_GEN 0199 КОМАНДА 00 30 00117  ПБ    G00117
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300011702200000
    emit_word(W_0088, f);
    // === SECTION: G00132 ===
    // --- WORD 0089 @ 000132 ---
// GENERATED/FROM-LST komar.lst:208 N_GEN 0200 КОМАНДА 00 010 0764 G00132 СЧ
// D00764
// GENERATED/FROM-LST komar.lst:211 N_GEN 0201 КОМАНДА 00 020 0770  СБР   D00770
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010076400200770
    emit_word(W_0089, f);
    // --- WORD 0090 @ 000133 ---
// GENERATED/FROM-LST komar.lst:212 N_GEN 0202 КОМАНДА 00 000 1033  ЗП    D01033
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103302200000
    emit_word(W_0090, f);
    // === SECTION: G00134 ===
    // --- WORD 0091 @ 000134 ---
// GENERATED/FROM-LST komar.lst:214 N_GEN 0203 КОМАНДА 00 010 1033 G00134 СЧ
// D01033
// GENERATED/FROM-LST komar.lst:215 N_GEN 0204 КОМАНДА 00 26 00066  ПО    G00066
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103302600066
    emit_word(W_0091, f);
    // --- WORD 0092 @ 000135 ---
// GENERATED/FROM-LST komar.lst:216 N_GEN 0205 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:217 N_GEN 0206 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0092, f);
    // --- WORD 0093 @ 000136 ---
// GENERATED/FROM-LST komar.lst:218 N_GEN 0207 КОМАНДА 15 24 01033 УИА
// D01033(М15)
// GENERATED/FROM-LST komar.lst:219 N_GEN 0208 КОМАНДА 17 31 00036 ПВ
// G00036(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640103377100036
    emit_word(W_0093, f);
    // --- WORD 0094 @ 000137 ---
// GENERATED/FROM-LST komar.lst:220 N_GEN 0209 КОМАНДА 16 010 0314 СЧ Е48-1(М16)
// GENERATED/FROM-LST komar.lst:221 N_GEN 0210 КОМАНДА 00 015 1036  ИЛИ   D01036
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010031400151036
    emit_word(W_0094, f);
    // --- WORD 0095 @ 000140 ---
// GENERATED/FROM-LST komar.lst:222 N_GEN 0211 КОМАНДА 00 000 1036  ЗП    D01036
// GENERATED/FROM-LST komar.lst:223 N_GEN 0212 КОМАНДА 00 010 0774  СЧ    D00774
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103600100774
    emit_word(W_0095, f);
    // --- WORD 0096 @ 000141 ---
// GENERATED/FROM-LST komar.lst:224 N_GEN 0213 КОМАНДА 16 011 0314 И Е48-1(М16)
// GENERATED/FROM-LST komar.lst:225 N_GEN 0214 КОМАНДА 00 27 00134  ПЕ    G00134
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7011031402700134
    emit_word(W_0096, f);
    // --- WORD 0097 @ 000142 ---
// GENERATED/FROM-LST komar.lst:226 N_GEN 0215 КОМАНДА 16 010 0777 СЧ
// ЗАДАЧИ-1(М16)
// GENERATED/FROM-LST komar.lst:227 N_GEN 0216 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7010077700360072
    emit_word(W_0097, f);
    // --- WORD 0098 @ 000143 ---
// GENERATED/FROM-LST komar.lst:228 N_GEN 0217 КОМАНДА 16 012 0777 НТЖ
// ЗАДАЧИ-1(М16)
// GENERATED/FROM-LST komar.lst:229 N_GEN 0218 КОМАНДА 00 011 0406  И     Е48П43
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012077700110406
    emit_word(W_0098, f);
    // --- WORD 0099 @ 000144 ---
// GENERATED/FROM-LST komar.lst:230 N_GEN 0219 КОМАНДА 16 012 0777 НТЖ
// ЗАДАЧИ-1(М16)
// GENERATED/FROM-LST komar.lst:231 N_GEN 0220 КОМАНДА 16 000 0777 ЗП
// ЗАДАЧИ-1(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7012077770000777
    emit_word(W_0099, f);
    // --- WORD 0100 @ 000145 ---
// GENERATED/FROM-LST komar.lst:232 N_GEN 0221 КОМАНДА 15 24 00774 УИА
// D00774(М15)
// GENERATED/FROM-LST komar.lst:233 N_GEN 0222 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640077477100044
    emit_word(W_0100, f);
    // --- WORD 0101 @ 000146 ---
// GENERATED/FROM-LST komar.lst:234 N_GEN 0223 КОМАНДА 15 24 01025 УИА
// D01025(М15)
// GENERATED/FROM-LST komar.lst:235 N_GEN 0224 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102577100044
    emit_word(W_0101, f);
    // --- WORD 0102 @ 000147 ---
// GENERATED/FROM-LST komar.lst:236 N_GEN 0225 КОМАНДА 00 30 00134  ПБ    G00134
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300013402200000
    emit_word(W_0102, f);
    // === SECTION: G00150 ===
    // --- WORD 0103 @ 000150 ---
// GENERATED/FROM-LST komar.lst:238 N_GEN 0226 КОМАНДА 00 23 01041 G00150 МОД
// ГУС
// GENERATED/FROM-LST komar.lst:239 N_GEN 0227 КОМАНДА 00 065 0044  Э65   ’44’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0230104100650044
    emit_word(W_0103, f);
    // --- WORD 0104 @ 000151 ---
// GENERATED/FROM-LST komar.lst:240 N_GEN 0228 КОМАНДА 00 036 0151  СДА   64+41
// GENERATED/FROM-LST komar.lst:241 N_GEN 0229 КОМАНДА 00 27  0000  ПЕ    АВОСТ
// GENERATED/N2 R: +РА/АВОСТ=075731 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0036015102775731
    emit_word(W_0104, f);
    // --- WORD 0105 @ 000152 ---
// GENERATED/FROM-LST komar.lst:242 N_GEN 0230 КОМАНДА 00 010 0374  СЧ    Е1
// GENERATED/FROM-LST komar.lst:243 N_GEN 0231 КОМАНДА 00 000 1043  ЗП    ФЛАГАВ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010037400001043
    emit_word(W_0105, f);
    // --- WORD 0106 @ 000153 ---
// GENERATED/FROM-LST komar.lst:244 N_GEN 0232 КОМАНДА 00 30 00066  ПБ    G00066
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300006602200000
    emit_word(W_0106, f);
    // === SECTION: G00154 ===
    // --- WORD 0107 @ 000154 ---
// GENERATED/FROM-LST komar.lst:246 N_GEN 0233 КОМАНДА 00 000 1034 G00154 ЗП
// D01034
// GENERATED/FROM-LST komar.lst:247 N_GEN 0234 КОМАНДА 00 031 0000  СЧМР
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103400310000
    emit_word(W_0107, f);
    // --- WORD 0108 @ 000155 ---
// GENERATED/FROM-LST komar.lst:248 N_GEN 0235 КОМАНДА 00 000 1035  ЗП    D01035
// GENERATED/FROM-LST komar.lst:249 N_GEN 0236 КОМАНДА 16 044 0012 УИИ М12(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103570440012
    emit_word(W_0108, f);
    // --- WORD 0109 @ 000156 ---
// GENERATED/FROM-LST komar.lst:251 N_GEN 0237 КОМАНДА 00 053 0013  Э53   ’13’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530013
    emit_word(W_0109, f);
    // --- WORD 0110 @ 000157 ---
// GENERATED/FROM-LST komar.lst:252 N_GEN 0238 КОМАНДА 15 044 0011 УИИ М11(М15)
// GENERATED/FROM-LST komar.lst:253 N_GEN 0239 КОМАНДА 00 23 01040  МОД   D01040
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6444001102301040
    emit_word(W_0110, f);
    // --- WORD 0111 @ 000160 ---
// GENERATED/FROM-LST komar.lst:254 N_GEN 0240 КОМАНДА 13 24 00000  УИА   0(М13)
// GENERATED/FROM-LST komar.lst:255 N_GEN 0241 КОМАНДА 00 042 0012  СЧИ   М12
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5640000000420012
    emit_word(W_0111, f);
    // --- WORD 0112 @ 000161 ---
// GENERATED/FROM-LST komar.lst:256 N_GEN 0242 КОМАНДА 00 011 0356  И     Е15
// GENERATED/FROM-LST komar.lst:257 N_GEN 0243 КОМАНДА 00 26 00174  ПО    G00174
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011035602600174
    emit_word(W_0112, f);
    // --- WORD 0113 @ 000162 ---
// GENERATED/FROM-LST komar.lst:258 N_GEN 0244 КОМАНДА 12 25 40000 СЛИА
// ’40000’(М12)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5254000002200000
    emit_word(W_0113, f);
    // === SECTION: G00163 ===
    // --- WORD 0114 @ 000163 ---
// GENERATED/FROM-LST komar.lst:260 N_GEN 0245 КОМАНДА 00 010 1035 G00163 СЧ
// D01035
// GENERATED/FROM-LST komar.lst:261 N_GEN 0246 КОМАНДА 00 26 00174  ПО    G00174
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103502600174
    emit_word(W_0114, f);
    // --- WORD 0115 @ 000164 ---
// GENERATED/FROM-LST komar.lst:262 N_GEN 0247 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:263 N_GEN 0248 КОМАНДА 00 040 0016  УИ    М16
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400016
    emit_word(W_0115, f);
    // --- WORD 0116 @ 000165 ---
// GENERATED/FROM-LST komar.lst:264 N_GEN 0249 КОМАНДА 00 000 1033  ЗП    D01033
// GENERATED/FROM-LST komar.lst:265 N_GEN 0250 КОМАНДА 15 24 01035 УИА
// D01035(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103366401035
    emit_word(W_0116, f);
    // --- WORD 0117 @ 000166 ---
// GENERATED/FROM-LST komar.lst:267 N_GEN 0251 КОМАНДА 17 31 00036 ПВ
// G00036(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100036
    emit_word(W_0117, f);
    // --- WORD 0118 @ 000167 ---
// GENERATED/FROM-LST komar.lst:268 N_GEN 0252 КОМАНДА 15 24 01026 УИА
// D01025+1(М15)
// GENERATED/FROM-LST komar.lst:269 N_GEN 0253 КОМАНДА 17 31 00036 ПВ
// G00036(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102677100036
    emit_word(W_0118, f);
    // --- WORD 0119 @ 000170 ---
// GENERATED/FROM-LST komar.lst:270 N_GEN 0254 КОМАНДА 15 24 01025 УИА
// D01025(М15)
// GENERATED/FROM-LST komar.lst:271 N_GEN 0255 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102577100044
    emit_word(W_0119, f);
    // --- WORD 0120 @ 000171 ---
// GENERATED/FROM-LST komar.lst:272 N_GEN 0256 КОМАНДА 16 24 00002  УИА   2(М16)
// GENERATED/FROM-LST komar.lst:273 N_GEN 0257 КОМАНДА 00 010 1033  СЧ    D01033
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000200101033
    emit_word(W_0120, f);
    // --- WORD 0121 @ 000172 ---
// GENERATED/FROM-LST komar.lst:277 N_GEN 0258 КОМАНДА 17 31 00005 ПВ
// G00005(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100005
    emit_word(W_0121, f);
    // --- WORD 0122 @ 000173 ---
// GENERATED/FROM-LST komar.lst:278 N_GEN 0259 КОМАНДА 00 30 00163  ПБ    G00163
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300016302200000
    emit_word(W_0122, f);
    // === SECTION: G00174 ===
    // --- WORD 0123 @ 000174 ---
// GENERATED/FROM-LST komar.lst:280 N_GEN 0260 КОМАНДА 13 044 0016 G00174 УИИ
// М16(М13)
// GENERATED/FROM-LST komar.lst:281 N_GEN 0261 КОМАНДА 15 24 01025 УИА
// D01025(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001666401025
    emit_word(W_0123, f);
    // --- WORD 0124 @ 000175 ---
// GENERATED/FROM-LST komar.lst:283 N_GEN 0262 КОМАНДА 17 31 00036 ПВ
// G00036(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100036
    emit_word(W_0124, f);
    // --- WORD 0125 @ 000176 ---
// GENERATED/FROM-LST komar.lst:284 N_GEN 0263 КОМАНДА 00 010 1040  СЧ    D01040
// GENERATED/FROM-LST komar.lst:285 N_GEN 0264 КОМАНДА 12 30 00177 ПБ
// G00177(М12)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010104053000177
    emit_word(W_0125, f);
    // === SECTION: G00177 ===
    // --- WORD 0126 @ 000177 ---
// GENERATED/FROM-LST komar.lst:286 N_GEN 0265 КОМАНДА 00 30 00207 G00177 ПБ
// G00207
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300020702200000
    emit_word(W_0126, f);
    // === SECTION: G00200 ===
    // --- WORD 0127 @ 000200 ---
// GENERATED/FROM-LST komar.lst:288 N_GEN 0266 КОМАНДА 00 30 00225 G00200 ПБ
// G00225
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300022502200000
    emit_word(W_0127, f);
    // === SECTION: G00201 ===
    // --- WORD 0128 @ 000201 ---
// GENERATED/FROM-LST komar.lst:290 N_GEN 0267 КОМАНДА 14 24 00231 G00201 УИА
// G00231(М14)
// GENERATED/FROM-LST komar.lst:291 N_GEN 0268 КОМАНДА 00 30 00011  ПБ    G00011
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240023103000011
    emit_word(W_0128, f);
    // === SECTION: G00202 ===
    // --- WORD 0129 @ 000202 ---
// GENERATED/FROM-LST komar.lst:292 N_GEN 0269 КОМАНДА 11 24 00000 G00202 УИА
// 0(М11)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4640000002200000
    emit_word(W_0129, f);
    // === SECTION: G00203 ===
    // --- WORD 0130 @ 000203 ---
// GENERATED/FROM-LST komar.lst:294 N_GEN 0270 КОМАНДА 14 24 00234 G00203 УИА
// G00234(М14)
// GENERATED/FROM-LST komar.lst:295 N_GEN 0271 КОМАНДА 00 30 00011  ПБ    G00011
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240023403000011
    emit_word(W_0130, f);
    // === SECTION: G00204 ===
    // --- WORD 0131 @ 000204 ---
// GENERATED/FROM-LST komar.lst:296 N_GEN 0272 КОМАНДА 00 30 00236 G00204 ПБ
// G00236
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300023602200000
    emit_word(W_0131, f);
    // === SECTION: G00205 ===
    // --- WORD 0132 @ 000205 ---
// GENERATED/FROM-LST komar.lst:298 N_GEN 0273 КОМАНДА 11 34 00201 G00205 ПИО
// G00201(М11)
// GENERATED/FROM-LST komar.lst:299 N_GEN 0274 КОМАНДА 00 30 00203  ПБ    G00203
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 4740020103000203
    emit_word(W_0132, f);
    // === SECTION: G00206 ===
    // --- WORD 0133 @ 000206 ---
// GENERATED/FROM-LST komar.lst:300 N_GEN 0275 КОМАНДА 14 24 00240 G00206 УИА
// G00240(М14)
// GENERATED/FROM-LST komar.lst:301 N_GEN 0276 КОМАНДА 00 30 00011  ПБ    G00011
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6240024003000011
    emit_word(W_0133, f);
    // === SECTION: G00207 ===
    // --- WORD 0134 @ 000207 ---
// GENERATED/FROM-LST komar.lst:302 N_GEN 0277 КОМАНДА 13 010 0777 G00207 СЧ
// ЗАДАЧИ-1(М13)
// GENERATED/FROM-LST komar.lst:303 N_GEN 0278 КОМАНДА 00 011 0505  И     В60
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410077700110505
    emit_word(W_0134, f);
    // --- WORD 0135 @ 000210 ---
// GENERATED/FROM-LST komar.lst:304 N_GEN 0279 КОМАНДА 00 012 0505  НТЖ   В60
// GENERATED/FROM-LST komar.lst:305 N_GEN 0280 КОМАНДА 00 26 00213  ПО    G00213
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012050502600213
    emit_word(W_0135, f);
    // --- WORD 0136 @ 000211 ---
// GENERATED/FROM-LST komar.lst:306 N_GEN 0281 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST komar.lst:307 N_GEN 0282 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0136, f);
    // --- WORD 0137 @ 000212 ---
// GENERATED/FROM-LST komar.lst:308 N_GEN 0283 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:309 N_GEN 0284 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0137, f);
    // === SECTION: G00213 ===
    // --- WORD 0138 @ 000213 ---
// GENERATED/FROM-LST komar.lst:310 N_GEN 0285 КОМАНДА 00 010 1036 G00213 СЧ
// D01036
// GENERATED/FROM-LST komar.lst:311 N_GEN 0286 КОМАНДА 13 011 0314 И Е48-1(М13)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010103654110314
    emit_word(W_0138, f);
    // --- WORD 0139 @ 000214 ---
// GENERATED/FROM-LST komar.lst:312 N_GEN 0287 КОМАНДА 00 27 00217  ПЕ    G00217
// GENERATED/FROM-LST komar.lst:313 N_GEN 0288 КОМАНДА 13 010 0314 СЧ Е48-1(М13)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270021754100314
    emit_word(W_0139, f);
    // --- WORD 0140 @ 000215 ---
// GENERATED/FROM-LST komar.lst:314 N_GEN 0289 КОМАНДА 00 012 0774  НТЖ   D00774
// GENERATED/FROM-LST komar.lst:315 N_GEN 0290 КОМАНДА 00 000 0774  ЗП    D00774
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012077400000774
    emit_word(W_0140, f);
    // --- WORD 0141 @ 000216 ---
// GENERATED/FROM-LST komar.lst:316 N_GEN 0291 КОМАНДА 00 30 00246  ПБ    G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024602200000
    emit_word(W_0141, f);
    // === SECTION: G00217 ===
    // --- WORD 0142 @ 000217 ---
// GENERATED/FROM-LST komar.lst:318 N_GEN 0292 КОМАНДА 00 012 1036 G00217 НТЖ
// D01036
// GENERATED/FROM-LST komar.lst:319 N_GEN 0293 КОМАНДА 00 000 1036  ЗП    D01036
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012103600001036
    emit_word(W_0142, f);
    // --- WORD 0143 @ 000220 ---
// GENERATED/FROM-LST komar.lst:320 N_GEN 0294 КОМАНДА 13 010 0777 СЧ
// ЗАДАЧИ-1(М13)
// GENERATED/FROM-LST komar.lst:321 N_GEN 0295 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5410077700360072
    emit_word(W_0143, f);
    // --- WORD 0144 @ 000221 ---
// GENERATED/FROM-LST komar.lst:322 N_GEN 0296 КОМАНДА 13 012 0777 НТЖ
// ЗАДАЧИ-1(М13)
// GENERATED/FROM-LST komar.lst:323 N_GEN 0297 КОМАНДА 00 011 0406  И     Е48П43
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412077700110406
    emit_word(W_0144, f);
    // --- WORD 0145 @ 000222 ---
// GENERATED/FROM-LST komar.lst:324 N_GEN 0298 КОМАНДА 13 012 0777 НТЖ
// ЗАДАЧИ-1(М13)
// GENERATED/FROM-LST komar.lst:325 N_GEN 0299 КОМАНДА 13 000 0777 ЗП
// ЗАДАЧИ-1(М13)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5412077754000777
    emit_word(W_0145, f);
    // --- WORD 0146 @ 000223 ---
// GENERATED/FROM-LST komar.lst:326 N_GEN 0300 КОМАНДА 15 24 01025 УИА
// D01025(М15)
// GENERATED/FROM-LST komar.lst:327 N_GEN 0301 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102577100044
    emit_word(W_0146, f);
    // --- WORD 0147 @ 000224 ---
// GENERATED/FROM-LST komar.lst:328 N_GEN 0302 КОМАНДА 00 30 00246  ПБ    G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024602200000
    emit_word(W_0147, f);
    // === SECTION: G00225 ===
    // --- WORD 0148 @ 000225 ---
// GENERATED/FROM-LST komar.lst:330 N_GEN 0303 КОМАНДА 15 24 01025 G00225 УИА
// D01025(М15)
// GENERATED/FROM-LST komar.lst:331 N_GEN 0304 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102577100044
    emit_word(W_0148, f);
    // --- WORD 0149 @ 000226 ---
// GENERATED/FROM-LST komar.lst:332 N_GEN 0305 КОМАНДА 16 24 00001  УИА   1(М16)
// GENERATED/FROM-LST komar.lst:333 N_GEN 0306 КОМАНДА 00 010 1040  СЧ    D01040
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240000100101040
    emit_word(W_0149, f);
    // --- WORD 0150 @ 000227 ---
// GENERATED/FROM-LST komar.lst:335 N_GEN 0307 КОМАНДА 17 31 00005 ПВ
// G00005(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000077100005
    emit_word(W_0150, f);
    // === SECTION: .S2 ===
    // --- WORD 0151 @ 000230 ---
// GENERATED/FROM-LST komar.lst:336 N_GEN 0308 КОМАНДА 00 30 00246 G00230 ПБ
// G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024602200000
    emit_word(W_0151, f);
    // === SECTION: .S3 ===
    // --- WORD 0152 @ 000231 ---
// GENERATED/FROM-LST komar.lst:344 N_GEN 0313 КОМАНДА 00 012 0000  НТЖ
// GENERATED/FROM-LST komar.lst:345 N_GEN 0314 КОМАНДА 00 010 0565 СЧ D00564+1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000000100565
    emit_word(W_0152, f);
    // --- WORD 0153 @ 000232 ---
// GENERATED/FROM-LST komar.lst:347 N_GEN 0315 КОМАНДА 00 165 7777  Э65   -1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001657777
    emit_word(W_0153, f);
    // --- WORD 0154 @ 000233 ---
// GENERATED/FROM-LST komar.lst:348 N_GEN 0316 КОМАНДА 00 30 00243  ПБ    G00243
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024302200000
    emit_word(W_0154, f);
    // --- WORD 0155 @ 000234 ---
// GENERATED/FROM-LST komar.lst:352 N_GEN 0318 КОМАНДА 00 050 0152  Э50   ’152’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000500152
    emit_word(W_0155, f);
    // --- WORD 0156 @ 000235 ---
// GENERATED/FROM-LST komar.lst:353 N_GEN 0319 КОМАНДА 00 30 00243  ПБ    G00243
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024302200000
    emit_word(W_0156, f);
    // === SECTION: G00236 ===
    // --- WORD 0157 @ 000236 ---
// GENERATED/FROM-LST komar.lst:355 N_GEN 0320 КОМАНДА 15 24 01026 G00236 УИА
// D01025+1(М15)
// GENERATED/FROM-LST komar.lst:356 N_GEN 0321 КОМАНДА 17 31 00044 ПВ
// G00044(М17)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6640102677100044
    emit_word(W_0157, f);
    // --- WORD 0158 @ 000237 ---
// GENERATED/FROM-LST komar.lst:357 N_GEN 0322 КОМАНДА 00 30 00246  ПБ    G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024602200000
    emit_word(W_0158, f);
    // === SECTION: G00240 ===
    // --- WORD 0159 @ 000240 ---
// GENERATED/FROM-LST komar.lst:359 N_GEN 0323 КОМАНДА 00 012 0000  G00240 НТЖ
// GENERATED/FROM-LST komar.lst:360 N_GEN 0324 КОМАНДА 00 010 0566 СЧ D00564+2
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012000000100566
    emit_word(W_0159, f);
    // --- WORD 0160 @ 000241 ---
// GENERATED/FROM-LST komar.lst:362 N_GEN 0325 КОМАНДА 00 165 7777  Э65   -1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000001657777
    emit_word(W_0160, f);
    // --- WORD 0161 @ 000242 ---
// GENERATED/FROM-LST komar.lst:363 N_GEN 0326 КОМАНДА 00 30 00243  ПБ    G00243
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300024302200000
    emit_word(W_0161, f);
    // === SECTION: G00243 ===
    // --- WORD 0162 @ 000243 ---
// GENERATED/FROM-LST komar.lst:365 N_GEN 0327 КОМАНДА 00 010 0775 G00243 СЧ
// D00775
// GENERATED/FROM-LST komar.lst:366 N_GEN 0328 КОМАНДА 00 26 00246  ПО    G00246
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010077502600246
    emit_word(W_0162, f);
    // --- WORD 0163 @ 000244 ---
// GENERATED/FROM-LST komar.lst:367 N_GEN 0329 КОМАНДА 00 023 0000  НЕД
// GENERATED/FROM-LST komar.lst:368 N_GEN 0330 КОМАНДА 00 040 0017  УИ    М17
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400017
    emit_word(W_0163, f);
    // --- WORD 0164 @ 000245 ---
// GENERATED/FROM-LST komar.lst:369 N_GEN 0331 КОМАНДА 13 044 0015 УИИ М15(М13)
// GENERATED/FROM-LST komar.lst:370 N_GEN 0332 КОМАНДА 16 31 00017 ПВ
// G00017(М16)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 5444001573100017
    emit_word(W_0164, f);
    // === SECTION: G00246 ===
    // --- WORD 0165 @ 000246 ---
// GENERATED/FROM-LST komar.lst:371 N_GEN 0333 КОМАНДА 00 010 1025 G00246 СЧ
// D01025
// GENERATED/FROM-LST komar.lst:372 N_GEN 0334 КОМАНДА 00 27 00253  ПЕ    G00253
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102502700253
    emit_word(W_0165, f);
    // --- WORD 0166 @ 000247 ---
// GENERATED/FROM-LST komar.lst:373 N_GEN 0335 КОМАНДА 00 000 1040  ЗП    D01040
// GENERATED/FROM-LST komar.lst:374 N_GEN 0336 КОМАНДА 00 000 1100  ЗП    ФЛАГОШ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104000001100
    emit_word(W_0166, f);
    // --- WORD 0167 @ 000250 ---
// GENERATED/FROM-LST komar.lst:375 N_GEN 0337 КОМАНДА 00 010 1716  СЧ    КЛИНЧ
// GENERATED/FROM-LST komar.lst:376 N_GEN 0338 КОМАНДА 00 26 00060  ПО    G00060
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010171602600060
    emit_word(W_0167, f);
    // --- WORD 0168 @ 000251 ---
// GENERATED/FROM-LST komar.lst:377 N_GEN 0339 КОМАНДА 00 000 0000  ЗП    Х
// GENERATED/FROM-LST komar.lst:378 N_GEN 0340 КОМАНДА 00 042 0016  СЧИ   М16
// GENERATED/N2 L: +РА/Х=075752 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0100575200420016
    emit_word(W_0168, f);
    // --- WORD 0169 @ 000252 ---
// GENERATED/FROM-LST komar.lst:379 N_GEN 0341 КОМАНДА 16 31 0000 ПВЛ АРХОШ(М16)
// GENERATED/FROM-LST komar.lst:380 N_GEN 0342 КОМАНДА 00 00 0000 КОНК А(ОШ9999)
// GENERATED/N2 L: +РА/АРХОШ=075743 +extra 00000
// GENERATED/N2 R: +ГИДРА/ОШ9999=077406 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 7317574300077406
    emit_word(W_0169, f);
    // === SECTION: G00253 ===
    // --- WORD 0170 @ 000253 ---
// GENERATED/FROM-LST komar.lst:381 N_GEN 0343 КОМАНДА 00 010 0000  G00253 СЧ
// GENERATED/FROM-LST komar.lst:382 N_GEN 0344 КОМАНДА 00 000 1042  ЗП    ФЛАГПЛ
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001042
    emit_word(W_0170, f);
    // --- WORD 0171 @ 000254 ---
// GENERATED/FROM-LST komar.lst:383 N_GEN 0345 КОМАНДА 00 010 1025  СЧ    D01025
// GENERATED/FROM-LST komar.lst:384 N_GEN 0346 КОМАНДА 00 011 0407  И     Е48П46
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102500110407
    emit_word(W_0171, f);
    // --- WORD 0172 @ 000255 ---
// GENERATED/FROM-LST komar.lst:385 N_GEN 0347 КОМАНДА 00 27 00262  ПЕ    G00262
// GENERATED/FROM-LST komar.lst:386 N_GEN 0348 КОМАНДА 00 010 1027  СЧ    D01027
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270026200101027
    emit_word(W_0172, f);
    // --- WORD 0173 @ 000256 ---
// GENERATED/FROM-LST komar.lst:387 N_GEN 0349 КОМАНДА 00 036 0101  СДА   64+1
// GENERATED/FROM-LST komar.lst:388 N_GEN 0350 КОМАНДА 00 000 1027  ЗП    D01027
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036010100001027
    emit_word(W_0173, f);
    // --- WORD 0174 @ 000257 ---
// GENERATED/FROM-LST komar.lst:389 N_GEN 0351 КОМАНДА 00 021 1025  РЗБ   D01025
// GENERATED/FROM-LST komar.lst:390 N_GEN 0352 КОМАНДА 00 27 00262  ПЕ    G00262
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0021102502700262
    emit_word(W_0174, f);
    // --- WORD 0175 @ 000260 ---
// GENERATED/FROM-LST komar.lst:391 N_GEN 0353 КОМАНДА 00 010 0315  СЧ    Е48
// GENERATED/FROM-LST komar.lst:392 N_GEN 0354 КОМАНДА 00 000 1027  ЗП    D01027
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010031500001027
    emit_word(W_0175, f);
    // --- WORD 0176 @ 000261 ---
// GENERATED/FROM-LST komar.lst:393 N_GEN 0355 КОМАНДА 00 010 1025  СЧ    D01025
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010102502200000
    emit_word(W_0176, f);
    // === SECTION: G00262 ===
    // --- WORD 0177 @ 000262 ---
// GENERATED/FROM-LST komar.lst:395 N_GEN 0356 КОМАНДА 00 023 0000  G00262 НЕД
// GENERATED/FROM-LST komar.lst:396 N_GEN 0357 КОМАНДА 00 040 0015  УИ    М15
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0023000000400015
    emit_word(W_0177, f);
    // --- WORD 0178 @ 000263 ---
// GENERATED/FROM-LST komar.lst:397 N_GEN 0358 КОМАНДА 00 000 1040  ЗП    D01040
// GENERATED/FROM-LST komar.lst:398 N_GEN 0359 КОМАНДА 15 010 0777 СЧ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000104064100777
    emit_word(W_0178, f);
    // --- WORD 0179 @ 000264 ---
// GENERATED/FROM-LST komar.lst:399 N_GEN 0360 КОМАНДА 00 011 0505  И     В60
// GENERATED/FROM-LST komar.lst:400 N_GEN 0361 КОМАНДА 00 012 0505  НТЖ   В60
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011050500120505
    emit_word(W_0179, f);
    // --- WORD 0180 @ 000265 ---
// GENERATED/FROM-LST komar.lst:401 N_GEN 0362 КОМАНДА 00 27 00277  ПЕ    G00277
// GENERATED/FROM-LST komar.lst:402 N_GEN 0363 КОМАНДА 15 010 0777 СЧ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0270027764100777
    emit_word(W_0180, f);
    // --- WORD 0181 @ 000266 ---
// GENERATED/FROM-LST komar.lst:403 N_GEN 0364 КОМАНДА 00 036 0072  СДА   64-6
// GENERATED/FROM-LST komar.lst:406 N_GEN 0365 КОМАНДА 15 012 0777 НТЖ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036007264120777
    emit_word(W_0181, f);
    // --- WORD 0182 @ 000267 ---
// GENERATED/FROM-LST komar.lst:407 N_GEN 0366 КОМАНДА 00 011 0406  И     Е48П43
// GENERATED/FROM-LST komar.lst:408 N_GEN 0367 КОМАНДА 00 27 00272  ПЕ    G00272
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011040602700272
    emit_word(W_0182, f);
    // --- WORD 0183 @ 000270 ---
// GENERATED/FROM-LST komar.lst:409 N_GEN 0368 КОМАНДА 15 010 0314 СЧ Е48-1(М15)
// GENERATED/FROM-LST komar.lst:410 N_GEN 0369 КОМАНДА 00 011 1036  И     D01036
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410031400111036
    emit_word(W_0183, f);
    // --- WORD 0184 @ 000271 ---
// GENERATED/FROM-LST komar.lst:411 N_GEN 0370 КОМАНДА 00 012 1036  НТЖ   D01036
// GENERATED/FROM-LST komar.lst:412 N_GEN 0371 КОМАНДА 00 000 1036  ЗП    D01036
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0012103600001036
    emit_word(W_0184, f);
    // === SECTION: G00272 ===
    // --- WORD 0185 @ 000272 ---
// GENERATED/FROM-LST komar.lst:413 N_GEN 0372 КОМАНДА 00 010 0000  G00272 СЧ
// GENERATED/FROM-LST komar.lst:414 N_GEN 0373 КОМАНДА 00 000 1034  ЗП    D01034
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0010000000001034
    emit_word(W_0185, f);
    // === SECTION: G00273 ===
    // --- WORD 0186 @ 000273 ---
// GENERATED/FROM-LST komar.lst:415 N_GEN 0374 КОМАНДА 15 010 0777 G00273 СЧ
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:416 N_GEN 0375 КОМАНДА 00 036 0152  СДА   64+42
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6410077700360152
    emit_word(W_0186, f);
    // --- WORD 0187 @ 000274 ---
// GENERATED/FROM-LST komar.lst:417 N_GEN 0376 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST komar.lst:418 N_GEN 0377 КОМАНДА 14 34 00301 ПИО
// G00301(М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001463400301
    emit_word(W_0187, f);
    // --- WORD 0188 @ 000275 ---
// GENERATED/FROM-LST komar.lst:420 N_GEN 0378 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000000530014
    emit_word(W_0188, f);
    // === SECTION: G00276 ===
    // --- WORD 0189 @ 000276 ---
// GENERATED/FROM-LST komar.lst:421 N_GEN 0379 КОМАНДА 00 010 1034 G00276 СЧ
// D01034
// GENERATED/FROM-LST komar.lst:422 N_GEN 0380 КОМАНДА 14 30 0000 ПБ ВХАР(М14)
// GENERATED/N2 R: +АРФА/ВХАР=070000 +extra 00000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0010103463070000
    emit_word(W_0189, f);
    // === SECTION: .S4 ===
    // --- WORD 0190 @ 000277 ---
// GENERATED/FROM-LST komar.lst:426 N_GEN 0384 КОМАНДА 15 23 00777 МОД
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:427 N_GEN 0385 КОМАНДА 00 010 0702 СЧ D00700+2
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6630077700100702
    emit_word(W_0190, f);
    // --- WORD 0191 @ 000300 ---
// GENERATED/FROM-LST komar.lst:428 N_GEN 0386 КОМАНДА 00 000 1034  ЗП    D01034
// GENERATED/FROM-LST komar.lst:429 N_GEN 0387 КОМАНДА 00 30 00273  ПБ    G00273
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103403000273
    emit_word(W_0191, f);
    // === SECTION: G00301 ===
    // --- WORD 0192 @ 000301 ---
// GENERATED/FROM-LST komar.lst:430 N_GEN 0388 КОМАНДА 15 23 00777 G00301 МОД
// ЗАДАЧИ-1(М15)
// GENERATED/FROM-LST komar.lst:431 N_GEN 0389 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 6630077762400000
    emit_word(W_0192, f);
    // --- WORD 0193 @ 000302 ---
// GENERATED/FROM-LST komar.lst:433 N_GEN 0390 КОМАНДА 14 065 0000 Э65
// ТУСП-1(М14)
// GENERATED/N2 R: +ДИСП70/ТУСП=002223 -literal 00001 +extra 50000
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-reloc TESTED  OBJECT 0220000060652222
    emit_word(W_0193, f);
    // --- WORD 0194 @ 000303 ---
// GENERATED/FROM-LST komar.lst:434 N_GEN 0391 КОМАНДА 00 040 0014  УИ    М14
// GENERATED/FROM-LST komar.lst:435 N_GEN 0392 КОМАНДА 14 065 0001 Э65 ’1’(М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0040001460650001
    emit_word(W_0194, f);
    // --- WORD 0195 @ 000304 ---
// GENERATED/FROM-LST komar.lst:436 N_GEN 0393 КОМАНДА 00 011 0473  И     В37
// GENERATED/FROM-LST komar.lst:437 N_GEN 0394 КОМАНДА 00 015 0367  ИЛИ   Е6
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011047300150367
    emit_word(W_0195, f);
    // --- WORD 0196 @ 000305 ---
// GENERATED/FROM-LST komar.lst:438 N_GEN 0395 КОМАНДА 00 036 0061  СДА   64-15
// GENERATED/FROM-LST komar.lst:439 N_GEN 0396 КОМАНДА 00 000 1035  ЗП    D01035
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0036006100001035
    emit_word(W_0196, f);
    // --- WORD 0197 @ 000306 ---
// GENERATED/FROM-LST komar.lst:441 N_GEN 0397 КОМАНДА 14 065 0010 Э65 ’10’(М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0220000060650010
    emit_word(W_0197, f);
    // --- WORD 0198 @ 000307 ---
// GENERATED/FROM-LST komar.lst:442 N_GEN 0398 КОМАНДА 00 011 0456  И     Е15П1
// GENERATED/FROM-LST komar.lst:443 N_GEN 0399 КОМАНДА 00 015 1035  ИЛИ   D01035
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0011045600151035
    emit_word(W_0198, f);
    // --- WORD 0199 @ 000310 ---
// GENERATED/FROM-LST komar.lst:444 N_GEN 0400 КОМАНДА 00 000 1035  ЗП    D01035
// GENERATED/FROM-LST komar.lst:445 N_GEN 0401 КОМАНДА 00 053 0014  Э53   ’14’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0000103500530014
    emit_word(W_0199, f);
    // === SECTION: G00331 ===
    // --- WORD 0200 @ 000311 ---
// GENERATED/FROM-LST komar.lst:446 N_GEN 0402 КОМАНДА 16 24 01035 G00331 УИА
// D01035(М16)
// GENERATED/FROM-LST komar.lst:447 N_GEN 0403 КОМАНДА 14 24 00000  УИА   0(М14)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 7240103562400000
    emit_word(W_0200, f);
    // --- WORD 0201 @ 000312 ---
// GENERATED/FROM-LST komar.lst:448 N_GEN 0404 КОМАНДА 00 30 00276  ПБ    G00276
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300027602200000
    emit_word(W_0201, f);
    // --- WORD 0202 @ 000313 ---
// GENERATED/FROM-LST komar.lst:450 N_GEN 0405 КОМАНДА 1242705514 231040 КОНД
// П’КОНСТА’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242705514231040
    emit_word(W_0202, f);
    // --- WORD 0203 @ 000314 ---
// GENERATED/FROM-LST komar.lst:451 N_GEN 0406 КОМАНДА 02 32 31072  КОНК  П’НТЫ’
// GENERATED/FROM-LST komar.lst:452 N_GEN 0407 КОМАНДА 10 00 00661 ДК
// ’0’,ТОШЗЧ+1(М10)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1323107240000661
    emit_word(W_0203, f);
    // --- WORD 0204 @ 000315 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0204, f);
    // --- WORD 0205 @ 000316 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0205, f);
    // --- WORD 0206 @ 000317 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0206, f);
    // --- WORD 0207 @ 000320 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0207, f);
    // --- WORD 0208 @ 000321 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0208, f);
    // --- WORD 0209 @ 000322 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0209, f);
    // --- WORD 0210 @ 000323 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0210, f);
    // --- WORD 0211 @ 000324 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0211, f);
    // --- WORD 0212 @ 000325 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0212, f);
    // --- WORD 0213 @ 000326 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0213, f);
    // --- WORD 0214 @ 000327 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0214, f);
    // --- WORD 0215 @ 000330 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0215, f);
    // --- WORD 0216 @ 000331 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0216, f);
    // --- WORD 0217 @ 000332 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0217, f);
    // --- WORD 0218 @ 000333 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0218, f);
    // --- WORD 0219 @ 000334 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0219, f);
    // --- WORD 0220 @ 000335 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0220, f);
    // --- WORD 0221 @ 000336 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0221, f);
    // --- WORD 0222 @ 000337 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0222, f);
    // --- WORD 0223 @ 000340 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0223, f);
    // --- WORD 0224 @ 000341 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0224, f);
    // --- WORD 0225 @ 000342 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0225, f);
    // --- WORD 0226 @ 000343 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0226, f);
    // --- WORD 0227 @ 000344 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0227, f);
    // --- WORD 0228 @ 000345 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0228, f);
    // --- WORD 0229 @ 000346 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0229, f);
    // --- WORD 0230 @ 000347 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0230, f);
    // --- WORD 0231 @ 000350 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0231, f);
    // --- WORD 0232 @ 000351 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0232, f);
    // --- WORD 0233 @ 000352 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0233, f);
    // --- WORD 0234 @ 000353 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0234, f);
    // --- WORD 0235 @ 000354 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0235, f);
    // --- WORD 0236 @ 000355 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0236, f);
    // --- WORD 0237 @ 000356 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0237, f);
    // --- WORD 0238 @ 000357 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0238, f);
    // --- WORD 0239 @ 000360 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0239, f);
    // --- WORD 0240 @ 000361 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0240, f);
    // --- WORD 0241 @ 000362 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0241, f);
    // --- WORD 0242 @ 000363 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0242, f);
    // --- WORD 0243 @ 000364 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0243, f);
    // --- WORD 0244 @ 000365 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0244, f);
    // --- WORD 0245 @ 000366 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0245, f);
    // --- WORD 0246 @ 000367 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0246, f);
    // --- WORD 0247 @ 000370 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0247, f);
    // --- WORD 0248 @ 000371 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0248, f);
    // --- WORD 0249 @ 000372 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0249, f);
    // --- WORD 0250 @ 000373 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0250, f);
    // --- WORD 0251 @ 000374 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0251, f);
    // === SECTION: ВСЕЕД ===
    // --- WORD 0252 @ 000375 ---
// GENERATED/FROM-LST komar.lst:462 N_GEN 0540 КОМАНДА 7777777777 777777 ВСЕЕД
// КОНД В’7777777777777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777777777
    emit_word(W_0252, f);
    // === SECTION: Е48П16 ===
    // --- WORD 0253 @ 000376 ---
// GENERATED/FROM-LST komar.lst:463 N_GEN 0541 КОМАНДА 7777777777 700000 Е48П16
// КОНД В’7777777777700000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777700000
    emit_word(W_0253, f);
    // === SECTION: Е48П17 ===
    // --- WORD 0254 @ 000377 ---
// GENERATED/FROM-LST komar.lst:464 N_GEN 0542 КОМАНДА 7777777777 600000 Е48П17
// КОНД В’7777777777600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777777600000
    emit_word(W_0254, f);
    // === SECTION: Е48П25 ===
    // --- WORD 0255 @ 000400 ---
// GENERATED/FROM-LST komar.lst:465 N_GEN 0543 КОМАНДА 7777777700 000000 Е48П25
// КОНД В’7777777700000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000000
    emit_word(W_0255, f);
    // === SECTION: Е48П32 ===
    // --- WORD 0256 @ 000401 ---
// GENERATED/FROM-LST komar.lst:466 N_GEN 0544 КОМАНДА 7777760000 000000 Е48П32
// КОНД В’7777760000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777760000000000
    emit_word(W_0256, f);
    // === SECTION: Е48П33 ===
    // --- WORD 0257 @ 000402 ---
// GENERATED/FROM-LST komar.lst:467 N_GEN 0545 КОМАНДА 7777740000 000000 Е48П33
// КОНД В’7777740000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777740000000000
    emit_word(W_0257, f);
    // === SECTION: Е48П34 ===
    // --- WORD 0258 @ 000403 ---
// GENERATED/FROM-LST komar.lst:468 N_GEN 0546 КОМАНДА 7777700000 000000 Е48П34
// КОНД В’7777700000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777700000000000
    emit_word(W_0258, f);
    // === SECTION: Е48П37 ===
    // --- WORD 0259 @ 000404 ---
// GENERATED/FROM-LST komar.lst:471 N_GEN 0547 КОМАНДА 7777000000 000000 Е48П37
// КОНД В’7777000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000000
    emit_word(W_0259, f);
    // === SECTION: Е48П41 ===
    // --- WORD 0260 @ 000405 ---
// GENERATED/FROM-LST komar.lst:472 N_GEN 0548 КОМАНДА 7760000000 000000 Е48П41
// КОНД В’7760000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7760000000000000
    emit_word(W_0260, f);
    // === SECTION: Е48П43 ===
    // --- WORD 0261 @ 000406 ---
// GENERATED/FROM-LST komar.lst:473 N_GEN 0549 КОМАНДА 7700000000 000000 Е48П43
// КОНД В’7700000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7700000000000000
    emit_word(W_0261, f);
    // === SECTION: Е48П46 ===
    // --- WORD 0262 @ 000407 ---
// GENERATED/FROM-LST komar.lst:474 N_GEN 0550 КОМАНДА 7000000000 000000 Е48П46
// КОНД В’7000000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7000000000000000
    emit_word(W_0262, f);
    // === SECTION: Е42П16 ===
    // --- WORD 0263 @ 000410 ---
// GENERATED/FROM-LST komar.lst:475 N_GEN 0551 КОМАНДА 0077777777 700000 Е42П16
// КОНД В’0077777777700000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077777777700000
    emit_word(W_0263, f);
    // === SECTION: Е42П37 ===
    // --- WORD 0264 @ 000411 ---
// GENERATED/FROM-LST komar.lst:476 N_GEN 0552 КОМАНДА 0077000000 000000 Е42П37
// КОНД В’0077000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0077000000000000
    emit_word(W_0264, f);
    // === SECTION: Е42Е41 ===
    // --- WORD 0265 @ 000412 ---
// GENERATED/FROM-LST komar.lst:477 N_GEN 0553 КОМАНДА 0060000000 000000 Е42Е41
// КОНД П’300000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060000000000000
    emit_word(W_0265, f);
    // === SECTION: Е40П1 ===
    // --- WORD 0266 @ 000413 ---
// GENERATED/FROM-LST komar.lst:478 N_GEN 0554 КОМАНДА 0017777777 777777 Е40П1
// КОНД В’0017777777777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0017777777777777
    emit_word(W_0266, f);
    // === SECTION: Е38П24 ===
    // --- WORD 0267 @ 000414 ---
// GENERATED/FROM-LST komar.lst:479 N_GEN 0555 КОМАНДА 0003777740 000000 Е38П24
// КОНД В’0003777740000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003777740000000
    emit_word(W_0267, f);
    // === SECTION: Е36П16 ===
    // --- WORD 0268 @ 000415 ---
// GENERATED/FROM-LST komar.lst:480 N_GEN 0556 КОМАНДА 0000777777 700000 Е36П16
// КОНД В’0000777777700000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777777700000
    emit_word(W_0268, f);
    // === SECTION: Е36П25 ===
    // --- WORD 0269 @ 000416 ---
// GENERATED/FROM-LST komar.lst:481 N_GEN 0557 КОМАНДА 0000777700 000000 Е36П25
// КОНД В’0000777700000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777700000000
    emit_word(W_0269, f);
    // === SECTION: Е36П27 ===
    // --- WORD 0270 @ 000417 ---
// GENERATED/FROM-LST komar.lst:482 N_GEN 0558 КОМАНДА 0000777400 000000 Е36П27
// КОНД В’0000777400000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000777400000000
    emit_word(W_0270, f);
    // === SECTION: МАСДАТ ===
    // --- WORD 0271 @ 000420 ---
// GENERATED/FROM-LST komar.lst:484 N_GEN 0560 КОМАНДА 0000377774 000000 МАСДАТ
// КОНД В’0000377774000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000377774000000
    emit_word(W_0271, f);
    // === SECTION: Е35П31 ===
    // --- WORD 0272 @ 000421 ---
// GENERATED/FROM-LST komar.lst:485 N_GEN 0561 КОМАНДА 0000370000 000000 Е35П31
// КОНД В’0000370000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000370000000000
    emit_word(W_0272, f);
    // === SECTION: Е32П1 ===
    // --- WORD 0273 @ 000422 ---
// GENERATED/FROM-LST komar.lst:486 N_GEN 0562 КОМАНДА 0000037777 777777 Е32П1
// КОНД В’0000037777777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777777777
    emit_word(W_0273, f);
    // === SECTION: Е32П17 ===
    // --- WORD 0274 @ 000423 ---
// GENERATED/FROM-LST komar.lst:487 N_GEN 0563 КОМАНДА 0000037777 600000 Е32П17
// КОНД В’0000037777600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037777600000
    emit_word(W_0274, f);
    // === SECTION: Е32П25 ===
    // --- WORD 0275 @ 000424 ---
// GENERATED/FROM-LST komar.lst:488 N_GEN 0564 КОМАНДА 0000037700 000000 Е32П25
// КОНД В’0000037700000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000037700000000
    emit_word(W_0275, f);
    // === SECTION: Е32П29 ===
    // --- WORD 0276 @ 000425 ---
// GENERATED/FROM-LST komar.lst:489 N_GEN 0565 КОМАНДА 0000036000 000000 Е32П29
// КОНД В’0000036000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000036000000000
    emit_word(W_0276, f);
    // === SECTION: Е28П13 ===
    // --- WORD 0277 @ 000426 ---
// GENERATED/FROM-LST komar.lst:490 N_GEN 0566 КОМАНДА 0000001777 770000 Е28П13
// КОНД В’0000001777770000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001777770000
    emit_word(W_0277, f);
    // === SECTION: Е26П17 ===
    // --- WORD 0278 @ 000427 ---
// GENERATED/FROM-LST komar.lst:491 N_GEN 0567 КОМАНДА 0000000377 600000 Е26П17
// КОНД В’0000000377600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000377600000
    emit_word(W_0278, f);
    // === SECTION: Е24П1 ===
    // --- WORD 0279 @ 000430 ---
// GENERATED/FROM-LST komar.lst:492 N_GEN 0568 КОМАНДА 0000000077 777777 Е24П1
// КОНД В’0000000077777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777777
    emit_word(W_0279, f);
    // === SECTION: Е24П9 ===
    // --- WORD 0280 @ 000431 ---
// GENERATED/FROM-LST komar.lst:493 N_GEN 0569 КОМАНДА 0000000077 777400 Е24П9
// КОНД В’0000000077777400’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777400
    emit_word(W_0280, f);
    // === SECTION: Е24П13 ===
    // --- WORD 0281 @ 000432 ---
// GENERATED/FROM-LST komar.lst:494 N_GEN 0570 КОМАНДА 0000000077 770000 Е24П13
// КОНД В’0000000077770000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077770000
    emit_word(W_0281, f);
    // === SECTION: Е24П15 ===
    // --- WORD 0282 @ 000433 ---
// GENERATED/FROM-LST komar.lst:495 N_GEN 0571 КОМАНДА 0000000077 740000 Е24П15
// КОНД В’0000000077740000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077740000
    emit_word(W_0282, f);
    // === SECTION: Е24П16 ===
    // --- WORD 0283 @ 000434 ---
// GENERATED/FROM-LST komar.lst:496 N_GEN 0572 КОМАНДА 0000000077 700000 Е24П16
// КОНД В’0000000077700000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077700000
    emit_word(W_0283, f);
    // === SECTION: Е24П17 ===
    // --- WORD 0284 @ 000435 ---
// GENERATED/FROM-LST komar.lst:497 N_GEN 0573 КОМАНДА 0000000077 600000 Е24П17
// КОНД В’0000000077600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077600000
    emit_word(W_0284, f);
    // === SECTION: Е24П21 ===
    // --- WORD 0285 @ 000436 ---
// GENERATED/FROM-LST komar.lst:498 N_GEN 0574 КОМАНДА 0000000074 000000 Е24П21
// КОНД В’0000000074000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000074000000
    emit_word(W_0285, f);
    // === SECTION: Е24П22 ===
    // --- WORD 0286 @ 000437 ---
// GENERATED/FROM-LST komar.lst:499 N_GEN 0575 КОМАНДА 0000000070 000000 Е24П22
// КОНД В’0000000070000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000070000000
    emit_word(W_0286, f);
    // === SECTION: Е24Е23 ===
    // --- WORD 0287 @ 000440 ---
// GENERATED/FROM-LST komar.lst:500 N_GEN 0576 КОМАНДА 0000000060 000000 Е24Е23
// КОНД В’0000000060000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000060000000
    emit_word(W_0287, f);
    // === SECTION: Е23П17 ===
    // --- WORD 0288 @ 000441 ---
// GENERATED/FROM-LST komar.lst:501 N_GEN 0577 КОМАНДА 0000000037 600000 Е23П17
// КОНД В’0000000037600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000037600000
    emit_word(W_0288, f);
    // === SECTION: Е23П21 ===
    // --- WORD 0289 @ 000442 ---
// GENERATED/FROM-LST komar.lst:502 N_GEN 0578 КОМАНДА 0000000034 000000 Е23П21
// КОНД В’0000000034000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000034000000
    emit_word(W_0289, f);
    // === SECTION: Е22П1 ===
    // --- WORD 0290 @ 000443 ---
// GENERATED/FROM-LST komar.lst:503 N_GEN 0579 КОМАНДА 0000000017 777777 Е22П1
// КОНД В’0000000017777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000017777777
    emit_word(W_0290, f);
    // === SECTION: Е21П18 ===
    // --- WORD 0291 @ 000444 ---
// GENERATED/FROM-LST komar.lst:504 N_GEN 0580 КОМАНДА 0000000007 400000 Е21П18
// КОНД В’0000000007400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000007400000
    emit_word(W_0291, f);
    // === SECTION: Е20П18 ===
    // --- WORD 0292 @ 000445 ---
// GENERATED/FROM-LST komar.lst:505 N_GEN 0581 КОМАНДА 0000000003 400000 Е20П18
// КОНД П’000.00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000003400000
    emit_word(W_0292, f);
    // === SECTION: Е19Е18 ===
    // --- WORD 0293 @ 000446 ---
// GENERATED/FROM-LST komar.lst:506 N_GEN 0582 КОМАНДА 0000000001 400000 Е19Е18
// КОНД П’000600’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000001400000
    emit_word(W_0293, f);
    // === SECTION: Е18П1 ===
    // --- WORD 0294 @ 000447 ---
// GENERATED/FROM-LST komar.lst:507 N_GEN 0583 КОМАНДА 0000000000 777777 Е18П1
// КОНД В’0000000000777777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000777777
    emit_word(W_0294, f);
    // === SECTION: Е18П13 ===
    // --- WORD 0295 @ 000450 ---
// GENERATED/FROM-LST komar.lst:508 N_GEN 0584 КОМАНДА 0000000000 770000 Е18П13
// КОНД В’0000000000770000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000770000
    emit_word(W_0295, f);
    // === SECTION: Е17П1 ===
    // --- WORD 0296 @ 000451 ---
// GENERATED/FROM-LST komar.lst:509 N_GEN 0585 КОМАНДА 0000000000 377777 Е17П1
// КОНД В’0000000000377777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000377777
    emit_word(W_0296, f);
    // === SECTION: Е17Е16 ===
    // --- WORD 0297 @ 000452 ---
// GENERATED/FROM-LST komar.lst:510 N_GEN 0586 КОМАНДА 0000000000 300000 Е17Е16
// КОНД В’0000000000300000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000300000
    emit_word(W_0297, f);
    // === SECTION: Е16П1 ===
    // --- WORD 0298 @ 000453 ---
// GENERATED/FROM-LST komar.lst:511 N_GEN 0587 КОМАНДА 0000000000 177777 Е16П1
// КОНД В’0000000000177777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000177777
    emit_word(W_0298, f);
    // === SECTION: Е16Е15 ===
    // --- WORD 0299 @ 000454 ---
// GENERATED/FROM-LST komar.lst:512 N_GEN 0588 КОМАНДА 0000000000 140000 Е16Е15
// КОНД В’0000000000140000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000140000
    emit_word(W_0299, f);
    // === SECTION: Е16Е1 ===
    // --- WORD 0300 @ 000455 ---
// GENERATED/FROM-LST komar.lst:513 N_GEN 0589 КОМАНДА 0000000000 100001 Е16Е1
// КОНД В’0000000000100001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000100001
    emit_word(W_0300, f);
    // === SECTION: Е15П1 ===
    // --- WORD 0301 @ 000456 ---
// GENERATED/FROM-LST komar.lst:514 N_GEN 0590 КОМАНДА 0000000000 077777 Е15П1
// КОНД В’0000000000077777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000077777
    emit_word(W_0301, f);
    // === SECTION: Е15П11 ===
    // --- WORD 0302 @ 000457 ---
// GENERATED/FROM-LST komar.lst:515 N_GEN 0591 КОМАНДА 0000000000 076000 Е15П11
// КОНД В’0000000000076000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000076000
    emit_word(W_0302, f);
    // === SECTION: ЕЛН152 ===
    // --- WORD 0303 @ 000460 ---
// GENERATED/FROM-LST komar.lst:517 N_GEN 0593 КОМАНДА 0000000000 060000 ЕЛН152
// КОНД В’0000000000060000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000060000
    emit_word(W_0303, f);
    // === SECTION: Е14П1 ===
    // --- WORD 0304 @ 000461 ---
// GENERATED/FROM-LST komar.lst:518 N_GEN 0594 КОМАНДА 0000000000 037777 Е14П1
// КОНД В’0000000000037777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000037777
    emit_word(W_0304, f);
    // === SECTION: Е14П8 ===
    // --- WORD 0305 @ 000462 ---
// GENERATED/FROM-LST komar.lst:519 N_GEN 0595 КОМАНДА 0000000000 037600 Е14П8
// КОНД В’0000000000037600’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000037600
    emit_word(W_0305, f);
    // === SECTION: Е12П1 ===
    // --- WORD 0306 @ 000463 ---
// GENERATED/FROM-LST komar.lst:520 N_GEN 0596 КОМАНДА 0000000000 007777 Е12П1
// КОНД В’0000000000007777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000007777
    emit_word(W_0306, f);
    // === SECTION: Е11П1 ===
    // --- WORD 0307 @ 000464 ---
// GENERATED/FROM-LST komar.lst:521 N_GEN 0597 КОМАНДА 0000000000 003777 Е11П1
// КОНД В’0000000000003777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003777
    emit_word(W_0307, f);
    // === SECTION: Е10П1 ===
    // --- WORD 0308 @ 000465 ---
// GENERATED/FROM-LST komar.lst:522 N_GEN 0598 КОМАНДА 0000000000 001777 Е10П1
// КОНД В’0000000000001777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001777
    emit_word(W_0308, f);
    // === SECTION: Е9П1 ===
    // --- WORD 0309 @ 000466 ---
// GENERATED/FROM-LST komar.lst:523 N_GEN 0599 КОМАНДА 0000000000 000777 Е9П1
// КОНД В’0000000000000777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000777
    emit_word(W_0309, f);
    // === SECTION: Е8П1 ===
    // --- WORD 0310 @ 000467 ---
// GENERATED/FROM-LST komar.lst:524 N_GEN 0600 КОМАНДА 0000000000 000377 Е8П1
// КОНД В’0000000000000377’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000377
    emit_word(W_0310, f);
    // === SECTION: Е7П1 ===
    // --- WORD 0311 @ 000470 ---
// GENERATED/FROM-LST komar.lst:525 N_GEN 0601 КОМАНДА 0000000000 000177 Е7П1
// КОНД В’0000000000000177’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000177
    emit_word(W_0311, f);
    // === SECTION: Е7Е6 ===
    // --- WORD 0312 @ 000471 ---
// GENERATED/FROM-LST komar.lst:526 N_GEN 0602 КОМАНДА 0000000000 000140 Е7Е6
// КОНД В’0000000000000140’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000140
    emit_word(W_0312, f);
    // === SECTION: Е6П1 ===
    // --- WORD 0313 @ 000472 ---
// GENERATED/FROM-LST komar.lst:527 N_GEN 0603 КОМАНДА 0000000000 000077 Е6П1
// КОНД П’00000D’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000077
    emit_word(W_0313, f);
    // === SECTION: В37 ===
    // --- WORD 0314 @ 000473 ---
// GENERATED/FROM-LST komar.lst:529 N_GEN 0605 КОМАНДА 0000000000 000037 В37
// КОНД В’0000000000000037’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000037
    emit_word(W_0314, f);
    // === SECTION: Е4П1 ===
    // --- WORD 0315 @ 000474 ---
// GENERATED/FROM-LST komar.lst:530 N_GEN 0606 КОМАНДА 0000000000 000017 Е4П1
// КОНД П’00000 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000017
    emit_word(W_0315, f);
    // === SECTION: В3 ===
    // --- WORD 0316 @ 000475 ---
// GENERATED/FROM-LST komar.lst:531 N_GEN 0607 КОМАНДА 0000000000 000003 В3 КОНД
// П’000003’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0316, f);
    // === SECTION: ЧЗКАН ===
    // --- WORD 0317 @ 000476 ---
// GENERATED/FROM-LST komar.lst:533 N_GEN 0609 КОМАНДА 0000000000 000005 ЧЗКАН
// КОНД П’000005’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_0317, f);
    // === SECTION: В6 ===
    // --- WORD 0318 @ 000477 ---
// GENERATED/FROM-LST komar.lst:536 N_GEN 0610 КОМАНДА 0000000000 000006 В6 КОНД
// П’000006’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000006
    emit_word(W_0318, f);
    // === SECTION: В7 ===
    // --- WORD 0319 @ 000500 ---
// GENERATED/FROM-LST komar.lst:537 N_GEN 0611 КОМАНДА 0000000000 000007 В7 КОНД
// П’000007’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000007
    emit_word(W_0319, f);
    // === SECTION: В12 ===
    // --- WORD 0320 @ 000501 ---
// GENERATED/FROM-LST komar.lst:538 N_GEN 0612 КОМАНДА 0000000000 000012 В12
// КОНД П’00000+’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000012
    emit_word(W_0320, f);
    // === SECTION: В16 ===
    // --- WORD 0321 @ 000502 ---
// GENERATED/FROM-LST komar.lst:539 N_GEN 0613 КОМАНДА 0000000000 000016 В16
// КОНД П’00000.’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000016
    emit_word(W_0321, f);
    // === SECTION: В30 ===
    // --- WORD 0322 @ 000503 ---
// GENERATED/FROM-LST komar.lst:540 N_GEN 0614 КОМАНДА 0000000000 000030 В30
// КОНД В’0000000000000030’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000030
    emit_word(W_0322, f);
    // === SECTION: В55 ===
    // --- WORD 0323 @ 000504 ---
// GENERATED/FROM-LST komar.lst:541 N_GEN 0615 КОМАНДА 0000000000 000055 В55
// КОНД П’00000Н’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000055
    emit_word(W_0323, f);
    // === SECTION: В60 ===
    // --- WORD 0324 @ 000505 ---
// GENERATED/FROM-LST komar.lst:542 N_GEN 0616 КОМАНДА 0000000000 000060 В60
// КОНД П’00000Р’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000060
    emit_word(W_0324, f);
    // === SECTION: В66 ===
    // --- WORD 0325 @ 000506 ---
// GENERATED/FROM-LST komar.lst:543 N_GEN 0617 КОМАНДА 0000000000 000066 В66
// КОНД П’00000Ц’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000066
    emit_word(W_0325, f);
    // === SECTION: ОППППО ===
    // --- WORD 0326 @ 000507 ---
// GENERATED/FROM-LST komar.lst:546 N_GEN 0620 КОМАНДА 0000741703 607400 ОППППО
// КОНД П’0 0’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000741703607400
    emit_word(W_0326, f);
    // === SECTION: ООПППП ===
    // --- WORD 0327 @ 000510 ---
// GENERATED/FROM-LST komar.lst:547 N_GEN 0621 КОМАНДА 0000001703 607417 ООПППП
// КОНД П’00 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000001703607417
    emit_word(W_0327, f);
    // === SECTION: ООООВВ ===
    // --- WORD 0328 @ 000511 ---
// GENERATED/FROM-LST komar.lst:548 N_GEN 0622 КОМАНДА 0000000000 003407 ООООВВ
// КОНД П’000077’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000003407
    emit_word(W_0328, f);
    // === SECTION: П017 ===
    // --- WORD 0329 @ 000512 ---
// GENERATED/FROM-LST komar.lst:549 N_GEN 0623 КОМАНДА 0360741703 607417 П017
// КОНД П’ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360741703607417
    emit_word(W_0329, f);
    // === SECTION: П166 ===
    // --- WORD 0330 @ 000513 ---
// GENERATED/FROM-LST komar.lst:550 N_GEN 0624 КОМАНДА 3547316635 473166 П166
// КОНД В’3547316635473166’ ISО ’ЖЖЖЖЖЖ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3547316635473166
    emit_word(W_0330, f);
    // === SECTION: П200 ===
    // --- WORD 0331 @ 000514 ---
// GENERATED/FROM-LST komar.lst:551 N_GEN 0625 КОМАНДА 4010020040 100200 П200
// КОНД В’4010020040100200’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4010020040100200
    emit_word(W_0331, f);
    // === SECTION: DIV10 ===
    // --- WORD 0332 @ 000515 ---
// GENERATED/FROM-LST komar.lst:552 N_GEN 0626 КОМАНДА 4001463146 314632 DIV10
// КОНД В’4001463146314632’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4001463146314632
    emit_word(W_0332, f);
    // === SECTION: DIV48 ===
    // --- WORD 0333 @ 000516 ---
// GENERATED/FROM-LST komar.lst:553 N_GEN 0627 КОМАНДА 4000252525 252526 DIV48
// КОНД В’4000252525252526’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000252525252526
    emit_word(W_0333, f);
    // === SECTION: Ч48 ===
    // --- WORD 0334 @ 000517 ---
// GENERATED/FROM-LST komar.lst:554 N_GEN 0628 КОМАНДА 4000000000 000060 Ч48
// КОНД В’4000000000000060’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000060
    emit_word(W_0334, f);
    // === SECTION: Ч30 ===
    // --- WORD 0335 @ 000520 ---
// GENERATED/FROM-LST komar.lst:555 N_GEN 0629 КОМАНДА 4000000000 000036 Ч30
// КОНД В’4000000000000036’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000036
    emit_word(W_0335, f);
    // === SECTION: Ч365 ===
    // --- WORD 0336 @ 000521 ---
// GENERATED/FROM-LST komar.lst:556 N_GEN 0630 КОМАНДА 4000000000 000555 Ч365
// КОНД В’4000000000000555’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000555
    emit_word(W_0336, f);
    // === SECTION: Ч10 ===
    // --- WORD 0337 @ 000522 ---
// GENERATED/FROM-LST komar.lst:557 N_GEN 0631 КОМАНДА 4000000000 000012 Ч10
// КОНД В’4000000000000012’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000012
    emit_word(W_0337, f);
    // === SECTION: КЛЮЧАР ===
    // --- WORD 0338 @ 000523 ---
// GENERATED/FROM-LST komar.lst:558 N_GEN 0632 КОМАНДА 1242547515 620060 КЛЮЧАР
// КОНД П’КЛЮЧАР’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242547515620060
    emit_word(W_0338, f);
    // === SECTION: ТАБISО ===
    // --- WORD 0339 @ 000524 ---
// GENERATED/FROM-LST komar.lst:559 N_GEN 0633 КОМАНДА 3650513330 600000 ТАБISО
// КОНД В’3650513330600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3650513330600000
    emit_word(W_0339, f);
    // --- WORD 0340 @ 000525 ---
// GENERATED/FROM-LST komar.lst:560 N_GEN 0634 КОМАНДА 2661213526 600000 КОНД
// В’2661213526600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2661213526600000
    emit_word(W_0340, f);
    // --- WORD 0341 @ 000526 ---
// GENERATED/FROM-LST komar.lst:561 N_GEN 0635 КОМАНДА 2677757562 000000 КОНД
// В’2677757562000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2677757562000000
    emit_word(W_0341, f);
    // --- WORD 0342 @ 000527 ---
// GENERATED/FROM-LST komar.lst:562 N_GEN 0636 КОМАНДА 2364717243 000000 КОНД
// В’2364717243000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2364717243000000
    emit_word(W_0342, f);
    // --- WORD 0343 @ 000530 ---
// GENERATED/FROM-LST komar.lst:563 N_GEN 0637 КОМАНДА 4130220106 400000 КОНД
// В’4130220106400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4130220106400000
    emit_word(W_0343, f);
    // --- WORD 0344 @ 000531 ---
// GENERATED/FROM-LST komar.lst:564 N_GEN 0638 КОМАНДА 0401053141 400000 КОНД
// В’0401053141400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0401053141400000
    emit_word(W_0344, f);
    // --- WORD 0345 @ 000532 ---
// GENERATED/FROM-LST komar.lst:565 N_GEN 0639 КОМАНДА 0665213607 000000 КОНД
// В’0665213607000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0665213607000000
    emit_word(W_0345, f);
    // --- WORD 0346 @ 000533 ---
// GENERATED/FROM-LST komar.lst:566 N_GEN 0640 КОМАНДА 2465012524 400000 КОНД
// В’2465012524400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2465012524400000
    emit_word(W_0346, f);
    // --- WORD 0347 @ 000534 ---
// GENERATED/FROM-LST komar.lst:567 N_GEN 0641 КОМАНДА 0705613303 600000 КОНД
// В’0705613303600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0705613303600000
    emit_word(W_0347, f);
    // --- WORD 0348 @ 000535 ---
// GENERATED/FROM-LST komar.lst:568 N_GEN 0642 КОМАНДА 0665052625 600000 КОНД
// В’0665052625600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0665052625600000
    emit_word(W_0348, f);
    // --- WORD 0349 @ 000536 ---
// GENERATED/FROM-LST komar.lst:569 N_GEN 0643 КОМАНДА 0241442304 400000 КОНД
// В’0241442304400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0241442304400000
    emit_word(W_0349, f);
    // --- WORD 0350 @ 000537 ---
// GENERATED/FROM-LST komar.lst:570 N_GEN 0644 КОМАНДА 0300701303 200000 КОНД
// П’/.-,00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0300701303200000
    emit_word(W_0350, f);
    // --- WORD 0351 @ 000540 ---
// GENERATED/FROM-LST komar.lst:571 N_GEN 0645 КОМАНДА 0060100100 000000 КОНД
// П’321000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0060100100000000
    emit_word(W_0351, f);
    // --- WORD 0352 @ 000541 ---
// GENERATED/FROM-LST komar.lst:572 N_GEN 0646 КОМАНДА 0160300501 000000 КОНД
// П’765400’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0160300501000000
    emit_word(W_0352, f);
    // --- WORD 0353 @ 000542 ---
// GENERATED/FROM-LST komar.lst:573 N_GEN 0647 КОМАНДА 0541741102 000000 КОНД
// В’0541741102000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0541741102000000
    emit_word(W_0353, f);
    // --- WORD 0354 @ 000543 ---
// GENERATED/FROM-LST komar.lst:574 N_GEN 0648 КОМАНДА 2601702507 200000 КОНД
// В’2601702507200000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2601702507200000
    emit_word(W_0354, f);
    // --- WORD 0355 @ 000544 ---
// GENERATED/FROM-LST komar.lst:575 N_GEN 0649 КОМАНДА 1422104004 200000 КОНД
// В’1422104004200000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1422104004200000
    emit_word(W_0355, f);
    // --- WORD 0356 @ 000545 ---
// GENERATED/FROM-LST komar.lst:576 N_GEN 0650 КОМАНДА 2024004517 600000 КОНД
// П’GFЕD00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2024004517600000
    emit_word(W_0356, f);
    // --- WORD 0357 @ 000546 ---
// GENERATED/FROM-LST komar.lst:577 N_GEN 0651 КОМАНДА 1244150213 200000 КОНД
// П’КJIН00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1244150213200000
    emit_word(W_0357, f);
    // --- WORD 0358 @ 000547 ---
// GENERATED/FROM-LST komar.lst:578 N_GEN 0652 КОМАНДА 1344245421 000000 КОНД
// П’ОNМL00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1344245421000000
    emit_word(W_0358, f);
    // --- WORD 0359 @ 000550 ---
// GENERATED/FROM-LST komar.lst:579 N_GEN 0653 КОМАНДА 2204350614 000000 КОНД
// П’SRQР00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2204350614000000
    emit_word(W_0359, f);
    // --- WORD 0360 @ 000551 ---
// GENERATED/FROM-LST komar.lst:580 N_GEN 0654 КОМАНДА 2264511114 400000 КОНД
// П’WVUТ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2264511114400000
    emit_word(W_0360, f);
    // --- WORD 0361 @ 000552 ---
// GENERATED/FROM-LST komar.lst:581 N_GEN 0655 КОМАНДА 0564606315 200000 КОНД
// В’0564606315200000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0564606315200000
    emit_word(W_0361, f);
    // --- WORD 0362 @ 000553 ---
// GENERATED/FROM-LST komar.lst:582 N_GEN 0656 КОМАНДА 2644643026 600000 КОНД
// В’2644643026600000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2644643026600000
    emit_word(W_0362, f);
    // --- WORD 0363 @ 000554 ---
// GENERATED/FROM-LST komar.lst:583 N_GEN 0657 КОМАНДА 1542044017 200000 КОНД
// П’ЦБАЮ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1542044017200000
    emit_word(W_0363, f);
    // --- WORD 0364 @ 000555 ---
// GENERATED/FROM-LST komar.lst:584 N_GEN 0658 КОМАНДА 1063204511 000000 КОНД
// П’ГФЕД00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1063204511000000
    emit_word(W_0364, f);
    // --- WORD 0365 @ 000556 ---
// GENERATED/FROM-LST komar.lst:585 N_GEN 0659 КОМАНДА 1242445015 200000 КОНД
// П’КЙИХ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242445015200000
    emit_word(W_0365, f);
    // --- WORD 0366 @ 000557 ---
// GENERATED/FROM-LST komar.lst:586 N_GEN 0660 КОМАНДА 1342645412 600000 КОНД
// П’ОНМЛ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342645412600000
    emit_word(W_0366, f);
    // --- WORD 0367 @ 000560 ---
// GENERATED/FROM-LST komar.lst:587 N_GEN 0661 КОМАНДА 1423007613 600000 КОНД
// П’СРЯП00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1423007613600000
    emit_word(W_0367, f);
    // --- WORD 0368 @ 000561 ---
// GENERATED/FROM-LST komar.lst:588 N_GEN 0662 КОМАНДА 1042306314 400000 КОНД
// П’ВЖУТ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1042306314400000
    emit_word(W_0368, f);
    // --- WORD 0369 @ 000562 ---
// GENERATED/FROM-LST komar.lst:589 N_GEN 0663 КОМАНДА 1602347216 600000 КОНД
// П’ШЗЫЬ00’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602347216600000
    emit_word(W_0369, f);
    // --- WORD 0370 @ 000563 ---
// GENERATED/FROM-LST komar.lst:590 N_GEN 0664 КОМАНДА 2663347117 000000 КОНД
// В’2663347117000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2663347117000000
    emit_word(W_0370, f);
    // === SECTION: D00564 ===
    // --- WORD 0371 @ 000564 ---
// GENERATED/FROM-LST komar.lst:591 N_GEN 0665 КОМАНДА 7777000000 000000 D00564
// КОНД В’7777000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000000
    emit_word(W_0371, f);
    // --- WORD 0372 @ 000565 ---
// GENERATED/FROM-LST komar.lst:592 N_GEN 0666 КОМАНДА 7777000000 000001 КОНД
// В’7777000000000001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000001
    emit_word(W_0372, f);
    // --- WORD 0373 @ 000566 ---
// GENERATED/FROM-LST komar.lst:593 N_GEN 0667 КОМАНДА 7777000000 000002 КОНД
// В’7777000000000002’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000002
    emit_word(W_0373, f);
    // --- WORD 0374 @ 000567 ---
// GENERATED/FROM-LST komar.lst:594 N_GEN 0668 КОМАНДА 7777000000 000003 КОНД
// В’7777000000000003’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777000000000003
    emit_word(W_0374, f);
    // === SECTION: КЭ72СМ ===
    // --- WORD 0375 @ 000570 ---
// GENERATED/FROM-LST komar.lst:595 N_GEN 0669 КОМАНДА 3700000077 000000 КЭ72СМ
// КОНД В’3700000077000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3700000077000000
    emit_word(W_0375, f);
    // === SECTION: КОТК72 ===
    // --- WORD 0376 @ 000571 ---
// GENERATED/FROM-LST komar.lst:596 N_GEN 0670 КОМАНДА 2000770000 000000 КОТК72
// КОНД В’2000770000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2000770000000000
    emit_word(W_0376, f);
    // === SECTION: КЭ72ПЕ ===
    // --- WORD 0377 @ 000572 ---
// GENERATED/FROM-LST komar.lst:597 N_GEN 0671 КОМАНДА 3000000077 000000 КЭ72ПЕ
// КОНД В’3000000077000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3000000077000000
    emit_word(W_0377, f);
    // === SECTION: ДЗКПЕР ===
    // --- WORD 0378 @ 000573 ---
// GENERATED/FROM-LST komar.lst:598 N_GEN 0672 КОМАНДА 4600000000 000000 ДЗКПЕР
// КОНД В’4600000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4600000000000000
    emit_word(W_0378, f);
    // === SECTION: ДЗКВТО ===
    // --- WORD 0379 @ 000574 ---
// GENERATED/FROM-LST komar.lst:601 N_GEN 0673 КОМАНДА 5600000000 000000 ДЗКВТО
// КОНД В’5600000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 5600000000000000
    emit_word(W_0379, f);
    // === SECTION: ДЗКЗ2 ===
    // --- WORD 0380 @ 000575 ---
// GENERATED/FROM-LST komar.lst:602 N_GEN 0674 КОМАНДА 6777000000 000000 ДЗКЗ2
// КОНД В’6777000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 6777000000000000
    emit_word(W_0380, f);
    // === SECTION: ЕЕ ===
    // --- WORD 0381 @ 000576 ---
// GENERATED/FROM-LST komar.lst:603 N_GEN 0675 КОМАНДА 0000000000 000356 ЕЕ КОНД
// В’0000000000000356’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000356
    emit_word(W_0381, f);
    // === SECTION: Е33161 ===
    // --- WORD 0382 @ 000577 ---
// GENERATED/FROM-LST komar.lst:604 N_GEN 0676 КОМАНДА 0000040000 177777 Е33161
// КОНД В’0000040000177777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000040000177777
    emit_word(W_0382, f);
    // === SECTION: СУТКИ ===
    // --- WORD 0383 @ 000600 ---
// GENERATED/FROM-LST komar.lst:605 N_GEN 0677 КОМАНДА 0000000020 365400 СУТКИ
// КОНД В’0000000020365400’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000020365400
    emit_word(W_0383, f);
    // === SECTION: МИНУТ5 ===
    // --- WORD 0384 @ 000601 ---
// GENERATED/FROM-LST komar.lst:606 N_GEN 0678 КОМАНДА 0000000000 035230 МИНУТ5
// КОНД В’0000000000035230’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000035230
    emit_word(W_0384, f);
    // === SECTION: ДЛМЕС ===
    // --- WORD 0385 @ 000602 ---
// GENERATED/FROM-LST komar.lst:607 N_GEN 0679 КОМАНДА 2524206210 210041 ДЛМЕС
// КОНД В’2524206210210041’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 2524206210210041
    emit_word(W_0385, f);
    // === SECTION: СБРКЛ ===
    // --- WORD 0386 @ 000603 ---
// GENERATED/FROM-LST komar.lst:608 N_GEN 0680 КОМАНДА 0000000000 211400 СБРКЛ
// КОНД В’0000000000211400’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000211400
    emit_word(W_0386, f);
    // === SECTION: КОНСТЧ ===
    // --- WORD 0387 @ 000604 ---
// GENERATED/FROM-LST komar.lst:609 N_GEN 0681 КОМАНДА 0000000002 600001 КОНСТЧ
// КОНД П’000-01’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000002600001
    emit_word(W_0387, f);
    // === SECTION: АДМАРХ ===
    // --- WORD 0388 @ 000605 ---
// GENERATED/FROM-LST komar.lst:610 N_GEN 0682 КОМАНДА 7356735600 000000 АДМАРХ
// КОНД В’7356735600000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7356735600000000
    emit_word(W_0388, f);
    // === SECTION: МАСКАЗ ===
    // --- WORD 0389 @ 000606 ---
// GENERATED/FROM-LST komar.lst:613 N_GEN 0685 КОМАНДА 0000000017 007777 МАСКАЗ
// КОНД В’0000000017007777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000017007777
    emit_word(W_0389, f);
    // === SECTION: МАСКАН ===
    // --- WORD 0390 @ 000607 ---
// GENERATED/FROM-LST komar.lst:614 N_GEN 0686 КОМАНДА 0360000000 007777 МАСКАН
// КОНД В’0360000000007777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0360000000007777
    emit_word(W_0390, f);
    // === SECTION: МАСКАК ===
    // --- WORD 0391 @ 000610 ---
// GENERATED/FROM-LST komar.lst:615 N_GEN 0687 КОМАНДА 0010370000 770000 МАСКАК
// КОНД В’0010370000770000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010370000770000
    emit_word(W_0391, f);
    // === SECTION: ЧТЗОНС ===
    // --- WORD 0392 @ 000611 ---
// GENERATED/FROM-LST komar.lst:616 N_GEN 0688 КОМАНДА 0010000000 400000 ЧТЗОНС
// КОНД В’0010000000400000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000400000
    emit_word(W_0392, f);
    // === SECTION: ЧТЗОНА ===
    // --- WORD 0393 @ 000612 ---
// GENERATED/FROM-LST komar.lst:617 N_GEN 0689 КОМАНДА 0010000000 320000 ЧТЗОНА
// КОНД В’0010000000320000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000320000
    emit_word(W_0393, f);
    // === SECTION: ЧТПЕРВ ===
    // --- WORD 0394 @ 000613 ---
// GENERATED/FROM-LST komar.lst:618 N_GEN 0690 КОМАНДА 0010000000 460000 ЧТПЕРВ
// КОНД В’0010000000460000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000460000
    emit_word(W_0394, f);
    // === SECTION: ЧТВТОР ===
    // --- WORD 0395 @ 000614 ---
// GENERATED/FROM-LST komar.lst:619 N_GEN 0691 КОМАНДА 0010000000 560000 ЧТВТОР
// КОНД В’0010000000560000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000560000
    emit_word(W_0395, f);
    // === SECTION: ЧТЗОНП ===
    // --- WORD 0396 @ 000615 ---
// GENERATED/FROM-LST komar.lst:620 N_GEN 0692 КОМАНДА 0010000000 410000 ЧТЗОНП
// КОНД В’0010000000410000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000410000
    emit_word(W_0396, f);
    // === SECTION: КУСЗП ===
    // --- WORD 0397 @ 000616 ---
// GENERATED/FROM-LST komar.lst:621 N_GEN 0693 КОМАНДА 0000000000 670000 КУСЗП
// КОНД В’0000000000670000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000670000
    emit_word(W_0397, f);
    // === SECTION: ИСОПТТ ===
    // --- WORD 0398 @ 000617 ---
// GENERATED/FROM-LST komar.lst:622 N_GEN 0694 КОМАНДА 0620000005 000007 ИСОПТТ
// КОНД В’0620000005000007’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0620000005000007
    emit_word(W_0398, f);
    // === SECTION: ПЧОПТТ ===
    // --- WORD 0399 @ 000620 ---
// GENERATED/FROM-LST komar.lst:623 N_GEN 0695 КОМАНДА 0400000004 000000 ПЧОПТТ
// КОНД В’0400000004000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0400000004000000
    emit_word(W_0399, f);
    // --- WORD 0400 @ 000621 ---
// GENERATED/FROM-LST komar.lst:624 N_GEN 0696 КОМАНДА 0003000040 000000 КОНД
// В’0003000040000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0003000040000000
    emit_word(W_0400, f);
    // === SECTION: ТЧК ===
    // --- WORD 0401 @ 000622 ---
// GENERATED/FROM-LST komar.lst:625 N_GEN 0697 КОМАНДА 0000000030 661416 ТЧК
// КОНД В’0000000030661416’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000030661416
    emit_word(W_0401, f);
    // === SECTION: ДРОБЬ ===
    // --- WORD 0402 @ 000623 ---
// GENERATED/FROM-LST komar.lst:626 N_GEN 0698 КОМАНДА 0000000030 661414 ДРОБЬ
// КОНД В’0000000030661414’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000030661414
    emit_word(W_0402, f);
    // === SECTION: ПРОПУС ===
    // --- WORD 0403 @ 000624 ---
// GENERATED/FROM-LST komar.lst:627 N_GEN 0699 КОМАНДА 3066154330 661417 ПРОПУС
// КОНД В’3066154330661417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3066154330661417
    emit_word(W_0403, f);
    // === SECTION: МАСКЗ ===
    // --- WORD 0404 @ 000625 ---
// GENERATED/FROM-LST komar.lst:628 N_GEN 0700 КОМАНДА 0020340701 603407 МАСКЗ
// КОНД П’177777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0020340701603407
    emit_word(W_0404, f);
    // === SECTION: ТНЕТОБ ===
    // --- WORD 0405 @ 000626 ---
// GENERATED/FROM-LST komar.lst:629 N_GEN 0701 КОМАНДА 0042644514 407456 ТНЕТОБ
// КОНД П’2НЕТ О’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644514407456
    emit_word(W_0405, f);
    // --- WORD 0406 @ 000627 ---
// GENERATED/FROM-LST komar.lst:630 N_GEN 0702 КОМАНДА 1022544014 231050 КОНД
// П’БЛАСТИ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1022544014231050
    emit_word(W_0406, f);
    // === SECTION: ТНЕТПР ===
    // --- WORD 0407 @ 000630 ---
// GENERATED/FROM-LST komar.lst:631 N_GEN 0703 КОМАНДА 0042644514 220055 ТНЕТПР
// КОНД П’2НЕСАН’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042644514220055
    emit_word(W_0407, f);
    // --- WORD 0408 @ 000631 ---
// GENERATED/FROM-LST komar.lst:632 N_GEN 0704 КОМАНДА 1243305013 426416 КОНД
// П’КЦИОН.’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1243305013426416
    emit_word(W_0408, f);
    // --- WORD 0409 @ 000632 ---
// GENERATED/FROM-LST komar.lst:633 N_GEN 0705 КОМАНДА 1102706114 431457 КОНД
// П’ДОСТУП’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102706114431457
    emit_word(W_0409, f);
    // === SECTION: НКЛЮ ===
    // --- WORD 0410 @ 000633 ---
// GENERATED/FROM-LST komar.lst:634 N_GEN 0706 КОМАНДА 0043105613 007417 НКЛЮ
// КОНД П’2ТОМ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043105613007417
    emit_word(W_0410, f);
    // --- WORD 0411 @ 000634 ---
// GENERATED/FROM-LST komar.lst:635 N_GEN 0707 КОМАНДА 0000000000 017417 КОНД
// В’0000000000017417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000017417
    emit_word(W_0411, f);
    // --- WORD 0412 @ 000635 ---
// GENERATED/FROM-LST komar.lst:636 N_GEN 0708 КОМАНДА 1343401610 407452 КОНД
// П’ОШ.В К’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1343401610407452
    emit_word(W_0412, f);
    // --- WORD 0413 @ 000636 ---
// GENERATED/FROM-LST komar.lst:637 N_GEN 0709 КОМАНДА 1263646711 210417 КОНД
// В’1263646711210417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1263646711210417
    emit_word(W_0413, f);
    // === SECTION: ДРВЛАД ===
    // --- WORD 0414 @ 000637 ---
// GENERATED/FROM-LST komar.lst:638 N_GEN 0710 КОМАНДА 0043105613 007417 ДРВЛАД
// КОНД П’2ТОМ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0043105613007417
    emit_word(W_0414, f);
    // --- WORD 0415 @ 000640 ---
// GENERATED/FROM-LST komar.lst:639 N_GEN 0711 КОМАНДА 0000000000 017417 КОНД
// В’0000000000017417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000017417
    emit_word(W_0415, f);
    // --- WORD 0416 @ 000641 ---
// GENERATED/FROM-LST komar.lst:640 N_GEN 0712 КОМАНДА 1563144613 424421 КОНД
// В’1563144613424421’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1563144613424421
    emit_word(W_0416, f);
    // === SECTION: ПОДТОМ ===
    // --- WORD 0417 @ 000642 ---
// GENERATED/FROM-LST komar.lst:641 N_GEN 0713 КОМАНДА 0000000000 017417 ПОДТОМ
// КОНД В’0000000000017417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000017417
    emit_word(W_0417, f);
    // === SECTION: УСТСРЧ ===
    // --- WORD 0418 @ 000643 ---
// GENERATED/FROM-LST komar.lst:642 N_GEN 0714 КОМАНДА 0023146114 407061 УСТСРЧ
// КОНД П’1УСТ.С’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0023146114407061
    emit_word(W_0418, f);
    // --- WORD 0419 @ 000644 ---
// GENERATED/FROM-LST komar.lst:643 N_GEN 0715 КОМАНДА 1402706713 227017 КОНД
// П’РОЧНО ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402706713227017
    emit_word(W_0419, f);
    // --- WORD 0420 @ 000645 ---
// GENERATED/FROM-LST komar.lst:644 N_GEN 0716 КОМАНДА 0363105613 007417 КОНД П’
// ТОМ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0363105613007417
    emit_word(W_0420, f);
    // --- WORD 0421 @ 000646 ---
// GENERATED/FROM-LST komar.lst:645 N_GEN 0717 КОМАНДА 0000000000 017417 КОНД
// В’0000000000017417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000017417
    emit_word(W_0421, f);
    // --- WORD 0422 @ 000647 ---
// GENERATED/FROM-LST komar.lst:646 N_GEN 0718 КОМАНДА 1240700000 010417 КОНД
// В’1240700000010417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240700000010417
    emit_word(W_0422, f);
    // === SECTION: ДЛЯКАН ===
    // --- WORD 0423 @ 000650 ---
// GENERATED/FROM-LST komar.lst:647 N_GEN 0719 КОМАНДА 1240700000 010417 ДЛЯКАН
// КОНД В’1240700000010417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1240700000010417
    emit_word(W_0423, f);
    // === SECTION: ТГОРЛО ===
    // --- WORD 0424 @ 000651 ---
// GENERATED/FROM-LST komar.lst:648 N_GEN 0720 КОМАНДА 1062706012 627017 ТГОРЛО
// КОНД П’ГОРЛО ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1062706012627017
    emit_word(W_0424, f);
    // --- WORD 0425 @ 000652 ---
// GENERATED/FROM-LST komar.lst:649 N_GEN 0721 КОМАНДА 1003006503 410417 КОНД
// В’1003006503410417’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003006503410417
    emit_word(W_0425, f);
    // === SECTION: ТОШМД ===
    // --- WORD 0426 @ 000653 ---
// GENERATED/FROM-LST komar.lst:650 N_GEN 0722 КОМАНДА 0042006015 217462 ТОШМД
// КОНД В’0042006015217462’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0042006015217462
    emit_word(W_0426, f);
    // === SECTION: МДЛЯТ ===
    // --- WORD 0427 @ 000654 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0427, f);
    // === SECTION: МДЛЯЗ ===
    // --- WORD 0428 @ 000655 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0428, f);
    // === SECTION: МДЛЯОШ ===
    // --- WORD 0429 @ 000656 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0429, f);
    // === SECTION: ДЛЯТ ===
    // --- WORD 0430 @ 000657 ---
// GENERATED/FROM-LST komar.lst:654 N_GEN 0726 КОМАНДА 0340000000 000013 ДЛЯТ
// КОНД П’.0000-’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0340000000000013
    emit_word(W_0430, f);
    // === SECTION: ТОШЗЧ ===
    // --- WORD 0431 @ 000660 ---
// GENERATED/FROM-LST komar.lst:655 N_GEN 0727 КОМАНДА 0362707011 627777 ТОШЗЧ
// КОНД В’0362707011627777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707011627777
    emit_word(W_0431, f);
    // --- WORD 0432 @ 000661 ---
// GENERATED/FROM-LST komar.lst:656 N_GEN 0728 КОМАНДА 0362707015 631377 КОНД
// В’0362707015631377’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0362707015631377
    emit_word(W_0432, f);
    // --- WORD 0433 @ 000662 ---
// GENERATED/FROM-LST komar.lst:657 N_GEN 0729 КОМАНДА 1102247012 032060 КОНД
// П’ДЕШИФР’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1102247012032060
    emit_word(W_0433, f);
    // --- WORD 0434 @ 000663 ---
// GENERATED/FROM-LST komar.lst:658 N_GEN 0730 КОМАНДА 02 00 31016  КОНК  П’АТ.’
// GENERATED/FROM-LST komar.lst:659 N_GEN 0731 КОМАНДА 00 00 00700 ДК ’0’,D00700
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1003101600000700
    emit_word(W_0434, f);
    // === SECTION: ИПЗСОБ ===
    // --- WORD 0435 @ 000664 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0435, f);
    // --- WORD 0436 @ 000665 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0436, f);
    // --- WORD 0437 @ 000666 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0437, f);
    // --- WORD 0438 @ 000667 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0438, f);
    // --- WORD 0439 @ 000670 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0439, f);
    // --- WORD 0440 @ 000671 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0440, f);
    // --- WORD 0441 @ 000672 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0441, f);
    // --- WORD 0442 @ 000673 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0442, f);
    // --- WORD 0443 @ 000674 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0443, f);
    // --- WORD 0444 @ 000675 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0444, f);
    // --- WORD 0445 @ 000676 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0445, f);
    // === SECTION: D00677 ===
    // --- WORD 0446 @ 000677 ---
// GENERATED/FROM-LST komar.lst:661 N_GEN 0733 КОМАНДА 00 30 00064 D00677 ДК
// ’30’,G00060+4
// GENERATED/FROM-LST komar.lst:662 N_GEN 0734 КОМАНДА 00 00 00677 КОНК
// А(D00677)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0300006400000677
    emit_word(W_0446, f);
    // === SECTION: D00700 ===
    // --- WORD 0447 @ 000700 ---
// GENERATED/FROM-LST komar.lst:663 N_GEN 0735 КОМАНДА 0000000000 300001 D00700
// КОНД В’0000000000300001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000300001
    emit_word(W_0447, f);
    // --- WORD 0448 @ 000701 ---
// GENERATED/FROM-LST komar.lst:666 N_GEN 0736 КОМАНДА 1202641516 017401 КОНД
// В’1202641516017401’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202641516017401
    emit_word(W_0448, f);
    // --- WORD 0449 @ 000702 ---
// GENERATED/FROM-LST komar.lst:667 N_GEN 0737 КОМАНДА 03 02 25041  КОНК  П’СКБ’
// GENERATED/FROM-LST komar.lst:668 N_GEN 0738 КОМАНДА 00 00 00770 КОНК
// А(D00770)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1422504100000770
    emit_word(W_0449, f);
    // --- WORD 0450 @ 000703 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0450, f);
    // --- WORD 0451 @ 000704 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0451, f);
    // --- WORD 0452 @ 000705 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0452, f);
    // --- WORD 0453 @ 000706 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0453, f);
    // --- WORD 0454 @ 000707 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0454, f);
    // --- WORD 0455 @ 000710 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0455, f);
    // --- WORD 0456 @ 000711 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0456, f);
    // --- WORD 0457 @ 000712 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0457, f);
    // --- WORD 0458 @ 000713 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0458, f);
    // --- WORD 0459 @ 000714 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0459, f);
    // --- WORD 0460 @ 000715 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0460, f);
    // --- WORD 0461 @ 000716 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0461, f);
    // --- WORD 0462 @ 000717 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0462, f);
    // --- WORD 0463 @ 000720 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0463, f);
    // --- WORD 0464 @ 000721 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0464, f);
    // --- WORD 0465 @ 000722 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0465, f);
    // --- WORD 0466 @ 000723 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0466, f);
    // --- WORD 0467 @ 000724 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0467, f);
    // --- WORD 0468 @ 000725 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0468, f);
    // --- WORD 0469 @ 000726 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0469, f);
    // --- WORD 0470 @ 000727 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0470, f);
    // --- WORD 0471 @ 000730 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0471, f);
    // --- WORD 0472 @ 000731 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0472, f);
    // --- WORD 0473 @ 000732 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0473, f);
    // --- WORD 0474 @ 000733 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0474, f);
    // --- WORD 0475 @ 000734 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0475, f);
    // --- WORD 0476 @ 000735 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0476, f);
    // --- WORD 0477 @ 000736 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0477, f);
    // --- WORD 0478 @ 000737 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0478, f);
    // --- WORD 0479 @ 000740 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0479, f);
    // --- WORD 0480 @ 000741 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0480, f);
    // --- WORD 0481 @ 000742 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0481, f);
    // --- WORD 0482 @ 000743 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0482, f);
    // --- WORD 0483 @ 000744 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0483, f);
    // --- WORD 0484 @ 000745 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0484, f);
    // --- WORD 0485 @ 000746 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0485, f);
    // --- WORD 0486 @ 000747 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0486, f);
    // --- WORD 0487 @ 000750 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0487, f);
    // --- WORD 0488 @ 000751 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0488, f);
    // --- WORD 0489 @ 000752 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0489, f);
    // --- WORD 0490 @ 000753 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0490, f);
    // --- WORD 0491 @ 000754 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0491, f);
    // --- WORD 0492 @ 000755 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0492, f);
    // --- WORD 0493 @ 000756 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0493, f);
    // --- WORD 0494 @ 000757 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0494, f);
    // --- WORD 0495 @ 000760 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0495, f);
    // --- WORD 0496 @ 000761 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0496, f);
    // --- WORD 0497 @ 000762 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0497, f);
    // === SECTION: D00763 ===
    // --- WORD 0498 @ 000763 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0498, f);
    // === SECTION: D00764 ===
    // --- WORD 0499 @ 000764 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0499, f);
    // === SECTION: D00765 ===
    // --- WORD 0500 @ 000765 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0500, f);
    // === SECTION: D00766 ===
    // --- WORD 0501 @ 000766 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0501, f);
    // === SECTION: D00767 ===
    // --- WORD 0502 @ 000767 ---
// GENERATED/FROM-LST komar.lst:674 N_GEN 0744 КОМАНДА 0000002200 000000 D00767
// КОНД В’0000002200000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000002200000000
    emit_word(W_0502, f);
    // === SECTION: D00770 ===
    // --- WORD 0503 @ 000770 ---
// GENERATED/FROM-LST komar.lst:675 N_GEN 0745 КОМАНДА 0000002200 000001 D00770
// КОНД В’0000002200000001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000002200000001
    emit_word(W_0503, f);
    // --- WORD 0504 @ 000771 ---
// GENERATED/FROM-LST komar.lst:676 N_GEN 0746 КОМАНДА 1602504012 635017 КОНД
// П’ШКАЛЫ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1602504012635017
    emit_word(W_0504, f);
    // --- WORD 0505 @ 000772 ---
// GENERATED/FROM-LST komar.lst:677 N_GEN 0747 КОМАНДА 02 30 27055  КОНК  П’МОН’
// GENERATED/FROM-LST komar.lst:678 N_GEN 0748 КОМАНДА 00 00 00775 КОНК
// А(D00775)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1302705500000775
    emit_word(W_0505, f);
    // === SECTION: D00773 ===
    // --- WORD 0506 @ 000773 ---
// GENERATED/FROM-LST komar.lst:679 N_GEN 0749 КОМАНДА 0000000000 200001 D00773
// КОНД П’000101’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000200001
    emit_word(W_0506, f);
    // === SECTION: D00774 ===
    // --- WORD 0507 @ 000774 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0507, f);
    // === SECTION: D00775 ===
    // --- WORD 0508 @ 000775 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0508, f);
    // --- WORD 0509 @ 000776 ---
// GENERATED/FROM-LST komar.lst:682 N_GEN 0752 КОМАНДА 1062706012 627017 КОНД
// П’ГОРЛО ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1062706012627017
    emit_word(W_0509, f);
    // --- WORD 0510 @ 000777 ---
// GENERATED/FROM-LST komar.lst:683 N_GEN 0753 КОМАНДА 00 36 07417  КОНК  П’   ’
// GENERATED/FROM-LST komar.lst:684 N_GEN 0754 КОМАНДА 00 00 01027 КОНК
// А(D01027)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700001027
    emit_word(W_0510, f);
    // === SECTION: ЗАДАЧИ ===
    // --- WORD 0511 @ 001000 ---
// GENERATED/FROM-LST komar.lst:685 N_GEN 0755 КОМАНДА 0006000000 000061 ЗАДАЧИ
// КОНД В’0006000000000061’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0006000000000061
    emit_word(W_0511, f);
    // --- WORD 0512 @ 001001 ---
// GENERATED/FROM-LST komar.lst:686 N_GEN 0756 КОМАНДА 0005000000 000062 КОНД
// В’0005000000000062’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0005000000000062
    emit_word(W_0512, f);
    // --- WORD 0513 @ 001002 ---
// GENERATED/FROM-LST komar.lst:687 N_GEN 0757 КОМАНДА 0004000000 000063 КОНД
// П’0F000У’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0004000000000063
    emit_word(W_0513, f);
    // --- WORD 0514 @ 001003 ---
// GENERATED/FROM-LST komar.lst:688 N_GEN 0758 КОМАНДА 0200000000 000040 КОНД
// П’80000А’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200000000000040
    emit_word(W_0514, f);
    // --- WORD 0515 @ 001004 ---
// GENERATED/FROM-LST komar.lst:689 N_GEN 0759 КОМАНДА 0200000000 000060 КОНД
// П’80000Р’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0200000000000060
    emit_word(W_0515, f);
    // --- WORD 0516 @ 001005 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0516, f);
    // --- WORD 0517 @ 001006 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0517, f);
    // --- WORD 0518 @ 001007 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0518, f);
    // --- WORD 0519 @ 001010 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0519, f);
    // --- WORD 0520 @ 001011 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0520, f);
    // --- WORD 0521 @ 001012 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0521, f);
    // --- WORD 0522 @ 001013 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0522, f);
    // --- WORD 0523 @ 001014 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0523, f);
    // --- WORD 0524 @ 001015 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0524, f);
    // --- WORD 0525 @ 001016 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0525, f);
    // --- WORD 0526 @ 001017 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0526, f);
    // --- WORD 0527 @ 001020 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0527, f);
    // --- WORD 0528 @ 001021 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0528, f);
    // --- WORD 0529 @ 001022 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0529, f);
    // --- WORD 0530 @ 001023 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0530, f);
    // === SECTION: D01024 ===
    // --- WORD 0531 @ 001024 ---
// GENERATED/FROM-LST komar.lst:691 N_GEN 0761 КОМАНДА 0177776000 000000 D01024
// КОНД В’0177776000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0177776000000000
    emit_word(W_0531, f);
    // === SECTION: D01025 ===
    // --- WORD 0532 @ 001025 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0532, f);
    // --- WORD 0533 @ 001026 ---
// GENERATED/FROM-LST komar.lst:693 N_GEN 0763 КОМАНДА 0600000000 000000 КОНД
// В’0600000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0600000000000000
    emit_word(W_0533, f);
    // === SECTION: D01027 ===
    // --- WORD 0534 @ 001027 ---
// GENERATED/FROM-LST komar.lst:694 N_GEN 0764 КОМАНДА 4000000000 000000 D01027
// КОНД В’4000000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000000
    emit_word(W_0534, f);
    // --- WORD 0535 @ 001030 ---
// GENERATED/FROM-LST komar.lst:695 N_GEN 0765 КОМАНДА 1403701713 027055 КОНД
// П’РЯ МОН’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403701713027055
    emit_word(W_0535, f);
    // --- WORD 0536 @ 001031 ---
// GENERATED/FROM-LST komar.lst:696 N_GEN 0766 КОМАНДА 02 20 31016  КОНК  П’ИТ.’
// GENERATED/FROM-LST komar.lst:697 N_GEN 0767 КОМАНДА 00 00 01044 ДК
// ’0’,ФЛАГАВ+1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1203101600001044
    emit_word(W_0536, f);
    // === SECTION: D01032 ===
    // --- WORD 0537 @ 001032 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0537, f);
    // === SECTION: D01033 ===
    // --- WORD 0538 @ 001033 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0538, f);
    // === SECTION: D01034 ===
    // --- WORD 0539 @ 001034 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0539, f);
    // === SECTION: D01035 ===
    // --- WORD 0540 @ 001035 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0540, f);
    // === SECTION: D01036 ===
    // --- WORD 0541 @ 001036 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0541, f);
    // === SECTION: D01037 ===
    // --- WORD 0542 @ 001037 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0542, f);
    // === SECTION: D01040 ===
    // --- WORD 0543 @ 001040 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0543, f);
    // === SECTION: ГУС ===
    // --- WORD 0544 @ 001041 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0544, f);
    // === SECTION: ФЛАГПЛ ===
    // --- WORD 0545 @ 001042 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0545, f);
    // === SECTION: ФЛАГАВ ===
    // --- WORD 0546 @ 001043 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0546, f);
    // --- WORD 0547 @ 001044 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0547, f);
    // --- WORD 0548 @ 001045 ---
// GENERATED/FROM-LST komar.lst:708 N_GEN 0778 КОМАНДА 1362006002 630072 КОНД
// П’ПАР-РЫ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1362006002630072
    emit_word(W_0548, f);
    // --- WORD 0549 @ 001046 ---
// GENERATED/FROM-LST komar.lst:709 N_GEN 0779 КОМАНДА 00 32 21060  КОНК  П’,ВР’
// GENERATED/FROM-LST komar.lst:710 N_GEN 0780 КОМАНДА 00 00 01104 ДК
// ’0’,ВЛЭВМ+1
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0322106000001104
    emit_word(W_0549, f);
    // === SECTION: D01047 ===
    // --- WORD 0550 @ 001047 ---
// GENERATED/FROM-LST komar.lst:711 N_GEN 0781 КОМАНДА 7777777700 000226 D01047
// КОНД В’7777777700000226’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777777700000226
    emit_word(W_0550, f);
    // === SECTION: МДВВОД ===
    // --- WORD 0551 @ 001050 ---
// GENERATED/FROM-LST komar.lst:712 N_GEN 0782 КОМАНДА 4077000000 200000 МДВВОД
// КОНД В’4077000000200000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4077000000200000
    emit_word(W_0551, f);
    // === SECTION: МДКВВ ===
    // --- WORD 0552 @ 001051 ---
// GENERATED/FROM-LST komar.lst:713 N_GEN 0783 КОМАНДА 4277000000 000000 МДКВВ
// КОНД В’4277000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4277000000000000
    emit_word(W_0552, f);
    // === SECTION: МДАРХ ===
    // --- WORD 0553 @ 001052 ---
// GENERATED/FROM-LST komar.lst:714 N_GEN 0784 КОМАНДА 3277000000 000000 МДАРХ
// КОНД В’3277000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3277000000000000
    emit_word(W_0553, f);
    // === SECTION: МДДУБ ===
    // --- WORD 0554 @ 001053 ---
// GENERATED/FROM-LST komar.lst:715 N_GEN 0785 КОМАНДА 3377000000 000000 МДДУБ
// КОНД В’3377000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 3377000000000000
    emit_word(W_0554, f);
    // === SECTION: МДБУЗ ===
    // --- WORD 0555 @ 001054 ---
// GENERATED/FROM-LST komar.lst:716 N_GEN 0786 КОМАНДА 4477000000 000000 МДБУЗ
// КОНД В’4477000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4477000000000000
    emit_word(W_0555, f);
    // === SECTION: ЧТБУЗ ===
    // --- WORD 0556 @ 001055 ---
// GENERATED/FROM-LST komar.lst:717 N_GEN 0787 КОМАНДА 0010000000 440000 ЧТБУЗ
// КОНД В’0010000000440000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000440000
    emit_word(W_0556, f);
    // === SECTION: ШКЭВМ ===
    // --- WORD 0557 @ 001056 ---
// GENERATED/FROM-LST komar.lst:718 N_GEN 0788 КОМАНДА 0000000000 037600 ШКЭВМ
// КОНД В’0000000000037600’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000037600
    emit_word(W_0557, f);
    // === SECTION: ШКУТИП ===
    // --- WORD 0558 @ 001057 ---
// GENERATED/FROM-LST komar.lst:719 N_GEN 0789 КОМАНДА 7400000000 000000 ШКУТИП
// КОНД В’7400000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7400000000000000
    emit_word(W_0558, f);
    // === SECTION: ГРУБА ===
    // --- WORD 0559 @ 001060 ---
// GENERATED/FROM-LST komar.lst:720 N_GEN 0790 КОМАНДА 7400000000 000000 ГРУБА
// КОНД В’7400000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7400000000000000
    emit_word(W_0559, f);
    // === SECTION: ИНТЧТ ===
    // --- WORD 0560 @ 001061 ---
// GENERATED/FROM-LST komar.lst:722 N_GEN 0792 КОМАНДА 0000000000 000372 ИНТЧТ
// КОНД В’0000000000000372’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000372
    emit_word(W_0560, f);
    // === SECTION: ИНТСТ ===
    // --- WORD 0561 @ 001062 ---
// GENERATED/FROM-LST komar.lst:723 N_GEN 0793 КОМАНДА 0000000000 072460 ИНТСТ
// КОНД В’0000000000072460’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0561, f);
    // === SECTION: ИНТВТ ===
    // --- WORD 0562 @ 001063 ---
// GENERATED/FROM-LST komar.lst:724 N_GEN 0794 КОМАНДА 0000000000 072460 ИНТВТ
// КОНД В’0000000000072460’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0562, f);
    // === SECTION: СРОКХР ===
    // --- WORD 0563 @ 001064 ---
// GENERATED/FROM-LST komar.lst:725 N_GEN 0795 КОМАНДА 0000000000 000003 СРОКХР
// КОНД П’000003’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_0563, f);
    // === SECTION: ОБЩШИФ ===
    // --- WORD 0564 @ 001065 ---
// GENERATED/FROM-LST komar.lst:726 N_GEN 0796 КОМАНДА 4631463100 000000 ОБЩШИФ
// КОНД В’4631463100000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4631463100000000
    emit_word(W_0564, f);
    // === SECTION: ОБЩШИ ===
    // --- WORD 0565 @ 001066 ---
// GENERATED/FROM-LST komar.lst:727 N_GEN 0797 КОМАНДА 0000023100 000000 ОБЩШИ
// КОНД В’0000023100000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000023100000000
    emit_word(W_0565, f);
    // === SECTION: ОБЩШ ===
    // --- WORD 0566 @ 001067 ---
// GENERATED/FROM-LST komar.lst:728 N_GEN 0798 КОМАНДА 0000035600 000000 ОБЩШ
// КОНД В’0000035600000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000035600000000
    emit_word(W_0566, f);
    // === SECTION: МАХL ===
    // --- WORD 0567 @ 001070 ---
// GENERATED/FROM-LST komar.lst:731 N_GEN 0799 КОМАНДА 0000000000 001740 МАХL
// КОНД В’0000000000001740’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000001740
    emit_word(W_0567, f);
    // === SECTION: НАЧКТ ===
    // --- WORD 0568 @ 001071 ---
// GENERATED/FROM-LST komar.lst:732 N_GEN 0800 КОМАНДА 0000000000 000001 НАЧКТ
// КОНД П’000001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000001
    emit_word(W_0568, f);
    // === SECTION: ИНТКТ ===
    // --- WORD 0569 @ 001072 ---
// GENERATED/FROM-LST komar.lst:733 N_GEN 0801 КОМАНДА 0000000000 072460 ИНТКТ
// КОНД В’0000000000072460’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000072460
    emit_word(W_0569, f);
    // === SECTION: ГОД ===
    // --- WORD 0570 @ 001073 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0570, f);
    // === SECTION: ВРЕМЯ ===
    // --- WORD 0571 @ 001074 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0571, f);
    // === SECTION: ВРЕМЧТ ===
    // --- WORD 0572 @ 001075 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0572, f);
    // === SECTION: ВРЕМСТ ===
    // --- WORD 0573 @ 001076 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0573, f);
    // === SECTION: ВРЕМВТ ===
    // --- WORD 0574 @ 001077 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0574, f);
    // === SECTION: ФЛАГОШ ===
    // --- WORD 0575 @ 001100 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0575, f);
    // === SECTION: ФЛОШИ ===
    // --- WORD 0576 @ 001101 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0576, f);
    // === SECTION: ВРЕМКТ ===
    // --- WORD 0577 @ 001102 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0577, f);
    // === SECTION: ВЛЭВМ ===
    // --- WORD 0578 @ 001103 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0578, f);
    // --- WORD 0579 @ 001104 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0579, f);
    // --- WORD 0580 @ 001105 ---
// GENERATED/FROM-LST komar.lst:743 N_GEN 0811 КОМАНДА 1242006210 025456 КОНД
// П’КАТАЛО’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1242006210025456
    emit_word(W_0580, f);
    // --- WORD 0581 @ 001106 ---
// GENERATED/FROM-LST komar.lst:744 N_GEN 0812 КОМАНДА 02 06 24017  КОНК  П’ГИ ’
// GENERATED/FROM-LST komar.lst:745 N_GEN 0813 КОМАНДА 10 00 01141 ДК
// ’0’,КЛКОБ(М10)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1062401740001141
    emit_word(W_0581, f);
    // === SECTION: ЧТКВВ ===
    // --- WORD 0582 @ 001107 ---
// GENERATED/FROM-LST komar.lst:746 N_GEN 0814 КОМАНДА 0010230000 420536 ЧТКВВ
// КОНД В’0010230000420536’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010230000420536
    emit_word(W_0582, f);
    // === SECTION: ЧТ545 ===
    // --- WORD 0583 @ 001110 ---
// GENERATED/FROM-LST komar.lst:747 N_GEN 0815 КОМАНДА 0010000000 410545 ЧТ545
// КОНД В’0010000000410545’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000410545
    emit_word(W_0583, f);
    // === SECTION: ЧТБК ===
    // --- WORD 0584 @ 001111 ---
// GENERATED/FROM-LST komar.lst:748 N_GEN 0816 КОМАНДА 0010000000 410546 ЧТБК
// КОНД В’0010000000410546’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000410546
    emit_word(W_0584, f);
    // === SECTION: МАСБОП ===
    // --- WORD 0585 @ 001112 ---
// GENERATED/FROM-LST komar.lst:749 N_GEN 0817 КОМАНДА 7757000000 000000 МАСБОП
// КОНД В’7757000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7757000000000000
    emit_word(W_0585, f);
    // === SECTION: МАСКВВ ===
    // --- WORD 0586 @ 001113 ---
// GENERATED/FROM-LST komar.lst:750 N_GEN 0818 КОМАНДА 7730007770 377777 МАСКВВ
// КОНД В’7730007770377777’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7730007770377777
    emit_word(W_0586, f);
    // === SECTION: ЧТСЛУЖ ===
    // --- WORD 0587 @ 001114 ---
// GENERATED/FROM-LST komar.lst:752 N_GEN 0820 КОМАНДА 0010210000 320000 ЧТСЛУЖ
// КОНД В’0010210000320000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010210000320000
    emit_word(W_0587, f);
    // === SECTION: КЛКЛЮЧ ===
    // --- WORD 0588 @ 001115 ---
// GENERATED/FROM-LST komar.lst:753 N_GEN 0821 КОМАНДА 0000000000 125240 КЛКЛЮЧ
// КОНД В’0000000000125240’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125240
    emit_word(W_0588, f);
    // === SECTION: ЧТГК ===
    // --- WORD 0589 @ 001116 ---
// GENERATED/FROM-LST komar.lst:754 N_GEN 0822 КОМАНДА 0010000000 320001 ЧТГК
// КОНД В’0010000000320001’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000320001
    emit_word(W_0589, f);
    // === SECTION: МАССС ===
    // --- WORD 0590 @ 001117 ---
// GENERATED/FROM-LST komar.lst:755 N_GEN 0823 КОМАНДА 0000000077 777577 МАССС
// КОНД В’0000000077777577’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777577
    emit_word(W_0590, f);
    // === SECTION: КНАЧКВ ===
    // --- WORD 0591 @ 001120 ---
// GENERATED/FROM-LST komar.lst:756 N_GEN 0824 КОМАНДА 0000000077 777437 КНАЧКВ
// КОНД В’0000000077777437’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000077777437
    emit_word(W_0591, f);
    // === SECTION: ЧLКВА ===
    // --- WORD 0592 @ 001121 ---
// GENERATED/FROM-LST komar.lst:757 N_GEN 0825 КОМАНДА 4000000000 000050 ЧLКВА
// КОНД В’4000000000000050’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000050
    emit_word(W_0592, f);
    // === SECTION: ЧLСВЯЗ ===
    // --- WORD 0593 @ 001122 ---
// GENERATED/FROM-LST komar.lst:758 N_GEN 0826 КОМАНДА 4000000000 000015 ЧLСВЯЗ
// КОНД В’4000000000000015’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000015
    emit_word(W_0593, f);
    // === SECTION: МПРИПО ===
    // --- WORD 0594 @ 001123 ---
// GENERATED/FROM-LST komar.lst:759 N_GEN 0827 КОМАНДА 7777761777 770000 МПРИПО
// КОНД В’7777761777770000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7777761777770000
    emit_word(W_0594, f);
    // === SECTION: КЛГК ===
    // --- WORD 0595 @ 001124 ---
// GENERATED/FROM-LST komar.lst:760 N_GEN 0828 КОМАНДА 0000000000 125241 КЛГК
// КОНД В’0000000000125241’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125241
    emit_word(W_0595, f);
    // === SECTION: ЧТКПР ===
    // --- WORD 0596 @ 001125 ---
// GENERATED/FROM-LST komar.lst:761 N_GEN 0829 КОМАНДА 0010000000 320002 ЧТКПР
// КОНД В’0010000000320002’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000320002
    emit_word(W_0596, f);
    // === SECTION: КЛКПР ===
    // --- WORD 0597 @ 001126 ---
// GENERATED/FROM-LST komar.lst:762 N_GEN 0830 КОМАНДА 0000000000 125242 КЛКПР
// КОНД В’0000000000125242’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125242
    emit_word(W_0597, f);
    // === SECTION: ЧТКБЮД ===
    // --- WORD 0598 @ 001127 ---
// GENERATED/FROM-LST komar.lst:763 N_GEN 0831 КОМАНДА 0010000000 320003 ЧТКБЮД
// КОНД В’0010000000320003’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000320003
    emit_word(W_0598, f);
    // === SECTION: БЮД1 ===
    // --- WORD 0599 @ 001130 ---
// GENERATED/FROM-LST komar.lst:764 N_GEN 0832 КОМАНДА 0000140000 000000 БЮД1
// КОНД П’030000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000140000000000
    emit_word(W_0599, f);
    // === SECTION: ЧLБЮД ===
    // --- WORD 0600 @ 001131 ---
// GENERATED/FROM-LST komar.lst:765 N_GEN 0833 КОМАНДА 4000000000 000005 ЧLБЮД
// КОНД В’4000000000000005’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000000000000005
    emit_word(W_0600, f);
    // === SECTION: КЛКБЮД ===
    // --- WORD 0601 @ 001132 ---
// GENERATED/FROM-LST komar.lst:766 N_GEN 0834 КОМАНДА 0000000000 125243 КЛКБЮД
// КОНД В’0000000000125243’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125243
    emit_word(W_0601, f);
    // === SECTION: ЧТТВТ ===
    // --- WORD 0602 @ 001133 ---
// GENERATED/FROM-LST komar.lst:767 N_GEN 0835 КОМАНДА 0010220000 320004 ЧТТВТ
// КОНД В’0010220000320004’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010220000320004
    emit_word(W_0602, f);
    // === SECTION: ЧТКБОБ ===
    // --- WORD 0603 @ 001134 ---
// GENERATED/FROM-LST komar.lst:768 N_GEN 0836 КОМАНДА 0010000000 320006 ЧТКБОБ
// КОНД В’0010000000320006’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000320006
    emit_word(W_0603, f);
    // === SECTION: КЛКБОБ ===
    // --- WORD 0604 @ 001135 ---
// GENERATED/FROM-LST komar.lst:769 N_GEN 0837 КОМАНДА 0000000000 125245 КЛКБОБ
// КОНД В’0000000000125245’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125245
    emit_word(W_0604, f);
    // === SECTION: ЧТККУС ===
    // --- WORD 0605 @ 001136 ---
// GENERATED/FROM-LST komar.lst:770 N_GEN 0838 КОМАНДА 0010210000 320007 ЧТККУС
// КОНД В’0010210000320007’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010210000320007
    emit_word(W_0605, f);
    // === SECTION: ЧТККУ2 ===
    // --- WORD 0606 @ 001137 ---
// GENERATED/FROM-LST komar.lst:771 N_GEN 0839 КОМАНДА 0010000000 330057 ЧТККУ2
// КОНД В’0010000000330057’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0010000000330057
    emit_word(W_0606, f);
    // === SECTION: ПАРАКК ===
    // --- WORD 0607 @ 001140 ---
// GENERATED/FROM-LST komar.lst:772 N_GEN 0840 КОМАНДА 0000340013 725246 ПАРАКК
// КОНД В’0000340013725246’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000340013725246
    emit_word(W_0607, f);
    // === SECTION: КЛКОБ ===
    // --- WORD 0608 @ 001141 ---
// GENERATED/FROM-LST komar.lst:773 N_GEN 0841 КОМАНДА 0000000000 125247 КЛКОБ
// КОНД В’0000000000125247’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000125247
    emit_word(W_0608, f);
    // --- WORD 0609 @ 001142 ---
// GENERATED/FROM-LST komar.lst:774 N_GEN 0842 КОМАНДА 1403701710 431014 КОНД
// П’РЯ ВТ/’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1403701710431014
    emit_word(W_0609, f);
    // --- WORD 0610 @ 001143 ---
// GENERATED/FROM-LST komar.lst:775 N_GEN 0843 КОМАНДА 02 04 35062  КОНК  П’ВЫТ’
// GENERATED/FROM-LST komar.lst:776 N_GEN 0844 КОМАНДА 00 00 01207 КОНК А(ИНФЗВ)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1043506200001207
    emit_word(W_0610, f);
    // === SECTION: ПОЛЕВВ ===
    // --- WORD 0611 @ 001144 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0611, f);
    // --- WORD 0612 @ 001145 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0612, f);
    // --- WORD 0613 @ 001146 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0613, f);
    // --- WORD 0614 @ 001147 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0614, f);
    // --- WORD 0615 @ 001150 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0615, f);
    // --- WORD 0616 @ 001151 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0616, f);
    // --- WORD 0617 @ 001152 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0617, f);
    // --- WORD 0618 @ 001153 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0618, f);
    // --- WORD 0619 @ 001154 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0619, f);
    // --- WORD 0620 @ 001155 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0620, f);
    // --- WORD 0621 @ 001156 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0621, f);
    // --- WORD 0622 @ 001157 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0622, f);
    // --- WORD 0623 @ 001160 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0623, f);
    // --- WORD 0624 @ 001161 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0624, f);
    // --- WORD 0625 @ 001162 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0625, f);
    // --- WORD 0626 @ 001163 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0626, f);
    // --- WORD 0627 @ 001164 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0627, f);
    // --- WORD 0628 @ 001165 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0628, f);
    // --- WORD 0629 @ 001166 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0629, f);
    // --- WORD 0630 @ 001167 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0630, f);
    // --- WORD 0631 @ 001170 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0631, f);
    // --- WORD 0632 @ 001171 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0632, f);
    // --- WORD 0633 @ 001172 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0633, f);
    // --- WORD 0634 @ 001173 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0634, f);
    // --- WORD 0635 @ 001174 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0635, f);
    // --- WORD 0636 @ 001175 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0636, f);
    // --- WORD 0637 @ 001176 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0637, f);
    // --- WORD 0638 @ 001177 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0638, f);
    // --- WORD 0639 @ 001200 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0639, f);
    // --- WORD 0640 @ 001201 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0640, f);
    // === SECTION: ПВТТОМ ===
    // --- WORD 0641 @ 001202 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0641, f);
    // === SECTION: ПСВЕВТ ===
    // --- WORD 0642 @ 001203 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0642, f);
    // === SECTION: ПЗГЛВТ ===
    // --- WORD 0643 @ 001204 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0643, f);
    // === SECTION: ПРАЗМ ===
    // --- WORD 0644 @ 001205 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0644, f);
    // === SECTION: ИНФЗА ===
    // --- WORD 0645 @ 001206 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0645, f);
    // === SECTION: ИНФЗВ ===
    // --- WORD 0646 @ 001207 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0646, f);
    // --- WORD 0647 @ 001210 ---
// GENERATED/FROM-LST komar.lst:784 N_GEN 0852 КОМАНДА 1202746003 607417 КОНД
// П’ИПР ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202746003607417
    emit_word(W_0647, f);
    // --- WORD 0648 @ 001211 ---
// GENERATED/FROM-LST komar.lst:785 N_GEN 0853 КОМАНДА 00 36 07417  КОНК  П’   ’
// GENERATED/FROM-LST komar.lst:786 N_GEN 0854 КОМАНДА 10 00 01711 ДК
// ’0’,РЕЖНАЧ-3(М10)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741740001711
    emit_word(W_0648, f);
    // === SECTION: ИПР ===
    // --- WORD 0649 @ 001212 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0649, f);
    // --- WORD 0650 @ 001213 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0650, f);
    // --- WORD 0651 @ 001214 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0651, f);
    // --- WORD 0652 @ 001215 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0652, f);
    // --- WORD 0653 @ 001216 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0653, f);
    // --- WORD 0654 @ 001217 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0654, f);
    // --- WORD 0655 @ 001220 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0655, f);
    // --- WORD 0656 @ 001221 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0656, f);
    // --- WORD 0657 @ 001222 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0657, f);
    // --- WORD 0658 @ 001223 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0658, f);
    // --- WORD 0659 @ 001224 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0659, f);
    // --- WORD 0660 @ 001225 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0660, f);
    // --- WORD 0661 @ 001226 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0661, f);
    // --- WORD 0662 @ 001227 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0662, f);
    // --- WORD 0663 @ 001230 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0663, f);
    // --- WORD 0664 @ 001231 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0664, f);
    // --- WORD 0665 @ 001232 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0665, f);
    // --- WORD 0666 @ 001233 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0666, f);
    // --- WORD 0667 @ 001234 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0667, f);
    // --- WORD 0668 @ 001235 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0668, f);
    // --- WORD 0669 @ 001236 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0669, f);
    // --- WORD 0670 @ 001237 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0670, f);
    // --- WORD 0671 @ 001240 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0671, f);
    // --- WORD 0672 @ 001241 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0672, f);
    // --- WORD 0673 @ 001242 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0673, f);
    // --- WORD 0674 @ 001243 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0674, f);
    // --- WORD 0675 @ 001244 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0675, f);
    // --- WORD 0676 @ 001245 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0676, f);
    // --- WORD 0677 @ 001246 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0677, f);
    // --- WORD 0678 @ 001247 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0678, f);
    // --- WORD 0679 @ 001250 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0679, f);
    // --- WORD 0680 @ 001251 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0680, f);
    // --- WORD 0681 @ 001252 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0681, f);
    // --- WORD 0682 @ 001253 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0682, f);
    // --- WORD 0683 @ 001254 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0683, f);
    // --- WORD 0684 @ 001255 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0684, f);
    // --- WORD 0685 @ 001256 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0685, f);
    // --- WORD 0686 @ 001257 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0686, f);
    // --- WORD 0687 @ 001260 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0687, f);
    // --- WORD 0688 @ 001261 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0688, f);
    // --- WORD 0689 @ 001262 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0689, f);
    // --- WORD 0690 @ 001263 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0690, f);
    // --- WORD 0691 @ 001264 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0691, f);
    // --- WORD 0692 @ 001265 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0692, f);
    // --- WORD 0693 @ 001266 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0693, f);
    // --- WORD 0694 @ 001267 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0694, f);
    // --- WORD 0695 @ 001270 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0695, f);
    // --- WORD 0696 @ 001271 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0696, f);
    // --- WORD 0697 @ 001272 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0697, f);
    // --- WORD 0698 @ 001273 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0698, f);
    // --- WORD 0699 @ 001274 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0699, f);
    // --- WORD 0700 @ 001275 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0700, f);
    // --- WORD 0701 @ 001276 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0701, f);
    // --- WORD 0702 @ 001277 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0702, f);
    // --- WORD 0703 @ 001300 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0703, f);
    // --- WORD 0704 @ 001301 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0704, f);
    // --- WORD 0705 @ 001302 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0705, f);
    // --- WORD 0706 @ 001303 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0706, f);
    // --- WORD 0707 @ 001304 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0707, f);
    // --- WORD 0708 @ 001305 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0708, f);
    // --- WORD 0709 @ 001306 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0709, f);
    // --- WORD 0710 @ 001307 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0710, f);
    // --- WORD 0711 @ 001310 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0711, f);
    // --- WORD 0712 @ 001311 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0712, f);
    // --- WORD 0713 @ 001312 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0713, f);
    // --- WORD 0714 @ 001313 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0714, f);
    // --- WORD 0715 @ 001314 ---
// GENERATED/FROM-LST komar.lst:788 N_GEN 0856 КОМАНДА 0500000040 000000 КОНД
// В’0500000040000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0500000040000000
    emit_word(W_0715, f);
    // --- WORD 0716 @ 001315 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0716, f);
    // --- WORD 0717 @ 001316 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0717, f);
    // --- WORD 0718 @ 001317 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0718, f);
    // --- WORD 0719 @ 001320 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0719, f);
    // --- WORD 0720 @ 001321 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0720, f);
    // --- WORD 0721 @ 001322 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0721, f);
    // --- WORD 0722 @ 001323 ---
// GENERATED/FROM-LST komar.lst:790 N_GEN 0858 КОМАНДА 0000000000 000005 КОНД
// П’000005’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000005
    emit_word(W_0722, f);
    // --- WORD 0723 @ 001324 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0723, f);
    // --- WORD 0724 @ 001325 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0724, f);
    // --- WORD 0725 @ 001326 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0725, f);
    // --- WORD 0726 @ 001327 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0726, f);
    // --- WORD 0727 @ 001330 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0727, f);
    // --- WORD 0728 @ 001331 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0728, f);
    // --- WORD 0729 @ 001332 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0729, f);
    // --- WORD 0730 @ 001333 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0730, f);
    // --- WORD 0731 @ 001334 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0731, f);
    // --- WORD 0732 @ 001335 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0732, f);
    // --- WORD 0733 @ 001336 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0733, f);
    // --- WORD 0734 @ 001337 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0734, f);
    // --- WORD 0735 @ 001340 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0735, f);
    // --- WORD 0736 @ 001341 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0736, f);
    // --- WORD 0737 @ 001342 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0737, f);
    // --- WORD 0738 @ 001343 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0738, f);
    // --- WORD 0739 @ 001344 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0739, f);
    // --- WORD 0740 @ 001345 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0740, f);
    // --- WORD 0741 @ 001346 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0741, f);
    // --- WORD 0742 @ 001347 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0742, f);
    // --- WORD 0743 @ 001350 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0743, f);
    // --- WORD 0744 @ 001351 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0744, f);
    // --- WORD 0745 @ 001352 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0745, f);
    // --- WORD 0746 @ 001353 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0746, f);
    // --- WORD 0747 @ 001354 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0747, f);
    // --- WORD 0748 @ 001355 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0748, f);
    // --- WORD 0749 @ 001356 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0749, f);
    // --- WORD 0750 @ 001357 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0750, f);
    // --- WORD 0751 @ 001360 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0751, f);
    // --- WORD 0752 @ 001361 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0752, f);
    // --- WORD 0753 @ 001362 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0753, f);
    // --- WORD 0754 @ 001363 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0754, f);
    // --- WORD 0755 @ 001364 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0755, f);
    // --- WORD 0756 @ 001365 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0756, f);
    // --- WORD 0757 @ 001366 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0757, f);
    // --- WORD 0758 @ 001367 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0758, f);
    // --- WORD 0759 @ 001370 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0759, f);
    // --- WORD 0760 @ 001371 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0760, f);
    // --- WORD 0761 @ 001372 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0761, f);
    // --- WORD 0762 @ 001373 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0762, f);
    // --- WORD 0763 @ 001374 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0763, f);
    // --- WORD 0764 @ 001375 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0764, f);
    // --- WORD 0765 @ 001376 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0765, f);
    // --- WORD 0766 @ 001377 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0766, f);
    // --- WORD 0767 @ 001400 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0767, f);
    // --- WORD 0768 @ 001401 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0768, f);
    // --- WORD 0769 @ 001402 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0769, f);
    // --- WORD 0770 @ 001403 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0770, f);
    // --- WORD 0771 @ 001404 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0771, f);
    // --- WORD 0772 @ 001405 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0772, f);
    // --- WORD 0773 @ 001406 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0773, f);
    // --- WORD 0774 @ 001407 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0774, f);
    // --- WORD 0775 @ 001410 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0775, f);
    // --- WORD 0776 @ 001411 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0776, f);
    // --- WORD 0777 @ 001412 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0777, f);
    // --- WORD 0778 @ 001413 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0778, f);
    // --- WORD 0779 @ 001414 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0779, f);
    // --- WORD 0780 @ 001415 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0780, f);
    // --- WORD 0781 @ 001416 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0781, f);
    // --- WORD 0782 @ 001417 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0782, f);
    // --- WORD 0783 @ 001420 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0783, f);
    // --- WORD 0784 @ 001421 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0784, f);
    // --- WORD 0785 @ 001422 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0785, f);
    // --- WORD 0786 @ 001423 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0786, f);
    // --- WORD 0787 @ 001424 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0787, f);
    // --- WORD 0788 @ 001425 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0788, f);
    // --- WORD 0789 @ 001426 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0789, f);
    // --- WORD 0790 @ 001427 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0790, f);
    // --- WORD 0791 @ 001430 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0791, f);
    // --- WORD 0792 @ 001431 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0792, f);
    // --- WORD 0793 @ 001432 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0793, f);
    // --- WORD 0794 @ 001433 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0794, f);
    // --- WORD 0795 @ 001434 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0795, f);
    // --- WORD 0796 @ 001435 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0796, f);
    // --- WORD 0797 @ 001436 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0797, f);
    // --- WORD 0798 @ 001437 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0798, f);
    // --- WORD 0799 @ 001440 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0799, f);
    // --- WORD 0800 @ 001441 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0800, f);
    // --- WORD 0801 @ 001442 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0801, f);
    // --- WORD 0802 @ 001443 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0802, f);
    // --- WORD 0803 @ 001444 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0803, f);
    // --- WORD 0804 @ 001445 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0804, f);
    // --- WORD 0805 @ 001446 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0805, f);
    // --- WORD 0806 @ 001447 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0806, f);
    // --- WORD 0807 @ 001450 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0807, f);
    // --- WORD 0808 @ 001451 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0808, f);
    // --- WORD 0809 @ 001452 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0809, f);
    // --- WORD 0810 @ 001453 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0810, f);
    // --- WORD 0811 @ 001454 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0811, f);
    // --- WORD 0812 @ 001455 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0812, f);
    // --- WORD 0813 @ 001456 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0813, f);
    // --- WORD 0814 @ 001457 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0814, f);
    // --- WORD 0815 @ 001460 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0815, f);
    // --- WORD 0816 @ 001461 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0816, f);
    // --- WORD 0817 @ 001462 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0817, f);
    // --- WORD 0818 @ 001463 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0818, f);
    // --- WORD 0819 @ 001464 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0819, f);
    // --- WORD 0820 @ 001465 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0820, f);
    // --- WORD 0821 @ 001466 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0821, f);
    // --- WORD 0822 @ 001467 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0822, f);
    // --- WORD 0823 @ 001470 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0823, f);
    // --- WORD 0824 @ 001471 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0824, f);
    // --- WORD 0825 @ 001472 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0825, f);
    // --- WORD 0826 @ 001473 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0826, f);
    // --- WORD 0827 @ 001474 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0827, f);
    // --- WORD 0828 @ 001475 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0828, f);
    // --- WORD 0829 @ 001476 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0829, f);
    // --- WORD 0830 @ 001477 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0830, f);
    // --- WORD 0831 @ 001500 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0831, f);
    // --- WORD 0832 @ 001501 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0832, f);
    // --- WORD 0833 @ 001502 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0833, f);
    // --- WORD 0834 @ 001503 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0834, f);
    // --- WORD 0835 @ 001504 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0835, f);
    // --- WORD 0836 @ 001505 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0836, f);
    // --- WORD 0837 @ 001506 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0837, f);
    // --- WORD 0838 @ 001507 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0838, f);
    // --- WORD 0839 @ 001510 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0839, f);
    // --- WORD 0840 @ 001511 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0840, f);
    // --- WORD 0841 @ 001512 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0841, f);
    // --- WORD 0842 @ 001513 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0842, f);
    // --- WORD 0843 @ 001514 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0843, f);
    // --- WORD 0844 @ 001515 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0844, f);
    // --- WORD 0845 @ 001516 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0845, f);
    // --- WORD 0846 @ 001517 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0846, f);
    // --- WORD 0847 @ 001520 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0847, f);
    // --- WORD 0848 @ 001521 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0848, f);
    // --- WORD 0849 @ 001522 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0849, f);
    // --- WORD 0850 @ 001523 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0850, f);
    // --- WORD 0851 @ 001524 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0851, f);
    // --- WORD 0852 @ 001525 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0852, f);
    // --- WORD 0853 @ 001526 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0853, f);
    // --- WORD 0854 @ 001527 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0854, f);
    // --- WORD 0855 @ 001530 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0855, f);
    // --- WORD 0856 @ 001531 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0856, f);
    // --- WORD 0857 @ 001532 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0857, f);
    // --- WORD 0858 @ 001533 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0858, f);
    // --- WORD 0859 @ 001534 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0859, f);
    // --- WORD 0860 @ 001535 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0860, f);
    // --- WORD 0861 @ 001536 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0861, f);
    // --- WORD 0862 @ 001537 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0862, f);
    // --- WORD 0863 @ 001540 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0863, f);
    // --- WORD 0864 @ 001541 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0864, f);
    // --- WORD 0865 @ 001542 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0865, f);
    // --- WORD 0866 @ 001543 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0866, f);
    // --- WORD 0867 @ 001544 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0867, f);
    // --- WORD 0868 @ 001545 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0868, f);
    // --- WORD 0869 @ 001546 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0869, f);
    // --- WORD 0870 @ 001547 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0870, f);
    // --- WORD 0871 @ 001550 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0871, f);
    // --- WORD 0872 @ 001551 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0872, f);
    // --- WORD 0873 @ 001552 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0873, f);
    // --- WORD 0874 @ 001553 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0874, f);
    // --- WORD 0875 @ 001554 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0875, f);
    // --- WORD 0876 @ 001555 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0876, f);
    // --- WORD 0877 @ 001556 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0877, f);
    // --- WORD 0878 @ 001557 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0878, f);
    // --- WORD 0879 @ 001560 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0879, f);
    // --- WORD 0880 @ 001561 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0880, f);
    // --- WORD 0881 @ 001562 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0881, f);
    // --- WORD 0882 @ 001563 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0882, f);
    // --- WORD 0883 @ 001564 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0883, f);
    // --- WORD 0884 @ 001565 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0884, f);
    // --- WORD 0885 @ 001566 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0885, f);
    // --- WORD 0886 @ 001567 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0886, f);
    // --- WORD 0887 @ 001570 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0887, f);
    // --- WORD 0888 @ 001571 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0888, f);
    // --- WORD 0889 @ 001572 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0889, f);
    // --- WORD 0890 @ 001573 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0890, f);
    // --- WORD 0891 @ 001574 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0891, f);
    // --- WORD 0892 @ 001575 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0892, f);
    // --- WORD 0893 @ 001576 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0893, f);
    // --- WORD 0894 @ 001577 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0894, f);
    // --- WORD 0895 @ 001600 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0895, f);
    // --- WORD 0896 @ 001601 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0896, f);
    // --- WORD 0897 @ 001602 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0897, f);
    // --- WORD 0898 @ 001603 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0898, f);
    // --- WORD 0899 @ 001604 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0899, f);
    // --- WORD 0900 @ 001605 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0900, f);
    // --- WORD 0901 @ 001606 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0901, f);
    // --- WORD 0902 @ 001607 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0902, f);
    // --- WORD 0903 @ 001610 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0903, f);
    // --- WORD 0904 @ 001611 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0904, f);
    // --- WORD 0905 @ 001612 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0905, f);
    // --- WORD 0906 @ 001613 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0906, f);
    // --- WORD 0907 @ 001614 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0907, f);
    // --- WORD 0908 @ 001615 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0908, f);
    // --- WORD 0909 @ 001616 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0909, f);
    // --- WORD 0910 @ 001617 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0910, f);
    // --- WORD 0911 @ 001620 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0911, f);
    // --- WORD 0912 @ 001621 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0912, f);
    // --- WORD 0913 @ 001622 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0913, f);
    // --- WORD 0914 @ 001623 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0914, f);
    // --- WORD 0915 @ 001624 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0915, f);
    // --- WORD 0916 @ 001625 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0916, f);
    // --- WORD 0917 @ 001626 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0917, f);
    // --- WORD 0918 @ 001627 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0918, f);
    // --- WORD 0919 @ 001630 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0919, f);
    // --- WORD 0920 @ 001631 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0920, f);
    // --- WORD 0921 @ 001632 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0921, f);
    // --- WORD 0922 @ 001633 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0922, f);
    // --- WORD 0923 @ 001634 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0923, f);
    // --- WORD 0924 @ 001635 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0924, f);
    // --- WORD 0925 @ 001636 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0925, f);
    // --- WORD 0926 @ 001637 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0926, f);
    // --- WORD 0927 @ 001640 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0927, f);
    // --- WORD 0928 @ 001641 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0928, f);
    // --- WORD 0929 @ 001642 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0929, f);
    // --- WORD 0930 @ 001643 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0930, f);
    // --- WORD 0931 @ 001644 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0931, f);
    // --- WORD 0932 @ 001645 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0932, f);
    // --- WORD 0933 @ 001646 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0933, f);
    // --- WORD 0934 @ 001647 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0934, f);
    // --- WORD 0935 @ 001650 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0935, f);
    // --- WORD 0936 @ 001651 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0936, f);
    // --- WORD 0937 @ 001652 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0937, f);
    // --- WORD 0938 @ 001653 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0938, f);
    // --- WORD 0939 @ 001654 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0939, f);
    // --- WORD 0940 @ 001655 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0940, f);
    // --- WORD 0941 @ 001656 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0941, f);
    // --- WORD 0942 @ 001657 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0942, f);
    // --- WORD 0943 @ 001660 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0943, f);
    // --- WORD 0944 @ 001661 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0944, f);
    // --- WORD 0945 @ 001662 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0945, f);
    // --- WORD 0946 @ 001663 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0946, f);
    // --- WORD 0947 @ 001664 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0947, f);
    // --- WORD 0948 @ 001665 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0948, f);
    // --- WORD 0949 @ 001666 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0949, f);
    // --- WORD 0950 @ 001667 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0950, f);
    // --- WORD 0951 @ 001670 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0951, f);
    // --- WORD 0952 @ 001671 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0952, f);
    // --- WORD 0953 @ 001672 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0953, f);
    // --- WORD 0954 @ 001673 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0954, f);
    // --- WORD 0955 @ 001674 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0955, f);
    // --- WORD 0956 @ 001675 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0956, f);
    // --- WORD 0957 @ 001676 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0957, f);
    // --- WORD 0958 @ 001677 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0958, f);
    // --- WORD 0959 @ 001700 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0959, f);
    // --- WORD 0960 @ 001701 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0960, f);
    // --- WORD 0961 @ 001702 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0961, f);
    // --- WORD 0962 @ 001703 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0962, f);
    // --- WORD 0963 @ 001704 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0963, f);
    // --- WORD 0964 @ 001705 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0964, f);
    // --- WORD 0965 @ 001706 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0965, f);
    // --- WORD 0966 @ 001707 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0966, f);
    // --- WORD 0967 @ 001710 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0967, f);
    // --- WORD 0968 @ 001711 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0968, f);
    // --- WORD 0969 @ 001712 ---
// GENERATED/FROM-LST komar.lst:792 N_GEN 0860 КОМАНДА 1402244612 026037 КОНД
// П’РЕЖИМ:’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402244612026037
    emit_word(W_0969, f);
    // --- WORD 0970 @ 001713 ---
// GENERATED/FROM-LST komar.lst:793 N_GEN 0861 КОМАНДА 02 32 06462  КОНК  П’Н,Т’
// GENERATED/FROM-LST komar.lst:796 N_GEN 0862 КОМАНДА 00 00 01720 КОНК
// А(ЗКРРАБ)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1320646200001720
    emit_word(W_0970, f);
    // === SECTION: РЕЖНАЧ ===
    // --- WORD 0971 @ 001714 ---
// GENERATED/FROM-LST komar.lst:797 N_GEN 0863 КОМАНДА 0000000020 240000 РЕЖНАЧ
// КОНД П’000GF0’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000020240000
    emit_word(W_0971, f);
    // === SECTION: ВНЕШРЖ ===
    // --- WORD 0972 @ 001715 ---
// GENERATED/FROM-LST komar.lst:798 N_GEN 0864 КОМАНДА 0000000045 100000 ВНЕШРЖ
// КОНД В’0000000045100000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000045100000
    emit_word(W_0972, f);
    // === SECTION: КЛИНЧ ===
    // --- WORD 0973 @ 001716 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0973, f);
    // === SECTION: РЕЖИМЫ ===
    // --- WORD 0974 @ 001717 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0974, f);
    // === SECTION: ЗКРРАБ ===
    // --- WORD 0975 @ 001720 ---
// GENERATED/FROM-LST komar.lst:801 N_GEN 0867 КОМАНДА 0600000000 000000 ЗКРРАБ
// КОНД В’0600000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0600000000000000
    emit_word(W_0975, f);
    // --- WORD 0976 @ 001721 ---
// GENERATED/FROM-LST komar.lst:802 N_GEN 0868 КОМАНДА 1023146411 230040 КОНД
// П’БУФЕРА’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023146411230040
    emit_word(W_0976, f);
    // --- WORD 0977 @ 001722 ---
// GENERATED/FROM-LST komar.lst:803 N_GEN 0869 КОМАНДА 00 36 07417  КОНК  П’   ’
// GENERATED/FROM-LST komar.lst:804 N_GEN 0870 КОМАНДА 00 00 01744 КОНК А(ЯЧЕNQ)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700001744
    emit_word(W_0977, f);
    // === SECTION: ТАБЛИС ===
    // --- WORD 0978 @ 001723 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0978, f);
    // --- WORD 0979 @ 001724 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0979, f);
    // --- WORD 0980 @ 001725 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0980, f);
    // --- WORD 0981 @ 001726 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0981, f);
    // --- WORD 0982 @ 001727 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0982, f);
    // --- WORD 0983 @ 001730 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0983, f);
    // --- WORD 0984 @ 001731 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0984, f);
    // --- WORD 0985 @ 001732 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0985, f);
    // --- WORD 0986 @ 001733 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0986, f);
    // --- WORD 0987 @ 001734 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0987, f);
    // --- WORD 0988 @ 001735 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0988, f);
    // --- WORD 0989 @ 001736 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0989, f);
    // === SECTION: ШКЛБУФ ===
    // --- WORD 0990 @ 001737 ---
// GENERATED/FROM-LST komar.lst:806 N_GEN 0872 КОМАНДА 7775000000 000000 ШКЛБУФ
// КОНД В’7775000000000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7775000000000000
    emit_word(W_0990, f);
    // === SECTION: ШКЛЗАН ===
    // --- WORD 0991 @ 001740 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0991, f);
    // === SECTION: ШКЛЕNQ ===
    // --- WORD 0992 @ 001741 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0992, f);
    // === SECTION: ШКЛЗП ===
    // --- WORD 0993 @ 001742 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0993, f);
    // === SECTION: ШЗПОСВ ===
    // --- WORD 0994 @ 001743 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0994, f);
    // === SECTION: ЯЧЕNQ ===
    // --- WORD 0995 @ 001744 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_0995, f);
    // --- WORD 0996 @ 001745 ---
// GENERATED/FROM-LST komar.lst:812 N_GEN 0878 КОМАНДА 1322246011 223450 КОНД
// П’НЕРЕЗИ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1322246011223450
    emit_word(W_0996, f);
    // --- WORD 0997 @ 001746 ---
// GENERATED/FROM-LST komar.lst:813 N_GEN 0879 КОМАНДА 02 10 07017  КОНК  П’Д. ’
// GENERATED/FROM-LST komar.lst:814 N_GEN 0880 КОМАНДА 00 00 01754 КОНК
// А(НОМНЕР)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1100701700001754
    emit_word(W_0997, f);
    // === SECTION: ТАБНЕР ===
    // --- WORD 0998 @ 001747 ---
// GENERATED/FROM-LST komar.lst:815 N_GEN 0881 КОМАНДА 0000000000 000501 ТАБНЕР
// КОНД П’00001G’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000501
    emit_word(W_0998, f);
    // --- WORD 0999 @ 001750 ---
// GENERATED/FROM-LST komar.lst:816 N_GEN 0882 КОМАНДА 0000000000 000724 КОНД
// В’0000000000000724’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000724
    emit_word(W_0999, f);
    // --- WORD 1000 @ 001751 ---
// GENERATED/FROM-LST komar.lst:817 N_GEN 0883 КОМАНДА 0000000000 000514 КОНД
// П’00001Z’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000514
    emit_word(W_1000, f);
    // --- WORD 1001 @ 001752 ---
// GENERATED/FROM-LST komar.lst:818 N_GEN 0884 КОМАНДА 0000000000 000757 КОНД
// В’0000000000000757’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000757
    emit_word(W_1001, f);
    // === SECTION: НЕРЕЗ ===
    // --- WORD 1002 @ 001753 ---
// GENERATED/FROM-LST komar.lst:819 N_GEN 0885 КОМАНДА 0000000000 000514 НЕРЕЗ
// КОНД П’00001Z’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000514
    emit_word(W_1002, f);
    // === SECTION: НОМНЕР ===
    // --- WORD 1003 @ 001754 ---
// GENERATED/FROM-LST komar.lst:820 N_GEN 0886 КОМАНДА 0000000000 000003 НОМНЕР
// КОНД П’000003’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000003
    emit_word(W_1003, f);
    // --- WORD 1004 @ 001755 ---
// GENERATED/FROM-LST komar.lst:821 N_GEN 0887 КОМАНДА 1023144703 607417 КОНД
// П’БУЗ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1023144703607417
    emit_word(W_1004, f);
    // --- WORD 1005 @ 001756 ---
// GENERATED/FROM-LST komar.lst:822 N_GEN 0888 КОМАНДА 00 36 07417  КОНК  П’   ’
// GENERATED/FROM-LST komar.lst:823 N_GEN 0889 КОМАНДА 00 00 01776 ДК
// ’0’,БУФБУЗ+11
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700001776
    emit_word(W_1005, f);
    // === SECTION: БУНОМП ===
    // --- WORD 1006 @ 001757 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1006, f);
    // === SECTION: БУБУЗ ===
    // --- WORD 1007 @ 001760 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1007, f);
    // === SECTION: БУБУЗА ===
    // --- WORD 1008 @ 001761 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1008, f);
    // === SECTION: БУБУЗБ ===
    // --- WORD 1009 @ 001762 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1009, f);
    // === SECTION: БУФБУЗ ===
    // --- WORD 1010 @ 001763 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1010, f);
    // --- WORD 1011 @ 001764 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1011, f);
    // --- WORD 1012 @ 001765 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1012, f);
    // --- WORD 1013 @ 001766 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1013, f);
    // --- WORD 1014 @ 001767 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1014, f);
    // --- WORD 1015 @ 001770 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1015, f);
    // --- WORD 1016 @ 001771 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1016, f);
    // --- WORD 1017 @ 001772 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1017, f);
    // --- WORD 1018 @ 001773 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1018, f);
    // --- WORD 1019 @ 001774 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1019, f);
    // --- WORD 1020 @ 001775 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1020, f);
    // --- WORD 1021 @ 001776 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1021, f);
    // --- WORD 1022 @ 001777 ---
// GENERATED/FROM-LST komar.lst:829 N_GEN 0895 КОМАНДА 0063241514 037054 КОНД
// П’3Х,РЯМ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0063241514037054
    emit_word(W_1022, f);
    // --- WORD 1023 @ 002000 ---
// GENERATED/FROM-LST komar.lst:830 N_GEN 0896 КОМАНДА 00 32 24060  КОНК  П’,ИР’
// GENERATED/FROM-LST komar.lst:831 N_GEN 0897 КОМАНДА 00 00 02036  КОНК  А(LУР)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0322406000002036
    emit_word(W_1023, f);
    // === SECTION: НОМУР ===
    // --- WORD 1024 @ 002001 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1024, f);
    // === SECTION: РЯМОТВ ===
    // --- WORD 1025 @ 002002 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1025, f);
    // === SECTION: НЕРУР ===
    // --- WORD 1026 @ 002003 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1026, f);
    // === SECTION: РЯМ ===
    // --- WORD 1027 @ 002004 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1027, f);
    // === SECTION: РЯМ1 ===
    // --- WORD 1028 @ 002005 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1028, f);
    // === SECTION: РЯМ2 ===
    // --- WORD 1029 @ 002006 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1029, f);
    // === SECTION: РЯМ3 ===
    // --- WORD 1030 @ 002007 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1030, f);
    // === SECTION: РЯМ4 ===
    // --- WORD 1031 @ 002010 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1031, f);
    // === SECTION: РЯМ5 ===
    // --- WORD 1032 @ 002011 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1032, f);
    // === SECTION: РЯМ6 ===
    // --- WORD 1033 @ 002012 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1033, f);
    // === SECTION: ИР ===
    // --- WORD 1034 @ 002013 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1034, f);
    // --- WORD 1035 @ 002014 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1035, f);
    // --- WORD 1036 @ 002015 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1036, f);
    // --- WORD 1037 @ 002016 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1037, f);
    // --- WORD 1038 @ 002017 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1038, f);
    // --- WORD 1039 @ 002020 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1039, f);
    // --- WORD 1040 @ 002021 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1040, f);
    // --- WORD 1041 @ 002022 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1041, f);
    // --- WORD 1042 @ 002023 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1042, f);
    // --- WORD 1043 @ 002024 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1043, f);
    // --- WORD 1044 @ 002025 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1044, f);
    // --- WORD 1045 @ 002026 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1045, f);
    // --- WORD 1046 @ 002027 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1046, f);
    // --- WORD 1047 @ 002030 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1047, f);
    // --- WORD 1048 @ 002031 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1048, f);
    // --- WORD 1049 @ 002032 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1049, f);
    // --- WORD 1050 @ 002033 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1050, f);
    // --- WORD 1051 @ 002034 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1051, f);
    // --- WORD 1052 @ 002035 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1052, f);
    // === SECTION: LУР ===
    // --- WORD 1053 @ 002036 ---
// GENERATED/FROM-LST komar.lst:843 N_GEN 0909 КОМАНДА 0000000000 000015 LУР
// КОНД П’00000,’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000015
    emit_word(W_1053, f);
    // --- WORD 1054 @ 002037 ---
// GENERATED/FROM-LST komar.lst:844 N_GEN 0910 КОМАНДА 1442245214 634450 КОНД
// П’ТЕКУЩИ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1442245214634450
    emit_word(W_1054, f);
    // --- WORD 1055 @ 002040 ---
// GENERATED/FROM-LST komar.lst:845 N_GEN 0911 КОМАНДА 02 12 07417  КОНК  П’Е  ’
// GENERATED/FROM-LST komar.lst:846 N_GEN 0912 КОМАНДА 00 00 02045 КОНК
// А(ЧЖДЕNQ)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1120741700002045
    emit_word(W_1055, f);
    // === SECTION: АКТЛМТ ===
    // --- WORD 1056 @ 002041 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1056, f);
    // === SECTION: ФИЗОБТ ===
    // --- WORD 1057 @ 002042 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1057, f);
    // === SECTION: ШКУПР ===
    // --- WORD 1058 @ 002043 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1058, f);
    // === SECTION: ШКЕNQ ===
    // --- WORD 1059 @ 002044 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1059, f);
    // === SECTION: ЧЖДЕNQ ===
    // --- WORD 1060 @ 002045 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1060, f);
    // --- WORD 1061 @ 002046 ---
// GENERATED/FROM-LST komar.lst:854 N_GEN 0920 КОМАНДА 1402007603 607417 КОНД
// П’РАЯ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007603607417
    emit_word(W_1061, f);
    // === SECTION: РАЯ ===
    // --- WORD 1062 @ 002047 ---
// GENERATED/FROM-LST komar.lst:855 N_GEN 0921 КОМАНДА 00 36 07417 РАЯ КОНК П’ ’
// GENERATED/FROM-LST komar.lst:856 N_GEN 0922 КОМАНДА 00 00 02073 ДК
// ’0’,ЩРАЯ+19
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002073
    emit_word(W_1062, f);
    // === SECTION: ЩРАЯ ===
    // --- WORD 1063 @ 002050 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1063, f);
    // --- WORD 1064 @ 002051 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1064, f);
    // --- WORD 1065 @ 002052 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1065, f);
    // --- WORD 1066 @ 002053 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1066, f);
    // --- WORD 1067 @ 002054 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1067, f);
    // --- WORD 1068 @ 002055 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1068, f);
    // --- WORD 1069 @ 002056 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1069, f);
    // --- WORD 1070 @ 002057 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1070, f);
    // --- WORD 1071 @ 002060 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1071, f);
    // --- WORD 1072 @ 002061 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1072, f);
    // --- WORD 1073 @ 002062 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1073, f);
    // --- WORD 1074 @ 002063 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1074, f);
    // --- WORD 1075 @ 002064 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1075, f);
    // --- WORD 1076 @ 002065 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1076, f);
    // --- WORD 1077 @ 002066 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1077, f);
    // --- WORD 1078 @ 002067 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1078, f);
    // --- WORD 1079 @ 002070 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1079, f);
    // --- WORD 1080 @ 002071 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1080, f);
    // --- WORD 1081 @ 002072 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1081, f);
    // --- WORD 1082 @ 002073 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1082, f);
    // --- WORD 1083 @ 002074 ---
// GENERATED/FROM-LST komar.lst:858 N_GEN 0924 КОМАНДА 1402007600 207417 КОНД
// П’РАЯ1 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007600207417
    emit_word(W_1083, f);
    // === SECTION: РАЯ1 ===
    // --- WORD 1084 @ 002075 ---
// GENERATED/FROM-LST komar.lst:861 N_GEN 0925 КОМАНДА 00 36 07417 РАЯ1 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:862 N_GEN 0926 КОМАНДА 00 00 02121 ДК
// ’0’,РАЯ1+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002121
    emit_word(W_1084, f);
    // --- WORD 1085 @ 002076 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1085, f);
    // --- WORD 1086 @ 002077 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1086, f);
    // --- WORD 1087 @ 002100 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1087, f);
    // --- WORD 1088 @ 002101 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1088, f);
    // --- WORD 1089 @ 002102 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1089, f);
    // --- WORD 1090 @ 002103 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1090, f);
    // --- WORD 1091 @ 002104 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1091, f);
    // --- WORD 1092 @ 002105 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1092, f);
    // --- WORD 1093 @ 002106 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1093, f);
    // --- WORD 1094 @ 002107 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1094, f);
    // --- WORD 1095 @ 002110 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1095, f);
    // --- WORD 1096 @ 002111 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1096, f);
    // --- WORD 1097 @ 002112 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1097, f);
    // --- WORD 1098 @ 002113 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1098, f);
    // --- WORD 1099 @ 002114 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1099, f);
    // --- WORD 1100 @ 002115 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1100, f);
    // --- WORD 1101 @ 002116 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1101, f);
    // --- WORD 1102 @ 002117 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1102, f);
    // --- WORD 1103 @ 002120 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1103, f);
    // --- WORD 1104 @ 002121 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1104, f);
    // --- WORD 1105 @ 002122 ---
// GENERATED/FROM-LST komar.lst:864 N_GEN 0928 КОМАНДА 1402007600 407417 КОНД
// П’РАЯ2 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007600407417
    emit_word(W_1105, f);
    // === SECTION: РАЯ2 ===
    // --- WORD 1106 @ 002123 ---
// GENERATED/FROM-LST komar.lst:865 N_GEN 0929 КОМАНДА 00 36 07417 РАЯ2 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:866 N_GEN 0930 КОМАНДА 00 00 02147 ДК
// ’0’,РАЯ2+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002147
    emit_word(W_1106, f);
    // --- WORD 1107 @ 002124 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1107, f);
    // --- WORD 1108 @ 002125 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1108, f);
    // --- WORD 1109 @ 002126 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1109, f);
    // --- WORD 1110 @ 002127 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1110, f);
    // --- WORD 1111 @ 002130 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1111, f);
    // --- WORD 1112 @ 002131 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1112, f);
    // --- WORD 1113 @ 002132 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1113, f);
    // --- WORD 1114 @ 002133 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1114, f);
    // --- WORD 1115 @ 002134 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1115, f);
    // --- WORD 1116 @ 002135 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1116, f);
    // --- WORD 1117 @ 002136 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1117, f);
    // --- WORD 1118 @ 002137 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1118, f);
    // --- WORD 1119 @ 002140 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1119, f);
    // --- WORD 1120 @ 002141 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1120, f);
    // --- WORD 1121 @ 002142 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1121, f);
    // --- WORD 1122 @ 002143 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1122, f);
    // --- WORD 1123 @ 002144 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1123, f);
    // --- WORD 1124 @ 002145 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1124, f);
    // --- WORD 1125 @ 002146 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1125, f);
    // --- WORD 1126 @ 002147 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1126, f);
    // --- WORD 1127 @ 002150 ---
// GENERATED/FROM-LST komar.lst:868 N_GEN 0932 КОМАНДА 1402007600 607417 КОНД
// П’РАЯ3 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007600607417
    emit_word(W_1127, f);
    // === SECTION: РАЯ3 ===
    // --- WORD 1128 @ 002151 ---
// GENERATED/FROM-LST komar.lst:869 N_GEN 0933 КОМАНДА 00 36 07417 РАЯ3 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:870 N_GEN 0934 КОМАНДА 00 00 02175 ДК
// ’0’,РАЯ3+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002175
    emit_word(W_1128, f);
    // --- WORD 1129 @ 002152 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1129, f);
    // --- WORD 1130 @ 002153 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1130, f);
    // --- WORD 1131 @ 002154 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1131, f);
    // --- WORD 1132 @ 002155 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1132, f);
    // --- WORD 1133 @ 002156 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1133, f);
    // --- WORD 1134 @ 002157 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1134, f);
    // --- WORD 1135 @ 002160 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1135, f);
    // --- WORD 1136 @ 002161 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1136, f);
    // --- WORD 1137 @ 002162 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1137, f);
    // --- WORD 1138 @ 002163 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1138, f);
    // --- WORD 1139 @ 002164 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1139, f);
    // --- WORD 1140 @ 002165 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1140, f);
    // --- WORD 1141 @ 002166 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1141, f);
    // --- WORD 1142 @ 002167 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1142, f);
    // --- WORD 1143 @ 002170 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1143, f);
    // --- WORD 1144 @ 002171 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1144, f);
    // --- WORD 1145 @ 002172 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1145, f);
    // --- WORD 1146 @ 002173 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1146, f);
    // --- WORD 1147 @ 002174 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1147, f);
    // --- WORD 1148 @ 002175 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1148, f);
    // --- WORD 1149 @ 002176 ---
// GENERATED/FROM-LST komar.lst:872 N_GEN 0936 КОМАНДА 1402007601 007417 КОНД
// П’РАЯ4 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007601007417
    emit_word(W_1149, f);
    // === SECTION: РАЯ4 ===
    // --- WORD 1150 @ 002177 ---
// GENERATED/FROM-LST komar.lst:873 N_GEN 0937 КОМАНДА 00 36 07417 РАЯ4 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:874 N_GEN 0938 КОМАНДА 00 00 02223 ДК
// ’0’,РАЯ4+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002223
    emit_word(W_1150, f);
    // --- WORD 1151 @ 002200 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1151, f);
    // --- WORD 1152 @ 002201 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1152, f);
    // --- WORD 1153 @ 002202 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1153, f);
    // --- WORD 1154 @ 002203 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1154, f);
    // --- WORD 1155 @ 002204 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1155, f);
    // --- WORD 1156 @ 002205 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1156, f);
    // --- WORD 1157 @ 002206 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1157, f);
    // --- WORD 1158 @ 002207 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1158, f);
    // --- WORD 1159 @ 002210 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1159, f);
    // --- WORD 1160 @ 002211 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1160, f);
    // --- WORD 1161 @ 002212 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1161, f);
    // --- WORD 1162 @ 002213 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1162, f);
    // --- WORD 1163 @ 002214 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1163, f);
    // --- WORD 1164 @ 002215 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1164, f);
    // --- WORD 1165 @ 002216 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1165, f);
    // --- WORD 1166 @ 002217 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1166, f);
    // --- WORD 1167 @ 002220 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1167, f);
    // --- WORD 1168 @ 002221 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1168, f);
    // --- WORD 1169 @ 002222 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1169, f);
    // --- WORD 1170 @ 002223 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1170, f);
    // --- WORD 1171 @ 002224 ---
// GENERATED/FROM-LST komar.lst:876 N_GEN 0940 КОМАНДА 1402007601 207417 КОНД
// П’РАЯ5 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402007601207417
    emit_word(W_1171, f);
    // === SECTION: РАЯ5 ===
    // --- WORD 1172 @ 002225 ---
// GENERATED/FROM-LST komar.lst:877 N_GEN 0941 КОМАНДА 00 36 07417 РАЯ5 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:878 N_GEN 0942 КОМАНДА 00 00 02251 ДК
// ’0’,РАЯ5+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002251
    emit_word(W_1172, f);
    // --- WORD 1173 @ 002226 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1173, f);
    // --- WORD 1174 @ 002227 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1174, f);
    // --- WORD 1175 @ 002230 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1175, f);
    // --- WORD 1176 @ 002231 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1176, f);
    // --- WORD 1177 @ 002232 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1177, f);
    // --- WORD 1178 @ 002233 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1178, f);
    // --- WORD 1179 @ 002234 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1179, f);
    // --- WORD 1180 @ 002235 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1180, f);
    // --- WORD 1181 @ 002236 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1181, f);
    // --- WORD 1182 @ 002237 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1182, f);
    // --- WORD 1183 @ 002240 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1183, f);
    // --- WORD 1184 @ 002241 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1184, f);
    // --- WORD 1185 @ 002242 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1185, f);
    // --- WORD 1186 @ 002243 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1186, f);
    // --- WORD 1187 @ 002244 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1187, f);
    // --- WORD 1188 @ 002245 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1188, f);
    // --- WORD 1189 @ 002246 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1189, f);
    // --- WORD 1190 @ 002247 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1190, f);
    // --- WORD 1191 @ 002250 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1191, f);
    // --- WORD 1192 @ 002251 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1192, f);
    // --- WORD 1193 @ 002252 ---
// GENERATED/FROM-LST komar.lst:880 N_GEN 0944 КОМАНДА 1202607603 607417 КОНД
// П’ИМЯ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202607603607417
    emit_word(W_1193, f);
    // === SECTION: ИМЯ ===
    // --- WORD 1194 @ 002253 ---
// GENERATED/FROM-LST komar.lst:881 N_GEN 0945 КОМАНДА 00 36 07417 ИМЯ КОНК П’ ’
// GENERATED/FROM-LST komar.lst:882 N_GEN 0946 КОМАНДА 00 00 02277 ДК ’0’,ИМЯ+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002277
    emit_word(W_1194, f);
    // --- WORD 1195 @ 002254 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1195, f);
    // --- WORD 1196 @ 002255 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1196, f);
    // --- WORD 1197 @ 002256 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1197, f);
    // --- WORD 1198 @ 002257 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1198, f);
    // --- WORD 1199 @ 002260 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1199, f);
    // --- WORD 1200 @ 002261 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1200, f);
    // --- WORD 1201 @ 002262 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1201, f);
    // --- WORD 1202 @ 002263 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1202, f);
    // --- WORD 1203 @ 002264 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1203, f);
    // --- WORD 1204 @ 002265 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1204, f);
    // --- WORD 1205 @ 002266 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1205, f);
    // --- WORD 1206 @ 002267 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1206, f);
    // --- WORD 1207 @ 002270 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1207, f);
    // --- WORD 1208 @ 002271 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1208, f);
    // --- WORD 1209 @ 002272 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1209, f);
    // --- WORD 1210 @ 002273 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1210, f);
    // --- WORD 1211 @ 002274 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1211, f);
    // --- WORD 1212 @ 002275 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1212, f);
    // --- WORD 1213 @ 002276 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1213, f);
    // --- WORD 1214 @ 002277 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1214, f);
    // --- WORD 1215 @ 002300 ---
// GENERATED/FROM-LST komar.lst:884 N_GEN 0948 КОМАНДА 1202607600 207417 КОНД
// П’ИМЯ1 ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1202607600207417
    emit_word(W_1215, f);
    // === SECTION: ИМЯ1 ===
    // --- WORD 1216 @ 002301 ---
// GENERATED/FROM-LST komar.lst:885 N_GEN 0949 КОМАНДА 00 36 07417 ИМЯ1 КОНК П’
// ’
// GENERATED/FROM-LST komar.lst:886 N_GEN 0950 КОМАНДА 00 00 02325 ДК
// ’0’,ИМЯ1+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002325
    emit_word(W_1216, f);
    // --- WORD 1217 @ 002302 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1217, f);
    // --- WORD 1218 @ 002303 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1218, f);
    // --- WORD 1219 @ 002304 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1219, f);
    // --- WORD 1220 @ 002305 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1220, f);
    // --- WORD 1221 @ 002306 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1221, f);
    // --- WORD 1222 @ 002307 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1222, f);
    // --- WORD 1223 @ 002310 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1223, f);
    // --- WORD 1224 @ 002311 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1224, f);
    // --- WORD 1225 @ 002312 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1225, f);
    // --- WORD 1226 @ 002313 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1226, f);
    // --- WORD 1227 @ 002314 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1227, f);
    // --- WORD 1228 @ 002315 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1228, f);
    // --- WORD 1229 @ 002316 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1229, f);
    // --- WORD 1230 @ 002317 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1230, f);
    // --- WORD 1231 @ 002320 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1231, f);
    // --- WORD 1232 @ 002321 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1232, f);
    // --- WORD 1233 @ 002322 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1233, f);
    // --- WORD 1234 @ 002323 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1234, f);
    // --- WORD 1235 @ 002324 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1235, f);
    // --- WORD 1236 @ 002325 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1236, f);
    // --- WORD 1237 @ 002326 ---
// GENERATED/FROM-LST komar.lst:888 N_GEN 0952 КОМАНДА 1342045412 412440 КОНД
// П’ОБМК=А’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1342045412412440
    emit_word(W_1237, f);
    // === SECTION: АДРОШ ===
    // --- WORD 1238 @ 002327 ---
// GENERATED/FROM-LST komar.lst:890 N_GEN 0954 КОМАНДА 02 10 30056 АДРОШ КОНК
// П’ДРО’
// GENERATED/FROM-LST komar.lst:891 N_GEN 0955 КОМАНДА 00 00 02353 ДК
// ’0’,ОБМКАН+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1103005600002353
    emit_word(W_1238, f);
    // --- WORD 1239 @ 002330 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1239, f);
    // --- WORD 1240 @ 002331 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1240, f);
    // --- WORD 1241 @ 002332 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1241, f);
    // --- WORD 1242 @ 002333 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1242, f);
    // --- WORD 1243 @ 002334 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1243, f);
    // --- WORD 1244 @ 002335 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1244, f);
    // --- WORD 1245 @ 002336 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1245, f);
    // --- WORD 1246 @ 002337 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1246, f);
    // --- WORD 1247 @ 002340 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1247, f);
    // --- WORD 1248 @ 002341 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1248, f);
    // --- WORD 1249 @ 002342 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1249, f);
    // --- WORD 1250 @ 002343 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1250, f);
    // --- WORD 1251 @ 002344 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1251, f);
    // --- WORD 1252 @ 002345 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1252, f);
    // --- WORD 1253 @ 002346 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1253, f);
    // --- WORD 1254 @ 002347 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1254, f);
    // --- WORD 1255 @ 002350 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1255, f);
    // --- WORD 1256 @ 002351 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1256, f);
    // --- WORD 1257 @ 002352 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1257, f);
    // --- WORD 1258 @ 002353 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1258, f);
    // --- WORD 1259 @ 002354 ---
// GENERATED/FROM-LST komar.lst:893 N_GEN 0957 КОМАНДА 1402244612 420055 КОНД
// П’РЕЖКАН’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402244612420055
    emit_word(W_1259, f);
    // === SECTION: РЕЖКАН ===
    // --- WORD 1260 @ 002355 ---
// GENERATED/FROM-LST komar.lst:894 N_GEN 0958 КОМАНДА 00 36 07417 РЕЖКАН КОНК
// П’ ’
// GENERATED/FROM-LST komar.lst:895 N_GEN 0959 КОМАНДА 00 00 02401 ДК
// ’0’,РЕЖКАН+20
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002401
    emit_word(W_1260, f);
    // --- WORD 1261 @ 002356 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1261, f);
    // --- WORD 1262 @ 002357 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1262, f);
    // --- WORD 1263 @ 002360 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1263, f);
    // --- WORD 1264 @ 002361 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1264, f);
    // --- WORD 1265 @ 002362 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1265, f);
    // --- WORD 1266 @ 002363 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1266, f);
    // --- WORD 1267 @ 002364 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1267, f);
    // --- WORD 1268 @ 002365 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1268, f);
    // --- WORD 1269 @ 002366 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1269, f);
    // --- WORD 1270 @ 002367 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1270, f);
    // --- WORD 1271 @ 002370 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1271, f);
    // --- WORD 1272 @ 002371 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1272, f);
    // --- WORD 1273 @ 002372 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1273, f);
    // --- WORD 1274 @ 002373 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1274, f);
    // --- WORD 1275 @ 002374 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1275, f);
    // --- WORD 1276 @ 002375 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1276, f);
    // --- WORD 1277 @ 002376 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1277, f);
    // --- WORD 1278 @ 002377 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1278, f);
    // --- WORD 1279 @ 002400 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1279, f);
    // --- WORD 1280 @ 002401 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1280, f);
    // --- WORD 1281 @ 002402 ---
// GENERATED/FROM-LST komar.lst:897 N_GEN 0961 КОМАНДА 1402004103 224061 КОНД
// П’РАБ,ИС’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1402004103224061
    emit_word(W_1281, f);
    // --- WORD 1282 @ 002403 ---
// GENERATED/FROM-LST komar.lst:898 N_GEN 0962 КОМАНДА 02 34 20454  КОНК  П’ОБМ’
// GENERATED/FROM-LST komar.lst:899 N_GEN 0963 КОМАНДА 00 00 02433 ДК
// ’0’,ПОЛИМ+15
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 1342045400002433
    emit_word(W_1282, f);
    // === SECTION: РАБ ===
    // --- WORD 1283 @ 002404 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1283, f);
    // === SECTION: РАБ1 ===
    // --- WORD 1284 @ 002405 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1284, f);
    // === SECTION: РАБ2 ===
    // --- WORD 1285 @ 002406 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1285, f);
    // === SECTION: РАБ3 ===
    // --- WORD 1286 @ 002407 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1286, f);
    // === SECTION: РАБ4 ===
    // --- WORD 1287 @ 002410 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1287, f);
    // === SECTION: РАБ5 ===
    // --- WORD 1288 @ 002411 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1288, f);
    // === SECTION: ИСОБМ ===
    // --- WORD 1289 @ 002412 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1289, f);
    // === SECTION: НОМРАБ ===
    // --- WORD 1290 @ 002413 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1290, f);
    // === SECTION: ПОЛИМ ===
    // --- WORD 1291 @ 002414 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1291, f);
    // --- WORD 1292 @ 002415 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1292, f);
    // --- WORD 1293 @ 002416 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1293, f);
    // --- WORD 1294 @ 002417 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1294, f);
    // --- WORD 1295 @ 002420 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1295, f);
    // --- WORD 1296 @ 002421 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1296, f);
    // --- WORD 1297 @ 002422 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1297, f);
    // --- WORD 1298 @ 002423 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1298, f);
    // --- WORD 1299 @ 002424 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1299, f);
    // --- WORD 1300 @ 002425 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1300, f);
    // --- WORD 1301 @ 002426 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1301, f);
    // --- WORD 1302 @ 002427 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1302, f);
    // --- WORD 1303 @ 002430 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1303, f);
    // --- WORD 1304 @ 002431 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1304, f);
    // --- WORD 1305 @ 002432 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1305, f);
    // --- WORD 1306 @ 002433 ---
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE assumed-etalon-fill ASSUMED  OBJECT 0000000000000000
    emit_word(W_1306, f);
    // --- WORD 1307 @ 002434 ---
// GENERATED/FROM-LST komar.lst:913 N_GEN 0977 КОМАНДА 1003044213 420417 КОНД
// П’АСВОБ ’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1003044213420417
    emit_word(W_1307, f);
    // --- WORD 1308 @ 002435 ---
// GENERATED/FROM-LST komar.lst:914 N_GEN 0978 КОМАНДА 00 36 07417  КОНК  П’   ’
// GENERATED/FROM-LST komar.lst:915 N_GEN 0979 КОМАНДА 00 00 02436 КОНК А(АСВОБ)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0360741700002436
    emit_word(W_1308, f);
    // === SECTION: АСВОБ ===
    // --- WORD 1309 @ 002436 ---
// GENERATED/FROM-LST komar.lst:916 N_GEN 0980 КОМАНДА 0000000000 004237 АСВОБ
// КОНД В’0000000000004237’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000004237
    emit_word(W_1309, f);
    // --- WORD 1310 @ 002437 ---
// GENERATED/FROM-LST komar.lst:917 N_GEN 0981 КОМАНДА 1462746017 431016 КОНД
// П’УПРЯТ.’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 1462746017431016
    emit_word(W_1310, f);
    // --- WORD 1311 @ 002440 ---
// GENERATED/FROM-LST komar.lst:918 N_GEN 0982 КОМАНДА 00 32 25062  КОНК  П’,КТ’
// GENERATED/FROM-LST komar.lst:919 N_GEN 0983 КОМАНДА 00 00 02443 КОНК
// А(МАСУПР)
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-code PROVED  OBJECT 0322506200002443
    emit_word(W_1311, f);
    // === SECTION: ШКСБОЙ ===
    // --- WORD 1312 @ 002441 ---
// GENERATED/FROM-LST komar.lst:920 N_GEN 0984 КОМАНДА 4000001000 002400 ШКСБОЙ
// КОНД В’4000001000002400’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 4000001000002400
    emit_word(W_1312, f);
    // === SECTION: ПРИЧУП ===
    // --- WORD 1313 @ 002442 ---
// GENERATED/FROM-LST komar.lst:921 N_GEN 0985 КОМАНДА 0000000000 000103 ПРИЧУП
// КОНД П’00000J’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000103
    emit_word(W_1313, f);
    // === SECTION: МАСУПР ===
    // --- WORD 1314 @ 002443 ---
// GENERATED/FROM-LST komar.lst:922 N_GEN 0986 КОМАНДА 7757000016 000000 МАСУПР
// КОНД В’7757000016000000’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 7757000016000000
    emit_word(W_1314, f);
    // --- WORD 1315 @ 002444 ---
// GENERATED/FROM-LST komar.lst:923 N_GEN 0987 КОМАНДА 0000000000 000000 КОНД
// В’0’
// GENERATED/FROM-LST: no komar.be author comment.
// PROVENANCE lst-data PROVED  OBJECT 0000000000000000
    emit_word(W_1315, f);
    fclose(f);
    return 0;
}
